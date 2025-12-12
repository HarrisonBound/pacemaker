# DDD Pacemaker Designs Implemented on Nios II

## Introduction

This repository contains a program that implements two pacemaker designs on 
*Nios II*, a soft core processor. It is intended for use with the *Terasic DE2-115*
development board. The two pacemaker implementations have different design
approaches. One is implemented in pure C while the other is made using SCCharts.
SCCharts is a synchronous modelling language intended for use with safety 
critical software like pacemakers. More information on SCCharts is available at
the `kieler/semantics` git repository on Github. This project was completed in a group of two
for a 300 level university paper on Microcomputers and Embedded Systems.

## How to Run This Program

To run this program you need to program the FPGA with `cs303.sof` in Quartus 
Prime. Then you can use the Platform Designer in Quartus Prime to generate 
BSP for the Nios II processor using `quartus/nios2_system.qsys` and 
`quartus/nios2_system.sopcinfo` to compile and run the C source code in 
the `software` directory. 

## Functionality

Pacemakers are safety-critical devices that require timings to be strictly met such that
pulses to the atrium or venricle of the heart can be induced in the event of irregular or 
absent natural heartbeats. The timers that dictate the operation of the device are as follows;

- **AVI - Atrioventricular Interval:** the max time between atrial event and its subsequent ventricular event.
- **PVARP - Post-Ventricular Refractory Period:** the time after a ventricular event where any atrial events
are ignored as Atrial Refractory (AR) signals.
- **VRP - Ventricular Refractory Period:** the time after ventricular events where any other ventricular events are ignored
as Ventricular Refractory (VR) signals.
- **AEI - Atrial Escape Interval:** the max time between a ventricular event and its subsequent atrial event.
- **LRI - Lower Rate Interval:** the slowest rate at which the heart is allowed to operate. Measured as the time between
ventricular events.
- **URI - Upper Rate Interval:** the fastest rate at which the pacemaker will ever pace the heart. Measured as the time
between ventricular events.

The timers are visualised through the following diagram. AS and VS represent atrial- and ventricular senses, i.e. natural pulse.
AP and VP represent induced pulses from the pacemaker.
![Pulse Diagram](./functionality-model.jpg)

## Operation

The current mode and implementation that is being used is shown on the LCD
display. The implementation can be changed between the C and SCCharts 
implementations. The program has two modes of operation that determine the input
to the pacemaker, 'UART' where the pacemaker communicates over UART with the 
`CS303-Heart.exe` program included in this repository. The other is 'Keys' where
the keys on the development board are used to send signals to the pacemaker.

The green LEDs on the development board also show the signals being sent to and 
from the pacemaker:

- `LED0` pace signal sent to the ventricles
- `LED1` pace signal sent to the artia
- `LED2` sense signal from the ventricles
- `LED3` sense signal from the artia

Controls:

- `SW0` changes the implementation
- `SW1` changes the mode 
- `SW2` turns off and on the LEDs that display sense and pulse signals
- `KEY0` causes a signal to be sent from the ventricle
- `KEY1` causes a signal to be sent from the atrium

## Notes

When reviewing the code, note that SCCharts is compiled into C as pacemaker.c and .h. Thus, the C implementation
is named as pacemakerc.c and .h.

The SCChart model is available in the base directory as pacemaker2.sctx. It is visualised as such:
![SCCharts Model](./SCChart-model.jpg)



