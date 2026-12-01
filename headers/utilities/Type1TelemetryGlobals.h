#pragma once
#include "../windissect_forwards.h"

// Reconstructed from gdi32full.dll by Windissect. 4 member(s).
class Type1TelemetryGlobals {
public:
    // Category: Method | Source: PDB Internal
    // Symbol: ?EnsureCallerTLStorageWrapper@Type1TelemetryGlobals@@SAPEAVCCallerAddressStorageWrapper@@XZ
    static CCallerAddressStorageWrapper * EnsureCallerTLStorageWrapper();
    // Category: Ctor | Source: PDB Internal
    // Symbol: ??0Type1TelemetryGlobals@@QEAA@XZ
    Type1TelemetryGlobals();
    // Category: Dtor | Source: PDB Internal
    // Symbol: ??1Type1TelemetryGlobals@@QEAA@XZ
    ~Type1TelemetryGlobals();
private:
    // Category: Method | Source: PDB Internal
    // Symbol: ?InitCallback@Type1TelemetryGlobals@@CAHPEAT_RTL_RUN_ONCE@@PEAXPEAPEAX@Z
    static int InitCallback(_RTL_RUN_ONCE *, void *, void * *);
};
