#pragma once
#include "../windissect_forwards.h"

// Reconstructed from gdi32.dll by Windissect. 4 member(s).
class MkLigaPosSubTable {
public:
    // Category: Ctor | Source: PDB Internal
    // Symbol: ??0MkLigaPosSubTable@@QEAA@PEBE0@Z
    MkLigaPosSubTable(unsigned char const *, unsigned char const *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?ligatureArray@MkLigaPosSubTable@@QEAA?AVotlLigatureArrayTable@@PEBE@Z
    otlLigatureArrayTable ligatureArray(unsigned char const *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?markArray@MkLigaPosSubTable@@QEAA?AVotlMarkArray@@PEBE@Z
    otlMarkArray markArray(unsigned char const *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?markCoverage@MkLigaPosSubTable@@QEAA?AVotlCoverage@@PEBE@Z
    otlCoverage markCoverage(unsigned char const *);
};
