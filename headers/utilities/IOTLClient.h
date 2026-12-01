#pragma once
#include "../windissect_forwards.h"

// Reconstructed from gdi32full.dll by Windissect. 3 member(s).
class IOTLClient {
public:
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetVariationAxisValues@IOTLClient@@UEAAHPEAPEBFAEAG@Z
    virtual int GetVariationAxisValues(short const * *, unsigned short &);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetVariationStoreValue@IOTLClient@@UEAAHPEBXKKKAEAJ@Z
    virtual int GetVariationStoreValue(void const *, unsigned long, unsigned long, unsigned long, long &);
    // Category: Method | Source: PDB Internal
    // Symbol: ?ReleaseVariationAxisValues@IOTLClient@@UEAAHPEBFG@Z
    virtual int ReleaseVariationAxisValues(short const *, unsigned short);
};
