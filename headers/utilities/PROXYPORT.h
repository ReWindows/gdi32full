#pragma once
#include "../windissect_forwards.h"

// Reconstructed from gdi32full.dll by Windissect. 20 member(s).
class PROXYPORT {
public:
    // Category: Method | Source: PDB Internal
    // Symbol: ?AbortPrinter@PROXYPORT@@QEAAH_KPEAX@Z
    int AbortPrinter(uint64_t, void *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?Close@PROXYPORT@@QEAAXXZ
    void Close();
    // Category: Method | Source: PDB Internal
    // Symbol: ?DocumentEvent@PROXYPORT@@QEAAH_KPEAXPEAUHDC__@@HK1K1@Z
    int DocumentEvent(uint64_t, void *, HDC__*, int, unsigned long, void *, unsigned long, void *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?EndDocPrinter@PROXYPORT@@QEAAH_KPEAX@Z
    int EndDocPrinter(uint64_t, void *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?EndPagePrinter@PROXYPORT@@QEAAH_KPEAX@Z
    int EndPagePrinter(uint64_t, void *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?HeapAlloc@PROXYPORT@@QEAAPEAEK@Z
    unsigned char * HeapAlloc(unsigned long);
    // Category: Method | Source: PDB Internal
    // Symbol: ?HeapAllocOffset@PROXYPORT@@QEAAPEAEKPEAE@Z
    unsigned char * HeapAllocOffset(unsigned long, unsigned char *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?HeapInit@PROXYPORT@@QEAAXXZ
    void HeapInit();
    // Category: Method | Source: PDB Internal
    // Symbol: ?LoadDriver@PROXYPORT@@QEAA_KPEAGPEAU_PRINTER_DEFAULTSW@@PEAXH@Z
    uint64_t LoadDriver(unsigned short *, _PRINTER_DEFAULTSW *, void *, int);
    // Category: Ctor | Source: PDB Internal
    // Symbol: ??0PROXYPORT@@QEAA@_K@Z
    PROXYPORT(uint64_t);
    // Category: Method | Source: PDB Internal
    // Symbol: ?QueryColorProfile@PROXYPORT@@QEAAH_KPEAXPEAU_devicemodeW@@K1PEAK3@Z
    int QueryColorProfile(uint64_t, void *, _devicemodeW *, unsigned long, void *, unsigned long *, unsigned long *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?ResetPrinterW@PROXYPORT@@QEAAH_KPEAXPEAU_PRINTER_DEFAULTSW@@@Z
    int ResetPrinterW(uint64_t, void *, _PRINTER_DEFAULTSW *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?SendRequest@PROXYPORT@@QEAAJPEAE0K_N@Z
    long SendRequest(unsigned char *, unsigned char *, unsigned long, bool);
    // Category: Method | Source: PDB Internal
    // Symbol: ?ServerToClientOffsetPtr@PROXYPORT@@QEAAPEAEU_OffsetPointer@@PEAE@Z
    unsigned char * ServerToClientOffsetPtr(_OffsetPointer, unsigned char *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?StartDocPrinterW@PROXYPORT@@QEAAK_KPEAXKPEAE@Z
    unsigned long StartDocPrinterW(uint64_t, void *, unsigned long, unsigned char *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?StartPagePrinter@PROXYPORT@@QEAAH_KPEAX@Z
    int StartPagePrinter(uint64_t, void *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?ThunkMemBlock@PROXYPORT@@QEAAHPEAU_OffsetPointer@@KPEAE@Z
    int ThunkMemBlock(_OffsetPointer *, unsigned long, unsigned char *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?ThunkStr@PROXYPORT@@QEAAHPEAU_OffsetPointer@@PEAE@Z
    int ThunkStr(_OffsetPointer *, unsigned char *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?UnloadDriver@PROXYPORT@@QEAAX_KPEAXH@Z
    void UnloadDriver(uint64_t, void *, int);
    // Category: Dtor | Source: PDB Internal
    // Symbol: ??1PROXYPORT@@QEAA@XZ
    ~PROXYPORT();
};
