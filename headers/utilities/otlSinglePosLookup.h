#pragma once
#include "../windissect_forwards.h"

// Reconstructed from gdi32.dll by Windissect. 3 member(s).
class otlSinglePosLookup {
public:
    // Category: Method | Source: PDB Internal
    // Symbol: ?apply@otlSinglePosLookup@@QEAAJPEAVotlList@@AEBUotlMetrics@@00GGPEAGPEBE@Z
    long apply(otlList *, otlMetrics const &, otlList *, otlList *, unsigned short, unsigned short, unsigned short *, unsigned char const *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?applyToSingleGlyph@otlSinglePosLookup@@QEAAJGAEBUotlMetrics@@PEBEPEAJPEAUotlPlacement@@@Z
    long applyToSingleGlyph(unsigned short, otlMetrics const &, unsigned char const *, long *, otlPlacement *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?getCoverageTable@otlSinglePosLookup@@QEAA?AVotlCoverage@@PEBE@Z
    otlCoverage getCoverageTable(unsigned char const *);
};
