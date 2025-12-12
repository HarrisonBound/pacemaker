// C Pacemaker Implementation

#ifndef PACEMAKERC_H_
#define PACEMAKERC_H_

#include "timing.h"

typedef struct {
	char AS;
	char VS;
	char AP;
	char VP;
	float deltaT;
	float elapsedTimeV; // elapsed time since a ventricular event
	float elapsedTimeA; // elapsed time since a atrial event
	char awaitingV; // whether we are awaiting a ventricular event, boolean
} cdata;

void ctick(cdata* data); // does a tick for the C implementation
void cReset(cdata* data); // sets everything in the cdata struct to zero

#endif // PACEMAKERC_H_
