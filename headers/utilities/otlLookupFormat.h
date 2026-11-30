#pragma once
#include "../windissect_forwards.h"

// Reconstructed from gdi32.dll by Windissect. 3 member(s).
class otlLookupFormat {
public:
    // Category: Method | Source: PDB Internal
    // Symbol: ?format@otlLookupFormat@@QEBAGXZ
    unsigned short format() const;
    // Category: Ctor | Source: PDB Internal
    // Symbol: ??0otlLookupFormat@@QEAA@PEBE0@Z
    otlLookupFormat(unsigned char const *, unsigned char const *);
    // Category: Ctor | Source: PDB Internal
    // Symbol: ??0otlLookupFormat@@QEAA@PEBEK0@Z
    otlLookupFormat(unsigned char const *, unsigned long, unsigned char const *);
};
