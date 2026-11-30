#pragma once
#include "../windissect_forwards.h"

// Reconstructed from gdi32full.dll by Windissect. 3 member(s).
class otlRealizedFeatureVariation {
public:
    // Category: Method | Source: PDB Internal
    // Symbol: ?CalculateSubstitutions@otlRealizedFeatureVariation@@QEAAHAEAVotlResourceMgr@@HAEAVotlFeatureVariationParameters@@@Z
    int CalculateSubstitutions(otlResourceMgr &, int, otlFeatureVariationParameters &);
    // Category: Method | Source: PDB Internal
    // Symbol: ?Clear@otlRealizedFeatureVariation@@QEAAXAEAVotlResourceMgr@@@Z
    void Clear(otlResourceMgr &);
private:
    // Category: Method | Source: PDB Internal
    // Symbol: ?ApplyFeatureSubstitutions@otlRealizedFeatureVariation@@AEAAHAEAVotlFeatureVariationFeatureSubstitutionTable@@AEAVotlResourceMgr@@HPEBEAEA_N@Z
    int ApplyFeatureSubstitutions(otlFeatureVariationFeatureSubstitutionTable &, otlResourceMgr &, int, unsigned char const *, bool &);
};
