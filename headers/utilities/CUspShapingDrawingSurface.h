#pragma once
#include "../windissect_forwards.h"

// Reconstructed from gdi32.dll by Windissect. 6 member(s).
class CUspShapingDrawingSurface {
public:
    // Category: Method | Source: PDB Internal
    // Symbol: ?DrawGlyphs@CUspShapingDrawingSurface@@UEAAJPEAVIShapingClient@@PEAVIShapingFont@@HHPEBGPEBJ3PEBUSHAPING_GLYPHOFFSET@@PEBHJPEAXJJ@Z
    virtual long DrawGlyphs(IShapingClient *, IShapingFont *, int, int, unsigned short const *, long const *, long const *, SHAPING_GLYPHOFFSET const *, int const *, long, void *, long, long);
    // Category: Dtor | Source: PDB Internal
    // Symbol: ??1CUspShapingDrawingSurface@@QEAA@XZ
    ~CUspShapingDrawingSurface();
private:
    // Category: Method | Source: PDB Internal
    // Symbol: ?GenericGlyphOut@CUspShapingDrawingSurface@@CAJPEAUHDC__@@PEAPEAXJJIPEBUtagRECT@@HPEBGJPEBJ4PEBUtagGOFFSET@@@Z
    static long GenericGlyphOut(HDC__*, void * *, long, long, unsigned int, tagRECT const *, int, unsigned short const *, long, long const *, long const *, tagGOFFSET const *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?HangulVerticalTextOut@CUspShapingDrawingSurface@@AEAAJPEAUHDC__@@PEAPEAXJJIPEBUtagRECT@@PEBGPEB_WJPEBJ5PEBUtagGOFFSET@@@Z
    long HangulVerticalTextOut(HDC__*, void * *, long, long, unsigned int, tagRECT const *, unsigned short const *, wchar_t const *, long, long const *, long const *, tagGOFFSET const *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?IsGlyphRotated@CUspShapingDrawingSurface@@CAHPEAUFACE_CACHE@@G@Z
    static int IsGlyphRotated(FACE_CACHE *, unsigned short);
    // Category: Method | Source: PDB Internal
    // Symbol: ?VerticalFETextOut@CUspShapingDrawingSurface@@AEAAJPEAUHDC__@@PEAPEAXJJIPEBUtagRECT@@PEBGJPEBJ4PEBUtagGOFFSET@@@Z
    long VerticalFETextOut(HDC__*, void * *, long, long, unsigned int, tagRECT const *, unsigned short const *, long, long const *, long const *, tagGOFFSET const *);
};
