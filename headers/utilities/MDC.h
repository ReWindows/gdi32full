#pragma once
#include "../windissect_forwards.h"

// Reconstructed from gdi32full.dll by Windissect. 12 member(s).
class MDC {
public:
    // Category: Method | Source: PDB Internal
    // Symbol: ?CompleteEMFData@MDC@@QEAAPEAXH@Z
    void * CompleteEMFData(int);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetNextRecordPtr@MDC@@QEAAPEAXI@Z
    void * GetNextRecordPtr(unsigned int);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetPtr@MDC@@QEAAPEAXII@Z
    void * GetPtr(unsigned int, unsigned int);
    // Category: Method | Source: PDB Internal
    // Symbol: ?ReallocMem@MDC@@QEAAHK@Z
    int ReallocMem(unsigned long);
    // Category: Method | Source: PDB Internal
    // Symbol: ?bCommit@MDC@@QEAAHAEAUtagENHMETARECORD@@IPEAUtagPALETTEENTRY@@@Z
    int bCommit(tagENHMETARECORD &, unsigned int, tagPALETTEENTRY *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?bFlush@MDC@@QEAAHXZ
    int bFlush();
    // Category: Method | Source: PDB Internal
    // Symbol: ?perclClipBoundsGet@MDC@@QEAAPEAVERECTL@@XZ
    ERECTL * perclClipBoundsGet();
    // Category: Method | Source: PDB Internal
    // Symbol: ?perclMetaBoundsGet@MDC@@QEAAPEAVERECTL@@XZ
    ERECTL * perclMetaBoundsGet();
    // Category: Method | Source: PDB Internal
    // Symbol: ?pvNewRecord@MDC@@QEAAPEAXK@Z
    void * pvNewRecord(unsigned long);
    // Category: Method | Source: PDB Internal
    // Symbol: ?vAddToMetaFilePalette@MDC@@QEAAXIPEAUtagPALETTEENTRY@@@Z
    void vAddToMetaFilePalette(unsigned int, tagPALETTEENTRY *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?vFlushBounds@MDC@@QEAAXXZ
    void vFlushBounds();
    // Category: Method | Source: PDB Internal
    // Symbol: ?vSetMetaBounds@MDC@@QEAAXXZ
    void vSetMetaBounds();
};
