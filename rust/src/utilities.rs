//! FFI bindings for `utilities`.
#![allow(non_snake_case, non_camel_case_types, dead_code)]

use crate::handles::*;

#[cfg_attr(target_os = "windows", link(name = "kernel32", kind = "raw-dylib"))]
unsafe extern "C" {
    /// Method | PE Export | ABI __cdecl | ?get_FirstDayInThisMonth@YearMonthCalendar@Calendars@Globalization@Windows@@UEBAHXZ
    #[link_name = "?get_FirstDayInThisMonth@YearMonthCalendar@Calendars@Globalization@Windows@@UEBAHXZ"]
    pub fn Windows_Globalization_Calendars_YearMonthCalendar_get_FirstDayInThisMonth(this: *const Windows_Globalization_Calendars_YearMonthCalendar) -> i32;

    /// Method | PE Export | ABI __cdecl | ?get_FirstEra@YearMonthCalendar@Calendars@Globalization@Windows@@UEBAHXZ
    #[link_name = "?get_FirstEra@YearMonthCalendar@Calendars@Globalization@Windows@@UEBAHXZ"]
    pub fn Windows_Globalization_Calendars_YearMonthCalendar_get_FirstEra(this: *const Windows_Globalization_Calendars_YearMonthCalendar) -> i32;

    /// Method | PE Export | ABI __cdecl | ?get_FirstMonthInThisYear@YearMonthCalendar@Calendars@Globalization@Windows@@UEBAHXZ
    #[link_name = "?get_FirstMonthInThisYear@YearMonthCalendar@Calendars@Globalization@Windows@@UEBAHXZ"]
    pub fn Windows_Globalization_Calendars_YearMonthCalendar_get_FirstMonthInThisYear(this: *const Windows_Globalization_Calendars_YearMonthCalendar) -> i32;

    /// Method | PE Export | ABI __cdecl | ?get_FirstYearInThisEra@YearMonthCalendar@Calendars@Globalization@Windows@@UEBAHXZ
    #[link_name = "?get_FirstYearInThisEra@YearMonthCalendar@Calendars@Globalization@Windows@@UEBAHXZ"]
    pub fn Windows_Globalization_Calendars_YearMonthCalendar_get_FirstYearInThisEra(this: *const Windows_Globalization_Calendars_YearMonthCalendar) -> i32;

    /// Method | PE Export | ABI __cdecl | ?get_NumberOfEras@YearMonthCalendar@Calendars@Globalization@Windows@@UEBAHXZ
    #[link_name = "?get_NumberOfEras@YearMonthCalendar@Calendars@Globalization@Windows@@UEBAHXZ"]
    pub fn Windows_Globalization_Calendars_YearMonthCalendar_get_NumberOfEras(this: *const Windows_Globalization_Calendars_YearMonthCalendar) -> i32;

}

/// CFunc | PDB Internal | ABI __cdecl | ?WerpAddRuntimeDllToPEB@@YAJPEAU_WER_RUNTIME_DLL@@PEAH@Z
pub unsafe fn WerpAddRuntimeDllToPEB(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0xddc8);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?WerpHeapCreate@@YAJPEAU_WER_HEAP_MAIN_HEADER@@@Z
pub unsafe fn WerpHeapCreate(p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0xe31c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?_FindFileByPath@@YAJPEBGPEAPEAU_WER_GATHER@@1@Z
pub unsafe fn FindFileByPath(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x10e24);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?WerpAddGatherToPEB@@YAJPEAU_WER_GATHER@@@Z
pub unsafe fn WerpAddGatherToPEB(p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x11104);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?WerpInitPEBStore@@YAJXZ
pub unsafe fn WerpInitPEBStore() -> i32 {
    let address = crate::resolve(0x111cc);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn() -> i32 = ::core::mem::transmute(address);
    f()
}

/// CFunc | PDB Internal | ABI __cdecl | ?_FindMemBlockByAddress@@YAJPEAXPEAPEAU_WER_GATHER@@1@Z
pub unsafe fn FindMemBlockByAddress(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x113cc);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?WerpGetHeapHandle@@YAPEAU_WER_HEAP_MAIN_HEADER@@XZ
pub unsafe fn WerpGetHeapHandle() -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x1149c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn() -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f()
}

/// CFunc | PDB Internal | ABI __cdecl | ?WerpValidateHeapSignature@@YAJPEAU_WER_HEAP_MAIN_HEADER@@@Z
pub unsafe fn WerpValidateHeapSignature(p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x11544);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?WerpCheckOkToRegister@@YAHXZ
pub unsafe fn WerpCheckOkToRegister() -> i32 {
    let address = crate::resolve(0x1159c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn() -> i32 = ::core::mem::transmute(address);
    f()
}

/// CFunc | PDB Internal | ABI __cdecl | ?WerpAcquirePebLock@@YAJXZ
pub unsafe fn WerpAcquirePebLock() -> i32 {
    let address = crate::resolve(0x11630);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn() -> i32 = ::core::mem::transmute(address);
    f()
}

/// CFunc | PDB Internal | ABI __cdecl | ?WerpCurrentPeb@@YAPEAU_PEB@@XZ
pub unsafe fn WerpCurrentPeb() -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x1168c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn() -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f()
}

/// CFunc | PDB Internal | ABI __cdecl | ?WerpValidatePebHeader@@YAJPEAU_WER_PEB_HEADER_BLOCK@@@Z
pub unsafe fn WerpValidatePebHeader(p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x116d4);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?_DeleteElement@@YAJPEAU_WER_PEB_HEADER_BLOCK@@PEAU_WER_GATHER@@1@Z
pub unsafe fn DeleteElement(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x1171c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?WerpHeapFree@@YAHPEAU_WER_HEAP_MAIN_HEADER@@PEAX@Z
pub unsafe fn WerpHeapFree(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x11790);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?WerpHeapUnLock@@YAHPEAU_WER_HEAP_MAIN_HEADER@@@Z
pub unsafe fn WerpHeapUnLock(p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x11ad8);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?WerpHeapLock@@YAHPEAU_WER_HEAP_MAIN_HEADER@@@Z
pub unsafe fn WerpHeapLock(p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x11afc);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetDisabledValueFromKey@CConfig@FSPErrorMessages@@AEAAHPEAX@Z
pub unsafe fn FSPErrorMessages_CConfig_GetDisabledValueFromKey(this: *mut FSPErrorMessages_CConfig, p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x17c10);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut FSPErrorMessages_CConfig, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?OpenPerUserKey@CConfig@FSPErrorMessages@@AEAAHXZ
pub unsafe fn FSPErrorMessages_CConfig_OpenPerUserKey(this: *mut FSPErrorMessages_CConfig) -> i32 {
    let address = crate::resolve(0x17c4c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut FSPErrorMessages_CConfig) -> i32 = ::core::mem::transmute(address);
    f(this)
}

/// Method | PDB Internal | ABI __cdecl | ?OpenMachineKey@CConfig@FSPErrorMessages@@AEAAHXZ
pub unsafe fn FSPErrorMessages_CConfig_OpenMachineKey(this: *mut FSPErrorMessages_CConfig) -> i32 {
    let address = crate::resolve(0x17dd4);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut FSPErrorMessages_CConfig) -> i32 = ::core::mem::transmute(address);
    f(this)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetCurrentUserSID@CConfig@FSPErrorMessages@@AEAAHPEAU_UNICODE_STRING@@@Z
pub unsafe fn FSPErrorMessages_CConfig_GetCurrentUserSID(this: *mut FSPErrorMessages_CConfig, p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x17e50);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut FSPErrorMessages_CConfig, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0)
}

/// Dtor | PDB Internal | ABI __cdecl | ??1CConfig@FSPErrorMessages@@QEAA@XZ
pub unsafe fn FSPErrorMessages_CConfig_CConfig(this: *mut FSPErrorMessages_CConfig) -> () {
    let address = crate::resolve(0x17f54);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut FSPErrorMessages_CConfig) -> () = ::core::mem::transmute(address);
    f(this)
}

/// Accessor | PDB Internal | ABI __cdecl | ?IsDisabled@CConfig@FSPErrorMessages@@QEAAHXZ
pub unsafe fn FSPErrorMessages_CConfig_IsDisabled(this: *mut FSPErrorMessages_CConfig) -> i32 {
    let address = crate::resolve(0x17f8c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut FSPErrorMessages_CConfig) -> i32 = ::core::mem::transmute(address);
    f(this)
}

/// Method | PDB Internal | ABI __cdecl | ?ReadDwordFromRegistry@FSPErrorMessages@@YAJPEAXPEBGPEAK@Z
pub unsafe fn FSPErrorMessages_ReadDwordFromRegistry(this: *mut FSPErrorMessages, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x18040);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut FSPErrorMessages, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetModuleFileNameFromHandleNoLock@CMessageMapper@FSPErrorMessages@@AEAAJPEAUHINSTANCE__@@PEAGK@Z
pub unsafe fn FSPErrorMessages_CMessageMapper_GetModuleFileNameFromHandleNoLock(this: *mut FSPErrorMessages_CMessageMapper, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: u32) -> i32 {
    let address = crate::resolve(0x186e4);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut FSPErrorMessages_CMessageMapper, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2)
}

/// Method | PDB Internal | ABI __cdecl | ?LazyInitialize@CMessageMapper@FSPErrorMessages@@AEAAJXZ
pub unsafe fn FSPErrorMessages_CMessageMapper_LazyInitialize(this: *mut FSPErrorMessages_CMessageMapper) -> i32 {
    let address = crate::resolve(0x1880c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut FSPErrorMessages_CMessageMapper) -> i32 = ::core::mem::transmute(address);
    f(this)
}

/// Method | PDB Internal | ABI __cdecl | ?Reset@CMessageMapper@FSPErrorMessages@@QEAAXXZ
pub unsafe fn FSPErrorMessages_CMessageMapper_Reset(this: *mut FSPErrorMessages_CMessageMapper) -> () {
    let address = crate::resolve(0x18904);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut FSPErrorMessages_CMessageMapper) -> () = ::core::mem::transmute(address);
    f(this)
}

/// Method | PDB Internal | ABI __cdecl | ?NotifyLoadStringResource@CMessageMapper@FSPErrorMessages@@QEAAJPEAUHINSTANCE__@@IPEBGKPEAPEAX@Z
pub unsafe fn FSPErrorMessages_CMessageMapper_NotifyLoadStringResource(this: *mut FSPErrorMessages_CMessageMapper, p0: *mut ::core::ffi::c_void, p1: u32, p2: *mut ::core::ffi::c_void, p3: u32, p4: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x1893c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut FSPErrorMessages_CMessageMapper, *mut ::core::ffi::c_void, u32, *mut ::core::ffi::c_void, u32, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2, p3, p4)
}

/// Method | PDB Internal | ABI __cdecl | ?Init@COMPAT_CACHE_AUTO_EXE@@QEAAJPEBGPEAX@Z
pub unsafe fn COMPAT_CACHE_AUTO_EXE_Init(this: *mut COMPAT_CACHE_AUTO_EXE, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x1f4c0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut COMPAT_CACHE_AUTO_EXE, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?WerpGetHeaderFromProcess@@YAJPEAXPEAU_WER_PEB_HEADER_BLOCK@@@Z
pub unsafe fn WerpGetHeaderFromProcess(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x26440);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?WerpReadPebFromProcess@@YAJPEAX0KK@Z
pub unsafe fn WerpReadPebFromProcess(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: u32, p3: u32) -> i32 {
    let address = crate::resolve(0x26560);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32, u32) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3)
}

/// Method | PDB Internal | ABI __cdecl | ?NotifyUseStringResource@CMessageMapper@FSPErrorMessages@@QEAAJPEAUtagWerStringResourceData@@@Z
pub unsafe fn FSPErrorMessages_CMessageMapper_NotifyUseStringResource(this: *mut FSPErrorMessages_CMessageMapper, p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x2c5d4);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut FSPErrorMessages_CMessageMapper, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?get_NumberOfYearsInThisEra@PersianCalendar@Calendars@Globalization@Windows@@UEBAHXZ
pub unsafe fn Windows_Globalization_Calendars_PersianCalendar_get_NumberOfYearsInThisEra(this: *const Windows_Globalization_Calendars_PersianCalendar) -> i32 {
    let address = crate::resolve(0x2ef90);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*const Windows_Globalization_Calendars_PersianCalendar) -> i32 = ::core::mem::transmute(address);
    f(this)
}

/// Accessor | PDB Internal | ABI __cdecl | ?IsLeapYear@YearMonthCalendar@Calendars@Globalization@Windows@@MEBA_NH@Z
pub unsafe fn Windows_Globalization_Calendars_YearMonthCalendar_IsLeapYear(this: *const Windows_Globalization_Calendars_YearMonthCalendar, p0: i32) -> bool {
    let address = crate::resolve(0x2efa0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*const Windows_Globalization_Calendars_YearMonthCalendar, i32) -> bool = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?get_Day@YearMonthCalendar@Calendars@Globalization@Windows@@UEBAHXZ
pub unsafe fn Windows_Globalization_Calendars_YearMonthCalendar_get_Day(this: *const Windows_Globalization_Calendars_YearMonthCalendar) -> i32 {
    let address = crate::resolve(0x2efb0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*const Windows_Globalization_Calendars_YearMonthCalendar) -> i32 = ::core::mem::transmute(address);
    f(this)
}

/// Method | PDB Internal | ABI __cdecl | ?get_Era@YearMonthCalendar@Calendars@Globalization@Windows@@UEBAHXZ
pub unsafe fn Windows_Globalization_Calendars_YearMonthCalendar_get_Era(this: *const Windows_Globalization_Calendars_YearMonthCalendar) -> i32 {
    let address = crate::resolve(0x2efc0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*const Windows_Globalization_Calendars_YearMonthCalendar) -> i32 = ::core::mem::transmute(address);
    f(this)
}

/// Method | PDB Internal | ABI __cdecl | ?get_Month@YearMonthCalendar@Calendars@Globalization@Windows@@UEBAHXZ
pub unsafe fn Windows_Globalization_Calendars_YearMonthCalendar_get_Month(this: *const Windows_Globalization_Calendars_YearMonthCalendar) -> i32 {
    let address = crate::resolve(0x2efd0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*const Windows_Globalization_Calendars_YearMonthCalendar) -> i32 = ::core::mem::transmute(address);
    f(this)
}

/// Method | PDB Internal | ABI __cdecl | ?get_Year@YearMonthCalendar@Calendars@Globalization@Windows@@UEBAHXZ
pub unsafe fn Windows_Globalization_Calendars_YearMonthCalendar_get_Year(this: *const Windows_Globalization_Calendars_YearMonthCalendar) -> i32 {
    let address = crate::resolve(0x2efe0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*const Windows_Globalization_Calendars_YearMonthCalendar) -> i32 = ::core::mem::transmute(address);
    f(this)
}

/// CFunc | PDB Internal | ABI __cdecl | ??$PEWriteResource@U_IMAGE_NT_HEADERS64@@@@YAJHHKPEAU_UPDATEDATA@@PEAU_IMAGE_NT_HEADERS64@@@Z
pub unsafe fn PEWriteResource_struct__IMAGE_NT_HEADERS64(p0: i32, p1: i32, p2: u32, p3: *mut ::core::ffi::c_void, p4: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x51138);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(i32, i32, u32, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4)
}

/// CFunc | PDB Internal | ABI __cdecl | ??$PEWriteResource@U_IMAGE_NT_HEADERS@@@@YAJHHKPEAU_UPDATEDATA@@PEAU_IMAGE_NT_HEADERS@@@Z
pub unsafe fn PEWriteResource_struct__IMAGE_NT_HEADERS(p0: i32, p1: i32, p2: u32, p3: *mut ::core::ffi::c_void, p4: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x528e8);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(i32, i32, u32, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4)
}

/// CFunc | PDB Internal | ABI __cdecl | ??$PatchDebug@U_IMAGE_NT_HEADERS64@@@@YAJHHPEAU_IMAGE_SECTION_HEADER@@000PEAU_IMAGE_NT_HEADERS64@@1KPEAK@Z
pub unsafe fn PatchDebug_struct__IMAGE_NT_HEADERS64(p0: i32, p1: i32, p2: *mut ::core::ffi::c_void, p3: *mut ::core::ffi::c_void, p4: *mut ::core::ffi::c_void, p5: *mut ::core::ffi::c_void, p6: *mut ::core::ffi::c_void, p7: *mut ::core::ffi::c_void, p8: u32, p9: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x540bc);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(i32, i32, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9)
}

/// CFunc | PDB Internal | ABI __cdecl | ??$PatchDebug@U_IMAGE_NT_HEADERS@@@@YAJHHPEAU_IMAGE_SECTION_HEADER@@000PEAU_IMAGE_NT_HEADERS@@1KPEAK@Z
pub unsafe fn PatchDebug_struct__IMAGE_NT_HEADERS(p0: i32, p1: i32, p2: *mut ::core::ffi::c_void, p3: *mut ::core::ffi::c_void, p4: *mut ::core::ffi::c_void, p5: *mut ::core::ffi::c_void, p6: *mut ::core::ffi::c_void, p7: *mut ::core::ffi::c_void, p8: u32, p9: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x5432c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(i32, i32, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9)
}

/// CFunc | PDB Internal | ABI __cdecl | ??$PatchRVAs@U_IMAGE_NT_HEADERS64@@@@YAJHHPEAU_IMAGE_SECTION_HEADER@@KPEAU_IMAGE_NT_HEADERS64@@K@Z
pub unsafe fn PatchRVAs_struct__IMAGE_NT_HEADERS64(p0: i32, p1: i32, p2: *mut ::core::ffi::c_void, p3: u32, p4: *mut ::core::ffi::c_void, p5: u32) -> i32 {
    let address = crate::resolve(0x5459c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(i32, i32, *mut ::core::ffi::c_void, u32, *mut ::core::ffi::c_void, u32) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4, p5)
}

/// CFunc | PDB Internal | ABI __cdecl | ??$PatchRVAs@U_IMAGE_NT_HEADERS@@@@YAJHHPEAU_IMAGE_SECTION_HEADER@@KPEAU_IMAGE_NT_HEADERS@@K@Z
pub unsafe fn PatchRVAs_struct__IMAGE_NT_HEADERS(p0: i32, p1: i32, p2: *mut ::core::ffi::c_void, p3: u32, p4: *mut ::core::ffi::c_void, p5: u32) -> i32 {
    let address = crate::resolve(0x5479c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(i32, i32, *mut ::core::ffi::c_void, u32, *mut ::core::ffi::c_void, u32) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4, p5)
}

/// CFunc | PDB Internal | ABI __cdecl | ?AddResource@@YAJPEAUMY_STRING@@0GPEAU_UPDATEDATA@@PEAX2K@Z
pub unsafe fn AddResource(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: u16, p3: *mut ::core::ffi::c_void, p4: *mut ::core::ffi::c_void, p5: *mut ::core::ffi::c_void, p6: u32) -> i32 {
    let address = crate::resolve(0x54998);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u16, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4, p5, p6)
}

/// CFunc | PDB Internal | ABI __cdecl | ?AddStringOrID@@YAPEAUMY_STRING@@PEBGPEAU_UPDATEDATA@@@Z
pub unsafe fn AddStringOrID(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x54f8c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?AssignResourceToSection@@YAKPEAPEAU_RESNAME@@KKJPEAJ@Z
pub unsafe fn AssignResourceToSection(p0: *mut ::core::ffi::c_void, p1: u32, p2: u32, p3: i32, p4: *mut ::core::ffi::c_void) -> u32 {
    let address = crate::resolve(0x55170);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, u32, u32, i32, *mut ::core::ffi::c_void) -> u32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4)
}

/// CFunc | PDB Internal | ABI __cdecl | ?DeleteResourceFromList@@YAHPEAU_UPDATEDATA@@PEAXPEAU_RESTYPE@@PEAU_RESNAME@@HHH@Z
pub unsafe fn DeleteResourceFromList(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void, p3: *mut ::core::ffi::c_void, p4: i32, p5: i32, p6: i32) -> i32 {
    let address = crate::resolve(0x551b0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, i32, i32, i32) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4, p5, p6)
}

/// CFunc | PDB Internal | ABI __cdecl | ?FindSection@@YAPEAU_IMAGE_SECTION_HEADER@@PEAU1@0PEAD@Z
pub unsafe fn FindSection(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x555b4);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?FreeData@@YAXPEAU_UPDATEDATA@@@Z
pub unsafe fn FreeData(p0: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x555f8);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?FreeOne@@YAXPEAU_RESNAME@@@Z
pub unsafe fn FreeOne(p0: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x55704);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?FreeStrings@@YAXPEAU_UPDATEDATA@@@Z
pub unsafe fn FreeStrings(p0: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x55798);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?InsertResourceIntoLangList@@YAHPEAU_UPDATEDATA@@PEAUMY_STRING@@1PEAU_RESTYPE@@PEAU_RESNAME@@HHHPEAX@Z
pub unsafe fn InsertResourceIntoLangList(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void, p3: *mut ::core::ffi::c_void, p4: *mut ::core::ffi::c_void, p5: i32, p6: i32, p7: i32, p8: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x55804);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, i32, i32, i32, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4, p5, p6, p7, p8)
}

/// CFunc | PDB Internal | ABI __cdecl | ?InternalUpdateRCManifest@@YAHPEAU_RC_CONFIG@@K0PEBGHH@Z
pub unsafe fn InternalUpdateRCManifest(p0: *mut ::core::ffi::c_void, p1: u32, p2: *mut ::core::ffi::c_void, p3: *mut ::core::ffi::c_void, p4: i32, p5: i32) -> i32 {
    let address = crate::resolve(0x55988);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, u32, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, i32, i32) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4, p5)
}

/// Accessor | PDB Internal | ABI __cdecl | ?IsResUpdateAllowable@@YAHPEAU_UPDATEDATA@@PEBGG@Z
pub unsafe fn IsResUpdateAllowable(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: u16) -> i32 {
    let address = crate::resolve(0x55ca0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u16) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?MuCopy@@YAHHHK@Z
pub unsafe fn MuCopy(p0: i32, p1: i32, p2: u32) -> i32 {
    let address = crate::resolve(0x55e34);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(i32, i32, u32) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?MuRead@@YAKHPEAEK@Z
pub unsafe fn MuRead(p0: i32, p1: *mut ::core::ffi::c_void, p2: u32) -> u32 {
    let address = crate::resolve(0x55f10);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(i32, *mut ::core::ffi::c_void, u32) -> u32 = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?MuWrite@@YAKHPEBXK@Z
pub unsafe fn MuWrite(p0: i32, p1: *mut ::core::ffi::c_void, p2: u32) -> u32 {
    let address = crate::resolve(0x55f34);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(i32, *mut ::core::ffi::c_void, u32) -> u32 = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?PEWriteResFile@@YAJHHKPEAU_UPDATEDATA@@@Z
pub unsafe fn PEWriteResFile(p0: i32, p1: i32, p2: u32, p3: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x55f58);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(i32, i32, u32, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3)
}

/// CFunc | PDB Internal | ABI __cdecl | ?UpdateRCManifest@@YAHPEAXPEBGH@Z
pub unsafe fn UpdateRCManifest(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: i32) -> i32 {
    let address = crate::resolve(0x56028);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, i32) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?UpdateRCManifestID@@YAHPEAKK0KPEBGH0@Z
pub unsafe fn UpdateRCManifestID(p0: *mut ::core::ffi::c_void, p1: u32, p2: *mut ::core::ffi::c_void, p3: u32, p4: *mut ::core::ffi::c_void, p5: i32, p6: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x56230);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, u32, *mut ::core::ffi::c_void, u32, *mut ::core::ffi::c_void, i32, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4, p5, p6)
}

/// CFunc | PDB Internal | ABI __cdecl | ?UpdateRCManifestName@@YAHPEAGJPEBGJ1HPEAK@Z
pub unsafe fn UpdateRCManifestName(p0: *mut ::core::ffi::c_void, p1: i32, p2: *mut ::core::ffi::c_void, p3: i32, p4: *mut ::core::ffi::c_void, p5: i32, p6: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x56358);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, i32, *mut ::core::ffi::c_void, i32, *mut ::core::ffi::c_void, i32, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4, p5, p6)
}

/// CFunc | PDB Internal | ABI __cdecl | ?WriteResFile@@YAJPEAXPEAG@Z
pub unsafe fn WriteResFile(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x56694);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?WriteResSection@@YAPEAU_RESNAME@@PEAU_UPDATEDATA@@HKKPEAU1@@Z
pub unsafe fn WriteResSection(p0: *mut ::core::ffi::c_void, p1: i32, p2: u32, p3: u32, p4: *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x56818);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, i32, u32, u32, *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4)
}

/// Ctor | PDB Internal | ABI __cdecl | ??0PersianCalendar@Calendars@Globalization@Windows@@QEAA@PEAUCALDATETIME@@@Z
pub unsafe fn Windows_Globalization_Calendars_PersianCalendar_PersianCalendar(p0: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x5be00);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0)
}

/// Dtor | PDB Internal | ABI __cdecl | ??_EPersianCalendar@Calendars@Globalization@Windows@@UEAAPEAXI@Z
pub unsafe fn Windows_Globalization_Calendars_PersianCalendar_vector_deleting_destructor(this: *mut Windows_Globalization_Calendars_PersianCalendar, p0: u32) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x5be80);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Windows_Globalization_Calendars_PersianCalendar, u32) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(this, p0)
}

/// Dtor | PDB Internal | ABI __cdecl | ??_EYearMonthCalendar@Calendars@Globalization@Windows@@UEAAPEAXI@Z
pub unsafe fn Windows_Globalization_Calendars_YearMonthCalendar_vector_deleting_destructor(this: *mut Windows_Globalization_Calendars_YearMonthCalendar, p0: u32) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x5be80);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Windows_Globalization_Calendars_YearMonthCalendar, u32) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(this, p0)
}

/// Dtor | PDB Internal | ABI __cdecl | ??_GPersianCalendar@Calendars@Globalization@Windows@@UEAAPEAXI@Z
pub unsafe fn Windows_Globalization_Calendars_PersianCalendar_scalar_deleting_destructor(this: *mut Windows_Globalization_Calendars_PersianCalendar, p0: u32) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x5be80);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Windows_Globalization_Calendars_PersianCalendar, u32) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(this, p0)
}

/// Dtor | PDB Internal | ABI __cdecl | ??_GYearMonthCalendar@Calendars@Globalization@Windows@@UEAAPEAXI@Z
pub unsafe fn Windows_Globalization_Calendars_YearMonthCalendar_scalar_deleting_destructor(this: *mut Windows_Globalization_Calendars_YearMonthCalendar, p0: u32) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x5be80);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Windows_Globalization_Calendars_YearMonthCalendar, u32) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?AddMonths@PersianCalendar@Calendars@Globalization@Windows@@UEAAXH@Z
pub unsafe fn Windows_Globalization_Calendars_PersianCalendar_AddMonths(this: *mut Windows_Globalization_Calendars_PersianCalendar, p0: i32) -> () {
    let address = crate::resolve(0x5bec0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Windows_Globalization_Calendars_PersianCalendar, i32) -> () = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?AddYears@PersianCalendar@Calendars@Globalization@Windows@@UEAAXH@Z
pub unsafe fn Windows_Globalization_Calendars_PersianCalendar_AddYears(this: *mut Windows_Globalization_Calendars_PersianCalendar, p0: i32) -> () {
    let address = crate::resolve(0x5bfa0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Windows_Globalization_Calendars_PersianCalendar, i32) -> () = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?AdjustDate@PersianCalendar@Calendars@Globalization@Windows@@AEAAHHHH@Z
pub unsafe fn Windows_Globalization_Calendars_PersianCalendar_AdjustDate(this: *mut Windows_Globalization_Calendars_PersianCalendar, p0: i32, p1: i32, p2: i32) -> i32 {
    let address = crate::resolve(0x5c028);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Windows_Globalization_Calendars_PersianCalendar, i32, i32, i32) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2)
}

/// Method | PDB Internal | ABI __cdecl | ?AdjustDate@PersianCalendar@Calendars@Globalization@Windows@@UEAAXXZ
pub unsafe fn Windows_Globalization_Calendars_PersianCalendar_AdjustDate_2(this: *mut Windows_Globalization_Calendars_PersianCalendar) -> () {
    let address = crate::resolve(0x5c080);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Windows_Globalization_Calendars_PersianCalendar) -> () = ::core::mem::transmute(address);
    f(this)
}

/// Method | PDB Internal | ABI __cdecl | ?AdjustMonth@PersianCalendar@Calendars@Globalization@Windows@@AEAAHHH@Z
pub unsafe fn Windows_Globalization_Calendars_PersianCalendar_AdjustMonth(this: *mut Windows_Globalization_Calendars_PersianCalendar, p0: i32, p1: i32) -> i32 {
    let address = crate::resolve(0x5c0c0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Windows_Globalization_Calendars_PersianCalendar, i32, i32) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetCalDateTime@PersianCalendar@Calendars@Globalization@Windows@@QEAA_NPEAUCALDATETIME@@@Z
pub unsafe fn Windows_Globalization_Calendars_PersianCalendar_GetCalDateTime(this: *mut Windows_Globalization_Calendars_PersianCalendar, p0: *mut ::core::ffi::c_void) -> bool {
    let address = crate::resolve(0x5c154);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Windows_Globalization_Calendars_PersianCalendar, *mut ::core::ffi::c_void) -> bool = ::core::mem::transmute(address);
    f(this, p0)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetDaysInMonth@PersianCalendar@Calendars@Globalization@Windows@@AEBAHHH@Z
pub unsafe fn Windows_Globalization_Calendars_PersianCalendar_GetDaysInMonth(this: *const Windows_Globalization_Calendars_PersianCalendar, p0: i32, p1: i32) -> i32 {
    let address = crate::resolve(0x5c1a0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*const Windows_Globalization_Calendars_PersianCalendar, i32, i32) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Accessor | PDB Internal | ABI __cdecl | ?IsLeapYear@PersianCalendar@Calendars@Globalization@Windows@@EEBA_NH@Z
pub unsafe fn Windows_Globalization_Calendars_PersianCalendar_IsLeapYear(this: *const Windows_Globalization_Calendars_PersianCalendar, p0: i32) -> bool {
    let address = crate::resolve(0x5c210);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*const Windows_Globalization_Calendars_PersianCalendar, i32) -> bool = ::core::mem::transmute(address);
    f(this, p0)
}

/// Accessor | PDB Internal | ABI __cdecl | ?IsLeapYear@PersianCalendar@Calendars@Globalization@Windows@@QEBA_NXZ
pub unsafe fn Windows_Globalization_Calendars_PersianCalendar_IsLeapYear_2(this: *const Windows_Globalization_Calendars_PersianCalendar) -> bool {
    let address = crate::resolve(0x5c268);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*const Windows_Globalization_Calendars_PersianCalendar) -> bool = ::core::mem::transmute(address);
    f(this)
}

/// Accessor | PDB Internal | ABI __cdecl | ?IsValidDay@PersianCalendar@Calendars@Globalization@Windows@@UEBA_NHHHH@Z
pub unsafe fn Windows_Globalization_Calendars_PersianCalendar_IsValidDay(this: *const Windows_Globalization_Calendars_PersianCalendar, p0: i32, p1: i32, p2: i32, p3: i32) -> bool {
    let address = crate::resolve(0x5c2b0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*const Windows_Globalization_Calendars_PersianCalendar, i32, i32, i32, i32) -> bool = ::core::mem::transmute(address);
    f(this, p0, p1, p2, p3)
}

/// Accessor | PDB Internal | ABI __cdecl | ?IsValidEra@PersianCalendar@Calendars@Globalization@Windows@@UEBA_NH@Z
pub unsafe fn Windows_Globalization_Calendars_PersianCalendar_IsValidEra(this: *const Windows_Globalization_Calendars_PersianCalendar, p0: i32) -> bool {
    let address = crate::resolve(0x5c360);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*const Windows_Globalization_Calendars_PersianCalendar, i32) -> bool = ::core::mem::transmute(address);
    f(this, p0)
}

/// Accessor | PDB Internal | ABI __cdecl | ?IsValidMonth@PersianCalendar@Calendars@Globalization@Windows@@UEBA_NHHH@Z
pub unsafe fn Windows_Globalization_Calendars_PersianCalendar_IsValidMonth(this: *const Windows_Globalization_Calendars_PersianCalendar, p0: i32, p1: i32, p2: i32) -> bool {
    let address = crate::resolve(0x5c370);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*const Windows_Globalization_Calendars_PersianCalendar, i32, i32, i32) -> bool = ::core::mem::transmute(address);
    f(this, p0, p1, p2)
}

/// Accessor | PDB Internal | ABI __cdecl | ?IsValidYear@PersianCalendar@Calendars@Globalization@Windows@@UEBA_NHH@Z
pub unsafe fn Windows_Globalization_Calendars_PersianCalendar_IsValidYear(this: *const Windows_Globalization_Calendars_PersianCalendar, p0: i32, p1: i32) -> bool {
    let address = crate::resolve(0x5c400);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*const Windows_Globalization_Calendars_PersianCalendar, i32, i32) -> bool = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ?get_NumberOfDaysInThisMonth@PersianCalendar@Calendars@Globalization@Windows@@UEBAHXZ
pub unsafe fn Windows_Globalization_Calendars_PersianCalendar_get_NumberOfDaysInThisMonth(this: *const Windows_Globalization_Calendars_PersianCalendar) -> i32 {
    let address = crate::resolve(0x5c700);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*const Windows_Globalization_Calendars_PersianCalendar) -> i32 = ::core::mem::transmute(address);
    f(this)
}

/// Method | PDB Internal | ABI __cdecl | ?get_NumberOfMonthsInThisYear@PersianCalendar@Calendars@Globalization@Windows@@UEBAHXZ
pub unsafe fn Windows_Globalization_Calendars_PersianCalendar_get_NumberOfMonthsInThisYear(this: *const Windows_Globalization_Calendars_PersianCalendar) -> i32 {
    let address = crate::resolve(0x5c750);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*const Windows_Globalization_Calendars_PersianCalendar) -> i32 = ::core::mem::transmute(address);
    f(this)
}

/// Method | PDB Internal | ABI __cdecl | ?MonthFromOrdinalDay@PersianCalendar@Calendars@Globalization@Windows@@CAHH@Z
pub unsafe fn Windows_Globalization_Calendars_PersianCalendar_MonthFromOrdinalDay(p0: i32) -> i32 {
    let address = crate::resolve(0x5f368);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(i32) -> i32 = ::core::mem::transmute(address);
    f(p0)
}

/// Method | PDB Internal | ABI __cdecl | ?AddDays@YearMonthCalendar@Calendars@Globalization@Windows@@UEAAXH@Z
pub unsafe fn Windows_Globalization_Calendars_YearMonthCalendar_AddDays(this: *mut Windows_Globalization_Calendars_YearMonthCalendar, p0: i32) -> () {
    let address = crate::resolve(0x5f3c0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Windows_Globalization_Calendars_YearMonthCalendar, i32) -> () = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?AddEras@YearMonthCalendar@Calendars@Globalization@Windows@@UEAAXH@Z
pub unsafe fn Windows_Globalization_Calendars_YearMonthCalendar_AddEras(this: *mut Windows_Globalization_Calendars_YearMonthCalendar, p0: i32) -> () {
    let address = crate::resolve(0x5f420);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Windows_Globalization_Calendars_YearMonthCalendar, i32) -> () = ::core::mem::transmute(address);
    f(this, p0)
}

/// Accessor | PDB Internal | ABI __cdecl | ?IsValidEra@YearMonthCalendar@Calendars@Globalization@Windows@@MEBA_NH@Z
pub unsafe fn Windows_Globalization_Calendars_YearMonthCalendar_IsValidEra(this: *const Windows_Globalization_Calendars_YearMonthCalendar, p0: i32) -> bool {
    let address = crate::resolve(0x5f540);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*const Windows_Globalization_Calendars_YearMonthCalendar, i32) -> bool = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?get_LastDayInThisMonth@YearMonthCalendar@Calendars@Globalization@Windows@@UEBAHXZ
pub unsafe fn Windows_Globalization_Calendars_YearMonthCalendar_get_LastDayInThisMonth(this: *const Windows_Globalization_Calendars_YearMonthCalendar) -> i32 {
    let address = crate::resolve(0x5f550);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*const Windows_Globalization_Calendars_YearMonthCalendar) -> i32 = ::core::mem::transmute(address);
    f(this)
}

/// Method | PDB Internal | ABI __cdecl | ?get_LastEra@YearMonthCalendar@Calendars@Globalization@Windows@@UEBAHXZ
pub unsafe fn Windows_Globalization_Calendars_YearMonthCalendar_get_LastEra(this: *const Windows_Globalization_Calendars_YearMonthCalendar) -> i32 {
    let address = crate::resolve(0x5f5b0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*const Windows_Globalization_Calendars_YearMonthCalendar) -> i32 = ::core::mem::transmute(address);
    f(this)
}

/// Method | PDB Internal | ABI __cdecl | ?get_LastMonthInThisYear@YearMonthCalendar@Calendars@Globalization@Windows@@UEBAHXZ
pub unsafe fn Windows_Globalization_Calendars_YearMonthCalendar_get_LastMonthInThisYear(this: *const Windows_Globalization_Calendars_YearMonthCalendar) -> i32 {
    let address = crate::resolve(0x5f5f0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*const Windows_Globalization_Calendars_YearMonthCalendar) -> i32 = ::core::mem::transmute(address);
    f(this)
}

/// Method | PDB Internal | ABI __cdecl | ?get_LastYearInThisEra@YearMonthCalendar@Calendars@Globalization@Windows@@UEBAHXZ
pub unsafe fn Windows_Globalization_Calendars_YearMonthCalendar_get_LastYearInThisEra(this: *const Windows_Globalization_Calendars_YearMonthCalendar) -> i32 {
    let address = crate::resolve(0x5f650);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*const Windows_Globalization_Calendars_YearMonthCalendar) -> i32 = ::core::mem::transmute(address);
    f(this)
}

/// Method | PDB Internal | ABI __cdecl | ?put_Day@YearMonthCalendar@Calendars@Globalization@Windows@@UEAAXH@Z
pub unsafe fn Windows_Globalization_Calendars_YearMonthCalendar_put_Day(this: *mut Windows_Globalization_Calendars_YearMonthCalendar, p0: i32) -> () {
    let address = crate::resolve(0x5f6b0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Windows_Globalization_Calendars_YearMonthCalendar, i32) -> () = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?put_Era@YearMonthCalendar@Calendars@Globalization@Windows@@UEAAXH@Z
pub unsafe fn Windows_Globalization_Calendars_YearMonthCalendar_put_Era(this: *mut Windows_Globalization_Calendars_YearMonthCalendar, p0: i32) -> () {
    let address = crate::resolve(0x5f730);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Windows_Globalization_Calendars_YearMonthCalendar, i32) -> () = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?put_Month@YearMonthCalendar@Calendars@Globalization@Windows@@UEAAXH@Z
pub unsafe fn Windows_Globalization_Calendars_YearMonthCalendar_put_Month(this: *mut Windows_Globalization_Calendars_YearMonthCalendar, p0: i32) -> () {
    let address = crate::resolve(0x5f7a0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Windows_Globalization_Calendars_YearMonthCalendar, i32) -> () = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?put_Year@YearMonthCalendar@Calendars@Globalization@Windows@@UEAAXH@Z
pub unsafe fn Windows_Globalization_Calendars_YearMonthCalendar_put_Year(this: *mut Windows_Globalization_Calendars_YearMonthCalendar, p0: i32) -> () {
    let address = crate::resolve(0x5f830);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Windows_Globalization_Calendars_YearMonthCalendar, i32) -> () = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ??$DivideAndFloor@H@Calendars@Globalization@Windows@@YAHHH@Z
pub unsafe fn Windows_Globalization_Calendars_DivideAndFloor_int(this: *mut Windows_Globalization_Calendars, p0: i32, p1: i32) -> i32 {
    let address = crate::resolve(0x5f8ac);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Windows_Globalization_Calendars, i32, i32) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ??$PolynomialSum@PEBNN@CalendricalCalculations@Calendars@Globalization@Windows@@YANPEBN0N@Z
pub unsafe fn Windows_Globalization_Calendars_CalendricalCalculations_PolynomialSum_double_const____double(this: *mut Windows_Globalization_Calendars_CalendricalCalculations, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: f64) -> f64 {
    let address = crate::resolve(0x5f8e4);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Windows_Globalization_Calendars_CalendricalCalculations, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, f64) -> f64 = ::core::mem::transmute(address);
    f(this, p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ??$is_negative@N@@YA_NN@Z
pub unsafe fn is_negative_double(p0: f64) -> bool {
    let address = crate::resolve(0x5f980);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(f64) -> bool = ::core::mem::transmute(address);
    f(p0)
}

/// Method | PDB Internal | ABI __cdecl | ?CenturiesFrom1900@MomentInDynamicalTime@CalendricalCalculations@Calendars@Globalization@Windows@@CANH@Z
pub unsafe fn Windows_Globalization_Calendars_CalendricalCalculations_MomentInDynamicalTime_CenturiesFrom1900(p0: i32) -> f64 {
    let address = crate::resolve(0x5fa74);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(i32) -> f64 = ::core::mem::transmute(address);
    f(p0)
}

/// Method | PDB Internal | ABI __cdecl | ?DefaultEphemerisCorrection@MomentInDynamicalTime@CalendricalCalculations@Calendars@Globalization@Windows@@CANH@Z
pub unsafe fn Windows_Globalization_Calendars_CalendricalCalculations_MomentInDynamicalTime_DefaultEphemerisCorrection(p0: i32) -> f64 {
    let address = crate::resolve(0x5fb90);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(i32) -> f64 = ::core::mem::transmute(address);
    f(p0)
}

/// Method | PDB Internal | ABI __cdecl | ?EphemerisCorrection1620to1699@MomentInDynamicalTime@CalendricalCalculations@Calendars@Globalization@Windows@@CANH@Z
pub unsafe fn Windows_Globalization_Calendars_CalendricalCalculations_MomentInDynamicalTime_EphemerisCorrection1620to1699(p0: i32) -> f64 {
    let address = crate::resolve(0x5fc10);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(i32) -> f64 = ::core::mem::transmute(address);
    f(p0)
}

/// Method | PDB Internal | ABI __cdecl | ?EphemerisCorrection1700to1799@MomentInDynamicalTime@CalendricalCalculations@Calendars@Globalization@Windows@@CANH@Z
pub unsafe fn Windows_Globalization_Calendars_CalendricalCalculations_MomentInDynamicalTime_EphemerisCorrection1700to1799(p0: i32) -> f64 {
    let address = crate::resolve(0x5fc80);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(i32) -> f64 = ::core::mem::transmute(address);
    f(p0)
}

/// Method | PDB Internal | ABI __cdecl | ?EphemerisCorrection1800to1899@MomentInDynamicalTime@CalendricalCalculations@Calendars@Globalization@Windows@@CANH@Z
pub unsafe fn Windows_Globalization_Calendars_CalendricalCalculations_MomentInDynamicalTime_EphemerisCorrection1800to1899(p0: i32) -> f64 {
    let address = crate::resolve(0x5fcf0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(i32) -> f64 = ::core::mem::transmute(address);
    f(p0)
}

/// Method | PDB Internal | ABI __cdecl | ?EphemerisCorrection1900to1987@MomentInDynamicalTime@CalendricalCalculations@Calendars@Globalization@Windows@@CANH@Z
pub unsafe fn Windows_Globalization_Calendars_CalendricalCalculations_MomentInDynamicalTime_EphemerisCorrection1900to1987(p0: i32) -> f64 {
    let address = crate::resolve(0x5fd90);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(i32) -> f64 = ::core::mem::transmute(address);
    f(p0)
}

/// Method | PDB Internal | ABI __cdecl | ?EphemerisCorrection1988to2019@MomentInDynamicalTime@CalendricalCalculations@Calendars@Globalization@Windows@@CANH@Z
pub unsafe fn Windows_Globalization_Calendars_CalendricalCalculations_MomentInDynamicalTime_EphemerisCorrection1988to2019(p0: i32) -> f64 {
    let address = crate::resolve(0x5fe10);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(i32) -> f64 = ::core::mem::transmute(address);
    f(p0)
}

/// Method | PDB Internal | ABI __cdecl | ?EphemerisCorrection@MomentInDynamicalTime@CalendricalCalculations@Calendars@Globalization@Windows@@CANN@Z
pub unsafe fn Windows_Globalization_Calendars_CalendricalCalculations_MomentInDynamicalTime_EphemerisCorrection(p0: f64) -> f64 {
    let address = crate::resolve(0x5fe30);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(f64) -> f64 = ::core::mem::transmute(address);
    f(p0)
}

/// Method | PDB Internal | ABI __cdecl | ?EquationOfTime@MomentInApparentTime@CalendricalCalculations@Calendars@Globalization@Windows@@CANN@Z
pub unsafe fn Windows_Globalization_Calendars_CalendricalCalculations_MomentInApparentTime_EquationOfTime(p0: f64) -> f64 {
    let address = crate::resolve(0x5ff20);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(f64) -> f64 = ::core::mem::transmute(address);
    f(p0)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetGregorianYear@MomentInDynamicalTime@CalendricalCalculations@Calendars@Globalization@Windows@@CAHN@Z
pub unsafe fn Windows_Globalization_Calendars_CalendricalCalculations_MomentInDynamicalTime_GetGregorianYear(p0: f64) -> i32 {
    let address = crate::resolve(0x602dc);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(f64) -> i32 = ::core::mem::transmute(address);
    f(p0)
}

/// Method | PDB Internal | ABI __cdecl | ?JulianCenturies@CalendricalCalculations@Calendars@Globalization@Windows@@YANN@Z
pub unsafe fn Windows_Globalization_Calendars_CalendricalCalculations_JulianCenturies(this: *mut Windows_Globalization_Calendars_CalendricalCalculations, p0: f64) -> f64 {
    let address = crate::resolve(0x603e4);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Windows_Globalization_Calendars_CalendricalCalculations, f64) -> f64 = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?NormalizeLongitude@Longitude@CalendricalCalculations@Calendars@Globalization@Windows@@CANN@Z
pub unsafe fn Windows_Globalization_Calendars_CalendricalCalculations_Longitude_NormalizeLongitude(p0: f64) -> f64 {
    let address = crate::resolve(0x6047c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(f64) -> f64 = ::core::mem::transmute(address);
    f(p0)
}

/// Method | PDB Internal | ABI __cdecl | ?Nutation@SolarLongitude@CalendricalCalculations@Calendars@Globalization@Windows@@CANN@Z
pub unsafe fn Windows_Globalization_Calendars_CalendricalCalculations_SolarLongitude_Nutation(p0: f64) -> f64 {
    let address = crate::resolve(0x604c8);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(f64) -> f64 = ::core::mem::transmute(address);
    f(p0)
}

/// Method | PDB Internal | ABI __cdecl | ?SumLongSequenceOfPeriodicTerms@SolarLongitude@CalendricalCalculations@Calendars@Globalization@Windows@@CANN@Z
pub unsafe fn Windows_Globalization_Calendars_CalendricalCalculations_SolarLongitude_SumLongSequenceOfPeriodicTerms(p0: f64) -> f64 {
    let address = crate::resolve(0x60640);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(f64) -> f64 = ::core::mem::transmute(address);
    f(p0)
}

/// Accessor | PDB Internal | ABI __cdecl | ?IsGregorianLeapYear@GregorianCalendar@Calendars@Globalization@Windows@@CA_NH@Z
pub unsafe fn Windows_Globalization_Calendars_GregorianCalendar_IsGregorianLeapYear(p0: i32) -> bool {
    let address = crate::resolve(0x60fc0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(i32) -> bool = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ERROR_HR_FROM_WIN32@@YAJK@Z
pub unsafe fn ERROR_HR_FROM_WIN32(p0: u32) -> i32 {
    let address = crate::resolve(0x68584);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(u32) -> i32 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?WerpGetRecoveryInfoForSelf@@YAJPEAPEAU_WER_RECOVERY_INFO@@@Z
pub unsafe fn WerpGetRecoveryInfoForSelf(p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x68624);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?WerpIsProtectedProcess@@YAHPEAX@Z
pub unsafe fn WerpIsProtectedProcess(p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x68730);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?WerpPathTail@@YAPEBGPEBG@Z
pub unsafe fn WerpPathTail(p0: *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x687b4);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?WerpReadPeb32FromProcess@@YAJPEAX0KK@Z
pub unsafe fn WerpReadPeb32FromProcess(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: u32, p3: u32) -> i32 {
    let address = crate::resolve(0x68814);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32, u32) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3)
}

/// CFunc | PDB Internal | ABI __cdecl | ?WerpInitiateRecovery@@YAJPEAU_WER_RECOVERY_INFO@@@Z
pub unsafe fn WerpInitiateRecovery(p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x69a20);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetCrashVerticalPaths@@YAJPEAX0PEAGK1K1K@Z
pub unsafe fn GetCrashVerticalPaths(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void, p3: u32, p4: *mut ::core::ffi::c_void, p5: u32, p6: *mut ::core::ffi::c_void, p7: u32) -> i32 {
    let address = crate::resolve(0x69b7c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32, *mut ::core::ffi::c_void, u32, *mut ::core::ffi::c_void, u32) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4, p5, p6, p7)
}

/// CFunc | PDB Internal | ABI __cdecl | ?StartCrashVertical@@YAJPEAXPEAPEAXK1@Z
pub unsafe fn StartCrashVertical(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: u32, p3: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x69d54);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3)
}

/// CFunc | PDB Internal | ABI __cdecl | ?WerpBuildCreateProcessAttributeList@@YAJPEAPEAU_PROC_THREAD_ATTRIBUTE_LIST@@PEAPEAXPEAK1K2@Z
pub unsafe fn WerpBuildCreateProcessAttributeList(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void, p3: *mut ::core::ffi::c_void, p4: u32, p5: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x6a08c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4, p5)
}

/// CFunc | PDB Internal | ABI __cdecl | ?WerpGetLastError@@YAKXZ
pub unsafe fn WerpGetLastError() -> u32 {
    let address = crate::resolve(0x6a354);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn() -> u32 = ::core::mem::transmute(address);
    f()
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetModuleVersionFromFileNameNoLock@CMessageMapper@FSPErrorMessages@@AEAAJPEBGPEAK1@Z
pub unsafe fn FSPErrorMessages_CMessageMapper_GetModuleVersionFromFileNameNoLock(this: *mut FSPErrorMessages_CMessageMapper, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x6a488);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut FSPErrorMessages_CMessageMapper, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?HashStringToDwordCaseInsensitive@@YAKPEBG@Z
pub unsafe fn HashStringToDwordCaseInsensitive(p0: *mut ::core::ffi::c_void) -> u32 {
    let address = crate::resolve(0x6a5c8);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> u32 = ::core::mem::transmute(address);
    f(p0)
}

/// Method | PDB Internal | ABI __cdecl | ?PopulateModuleInformation@CMessageMapper@FSPErrorMessages@@AEAAJPEBGKPEAUtagWerpMessageId@@@Z
pub unsafe fn FSPErrorMessages_CMessageMapper_PopulateModuleInformation(this: *mut FSPErrorMessages_CMessageMapper, p0: *mut ::core::ffi::c_void, p1: u32, p2: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x6a630);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut FSPErrorMessages_CMessageMapper, *mut ::core::ffi::c_void, u32, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2)
}

/// Method | PDB Internal | ABI __cdecl | ?ReportMessage@CMessageMapper@FSPErrorMessages@@AEAAJPEAUtagWerpMessageId@@KPEBG@Z
pub unsafe fn FSPErrorMessages_CMessageMapper_ReportMessage(this: *mut FSPErrorMessages_CMessageMapper, p0: *mut ::core::ffi::c_void, p1: u32, p2: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x6a780);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut FSPErrorMessages_CMessageMapper, *mut ::core::ffi::c_void, u32, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2)
}

/// Method | PDB Internal | ABI __cdecl | ?ReportMessageFromStringId@CMessageMapper@FSPErrorMessages@@AEAAJPEAUHINSTANCE__@@IK@Z
pub unsafe fn FSPErrorMessages_CMessageMapper_ReportMessageFromStringId(this: *mut FSPErrorMessages_CMessageMapper, p0: *mut ::core::ffi::c_void, p1: u32, p2: u32) -> i32 {
    let address = crate::resolve(0x6a818);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut FSPErrorMessages_CMessageMapper, *mut ::core::ffi::c_void, u32, u32) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2)
}

/// Method | PDB Internal | ABI __cdecl | ?ReportMessageFromText@CMessageMapper@FSPErrorMessages@@AEAAJPEBGK@Z
pub unsafe fn FSPErrorMessages_CMessageMapper_ReportMessageFromText(this: *mut FSPErrorMessages_CMessageMapper, p0: *mut ::core::ffi::c_void, p1: u32) -> i32 {
    let address = crate::resolve(0x6a8a8);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut FSPErrorMessages_CMessageMapper, *mut ::core::ffi::c_void, u32) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ?ReportMessageText@CMessageMapper@FSPErrorMessages@@AEAAJPEBGK@Z
pub unsafe fn FSPErrorMessages_CMessageMapper_ReportMessageText(this: *mut FSPErrorMessages_CMessageMapper, p0: *mut ::core::ffi::c_void, p1: u32) -> i32 {
    let address = crate::resolve(0x6aa2c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut FSPErrorMessages_CMessageMapper, *mut ::core::ffi::c_void, u32) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ?CheckTokenMembership@CConfig@FSPErrorMessages@@AEAAHPEAX0PEAH@Z
pub unsafe fn FSPErrorMessages_CConfig_CheckTokenMembership(this: *mut FSPErrorMessages_CConfig, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x6ab3c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut FSPErrorMessages_CConfig, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetAppName@CConfig@FSPErrorMessages@@QEAAXPEAG@Z
pub unsafe fn FSPErrorMessages_CConfig_GetAppName(this: *mut FSPErrorMessages_CConfig, p0: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x6ad38);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut FSPErrorMessages_CConfig, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(this, p0)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetHeapSize@CConfig@FSPErrorMessages@@QEAAKXZ
pub unsafe fn FSPErrorMessages_CConfig_GetHeapSize(this: *mut FSPErrorMessages_CConfig) -> u32 {
    let address = crate::resolve(0x6ada8);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut FSPErrorMessages_CConfig) -> u32 = ::core::mem::transmute(address);
    f(this)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetHeapSizeFromKey@CConfig@FSPErrorMessages@@AEAAKPEAX@Z
pub unsafe fn FSPErrorMessages_CConfig_GetHeapSizeFromKey(this: *mut FSPErrorMessages_CConfig, p0: *mut ::core::ffi::c_void) -> u32 {
    let address = crate::resolve(0x6adf0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut FSPErrorMessages_CConfig, *mut ::core::ffi::c_void) -> u32 = ::core::mem::transmute(address);
    f(this, p0)
}

/// Accessor | PDB Internal | ABI __cdecl | ?IsInteractiveUser@CConfig@FSPErrorMessages@@AEAAHXZ
pub unsafe fn FSPErrorMessages_CConfig_IsInteractiveUser(this: *mut FSPErrorMessages_CConfig) -> i32 {
    let address = crate::resolve(0x6ae40);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut FSPErrorMessages_CConfig) -> i32 = ::core::mem::transmute(address);
    f(this)
}

/// Accessor | PDB Internal | ABI __cdecl | ?IsRestrictedProcess@CConfig@FSPErrorMessages@@AEAAHXZ
pub unsafe fn FSPErrorMessages_CConfig_IsRestrictedProcess(this: *mut FSPErrorMessages_CConfig) -> i32 {
    let address = crate::resolve(0x6aefc);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut FSPErrorMessages_CConfig) -> i32 = ::core::mem::transmute(address);
    f(this)
}

/// Accessor | PDB Internal | ABI __cdecl | ?IsSetupInProgress@CConfig@FSPErrorMessages@@AEAAHXZ
pub unsafe fn FSPErrorMessages_CConfig_IsSetupInProgress(this: *mut FSPErrorMessages_CConfig) -> i32 {
    let address = crate::resolve(0x6af80);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut FSPErrorMessages_CConfig) -> i32 = ::core::mem::transmute(address);
    f(this)
}

/// Accessor | PDB Internal | ABI __cdecl | ?IsTracedProcess@CConfig@FSPErrorMessages@@AEAAHXZ
pub unsafe fn FSPErrorMessages_CConfig_IsTracedProcess(this: *mut FSPErrorMessages_CConfig) -> i32 {
    let address = crate::resolve(0x6b02c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut FSPErrorMessages_CConfig) -> i32 = ::core::mem::transmute(address);
    f(this)
}

/// Accessor | PDB Internal | ABI __cdecl | ?IsTracingEnabled@CConfig@FSPErrorMessages@@QEAAHXZ
pub unsafe fn FSPErrorMessages_CConfig_IsTracingEnabled(this: *mut FSPErrorMessages_CConfig) -> i32 {
    let address = crate::resolve(0x6b0b0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut FSPErrorMessages_CConfig) -> i32 = ::core::mem::transmute(address);
    f(this)
}

/// Method | PDB Internal | ABI __cdecl | ?Insert@CMessageTagCache@FSPErrorMessages@@QEAAJPEAUMessageTag@2@PEBGPEAPEAX@Z
pub unsafe fn FSPErrorMessages_CMessageTagCache_Insert(this: *mut FSPErrorMessages_CMessageTagCache, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x6b224);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut FSPErrorMessages_CMessageTagCache, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2)
}

/// Method | PDB Internal | ABI __cdecl | ?InsertNode@CMessageTagCache@FSPErrorMessages@@AEAAXKPEAUNode@12@@Z
pub unsafe fn FSPErrorMessages_CMessageTagCache_InsertNode(this: *mut FSPErrorMessages_CMessageTagCache, p0: u32, p1: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x6b434);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut FSPErrorMessages_CMessageTagCache, u32, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ?Lookup@CMessageTagCache@FSPErrorMessages@@QEAAHPEBGPEAPEAX@Z
pub unsafe fn FSPErrorMessages_CMessageTagCache_Lookup(this: *mut FSPErrorMessages_CMessageTagCache, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x6b498);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut FSPErrorMessages_CMessageTagCache, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ?LookupNodeByMessageTag@CMessageTagCache@FSPErrorMessages@@AEAAPEAUNode@12@KPEAUMessageTag@2@@Z
pub unsafe fn FSPErrorMessages_CMessageTagCache_LookupNodeByMessageTag(this: *mut FSPErrorMessages_CMessageTagCache, p0: u32, p1: *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x6b57c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut FSPErrorMessages_CMessageTagCache, u32, *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ?LookupTag@CMessageTagCache@FSPErrorMessages@@QEAAHPEBGPEAUMessageTag@2@@Z
pub unsafe fn FSPErrorMessages_CMessageTagCache_LookupTag(this: *mut FSPErrorMessages_CMessageTagCache, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x6b60c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut FSPErrorMessages_CMessageTagCache, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ?ReclaimMemory@CMessageTagCache@FSPErrorMessages@@AEAAHXZ
pub unsafe fn FSPErrorMessages_CMessageTagCache_ReclaimMemory(this: *mut FSPErrorMessages_CMessageTagCache) -> i32 {
    let address = crate::resolve(0x6b71c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut FSPErrorMessages_CMessageTagCache) -> i32 = ::core::mem::transmute(address);
    f(this)
}

/// Method | PDB Internal | ABI __cdecl | ?Construct@CMessageHashVectorBuilder@FSPErrorMessages@@QEAAHPEBGKPEAVCMessageHashVector@2@@Z
pub unsafe fn FSPErrorMessages_CMessageHashVectorBuilder_Construct(this: *mut FSPErrorMessages_CMessageHashVectorBuilder, p0: *mut ::core::ffi::c_void, p1: u32, p2: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x6b844);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut FSPErrorMessages_CMessageHashVectorBuilder, *mut ::core::ffi::c_void, u32, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetCombinedIndexHash@CMessageHashVectorBuilder@FSPErrorMessages@@QEAAKPEBG@Z
pub unsafe fn FSPErrorMessages_CMessageHashVectorBuilder_GetCombinedIndexHash(this: *mut FSPErrorMessages_CMessageHashVectorBuilder, p0: *mut ::core::ffi::c_void) -> u32 {
    let address = crate::resolve(0x6b944);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut FSPErrorMessages_CMessageHashVectorBuilder, *mut ::core::ffi::c_void) -> u32 = ::core::mem::transmute(address);
    f(this, p0)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetEndIndexHash@CMessageHashVectorBuilder@FSPErrorMessages@@QEAAKPEBG@Z
pub unsafe fn FSPErrorMessages_CMessageHashVectorBuilder_GetEndIndexHash(this: *mut FSPErrorMessages_CMessageHashVectorBuilder, p0: *mut ::core::ffi::c_void) -> u32 {
    let address = crate::resolve(0x6b974);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut FSPErrorMessages_CMessageHashVectorBuilder, *mut ::core::ffi::c_void) -> u32 = ::core::mem::transmute(address);
    f(this, p0)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetFormatStringLength@CMessageHashVectorBuilder@FSPErrorMessages@@AEAAIPEBG@Z
pub unsafe fn FSPErrorMessages_CMessageHashVectorBuilder_GetFormatStringLength(this: *mut FSPErrorMessages_CMessageHashVectorBuilder, p0: *mut ::core::ffi::c_void) -> u32 {
    let address = crate::resolve(0x6b9ec);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut FSPErrorMessages_CMessageHashVectorBuilder, *mut ::core::ffi::c_void) -> u32 = ::core::mem::transmute(address);
    f(this, p0)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetPrintfFormatStringLength@CMessageHashVectorBuilder@FSPErrorMessages@@AEAAIPEBG@Z
pub unsafe fn FSPErrorMessages_CMessageHashVectorBuilder_GetPrintfFormatStringLength(this: *mut FSPErrorMessages_CMessageHashVectorBuilder, p0: *mut ::core::ffi::c_void) -> u32 {
    let address = crate::resolve(0x6bae4);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut FSPErrorMessages_CMessageHashVectorBuilder, *mut ::core::ffi::c_void) -> u32 = ::core::mem::transmute(address);
    f(this, p0)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetStartIndexHash@CMessageHashVectorBuilder@FSPErrorMessages@@QEAAKPEBG@Z
pub unsafe fn FSPErrorMessages_CMessageHashVectorBuilder_GetStartIndexHash(this: *mut FSPErrorMessages_CMessageHashVectorBuilder, p0: *mut ::core::ffi::c_void) -> u32 {
    let address = crate::resolve(0x6bc64);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut FSPErrorMessages_CMessageHashVectorBuilder, *mut ::core::ffi::c_void) -> u32 = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?HashStringToDword@FSPErrorMessages@@YAKPEBGI@Z
pub unsafe fn FSPErrorMessages_HashStringToDword(this: *mut FSPErrorMessages, p0: *mut ::core::ffi::c_void, p1: u32) -> u32 {
    let address = crate::resolve(0x6bcbc);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut FSPErrorMessages, *mut ::core::ffi::c_void, u32) -> u32 = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ?Match@CMessageHashVector@FSPErrorMessages@@QEBAHPEBG@Z
pub unsafe fn FSPErrorMessages_CMessageHashVector_Match(this: *const FSPErrorMessages_CMessageHashVector, p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x6bd2c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*const FSPErrorMessages_CMessageHashVector, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?NormalizeString@CMessageHashVectorBuilder@FSPErrorMessages@@QEAAKPEBGPEAGK@Z
pub unsafe fn FSPErrorMessages_CMessageHashVectorBuilder_NormalizeString(this: *mut FSPErrorMessages_CMessageHashVectorBuilder, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: u32) -> u32 {
    let address = crate::resolve(0x6be2c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut FSPErrorMessages_CMessageHashVectorBuilder, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32) -> u32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2)
}

/// Method | PDB Internal | ABI __cdecl | ?Deintern@CResourceModuleInfoTable@FSPErrorMessages@@QEAAJPEBG@Z
pub unsafe fn FSPErrorMessages_CResourceModuleInfoTable_Deintern(this: *mut FSPErrorMessages_CResourceModuleInfoTable, p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x6bf7c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut FSPErrorMessages_CResourceModuleInfoTable, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?Intern@CResourceModuleInfoTable@FSPErrorMessages@@QEAAJPEBGPEAPEBG@Z
pub unsafe fn FSPErrorMessages_CResourceModuleInfoTable_Intern(this: *mut FSPErrorMessages_CResourceModuleInfoTable, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x6bffc);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut FSPErrorMessages_CResourceModuleInfoTable, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ?Lookup@CResourceModuleInfoTable@FSPErrorMessages@@AEAAPEAUBucket@12@PEBGPEAIPEAPEAU312@@Z
pub unsafe fn FSPErrorMessages_CResourceModuleInfoTable_Lookup(this: *mut FSPErrorMessages_CResourceModuleInfoTable, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x6c124);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut FSPErrorMessages_CResourceModuleInfoTable, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(this, p0, p1, p2)
}

