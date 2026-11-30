#pragma once
#include "../windissect_forwards.h"

// Reconstructed from kernel32.dll by Windissect. 7 member(s).
namespace FSPErrorMessages {
class CMessageHashVectorBuilder {
public:
    // Category: Method | Source: PDB Internal
    // Symbol: ?Construct@CMessageHashVectorBuilder@FSPErrorMessages@@QEAAHPEBGKPEAVCMessageHashVector@2@@Z
    int Construct(unsigned short const *, unsigned long, ::FSPErrorMessages::CMessageHashVector *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetCombinedIndexHash@CMessageHashVectorBuilder@FSPErrorMessages@@QEAAKPEBG@Z
    unsigned long GetCombinedIndexHash(unsigned short const *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetEndIndexHash@CMessageHashVectorBuilder@FSPErrorMessages@@QEAAKPEBG@Z
    unsigned long GetEndIndexHash(unsigned short const *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetStartIndexHash@CMessageHashVectorBuilder@FSPErrorMessages@@QEAAKPEBG@Z
    unsigned long GetStartIndexHash(unsigned short const *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?NormalizeString@CMessageHashVectorBuilder@FSPErrorMessages@@QEAAKPEBGPEAGK@Z
    unsigned long NormalizeString(unsigned short const *, unsigned short *, unsigned long);
private:
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetFormatStringLength@CMessageHashVectorBuilder@FSPErrorMessages@@AEAAIPEBG@Z
    unsigned int GetFormatStringLength(unsigned short const *);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetPrintfFormatStringLength@CMessageHashVectorBuilder@FSPErrorMessages@@AEAAIPEBG@Z
    unsigned int GetPrintfFormatStringLength(unsigned short const *);
};
} // namespace FSPErrorMessages
