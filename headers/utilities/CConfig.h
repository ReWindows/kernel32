#pragma once
#include "../windissect_forwards.h"

// Reconstructed from kernel32.dll by Windissect. 9 member(s).
namespace FSPErrorMessages {
class CConfig {
public:
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetAppName@CConfig@FSPErrorMessages@@QEAAXPEAG@Z
    void GetAppName(unsigned short *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetHeapSize@CConfig@FSPErrorMessages@@QEAAKXZ
    unsigned long GetHeapSize();
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?IsTracingEnabled@CConfig@FSPErrorMessages@@QEAAHXZ
    int IsTracingEnabled();
    // Category: Dtor | Source: PDB Internal
    // Symbol: ??1CConfig@FSPErrorMessages@@QEAA@XZ
    ~CConfig();
private:
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetCurrentUserSID@CConfig@FSPErrorMessages@@AEAAHPEAU_UNICODE_STRING@@@Z
    int GetCurrentUserSID(_UNICODE_STRING *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetHeapSizeFromKey@CConfig@FSPErrorMessages@@AEAAKPEAX@Z
    unsigned long GetHeapSizeFromKey(void *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?IsTracedProcess@CConfig@FSPErrorMessages@@AEAAHXZ
    int IsTracedProcess();
    // Category: Method | Source: PDB Internal
    // Symbol: ?OpenMachineKey@CConfig@FSPErrorMessages@@AEAAHXZ
    int OpenMachineKey();
    // Category: Method | Source: PDB Internal
    // Symbol: ?OpenPerUserKey@CConfig@FSPErrorMessages@@AEAAHXZ
    int OpenPerUserKey();
};
} // namespace FSPErrorMessages
