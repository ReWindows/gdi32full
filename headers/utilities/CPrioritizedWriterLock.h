#pragma once
#include "../windissect_forwards.h"

// Reconstructed from gdi32full.dll by Windissect. 3 member(s).
namespace NSInstrumentation {
class CPrioritizedWriterLock {
public:
    // Category: Method | Source: PDB Internal
    // Symbol: ?Initialize@CPrioritizedWriterLock@NSInstrumentation@@QEAA_NXZ
    bool Initialize();
    // Category: Method | Source: PDB Internal
    // Symbol: ?ReleaseShared@CPrioritizedWriterLock@NSInstrumentation@@QEAAXXZ
    void ReleaseShared();
    // Category: Method | Source: PDB Internal
    // Symbol: ?Uninitialize@CPrioritizedWriterLock@NSInstrumentation@@QEAAXXZ
    void Uninitialize();
};
} // namespace NSInstrumentation
