#pragma once
#include "../windissect_forwards.h"

// Reconstructed from gdi32full.dll by Windissect. 3 member(s).
class MRESCAPE {
public:
    // Category: Method | Source: PDB Internal
    // Symbol: ?bCheckRecord@MRESCAPE@@QEAAHPEAUtagHANDLETABLE@@@Z
    int bCheckRecord(tagHANDLETABLE *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?bPlay@MRESCAPE@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z
    int bPlay(void *, tagHANDLETABLE *, unsigned int);
protected:
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetValidUserDataSize@MRESCAPE@@IEBAKXZ
    unsigned long GetValidUserDataSize() const;
};
