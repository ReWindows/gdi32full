#pragma once
#include "../windissect_forwards.h"

// Reconstructed from gdi32full.dll by Windissect. 2 member(s).
class MRBP {
public:
    // Category: Method | Source: PDB Internal
    // Symbol: ?bCheckRecord@MRBP@@QEAAHPEAUtagHANDLETABLE@@@Z
    int bCheckRecord(tagHANDLETABLE *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?vInit@MRBP@@QEAAXKKPEBU_POINTL@@PEAVMDC@@@Z
    void vInit(unsigned long, unsigned long, _POINTL const *, MDC *);
};
