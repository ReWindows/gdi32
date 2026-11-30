#pragma once
#include "../windissect_forwards.h"

// Reconstructed from gdi32.dll by Windissect. 9 member(s).
class CUspShapingFont {
public:
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetCacheSlot@CUspShapingFont@@UEAAJPEAVIShapingClient@@KKPEAPEBXPEAJPEAKPEAPEAX@Z
    virtual long GetCacheSlot(IShapingClient *, unsigned long, unsigned long, void const * *, long *, unsigned long *, void * *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetDefaultGlyphId@CUspShapingFont@@UEAAJPEAVIShapingClient@@PEAG@Z
    virtual long GetDefaultGlyphId(IShapingClient *, unsigned short *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetDefaultGlyphs@CUspShapingFont@@UEAAJPEAVIShapingClient@@HHPEBK1JPEAG@Z
    virtual long GetDefaultGlyphs(IShapingClient *, int, int, unsigned long const *, unsigned long const *, long, unsigned short *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetDefaultGlyphs@CUspShapingFont@@UEAAJPEAVIShapingClient@@HHPEB_WPEBKJPEAG@Z
    virtual long GetDefaultGlyphs(IShapingClient *, int, int, wchar_t const *, unsigned long const *, long, unsigned short *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetFontTable@CUspShapingFont@@UEAAJPEAVIShapingClient@@KPEAPEBXPEAJPEAPEAX@Z
    virtual long GetFontTable(IShapingClient *, unsigned long, void const * *, long *, void * *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetGlyphDefaultAdvanceWidths@CUspShapingFont@@UEAAJPEAVIShapingClient@@PEBGJPEAJ22@Z
    virtual long GetGlyphDefaultAdvanceWidths(IShapingClient *, unsigned short const *, long, long *, long *, long *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetTextMetricsW@CUspShapingFont@@UEAAJPEAVIShapingClient@@PEAUSHAPING_TEXTMETRICS@@@Z
    virtual long GetTextMetricsW(IShapingClient *, SHAPING_TEXTMETRICS *);
    // Category: Method | Source: PE Export
    // Symbol: ?ReleaseCacheSlot@CUspShapingFont@@UEAAJPEAVIShapingClient@@KKPEBXJPEAX@Z
    virtual long ReleaseCacheSlot(IShapingClient *, unsigned long, unsigned long, void const *, long, void *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?ReleaseFontTable@CUspShapingFont@@UEAAJPEAVIShapingClient@@KPEBXJPEAX@Z
    virtual long ReleaseFontTable(IShapingClient *, unsigned long, void const *, long, void *);
};
