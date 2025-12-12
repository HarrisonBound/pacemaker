/*
 * Automatically generated C code by
 * KIELER SCCharts - The Key to Efficient Modeling
 *
 * http://rtsys.informatik.uni-kiel.de/kieler
 */

#include "timing.h"

#include "pacemaker.h"

void logic(TickData* d) {
	d->_g62 = d->_pg40;
	d->_g63_e1 = !d->_g62;
	d->_g154 = d->_pg132;
	if (d->_g154) {
		d->elapsedTimeV += d->deltaT;
	}
	if (d->_g62) {
		d->elapsedTimeV = 1 * d->deltaT;
	}
	d->_g65 = d->_pg29;
	if (d->_g65) {
		d->_pacemaker_local__Atrig3 = 1;
	}
	d->_cg62 = d->_pacemaker_local__Atrig3;
	d->_g63 = d->_g62 && d->_cg62;
	d->_g65_e2 = !d->_g65;
	d->_g65_e2 = (d->_g63_e1 || d->_g63) && (d->_g65_e2 || d->_g65) && (d->_g63 || d->_g65);
	if (d->_g65_e2) {
		d->_taken_transitions[3] += 1;
	}
	d->_g63 = d->_pg50;
	d->_g63_e1 = !d->_g63;
	if (d->_g63) {
		d->elapsedTimeV = 2 * d->deltaT;
	}
	d->_g65 = d->_pg46;
	if (d->_g65) {
		d->_pacemaker_local__Atrig4 = 1;
	}
	d->_cg72 = d->_pacemaker_local__Atrig4;
	d->_g73 = d->_g63 && d->_cg72;
	d->_g75_e2 = !d->_g65;
	d->_g73 = (d->_g63_e1 || d->_g73) && (d->_g75_e2 || d->_g65) && (d->_g73 || d->_g65);
	if (d->_g73) {
		d->_taken_transitions[4] += 1;
	}
	d->_g75 = d->_GO || d->_g65_e2 || d->_g73;
	if (d->_g75) {
		d->_pacemaker_local__Atrig = 0;
		d->_pacemaker_local__Atrig1 = 0;
		d->_pacemaker_local__Atrig2 = 0;
	}
	d->_g73_e1 = d->_pg75_e2;
	d->_g75_e2 = d->_GO || d->_g73_e1;
	if (d->_g75_e2) {
		d->sleepT = 1000.0;
	}
	d->_cg4 = d->elapsedTimeV < LRI_VALUE;
	d->_g66 = d->_g75 && d->_cg4;
	if (d->_g66) {
		d->sleepT = (d->sleepT < (LRI_VALUE - d->elapsedTimeV)) ? d->sleepT : (LRI_VALUE - d->elapsedTimeV);
	}
	d->_cg5 = d->_pacemaker_local__Atrig || d->_pacemaker_local__Atrig1 || d->_pacemaker_local__Atrig2;
	d->_g76 = d->_pg150;
	d->_g150 = d->_GO || d->_g76;
	if (d->_g150) {
		d->AP = 0;
		d->VP = 0;
		d->awaitingV = 0;
		d->awaitingA = 0;
		d->eventV = 0;
		d->eventA = 0;
	}
	d->_g170 = d->_pg131;
	if (d->_g170) {
		d->awaitingV |= 1;
	}
	d->_g50 = d->_pg47;
	d->_cg50 = d->elapsedTimeV >= LRI_VALUE && d->awaitingV;
	d->_g51 = d->_g50 && d->_cg50;
	if (d->_g51) {
		d->_pacemaker_local__Atrig = 1;
	}
	d->_g158 = d->_pg136;
	if (d->_g158) {
		d->elapsedTimeA += d->deltaT;
	}
	d->_g113 = d->_pg94;
	if (d->_g113) {
		d->elapsedTimeA = 1 * d->deltaT;
	}
	d->_g121 = d->_pg104;
	if (d->_g121) {
		d->elapsedTimeA = 2 * d->deltaT;
	}
	d->_g53 = d->_g50 && !d->_cg50;
	d->_cg53 = d->elapsedTimeA >= AVI_VALUE && d->elapsedTimeV >= URI_VALUE && d->awaitingV;
	d->_g54 = d->_g53 && d->_cg53;
	if (d->_g54) {
		d->_pacemaker_local__Atrig1 = 1;
	}
	d->_g53 = d->_g53 && !d->_cg53;
	d->_cg55 = d->elapsedTimeV >= VRP_VALUE && d->VS && d->awaitingV;
	d->_g56 = d->_g53 && d->_cg55;
	if (d->_g56) {
		d->_pacemaker_local__Atrig2 = 1;
	}
	d->_g7 = d->_pg5;
	d->_g13 = d->_pg11;
	d->_g8 = d->_g7 || d->_g13;
	d->_cg8 = d->elapsedTimeV < LRI_VALUE;
	d->_g9 = d->_g8 && d->_cg8;
	if (d->_g9) {
		d->sleepT = (d->sleepT < (LRI_VALUE - d->elapsedTimeV)) ? d->sleepT : (LRI_VALUE - d->elapsedTimeV);
	}
	d->_cg9 = d->_pacemaker_local__Atrig || d->_pacemaker_local__Atrig1 || d->_pacemaker_local__Atrig2;
	d->_g5 = d->_g66 && !d->_cg5 || d->_g9 && !d->_cg9;
	d->_g8 = d->_g8 && !d->_cg8;
	d->_cg11 = d->_pacemaker_local__Atrig || d->_pacemaker_local__Atrig1 || d->_pacemaker_local__Atrig2;
	d->_g9 = d->_g9 && d->_cg9 || d->_g8 && d->_cg11;
	d->_g14 = d->_g75 && !d->_cg4;
	d->_cg14 = d->_pacemaker_local__Atrig || d->_pacemaker_local__Atrig1 || d->_pacemaker_local__Atrig2;
	d->_g11 = d->_g8 && !d->_cg11 || d->_g14 && !d->_cg14;
	d->_cg15 = d->elapsedTimeV < URI_VALUE;
	d->_g14 = d->_g75 && d->_cg15;
	if (d->_g14) {
		d->sleepT = (d->sleepT < (URI_VALUE - d->elapsedTimeV)) ? d->sleepT : (URI_VALUE - d->elapsedTimeV);
	}
	d->_cg16 = d->_pacemaker_local__Atrig || d->_pacemaker_local__Atrig1 || d->_pacemaker_local__Atrig2;
	d->_g18 = d->_pg16;
	d->_g24 = d->_pg22;
	d->_g19 = d->_g18 || d->_g24;
	d->_cg19 = d->elapsedTimeV < URI_VALUE;
	d->_g20 = d->_g19 && d->_cg19;
	if (d->_g20) {
		d->sleepT = (d->sleepT < (URI_VALUE - d->elapsedTimeV)) ? d->sleepT : (URI_VALUE - d->elapsedTimeV);
	}
	d->_cg20 = d->_pacemaker_local__Atrig || d->_pacemaker_local__Atrig1 || d->_pacemaker_local__Atrig2;
	d->_g16 = d->_g14 && !d->_cg16 || d->_g20 && !d->_cg20;
	d->_g19 = d->_g19 && !d->_cg19;
	d->_cg22 = d->_pacemaker_local__Atrig || d->_pacemaker_local__Atrig1 || d->_pacemaker_local__Atrig2;
	d->_g20 = d->_g20 && d->_cg20 || d->_g19 && d->_cg22;
	d->_g25 = d->_g75 && !d->_cg15;
	d->_cg25 = d->_pacemaker_local__Atrig || d->_pacemaker_local__Atrig1 || d->_pacemaker_local__Atrig2;
	d->_g22 = d->_g19 && !d->_cg22 || d->_g25 && !d->_cg25;
	d->_cg26 = d->elapsedTimeV < VRP_VALUE;
	d->_g25 = d->_g75 && d->_cg26;
	if (d->_g25) {
		d->sleepT = (d->sleepT < (VRP_VALUE - d->elapsedTimeV)) ? d->sleepT : (VRP_VALUE - d->elapsedTimeV);
	}
	d->_cg27 = d->_pacemaker_local__Atrig || d->_pacemaker_local__Atrig1 || d->_pacemaker_local__Atrig2;
	d->_g29 = d->_pg27;
	d->_g35 = d->_pg33;
	d->_g30 = d->_g29 || d->_g35;
	d->_cg30 = d->elapsedTimeV < VRP_VALUE;
	d->_g31 = d->_g30 && d->_cg30;
	if (d->_g31) {
		d->sleepT = (d->sleepT < (VRP_VALUE - d->elapsedTimeV)) ? d->sleepT : (VRP_VALUE - d->elapsedTimeV);
	}
	d->_cg31 = d->_pacemaker_local__Atrig || d->_pacemaker_local__Atrig1 || d->_pacemaker_local__Atrig2;
	d->_g27 = d->_g25 && !d->_cg27 || d->_g31 && !d->_cg31;
	d->_g30 = d->_g30 && !d->_cg30;
	d->_cg33 = d->_pacemaker_local__Atrig || d->_pacemaker_local__Atrig1 || d->_pacemaker_local__Atrig2;
	d->_g31 = d->_g31 && d->_cg31 || d->_g30 && d->_cg33;
	d->_g36 = d->_g75 && !d->_cg26;
	d->_cg36 = d->_pacemaker_local__Atrig || d->_pacemaker_local__Atrig1 || d->_pacemaker_local__Atrig2;
	d->_g33 = d->_g30 && !d->_cg33 || d->_g36 && !d->_cg36;
	d->_cg37 = d->elapsedTimeA < AVI_VALUE;
	d->_g36 = d->_g75 && d->_cg37;
	if (d->_g36) {
		d->sleepT = (d->sleepT < (AVI_VALUE - d->elapsedTimeA)) ? d->sleepT : (AVI_VALUE - d->elapsedTimeA);
	}
	d->_cg38 = d->_pacemaker_local__Atrig || d->_pacemaker_local__Atrig1 || d->_pacemaker_local__Atrig2;
	d->_g40 = d->_pg38;
	d->_g46 = d->_pg44;
	d->_g41 = d->_g40 || d->_g46;
	d->_cg41 = d->elapsedTimeA < AVI_VALUE;
	d->_g42 = d->_g41 && d->_cg41;
	if (d->_g42) {
		d->sleepT = (d->sleepT < (AVI_VALUE - d->elapsedTimeA)) ? d->sleepT : (AVI_VALUE - d->elapsedTimeA);
	}
	d->_cg42 = d->_pacemaker_local__Atrig || d->_pacemaker_local__Atrig1 || d->_pacemaker_local__Atrig2;
	d->_g38 = d->_g36 && !d->_cg38 || d->_g42 && !d->_cg42;
	d->_g41 = d->_g41 && !d->_cg41;
	d->_cg44 = d->_pacemaker_local__Atrig || d->_pacemaker_local__Atrig1 || d->_pacemaker_local__Atrig2;
	d->_g42 = d->_g42 && d->_cg42 || d->_g41 && d->_cg44;
	d->_g47 = d->_g75 && !d->_cg37;
	d->_cg47 = d->_pacemaker_local__Atrig || d->_pacemaker_local__Atrig1 || d->_pacemaker_local__Atrig2;
	d->_g44 = d->_g41 && !d->_cg44 || d->_g47 && !d->_cg47;
	d->_g47 = d->_g75 || d->_g53 && !d->_cg55;
	d->_g55 = d->_g51 || d->_g54 || d->_g56;
	d->_g3 = !(d->_g13 || d->_g7);
	d->_g51 = !(d->_g24 || d->_g18);
	d->_g56 = !(d->_g35 || d->_g29);
	d->_g54 = !(d->_g46 || d->_g40);
	d->_g13 = !d->_g50;
	d->_g7 = (d->_g3 || d->_g9) && (d->_g51 || d->_g20) && (d->_g56 || d->_g31) && (d->_g54 || d->_g42) && (d->_g13 || d->_g55) && (d->_g9 || d->_g20 || d->_g31 || d->_g42 || d->_g55);
	d->_cg57 = d->_pacemaker_local__Atrig;
	d->_g24 = d->_g7 && d->_cg57;
	if (d->_g24) {
		d->_taken_transitions[0] += 1;
	}
	d->_g18 = d->_g7 && !d->_cg57;
	d->_cg67 = d->_pacemaker_local__Atrig1;
	d->_g35 = d->_g18 && d->_cg67;
	if (d->_g35) {
		d->_taken_transitions[1] += 1;
	}
	d->_g29 = d->_g24 || d->_g35;
	if (d->_g29) {
		d->VP |= 1;
		d->eventV |= 1;
		d->_pacemaker_local__Atrig3 = 0;
	}
	d->_cg60 = d->_pacemaker_local__Atrig3;
	d->_g40 = d->_g29 && !d->_cg60 || d->_g62 && !d->_cg62;
	d->_g46 = d->_g18 && !d->_cg67;
	if (d->_g46) {
		d->_taken_transitions[2] += 1;
		d->eventV |= 1;
		d->_pacemaker_local__Atrig4 = 0;
	}
	d->_cg70 = d->_pacemaker_local__Atrig4;
	d->_g50 = d->_g46 && !d->_cg70 || d->_g63 && !d->_cg72;
	d->_g10_e1 = !d->_g113;
	d->_g52 = d->_pg83;
	if (d->_g52) {
		d->_pacemaker_local__Atrig7 = 1;
	}
	d->_cg113 = d->_pacemaker_local__Atrig7;
	d->_g21 = d->_g113 && d->_cg113;
	d->_g10 = !d->_g52;
	d->_g43 = (d->_g10_e1 || d->_g21) && (d->_g10 || d->_g52) && (d->_g21 || d->_g52);
	if (d->_g43) {
		d->_taken_transitions[7] += 1;
	}
	d->_g32 = !d->_g121;
	d->_g52_e5 = d->_pg100;
	if (d->_g52_e5) {
		d->_pacemaker_local__Atrig8 = 1;
	}
	d->_cg121 = d->_pacemaker_local__Atrig8;
	d->_g21_e2 = d->_g121 && d->_cg121;
	d->_g43_e4 = !d->_g52_e5;
	d->_g32_e3 = (d->_g32 || d->_g21_e2) && (d->_g43_e4 || d->_g52_e5) && (d->_g21_e2 || d->_g52_e5);
	if (d->_g32_e3) {
		d->_taken_transitions[8] += 1;
	}
	d->_g57 = d->_GO || d->_g43 || d->_g32_e3;
	if (d->_g57) {
		d->_pacemaker_local__Atrig5 = 0;
		d->_pacemaker_local__Atrig6 = 0;
	}
	d->_cg80 = d->elapsedTimeV < AEI_VALUE;
	d->_g68 = d->_g57 && d->_cg80;
	if (d->_g68) {
		d->sleepT = (d->sleepT < (AEI_VALUE - d->elapsedTimeV)) ? d->sleepT : (AEI_VALUE - d->elapsedTimeV);
	}
	d->_cg81 = d->_pacemaker_local__Atrig5 || d->_pacemaker_local__Atrig6;
	d->_g58 = d->_pg145;
	if (d->_g58) {
		d->awaitingA |= 1;
	}
	d->_g62 = d->_pg98;
	d->_cg104 = d->elapsedTimeV >= AEI_VALUE && d->awaitingA;
	d->_g67 = d->_g62 && d->_cg104;
	if (d->_g67) {
		d->_pacemaker_local__Atrig5 = 1;
	}
	d->_g72 = d->_g62 && !d->_cg104;
	d->_cg107 = d->elapsedTimeV >= PVARP_VALUE && d->AS && d->awaitingA;
	d->_g116 = d->_g72 && d->_cg107;
	if (d->_g116) {
		d->_pacemaker_local__Atrig6 = 1;
	}
	d->_g116_e2 = d->_pg124_e2;
	d->_g114_e1 = d->_pg125;
	d->_g114 = d->_g116_e2 || d->_g114_e1;
	d->_cg84 = d->elapsedTimeV < AEI_VALUE;
	d->_g124 = d->_g114 && d->_cg84;
	if (d->_g124) {
		d->sleepT = (d->sleepT < (AEI_VALUE - d->elapsedTimeV)) ? d->sleepT : (AEI_VALUE - d->elapsedTimeV);
	}
	d->_cg85 = d->_pacemaker_local__Atrig5 || d->_pacemaker_local__Atrig6;
	d->_g124_e2 = d->_g68 && !d->_cg81 || d->_g124 && !d->_cg85;
	d->_g122 = d->_g114 && !d->_cg84;
	d->_cg87 = d->_pacemaker_local__Atrig5 || d->_pacemaker_local__Atrig6;
	d->_g122_e1 = d->_g124 && d->_cg85 || d->_g122 && d->_cg87;
	d->_g117 = d->_g57 && !d->_cg80;
	d->_cg90 = d->_pacemaker_local__Atrig5 || d->_pacemaker_local__Atrig6;
	d->_g125 = d->_g122 && !d->_cg87 || d->_g117 && !d->_cg90;
	d->_cg91 = d->elapsedTimeV < PVARP_VALUE;
	d->_g81 = d->_g57 && d->_cg91;
	if (d->_g81) {
		d->sleepT = (d->sleepT < (PVARP_VALUE - d->elapsedTimeV)) ? d->sleepT : (PVARP_VALUE - d->elapsedTimeV);
	}
	d->_cg92 = d->_pacemaker_local__Atrig5 || d->_pacemaker_local__Atrig6;
	d->_g84 = d->_pg92;
	d->_g85 = d->_pg101;
	d->_g87 = d->_g84 || d->_g85;
	d->_cg95 = d->elapsedTimeV < PVARP_VALUE;
	d->_g90 = d->_g87 && d->_cg95;
	if (d->_g90) {
		d->sleepT = (d->sleepT < (PVARP_VALUE - d->elapsedTimeV)) ? d->sleepT : (PVARP_VALUE - d->elapsedTimeV);
	}
	d->_cg96 = d->_pacemaker_local__Atrig5 || d->_pacemaker_local__Atrig6;
	d->_g92 = d->_g81 && !d->_cg92 || d->_g90 && !d->_cg96;
	d->_g95 = d->_g87 && !d->_cg95;
	d->_cg98 = d->_pacemaker_local__Atrig5 || d->_pacemaker_local__Atrig6;
	d->_g96 = d->_g90 && d->_cg96 || d->_g95 && d->_cg98;
	d->_g101 = d->_g57 && !d->_cg91;
	d->_cg101 = d->_pacemaker_local__Atrig5 || d->_pacemaker_local__Atrig6;
	d->_g101 = d->_g95 && !d->_cg98 || d->_g101 && !d->_cg101;
	d->_g98 = d->_g57 || d->_g72 && !d->_cg107;
	d->_g107 = d->_g67 || d->_g116;
	d->_g79 = !(d->_g114_e1 || d->_g116_e2);
	d->_g105 = !(d->_g85 || d->_g84);
	d->_g108 = !d->_g62;
	d->_g89 = (d->_g79 || d->_g122_e1) && (d->_g105 || d->_g96) && (d->_g108 || d->_g107) && (d->_g122_e1 || d->_g96 || d->_g107);
	d->_cg109 = d->_pacemaker_local__Atrig5;
	d->_g83 = d->_g89 && d->_cg109;
	if (d->_g83) {
		d->_taken_transitions[5] += 1;
		d->AP |= 1;
		d->eventA |= 1;
		d->_pacemaker_local__Atrig7 = 0;
	}
	d->_cg111 = d->_pacemaker_local__Atrig7;
	d->_g94 = d->_g83 && !d->_cg111 || d->_g113 && !d->_cg113;
	d->_g100 = d->_g89 && !d->_cg109;
	if (d->_g100) {
		d->_taken_transitions[6] += 1;
		d->eventA |= 1;
		d->_pacemaker_local__Atrig8 = 0;
	}
	d->_cg119 = d->_pacemaker_local__Atrig8;
	d->_g104 = d->_g100 && !d->_cg119 || d->_g121 && !d->_cg121;
	d->_g97 = !d->_g170;
	d->_g86 = d->_pg135;
	d->_cg144 = d->eventV;
	d->_g106_e3 = d->_g86 && d->_cg144;
	if (d->_g106_e3) {
		d->_pacemaker_local__Atrig10 = 1;
	}
	d->_cg140 = d->_pacemaker_local__Atrig10;
	d->_g106 = d->_g170 && d->_cg140;
	d->_g97_e2 = !d->_g86;
	d->_g86_e1 = (d->_g97 || d->_g106) && (d->_g97_e2 || d->_g106_e3) && (d->_g106 || d->_g106_e3);
	if (d->_g86_e1) {
		d->_taken_transitions[10] += 1;
	}
	d->_g113 = d->_GO || d->_g86_e1;
	if (d->_g113) {
		d->_pacemaker_local__Atrig9 = 0;
	}
	d->_cg129 = d->_pacemaker_local__Atrig9;
	d->_g109 = d->_pg141_e1;
	d->_cg135 = d->eventA;
	d->_g121 = d->_g109 && d->_cg135;
	if (d->_g121) {
		d->_pacemaker_local__Atrig9 = 1;
	}
	d->_cg131 = d->_pacemaker_local__Atrig9;
	d->_g145 = d->_g113 && !d->_cg129 || d->_g58 && !d->_cg131;
	d->_g141 = d->_g58 && d->_cg131;
	d->_g141_e1 = d->_g113 || d->_g109 && !d->_cg135;
	d->_g145_e2 = !d->_g58;
	d->_g146 = !d->_g109;
	d->_g128 = (d->_g145_e2 || d->_g141) && (d->_g146 || d->_g121) && (d->_g141 || d->_g121);
	if (d->_g128) {
		d->_taken_transitions[9] += 1;
		d->_pacemaker_local__Atrig10 = 0;
	}
	d->_cg138 = d->_pacemaker_local__Atrig10;
	d->_g131 = d->_g128 && !d->_cg138 || d->_g170 && !d->_cg140;
	d->_g135 = d->_g128 || d->_g86 && !d->_cg144;
	d->_g132 = d->_GO || d->_g154;
	d->_g136 = d->_GO || d->_g158;
	d->_g132_e1 = d->_pg136_e2;
	if (d->_g132_e1) {
		d->debugClock += d->deltaT;
	}
	d->_g136_e2 = d->_GO || d->_g132_e1;
}

void reset(TickData* d) {
	d->_GO = 1;
	d->_TERM = 0;
	d->deltaT = 0.0;
	d->elapsedTimeV = 0.0;
	d->elapsedTimeA = 0.0;
	d->debugClock = 0.0;
	d->sleepT = 0.0;
	d->_taken_transitions[0] = 0;
	d->_taken_transitions[1] = 0;
	d->_taken_transitions[2] = 0;
	d->_taken_transitions[3] = 0;
	d->_taken_transitions[4] = 0;
	d->_taken_transitions[5] = 0;
	d->_taken_transitions[6] = 0;
	d->_taken_transitions[7] = 0;
	d->_taken_transitions[8] = 0;
	d->_taken_transitions[9] = 0;
	d->_taken_transitions[10] = 0;
	d->_pg40 = 0;
	d->_pg132 = 0;
	d->_pg29 = 0;
	d->_pg50 = 0;
	d->_pg46 = 0;
	d->_pg75_e2 = 0;
	d->_pg150 = 0;
	d->_pg131 = 0;
	d->_pg47 = 0;
	d->_pg136 = 0;
	d->_pg94 = 0;
	d->_pg104 = 0;
	d->_pg5 = 0;
	d->_pg11 = 0;
	d->_pg16 = 0;
	d->_pg22 = 0;
	d->_pg27 = 0;
	d->_pg33 = 0;
	d->_pg38 = 0;
	d->_pg44 = 0;
	d->_pg83 = 0;
	d->_pg100 = 0;
	d->_pg145 = 0;
	d->_pg98 = 0;
	d->_pg124_e2 = 0;
	d->_pg125 = 0;
	d->_pg92 = 0;
	d->_pg101 = 0;
	d->_pg135 = 0;
	d->_pg141_e1 = 0;
	d->_pg136_e2 = 0;
}

void tick(TickData* d) {
	logic(d);

	d->_pg40 = d->_g40;
	d->_pg132 = d->_g132;
	d->_pg29 = d->_g29;
	d->_pg50 = d->_g50;
	d->_pg46 = d->_g46;
	d->_pg75_e2 = d->_g75_e2;
	d->_pg150 = d->_g150;
	d->_pg131 = d->_g131;
	d->_pg47 = d->_g47;
	d->_pg136 = d->_g136;
	d->_pg94 = d->_g94;
	d->_pg104 = d->_g104;
	d->_pg5 = d->_g5;
	d->_pg11 = d->_g11;
	d->_pg16 = d->_g16;
	d->_pg22 = d->_g22;
	d->_pg27 = d->_g27;
	d->_pg33 = d->_g33;
	d->_pg38 = d->_g38;
	d->_pg44 = d->_g44;
	d->_pg83 = d->_g83;
	d->_pg100 = d->_g100;
	d->_pg145 = d->_g145;
	d->_pg98 = d->_g98;
	d->_pg124_e2 = d->_g124_e2;
	d->_pg125 = d->_g125;
	d->_pg92 = d->_g92;
	d->_pg101 = d->_g101;
	d->_pg135 = d->_g135;
	d->_pg141_e1 = d->_g141_e1;
	d->_pg136_e2 = d->_g136_e2;
	d->_GO = 0;
}
