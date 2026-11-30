#pragma once
#include "../windissect_forwards.h"

// Reconstructed from gdi32.dll by Windissect. 3 member(s).
class MRSETDIBITSTODEVICE {
public:
    // Category: Method | Source: PDB Internal
    // Symbol: ?bCheckRecord@MRSETDIBITSTODEVICE@@QEAAHPEAUtagHANDLETABLE@@@Z
    int bCheckRecord(tagHANDLETABLE *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?bPlay@MRSETDIBITSTODEVICE@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z
    int bPlay(void *, tagHANDLETABLE *, unsigned int);
    // Category: Method | Source: PDB Internal
    // Symbol: ?vInit@MRSETDIBITSTODEVICE@@QEAAXPEAVMDC@@JJJJKKKKKPEBXKPEBUtagBITMAPINFO@@K1K@Z
    void vInit(MDC *, long, long, long, long, unsigned long, unsigned long, unsigned long, unsigned long, unsigned long, void const *, unsigned long, tagBITMAPINFO const *, unsigned long, void const *, unsigned long);
};
