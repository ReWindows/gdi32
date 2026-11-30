#pragma once
#include "../windissect_forwards.h"

// Reconstructed from gdi32.dll by Windissect. 3 member(s).
class otlChainRuleTable {
public:
    // Category: Method | Source: PDB Internal
    // Symbol: ?inputGlyphCount@otlChainRuleTable@@QEBAGXZ
    unsigned short inputGlyphCount() const;
    // Category: Method | Source: PDB Internal
    // Symbol: ?lookaheadGlyphCount@otlChainRuleTable@@QEBAGXZ
    unsigned short lookaheadGlyphCount() const;
    // Category: Ctor | Source: PDB Internal
    // Symbol: ??0otlChainRuleTable@@QEAA@PEBE0@Z
    otlChainRuleTable(unsigned char const *, unsigned char const *);
};
