#pragma once
#include "../windissect_forwards.h"

// Reconstructed from gdi32.dll by Windissect. 3 member(s).
class otlClassPairPosSubTable {
public:
    // Category: Method | Source: PDB Internal
    // Symbol: ?classRecord@otlClassPairPosSubTable@@QEAA?AVotlClassValueRecord@@GGPEBE@Z
    otlClassValueRecord classRecord(unsigned short, unsigned short, unsigned char const *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?coverage@otlClassPairPosSubTable@@QEAA?AVotlCoverage@@PEBE@Z
    otlCoverage coverage(unsigned char const *);
    // Category: Ctor | Source: PDB Internal
    // Symbol: ??0otlClassPairPosSubTable@@QEAA@PEBE0@Z
    otlClassPairPosSubTable(unsigned char const *, unsigned char const *);
};
