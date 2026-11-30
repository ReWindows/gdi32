#pragma once
#include "../windissect_forwards.h"

// Reconstructed from gdi32.dll by Windissect. 2 member(s).
class otlLigCaretListTable {
public:
    // Category: Method | Source: PDB Internal
    // Symbol: ?ligGlyphTable@otlLigCaretListTable@@QEBA?AVotlLigGlyphTable@@GPEBE@Z
    otlLigGlyphTable ligGlyphTable(unsigned short, unsigned char const *) const;
    // Category: Ctor | Source: PDB Internal
    // Symbol: ??0otlLigCaretListTable@@QEAA@PEBE0@Z
    otlLigCaretListTable(unsigned char const *, unsigned char const *);
};
