#pragma once
#include "../windissect_forwards.h"

// Reconstructed from gdi32full.dll by Windissect. 2 member(s).
class otlAnchor {
public:
    // Category: Method | Source: PDB Internal
    // Symbol: ?getAnchor@otlAnchor@@QEBA_NGGGPEAUotlPlacement@@0AEAVotlResourceMgr@@PEBE@Z
    bool getAnchor(unsigned short, unsigned short, unsigned short, otlPlacement *, otlPlacement *, otlResourceMgr &, unsigned char const *) const;
    // Category: Ctor | Source: PDB Internal
    // Symbol: ??0otlAnchor@@QEAA@PEBE0@Z
    otlAnchor(unsigned char const *, unsigned char const *);
};
