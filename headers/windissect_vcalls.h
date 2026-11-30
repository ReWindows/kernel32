// Windissect signature-verified virtual-slot helpers. DO NOT EDIT.
#pragma once
#include <cstdint>

#if defined(_M_IX86) || defined(__i386__)
#error "Windissect typed vcalls currently require the Windows x64 ABI"
#endif

namespace windissect_vcalls {

// Slot 0; identity_ambiguous=true; ABI-equivalent=true.
[[nodiscard]] inline void* Windows__Globalization__Calendars__YearMonthCalendar_vslot_0_abi_equivalent(void* self, std::uint32_t p0) {
    using Fn = void* (*)(void*, std::uint32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[0]));
    return function_ptr(self, p0);
}

// Slot 1; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t Windows__Globalization__Calendars__YearMonthCalendar_vslot_1_get_FirstEra(const void* self) {
    using Fn = std::int32_t (*)(const void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[1]));
    return function_ptr(self);
}

// Slot 2; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t Windows__Globalization__Calendars__YearMonthCalendar_vslot_2_get_LastEra(const void* self) {
    using Fn = std::int32_t (*)(const void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[2]));
    return function_ptr(self);
}

// Slot 3; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t Windows__Globalization__Calendars__YearMonthCalendar_vslot_3_get_NumberOfEras(const void* self) {
    using Fn = std::int32_t (*)(const void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[3]));
    return function_ptr(self);
}

// Slot 4; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t Windows__Globalization__Calendars__YearMonthCalendar_vslot_4_get_Era(const void* self) {
    using Fn = std::int32_t (*)(const void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[4]));
    return function_ptr(self);
}

// Slot 5; identity_ambiguous=false; ABI-equivalent=true.
inline void Windows__Globalization__Calendars__YearMonthCalendar_vslot_5_put_Era(void* self, std::int32_t p0) {
    using Fn = void (*)(void*, std::int32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[5]));
    function_ptr(self, p0);
}

// Slot 6; identity_ambiguous=false; ABI-equivalent=true.
inline void Windows__Globalization__Calendars__YearMonthCalendar_vslot_6_AddEras(void* self, std::int32_t p0) {
    using Fn = void (*)(void*, std::int32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[6]));
    function_ptr(self, p0);
}

// Slot 7; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t Windows__Globalization__Calendars__YearMonthCalendar_vslot_7_get_FirstYearInThisEra(const void* self) {
    using Fn = std::int32_t (*)(const void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[7]));
    return function_ptr(self);
}

// Slot 8; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t Windows__Globalization__Calendars__YearMonthCalendar_vslot_8_get_LastYearInThisEra(const void* self) {
    using Fn = std::int32_t (*)(const void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[8]));
    return function_ptr(self);
}

// Slot 10; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t Windows__Globalization__Calendars__YearMonthCalendar_vslot_10_get_Year(const void* self) {
    using Fn = std::int32_t (*)(const void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[10]));
    return function_ptr(self);
}

// Slot 11; identity_ambiguous=false; ABI-equivalent=true.
inline void Windows__Globalization__Calendars__YearMonthCalendar_vslot_11_put_Year(void* self, std::int32_t p0) {
    using Fn = void (*)(void*, std::int32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[11]));
    function_ptr(self, p0);
}

// Slot 13; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t Windows__Globalization__Calendars__YearMonthCalendar_vslot_13_get_Month(const void* self) {
    using Fn = std::int32_t (*)(const void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[13]));
    return function_ptr(self);
}

// Slot 14; identity_ambiguous=false; ABI-equivalent=true.
inline void Windows__Globalization__Calendars__YearMonthCalendar_vslot_14_put_Month(void* self, std::int32_t p0) {
    using Fn = void (*)(void*, std::int32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[14]));
    function_ptr(self, p0);
}

// Slot 16; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t Windows__Globalization__Calendars__YearMonthCalendar_vslot_16_get_FirstMonthInThisYear(const void* self) {
    using Fn = std::int32_t (*)(const void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[16]));
    return function_ptr(self);
}

// Slot 17; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t Windows__Globalization__Calendars__YearMonthCalendar_vslot_17_get_LastMonthInThisYear(const void* self) {
    using Fn = std::int32_t (*)(const void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[17]));
    return function_ptr(self);
}

// Slot 19; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t Windows__Globalization__Calendars__YearMonthCalendar_vslot_19_get_Day(const void* self) {
    using Fn = std::int32_t (*)(const void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[19]));
    return function_ptr(self);
}

// Slot 20; identity_ambiguous=false; ABI-equivalent=true.
inline void Windows__Globalization__Calendars__YearMonthCalendar_vslot_20_put_Day(void* self, std::int32_t p0) {
    using Fn = void (*)(void*, std::int32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[20]));
    function_ptr(self, p0);
}

// Slot 21; identity_ambiguous=false; ABI-equivalent=true.
inline void Windows__Globalization__Calendars__YearMonthCalendar_vslot_21_AddDays(void* self, std::int32_t p0) {
    using Fn = void (*)(void*, std::int32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[21]));
    function_ptr(self, p0);
}

// Slot 22; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t Windows__Globalization__Calendars__YearMonthCalendar_vslot_22_get_FirstDayInThisMonth(const void* self) {
    using Fn = std::int32_t (*)(const void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[22]));
    return function_ptr(self);
}

// Slot 23; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t Windows__Globalization__Calendars__YearMonthCalendar_vslot_23_get_LastDayInThisMonth(const void* self) {
    using Fn = std::int32_t (*)(const void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[23]));
    return function_ptr(self);
}

// Slot 25; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline bool Windows__Globalization__Calendars__YearMonthCalendar_vslot_25_IsLeapYear(const void* self, std::int32_t p0) {
    using Fn = bool (*)(const void*, std::int32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[25]));
    return function_ptr(self, p0);
}

// Slot 27; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline bool Windows__Globalization__Calendars__YearMonthCalendar_vslot_27_IsValidEra(const void* self, std::int32_t p0) {
    using Fn = bool (*)(const void*, std::int32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[27]));
    return function_ptr(self, p0);
}

// Slot 0; identity_ambiguous=true; ABI-equivalent=true.
[[nodiscard]] inline void* Windows__Globalization__Calendars__PersianCalendar_vslot_0_abi_equivalent(void* self, std::uint32_t p0) {
    using Fn = void* (*)(void*, std::uint32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[0]));
    return function_ptr(self, p0);
}

// Slot 1; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t Windows__Globalization__Calendars__PersianCalendar_vslot_1_get_FirstEra(const void* self) {
    using Fn = std::int32_t (*)(const void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[1]));
    return function_ptr(self);
}

// Slot 2; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t Windows__Globalization__Calendars__PersianCalendar_vslot_2_get_LastEra(const void* self) {
    using Fn = std::int32_t (*)(const void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[2]));
    return function_ptr(self);
}

// Slot 3; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t Windows__Globalization__Calendars__PersianCalendar_vslot_3_get_NumberOfEras(const void* self) {
    using Fn = std::int32_t (*)(const void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[3]));
    return function_ptr(self);
}

// Slot 4; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t Windows__Globalization__Calendars__PersianCalendar_vslot_4_get_Era(const void* self) {
    using Fn = std::int32_t (*)(const void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[4]));
    return function_ptr(self);
}

// Slot 5; identity_ambiguous=false; ABI-equivalent=true.
inline void Windows__Globalization__Calendars__PersianCalendar_vslot_5_put_Era(void* self, std::int32_t p0) {
    using Fn = void (*)(void*, std::int32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[5]));
    function_ptr(self, p0);
}

// Slot 6; identity_ambiguous=false; ABI-equivalent=true.
inline void Windows__Globalization__Calendars__PersianCalendar_vslot_6_AddEras(void* self, std::int32_t p0) {
    using Fn = void (*)(void*, std::int32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[6]));
    function_ptr(self, p0);
}

// Slot 7; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t Windows__Globalization__Calendars__PersianCalendar_vslot_7_get_FirstYearInThisEra(const void* self) {
    using Fn = std::int32_t (*)(const void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[7]));
    return function_ptr(self);
}

// Slot 8; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t Windows__Globalization__Calendars__PersianCalendar_vslot_8_get_LastYearInThisEra(const void* self) {
    using Fn = std::int32_t (*)(const void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[8]));
    return function_ptr(self);
}

// Slot 9; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t Windows__Globalization__Calendars__PersianCalendar_vslot_9_get_NumberOfYearsInThisEra(const void* self) {
    using Fn = std::int32_t (*)(const void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[9]));
    return function_ptr(self);
}

// Slot 10; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t Windows__Globalization__Calendars__PersianCalendar_vslot_10_get_Year(const void* self) {
    using Fn = std::int32_t (*)(const void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[10]));
    return function_ptr(self);
}

// Slot 11; identity_ambiguous=false; ABI-equivalent=true.
inline void Windows__Globalization__Calendars__PersianCalendar_vslot_11_put_Year(void* self, std::int32_t p0) {
    using Fn = void (*)(void*, std::int32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[11]));
    function_ptr(self, p0);
}

// Slot 12; identity_ambiguous=false; ABI-equivalent=true.
inline void Windows__Globalization__Calendars__PersianCalendar_vslot_12_AddYears(void* self, std::int32_t p0) {
    using Fn = void (*)(void*, std::int32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[12]));
    function_ptr(self, p0);
}

// Slot 13; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t Windows__Globalization__Calendars__PersianCalendar_vslot_13_get_Month(const void* self) {
    using Fn = std::int32_t (*)(const void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[13]));
    return function_ptr(self);
}

// Slot 14; identity_ambiguous=false; ABI-equivalent=true.
inline void Windows__Globalization__Calendars__PersianCalendar_vslot_14_put_Month(void* self, std::int32_t p0) {
    using Fn = void (*)(void*, std::int32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[14]));
    function_ptr(self, p0);
}

// Slot 15; identity_ambiguous=false; ABI-equivalent=true.
inline void Windows__Globalization__Calendars__PersianCalendar_vslot_15_AddMonths(void* self, std::int32_t p0) {
    using Fn = void (*)(void*, std::int32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[15]));
    function_ptr(self, p0);
}

// Slot 16; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t Windows__Globalization__Calendars__PersianCalendar_vslot_16_get_FirstMonthInThisYear(const void* self) {
    using Fn = std::int32_t (*)(const void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[16]));
    return function_ptr(self);
}

// Slot 17; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t Windows__Globalization__Calendars__PersianCalendar_vslot_17_get_LastMonthInThisYear(const void* self) {
    using Fn = std::int32_t (*)(const void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[17]));
    return function_ptr(self);
}

// Slot 18; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t Windows__Globalization__Calendars__PersianCalendar_vslot_18_get_NumberOfMonthsInThisYear(const void* self) {
    using Fn = std::int32_t (*)(const void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[18]));
    return function_ptr(self);
}

// Slot 19; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t Windows__Globalization__Calendars__PersianCalendar_vslot_19_get_Day(const void* self) {
    using Fn = std::int32_t (*)(const void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[19]));
    return function_ptr(self);
}

// Slot 20; identity_ambiguous=false; ABI-equivalent=true.
inline void Windows__Globalization__Calendars__PersianCalendar_vslot_20_put_Day(void* self, std::int32_t p0) {
    using Fn = void (*)(void*, std::int32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[20]));
    function_ptr(self, p0);
}

// Slot 21; identity_ambiguous=false; ABI-equivalent=true.
inline void Windows__Globalization__Calendars__PersianCalendar_vslot_21_AddDays(void* self, std::int32_t p0) {
    using Fn = void (*)(void*, std::int32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[21]));
    function_ptr(self, p0);
}

// Slot 22; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t Windows__Globalization__Calendars__PersianCalendar_vslot_22_get_FirstDayInThisMonth(const void* self) {
    using Fn = std::int32_t (*)(const void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[22]));
    return function_ptr(self);
}

// Slot 23; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t Windows__Globalization__Calendars__PersianCalendar_vslot_23_get_LastDayInThisMonth(const void* self) {
    using Fn = std::int32_t (*)(const void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[23]));
    return function_ptr(self);
}

// Slot 24; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline std::int32_t Windows__Globalization__Calendars__PersianCalendar_vslot_24_get_NumberOfDaysInThisMonth(const void* self) {
    using Fn = std::int32_t (*)(const void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[24]));
    return function_ptr(self);
}

// Slot 25; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline bool Windows__Globalization__Calendars__PersianCalendar_vslot_25_IsLeapYear(const void* self, std::int32_t p0) {
    using Fn = bool (*)(const void*, std::int32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[25]));
    return function_ptr(self, p0);
}

// Slot 26; identity_ambiguous=false; ABI-equivalent=true.
inline void Windows__Globalization__Calendars__PersianCalendar_vslot_26_AdjustDate(void* self) {
    using Fn = void (*)(void*);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[26]));
    function_ptr(self);
}

// Slot 27; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline bool Windows__Globalization__Calendars__PersianCalendar_vslot_27_IsValidEra(const void* self, std::int32_t p0) {
    using Fn = bool (*)(const void*, std::int32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[27]));
    return function_ptr(self, p0);
}

// Slot 28; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline bool Windows__Globalization__Calendars__PersianCalendar_vslot_28_IsValidYear(const void* self, std::int32_t p0, std::int32_t p1) {
    using Fn = bool (*)(const void*, std::int32_t, std::int32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[28]));
    return function_ptr(self, p0, p1);
}

// Slot 29; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline bool Windows__Globalization__Calendars__PersianCalendar_vslot_29_IsValidMonth(const void* self, std::int32_t p0, std::int32_t p1, std::int32_t p2) {
    using Fn = bool (*)(const void*, std::int32_t, std::int32_t, std::int32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[29]));
    return function_ptr(self, p0, p1, p2);
}

// Slot 30; identity_ambiguous=false; ABI-equivalent=true.
[[nodiscard]] inline bool Windows__Globalization__Calendars__PersianCalendar_vslot_30_IsValidDay(const void* self, std::int32_t p0, std::int32_t p1, std::int32_t p2, std::int32_t p3) {
    using Fn = bool (*)(const void*, std::int32_t, std::int32_t, std::int32_t, std::int32_t);
    auto table = *reinterpret_cast<const void* const* const*>(self);
    auto function_ptr = reinterpret_cast<Fn>(const_cast<void*>(table[30]));
    return function_ptr(self, p0, p1, p2, p3);
}

} // namespace windissect_vcalls
