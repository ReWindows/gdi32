#pragma once
#include "../windissect_forwards.h"

// Reconstructed from gdi32.dll by Windissect. 3 member(s).
class MRMETAFILE {
public:
    // Category: Method | Source: PDB Internal
    // Symbol: ?bCheckRecord@MRMETAFILE@@QEAAHPEAUtagHANDLETABLE@@@Z
    int bCheckRecord(tagHANDLETABLE *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?bPlay@MRMETAFILE@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z
    int bPlay(void *, tagHANDLETABLE *, unsigned int);
    // Category: Method | Source: PDB Internal
    // Symbol: ?vInit@MRMETAFILE@@QEAAXPEAXPEBGI@Z
    void vInit(void *, unsigned short const *, unsigned int);
};
