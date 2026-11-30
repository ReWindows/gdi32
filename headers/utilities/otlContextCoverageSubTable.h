#pragma once
#include "../windissect_forwards.h"

// Reconstructed from gdi32.dll by Windissect. 2 member(s).
class otlContextCoverageSubTable {
public:
    // Category: Method | Source: PDB Internal
    // Symbol: ?coverage@otlContextCoverageSubTable@@QEBA?AVotlCoverage@@GPEBE@Z
    otlCoverage coverage(unsigned short, unsigned char const *) const;
    // Category: Ctor | Source: PDB Internal
    // Symbol: ??0otlContextCoverageSubTable@@QEAA@PEBE0@Z
    otlContextCoverageSubTable(unsigned char const *, unsigned char const *);
};
