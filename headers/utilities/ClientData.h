#pragma once
#include "../windissect_forwards.h"

// Reconstructed from gdi32.dll by Windissect. 11 member(s).
class ClientData {
public:
    // Category: Method | Source: PDB Internal
    // Symbol: ?AllocMem@ClientData@@UEAAJHPEAPEAX@Z
    virtual long AllocMem(int, void * *);
    // Category: Method | Source: PE Export
    // Symbol: ?FreeGlyphPointCoords@ClientData@@UEAAJGPEAUotlPlacement@@@Z
    virtual long FreeGlyphPointCoords(unsigned short, otlPlacement *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?FreeMem@ClientData@@UEAAJPEAX@Z
    virtual long FreeMem(void *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetCache@ClientData@@UEAAJKPEAPEBXPEAJPEAK@Z
    virtual long GetCache(unsigned long, void const * *, long *, unsigned long *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetDefaultAdv@ClientData@@UEAAJPEBVotlList@@PEAV2@@Z
    virtual long GetDefaultAdv(otlList const *, otlList *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetDefaultGlyphs@ClientData@@UEAAJPEBVotlList@@PEAV2@@Z
    virtual long GetDefaultGlyphs(otlList const *, otlList *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetGlyphPointCoords@ClientData@@UEAAJGPEAPEAUotlPlacement@@@Z
    virtual long GetGlyphPointCoords(unsigned short, otlPlacement * *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetOtlTable@ClientData@@UEAAJJPEAPEBXPEAJ@Z
    virtual long GetOtlTable(long, void const * *, long *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?ReallocOtlList@ClientData@@UEAAJPEAVotlList@@GGW4otlReallocOptions@@@Z
    virtual long ReallocOtlList(otlList *, unsigned short, unsigned short, int);
    // Category: Method | Source: PE Export
    // Symbol: ?ReleaseCache@ClientData@@UEAAJKPEBXJ@Z
    virtual long ReleaseCache(unsigned long, void const *, long);
    // Category: Method | Source: PE Export
    // Symbol: ?ReleaseOtlTable@ClientData@@UEAAXJPEBXJ@Z
    virtual void ReleaseOtlTable(long, void const *, long);
};
