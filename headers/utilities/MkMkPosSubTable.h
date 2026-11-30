#pragma once
#include "../windissect_forwards.h"

// Reconstructed from gdi32.dll by Windissect. 3 member(s).
class MkMkPosSubTable {
public:
    // Category: Ctor | Source: PDB Internal
    // Symbol: ??0MkMkPosSubTable@@QEAA@PEBE0@Z
    MkMkPosSubTable(unsigned char const *, unsigned char const *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?mark1Coverage@MkMkPosSubTable@@QEAA?AVotlCoverage@@PEBE@Z
    otlCoverage mark1Coverage(unsigned char const *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?mark2Array@MkMkPosSubTable@@QEAA?AVotlMark2Array@@PEBE@Z
    otlMark2Array mark2Array(unsigned char const *);
};
