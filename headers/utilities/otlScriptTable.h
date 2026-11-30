#pragma once
#include "../windissect_forwards.h"

// Reconstructed from gdi32.dll by Windissect. 3 member(s).
class otlScriptTable {
public:
    // Category: Method | Source: PDB Internal
    // Symbol: ?defaultLangSys@otlScriptTable@@QEBA?AVotlLangSysTable@@PEBE@Z
    otlLangSysTable defaultLangSys(unsigned char const *) const;
    // Category: Method | Source: PDB Internal
    // Symbol: ?langSysRecord@otlScriptTable@@QEBA?AVotlLangSysRecord@@GPEBE@Z
    otlLangSysRecord langSysRecord(unsigned short, unsigned char const *) const;
    // Category: Ctor | Source: PDB Internal
    // Symbol: ??0otlScriptTable@@QEAA@PEBE0@Z
    otlScriptTable(unsigned char const *, unsigned char const *);
};
