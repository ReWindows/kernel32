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
if (live_timestamp != 2513541103U || rva >= image_size) return nullptr;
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
namespace windissect_calls { inline constexpr const char* expected_binary_sha256 = "bc8df7dde1e476fbfbd752584dd10e1007ef570dde1f7f404ede795c0f661533"; }

// RVA 0x2A14; ?Init@COMPAT_CACHE_AUTO_EXE@@QEAAJPEBGPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t COMPAT_CACHE_AUTO_EXE_Init(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2A14U)));
    return target(self, p0, p1);
}

// RVA 0x1B988; ?WerpValidatePebHeader@@YAJPEAU_WER_PEB_HEADER_BLOCK@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_WerpValidatePebHeader(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1B988U)));
    return target(p0);
}

// RVA 0x1B9D0; ?WerpInitPEBStore@@YAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_WerpInitPEBStore() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1B9D0U)));
    return target();
}

// RVA 0x1BAF8; ?WerpAcquirePebLock@@YAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_WerpAcquirePebLock() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1BAF8U)));
    return target();
}

// RVA 0x1BB54; ?WerpCurrentPeb@@YAPEAU_PEB@@XZ; PDB internal.
[[nodiscard]] inline void* global_WerpCurrentPeb() {
    using Fn = void* (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1BB54U)));
    return target();
}

// RVA 0x1BB9C; ?WerpHeapCreate@@YAJPEAU_WER_HEAP_MAIN_HEADER@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_WerpHeapCreate(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1BB9CU)));
    return target(p0);
}

// RVA 0x1F270; ?get_FirstDayInThisMonth@YearMonthCalendar@Calendars@Globalization@Windows@@UEBAHXZ; PE export.
[[nodiscard]] inline std::int32_t YearMonthCalendar_get_FirstDayInThisMonth(const void* self) {
    using Fn = std::int32_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1F270U)));
    return target(self);
}

// RVA 0x1F270; ?get_FirstEra@YearMonthCalendar@Calendars@Globalization@Windows@@UEBAHXZ; PE export.
[[nodiscard]] inline std::int32_t YearMonthCalendar_get_FirstEra(const void* self) {
    using Fn = std::int32_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1F270U)));
    return target(self);
}

// RVA 0x1F270; ?get_FirstMonthInThisYear@YearMonthCalendar@Calendars@Globalization@Windows@@UEBAHXZ; PE export.
[[nodiscard]] inline std::int32_t YearMonthCalendar_get_FirstMonthInThisYear(const void* self) {
    using Fn = std::int32_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1F270U)));
    return target(self);
}

// RVA 0x1F270; ?get_FirstYearInThisEra@YearMonthCalendar@Calendars@Globalization@Windows@@UEBAHXZ; PE export.
[[nodiscard]] inline std::int32_t YearMonthCalendar_get_FirstYearInThisEra(const void* self) {
    using Fn = std::int32_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1F270U)));
    return target(self);
}

// RVA 0x1F270; ?get_NumberOfEras@YearMonthCalendar@Calendars@Globalization@Windows@@UEBAHXZ; PE export.
[[nodiscard]] inline std::int32_t YearMonthCalendar_get_NumberOfEras(const void* self) {
    using Fn = std::int32_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1F270U)));
    return target(self);
}

// RVA 0x1F2A0; ?get_NumberOfYearsInThisEra@PersianCalendar@Calendars@Globalization@Windows@@UEBAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t PersianCalendar_get_NumberOfYearsInThisEra(const void* self) {
    using Fn = std::int32_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1F2A0U)));
    return target(self);
}

// RVA 0x1F2B0; ?IsLeapYear@YearMonthCalendar@Calendars@Globalization@Windows@@MEBA_NH@Z; PDB internal.
[[nodiscard]] inline bool YearMonthCalendar_IsLeapYear(const void* self, std::int32_t p0) {
    using Fn = bool (*)(const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1F2B0U)));
    return target(self, p0);
}

// RVA 0x1F2C0; ?get_Day@YearMonthCalendar@Calendars@Globalization@Windows@@UEBAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t YearMonthCalendar_get_Day(const void* self) {
    using Fn = std::int32_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1F2C0U)));
    return target(self);
}

// RVA 0x1F2D0; ?get_Era@YearMonthCalendar@Calendars@Globalization@Windows@@UEBAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t YearMonthCalendar_get_Era(const void* self) {
    using Fn = std::int32_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1F2D0U)));
    return target(self);
}

// RVA 0x1F2E0; ?get_Month@YearMonthCalendar@Calendars@Globalization@Windows@@UEBAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t YearMonthCalendar_get_Month(const void* self) {
    using Fn = std::int32_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1F2E0U)));
    return target(self);
}

// RVA 0x1F2F0; ?get_Year@YearMonthCalendar@Calendars@Globalization@Windows@@UEBAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t YearMonthCalendar_get_Year(const void* self) {
    using Fn = std::int32_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1F2F0U)));
    return target(self);
}

// RVA 0x1F644; ?WerpCheckOkToRegister@@YAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_WerpCheckOkToRegister() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1F644U)));
    return target();
}

// RVA 0x3D908; ??$PEWriteResource@U_IMAGE_NT_HEADERS64@@@@YAJHHKPEAU_UPDATEDATA@@PEAU_IMAGE_NT_HEADERS64@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_PEWriteResource_struct__IMAGE_NT_HEADERS64(std::int32_t p0, std::int32_t p1, std::uint32_t p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(std::int32_t, std::int32_t, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3D908U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x3F044; ??$PEWriteResource@U_IMAGE_NT_HEADERS@@@@YAJHHKPEAU_UPDATEDATA@@PEAU_IMAGE_NT_HEADERS@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_PEWriteResource_struct__IMAGE_NT_HEADERS(std::int32_t p0, std::int32_t p1, std::uint32_t p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(std::int32_t, std::int32_t, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3F044U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x407B4; ??$PatchDebug@U_IMAGE_NT_HEADERS64@@@@YAJHHPEAU_IMAGE_SECTION_HEADER@@000PEAU_IMAGE_NT_HEADERS64@@1KPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_PatchDebug_struct__IMAGE_NT_HEADERS64(std::int32_t p0, std::int32_t p1, void* p2, void* p3, void* p4, void* p5, void* p6, void* p7, std::uint32_t p8, void* p9) {
    using Fn = std::int32_t (*)(std::int32_t, std::int32_t, void*, void*, void*, void*, void*, void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x407B4U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9);
}

// RVA 0x40A10; ??$PatchDebug@U_IMAGE_NT_HEADERS@@@@YAJHHPEAU_IMAGE_SECTION_HEADER@@000PEAU_IMAGE_NT_HEADERS@@1KPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_PatchDebug_struct__IMAGE_NT_HEADERS(std::int32_t p0, std::int32_t p1, void* p2, void* p3, void* p4, void* p5, void* p6, void* p7, std::uint32_t p8, void* p9) {
    using Fn = std::int32_t (*)(std::int32_t, std::int32_t, void*, void*, void*, void*, void*, void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x40A10U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9);
}

// RVA 0x40C6C; ??$PatchRVAs@U_IMAGE_NT_HEADERS64@@@@YAJHHPEAU_IMAGE_SECTION_HEADER@@KPEAU_IMAGE_NT_HEADERS64@@K@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_PatchRVAs_struct__IMAGE_NT_HEADERS64(std::int32_t p0, std::int32_t p1, void* p2, std::uint32_t p3, void* p4, std::uint32_t p5) {
    using Fn = std::int32_t (*)(std::int32_t, std::int32_t, void*, std::uint32_t, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x40C6CU)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0x40E44; ??$PatchRVAs@U_IMAGE_NT_HEADERS@@@@YAJHHPEAU_IMAGE_SECTION_HEADER@@KPEAU_IMAGE_NT_HEADERS@@K@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_PatchRVAs_struct__IMAGE_NT_HEADERS(std::int32_t p0, std::int32_t p1, void* p2, std::uint32_t p3, void* p4, std::uint32_t p5) {
    using Fn = std::int32_t (*)(std::int32_t, std::int32_t, void*, std::uint32_t, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x40E44U)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0x41018; ?AddResource@@YAJPEAUMY_STRING@@0GPEAU_UPDATEDATA@@PEAX2K@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_AddResource(void* p0, void* p1, std::uint16_t p2, void* p3, void* p4, void* p5, std::uint32_t p6) {
    using Fn = std::int32_t (*)(void*, void*, std::uint16_t, void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x41018U)));
    return target(p0, p1, p2, p3, p4, p5, p6);
}

// RVA 0x41614; ?AddStringOrID@@YAPEAUMY_STRING@@PEBGPEAU_UPDATEDATA@@@Z; PDB internal.
[[nodiscard]] inline void* global_AddStringOrID(const void* p0, void* p1) {
    using Fn = void* (*)(const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x41614U)));
    return target(p0, p1);
}

// RVA 0x417F4; ?AssignResourceToSection@@YAKPEAPEAU_RESNAME@@KKJPEAJ@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_AssignResourceToSection(void* p0, std::uint32_t p1, std::uint32_t p2, std::int32_t p3, void* p4) {
    using Fn = std::uint32_t (*)(void*, std::uint32_t, std::uint32_t, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x417F4U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x41834; ?DeleteResourceFromList@@YAHPEAU_UPDATEDATA@@PEAXPEAU_RESTYPE@@PEAU_RESNAME@@HHH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_DeleteResourceFromList(void* p0, void* p1, void* p2, void* p3, std::int32_t p4, std::int32_t p5, std::int32_t p6) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, std::int32_t, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x41834U)));
    return target(p0, p1, p2, p3, p4, p5, p6);
}

// RVA 0x41C84; ?FindSection@@YAPEAU_IMAGE_SECTION_HEADER@@PEAU1@0PEAD@Z; PDB internal.
[[nodiscard]] inline void* global_FindSection(void* p0, void* p1, void* p2) {
    using Fn = void* (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x41C84U)));
    return target(p0, p1, p2);
}

// RVA 0x41CC8; ?FreeData@@YAXPEAU_UPDATEDATA@@@Z; PDB internal.
inline void global_FreeData(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x41CC8U)));
    target(p0);
}

// RVA 0x41DE8; ?FreeOne@@YAXPEAU_RESNAME@@@Z; PDB internal.
inline void global_FreeOne(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x41DE8U)));
    target(p0);
}

// RVA 0x41E7C; ?FreeStrings@@YAXPEAU_UPDATEDATA@@@Z; PDB internal.
inline void global_FreeStrings(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x41E7CU)));
    target(p0);
}

// RVA 0x41EE8; ?InsertResourceIntoLangList@@YAHPEAU_UPDATEDATA@@PEAUMY_STRING@@1PEAU_RESTYPE@@PEAU_RESNAME@@HHHPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_InsertResourceIntoLangList(void* p0, void* p1, void* p2, void* p3, void* p4, std::int32_t p5, std::int32_t p6, std::int32_t p7, void* p8) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, void*, std::int32_t, std::int32_t, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x41EE8U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8);
}

// RVA 0x42090; ?InternalUpdateRCManifest@@YAHPEAU_RC_CONFIG@@K0PEBGHH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_InternalUpdateRCManifest(void* p0, std::uint32_t p1, void* p2, const void* p3, std::int32_t p4, std::int32_t p5) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*, const void*, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x42090U)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0x423B4; ?IsResUpdateAllowable@@YAHPEAU_UPDATEDATA@@PEBGG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_IsResUpdateAllowable(void* p0, const void* p1, std::uint16_t p2) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x423B4U)));
    return target(p0, p1, p2);
}

// RVA 0x42548; ?MuCopy@@YAHHHK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_MuCopy(std::int32_t p0, std::int32_t p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(std::int32_t, std::int32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x42548U)));
    return target(p0, p1, p2);
}

// RVA 0x4262C; ?PEWriteResFile@@YAJHHKPEAU_UPDATEDATA@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_PEWriteResFile(std::int32_t p0, std::int32_t p1, std::uint32_t p2, void* p3) {
    using Fn = std::int32_t (*)(std::int32_t, std::int32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4262CU)));
    return target(p0, p1, p2, p3);
}

// RVA 0x426FC; ?UpdateRCManifest@@YAHPEAXPEBGH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_UpdateRCManifest(void* p0, const void* p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x426FCU)));
    return target(p0, p1, p2);
}

// RVA 0x42904; ?UpdateRCManifestID@@YAHPEAKK0KPEBGH0@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_UpdateRCManifestID(void* p0, std::uint32_t p1, void* p2, std::uint32_t p3, const void* p4, std::int32_t p5, void* p6) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*, std::uint32_t, const void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x42904U)));
    return target(p0, p1, p2, p3, p4, p5, p6);
}

// RVA 0x42A20; ?UpdateRCManifestName@@YAHPEAGJPEBGJ1HPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_UpdateRCManifestName(void* p0, std::int32_t p1, const void* p2, std::int32_t p3, const void* p4, std::int32_t p5, void* p6) {
    using Fn = std::int32_t (*)(void*, std::int32_t, const void*, std::int32_t, const void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x42A20U)));
    return target(p0, p1, p2, p3, p4, p5, p6);
}

// RVA 0x42D54; ?WriteResFile@@YAJPEAXPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_WriteResFile(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x42D54U)));
    return target(p0, p1);
}

// RVA 0x42ED8; ?WriteResSection@@YAPEAU_RESNAME@@PEAU_UPDATEDATA@@HKKPEAU1@@Z; PDB internal.
[[nodiscard]] inline void* global_WriteResSection(void* p0, std::int32_t p1, std::uint32_t p2, std::uint32_t p3, void* p4) {
    using Fn = void* (*)(void*, std::int32_t, std::uint32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x42ED8U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x49D10; ?AddMonths@PersianCalendar@Calendars@Globalization@Windows@@UEAAXH@Z; PDB internal.
inline void PersianCalendar_AddMonths(void* self, std::int32_t p0) {
    using Fn = void (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x49D10U)));
    target(self, p0);
}

// RVA 0x49DE0; ?AddYears@PersianCalendar@Calendars@Globalization@Windows@@UEAAXH@Z; PDB internal.
inline void PersianCalendar_AddYears(void* self, std::int32_t p0) {
    using Fn = void (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x49DE0U)));
    target(self, p0);
}

// RVA 0x49E54; ?AdjustDate@PersianCalendar@Calendars@Globalization@Windows@@AEAAHHHH@Z; PDB internal.
[[nodiscard]] inline std::int32_t PersianCalendar_AdjustDate(void* self, std::int32_t p0, std::int32_t p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, std::int32_t, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x49E54U)));
    return target(self, p0, p1, p2);
}

// RVA 0x49EB0; ?AdjustDate@PersianCalendar@Calendars@Globalization@Windows@@UEAAXXZ; PDB internal.
inline void PersianCalendar_AdjustDate_2(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x49EB0U)));
    target(self);
}

// RVA 0x49EF0; ?AdjustMonth@PersianCalendar@Calendars@Globalization@Windows@@AEAAHHH@Z; PDB internal.
[[nodiscard]] inline std::int32_t PersianCalendar_AdjustMonth(void* self, std::int32_t p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x49EF0U)));
    return target(self, p0, p1);
}

// RVA 0x49F94; ?GetCalDateTime@PersianCalendar@Calendars@Globalization@Windows@@QEAA_NPEAUCALDATETIME@@@Z; PDB internal.
[[nodiscard]] inline bool PersianCalendar_GetCalDateTime(void* self, void* p0) {
    using Fn = bool (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x49F94U)));
    return target(self, p0);
}

// RVA 0x49FDC; ?GetDaysInMonth@PersianCalendar@Calendars@Globalization@Windows@@AEBAHHH@Z; PDB internal.
[[nodiscard]] inline std::int32_t PersianCalendar_GetDaysInMonth(const void* self, std::int32_t p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(const void*, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x49FDCU)));
    return target(self, p0, p1);
}

// RVA 0x4A020; ?IsLeapYear@PersianCalendar@Calendars@Globalization@Windows@@EEBA_NH@Z; PDB internal.
[[nodiscard]] inline bool PersianCalendar_IsLeapYear(const void* self, std::int32_t p0) {
    using Fn = bool (*)(const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4A020U)));
    return target(self, p0);
}

// RVA 0x4A080; ?IsValidDay@PersianCalendar@Calendars@Globalization@Windows@@UEBA_NHHHH@Z; PDB internal.
[[nodiscard]] inline bool PersianCalendar_IsValidDay(const void* self, std::int32_t p0, std::int32_t p1, std::int32_t p2, std::int32_t p3) {
    using Fn = bool (*)(const void*, std::int32_t, std::int32_t, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4A080U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x4A100; ?IsValidEra@PersianCalendar@Calendars@Globalization@Windows@@UEBA_NH@Z; PDB internal.
[[nodiscard]] inline bool PersianCalendar_IsValidEra(const void* self, std::int32_t p0) {
    using Fn = bool (*)(const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4A100U)));
    return target(self, p0);
}

// RVA 0x4A110; ?IsValidMonth@PersianCalendar@Calendars@Globalization@Windows@@UEBA_NHHH@Z; PDB internal.
[[nodiscard]] inline bool PersianCalendar_IsValidMonth(const void* self, std::int32_t p0, std::int32_t p1, std::int32_t p2) {
    using Fn = bool (*)(const void*, std::int32_t, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4A110U)));
    return target(self, p0, p1, p2);
}

// RVA 0x4A170; ?IsValidYear@PersianCalendar@Calendars@Globalization@Windows@@UEBA_NHH@Z; PDB internal.
[[nodiscard]] inline bool PersianCalendar_IsValidYear(const void* self, std::int32_t p0, std::int32_t p1) {
    using Fn = bool (*)(const void*, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4A170U)));
    return target(self, p0, p1);
}

// RVA 0x4A440; ?get_NumberOfDaysInThisMonth@PersianCalendar@Calendars@Globalization@Windows@@UEBAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t PersianCalendar_get_NumberOfDaysInThisMonth(const void* self) {
    using Fn = std::int32_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4A440U)));
    return target(self);
}

// RVA 0x4A490; ?get_NumberOfMonthsInThisYear@PersianCalendar@Calendars@Globalization@Windows@@UEBAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t PersianCalendar_get_NumberOfMonthsInThisYear(const void* self) {
    using Fn = std::int32_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4A490U)));
    return target(self);
}

// RVA 0x4B72C; ??$DivideAndFloor@H@Calendars@Globalization@Windows@@YAHHH@Z; PDB internal.
[[nodiscard]] inline std::int32_t Calendars_DivideAndFloor_int(void* self, std::int32_t p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4B72CU)));
    return target(self, p0, p1);
}

// RVA 0x4B774; ??$PolynomialSum@PEBNN@CalendricalCalculations@Calendars@Globalization@Windows@@YANPEBN0N@Z; PDB internal.
[[nodiscard]] inline double CalendricalCalculations_PolynomialSum_double_const____double(void* self, const void* p0, const void* p1, double p2) {
    using Fn = double (*)(void*, const void*, const void*, double);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4B774U)));
    return target(self, p0, p1, p2);
}

// RVA 0x4B7D4; ??$is_negative@N@@YA_NN@Z; PDB internal.
[[nodiscard]] inline bool global_is_negative_double(double p0) {
    using Fn = bool (*)(double);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4B7D4U)));
    return target(p0);
}

// RVA 0x4B868; ?CenturiesFrom1900@MomentInDynamicalTime@CalendricalCalculations@Calendars@Globalization@Windows@@CANH@Z; PDB internal.
[[nodiscard]] inline double MomentInDynamicalTime_CenturiesFrom1900(std::int32_t p0) {
    using Fn = double (*)(std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4B868U)));
    return target(p0);
}

// RVA 0x4B980; ?DefaultEphemerisCorrection@MomentInDynamicalTime@CalendricalCalculations@Calendars@Globalization@Windows@@CANH@Z; PDB internal.
[[nodiscard]] inline double MomentInDynamicalTime_DefaultEphemerisCorrection(std::int32_t p0) {
    using Fn = double (*)(std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4B980U)));
    return target(p0);
}

// RVA 0x4BA00; ?EphemerisCorrection1620to1699@MomentInDynamicalTime@CalendricalCalculations@Calendars@Globalization@Windows@@CANH@Z; PDB internal.
[[nodiscard]] inline double MomentInDynamicalTime_EphemerisCorrection1620to1699(std::int32_t p0) {
    using Fn = double (*)(std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4BA00U)));
    return target(p0);
}

// RVA 0x4BA70; ?EphemerisCorrection1700to1799@MomentInDynamicalTime@CalendricalCalculations@Calendars@Globalization@Windows@@CANH@Z; PDB internal.
[[nodiscard]] inline double MomentInDynamicalTime_EphemerisCorrection1700to1799(std::int32_t p0) {
    using Fn = double (*)(std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4BA70U)));
    return target(p0);
}

// RVA 0x4BAE0; ?EphemerisCorrection1800to1899@MomentInDynamicalTime@CalendricalCalculations@Calendars@Globalization@Windows@@CANH@Z; PDB internal.
[[nodiscard]] inline double MomentInDynamicalTime_EphemerisCorrection1800to1899(std::int32_t p0) {
    using Fn = double (*)(std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4BAE0U)));
    return target(p0);
}

// RVA 0x4BB80; ?EphemerisCorrection1900to1987@MomentInDynamicalTime@CalendricalCalculations@Calendars@Globalization@Windows@@CANH@Z; PDB internal.
[[nodiscard]] inline double MomentInDynamicalTime_EphemerisCorrection1900to1987(std::int32_t p0) {
    using Fn = double (*)(std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4BB80U)));
    return target(p0);
}

// RVA 0x4BC00; ?EphemerisCorrection1988to2019@MomentInDynamicalTime@CalendricalCalculations@Calendars@Globalization@Windows@@CANH@Z; PDB internal.
[[nodiscard]] inline double MomentInDynamicalTime_EphemerisCorrection1988to2019(std::int32_t p0) {
    using Fn = double (*)(std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4BC00U)));
    return target(p0);
}

// RVA 0x4BC20; ?EphemerisCorrection@MomentInDynamicalTime@CalendricalCalculations@Calendars@Globalization@Windows@@CANN@Z; PDB internal.
[[nodiscard]] inline double MomentInDynamicalTime_EphemerisCorrection(double p0) {
    using Fn = double (*)(double);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4BC20U)));
    return target(p0);
}

// RVA 0x4BCF4; ?EquationOfTime@MomentInApparentTime@CalendricalCalculations@Calendars@Globalization@Windows@@CANN@Z; PDB internal.
[[nodiscard]] inline double MomentInApparentTime_EquationOfTime(double p0) {
    using Fn = double (*)(double);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4BCF4U)));
    return target(p0);
}

// RVA 0x4C0A4; ?GetGregorianYear@MomentInDynamicalTime@CalendricalCalculations@Calendars@Globalization@Windows@@CAHN@Z; PDB internal.
[[nodiscard]] inline std::int32_t MomentInDynamicalTime_GetGregorianYear(double p0) {
    using Fn = std::int32_t (*)(double);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4C0A4U)));
    return target(p0);
}

// RVA 0x4C1AC; ?JulianCenturies@CalendricalCalculations@Calendars@Globalization@Windows@@YANN@Z; PDB internal.
[[nodiscard]] inline double CalendricalCalculations_JulianCenturies(void* self, double p0) {
    using Fn = double (*)(void*, double);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4C1ACU)));
    return target(self, p0);
}

// RVA 0x4C240; ?NormalizeLongitude@Longitude@CalendricalCalculations@Calendars@Globalization@Windows@@CANN@Z; PDB internal.
[[nodiscard]] inline double Longitude_NormalizeLongitude(double p0) {
    using Fn = double (*)(double);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4C240U)));
    return target(p0);
}

// RVA 0x4C28C; ?Nutation@SolarLongitude@CalendricalCalculations@Calendars@Globalization@Windows@@CANN@Z; PDB internal.
[[nodiscard]] inline double SolarLongitude_Nutation(double p0) {
    using Fn = double (*)(double);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4C28CU)));
    return target(p0);
}

// RVA 0x4C404; ?SumLongSequenceOfPeriodicTerms@SolarLongitude@CalendricalCalculations@Calendars@Globalization@Windows@@CANN@Z; PDB internal.
[[nodiscard]] inline double SolarLongitude_SumLongSequenceOfPeriodicTerms(double p0) {
    using Fn = double (*)(double);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4C404U)));
    return target(p0);
}

// RVA 0x4CD84; ?MonthFromOrdinalDay@PersianCalendar@Calendars@Globalization@Windows@@CAHH@Z; PDB internal.
[[nodiscard]] inline std::int32_t PersianCalendar_MonthFromOrdinalDay(std::int32_t p0) {
    using Fn = std::int32_t (*)(std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4CD84U)));
    return target(p0);
}

// RVA 0x4CDE0; ?AddDays@YearMonthCalendar@Calendars@Globalization@Windows@@UEAAXH@Z; PDB internal.
inline void YearMonthCalendar_AddDays(void* self, std::int32_t p0) {
    using Fn = void (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4CDE0U)));
    target(self, p0);
}

// RVA 0x4CE30; ?AddEras@YearMonthCalendar@Calendars@Globalization@Windows@@UEAAXH@Z; PDB internal.
inline void YearMonthCalendar_AddEras(void* self, std::int32_t p0) {
    using Fn = void (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4CE30U)));
    target(self, p0);
}

// RVA 0x4CEF0; ?IsValidEra@YearMonthCalendar@Calendars@Globalization@Windows@@MEBA_NH@Z; PDB internal.
[[nodiscard]] inline bool YearMonthCalendar_IsValidEra(const void* self, std::int32_t p0) {
    using Fn = bool (*)(const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4CEF0U)));
    return target(self, p0);
}

// RVA 0x4CF00; ?get_LastDayInThisMonth@YearMonthCalendar@Calendars@Globalization@Windows@@UEBAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t YearMonthCalendar_get_LastDayInThisMonth(const void* self) {
    using Fn = std::int32_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4CF00U)));
    return target(self);
}

// RVA 0x4CF50; ?get_LastEra@YearMonthCalendar@Calendars@Globalization@Windows@@UEBAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t YearMonthCalendar_get_LastEra(const void* self) {
    using Fn = std::int32_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4CF50U)));
    return target(self);
}

// RVA 0x4CF70; ?get_LastMonthInThisYear@YearMonthCalendar@Calendars@Globalization@Windows@@UEBAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t YearMonthCalendar_get_LastMonthInThisYear(const void* self) {
    using Fn = std::int32_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4CF70U)));
    return target(self);
}

// RVA 0x4CFC0; ?get_LastYearInThisEra@YearMonthCalendar@Calendars@Globalization@Windows@@UEBAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t YearMonthCalendar_get_LastYearInThisEra(const void* self) {
    using Fn = std::int32_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4CFC0U)));
    return target(self);
}

// RVA 0x4D000; ?put_Day@YearMonthCalendar@Calendars@Globalization@Windows@@UEAAXH@Z; PDB internal.
inline void YearMonthCalendar_put_Day(void* self, std::int32_t p0) {
    using Fn = void (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4D000U)));
    target(self, p0);
}

// RVA 0x4D050; ?put_Era@YearMonthCalendar@Calendars@Globalization@Windows@@UEAAXH@Z; PDB internal.
inline void YearMonthCalendar_put_Era(void* self, std::int32_t p0) {
    using Fn = void (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4D050U)));
    target(self, p0);
}

// RVA 0x4D0A0; ?put_Month@YearMonthCalendar@Calendars@Globalization@Windows@@UEAAXH@Z; PDB internal.
inline void YearMonthCalendar_put_Month(void* self, std::int32_t p0) {
    using Fn = void (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4D0A0U)));
    target(self, p0);
}

// RVA 0x4D100; ?put_Year@YearMonthCalendar@Calendars@Globalization@Windows@@UEAAXH@Z; PDB internal.
inline void YearMonthCalendar_put_Year(void* self, std::int32_t p0) {
    using Fn = void (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4D100U)));
    target(self, p0);
}

// RVA 0x4D158; ?IsGregorianLeapYear@GregorianCalendar@Calendars@Globalization@Windows@@CA_NH@Z; PDB internal.
[[nodiscard]] inline bool GregorianCalendar_IsGregorianLeapYear(std::int32_t p0) {
    using Fn = bool (*)(std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4D158U)));
    return target(p0);
}

// RVA 0x51C34; ?AeGetPersistedLocation@@YAJPEAGKQEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_AeGetPersistedLocation(void* p0, std::uint32_t p1, const void* p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x51C34U)));
    return target(p0, p1, p2);
}

// RVA 0x51CF0; ?ComputeFileCacheKey@@YAJPEAGKPEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ComputeFileCacheKey(void* p0, std::uint32_t p1, const void* p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x51CF0U)));
    return target(p0, p1, p2);
}

// RVA 0x63128; ?ERROR_HR_FROM_WIN32@@YAJK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ERROR_HR_FROM_WIN32(std::uint32_t p0) {
    using Fn = std::int32_t (*)(std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x63128U)));
    return target(p0);
}

// RVA 0x63194; ?WerpAddGatherToPEB@@YAJPEAU_WER_GATHER@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_WerpAddGatherToPEB(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x63194U)));
    return target(p0);
}

// RVA 0x632B4; ?WerpAddRuntimeDllToPEB@@YAJPEAU_WER_RUNTIME_DLL@@PEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_WerpAddRuntimeDllToPEB(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x632B4U)));
    return target(p0, p1);
}

// RVA 0x63470; ?WerpGetHeaderFromProcess@@YAJPEAXPEAU_WER_PEB_HEADER_BLOCK@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_WerpGetHeaderFromProcess(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x63470U)));
    return target(p0, p1);
}

// RVA 0x63670; ?WerpGetHeapHandle@@YAPEAU_WER_HEAP_MAIN_HEADER@@XZ; PDB internal.
[[nodiscard]] inline void* global_WerpGetHeapHandle() {
    using Fn = void* (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x63670U)));
    return target();
}

// RVA 0x63758; ?WerpGetRecoveryInfoForSelf@@YAJPEAPEAUWER_RECOVERY_INFO@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_WerpGetRecoveryInfoForSelf(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x63758U)));
    return target(p0);
}

// RVA 0x63864; ?WerpIsProtectedProcess@@YAHPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_WerpIsProtectedProcess(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x63864U)));
    return target(p0);
}

// RVA 0x638E4; ?WerpPathTail@@YAPEBGPEBG@Z; PDB internal.
[[nodiscard]] inline const void* global_WerpPathTail(const void* p0) {
    using Fn = const void* (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x638E4U)));
    return target(p0);
}

// RVA 0x6393C; ?WerpReadPeb32FromProcess@@YAJPEAX0KK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_WerpReadPeb32FromProcess(void* p0, void* p1, std::uint32_t p2, std::uint32_t p3) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6393CU)));
    return target(p0, p1, p2, p3);
}

// RVA 0x63A64; ?WerpReadPebFromProcess@@YAJPEAX0KK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_WerpReadPebFromProcess(void* p0, void* p1, std::uint32_t p2, std::uint32_t p3) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x63A64U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x63B78; ?WerpRegisterMemoryBlockInternal@@YAJPEAXKH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_WerpRegisterMemoryBlockInternal(void* p0, std::uint32_t p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x63B78U)));
    return target(p0, p1, p2);
}

// RVA 0x63D70; ?_DeleteElement@@YAJPEAU_WER_PEB_HEADER_BLOCK@@PEAU_WER_GATHER@@1@Z; PDB internal.
[[nodiscard]] inline std::int32_t global__DeleteElement(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x63D70U)));
    return target(p0, p1, p2);
}

// RVA 0x63E1C; ?_FindFileByPath@@YAJPEBGPEAPEAU_WER_GATHER@@1@Z; PDB internal.
[[nodiscard]] inline std::int32_t global__FindFileByPath(const void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x63E1CU)));
    return target(p0, p1, p2);
}

// RVA 0x63F54; ?_FindMemBlockByAddress@@YAJPEAXPEAPEAU_WER_GATHER@@1H@Z; PDB internal.
[[nodiscard]] inline std::int32_t global__FindMemBlockByAddress(void* p0, void* p1, void* p2, std::int32_t p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x63F54U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x65C38; ?WerpInitiateRecovery@@YAJPEAUWER_RECOVERY_INFO@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_WerpInitiateRecovery(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x65C38U)));
    return target(p0);
}

// RVA 0x66044; ?WerpHeapFree@@YAHPEAU_WER_HEAP_MAIN_HEADER@@PEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_WerpHeapFree(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x66044U)));
    return target(p0, p1);
}

// RVA 0x66214; ?WerpHeapLock@@YAHPEAU_WER_HEAP_MAIN_HEADER@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_WerpHeapLock(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x66214U)));
    return target(p0);
}

// RVA 0x66250; ?WerpHeapUnLock@@YAHPEAU_WER_HEAP_MAIN_HEADER@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_WerpHeapUnLock(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x66250U)));
    return target(p0);
}

// RVA 0x66280; ?WerpValidateHeapSignature@@YAJPEAU_WER_HEAP_MAIN_HEADER@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_WerpValidateHeapSignature(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x66280U)));
    return target(p0);
}

// RVA 0x66314; ?GetCrashVerticalPaths@@YAJPEAX00PEAGK1K1K@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetCrashVerticalPaths(void* p0, void* p1, void* p2, void* p3, std::uint32_t p4, void* p5, std::uint32_t p6, void* p7, std::uint32_t p8) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, std::uint32_t, void*, std::uint32_t, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x66314U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8);
}

// RVA 0x66544; ?StartCrashVertical@@YAJPEAXPEAPEAXK1@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_StartCrashVertical(void* p0, void* p1, std::uint32_t p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x66544U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x668A4; ?WerpBuildCreateProcessAttributeList@@YAJPEAPEAU_PROC_THREAD_ATTRIBUTE_LIST@@PEAPEAXPEAK1K2@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_WerpBuildCreateProcessAttributeList(void* p0, void* p1, void* p2, void* p3, std::uint32_t p4, void* p5) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x668A4U)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0x66B58; ?WerpGetLastError@@YAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t global_WerpGetLastError() {
    using Fn = std::uint32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x66B58U)));
    return target();
}

} // namespace windissect_calls
