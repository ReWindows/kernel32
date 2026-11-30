// Windissect recovered ABI metadata. DO NOT EDIT.
// Portable across C++17, C++20, C++23, and C++26 draft modes.
#pragma once
#include <cstddef>
#include <cstdint>

namespace windissect_abi {
struct TypeLayout { const char* name; std::uint64_t size; const char* kind; };
struct FieldLayout { const char* owner; const char* name; std::uint32_t type_index; std::uint64_t offset; bool is_static; };
struct FieldObservation { const char* owner; const char* suggested_name; std::uint64_t offset; std::uint32_t width; const char* access; std::uint32_t evidence_rva; const char* evidence_symbol; const char* confidence; };
struct BaseLayout { const char* derived; const char* base; std::int64_t offset; bool is_virtual; const char* evidence; const char* confidence; };
struct VTableLayout { const char* name; std::uint32_t rva; std::uint32_t slots; const char* evidence; const char* confidence; };
struct VTableSlotLayout { std::uint32_t table_rva; std::uint32_t slot; std::uint32_t target_rva; const char* target_id; const char* target_name; bool ambiguous; std::int32_t this_adjustment; };

inline constexpr TypeLayout types[] = {
    {nullptr, 0, nullptr},
};
inline constexpr std::size_t type_count = (sizeof(types) / sizeof(types[0])) - 1;
inline constexpr FieldLayout fields[] = {
    {nullptr, nullptr, 0, 0, false},
};
inline constexpr std::size_t field_count = (sizeof(fields) / sizeof(fields[0])) - 1;
inline constexpr FieldObservation field_observations[] = {
    {nullptr, nullptr, 0, 0, nullptr, 0, nullptr, nullptr},
};
inline constexpr std::size_t field_observation_count = (sizeof(field_observations) / sizeof(field_observations[0])) - 1;
inline constexpr BaseLayout bases[] = {
    {nullptr, nullptr, -1, false, nullptr, nullptr},
};
inline constexpr std::size_t base_count = (sizeof(bases) / sizeof(bases[0])) - 1;
inline constexpr VTableLayout vtables[] = {
    {"const Windows::Globalization::Calendars::YearMonthCalendar::`vftable'", 0x74550U, 33U, "msvc-??_7-plus-pe-rdata", "likely"},
    {"const Windows::Globalization::Calendars::PersianCalendar::`vftable'", 0x74B10U, 33U, "msvc-??_7-plus-pe-rdata", "likely"},
    {nullptr, 0, 0, nullptr, nullptr},
};
inline constexpr std::size_t vtable_count = (sizeof(vtables) / sizeof(vtables[0])) - 1;
inline constexpr VTableSlotLayout vtable_slots[] = {
    {0x74550U, 0U, 0x4D4C0U, nullptr, nullptr, true, 0},
    {0x74550U, 1U, 0x21760U, nullptr, nullptr, true, 0},
    {0x74550U, 2U, 0x507C0U, "?get_LastEra@YearMonthCalendar@Calendars@Globalization@Windows@@UEBAHXZ", "public: virtual int __cdecl Windows::Globalization::Calendars::YearMonthCalendar::get_LastEra(void) const", false, 0},
    {0x74550U, 3U, 0x21760U, nullptr, nullptr, true, 0},
    {0x74550U, 4U, 0x25930U, "?get_Era@YearMonthCalendar@Calendars@Globalization@Windows@@UEBAHXZ", "public: virtual int __cdecl Windows::Globalization::Calendars::YearMonthCalendar::get_Era(void) const", false, 0},
    {0x74550U, 5U, 0x508C0U, "?put_Era@YearMonthCalendar@Calendars@Globalization@Windows@@UEAAXH@Z", "public: virtual void __cdecl Windows::Globalization::Calendars::YearMonthCalendar::put_Era(int)", false, 0},
    {0x74550U, 6U, 0x50690U, "?AddEras@YearMonthCalendar@Calendars@Globalization@Windows@@UEAAXH@Z", "public: virtual void __cdecl Windows::Globalization::Calendars::YearMonthCalendar::AddEras(int)", false, 0},
    {0x74550U, 7U, 0x21760U, nullptr, nullptr, true, 0},
    {0x74550U, 8U, 0x50830U, "?get_LastYearInThisEra@YearMonthCalendar@Calendars@Globalization@Windows@@UEBAHXZ", "public: virtual int __cdecl Windows::Globalization::Calendars::YearMonthCalendar::get_LastYearInThisEra(void) const", false, 0},
    {0x74550U, 9U, 0x20DA0U, nullptr, nullptr, true, 0},
    {0x74550U, 10U, 0x25950U, "?get_Year@YearMonthCalendar@Calendars@Globalization@Windows@@UEBAHXZ", "public: virtual int __cdecl Windows::Globalization::Calendars::YearMonthCalendar::get_Year(void) const", false, 0},
    {0x74550U, 11U, 0x50970U, "?put_Year@YearMonthCalendar@Calendars@Globalization@Windows@@UEAAXH@Z", "public: virtual void __cdecl Windows::Globalization::Calendars::YearMonthCalendar::put_Year(int)", false, 0},
    {0x74550U, 12U, 0x20DA0U, nullptr, nullptr, true, 0},
    {0x74550U, 13U, 0x25940U, "?get_Month@YearMonthCalendar@Calendars@Globalization@Windows@@UEBAHXZ", "public: virtual int __cdecl Windows::Globalization::Calendars::YearMonthCalendar::get_Month(void) const", false, 0},
    {0x74550U, 14U, 0x50910U, "?put_Month@YearMonthCalendar@Calendars@Globalization@Windows@@UEAAXH@Z", "public: virtual void __cdecl Windows::Globalization::Calendars::YearMonthCalendar::put_Month(int)", false, 0},
    {0x74550U, 15U, 0x20DA0U, nullptr, nullptr, true, 0},
    {0x74550U, 16U, 0x21760U, nullptr, nullptr, true, 0},
    {0x74550U, 17U, 0x507E0U, "?get_LastMonthInThisYear@YearMonthCalendar@Calendars@Globalization@Windows@@UEBAHXZ", "public: virtual int __cdecl Windows::Globalization::Calendars::YearMonthCalendar::get_LastMonthInThisYear(void) const", false, 0},
    {0x74550U, 18U, 0x20DA0U, nullptr, nullptr, true, 0},
    {0x74550U, 19U, 0x25920U, "?get_Day@YearMonthCalendar@Calendars@Globalization@Windows@@UEBAHXZ", "public: virtual int __cdecl Windows::Globalization::Calendars::YearMonthCalendar::get_Day(void) const", false, 0},
    {0x74550U, 20U, 0x50870U, "?put_Day@YearMonthCalendar@Calendars@Globalization@Windows@@UEAAXH@Z", "public: virtual void __cdecl Windows::Globalization::Calendars::YearMonthCalendar::put_Day(int)", false, 0},
    {0x74550U, 21U, 0x50640U, "?AddDays@YearMonthCalendar@Calendars@Globalization@Windows@@UEAAXH@Z", "public: virtual void __cdecl Windows::Globalization::Calendars::YearMonthCalendar::AddDays(int)", false, 0},
    {0x74550U, 22U, 0x21760U, nullptr, nullptr, true, 0},
    {0x74550U, 23U, 0x50770U, "?get_LastDayInThisMonth@YearMonthCalendar@Calendars@Globalization@Windows@@UEBAHXZ", "public: virtual int __cdecl Windows::Globalization::Calendars::YearMonthCalendar::get_LastDayInThisMonth(void) const", false, 0},
    {0x74550U, 24U, 0x20DA0U, nullptr, nullptr, true, 0},
    {0x74550U, 25U, 0x25910U, "?IsLeapYear@YearMonthCalendar@Calendars@Globalization@Windows@@MEBA_NH@Z", "protected: virtual bool __cdecl Windows::Globalization::Calendars::YearMonthCalendar::IsLeapYear(int) const", false, 0},
    {0x74550U, 26U, 0x20DA0U, nullptr, nullptr, true, 0},
    {0x74550U, 27U, 0x50760U, "?IsValidEra@YearMonthCalendar@Calendars@Globalization@Windows@@MEBA_NH@Z", "protected: virtual bool __cdecl Windows::Globalization::Calendars::YearMonthCalendar::IsValidEra(int) const", false, 0},
    {0x74550U, 28U, 0x20DA0U, nullptr, nullptr, true, 0},
    {0x74550U, 29U, 0x20DA0U, nullptr, nullptr, true, 0},
    {0x74550U, 30U, 0x20DA0U, nullptr, nullptr, true, 0},
    {0x74550U, 31U, 0x20DA0U, nullptr, nullptr, true, 0},
    {0x74550U, 32U, 0x20DA0U, nullptr, nullptr, true, 0},
    {0x74B10U, 0U, 0x4D4C0U, nullptr, nullptr, true, 0},
    {0x74B10U, 1U, 0x21760U, nullptr, nullptr, true, 0},
    {0x74B10U, 2U, 0x507C0U, "?get_LastEra@YearMonthCalendar@Calendars@Globalization@Windows@@UEBAHXZ", "public: virtual int __cdecl Windows::Globalization::Calendars::YearMonthCalendar::get_LastEra(void) const", false, 0},
    {0x74B10U, 3U, 0x21760U, nullptr, nullptr, true, 0},
    {0x74B10U, 4U, 0x25930U, "?get_Era@YearMonthCalendar@Calendars@Globalization@Windows@@UEBAHXZ", "public: virtual int __cdecl Windows::Globalization::Calendars::YearMonthCalendar::get_Era(void) const", false, 0},
    {0x74B10U, 5U, 0x508C0U, "?put_Era@YearMonthCalendar@Calendars@Globalization@Windows@@UEAAXH@Z", "public: virtual void __cdecl Windows::Globalization::Calendars::YearMonthCalendar::put_Era(int)", false, 0},
    {0x74B10U, 6U, 0x50690U, "?AddEras@YearMonthCalendar@Calendars@Globalization@Windows@@UEAAXH@Z", "public: virtual void __cdecl Windows::Globalization::Calendars::YearMonthCalendar::AddEras(int)", false, 0},
    {0x74B10U, 7U, 0x21760U, nullptr, nullptr, true, 0},
    {0x74B10U, 8U, 0x50830U, "?get_LastYearInThisEra@YearMonthCalendar@Calendars@Globalization@Windows@@UEBAHXZ", "public: virtual int __cdecl Windows::Globalization::Calendars::YearMonthCalendar::get_LastYearInThisEra(void) const", false, 0},
    {0x74B10U, 9U, 0x25900U, "?get_NumberOfYearsInThisEra@PersianCalendar@Calendars@Globalization@Windows@@UEBAHXZ", "public: virtual int __cdecl Windows::Globalization::Calendars::PersianCalendar::get_NumberOfYearsInThisEra(void) const", false, 0},
    {0x74B10U, 10U, 0x25950U, "?get_Year@YearMonthCalendar@Calendars@Globalization@Windows@@UEBAHXZ", "public: virtual int __cdecl Windows::Globalization::Calendars::YearMonthCalendar::get_Year(void) const", false, 0},
    {0x74B10U, 11U, 0x50970U, "?put_Year@YearMonthCalendar@Calendars@Globalization@Windows@@UEAAXH@Z", "public: virtual void __cdecl Windows::Globalization::Calendars::YearMonthCalendar::put_Year(int)", false, 0},
    {0x74B10U, 12U, 0x4D5D0U, "?AddYears@PersianCalendar@Calendars@Globalization@Windows@@UEAAXH@Z", "public: virtual void __cdecl Windows::Globalization::Calendars::PersianCalendar::AddYears(int)", false, 0},
    {0x74B10U, 13U, 0x25940U, "?get_Month@YearMonthCalendar@Calendars@Globalization@Windows@@UEBAHXZ", "public: virtual int __cdecl Windows::Globalization::Calendars::YearMonthCalendar::get_Month(void) const", false, 0},
    {0x74B10U, 14U, 0x50910U, "?put_Month@YearMonthCalendar@Calendars@Globalization@Windows@@UEAAXH@Z", "public: virtual void __cdecl Windows::Globalization::Calendars::YearMonthCalendar::put_Month(int)", false, 0},
    {0x74B10U, 15U, 0x4D500U, "?AddMonths@PersianCalendar@Calendars@Globalization@Windows@@UEAAXH@Z", "public: virtual void __cdecl Windows::Globalization::Calendars::PersianCalendar::AddMonths(int)", false, 0},
    {0x74B10U, 16U, 0x21760U, nullptr, nullptr, true, 0},
    {0x74B10U, 17U, 0x507E0U, "?get_LastMonthInThisYear@YearMonthCalendar@Calendars@Globalization@Windows@@UEBAHXZ", "public: virtual int __cdecl Windows::Globalization::Calendars::YearMonthCalendar::get_LastMonthInThisYear(void) const", false, 0},
    {0x74B10U, 18U, 0x4DC80U, "?get_NumberOfMonthsInThisYear@PersianCalendar@Calendars@Globalization@Windows@@UEBAHXZ", "public: virtual int __cdecl Windows::Globalization::Calendars::PersianCalendar::get_NumberOfMonthsInThisYear(void) const", false, 0},
    {0x74B10U, 19U, 0x25920U, "?get_Day@YearMonthCalendar@Calendars@Globalization@Windows@@UEBAHXZ", "public: virtual int __cdecl Windows::Globalization::Calendars::YearMonthCalendar::get_Day(void) const", false, 0},
    {0x74B10U, 20U, 0x50870U, "?put_Day@YearMonthCalendar@Calendars@Globalization@Windows@@UEAAXH@Z", "public: virtual void __cdecl Windows::Globalization::Calendars::YearMonthCalendar::put_Day(int)", false, 0},
    {0x74B10U, 21U, 0x50640U, "?AddDays@YearMonthCalendar@Calendars@Globalization@Windows@@UEAAXH@Z", "public: virtual void __cdecl Windows::Globalization::Calendars::YearMonthCalendar::AddDays(int)", false, 0},
    {0x74B10U, 22U, 0x21760U, nullptr, nullptr, true, 0},
    {0x74B10U, 23U, 0x50770U, "?get_LastDayInThisMonth@YearMonthCalendar@Calendars@Globalization@Windows@@UEBAHXZ", "public: virtual int __cdecl Windows::Globalization::Calendars::YearMonthCalendar::get_LastDayInThisMonth(void) const", false, 0},
    {0x74B10U, 24U, 0x4DC30U, "?get_NumberOfDaysInThisMonth@PersianCalendar@Calendars@Globalization@Windows@@UEBAHXZ", "public: virtual int __cdecl Windows::Globalization::Calendars::PersianCalendar::get_NumberOfDaysInThisMonth(void) const", false, 0},
    {0x74B10U, 25U, 0x4D810U, "?IsLeapYear@PersianCalendar@Calendars@Globalization@Windows@@EEBA_NH@Z", "private: virtual bool __cdecl Windows::Globalization::Calendars::PersianCalendar::IsLeapYear(int) const", false, 0},
    {0x74B10U, 26U, 0x4D6A0U, "?AdjustDate@PersianCalendar@Calendars@Globalization@Windows@@UEAAXXZ", "public: virtual void __cdecl Windows::Globalization::Calendars::PersianCalendar::AdjustDate(void)", false, 0},
    {0x74B10U, 27U, 0x4D900U, "?IsValidEra@PersianCalendar@Calendars@Globalization@Windows@@UEBA_NH@Z", "public: virtual bool __cdecl Windows::Globalization::Calendars::PersianCalendar::IsValidEra(int) const", false, 0},
    {0x74B10U, 28U, 0x4D970U, "?IsValidYear@PersianCalendar@Calendars@Globalization@Windows@@UEBA_NHH@Z", "public: virtual bool __cdecl Windows::Globalization::Calendars::PersianCalendar::IsValidYear(int, int) const", false, 0},
    {0x74B10U, 29U, 0x4D910U, "?IsValidMonth@PersianCalendar@Calendars@Globalization@Windows@@UEBA_NHHH@Z", "public: virtual bool __cdecl Windows::Globalization::Calendars::PersianCalendar::IsValidMonth(int, int, int) const", false, 0},
    {0x74B10U, 30U, 0x4D870U, "?IsValidDay@PersianCalendar@Calendars@Globalization@Windows@@UEBA_NHHHH@Z", "public: virtual bool __cdecl Windows::Globalization::Calendars::PersianCalendar::IsValidDay(int, int, int, int) const", false, 0},
    {0x74B10U, 31U, 0x4DA00U, "?Pack@PersianCalendar@Calendars@Globalization@Windows@@UEBA?AUFixedDate@234@XZ", "public: virtual struct Windows::Globalization::Calendars::FixedDate __cdecl Windows::Globalization::Calendars::PersianCalendar::Pack(void) const", false, 0},
    {0x74B10U, 32U, 0x4DB60U, "?Unpack@PersianCalendar@Calendars@Globalization@Windows@@UEAAXUFixedDate@234@@Z", "public: virtual void __cdecl Windows::Globalization::Calendars::PersianCalendar::Unpack(struct Windows::Globalization::Calendars::FixedDate)", false, 0},
    {0, 0, 0, nullptr, nullptr, true, 0},
};
inline constexpr std::size_t vtable_slot_count = (sizeof(vtable_slots) / sizeof(vtable_slots[0])) - 1;
}
