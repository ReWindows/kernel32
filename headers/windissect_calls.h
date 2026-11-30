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
if (live_timestamp != 1473222613U || rva >= image_size) return nullptr;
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
namespace windissect_calls { inline constexpr const char* expected_binary_sha256 = "dbf795662a6da1dc70b6e6206da207bb0b0c2a8c482b2456ba7934e53f383a10"; }

// RVA 0xDDC8; ?WerpAddRuntimeDllToPEB@@YAJPEAU_WER_RUNTIME_DLL@@PEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_WerpAddRuntimeDllToPEB(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xDDC8U)));
    return target(p0, p1);
}

// RVA 0xE31C; ?WerpHeapCreate@@YAJPEAU_WER_HEAP_MAIN_HEADER@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_WerpHeapCreate(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xE31CU)));
    return target(p0);
}

// RVA 0x10E24; ?_FindFileByPath@@YAJPEBGPEAPEAU_WER_GATHER@@1@Z; PDB internal.
[[nodiscard]] inline std::int32_t global__FindFileByPath(const void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x10E24U)));
    return target(p0, p1, p2);
}

// RVA 0x11104; ?WerpAddGatherToPEB@@YAJPEAU_WER_GATHER@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_WerpAddGatherToPEB(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11104U)));
    return target(p0);
}

// RVA 0x111CC; ?WerpInitPEBStore@@YAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_WerpInitPEBStore() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x111CCU)));
    return target();
}

// RVA 0x113CC; ?_FindMemBlockByAddress@@YAJPEAXPEAPEAU_WER_GATHER@@1@Z; PDB internal.
[[nodiscard]] inline std::int32_t global__FindMemBlockByAddress(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x113CCU)));
    return target(p0, p1, p2);
}

// RVA 0x1149C; ?WerpGetHeapHandle@@YAPEAU_WER_HEAP_MAIN_HEADER@@XZ; PDB internal.
[[nodiscard]] inline void* global_WerpGetHeapHandle() {
    using Fn = void* (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1149CU)));
    return target();
}

// RVA 0x11544; ?WerpValidateHeapSignature@@YAJPEAU_WER_HEAP_MAIN_HEADER@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_WerpValidateHeapSignature(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11544U)));
    return target(p0);
}

// RVA 0x1159C; ?WerpCheckOkToRegister@@YAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_WerpCheckOkToRegister() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1159CU)));
    return target();
}

// RVA 0x11630; ?WerpAcquirePebLock@@YAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_WerpAcquirePebLock() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11630U)));
    return target();
}

// RVA 0x1168C; ?WerpCurrentPeb@@YAPEAU_PEB@@XZ; PDB internal.
[[nodiscard]] inline void* global_WerpCurrentPeb() {
    using Fn = void* (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1168CU)));
    return target();
}

// RVA 0x116D4; ?WerpValidatePebHeader@@YAJPEAU_WER_PEB_HEADER_BLOCK@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_WerpValidatePebHeader(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x116D4U)));
    return target(p0);
}

// RVA 0x1171C; ?_DeleteElement@@YAJPEAU_WER_PEB_HEADER_BLOCK@@PEAU_WER_GATHER@@1@Z; PDB internal.
[[nodiscard]] inline std::int32_t global__DeleteElement(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1171CU)));
    return target(p0, p1, p2);
}

// RVA 0x11790; ?WerpHeapFree@@YAHPEAU_WER_HEAP_MAIN_HEADER@@PEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_WerpHeapFree(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11790U)));
    return target(p0, p1);
}

// RVA 0x11AD8; ?WerpHeapUnLock@@YAHPEAU_WER_HEAP_MAIN_HEADER@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_WerpHeapUnLock(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11AD8U)));
    return target(p0);
}

// RVA 0x11AFC; ?WerpHeapLock@@YAHPEAU_WER_HEAP_MAIN_HEADER@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_WerpHeapLock(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11AFCU)));
    return target(p0);
}

// RVA 0x17C10; ?GetDisabledValueFromKey@CConfig@FSPErrorMessages@@AEAAHPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CConfig_GetDisabledValueFromKey(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x17C10U)));
    return target(self, p0);
}

// RVA 0x17C4C; ?OpenPerUserKey@CConfig@FSPErrorMessages@@AEAAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t CConfig_OpenPerUserKey(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x17C4CU)));
    return target(self);
}

// RVA 0x17DD4; ?OpenMachineKey@CConfig@FSPErrorMessages@@AEAAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t CConfig_OpenMachineKey(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x17DD4U)));
    return target(self);
}

// RVA 0x17E50; ?GetCurrentUserSID@CConfig@FSPErrorMessages@@AEAAHPEAU_UNICODE_STRING@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CConfig_GetCurrentUserSID(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x17E50U)));
    return target(self, p0);
}

// RVA 0x17F8C; ?IsDisabled@CConfig@FSPErrorMessages@@QEAAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t CConfig_IsDisabled(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x17F8CU)));
    return target(self);
}

// RVA 0x18040; ?ReadDwordFromRegistry@FSPErrorMessages@@YAJPEAXPEBGPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t FSPErrorMessages_ReadDwordFromRegistry(void* self, void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x18040U)));
    return target(self, p0, p1, p2);
}

// RVA 0x186E4; ?GetModuleFileNameFromHandleNoLock@CMessageMapper@FSPErrorMessages@@AEAAJPEAUHINSTANCE__@@PEAGK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CMessageMapper_GetModuleFileNameFromHandleNoLock(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x186E4U)));
    return target(self, p0, p1, p2);
}

// RVA 0x1880C; ?LazyInitialize@CMessageMapper@FSPErrorMessages@@AEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CMessageMapper_LazyInitialize(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1880CU)));
    return target(self);
}

// RVA 0x18904; ?Reset@CMessageMapper@FSPErrorMessages@@QEAAXXZ; PDB internal.
inline void CMessageMapper_Reset(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x18904U)));
    target(self);
}

// RVA 0x1893C; ?NotifyLoadStringResource@CMessageMapper@FSPErrorMessages@@QEAAJPEAUHINSTANCE__@@IPEBGKPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CMessageMapper_NotifyLoadStringResource(void* self, void* p0, std::uint32_t p1, const void* p2, std::uint32_t p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, const void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1893CU)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0x1F4C0; ?Init@COMPAT_CACHE_AUTO_EXE@@QEAAJPEBGPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t COMPAT_CACHE_AUTO_EXE_Init(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1F4C0U)));
    return target(self, p0, p1);
}

// RVA 0x26440; ?WerpGetHeaderFromProcess@@YAJPEAXPEAU_WER_PEB_HEADER_BLOCK@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_WerpGetHeaderFromProcess(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x26440U)));
    return target(p0, p1);
}

// RVA 0x26560; ?WerpReadPebFromProcess@@YAJPEAX0KK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_WerpReadPebFromProcess(void* p0, void* p1, std::uint32_t p2, std::uint32_t p3) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x26560U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x2A3B0; ?get_FirstDayInThisMonth@YearMonthCalendar@Calendars@Globalization@Windows@@UEBAHXZ; PE export.
[[nodiscard]] inline std::int32_t YearMonthCalendar_get_FirstDayInThisMonth(const void* self) {
    using Fn = std::int32_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2A3B0U)));
    return target(self);
}

// RVA 0x2A3B0; ?get_FirstEra@YearMonthCalendar@Calendars@Globalization@Windows@@UEBAHXZ; PE export.
[[nodiscard]] inline std::int32_t YearMonthCalendar_get_FirstEra(const void* self) {
    using Fn = std::int32_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2A3B0U)));
    return target(self);
}

// RVA 0x2A3B0; ?get_FirstMonthInThisYear@YearMonthCalendar@Calendars@Globalization@Windows@@UEBAHXZ; PE export.
[[nodiscard]] inline std::int32_t YearMonthCalendar_get_FirstMonthInThisYear(const void* self) {
    using Fn = std::int32_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2A3B0U)));
    return target(self);
}

// RVA 0x2A3B0; ?get_FirstYearInThisEra@YearMonthCalendar@Calendars@Globalization@Windows@@UEBAHXZ; PE export.
[[nodiscard]] inline std::int32_t YearMonthCalendar_get_FirstYearInThisEra(const void* self) {
    using Fn = std::int32_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2A3B0U)));
    return target(self);
}

// RVA 0x2A3B0; ?get_NumberOfEras@YearMonthCalendar@Calendars@Globalization@Windows@@UEBAHXZ; PE export.
[[nodiscard]] inline std::int32_t YearMonthCalendar_get_NumberOfEras(const void* self) {
    using Fn = std::int32_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2A3B0U)));
    return target(self);
}

// RVA 0x2C5D4; ?NotifyUseStringResource@CMessageMapper@FSPErrorMessages@@QEAAJPEAUtagWerStringResourceData@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CMessageMapper_NotifyUseStringResource(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2C5D4U)));
    return target(self, p0);
}

// RVA 0x2EF90; ?get_NumberOfYearsInThisEra@PersianCalendar@Calendars@Globalization@Windows@@UEBAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t PersianCalendar_get_NumberOfYearsInThisEra(const void* self) {
    using Fn = std::int32_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2EF90U)));
    return target(self);
}

// RVA 0x2EFA0; ?IsLeapYear@YearMonthCalendar@Calendars@Globalization@Windows@@MEBA_NH@Z; PDB internal.
[[nodiscard]] inline bool YearMonthCalendar_IsLeapYear(const void* self, std::int32_t p0) {
    using Fn = bool (*)(const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2EFA0U)));
    return target(self, p0);
}

// RVA 0x2EFB0; ?get_Day@YearMonthCalendar@Calendars@Globalization@Windows@@UEBAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t YearMonthCalendar_get_Day(const void* self) {
    using Fn = std::int32_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2EFB0U)));
    return target(self);
}

// RVA 0x2EFC0; ?get_Era@YearMonthCalendar@Calendars@Globalization@Windows@@UEBAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t YearMonthCalendar_get_Era(const void* self) {
    using Fn = std::int32_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2EFC0U)));
    return target(self);
}

// RVA 0x2EFD0; ?get_Month@YearMonthCalendar@Calendars@Globalization@Windows@@UEBAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t YearMonthCalendar_get_Month(const void* self) {
    using Fn = std::int32_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2EFD0U)));
    return target(self);
}

// RVA 0x2EFE0; ?get_Year@YearMonthCalendar@Calendars@Globalization@Windows@@UEBAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t YearMonthCalendar_get_Year(const void* self) {
    using Fn = std::int32_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2EFE0U)));
    return target(self);
}

// RVA 0x51138; ??$PEWriteResource@U_IMAGE_NT_HEADERS64@@@@YAJHHKPEAU_UPDATEDATA@@PEAU_IMAGE_NT_HEADERS64@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_PEWriteResource_struct__IMAGE_NT_HEADERS64(std::int32_t p0, std::int32_t p1, std::uint32_t p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(std::int32_t, std::int32_t, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x51138U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x528E8; ??$PEWriteResource@U_IMAGE_NT_HEADERS@@@@YAJHHKPEAU_UPDATEDATA@@PEAU_IMAGE_NT_HEADERS@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_PEWriteResource_struct__IMAGE_NT_HEADERS(std::int32_t p0, std::int32_t p1, std::uint32_t p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(std::int32_t, std::int32_t, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x528E8U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x540BC; ??$PatchDebug@U_IMAGE_NT_HEADERS64@@@@YAJHHPEAU_IMAGE_SECTION_HEADER@@000PEAU_IMAGE_NT_HEADERS64@@1KPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_PatchDebug_struct__IMAGE_NT_HEADERS64(std::int32_t p0, std::int32_t p1, void* p2, void* p3, void* p4, void* p5, void* p6, void* p7, std::uint32_t p8, void* p9) {
    using Fn = std::int32_t (*)(std::int32_t, std::int32_t, void*, void*, void*, void*, void*, void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x540BCU)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9);
}

// RVA 0x5432C; ??$PatchDebug@U_IMAGE_NT_HEADERS@@@@YAJHHPEAU_IMAGE_SECTION_HEADER@@000PEAU_IMAGE_NT_HEADERS@@1KPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_PatchDebug_struct__IMAGE_NT_HEADERS(std::int32_t p0, std::int32_t p1, void* p2, void* p3, void* p4, void* p5, void* p6, void* p7, std::uint32_t p8, void* p9) {
    using Fn = std::int32_t (*)(std::int32_t, std::int32_t, void*, void*, void*, void*, void*, void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5432CU)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9);
}

// RVA 0x5459C; ??$PatchRVAs@U_IMAGE_NT_HEADERS64@@@@YAJHHPEAU_IMAGE_SECTION_HEADER@@KPEAU_IMAGE_NT_HEADERS64@@K@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_PatchRVAs_struct__IMAGE_NT_HEADERS64(std::int32_t p0, std::int32_t p1, void* p2, std::uint32_t p3, void* p4, std::uint32_t p5) {
    using Fn = std::int32_t (*)(std::int32_t, std::int32_t, void*, std::uint32_t, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5459CU)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0x5479C; ??$PatchRVAs@U_IMAGE_NT_HEADERS@@@@YAJHHPEAU_IMAGE_SECTION_HEADER@@KPEAU_IMAGE_NT_HEADERS@@K@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_PatchRVAs_struct__IMAGE_NT_HEADERS(std::int32_t p0, std::int32_t p1, void* p2, std::uint32_t p3, void* p4, std::uint32_t p5) {
    using Fn = std::int32_t (*)(std::int32_t, std::int32_t, void*, std::uint32_t, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5479CU)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0x54998; ?AddResource@@YAJPEAUMY_STRING@@0GPEAU_UPDATEDATA@@PEAX2K@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_AddResource(void* p0, void* p1, std::uint16_t p2, void* p3, void* p4, void* p5, std::uint32_t p6) {
    using Fn = std::int32_t (*)(void*, void*, std::uint16_t, void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x54998U)));
    return target(p0, p1, p2, p3, p4, p5, p6);
}

// RVA 0x54F8C; ?AddStringOrID@@YAPEAUMY_STRING@@PEBGPEAU_UPDATEDATA@@@Z; PDB internal.
[[nodiscard]] inline void* global_AddStringOrID(const void* p0, void* p1) {
    using Fn = void* (*)(const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x54F8CU)));
    return target(p0, p1);
}

// RVA 0x55170; ?AssignResourceToSection@@YAKPEAPEAU_RESNAME@@KKJPEAJ@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_AssignResourceToSection(void* p0, std::uint32_t p1, std::uint32_t p2, std::int32_t p3, void* p4) {
    using Fn = std::uint32_t (*)(void*, std::uint32_t, std::uint32_t, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x55170U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x551B0; ?DeleteResourceFromList@@YAHPEAU_UPDATEDATA@@PEAXPEAU_RESTYPE@@PEAU_RESNAME@@HHH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_DeleteResourceFromList(void* p0, void* p1, void* p2, void* p3, std::int32_t p4, std::int32_t p5, std::int32_t p6) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, std::int32_t, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x551B0U)));
    return target(p0, p1, p2, p3, p4, p5, p6);
}

// RVA 0x555B4; ?FindSection@@YAPEAU_IMAGE_SECTION_HEADER@@PEAU1@0PEAD@Z; PDB internal.
[[nodiscard]] inline void* global_FindSection(void* p0, void* p1, void* p2) {
    using Fn = void* (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x555B4U)));
    return target(p0, p1, p2);
}

// RVA 0x555F8; ?FreeData@@YAXPEAU_UPDATEDATA@@@Z; PDB internal.
inline void global_FreeData(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x555F8U)));
    target(p0);
}

// RVA 0x55704; ?FreeOne@@YAXPEAU_RESNAME@@@Z; PDB internal.
inline void global_FreeOne(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x55704U)));
    target(p0);
}

// RVA 0x55798; ?FreeStrings@@YAXPEAU_UPDATEDATA@@@Z; PDB internal.
inline void global_FreeStrings(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x55798U)));
    target(p0);
}

// RVA 0x55804; ?InsertResourceIntoLangList@@YAHPEAU_UPDATEDATA@@PEAUMY_STRING@@1PEAU_RESTYPE@@PEAU_RESNAME@@HHHPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_InsertResourceIntoLangList(void* p0, void* p1, void* p2, void* p3, void* p4, std::int32_t p5, std::int32_t p6, std::int32_t p7, void* p8) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, void*, std::int32_t, std::int32_t, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x55804U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8);
}

// RVA 0x55988; ?InternalUpdateRCManifest@@YAHPEAU_RC_CONFIG@@K0PEBGHH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_InternalUpdateRCManifest(void* p0, std::uint32_t p1, void* p2, const void* p3, std::int32_t p4, std::int32_t p5) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*, const void*, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x55988U)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0x55CA0; ?IsResUpdateAllowable@@YAHPEAU_UPDATEDATA@@PEBGG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_IsResUpdateAllowable(void* p0, const void* p1, std::uint16_t p2) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x55CA0U)));
    return target(p0, p1, p2);
}

// RVA 0x55E34; ?MuCopy@@YAHHHK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_MuCopy(std::int32_t p0, std::int32_t p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(std::int32_t, std::int32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x55E34U)));
    return target(p0, p1, p2);
}

// RVA 0x55F10; ?MuRead@@YAKHPEAEK@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_MuRead(std::int32_t p0, void* p1, std::uint32_t p2) {
    using Fn = std::uint32_t (*)(std::int32_t, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x55F10U)));
    return target(p0, p1, p2);
}

// RVA 0x55F34; ?MuWrite@@YAKHPEBXK@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_MuWrite(std::int32_t p0, const void* p1, std::uint32_t p2) {
    using Fn = std::uint32_t (*)(std::int32_t, const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x55F34U)));
    return target(p0, p1, p2);
}

// RVA 0x55F58; ?PEWriteResFile@@YAJHHKPEAU_UPDATEDATA@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_PEWriteResFile(std::int32_t p0, std::int32_t p1, std::uint32_t p2, void* p3) {
    using Fn = std::int32_t (*)(std::int32_t, std::int32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x55F58U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x56028; ?UpdateRCManifest@@YAHPEAXPEBGH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_UpdateRCManifest(void* p0, const void* p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x56028U)));
    return target(p0, p1, p2);
}

// RVA 0x56230; ?UpdateRCManifestID@@YAHPEAKK0KPEBGH0@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_UpdateRCManifestID(void* p0, std::uint32_t p1, void* p2, std::uint32_t p3, const void* p4, std::int32_t p5, void* p6) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*, std::uint32_t, const void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x56230U)));
    return target(p0, p1, p2, p3, p4, p5, p6);
}

// RVA 0x56358; ?UpdateRCManifestName@@YAHPEAGJPEBGJ1HPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_UpdateRCManifestName(void* p0, std::int32_t p1, const void* p2, std::int32_t p3, const void* p4, std::int32_t p5, void* p6) {
    using Fn = std::int32_t (*)(void*, std::int32_t, const void*, std::int32_t, const void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x56358U)));
    return target(p0, p1, p2, p3, p4, p5, p6);
}

// RVA 0x56694; ?WriteResFile@@YAJPEAXPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_WriteResFile(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x56694U)));
    return target(p0, p1);
}

// RVA 0x56818; ?WriteResSection@@YAPEAU_RESNAME@@PEAU_UPDATEDATA@@HKKPEAU1@@Z; PDB internal.
[[nodiscard]] inline void* global_WriteResSection(void* p0, std::int32_t p1, std::uint32_t p2, std::uint32_t p3, void* p4) {
    using Fn = void* (*)(void*, std::int32_t, std::uint32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x56818U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x5BEC0; ?AddMonths@PersianCalendar@Calendars@Globalization@Windows@@UEAAXH@Z; PDB internal.
inline void PersianCalendar_AddMonths(void* self, std::int32_t p0) {
    using Fn = void (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5BEC0U)));
    target(self, p0);
}

// RVA 0x5BFA0; ?AddYears@PersianCalendar@Calendars@Globalization@Windows@@UEAAXH@Z; PDB internal.
inline void PersianCalendar_AddYears(void* self, std::int32_t p0) {
    using Fn = void (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5BFA0U)));
    target(self, p0);
}

// RVA 0x5C028; ?AdjustDate@PersianCalendar@Calendars@Globalization@Windows@@AEAAHHHH@Z; PDB internal.
[[nodiscard]] inline std::int32_t PersianCalendar_AdjustDate(void* self, std::int32_t p0, std::int32_t p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, std::int32_t, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5C028U)));
    return target(self, p0, p1, p2);
}

// RVA 0x5C080; ?AdjustDate@PersianCalendar@Calendars@Globalization@Windows@@UEAAXXZ; PDB internal.
inline void PersianCalendar_AdjustDate_2(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5C080U)));
    target(self);
}

// RVA 0x5C0C0; ?AdjustMonth@PersianCalendar@Calendars@Globalization@Windows@@AEAAHHH@Z; PDB internal.
[[nodiscard]] inline std::int32_t PersianCalendar_AdjustMonth(void* self, std::int32_t p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5C0C0U)));
    return target(self, p0, p1);
}

// RVA 0x5C154; ?GetCalDateTime@PersianCalendar@Calendars@Globalization@Windows@@QEAA_NPEAUCALDATETIME@@@Z; PDB internal.
[[nodiscard]] inline bool PersianCalendar_GetCalDateTime(void* self, void* p0) {
    using Fn = bool (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5C154U)));
    return target(self, p0);
}

// RVA 0x5C1A0; ?GetDaysInMonth@PersianCalendar@Calendars@Globalization@Windows@@AEBAHHH@Z; PDB internal.
[[nodiscard]] inline std::int32_t PersianCalendar_GetDaysInMonth(const void* self, std::int32_t p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(const void*, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5C1A0U)));
    return target(self, p0, p1);
}

// RVA 0x5C210; ?IsLeapYear@PersianCalendar@Calendars@Globalization@Windows@@EEBA_NH@Z; PDB internal.
[[nodiscard]] inline bool PersianCalendar_IsLeapYear(const void* self, std::int32_t p0) {
    using Fn = bool (*)(const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5C210U)));
    return target(self, p0);
}

// RVA 0x5C268; ?IsLeapYear@PersianCalendar@Calendars@Globalization@Windows@@QEBA_NXZ; PDB internal.
[[nodiscard]] inline bool PersianCalendar_IsLeapYear_2(const void* self) {
    using Fn = bool (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5C268U)));
    return target(self);
}

// RVA 0x5C2B0; ?IsValidDay@PersianCalendar@Calendars@Globalization@Windows@@UEBA_NHHHH@Z; PDB internal.
[[nodiscard]] inline bool PersianCalendar_IsValidDay(const void* self, std::int32_t p0, std::int32_t p1, std::int32_t p2, std::int32_t p3) {
    using Fn = bool (*)(const void*, std::int32_t, std::int32_t, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5C2B0U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x5C360; ?IsValidEra@PersianCalendar@Calendars@Globalization@Windows@@UEBA_NH@Z; PDB internal.
[[nodiscard]] inline bool PersianCalendar_IsValidEra(const void* self, std::int32_t p0) {
    using Fn = bool (*)(const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5C360U)));
    return target(self, p0);
}

// RVA 0x5C370; ?IsValidMonth@PersianCalendar@Calendars@Globalization@Windows@@UEBA_NHHH@Z; PDB internal.
[[nodiscard]] inline bool PersianCalendar_IsValidMonth(const void* self, std::int32_t p0, std::int32_t p1, std::int32_t p2) {
    using Fn = bool (*)(const void*, std::int32_t, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5C370U)));
    return target(self, p0, p1, p2);
}

// RVA 0x5C400; ?IsValidYear@PersianCalendar@Calendars@Globalization@Windows@@UEBA_NHH@Z; PDB internal.
[[nodiscard]] inline bool PersianCalendar_IsValidYear(const void* self, std::int32_t p0, std::int32_t p1) {
    using Fn = bool (*)(const void*, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5C400U)));
    return target(self, p0, p1);
}

// RVA 0x5C700; ?get_NumberOfDaysInThisMonth@PersianCalendar@Calendars@Globalization@Windows@@UEBAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t PersianCalendar_get_NumberOfDaysInThisMonth(const void* self) {
    using Fn = std::int32_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5C700U)));
    return target(self);
}

// RVA 0x5C750; ?get_NumberOfMonthsInThisYear@PersianCalendar@Calendars@Globalization@Windows@@UEBAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t PersianCalendar_get_NumberOfMonthsInThisYear(const void* self) {
    using Fn = std::int32_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5C750U)));
    return target(self);
}

// RVA 0x5F368; ?MonthFromOrdinalDay@PersianCalendar@Calendars@Globalization@Windows@@CAHH@Z; PDB internal.
[[nodiscard]] inline std::int32_t PersianCalendar_MonthFromOrdinalDay(std::int32_t p0) {
    using Fn = std::int32_t (*)(std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5F368U)));
    return target(p0);
}

// RVA 0x5F3C0; ?AddDays@YearMonthCalendar@Calendars@Globalization@Windows@@UEAAXH@Z; PDB internal.
inline void YearMonthCalendar_AddDays(void* self, std::int32_t p0) {
    using Fn = void (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5F3C0U)));
    target(self, p0);
}

// RVA 0x5F420; ?AddEras@YearMonthCalendar@Calendars@Globalization@Windows@@UEAAXH@Z; PDB internal.
inline void YearMonthCalendar_AddEras(void* self, std::int32_t p0) {
    using Fn = void (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5F420U)));
    target(self, p0);
}

// RVA 0x5F540; ?IsValidEra@YearMonthCalendar@Calendars@Globalization@Windows@@MEBA_NH@Z; PDB internal.
[[nodiscard]] inline bool YearMonthCalendar_IsValidEra(const void* self, std::int32_t p0) {
    using Fn = bool (*)(const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5F540U)));
    return target(self, p0);
}

// RVA 0x5F550; ?get_LastDayInThisMonth@YearMonthCalendar@Calendars@Globalization@Windows@@UEBAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t YearMonthCalendar_get_LastDayInThisMonth(const void* self) {
    using Fn = std::int32_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5F550U)));
    return target(self);
}

// RVA 0x5F5B0; ?get_LastEra@YearMonthCalendar@Calendars@Globalization@Windows@@UEBAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t YearMonthCalendar_get_LastEra(const void* self) {
    using Fn = std::int32_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5F5B0U)));
    return target(self);
}

// RVA 0x5F5F0; ?get_LastMonthInThisYear@YearMonthCalendar@Calendars@Globalization@Windows@@UEBAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t YearMonthCalendar_get_LastMonthInThisYear(const void* self) {
    using Fn = std::int32_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5F5F0U)));
    return target(self);
}

// RVA 0x5F650; ?get_LastYearInThisEra@YearMonthCalendar@Calendars@Globalization@Windows@@UEBAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t YearMonthCalendar_get_LastYearInThisEra(const void* self) {
    using Fn = std::int32_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5F650U)));
    return target(self);
}

// RVA 0x5F6B0; ?put_Day@YearMonthCalendar@Calendars@Globalization@Windows@@UEAAXH@Z; PDB internal.
inline void YearMonthCalendar_put_Day(void* self, std::int32_t p0) {
    using Fn = void (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5F6B0U)));
    target(self, p0);
}

// RVA 0x5F730; ?put_Era@YearMonthCalendar@Calendars@Globalization@Windows@@UEAAXH@Z; PDB internal.
inline void YearMonthCalendar_put_Era(void* self, std::int32_t p0) {
    using Fn = void (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5F730U)));
    target(self, p0);
}

// RVA 0x5F7A0; ?put_Month@YearMonthCalendar@Calendars@Globalization@Windows@@UEAAXH@Z; PDB internal.
inline void YearMonthCalendar_put_Month(void* self, std::int32_t p0) {
    using Fn = void (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5F7A0U)));
    target(self, p0);
}

// RVA 0x5F830; ?put_Year@YearMonthCalendar@Calendars@Globalization@Windows@@UEAAXH@Z; PDB internal.
inline void YearMonthCalendar_put_Year(void* self, std::int32_t p0) {
    using Fn = void (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5F830U)));
    target(self, p0);
}

// RVA 0x5F8AC; ??$DivideAndFloor@H@Calendars@Globalization@Windows@@YAHHH@Z; PDB internal.
[[nodiscard]] inline std::int32_t Calendars_DivideAndFloor_int(void* self, std::int32_t p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5F8ACU)));
    return target(self, p0, p1);
}

// RVA 0x5F8E4; ??$PolynomialSum@PEBNN@CalendricalCalculations@Calendars@Globalization@Windows@@YANPEBN0N@Z; PDB internal.
[[nodiscard]] inline double CalendricalCalculations_PolynomialSum_double_const____double(void* self, const void* p0, const void* p1, double p2) {
    using Fn = double (*)(void*, const void*, const void*, double);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5F8E4U)));
    return target(self, p0, p1, p2);
}

// RVA 0x5F980; ??$is_negative@N@@YA_NN@Z; PDB internal.
[[nodiscard]] inline bool global_is_negative_double(double p0) {
    using Fn = bool (*)(double);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5F980U)));
    return target(p0);
}

// RVA 0x5FA74; ?CenturiesFrom1900@MomentInDynamicalTime@CalendricalCalculations@Calendars@Globalization@Windows@@CANH@Z; PDB internal.
[[nodiscard]] inline double MomentInDynamicalTime_CenturiesFrom1900(std::int32_t p0) {
    using Fn = double (*)(std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5FA74U)));
    return target(p0);
}

// RVA 0x5FB90; ?DefaultEphemerisCorrection@MomentInDynamicalTime@CalendricalCalculations@Calendars@Globalization@Windows@@CANH@Z; PDB internal.
[[nodiscard]] inline double MomentInDynamicalTime_DefaultEphemerisCorrection(std::int32_t p0) {
    using Fn = double (*)(std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5FB90U)));
    return target(p0);
}

// RVA 0x5FC10; ?EphemerisCorrection1620to1699@MomentInDynamicalTime@CalendricalCalculations@Calendars@Globalization@Windows@@CANH@Z; PDB internal.
[[nodiscard]] inline double MomentInDynamicalTime_EphemerisCorrection1620to1699(std::int32_t p0) {
    using Fn = double (*)(std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5FC10U)));
    return target(p0);
}

// RVA 0x5FC80; ?EphemerisCorrection1700to1799@MomentInDynamicalTime@CalendricalCalculations@Calendars@Globalization@Windows@@CANH@Z; PDB internal.
[[nodiscard]] inline double MomentInDynamicalTime_EphemerisCorrection1700to1799(std::int32_t p0) {
    using Fn = double (*)(std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5FC80U)));
    return target(p0);
}

// RVA 0x5FCF0; ?EphemerisCorrection1800to1899@MomentInDynamicalTime@CalendricalCalculations@Calendars@Globalization@Windows@@CANH@Z; PDB internal.
[[nodiscard]] inline double MomentInDynamicalTime_EphemerisCorrection1800to1899(std::int32_t p0) {
    using Fn = double (*)(std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5FCF0U)));
    return target(p0);
}

// RVA 0x5FD90; ?EphemerisCorrection1900to1987@MomentInDynamicalTime@CalendricalCalculations@Calendars@Globalization@Windows@@CANH@Z; PDB internal.
[[nodiscard]] inline double MomentInDynamicalTime_EphemerisCorrection1900to1987(std::int32_t p0) {
    using Fn = double (*)(std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5FD90U)));
    return target(p0);
}

// RVA 0x5FE10; ?EphemerisCorrection1988to2019@MomentInDynamicalTime@CalendricalCalculations@Calendars@Globalization@Windows@@CANH@Z; PDB internal.
[[nodiscard]] inline double MomentInDynamicalTime_EphemerisCorrection1988to2019(std::int32_t p0) {
    using Fn = double (*)(std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5FE10U)));
    return target(p0);
}

// RVA 0x5FE30; ?EphemerisCorrection@MomentInDynamicalTime@CalendricalCalculations@Calendars@Globalization@Windows@@CANN@Z; PDB internal.
[[nodiscard]] inline double MomentInDynamicalTime_EphemerisCorrection(double p0) {
    using Fn = double (*)(double);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5FE30U)));
    return target(p0);
}

// RVA 0x5FF20; ?EquationOfTime@MomentInApparentTime@CalendricalCalculations@Calendars@Globalization@Windows@@CANN@Z; PDB internal.
[[nodiscard]] inline double MomentInApparentTime_EquationOfTime(double p0) {
    using Fn = double (*)(double);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5FF20U)));
    return target(p0);
}

// RVA 0x602DC; ?GetGregorianYear@MomentInDynamicalTime@CalendricalCalculations@Calendars@Globalization@Windows@@CAHN@Z; PDB internal.
[[nodiscard]] inline std::int32_t MomentInDynamicalTime_GetGregorianYear(double p0) {
    using Fn = std::int32_t (*)(double);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x602DCU)));
    return target(p0);
}

// RVA 0x603E4; ?JulianCenturies@CalendricalCalculations@Calendars@Globalization@Windows@@YANN@Z; PDB internal.
[[nodiscard]] inline double CalendricalCalculations_JulianCenturies(void* self, double p0) {
    using Fn = double (*)(void*, double);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x603E4U)));
    return target(self, p0);
}

// RVA 0x6047C; ?NormalizeLongitude@Longitude@CalendricalCalculations@Calendars@Globalization@Windows@@CANN@Z; PDB internal.
[[nodiscard]] inline double Longitude_NormalizeLongitude(double p0) {
    using Fn = double (*)(double);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6047CU)));
    return target(p0);
}

// RVA 0x604C8; ?Nutation@SolarLongitude@CalendricalCalculations@Calendars@Globalization@Windows@@CANN@Z; PDB internal.
[[nodiscard]] inline double SolarLongitude_Nutation(double p0) {
    using Fn = double (*)(double);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x604C8U)));
    return target(p0);
}

// RVA 0x60640; ?SumLongSequenceOfPeriodicTerms@SolarLongitude@CalendricalCalculations@Calendars@Globalization@Windows@@CANN@Z; PDB internal.
[[nodiscard]] inline double SolarLongitude_SumLongSequenceOfPeriodicTerms(double p0) {
    using Fn = double (*)(double);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x60640U)));
    return target(p0);
}

// RVA 0x60FC0; ?IsGregorianLeapYear@GregorianCalendar@Calendars@Globalization@Windows@@CA_NH@Z; PDB internal.
[[nodiscard]] inline bool GregorianCalendar_IsGregorianLeapYear(std::int32_t p0) {
    using Fn = bool (*)(std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x60FC0U)));
    return target(p0);
}

// RVA 0x68584; ?ERROR_HR_FROM_WIN32@@YAJK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ERROR_HR_FROM_WIN32(std::uint32_t p0) {
    using Fn = std::int32_t (*)(std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x68584U)));
    return target(p0);
}

// RVA 0x68624; ?WerpGetRecoveryInfoForSelf@@YAJPEAPEAU_WER_RECOVERY_INFO@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_WerpGetRecoveryInfoForSelf(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x68624U)));
    return target(p0);
}

// RVA 0x68730; ?WerpIsProtectedProcess@@YAHPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_WerpIsProtectedProcess(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x68730U)));
    return target(p0);
}

// RVA 0x687B4; ?WerpPathTail@@YAPEBGPEBG@Z; PDB internal.
[[nodiscard]] inline const void* global_WerpPathTail(const void* p0) {
    using Fn = const void* (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x687B4U)));
    return target(p0);
}

// RVA 0x68814; ?WerpReadPeb32FromProcess@@YAJPEAX0KK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_WerpReadPeb32FromProcess(void* p0, void* p1, std::uint32_t p2, std::uint32_t p3) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x68814U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x69A20; ?WerpInitiateRecovery@@YAJPEAU_WER_RECOVERY_INFO@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_WerpInitiateRecovery(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x69A20U)));
    return target(p0);
}

// RVA 0x69B7C; ?GetCrashVerticalPaths@@YAJPEAX0PEAGK1K1K@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetCrashVerticalPaths(void* p0, void* p1, void* p2, std::uint32_t p3, void* p4, std::uint32_t p5, void* p6, std::uint32_t p7) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t, void*, std::uint32_t, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x69B7CU)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7);
}

// RVA 0x69D54; ?StartCrashVertical@@YAJPEAXPEAPEAXK1@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_StartCrashVertical(void* p0, void* p1, std::uint32_t p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x69D54U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x6A08C; ?WerpBuildCreateProcessAttributeList@@YAJPEAPEAU_PROC_THREAD_ATTRIBUTE_LIST@@PEAPEAXPEAK1K2@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_WerpBuildCreateProcessAttributeList(void* p0, void* p1, void* p2, void* p3, std::uint32_t p4, void* p5) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6A08CU)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0x6A354; ?WerpGetLastError@@YAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t global_WerpGetLastError() {
    using Fn = std::uint32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6A354U)));
    return target();
}

// RVA 0x6A488; ?GetModuleVersionFromFileNameNoLock@CMessageMapper@FSPErrorMessages@@AEAAJPEBGPEAK1@Z; PDB internal.
[[nodiscard]] inline std::int32_t CMessageMapper_GetModuleVersionFromFileNameNoLock(void* self, const void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6A488U)));
    return target(self, p0, p1, p2);
}

// RVA 0x6A5C8; ?HashStringToDwordCaseInsensitive@@YAKPEBG@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_HashStringToDwordCaseInsensitive(const void* p0) {
    using Fn = std::uint32_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6A5C8U)));
    return target(p0);
}

// RVA 0x6A630; ?PopulateModuleInformation@CMessageMapper@FSPErrorMessages@@AEAAJPEBGKPEAUtagWerpMessageId@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CMessageMapper_PopulateModuleInformation(void* self, const void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6A630U)));
    return target(self, p0, p1, p2);
}

// RVA 0x6A780; ?ReportMessage@CMessageMapper@FSPErrorMessages@@AEAAJPEAUtagWerpMessageId@@KPEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t CMessageMapper_ReportMessage(void* self, void* p0, std::uint32_t p1, const void* p2) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6A780U)));
    return target(self, p0, p1, p2);
}

// RVA 0x6A818; ?ReportMessageFromStringId@CMessageMapper@FSPErrorMessages@@AEAAJPEAUHINSTANCE__@@IK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CMessageMapper_ReportMessageFromStringId(void* self, void* p0, std::uint32_t p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6A818U)));
    return target(self, p0, p1, p2);
}

// RVA 0x6A8A8; ?ReportMessageFromText@CMessageMapper@FSPErrorMessages@@AEAAJPEBGK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CMessageMapper_ReportMessageFromText(void* self, const void* p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6A8A8U)));
    return target(self, p0, p1);
}

// RVA 0x6AA2C; ?ReportMessageText@CMessageMapper@FSPErrorMessages@@AEAAJPEBGK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CMessageMapper_ReportMessageText(void* self, const void* p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6AA2CU)));
    return target(self, p0, p1);
}

// RVA 0x6AB3C; ?CheckTokenMembership@CConfig@FSPErrorMessages@@AEAAHPEAX0PEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t CConfig_CheckTokenMembership(void* self, void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6AB3CU)));
    return target(self, p0, p1, p2);
}

// RVA 0x6AD38; ?GetAppName@CConfig@FSPErrorMessages@@QEAAXPEAG@Z; PDB internal.
inline void CConfig_GetAppName(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6AD38U)));
    target(self, p0);
}

// RVA 0x6ADA8; ?GetHeapSize@CConfig@FSPErrorMessages@@QEAAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t CConfig_GetHeapSize(void* self) {
    using Fn = std::uint32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6ADA8U)));
    return target(self);
}

// RVA 0x6ADF0; ?GetHeapSizeFromKey@CConfig@FSPErrorMessages@@AEAAKPEAX@Z; PDB internal.
[[nodiscard]] inline std::uint32_t CConfig_GetHeapSizeFromKey(void* self, void* p0) {
    using Fn = std::uint32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6ADF0U)));
    return target(self, p0);
}

// RVA 0x6AE40; ?IsInteractiveUser@CConfig@FSPErrorMessages@@AEAAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t CConfig_IsInteractiveUser(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6AE40U)));
    return target(self);
}

// RVA 0x6AEFC; ?IsRestrictedProcess@CConfig@FSPErrorMessages@@AEAAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t CConfig_IsRestrictedProcess(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6AEFCU)));
    return target(self);
}

// RVA 0x6AF80; ?IsSetupInProgress@CConfig@FSPErrorMessages@@AEAAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t CConfig_IsSetupInProgress(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6AF80U)));
    return target(self);
}

// RVA 0x6B02C; ?IsTracedProcess@CConfig@FSPErrorMessages@@AEAAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t CConfig_IsTracedProcess(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6B02CU)));
    return target(self);
}

// RVA 0x6B0B0; ?IsTracingEnabled@CConfig@FSPErrorMessages@@QEAAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t CConfig_IsTracingEnabled(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6B0B0U)));
    return target(self);
}

// RVA 0x6B224; ?Insert@CMessageTagCache@FSPErrorMessages@@QEAAJPEAUMessageTag@2@PEBGPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CMessageTagCache_Insert(void* self, void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6B224U)));
    return target(self, p0, p1, p2);
}

// RVA 0x6B434; ?InsertNode@CMessageTagCache@FSPErrorMessages@@AEAAXKPEAUNode@12@@Z; PDB internal.
inline void CMessageTagCache_InsertNode(void* self, std::uint32_t p0, void* p1) {
    using Fn = void (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6B434U)));
    target(self, p0, p1);
}

// RVA 0x6B498; ?Lookup@CMessageTagCache@FSPErrorMessages@@QEAAHPEBGPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CMessageTagCache_Lookup(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6B498U)));
    return target(self, p0, p1);
}

// RVA 0x6B57C; ?LookupNodeByMessageTag@CMessageTagCache@FSPErrorMessages@@AEAAPEAUNode@12@KPEAUMessageTag@2@@Z; PDB internal.
[[nodiscard]] inline void* CMessageTagCache_LookupNodeByMessageTag(void* self, std::uint32_t p0, void* p1) {
    using Fn = void* (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6B57CU)));
    return target(self, p0, p1);
}

// RVA 0x6B60C; ?LookupTag@CMessageTagCache@FSPErrorMessages@@QEAAHPEBGPEAUMessageTag@2@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CMessageTagCache_LookupTag(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6B60CU)));
    return target(self, p0, p1);
}

// RVA 0x6B71C; ?ReclaimMemory@CMessageTagCache@FSPErrorMessages@@AEAAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t CMessageTagCache_ReclaimMemory(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6B71CU)));
    return target(self);
}

// RVA 0x6B844; ?Construct@CMessageHashVectorBuilder@FSPErrorMessages@@QEAAHPEBGKPEAVCMessageHashVector@2@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CMessageHashVectorBuilder_Construct(void* self, const void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6B844U)));
    return target(self, p0, p1, p2);
}

// RVA 0x6B944; ?GetCombinedIndexHash@CMessageHashVectorBuilder@FSPErrorMessages@@QEAAKPEBG@Z; PDB internal.
[[nodiscard]] inline std::uint32_t CMessageHashVectorBuilder_GetCombinedIndexHash(void* self, const void* p0) {
    using Fn = std::uint32_t (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6B944U)));
    return target(self, p0);
}

// RVA 0x6B974; ?GetEndIndexHash@CMessageHashVectorBuilder@FSPErrorMessages@@QEAAKPEBG@Z; PDB internal.
[[nodiscard]] inline std::uint32_t CMessageHashVectorBuilder_GetEndIndexHash(void* self, const void* p0) {
    using Fn = std::uint32_t (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6B974U)));
    return target(self, p0);
}

// RVA 0x6B9EC; ?GetFormatStringLength@CMessageHashVectorBuilder@FSPErrorMessages@@AEAAIPEBG@Z; PDB internal.
[[nodiscard]] inline std::uint32_t CMessageHashVectorBuilder_GetFormatStringLength(void* self, const void* p0) {
    using Fn = std::uint32_t (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6B9ECU)));
    return target(self, p0);
}

// RVA 0x6BAE4; ?GetPrintfFormatStringLength@CMessageHashVectorBuilder@FSPErrorMessages@@AEAAIPEBG@Z; PDB internal.
[[nodiscard]] inline std::uint32_t CMessageHashVectorBuilder_GetPrintfFormatStringLength(void* self, const void* p0) {
    using Fn = std::uint32_t (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6BAE4U)));
    return target(self, p0);
}

// RVA 0x6BC64; ?GetStartIndexHash@CMessageHashVectorBuilder@FSPErrorMessages@@QEAAKPEBG@Z; PDB internal.
[[nodiscard]] inline std::uint32_t CMessageHashVectorBuilder_GetStartIndexHash(void* self, const void* p0) {
    using Fn = std::uint32_t (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6BC64U)));
    return target(self, p0);
}

// RVA 0x6BCBC; ?HashStringToDword@FSPErrorMessages@@YAKPEBGI@Z; PDB internal.
[[nodiscard]] inline std::uint32_t FSPErrorMessages_HashStringToDword(void* self, const void* p0, std::uint32_t p1) {
    using Fn = std::uint32_t (*)(void*, const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6BCBCU)));
    return target(self, p0, p1);
}

// RVA 0x6BD2C; ?Match@CMessageHashVector@FSPErrorMessages@@QEBAHPEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t CMessageHashVector_Match(const void* self, const void* p0) {
    using Fn = std::int32_t (*)(const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6BD2CU)));
    return target(self, p0);
}

// RVA 0x6BE2C; ?NormalizeString@CMessageHashVectorBuilder@FSPErrorMessages@@QEAAKPEBGPEAGK@Z; PDB internal.
[[nodiscard]] inline std::uint32_t CMessageHashVectorBuilder_NormalizeString(void* self, const void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::uint32_t (*)(void*, const void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6BE2CU)));
    return target(self, p0, p1, p2);
}

// RVA 0x6BF7C; ?Deintern@CResourceModuleInfoTable@FSPErrorMessages@@QEAAJPEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t CResourceModuleInfoTable_Deintern(void* self, const void* p0) {
    using Fn = std::int32_t (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6BF7CU)));
    return target(self, p0);
}

// RVA 0x6BFFC; ?Intern@CResourceModuleInfoTable@FSPErrorMessages@@QEAAJPEBGPEAPEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t CResourceModuleInfoTable_Intern(void* self, const void* p0, const void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6BFFCU)));
    return target(self, p0, p1);
}

// RVA 0x6C124; ?Lookup@CResourceModuleInfoTable@FSPErrorMessages@@AEAAPEAUBucket@12@PEBGPEAIPEAPEAU312@@Z; PDB internal.
[[nodiscard]] inline void* CResourceModuleInfoTable_Lookup(void* self, const void* p0, void* p1, void* p2) {
    using Fn = void* (*)(void*, const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6C124U)));
    return target(self, p0, p1, p2);
}

} // namespace windissect_calls
