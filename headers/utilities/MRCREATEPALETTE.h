#pragma once
#include "../windissect_forwards.h"

// Reconstructed from gdi32.dll by Windissect. 3 member(s).
class MRCREATEPALETTE {
public:
    // Category: Method | Source: PDB Internal
    // Symbol: ?bCheckRecord@MRCREATEPALETTE@@QEAAHPEAUtagHANDLETABLE@@@Z
    int bCheckRecord(tagHANDLETABLE *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?bInit@MRCREATEPALETTE@@QEAAHPEAXKG@Z
    int bInit(void *, unsigned long, unsigned short);
    // Category: Method | Source: PDB Internal
    // Symbol: ?bPlay@MRCREATEPALETTE@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z
    int bPlay(void *, tagHANDLETABLE *, unsigned int);
};
