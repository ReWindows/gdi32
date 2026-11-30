#pragma once
#include "../windissect_forwards.h"

// Reconstructed from gdi32.dll by Windissect. 3 member(s).
class MRBPP16 {
public:
    // Category: Method | Source: PDB Internal
    // Symbol: ?bCheckRecord@MRBPP16@@QEAAHPEAUtagHANDLETABLE@@@Z
    int bCheckRecord(tagHANDLETABLE *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?bPlay@MRBPP16@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z
    int bPlay(void *, tagHANDLETABLE *, unsigned int);
    // Category: Method | Source: PDB Internal
    // Symbol: ?vInit@MRBPP16@@QEAAXKKKPEBKPEBU_POINTL@@PEAVMDC@@@Z
    void vInit(unsigned long, unsigned long, unsigned long, unsigned long const *, _POINTL const *, MDC *);
};
