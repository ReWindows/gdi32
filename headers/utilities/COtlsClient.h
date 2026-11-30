#pragma once
#include "../windissect_forwards.h"

// Reconstructed from gdi32.dll by Windissect. 14 member(s).
class COtlsClient {
public:
    // Category: Method | Source: PDB Internal
    // Symbol: ?AllocMem@COtlsClient@@UEAAJHPEAPEAX@Z
    virtual long AllocMem(int, void * *);
    // Category: Ctor | Source: PDB Internal
    // Symbol: ??0COtlsClient@@QEAA@PEAVIShapingClient@@PEAVIShapingFont@@HHH@Z
    COtlsClient(IShapingClient *, IShapingFont *, int, int, int);
    // Category: Method | Source: PE Export
    // Symbol: ?FreeGlyphPointCoords@COtlsClient@@UEAAJGPEAUotlPlacement@@@Z
    virtual long FreeGlyphPointCoords(unsigned short, otlPlacement *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?FreeMem@COtlsClient@@UEAAJPEAX@Z
    virtual long FreeMem(void *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetCache@COtlsClient@@UEAAJKPEAPEBXPEAJPEAK@Z
    virtual long GetCache(unsigned long, void const * *, long *, unsigned long *);
    // Category: Accessor | Source: PE Export
    // Symbol: ?GetDefaultAdv@COtlsClient@@UEAAJPEBVotlList@@PEAV2@@Z
    virtual long GetDefaultAdv(otlList const *, otlList *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetDefaultGlyphs@COtlsClient@@UEAAJPEBVotlList@@PEAV2@@Z
    virtual long GetDefaultGlyphs(otlList const *, otlList *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetGlyphPointCoords@COtlsClient@@UEAAJGPEAPEAUotlPlacement@@@Z
    virtual long GetGlyphPointCoords(unsigned short, otlPlacement * *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetOtlTable@COtlsClient@@UEAAJJPEAPEBXPEAJ@Z
    virtual long GetOtlTable(long, void const * *, long *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?ReallocOtlList@COtlsClient@@UEAAJPEAVotlList@@GGW4otlReallocOptions@@@Z
    virtual long ReallocOtlList(otlList *, unsigned short, unsigned short, int);
    // Category: Refcount | Source: PDB Internal
    // Symbol: ?Release@COtlsClient@@QEAAXXZ
    void Release();
    // Category: Method | Source: PE Export
    // Symbol: ?ReleaseCache@COtlsClient@@UEAAJKPEBXJ@Z
    virtual long ReleaseCache(unsigned long, void const *, long);
    // Category: Method | Source: PDB Internal
    // Symbol: ?ReleaseOtlTable@COtlsClient@@UEAAXJPEBXJ@Z
    virtual void ReleaseOtlTable(long, void const *, long);
    // Category: Dtor | Source: PDB Internal
    // Symbol: ??1COtlsClient@@QEAA@XZ
    ~COtlsClient();
};
