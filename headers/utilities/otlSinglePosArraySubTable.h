#pragma once
#include "../windissect_forwards.h"

// Reconstructed from gdi32full.dll by Windissect. 2 member(s).
class otlSinglePosArraySubTable {
public:
    // Category: Ctor | Source: PDB Internal
    // Symbol: ??0otlSinglePosArraySubTable@@QEAA@PEBE0@Z
    otlSinglePosArraySubTable(unsigned char const *, unsigned char const *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?valueRecord@otlSinglePosArraySubTable@@QEAA?AVotlValueRecord@@GPEBE@Z
    otlValueRecord valueRecord(unsigned short, unsigned char const *);
};
