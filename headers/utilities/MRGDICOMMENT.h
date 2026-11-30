#pragma once
#include "../windissect_forwards.h"

// Reconstructed from gdi32.dll by Windissect. 5 member(s).
class MRGDICOMMENT {
public:
    // Category: Method | Source: PDB Internal
    // Symbol: ?bCheckRecord@MRGDICOMMENT@@QEAAHPEAUtagHANDLETABLE@@@Z
    int bCheckRecord(tagHANDLETABLE *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?bIsPublicComment@MRGDICOMMENT@@QEAAHXZ
    int bIsPublicComment();
    // Category: Method | Source: PDB Internal
    // Symbol: ?bPlay@MRGDICOMMENT@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z
    int bPlay(void *, tagHANDLETABLE *, unsigned int);
    // Category: Method | Source: PDB Internal
    // Symbol: ?vInit@MRGDICOMMENT@@QEAAXHPEBU_COMMENTDATABUF@@@Z
    void vInit(int, _COMMENTDATABUF const *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?vInitBeginGroupEMF@MRGDICOMMENT@@QEAAXPEAUtagENHMETAHEADER@@@Z
    void vInitBeginGroupEMF(tagENHMETAHEADER *);
};
