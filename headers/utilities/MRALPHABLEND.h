#pragma once
#include "../windissect_forwards.h"

// Reconstructed from gdi32full.dll by Windissect. 3 member(s).
class MRALPHABLEND {
public:
    // Category: Method | Source: PDB Internal
    // Symbol: ?bCheckRecord@MRALPHABLEND@@QEAAHPEAUtagHANDLETABLE@@@Z
    int bCheckRecord(tagHANDLETABLE *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?bComputeSize@MRALPHABLEND@@SAHKKPEAK@Z
    static int bComputeSize(unsigned long, unsigned long, unsigned long *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?bPlay@MRALPHABLEND@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z
    int bPlay(void *, tagHANDLETABLE *, unsigned int);
};
