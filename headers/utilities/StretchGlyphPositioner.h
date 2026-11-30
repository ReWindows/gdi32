#pragma once
#include "../windissect_forwards.h"

// Reconstructed from gdi32.dll by Windissect. 4 member(s).
namespace ShapingLibraryInternal {
class StretchGlyphPositioner {
public:
    // Category: Method | Source: PDB Internal
    // Symbol: ?PositionStretchGlyphs@StretchGlyphPositioner@ShapingLibraryInternal@@QEAAXXZ
    void PositionStretchGlyphs();
private:
    // Category: Method | Source: PDB Internal
    // Symbol: ?CalcMinSpacingWidthNeeded@StretchGlyphPositioner@ShapingLibraryInternal@@AEAAHXZ
    int CalcMinSpacingWidthNeeded();
    // Category: Method | Source: PDB Internal
    // Symbol: ?PositionFixedRepeatingPair@StretchGlyphPositioner@ShapingLibraryInternal@@AEAAXPEAH000H0@Z
    void PositionFixedRepeatingPair(int *, int *, int *, int *, int, int *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?PositionStretchGlyph@StretchGlyphPositioner@ShapingLibraryInternal@@AEAAXXZ
    void PositionStretchGlyph();
};
} // namespace ShapingLibraryInternal
