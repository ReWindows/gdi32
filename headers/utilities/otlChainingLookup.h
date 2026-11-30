#pragma once
#include "../windissect_forwards.h"

// Reconstructed from gdi32.dll by Windissect. 2 member(s).
class otlChainingLookup {
public:
    // Category: Method | Source: PDB Internal
    // Symbol: ?apply@otlChainingLookup@@QEAAJJPEAVotlList@@0AEAVotlResourceMgr@@GGJGAEBUotlMetrics@@00GGPEAGPEBE@Z
    long apply(long, otlList *, otlList *, otlResourceMgr &, unsigned short, unsigned short, long, unsigned short, otlMetrics const &, otlList *, otlList *, unsigned short, unsigned short, unsigned short *, unsigned char const *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?getCoverageTable@otlChainingLookup@@QEAA?AVotlCoverage@@PEBE@Z
    otlCoverage getCoverageTable(unsigned char const *);
};
