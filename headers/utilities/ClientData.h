#pragma once
#include "../windissect_forwards.h"

// Reconstructed from gdi32full.dll by Windissect. 11 member(s).
class ClientData {
public:
    // Category: Method | Source: PDB Internal
    // Symbol: ?AllocMem@ClientData@@UEAAHHPEAPEAX@Z
    virtual int AllocMem(int, void * *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?FreeGlyphPointCoords@ClientData@@UEAAHGPEAUotlPlacement@@@Z
    virtual int FreeGlyphPointCoords(unsigned short, otlPlacement *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?FreeMem@ClientData@@UEAAHPEAX@Z
    virtual int FreeMem(void *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetCache@ClientData@@UEAAHKPEAPEBXPEAJPEAK@Z
    virtual int GetCache(unsigned long, void const * *, long *, unsigned long *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetDefaultAdv@ClientData@@UEAAHPEBVotlList@@PEAV2@@Z
    virtual int GetDefaultAdv(otlList const *, otlList *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetDefaultGlyphs@ClientData@@UEAAHPEBVotlList@@0PEAV2@@Z
    virtual int GetDefaultGlyphs(otlList const *, otlList const *, otlList *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetGlyphPointCoords@ClientData@@UEAAHGPEAPEAUotlPlacement@@@Z
    virtual int GetGlyphPointCoords(unsigned short, otlPlacement * *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetOtlTable@ClientData@@UEAAHHPEAPEBXPEAJ@Z
    virtual int GetOtlTable(int, void const * *, long *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?ReallocOtlList@ClientData@@UEAAHPEAVotlList@@GGW4otlReallocOptions@@@Z
    virtual int ReallocOtlList(otlList *, unsigned short, unsigned short, int);
    // Category: Method | Source: PDB Internal
    // Symbol: ?ReleaseCache@ClientData@@UEAAHKPEBXJ@Z
    virtual int ReleaseCache(unsigned long, void const *, long);
    // Category: Method | Source: PDB Internal
    // Symbol: ?ReleaseOtlTable@ClientData@@UEAAXHPEBXJ@Z
    virtual void ReleaseOtlTable(int, void const *, long);
};
