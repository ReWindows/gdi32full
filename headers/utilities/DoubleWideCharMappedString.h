#pragma once
#include "../windissect_forwards.h"

// Reconstructed from gdi32full.dll by Windissect. 3 member(s).
class DoubleWideCharMappedString {
public:
    // Category: Ctor | Source: PDB Internal
    // Symbol: ??0DoubleWideCharMappedString@@QEAA@PEB_WH@Z
    DoubleWideCharMappedString(wchar_t const *, int);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetNext@DoubleWideCharMappedString@@QEAAHH@Z
    int GetNext(int);
    // Category: Dtor | Source: PDB Internal
    // Symbol: ??1DoubleWideCharMappedString@@QEAA@XZ
    ~DoubleWideCharMappedString();
};
