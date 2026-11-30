#pragma once
#include "../windissect_forwards.h"

// Reconstructed from gdi32full.dll by Windissect. 12 member(s).
class otlResourceMgr {
public:
    // Category: Method | Source: PDB Internal
    // Symbol: ?AllocMem@otlResourceMgr@@QEAAPEAXH@Z
    void * AllocMem(int);
    // Category: Method | Source: PDB Internal
    // Symbol: ?FeatureVariationsTable@otlResourceMgr@@QEAA?AVotlFeatureVariationsTable@@H@Z
    otlFeatureVariationsTable FeatureVariationsTable(int);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetVariationStoreValue@otlResourceMgr@@QEAAHHKK@Z
    int GetVariationStoreValue(int, unsigned long, unsigned long);
    // Category: Method | Source: PDB Internal
    // Symbol: ?detach@otlResourceMgr@@QEAAXXZ
    void detach();
    // Category: Method | Source: PDB Internal
    // Symbol: ?freeResources@otlResourceMgr@@QEAAHXZ
    int freeResources();
    // Category: Method | Source: PDB Internal
    // Symbol: ?getEnablesCacheBuf@otlResourceMgr@@QEAAPEAEG@Z
    unsigned char * getEnablesCacheBuf(unsigned short);
    // Category: Method | Source: PDB Internal
    // Symbol: ?getOtlTable@otlResourceMgr@@QEAAHHPEAPEBE0@Z
    int getOtlTable(int, unsigned char const * *, unsigned char const * *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?getPointCoords@otlResourceMgr@@QEAAPEAUotlPlacement@@G@Z
    otlPlacement * getPointCoords(unsigned short);
    // Category: Method | Source: PDB Internal
    // Symbol: ?init@otlResourceMgr@@QEAAHPEBUotlRunProp@@PEAVotlList@@@Z
    int init(otlRunProp const *, otlList *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?reallocOtlList@otlResourceMgr@@QEAAHPEAVotlList@@GKW4otlReallocOptions@@@Z
    int reallocOtlList(otlList *, unsigned short, unsigned long, int);
    // Category: Dtor | Source: PDB Internal
    // Symbol: ??1otlResourceMgr@@QEAA@XZ
    ~otlResourceMgr();
private:
    // Category: Method | Source: PDB Internal
    // Symbol: ?EnsureFeatureVariations@otlResourceMgr@@AEAAXH@Z
    void EnsureFeatureVariations(int);
};
