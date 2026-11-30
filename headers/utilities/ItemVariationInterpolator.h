#pragma once
#include "../windissect_forwards.h"

// Reconstructed from gdi32full.dll by Windissect. 2 member(s).
class ItemVariationInterpolator {
public:
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetItemDelta@ItemVariationInterpolator@@SAFV?$array_ref@$$CBM@@V?$array_ref@$$CBE@@GGI@Z
    static short GetItemDelta(WindissectOpaque, WindissectOpaque, unsigned short, unsigned short, unsigned int);
protected:
    // Category: Method | Source: PDB Internal
    // Symbol: ?ComputeRegionScalar@ItemVariationInterpolator@@KA_NV?$array_ref@$$CBM@@PEBURegionAxisCoordinates@@GAEAM@Z
    static bool ComputeRegionScalar(WindissectOpaque, RegionAxisCoordinates const *, unsigned short, float &);
};
