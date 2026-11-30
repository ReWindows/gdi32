#pragma once
#include "../windissect_forwards.h"

// Reconstructed from gdi32.dll by Windissect. 2 member(s).
class otlFeatureListTable {
public:
    // Category: Method | Source: PDB Internal
    // Symbol: ?featureRecord@otlFeatureListTable@@QEBA?AVotlFeatureRecord@@GPEBE@Z
    otlFeatureRecord featureRecord(unsigned short, unsigned char const *) const;
    // Category: Ctor | Source: PDB Internal
    // Symbol: ??0otlFeatureListTable@@QEAA@PEBE0@Z
    otlFeatureListTable(unsigned char const *, unsigned char const *);
};
