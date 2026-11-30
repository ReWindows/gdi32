#pragma once
#include "../windissect_forwards.h"

// Reconstructed from gdi32.dll by Windissect. 3 member(s).
class otlCursivePosSubTable {
public:
    // Category: Method | Source: PDB Internal
    // Symbol: ?coverage@otlCursivePosSubTable@@QEAA?AVotlCoverage@@PEBE@Z
    otlCoverage coverage(unsigned char const *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?entryAnchor@otlCursivePosSubTable@@QEAA?AVotlAnchor@@GPEBE@Z
    otlAnchor entryAnchor(unsigned short, unsigned char const *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?exitAnchor@otlCursivePosSubTable@@QEAA?AVotlAnchor@@GPEBE@Z
    otlAnchor exitAnchor(unsigned short, unsigned char const *);
};
