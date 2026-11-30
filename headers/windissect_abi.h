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
    {"const Windows::Globalization::Calendars::YearMonthCalendar::`vftable'", 0x826B0U, 33U, "msvc-??_7-plus-pe-rdata", "likely"},
    {"const Windows::Globalization::Calendars::PersianCalendar::`vftable'", 0x83870U, 33U, "msvc-??_7-plus-pe-rdata", "likely"},
    {nullptr, 0, 0, nullptr, nullptr},
};
inline constexpr std::size_t vtable_count = (sizeof(vtables) / sizeof(vtables[0])) - 1;
inline constexpr VTableSlotLayout vtable_slots[] = {
    {0x826B0U, 0U, 0x52630U, nullptr, nullptr, true, 0},
    {0x826B0U, 1U, 0x21720U, nullptr, nullptr, true, 0},
    {0x826B0U, 2U, 0x559A0U, "?get_LastEra@YearMonthCalendar@Calendars@Globalization@Windows@@UEBAHXZ", "public: virtual int __cdecl Windows::Globalization::Calendars::YearMonthCalendar::get_LastEra(void) const", false, 0},
    {0x826B0U, 3U, 0x21720U, nullptr, nullptr, true, 0},
    {0x826B0U, 4U, 0x21790U, "?get_Era@YearMonthCalendar@Calendars@Globalization@Windows@@UEBAHXZ", "public: virtual int __cdecl Windows::Globalization::Calendars::YearMonthCalendar::get_Era(void) const", false, 0},
    {0x826B0U, 5U, 0x55AB0U, "?put_Era@YearMonthCalendar@Calendars@Globalization@Windows@@UEAAXH@Z", "public: virtual void __cdecl Windows::Globalization::Calendars::YearMonthCalendar::put_Era(int)", false, 0},
    {0x826B0U, 6U, 0x55880U, "?AddEras@YearMonthCalendar@Calendars@Globalization@Windows@@UEAAXH@Z", "public: virtual void __cdecl Windows::Globalization::Calendars::YearMonthCalendar::AddEras(int)", false, 0},
    {0x826B0U, 7U, 0x21720U, nullptr, nullptr, true, 0},
    {0x826B0U, 8U, 0x55A10U, "?get_LastYearInThisEra@YearMonthCalendar@Calendars@Globalization@Windows@@UEBAHXZ", "public: virtual int __cdecl Windows::Globalization::Calendars::YearMonthCalendar::get_LastYearInThisEra(void) const", false, 0},
    {0x826B0U, 9U, 0x212A0U, nullptr, nullptr, true, 0},
    {0x826B0U, 10U, 0x217B0U, "?get_Year@YearMonthCalendar@Calendars@Globalization@Windows@@UEBAHXZ", "public: virtual int __cdecl Windows::Globalization::Calendars::YearMonthCalendar::get_Year(void) const", false, 0},
    {0x826B0U, 11U, 0x55B70U, "?put_Year@YearMonthCalendar@Calendars@Globalization@Windows@@UEAAXH@Z", "public: virtual void __cdecl Windows::Globalization::Calendars::YearMonthCalendar::put_Year(int)", false, 0},
    {0x826B0U, 12U, 0x212A0U, nullptr, nullptr, true, 0},
    {0x826B0U, 13U, 0x217A0U, "?get_Month@YearMonthCalendar@Calendars@Globalization@Windows@@UEBAHXZ", "public: virtual int __cdecl Windows::Globalization::Calendars::YearMonthCalendar::get_Month(void) const", false, 0},
    {0x826B0U, 14U, 0x55B10U, "?put_Month@YearMonthCalendar@Calendars@Globalization@Windows@@UEAAXH@Z", "public: virtual void __cdecl Windows::Globalization::Calendars::YearMonthCalendar::put_Month(int)", false, 0},
    {0x826B0U, 15U, 0x212A0U, nullptr, nullptr, true, 0},
    {0x826B0U, 16U, 0x21720U, nullptr, nullptr, true, 0},
    {0x826B0U, 17U, 0x559C0U, "?get_LastMonthInThisYear@YearMonthCalendar@Calendars@Globalization@Windows@@UEBAHXZ", "public: virtual int __cdecl Windows::Globalization::Calendars::YearMonthCalendar::get_LastMonthInThisYear(void) const", false, 0},
    {0x826B0U, 18U, 0x212A0U, nullptr, nullptr, true, 0},
    {0x826B0U, 19U, 0x21780U, "?get_Day@YearMonthCalendar@Calendars@Globalization@Windows@@UEBAHXZ", "public: virtual int __cdecl Windows::Globalization::Calendars::YearMonthCalendar::get_Day(void) const", false, 0},
    {0x826B0U, 20U, 0x55A60U, "?put_Day@YearMonthCalendar@Calendars@Globalization@Windows@@UEAAXH@Z", "public: virtual void __cdecl Windows::Globalization::Calendars::YearMonthCalendar::put_Day(int)", false, 0},
    {0x826B0U, 21U, 0x55830U, "?AddDays@YearMonthCalendar@Calendars@Globalization@Windows@@UEAAXH@Z", "public: virtual void __cdecl Windows::Globalization::Calendars::YearMonthCalendar::AddDays(int)", false, 0},
    {0x826B0U, 22U, 0x21720U, nullptr, nullptr, true, 0},
    {0x826B0U, 23U, 0x55950U, "?get_LastDayInThisMonth@YearMonthCalendar@Calendars@Globalization@Windows@@UEBAHXZ", "public: virtual int __cdecl Windows::Globalization::Calendars::YearMonthCalendar::get_LastDayInThisMonth(void) const", false, 0},
    {0x826B0U, 24U, 0x212A0U, nullptr, nullptr, true, 0},
    {0x826B0U, 25U, 0x21770U, "?IsLeapYear@YearMonthCalendar@Calendars@Globalization@Windows@@MEBA_NH@Z", "protected: virtual bool __cdecl Windows::Globalization::Calendars::YearMonthCalendar::IsLeapYear(int) const", false, 0},
    {0x826B0U, 26U, 0x212A0U, nullptr, nullptr, true, 0},
    {0x826B0U, 27U, 0x55940U, "?IsValidEra@YearMonthCalendar@Calendars@Globalization@Windows@@MEBA_NH@Z", "protected: virtual bool __cdecl Windows::Globalization::Calendars::YearMonthCalendar::IsValidEra(int) const", false, 0},
    {0x826B0U, 28U, 0x212A0U, nullptr, nullptr, true, 0},
    {0x826B0U, 29U, 0x212A0U, nullptr, nullptr, true, 0},
    {0x826B0U, 30U, 0x212A0U, nullptr, nullptr, true, 0},
    {0x826B0U, 31U, 0x212A0U, nullptr, nullptr, true, 0},
    {0x826B0U, 32U, 0x212A0U, nullptr, nullptr, true, 0},
    {0x83870U, 0U, 0x52630U, nullptr, nullptr, true, 0},
    {0x83870U, 1U, 0x21720U, nullptr, nullptr, true, 0},
    {0x83870U, 2U, 0x559A0U, "?get_LastEra@YearMonthCalendar@Calendars@Globalization@Windows@@UEBAHXZ", "public: virtual int __cdecl Windows::Globalization::Calendars::YearMonthCalendar::get_LastEra(void) const", false, 0},
    {0x83870U, 3U, 0x21720U, nullptr, nullptr, true, 0},
    {0x83870U, 4U, 0x21790U, "?get_Era@YearMonthCalendar@Calendars@Globalization@Windows@@UEBAHXZ", "public: virtual int __cdecl Windows::Globalization::Calendars::YearMonthCalendar::get_Era(void) const", false, 0},
    {0x83870U, 5U, 0x55AB0U, "?put_Era@YearMonthCalendar@Calendars@Globalization@Windows@@UEAAXH@Z", "public: virtual void __cdecl Windows::Globalization::Calendars::YearMonthCalendar::put_Era(int)", false, 0},
    {0x83870U, 6U, 0x55880U, "?AddEras@YearMonthCalendar@Calendars@Globalization@Windows@@UEAAXH@Z", "public: virtual void __cdecl Windows::Globalization::Calendars::YearMonthCalendar::AddEras(int)", false, 0},
    {0x83870U, 7U, 0x21720U, nullptr, nullptr, true, 0},
    {0x83870U, 8U, 0x55A10U, "?get_LastYearInThisEra@YearMonthCalendar@Calendars@Globalization@Windows@@UEBAHXZ", "public: virtual int __cdecl Windows::Globalization::Calendars::YearMonthCalendar::get_LastYearInThisEra(void) const", false, 0},
    {0x83870U, 9U, 0x21760U, "?get_NumberOfYearsInThisEra@PersianCalendar@Calendars@Globalization@Windows@@UEBAHXZ", "public: virtual int __cdecl Windows::Globalization::Calendars::PersianCalendar::get_NumberOfYearsInThisEra(void) const", false, 0},
    {0x83870U, 10U, 0x217B0U, "?get_Year@YearMonthCalendar@Calendars@Globalization@Windows@@UEBAHXZ", "public: virtual int __cdecl Windows::Globalization::Calendars::YearMonthCalendar::get_Year(void) const", false, 0},
    {0x83870U, 11U, 0x55B70U, "?put_Year@YearMonthCalendar@Calendars@Globalization@Windows@@UEAAXH@Z", "public: virtual void __cdecl Windows::Globalization::Calendars::YearMonthCalendar::put_Year(int)", false, 0},
    {0x83870U, 12U, 0x52750U, "?AddYears@PersianCalendar@Calendars@Globalization@Windows@@UEAAXH@Z", "public: virtual void __cdecl Windows::Globalization::Calendars::PersianCalendar::AddYears(int)", false, 0},
    {0x83870U, 13U, 0x217A0U, "?get_Month@YearMonthCalendar@Calendars@Globalization@Windows@@UEBAHXZ", "public: virtual int __cdecl Windows::Globalization::Calendars::YearMonthCalendar::get_Month(void) const", false, 0},
    {0x83870U, 14U, 0x55B10U, "?put_Month@YearMonthCalendar@Calendars@Globalization@Windows@@UEAAXH@Z", "public: virtual void __cdecl Windows::Globalization::Calendars::YearMonthCalendar::put_Month(int)", false, 0},
    {0x83870U, 15U, 0x52680U, "?AddMonths@PersianCalendar@Calendars@Globalization@Windows@@UEAAXH@Z", "public: virtual void __cdecl Windows::Globalization::Calendars::PersianCalendar::AddMonths(int)", false, 0},
    {0x83870U, 16U, 0x21720U, nullptr, nullptr, true, 0},
    {0x83870U, 17U, 0x559C0U, "?get_LastMonthInThisYear@YearMonthCalendar@Calendars@Globalization@Windows@@UEBAHXZ", "public: virtual int __cdecl Windows::Globalization::Calendars::YearMonthCalendar::get_LastMonthInThisYear(void) const", false, 0},
    {0x83870U, 18U, 0x52E10U, "?get_NumberOfMonthsInThisYear@PersianCalendar@Calendars@Globalization@Windows@@UEBAHXZ", "public: virtual int __cdecl Windows::Globalization::Calendars::PersianCalendar::get_NumberOfMonthsInThisYear(void) const", false, 0},
    {0x83870U, 19U, 0x21780U, "?get_Day@YearMonthCalendar@Calendars@Globalization@Windows@@UEBAHXZ", "public: virtual int __cdecl Windows::Globalization::Calendars::YearMonthCalendar::get_Day(void) const", false, 0},
    {0x83870U, 20U, 0x55A60U, "?put_Day@YearMonthCalendar@Calendars@Globalization@Windows@@UEAAXH@Z", "public: virtual void __cdecl Windows::Globalization::Calendars::YearMonthCalendar::put_Day(int)", false, 0},
    {0x83870U, 21U, 0x55830U, "?AddDays@YearMonthCalendar@Calendars@Globalization@Windows@@UEAAXH@Z", "public: virtual void __cdecl Windows::Globalization::Calendars::YearMonthCalendar::AddDays(int)", false, 0},
    {0x83870U, 22U, 0x21720U, nullptr, nullptr, true, 0},
    {0x83870U, 23U, 0x55950U, "?get_LastDayInThisMonth@YearMonthCalendar@Calendars@Globalization@Windows@@UEBAHXZ", "public: virtual int __cdecl Windows::Globalization::Calendars::YearMonthCalendar::get_LastDayInThisMonth(void) const", false, 0},
    {0x83870U, 24U, 0x52DC0U, "?get_NumberOfDaysInThisMonth@PersianCalendar@Calendars@Globalization@Windows@@UEBAHXZ", "public: virtual int __cdecl Windows::Globalization::Calendars::PersianCalendar::get_NumberOfDaysInThisMonth(void) const", false, 0},
    {0x83870U, 25U, 0x529A0U, "?IsLeapYear@PersianCalendar@Calendars@Globalization@Windows@@EEBA_NH@Z", "private: virtual bool __cdecl Windows::Globalization::Calendars::PersianCalendar::IsLeapYear(int) const", false, 0},
    {0x83870U, 26U, 0x52820U, "?AdjustDate@PersianCalendar@Calendars@Globalization@Windows@@UEAAXXZ", "public: virtual void __cdecl Windows::Globalization::Calendars::PersianCalendar::AdjustDate(void)", false, 0},
    {0x83870U, 27U, 0x52A80U, "?IsValidEra@PersianCalendar@Calendars@Globalization@Windows@@UEBA_NH@Z", "public: virtual bool __cdecl Windows::Globalization::Calendars::PersianCalendar::IsValidEra(int) const", false, 0},
    {0x83870U, 28U, 0x52AF0U, "?IsValidYear@PersianCalendar@Calendars@Globalization@Windows@@UEBA_NHH@Z", "public: virtual bool __cdecl Windows::Globalization::Calendars::PersianCalendar::IsValidYear(int, int) const", false, 0},
    {0x83870U, 29U, 0x52A90U, "?IsValidMonth@PersianCalendar@Calendars@Globalization@Windows@@UEBA_NHHH@Z", "public: virtual bool __cdecl Windows::Globalization::Calendars::PersianCalendar::IsValidMonth(int, int, int) const", false, 0},
    {0x83870U, 30U, 0x52A00U, "?IsValidDay@PersianCalendar@Calendars@Globalization@Windows@@UEBA_NHHHH@Z", "public: virtual bool __cdecl Windows::Globalization::Calendars::PersianCalendar::IsValidDay(int, int, int, int) const", false, 0},
    {0x83870U, 31U, 0x52B80U, "?Pack@PersianCalendar@Calendars@Globalization@Windows@@UEBA?AUFixedDate@234@XZ", "public: virtual struct Windows::Globalization::Calendars::FixedDate __cdecl Windows::Globalization::Calendars::PersianCalendar::Pack(void) const", false, 0},
    {0x83870U, 32U, 0x52CE0U, "?Unpack@PersianCalendar@Calendars@Globalization@Windows@@UEAAXUFixedDate@234@@Z", "public: virtual void __cdecl Windows::Globalization::Calendars::PersianCalendar::Unpack(struct Windows::Globalization::Calendars::FixedDate)", false, 0},
    {0, 0, 0, nullptr, nullptr, true, 0},
};
inline constexpr std::size_t vtable_slot_count = (sizeof(vtable_slots) / sizeof(vtable_slots[0])) - 1;
}
