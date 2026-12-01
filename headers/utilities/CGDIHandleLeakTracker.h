#pragma once
#include "../windissect_forwards.h"

// Reconstructed from gdi32full.dll by Windissect. 9 member(s).
class CGDIHandleLeakTracker {
public:
    // Category: Method | Source: PDB Internal
    // Symbol: ?Create@CGDIHandleLeakTracker@@SAPEAV1@P6AXPEAVCGdiLeakBackTraceStorageUnit@@H@ZK@Z
    static CGDIHandleLeakTracker * Create(void ( *)(CGdiLeakBackTraceStorageUnit *, int), unsigned long);
    // Category: Method | Source: PDB Internal
    // Symbol: ?Destroy@CGDIHandleLeakTracker@@SAXPEAV1@@Z
    static void Destroy(CGDIHandleLeakTracker *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?TrackHandleCreation@CGDIHandleLeakTracker@@QEAA?AW4LeakTrackingFlags@@PEAXK@Z
    int TrackHandleCreation(void *, unsigned long);
    // Category: Method | Source: PDB Internal
    // Symbol: ?TrackHandleDestruction@CGDIHandleLeakTracker@@QEAAXPEAX@Z
    void TrackHandleDestruction(void *);
private:
    // Category: Method | Source: PDB Internal
    // Symbol: ?LeakAnalyzer@CGDIHandleLeakTracker@@AEAAXXZ
    void LeakAnalyzer();
    // Category: Method | Source: PDB Internal
    // Symbol: ?LeakSortingAlgo@CGDIHandleLeakTracker@@AEAA_NPEAVCGdiLeakBackTraceStorageUnit@@@Z
    bool LeakSortingAlgo(CGdiLeakBackTraceStorageUnit *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?ReportRandomApproach@CGDIHandleLeakTracker@@AEAAXXZ
    void ReportRandomApproach();
    // Category: Method | Source: PDB Internal
    // Symbol: ?ResetAllLeakTracking@CGDIHandleLeakTracker@@AEAAXXZ
    void ResetAllLeakTracking();
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?SetRandomApproach@CGDIHandleLeakTracker@@AEAAX_KPEAXK_N@Z
    void SetRandomApproach(uint64_t, void *, unsigned long, bool);
};
