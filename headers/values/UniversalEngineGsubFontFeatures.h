#pragma once
#include "../windissect_forwards.h"

// Reconstructed from gdi32full.dll by Windissect. 7 member(s).
namespace ShapingLibraryInternal {
class UniversalEngineGsubFontFeatures {
public:
    // Category: Method | Source: PDB Internal
    // Symbol: ?AddUserFeatures@UniversalEngineGsubFontFeatures@ShapingLibraryInternal@@SAJPEBUSHAPING_PROPERTIES@@PEBJPEAPEBUSHAPING_TEXTRANGE_PROPERTIES@@JAEAV?$MemoryBuffer@UotlFeatureDesc@@@@GPEAG4PEA_N@Z
    static long AddUserFeatures(SHAPING_PROPERTIES const *, long const *, SHAPING_TEXTRANGE_PROPERTIES const * *, long, WindissectOpaque &, unsigned short, unsigned short *, unsigned short *, bool *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?CollectUniversalFontFeatures@UniversalEngineGsubFontFeatures@ShapingLibraryInternal@@SAJPEBUSHAPING_PROPERTIES@@PEBJPEAPEBUSHAPING_TEXTRANGE_PROPERTIES@@JAEAV?$MemoryBuffer@UotlFeatureDesc@@@@GPEAG4PEA_N@Z
    static long CollectUniversalFontFeatures(SHAPING_PROPERTIES const *, long const *, SHAPING_TEXTRANGE_PROPERTIES const * *, long, WindissectOpaque &, unsigned short, unsigned short *, unsigned short *, bool *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetNumUserFeatures@UniversalEngineGsubFontFeatures@ShapingLibraryInternal@@SAJPEAPEBUSHAPING_TEXTRANGE_PROPERTIES@@JHPEAG@Z
    static long GetNumUserFeatures(SHAPING_TEXTRANGE_PROPERTIES const * *, long, int, unsigned short *);
private:
    // Category: Method | Source: PDB Internal
    // Symbol: ?AddDefaultFeatures@UniversalEngineGsubFontFeatures@ShapingLibraryInternal@@CAXPEBUSHAPING_PROPERTIES@@AEAV?$MemoryBuffer@UotlFeatureDesc@@@@GPEAG@Z
    static void AddDefaultFeatures(SHAPING_PROPERTIES const *, WindissectOpaque &, unsigned short, unsigned short *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?AddRequiredAndUserFeatures@UniversalEngineGsubFontFeatures@ShapingLibraryInternal@@CAJPEBUSHAPING_PROPERTIES@@PEBJPEAPEBUSHAPING_TEXTRANGE_PROPERTIES@@JAEAV?$MemoryBuffer@UotlFeatureDesc@@@@GPEAG4PEA_N@Z
    static long AddRequiredAndUserFeatures(SHAPING_PROPERTIES const *, long const *, SHAPING_TEXTRANGE_PROPERTIES const * *, long, WindissectOpaque &, unsigned short, unsigned short *, unsigned short *, bool *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?AddRequiredFeatures@UniversalEngineGsubFontFeatures@ShapingLibraryInternal@@CAXPEBUSHAPING_PROPERTIES@@AEAV?$MemoryBuffer@UotlFeatureDesc@@@@GPEAG@Z
    static void AddRequiredFeatures(SHAPING_PROPERTIES const *, WindissectOpaque &, unsigned short, unsigned short *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?AddUserFeaturesRecord@UniversalEngineGsubFontFeatures@ShapingLibraryInternal@@CAXPEBUSHAPING_PROPERTIES@@PEAUTEXTRANGE_FEATURE_RECORD@@JJPEAUotlFeatureDesc@@PEA_N@Z
    static void AddUserFeaturesRecord(SHAPING_PROPERTIES const *, TEXTRANGE_FEATURE_RECORD *, long, long, otlFeatureDesc *, bool *);
};
} // namespace ShapingLibraryInternal
