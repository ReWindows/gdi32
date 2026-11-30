#pragma once
#include "../windissect_forwards.h"

// Reconstructed from gdi32.dll by Windissect. 4 member(s).
class otlAlternateSubstLookup {
public:
    // Category: Method | Source: PDB Internal
    // Symbol: ?apply@otlAlternateSubstLookup@@QEAAJPEAVotlList@@JGGPEAGPEBE@Z
    long apply(otlList *, long, unsigned short, unsigned short, unsigned short *, unsigned char const *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?applyToSingleGlyph@otlAlternateSubstLookup@@QEAAJJPEBEPEAG@Z
    long applyToSingleGlyph(long, unsigned char const *, unsigned short *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?getAlternateCount@otlAlternateSubstLookup@@QEAAGPEBEG@Z
    unsigned short getAlternateCount(unsigned char const *, unsigned short);
    // Category: Method | Source: PDB Internal
    // Symbol: ?getCoverageTable@otlAlternateSubstLookup@@QEAA?AVotlCoverage@@PEBE@Z
    otlCoverage getCoverageTable(unsigned char const *);
};
