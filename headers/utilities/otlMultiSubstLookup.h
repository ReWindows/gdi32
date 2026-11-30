#pragma once
#include "../windissect_forwards.h"

// Reconstructed from gdi32.dll by Windissect. 2 member(s).
class otlMultiSubstLookup {
public:
    // Category: Method | Source: PDB Internal
    // Symbol: ?apply@otlMultiSubstLookup@@QEAAJPEAVotlList@@0AEAVotlResourceMgr@@GGGGPEAGPEBE@Z
    long apply(otlList *, otlList *, otlResourceMgr &, unsigned short, unsigned short, unsigned short, unsigned short, unsigned short *, unsigned char const *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?getCoverageTable@otlMultiSubstLookup@@QEAA?AVotlCoverage@@PEBE@Z
    otlCoverage getCoverageTable(unsigned char const *);
};
