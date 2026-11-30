#pragma once
#include "../windissect_forwards.h"

// Reconstructed from gdi32.dll by Windissect. 8 member(s).
class MR {
public:
    // Category: Method | Source: PDB Internal
    // Symbol: ?bCheckBitmap@MR@@QEAAHPEAUtagHANDLETABLE@@KKKKKKPEAVBitmapInfoPtr@@@Z
    int bCheckBitmap(tagHANDLETABLE *, unsigned long, unsigned long, unsigned long, unsigned long, unsigned long, unsigned long, BitmapInfoPtr *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?bCheckBitmapInfo@MR@@QEAAHPEAUtagHANDLETABLE@@KKKPEAVBitmapInfoPtr@@@Z
    int bCheckBitmapInfo(tagHANDLETABLE *, unsigned long, unsigned long, unsigned long, BitmapInfoPtr *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?bCheckRecord@MR@@QEAAHPEAUtagHANDLETABLE@@@Z
    int bCheckRecord(tagHANDLETABLE *);
    // Category: Method | Source: PE Export
    // Symbol: ?bPlay@MR@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z
    int bPlay(void *, tagHANDLETABLE *, unsigned int);
    // Category: Method | Source: PDB Internal
    // Symbol: ?bValidOff@MR@@QEAAHPEAUtagHANDLETABLE@@K@Z
    int bValidOff(tagHANDLETABLE *, unsigned long);
    // Category: Method | Source: PDB Internal
    // Symbol: ?bValidOffExt@MR@@QEAAHPEAUtagHANDLETABLE@@KK@Z
    int bValidOffExt(tagHANDLETABLE *, unsigned long, unsigned long);
    // Category: Method | Source: PDB Internal
    // Symbol: ?bValidSize@MR@@QEAAHPEAUtagHANDLETABLE@@K@Z
    int bValidSize(tagHANDLETABLE *, unsigned long);
    // Category: Method | Source: PDB Internal
    // Symbol: ?vMarkFoundBad@MR@@QEAAXPEAUtagHANDLETABLE@@@Z
    void vMarkFoundBad(tagHANDLETABLE *);
};
