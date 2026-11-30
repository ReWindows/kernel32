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
    let address = crate::resolve(0x93b8);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?WerpHeapCreate@@YAJPEAU_WER_HEAP_MAIN_HEADER@@@Z
pub unsafe fn WerpHeapCreate(p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x9b44);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?_FindFileByPath@@YAJPEBGPEAPEAU_WER_GATHER@@1@Z
pub unsafe fn FindFileByPath(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0xc4bc);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?_DeleteElement@@YAJPEAU_WER_PEB_HEADER_BLOCK@@PEAU_WER_GATHER@@1@Z
pub unsafe fn DeleteElement(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0xc8f0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?WerpHeapFree@@YAHPEAU_WER_HEAP_MAIN_HEADER@@PEAX@Z
pub unsafe fn WerpHeapFree(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0xc964);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?WerpAddGatherToPEB@@YAJPEAU_WER_GATHER@@@Z
pub unsafe fn WerpAddGatherToPEB(p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0xcba4);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?WerpInitPEBStore@@YAJXZ
pub unsafe fn WerpInitPEBStore() -> i32 {
    let address = crate::resolve(0xcc6c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn() -> i32 = ::core::mem::transmute(address);
    f()
}

/// CFunc | PDB Internal | ABI __cdecl | ?_FindMemBlockByAddress@@YAJPEAXPEAPEAU_WER_GATHER@@1@Z
pub unsafe fn FindMemBlockByAddress(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0xce6c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?WerpGetHeapHandle@@YAPEAU_WER_HEAP_MAIN_HEADER@@XZ
pub unsafe fn WerpGetHeapHandle() -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0xcf3c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn() -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f()
}

/// CFunc | PDB Internal | ABI __cdecl | ?WerpValidateHeapSignature@@YAJPEAU_WER_HEAP_MAIN_HEADER@@@Z
pub unsafe fn WerpValidateHeapSignature(p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0xcfe4);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?WerpCheckOkToRegister@@YAHXZ
pub unsafe fn WerpCheckOkToRegister() -> i32 {
    let address = crate::resolve(0xd03c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn() -> i32 = ::core::mem::transmute(address);
    f()
}

/// CFunc | PDB Internal | ABI __cdecl | ?WerpAcquirePebLock@@YAJXZ
pub unsafe fn WerpAcquirePebLock() -> i32 {
    let address = crate::resolve(0xd0d0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn() -> i32 = ::core::mem::transmute(address);
    f()
}

/// CFunc | PDB Internal | ABI __cdecl | ?WerpCurrentPeb@@YAPEAU_PEB@@XZ
pub unsafe fn WerpCurrentPeb() -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0xd12c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn() -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f()
}

/// CFunc | PDB Internal | ABI __cdecl | ?WerpValidatePebHeader@@YAJPEAU_WER_PEB_HEADER_BLOCK@@@Z
pub unsafe fn WerpValidatePebHeader(p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0xd174);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?WerpHeapUnLock@@YAHPEAU_WER_HEAP_MAIN_HEADER@@@Z
pub unsafe fn WerpHeapUnLock(p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0xe160);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?WerpHeapLock@@YAHPEAU_WER_HEAP_MAIN_HEADER@@@Z
pub unsafe fn WerpHeapLock(p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0xe184);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetDisabledValueFromKey@CConfig@FSPErrorMessages@@AEAAHPEAX@Z
pub unsafe fn FSPErrorMessages_CConfig_GetDisabledValueFromKey(this: *mut FSPErrorMessages_CConfig, p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x13364);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut FSPErrorMessages_CConfig, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?OpenPerUserKey@CConfig@FSPErrorMessages@@AEAAHXZ
pub unsafe fn FSPErrorMessages_CConfig_OpenPerUserKey(this: *mut FSPErrorMessages_CConfig) -> i32 {
    let address = crate::resolve(0x133a0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut FSPErrorMessages_CConfig) -> i32 = ::core::mem::transmute(address);
    f(this)
}

/// Method | PDB Internal | ABI __cdecl | ?OpenMachineKey@CConfig@FSPErrorMessages@@AEAAHXZ
pub unsafe fn FSPErrorMessages_CConfig_OpenMachineKey(this: *mut FSPErrorMessages_CConfig) -> i32 {
    let address = crate::resolve(0x13528);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut FSPErrorMessages_CConfig) -> i32 = ::core::mem::transmute(address);
    f(this)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetCurrentUserSID@CConfig@FSPErrorMessages@@AEAAHPEAU_UNICODE_STRING@@@Z
pub unsafe fn FSPErrorMessages_CConfig_GetCurrentUserSID(this: *mut FSPErrorMessages_CConfig, p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x135a4);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut FSPErrorMessages_CConfig, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0)
}

/// Dtor | PDB Internal | ABI __cdecl | ??1CConfig@FSPErrorMessages@@QEAA@XZ
pub unsafe fn FSPErrorMessages_CConfig_CConfig(this: *mut FSPErrorMessages_CConfig) -> () {
    let address = crate::resolve(0x136a8);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut FSPErrorMessages_CConfig) -> () = ::core::mem::transmute(address);
    f(this)
}

/// Accessor | PDB Internal | ABI __cdecl | ?IsDisabled@CConfig@FSPErrorMessages@@QEAAHXZ
pub unsafe fn FSPErrorMessages_CConfig_IsDisabled(this: *mut FSPErrorMessages_CConfig) -> i32 {
    let address = crate::resolve(0x136e0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut FSPErrorMessages_CConfig) -> i32 = ::core::mem::transmute(address);
    f(this)
}

/// Method | PDB Internal | ABI __cdecl | ?ReadDwordFromRegistry@FSPErrorMessages@@YAJPEAXPEBGPEAK@Z
pub unsafe fn FSPErrorMessages_ReadDwordFromRegistry(this: *mut FSPErrorMessages, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x13794);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut FSPErrorMessages, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetModuleFileNameFromHandleNoLock@CMessageMapper@FSPErrorMessages@@AEAAJPEAUHINSTANCE__@@PEAGK@Z
pub unsafe fn FSPErrorMessages_CMessageMapper_GetModuleFileNameFromHandleNoLock(this: *mut FSPErrorMessages_CMessageMapper, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: u32) -> i32 {
    let address = crate::resolve(0x13eb4);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut FSPErrorMessages_CMessageMapper, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2)
}

/// Method | PDB Internal | ABI __cdecl | ?LazyInitialize@CMessageMapper@FSPErrorMessages@@AEAAJXZ
pub unsafe fn FSPErrorMessages_CMessageMapper_LazyInitialize(this: *mut FSPErrorMessages_CMessageMapper) -> i32 {
    let address = crate::resolve(0x13fd0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut FSPErrorMessages_CMessageMapper) -> i32 = ::core::mem::transmute(address);
    f(this)
}

/// Method | PDB Internal | ABI __cdecl | ?Reset@CMessageMapper@FSPErrorMessages@@QEAAXXZ
pub unsafe fn FSPErrorMessages_CMessageMapper_Reset(this: *mut FSPErrorMessages_CMessageMapper) -> () {
    let address = crate::resolve(0x140c8);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut FSPErrorMessages_CMessageMapper) -> () = ::core::mem::transmute(address);
    f(this)
}

/// Method | PDB Internal | ABI __cdecl | ?NotifyLoadStringResource@CMessageMapper@FSPErrorMessages@@QEAAJPEAUHINSTANCE__@@IPEBGKPEAPEAX@Z
pub unsafe fn FSPErrorMessages_CMessageMapper_NotifyLoadStringResource(this: *mut FSPErrorMessages_CMessageMapper, p0: *mut ::core::ffi::c_void, p1: u32, p2: *mut ::core::ffi::c_void, p3: u32, p4: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x14100);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut FSPErrorMessages_CMessageMapper, *mut ::core::ffi::c_void, u32, *mut ::core::ffi::c_void, u32, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2, p3, p4)
}

/// Method | PDB Internal | ABI __cdecl | ?Init@COMPAT_CACHE_AUTO_EXE@@QEAAJPEBGPEAX@Z
pub unsafe fn COMPAT_CACHE_AUTO_EXE_Init(this: *mut COMPAT_CACHE_AUTO_EXE, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x19e60);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut COMPAT_CACHE_AUTO_EXE, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?WerpGetHeaderFromProcess@@YAJPEAXPEAU_WER_PEB_HEADER_BLOCK@@@Z
pub unsafe fn WerpGetHeaderFromProcess(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x1ff9c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?WerpReadPebFromProcess@@YAJPEAX0KK@Z
pub unsafe fn WerpReadPebFromProcess(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: u32, p3: u32) -> i32 {
    let address = crate::resolve(0x200bc);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32, u32) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3)
}

/// Method | PDB Internal | ABI __cdecl | ?NotifyUseStringResource@CMessageMapper@FSPErrorMessages@@QEAAJPEAUtagWerStringResourceData@@@Z
pub unsafe fn FSPErrorMessages_CMessageMapper_NotifyUseStringResource(this: *mut FSPErrorMessages_CMessageMapper, p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x25264);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut FSPErrorMessages_CMessageMapper, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?get_NumberOfYearsInThisEra@PersianCalendar@Calendars@Globalization@Windows@@UEBAHXZ
pub unsafe fn Windows_Globalization_Calendars_PersianCalendar_get_NumberOfYearsInThisEra(this: *const Windows_Globalization_Calendars_PersianCalendar) -> i32 {
    let address = crate::resolve(0x27300);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*const Windows_Globalization_Calendars_PersianCalendar) -> i32 = ::core::mem::transmute(address);
    f(this)
}

/// Accessor | PDB Internal | ABI __cdecl | ?IsLeapYear@YearMonthCalendar@Calendars@Globalization@Windows@@MEBA_NH@Z
pub unsafe fn Windows_Globalization_Calendars_YearMonthCalendar_IsLeapYear(this: *const Windows_Globalization_Calendars_YearMonthCalendar, p0: i32) -> bool {
    let address = crate::resolve(0x27310);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*const Windows_Globalization_Calendars_YearMonthCalendar, i32) -> bool = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?get_Day@YearMonthCalendar@Calendars@Globalization@Windows@@UEBAHXZ
pub unsafe fn Windows_Globalization_Calendars_YearMonthCalendar_get_Day(this: *const Windows_Globalization_Calendars_YearMonthCalendar) -> i32 {
    let address = crate::resolve(0x27320);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*const Windows_Globalization_Calendars_YearMonthCalendar) -> i32 = ::core::mem::transmute(address);
    f(this)
}

/// Method | PDB Internal | ABI __cdecl | ?get_Era@YearMonthCalendar@Calendars@Globalization@Windows@@UEBAHXZ
pub unsafe fn Windows_Globalization_Calendars_YearMonthCalendar_get_Era(this: *const Windows_Globalization_Calendars_YearMonthCalendar) -> i32 {
    let address = crate::resolve(0x27330);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*const Windows_Globalization_Calendars_YearMonthCalendar) -> i32 = ::core::mem::transmute(address);
    f(this)
}

/// Method | PDB Internal | ABI __cdecl | ?get_Month@YearMonthCalendar@Calendars@Globalization@Windows@@UEBAHXZ
pub unsafe fn Windows_Globalization_Calendars_YearMonthCalendar_get_Month(this: *const Windows_Globalization_Calendars_YearMonthCalendar) -> i32 {
    let address = crate::resolve(0x27340);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*const Windows_Globalization_Calendars_YearMonthCalendar) -> i32 = ::core::mem::transmute(address);
    f(this)
}

/// Method | PDB Internal | ABI __cdecl | ?get_Year@YearMonthCalendar@Calendars@Globalization@Windows@@UEBAHXZ
pub unsafe fn Windows_Globalization_Calendars_YearMonthCalendar_get_Year(this: *const Windows_Globalization_Calendars_YearMonthCalendar) -> i32 {
    let address = crate::resolve(0x27350);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*const Windows_Globalization_Calendars_YearMonthCalendar) -> i32 = ::core::mem::transmute(address);
    f(this)
}

/// CFunc | PDB Internal | ABI __cdecl | ??$PEWriteResource@U_IMAGE_NT_HEADERS64@@@@YAJHHKPEAU_UPDATEDATA@@PEAU_IMAGE_NT_HEADERS64@@@Z
pub unsafe fn PEWriteResource_struct__IMAGE_NT_HEADERS64(p0: i32, p1: i32, p2: u32, p3: *mut ::core::ffi::c_void, p4: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x4ef38);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(i32, i32, u32, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4)
}

/// CFunc | PDB Internal | ABI __cdecl | ??$PEWriteResource@U_IMAGE_NT_HEADERS@@@@YAJHHKPEAU_UPDATEDATA@@PEAU_IMAGE_NT_HEADERS@@@Z
pub unsafe fn PEWriteResource_struct__IMAGE_NT_HEADERS(p0: i32, p1: i32, p2: u32, p3: *mut ::core::ffi::c_void, p4: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x506e8);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(i32, i32, u32, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4)
}

/// CFunc | PDB Internal | ABI __cdecl | ??$PatchDebug@U_IMAGE_NT_HEADERS64@@@@YAJHHPEAU_IMAGE_SECTION_HEADER@@000PEAU_IMAGE_NT_HEADERS64@@1KPEAK@Z
pub unsafe fn PatchDebug_struct__IMAGE_NT_HEADERS64(p0: i32, p1: i32, p2: *mut ::core::ffi::c_void, p3: *mut ::core::ffi::c_void, p4: *mut ::core::ffi::c_void, p5: *mut ::core::ffi::c_void, p6: *mut ::core::ffi::c_void, p7: *mut ::core::ffi::c_void, p8: u32, p9: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x51ebc);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(i32, i32, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9)
}

/// CFunc | PDB Internal | ABI __cdecl | ??$PatchDebug@U_IMAGE_NT_HEADERS@@@@YAJHHPEAU_IMAGE_SECTION_HEADER@@000PEAU_IMAGE_NT_HEADERS@@1KPEAK@Z
pub unsafe fn PatchDebug_struct__IMAGE_NT_HEADERS(p0: i32, p1: i32, p2: *mut ::core::ffi::c_void, p3: *mut ::core::ffi::c_void, p4: *mut ::core::ffi::c_void, p5: *mut ::core::ffi::c_void, p6: *mut ::core::ffi::c_void, p7: *mut ::core::ffi::c_void, p8: u32, p9: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x5212c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(i32, i32, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9)
}

/// CFunc | PDB Internal | ABI __cdecl | ??$PatchRVAs@U_IMAGE_NT_HEADERS64@@@@YAJHHPEAU_IMAGE_SECTION_HEADER@@KPEAU_IMAGE_NT_HEADERS64@@K@Z
pub unsafe fn PatchRVAs_struct__IMAGE_NT_HEADERS64(p0: i32, p1: i32, p2: *mut ::core::ffi::c_void, p3: u32, p4: *mut ::core::ffi::c_void, p5: u32) -> i32 {
    let address = crate::resolve(0x5239c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(i32, i32, *mut ::core::ffi::c_void, u32, *mut ::core::ffi::c_void, u32) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4, p5)
}

/// CFunc | PDB Internal | ABI __cdecl | ??$PatchRVAs@U_IMAGE_NT_HEADERS@@@@YAJHHPEAU_IMAGE_SECTION_HEADER@@KPEAU_IMAGE_NT_HEADERS@@K@Z
pub unsafe fn PatchRVAs_struct__IMAGE_NT_HEADERS(p0: i32, p1: i32, p2: *mut ::core::ffi::c_void, p3: u32, p4: *mut ::core::ffi::c_void, p5: u32) -> i32 {
    let address = crate::resolve(0x5259c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(i32, i32, *mut ::core::ffi::c_void, u32, *mut ::core::ffi::c_void, u32) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4, p5)
}

/// CFunc | PDB Internal | ABI __cdecl | ?AddResource@@YAJPEAUMY_STRING@@0GPEAU_UPDATEDATA@@PEAX2K@Z
pub unsafe fn AddResource(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: u16, p3: *mut ::core::ffi::c_void, p4: *mut ::core::ffi::c_void, p5: *mut ::core::ffi::c_void, p6: u32) -> i32 {
    let address = crate::resolve(0x52798);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u16, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4, p5, p6)
}

/// CFunc | PDB Internal | ABI __cdecl | ?AddStringOrID@@YAPEAUMY_STRING@@PEBGPEAU_UPDATEDATA@@@Z
pub unsafe fn AddStringOrID(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x52d8c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?AssignResourceToSection@@YAKPEAPEAU_RESNAME@@KKJPEAJ@Z
pub unsafe fn AssignResourceToSection(p0: *mut ::core::ffi::c_void, p1: u32, p2: u32, p3: i32, p4: *mut ::core::ffi::c_void) -> u32 {
    let address = crate::resolve(0x52f70);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, u32, u32, i32, *mut ::core::ffi::c_void) -> u32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4)
}

/// CFunc | PDB Internal | ABI __cdecl | ?DeleteResourceFromList@@YAHPEAU_UPDATEDATA@@PEAXPEAU_RESTYPE@@PEAU_RESNAME@@HHH@Z
pub unsafe fn DeleteResourceFromList(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void, p3: *mut ::core::ffi::c_void, p4: i32, p5: i32, p6: i32) -> i32 {
    let address = crate::resolve(0x52fb0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, i32, i32, i32) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4, p5, p6)
}

/// CFunc | PDB Internal | ABI __cdecl | ?FindSection@@YAPEAU_IMAGE_SECTION_HEADER@@PEAU1@0PEAD@Z
pub unsafe fn FindSection(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x533b4);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?FreeData@@YAXPEAU_UPDATEDATA@@@Z
pub unsafe fn FreeData(p0: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x533f8);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?FreeOne@@YAXPEAU_RESNAME@@@Z
pub unsafe fn FreeOne(p0: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x53504);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?FreeStrings@@YAXPEAU_UPDATEDATA@@@Z
pub unsafe fn FreeStrings(p0: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x53598);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?InsertResourceIntoLangList@@YAHPEAU_UPDATEDATA@@PEAUMY_STRING@@1PEAU_RESTYPE@@PEAU_RESNAME@@HHHPEAX@Z
pub unsafe fn InsertResourceIntoLangList(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void, p3: *mut ::core::ffi::c_void, p4: *mut ::core::ffi::c_void, p5: i32, p6: i32, p7: i32, p8: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x53604);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, i32, i32, i32, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4, p5, p6, p7, p8)
}

/// CFunc | PDB Internal | ABI __cdecl | ?InternalUpdateRCManifest@@YAHPEAU_RC_CONFIG@@K0PEBGHH@Z
pub unsafe fn InternalUpdateRCManifest(p0: *mut ::core::ffi::c_void, p1: u32, p2: *mut ::core::ffi::c_void, p3: *mut ::core::ffi::c_void, p4: i32, p5: i32) -> i32 {
    let address = crate::resolve(0x53788);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, u32, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, i32, i32) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4, p5)
}

/// Accessor | PDB Internal | ABI __cdecl | ?IsResUpdateAllowable@@YAHPEAU_UPDATEDATA@@PEBGG@Z
pub unsafe fn IsResUpdateAllowable(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: u16) -> i32 {
    let address = crate::resolve(0x53aa0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u16) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?MuCopy@@YAHHHK@Z
pub unsafe fn MuCopy(p0: i32, p1: i32, p2: u32) -> i32 {
    let address = crate::resolve(0x53c34);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(i32, i32, u32) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?MuRead@@YAKHPEAEK@Z
pub unsafe fn MuRead(p0: i32, p1: *mut ::core::ffi::c_void, p2: u32) -> u32 {
    let address = crate::resolve(0x53d10);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(i32, *mut ::core::ffi::c_void, u32) -> u32 = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?MuWrite@@YAKHPEBXK@Z
pub unsafe fn MuWrite(p0: i32, p1: *mut ::core::ffi::c_void, p2: u32) -> u32 {
    let address = crate::resolve(0x53d34);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(i32, *mut ::core::ffi::c_void, u32) -> u32 = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?PEWriteResFile@@YAJHHKPEAU_UPDATEDATA@@@Z
pub unsafe fn PEWriteResFile(p0: i32, p1: i32, p2: u32, p3: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x53d58);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(i32, i32, u32, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3)
}

/// CFunc | PDB Internal | ABI __cdecl | ?UpdateRCManifest@@YAHPEAXPEBGH@Z
pub unsafe fn UpdateRCManifest(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: i32) -> i32 {
    let address = crate::resolve(0x53e28);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, i32) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?UpdateRCManifestID@@YAHPEAKK0KPEBGH0@Z
pub unsafe fn UpdateRCManifestID(p0: *mut ::core::ffi::c_void, p1: u32, p2: *mut ::core::ffi::c_void, p3: u32, p4: *mut ::core::ffi::c_void, p5: i32, p6: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x54030);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, u32, *mut ::core::ffi::c_void, u32, *mut ::core::ffi::c_void, i32, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4, p5, p6)
}

/// CFunc | PDB Internal | ABI __cdecl | ?UpdateRCManifestName@@YAHPEAGJPEBGJ1HPEAK@Z
pub unsafe fn UpdateRCManifestName(p0: *mut ::core::ffi::c_void, p1: i32, p2: *mut ::core::ffi::c_void, p3: i32, p4: *mut ::core::ffi::c_void, p5: i32, p6: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x54158);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, i32, *mut ::core::ffi::c_void, i32, *mut ::core::ffi::c_void, i32, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4, p5, p6)
}

/// CFunc | PDB Internal | ABI __cdecl | ?WriteResFile@@YAJPEAXPEAG@Z
pub unsafe fn WriteResFile(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x54494);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?WriteResSection@@YAPEAU_RESNAME@@PEAU_UPDATEDATA@@HKKPEAU1@@Z
pub unsafe fn WriteResSection(p0: *mut ::core::ffi::c_void, p1: i32, p2: u32, p3: u32, p4: *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x54618);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, i32, u32, u32, *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4)
}

/// Ctor | PDB Internal | ABI __cdecl | ??0PersianCalendar@Calendars@Globalization@Windows@@QEAA@PEAUCALDATETIME@@@Z
pub unsafe fn Windows_Globalization_Calendars_PersianCalendar_PersianCalendar(p0: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x59c90);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0)
}

/// Dtor | PDB Internal | ABI __cdecl | ??_EPersianCalendar@Calendars@Globalization@Windows@@UEAAPEAXI@Z
pub unsafe fn Windows_Globalization_Calendars_PersianCalendar_vector_deleting_destructor(this: *mut Windows_Globalization_Calendars_PersianCalendar, p0: u32) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x59d10);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Windows_Globalization_Calendars_PersianCalendar, u32) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(this, p0)
}

/// Dtor | PDB Internal | ABI __cdecl | ??_EYearMonthCalendar@Calendars@Globalization@Windows@@UEAAPEAXI@Z
pub unsafe fn Windows_Globalization_Calendars_YearMonthCalendar_vector_deleting_destructor(this: *mut Windows_Globalization_Calendars_YearMonthCalendar, p0: u32) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x59d10);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Windows_Globalization_Calendars_YearMonthCalendar, u32) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(this, p0)
}

/// Dtor | PDB Internal | ABI __cdecl | ??_GPersianCalendar@Calendars@Globalization@Windows@@UEAAPEAXI@Z
pub unsafe fn Windows_Globalization_Calendars_PersianCalendar_scalar_deleting_destructor(this: *mut Windows_Globalization_Calendars_PersianCalendar, p0: u32) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x59d10);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Windows_Globalization_Calendars_PersianCalendar, u32) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(this, p0)
}

/// Dtor | PDB Internal | ABI __cdecl | ??_GYearMonthCalendar@Calendars@Globalization@Windows@@UEAAPEAXI@Z
pub unsafe fn Windows_Globalization_Calendars_YearMonthCalendar_scalar_deleting_destructor(this: *mut Windows_Globalization_Calendars_YearMonthCalendar, p0: u32) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x59d10);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Windows_Globalization_Calendars_YearMonthCalendar, u32) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?AddMonths@PersianCalendar@Calendars@Globalization@Windows@@UEAAXH@Z
pub unsafe fn Windows_Globalization_Calendars_PersianCalendar_AddMonths(this: *mut Windows_Globalization_Calendars_PersianCalendar, p0: i32) -> () {
    let address = crate::resolve(0x59d50);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Windows_Globalization_Calendars_PersianCalendar, i32) -> () = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?AddYears@PersianCalendar@Calendars@Globalization@Windows@@UEAAXH@Z
pub unsafe fn Windows_Globalization_Calendars_PersianCalendar_AddYears(this: *mut Windows_Globalization_Calendars_PersianCalendar, p0: i32) -> () {
    let address = crate::resolve(0x59e30);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Windows_Globalization_Calendars_PersianCalendar, i32) -> () = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?AdjustDate@PersianCalendar@Calendars@Globalization@Windows@@AEAAHHHH@Z
pub unsafe fn Windows_Globalization_Calendars_PersianCalendar_AdjustDate(this: *mut Windows_Globalization_Calendars_PersianCalendar, p0: i32, p1: i32, p2: i32) -> i32 {
    let address = crate::resolve(0x59eb8);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Windows_Globalization_Calendars_PersianCalendar, i32, i32, i32) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2)
}

/// Method | PDB Internal | ABI __cdecl | ?AdjustDate@PersianCalendar@Calendars@Globalization@Windows@@UEAAXXZ
pub unsafe fn Windows_Globalization_Calendars_PersianCalendar_AdjustDate_2(this: *mut Windows_Globalization_Calendars_PersianCalendar) -> () {
    let address = crate::resolve(0x59f10);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Windows_Globalization_Calendars_PersianCalendar) -> () = ::core::mem::transmute(address);
    f(this)
}

/// Method | PDB Internal | ABI __cdecl | ?AdjustMonth@PersianCalendar@Calendars@Globalization@Windows@@AEAAHHH@Z
pub unsafe fn Windows_Globalization_Calendars_PersianCalendar_AdjustMonth(this: *mut Windows_Globalization_Calendars_PersianCalendar, p0: i32, p1: i32) -> i32 {
    let address = crate::resolve(0x59f50);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Windows_Globalization_Calendars_PersianCalendar, i32, i32) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetCalDateTime@PersianCalendar@Calendars@Globalization@Windows@@QEAA_NPEAUCALDATETIME@@@Z
pub unsafe fn Windows_Globalization_Calendars_PersianCalendar_GetCalDateTime(this: *mut Windows_Globalization_Calendars_PersianCalendar, p0: *mut ::core::ffi::c_void) -> bool {
    let address = crate::resolve(0x59fe4);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Windows_Globalization_Calendars_PersianCalendar, *mut ::core::ffi::c_void) -> bool = ::core::mem::transmute(address);
    f(this, p0)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetDaysInMonth@PersianCalendar@Calendars@Globalization@Windows@@AEBAHHH@Z
pub unsafe fn Windows_Globalization_Calendars_PersianCalendar_GetDaysInMonth(this: *const Windows_Globalization_Calendars_PersianCalendar, p0: i32, p1: i32) -> i32 {
    let address = crate::resolve(0x5a030);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*const Windows_Globalization_Calendars_PersianCalendar, i32, i32) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Accessor | PDB Internal | ABI __cdecl | ?IsLeapYear@PersianCalendar@Calendars@Globalization@Windows@@EEBA_NH@Z
pub unsafe fn Windows_Globalization_Calendars_PersianCalendar_IsLeapYear(this: *const Windows_Globalization_Calendars_PersianCalendar, p0: i32) -> bool {
    let address = crate::resolve(0x5a0a0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*const Windows_Globalization_Calendars_PersianCalendar, i32) -> bool = ::core::mem::transmute(address);
    f(this, p0)
}

/// Accessor | PDB Internal | ABI __cdecl | ?IsLeapYear@PersianCalendar@Calendars@Globalization@Windows@@QEBA_NXZ
pub unsafe fn Windows_Globalization_Calendars_PersianCalendar_IsLeapYear_2(this: *const Windows_Globalization_Calendars_PersianCalendar) -> bool {
    let address = crate::resolve(0x5a0f8);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*const Windows_Globalization_Calendars_PersianCalendar) -> bool = ::core::mem::transmute(address);
    f(this)
}

/// Accessor | PDB Internal | ABI __cdecl | ?IsValidDay@PersianCalendar@Calendars@Globalization@Windows@@UEBA_NHHHH@Z
pub unsafe fn Windows_Globalization_Calendars_PersianCalendar_IsValidDay(this: *const Windows_Globalization_Calendars_PersianCalendar, p0: i32, p1: i32, p2: i32, p3: i32) -> bool {
    let address = crate::resolve(0x5a140);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*const Windows_Globalization_Calendars_PersianCalendar, i32, i32, i32, i32) -> bool = ::core::mem::transmute(address);
    f(this, p0, p1, p2, p3)
}

/// Accessor | PDB Internal | ABI __cdecl | ?IsValidEra@PersianCalendar@Calendars@Globalization@Windows@@UEBA_NH@Z
pub unsafe fn Windows_Globalization_Calendars_PersianCalendar_IsValidEra(this: *const Windows_Globalization_Calendars_PersianCalendar, p0: i32) -> bool {
    let address = crate::resolve(0x5a1f0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*const Windows_Globalization_Calendars_PersianCalendar, i32) -> bool = ::core::mem::transmute(address);
    f(this, p0)
}

/// Accessor | PDB Internal | ABI __cdecl | ?IsValidMonth@PersianCalendar@Calendars@Globalization@Windows@@UEBA_NHHH@Z
pub unsafe fn Windows_Globalization_Calendars_PersianCalendar_IsValidMonth(this: *const Windows_Globalization_Calendars_PersianCalendar, p0: i32, p1: i32, p2: i32) -> bool {
    let address = crate::resolve(0x5a200);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*const Windows_Globalization_Calendars_PersianCalendar, i32, i32, i32) -> bool = ::core::mem::transmute(address);
    f(this, p0, p1, p2)
}

/// Accessor | PDB Internal | ABI __cdecl | ?IsValidYear@PersianCalendar@Calendars@Globalization@Windows@@UEBA_NHH@Z
pub unsafe fn Windows_Globalization_Calendars_PersianCalendar_IsValidYear(this: *const Windows_Globalization_Calendars_PersianCalendar, p0: i32, p1: i32) -> bool {
    let address = crate::resolve(0x5a290);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*const Windows_Globalization_Calendars_PersianCalendar, i32, i32) -> bool = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ?get_NumberOfDaysInThisMonth@PersianCalendar@Calendars@Globalization@Windows@@UEBAHXZ
pub unsafe fn Windows_Globalization_Calendars_PersianCalendar_get_NumberOfDaysInThisMonth(this: *const Windows_Globalization_Calendars_PersianCalendar) -> i32 {
    let address = crate::resolve(0x5a590);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*const Windows_Globalization_Calendars_PersianCalendar) -> i32 = ::core::mem::transmute(address);
    f(this)
}

/// Method | PDB Internal | ABI __cdecl | ?get_NumberOfMonthsInThisYear@PersianCalendar@Calendars@Globalization@Windows@@UEBAHXZ
pub unsafe fn Windows_Globalization_Calendars_PersianCalendar_get_NumberOfMonthsInThisYear(this: *const Windows_Globalization_Calendars_PersianCalendar) -> i32 {
    let address = crate::resolve(0x5a5e0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*const Windows_Globalization_Calendars_PersianCalendar) -> i32 = ::core::mem::transmute(address);
    f(this)
}

/// Method | PDB Internal | ABI __cdecl | ?MonthFromOrdinalDay@PersianCalendar@Calendars@Globalization@Windows@@CAHH@Z
pub unsafe fn Windows_Globalization_Calendars_PersianCalendar_MonthFromOrdinalDay(p0: i32) -> i32 {
    let address = crate::resolve(0x5d1f8);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(i32) -> i32 = ::core::mem::transmute(address);
    f(p0)
}

/// Method | PDB Internal | ABI __cdecl | ?AddDays@YearMonthCalendar@Calendars@Globalization@Windows@@UEAAXH@Z
pub unsafe fn Windows_Globalization_Calendars_YearMonthCalendar_AddDays(this: *mut Windows_Globalization_Calendars_YearMonthCalendar, p0: i32) -> () {
    let address = crate::resolve(0x5d250);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Windows_Globalization_Calendars_YearMonthCalendar, i32) -> () = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?AddEras@YearMonthCalendar@Calendars@Globalization@Windows@@UEAAXH@Z
pub unsafe fn Windows_Globalization_Calendars_YearMonthCalendar_AddEras(this: *mut Windows_Globalization_Calendars_YearMonthCalendar, p0: i32) -> () {
    let address = crate::resolve(0x5d2b0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Windows_Globalization_Calendars_YearMonthCalendar, i32) -> () = ::core::mem::transmute(address);
    f(this, p0)
}

/// Accessor | PDB Internal | ABI __cdecl | ?IsValidEra@YearMonthCalendar@Calendars@Globalization@Windows@@MEBA_NH@Z
pub unsafe fn Windows_Globalization_Calendars_YearMonthCalendar_IsValidEra(this: *const Windows_Globalization_Calendars_YearMonthCalendar, p0: i32) -> bool {
    let address = crate::resolve(0x5d3d0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*const Windows_Globalization_Calendars_YearMonthCalendar, i32) -> bool = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?get_LastDayInThisMonth@YearMonthCalendar@Calendars@Globalization@Windows@@UEBAHXZ
pub unsafe fn Windows_Globalization_Calendars_YearMonthCalendar_get_LastDayInThisMonth(this: *const Windows_Globalization_Calendars_YearMonthCalendar) -> i32 {
    let address = crate::resolve(0x5d3e0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*const Windows_Globalization_Calendars_YearMonthCalendar) -> i32 = ::core::mem::transmute(address);
    f(this)
}

/// Method | PDB Internal | ABI __cdecl | ?get_LastEra@YearMonthCalendar@Calendars@Globalization@Windows@@UEBAHXZ
pub unsafe fn Windows_Globalization_Calendars_YearMonthCalendar_get_LastEra(this: *const Windows_Globalization_Calendars_YearMonthCalendar) -> i32 {
    let address = crate::resolve(0x5d440);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*const Windows_Globalization_Calendars_YearMonthCalendar) -> i32 = ::core::mem::transmute(address);
    f(this)
}

/// Method | PDB Internal | ABI __cdecl | ?get_LastMonthInThisYear@YearMonthCalendar@Calendars@Globalization@Windows@@UEBAHXZ
pub unsafe fn Windows_Globalization_Calendars_YearMonthCalendar_get_LastMonthInThisYear(this: *const Windows_Globalization_Calendars_YearMonthCalendar) -> i32 {
    let address = crate::resolve(0x5d480);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*const Windows_Globalization_Calendars_YearMonthCalendar) -> i32 = ::core::mem::transmute(address);
    f(this)
}

/// Method | PDB Internal | ABI __cdecl | ?get_LastYearInThisEra@YearMonthCalendar@Calendars@Globalization@Windows@@UEBAHXZ
pub unsafe fn Windows_Globalization_Calendars_YearMonthCalendar_get_LastYearInThisEra(this: *const Windows_Globalization_Calendars_YearMonthCalendar) -> i32 {
    let address = crate::resolve(0x5d4e0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*const Windows_Globalization_Calendars_YearMonthCalendar) -> i32 = ::core::mem::transmute(address);
    f(this)
}

/// Method | PDB Internal | ABI __cdecl | ?put_Day@YearMonthCalendar@Calendars@Globalization@Windows@@UEAAXH@Z
pub unsafe fn Windows_Globalization_Calendars_YearMonthCalendar_put_Day(this: *mut Windows_Globalization_Calendars_YearMonthCalendar, p0: i32) -> () {
    let address = crate::resolve(0x5d540);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Windows_Globalization_Calendars_YearMonthCalendar, i32) -> () = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?put_Era@YearMonthCalendar@Calendars@Globalization@Windows@@UEAAXH@Z
pub unsafe fn Windows_Globalization_Calendars_YearMonthCalendar_put_Era(this: *mut Windows_Globalization_Calendars_YearMonthCalendar, p0: i32) -> () {
    let address = crate::resolve(0x5d5c0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Windows_Globalization_Calendars_YearMonthCalendar, i32) -> () = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?put_Month@YearMonthCalendar@Calendars@Globalization@Windows@@UEAAXH@Z
pub unsafe fn Windows_Globalization_Calendars_YearMonthCalendar_put_Month(this: *mut Windows_Globalization_Calendars_YearMonthCalendar, p0: i32) -> () {
    let address = crate::resolve(0x5d630);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Windows_Globalization_Calendars_YearMonthCalendar, i32) -> () = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?put_Year@YearMonthCalendar@Calendars@Globalization@Windows@@UEAAXH@Z
pub unsafe fn Windows_Globalization_Calendars_YearMonthCalendar_put_Year(this: *mut Windows_Globalization_Calendars_YearMonthCalendar, p0: i32) -> () {
    let address = crate::resolve(0x5d6c0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Windows_Globalization_Calendars_YearMonthCalendar, i32) -> () = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ??$DivideAndFloor@H@Calendars@Globalization@Windows@@YAHHH@Z
pub unsafe fn Windows_Globalization_Calendars_DivideAndFloor_int(this: *mut Windows_Globalization_Calendars, p0: i32, p1: i32) -> i32 {
    let address = crate::resolve(0x5d73c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Windows_Globalization_Calendars, i32, i32) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ??$PolynomialSum@PEBNN@CalendricalCalculations@Calendars@Globalization@Windows@@YANPEBN0N@Z
pub unsafe fn Windows_Globalization_Calendars_CalendricalCalculations_PolynomialSum_double_const____double(this: *mut Windows_Globalization_Calendars_CalendricalCalculations, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: f64) -> f64 {
    let address = crate::resolve(0x5d774);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Windows_Globalization_Calendars_CalendricalCalculations, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, f64) -> f64 = ::core::mem::transmute(address);
    f(this, p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ??$is_negative@N@@YA_NN@Z
pub unsafe fn is_negative_double(p0: f64) -> bool {
    let address = crate::resolve(0x5d810);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(f64) -> bool = ::core::mem::transmute(address);
    f(p0)
}

/// Method | PDB Internal | ABI __cdecl | ?CenturiesFrom1900@MomentInDynamicalTime@CalendricalCalculations@Calendars@Globalization@Windows@@CANH@Z
pub unsafe fn Windows_Globalization_Calendars_CalendricalCalculations_MomentInDynamicalTime_CenturiesFrom1900(p0: i32) -> f64 {
    let address = crate::resolve(0x5d904);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(i32) -> f64 = ::core::mem::transmute(address);
    f(p0)
}

/// Method | PDB Internal | ABI __cdecl | ?DefaultEphemerisCorrection@MomentInDynamicalTime@CalendricalCalculations@Calendars@Globalization@Windows@@CANH@Z
pub unsafe fn Windows_Globalization_Calendars_CalendricalCalculations_MomentInDynamicalTime_DefaultEphemerisCorrection(p0: i32) -> f64 {
    let address = crate::resolve(0x5da20);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(i32) -> f64 = ::core::mem::transmute(address);
    f(p0)
}

/// Method | PDB Internal | ABI __cdecl | ?EphemerisCorrection1620to1699@MomentInDynamicalTime@CalendricalCalculations@Calendars@Globalization@Windows@@CANH@Z
pub unsafe fn Windows_Globalization_Calendars_CalendricalCalculations_MomentInDynamicalTime_EphemerisCorrection1620to1699(p0: i32) -> f64 {
    let address = crate::resolve(0x5daa0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(i32) -> f64 = ::core::mem::transmute(address);
    f(p0)
}

/// Method | PDB Internal | ABI __cdecl | ?EphemerisCorrection1700to1799@MomentInDynamicalTime@CalendricalCalculations@Calendars@Globalization@Windows@@CANH@Z
pub unsafe fn Windows_Globalization_Calendars_CalendricalCalculations_MomentInDynamicalTime_EphemerisCorrection1700to1799(p0: i32) -> f64 {
    let address = crate::resolve(0x5db10);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(i32) -> f64 = ::core::mem::transmute(address);
    f(p0)
}

/// Method | PDB Internal | ABI __cdecl | ?EphemerisCorrection1800to1899@MomentInDynamicalTime@CalendricalCalculations@Calendars@Globalization@Windows@@CANH@Z
pub unsafe fn Windows_Globalization_Calendars_CalendricalCalculations_MomentInDynamicalTime_EphemerisCorrection1800to1899(p0: i32) -> f64 {
    let address = crate::resolve(0x5db80);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(i32) -> f64 = ::core::mem::transmute(address);
    f(p0)
}

/// Method | PDB Internal | ABI __cdecl | ?EphemerisCorrection1900to1987@MomentInDynamicalTime@CalendricalCalculations@Calendars@Globalization@Windows@@CANH@Z
pub unsafe fn Windows_Globalization_Calendars_CalendricalCalculations_MomentInDynamicalTime_EphemerisCorrection1900to1987(p0: i32) -> f64 {
    let address = crate::resolve(0x5dc20);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(i32) -> f64 = ::core::mem::transmute(address);
    f(p0)
}

/// Method | PDB Internal | ABI __cdecl | ?EphemerisCorrection1988to2019@MomentInDynamicalTime@CalendricalCalculations@Calendars@Globalization@Windows@@CANH@Z
pub unsafe fn Windows_Globalization_Calendars_CalendricalCalculations_MomentInDynamicalTime_EphemerisCorrection1988to2019(p0: i32) -> f64 {
    let address = crate::resolve(0x5dca0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(i32) -> f64 = ::core::mem::transmute(address);
    f(p0)
}

/// Method | PDB Internal | ABI __cdecl | ?EphemerisCorrection@MomentInDynamicalTime@CalendricalCalculations@Calendars@Globalization@Windows@@CANN@Z
pub unsafe fn Windows_Globalization_Calendars_CalendricalCalculations_MomentInDynamicalTime_EphemerisCorrection(p0: f64) -> f64 {
    let address = crate::resolve(0x5dcc0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(f64) -> f64 = ::core::mem::transmute(address);
    f(p0)
}

/// Method | PDB Internal | ABI __cdecl | ?EquationOfTime@MomentInApparentTime@CalendricalCalculations@Calendars@Globalization@Windows@@CANN@Z
pub unsafe fn Windows_Globalization_Calendars_CalendricalCalculations_MomentInApparentTime_EquationOfTime(p0: f64) -> f64 {
    let address = crate::resolve(0x5ddb0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(f64) -> f64 = ::core::mem::transmute(address);
    f(p0)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetGregorianYear@MomentInDynamicalTime@CalendricalCalculations@Calendars@Globalization@Windows@@CAHN@Z
pub unsafe fn Windows_Globalization_Calendars_CalendricalCalculations_MomentInDynamicalTime_GetGregorianYear(p0: f64) -> i32 {
    let address = crate::resolve(0x5e16c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(f64) -> i32 = ::core::mem::transmute(address);
    f(p0)
}

/// Method | PDB Internal | ABI __cdecl | ?JulianCenturies@CalendricalCalculations@Calendars@Globalization@Windows@@YANN@Z
pub unsafe fn Windows_Globalization_Calendars_CalendricalCalculations_JulianCenturies(this: *mut Windows_Globalization_Calendars_CalendricalCalculations, p0: f64) -> f64 {
    let address = crate::resolve(0x5e274);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Windows_Globalization_Calendars_CalendricalCalculations, f64) -> f64 = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?NormalizeLongitude@Longitude@CalendricalCalculations@Calendars@Globalization@Windows@@CANN@Z
pub unsafe fn Windows_Globalization_Calendars_CalendricalCalculations_Longitude_NormalizeLongitude(p0: f64) -> f64 {
    let address = crate::resolve(0x5e30c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(f64) -> f64 = ::core::mem::transmute(address);
    f(p0)
}

/// Method | PDB Internal | ABI __cdecl | ?Nutation@SolarLongitude@CalendricalCalculations@Calendars@Globalization@Windows@@CANN@Z
pub unsafe fn Windows_Globalization_Calendars_CalendricalCalculations_SolarLongitude_Nutation(p0: f64) -> f64 {
    let address = crate::resolve(0x5e358);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(f64) -> f64 = ::core::mem::transmute(address);
    f(p0)
}

/// Method | PDB Internal | ABI __cdecl | ?SumLongSequenceOfPeriodicTerms@SolarLongitude@CalendricalCalculations@Calendars@Globalization@Windows@@CANN@Z
pub unsafe fn Windows_Globalization_Calendars_CalendricalCalculations_SolarLongitude_SumLongSequenceOfPeriodicTerms(p0: f64) -> f64 {
    let address = crate::resolve(0x5e4d0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(f64) -> f64 = ::core::mem::transmute(address);
    f(p0)
}

/// Accessor | PDB Internal | ABI __cdecl | ?IsGregorianLeapYear@GregorianCalendar@Calendars@Globalization@Windows@@CA_NH@Z
pub unsafe fn Windows_Globalization_Calendars_GregorianCalendar_IsGregorianLeapYear(p0: i32) -> bool {
    let address = crate::resolve(0x5ee50);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(i32) -> bool = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ERROR_HR_FROM_WIN32@@YAJK@Z
pub unsafe fn ERROR_HR_FROM_WIN32(p0: u32) -> i32 {
    let address = crate::resolve(0x67364);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(u32) -> i32 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?WerpGetRecoveryInfoForSelf@@YAJPEAPEAU_WER_RECOVERY_INFO@@@Z
pub unsafe fn WerpGetRecoveryInfoForSelf(p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x67404);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?WerpIsProtectedProcess@@YAHPEAX@Z
pub unsafe fn WerpIsProtectedProcess(p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x67510);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?WerpPathTail@@YAPEBGPEBG@Z
pub unsafe fn WerpPathTail(p0: *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x67594);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?WerpReadPeb32FromProcess@@YAJPEAX0KK@Z
pub unsafe fn WerpReadPeb32FromProcess(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: u32, p3: u32) -> i32 {
    let address = crate::resolve(0x675f4);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32, u32) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3)
}

/// CFunc | PDB Internal | ABI __cdecl | ?WerpInitiateRecovery@@YAJPEAU_WER_RECOVERY_INFO@@@Z
pub unsafe fn WerpInitiateRecovery(p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x68800);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetCrashVerticalPaths@@YAJPEAX0PEAGK1K1K@Z
pub unsafe fn GetCrashVerticalPaths(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void, p3: u32, p4: *mut ::core::ffi::c_void, p5: u32, p6: *mut ::core::ffi::c_void, p7: u32) -> i32 {
    let address = crate::resolve(0x6895c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32, *mut ::core::ffi::c_void, u32, *mut ::core::ffi::c_void, u32) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4, p5, p6, p7)
}

/// CFunc | PDB Internal | ABI __cdecl | ?StartCrashVertical@@YAJPEAXPEAPEAXK1@Z
pub unsafe fn StartCrashVertical(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: u32, p3: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x68b34);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3)
}

/// CFunc | PDB Internal | ABI __cdecl | ?WerpBuildCreateProcessAttributeList@@YAJPEAPEAU_PROC_THREAD_ATTRIBUTE_LIST@@PEAPEAXPEAK1K@Z
pub unsafe fn WerpBuildCreateProcessAttributeList(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void, p3: *mut ::core::ffi::c_void, p4: u32) -> i32 {
    let address = crate::resolve(0x68e5c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4)
}

/// CFunc | PDB Internal | ABI __cdecl | ?WerpGetLastError@@YAKXZ
pub unsafe fn WerpGetLastError() -> u32 {
    let address = crate::resolve(0x6909c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn() -> u32 = ::core::mem::transmute(address);
    f()
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetModuleVersionFromFileNameNoLock@CMessageMapper@FSPErrorMessages@@AEAAJPEBGPEAK1@Z
pub unsafe fn FSPErrorMessages_CMessageMapper_GetModuleVersionFromFileNameNoLock(this: *mut FSPErrorMessages_CMessageMapper, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x690dc);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut FSPErrorMessages_CMessageMapper, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?HashStringToDwordCaseInsensitive@@YAKPEBG@Z
pub unsafe fn HashStringToDwordCaseInsensitive(p0: *mut ::core::ffi::c_void) -> u32 {
    let address = crate::resolve(0x6921c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> u32 = ::core::mem::transmute(address);
    f(p0)
}

/// Method | PDB Internal | ABI __cdecl | ?PopulateModuleInformation@CMessageMapper@FSPErrorMessages@@AEAAJPEBGKPEAUtagWerpMessageId@@@Z
pub unsafe fn FSPErrorMessages_CMessageMapper_PopulateModuleInformation(this: *mut FSPErrorMessages_CMessageMapper, p0: *mut ::core::ffi::c_void, p1: u32, p2: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x69284);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut FSPErrorMessages_CMessageMapper, *mut ::core::ffi::c_void, u32, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2)
}

/// Method | PDB Internal | ABI __cdecl | ?ReportMessage@CMessageMapper@FSPErrorMessages@@AEAAJPEAUtagWerpMessageId@@KPEBG@Z
pub unsafe fn FSPErrorMessages_CMessageMapper_ReportMessage(this: *mut FSPErrorMessages_CMessageMapper, p0: *mut ::core::ffi::c_void, p1: u32, p2: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x693d4);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut FSPErrorMessages_CMessageMapper, *mut ::core::ffi::c_void, u32, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2)
}

/// Method | PDB Internal | ABI __cdecl | ?ReportMessageFromStringId@CMessageMapper@FSPErrorMessages@@AEAAJPEAUHINSTANCE__@@IK@Z
pub unsafe fn FSPErrorMessages_CMessageMapper_ReportMessageFromStringId(this: *mut FSPErrorMessages_CMessageMapper, p0: *mut ::core::ffi::c_void, p1: u32, p2: u32) -> i32 {
    let address = crate::resolve(0x6946c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut FSPErrorMessages_CMessageMapper, *mut ::core::ffi::c_void, u32, u32) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2)
}

/// Method | PDB Internal | ABI __cdecl | ?ReportMessageFromText@CMessageMapper@FSPErrorMessages@@AEAAJPEBGK@Z
pub unsafe fn FSPErrorMessages_CMessageMapper_ReportMessageFromText(this: *mut FSPErrorMessages_CMessageMapper, p0: *mut ::core::ffi::c_void, p1: u32) -> i32 {
    let address = crate::resolve(0x694fc);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut FSPErrorMessages_CMessageMapper, *mut ::core::ffi::c_void, u32) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ?ReportMessageText@CMessageMapper@FSPErrorMessages@@AEAAJPEBGK@Z
pub unsafe fn FSPErrorMessages_CMessageMapper_ReportMessageText(this: *mut FSPErrorMessages_CMessageMapper, p0: *mut ::core::ffi::c_void, p1: u32) -> i32 {
    let address = crate::resolve(0x69680);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut FSPErrorMessages_CMessageMapper, *mut ::core::ffi::c_void, u32) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ?CheckTokenMembership@CConfig@FSPErrorMessages@@AEAAHPEAX0PEAH@Z
pub unsafe fn FSPErrorMessages_CConfig_CheckTokenMembership(this: *mut FSPErrorMessages_CConfig, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x69790);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut FSPErrorMessages_CConfig, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetAppName@CConfig@FSPErrorMessages@@QEAAXPEAG@Z
pub unsafe fn FSPErrorMessages_CConfig_GetAppName(this: *mut FSPErrorMessages_CConfig, p0: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x6998c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut FSPErrorMessages_CConfig, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(this, p0)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetHeapSize@CConfig@FSPErrorMessages@@QEAAKXZ
pub unsafe fn FSPErrorMessages_CConfig_GetHeapSize(this: *mut FSPErrorMessages_CConfig) -> u32 {
    let address = crate::resolve(0x699fc);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut FSPErrorMessages_CConfig) -> u32 = ::core::mem::transmute(address);
    f(this)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetHeapSizeFromKey@CConfig@FSPErrorMessages@@AEAAKPEAX@Z
pub unsafe fn FSPErrorMessages_CConfig_GetHeapSizeFromKey(this: *mut FSPErrorMessages_CConfig, p0: *mut ::core::ffi::c_void) -> u32 {
    let address = crate::resolve(0x69a44);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut FSPErrorMessages_CConfig, *mut ::core::ffi::c_void) -> u32 = ::core::mem::transmute(address);
    f(this, p0)
}

/// Accessor | PDB Internal | ABI __cdecl | ?IsInteractiveUser@CConfig@FSPErrorMessages@@AEAAHXZ
pub unsafe fn FSPErrorMessages_CConfig_IsInteractiveUser(this: *mut FSPErrorMessages_CConfig) -> i32 {
    let address = crate::resolve(0x69a94);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut FSPErrorMessages_CConfig) -> i32 = ::core::mem::transmute(address);
    f(this)
}

/// Accessor | PDB Internal | ABI __cdecl | ?IsRestrictedProcess@CConfig@FSPErrorMessages@@AEAAHXZ
pub unsafe fn FSPErrorMessages_CConfig_IsRestrictedProcess(this: *mut FSPErrorMessages_CConfig) -> i32 {
    let address = crate::resolve(0x69b50);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut FSPErrorMessages_CConfig) -> i32 = ::core::mem::transmute(address);
    f(this)
}

/// Accessor | PDB Internal | ABI __cdecl | ?IsSetupInProgress@CConfig@FSPErrorMessages@@AEAAHXZ
pub unsafe fn FSPErrorMessages_CConfig_IsSetupInProgress(this: *mut FSPErrorMessages_CConfig) -> i32 {
    let address = crate::resolve(0x69bd4);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut FSPErrorMessages_CConfig) -> i32 = ::core::mem::transmute(address);
    f(this)
}

/// Accessor | PDB Internal | ABI __cdecl | ?IsTracedProcess@CConfig@FSPErrorMessages@@AEAAHXZ
pub unsafe fn FSPErrorMessages_CConfig_IsTracedProcess(this: *mut FSPErrorMessages_CConfig) -> i32 {
    let address = crate::resolve(0x69c80);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut FSPErrorMessages_CConfig) -> i32 = ::core::mem::transmute(address);
    f(this)
}

/// Accessor | PDB Internal | ABI __cdecl | ?IsTracingEnabled@CConfig@FSPErrorMessages@@QEAAHXZ
pub unsafe fn FSPErrorMessages_CConfig_IsTracingEnabled(this: *mut FSPErrorMessages_CConfig) -> i32 {
    let address = crate::resolve(0x69d04);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut FSPErrorMessages_CConfig) -> i32 = ::core::mem::transmute(address);
    f(this)
}

/// Method | PDB Internal | ABI __cdecl | ?Insert@CMessageTagCache@FSPErrorMessages@@QEAAJPEAUMessageTag@2@PEBGPEAPEAX@Z
pub unsafe fn FSPErrorMessages_CMessageTagCache_Insert(this: *mut FSPErrorMessages_CMessageTagCache, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x69e78);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut FSPErrorMessages_CMessageTagCache, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2)
}

/// Method | PDB Internal | ABI __cdecl | ?InsertNode@CMessageTagCache@FSPErrorMessages@@AEAAXKPEAUNode@12@@Z
pub unsafe fn FSPErrorMessages_CMessageTagCache_InsertNode(this: *mut FSPErrorMessages_CMessageTagCache, p0: u32, p1: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x6a088);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut FSPErrorMessages_CMessageTagCache, u32, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ?Lookup@CMessageTagCache@FSPErrorMessages@@QEAAHPEBGPEAPEAX@Z
pub unsafe fn FSPErrorMessages_CMessageTagCache_Lookup(this: *mut FSPErrorMessages_CMessageTagCache, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x6a0ec);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut FSPErrorMessages_CMessageTagCache, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ?LookupNodeByMessageTag@CMessageTagCache@FSPErrorMessages@@AEAAPEAUNode@12@KPEAUMessageTag@2@@Z
pub unsafe fn FSPErrorMessages_CMessageTagCache_LookupNodeByMessageTag(this: *mut FSPErrorMessages_CMessageTagCache, p0: u32, p1: *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x6a1d0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut FSPErrorMessages_CMessageTagCache, u32, *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ?LookupTag@CMessageTagCache@FSPErrorMessages@@QEAAHPEBGPEAUMessageTag@2@@Z
pub unsafe fn FSPErrorMessages_CMessageTagCache_LookupTag(this: *mut FSPErrorMessages_CMessageTagCache, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x6a260);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut FSPErrorMessages_CMessageTagCache, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ?ReclaimMemory@CMessageTagCache@FSPErrorMessages@@AEAAHXZ
pub unsafe fn FSPErrorMessages_CMessageTagCache_ReclaimMemory(this: *mut FSPErrorMessages_CMessageTagCache) -> i32 {
    let address = crate::resolve(0x6a370);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut FSPErrorMessages_CMessageTagCache) -> i32 = ::core::mem::transmute(address);
    f(this)
}

/// Method | PDB Internal | ABI __cdecl | ?Construct@CMessageHashVectorBuilder@FSPErrorMessages@@QEAAHPEBGKPEAVCMessageHashVector@2@@Z
pub unsafe fn FSPErrorMessages_CMessageHashVectorBuilder_Construct(this: *mut FSPErrorMessages_CMessageHashVectorBuilder, p0: *mut ::core::ffi::c_void, p1: u32, p2: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x6a498);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut FSPErrorMessages_CMessageHashVectorBuilder, *mut ::core::ffi::c_void, u32, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetCombinedIndexHash@CMessageHashVectorBuilder@FSPErrorMessages@@QEAAKPEBG@Z
pub unsafe fn FSPErrorMessages_CMessageHashVectorBuilder_GetCombinedIndexHash(this: *mut FSPErrorMessages_CMessageHashVectorBuilder, p0: *mut ::core::ffi::c_void) -> u32 {
    let address = crate::resolve(0x6a598);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut FSPErrorMessages_CMessageHashVectorBuilder, *mut ::core::ffi::c_void) -> u32 = ::core::mem::transmute(address);
    f(this, p0)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetEndIndexHash@CMessageHashVectorBuilder@FSPErrorMessages@@QEAAKPEBG@Z
pub unsafe fn FSPErrorMessages_CMessageHashVectorBuilder_GetEndIndexHash(this: *mut FSPErrorMessages_CMessageHashVectorBuilder, p0: *mut ::core::ffi::c_void) -> u32 {
    let address = crate::resolve(0x6a5c8);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut FSPErrorMessages_CMessageHashVectorBuilder, *mut ::core::ffi::c_void) -> u32 = ::core::mem::transmute(address);
    f(this, p0)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetFormatStringLength@CMessageHashVectorBuilder@FSPErrorMessages@@AEAAIPEBG@Z
pub unsafe fn FSPErrorMessages_CMessageHashVectorBuilder_GetFormatStringLength(this: *mut FSPErrorMessages_CMessageHashVectorBuilder, p0: *mut ::core::ffi::c_void) -> u32 {
    let address = crate::resolve(0x6a640);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut FSPErrorMessages_CMessageHashVectorBuilder, *mut ::core::ffi::c_void) -> u32 = ::core::mem::transmute(address);
    f(this, p0)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetPrintfFormatStringLength@CMessageHashVectorBuilder@FSPErrorMessages@@AEAAIPEBG@Z
pub unsafe fn FSPErrorMessages_CMessageHashVectorBuilder_GetPrintfFormatStringLength(this: *mut FSPErrorMessages_CMessageHashVectorBuilder, p0: *mut ::core::ffi::c_void) -> u32 {
    let address = crate::resolve(0x6a738);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut FSPErrorMessages_CMessageHashVectorBuilder, *mut ::core::ffi::c_void) -> u32 = ::core::mem::transmute(address);
    f(this, p0)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetStartIndexHash@CMessageHashVectorBuilder@FSPErrorMessages@@QEAAKPEBG@Z
pub unsafe fn FSPErrorMessages_CMessageHashVectorBuilder_GetStartIndexHash(this: *mut FSPErrorMessages_CMessageHashVectorBuilder, p0: *mut ::core::ffi::c_void) -> u32 {
    let address = crate::resolve(0x6a8b8);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut FSPErrorMessages_CMessageHashVectorBuilder, *mut ::core::ffi::c_void) -> u32 = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?HashStringToDword@FSPErrorMessages@@YAKPEBGI@Z
pub unsafe fn FSPErrorMessages_HashStringToDword(this: *mut FSPErrorMessages, p0: *mut ::core::ffi::c_void, p1: u32) -> u32 {
    let address = crate::resolve(0x6a910);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut FSPErrorMessages, *mut ::core::ffi::c_void, u32) -> u32 = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ?Match@CMessageHashVector@FSPErrorMessages@@QEBAHPEBG@Z
pub unsafe fn FSPErrorMessages_CMessageHashVector_Match(this: *const FSPErrorMessages_CMessageHashVector, p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x6a980);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*const FSPErrorMessages_CMessageHashVector, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?NormalizeString@CMessageHashVectorBuilder@FSPErrorMessages@@QEAAKPEBGPEAGK@Z
pub unsafe fn FSPErrorMessages_CMessageHashVectorBuilder_NormalizeString(this: *mut FSPErrorMessages_CMessageHashVectorBuilder, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: u32) -> u32 {
    let address = crate::resolve(0x6aa80);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut FSPErrorMessages_CMessageHashVectorBuilder, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32) -> u32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2)
}

/// Method | PDB Internal | ABI __cdecl | ?Deintern@CResourceModuleInfoTable@FSPErrorMessages@@QEAAJPEBG@Z
pub unsafe fn FSPErrorMessages_CResourceModuleInfoTable_Deintern(this: *mut FSPErrorMessages_CResourceModuleInfoTable, p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x6abd0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut FSPErrorMessages_CResourceModuleInfoTable, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?Intern@CResourceModuleInfoTable@FSPErrorMessages@@QEAAJPEBGPEAPEBG@Z
pub unsafe fn FSPErrorMessages_CResourceModuleInfoTable_Intern(this: *mut FSPErrorMessages_CResourceModuleInfoTable, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x6ac50);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut FSPErrorMessages_CResourceModuleInfoTable, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ?Lookup@CResourceModuleInfoTable@FSPErrorMessages@@AEAAPEAUBucket@12@PEBGPEAIPEAPEAU312@@Z
pub unsafe fn FSPErrorMessages_CResourceModuleInfoTable_Lookup(this: *mut FSPErrorMessages_CResourceModuleInfoTable, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x6ad78);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut FSPErrorMessages_CResourceModuleInfoTable, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(this, p0, p1, p2)
}

