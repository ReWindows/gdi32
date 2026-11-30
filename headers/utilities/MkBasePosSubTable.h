#pragma once
#include "../windissect_forwards.h"

// Reconstructed from gdi32.dll by Windissect. 3 member(s).
class MkBasePosSubTable {
public:
    // Category: Method | Source: PDB Internal
    // Symbol: ?baseArray@MkBasePosSubTable@@QEAA?AVotlBaseArray@@PEBE@Z
    otlBaseArray baseArray(unsigned char const *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?markArray@MkBasePosSubTable@@QEAA?AVotlMarkArray@@PEBE@Z
    otlMarkArray markArray(unsigned char const *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?markCoverage@MkBasePosSubTable@@QEAA?AVotlCoverage@@PEBE@Z
    otlCoverage markCoverage(unsigned char const *);
};
