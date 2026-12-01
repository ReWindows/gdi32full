#pragma once
#include "../windissect_forwards.h"

// Reconstructed from gdi32full.dll by Windissect. 9 member(s).
namespace NSInstrumentation {
class CPointerHashTable {
public:
    // Category: Method | Source: PDB Internal
    // Symbol: ?Create@CPointerHashTable@NSInstrumentation@@SAPEAV12@_N@Z
    static ::NSInstrumentation::CPointerHashTable * Create(bool);
    // Category: Method | Source: PDB Internal
    // Symbol: ?Destroy@CPointerHashTable@NSInstrumentation@@SAXPEAV12@@Z
    static void Destroy(::NSInstrumentation::CPointerHashTable *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?Insert@CPointerHashTable@NSInstrumentation@@QEAA_NPEBX0@Z
    bool Insert(void const *, void const *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?Lookup@CPointerHashTable@NSInstrumentation@@QEAA_NPEBXPEAPEAX@Z
    bool Lookup(void const *, void * *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?Remove@CPointerHashTable@NSInstrumentation@@QEAA_NPEBXPEAPEAX@Z
    bool Remove(void const *, void * *);
private:
    // Category: Method | Source: PDB Internal
    // Symbol: ?InsertInternal@CPointerHashTable@NSInstrumentation@@AEAA?AW4EInsertResult@12@PEBX0@Z
    int InsertInternal(void const *, void const *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?InsertWithHash@CPointerHashTable@NSInstrumentation@@AEAAX_KPEBX1@Z
    void InsertWithHash(uint64_t, void const *, void const *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?LookupCommon@CPointerHashTable@NSInstrumentation@@AEAAPEAUENTRY@12@PEBX@Z
    WindissectOpaque * LookupCommon(void const *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?Resize@CPointerHashTable@NSInstrumentation@@AEAA_NXZ
    bool Resize();
};
} // namespace NSInstrumentation
