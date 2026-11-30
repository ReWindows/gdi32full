#pragma once
#include "../windissect_forwards.h"

// Reconstructed from gdi32full.dll by Windissect. 3 member(s).
class MRBRUSH {
public:
    // Category: Method | Source: PDB Internal
    // Symbol: ?bCheckRecord@MRBRUSH@@QEAAHPEAUtagHANDLETABLE@@@Z
    int bCheckRecord(tagHANDLETABLE *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?bComputeSize@MRBRUSH@@SAHKKPEAK@Z
    static int bComputeSize(unsigned long, unsigned long, unsigned long *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?bInit@MRBRUSH@@QEAAHKPEAXK0AEAUtagBITMAPINFOHEADER@@KKK@Z
    int bInit(unsigned long, void *, unsigned long, void *, tagBITMAPINFOHEADER &, unsigned long, unsigned long, unsigned long);
};
