#pragma once
#include "../windissect_forwards.h"

// Reconstructed from gdi32.dll by Windissect. 4 member(s).
class CUspShapingCacheWriterBuffer {
public:
    // Category: Method | Source: PDB Internal
    // Symbol: ?Allocate@CUspShapingCacheWriterBuffer@@QEAAJJ@Z
    long Allocate(long);
    // Category: Method | Source: PDB Internal
    // Symbol: ?Length@CUspShapingCacheWriterBuffer@@UEAAJXZ
    virtual long Length();
    // Category: Method | Source: PDB Internal
    // Symbol: ?Write@CUspShapingCacheWriterBuffer@@UEAAJPEAXJJ@Z
    virtual long Write(void *, long, long);
};
