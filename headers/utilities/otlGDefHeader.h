#pragma once
#include "../windissect_forwards.h"

// Reconstructed from gdi32.dll by Windissect. 3 member(s).
class otlGDefHeader {
public:
    // Category: Method | Source: PDB Internal
    // Symbol: ?attachClassDef@otlGDefHeader@@QEBA?AVotlClassDef@@PEBE@Z
    otlClassDef attachClassDef(unsigned char const *) const;
    // Category: Method | Source: PDB Internal
    // Symbol: ?glyphClassDef@otlGDefHeader@@QEBA?AVotlClassDef@@PEBE@Z
    otlClassDef glyphClassDef(unsigned char const *) const;
    // Category: Method | Source: PDB Internal
    // Symbol: ?glyphSets@otlGDefHeader@@QEBA?AVotlGlyphSetTable@@PEBE@Z
    otlGlyphSetTable glyphSets(unsigned char const *) const;
};
