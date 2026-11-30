#pragma once
#include "../windissect_forwards.h"

// Reconstructed from gdi32.dll by Windissect. 3 member(s).
class otlSingleSubstLookup {
public:
    // Category: Method | Source: PDB Internal
    // Symbol: ?apply@otlSingleSubstLookup@@QEAAJPEAVotlList@@GGPEAGPEBE@Z
    long apply(otlList *, unsigned short, unsigned short, unsigned short *, unsigned char const *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?applyToSingleGlyph@otlSingleSubstLookup@@QEAAJPEBEPEAG@Z
    long applyToSingleGlyph(unsigned char const *, unsigned short *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?getCoverageTable@otlSingleSubstLookup@@QEAA?AVotlCoverage@@PEBE@Z
    otlCoverage getCoverageTable(unsigned char const *);
};
