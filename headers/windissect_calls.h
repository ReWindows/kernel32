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
if (live_timestamp != 3311843897U || rva >= image_size) return nullptr;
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
namespace windissect_calls { inline constexpr const char* expected_binary_sha256 = "8dc62948f9105ae360f0101544d84e55f16e9a65487c10b753f33fe0f3a477bf"; }

// RVA 0x12DB0; ?Reset@CMessageMapper@FSPErrorMessages@@QEAAXXZ; PDB internal.
inline void CMessageMapper_Reset(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x12DB0U)));
    target(self);
}

// RVA 0x12DD8; ?NotifyLoadStringResource@CMessageMapper@FSPErrorMessages@@QEAAJPEAUHINSTANCE__@@IPEBGKPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CMessageMapper_NotifyLoadStringResource(void* self, void* p0, std::uint32_t p1, const void* p2, std::uint32_t p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, const void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x12DD8U)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0x16944; ?Init@COMPAT_CACHE_AUTO_EXE@@QEAAJPEBGPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t COMPAT_CACHE_AUTO_EXE_Init(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x16944U)));
    return target(self, p0, p1);
}

// RVA 0x1A5DC; ?WerpValidatePebHeader@@YAJPEAU_WER_PEB_HEADER_BLOCK@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_WerpValidatePebHeader(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1A5DCU)));
    return target(p0);
}

// RVA 0x1A620; ?WerpInitPEBStore@@YAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_WerpInitPEBStore() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1A620U)));
    return target();
}

// RVA 0x1A744; ?WerpAcquirePebLock@@YAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_WerpAcquirePebLock() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1A744U)));
    return target();
}

// RVA 0x1A79C; ?WerpCurrentPeb@@YAPEAU_PEB@@XZ; PDB internal.
[[nodiscard]] inline void* global_WerpCurrentPeb() {
    using Fn = void* (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1A79CU)));
    return target();
}

// RVA 0x1A7E0; ?WerpHeapCreate@@YAJPEAU_WER_HEAP_MAIN_HEADER@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_WerpHeapCreate(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1A7E0U)));
    return target(p0);
}

// RVA 0x1F170; ?get_FirstDayInThisMonth@YearMonthCalendar@Calendars@Globalization@Windows@@UEBAHXZ; PE export.
[[nodiscard]] inline std::int32_t YearMonthCalendar_get_FirstDayInThisMonth(const void* self) {
    using Fn = std::int32_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1F170U)));
    return target(self);
}

// RVA 0x1F170; ?get_FirstEra@YearMonthCalendar@Calendars@Globalization@Windows@@UEBAHXZ; PE export.
[[nodiscard]] inline std::int32_t YearMonthCalendar_get_FirstEra(const void* self) {
    using Fn = std::int32_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1F170U)));
    return target(self);
}

// RVA 0x1F170; ?get_FirstMonthInThisYear@YearMonthCalendar@Calendars@Globalization@Windows@@UEBAHXZ; PE export.
[[nodiscard]] inline std::int32_t YearMonthCalendar_get_FirstMonthInThisYear(const void* self) {
    using Fn = std::int32_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1F170U)));
    return target(self);
}

// RVA 0x1F170; ?get_FirstYearInThisEra@YearMonthCalendar@Calendars@Globalization@Windows@@UEBAHXZ; PE export.
[[nodiscard]] inline std::int32_t YearMonthCalendar_get_FirstYearInThisEra(const void* self) {
    using Fn = std::int32_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1F170U)));
    return target(self);
}

// RVA 0x1F170; ?get_NumberOfEras@YearMonthCalendar@Calendars@Globalization@Windows@@UEBAHXZ; PE export.
[[nodiscard]] inline std::int32_t YearMonthCalendar_get_NumberOfEras(const void* self) {
    using Fn = std::int32_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1F170U)));
    return target(self);
}

// RVA 0x1F1C0; ?get_NumberOfYearsInThisEra@PersianCalendar@Calendars@Globalization@Windows@@UEBAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t PersianCalendar_get_NumberOfYearsInThisEra(const void* self) {
    using Fn = std::int32_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1F1C0U)));
    return target(self);
}

// RVA 0x1F1D0; ?IsLeapYear@YearMonthCalendar@Calendars@Globalization@Windows@@MEBA_NH@Z; PDB internal.
[[nodiscard]] inline bool YearMonthCalendar_IsLeapYear(const void* self, std::int32_t p0) {
    using Fn = bool (*)(const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1F1D0U)));
    return target(self, p0);
}

// RVA 0x1F1E0; ?get_Day@YearMonthCalendar@Calendars@Globalization@Windows@@UEBAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t YearMonthCalendar_get_Day(const void* self) {
    using Fn = std::int32_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1F1E0U)));
    return target(self);
}

// RVA 0x1F1F0; ?get_Month@YearMonthCalendar@Calendars@Globalization@Windows@@UEBAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t YearMonthCalendar_get_Month(const void* self) {
    using Fn = std::int32_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1F1F0U)));
    return target(self);
}

// RVA 0x1F200; ?get_Year@YearMonthCalendar@Calendars@Globalization@Windows@@UEBAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t YearMonthCalendar_get_Year(const void* self) {
    using Fn = std::int32_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1F200U)));
    return target(self);
}

// RVA 0x1F210; ?get_Era@YearMonthCalendar@Calendars@Globalization@Windows@@UEBAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t YearMonthCalendar_get_Era(const void* self) {
    using Fn = std::int32_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1F210U)));
    return target(self);
}

// RVA 0x1F5B4; ?WerpCheckOkToRegister@@YAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_WerpCheckOkToRegister() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1F5B4U)));
    return target();
}

// RVA 0x3E564; ??$PEWriteResource@U_IMAGE_NT_HEADERS64@@@@YAJHHKPEAU_UPDATEDATA@@PEAU_IMAGE_NT_HEADERS64@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_PEWriteResource_struct__IMAGE_NT_HEADERS64(std::int32_t p0, std::int32_t p1, std::uint32_t p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(std::int32_t, std::int32_t, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3E564U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x3FD04; ??$PEWriteResource@U_IMAGE_NT_HEADERS@@@@YAJHHKPEAU_UPDATEDATA@@PEAU_IMAGE_NT_HEADERS@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_PEWriteResource_struct__IMAGE_NT_HEADERS(std::int32_t p0, std::int32_t p1, std::uint32_t p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(std::int32_t, std::int32_t, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3FD04U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x414C8; ??$PatchDebug@U_IMAGE_NT_HEADERS64@@@@YAJHHPEAU_IMAGE_SECTION_HEADER@@000PEAU_IMAGE_NT_HEADERS64@@1KPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_PatchDebug_struct__IMAGE_NT_HEADERS64(std::int32_t p0, std::int32_t p1, void* p2, void* p3, void* p4, void* p5, void* p6, void* p7, std::uint32_t p8, void* p9) {
    using Fn = std::int32_t (*)(std::int32_t, std::int32_t, void*, void*, void*, void*, void*, void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x414C8U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9);
}

// RVA 0x41730; ??$PatchDebug@U_IMAGE_NT_HEADERS@@@@YAJHHPEAU_IMAGE_SECTION_HEADER@@000PEAU_IMAGE_NT_HEADERS@@1KPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_PatchDebug_struct__IMAGE_NT_HEADERS(std::int32_t p0, std::int32_t p1, void* p2, void* p3, void* p4, void* p5, void* p6, void* p7, std::uint32_t p8, void* p9) {
    using Fn = std::int32_t (*)(std::int32_t, std::int32_t, void*, void*, void*, void*, void*, void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x41730U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9);
}

// RVA 0x41998; ??$PatchRVAs@U_IMAGE_NT_HEADERS64@@@@YAJHHPEAU_IMAGE_SECTION_HEADER@@KPEAU_IMAGE_NT_HEADERS64@@K@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_PatchRVAs_struct__IMAGE_NT_HEADERS64(std::int32_t p0, std::int32_t p1, void* p2, std::uint32_t p3, void* p4, std::uint32_t p5) {
    using Fn = std::int32_t (*)(std::int32_t, std::int32_t, void*, std::uint32_t, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x41998U)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0x41B78; ??$PatchRVAs@U_IMAGE_NT_HEADERS@@@@YAJHHPEAU_IMAGE_SECTION_HEADER@@KPEAU_IMAGE_NT_HEADERS@@K@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_PatchRVAs_struct__IMAGE_NT_HEADERS(std::int32_t p0, std::int32_t p1, void* p2, std::uint32_t p3, void* p4, std::uint32_t p5) {
    using Fn = std::int32_t (*)(std::int32_t, std::int32_t, void*, std::uint32_t, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x41B78U)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0x41D54; ?AddResource@@YAJPEAUMY_STRING@@0GPEAU_UPDATEDATA@@PEAX2K@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_AddResource(void* p0, void* p1, std::uint16_t p2, void* p3, void* p4, void* p5, std::uint32_t p6) {
    using Fn = std::int32_t (*)(void*, void*, std::uint16_t, void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x41D54U)));
    return target(p0, p1, p2, p3, p4, p5, p6);
}

// RVA 0x42394; ?AddStringOrID@@YAPEAUMY_STRING@@PEBGPEAU_UPDATEDATA@@@Z; PDB internal.
[[nodiscard]] inline void* global_AddStringOrID(const void* p0, void* p1) {
    using Fn = void* (*)(const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x42394U)));
    return target(p0, p1);
}

// RVA 0x42574; ?AssignResourceToSection@@YAKPEAPEAU_RESNAME@@KKJPEAJ@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_AssignResourceToSection(void* p0, std::uint32_t p1, std::uint32_t p2, std::int32_t p3, void* p4) {
    using Fn = std::uint32_t (*)(void*, std::uint32_t, std::uint32_t, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x42574U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x425AC; ?DeleteResourceFromList@@YAHPEAU_UPDATEDATA@@PEAXPEAU_RESTYPE@@PEAU_RESNAME@@HHH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_DeleteResourceFromList(void* p0, void* p1, void* p2, void* p3, std::int32_t p4, std::int32_t p5, std::int32_t p6) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, std::int32_t, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x425ACU)));
    return target(p0, p1, p2, p3, p4, p5, p6);
}

// RVA 0x42990; ?FindSection@@YAPEAU_IMAGE_SECTION_HEADER@@PEAU1@0PEAD@Z; PDB internal.
[[nodiscard]] inline void* global_FindSection(void* p0, void* p1, void* p2) {
    using Fn = void* (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x42990U)));
    return target(p0, p1, p2);
}

// RVA 0x429D0; ?FreeData@@YAXPEAU_UPDATEDATA@@@Z; PDB internal.
inline void global_FreeData(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x429D0U)));
    target(p0);
}

// RVA 0x42AD4; ?FreeOne@@YAXPEAU_RESNAME@@@Z; PDB internal.
inline void global_FreeOne(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x42AD4U)));
    target(p0);
}

// RVA 0x42B64; ?FreeStrings@@YAXPEAU_UPDATEDATA@@@Z; PDB internal.
inline void global_FreeStrings(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x42B64U)));
    target(p0);
}

// RVA 0x42BCC; ?InsertResourceIntoLangList@@YAHPEAU_UPDATEDATA@@PEAUMY_STRING@@1PEAU_RESTYPE@@PEAU_RESNAME@@HHHPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_InsertResourceIntoLangList(void* p0, void* p1, void* p2, void* p3, void* p4, std::int32_t p5, std::int32_t p6, std::int32_t p7, void* p8) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, void*, std::int32_t, std::int32_t, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x42BCCU)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8);
}

// RVA 0x42D5C; ?InternalUpdateRCManifest@@YAHPEAU_RC_CONFIG@@K0PEBGHH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_InternalUpdateRCManifest(void* p0, std::uint32_t p1, void* p2, const void* p3, std::int32_t p4, std::int32_t p5) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*, const void*, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x42D5CU)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0x4306C; ?IsResUpdateAllowable@@YAHPEAU_UPDATEDATA@@PEBGG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_IsResUpdateAllowable(void* p0, const void* p1, std::uint16_t p2) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4306CU)));
    return target(p0, p1, p2);
}

// RVA 0x431FC; ?MuCopy@@YAHHHK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_MuCopy(std::int32_t p0, std::int32_t p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(std::int32_t, std::int32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x431FCU)));
    return target(p0, p1, p2);
}

// RVA 0x432DC; ?PEWriteResFile@@YAJHHKPEAU_UPDATEDATA@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_PEWriteResFile(std::int32_t p0, std::int32_t p1, std::uint32_t p2, void* p3) {
    using Fn = std::int32_t (*)(std::int32_t, std::int32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x432DCU)));
    return target(p0, p1, p2, p3);
}

// RVA 0x433A8; ?UpdateRCManifest@@YAHPEAXPEBGH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_UpdateRCManifest(void* p0, const void* p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x433A8U)));
    return target(p0, p1, p2);
}

// RVA 0x435AC; ?UpdateRCManifestID@@YAHPEAKK0KPEBGH0@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_UpdateRCManifestID(void* p0, std::uint32_t p1, void* p2, std::uint32_t p3, const void* p4, std::int32_t p5, void* p6) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*, std::uint32_t, const void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x435ACU)));
    return target(p0, p1, p2, p3, p4, p5, p6);
}

// RVA 0x436C0; ?UpdateRCManifestName@@YAHPEAGJPEBGJ1HPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_UpdateRCManifestName(void* p0, std::int32_t p1, const void* p2, std::int32_t p3, const void* p4, std::int32_t p5, void* p6) {
    using Fn = std::int32_t (*)(void*, std::int32_t, const void*, std::int32_t, const void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x436C0U)));
    return target(p0, p1, p2, p3, p4, p5, p6);
}

// RVA 0x439F8; ?WriteResFile@@YAJPEAXPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_WriteResFile(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x439F8U)));
    return target(p0, p1);
}

// RVA 0x43B78; ?WriteResSection@@YAPEAU_RESNAME@@PEAU_UPDATEDATA@@HKKPEAU1@@Z; PDB internal.
[[nodiscard]] inline void* global_WriteResSection(void* p0, std::int32_t p1, std::uint32_t p2, std::uint32_t p3, void* p4) {
    using Fn = void* (*)(void*, std::int32_t, std::uint32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x43B78U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x4A950; ?AddMonths@PersianCalendar@Calendars@Globalization@Windows@@UEAAXH@Z; PDB internal.
inline void PersianCalendar_AddMonths(void* self, std::int32_t p0) {
    using Fn = void (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4A950U)));
    target(self, p0);
}

// RVA 0x4AA20; ?AddYears@PersianCalendar@Calendars@Globalization@Windows@@UEAAXH@Z; PDB internal.
inline void PersianCalendar_AddYears(void* self, std::int32_t p0) {
    using Fn = void (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4AA20U)));
    target(self, p0);
}

// RVA 0x4AA8C; ?AdjustDate@PersianCalendar@Calendars@Globalization@Windows@@AEAAHHHH@Z; PDB internal.
[[nodiscard]] inline std::int32_t PersianCalendar_AdjustDate(void* self, std::int32_t p0, std::int32_t p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, std::int32_t, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4AA8CU)));
    return target(self, p0, p1, p2);
}

// RVA 0x4AAE0; ?AdjustDate@PersianCalendar@Calendars@Globalization@Windows@@UEAAXXZ; PDB internal.
inline void PersianCalendar_AdjustDate_2(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4AAE0U)));
    target(self);
}

// RVA 0x4AB18; ?AdjustMonth@PersianCalendar@Calendars@Globalization@Windows@@AEAAHHH@Z; PDB internal.
[[nodiscard]] inline std::int32_t PersianCalendar_AdjustMonth(void* self, std::int32_t p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4AB18U)));
    return target(self, p0, p1);
}

// RVA 0x4ABB0; ?GetCalDateTime@PersianCalendar@Calendars@Globalization@Windows@@QEAA_NPEAUCALDATETIME@@@Z; PDB internal.
[[nodiscard]] inline bool PersianCalendar_GetCalDateTime(void* self, void* p0) {
    using Fn = bool (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4ABB0U)));
    return target(self, p0);
}

// RVA 0x4ABF4; ?GetDaysInMonth@PersianCalendar@Calendars@Globalization@Windows@@AEBAHHH@Z; PDB internal.
[[nodiscard]] inline std::int32_t PersianCalendar_GetDaysInMonth(const void* self, std::int32_t p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(const void*, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4ABF4U)));
    return target(self, p0, p1);
}

// RVA 0x4AC40; ?IsLeapYear@PersianCalendar@Calendars@Globalization@Windows@@EEBA_NH@Z; PDB internal.
[[nodiscard]] inline bool PersianCalendar_IsLeapYear(const void* self, std::int32_t p0) {
    using Fn = bool (*)(const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4AC40U)));
    return target(self, p0);
}

// RVA 0x4AC90; ?IsValidDay@PersianCalendar@Calendars@Globalization@Windows@@UEBA_NHHHH@Z; PDB internal.
[[nodiscard]] inline bool PersianCalendar_IsValidDay(const void* self, std::int32_t p0, std::int32_t p1, std::int32_t p2, std::int32_t p3) {
    using Fn = bool (*)(const void*, std::int32_t, std::int32_t, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4AC90U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x4AD00; ?IsValidEra@PersianCalendar@Calendars@Globalization@Windows@@UEBA_NH@Z; PDB internal.
[[nodiscard]] inline bool PersianCalendar_IsValidEra(const void* self, std::int32_t p0) {
    using Fn = bool (*)(const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4AD00U)));
    return target(self, p0);
}

// RVA 0x4AD10; ?IsValidMonth@PersianCalendar@Calendars@Globalization@Windows@@UEBA_NHHH@Z; PDB internal.
[[nodiscard]] inline bool PersianCalendar_IsValidMonth(const void* self, std::int32_t p0, std::int32_t p1, std::int32_t p2) {
    using Fn = bool (*)(const void*, std::int32_t, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4AD10U)));
    return target(self, p0, p1, p2);
}

// RVA 0x4AD60; ?IsValidYear@PersianCalendar@Calendars@Globalization@Windows@@UEBA_NHH@Z; PDB internal.
[[nodiscard]] inline bool PersianCalendar_IsValidYear(const void* self, std::int32_t p0, std::int32_t p1) {
    using Fn = bool (*)(const void*, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4AD60U)));
    return target(self, p0, p1);
}

// RVA 0x4B020; ?get_NumberOfDaysInThisMonth@PersianCalendar@Calendars@Globalization@Windows@@UEBAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t PersianCalendar_get_NumberOfDaysInThisMonth(const void* self) {
    using Fn = std::int32_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4B020U)));
    return target(self);
}

// RVA 0x4B070; ?get_NumberOfMonthsInThisYear@PersianCalendar@Calendars@Globalization@Windows@@UEBAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t PersianCalendar_get_NumberOfMonthsInThisYear(const void* self) {
    using Fn = std::int32_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4B070U)));
    return target(self);
}

// RVA 0x4C24C; ??$DivideAndFloor@H@Calendars@Globalization@Windows@@YAHHH@Z; PDB internal.
[[nodiscard]] inline std::int32_t Calendars_DivideAndFloor_int(void* self, std::int32_t p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4C24CU)));
    return target(self, p0, p1);
}

// RVA 0x4C290; ??$PolynomialSum@PEBNN@CalendricalCalculations@Calendars@Globalization@Windows@@YANPEBN0N@Z; PDB internal.
[[nodiscard]] inline double CalendricalCalculations_PolynomialSum_double_const____double(void* self, const void* p0, const void* p1, double p2) {
    using Fn = double (*)(void*, const void*, const void*, double);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4C290U)));
    return target(self, p0, p1, p2);
}

// RVA 0x4C2E8; ??$is_negative@N@@YA_NN@Z; PDB internal.
[[nodiscard]] inline bool global_is_negative_double(double p0) {
    using Fn = bool (*)(double);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4C2E8U)));
    return target(p0);
}

// RVA 0x4C374; ?CenturiesFrom1900@MomentInDynamicalTime@CalendricalCalculations@Calendars@Globalization@Windows@@CANH@Z; PDB internal.
[[nodiscard]] inline double MomentInDynamicalTime_CenturiesFrom1900(std::int32_t p0) {
    using Fn = double (*)(std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4C374U)));
    return target(p0);
}

// RVA 0x4C480; ?DefaultEphemerisCorrection@MomentInDynamicalTime@CalendricalCalculations@Calendars@Globalization@Windows@@CANH@Z; PDB internal.
[[nodiscard]] inline double MomentInDynamicalTime_DefaultEphemerisCorrection(std::int32_t p0) {
    using Fn = double (*)(std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4C480U)));
    return target(p0);
}

// RVA 0x4C4F0; ?EphemerisCorrection1620to1699@MomentInDynamicalTime@CalendricalCalculations@Calendars@Globalization@Windows@@CANH@Z; PDB internal.
[[nodiscard]] inline double MomentInDynamicalTime_EphemerisCorrection1620to1699(std::int32_t p0) {
    using Fn = double (*)(std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4C4F0U)));
    return target(p0);
}

// RVA 0x4C560; ?EphemerisCorrection1700to1799@MomentInDynamicalTime@CalendricalCalculations@Calendars@Globalization@Windows@@CANH@Z; PDB internal.
[[nodiscard]] inline double MomentInDynamicalTime_EphemerisCorrection1700to1799(std::int32_t p0) {
    using Fn = double (*)(std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4C560U)));
    return target(p0);
}

// RVA 0x4C5D0; ?EphemerisCorrection1800to1899@MomentInDynamicalTime@CalendricalCalculations@Calendars@Globalization@Windows@@CANH@Z; PDB internal.
[[nodiscard]] inline double MomentInDynamicalTime_EphemerisCorrection1800to1899(std::int32_t p0) {
    using Fn = double (*)(std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4C5D0U)));
    return target(p0);
}

// RVA 0x4C670; ?EphemerisCorrection1900to1987@MomentInDynamicalTime@CalendricalCalculations@Calendars@Globalization@Windows@@CANH@Z; PDB internal.
[[nodiscard]] inline double MomentInDynamicalTime_EphemerisCorrection1900to1987(std::int32_t p0) {
    using Fn = double (*)(std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4C670U)));
    return target(p0);
}

// RVA 0x4C6E0; ?EphemerisCorrection1988to2019@MomentInDynamicalTime@CalendricalCalculations@Calendars@Globalization@Windows@@CANH@Z; PDB internal.
[[nodiscard]] inline double MomentInDynamicalTime_EphemerisCorrection1988to2019(std::int32_t p0) {
    using Fn = double (*)(std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4C6E0U)));
    return target(p0);
}

// RVA 0x4C6F8; ?EphemerisCorrection@MomentInDynamicalTime@CalendricalCalculations@Calendars@Globalization@Windows@@CANN@Z; PDB internal.
[[nodiscard]] inline double MomentInDynamicalTime_EphemerisCorrection(double p0) {
    using Fn = double (*)(double);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4C6F8U)));
    return target(p0);
}

// RVA 0x4C7C8; ?EquationOfTime@MomentInApparentTime@CalendricalCalculations@Calendars@Globalization@Windows@@CANN@Z; PDB internal.
[[nodiscard]] inline double MomentInApparentTime_EquationOfTime(double p0) {
    using Fn = double (*)(double);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4C7C8U)));
    return target(p0);
}

// RVA 0x4CB74; ?GetGregorianYear@MomentInDynamicalTime@CalendricalCalculations@Calendars@Globalization@Windows@@CAHN@Z; PDB internal.
[[nodiscard]] inline std::int32_t MomentInDynamicalTime_GetGregorianYear(double p0) {
    using Fn = std::int32_t (*)(double);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4CB74U)));
    return target(p0);
}

// RVA 0x4CC60; ?JulianCenturies@CalendricalCalculations@Calendars@Globalization@Windows@@YANN@Z; PDB internal.
[[nodiscard]] inline double CalendricalCalculations_JulianCenturies(void* self, double p0) {
    using Fn = double (*)(void*, double);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4CC60U)));
    return target(self, p0);
}

// RVA 0x4CCE8; ?NormalizeLongitude@Longitude@CalendricalCalculations@Calendars@Globalization@Windows@@CANN@Z; PDB internal.
[[nodiscard]] inline double Longitude_NormalizeLongitude(double p0) {
    using Fn = double (*)(double);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4CCE8U)));
    return target(p0);
}

// RVA 0x4CD2C; ?Nutation@SolarLongitude@CalendricalCalculations@Calendars@Globalization@Windows@@CANN@Z; PDB internal.
[[nodiscard]] inline double SolarLongitude_Nutation(double p0) {
    using Fn = double (*)(double);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4CD2CU)));
    return target(p0);
}

// RVA 0x4CE9C; ?SumLongSequenceOfPeriodicTerms@SolarLongitude@CalendricalCalculations@Calendars@Globalization@Windows@@CANN@Z; PDB internal.
[[nodiscard]] inline double SolarLongitude_SumLongSequenceOfPeriodicTerms(double p0) {
    using Fn = double (*)(double);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4CE9CU)));
    return target(p0);
}

// RVA 0x4D814; ?MonthFromOrdinalDay@PersianCalendar@Calendars@Globalization@Windows@@CAHH@Z; PDB internal.
[[nodiscard]] inline std::int32_t PersianCalendar_MonthFromOrdinalDay(std::int32_t p0) {
    using Fn = std::int32_t (*)(std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4D814U)));
    return target(p0);
}

// RVA 0x4D860; ?AddDays@YearMonthCalendar@Calendars@Globalization@Windows@@UEAAXH@Z; PDB internal.
inline void YearMonthCalendar_AddDays(void* self, std::int32_t p0) {
    using Fn = void (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4D860U)));
    target(self, p0);
}

// RVA 0x4D8B0; ?AddEras@YearMonthCalendar@Calendars@Globalization@Windows@@UEAAXH@Z; PDB internal.
inline void YearMonthCalendar_AddEras(void* self, std::int32_t p0) {
    using Fn = void (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4D8B0U)));
    target(self, p0);
}

// RVA 0x4D960; ?IsValidEra@YearMonthCalendar@Calendars@Globalization@Windows@@MEBA_NH@Z; PDB internal.
[[nodiscard]] inline bool YearMonthCalendar_IsValidEra(const void* self, std::int32_t p0) {
    using Fn = bool (*)(const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4D960U)));
    return target(self, p0);
}

// RVA 0x4D970; ?get_LastDayInThisMonth@YearMonthCalendar@Calendars@Globalization@Windows@@UEBAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t YearMonthCalendar_get_LastDayInThisMonth(const void* self) {
    using Fn = std::int32_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4D970U)));
    return target(self);
}

// RVA 0x4D9B0; ?get_LastEra@YearMonthCalendar@Calendars@Globalization@Windows@@UEBAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t YearMonthCalendar_get_LastEra(const void* self) {
    using Fn = std::int32_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4D9B0U)));
    return target(self);
}

// RVA 0x4D9C0; ?get_LastMonthInThisYear@YearMonthCalendar@Calendars@Globalization@Windows@@UEBAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t YearMonthCalendar_get_LastMonthInThisYear(const void* self) {
    using Fn = std::int32_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4D9C0U)));
    return target(self);
}

// RVA 0x4DA00; ?get_LastYearInThisEra@YearMonthCalendar@Calendars@Globalization@Windows@@UEBAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t YearMonthCalendar_get_LastYearInThisEra(const void* self) {
    using Fn = std::int32_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4DA00U)));
    return target(self);
}

// RVA 0x4DA40; ?put_Day@YearMonthCalendar@Calendars@Globalization@Windows@@UEAAXH@Z; PDB internal.
inline void YearMonthCalendar_put_Day(void* self, std::int32_t p0) {
    using Fn = void (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4DA40U)));
    target(self, p0);
}

// RVA 0x4DA90; ?put_Era@YearMonthCalendar@Calendars@Globalization@Windows@@UEAAXH@Z; PDB internal.
inline void YearMonthCalendar_put_Era(void* self, std::int32_t p0) {
    using Fn = void (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4DA90U)));
    target(self, p0);
}

// RVA 0x4DAE0; ?put_Month@YearMonthCalendar@Calendars@Globalization@Windows@@UEAAXH@Z; PDB internal.
inline void YearMonthCalendar_put_Month(void* self, std::int32_t p0) {
    using Fn = void (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4DAE0U)));
    target(self, p0);
}

// RVA 0x4DB40; ?put_Year@YearMonthCalendar@Calendars@Globalization@Windows@@UEAAXH@Z; PDB internal.
inline void YearMonthCalendar_put_Year(void* self, std::int32_t p0) {
    using Fn = void (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4DB40U)));
    target(self, p0);
}

// RVA 0x4DB90; ?IsGregorianLeapYear@GregorianCalendar@Calendars@Globalization@Windows@@CA_NH@Z; PDB internal.
[[nodiscard]] inline bool GregorianCalendar_IsGregorianLeapYear(std::int32_t p0) {
    using Fn = bool (*)(std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4DB90U)));
    return target(p0);
}

// RVA 0x63544; ?ERROR_HR_FROM_WIN32@@YAJK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ERROR_HR_FROM_WIN32(std::uint32_t p0) {
    using Fn = std::int32_t (*)(std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x63544U)));
    return target(p0);
}

// RVA 0x6361C; ?WerpAddGatherToPEB@@YAJPEAU_WER_GATHER@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_WerpAddGatherToPEB(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6361CU)));
    return target(p0);
}

// RVA 0x63740; ?WerpAddRuntimeDllToPEB@@YAJPEAU_WER_RUNTIME_DLL@@PEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_WerpAddRuntimeDllToPEB(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x63740U)));
    return target(p0, p1);
}

// RVA 0x638F4; ?WerpGetHeaderFromProcess@@YAJPEAXPEAU_WER_PEB_HEADER_BLOCK@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_WerpGetHeaderFromProcess(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x638F4U)));
    return target(p0, p1);
}

// RVA 0x63AEC; ?WerpGetHeapHandle@@YAPEAU_WER_HEAP_MAIN_HEADER@@XZ; PDB internal.
[[nodiscard]] inline void* global_WerpGetHeapHandle() {
    using Fn = void* (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x63AECU)));
    return target();
}

// RVA 0x63BCC; ?WerpGetRecoveryInfoForSelf@@YAJPEAPEAU_WER_RECOVERY_INFO@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_WerpGetRecoveryInfoForSelf(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x63BCCU)));
    return target(p0);
}

// RVA 0x63CD4; ?WerpIsProtectedProcess@@YAHPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_WerpIsProtectedProcess(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x63CD4U)));
    return target(p0);
}

// RVA 0x63D4C; ?WerpPathTail@@YAPEBGPEBG@Z; PDB internal.
[[nodiscard]] inline const void* global_WerpPathTail(const void* p0) {
    using Fn = const void* (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x63D4CU)));
    return target(p0);
}

// RVA 0x63DA0; ?WerpReadPeb32FromProcess@@YAJPEAX0KK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_WerpReadPeb32FromProcess(void* p0, void* p1, std::uint32_t p2, std::uint32_t p3) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x63DA0U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x63EC4; ?WerpReadPebFromProcess@@YAJPEAX0KK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_WerpReadPebFromProcess(void* p0, void* p1, std::uint32_t p2, std::uint32_t p3) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x63EC4U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x63FD0; ?WerpRegisterMemoryBlockInternal@@YAJPEAXKH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_WerpRegisterMemoryBlockInternal(void* p0, std::uint32_t p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x63FD0U)));
    return target(p0, p1, p2);
}

// RVA 0x641C4; ?_DeleteElement@@YAJPEAU_WER_PEB_HEADER_BLOCK@@PEAU_WER_GATHER@@1@Z; PDB internal.
[[nodiscard]] inline std::int32_t global__DeleteElement(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x641C4U)));
    return target(p0, p1, p2);
}

// RVA 0x6426C; ?_FindFileByPath@@YAJPEBGPEAPEAU_WER_GATHER@@1@Z; PDB internal.
[[nodiscard]] inline std::int32_t global__FindFileByPath(const void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6426CU)));
    return target(p0, p1, p2);
}

// RVA 0x643A0; ?_FindMemBlockByAddress@@YAJPEAXPEAPEAU_WER_GATHER@@1H@Z; PDB internal.
[[nodiscard]] inline std::int32_t global__FindMemBlockByAddress(void* p0, void* p1, void* p2, std::int32_t p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x643A0U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x66088; ?WerpInitiateRecovery@@YAJPEAU_WER_RECOVERY_INFO@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_WerpInitiateRecovery(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x66088U)));
    return target(p0);
}

// RVA 0x66490; ?WerpHeapFree@@YAHPEAU_WER_HEAP_MAIN_HEADER@@PEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_WerpHeapFree(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x66490U)));
    return target(p0, p1);
}

// RVA 0x66654; ?WerpHeapLock@@YAHPEAU_WER_HEAP_MAIN_HEADER@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_WerpHeapLock(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x66654U)));
    return target(p0);
}

// RVA 0x6668C; ?WerpHeapUnLock@@YAHPEAU_WER_HEAP_MAIN_HEADER@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_WerpHeapUnLock(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6668CU)));
    return target(p0);
}

// RVA 0x666B8; ?WerpValidateHeapSignature@@YAJPEAU_WER_HEAP_MAIN_HEADER@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_WerpValidateHeapSignature(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x666B8U)));
    return target(p0);
}

// RVA 0x66744; ?GetCrashVerticalPaths@@YAJPEAX00PEAGK1K1K@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetCrashVerticalPaths(void* p0, void* p1, void* p2, void* p3, std::uint32_t p4, void* p5, std::uint32_t p6, void* p7, std::uint32_t p8) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, std::uint32_t, void*, std::uint32_t, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x66744U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8);
}

// RVA 0x66904; ?GetGlobalForceNativeDumpsSetting@@YAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t global_GetGlobalForceNativeDumpsSetting() {
    using Fn = std::uint32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x66904U)));
    return target();
}

// RVA 0x669C0; ?GetProcessForceNativeDumpsSetting@@YAKPEAX@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_GetProcessForceNativeDumpsSetting(void* p0) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x669C0U)));
    return target(p0);
}

// RVA 0x66B18; ?StartCrashVertical@@YAJPEAXPEAPEAXK1@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_StartCrashVertical(void* p0, void* p1, std::uint32_t p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x66B18U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x66E54; ?WerpBuildCreateProcessAttributeList@@YAJPEAPEAU_PROC_THREAD_ATTRIBUTE_LIST@@PEAPEAXPEAK1K2@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_WerpBuildCreateProcessAttributeList(void* p0, void* p1, void* p2, void* p3, std::uint32_t p4, void* p5) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x66E54U)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0x67128; ?WerpGetLastError@@YAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t global_WerpGetLastError() {
    using Fn = std::uint32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x67128U)));
    return target();
}

// RVA 0x67328; ?GetModuleFileNameFromHandleNoLock@CMessageMapper@FSPErrorMessages@@AEAAJPEAUHINSTANCE__@@PEAGK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CMessageMapper_GetModuleFileNameFromHandleNoLock(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x67328U)));
    return target(self, p0, p1, p2);
}

// RVA 0x67438; ?GetModuleVersionFromFileNameNoLock@CMessageMapper@FSPErrorMessages@@AEAAJPEBGPEAK1@Z; PDB internal.
[[nodiscard]] inline std::int32_t CMessageMapper_GetModuleVersionFromFileNameNoLock(void* self, const void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x67438U)));
    return target(self, p0, p1, p2);
}

// RVA 0x67570; ?HashStringToDwordCaseInsensitive@@YAKPEBG@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_HashStringToDwordCaseInsensitive(const void* p0) {
    using Fn = std::uint32_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x67570U)));
    return target(p0);
}

// RVA 0x675D4; ?LazyInitialize@CMessageMapper@FSPErrorMessages@@AEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CMessageMapper_LazyInitialize(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x675D4U)));
    return target(self);
}

// RVA 0x677F0; ?NotifyUseStringResource@CMessageMapper@FSPErrorMessages@@QEAAJPEAUtagWerStringResourceData@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CMessageMapper_NotifyUseStringResource(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x677F0U)));
    return target(self, p0);
}

// RVA 0x678A8; ?PopulateModuleInformation@CMessageMapper@FSPErrorMessages@@AEAAJPEBGKPEAUtagWerpMessageId@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CMessageMapper_PopulateModuleInformation(void* self, const void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x678A8U)));
    return target(self, p0, p1, p2);
}

// RVA 0x679FC; ?ReportMessage@CMessageMapper@FSPErrorMessages@@AEAAJPEAUtagWerpMessageId@@KPEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t CMessageMapper_ReportMessage(void* self, void* p0, std::uint32_t p1, const void* p2) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x679FCU)));
    return target(self, p0, p1, p2);
}

// RVA 0x67A90; ?ReportMessageFromStringId@CMessageMapper@FSPErrorMessages@@AEAAJPEAUHINSTANCE__@@IK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CMessageMapper_ReportMessageFromStringId(void* self, void* p0, std::uint32_t p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x67A90U)));
    return target(self, p0, p1, p2);
}

// RVA 0x67B18; ?ReportMessageFromText@CMessageMapper@FSPErrorMessages@@AEAAJPEBGK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CMessageMapper_ReportMessageFromText(void* self, const void* p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x67B18U)));
    return target(self, p0, p1);
}

// RVA 0x67C98; ?ReportMessageText@CMessageMapper@FSPErrorMessages@@AEAAJPEBGK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CMessageMapper_ReportMessageText(void* self, const void* p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x67C98U)));
    return target(self, p0, p1);
}

// RVA 0x67E7C; ?GetAppName@CConfig@FSPErrorMessages@@QEAAXPEAG@Z; PDB internal.
inline void CConfig_GetAppName(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x67E7CU)));
    target(self, p0);
}

// RVA 0x67EE8; ?GetCurrentUserSID@CConfig@FSPErrorMessages@@AEAAHPEAU_UNICODE_STRING@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CConfig_GetCurrentUserSID(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x67EE8U)));
    return target(self, p0);
}

// RVA 0x68024; ?GetHeapSize@CConfig@FSPErrorMessages@@QEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CConfig_GetHeapSize(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x68024U)));
    return target(self);
}

// RVA 0x68068; ?GetHeapSizeFromKey@CConfig@FSPErrorMessages@@AEAAKPEAX@Z; PDB internal.
[[nodiscard]] inline std::uint32_t CConfig_GetHeapSizeFromKey(void* self, void* p0) {
    using Fn = std::uint32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x68068U)));
    return target(self, p0);
}

// RVA 0x680B0; ?IsTracedProcess@CConfig@FSPErrorMessages@@AEAAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t CConfig_IsTracedProcess(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x680B0U)));
    return target(self);
}

// RVA 0x6812C; ?IsTracingEnabled@CConfig@FSPErrorMessages@@QEAAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t CConfig_IsTracingEnabled(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6812CU)));
    return target(self);
}

// RVA 0x68178; ?OpenMachineKey@CConfig@FSPErrorMessages@@AEAAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t CConfig_OpenMachineKey(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x68178U)));
    return target(self);
}

// RVA 0x681EC; ?OpenPerUserKey@CConfig@FSPErrorMessages@@AEAAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t CConfig_OpenPerUserKey(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x681ECU)));
    return target(self);
}

// RVA 0x683B4; ?ReadDwordFromRegistry@FSPErrorMessages@@YAJPEAXPEBGPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t FSPErrorMessages_ReadDwordFromRegistry(void* self, void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x683B4U)));
    return target(self, p0, p1, p2);
}

// RVA 0x684B8; ?Insert@CMessageTagCache@FSPErrorMessages@@QEAAJPEAUMessageTag@2@PEBGPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CMessageTagCache_Insert(void* self, void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x684B8U)));
    return target(self, p0, p1, p2);
}

// RVA 0x686C0; ?InsertNode@CMessageTagCache@FSPErrorMessages@@AEAAXKPEAUNode@12@@Z; PDB internal.
inline void CMessageTagCache_InsertNode(void* self, std::uint32_t p0, void* p1) {
    using Fn = void (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x686C0U)));
    target(self, p0, p1);
}

// RVA 0x6871C; ?Lookup@CMessageTagCache@FSPErrorMessages@@QEAAHPEBGPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CMessageTagCache_Lookup(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6871CU)));
    return target(self, p0, p1);
}

// RVA 0x687F4; ?LookupNodeByMessageTag@CMessageTagCache@FSPErrorMessages@@AEAAPEAUNode@12@KPEAUMessageTag@2@@Z; PDB internal.
[[nodiscard]] inline void* CMessageTagCache_LookupNodeByMessageTag(void* self, std::uint32_t p0, void* p1) {
    using Fn = void* (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x687F4U)));
    return target(self, p0, p1);
}

// RVA 0x6887C; ?LookupTag@CMessageTagCache@FSPErrorMessages@@QEAAHPEBGPEAUMessageTag@2@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CMessageTagCache_LookupTag(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6887CU)));
    return target(self, p0, p1);
}

// RVA 0x68988; ?ReclaimMemory@CMessageTagCache@FSPErrorMessages@@AEAAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t CMessageTagCache_ReclaimMemory(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x68988U)));
    return target(self);
}

// RVA 0x68AAC; ?Construct@CMessageHashVectorBuilder@FSPErrorMessages@@QEAAHPEBGKPEAVCMessageHashVector@2@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CMessageHashVectorBuilder_Construct(void* self, const void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x68AACU)));
    return target(self, p0, p1, p2);
}

// RVA 0x68BA8; ?GetCombinedIndexHash@CMessageHashVectorBuilder@FSPErrorMessages@@QEAAKPEBG@Z; PDB internal.
[[nodiscard]] inline std::uint32_t CMessageHashVectorBuilder_GetCombinedIndexHash(void* self, const void* p0) {
    using Fn = std::uint32_t (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x68BA8U)));
    return target(self, p0);
}

// RVA 0x68BD4; ?GetEndIndexHash@CMessageHashVectorBuilder@FSPErrorMessages@@QEAAKPEBG@Z; PDB internal.
[[nodiscard]] inline std::uint32_t CMessageHashVectorBuilder_GetEndIndexHash(void* self, const void* p0) {
    using Fn = std::uint32_t (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x68BD4U)));
    return target(self, p0);
}

// RVA 0x68C48; ?GetFormatStringLength@CMessageHashVectorBuilder@FSPErrorMessages@@AEAAIPEBG@Z; PDB internal.
[[nodiscard]] inline std::uint32_t CMessageHashVectorBuilder_GetFormatStringLength(void* self, const void* p0) {
    using Fn = std::uint32_t (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x68C48U)));
    return target(self, p0);
}

// RVA 0x68D34; ?GetPrintfFormatStringLength@CMessageHashVectorBuilder@FSPErrorMessages@@AEAAIPEBG@Z; PDB internal.
[[nodiscard]] inline std::uint32_t CMessageHashVectorBuilder_GetPrintfFormatStringLength(void* self, const void* p0) {
    using Fn = std::uint32_t (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x68D34U)));
    return target(self, p0);
}

// RVA 0x68EAC; ?GetStartIndexHash@CMessageHashVectorBuilder@FSPErrorMessages@@QEAAKPEBG@Z; PDB internal.
[[nodiscard]] inline std::uint32_t CMessageHashVectorBuilder_GetStartIndexHash(void* self, const void* p0) {
    using Fn = std::uint32_t (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x68EACU)));
    return target(self, p0);
}

// RVA 0x68EFC; ?HashStringToDword@FSPErrorMessages@@YAKPEBGI@Z; PDB internal.
[[nodiscard]] inline std::uint32_t FSPErrorMessages_HashStringToDword(void* self, const void* p0, std::uint32_t p1) {
    using Fn = std::uint32_t (*)(void*, const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x68EFCU)));
    return target(self, p0, p1);
}

// RVA 0x68F6C; ?Match@CMessageHashVector@FSPErrorMessages@@QEBAHPEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t CMessageHashVector_Match(const void* self, const void* p0) {
    using Fn = std::int32_t (*)(const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x68F6CU)));
    return target(self, p0);
}

// RVA 0x69074; ?NormalizeString@CMessageHashVectorBuilder@FSPErrorMessages@@QEAAKPEBGPEAGK@Z; PDB internal.
[[nodiscard]] inline std::uint32_t CMessageHashVectorBuilder_NormalizeString(void* self, const void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::uint32_t (*)(void*, const void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x69074U)));
    return target(self, p0, p1, p2);
}

// RVA 0x691BC; ?Deintern@CResourceModuleInfoTable@FSPErrorMessages@@QEAAJPEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t CResourceModuleInfoTable_Deintern(void* self, const void* p0) {
    using Fn = std::int32_t (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x691BCU)));
    return target(self, p0);
}

// RVA 0x69234; ?Intern@CResourceModuleInfoTable@FSPErrorMessages@@QEAAJPEBGPEAPEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t CResourceModuleInfoTable_Intern(void* self, const void* p0, const void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x69234U)));
    return target(self, p0, p1);
}

// RVA 0x69354; ?Lookup@CResourceModuleInfoTable@FSPErrorMessages@@AEAAPEAUBucket@12@PEBGPEAIPEAPEAU312@@Z; PDB internal.
[[nodiscard]] inline void* CResourceModuleInfoTable_Lookup(void* self, const void* p0, void* p1, void* p2) {
    using Fn = void* (*)(void*, const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x69354U)));
    return target(self, p0, p1, p2);
}

} // namespace windissect_calls
