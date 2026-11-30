#pragma once
#include "../windissect_forwards.h"

// Reconstructed from kernel32.dll by Windissect. 8 member(s).
namespace FSPErrorMessages {
class CMessageTagCache {
public:
    // Category: Method | Source: PDB Internal
    // Symbol: ?Insert@CMessageTagCache@FSPErrorMessages@@QEAAJPEAUMessageTag@2@PEBGPEAPEAX@Z
    long Insert(::FSPErrorMessages::MessageTag *, unsigned short const *, void * *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?Lookup@CMessageTagCache@FSPErrorMessages@@QEAAHPEBGPEAPEAX@Z
    int Lookup(unsigned short const *, void * *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?LookupTag@CMessageTagCache@FSPErrorMessages@@QEAAHPEBGPEAUMessageTag@2@@Z
    int LookupTag(unsigned short const *, ::FSPErrorMessages::MessageTag *);
private:
    // Category: Method | Source: PDB Internal
    // Symbol: ?Alloc@CMessageTagCache@FSPErrorMessages@@AEAAPEAX_K@Z
    void * Alloc(uint64_t);
    // Category: Method | Source: PDB Internal
    // Symbol: ?DumpTrace@CMessageTagCache@FSPErrorMessages@@AEAAXPEBDZZ
    void DumpTrace(char const *, ...);
    // Category: Method | Source: PDB Internal
    // Symbol: ?InsertNode@CMessageTagCache@FSPErrorMessages@@AEAAXKPEAUNode@12@@Z
    void InsertNode(unsigned long, WindissectOpaque *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?LookupNodeByMessageTag@CMessageTagCache@FSPErrorMessages@@AEAAPEAUNode@12@KPEAUMessageTag@2@@Z
    WindissectOpaque * LookupNodeByMessageTag(unsigned long, ::FSPErrorMessages::MessageTag *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?ReclaimMemory@CMessageTagCache@FSPErrorMessages@@AEAAHXZ
    int ReclaimMemory();
};
} // namespace FSPErrorMessages
