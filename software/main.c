
#include <system.h>
#include "pacemaker.h"
#include "pacemakerc.h"
#include <fcntl.h>
#include "io.h"



int main() {

	// open file descriptors for lcd and uart
	int LCD = open(LCD_NAME, O_RDWR | O_NONBLOCK);
	int UART = open(UART_NAME, O_RDWR | O_NONBLOCK);

	// variables for for loop
	int switch_status;
	char mode;
	char implementation;
	char leds_on;
	heart sense;
	heart pulse;

	// declare and reset tick structs
	TickData dataChart;
	cdata dataC;
	reset(&dataChart);
	cReset(&dataC);

	unsigned int deltaT = getDeltaT();
	for (;;) {
		// check current status of switches
		switch_status = IORD_ALTERA_AVALON_PIO_DATA(SWITCHES_BASE);
		implementation = switch_status & 1; // 1 = C, 0 = SCCharts
		mode = (switch_status >> 1) & 1; // 1 = UART, 0 = Keys
		leds_on = (switch_status >> 2) & 1; // 1 = Write to LEDs, 0 = LEDs off

		// get pacemaker input -- dependent on mode
		if (mode) {
			write(LCD, GOTO_LINE_2 CLEAR_RIGHT "Mode : UART",
					GOTO_LINE_2_LENGTH + CLEAR_RIGHT_LENGTH + 12);
			sense = read_uart(UART);
		} else {
			write(LCD, GOTO_LINE_2 CLEAR_RIGHT "Mode : Keys",
					GOTO_LINE_2_LENGTH + CLEAR_RIGHT_LENGTH + 12);
			sense = read_keys();
		}

		deltaT = getDeltaT();

		// do tick for the chosen implementation
		if (implementation) {
			write(LCD, GOTO_LINE_1 CLEAR_RIGHT "Impl.: C       ",
					GOTO_LINE_1_LENGTH + CLEAR_RIGHT_LENGTH + 16);
			pulse = tick_c(&dataC, sense, deltaT);
		} else {
			write(LCD, GOTO_LINE_1 CLEAR_RIGHT "Impl.: SCCharts",
					GOTO_LINE_1_LENGTH + CLEAR_RIGHT_LENGTH + 16);
			pulse = tick_sccharts(&dataChart, sense, deltaT); 
		}

		// write pacemaker outputs 
		if (mode) write_uart(UART, pulse);
		if (leds_on) write_leds(sense, pulse);
		update_leds(deltaT);
	}

	return 0;
}

