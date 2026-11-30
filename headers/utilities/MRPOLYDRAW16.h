#pragma once
#include "../windissect_forwards.h"

// Reconstructed from gdi32.dll by Windissect. 3 member(s).
class MRPOLYDRAW16 {
public:
    // Category: Method | Source: PDB Internal
    // Symbol: ?bCheckRecord@MRPOLYDRAW16@@QEAAHPEAUtagHANDLETABLE@@@Z
    int bCheckRecord(tagHANDLETABLE *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?bPlay@MRPOLYDRAW16@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z
    int bPlay(void *, tagHANDLETABLE *, unsigned int);
    // Category: Method | Source: PDB Internal
    // Symbol: ?vInit@MRPOLYDRAW16@@QEAAXPEAVMDC@@PEBU_POINTL@@PEBEK@Z
    void vInit(MDC *, _POINTL const *, unsigned char const *, unsigned long);
};
