#pragma once
#include "../windissect_forwards.h"

// Reconstructed from gdi32full.dll by Windissect. 4 member(s).
class ReverseCmap {
public:
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetMap@ReverseCmap@@SAPEBV1@PEAUHDC__@@@Z
    static ReverseCmap const * GetMap(HDC__*);
    // Category: Method | Source: PDB Internal
    // Symbol: ?Map@ReverseCmap@@QEBA_N_KPEBGPEAG@Z
    bool Map(uint64_t, unsigned short const *, unsigned short *) const;
private:
    // Category: Method | Source: PDB Internal
    // Symbol: ?BuildReverseCmap@ReverseCmap@@CA_NPEAUHDC__@@PEAV1@@Z
    static bool BuildReverseCmap(HDC__*, ReverseCmap *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?ResolveCharEquivalents@ReverseCmap@@CA_NPEBUCharEquivalents@@_KGGPEAG@Z
    static bool ResolveCharEquivalents(CharEquivalents const *, uint64_t, unsigned short, unsigned short, unsigned short *);
};
