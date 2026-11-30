#pragma once
#include "../windissect_forwards.h"

// Reconstructed from kernel32.dll by Windissect. 12 member(s).
namespace FSPErrorMessages {
class CMessageMapper {
public:
    // Category: Method | Source: PDB Internal
    // Symbol: ?NotifyLoadStringResource@CMessageMapper@FSPErrorMessages@@QEAAJPEAUHINSTANCE__@@IPEBGKPEAPEAX@Z
    long NotifyLoadStringResource(HINSTANCE__*, unsigned int, unsigned short const *, unsigned long, void * *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?NotifyUseStringResource@CMessageMapper@FSPErrorMessages@@QEAAJPEAUtagWerStringResourceData@@@Z
    long NotifyUseStringResource(tagWerStringResourceData *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?Reset@CMessageMapper@FSPErrorMessages@@QEAAXXZ
    void Reset();
private:
    // Category: Method | Source: PDB Internal
    // Symbol: ?DumpTrace@CMessageMapper@FSPErrorMessages@@AEAAXPEBDZZ
    void DumpTrace(char const *, ...);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetModuleFileNameFromHandleNoLock@CMessageMapper@FSPErrorMessages@@AEAAJPEAUHINSTANCE__@@PEAGK@Z
    long GetModuleFileNameFromHandleNoLock(HINSTANCE__*, unsigned short *, unsigned long);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetModuleVersionFromFileNameNoLock@CMessageMapper@FSPErrorMessages@@AEAAJPEBGPEAK1@Z
    long GetModuleVersionFromFileNameNoLock(unsigned short const *, unsigned long *, unsigned long *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?LazyInitialize@CMessageMapper@FSPErrorMessages@@AEAAJXZ
    long LazyInitialize();
    // Category: Method | Source: PDB Internal
    // Symbol: ?PopulateModuleInformation@CMessageMapper@FSPErrorMessages@@AEAAJPEBGKPEAUtagWerpMessageId@@@Z
    long PopulateModuleInformation(unsigned short const *, unsigned long, tagWerpMessageId *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?ReportMessage@CMessageMapper@FSPErrorMessages@@AEAAJPEAUtagWerpMessageId@@KPEBG@Z
    long ReportMessage(tagWerpMessageId *, unsigned long, unsigned short const *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?ReportMessageFromStringId@CMessageMapper@FSPErrorMessages@@AEAAJPEAUHINSTANCE__@@IK@Z
    long ReportMessageFromStringId(HINSTANCE__*, unsigned int, unsigned long);
    // Category: Method | Source: PDB Internal
    // Symbol: ?ReportMessageFromText@CMessageMapper@FSPErrorMessages@@AEAAJPEBGK@Z
    long ReportMessageFromText(unsigned short const *, unsigned long);
    // Category: Method | Source: PDB Internal
    // Symbol: ?ReportMessageText@CMessageMapper@FSPErrorMessages@@AEAAJPEBGK@Z
    long ReportMessageText(unsigned short const *, unsigned long);
};
} // namespace FSPErrorMessages
