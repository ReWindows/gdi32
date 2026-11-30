#pragma once
#include "../windissect_forwards.h"

// Reconstructed from gdi32.dll by Windissect. 4 member(s).
class CStackAllocator {
public:
    // Category: Method | Source: PDB Internal
    // Symbol: ?Alloc@CStackAllocator@@QEAAPEAXK@Z
    void * Alloc(unsigned long);
    // Category: Method | Source: PDB Internal
    // Symbol: ?Free@CStackAllocator@@QEAAHPEAX@Z
    int Free(void *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetSize@CStackAllocator@@QEAAHPEAXPEAK@Z
    int GetSize(void *, unsigned long *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?Realloc@CStackAllocator@@QEAAPEAXPEAXK@Z
    void * Realloc(void *, unsigned long);
};
