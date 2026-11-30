#pragma once
#include "../windissect_forwards.h"

// Reconstructed from gdi32full.dll by Windissect. 3 member(s).
class MRBB {
public:
    // Category: Method | Source: PDB Internal
    // Symbol: ?bCheckRecord@MRBB@@QEAAHPEAUtagHANDLETABLE@@@Z
    int bCheckRecord(tagHANDLETABLE *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?bComputeSize@MRBB@@SAHKKPEAK@Z
    static int bComputeSize(unsigned long, unsigned long, unsigned long *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?bInit@MRBB@@QEAAHKPEAVMDC@@JJJJKJJPEAUtagXFORM@@KPEAUtagBITMAPINFOHEADER@@PEAXKKKK@Z
    int bInit(unsigned long, MDC *, long, long, long, long, unsigned long, long, long, tagXFORM *, unsigned long, tagBITMAPINFOHEADER *, void *, unsigned long, unsigned long, unsigned long, unsigned long);
};
