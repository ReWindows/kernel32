//! Evidence-labelled vftable metadata and raw slot access.
//! Slot calls remain the consumer's responsibility until a signature is unique.

use core::ffi::c_void;

#[derive(Clone, Copy, Debug)]
pub struct VTableInfo { pub name: &'static str, pub rva: u32, pub first_slot: usize, pub slot_count: usize, pub confidence: &'static str }

#[derive(Clone, Copy, Debug)]
pub struct VTableSlot { pub table_rva: u32, pub slot: u32, pub byte_offset: u32, pub target_rva: u32, pub target_id: Option<&'static str>, pub target_name: Option<&'static str>, pub ambiguous: bool, pub this_adjustment: Option<i32> }

pub static VTABLES: &[VTableInfo] = &[
    VTableInfo { name: "const Windows::Globalization::Calendars::YearMonthCalendar::`vftable'", rva: 0x823B0, first_slot: 0, slot_count: 33, confidence: "likely" },
    VTableInfo { name: "const Windows::Globalization::Calendars::PersianCalendar::`vftable'", rva: 0x83420, first_slot: 33, slot_count: 33, confidence: "likely" },
];

pub static VTABLE_SLOTS: &[VTableSlot] = &[
    VTableSlot { table_rva: 0x823B0, slot: 0, byte_offset: 0, target_rva: 0x51D20, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x823B0, slot: 1, byte_offset: 8, target_rva: 0x1D960, target_id: Some("?get_FirstEra@YearMonthCalendar@Calendars@Globalization@Windows@@UEBAHXZ"), target_name: Some("public: virtual int __cdecl Windows::Globalization::Calendars::YearMonthCalendar::get_FirstEra(void) const"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x823B0, slot: 2, byte_offset: 16, target_rva: 0x55160, target_id: Some("?get_LastEra@YearMonthCalendar@Calendars@Globalization@Windows@@UEBAHXZ"), target_name: Some("public: virtual int __cdecl Windows::Globalization::Calendars::YearMonthCalendar::get_LastEra(void) const"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x823B0, slot: 3, byte_offset: 24, target_rva: 0x1D9A0, target_id: Some("?get_NumberOfEras@YearMonthCalendar@Calendars@Globalization@Windows@@UEBAHXZ"), target_name: Some("public: virtual int __cdecl Windows::Globalization::Calendars::YearMonthCalendar::get_NumberOfEras(void) const"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x823B0, slot: 4, byte_offset: 32, target_rva: 0x1D940, target_id: Some("?get_Era@YearMonthCalendar@Calendars@Globalization@Windows@@UEBAHXZ"), target_name: Some("public: virtual int __cdecl Windows::Globalization::Calendars::YearMonthCalendar::get_Era(void) const"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x823B0, slot: 5, byte_offset: 40, target_rva: 0x552A0, target_id: Some("?put_Era@YearMonthCalendar@Calendars@Globalization@Windows@@UEAAXH@Z"), target_name: Some("public: virtual void __cdecl Windows::Globalization::Calendars::YearMonthCalendar::put_Era(int)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x823B0, slot: 6, byte_offset: 48, target_rva: 0x55000, target_id: Some("?AddEras@YearMonthCalendar@Calendars@Globalization@Windows@@UEAAXH@Z"), target_name: Some("public: virtual void __cdecl Windows::Globalization::Calendars::YearMonthCalendar::AddEras(int)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x823B0, slot: 7, byte_offset: 56, target_rva: 0x1D980, target_id: Some("?get_FirstYearInThisEra@YearMonthCalendar@Calendars@Globalization@Windows@@UEBAHXZ"), target_name: Some("public: virtual int __cdecl Windows::Globalization::Calendars::YearMonthCalendar::get_FirstYearInThisEra(void) const"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x823B0, slot: 8, byte_offset: 64, target_rva: 0x551E0, target_id: Some("?get_LastYearInThisEra@YearMonthCalendar@Calendars@Globalization@Windows@@UEBAHXZ"), target_name: Some("public: virtual int __cdecl Windows::Globalization::Calendars::YearMonthCalendar::get_LastYearInThisEra(void) const"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x823B0, slot: 9, byte_offset: 72, target_rva: 0x19680, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x823B0, slot: 10, byte_offset: 80, target_rva: 0x1D9B0, target_id: Some("?get_Year@YearMonthCalendar@Calendars@Globalization@Windows@@UEBAHXZ"), target_name: Some("public: virtual int __cdecl Windows::Globalization::Calendars::YearMonthCalendar::get_Year(void) const"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x823B0, slot: 11, byte_offset: 88, target_rva: 0x55390, target_id: Some("?put_Year@YearMonthCalendar@Calendars@Globalization@Windows@@UEAAXH@Z"), target_name: Some("public: virtual void __cdecl Windows::Globalization::Calendars::YearMonthCalendar::put_Year(int)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x823B0, slot: 12, byte_offset: 96, target_rva: 0x19680, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x823B0, slot: 13, byte_offset: 104, target_rva: 0x1D990, target_id: Some("?get_Month@YearMonthCalendar@Calendars@Globalization@Windows@@UEBAHXZ"), target_name: Some("public: virtual int __cdecl Windows::Globalization::Calendars::YearMonthCalendar::get_Month(void) const"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x823B0, slot: 14, byte_offset: 112, target_rva: 0x55310, target_id: Some("?put_Month@YearMonthCalendar@Calendars@Globalization@Windows@@UEAAXH@Z"), target_name: Some("public: virtual void __cdecl Windows::Globalization::Calendars::YearMonthCalendar::put_Month(int)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x823B0, slot: 15, byte_offset: 120, target_rva: 0x19680, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x823B0, slot: 16, byte_offset: 128, target_rva: 0x1D970, target_id: Some("?get_FirstMonthInThisYear@YearMonthCalendar@Calendars@Globalization@Windows@@UEBAHXZ"), target_name: Some("public: virtual int __cdecl Windows::Globalization::Calendars::YearMonthCalendar::get_FirstMonthInThisYear(void) const"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x823B0, slot: 17, byte_offset: 136, target_rva: 0x55180, target_id: Some("?get_LastMonthInThisYear@YearMonthCalendar@Calendars@Globalization@Windows@@UEBAHXZ"), target_name: Some("public: virtual int __cdecl Windows::Globalization::Calendars::YearMonthCalendar::get_LastMonthInThisYear(void) const"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x823B0, slot: 18, byte_offset: 144, target_rva: 0x19680, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x823B0, slot: 19, byte_offset: 152, target_rva: 0x1D930, target_id: Some("?get_Day@YearMonthCalendar@Calendars@Globalization@Windows@@UEBAHXZ"), target_name: Some("public: virtual int __cdecl Windows::Globalization::Calendars::YearMonthCalendar::get_Day(void) const"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x823B0, slot: 20, byte_offset: 160, target_rva: 0x55240, target_id: Some("?put_Day@YearMonthCalendar@Calendars@Globalization@Windows@@UEAAXH@Z"), target_name: Some("public: virtual void __cdecl Windows::Globalization::Calendars::YearMonthCalendar::put_Day(int)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x823B0, slot: 21, byte_offset: 168, target_rva: 0x54FA0, target_id: Some("?AddDays@YearMonthCalendar@Calendars@Globalization@Windows@@UEAAXH@Z"), target_name: Some("public: virtual void __cdecl Windows::Globalization::Calendars::YearMonthCalendar::AddDays(int)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x823B0, slot: 22, byte_offset: 176, target_rva: 0x1D950, target_id: Some("?get_FirstDayInThisMonth@YearMonthCalendar@Calendars@Globalization@Windows@@UEBAHXZ"), target_name: Some("public: virtual int __cdecl Windows::Globalization::Calendars::YearMonthCalendar::get_FirstDayInThisMonth(void) const"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x823B0, slot: 23, byte_offset: 184, target_rva: 0x55100, target_id: Some("?get_LastDayInThisMonth@YearMonthCalendar@Calendars@Globalization@Windows@@UEBAHXZ"), target_name: Some("public: virtual int __cdecl Windows::Globalization::Calendars::YearMonthCalendar::get_LastDayInThisMonth(void) const"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x823B0, slot: 24, byte_offset: 192, target_rva: 0x19680, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x823B0, slot: 25, byte_offset: 200, target_rva: 0x1D920, target_id: Some("?IsLeapYear@YearMonthCalendar@Calendars@Globalization@Windows@@MEBA_NH@Z"), target_name: Some("protected: virtual bool __cdecl Windows::Globalization::Calendars::YearMonthCalendar::IsLeapYear(int) const"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x823B0, slot: 26, byte_offset: 208, target_rva: 0x19680, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x823B0, slot: 27, byte_offset: 216, target_rva: 0x550F0, target_id: Some("?IsValidEra@YearMonthCalendar@Calendars@Globalization@Windows@@MEBA_NH@Z"), target_name: Some("protected: virtual bool __cdecl Windows::Globalization::Calendars::YearMonthCalendar::IsValidEra(int) const"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x823B0, slot: 28, byte_offset: 224, target_rva: 0x19680, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x823B0, slot: 29, byte_offset: 232, target_rva: 0x19680, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x823B0, slot: 30, byte_offset: 240, target_rva: 0x19680, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x823B0, slot: 31, byte_offset: 248, target_rva: 0x19680, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x823B0, slot: 32, byte_offset: 256, target_rva: 0x19680, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x83420, slot: 0, byte_offset: 0, target_rva: 0x51D20, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0x83420, slot: 1, byte_offset: 8, target_rva: 0x1D960, target_id: Some("?get_FirstEra@YearMonthCalendar@Calendars@Globalization@Windows@@UEBAHXZ"), target_name: Some("public: virtual int __cdecl Windows::Globalization::Calendars::YearMonthCalendar::get_FirstEra(void) const"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x83420, slot: 2, byte_offset: 16, target_rva: 0x55160, target_id: Some("?get_LastEra@YearMonthCalendar@Calendars@Globalization@Windows@@UEBAHXZ"), target_name: Some("public: virtual int __cdecl Windows::Globalization::Calendars::YearMonthCalendar::get_LastEra(void) const"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x83420, slot: 3, byte_offset: 24, target_rva: 0x1D9A0, target_id: Some("?get_NumberOfEras@YearMonthCalendar@Calendars@Globalization@Windows@@UEBAHXZ"), target_name: Some("public: virtual int __cdecl Windows::Globalization::Calendars::YearMonthCalendar::get_NumberOfEras(void) const"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x83420, slot: 4, byte_offset: 32, target_rva: 0x1D940, target_id: Some("?get_Era@YearMonthCalendar@Calendars@Globalization@Windows@@UEBAHXZ"), target_name: Some("public: virtual int __cdecl Windows::Globalization::Calendars::YearMonthCalendar::get_Era(void) const"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x83420, slot: 5, byte_offset: 40, target_rva: 0x552A0, target_id: Some("?put_Era@YearMonthCalendar@Calendars@Globalization@Windows@@UEAAXH@Z"), target_name: Some("public: virtual void __cdecl Windows::Globalization::Calendars::YearMonthCalendar::put_Era(int)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x83420, slot: 6, byte_offset: 48, target_rva: 0x55000, target_id: Some("?AddEras@YearMonthCalendar@Calendars@Globalization@Windows@@UEAAXH@Z"), target_name: Some("public: virtual void __cdecl Windows::Globalization::Calendars::YearMonthCalendar::AddEras(int)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x83420, slot: 7, byte_offset: 56, target_rva: 0x1D980, target_id: Some("?get_FirstYearInThisEra@YearMonthCalendar@Calendars@Globalization@Windows@@UEBAHXZ"), target_name: Some("public: virtual int __cdecl Windows::Globalization::Calendars::YearMonthCalendar::get_FirstYearInThisEra(void) const"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x83420, slot: 8, byte_offset: 64, target_rva: 0x551E0, target_id: Some("?get_LastYearInThisEra@YearMonthCalendar@Calendars@Globalization@Windows@@UEBAHXZ"), target_name: Some("public: virtual int __cdecl Windows::Globalization::Calendars::YearMonthCalendar::get_LastYearInThisEra(void) const"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x83420, slot: 9, byte_offset: 72, target_rva: 0x1D910, target_id: Some("?get_NumberOfYearsInThisEra@PersianCalendar@Calendars@Globalization@Windows@@UEBAHXZ"), target_name: Some("public: virtual int __cdecl Windows::Globalization::Calendars::PersianCalendar::get_NumberOfYearsInThisEra(void) const"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x83420, slot: 10, byte_offset: 80, target_rva: 0x1D9B0, target_id: Some("?get_Year@YearMonthCalendar@Calendars@Globalization@Windows@@UEBAHXZ"), target_name: Some("public: virtual int __cdecl Windows::Globalization::Calendars::YearMonthCalendar::get_Year(void) const"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x83420, slot: 11, byte_offset: 88, target_rva: 0x55390, target_id: Some("?put_Year@YearMonthCalendar@Calendars@Globalization@Windows@@UEAAXH@Z"), target_name: Some("public: virtual void __cdecl Windows::Globalization::Calendars::YearMonthCalendar::put_Year(int)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x83420, slot: 12, byte_offset: 96, target_rva: 0x51E50, target_id: Some("?AddYears@PersianCalendar@Calendars@Globalization@Windows@@UEAAXH@Z"), target_name: Some("public: virtual void __cdecl Windows::Globalization::Calendars::PersianCalendar::AddYears(int)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x83420, slot: 13, byte_offset: 104, target_rva: 0x1D990, target_id: Some("?get_Month@YearMonthCalendar@Calendars@Globalization@Windows@@UEBAHXZ"), target_name: Some("public: virtual int __cdecl Windows::Globalization::Calendars::YearMonthCalendar::get_Month(void) const"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x83420, slot: 14, byte_offset: 112, target_rva: 0x55310, target_id: Some("?put_Month@YearMonthCalendar@Calendars@Globalization@Windows@@UEAAXH@Z"), target_name: Some("public: virtual void __cdecl Windows::Globalization::Calendars::YearMonthCalendar::put_Month(int)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x83420, slot: 15, byte_offset: 120, target_rva: 0x51D70, target_id: Some("?AddMonths@PersianCalendar@Calendars@Globalization@Windows@@UEAAXH@Z"), target_name: Some("public: virtual void __cdecl Windows::Globalization::Calendars::PersianCalendar::AddMonths(int)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x83420, slot: 16, byte_offset: 128, target_rva: 0x1D970, target_id: Some("?get_FirstMonthInThisYear@YearMonthCalendar@Calendars@Globalization@Windows@@UEBAHXZ"), target_name: Some("public: virtual int __cdecl Windows::Globalization::Calendars::YearMonthCalendar::get_FirstMonthInThisYear(void) const"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x83420, slot: 17, byte_offset: 136, target_rva: 0x55180, target_id: Some("?get_LastMonthInThisYear@YearMonthCalendar@Calendars@Globalization@Windows@@UEBAHXZ"), target_name: Some("public: virtual int __cdecl Windows::Globalization::Calendars::YearMonthCalendar::get_LastMonthInThisYear(void) const"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x83420, slot: 18, byte_offset: 144, target_rva: 0x52570, target_id: Some("?get_NumberOfMonthsInThisYear@PersianCalendar@Calendars@Globalization@Windows@@UEBAHXZ"), target_name: Some("public: virtual int __cdecl Windows::Globalization::Calendars::PersianCalendar::get_NumberOfMonthsInThisYear(void) const"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x83420, slot: 19, byte_offset: 152, target_rva: 0x1D930, target_id: Some("?get_Day@YearMonthCalendar@Calendars@Globalization@Windows@@UEBAHXZ"), target_name: Some("public: virtual int __cdecl Windows::Globalization::Calendars::YearMonthCalendar::get_Day(void) const"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x83420, slot: 20, byte_offset: 160, target_rva: 0x55240, target_id: Some("?put_Day@YearMonthCalendar@Calendars@Globalization@Windows@@UEAAXH@Z"), target_name: Some("public: virtual void __cdecl Windows::Globalization::Calendars::YearMonthCalendar::put_Day(int)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x83420, slot: 21, byte_offset: 168, target_rva: 0x54FA0, target_id: Some("?AddDays@YearMonthCalendar@Calendars@Globalization@Windows@@UEAAXH@Z"), target_name: Some("public: virtual void __cdecl Windows::Globalization::Calendars::YearMonthCalendar::AddDays(int)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x83420, slot: 22, byte_offset: 176, target_rva: 0x1D950, target_id: Some("?get_FirstDayInThisMonth@YearMonthCalendar@Calendars@Globalization@Windows@@UEBAHXZ"), target_name: Some("public: virtual int __cdecl Windows::Globalization::Calendars::YearMonthCalendar::get_FirstDayInThisMonth(void) const"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x83420, slot: 23, byte_offset: 184, target_rva: 0x55100, target_id: Some("?get_LastDayInThisMonth@YearMonthCalendar@Calendars@Globalization@Windows@@UEBAHXZ"), target_name: Some("public: virtual int __cdecl Windows::Globalization::Calendars::YearMonthCalendar::get_LastDayInThisMonth(void) const"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x83420, slot: 24, byte_offset: 192, target_rva: 0x52520, target_id: Some("?get_NumberOfDaysInThisMonth@PersianCalendar@Calendars@Globalization@Windows@@UEBAHXZ"), target_name: Some("public: virtual int __cdecl Windows::Globalization::Calendars::PersianCalendar::get_NumberOfDaysInThisMonth(void) const"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x83420, slot: 25, byte_offset: 200, target_rva: 0x520C0, target_id: Some("?IsLeapYear@PersianCalendar@Calendars@Globalization@Windows@@EEBA_NH@Z"), target_name: Some("private: virtual bool __cdecl Windows::Globalization::Calendars::PersianCalendar::IsLeapYear(int) const"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x83420, slot: 26, byte_offset: 208, target_rva: 0x51F30, target_id: Some("?AdjustDate@PersianCalendar@Calendars@Globalization@Windows@@UEAAXXZ"), target_name: Some("public: virtual void __cdecl Windows::Globalization::Calendars::PersianCalendar::AdjustDate(void)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x83420, slot: 27, byte_offset: 216, target_rva: 0x521B0, target_id: Some("?IsValidEra@PersianCalendar@Calendars@Globalization@Windows@@UEBA_NH@Z"), target_name: Some("public: virtual bool __cdecl Windows::Globalization::Calendars::PersianCalendar::IsValidEra(int) const"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x83420, slot: 28, byte_offset: 224, target_rva: 0x52230, target_id: Some("?IsValidYear@PersianCalendar@Calendars@Globalization@Windows@@UEBA_NHH@Z"), target_name: Some("public: virtual bool __cdecl Windows::Globalization::Calendars::PersianCalendar::IsValidYear(int, int) const"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x83420, slot: 29, byte_offset: 232, target_rva: 0x521C0, target_id: Some("?IsValidMonth@PersianCalendar@Calendars@Globalization@Windows@@UEBA_NHHH@Z"), target_name: Some("public: virtual bool __cdecl Windows::Globalization::Calendars::PersianCalendar::IsValidMonth(int, int, int) const"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x83420, slot: 30, byte_offset: 240, target_rva: 0x52120, target_id: Some("?IsValidDay@PersianCalendar@Calendars@Globalization@Windows@@UEBA_NHHHH@Z"), target_name: Some("public: virtual bool __cdecl Windows::Globalization::Calendars::PersianCalendar::IsValidDay(int, int, int, int) const"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x83420, slot: 31, byte_offset: 248, target_rva: 0x522D0, target_id: Some("?Pack@PersianCalendar@Calendars@Globalization@Windows@@UEBA?AUFixedDate@234@XZ"), target_name: Some("public: virtual struct Windows::Globalization::Calendars::FixedDate __cdecl Windows::Globalization::Calendars::PersianCalendar::Pack(void) const"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0x83420, slot: 32, byte_offset: 256, target_rva: 0x52440, target_id: Some("?Unpack@PersianCalendar@Calendars@Globalization@Windows@@UEAAXUFixedDate@234@@Z"), target_name: Some("public: virtual void __cdecl Windows::Globalization::Calendars::PersianCalendar::Unpack(struct Windows::Globalization::Calendars::FixedDate)"), ambiguous: false, this_adjustment: None },
];

/// Reads a raw function pointer from an object's primary vftable.
///
/// # Safety
/// `object` must point to a live object with a readable primary vftable,
/// and `slot` must be valid for that concrete object. This function does
/// not invent or transmute a callable signature.
pub unsafe fn raw_object_slot(object: *const c_void, slot: usize) -> Option<*const ()> {
if object.is_null() { return None; }
let table = unsafe { *(object.cast::<*const *const ()>()) };
if table.is_null() { return None; }
let target = unsafe { *table.add(slot) };
(!target.is_null()).then_some(target)
}

/// Slot 0: multiple names share this proven ABI signature
/// Identity ambiguity: true; ABI-equivalent candidates: true.
///
/// # Safety
/// `this` must be a live instance using the expected vftable and all arguments must satisfy the private ABI.
#[inline]
pub unsafe fn Windows__Globalization__Calendars__YearMonthCalendar_vslot_0_abi_equivalent(this: *mut c_void, p0: u32) -> *mut ::core::ffi::c_void {
    let target = unsafe { raw_object_slot(this.cast(), 0) }.expect("null object or vftable slot");
    let function: unsafe extern "C" fn(*mut c_void, u32) -> *mut ::core::ffi::c_void = unsafe { core::mem::transmute(target) };
    unsafe { function(this, p0) }
}

/// Slot 1: public: virtual int __cdecl Windows::Globalization::Calendars::YearMonthCalendar::get_FirstEra(void) const
/// Identity ambiguity: false; ABI-equivalent candidates: true.
///
/// # Safety
/// `this` must be a live instance using the expected vftable and all arguments must satisfy the private ABI.
#[inline]
pub unsafe fn Windows__Globalization__Calendars__YearMonthCalendar_vslot_1_get_FirstEra(this: *const c_void) -> i32 {
    let target = unsafe { raw_object_slot(this.cast(), 1) }.expect("null object or vftable slot");
    let function: unsafe extern "C" fn(*const c_void) -> i32 = unsafe { core::mem::transmute(target) };
    unsafe { function(this) }
}

/// Slot 2: public: virtual int __cdecl Windows::Globalization::Calendars::YearMonthCalendar::get_LastEra(void) const
/// Identity ambiguity: false; ABI-equivalent candidates: true.
///
/// # Safety
/// `this` must be a live instance using the expected vftable and all arguments must satisfy the private ABI.
#[inline]
pub unsafe fn Windows__Globalization__Calendars__YearMonthCalendar_vslot_2_get_LastEra(this: *const c_void) -> i32 {
    let target = unsafe { raw_object_slot(this.cast(), 2) }.expect("null object or vftable slot");
    let function: unsafe extern "C" fn(*const c_void) -> i32 = unsafe { core::mem::transmute(target) };
    unsafe { function(this) }
}

/// Slot 3: public: virtual int __cdecl Windows::Globalization::Calendars::YearMonthCalendar::get_NumberOfEras(void) const
/// Identity ambiguity: false; ABI-equivalent candidates: true.
///
/// # Safety
/// `this` must be a live instance using the expected vftable and all arguments must satisfy the private ABI.
#[inline]
pub unsafe fn Windows__Globalization__Calendars__YearMonthCalendar_vslot_3_get_NumberOfEras(this: *const c_void) -> i32 {
    let target = unsafe { raw_object_slot(this.cast(), 3) }.expect("null object or vftable slot");
    let function: unsafe extern "C" fn(*const c_void) -> i32 = unsafe { core::mem::transmute(target) };
    unsafe { function(this) }
}

/// Slot 4: public: virtual int __cdecl Windows::Globalization::Calendars::YearMonthCalendar::get_Era(void) const
/// Identity ambiguity: false; ABI-equivalent candidates: true.
///
/// # Safety
/// `this` must be a live instance using the expected vftable and all arguments must satisfy the private ABI.
#[inline]
pub unsafe fn Windows__Globalization__Calendars__YearMonthCalendar_vslot_4_get_Era(this: *const c_void) -> i32 {
    let target = unsafe { raw_object_slot(this.cast(), 4) }.expect("null object or vftable slot");
    let function: unsafe extern "C" fn(*const c_void) -> i32 = unsafe { core::mem::transmute(target) };
    unsafe { function(this) }
}

/// Slot 5: public: virtual void __cdecl Windows::Globalization::Calendars::YearMonthCalendar::put_Era(int)
/// Identity ambiguity: false; ABI-equivalent candidates: true.
///
/// # Safety
/// `this` must be a live instance using the expected vftable and all arguments must satisfy the private ABI.
#[inline]
pub unsafe fn Windows__Globalization__Calendars__YearMonthCalendar_vslot_5_put_Era(this: *mut c_void, p0: i32) -> () {
    let target = unsafe { raw_object_slot(this.cast(), 5) }.expect("null object or vftable slot");
    let function: unsafe extern "C" fn(*mut c_void, i32) -> () = unsafe { core::mem::transmute(target) };
    unsafe { function(this, p0) }
}

/// Slot 6: public: virtual void __cdecl Windows::Globalization::Calendars::YearMonthCalendar::AddEras(int)
/// Identity ambiguity: false; ABI-equivalent candidates: true.
///
/// # Safety
/// `this` must be a live instance using the expected vftable and all arguments must satisfy the private ABI.
#[inline]
pub unsafe fn Windows__Globalization__Calendars__YearMonthCalendar_vslot_6_AddEras(this: *mut c_void, p0: i32) -> () {
    let target = unsafe { raw_object_slot(this.cast(), 6) }.expect("null object or vftable slot");
    let function: unsafe extern "C" fn(*mut c_void, i32) -> () = unsafe { core::mem::transmute(target) };
    unsafe { function(this, p0) }
}

/// Slot 7: public: virtual int __cdecl Windows::Globalization::Calendars::YearMonthCalendar::get_FirstYearInThisEra(void) const
/// Identity ambiguity: false; ABI-equivalent candidates: true.
///
/// # Safety
/// `this` must be a live instance using the expected vftable and all arguments must satisfy the private ABI.
#[inline]
pub unsafe fn Windows__Globalization__Calendars__YearMonthCalendar_vslot_7_get_FirstYearInThisEra(this: *const c_void) -> i32 {
    let target = unsafe { raw_object_slot(this.cast(), 7) }.expect("null object or vftable slot");
    let function: unsafe extern "C" fn(*const c_void) -> i32 = unsafe { core::mem::transmute(target) };
    unsafe { function(this) }
}

/// Slot 8: public: virtual int __cdecl Windows::Globalization::Calendars::YearMonthCalendar::get_LastYearInThisEra(void) const
/// Identity ambiguity: false; ABI-equivalent candidates: true.
///
/// # Safety
/// `this` must be a live instance using the expected vftable and all arguments must satisfy the private ABI.
#[inline]
pub unsafe fn Windows__Globalization__Calendars__YearMonthCalendar_vslot_8_get_LastYearInThisEra(this: *const c_void) -> i32 {
    let target = unsafe { raw_object_slot(this.cast(), 8) }.expect("null object or vftable slot");
    let function: unsafe extern "C" fn(*const c_void) -> i32 = unsafe { core::mem::transmute(target) };
    unsafe { function(this) }
}

/// Slot 10: public: virtual int __cdecl Windows::Globalization::Calendars::YearMonthCalendar::get_Year(void) const
/// Identity ambiguity: false; ABI-equivalent candidates: true.
///
/// # Safety
/// `this` must be a live instance using the expected vftable and all arguments must satisfy the private ABI.
#[inline]
pub unsafe fn Windows__Globalization__Calendars__YearMonthCalendar_vslot_10_get_Year(this: *const c_void) -> i32 {
    let target = unsafe { raw_object_slot(this.cast(), 10) }.expect("null object or vftable slot");
    let function: unsafe extern "C" fn(*const c_void) -> i32 = unsafe { core::mem::transmute(target) };
    unsafe { function(this) }
}

/// Slot 11: public: virtual void __cdecl Windows::Globalization::Calendars::YearMonthCalendar::put_Year(int)
/// Identity ambiguity: false; ABI-equivalent candidates: true.
///
/// # Safety
/// `this` must be a live instance using the expected vftable and all arguments must satisfy the private ABI.
#[inline]
pub unsafe fn Windows__Globalization__Calendars__YearMonthCalendar_vslot_11_put_Year(this: *mut c_void, p0: i32) -> () {
    let target = unsafe { raw_object_slot(this.cast(), 11) }.expect("null object or vftable slot");
    let function: unsafe extern "C" fn(*mut c_void, i32) -> () = unsafe { core::mem::transmute(target) };
    unsafe { function(this, p0) }
}

/// Slot 13: public: virtual int __cdecl Windows::Globalization::Calendars::YearMonthCalendar::get_Month(void) const
/// Identity ambiguity: false; ABI-equivalent candidates: true.
///
/// # Safety
/// `this` must be a live instance using the expected vftable and all arguments must satisfy the private ABI.
#[inline]
pub unsafe fn Windows__Globalization__Calendars__YearMonthCalendar_vslot_13_get_Month(this: *const c_void) -> i32 {
    let target = unsafe { raw_object_slot(this.cast(), 13) }.expect("null object or vftable slot");
    let function: unsafe extern "C" fn(*const c_void) -> i32 = unsafe { core::mem::transmute(target) };
    unsafe { function(this) }
}

/// Slot 14: public: virtual void __cdecl Windows::Globalization::Calendars::YearMonthCalendar::put_Month(int)
/// Identity ambiguity: false; ABI-equivalent candidates: true.
///
/// # Safety
/// `this` must be a live instance using the expected vftable and all arguments must satisfy the private ABI.
#[inline]
pub unsafe fn Windows__Globalization__Calendars__YearMonthCalendar_vslot_14_put_Month(this: *mut c_void, p0: i32) -> () {
    let target = unsafe { raw_object_slot(this.cast(), 14) }.expect("null object or vftable slot");
    let function: unsafe extern "C" fn(*mut c_void, i32) -> () = unsafe { core::mem::transmute(target) };
    unsafe { function(this, p0) }
}

/// Slot 16: public: virtual int __cdecl Windows::Globalization::Calendars::YearMonthCalendar::get_FirstMonthInThisYear(void) const
/// Identity ambiguity: false; ABI-equivalent candidates: true.
///
/// # Safety
/// `this` must be a live instance using the expected vftable and all arguments must satisfy the private ABI.
#[inline]
pub unsafe fn Windows__Globalization__Calendars__YearMonthCalendar_vslot_16_get_FirstMonthInThisYear(this: *const c_void) -> i32 {
    let target = unsafe { raw_object_slot(this.cast(), 16) }.expect("null object or vftable slot");
    let function: unsafe extern "C" fn(*const c_void) -> i32 = unsafe { core::mem::transmute(target) };
    unsafe { function(this) }
}

/// Slot 17: public: virtual int __cdecl Windows::Globalization::Calendars::YearMonthCalendar::get_LastMonthInThisYear(void) const
/// Identity ambiguity: false; ABI-equivalent candidates: true.
///
/// # Safety
/// `this` must be a live instance using the expected vftable and all arguments must satisfy the private ABI.
#[inline]
pub unsafe fn Windows__Globalization__Calendars__YearMonthCalendar_vslot_17_get_LastMonthInThisYear(this: *const c_void) -> i32 {
    let target = unsafe { raw_object_slot(this.cast(), 17) }.expect("null object or vftable slot");
    let function: unsafe extern "C" fn(*const c_void) -> i32 = unsafe { core::mem::transmute(target) };
    unsafe { function(this) }
}

/// Slot 19: public: virtual int __cdecl Windows::Globalization::Calendars::YearMonthCalendar::get_Day(void) const
/// Identity ambiguity: false; ABI-equivalent candidates: true.
///
/// # Safety
/// `this` must be a live instance using the expected vftable and all arguments must satisfy the private ABI.
#[inline]
pub unsafe fn Windows__Globalization__Calendars__YearMonthCalendar_vslot_19_get_Day(this: *const c_void) -> i32 {
    let target = unsafe { raw_object_slot(this.cast(), 19) }.expect("null object or vftable slot");
    let function: unsafe extern "C" fn(*const c_void) -> i32 = unsafe { core::mem::transmute(target) };
    unsafe { function(this) }
}

/// Slot 20: public: virtual void __cdecl Windows::Globalization::Calendars::YearMonthCalendar::put_Day(int)
/// Identity ambiguity: false; ABI-equivalent candidates: true.
///
/// # Safety
/// `this` must be a live instance using the expected vftable and all arguments must satisfy the private ABI.
#[inline]
pub unsafe fn Windows__Globalization__Calendars__YearMonthCalendar_vslot_20_put_Day(this: *mut c_void, p0: i32) -> () {
    let target = unsafe { raw_object_slot(this.cast(), 20) }.expect("null object or vftable slot");
    let function: unsafe extern "C" fn(*mut c_void, i32) -> () = unsafe { core::mem::transmute(target) };
    unsafe { function(this, p0) }
}

/// Slot 21: public: virtual void __cdecl Windows::Globalization::Calendars::YearMonthCalendar::AddDays(int)
/// Identity ambiguity: false; ABI-equivalent candidates: true.
///
/// # Safety
/// `this` must be a live instance using the expected vftable and all arguments must satisfy the private ABI.
#[inline]
pub unsafe fn Windows__Globalization__Calendars__YearMonthCalendar_vslot_21_AddDays(this: *mut c_void, p0: i32) -> () {
    let target = unsafe { raw_object_slot(this.cast(), 21) }.expect("null object or vftable slot");
    let function: unsafe extern "C" fn(*mut c_void, i32) -> () = unsafe { core::mem::transmute(target) };
    unsafe { function(this, p0) }
}

/// Slot 22: public: virtual int __cdecl Windows::Globalization::Calendars::YearMonthCalendar::get_FirstDayInThisMonth(void) const
/// Identity ambiguity: false; ABI-equivalent candidates: true.
///
/// # Safety
/// `this` must be a live instance using the expected vftable and all arguments must satisfy the private ABI.
#[inline]
pub unsafe fn Windows__Globalization__Calendars__YearMonthCalendar_vslot_22_get_FirstDayInThisMonth(this: *const c_void) -> i32 {
    let target = unsafe { raw_object_slot(this.cast(), 22) }.expect("null object or vftable slot");
    let function: unsafe extern "C" fn(*const c_void) -> i32 = unsafe { core::mem::transmute(target) };
    unsafe { function(this) }
}

/// Slot 23: public: virtual int __cdecl Windows::Globalization::Calendars::YearMonthCalendar::get_LastDayInThisMonth(void) const
/// Identity ambiguity: false; ABI-equivalent candidates: true.
///
/// # Safety
/// `this` must be a live instance using the expected vftable and all arguments must satisfy the private ABI.
#[inline]
pub unsafe fn Windows__Globalization__Calendars__YearMonthCalendar_vslot_23_get_LastDayInThisMonth(this: *const c_void) -> i32 {
    let target = unsafe { raw_object_slot(this.cast(), 23) }.expect("null object or vftable slot");
    let function: unsafe extern "C" fn(*const c_void) -> i32 = unsafe { core::mem::transmute(target) };
    unsafe { function(this) }
}

/// Slot 25: protected: virtual bool __cdecl Windows::Globalization::Calendars::YearMonthCalendar::IsLeapYear(int) const
/// Identity ambiguity: false; ABI-equivalent candidates: true.
///
/// # Safety
/// `this` must be a live instance using the expected vftable and all arguments must satisfy the private ABI.
#[inline]
pub unsafe fn Windows__Globalization__Calendars__YearMonthCalendar_vslot_25_IsLeapYear(this: *const c_void, p0: i32) -> bool {
    let target = unsafe { raw_object_slot(this.cast(), 25) }.expect("null object or vftable slot");
    let function: unsafe extern "C" fn(*const c_void, i32) -> bool = unsafe { core::mem::transmute(target) };
    unsafe { function(this, p0) }
}

/// Slot 27: protected: virtual bool __cdecl Windows::Globalization::Calendars::YearMonthCalendar::IsValidEra(int) const
/// Identity ambiguity: false; ABI-equivalent candidates: true.
///
/// # Safety
/// `this` must be a live instance using the expected vftable and all arguments must satisfy the private ABI.
#[inline]
pub unsafe fn Windows__Globalization__Calendars__YearMonthCalendar_vslot_27_IsValidEra(this: *const c_void, p0: i32) -> bool {
    let target = unsafe { raw_object_slot(this.cast(), 27) }.expect("null object or vftable slot");
    let function: unsafe extern "C" fn(*const c_void, i32) -> bool = unsafe { core::mem::transmute(target) };
    unsafe { function(this, p0) }
}

/// Slot 0: multiple names share this proven ABI signature
/// Identity ambiguity: true; ABI-equivalent candidates: true.
///
/// # Safety
/// `this` must be a live instance using the expected vftable and all arguments must satisfy the private ABI.
#[inline]
pub unsafe fn Windows__Globalization__Calendars__PersianCalendar_vslot_0_abi_equivalent(this: *mut c_void, p0: u32) -> *mut ::core::ffi::c_void {
    let target = unsafe { raw_object_slot(this.cast(), 0) }.expect("null object or vftable slot");
    let function: unsafe extern "C" fn(*mut c_void, u32) -> *mut ::core::ffi::c_void = unsafe { core::mem::transmute(target) };
    unsafe { function(this, p0) }
}

/// Slot 1: public: virtual int __cdecl Windows::Globalization::Calendars::YearMonthCalendar::get_FirstEra(void) const
/// Identity ambiguity: false; ABI-equivalent candidates: true.
///
/// # Safety
/// `this` must be a live instance using the expected vftable and all arguments must satisfy the private ABI.
#[inline]
pub unsafe fn Windows__Globalization__Calendars__PersianCalendar_vslot_1_get_FirstEra(this: *const c_void) -> i32 {
    let target = unsafe { raw_object_slot(this.cast(), 1) }.expect("null object or vftable slot");
    let function: unsafe extern "C" fn(*const c_void) -> i32 = unsafe { core::mem::transmute(target) };
    unsafe { function(this) }
}

/// Slot 2: public: virtual int __cdecl Windows::Globalization::Calendars::YearMonthCalendar::get_LastEra(void) const
/// Identity ambiguity: false; ABI-equivalent candidates: true.
///
/// # Safety
/// `this` must be a live instance using the expected vftable and all arguments must satisfy the private ABI.
#[inline]
pub unsafe fn Windows__Globalization__Calendars__PersianCalendar_vslot_2_get_LastEra(this: *const c_void) -> i32 {
    let target = unsafe { raw_object_slot(this.cast(), 2) }.expect("null object or vftable slot");
    let function: unsafe extern "C" fn(*const c_void) -> i32 = unsafe { core::mem::transmute(target) };
    unsafe { function(this) }
}

/// Slot 3: public: virtual int __cdecl Windows::Globalization::Calendars::YearMonthCalendar::get_NumberOfEras(void) const
/// Identity ambiguity: false; ABI-equivalent candidates: true.
///
/// # Safety
/// `this` must be a live instance using the expected vftable and all arguments must satisfy the private ABI.
#[inline]
pub unsafe fn Windows__Globalization__Calendars__PersianCalendar_vslot_3_get_NumberOfEras(this: *const c_void) -> i32 {
    let target = unsafe { raw_object_slot(this.cast(), 3) }.expect("null object or vftable slot");
    let function: unsafe extern "C" fn(*const c_void) -> i32 = unsafe { core::mem::transmute(target) };
    unsafe { function(this) }
}

/// Slot 4: public: virtual int __cdecl Windows::Globalization::Calendars::YearMonthCalendar::get_Era(void) const
/// Identity ambiguity: false; ABI-equivalent candidates: true.
///
/// # Safety
/// `this` must be a live instance using the expected vftable and all arguments must satisfy the private ABI.
#[inline]
pub unsafe fn Windows__Globalization__Calendars__PersianCalendar_vslot_4_get_Era(this: *const c_void) -> i32 {
    let target = unsafe { raw_object_slot(this.cast(), 4) }.expect("null object or vftable slot");
    let function: unsafe extern "C" fn(*const c_void) -> i32 = unsafe { core::mem::transmute(target) };
    unsafe { function(this) }
}

/// Slot 5: public: virtual void __cdecl Windows::Globalization::Calendars::YearMonthCalendar::put_Era(int)
/// Identity ambiguity: false; ABI-equivalent candidates: true.
///
/// # Safety
/// `this` must be a live instance using the expected vftable and all arguments must satisfy the private ABI.
#[inline]
pub unsafe fn Windows__Globalization__Calendars__PersianCalendar_vslot_5_put_Era(this: *mut c_void, p0: i32) -> () {
    let target = unsafe { raw_object_slot(this.cast(), 5) }.expect("null object or vftable slot");
    let function: unsafe extern "C" fn(*mut c_void, i32) -> () = unsafe { core::mem::transmute(target) };
    unsafe { function(this, p0) }
}

/// Slot 6: public: virtual void __cdecl Windows::Globalization::Calendars::YearMonthCalendar::AddEras(int)
/// Identity ambiguity: false; ABI-equivalent candidates: true.
///
/// # Safety
/// `this` must be a live instance using the expected vftable and all arguments must satisfy the private ABI.
#[inline]
pub unsafe fn Windows__Globalization__Calendars__PersianCalendar_vslot_6_AddEras(this: *mut c_void, p0: i32) -> () {
    let target = unsafe { raw_object_slot(this.cast(), 6) }.expect("null object or vftable slot");
    let function: unsafe extern "C" fn(*mut c_void, i32) -> () = unsafe { core::mem::transmute(target) };
    unsafe { function(this, p0) }
}

/// Slot 7: public: virtual int __cdecl Windows::Globalization::Calendars::YearMonthCalendar::get_FirstYearInThisEra(void) const
/// Identity ambiguity: false; ABI-equivalent candidates: true.
///
/// # Safety
/// `this` must be a live instance using the expected vftable and all arguments must satisfy the private ABI.
#[inline]
pub unsafe fn Windows__Globalization__Calendars__PersianCalendar_vslot_7_get_FirstYearInThisEra(this: *const c_void) -> i32 {
    let target = unsafe { raw_object_slot(this.cast(), 7) }.expect("null object or vftable slot");
    let function: unsafe extern "C" fn(*const c_void) -> i32 = unsafe { core::mem::transmute(target) };
    unsafe { function(this) }
}

/// Slot 8: public: virtual int __cdecl Windows::Globalization::Calendars::YearMonthCalendar::get_LastYearInThisEra(void) const
/// Identity ambiguity: false; ABI-equivalent candidates: true.
///
/// # Safety
/// `this` must be a live instance using the expected vftable and all arguments must satisfy the private ABI.
#[inline]
pub unsafe fn Windows__Globalization__Calendars__PersianCalendar_vslot_8_get_LastYearInThisEra(this: *const c_void) -> i32 {
    let target = unsafe { raw_object_slot(this.cast(), 8) }.expect("null object or vftable slot");
    let function: unsafe extern "C" fn(*const c_void) -> i32 = unsafe { core::mem::transmute(target) };
    unsafe { function(this) }
}

/// Slot 9: public: virtual int __cdecl Windows::Globalization::Calendars::PersianCalendar::get_NumberOfYearsInThisEra(void) const
/// Identity ambiguity: false; ABI-equivalent candidates: true.
///
/// # Safety
/// `this` must be a live instance using the expected vftable and all arguments must satisfy the private ABI.
#[inline]
pub unsafe fn Windows__Globalization__Calendars__PersianCalendar_vslot_9_get_NumberOfYearsInThisEra(this: *const c_void) -> i32 {
    let target = unsafe { raw_object_slot(this.cast(), 9) }.expect("null object or vftable slot");
    let function: unsafe extern "C" fn(*const c_void) -> i32 = unsafe { core::mem::transmute(target) };
    unsafe { function(this) }
}

/// Slot 10: public: virtual int __cdecl Windows::Globalization::Calendars::YearMonthCalendar::get_Year(void) const
/// Identity ambiguity: false; ABI-equivalent candidates: true.
///
/// # Safety
/// `this` must be a live instance using the expected vftable and all arguments must satisfy the private ABI.
#[inline]
pub unsafe fn Windows__Globalization__Calendars__PersianCalendar_vslot_10_get_Year(this: *const c_void) -> i32 {
    let target = unsafe { raw_object_slot(this.cast(), 10) }.expect("null object or vftable slot");
    let function: unsafe extern "C" fn(*const c_void) -> i32 = unsafe { core::mem::transmute(target) };
    unsafe { function(this) }
}

/// Slot 11: public: virtual void __cdecl Windows::Globalization::Calendars::YearMonthCalendar::put_Year(int)
/// Identity ambiguity: false; ABI-equivalent candidates: true.
///
/// # Safety
/// `this` must be a live instance using the expected vftable and all arguments must satisfy the private ABI.
#[inline]
pub unsafe fn Windows__Globalization__Calendars__PersianCalendar_vslot_11_put_Year(this: *mut c_void, p0: i32) -> () {
    let target = unsafe { raw_object_slot(this.cast(), 11) }.expect("null object or vftable slot");
    let function: unsafe extern "C" fn(*mut c_void, i32) -> () = unsafe { core::mem::transmute(target) };
    unsafe { function(this, p0) }
}

/// Slot 12: public: virtual void __cdecl Windows::Globalization::Calendars::PersianCalendar::AddYears(int)
/// Identity ambiguity: false; ABI-equivalent candidates: true.
///
/// # Safety
/// `this` must be a live instance using the expected vftable and all arguments must satisfy the private ABI.
#[inline]
pub unsafe fn Windows__Globalization__Calendars__PersianCalendar_vslot_12_AddYears(this: *mut c_void, p0: i32) -> () {
    let target = unsafe { raw_object_slot(this.cast(), 12) }.expect("null object or vftable slot");
    let function: unsafe extern "C" fn(*mut c_void, i32) -> () = unsafe { core::mem::transmute(target) };
    unsafe { function(this, p0) }
}

/// Slot 13: public: virtual int __cdecl Windows::Globalization::Calendars::YearMonthCalendar::get_Month(void) const
/// Identity ambiguity: false; ABI-equivalent candidates: true.
///
/// # Safety
/// `this` must be a live instance using the expected vftable and all arguments must satisfy the private ABI.
#[inline]
pub unsafe fn Windows__Globalization__Calendars__PersianCalendar_vslot_13_get_Month(this: *const c_void) -> i32 {
    let target = unsafe { raw_object_slot(this.cast(), 13) }.expect("null object or vftable slot");
    let function: unsafe extern "C" fn(*const c_void) -> i32 = unsafe { core::mem::transmute(target) };
    unsafe { function(this) }
}

/// Slot 14: public: virtual void __cdecl Windows::Globalization::Calendars::YearMonthCalendar::put_Month(int)
/// Identity ambiguity: false; ABI-equivalent candidates: true.
///
/// # Safety
/// `this` must be a live instance using the expected vftable and all arguments must satisfy the private ABI.
#[inline]
pub unsafe fn Windows__Globalization__Calendars__PersianCalendar_vslot_14_put_Month(this: *mut c_void, p0: i32) -> () {
    let target = unsafe { raw_object_slot(this.cast(), 14) }.expect("null object or vftable slot");
    let function: unsafe extern "C" fn(*mut c_void, i32) -> () = unsafe { core::mem::transmute(target) };
    unsafe { function(this, p0) }
}

/// Slot 15: public: virtual void __cdecl Windows::Globalization::Calendars::PersianCalendar::AddMonths(int)
/// Identity ambiguity: false; ABI-equivalent candidates: true.
///
/// # Safety
/// `this` must be a live instance using the expected vftable and all arguments must satisfy the private ABI.
#[inline]
pub unsafe fn Windows__Globalization__Calendars__PersianCalendar_vslot_15_AddMonths(this: *mut c_void, p0: i32) -> () {
    let target = unsafe { raw_object_slot(this.cast(), 15) }.expect("null object or vftable slot");
    let function: unsafe extern "C" fn(*mut c_void, i32) -> () = unsafe { core::mem::transmute(target) };
    unsafe { function(this, p0) }
}

/// Slot 16: public: virtual int __cdecl Windows::Globalization::Calendars::YearMonthCalendar::get_FirstMonthInThisYear(void) const
/// Identity ambiguity: false; ABI-equivalent candidates: true.
///
/// # Safety
/// `this` must be a live instance using the expected vftable and all arguments must satisfy the private ABI.
#[inline]
pub unsafe fn Windows__Globalization__Calendars__PersianCalendar_vslot_16_get_FirstMonthInThisYear(this: *const c_void) -> i32 {
    let target = unsafe { raw_object_slot(this.cast(), 16) }.expect("null object or vftable slot");
    let function: unsafe extern "C" fn(*const c_void) -> i32 = unsafe { core::mem::transmute(target) };
    unsafe { function(this) }
}

/// Slot 17: public: virtual int __cdecl Windows::Globalization::Calendars::YearMonthCalendar::get_LastMonthInThisYear(void) const
/// Identity ambiguity: false; ABI-equivalent candidates: true.
///
/// # Safety
/// `this` must be a live instance using the expected vftable and all arguments must satisfy the private ABI.
#[inline]
pub unsafe fn Windows__Globalization__Calendars__PersianCalendar_vslot_17_get_LastMonthInThisYear(this: *const c_void) -> i32 {
    let target = unsafe { raw_object_slot(this.cast(), 17) }.expect("null object or vftable slot");
    let function: unsafe extern "C" fn(*const c_void) -> i32 = unsafe { core::mem::transmute(target) };
    unsafe { function(this) }
}

/// Slot 18: public: virtual int __cdecl Windows::Globalization::Calendars::PersianCalendar::get_NumberOfMonthsInThisYear(void) const
/// Identity ambiguity: false; ABI-equivalent candidates: true.
///
/// # Safety
/// `this` must be a live instance using the expected vftable and all arguments must satisfy the private ABI.
#[inline]
pub unsafe fn Windows__Globalization__Calendars__PersianCalendar_vslot_18_get_NumberOfMonthsInThisYear(this: *const c_void) -> i32 {
    let target = unsafe { raw_object_slot(this.cast(), 18) }.expect("null object or vftable slot");
    let function: unsafe extern "C" fn(*const c_void) -> i32 = unsafe { core::mem::transmute(target) };
    unsafe { function(this) }
}

/// Slot 19: public: virtual int __cdecl Windows::Globalization::Calendars::YearMonthCalendar::get_Day(void) const
/// Identity ambiguity: false; ABI-equivalent candidates: true.
///
/// # Safety
/// `this` must be a live instance using the expected vftable and all arguments must satisfy the private ABI.
#[inline]
pub unsafe fn Windows__Globalization__Calendars__PersianCalendar_vslot_19_get_Day(this: *const c_void) -> i32 {
    let target = unsafe { raw_object_slot(this.cast(), 19) }.expect("null object or vftable slot");
    let function: unsafe extern "C" fn(*const c_void) -> i32 = unsafe { core::mem::transmute(target) };
    unsafe { function(this) }
}

/// Slot 20: public: virtual void __cdecl Windows::Globalization::Calendars::YearMonthCalendar::put_Day(int)
/// Identity ambiguity: false; ABI-equivalent candidates: true.
///
/// # Safety
/// `this` must be a live instance using the expected vftable and all arguments must satisfy the private ABI.
#[inline]
pub unsafe fn Windows__Globalization__Calendars__PersianCalendar_vslot_20_put_Day(this: *mut c_void, p0: i32) -> () {
    let target = unsafe { raw_object_slot(this.cast(), 20) }.expect("null object or vftable slot");
    let function: unsafe extern "C" fn(*mut c_void, i32) -> () = unsafe { core::mem::transmute(target) };
    unsafe { function(this, p0) }
}

/// Slot 21: public: virtual void __cdecl Windows::Globalization::Calendars::YearMonthCalendar::AddDays(int)
/// Identity ambiguity: false; ABI-equivalent candidates: true.
///
/// # Safety
/// `this` must be a live instance using the expected vftable and all arguments must satisfy the private ABI.
#[inline]
pub unsafe fn Windows__Globalization__Calendars__PersianCalendar_vslot_21_AddDays(this: *mut c_void, p0: i32) -> () {
    let target = unsafe { raw_object_slot(this.cast(), 21) }.expect("null object or vftable slot");
    let function: unsafe extern "C" fn(*mut c_void, i32) -> () = unsafe { core::mem::transmute(target) };
    unsafe { function(this, p0) }
}

/// Slot 22: public: virtual int __cdecl Windows::Globalization::Calendars::YearMonthCalendar::get_FirstDayInThisMonth(void) const
/// Identity ambiguity: false; ABI-equivalent candidates: true.
///
/// # Safety
/// `this` must be a live instance using the expected vftable and all arguments must satisfy the private ABI.
#[inline]
pub unsafe fn Windows__Globalization__Calendars__PersianCalendar_vslot_22_get_FirstDayInThisMonth(this: *const c_void) -> i32 {
    let target = unsafe { raw_object_slot(this.cast(), 22) }.expect("null object or vftable slot");
    let function: unsafe extern "C" fn(*const c_void) -> i32 = unsafe { core::mem::transmute(target) };
    unsafe { function(this) }
}

/// Slot 23: public: virtual int __cdecl Windows::Globalization::Calendars::YearMonthCalendar::get_LastDayInThisMonth(void) const
/// Identity ambiguity: false; ABI-equivalent candidates: true.
///
/// # Safety
/// `this` must be a live instance using the expected vftable and all arguments must satisfy the private ABI.
#[inline]
pub unsafe fn Windows__Globalization__Calendars__PersianCalendar_vslot_23_get_LastDayInThisMonth(this: *const c_void) -> i32 {
    let target = unsafe { raw_object_slot(this.cast(), 23) }.expect("null object or vftable slot");
    let function: unsafe extern "C" fn(*const c_void) -> i32 = unsafe { core::mem::transmute(target) };
    unsafe { function(this) }
}

/// Slot 24: public: virtual int __cdecl Windows::Globalization::Calendars::PersianCalendar::get_NumberOfDaysInThisMonth(void) const
/// Identity ambiguity: false; ABI-equivalent candidates: true.
///
/// # Safety
/// `this` must be a live instance using the expected vftable and all arguments must satisfy the private ABI.
#[inline]
pub unsafe fn Windows__Globalization__Calendars__PersianCalendar_vslot_24_get_NumberOfDaysInThisMonth(this: *const c_void) -> i32 {
    let target = unsafe { raw_object_slot(this.cast(), 24) }.expect("null object or vftable slot");
    let function: unsafe extern "C" fn(*const c_void) -> i32 = unsafe { core::mem::transmute(target) };
    unsafe { function(this) }
}

/// Slot 25: private: virtual bool __cdecl Windows::Globalization::Calendars::PersianCalendar::IsLeapYear(int) const
/// Identity ambiguity: false; ABI-equivalent candidates: true.
///
/// # Safety
/// `this` must be a live instance using the expected vftable and all arguments must satisfy the private ABI.
#[inline]
pub unsafe fn Windows__Globalization__Calendars__PersianCalendar_vslot_25_IsLeapYear(this: *const c_void, p0: i32) -> bool {
    let target = unsafe { raw_object_slot(this.cast(), 25) }.expect("null object or vftable slot");
    let function: unsafe extern "C" fn(*const c_void, i32) -> bool = unsafe { core::mem::transmute(target) };
    unsafe { function(this, p0) }
}

/// Slot 26: public: virtual void __cdecl Windows::Globalization::Calendars::PersianCalendar::AdjustDate(void)
/// Identity ambiguity: false; ABI-equivalent candidates: true.
///
/// # Safety
/// `this` must be a live instance using the expected vftable and all arguments must satisfy the private ABI.
#[inline]
pub unsafe fn Windows__Globalization__Calendars__PersianCalendar_vslot_26_AdjustDate(this: *mut c_void) -> () {
    let target = unsafe { raw_object_slot(this.cast(), 26) }.expect("null object or vftable slot");
    let function: unsafe extern "C" fn(*mut c_void) -> () = unsafe { core::mem::transmute(target) };
    unsafe { function(this) }
}

/// Slot 27: public: virtual bool __cdecl Windows::Globalization::Calendars::PersianCalendar::IsValidEra(int) const
/// Identity ambiguity: false; ABI-equivalent candidates: true.
///
/// # Safety
/// `this` must be a live instance using the expected vftable and all arguments must satisfy the private ABI.
#[inline]
pub unsafe fn Windows__Globalization__Calendars__PersianCalendar_vslot_27_IsValidEra(this: *const c_void, p0: i32) -> bool {
    let target = unsafe { raw_object_slot(this.cast(), 27) }.expect("null object or vftable slot");
    let function: unsafe extern "C" fn(*const c_void, i32) -> bool = unsafe { core::mem::transmute(target) };
    unsafe { function(this, p0) }
}

/// Slot 28: public: virtual bool __cdecl Windows::Globalization::Calendars::PersianCalendar::IsValidYear(int, int) const
/// Identity ambiguity: false; ABI-equivalent candidates: true.
///
/// # Safety
/// `this` must be a live instance using the expected vftable and all arguments must satisfy the private ABI.
#[inline]
pub unsafe fn Windows__Globalization__Calendars__PersianCalendar_vslot_28_IsValidYear(this: *const c_void, p0: i32, p1: i32) -> bool {
    let target = unsafe { raw_object_slot(this.cast(), 28) }.expect("null object or vftable slot");
    let function: unsafe extern "C" fn(*const c_void, i32, i32) -> bool = unsafe { core::mem::transmute(target) };
    unsafe { function(this, p0, p1) }
}

/// Slot 29: public: virtual bool __cdecl Windows::Globalization::Calendars::PersianCalendar::IsValidMonth(int, int, int) const
/// Identity ambiguity: false; ABI-equivalent candidates: true.
///
/// # Safety
/// `this` must be a live instance using the expected vftable and all arguments must satisfy the private ABI.
#[inline]
pub unsafe fn Windows__Globalization__Calendars__PersianCalendar_vslot_29_IsValidMonth(this: *const c_void, p0: i32, p1: i32, p2: i32) -> bool {
    let target = unsafe { raw_object_slot(this.cast(), 29) }.expect("null object or vftable slot");
    let function: unsafe extern "C" fn(*const c_void, i32, i32, i32) -> bool = unsafe { core::mem::transmute(target) };
    unsafe { function(this, p0, p1, p2) }
}

/// Slot 30: public: virtual bool __cdecl Windows::Globalization::Calendars::PersianCalendar::IsValidDay(int, int, int, int) const
/// Identity ambiguity: false; ABI-equivalent candidates: true.
///
/// # Safety
/// `this` must be a live instance using the expected vftable and all arguments must satisfy the private ABI.
#[inline]
pub unsafe fn Windows__Globalization__Calendars__PersianCalendar_vslot_30_IsValidDay(this: *const c_void, p0: i32, p1: i32, p2: i32, p3: i32) -> bool {
    let target = unsafe { raw_object_slot(this.cast(), 30) }.expect("null object or vftable slot");
    let function: unsafe extern "C" fn(*const c_void, i32, i32, i32, i32) -> bool = unsafe { core::mem::transmute(target) };
    unsafe { function(this, p0, p1, p2, p3) }
}
