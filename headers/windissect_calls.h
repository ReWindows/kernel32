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
if (live_timestamp != 682954176U || rva >= image_size) return nullptr;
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
namespace windissect_calls { inline constexpr const char* expected_binary_sha256 = "970e5e15eed7d53c8b88e06ddc71884c31804f1cb5286abf01fbce39b7f0e29f"; }

// RVA 0x20828; ?Init@COMPAT_CACHE_AUTO_EXE@@QEAAJPEBGPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t COMPAT_CACHE_AUTO_EXE_Init(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x20828U)));
    return target(self, p0, p1);
}

// RVA 0x292B4; ??$PEWriteResource@U_IMAGE_NT_HEADERS64@@@@YAJHHKPEAU_UPDATEDATA@@PEAU_IMAGE_NT_HEADERS64@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_PEWriteResource_struct__IMAGE_NT_HEADERS64(std::int32_t p0, std::int32_t p1, std::uint32_t p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(std::int32_t, std::int32_t, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x292B4U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x2B0D4; ?MuWrite@@YAKHPEBXK@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_MuWrite(std::int32_t p0, const void* p1, std::uint32_t p2) {
    using Fn = std::uint32_t (*)(std::int32_t, const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2B0D4U)));
    return target(p0, p1, p2);
}

// RVA 0x2B150; ??$PatchRVAs@U_IMAGE_NT_HEADERS64@@@@YAJHHPEAU_IMAGE_SECTION_HEADER@@KPEAU_IMAGE_NT_HEADERS64@@K@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_PatchRVAs_struct__IMAGE_NT_HEADERS64(std::int32_t p0, std::int32_t p1, void* p2, std::uint32_t p3, void* p4, std::uint32_t p5) {
    using Fn = std::int32_t (*)(std::int32_t, std::int32_t, void*, std::uint32_t, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2B150U)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0x2B32C; ?WriteResSection@@YAPEAU_RESNAME@@PEAU_UPDATEDATA@@HKKPEAU1@@Z; PDB internal.
[[nodiscard]] inline void* global_WriteResSection(void* p0, std::int32_t p1, std::uint32_t p2, std::uint32_t p3, void* p4) {
    using Fn = void* (*)(void*, std::int32_t, std::uint32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2B32CU)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x2B4E4; ?MuCopy@@YAHHHK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_MuCopy(std::int32_t p0, std::int32_t p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(std::int32_t, std::int32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2B4E4U)));
    return target(p0, p1, p2);
}

// RVA 0x2B5D4; ??$PEWriteResource@U_IMAGE_NT_HEADERS@@@@YAJHHKPEAU_UPDATEDATA@@PEAU_IMAGE_NT_HEADERS@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_PEWriteResource_struct__IMAGE_NT_HEADERS(std::int32_t p0, std::int32_t p1, std::uint32_t p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(std::int32_t, std::int32_t, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2B5D4U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x2D3B8; ??$PatchRVAs@U_IMAGE_NT_HEADERS@@@@YAJHHPEAU_IMAGE_SECTION_HEADER@@KPEAU_IMAGE_NT_HEADERS@@K@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_PatchRVAs_struct__IMAGE_NT_HEADERS(std::int32_t p0, std::int32_t p1, void* p2, std::uint32_t p3, void* p4, std::uint32_t p5) {
    using Fn = std::int32_t (*)(std::int32_t, std::int32_t, void*, std::uint32_t, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2D3B8U)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0x3D3C8; ?AicpImpersonatingCrossSession@@YAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_AicpImpersonatingCrossSession() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3D3C8U)));
    return target();
}

// RVA 0x3D43C; ?AicpCreateBindingHandle@@YAKPEAGHPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_AicpCreateBindingHandle(void* p0, std::int32_t p1, void* p2) {
    using Fn = std::uint32_t (*)(void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3D43CU)));
    return target(p0, p1, p2);
}

// RVA 0x3D44C; ?AicpAsyncInitializeHandle@@YAKPEAU_RPC_ASYNC_STATE@@K@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_AicpAsyncInitializeHandle(void* p0, std::uint32_t p1) {
    using Fn = std::uint32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3D44CU)));
    return target(p0, p1);
}

// RVA 0x3D4B4; ?AicpAsyncFinishCall@@YAKPEAU_RPC_ASYNC_STATE@@HKK@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_AicpAsyncFinishCall(void* p0, std::int32_t p1, std::uint32_t p2, std::uint32_t p3) {
    using Fn = std::uint32_t (*)(void*, std::int32_t, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3D4B4U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x3D944; ?SumLongSequenceOfPeriodicTerms@SolarLongitude@CalendricalCalculations@Calendars@Globalization@Windows@@CANN@Z; PDB internal.
[[nodiscard]] inline double SolarLongitude_SumLongSequenceOfPeriodicTerms(double p0) {
    using Fn = double (*)(double);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3D944U)));
    return target(p0);
}

// RVA 0x3F0C4; ?WerpHeapCreate@@YAJPEAUWER_HEAP_MAIN_HEADER@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_WerpHeapCreate(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3F0C4U)));
    return target(p0);
}

// RVA 0x41EC4; ?ComputeFileCacheKey@@YAJPEAGKPEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ComputeFileCacheKey(void* p0, std::uint32_t p1, const void* p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x41EC4U)));
    return target(p0, p1, p2);
}

// RVA 0x44374; ?EquationOfTime@MomentInApparentTime@CalendricalCalculations@Calendars@Globalization@Windows@@CANN@Z; PDB internal.
[[nodiscard]] inline double MomentInApparentTime_EquationOfTime(double p0) {
    using Fn = double (*)(double);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x44374U)));
    return target(p0);
}

// RVA 0x446A4; ?JulianCenturies@CalendricalCalculations@Calendars@Globalization@Windows@@YANN@Z; PDB internal.
[[nodiscard]] inline double CalendricalCalculations_JulianCenturies(void* self, double p0) {
    using Fn = double (*)(void*, double);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x446A4U)));
    return target(self, p0);
}

// RVA 0x446DC; ?EphemerisCorrection@MomentInDynamicalTime@CalendricalCalculations@Calendars@Globalization@Windows@@CANN@Z; PDB internal.
[[nodiscard]] inline double MomentInDynamicalTime_EphemerisCorrection(double p0) {
    using Fn = double (*)(double);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x446DCU)));
    return target(p0);
}

// RVA 0x459D4; ?Nutation@SolarLongitude@CalendricalCalculations@Calendars@Globalization@Windows@@CANN@Z; PDB internal.
[[nodiscard]] inline double SolarLongitude_Nutation(double p0) {
    using Fn = double (*)(double);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x459D4U)));
    return target(p0);
}

// RVA 0x47844; ?AddStringOrID@@YAPEAUMY_STRING@@PEBGPEAU_UPDATEDATA@@@Z; PDB internal.
[[nodiscard]] inline void* global_AddStringOrID(const void* p0, void* p1) {
    using Fn = void* (*)(const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x47844U)));
    return target(p0, p1);
}

// RVA 0x4BDA4; ?WerpInitiateRecovery@@YAJPEAUWER_RECOVERY_INFO@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_WerpInitiateRecovery(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4BDA4U)));
    return target(p0);
}

// RVA 0x4BF3C; ?WerpGetRecoveryInfoForSelf@@YAJPEAPEAUWER_RECOVERY_INFO@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_WerpGetRecoveryInfoForSelf(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4BF3CU)));
    return target(p0);
}

// RVA 0x4C8E8; ?WerpValidateHeapSignature@@YAJPEAUWER_HEAP_MAIN_HEADER@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_WerpValidateHeapSignature(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4C8E8U)));
    return target(p0);
}

// RVA 0x4CEE0; ?IsValidDay@PersianCalendar@Calendars@Globalization@Windows@@UEBA_NHHHH@Z; PDB internal.
[[nodiscard]] inline bool PersianCalendar_IsValidDay(const void* self, std::int32_t p0, std::int32_t p1, std::int32_t p2, std::int32_t p3) {
    using Fn = bool (*)(const void*, std::int32_t, std::int32_t, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4CEE0U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x4E534; ??$PatchDebug@U_IMAGE_NT_HEADERS@@@@YAJHHPEAU_IMAGE_SECTION_HEADER@@000PEAU_IMAGE_NT_HEADERS@@1KPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_PatchDebug_struct__IMAGE_NT_HEADERS(std::int32_t p0, std::int32_t p1, void* p2, void* p3, void* p4, void* p5, void* p6, void* p7, std::uint32_t p8, void* p9) {
    using Fn = std::int32_t (*)(std::int32_t, std::int32_t, void*, void*, void*, void*, void*, void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4E534U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9);
}

// RVA 0x4ECE0; ??$PolynomialSum@PEBNN@CalendricalCalculations@Calendars@Globalization@Windows@@YANPEBN0N@Z; PDB internal.
[[nodiscard]] inline double CalendricalCalculations_PolynomialSum_double_const____double(void* self, const void* p0, const void* p1, double p2) {
    using Fn = double (*)(void*, const void*, const void*, double);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4ECE0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x4EF54; ?DeleteResourceFromList@@YAHPEAU_UPDATEDATA@@PEAXPEAU_RESTYPE@@PEAU_RESNAME@@HHH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_DeleteResourceFromList(void* p0, void* p1, void* p2, void* p3, std::int32_t p4, std::int32_t p5, std::int32_t p6) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, std::int32_t, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4EF54U)));
    return target(p0, p1, p2, p3, p4, p5, p6);
}

// RVA 0x4F128; ?FreeOne@@YAXPEAU_RESNAME@@@Z; PDB internal.
inline void global_FreeOne(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4F128U)));
    target(p0);
}

// RVA 0x4F268; ?InternalUpdateRCManifest@@YAHPEAU_RC_CONFIG@@K0PEBGHH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_InternalUpdateRCManifest(void* p0, std::uint32_t p1, void* p2, const void* p3, std::int32_t p4, std::int32_t p5) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*, const void*, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4F268U)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0x4F590; ?UpdateRCManifestID@@YAHPEAKK0KPEBGH0@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_UpdateRCManifestID(void* p0, std::uint32_t p1, void* p2, std::uint32_t p3, const void* p4, std::int32_t p5, void* p6) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*, std::uint32_t, const void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4F590U)));
    return target(p0, p1, p2, p3, p4, p5, p6);
}

// RVA 0x4F8E8; ?AeGetPersistedLocation@@YAJPEAGKQEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_AeGetPersistedLocation(void* p0, std::uint32_t p1, const void* p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4F8E8U)));
    return target(p0, p1, p2);
}

// RVA 0x4FAE0; ??$is_negative@N@@YA_NN@Z; PDB internal.
[[nodiscard]] inline bool global_is_negative_double(double p0) {
    using Fn = bool (*)(double);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4FAE0U)));
    return target(p0);
}

// RVA 0x500F4; ??$replace@Ufile_handle_traits@tlx@@@tlx@@YAPEAPEAXAEAV?$unique_any@Ufile_handle_traits@tlx@@@0@@Z; PDB internal.
[[nodiscard]] inline void* tlx_replace_struct_tlx__file_handle_traits(void* self, void* p0) {
    using Fn = void* (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x500F4U)));
    return target(self, p0);
}

// RVA 0x5011C; ??Rfile_handle_traits@tlx@@QEBAXPEAX@Z; PDB internal.
inline void file_handle_traits_operator(const void* self, void* p0) {
    using Fn = void (*)(const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5011CU)));
    target(self, p0);
}

// RVA 0x5175C; ?MuRead@@YAKHPEAEK@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_MuRead(std::int32_t p0, void* p1, std::uint32_t p2) {
    using Fn = std::uint32_t (*)(std::int32_t, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5175CU)));
    return target(p0, p1, p2);
}

// RVA 0x51780; ?AssignResourceToSection@@YAKPEAPEAU_RESNAME@@KKJPEAJ@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_AssignResourceToSection(void* p0, std::uint32_t p1, std::uint32_t p2, std::int32_t p3, void* p4) {
    using Fn = std::uint32_t (*)(void*, std::uint32_t, std::uint32_t, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x51780U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x517C0; ??$DivideAndFloor@H@Calendars@Globalization@Windows@@YAHHH@Z; PDB internal.
[[nodiscard]] inline std::int32_t Calendars_DivideAndFloor_int(void* self, std::int32_t p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x517C0U)));
    return target(self, p0, p1);
}

// RVA 0x5180C; ?GetGregorianYear@MomentInDynamicalTime@CalendricalCalculations@Calendars@Globalization@Windows@@CAHN@Z; PDB internal.
[[nodiscard]] inline std::int32_t MomentInDynamicalTime_GetGregorianYear(double p0) {
    using Fn = std::int32_t (*)(double);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5180CU)));
    return target(p0);
}

// RVA 0x5219C; ?FindSection@@YAPEAU_IMAGE_SECTION_HEADER@@PEAU1@0PEAD@Z; PDB internal.
[[nodiscard]] inline void* global_FindSection(void* p0, void* p1, void* p2) {
    using Fn = void* (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5219CU)));
    return target(p0, p1, p2);
}

// RVA 0x52874; ?ERROR_HR_FROM_WIN32@@YAJK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ERROR_HR_FROM_WIN32(std::uint32_t p0) {
    using Fn = std::int32_t (*)(std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x52874U)));
    return target(p0);
}

// RVA 0x546D8; ??$PatchDebug@U_IMAGE_NT_HEADERS64@@@@YAJHHPEAU_IMAGE_SECTION_HEADER@@000PEAU_IMAGE_NT_HEADERS64@@1KPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_PatchDebug_struct__IMAGE_NT_HEADERS64(std::int32_t p0, std::int32_t p1, void* p2, void* p3, void* p4, void* p5, void* p6, void* p7, std::uint32_t p8, void* p9) {
    using Fn = std::int32_t (*)(std::int32_t, std::int32_t, void*, void*, void*, void*, void*, void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x546D8U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9);
}

// RVA 0x55884; ?WerpGetProcessArchitecture@@YAJPEAXPEAG1@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_WerpGetProcessArchitecture(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x55884U)));
    return target(p0, p1, p2);
}

// RVA 0x56570; ?put_Month@YearMonthCalendar@Calendars@Globalization@Windows@@UEAAXH@Z; PDB internal.
inline void YearMonthCalendar_put_Month(void* self, std::int32_t p0) {
    using Fn = void (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x56570U)));
    target(self, p0);
}

// RVA 0x566F0; ?get_LastYearInThisEra@YearMonthCalendar@Calendars@Globalization@Windows@@UEBAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t YearMonthCalendar_get_LastYearInThisEra(const void* self) {
    using Fn = std::int32_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x566F0U)));
    return target(self);
}

// RVA 0x587A0; ?get_FirstDayInThisMonth@YearMonthCalendar@Calendars@Globalization@Windows@@UEBAHXZ; PE export.
[[nodiscard]] inline std::int32_t YearMonthCalendar_get_FirstDayInThisMonth(const void* self) {
    using Fn = std::int32_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x587A0U)));
    return target(self);
}

// RVA 0x587A0; ?get_FirstEra@YearMonthCalendar@Calendars@Globalization@Windows@@UEBAHXZ; PE export.
[[nodiscard]] inline std::int32_t YearMonthCalendar_get_FirstEra(const void* self) {
    using Fn = std::int32_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x587A0U)));
    return target(self);
}

// RVA 0x587A0; ?get_FirstMonthInThisYear@YearMonthCalendar@Calendars@Globalization@Windows@@UEBAHXZ; PE export.
[[nodiscard]] inline std::int32_t YearMonthCalendar_get_FirstMonthInThisYear(const void* self) {
    using Fn = std::int32_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x587A0U)));
    return target(self);
}

// RVA 0x587A0; ?get_FirstYearInThisEra@YearMonthCalendar@Calendars@Globalization@Windows@@UEBAHXZ; PE export.
[[nodiscard]] inline std::int32_t YearMonthCalendar_get_FirstYearInThisEra(const void* self) {
    using Fn = std::int32_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x587A0U)));
    return target(self);
}

// RVA 0x587A0; ?get_NumberOfEras@YearMonthCalendar@Calendars@Globalization@Windows@@UEBAHXZ; PE export.
[[nodiscard]] inline std::int32_t YearMonthCalendar_get_NumberOfEras(const void* self) {
    using Fn = std::int32_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x587A0U)));
    return target(self);
}

// RVA 0x62614; ?AddResource@@YAJPEAUMY_STRING@@0GPEAU_UPDATEDATA@@PEAX2K@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_AddResource(void* p0, void* p1, std::uint16_t p2, void* p3, void* p4, void* p5, std::uint32_t p6) {
    using Fn = std::int32_t (*)(void*, void*, std::uint16_t, void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x62614U)));
    return target(p0, p1, p2, p3, p4, p5, p6);
}

// RVA 0x62CBC; ?FreeData@@YAXPEAU_UPDATEDATA@@@Z; PDB internal.
inline void global_FreeData(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x62CBCU)));
    target(p0);
}

// RVA 0x62E18; ?FreeStrings@@YAXPEAU_UPDATEDATA@@@Z; PDB internal.
inline void global_FreeStrings(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x62E18U)));
    target(p0);
}

// RVA 0x62E90; ?InsertResourceIntoLangList@@YAHPEAU_UPDATEDATA@@PEAUMY_STRING@@1PEAU_RESTYPE@@PEAU_RESNAME@@HHHPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_InsertResourceIntoLangList(void* p0, void* p1, void* p2, void* p3, void* p4, std::int32_t p5, std::int32_t p6, std::int32_t p7, void* p8) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, void*, std::int32_t, std::int32_t, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x62E90U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8);
}

// RVA 0x63044; ?IsResUpdateAllowable@@YAHPEAU_UPDATEDATA@@PEBGG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_IsResUpdateAllowable(void* p0, const void* p1, std::uint16_t p2) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x63044U)));
    return target(p0, p1, p2);
}

// RVA 0x631B8; ?PEWriteResFile@@YAJHHKPEAU_UPDATEDATA@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_PEWriteResFile(std::int32_t p0, std::int32_t p1, std::uint32_t p2, void* p3) {
    using Fn = std::int32_t (*)(std::int32_t, std::int32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x631B8U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x632B4; ?UpdateRCManifest@@YAHPEAXPEBGH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_UpdateRCManifest(void* p0, const void* p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x632B4U)));
    return target(p0, p1, p2);
}

// RVA 0x634DC; ?UpdateRCManifestName@@YAHPEAGJPEBGJ1HPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_UpdateRCManifestName(void* p0, std::int32_t p1, const void* p2, std::int32_t p3, const void* p4, std::int32_t p5, void* p6) {
    using Fn = std::int32_t (*)(void*, std::int32_t, const void*, std::int32_t, const void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x634DCU)));
    return target(p0, p1, p2, p3, p4, p5, p6);
}

// RVA 0x637C4; ?UpdrGetTempPath@@YAKKPEAG@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_UpdrGetTempPath(std::uint32_t p0, void* p1) {
    using Fn = std::uint32_t (*)(std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x637C4U)));
    return target(p0, p1);
}

// RVA 0x63860; ?WriteResFile@@YAJPEAXPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_WriteResFile(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x63860U)));
    return target(p0, p1);
}

// RVA 0x66890; ?AddMonths@PersianCalendar@Calendars@Globalization@Windows@@UEAAXH@Z; PDB internal.
inline void PersianCalendar_AddMonths(void* self, std::int32_t p0) {
    using Fn = void (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x66890U)));
    target(self, p0);
}

// RVA 0x66960; ?AddYears@PersianCalendar@Calendars@Globalization@Windows@@UEAAXH@Z; PDB internal.
inline void PersianCalendar_AddYears(void* self, std::int32_t p0) {
    using Fn = void (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x66960U)));
    target(self, p0);
}

// RVA 0x669D4; ?AdjustDate@PersianCalendar@Calendars@Globalization@Windows@@AEAAHHHH@Z; PDB internal.
[[nodiscard]] inline std::int32_t PersianCalendar_AdjustDate(void* self, std::int32_t p0, std::int32_t p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, std::int32_t, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x669D4U)));
    return target(self, p0, p1, p2);
}

// RVA 0x66A30; ?AdjustDate@PersianCalendar@Calendars@Globalization@Windows@@UEAAXXZ; PDB internal.
inline void PersianCalendar_AdjustDate_2(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x66A30U)));
    target(self);
}

// RVA 0x66A70; ?AdjustMonth@PersianCalendar@Calendars@Globalization@Windows@@AEAAHHH@Z; PDB internal.
[[nodiscard]] inline std::int32_t PersianCalendar_AdjustMonth(void* self, std::int32_t p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x66A70U)));
    return target(self, p0, p1);
}

// RVA 0x66B18; ?GetCalDateTime@PersianCalendar@Calendars@Globalization@Windows@@QEAA_NPEAUCALDATETIME@@@Z; PDB internal.
[[nodiscard]] inline bool PersianCalendar_GetCalDateTime(void* self, void* p0) {
    using Fn = bool (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x66B18U)));
    return target(self, p0);
}

// RVA 0x66B64; ?GetDaysInMonth@PersianCalendar@Calendars@Globalization@Windows@@AEBAHHH@Z; PDB internal.
[[nodiscard]] inline std::int32_t PersianCalendar_GetDaysInMonth(const void* self, std::int32_t p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(const void*, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x66B64U)));
    return target(self, p0, p1);
}

// RVA 0x66BB0; ?IsLeapYear@PersianCalendar@Calendars@Globalization@Windows@@EEBA_NH@Z; PDB internal.
[[nodiscard]] inline bool PersianCalendar_IsLeapYear(const void* self, std::int32_t p0) {
    using Fn = bool (*)(const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x66BB0U)));
    return target(self, p0);
}

// RVA 0x66C10; ?IsValidEra@PersianCalendar@Calendars@Globalization@Windows@@UEBA_NH@Z; PDB internal.
[[nodiscard]] inline bool PersianCalendar_IsValidEra(const void* self, std::int32_t p0) {
    using Fn = bool (*)(const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x66C10U)));
    return target(self, p0);
}

// RVA 0x66C20; ?IsValidMonth@PersianCalendar@Calendars@Globalization@Windows@@UEBA_NHHH@Z; PDB internal.
[[nodiscard]] inline bool PersianCalendar_IsValidMonth(const void* self, std::int32_t p0, std::int32_t p1, std::int32_t p2) {
    using Fn = bool (*)(const void*, std::int32_t, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x66C20U)));
    return target(self, p0, p1, p2);
}

// RVA 0x66C80; ?IsValidYear@PersianCalendar@Calendars@Globalization@Windows@@UEBA_NHH@Z; PDB internal.
[[nodiscard]] inline bool PersianCalendar_IsValidYear(const void* self, std::int32_t p0, std::int32_t p1) {
    using Fn = bool (*)(const void*, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x66C80U)));
    return target(self, p0, p1);
}

// RVA 0x66F50; ?get_NumberOfDaysInThisMonth@PersianCalendar@Calendars@Globalization@Windows@@UEBAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t PersianCalendar_get_NumberOfDaysInThisMonth(const void* self) {
    using Fn = std::int32_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x66F50U)));
    return target(self);
}

// RVA 0x66FA0; ?get_NumberOfMonthsInThisYear@PersianCalendar@Calendars@Globalization@Windows@@UEBAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t PersianCalendar_get_NumberOfMonthsInThisYear(const void* self) {
    using Fn = std::int32_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x66FA0U)));
    return target(self);
}

// RVA 0x66FC0; ?get_NumberOfYearsInThisEra@PersianCalendar@Calendars@Globalization@Windows@@UEBAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t PersianCalendar_get_NumberOfYearsInThisEra(const void* self) {
    using Fn = std::int32_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x66FC0U)));
    return target(self);
}

// RVA 0x67E94; ?CenturiesFrom1900@MomentInDynamicalTime@CalendricalCalculations@Calendars@Globalization@Windows@@CANH@Z; PDB internal.
[[nodiscard]] inline double MomentInDynamicalTime_CenturiesFrom1900(std::int32_t p0) {
    using Fn = double (*)(std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x67E94U)));
    return target(p0);
}

// RVA 0x67FB0; ?DefaultEphemerisCorrection@MomentInDynamicalTime@CalendricalCalculations@Calendars@Globalization@Windows@@CANH@Z; PDB internal.
[[nodiscard]] inline double MomentInDynamicalTime_DefaultEphemerisCorrection(std::int32_t p0) {
    using Fn = double (*)(std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x67FB0U)));
    return target(p0);
}

// RVA 0x68030; ?EphemerisCorrection1620to1699@MomentInDynamicalTime@CalendricalCalculations@Calendars@Globalization@Windows@@CANH@Z; PDB internal.
[[nodiscard]] inline double MomentInDynamicalTime_EphemerisCorrection1620to1699(std::int32_t p0) {
    using Fn = double (*)(std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x68030U)));
    return target(p0);
}

// RVA 0x680A0; ?EphemerisCorrection1700to1799@MomentInDynamicalTime@CalendricalCalculations@Calendars@Globalization@Windows@@CANH@Z; PDB internal.
[[nodiscard]] inline double MomentInDynamicalTime_EphemerisCorrection1700to1799(std::int32_t p0) {
    using Fn = double (*)(std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x680A0U)));
    return target(p0);
}

// RVA 0x68110; ?EphemerisCorrection1800to1899@MomentInDynamicalTime@CalendricalCalculations@Calendars@Globalization@Windows@@CANH@Z; PDB internal.
[[nodiscard]] inline double MomentInDynamicalTime_EphemerisCorrection1800to1899(std::int32_t p0) {
    using Fn = double (*)(std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x68110U)));
    return target(p0);
}

// RVA 0x681B0; ?EphemerisCorrection1900to1987@MomentInDynamicalTime@CalendricalCalculations@Calendars@Globalization@Windows@@CANH@Z; PDB internal.
[[nodiscard]] inline double MomentInDynamicalTime_EphemerisCorrection1900to1987(std::int32_t p0) {
    using Fn = double (*)(std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x681B0U)));
    return target(p0);
}

// RVA 0x68230; ?EphemerisCorrection1988to2019@MomentInDynamicalTime@CalendricalCalculations@Calendars@Globalization@Windows@@CANH@Z; PDB internal.
[[nodiscard]] inline double MomentInDynamicalTime_EphemerisCorrection1988to2019(std::int32_t p0) {
    using Fn = double (*)(std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x68230U)));
    return target(p0);
}

// RVA 0x68308; ?NormalizeLongitude@Longitude@CalendricalCalculations@Calendars@Globalization@Windows@@CANN@Z; PDB internal.
[[nodiscard]] inline double Longitude_NormalizeLongitude(double p0) {
    using Fn = double (*)(double);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x68308U)));
    return target(p0);
}

// RVA 0x683DC; ?MonthFromOrdinalDay@PersianCalendar@Calendars@Globalization@Windows@@CAHH@Z; PDB internal.
[[nodiscard]] inline std::int32_t PersianCalendar_MonthFromOrdinalDay(std::int32_t p0) {
    using Fn = std::int32_t (*)(std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x683DCU)));
    return target(p0);
}

// RVA 0x68430; ?AddDays@YearMonthCalendar@Calendars@Globalization@Windows@@UEAAXH@Z; PDB internal.
inline void YearMonthCalendar_AddDays(void* self, std::int32_t p0) {
    using Fn = void (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x68430U)));
    target(self, p0);
}

// RVA 0x68480; ?AddEras@YearMonthCalendar@Calendars@Globalization@Windows@@UEAAXH@Z; PDB internal.
inline void YearMonthCalendar_AddEras(void* self, std::int32_t p0) {
    using Fn = void (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x68480U)));
    target(self, p0);
}

// RVA 0x68540; ?IsLeapYear@YearMonthCalendar@Calendars@Globalization@Windows@@MEBA_NH@Z; PDB internal.
[[nodiscard]] inline bool YearMonthCalendar_IsLeapYear(const void* self, std::int32_t p0) {
    using Fn = bool (*)(const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x68540U)));
    return target(self, p0);
}

// RVA 0x68550; ?IsValidEra@YearMonthCalendar@Calendars@Globalization@Windows@@MEBA_NH@Z; PDB internal.
[[nodiscard]] inline bool YearMonthCalendar_IsValidEra(const void* self, std::int32_t p0) {
    using Fn = bool (*)(const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x68550U)));
    return target(self, p0);
}

// RVA 0x68560; ?get_Day@YearMonthCalendar@Calendars@Globalization@Windows@@UEBAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t YearMonthCalendar_get_Day(const void* self) {
    using Fn = std::int32_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x68560U)));
    return target(self);
}

// RVA 0x68570; ?get_Era@YearMonthCalendar@Calendars@Globalization@Windows@@UEBAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t YearMonthCalendar_get_Era(const void* self) {
    using Fn = std::int32_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x68570U)));
    return target(self);
}

// RVA 0x68580; ?get_LastDayInThisMonth@YearMonthCalendar@Calendars@Globalization@Windows@@UEBAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t YearMonthCalendar_get_LastDayInThisMonth(const void* self) {
    using Fn = std::int32_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x68580U)));
    return target(self);
}

// RVA 0x685D0; ?get_LastEra@YearMonthCalendar@Calendars@Globalization@Windows@@UEBAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t YearMonthCalendar_get_LastEra(const void* self) {
    using Fn = std::int32_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x685D0U)));
    return target(self);
}

// RVA 0x685F0; ?get_LastMonthInThisYear@YearMonthCalendar@Calendars@Globalization@Windows@@UEBAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t YearMonthCalendar_get_LastMonthInThisYear(const void* self) {
    using Fn = std::int32_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x685F0U)));
    return target(self);
}

// RVA 0x68640; ?get_Month@YearMonthCalendar@Calendars@Globalization@Windows@@UEBAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t YearMonthCalendar_get_Month(const void* self) {
    using Fn = std::int32_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x68640U)));
    return target(self);
}

// RVA 0x68650; ?get_Year@YearMonthCalendar@Calendars@Globalization@Windows@@UEBAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t YearMonthCalendar_get_Year(const void* self) {
    using Fn = std::int32_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x68650U)));
    return target(self);
}

// RVA 0x68660; ?put_Day@YearMonthCalendar@Calendars@Globalization@Windows@@UEAAXH@Z; PDB internal.
inline void YearMonthCalendar_put_Day(void* self, std::int32_t p0) {
    using Fn = void (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x68660U)));
    target(self, p0);
}

// RVA 0x686B0; ?put_Era@YearMonthCalendar@Calendars@Globalization@Windows@@UEAAXH@Z; PDB internal.
inline void YearMonthCalendar_put_Era(void* self, std::int32_t p0) {
    using Fn = void (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x686B0U)));
    target(self, p0);
}

// RVA 0x68700; ?put_Year@YearMonthCalendar@Calendars@Globalization@Windows@@UEAAXH@Z; PDB internal.
inline void YearMonthCalendar_put_Year(void* self, std::int32_t p0) {
    using Fn = void (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x68700U)));
    target(self, p0);
}

// RVA 0x68758; ?IsGregorianLeapYear@GregorianCalendar@Calendars@Globalization@Windows@@CA_NH@Z; PDB internal.
[[nodiscard]] inline bool GregorianCalendar_IsGregorianLeapYear(std::int32_t p0) {
    using Fn = bool (*)(std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x68758U)));
    return target(p0);
}

// RVA 0x753D4; ?Clear@ProcessInformation@wer@@QEAAXXZ; PDB internal.
inline void ProcessInformation_Clear(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x753D4U)));
    target(self);
}

// RVA 0x75A04; ?WerpIsProtectedProcess@@YAHPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_WerpIsProtectedProcess(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x75A04U)));
    return target(p0);
}

// RVA 0x75C1C; ?WerpReadPebFromProcess@@YAJPEAX0KK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_WerpReadPebFromProcess(void* p0, void* p1, std::uint32_t p2, std::uint32_t p3) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x75C1CU)));
    return target(p0, p1, p2, p3);
}

// RVA 0x78250; ?WerpHeapFree@@YA_NPEAUWER_HEAP_MAIN_HEADER@@PEAX@Z; PDB internal.
[[nodiscard]] inline bool global_WerpHeapFree(void* p0, void* p1) {
    using Fn = bool (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x78250U)));
    return target(p0, p1);
}

// RVA 0x78458; ?AicpCreateBindingHandleEx@@YAKPEAG0HPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_AicpCreateBindingHandleEx(void* p0, void* p1, std::int32_t p2, void* p3) {
    using Fn = std::uint32_t (*)(void*, void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x78458U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x785E0; ?GetCrashVerticalPaths@@YAJPEAX00PEA_WK1K1K@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetCrashVerticalPaths(void* p0, void* p1, void* p2, void* p3, std::uint32_t p4, void* p5, std::uint32_t p6, void* p7, std::uint32_t p8) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, std::uint32_t, void*, std::uint32_t, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x785E0U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8);
}

// RVA 0x78BD0; ?WerpBuildCreateProcessAttributeList@@YAJPEAV?$unique_ptr@U_PROC_THREAD_ATTRIBUTE_LIST@@U?$generic_delete@U_PROC_THREAD_ATTRIBUTE_LIST@@Uvirtualfree_release@@@tlx@@@utl@@PEAPEAXPEAK1K2PEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_WerpBuildCreateProcessAttributeList(void* p0, void* p1, void* p2, void* p3, std::uint32_t p4, void* p5, void* p6) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x78BD0U)));
    return target(p0, p1, p2, p3, p4, p5, p6);
}

} // namespace windissect_calls
