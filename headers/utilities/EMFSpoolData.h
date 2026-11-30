#pragma once
#include "../windissect_forwards.h"

// Reconstructed from gdi32.dll by Windissect. 14 member(s).
class EMFSpoolData {
public:
    // Category: Method | Source: PDB Internal
    // Symbol: ?AddFontExtRecord@EMFSpoolData@@QEAAHKK@Z
    int AddFontExtRecord(unsigned long, unsigned long);
    // Category: Method | Source: PDB Internal
    // Symbol: ?Cleanup@EMFSpoolData@@QEAAXXZ
    void Cleanup();
    // Category: Method | Source: PDB Internal
    // Symbol: ?CompleteEMFData@EMFSpoolData@@QEAAHKPEAPEAXPEA_K@Z
    int CompleteEMFData(unsigned long, void * *, uint64_t *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?FlushPage@EMFSpoolData@@QEAAHK@Z
    int FlushPage(unsigned long);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetEMFData@EMFSpoolData@@QEAAHPEAVMDC@@@Z
    int GetEMFData(MDC *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?Init@EMFSpoolData@@QEAAHPEAXH@Z
    int Init(void *, int);
    // Category: Method | Source: PDB Internal
    // Symbol: ?MapFile@EMFSpoolData@@QEAAHXZ
    int MapFile();
    // Category: Method | Source: PDB Internal
    // Symbol: ?ResizeCurrentBuffer@EMFSpoolData@@QEAAHK@Z
    int ResizeCurrentBuffer(unsigned long);
    // Category: Method | Source: PDB Internal
    // Symbol: ?UnmapFile@EMFSpoolData@@QEAAXH@Z
    void UnmapFile(int);
    // Category: Method | Source: PDB Internal
    // Symbol: ?WriteData@EMFSpoolData@@QEAAHPEAXK@Z
    int WriteData(void *, unsigned long);
private:
    // Category: Method | Source: PDB Internal
    // Symbol: ?FlushFontExtRecords@EMFSpoolData@@AEAAHXZ
    int FlushFontExtRecords();
    // Category: Method | Source: PDB Internal
    // Symbol: ?FlushTempBuffer@EMFSpoolData@@AEAAHPEAU_TempSpoolBuf@@@Z
    int FlushTempBuffer(_TempSpoolBuf *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?FreeTempBuffers@EMFSpoolData@@AEAAXH@Z
    void FreeTempBuffers(int);
    // Category: Method | Source: PDB Internal
    // Symbol: ?WriteTempData@EMFSpoolData@@AEAAHPEAPEAU_TempSpoolBuf@@PEAXK@Z
    int WriteTempData(_TempSpoolBuf * *, void *, unsigned long);
};
