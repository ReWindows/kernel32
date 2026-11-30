#pragma once
#include "../windissect_forwards.h"

// Reconstructed from kernel32.dll by Windissect. 3 member(s).
namespace FSPErrorMessages {
class CResourceModuleInfoTable {
public:
    // Category: Method | Source: PDB Internal
    // Symbol: ?Deintern@CResourceModuleInfoTable@FSPErrorMessages@@QEAAJPEBG@Z
    long Deintern(unsigned short const *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?Intern@CResourceModuleInfoTable@FSPErrorMessages@@QEAAJPEBGPEAPEBG@Z
    long Intern(unsigned short const *, unsigned short const * *);
private:
    // Category: Method | Source: PDB Internal
    // Symbol: ?Lookup@CResourceModuleInfoTable@FSPErrorMessages@@AEAAPEAUBucket@12@PEBGPEAIPEAPEAU312@@Z
    WindissectOpaque * Lookup(unsigned short const *, unsigned int *, WindissectOpaque * *);
};
} // namespace FSPErrorMessages
