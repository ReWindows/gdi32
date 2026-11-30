#pragma once
#include "../windissect_forwards.h"

// Reconstructed from gdi32.dll by Windissect. 5 member(s).
class CUspShapingClient {
public:
    // Category: Method | Source: PDB Internal
    // Symbol: ?AllocMem@CUspShapingClient@@UEAAPEAXJ@Z
    virtual void * AllocMem(long);
    // Category: Method | Source: PDB Internal
    // Symbol: ?FreeMem@CUspShapingClient@@UEAAXPEAX@Z
    virtual void FreeMem(void *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetCharClassification@CUspShapingClient@@UEAAJPEBKJPEAUSHAPING_CHAR_FLAGS@@@Z
    virtual long GetCharClassification(unsigned long const *, long, SHAPING_CHAR_FLAGS *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetCharClassification@CUspShapingClient@@UEAAJPEB_WJPEAUSHAPING_CHAR_FLAGS@@@Z
    virtual long GetCharClassification(wchar_t const *, long, SHAPING_CHAR_FLAGS *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?ReallocMem@CUspShapingClient@@UEAAPEAXPEAXJ@Z
    virtual void * ReallocMem(void *, long);
};
