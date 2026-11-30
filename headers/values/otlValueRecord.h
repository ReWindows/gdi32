#pragma once
#include "../windissect_forwards.h"

// Reconstructed from gdi32.dll by Windissect. 2 member(s).
class otlValueRecord {
public:
    // Category: Method | Source: PDB Internal
    // Symbol: ?adjustPos@otlValueRecord@@QEBAXAEBUotlMetrics@@PEAUotlPlacement@@PEAJPEBE@Z
    void adjustPos(otlMetrics const &, otlPlacement *, long *, unsigned char const *) const;
    // Category: Method | Source: PDB Internal
    // Symbol: ?size@otlValueRecord@@SAGG@Z
    static unsigned short size(unsigned short);
};
