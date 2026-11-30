#pragma once
#include "../windissect_forwards.h"

// Reconstructed from gdi32.dll by Windissect. 2 member(s).
class MRSTRETCHBLT {
public:
    // Category: Method | Source: PDB Internal
    // Symbol: ?bCheckRecord@MRSTRETCHBLT@@QEAAHPEAUtagHANDLETABLE@@@Z
    int bCheckRecord(tagHANDLETABLE *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?bPlay@MRSTRETCHBLT@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z
    int bPlay(void *, tagHANDLETABLE *, unsigned int);
};
