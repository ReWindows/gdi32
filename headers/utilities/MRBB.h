#pragma once
#include "../windissect_forwards.h"

// Reconstructed from gdi32.dll by Windissect. 2 member(s).
class MRBB {
public:
    // Category: Method | Source: PDB Internal
    // Symbol: ?bCheckRecord@MRBB@@QEAAHPEAUtagHANDLETABLE@@@Z
    int bCheckRecord(tagHANDLETABLE *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?bInit@MRBB@@QEAAHKPEAVMDC@@JJJJKJJPEAUtagXFORM@@KPEAUtagBITMAPINFOHEADER@@PEAXKKKK@Z
    int bInit(unsigned long, MDC *, long, long, long, long, unsigned long, long, long, tagXFORM *, unsigned long, tagBITMAPINFOHEADER *, void *, unsigned long, unsigned long, unsigned long, unsigned long);
};
