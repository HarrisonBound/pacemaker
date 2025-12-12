// C Pacemaker Implementation
// See "pacemakerc.h" for more information
// No... I did not understand what -> did when making this :/

#include "pacemakerc.h"

void ctick(cdata* data) {
	char pulseV = 0; // set to 1 if should be pulsed
	char pulseA = 0; 
	char senseV = 0; // set to 1 if contraction is sensed
	char senseA = 0;

	// update timers 
	(*data).elapsedTimeV += (*data).deltaT;
	(*data).elapsedTimeA += (*data).deltaT;

	if ((*data).awaitingV) {
		// ventricular 
		pulseV = ((*data).elapsedTimeV >= LRI_VALUE) || 
			((*data).elapsedTimeA >= AVI_VALUE && (*data).elapsedTimeV >= URI_VALUE);
		senseV = (*data).elapsedTimeV >= VRP_VALUE && (*data).VS;
		if (pulseV || senseV) {
			(*data).elapsedTimeV = 0; // timer reset  
			(*data).awaitingV = !(*data).awaitingV; // update heart event that we are expecting
		}
	} else {
		// atrial
		pulseA = (*data).elapsedTimeV >= AEI_VALUE; 
		senseA = (*data).elapsedTimeV >= PVARP_VALUE && (*data).AS;
		if (pulseA || senseA) {
			(*data).elapsedTimeA = 0; // timer reset
			(*data).awaitingV = !(*data).awaitingV; // update heart event that we are expecting
		}

	}
	// set values in struct to ones obtained
	(*data).AP = pulseA;
	(*data).VP = pulseV;
}

void cReset(cdata* data) {
	(*data).AS = 0;
	(*data).VS = 0;
	(*data).AP = 0;
	(*data).VP = 0;
	(*data).deltaT = 0;
	(*data).elapsedTimeV = 0;
	(*data).elapsedTimeA = 0;
	(*data).awaitingV = 0;
}
