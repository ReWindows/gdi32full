#pragma once
#include "../windissect_forwards.h"

// Reconstructed from gdi32full.dll by Windissect. 3 member(s).
class MRCREATECOLORSPACEW {
public:
    // Category: Method | Source: PDB Internal
    // Symbol: ?bCheckRecord@MRCREATECOLORSPACEW@@QEAAHPEAUtagHANDLETABLE@@@Z
    int bCheckRecord(tagHANDLETABLE *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?bComputeSize@MRCREATECOLORSPACEW@@SAHKPEAK@Z
    static int bComputeSize(unsigned long, unsigned long *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?bPlay@MRCREATECOLORSPACEW@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z
    int bPlay(void *, tagHANDLETABLE *, unsigned int);
};
