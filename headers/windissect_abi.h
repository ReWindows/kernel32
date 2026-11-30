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
    {"const Windows::Globalization::Calendars::YearMonthCalendar::`vftable'", 0x823B0U, 33U, "msvc-??_7-plus-pe-rdata", "likely"},
    {"const Windows::Globalization::Calendars::PersianCalendar::`vftable'", 0x83450U, 33U, "msvc-??_7-plus-pe-rdata", "likely"},
    {nullptr, 0, 0, nullptr, nullptr},
};
inline constexpr std::size_t vtable_count = (sizeof(vtables) / sizeof(vtables[0])) - 1;
inline constexpr VTableSlotLayout vtable_slots[] = {
    {0x823B0U, 0U, 0x51E60U, nullptr, nullptr, true, 0},
    {0x823B0U, 1U, 0x1D960U, "?get_FirstEra@YearMonthCalendar@Calendars@Globalization@Windows@@UEBAHXZ", "public: virtual int __cdecl Windows::Globalization::Calendars::YearMonthCalendar::get_FirstEra(void) const", false, 0},
    {0x823B0U, 2U, 0x552A0U, "?get_LastEra@YearMonthCalendar@Calendars@Globalization@Windows@@UEBAHXZ", "public: virtual int __cdecl Windows::Globalization::Calendars::YearMonthCalendar::get_LastEra(void) const", false, 0},
    {0x823B0U, 3U, 0x1D9A0U, "?get_NumberOfEras@YearMonthCalendar@Calendars@Globalization@Windows@@UEBAHXZ", "public: virtual int __cdecl Windows::Globalization::Calendars::YearMonthCalendar::get_NumberOfEras(void) const", false, 0},
    {0x823B0U, 4U, 0x1D940U, "?get_Era@YearMonthCalendar@Calendars@Globalization@Windows@@UEBAHXZ", "public: virtual int __cdecl Windows::Globalization::Calendars::YearMonthCalendar::get_Era(void) const", false, 0},
    {0x823B0U, 5U, 0x553E0U, "?put_Era@YearMonthCalendar@Calendars@Globalization@Windows@@UEAAXH@Z", "public: virtual void __cdecl Windows::Globalization::Calendars::YearMonthCalendar::put_Era(int)", false, 0},
    {0x823B0U, 6U, 0x55140U, "?AddEras@YearMonthCalendar@Calendars@Globalization@Windows@@UEAAXH@Z", "public: virtual void __cdecl Windows::Globalization::Calendars::YearMonthCalendar::AddEras(int)", false, 0},
    {0x823B0U, 7U, 0x1D980U, "?get_FirstYearInThisEra@YearMonthCalendar@Calendars@Globalization@Windows@@UEBAHXZ", "public: virtual int __cdecl Windows::Globalization::Calendars::YearMonthCalendar::get_FirstYearInThisEra(void) const", false, 0},
    {0x823B0U, 8U, 0x55320U, "?get_LastYearInThisEra@YearMonthCalendar@Calendars@Globalization@Windows@@UEBAHXZ", "public: virtual int __cdecl Windows::Globalization::Calendars::YearMonthCalendar::get_LastYearInThisEra(void) const", false, 0},
    {0x823B0U, 9U, 0x19680U, nullptr, nullptr, true, 0},
    {0x823B0U, 10U, 0x1D9B0U, "?get_Year@YearMonthCalendar@Calendars@Globalization@Windows@@UEBAHXZ", "public: virtual int __cdecl Windows::Globalization::Calendars::YearMonthCalendar::get_Year(void) const", false, 0},
    {0x823B0U, 11U, 0x554D0U, "?put_Year@YearMonthCalendar@Calendars@Globalization@Windows@@UEAAXH@Z", "public: virtual void __cdecl Windows::Globalization::Calendars::YearMonthCalendar::put_Year(int)", false, 0},
    {0x823B0U, 12U, 0x19680U, nullptr, nullptr, true, 0},
    {0x823B0U, 13U, 0x1D990U, "?get_Month@YearMonthCalendar@Calendars@Globalization@Windows@@UEBAHXZ", "public: virtual int __cdecl Windows::Globalization::Calendars::YearMonthCalendar::get_Month(void) const", false, 0},
    {0x823B0U, 14U, 0x55450U, "?put_Month@YearMonthCalendar@Calendars@Globalization@Windows@@UEAAXH@Z", "public: virtual void __cdecl Windows::Globalization::Calendars::YearMonthCalendar::put_Month(int)", false, 0},
    {0x823B0U, 15U, 0x19680U, nullptr, nullptr, true, 0},
    {0x823B0U, 16U, 0x1D970U, "?get_FirstMonthInThisYear@YearMonthCalendar@Calendars@Globalization@Windows@@UEBAHXZ", "public: virtual int __cdecl Windows::Globalization::Calendars::YearMonthCalendar::get_FirstMonthInThisYear(void) const", false, 0},
    {0x823B0U, 17U, 0x552C0U, "?get_LastMonthInThisYear@YearMonthCalendar@Calendars@Globalization@Windows@@UEBAHXZ", "public: virtual int __cdecl Windows::Globalization::Calendars::YearMonthCalendar::get_LastMonthInThisYear(void) const", false, 0},
    {0x823B0U, 18U, 0x19680U, nullptr, nullptr, true, 0},
    {0x823B0U, 19U, 0x1D930U, "?get_Day@YearMonthCalendar@Calendars@Globalization@Windows@@UEBAHXZ", "public: virtual int __cdecl Windows::Globalization::Calendars::YearMonthCalendar::get_Day(void) const", false, 0},
    {0x823B0U, 20U, 0x55380U, "?put_Day@YearMonthCalendar@Calendars@Globalization@Windows@@UEAAXH@Z", "public: virtual void __cdecl Windows::Globalization::Calendars::YearMonthCalendar::put_Day(int)", false, 0},
    {0x823B0U, 21U, 0x550E0U, "?AddDays@YearMonthCalendar@Calendars@Globalization@Windows@@UEAAXH@Z", "public: virtual void __cdecl Windows::Globalization::Calendars::YearMonthCalendar::AddDays(int)", false, 0},
    {0x823B0U, 22U, 0x1D950U, "?get_FirstDayInThisMonth@YearMonthCalendar@Calendars@Globalization@Windows@@UEBAHXZ", "public: virtual int __cdecl Windows::Globalization::Calendars::YearMonthCalendar::get_FirstDayInThisMonth(void) const", false, 0},
    {0x823B0U, 23U, 0x55240U, "?get_LastDayInThisMonth@YearMonthCalendar@Calendars@Globalization@Windows@@UEBAHXZ", "public: virtual int __cdecl Windows::Globalization::Calendars::YearMonthCalendar::get_LastDayInThisMonth(void) const", false, 0},
    {0x823B0U, 24U, 0x19680U, nullptr, nullptr, true, 0},
    {0x823B0U, 25U, 0x1D920U, "?IsLeapYear@YearMonthCalendar@Calendars@Globalization@Windows@@MEBA_NH@Z", "protected: virtual bool __cdecl Windows::Globalization::Calendars::YearMonthCalendar::IsLeapYear(int) const", false, 0},
    {0x823B0U, 26U, 0x19680U, nullptr, nullptr, true, 0},
    {0x823B0U, 27U, 0x55230U, "?IsValidEra@YearMonthCalendar@Calendars@Globalization@Windows@@MEBA_NH@Z", "protected: virtual bool __cdecl Windows::Globalization::Calendars::YearMonthCalendar::IsValidEra(int) const", false, 0},
    {0x823B0U, 28U, 0x19680U, nullptr, nullptr, true, 0},
    {0x823B0U, 29U, 0x19680U, nullptr, nullptr, true, 0},
    {0x823B0U, 30U, 0x19680U, nullptr, nullptr, true, 0},
    {0x823B0U, 31U, 0x19680U, nullptr, nullptr, true, 0},
    {0x823B0U, 32U, 0x19680U, nullptr, nullptr, true, 0},
    {0x83450U, 0U, 0x51E60U, nullptr, nullptr, true, 0},
    {0x83450U, 1U, 0x1D960U, "?get_FirstEra@YearMonthCalendar@Calendars@Globalization@Windows@@UEBAHXZ", "public: virtual int __cdecl Windows::Globalization::Calendars::YearMonthCalendar::get_FirstEra(void) const", false, 0},
    {0x83450U, 2U, 0x552A0U, "?get_LastEra@YearMonthCalendar@Calendars@Globalization@Windows@@UEBAHXZ", "public: virtual int __cdecl Windows::Globalization::Calendars::YearMonthCalendar::get_LastEra(void) const", false, 0},
    {0x83450U, 3U, 0x1D9A0U, "?get_NumberOfEras@YearMonthCalendar@Calendars@Globalization@Windows@@UEBAHXZ", "public: virtual int __cdecl Windows::Globalization::Calendars::YearMonthCalendar::get_NumberOfEras(void) const", false, 0},
    {0x83450U, 4U, 0x1D940U, "?get_Era@YearMonthCalendar@Calendars@Globalization@Windows@@UEBAHXZ", "public: virtual int __cdecl Windows::Globalization::Calendars::YearMonthCalendar::get_Era(void) const", false, 0},
    {0x83450U, 5U, 0x553E0U, "?put_Era@YearMonthCalendar@Calendars@Globalization@Windows@@UEAAXH@Z", "public: virtual void __cdecl Windows::Globalization::Calendars::YearMonthCalendar::put_Era(int)", false, 0},
    {0x83450U, 6U, 0x55140U, "?AddEras@YearMonthCalendar@Calendars@Globalization@Windows@@UEAAXH@Z", "public: virtual void __cdecl Windows::Globalization::Calendars::YearMonthCalendar::AddEras(int)", false, 0},
    {0x83450U, 7U, 0x1D980U, "?get_FirstYearInThisEra@YearMonthCalendar@Calendars@Globalization@Windows@@UEBAHXZ", "public: virtual int __cdecl Windows::Globalization::Calendars::YearMonthCalendar::get_FirstYearInThisEra(void) const", false, 0},
    {0x83450U, 8U, 0x55320U, "?get_LastYearInThisEra@YearMonthCalendar@Calendars@Globalization@Windows@@UEBAHXZ", "public: virtual int __cdecl Windows::Globalization::Calendars::YearMonthCalendar::get_LastYearInThisEra(void) const", false, 0},
    {0x83450U, 9U, 0x1D910U, "?get_NumberOfYearsInThisEra@PersianCalendar@Calendars@Globalization@Windows@@UEBAHXZ", "public: virtual int __cdecl Windows::Globalization::Calendars::PersianCalendar::get_NumberOfYearsInThisEra(void) const", false, 0},
    {0x83450U, 10U, 0x1D9B0U, "?get_Year@YearMonthCalendar@Calendars@Globalization@Windows@@UEBAHXZ", "public: virtual int __cdecl Windows::Globalization::Calendars::YearMonthCalendar::get_Year(void) const", false, 0},
    {0x83450U, 11U, 0x554D0U, "?put_Year@YearMonthCalendar@Calendars@Globalization@Windows@@UEAAXH@Z", "public: virtual void __cdecl Windows::Globalization::Calendars::YearMonthCalendar::put_Year(int)", false, 0},
    {0x83450U, 12U, 0x51F90U, "?AddYears@PersianCalendar@Calendars@Globalization@Windows@@UEAAXH@Z", "public: virtual void __cdecl Windows::Globalization::Calendars::PersianCalendar::AddYears(int)", false, 0},
    {0x83450U, 13U, 0x1D990U, "?get_Month@YearMonthCalendar@Calendars@Globalization@Windows@@UEBAHXZ", "public: virtual int __cdecl Windows::Globalization::Calendars::YearMonthCalendar::get_Month(void) const", false, 0},
    {0x83450U, 14U, 0x55450U, "?put_Month@YearMonthCalendar@Calendars@Globalization@Windows@@UEAAXH@Z", "public: virtual void __cdecl Windows::Globalization::Calendars::YearMonthCalendar::put_Month(int)", false, 0},
    {0x83450U, 15U, 0x51EB0U, "?AddMonths@PersianCalendar@Calendars@Globalization@Windows@@UEAAXH@Z", "public: virtual void __cdecl Windows::Globalization::Calendars::PersianCalendar::AddMonths(int)", false, 0},
    {0x83450U, 16U, 0x1D970U, "?get_FirstMonthInThisYear@YearMonthCalendar@Calendars@Globalization@Windows@@UEBAHXZ", "public: virtual int __cdecl Windows::Globalization::Calendars::YearMonthCalendar::get_FirstMonthInThisYear(void) const", false, 0},
    {0x83450U, 17U, 0x552C0U, "?get_LastMonthInThisYear@YearMonthCalendar@Calendars@Globalization@Windows@@UEBAHXZ", "public: virtual int __cdecl Windows::Globalization::Calendars::YearMonthCalendar::get_LastMonthInThisYear(void) const", false, 0},
    {0x83450U, 18U, 0x526B0U, "?get_NumberOfMonthsInThisYear@PersianCalendar@Calendars@Globalization@Windows@@UEBAHXZ", "public: virtual int __cdecl Windows::Globalization::Calendars::PersianCalendar::get_NumberOfMonthsInThisYear(void) const", false, 0},
    {0x83450U, 19U, 0x1D930U, "?get_Day@YearMonthCalendar@Calendars@Globalization@Windows@@UEBAHXZ", "public: virtual int __cdecl Windows::Globalization::Calendars::YearMonthCalendar::get_Day(void) const", false, 0},
    {0x83450U, 20U, 0x55380U, "?put_Day@YearMonthCalendar@Calendars@Globalization@Windows@@UEAAXH@Z", "public: virtual void __cdecl Windows::Globalization::Calendars::YearMonthCalendar::put_Day(int)", false, 0},
    {0x83450U, 21U, 0x550E0U, "?AddDays@YearMonthCalendar@Calendars@Globalization@Windows@@UEAAXH@Z", "public: virtual void __cdecl Windows::Globalization::Calendars::YearMonthCalendar::AddDays(int)", false, 0},
    {0x83450U, 22U, 0x1D950U, "?get_FirstDayInThisMonth@YearMonthCalendar@Calendars@Globalization@Windows@@UEBAHXZ", "public: virtual int __cdecl Windows::Globalization::Calendars::YearMonthCalendar::get_FirstDayInThisMonth(void) const", false, 0},
    {0x83450U, 23U, 0x55240U, "?get_LastDayInThisMonth@YearMonthCalendar@Calendars@Globalization@Windows@@UEBAHXZ", "public: virtual int __cdecl Windows::Globalization::Calendars::YearMonthCalendar::get_LastDayInThisMonth(void) const", false, 0},
    {0x83450U, 24U, 0x52660U, "?get_NumberOfDaysInThisMonth@PersianCalendar@Calendars@Globalization@Windows@@UEBAHXZ", "public: virtual int __cdecl Windows::Globalization::Calendars::PersianCalendar::get_NumberOfDaysInThisMonth(void) const", false, 0},
    {0x83450U, 25U, 0x52200U, "?IsLeapYear@PersianCalendar@Calendars@Globalization@Windows@@EEBA_NH@Z", "private: virtual bool __cdecl Windows::Globalization::Calendars::PersianCalendar::IsLeapYear(int) const", false, 0},
    {0x83450U, 26U, 0x52070U, "?AdjustDate@PersianCalendar@Calendars@Globalization@Windows@@UEAAXXZ", "public: virtual void __cdecl Windows::Globalization::Calendars::PersianCalendar::AdjustDate(void)", false, 0},
    {0x83450U, 27U, 0x522F0U, "?IsValidEra@PersianCalendar@Calendars@Globalization@Windows@@UEBA_NH@Z", "public: virtual bool __cdecl Windows::Globalization::Calendars::PersianCalendar::IsValidEra(int) const", false, 0},
    {0x83450U, 28U, 0x52370U, "?IsValidYear@PersianCalendar@Calendars@Globalization@Windows@@UEBA_NHH@Z", "public: virtual bool __cdecl Windows::Globalization::Calendars::PersianCalendar::IsValidYear(int, int) const", false, 0},
    {0x83450U, 29U, 0x52300U, "?IsValidMonth@PersianCalendar@Calendars@Globalization@Windows@@UEBA_NHHH@Z", "public: virtual bool __cdecl Windows::Globalization::Calendars::PersianCalendar::IsValidMonth(int, int, int) const", false, 0},
    {0x83450U, 30U, 0x52260U, "?IsValidDay@PersianCalendar@Calendars@Globalization@Windows@@UEBA_NHHHH@Z", "public: virtual bool __cdecl Windows::Globalization::Calendars::PersianCalendar::IsValidDay(int, int, int, int) const", false, 0},
    {0x83450U, 31U, 0x52410U, "?Pack@PersianCalendar@Calendars@Globalization@Windows@@UEBA?AUFixedDate@234@XZ", "public: virtual struct Windows::Globalization::Calendars::FixedDate __cdecl Windows::Globalization::Calendars::PersianCalendar::Pack(void) const", false, 0},
    {0x83450U, 32U, 0x52580U, "?Unpack@PersianCalendar@Calendars@Globalization@Windows@@UEAAXUFixedDate@234@@Z", "public: virtual void __cdecl Windows::Globalization::Calendars::PersianCalendar::Unpack(struct Windows::Globalization::Calendars::FixedDate)", false, 0},
    {0, 0, 0, nullptr, nullptr, true, 0},
};
inline constexpr std::size_t vtable_slot_count = (sizeof(vtable_slots) / sizeof(vtable_slots[0])) - 1;
}
