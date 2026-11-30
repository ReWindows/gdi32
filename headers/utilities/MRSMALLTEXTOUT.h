#pragma once
#include "../windissect_forwards.h"

// Reconstructed from gdi32.dll by Windissect. 3 member(s).
class MRSMALLTEXTOUT {
public:
    // Category: Method | Source: PDB Internal
    // Symbol: ?bCheckRecord@MRSMALLTEXTOUT@@QEAAHPEAUtagHANDLETABLE@@@Z
    int bCheckRecord(tagHANDLETABLE *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?bPlay@MRSMALLTEXTOUT@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z
    int bPlay(void *, tagHANDLETABLE *, unsigned int);
    // Category: Method | Source: PDB Internal
    // Symbol: ?vInit@MRSMALLTEXTOUT@@QEAAXPEAXPEAVMDC@@KHHIPEAUtagRECT@@IPEAGH@Z
    void vInit(void *, MDC *, unsigned long, int, int, unsigned int, tagRECT *, unsigned int, unsigned short *, int);
};
