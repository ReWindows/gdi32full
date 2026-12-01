#pragma once
#include "../windissect_forwards.h"

// Reconstructed from gdi32full.dll by Windissect. 3 member(s).
class MRCREATEPALETTE {
public:
    // Category: Method | Source: PDB Internal
    // Symbol: ?bCheckRecord@MRCREATEPALETTE@@QEAAHPEAUtagHANDLETABLE@@@Z
    int bCheckRecord(tagHANDLETABLE *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?bInit@MRCREATEPALETTE@@QEAAHPEAXKPEAUtagPALETTEENTRY@@G@Z
    int bInit(void *, unsigned long, tagPALETTEENTRY *, unsigned short);
    // Category: Method | Source: PDB Internal
    // Symbol: ?bPlay@MRCREATEPALETTE@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z
    int bPlay(void *, tagHANDLETABLE *, unsigned int);
};
