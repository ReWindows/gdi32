#pragma once
#include "../windissect_forwards.h"

// Reconstructed from gdi32.dll by Windissect. 18 member(s).
class PROXYPORT {
public:
    // Category: Method | Source: PDB Internal
    // Symbol: ?AbortPrinter@PROXYPORT@@QEAAHPEAX0@Z
    int AbortPrinter(void *, void *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?Close@PROXYPORT@@QEAAXXZ
    void Close();
    // Category: Method | Source: PDB Internal
    // Symbol: ?DocumentEvent@PROXYPORT@@QEAAHPEAX0PEAUHDC__@@HK0K0@Z
    int DocumentEvent(void *, void *, HDC__*, int, unsigned long, void *, unsigned long, void *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?EndDocPrinter@PROXYPORT@@QEAAHPEAX0@Z
    int EndDocPrinter(void *, void *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?EndPagePrinter@PROXYPORT@@QEAAHPEAX0@Z
    int EndPagePrinter(void *, void *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?HeapAlloc@PROXYPORT@@QEAAPEAEK@Z
    unsigned char * HeapAlloc(unsigned long);
    // Category: Method | Source: PDB Internal
    // Symbol: ?HeapAllocOffset@PROXYPORT@@QEAAPEAEKPEAE@Z
    unsigned char * HeapAllocOffset(unsigned long, unsigned char *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?LoadDriver@PROXYPORT@@QEAAPEAXPEAGPEAU_PRINTER_DEFAULTSW@@PEAXH@Z
    void * LoadDriver(unsigned short *, _PRINTER_DEFAULTSW *, void *, int);
    // Category: Ctor | Source: PDB Internal
    // Symbol: ??0PROXYPORT@@QEAA@_K@Z
    PROXYPORT(uint64_t);
    // Category: Method | Source: PDB Internal
    // Symbol: ?QueryColorProfile@PROXYPORT@@QEAAHPEAX0PEAU_devicemodeW@@K0PEAK2@Z
    int QueryColorProfile(void *, void *, _devicemodeW *, unsigned long, void *, unsigned long *, unsigned long *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?ResetPrinterW@PROXYPORT@@QEAAHPEAX0PEAU_PRINTER_DEFAULTSW@@@Z
    int ResetPrinterW(void *, void *, _PRINTER_DEFAULTSW *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?SendRequest@PROXYPORT@@QEAAJPEAE0K_N@Z
    long SendRequest(unsigned char *, unsigned char *, unsigned long, bool);
    // Category: Method | Source: PDB Internal
    // Symbol: ?ServerToClientOffsetPtr@PROXYPORT@@QEAAPEAEU_OffsetPointer@@PEAE@Z
    unsigned char * ServerToClientOffsetPtr(_OffsetPointer, unsigned char *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?StartDocPrinterW@PROXYPORT@@QEAAKPEAX0KPEAE@Z
    unsigned long StartDocPrinterW(void *, void *, unsigned long, unsigned char *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?StartPagePrinter@PROXYPORT@@QEAAHPEAX0@Z
    int StartPagePrinter(void *, void *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?ThunkMemBlock@PROXYPORT@@QEAAHPEAU_OffsetPointer@@KPEAE@Z
    int ThunkMemBlock(_OffsetPointer *, unsigned long, unsigned char *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?ThunkStr@PROXYPORT@@QEAAHPEAU_OffsetPointer@@PEAE@Z
    int ThunkStr(_OffsetPointer *, unsigned char *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?UnloadDriver@PROXYPORT@@QEAAXPEAX0H@Z
    void UnloadDriver(void *, void *, int);
};
