#pragma once
#include "../windissect_forwards.h"

// Reconstructed from gdi32full.dll by Windissect. 2 member(s).
class otlFeatureListTable {
public:
    // Category: Method | Source: PDB Internal
    // Symbol: ?featureTable@otlFeatureListTable@@QEBA?AVotlFeatureTable@@GPEBE@Z
    otlFeatureTable featureTable(unsigned short, unsigned char const *) const;
    // Category: Ctor | Source: PDB Internal
    // Symbol: ??0otlFeatureListTable@@QEAA@PEBE0@Z
    otlFeatureListTable(unsigned char const *, unsigned char const *);
};
