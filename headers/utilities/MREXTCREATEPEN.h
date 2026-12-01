#pragma once
#include "../windissect_forwards.h"

// Reconstructed from gdi32full.dll by Windissect. 4 member(s).
class MREXTCREATEPEN {
public:
    // Category: Method | Source: PDB Internal
    // Symbol: ?bCheckRecord@MREXTCREATEPEN@@QEAAHPEAUtagHANDLETABLE@@@Z
    int bCheckRecord(tagHANDLETABLE *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?bComputeSize@MREXTCREATEPEN@@SAHKKKPEAK@Z
    static int bComputeSize(unsigned long, unsigned long, unsigned long, unsigned long *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?bInit@MREXTCREATEPEN@@QEAAHPEAXKHPEAUtagEXTLOGPEN32@@0AEAUtagBITMAPINFOHEADER@@KK@Z
    int bInit(void *, unsigned long, int, tagEXTLOGPEN32*, void *, tagBITMAPINFOHEADER &, unsigned long, unsigned long);
    // Category: Method | Source: PDB Internal
    // Symbol: ?bPlay@MREXTCREATEPEN@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z
    int bPlay(void *, tagHANDLETABLE *, unsigned int);
};
