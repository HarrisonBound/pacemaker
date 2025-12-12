// See corresponding header file "io.h" for more information

#include "io.h"

#define LED_ON_TIME 100 // how long a LED stays on for when it is written to
double LED_array[4] = {0.0}; // timers for each LED

heart read_uart(int UART) {
	char buffer[8];
	heart heart;
	read(UART, buffer, 8);
	// yes I am using strncmp just in case more than one character gets through
	// I am currently asking why I did this myself but...
	heart.V = !strncmp("V", buffer, 1); 
	heart.A = !strncmp("A", buffer, 1);
	return heart;
}

heart read_keys() {
	heart heart;
	int key_status = IORD_ALTERA_AVALON_PIO_EDGE_CAP(KEYS_BASE);
	heart.A = ((key_status >> 1) & 1); // key 1
	heart.V = (key_status & 1); // key 0
	if (key_status) IOWR_ALTERA_AVALON_PIO_EDGE_CAP(KEYS_BASE, 0); // clear edge capture register
	return heart;
}

heart tick_sccharts(TickData* dataChart, heart sense, double deltaT) {
	(*dataChart).AS = sense.A;
	(*dataChart).VS = sense.V;
	(*dataChart).deltaT = deltaT;
	tick(dataChart);
	heart pulse;
	pulse.A = (*dataChart).AP;
	pulse.V = (*dataChart).VP;
	return pulse;
}

heart tick_c(cdata* dataC, heart sense, double deltaT) {
	(*dataC).AS = sense.A;
	(*dataC).VS = sense.V;
	(*dataC).deltaT = deltaT;
	ctick(dataC);
	heart pulse;
	pulse.A = (*dataC).AP;
	pulse.V = (*dataC).VP;
	return pulse;
}

void write_leds(heart sense, heart pulse) {
	int led_status = IORD_ALTERA_AVALON_PIO_DATA(LEDS_GREEN_BASE);
	IOWR_ALTERA_AVALON_PIO_DATA(LEDS_GREEN_BASE, // turn on LED if corresponding value is 1
			led_status | (pulse.A << 1) | pulse.V | (sense.V << 2) | (sense.A << 3));
	if (pulse.A) LED_array[1] = LED_ON_TIME;
	if (pulse.V) LED_array[0] = LED_ON_TIME;
	if (sense.V) LED_array[2] = LED_ON_TIME;
	if (sense.A) LED_array[3] = LED_ON_TIME;
}

// turns leds off if they have been on for the specified time
void update_leds(double deltaT) {
	// turns off leds whose timer has reached zero
	for (int i = 0; i < 9; i++) {
		if (i < 4 && LED_array[i] > 0) {
			LED_array[i]--;
		} else {
			int led_status = IORD_ALTERA_AVALON_PIO_DATA(LEDS_GREEN_BASE);
			IOWR_ALTERA_AVALON_PIO_DATA(LEDS_GREEN_BASE, led_status & ~(1 << i)); // sets bit i to 0
		}
	}
}


void write_uart(int UART, heart pulse) {
	if (pulse.A) write(UART, "A", 1);
	if (pulse.V) write(UART, "V", 1);
}

unsigned int getDeltaT() {
	static unsigned int lastTick = 0;
	unsigned int currentTick = alt_nticks();
	unsigned int deltaT = currentTick - lastTick;
	lastTick = currentTick;
	return deltaT;
}
