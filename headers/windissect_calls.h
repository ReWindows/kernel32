// Windissect exact-build RVA call helpers. DO NOT EDIT.
// Configure set_resolver() with a loader that validates the expected build.
#pragma once
#include <cstddef>
#include <cstdint>
#include <cstdlib>

#if defined(_M_IX86) || defined(__i386__)
#error "Windissect typed direct calls currently require the Windows x64 ABI"
#endif

namespace windissect_calls {
using ResolveRva = const void* (*)(std::uint32_t);
#if defined(_WIN32)
extern "C" __declspec(dllimport) void* __stdcall GetModuleHandleW(const wchar_t*);
[[nodiscard]] inline const void* default_resolver(std::uint32_t rva) {
static constexpr wchar_t module_name[13] = {0x006B, 0x0065, 0x0072, 0x006E, 0x0065, 0x006C, 0x0033, 0x0032, 0x002E, 0x0064, 0x006C, 0x006C, 0x0000};
const auto base = static_cast<const std::uint8_t*>(GetModuleHandleW(module_name));
if (base == nullptr) return nullptr;
const auto pe = *reinterpret_cast<const std::uint32_t*>(base + 0x3c);
const auto live_timestamp = *reinterpret_cast<const std::uint32_t*>(base + pe + 8);
const auto image_size = *reinterpret_cast<const std::uint32_t*>(base + pe + 80);
if (live_timestamp != 1692809108U || rva >= image_size) return nullptr;
return base + rva;
}
inline ResolveRva resolver = nullptr; // Explicit identity/lifetime-validating resolver required.
#else
inline ResolveRva resolver = nullptr;
#endif
inline void set_resolver(ResolveRva value) noexcept { resolver = value; }
[[nodiscard]] inline const void* require(std::uint32_t rva) {
if (resolver == nullptr) std::abort();
const void* address = resolver(rva);
if (address == nullptr) std::abort();
return address;
}
namespace windissect_calls { inline constexpr const char* expected_binary_sha256 = "4ac0cef042ec31bbd52424cc8e78af88fa67707b0c2bf6b0847d44ddf48a0e16"; }

// RVA 0x13360; ?Reset@CMessageMapper@FSPErrorMessages@@QEAAXXZ; PDB internal.
inline void CMessageMapper_Reset(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x13360U)));
    target(self);
}

// RVA 0x13388; ?NotifyLoadStringResource@CMessageMapper@FSPErrorMessages@@QEAAJPEAUHINSTANCE__@@IPEBGKPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CMessageMapper_NotifyLoadStringResource(void* self, void* p0, std::uint32_t p1, const void* p2, std::uint32_t p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, const void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x13388U)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0x16EF4; ?Init@COMPAT_CACHE_AUTO_EXE@@QEAAJPEBGPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t COMPAT_CACHE_AUTO_EXE_Init(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x16EF4U)));
    return target(self, p0, p1);
}

// RVA 0x1AB8C; ?WerpValidatePebHeader@@YAJPEAU_WER_PEB_HEADER_BLOCK@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_WerpValidatePebHeader(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1AB8CU)));
    return target(p0);
}

// RVA 0x1ABD0; ?WerpInitPEBStore@@YAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_WerpInitPEBStore() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1ABD0U)));
    return target();
}

// RVA 0x1ACF4; ?WerpAcquirePebLock@@YAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_WerpAcquirePebLock() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1ACF4U)));
    return target();
}

// RVA 0x1AD4C; ?WerpCurrentPeb@@YAPEAU_PEB@@XZ; PDB internal.
[[nodiscard]] inline void* global_WerpCurrentPeb() {
    using Fn = void* (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1AD4CU)));
    return target();
}

// RVA 0x1AD90; ?WerpHeapCreate@@YAJPEAU_WER_HEAP_MAIN_HEADER@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_WerpHeapCreate(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1AD90U)));
    return target(p0);
}

// RVA 0x1F720; ?get_FirstDayInThisMonth@YearMonthCalendar@Calendars@Globalization@Windows@@UEBAHXZ; PE export.
[[nodiscard]] inline std::int32_t YearMonthCalendar_get_FirstDayInThisMonth(const void* self) {
    using Fn = std::int32_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1F720U)));
    return target(self);
}

// RVA 0x1F720; ?get_FirstEra@YearMonthCalendar@Calendars@Globalization@Windows@@UEBAHXZ; PE export.
[[nodiscard]] inline std::int32_t YearMonthCalendar_get_FirstEra(const void* self) {
    using Fn = std::int32_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1F720U)));
    return target(self);
}

// RVA 0x1F720; ?get_FirstMonthInThisYear@YearMonthCalendar@Calendars@Globalization@Windows@@UEBAHXZ; PE export.
[[nodiscard]] inline std::int32_t YearMonthCalendar_get_FirstMonthInThisYear(const void* self) {
    using Fn = std::int32_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1F720U)));
    return target(self);
}

// RVA 0x1F720; ?get_FirstYearInThisEra@YearMonthCalendar@Calendars@Globalization@Windows@@UEBAHXZ; PE export.
[[nodiscard]] inline std::int32_t YearMonthCalendar_get_FirstYearInThisEra(const void* self) {
    using Fn = std::int32_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1F720U)));
    return target(self);
}

// RVA 0x1F720; ?get_NumberOfEras@YearMonthCalendar@Calendars@Globalization@Windows@@UEBAHXZ; PE export.
[[nodiscard]] inline std::int32_t YearMonthCalendar_get_NumberOfEras(const void* self) {
    using Fn = std::int32_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1F720U)));
    return target(self);
}

// RVA 0x1F770; ?get_NumberOfYearsInThisEra@PersianCalendar@Calendars@Globalization@Windows@@UEBAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t PersianCalendar_get_NumberOfYearsInThisEra(const void* self) {
    using Fn = std::int32_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1F770U)));
    return target(self);
}

// RVA 0x1F780; ?IsLeapYear@YearMonthCalendar@Calendars@Globalization@Windows@@MEBA_NH@Z; PDB internal.
[[nodiscard]] inline bool YearMonthCalendar_IsLeapYear(const void* self, std::int32_t p0) {
    using Fn = bool (*)(const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1F780U)));
    return target(self, p0);
}

// RVA 0x1F790; ?get_Day@YearMonthCalendar@Calendars@Globalization@Windows@@UEBAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t YearMonthCalendar_get_Day(const void* self) {
    using Fn = std::int32_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1F790U)));
    return target(self);
}

// RVA 0x1F7A0; ?get_Month@YearMonthCalendar@Calendars@Globalization@Windows@@UEBAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t YearMonthCalendar_get_Month(const void* self) {
    using Fn = std::int32_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1F7A0U)));
    return target(self);
}

// RVA 0x1F7B0; ?get_Year@YearMonthCalendar@Calendars@Globalization@Windows@@UEBAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t YearMonthCalendar_get_Year(const void* self) {
    using Fn = std::int32_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1F7B0U)));
    return target(self);
}

// RVA 0x1F7C0; ?get_Era@YearMonthCalendar@Calendars@Globalization@Windows@@UEBAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t YearMonthCalendar_get_Era(const void* self) {
    using Fn = std::int32_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1F7C0U)));
    return target(self);
}

// RVA 0x1FB64; ?WerpCheckOkToRegister@@YAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_WerpCheckOkToRegister() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1FB64U)));
    return target();
}

// RVA 0x3E664; ??$PEWriteResource@U_IMAGE_NT_HEADERS64@@@@YAJHHKPEAU_UPDATEDATA@@PEAU_IMAGE_NT_HEADERS64@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_PEWriteResource_struct__IMAGE_NT_HEADERS64(std::int32_t p0, std::int32_t p1, std::uint32_t p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(std::int32_t, std::int32_t, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3E664U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x3FE04; ??$PEWriteResource@U_IMAGE_NT_HEADERS@@@@YAJHHKPEAU_UPDATEDATA@@PEAU_IMAGE_NT_HEADERS@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_PEWriteResource_struct__IMAGE_NT_HEADERS(std::int32_t p0, std::int32_t p1, std::uint32_t p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(std::int32_t, std::int32_t, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3FE04U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x415C8; ??$PatchDebug@U_IMAGE_NT_HEADERS64@@@@YAJHHPEAU_IMAGE_SECTION_HEADER@@000PEAU_IMAGE_NT_HEADERS64@@1KPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_PatchDebug_struct__IMAGE_NT_HEADERS64(std::int32_t p0, std::int32_t p1, void* p2, void* p3, void* p4, void* p5, void* p6, void* p7, std::uint32_t p8, void* p9) {
    using Fn = std::int32_t (*)(std::int32_t, std::int32_t, void*, void*, void*, void*, void*, void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x415C8U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9);
}

// RVA 0x41830; ??$PatchDebug@U_IMAGE_NT_HEADERS@@@@YAJHHPEAU_IMAGE_SECTION_HEADER@@000PEAU_IMAGE_NT_HEADERS@@1KPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_PatchDebug_struct__IMAGE_NT_HEADERS(std::int32_t p0, std::int32_t p1, void* p2, void* p3, void* p4, void* p5, void* p6, void* p7, std::uint32_t p8, void* p9) {
    using Fn = std::int32_t (*)(std::int32_t, std::int32_t, void*, void*, void*, void*, void*, void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x41830U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9);
}

// RVA 0x41A98; ??$PatchRVAs@U_IMAGE_NT_HEADERS64@@@@YAJHHPEAU_IMAGE_SECTION_HEADER@@KPEAU_IMAGE_NT_HEADERS64@@K@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_PatchRVAs_struct__IMAGE_NT_HEADERS64(std::int32_t p0, std::int32_t p1, void* p2, std::uint32_t p3, void* p4, std::uint32_t p5) {
    using Fn = std::int32_t (*)(std::int32_t, std::int32_t, void*, std::uint32_t, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x41A98U)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0x41C78; ??$PatchRVAs@U_IMAGE_NT_HEADERS@@@@YAJHHPEAU_IMAGE_SECTION_HEADER@@KPEAU_IMAGE_NT_HEADERS@@K@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_PatchRVAs_struct__IMAGE_NT_HEADERS(std::int32_t p0, std::int32_t p1, void* p2, std::uint32_t p3, void* p4, std::uint32_t p5) {
    using Fn = std::int32_t (*)(std::int32_t, std::int32_t, void*, std::uint32_t, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x41C78U)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0x41E54; ?AddResource@@YAJPEAUMY_STRING@@0GPEAU_UPDATEDATA@@PEAX2K@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_AddResource(void* p0, void* p1, std::uint16_t p2, void* p3, void* p4, void* p5, std::uint32_t p6) {
    using Fn = std::int32_t (*)(void*, void*, std::uint16_t, void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x41E54U)));
    return target(p0, p1, p2, p3, p4, p5, p6);
}

// RVA 0x42494; ?AddStringOrID@@YAPEAUMY_STRING@@PEBGPEAU_UPDATEDATA@@@Z; PDB internal.
[[nodiscard]] inline void* global_AddStringOrID(const void* p0, void* p1) {
    using Fn = void* (*)(const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x42494U)));
    return target(p0, p1);
}

// RVA 0x42674; ?AssignResourceToSection@@YAKPEAPEAU_RESNAME@@KKJPEAJ@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_AssignResourceToSection(void* p0, std::uint32_t p1, std::uint32_t p2, std::int32_t p3, void* p4) {
    using Fn = std::uint32_t (*)(void*, std::uint32_t, std::uint32_t, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x42674U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x426AC; ?DeleteResourceFromList@@YAHPEAU_UPDATEDATA@@PEAXPEAU_RESTYPE@@PEAU_RESNAME@@HHH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_DeleteResourceFromList(void* p0, void* p1, void* p2, void* p3, std::int32_t p4, std::int32_t p5, std::int32_t p6) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, std::int32_t, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x426ACU)));
    return target(p0, p1, p2, p3, p4, p5, p6);
}

// RVA 0x42A90; ?FindSection@@YAPEAU_IMAGE_SECTION_HEADER@@PEAU1@0PEAD@Z; PDB internal.
[[nodiscard]] inline void* global_FindSection(void* p0, void* p1, void* p2) {
    using Fn = void* (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x42A90U)));
    return target(p0, p1, p2);
}

// RVA 0x42AD0; ?FreeData@@YAXPEAU_UPDATEDATA@@@Z; PDB internal.
inline void global_FreeData(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x42AD0U)));
    target(p0);
}

// RVA 0x42BD4; ?FreeOne@@YAXPEAU_RESNAME@@@Z; PDB internal.
inline void global_FreeOne(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x42BD4U)));
    target(p0);
}

// RVA 0x42C64; ?FreeStrings@@YAXPEAU_UPDATEDATA@@@Z; PDB internal.
inline void global_FreeStrings(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x42C64U)));
    target(p0);
}

// RVA 0x42CCC; ?InsertResourceIntoLangList@@YAHPEAU_UPDATEDATA@@PEAUMY_STRING@@1PEAU_RESTYPE@@PEAU_RESNAME@@HHHPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_InsertResourceIntoLangList(void* p0, void* p1, void* p2, void* p3, void* p4, std::int32_t p5, std::int32_t p6, std::int32_t p7, void* p8) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, void*, std::int32_t, std::int32_t, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x42CCCU)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8);
}

// RVA 0x42E5C; ?InternalUpdateRCManifest@@YAHPEAU_RC_CONFIG@@K0PEBGHH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_InternalUpdateRCManifest(void* p0, std::uint32_t p1, void* p2, const void* p3, std::int32_t p4, std::int32_t p5) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*, const void*, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x42E5CU)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0x4316C; ?IsResUpdateAllowable@@YAHPEAU_UPDATEDATA@@PEBGG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_IsResUpdateAllowable(void* p0, const void* p1, std::uint16_t p2) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4316CU)));
    return target(p0, p1, p2);
}

// RVA 0x432FC; ?MuCopy@@YAHHHK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_MuCopy(std::int32_t p0, std::int32_t p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(std::int32_t, std::int32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x432FCU)));
    return target(p0, p1, p2);
}

// RVA 0x433DC; ?PEWriteResFile@@YAJHHKPEAU_UPDATEDATA@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_PEWriteResFile(std::int32_t p0, std::int32_t p1, std::uint32_t p2, void* p3) {
    using Fn = std::int32_t (*)(std::int32_t, std::int32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x433DCU)));
    return target(p0, p1, p2, p3);
}

// RVA 0x434A8; ?UpdateRCManifest@@YAHPEAXPEBGH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_UpdateRCManifest(void* p0, const void* p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x434A8U)));
    return target(p0, p1, p2);
}

// RVA 0x436AC; ?UpdateRCManifestID@@YAHPEAKK0KPEBGH0@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_UpdateRCManifestID(void* p0, std::uint32_t p1, void* p2, std::uint32_t p3, const void* p4, std::int32_t p5, void* p6) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*, std::uint32_t, const void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x436ACU)));
    return target(p0, p1, p2, p3, p4, p5, p6);
}

// RVA 0x437C0; ?UpdateRCManifestName@@YAHPEAGJPEBGJ1HPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_UpdateRCManifestName(void* p0, std::int32_t p1, const void* p2, std::int32_t p3, const void* p4, std::int32_t p5, void* p6) {
    using Fn = std::int32_t (*)(void*, std::int32_t, const void*, std::int32_t, const void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x437C0U)));
    return target(p0, p1, p2, p3, p4, p5, p6);
}

// RVA 0x43AF8; ?WriteResFile@@YAJPEAXPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_WriteResFile(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x43AF8U)));
    return target(p0, p1);
}

// RVA 0x43C78; ?WriteResSection@@YAPEAU_RESNAME@@PEAU_UPDATEDATA@@HKKPEAU1@@Z; PDB internal.
[[nodiscard]] inline void* global_WriteResSection(void* p0, std::int32_t p1, std::uint32_t p2, std::uint32_t p3, void* p4) {
    using Fn = void* (*)(void*, std::int32_t, std::uint32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x43C78U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x4A940; ?AddMonths@PersianCalendar@Calendars@Globalization@Windows@@UEAAXH@Z; PDB internal.
inline void PersianCalendar_AddMonths(void* self, std::int32_t p0) {
    using Fn = void (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4A940U)));
    target(self, p0);
}

// RVA 0x4AA10; ?AddYears@PersianCalendar@Calendars@Globalization@Windows@@UEAAXH@Z; PDB internal.
inline void PersianCalendar_AddYears(void* self, std::int32_t p0) {
    using Fn = void (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4AA10U)));
    target(self, p0);
}

// RVA 0x4AA7C; ?AdjustDate@PersianCalendar@Calendars@Globalization@Windows@@AEAAHHHH@Z; PDB internal.
[[nodiscard]] inline std::int32_t PersianCalendar_AdjustDate(void* self, std::int32_t p0, std::int32_t p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, std::int32_t, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4AA7CU)));
    return target(self, p0, p1, p2);
}

// RVA 0x4AAD0; ?AdjustDate@PersianCalendar@Calendars@Globalization@Windows@@UEAAXXZ; PDB internal.
inline void PersianCalendar_AdjustDate_2(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4AAD0U)));
    target(self);
}

// RVA 0x4AB08; ?AdjustMonth@PersianCalendar@Calendars@Globalization@Windows@@AEAAHHH@Z; PDB internal.
[[nodiscard]] inline std::int32_t PersianCalendar_AdjustMonth(void* self, std::int32_t p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4AB08U)));
    return target(self, p0, p1);
}

// RVA 0x4ABA0; ?GetCalDateTime@PersianCalendar@Calendars@Globalization@Windows@@QEAA_NPEAUCALDATETIME@@@Z; PDB internal.
[[nodiscard]] inline bool PersianCalendar_GetCalDateTime(void* self, void* p0) {
    using Fn = bool (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4ABA0U)));
    return target(self, p0);
}

// RVA 0x4ABE4; ?GetDaysInMonth@PersianCalendar@Calendars@Globalization@Windows@@AEBAHHH@Z; PDB internal.
[[nodiscard]] inline std::int32_t PersianCalendar_GetDaysInMonth(const void* self, std::int32_t p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(const void*, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4ABE4U)));
    return target(self, p0, p1);
}

// RVA 0x4AC30; ?IsLeapYear@PersianCalendar@Calendars@Globalization@Windows@@EEBA_NH@Z; PDB internal.
[[nodiscard]] inline bool PersianCalendar_IsLeapYear(const void* self, std::int32_t p0) {
    using Fn = bool (*)(const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4AC30U)));
    return target(self, p0);
}

// RVA 0x4AC80; ?IsValidDay@PersianCalendar@Calendars@Globalization@Windows@@UEBA_NHHHH@Z; PDB internal.
[[nodiscard]] inline bool PersianCalendar_IsValidDay(const void* self, std::int32_t p0, std::int32_t p1, std::int32_t p2, std::int32_t p3) {
    using Fn = bool (*)(const void*, std::int32_t, std::int32_t, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4AC80U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x4ACF0; ?IsValidEra@PersianCalendar@Calendars@Globalization@Windows@@UEBA_NH@Z; PDB internal.
[[nodiscard]] inline bool PersianCalendar_IsValidEra(const void* self, std::int32_t p0) {
    using Fn = bool (*)(const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4ACF0U)));
    return target(self, p0);
}

// RVA 0x4AD00; ?IsValidMonth@PersianCalendar@Calendars@Globalization@Windows@@UEBA_NHHH@Z; PDB internal.
[[nodiscard]] inline bool PersianCalendar_IsValidMonth(const void* self, std::int32_t p0, std::int32_t p1, std::int32_t p2) {
    using Fn = bool (*)(const void*, std::int32_t, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4AD00U)));
    return target(self, p0, p1, p2);
}

// RVA 0x4AD50; ?IsValidYear@PersianCalendar@Calendars@Globalization@Windows@@UEBA_NHH@Z; PDB internal.
[[nodiscard]] inline bool PersianCalendar_IsValidYear(const void* self, std::int32_t p0, std::int32_t p1) {
    using Fn = bool (*)(const void*, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4AD50U)));
    return target(self, p0, p1);
}

// RVA 0x4B010; ?get_NumberOfDaysInThisMonth@PersianCalendar@Calendars@Globalization@Windows@@UEBAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t PersianCalendar_get_NumberOfDaysInThisMonth(const void* self) {
    using Fn = std::int32_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4B010U)));
    return target(self);
}

// RVA 0x4B060; ?get_NumberOfMonthsInThisYear@PersianCalendar@Calendars@Globalization@Windows@@UEBAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t PersianCalendar_get_NumberOfMonthsInThisYear(const void* self) {
    using Fn = std::int32_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4B060U)));
    return target(self);
}

// RVA 0x4C23C; ??$DivideAndFloor@H@Calendars@Globalization@Windows@@YAHHH@Z; PDB internal.
[[nodiscard]] inline std::int32_t Calendars_DivideAndFloor_int(void* self, std::int32_t p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4C23CU)));
    return target(self, p0, p1);
}

// RVA 0x4C280; ??$PolynomialSum@PEBNN@CalendricalCalculations@Calendars@Globalization@Windows@@YANPEBN0N@Z; PDB internal.
[[nodiscard]] inline double CalendricalCalculations_PolynomialSum_double_const____double(void* self, const void* p0, const void* p1, double p2) {
    using Fn = double (*)(void*, const void*, const void*, double);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4C280U)));
    return target(self, p0, p1, p2);
}

// RVA 0x4C2D8; ??$is_negative@N@@YA_NN@Z; PDB internal.
[[nodiscard]] inline bool global_is_negative_double(double p0) {
    using Fn = bool (*)(double);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4C2D8U)));
    return target(p0);
}

// RVA 0x4C364; ?CenturiesFrom1900@MomentInDynamicalTime@CalendricalCalculations@Calendars@Globalization@Windows@@CANH@Z; PDB internal.
[[nodiscard]] inline double MomentInDynamicalTime_CenturiesFrom1900(std::int32_t p0) {
    using Fn = double (*)(std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4C364U)));
    return target(p0);
}

// RVA 0x4C470; ?DefaultEphemerisCorrection@MomentInDynamicalTime@CalendricalCalculations@Calendars@Globalization@Windows@@CANH@Z; PDB internal.
[[nodiscard]] inline double MomentInDynamicalTime_DefaultEphemerisCorrection(std::int32_t p0) {
    using Fn = double (*)(std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4C470U)));
    return target(p0);
}

// RVA 0x4C4E0; ?EphemerisCorrection1620to1699@MomentInDynamicalTime@CalendricalCalculations@Calendars@Globalization@Windows@@CANH@Z; PDB internal.
[[nodiscard]] inline double MomentInDynamicalTime_EphemerisCorrection1620to1699(std::int32_t p0) {
    using Fn = double (*)(std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4C4E0U)));
    return target(p0);
}

// RVA 0x4C550; ?EphemerisCorrection1700to1799@MomentInDynamicalTime@CalendricalCalculations@Calendars@Globalization@Windows@@CANH@Z; PDB internal.
[[nodiscard]] inline double MomentInDynamicalTime_EphemerisCorrection1700to1799(std::int32_t p0) {
    using Fn = double (*)(std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4C550U)));
    return target(p0);
}

// RVA 0x4C5C0; ?EphemerisCorrection1800to1899@MomentInDynamicalTime@CalendricalCalculations@Calendars@Globalization@Windows@@CANH@Z; PDB internal.
[[nodiscard]] inline double MomentInDynamicalTime_EphemerisCorrection1800to1899(std::int32_t p0) {
    using Fn = double (*)(std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4C5C0U)));
    return target(p0);
}

// RVA 0x4C660; ?EphemerisCorrection1900to1987@MomentInDynamicalTime@CalendricalCalculations@Calendars@Globalization@Windows@@CANH@Z; PDB internal.
[[nodiscard]] inline double MomentInDynamicalTime_EphemerisCorrection1900to1987(std::int32_t p0) {
    using Fn = double (*)(std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4C660U)));
    return target(p0);
}

// RVA 0x4C6D0; ?EphemerisCorrection1988to2019@MomentInDynamicalTime@CalendricalCalculations@Calendars@Globalization@Windows@@CANH@Z; PDB internal.
[[nodiscard]] inline double MomentInDynamicalTime_EphemerisCorrection1988to2019(std::int32_t p0) {
    using Fn = double (*)(std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4C6D0U)));
    return target(p0);
}

// RVA 0x4C6E8; ?EphemerisCorrection@MomentInDynamicalTime@CalendricalCalculations@Calendars@Globalization@Windows@@CANN@Z; PDB internal.
[[nodiscard]] inline double MomentInDynamicalTime_EphemerisCorrection(double p0) {
    using Fn = double (*)(double);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4C6E8U)));
    return target(p0);
}

// RVA 0x4C7B8; ?EquationOfTime@MomentInApparentTime@CalendricalCalculations@Calendars@Globalization@Windows@@CANN@Z; PDB internal.
[[nodiscard]] inline double MomentInApparentTime_EquationOfTime(double p0) {
    using Fn = double (*)(double);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4C7B8U)));
    return target(p0);
}

// RVA 0x4CB64; ?GetGregorianYear@MomentInDynamicalTime@CalendricalCalculations@Calendars@Globalization@Windows@@CAHN@Z; PDB internal.
[[nodiscard]] inline std::int32_t MomentInDynamicalTime_GetGregorianYear(double p0) {
    using Fn = std::int32_t (*)(double);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4CB64U)));
    return target(p0);
}

// RVA 0x4CC50; ?JulianCenturies@CalendricalCalculations@Calendars@Globalization@Windows@@YANN@Z; PDB internal.
[[nodiscard]] inline double CalendricalCalculations_JulianCenturies(void* self, double p0) {
    using Fn = double (*)(void*, double);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4CC50U)));
    return target(self, p0);
}

// RVA 0x4CCD8; ?NormalizeLongitude@Longitude@CalendricalCalculations@Calendars@Globalization@Windows@@CANN@Z; PDB internal.
[[nodiscard]] inline double Longitude_NormalizeLongitude(double p0) {
    using Fn = double (*)(double);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4CCD8U)));
    return target(p0);
}

// RVA 0x4CD1C; ?Nutation@SolarLongitude@CalendricalCalculations@Calendars@Globalization@Windows@@CANN@Z; PDB internal.
[[nodiscard]] inline double SolarLongitude_Nutation(double p0) {
    using Fn = double (*)(double);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4CD1CU)));
    return target(p0);
}

// RVA 0x4CE8C; ?SumLongSequenceOfPeriodicTerms@SolarLongitude@CalendricalCalculations@Calendars@Globalization@Windows@@CANN@Z; PDB internal.
[[nodiscard]] inline double SolarLongitude_SumLongSequenceOfPeriodicTerms(double p0) {
    using Fn = double (*)(double);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4CE8CU)));
    return target(p0);
}

// RVA 0x4D804; ?MonthFromOrdinalDay@PersianCalendar@Calendars@Globalization@Windows@@CAHH@Z; PDB internal.
[[nodiscard]] inline std::int32_t PersianCalendar_MonthFromOrdinalDay(std::int32_t p0) {
    using Fn = std::int32_t (*)(std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4D804U)));
    return target(p0);
}

// RVA 0x4D850; ?AddDays@YearMonthCalendar@Calendars@Globalization@Windows@@UEAAXH@Z; PDB internal.
inline void YearMonthCalendar_AddDays(void* self, std::int32_t p0) {
    using Fn = void (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4D850U)));
    target(self, p0);
}

// RVA 0x4D8A0; ?AddEras@YearMonthCalendar@Calendars@Globalization@Windows@@UEAAXH@Z; PDB internal.
inline void YearMonthCalendar_AddEras(void* self, std::int32_t p0) {
    using Fn = void (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4D8A0U)));
    target(self, p0);
}

// RVA 0x4D950; ?IsValidEra@YearMonthCalendar@Calendars@Globalization@Windows@@MEBA_NH@Z; PDB internal.
[[nodiscard]] inline bool YearMonthCalendar_IsValidEra(const void* self, std::int32_t p0) {
    using Fn = bool (*)(const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4D950U)));
    return target(self, p0);
}

// RVA 0x4D960; ?get_LastDayInThisMonth@YearMonthCalendar@Calendars@Globalization@Windows@@UEBAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t YearMonthCalendar_get_LastDayInThisMonth(const void* self) {
    using Fn = std::int32_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4D960U)));
    return target(self);
}

// RVA 0x4D9A0; ?get_LastEra@YearMonthCalendar@Calendars@Globalization@Windows@@UEBAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t YearMonthCalendar_get_LastEra(const void* self) {
    using Fn = std::int32_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4D9A0U)));
    return target(self);
}

// RVA 0x4D9B0; ?get_LastMonthInThisYear@YearMonthCalendar@Calendars@Globalization@Windows@@UEBAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t YearMonthCalendar_get_LastMonthInThisYear(const void* self) {
    using Fn = std::int32_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4D9B0U)));
    return target(self);
}

// RVA 0x4D9F0; ?get_LastYearInThisEra@YearMonthCalendar@Calendars@Globalization@Windows@@UEBAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t YearMonthCalendar_get_LastYearInThisEra(const void* self) {
    using Fn = std::int32_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4D9F0U)));
    return target(self);
}

// RVA 0x4DA30; ?put_Day@YearMonthCalendar@Calendars@Globalization@Windows@@UEAAXH@Z; PDB internal.
inline void YearMonthCalendar_put_Day(void* self, std::int32_t p0) {
    using Fn = void (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4DA30U)));
    target(self, p0);
}

// RVA 0x4DA80; ?put_Era@YearMonthCalendar@Calendars@Globalization@Windows@@UEAAXH@Z; PDB internal.
inline void YearMonthCalendar_put_Era(void* self, std::int32_t p0) {
    using Fn = void (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4DA80U)));
    target(self, p0);
}

// RVA 0x4DAD0; ?put_Month@YearMonthCalendar@Calendars@Globalization@Windows@@UEAAXH@Z; PDB internal.
inline void YearMonthCalendar_put_Month(void* self, std::int32_t p0) {
    using Fn = void (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4DAD0U)));
    target(self, p0);
}

// RVA 0x4DB30; ?put_Year@YearMonthCalendar@Calendars@Globalization@Windows@@UEAAXH@Z; PDB internal.
inline void YearMonthCalendar_put_Year(void* self, std::int32_t p0) {
    using Fn = void (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4DB30U)));
    target(self, p0);
}

// RVA 0x4DB80; ?IsGregorianLeapYear@GregorianCalendar@Calendars@Globalization@Windows@@CA_NH@Z; PDB internal.
[[nodiscard]] inline bool GregorianCalendar_IsGregorianLeapYear(std::int32_t p0) {
    using Fn = bool (*)(std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4DB80U)));
    return target(p0);
}

// RVA 0x634D4; ?ERROR_HR_FROM_WIN32@@YAJK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ERROR_HR_FROM_WIN32(std::uint32_t p0) {
    using Fn = std::int32_t (*)(std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x634D4U)));
    return target(p0);
}

// RVA 0x635AC; ?WerpAddGatherToPEB@@YAJPEAU_WER_GATHER@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_WerpAddGatherToPEB(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x635ACU)));
    return target(p0);
}

// RVA 0x636D0; ?WerpAddRuntimeDllToPEB@@YAJPEAU_WER_RUNTIME_DLL@@PEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_WerpAddRuntimeDllToPEB(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x636D0U)));
    return target(p0, p1);
}

// RVA 0x63884; ?WerpGetHeaderFromProcess@@YAJPEAXPEAU_WER_PEB_HEADER_BLOCK@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_WerpGetHeaderFromProcess(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x63884U)));
    return target(p0, p1);
}

// RVA 0x63A7C; ?WerpGetHeapHandle@@YAPEAU_WER_HEAP_MAIN_HEADER@@XZ; PDB internal.
[[nodiscard]] inline void* global_WerpGetHeapHandle() {
    using Fn = void* (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x63A7CU)));
    return target();
}

// RVA 0x63B5C; ?WerpGetRecoveryInfoForSelf@@YAJPEAPEAU_WER_RECOVERY_INFO@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_WerpGetRecoveryInfoForSelf(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x63B5CU)));
    return target(p0);
}

// RVA 0x63C64; ?WerpIsProtectedProcess@@YAHPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_WerpIsProtectedProcess(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x63C64U)));
    return target(p0);
}

// RVA 0x63CDC; ?WerpPathTail@@YAPEBGPEBG@Z; PDB internal.
[[nodiscard]] inline const void* global_WerpPathTail(const void* p0) {
    using Fn = const void* (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x63CDCU)));
    return target(p0);
}

// RVA 0x63D30; ?WerpReadPeb32FromProcess@@YAJPEAX0KK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_WerpReadPeb32FromProcess(void* p0, void* p1, std::uint32_t p2, std::uint32_t p3) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x63D30U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x63E54; ?WerpReadPebFromProcess@@YAJPEAX0KK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_WerpReadPebFromProcess(void* p0, void* p1, std::uint32_t p2, std::uint32_t p3) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x63E54U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x63F60; ?WerpRegisterMemoryBlockInternal@@YAJPEAXKH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_WerpRegisterMemoryBlockInternal(void* p0, std::uint32_t p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x63F60U)));
    return target(p0, p1, p2);
}

// RVA 0x64154; ?_DeleteElement@@YAJPEAU_WER_PEB_HEADER_BLOCK@@PEAU_WER_GATHER@@1@Z; PDB internal.
[[nodiscard]] inline std::int32_t global__DeleteElement(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x64154U)));
    return target(p0, p1, p2);
}

// RVA 0x641FC; ?_FindFileByPath@@YAJPEBGPEAPEAU_WER_GATHER@@1@Z; PDB internal.
[[nodiscard]] inline std::int32_t global__FindFileByPath(const void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x641FCU)));
    return target(p0, p1, p2);
}

// RVA 0x64330; ?_FindMemBlockByAddress@@YAJPEAXPEAPEAU_WER_GATHER@@1H@Z; PDB internal.
[[nodiscard]] inline std::int32_t global__FindMemBlockByAddress(void* p0, void* p1, void* p2, std::int32_t p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x64330U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x66018; ?WerpInitiateRecovery@@YAJPEAU_WER_RECOVERY_INFO@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_WerpInitiateRecovery(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x66018U)));
    return target(p0);
}

// RVA 0x66420; ?WerpHeapFree@@YAHPEAU_WER_HEAP_MAIN_HEADER@@PEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_WerpHeapFree(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x66420U)));
    return target(p0, p1);
}

// RVA 0x665E4; ?WerpHeapLock@@YAHPEAU_WER_HEAP_MAIN_HEADER@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_WerpHeapLock(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x665E4U)));
    return target(p0);
}

// RVA 0x6661C; ?WerpHeapUnLock@@YAHPEAU_WER_HEAP_MAIN_HEADER@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_WerpHeapUnLock(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6661CU)));
    return target(p0);
}

// RVA 0x66648; ?WerpValidateHeapSignature@@YAJPEAU_WER_HEAP_MAIN_HEADER@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_WerpValidateHeapSignature(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x66648U)));
    return target(p0);
}

// RVA 0x666D4; ?GetCrashVerticalPaths@@YAJPEAX00PEAGK1K1K@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetCrashVerticalPaths(void* p0, void* p1, void* p2, void* p3, std::uint32_t p4, void* p5, std::uint32_t p6, void* p7, std::uint32_t p8) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, std::uint32_t, void*, std::uint32_t, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x666D4U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8);
}

// RVA 0x66894; ?GetGlobalForceNativeDumpsSetting@@YAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t global_GetGlobalForceNativeDumpsSetting() {
    using Fn = std::uint32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x66894U)));
    return target();
}

// RVA 0x66950; ?GetProcessForceNativeDumpsSetting@@YAKPEAX@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_GetProcessForceNativeDumpsSetting(void* p0) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x66950U)));
    return target(p0);
}

// RVA 0x66AA8; ?StartCrashVertical@@YAJPEAXPEAPEAXK1@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_StartCrashVertical(void* p0, void* p1, std::uint32_t p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x66AA8U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x66DE4; ?WerpBuildCreateProcessAttributeList@@YAJPEAPEAU_PROC_THREAD_ATTRIBUTE_LIST@@PEAPEAXPEAK1K2@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_WerpBuildCreateProcessAttributeList(void* p0, void* p1, void* p2, void* p3, std::uint32_t p4, void* p5) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x66DE4U)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0x670B8; ?WerpGetLastError@@YAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t global_WerpGetLastError() {
    using Fn = std::uint32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x670B8U)));
    return target();
}

// RVA 0x672B8; ?GetModuleFileNameFromHandleNoLock@CMessageMapper@FSPErrorMessages@@AEAAJPEAUHINSTANCE__@@PEAGK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CMessageMapper_GetModuleFileNameFromHandleNoLock(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x672B8U)));
    return target(self, p0, p1, p2);
}

// RVA 0x673C8; ?GetModuleVersionFromFileNameNoLock@CMessageMapper@FSPErrorMessages@@AEAAJPEBGPEAK1@Z; PDB internal.
[[nodiscard]] inline std::int32_t CMessageMapper_GetModuleVersionFromFileNameNoLock(void* self, const void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x673C8U)));
    return target(self, p0, p1, p2);
}

// RVA 0x67500; ?HashStringToDwordCaseInsensitive@@YAKPEBG@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_HashStringToDwordCaseInsensitive(const void* p0) {
    using Fn = std::uint32_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x67500U)));
    return target(p0);
}

// RVA 0x67564; ?LazyInitialize@CMessageMapper@FSPErrorMessages@@AEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CMessageMapper_LazyInitialize(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x67564U)));
    return target(self);
}

// RVA 0x67780; ?NotifyUseStringResource@CMessageMapper@FSPErrorMessages@@QEAAJPEAUtagWerStringResourceData@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CMessageMapper_NotifyUseStringResource(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x67780U)));
    return target(self, p0);
}

// RVA 0x67838; ?PopulateModuleInformation@CMessageMapper@FSPErrorMessages@@AEAAJPEBGKPEAUtagWerpMessageId@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CMessageMapper_PopulateModuleInformation(void* self, const void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x67838U)));
    return target(self, p0, p1, p2);
}

// RVA 0x6798C; ?ReportMessage@CMessageMapper@FSPErrorMessages@@AEAAJPEAUtagWerpMessageId@@KPEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t CMessageMapper_ReportMessage(void* self, void* p0, std::uint32_t p1, const void* p2) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6798CU)));
    return target(self, p0, p1, p2);
}

// RVA 0x67A20; ?ReportMessageFromStringId@CMessageMapper@FSPErrorMessages@@AEAAJPEAUHINSTANCE__@@IK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CMessageMapper_ReportMessageFromStringId(void* self, void* p0, std::uint32_t p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x67A20U)));
    return target(self, p0, p1, p2);
}

// RVA 0x67AA8; ?ReportMessageFromText@CMessageMapper@FSPErrorMessages@@AEAAJPEBGK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CMessageMapper_ReportMessageFromText(void* self, const void* p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x67AA8U)));
    return target(self, p0, p1);
}

// RVA 0x67C28; ?ReportMessageText@CMessageMapper@FSPErrorMessages@@AEAAJPEBGK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CMessageMapper_ReportMessageText(void* self, const void* p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x67C28U)));
    return target(self, p0, p1);
}

// RVA 0x67E0C; ?GetAppName@CConfig@FSPErrorMessages@@QEAAXPEAG@Z; PDB internal.
inline void CConfig_GetAppName(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x67E0CU)));
    target(self, p0);
}

// RVA 0x67E78; ?GetCurrentUserSID@CConfig@FSPErrorMessages@@AEAAHPEAU_UNICODE_STRING@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CConfig_GetCurrentUserSID(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x67E78U)));
    return target(self, p0);
}

// RVA 0x67FB4; ?GetHeapSize@CConfig@FSPErrorMessages@@QEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CConfig_GetHeapSize(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x67FB4U)));
    return target(self);
}

// RVA 0x67FF8; ?GetHeapSizeFromKey@CConfig@FSPErrorMessages@@AEAAKPEAX@Z; PDB internal.
[[nodiscard]] inline std::uint32_t CConfig_GetHeapSizeFromKey(void* self, void* p0) {
    using Fn = std::uint32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x67FF8U)));
    return target(self, p0);
}

// RVA 0x68040; ?IsTracedProcess@CConfig@FSPErrorMessages@@AEAAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t CConfig_IsTracedProcess(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x68040U)));
    return target(self);
}

// RVA 0x680BC; ?IsTracingEnabled@CConfig@FSPErrorMessages@@QEAAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t CConfig_IsTracingEnabled(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x680BCU)));
    return target(self);
}

// RVA 0x68108; ?OpenMachineKey@CConfig@FSPErrorMessages@@AEAAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t CConfig_OpenMachineKey(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x68108U)));
    return target(self);
}

// RVA 0x6817C; ?OpenPerUserKey@CConfig@FSPErrorMessages@@AEAAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t CConfig_OpenPerUserKey(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6817CU)));
    return target(self);
}

// RVA 0x68344; ?ReadDwordFromRegistry@FSPErrorMessages@@YAJPEAXPEBGPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t FSPErrorMessages_ReadDwordFromRegistry(void* self, void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x68344U)));
    return target(self, p0, p1, p2);
}

// RVA 0x68448; ?Insert@CMessageTagCache@FSPErrorMessages@@QEAAJPEAUMessageTag@2@PEBGPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CMessageTagCache_Insert(void* self, void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x68448U)));
    return target(self, p0, p1, p2);
}

// RVA 0x68650; ?InsertNode@CMessageTagCache@FSPErrorMessages@@AEAAXKPEAUNode@12@@Z; PDB internal.
inline void CMessageTagCache_InsertNode(void* self, std::uint32_t p0, void* p1) {
    using Fn = void (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x68650U)));
    target(self, p0, p1);
}

// RVA 0x686AC; ?Lookup@CMessageTagCache@FSPErrorMessages@@QEAAHPEBGPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CMessageTagCache_Lookup(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x686ACU)));
    return target(self, p0, p1);
}

// RVA 0x68784; ?LookupNodeByMessageTag@CMessageTagCache@FSPErrorMessages@@AEAAPEAUNode@12@KPEAUMessageTag@2@@Z; PDB internal.
[[nodiscard]] inline void* CMessageTagCache_LookupNodeByMessageTag(void* self, std::uint32_t p0, void* p1) {
    using Fn = void* (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x68784U)));
    return target(self, p0, p1);
}

// RVA 0x6880C; ?LookupTag@CMessageTagCache@FSPErrorMessages@@QEAAHPEBGPEAUMessageTag@2@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CMessageTagCache_LookupTag(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6880CU)));
    return target(self, p0, p1);
}

// RVA 0x68918; ?ReclaimMemory@CMessageTagCache@FSPErrorMessages@@AEAAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t CMessageTagCache_ReclaimMemory(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x68918U)));
    return target(self);
}

// RVA 0x68A3C; ?Construct@CMessageHashVectorBuilder@FSPErrorMessages@@QEAAHPEBGKPEAVCMessageHashVector@2@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CMessageHashVectorBuilder_Construct(void* self, const void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x68A3CU)));
    return target(self, p0, p1, p2);
}

// RVA 0x68B38; ?GetCombinedIndexHash@CMessageHashVectorBuilder@FSPErrorMessages@@QEAAKPEBG@Z; PDB internal.
[[nodiscard]] inline std::uint32_t CMessageHashVectorBuilder_GetCombinedIndexHash(void* self, const void* p0) {
    using Fn = std::uint32_t (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x68B38U)));
    return target(self, p0);
}

// RVA 0x68B64; ?GetEndIndexHash@CMessageHashVectorBuilder@FSPErrorMessages@@QEAAKPEBG@Z; PDB internal.
[[nodiscard]] inline std::uint32_t CMessageHashVectorBuilder_GetEndIndexHash(void* self, const void* p0) {
    using Fn = std::uint32_t (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x68B64U)));
    return target(self, p0);
}

// RVA 0x68BD8; ?GetFormatStringLength@CMessageHashVectorBuilder@FSPErrorMessages@@AEAAIPEBG@Z; PDB internal.
[[nodiscard]] inline std::uint32_t CMessageHashVectorBuilder_GetFormatStringLength(void* self, const void* p0) {
    using Fn = std::uint32_t (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x68BD8U)));
    return target(self, p0);
}

// RVA 0x68CC4; ?GetPrintfFormatStringLength@CMessageHashVectorBuilder@FSPErrorMessages@@AEAAIPEBG@Z; PDB internal.
[[nodiscard]] inline std::uint32_t CMessageHashVectorBuilder_GetPrintfFormatStringLength(void* self, const void* p0) {
    using Fn = std::uint32_t (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x68CC4U)));
    return target(self, p0);
}

// RVA 0x68E3C; ?GetStartIndexHash@CMessageHashVectorBuilder@FSPErrorMessages@@QEAAKPEBG@Z; PDB internal.
[[nodiscard]] inline std::uint32_t CMessageHashVectorBuilder_GetStartIndexHash(void* self, const void* p0) {
    using Fn = std::uint32_t (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x68E3CU)));
    return target(self, p0);
}

// RVA 0x68E8C; ?HashStringToDword@FSPErrorMessages@@YAKPEBGI@Z; PDB internal.
[[nodiscard]] inline std::uint32_t FSPErrorMessages_HashStringToDword(void* self, const void* p0, std::uint32_t p1) {
    using Fn = std::uint32_t (*)(void*, const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x68E8CU)));
    return target(self, p0, p1);
}

// RVA 0x68EFC; ?Match@CMessageHashVector@FSPErrorMessages@@QEBAHPEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t CMessageHashVector_Match(const void* self, const void* p0) {
    using Fn = std::int32_t (*)(const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x68EFCU)));
    return target(self, p0);
}

// RVA 0x69004; ?NormalizeString@CMessageHashVectorBuilder@FSPErrorMessages@@QEAAKPEBGPEAGK@Z; PDB internal.
[[nodiscard]] inline std::uint32_t CMessageHashVectorBuilder_NormalizeString(void* self, const void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::uint32_t (*)(void*, const void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x69004U)));
    return target(self, p0, p1, p2);
}

// RVA 0x6914C; ?Deintern@CResourceModuleInfoTable@FSPErrorMessages@@QEAAJPEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t CResourceModuleInfoTable_Deintern(void* self, const void* p0) {
    using Fn = std::int32_t (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6914CU)));
    return target(self, p0);
}

// RVA 0x691C4; ?Intern@CResourceModuleInfoTable@FSPErrorMessages@@QEAAJPEBGPEAPEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t CResourceModuleInfoTable_Intern(void* self, const void* p0, const void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x691C4U)));
    return target(self, p0, p1);
}

// RVA 0x692E4; ?Lookup@CResourceModuleInfoTable@FSPErrorMessages@@AEAAPEAUBucket@12@PEBGPEAIPEAPEAU312@@Z; PDB internal.
[[nodiscard]] inline void* CResourceModuleInfoTable_Lookup(void* self, const void* p0, void* p1, void* p2) {
    using Fn = void* (*)(void*, const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x692E4U)));
    return target(self, p0, p1, p2);
}

} // namespace windissect_calls
