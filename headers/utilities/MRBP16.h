#pragma once
#include "../windissect_forwards.h"

// Reconstructed from gdi32.dll by Windissect. 3 member(s).
class MRBP16 {
public:
    // Category: Method | Source: PDB Internal
    // Symbol: ?bCheckRecord@MRBP16@@QEAAHPEAUtagHANDLETABLE@@@Z
    int bCheckRecord(tagHANDLETABLE *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?bPlay@MRBP16@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z
    int bPlay(void *, tagHANDLETABLE *, unsigned int);
    // Category: Method | Source: PDB Internal
    // Symbol: ?vInit@MRBP16@@QEAAXKKPEBU_POINTL@@PEAVMDC@@@Z
    void vInit(unsigned long, unsigned long, _POINTL const *, MDC *);
};
