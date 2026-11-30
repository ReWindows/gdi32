#pragma once
#include "../windissect_forwards.h"

// Reconstructed from gdi32.dll by Windissect. 2 member(s).
class otlSinglePosArraySubTable {
public:
    // Category: Method | Source: PDB Internal
    // Symbol: ?coverage@otlSinglePosArraySubTable@@QEAA?AVotlCoverage@@PEBE@Z
    otlCoverage coverage(unsigned char const *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?valueRecord@otlSinglePosArraySubTable@@QEAA?AVotlValueRecord@@GPEBE@Z
    otlValueRecord valueRecord(unsigned short, unsigned char const *);
};
