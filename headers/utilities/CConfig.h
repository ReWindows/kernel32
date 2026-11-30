#pragma once
#include "../windissect_forwards.h"

// Reconstructed from kernel32.dll by Windissect. 15 member(s).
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
    // Symbol: ?IsDisabled@CConfig@FSPErrorMessages@@QEAAHXZ
    int IsDisabled();
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?IsTracingEnabled@CConfig@FSPErrorMessages@@QEAAHXZ
    int IsTracingEnabled();
    // Category: Dtor | Source: PDB Internal
    // Symbol: ??1CConfig@FSPErrorMessages@@QEAA@XZ
    ~CConfig();
private:
    // Category: Method | Source: PDB Internal
    // Symbol: ?CheckTokenMembership@CConfig@FSPErrorMessages@@AEAAHPEAX0PEAH@Z
    int CheckTokenMembership(void *, void *, int *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetCurrentUserSID@CConfig@FSPErrorMessages@@AEAAHPEAU_UNICODE_STRING@@@Z
    int GetCurrentUserSID(_UNICODE_STRING *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetDisabledValueFromKey@CConfig@FSPErrorMessages@@AEAAHPEAX@Z
    int GetDisabledValueFromKey(void *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetHeapSizeFromKey@CConfig@FSPErrorMessages@@AEAAKPEAX@Z
    unsigned long GetHeapSizeFromKey(void *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?IsInteractiveUser@CConfig@FSPErrorMessages@@AEAAHXZ
    int IsInteractiveUser();
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?IsRestrictedProcess@CConfig@FSPErrorMessages@@AEAAHXZ
    int IsRestrictedProcess();
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?IsSetupInProgress@CConfig@FSPErrorMessages@@AEAAHXZ
    int IsSetupInProgress();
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
