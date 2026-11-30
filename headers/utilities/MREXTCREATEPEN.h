#pragma once
#include "../windissect_forwards.h"

// Reconstructed from gdi32.dll by Windissect. 3 member(s).
class MREXTCREATEPEN {
public:
    // Category: Method | Source: PDB Internal
    // Symbol: ?bCheckRecord@MREXTCREATEPEN@@QEAAHPEAUtagHANDLETABLE@@@Z
    int bCheckRecord(tagHANDLETABLE *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?bInit@MREXTCREATEPEN@@QEAAHPEAXKHPEAUtagEXTLOGPEN32@@0AEAUtagBITMAPINFOHEADER@@KK@Z
    int bInit(void *, unsigned long, int, tagEXTLOGPEN32*, void *, tagBITMAPINFOHEADER &, unsigned long, unsigned long);
    // Category: Method | Source: PDB Internal
    // Symbol: ?bPlay@MREXTCREATEPEN@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z
    int bPlay(void *, tagHANDLETABLE *, unsigned int);
};
