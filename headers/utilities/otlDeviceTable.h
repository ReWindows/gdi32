#pragma once
#include "../windissect_forwards.h"

// Reconstructed from gdi32.dll by Windissect. 2 member(s).
class otlDeviceTable {
public:
    // Category: Ctor | Source: PDB Internal
    // Symbol: ??0otlDeviceTable@@QEAA@PEBE0@Z
    otlDeviceTable(unsigned char const *, unsigned char const *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?value@otlDeviceTable@@QEBAJG@Z
    long value(unsigned short) const;
};
