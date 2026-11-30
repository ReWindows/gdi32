#pragma once
#include "../windissect_forwards.h"

// Reconstructed from gdi32.dll by Windissect. 6 member(s).
class EMFContainer {
public:
    // Category: Method | Source: PDB Internal
    // Symbol: ?Init@EMFContainer@@QEAAHPEAX_K1@Z
    int Init(void *, uint64_t, uint64_t);
    // Category: Method | Source: PDB Internal
    // Symbol: ?ObtainEOFRecordPtr@EMFContainer@@QEAAPEAUtagEMREOF@@PEAK@Z
    tagEMREOF * ObtainEOFRecordPtr(unsigned long *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?ObtainPtr@EMFContainer@@QEAAPEAXII@Z
    void * ObtainPtr(unsigned int, unsigned int);
    // Category: Method | Source: PDB Internal
    // Symbol: ?ObtainRecordPtr@EMFContainer@@QEAAPEAUtagENHMETARECORD@@I@Z
    tagENHMETARECORD * ObtainRecordPtr(unsigned int);
    // Category: Method | Source: PDB Internal
    // Symbol: ?Term@EMFContainer@@QEAAXXZ
    void Term();
private:
    // Category: Method | Source: PDB Internal
    // Symbol: ?pvMapView@EMFContainer@@AEAAPEAXPEA_KPEAI@Z
    void * pvMapView(uint64_t *, unsigned int *);
};
