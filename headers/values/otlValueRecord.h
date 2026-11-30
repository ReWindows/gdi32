#pragma once
#include "../windissect_forwards.h"

// Reconstructed from gdi32.dll by Windissect. 3 member(s).
class otlValueRecord {
public:
    // Category: Method | Source: PDB Internal
    // Symbol: ?adjustPos@otlValueRecord@@QEBAXAEBUotlMetrics@@PEAUotlPlacement@@PEAJPEBE@Z
    void adjustPos(otlMetrics const &, otlPlacement *, long *, unsigned char const *) const;
    // Category: Ctor | Source: PDB Internal
    // Symbol: ??0otlValueRecord@@QEAA@GPEBE00@Z
    otlValueRecord(unsigned short, unsigned char const *, unsigned char const *, unsigned char const *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?size@otlValueRecord@@SAGG@Z
    static unsigned short size(unsigned short);
};
