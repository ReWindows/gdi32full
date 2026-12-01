#pragma once
#include "../windissect_forwards.h"

// Reconstructed from gdi32full.dll by Windissect. 4 member(s).
class CCallerAddressStorage {
public:
    // Category: Method | Source: PDB Internal
    // Symbol: ?AddOrIncrementEntry@CCallerAddressStorage@@QEAAXAEAPEAX@Z
    void AddOrIncrementEntry(void * &);
    // Category: Ctor | Source: PDB Internal
    // Symbol: ??0CCallerAddressStorage@@QEAA@XZ
    CCallerAddressStorage();
    // Category: Dtor | Source: PDB Internal
    // Symbol: ??1CCallerAddressStorage@@QEAA@XZ
    ~CCallerAddressStorage();
private:
    // Category: Method | Source: PDB Internal
    // Symbol: ?AddCallerEntry@CCallerAddressStorage@@AEAAXPEAXAEBVCCallerEntry@@@Z
    void AddCallerEntry(void *, CCallerEntry const &);
};
