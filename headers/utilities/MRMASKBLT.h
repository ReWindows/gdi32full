#pragma once
#include "../windissect_forwards.h"

// Reconstructed from gdi32full.dll by Windissect. 4 member(s).
class MRMASKBLT {
public:
    // Category: Method | Source: PDB Internal
    // Symbol: ?bCheckRecord@MRMASKBLT@@QEAAHPEAUtagHANDLETABLE@@@Z
    int bCheckRecord(tagHANDLETABLE *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?bComputeSize@MRMASKBLT@@SAHKKKKPEAK@Z
    static int bComputeSize(unsigned long, unsigned long, unsigned long, unsigned long, unsigned long *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?bInit@MRMASKBLT@@QEAAHPEAVMDC@@JJJJKJJPEAUtagXFORM@@KPEAUtagBITMAPINFOHEADER@@PEAXKKKKJJ23KKKK@Z
    int bInit(MDC *, long, long, long, long, unsigned long, long, long, tagXFORM *, unsigned long, tagBITMAPINFOHEADER *, void *, unsigned long, unsigned long, unsigned long, unsigned long, long, long, tagBITMAPINFOHEADER *, void *, unsigned long, unsigned long, unsigned long, unsigned long);
    // Category: Method | Source: PDB Internal
    // Symbol: ?bPlay@MRMASKBLT@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z
    int bPlay(void *, tagHANDLETABLE *, unsigned int);
};
