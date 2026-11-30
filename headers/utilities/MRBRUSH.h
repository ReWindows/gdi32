#pragma once
#include "../windissect_forwards.h"

// Reconstructed from gdi32.dll by Windissect. 2 member(s).
class MRBRUSH {
public:
    // Category: Method | Source: PDB Internal
    // Symbol: ?bCheckRecord@MRBRUSH@@QEAAHPEAUtagHANDLETABLE@@@Z
    int bCheckRecord(tagHANDLETABLE *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?bInit@MRBRUSH@@QEAAHKPEAXK0AEAUtagBITMAPINFOHEADER@@KKK@Z
    int bInit(unsigned long, void *, unsigned long, void *, tagBITMAPINFOHEADER &, unsigned long, unsigned long, unsigned long);
};
