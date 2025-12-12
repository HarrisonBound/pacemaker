// This file contains abstracted IO functions
// and... the IO functions include interacting with the pacemaker designs

#ifndef IO_H_
#define IO_H_


#include <system.h>
#include "pacemaker.h"
#include "pacemakerc.h"
#include <unistd.h>
#include <altera_avalon_pio_regs.h>
#include <string.h>
#include <sys/alt_alarm.h>


// ANSI ESCAPE SEQUENCES FOR USE WITH THE LCD DISPLAY

// control sequencer introducer -- why didn't I name it that?
#define ANSI_ESC "\x1b["
#define ANSI_ESC_LENGTH 2

#define GOTO_LINE_1 ANSI_ESC "1;1H"
#define GOTO_LINE_1_LENGTH ANSI_ESC_LENGTH + 4

#define GOTO_LINE_2 ANSI_ESC "2;1H"
#define GOTO_LINE_2_LENGTH ANSI_ESC_LENGTH + 4

#define CLEAR_RIGHT ANSI_ESC "K"
#define CLEAR_RIGHT_LENGTH ANSI_ESC_LENGTH + 1


// simple struct to just contain A & V signals because I am lazy
// and think it looks nicer
typedef struct {
	char V;
	char A;
} heart;


heart read_uart(int UART);
// get A & V signals from UART using a open file descriptor

heart read_keys();
// get A & V signals from the keys

heart tick_sccharts(TickData* dataChart, heart sense, double deltaT);
// performs SCCharts tick and get if A or V are pulsed using SCCharts
// INPUTS:
//	dataChart: SCCharts TickData
//  sense: sensed A & V signals
//  deltaT: change in time since function was last called

heart tick_c(cdata* dataC, heart sense, double deltaT);
// performs C tick and get if A or V are pulsed using C implementation
//  dataC: cdata struct containing timers and signals
//  sense: sensed A & V signals
//  deltaT: change in time since function was last called

void write_leds(heart sense, heart pulse);
// writes signals contained in sense and pulse to LEDs
// this function only turns on LEDs and sets the corresponding timer
// in LED_array to LED_ON_TIME

void update_leds(double deltaT);
// updates LED timers based on deltaT
// turns off LEDs if their timer reaches zero

void write_uart(int UART, heart pulse);
// writes A & V signals in pulse to open UART file descriptor

unsigned int getDeltaT();
// function that gets time said it was last called in milliseconds

#endif // IO_H_
