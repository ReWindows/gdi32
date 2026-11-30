#pragma once
#include "../windissect_forwards.h"

// Reconstructed from gdi32.dll by Windissect. 2 member(s).
class otlLookupTable {
public:
    // Category: Method | Source: PDB Internal
    // Symbol: ?lookupType@otlLookupTable@@QEBAGXZ
    unsigned short lookupType() const;
    // Category: Method | Source: PDB Internal
    // Symbol: ?subTable@otlLookupTable@@QEBA?AVotlLookupFormat@@GPEBE@Z
    otlLookupFormat subTable(unsigned short, unsigned char const *) const;
};
