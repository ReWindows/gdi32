#pragma once
#include "../windissect_forwards.h"

// Reconstructed from gdi32.dll by Windissect. 2 member(s).
class MRBR {
public:
    // Category: Method | Source: PDB Internal
    // Symbol: ?bCheckRecord@MRBR@@QEAAHPEAUtagHANDLETABLE@@@Z
    int bCheckRecord(tagHANDLETABLE *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?bInit@MRBR@@QEAAHKPEAVMDC@@PEAXKK@Z
    int bInit(unsigned long, MDC *, void *, unsigned long, unsigned long);
};
