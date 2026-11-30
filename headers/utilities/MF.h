#pragma once
#include "../windissect_forwards.h"

// Reconstructed from gdi32.dll by Windissect. 3 member(s).
class MF {
public:
    // Category: Method | Source: PDB Internal
    // Symbol: ?bClipped@MF@@QEAAHAEAVERECTL@@@Z
    int bClipped(ERECTL &);
    // Category: Method | Source: PDB Internal
    // Symbol: ?bSetTransform@MF@@QEAAHPEAX@Z
    int bSetTransform(void *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?bValidBoundedSize@MF@@QEAAHPEAXK@Z
    int bValidBoundedSize(void *, unsigned long);
};
