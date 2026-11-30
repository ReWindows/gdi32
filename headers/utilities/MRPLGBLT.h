#pragma once
#include "../windissect_forwards.h"

// Reconstructed from gdi32.dll by Windissect. 3 member(s).
class MRPLGBLT {
public:
    // Category: Method | Source: PDB Internal
    // Symbol: ?bCheckRecord@MRPLGBLT@@QEAAHPEAUtagHANDLETABLE@@@Z
    int bCheckRecord(tagHANDLETABLE *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?bInit@MRPLGBLT@@QEAAHPEAVMDC@@PEBUtagPOINT@@JJJJPEAUtagXFORM@@KPEAUtagBITMAPINFOHEADER@@PEAXKKKKJJ34KKKK@Z
    int bInit(MDC *, tagPOINT const *, long, long, long, long, tagXFORM *, unsigned long, tagBITMAPINFOHEADER *, void *, unsigned long, unsigned long, unsigned long, unsigned long, long, long, tagBITMAPINFOHEADER *, void *, unsigned long, unsigned long, unsigned long, unsigned long);
    // Category: Method | Source: PDB Internal
    // Symbol: ?bPlay@MRPLGBLT@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z
    int bPlay(void *, tagHANDLETABLE *, unsigned int);
};
