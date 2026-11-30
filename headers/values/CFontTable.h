#pragma once
#include "../windissect_forwards.h"

// Reconstructed from gdi32.dll by Windissect. 2 member(s).
namespace ShapingLibraryInternal {
class CFontTable {
public:
    // Category: Ctor | Source: PDB Internal
    // Symbol: ??0CFontTable@ShapingLibraryInternal@@QEAA@PEAVIShapingFont@@PEAVIShapingClient@@K@Z
    CFontTable(IShapingFont *, IShapingClient *, unsigned long);
    // Category: Dtor | Source: PDB Internal
    // Symbol: ??1CFontTable@ShapingLibraryInternal@@QEAA@XZ
    ~CFontTable();
};
} // namespace ShapingLibraryInternal
