#pragma once
#include "../windissect_forwards.h"

// Reconstructed from gdi32.dll by Windissect. 3 member(s).
class CUspShapingCacheWriter {
public:
    // Category: Method | Source: PDB Internal
    // Symbol: ?AllocateCacheSlot@CUspShapingCacheWriter@@UEAAJKKJPEAPEAVIShapingCacheWriterBuffer@@@Z
    virtual long AllocateCacheSlot(unsigned long, unsigned long, long, IShapingCacheWriterBuffer * *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?DeallocateCacheSlot@CUspShapingCacheWriter@@UEAAJKKPEAVIShapingCacheWriterBuffer@@@Z
    virtual long DeallocateCacheSlot(unsigned long, unsigned long, IShapingCacheWriterBuffer *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?SubmitCacheSlot@CUspShapingCacheWriter@@UEAAJKKPEAVIShapingCacheWriterBuffer@@@Z
    virtual long SubmitCacheSlot(unsigned long, unsigned long, IShapingCacheWriterBuffer *);
};
