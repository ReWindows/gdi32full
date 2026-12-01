#pragma once
#include "../windissect_forwards.h"

// Reconstructed from gdi32full.dll by Windissect. 3 member(s).
class otlOneSinglePosSubTable {
public:
    // Category: Method | Source: PDB Internal
    // Symbol: ?coverage@otlOneSinglePosSubTable@@QEAA?AVotlCoverage@@PEBE@Z
    otlCoverage coverage(unsigned char const *);
    // Category: Ctor | Source: PDB Internal
    // Symbol: ??0otlOneSinglePosSubTable@@QEAA@PEBE0@Z
    otlOneSinglePosSubTable(unsigned char const *, unsigned char const *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?valueRecord@otlOneSinglePosSubTable@@QEAA?AVotlValueRecord@@PEBE@Z
    otlValueRecord valueRecord(unsigned char const *);
};
