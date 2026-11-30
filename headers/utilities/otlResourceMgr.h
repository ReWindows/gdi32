#pragma once
#include "../windissect_forwards.h"

// Reconstructed from gdi32.dll by Windissect. 7 member(s).
class otlResourceMgr {
public:
    // Category: Method | Source: PDB Internal
    // Symbol: ?AllocMem@otlResourceMgr@@QEAAPEAXH@Z
    void * AllocMem(int);
    // Category: Method | Source: PDB Internal
    // Symbol: ?detach@otlResourceMgr@@QEAAXXZ
    void detach();
    // Category: Method | Source: PDB Internal
    // Symbol: ?getEnablesCacheBuf@otlResourceMgr@@QEAAPEAEG@Z
    unsigned char * getEnablesCacheBuf(unsigned short);
    // Category: Method | Source: PDB Internal
    // Symbol: ?getOtlTable@otlResourceMgr@@QEAAJJPEAPEBE0@Z
    long getOtlTable(long, unsigned char const * *, unsigned char const * *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?getPointCoords@otlResourceMgr@@QEAAPEAUotlPlacement@@G@Z
    otlPlacement * getPointCoords(unsigned short);
    // Category: Method | Source: PDB Internal
    // Symbol: ?init@otlResourceMgr@@QEAAJPEBUotlRunProp@@PEAVotlList@@@Z
    long init(otlRunProp const *, otlList *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?reallocOtlList@otlResourceMgr@@QEAAJPEAVotlList@@GKW4otlReallocOptions@@@Z
    long reallocOtlList(otlList *, unsigned short, unsigned long, int);
};
