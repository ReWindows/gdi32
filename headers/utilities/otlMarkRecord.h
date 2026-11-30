#pragma once
#include "../windissect_forwards.h"

// Reconstructed from gdi32.dll by Windissect. 2 member(s).
class otlMarkRecord {
public:
    // Category: Method | Source: PDB Internal
    // Symbol: ?markAnchor@otlMarkRecord@@QEBA?AVotlAnchor@@PEBE@Z
    otlAnchor markAnchor(unsigned char const *) const;
    // Category: Method | Source: PDB Internal
    // Symbol: ?markClass@otlMarkRecord@@QEBAGXZ
    unsigned short markClass() const;
};
