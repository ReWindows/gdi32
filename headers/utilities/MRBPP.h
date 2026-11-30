#pragma once
#include "../windissect_forwards.h"

// Reconstructed from gdi32.dll by Windissect. 2 member(s).
class MRBPP {
public:
    // Category: Method | Source: PDB Internal
    // Symbol: ?bCheckRecord@MRBPP@@QEAAHPEAUtagHANDLETABLE@@@Z
    int bCheckRecord(tagHANDLETABLE *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?vInit@MRBPP@@QEAAXKKKPEBKPEBU_POINTL@@PEAVMDC@@@Z
    void vInit(unsigned long, unsigned long, unsigned long, unsigned long const *, _POINTL const *, MDC *);
};
