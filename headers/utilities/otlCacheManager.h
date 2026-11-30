#pragma once
#include "../windissect_forwards.h"

// Reconstructed from gdi32.dll by Windissect. 3 member(s).
class otlCacheManager {
public:
    // Category: Method | Source: PDB Internal
    // Symbol: ?Detach@otlCacheManager@@QEAAXAEAVotlResourceMgr@@@Z
    void Detach(otlResourceMgr &);
    // Category: Method | Source: PDB Internal
    // Symbol: ?GlyphsSubstituted@otlCacheManager@@QEAAXPEAVotlList@@GGGAEAVotlResourceMgr@@@Z
    void GlyphsSubstituted(otlList *, unsigned short, unsigned short, unsigned short, otlResourceMgr &);
    // Category: Method | Source: PDB Internal
    // Symbol: ?LookupsInCache@otlCacheManager@@QEAAGXZ
    unsigned short LookupsInCache();
};
