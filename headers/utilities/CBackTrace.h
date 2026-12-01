#pragma once
#include "../windissect_forwards.h"

// Reconstructed from gdi32full.dll by Windissect. 2 member(s).
namespace NSInstrumentation {
class CBackTrace {
public:
    // Category: Ctor | Source: PDB Internal
    // Symbol: ??0CBackTrace@NSInstrumentation@@QEAA@I@Z
    CBackTrace(unsigned int);
    // Category: Method | Source: PDB Internal
    // Symbol: ?ComputeHash@CBackTrace@NSInstrumentation@@QEBA_KXZ
    uint64_t ComputeHash() const;
};
} // namespace NSInstrumentation
