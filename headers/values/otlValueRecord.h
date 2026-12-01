#pragma once
#include "../windissect_forwards.h"

// Reconstructed from gdi32full.dll by Windissect. 3 member(s).
class otlValueRecord {
public:
    // Category: Method | Source: PDB Internal
    // Symbol: ?adjustPos@otlValueRecord@@QEBAXAEBUotlMetrics@@PEAUotlPlacement@@PEAHAEAVotlResourceMgr@@PEBE@Z
    void adjustPos(otlMetrics const &, otlPlacement *, int *, otlResourceMgr &, unsigned char const *) const;
    // Category: Method | Source: PDB Internal
    // Symbol: ?isNop@otlValueRecord@@QEBA_NXZ
    bool isNop() const;
    // Category: Ctor | Source: PDB Internal
    // Symbol: ??0otlValueRecord@@QEAA@GPEBE00@Z
    otlValueRecord(unsigned short, unsigned char const *, unsigned char const *, unsigned char const *);
};
