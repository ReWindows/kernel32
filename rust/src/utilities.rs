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

/// CFunc | PDB Internal | ABI __cdecl | ?ComputeFileCacheKey@@YAJPEAGKPEBG@Z
pub unsafe fn ComputeFileCacheKey(p0: *mut ::core::ffi::c_void, p1: u32, p2: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x22098);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, u32, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// Dtor | PDB Internal | ABI __cdecl | ??1COMPAT_CACHE_AUTO_EXE@@QEAA@XZ
pub unsafe fn COMPAT_CACHE_AUTO_EXE_COMPAT_CACHE_AUTO_EXE(this: *mut COMPAT_CACHE_AUTO_EXE) -> () {
    let address = crate::resolve(0x2241c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut COMPAT_CACHE_AUTO_EXE) -> () = ::core::mem::transmute(address);
    f(this)
}

/// Method | PDB Internal | ABI __cdecl | ?Init@COMPAT_CACHE_AUTO_EXE@@QEAAJPEBGPEAX@Z
pub unsafe fn COMPAT_CACHE_AUTO_EXE_Init(this: *mut COMPAT_CACHE_AUTO_EXE, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x22694);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut COMPAT_CACHE_AUTO_EXE, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ??$PEWriteResource@U_IMAGE_NT_HEADERS64@@@@YAJHHKPEAU_UPDATEDATA@@PEAU_IMAGE_NT_HEADERS64@@@Z
pub unsafe fn PEWriteResource_struct__IMAGE_NT_HEADERS64(p0: i32, p1: i32, p2: u32, p3: *mut ::core::ffi::c_void, p4: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x2d4e4);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(i32, i32, u32, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4)
}

/// CFunc | PDB Internal | ABI __cdecl | ?MuWrite@@YAKHPEBXK@Z
pub unsafe fn MuWrite(p0: i32, p1: *mut ::core::ffi::c_void, p2: u32) -> u32 {
    let address = crate::resolve(0x2f304);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(i32, *mut ::core::ffi::c_void, u32) -> u32 = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ??$PatchRVAs@U_IMAGE_NT_HEADERS64@@@@YAJHHPEAU_IMAGE_SECTION_HEADER@@KPEAU_IMAGE_NT_HEADERS64@@K@Z
pub unsafe fn PatchRVAs_struct__IMAGE_NT_HEADERS64(p0: i32, p1: i32, p2: *mut ::core::ffi::c_void, p3: u32, p4: *mut ::core::ffi::c_void, p5: u32) -> i32 {
    let address = crate::resolve(0x2f380);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(i32, i32, *mut ::core::ffi::c_void, u32, *mut ::core::ffi::c_void, u32) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4, p5)
}

/// CFunc | PDB Internal | ABI __cdecl | ?WriteResSection@@YAPEAU_RESNAME@@PEAU_UPDATEDATA@@HKKPEAU1@@Z
pub unsafe fn WriteResSection(p0: *mut ::core::ffi::c_void, p1: i32, p2: u32, p3: u32, p4: *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x2f55c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, i32, u32, u32, *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4)
}

/// CFunc | PDB Internal | ABI __cdecl | ?MuCopy@@YAHHHK@Z
pub unsafe fn MuCopy(p0: i32, p1: i32, p2: u32) -> i32 {
    let address = crate::resolve(0x2f714);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(i32, i32, u32) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ??$PEWriteResource@U_IMAGE_NT_HEADERS@@@@YAJHHKPEAU_UPDATEDATA@@PEAU_IMAGE_NT_HEADERS@@@Z
pub unsafe fn PEWriteResource_struct__IMAGE_NT_HEADERS(p0: i32, p1: i32, p2: u32, p3: *mut ::core::ffi::c_void, p4: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x2f804);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(i32, i32, u32, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4)
}

/// CFunc | PDB Internal | ABI __cdecl | ??$PatchRVAs@U_IMAGE_NT_HEADERS@@@@YAJHHPEAU_IMAGE_SECTION_HEADER@@KPEAU_IMAGE_NT_HEADERS@@K@Z
pub unsafe fn PatchRVAs_struct__IMAGE_NT_HEADERS(p0: i32, p1: i32, p2: *mut ::core::ffi::c_void, p3: u32, p4: *mut ::core::ffi::c_void, p5: u32) -> i32 {
    let address = crate::resolve(0x315e8);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(i32, i32, *mut ::core::ffi::c_void, u32, *mut ::core::ffi::c_void, u32) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4, p5)
}

/// CFunc | PDB Internal | ABI __cdecl | ?AicpImpersonatingCrossSession@@YAHXZ
pub unsafe fn AicpImpersonatingCrossSession() -> i32 {
    let address = crate::resolve(0x3ec7c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn() -> i32 = ::core::mem::transmute(address);
    f()
}

/// CFunc | PDB Internal | ABI __cdecl | ?AicpCreateBindingHandle@@YAKPEAGHPEAPEAX@Z
pub unsafe fn AicpCreateBindingHandle(p0: *mut ::core::ffi::c_void, p1: i32, p2: *mut ::core::ffi::c_void) -> u32 {
    let address = crate::resolve(0x3ecf0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, i32, *mut ::core::ffi::c_void) -> u32 = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?AicpAsyncInitializeHandle@@YAKPEAU_RPC_ASYNC_STATE@@K@Z
pub unsafe fn AicpAsyncInitializeHandle(p0: *mut ::core::ffi::c_void, p1: u32) -> u32 {
    let address = crate::resolve(0x3ee74);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, u32) -> u32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?AicpAsyncFinishCall@@YAKPEAU_RPC_ASYNC_STATE@@HKK@Z
pub unsafe fn AicpAsyncFinishCall(p0: *mut ::core::ffi::c_void, p1: i32, p2: u32, p3: u32) -> u32 {
    let address = crate::resolve(0x3eedc);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, i32, u32, u32) -> u32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3)
}

/// Method | PDB Internal | ABI __cdecl | ?SumLongSequenceOfPeriodicTerms@SolarLongitude@CalendricalCalculations@Calendars@Globalization@Windows@@CANN@Z
pub unsafe fn Windows_Globalization_Calendars_CalendricalCalculations_SolarLongitude_SumLongSequenceOfPeriodicTerms(p0: f64) -> f64 {
    let address = crate::resolve(0x3fdf4);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(f64) -> f64 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?WerpHeapCreate@@YAJPEAUWER_HEAP_MAIN_HEADER@@@Z
pub unsafe fn WerpHeapCreate(p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x41574);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0)
}

/// Method | PDB Internal | ABI __cdecl | ?EquationOfTime@MomentInApparentTime@CalendricalCalculations@Calendars@Globalization@Windows@@CANN@Z
pub unsafe fn Windows_Globalization_Calendars_CalendricalCalculations_MomentInApparentTime_EquationOfTime(p0: f64) -> f64 {
    let address = crate::resolve(0x46a64);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(f64) -> f64 = ::core::mem::transmute(address);
    f(p0)
}

/// Method | PDB Internal | ABI __cdecl | ?JulianCenturies@CalendricalCalculations@Calendars@Globalization@Windows@@YANN@Z
pub unsafe fn Windows_Globalization_Calendars_CalendricalCalculations_JulianCenturies(this: *mut Windows_Globalization_Calendars_CalendricalCalculations, p0: f64) -> f64 {
    let address = crate::resolve(0x46d94);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Windows_Globalization_Calendars_CalendricalCalculations, f64) -> f64 = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?EphemerisCorrection@MomentInDynamicalTime@CalendricalCalculations@Calendars@Globalization@Windows@@CANN@Z
pub unsafe fn Windows_Globalization_Calendars_CalendricalCalculations_MomentInDynamicalTime_EphemerisCorrection(p0: f64) -> f64 {
    let address = crate::resolve(0x46dcc);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(f64) -> f64 = ::core::mem::transmute(address);
    f(p0)
}

/// Method | PDB Internal | ABI __cdecl | ?Nutation@SolarLongitude@CalendricalCalculations@Calendars@Globalization@Windows@@CANN@Z
pub unsafe fn Windows_Globalization_Calendars_CalendricalCalculations_SolarLongitude_Nutation(p0: f64) -> f64 {
    let address = crate::resolve(0x48654);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(f64) -> f64 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?AddStringOrID@@YAPEAUMY_STRING@@PEBGPEAU_UPDATEDATA@@@Z
pub unsafe fn AddStringOrID(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x4a4c4);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?WerpInitiateRecovery@@YAJPEAUWER_RECOVERY_INFO@@@Z
pub unsafe fn WerpInitiateRecovery(p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x4b874);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?WerpGetRecoveryInfoForSelf@@YAJPEAPEAUWER_RECOVERY_INFO@@@Z
pub unsafe fn WerpGetRecoveryInfoForSelf(p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x4ba0c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?WerpValidateHeapSignature@@YAJPEAUWER_HEAP_MAIN_HEADER@@@Z
pub unsafe fn WerpValidateHeapSignature(p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x4c3b8);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0)
}

/// Ctor | PDB Internal | ABI __cdecl | ??0PersianCalendar@Calendars@Globalization@Windows@@QEAA@PEAUCALDATETIME@@@Z
pub unsafe fn Windows_Globalization_Calendars_PersianCalendar_PersianCalendar(p0: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x4c930);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0)
}

/// Accessor | PDB Internal | ABI __cdecl | ?IsValidDay@PersianCalendar@Calendars@Globalization@Windows@@UEBA_NHHHH@Z
pub unsafe fn Windows_Globalization_Calendars_PersianCalendar_IsValidDay(this: *const Windows_Globalization_Calendars_PersianCalendar, p0: i32, p1: i32, p2: i32, p3: i32) -> bool {
    let address = crate::resolve(0x4c9b0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*const Windows_Globalization_Calendars_PersianCalendar, i32, i32, i32, i32) -> bool = ::core::mem::transmute(address);
    f(this, p0, p1, p2, p3)
}

/// CFunc | PDB Internal | ABI __cdecl | ??$PatchDebug@U_IMAGE_NT_HEADERS@@@@YAJHHPEAU_IMAGE_SECTION_HEADER@@000PEAU_IMAGE_NT_HEADERS@@1KPEAK@Z
pub unsafe fn PatchDebug_struct__IMAGE_NT_HEADERS(p0: i32, p1: i32, p2: *mut ::core::ffi::c_void, p3: *mut ::core::ffi::c_void, p4: *mut ::core::ffi::c_void, p5: *mut ::core::ffi::c_void, p6: *mut ::core::ffi::c_void, p7: *mut ::core::ffi::c_void, p8: u32, p9: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x4e984);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(i32, i32, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9)
}

/// Method | PDB Internal | ABI __cdecl | ??$PolynomialSum@PEBNN@CalendricalCalculations@Calendars@Globalization@Windows@@YANPEBN0N@Z
pub unsafe fn Windows_Globalization_Calendars_CalendricalCalculations_PolynomialSum_double_const____double(this: *mut Windows_Globalization_Calendars_CalendricalCalculations, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: f64) -> f64 {
    let address = crate::resolve(0x4f130);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Windows_Globalization_Calendars_CalendricalCalculations, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, f64) -> f64 = ::core::mem::transmute(address);
    f(this, p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?DeleteResourceFromList@@YAHPEAU_UPDATEDATA@@PEAXPEAU_RESTYPE@@PEAU_RESNAME@@HHH@Z
pub unsafe fn DeleteResourceFromList(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void, p3: *mut ::core::ffi::c_void, p4: i32, p5: i32, p6: i32) -> i32 {
    let address = crate::resolve(0x4f3a4);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, i32, i32, i32) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4, p5, p6)
}

/// CFunc | PDB Internal | ABI __cdecl | ?FreeOne@@YAXPEAU_RESNAME@@@Z
pub unsafe fn FreeOne(p0: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x4f578);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?InternalUpdateRCManifest@@YAHPEAU_RC_CONFIG@@K0PEBGHH@Z
pub unsafe fn InternalUpdateRCManifest(p0: *mut ::core::ffi::c_void, p1: u32, p2: *mut ::core::ffi::c_void, p3: *mut ::core::ffi::c_void, p4: i32, p5: i32) -> i32 {
    let address = crate::resolve(0x4f6b8);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, u32, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, i32, i32) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4, p5)
}

/// CFunc | PDB Internal | ABI __cdecl | ?UpdateRCManifestID@@YAHPEAKK0KPEBGH0@Z
pub unsafe fn UpdateRCManifestID(p0: *mut ::core::ffi::c_void, p1: u32, p2: *mut ::core::ffi::c_void, p3: u32, p4: *mut ::core::ffi::c_void, p5: i32, p6: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x4f9e0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, u32, *mut ::core::ffi::c_void, u32, *mut ::core::ffi::c_void, i32, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4, p5, p6)
}

/// CFunc | PDB Internal | ABI __cdecl | ?AeGetPersistedLocation@@YAJPEAGKQEBG@Z
pub unsafe fn AeGetPersistedLocation(p0: *mut ::core::ffi::c_void, p1: u32, p2: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x4fd38);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, u32, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ??$is_negative@N@@YA_NN@Z
pub unsafe fn is_negative_double(p0: f64) -> bool {
    let address = crate::resolve(0x4ff38);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(f64) -> bool = ::core::mem::transmute(address);
    f(p0)
}

/// Method | PDB Internal | ABI __cdecl | ??$replace@Ufile_handle_traits@tlx@@@tlx@@YAPEAPEAXAEAV?$unique_any@Ufile_handle_traits@tlx@@@0@@Z
pub unsafe fn tlx_replace_struct_tlx__file_handle_traits(this: *mut tlx, p0: *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x502e4);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut tlx, *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(this, p0)
}

/// Operator | PDB Internal | ABI __cdecl | ??Rfile_handle_traits@tlx@@QEBAXPEAX@Z
pub unsafe fn tlx_file_handle_traits_operator(this: *const tlx_file_handle_traits, p0: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x5030c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*const tlx_file_handle_traits, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(this, p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?MuRead@@YAKHPEAEK@Z
pub unsafe fn MuRead(p0: i32, p1: *mut ::core::ffi::c_void, p2: u32) -> u32 {
    let address = crate::resolve(0x51a1c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(i32, *mut ::core::ffi::c_void, u32) -> u32 = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?AssignResourceToSection@@YAKPEAPEAU_RESNAME@@KKJPEAJ@Z
pub unsafe fn AssignResourceToSection(p0: *mut ::core::ffi::c_void, p1: u32, p2: u32, p3: i32, p4: *mut ::core::ffi::c_void) -> u32 {
    let address = crate::resolve(0x51a40);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, u32, u32, i32, *mut ::core::ffi::c_void) -> u32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4)
}

/// Method | PDB Internal | ABI __cdecl | ??$DivideAndFloor@H@Calendars@Globalization@Windows@@YAHHH@Z
pub unsafe fn Windows_Globalization_Calendars_DivideAndFloor_int(this: *mut Windows_Globalization_Calendars, p0: i32, p1: i32) -> i32 {
    let address = crate::resolve(0x51a80);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Windows_Globalization_Calendars, i32, i32) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetGregorianYear@MomentInDynamicalTime@CalendricalCalculations@Calendars@Globalization@Windows@@CAHN@Z
pub unsafe fn Windows_Globalization_Calendars_CalendricalCalculations_MomentInDynamicalTime_GetGregorianYear(p0: f64) -> i32 {
    let address = crate::resolve(0x51acc);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(f64) -> i32 = ::core::mem::transmute(address);
    f(p0)
}

/// Dtor | PDB Internal | ABI __cdecl | ??1?$unique_ptr@$$BY0A@_WU?$generic_delete@$$BY0A@_WUvirtualfree_release@@@tlx@@@utl@@QEAA@XZ
pub unsafe fn utl_unique_ptr_wchar_t_0___struct_tlx__generic_delete_wchar_t_0___struct_virtualfree_release_unique_ptr_wchar_t_0___struct_tlx__generic_delete_wchar_t_0___struct_virtualfree_release(this: *mut utl_unique_ptr_wchar_t_0___struct_tlx__generic_delete_wchar_t_0___struct_virtualfree_release) -> () {
    let address = crate::resolve(0x52294);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut utl_unique_ptr_wchar_t_0___struct_tlx__generic_delete_wchar_t_0___struct_virtualfree_release) -> () = ::core::mem::transmute(address);
    f(this)
}

/// Dtor | PDB Internal | ABI __cdecl | ??1?$unique_ptr@U_KEY_VALUE_PARTIAL_INFORMATION@@U?$generic_delete@U_KEY_VALUE_PARTIAL_INFORMATION@@Uvirtualfree_release@@@tlx@@@utl@@QEAA@XZ
pub unsafe fn utl_unique_ptr_struct__KEY_VALUE_PARTIAL_INFORMATION__struct_tlx__generic_delete_struct__KEY_VALUE_PARTIAL_INFORMATION__struct_virtualfree_release_unique_ptr_struct__KEY_VALUE_PARTIAL_INFORMATION__struct_tlx__generic_delete_struct__KEY_VALUE_PARTIAL_INFORMATION__struct_virtualfree_release(this: *mut utl_unique_ptr_struct__KEY_VALUE_PARTIAL_INFORMATION__struct_tlx__generic_delete_struct__KEY_VALUE_PARTIAL_INFORMATION__struct_virtualfree_release) -> () {
    let address = crate::resolve(0x52294);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut utl_unique_ptr_struct__KEY_VALUE_PARTIAL_INFORMATION__struct_tlx__generic_delete_struct__KEY_VALUE_PARTIAL_INFORMATION__struct_virtualfree_release) -> () = ::core::mem::transmute(address);
    f(this)
}

/// Dtor | PDB Internal | ABI __cdecl | ??1?$unique_ptr@U_PROC_THREAD_ATTRIBUTE_LIST@@U?$generic_delete@U_PROC_THREAD_ATTRIBUTE_LIST@@Uvirtualfree_release@@@tlx@@@utl@@QEAA@XZ
pub unsafe fn utl_unique_ptr_struct__PROC_THREAD_ATTRIBUTE_LIST__struct_tlx__generic_delete_struct__PROC_THREAD_ATTRIBUTE_LIST__struct_virtualfree_release_unique_ptr_struct__PROC_THREAD_ATTRIBUTE_LIST__struct_tlx__generic_delete_struct__PROC_THREAD_ATTRIBUTE_LIST__struct_virtualfree_release(this: *mut utl_unique_ptr_struct__PROC_THREAD_ATTRIBUTE_LIST__struct_tlx__generic_delete_struct__PROC_THREAD_ATTRIBUTE_LIST__struct_virtualfree_release) -> () {
    let address = crate::resolve(0x52294);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut utl_unique_ptr_struct__PROC_THREAD_ATTRIBUTE_LIST__struct_tlx__generic_delete_struct__PROC_THREAD_ATTRIBUTE_LIST__struct_virtualfree_release) -> () = ::core::mem::transmute(address);
    f(this)
}

/// CFunc | PDB Internal | ABI __cdecl | ?FindSection@@YAPEAU_IMAGE_SECTION_HEADER@@PEAU1@0PEAD@Z
pub unsafe fn FindSection(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x5260c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ERROR_HR_FROM_WIN32@@YAJK@Z
pub unsafe fn ERROR_HR_FROM_WIN32(p0: u32) -> i32 {
    let address = crate::resolve(0x52ce4);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(u32) -> i32 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ??$PatchDebug@U_IMAGE_NT_HEADERS64@@@@YAJHHPEAU_IMAGE_SECTION_HEADER@@000PEAU_IMAGE_NT_HEADERS64@@1KPEAK@Z
pub unsafe fn PatchDebug_struct__IMAGE_NT_HEADERS64(p0: i32, p1: i32, p2: *mut ::core::ffi::c_void, p3: *mut ::core::ffi::c_void, p4: *mut ::core::ffi::c_void, p5: *mut ::core::ffi::c_void, p6: *mut ::core::ffi::c_void, p7: *mut ::core::ffi::c_void, p8: u32, p9: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x549e8);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(i32, i32, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9)
}

/// CFunc | PDB Internal | ABI __cdecl | ?WerpGetProcessArchitecture@@YAJPEAXPEAG1@Z
pub unsafe fn WerpGetProcessArchitecture(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x55b94);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// Method | PDB Internal | ABI __cdecl | ?put_Month@YearMonthCalendar@Calendars@Globalization@Windows@@UEAAXH@Z
pub unsafe fn Windows_Globalization_Calendars_YearMonthCalendar_put_Month(this: *mut Windows_Globalization_Calendars_YearMonthCalendar, p0: i32) -> () {
    let address = crate::resolve(0x56880);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Windows_Globalization_Calendars_YearMonthCalendar, i32) -> () = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?get_LastYearInThisEra@YearMonthCalendar@Calendars@Globalization@Windows@@UEBAHXZ
pub unsafe fn Windows_Globalization_Calendars_YearMonthCalendar_get_LastYearInThisEra(this: *const Windows_Globalization_Calendars_YearMonthCalendar) -> i32 {
    let address = crate::resolve(0x56a00);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*const Windows_Globalization_Calendars_YearMonthCalendar) -> i32 = ::core::mem::transmute(address);
    f(this)
}

/// CFunc | PDB Internal | ABI __cdecl | ?AddResource@@YAJPEAUMY_STRING@@0GPEAU_UPDATEDATA@@PEAX2K@Z
pub unsafe fn AddResource(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: u16, p3: *mut ::core::ffi::c_void, p4: *mut ::core::ffi::c_void, p5: *mut ::core::ffi::c_void, p6: u32) -> i32 {
    let address = crate::resolve(0x61cf4);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u16, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4, p5, p6)
}

/// CFunc | PDB Internal | ABI __cdecl | ?FreeData@@YAXPEAU_UPDATEDATA@@@Z
pub unsafe fn FreeData(p0: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x6239c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?FreeStrings@@YAXPEAU_UPDATEDATA@@@Z
pub unsafe fn FreeStrings(p0: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x624f8);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?InsertResourceIntoLangList@@YAHPEAU_UPDATEDATA@@PEAUMY_STRING@@1PEAU_RESTYPE@@PEAU_RESNAME@@HHHPEAX@Z
pub unsafe fn InsertResourceIntoLangList(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void, p3: *mut ::core::ffi::c_void, p4: *mut ::core::ffi::c_void, p5: i32, p6: i32, p7: i32, p8: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x62570);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, i32, i32, i32, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4, p5, p6, p7, p8)
}

/// Accessor | PDB Internal | ABI __cdecl | ?IsResUpdateAllowable@@YAHPEAU_UPDATEDATA@@PEBGG@Z
pub unsafe fn IsResUpdateAllowable(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: u16) -> i32 {
    let address = crate::resolve(0x62724);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u16) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?PEWriteResFile@@YAJHHKPEAU_UPDATEDATA@@@Z
pub unsafe fn PEWriteResFile(p0: i32, p1: i32, p2: u32, p3: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x62898);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(i32, i32, u32, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3)
}

/// CFunc | PDB Internal | ABI __cdecl | ?UpdateRCManifest@@YAHPEAXPEBGH@Z
pub unsafe fn UpdateRCManifest(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: i32) -> i32 {
    let address = crate::resolve(0x62994);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, i32) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?UpdateRCManifestName@@YAHPEAGJPEBGJ1HPEAK@Z
pub unsafe fn UpdateRCManifestName(p0: *mut ::core::ffi::c_void, p1: i32, p2: *mut ::core::ffi::c_void, p3: i32, p4: *mut ::core::ffi::c_void, p5: i32, p6: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x62bbc);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, i32, *mut ::core::ffi::c_void, i32, *mut ::core::ffi::c_void, i32, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4, p5, p6)
}

/// CFunc | PDB Internal | ABI __cdecl | ?UpdrGetTempPath@@YAKKPEAG@Z
pub unsafe fn UpdrGetTempPath(p0: u32, p1: *mut ::core::ffi::c_void) -> u32 {
    let address = crate::resolve(0x62ea4);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(u32, *mut ::core::ffi::c_void) -> u32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?WriteResFile@@YAJPEAXPEAG@Z
pub unsafe fn WriteResFile(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x62f40);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// Dtor | PDB Internal | ABI __cdecl | ??_EPersianCalendar@Calendars@Globalization@Windows@@UEAAPEAXI@Z
pub unsafe fn Windows_Globalization_Calendars_PersianCalendar_vector_deleting_destructor(this: *mut Windows_Globalization_Calendars_PersianCalendar, p0: u32) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x65f20);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Windows_Globalization_Calendars_PersianCalendar, u32) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(this, p0)
}

/// Dtor | PDB Internal | ABI __cdecl | ??_EYearMonthCalendar@Calendars@Globalization@Windows@@UEAAPEAXI@Z
pub unsafe fn Windows_Globalization_Calendars_YearMonthCalendar_vector_deleting_destructor(this: *mut Windows_Globalization_Calendars_YearMonthCalendar, p0: u32) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x65f20);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Windows_Globalization_Calendars_YearMonthCalendar, u32) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(this, p0)
}

/// Dtor | PDB Internal | ABI __cdecl | ??_GPersianCalendar@Calendars@Globalization@Windows@@UEAAPEAXI@Z
pub unsafe fn Windows_Globalization_Calendars_PersianCalendar_scalar_deleting_destructor(this: *mut Windows_Globalization_Calendars_PersianCalendar, p0: u32) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x65f20);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Windows_Globalization_Calendars_PersianCalendar, u32) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(this, p0)
}

/// Dtor | PDB Internal | ABI __cdecl | ??_GYearMonthCalendar@Calendars@Globalization@Windows@@UEAAPEAXI@Z
pub unsafe fn Windows_Globalization_Calendars_YearMonthCalendar_scalar_deleting_destructor(this: *mut Windows_Globalization_Calendars_YearMonthCalendar, p0: u32) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x65f20);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Windows_Globalization_Calendars_YearMonthCalendar, u32) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?AddMonths@PersianCalendar@Calendars@Globalization@Windows@@UEAAXH@Z
pub unsafe fn Windows_Globalization_Calendars_PersianCalendar_AddMonths(this: *mut Windows_Globalization_Calendars_PersianCalendar, p0: i32) -> () {
    let address = crate::resolve(0x65f70);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Windows_Globalization_Calendars_PersianCalendar, i32) -> () = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?AddYears@PersianCalendar@Calendars@Globalization@Windows@@UEAAXH@Z
pub unsafe fn Windows_Globalization_Calendars_PersianCalendar_AddYears(this: *mut Windows_Globalization_Calendars_PersianCalendar, p0: i32) -> () {
    let address = crate::resolve(0x66040);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Windows_Globalization_Calendars_PersianCalendar, i32) -> () = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?AdjustDate@PersianCalendar@Calendars@Globalization@Windows@@AEAAHHHH@Z
pub unsafe fn Windows_Globalization_Calendars_PersianCalendar_AdjustDate(this: *mut Windows_Globalization_Calendars_PersianCalendar, p0: i32, p1: i32, p2: i32) -> i32 {
    let address = crate::resolve(0x660b4);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Windows_Globalization_Calendars_PersianCalendar, i32, i32, i32) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2)
}

/// Method | PDB Internal | ABI __cdecl | ?AdjustDate@PersianCalendar@Calendars@Globalization@Windows@@UEAAXXZ
pub unsafe fn Windows_Globalization_Calendars_PersianCalendar_AdjustDate_2(this: *mut Windows_Globalization_Calendars_PersianCalendar) -> () {
    let address = crate::resolve(0x66110);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Windows_Globalization_Calendars_PersianCalendar) -> () = ::core::mem::transmute(address);
    f(this)
}

/// Method | PDB Internal | ABI __cdecl | ?AdjustMonth@PersianCalendar@Calendars@Globalization@Windows@@AEAAHHH@Z
pub unsafe fn Windows_Globalization_Calendars_PersianCalendar_AdjustMonth(this: *mut Windows_Globalization_Calendars_PersianCalendar, p0: i32, p1: i32) -> i32 {
    let address = crate::resolve(0x66150);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Windows_Globalization_Calendars_PersianCalendar, i32, i32) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetCalDateTime@PersianCalendar@Calendars@Globalization@Windows@@QEAA_NPEAUCALDATETIME@@@Z
pub unsafe fn Windows_Globalization_Calendars_PersianCalendar_GetCalDateTime(this: *mut Windows_Globalization_Calendars_PersianCalendar, p0: *mut ::core::ffi::c_void) -> bool {
    let address = crate::resolve(0x661f8);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Windows_Globalization_Calendars_PersianCalendar, *mut ::core::ffi::c_void) -> bool = ::core::mem::transmute(address);
    f(this, p0)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetDaysInMonth@PersianCalendar@Calendars@Globalization@Windows@@AEBAHHH@Z
pub unsafe fn Windows_Globalization_Calendars_PersianCalendar_GetDaysInMonth(this: *const Windows_Globalization_Calendars_PersianCalendar, p0: i32, p1: i32) -> i32 {
    let address = crate::resolve(0x66244);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*const Windows_Globalization_Calendars_PersianCalendar, i32, i32) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Accessor | PDB Internal | ABI __cdecl | ?IsLeapYear@PersianCalendar@Calendars@Globalization@Windows@@EEBA_NH@Z
pub unsafe fn Windows_Globalization_Calendars_PersianCalendar_IsLeapYear(this: *const Windows_Globalization_Calendars_PersianCalendar, p0: i32) -> bool {
    let address = crate::resolve(0x66290);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*const Windows_Globalization_Calendars_PersianCalendar, i32) -> bool = ::core::mem::transmute(address);
    f(this, p0)
}

/// Accessor | PDB Internal | ABI __cdecl | ?IsValidEra@PersianCalendar@Calendars@Globalization@Windows@@UEBA_NH@Z
pub unsafe fn Windows_Globalization_Calendars_PersianCalendar_IsValidEra(this: *const Windows_Globalization_Calendars_PersianCalendar, p0: i32) -> bool {
    let address = crate::resolve(0x662f0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*const Windows_Globalization_Calendars_PersianCalendar, i32) -> bool = ::core::mem::transmute(address);
    f(this, p0)
}

/// Accessor | PDB Internal | ABI __cdecl | ?IsValidMonth@PersianCalendar@Calendars@Globalization@Windows@@UEBA_NHHH@Z
pub unsafe fn Windows_Globalization_Calendars_PersianCalendar_IsValidMonth(this: *const Windows_Globalization_Calendars_PersianCalendar, p0: i32, p1: i32, p2: i32) -> bool {
    let address = crate::resolve(0x66300);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*const Windows_Globalization_Calendars_PersianCalendar, i32, i32, i32) -> bool = ::core::mem::transmute(address);
    f(this, p0, p1, p2)
}

/// Accessor | PDB Internal | ABI __cdecl | ?IsValidYear@PersianCalendar@Calendars@Globalization@Windows@@UEBA_NHH@Z
pub unsafe fn Windows_Globalization_Calendars_PersianCalendar_IsValidYear(this: *const Windows_Globalization_Calendars_PersianCalendar, p0: i32, p1: i32) -> bool {
    let address = crate::resolve(0x66360);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*const Windows_Globalization_Calendars_PersianCalendar, i32, i32) -> bool = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ?get_NumberOfDaysInThisMonth@PersianCalendar@Calendars@Globalization@Windows@@UEBAHXZ
pub unsafe fn Windows_Globalization_Calendars_PersianCalendar_get_NumberOfDaysInThisMonth(this: *const Windows_Globalization_Calendars_PersianCalendar) -> i32 {
    let address = crate::resolve(0x66630);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*const Windows_Globalization_Calendars_PersianCalendar) -> i32 = ::core::mem::transmute(address);
    f(this)
}

/// Method | PDB Internal | ABI __cdecl | ?get_NumberOfMonthsInThisYear@PersianCalendar@Calendars@Globalization@Windows@@UEBAHXZ
pub unsafe fn Windows_Globalization_Calendars_PersianCalendar_get_NumberOfMonthsInThisYear(this: *const Windows_Globalization_Calendars_PersianCalendar) -> i32 {
    let address = crate::resolve(0x66680);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*const Windows_Globalization_Calendars_PersianCalendar) -> i32 = ::core::mem::transmute(address);
    f(this)
}

/// Method | PDB Internal | ABI __cdecl | ?get_NumberOfYearsInThisEra@PersianCalendar@Calendars@Globalization@Windows@@UEBAHXZ
pub unsafe fn Windows_Globalization_Calendars_PersianCalendar_get_NumberOfYearsInThisEra(this: *const Windows_Globalization_Calendars_PersianCalendar) -> i32 {
    let address = crate::resolve(0x666a0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*const Windows_Globalization_Calendars_PersianCalendar) -> i32 = ::core::mem::transmute(address);
    f(this)
}

/// Method | PDB Internal | ABI __cdecl | ?CenturiesFrom1900@MomentInDynamicalTime@CalendricalCalculations@Calendars@Globalization@Windows@@CANH@Z
pub unsafe fn Windows_Globalization_Calendars_CalendricalCalculations_MomentInDynamicalTime_CenturiesFrom1900(p0: i32) -> f64 {
    let address = crate::resolve(0x67574);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(i32) -> f64 = ::core::mem::transmute(address);
    f(p0)
}

/// Method | PDB Internal | ABI __cdecl | ?DefaultEphemerisCorrection@MomentInDynamicalTime@CalendricalCalculations@Calendars@Globalization@Windows@@CANH@Z
pub unsafe fn Windows_Globalization_Calendars_CalendricalCalculations_MomentInDynamicalTime_DefaultEphemerisCorrection(p0: i32) -> f64 {
    let address = crate::resolve(0x67690);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(i32) -> f64 = ::core::mem::transmute(address);
    f(p0)
}

/// Method | PDB Internal | ABI __cdecl | ?EphemerisCorrection1620to1699@MomentInDynamicalTime@CalendricalCalculations@Calendars@Globalization@Windows@@CANH@Z
pub unsafe fn Windows_Globalization_Calendars_CalendricalCalculations_MomentInDynamicalTime_EphemerisCorrection1620to1699(p0: i32) -> f64 {
    let address = crate::resolve(0x67710);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(i32) -> f64 = ::core::mem::transmute(address);
    f(p0)
}

/// Method | PDB Internal | ABI __cdecl | ?EphemerisCorrection1700to1799@MomentInDynamicalTime@CalendricalCalculations@Calendars@Globalization@Windows@@CANH@Z
pub unsafe fn Windows_Globalization_Calendars_CalendricalCalculations_MomentInDynamicalTime_EphemerisCorrection1700to1799(p0: i32) -> f64 {
    let address = crate::resolve(0x67780);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(i32) -> f64 = ::core::mem::transmute(address);
    f(p0)
}

/// Method | PDB Internal | ABI __cdecl | ?EphemerisCorrection1800to1899@MomentInDynamicalTime@CalendricalCalculations@Calendars@Globalization@Windows@@CANH@Z
pub unsafe fn Windows_Globalization_Calendars_CalendricalCalculations_MomentInDynamicalTime_EphemerisCorrection1800to1899(p0: i32) -> f64 {
    let address = crate::resolve(0x677f0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(i32) -> f64 = ::core::mem::transmute(address);
    f(p0)
}

/// Method | PDB Internal | ABI __cdecl | ?EphemerisCorrection1900to1987@MomentInDynamicalTime@CalendricalCalculations@Calendars@Globalization@Windows@@CANH@Z
pub unsafe fn Windows_Globalization_Calendars_CalendricalCalculations_MomentInDynamicalTime_EphemerisCorrection1900to1987(p0: i32) -> f64 {
    let address = crate::resolve(0x67890);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(i32) -> f64 = ::core::mem::transmute(address);
    f(p0)
}

/// Method | PDB Internal | ABI __cdecl | ?EphemerisCorrection1988to2019@MomentInDynamicalTime@CalendricalCalculations@Calendars@Globalization@Windows@@CANH@Z
pub unsafe fn Windows_Globalization_Calendars_CalendricalCalculations_MomentInDynamicalTime_EphemerisCorrection1988to2019(p0: i32) -> f64 {
    let address = crate::resolve(0x67910);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(i32) -> f64 = ::core::mem::transmute(address);
    f(p0)
}

/// Method | PDB Internal | ABI __cdecl | ?NormalizeLongitude@Longitude@CalendricalCalculations@Calendars@Globalization@Windows@@CANN@Z
pub unsafe fn Windows_Globalization_Calendars_CalendricalCalculations_Longitude_NormalizeLongitude(p0: f64) -> f64 {
    let address = crate::resolve(0x679e8);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(f64) -> f64 = ::core::mem::transmute(address);
    f(p0)
}

/// Method | PDB Internal | ABI __cdecl | ?MonthFromOrdinalDay@PersianCalendar@Calendars@Globalization@Windows@@CAHH@Z
pub unsafe fn Windows_Globalization_Calendars_PersianCalendar_MonthFromOrdinalDay(p0: i32) -> i32 {
    let address = crate::resolve(0x67abc);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(i32) -> i32 = ::core::mem::transmute(address);
    f(p0)
}

/// Method | PDB Internal | ABI __cdecl | ?AddDays@YearMonthCalendar@Calendars@Globalization@Windows@@UEAAXH@Z
pub unsafe fn Windows_Globalization_Calendars_YearMonthCalendar_AddDays(this: *mut Windows_Globalization_Calendars_YearMonthCalendar, p0: i32) -> () {
    let address = crate::resolve(0x67b10);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Windows_Globalization_Calendars_YearMonthCalendar, i32) -> () = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?AddEras@YearMonthCalendar@Calendars@Globalization@Windows@@UEAAXH@Z
pub unsafe fn Windows_Globalization_Calendars_YearMonthCalendar_AddEras(this: *mut Windows_Globalization_Calendars_YearMonthCalendar, p0: i32) -> () {
    let address = crate::resolve(0x67b60);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Windows_Globalization_Calendars_YearMonthCalendar, i32) -> () = ::core::mem::transmute(address);
    f(this, p0)
}

/// Accessor | PDB Internal | ABI __cdecl | ?IsLeapYear@YearMonthCalendar@Calendars@Globalization@Windows@@MEBA_NH@Z
pub unsafe fn Windows_Globalization_Calendars_YearMonthCalendar_IsLeapYear(this: *const Windows_Globalization_Calendars_YearMonthCalendar, p0: i32) -> bool {
    let address = crate::resolve(0x67c20);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*const Windows_Globalization_Calendars_YearMonthCalendar, i32) -> bool = ::core::mem::transmute(address);
    f(this, p0)
}

/// Accessor | PDB Internal | ABI __cdecl | ?IsValidEra@YearMonthCalendar@Calendars@Globalization@Windows@@MEBA_NH@Z
pub unsafe fn Windows_Globalization_Calendars_YearMonthCalendar_IsValidEra(this: *const Windows_Globalization_Calendars_YearMonthCalendar, p0: i32) -> bool {
    let address = crate::resolve(0x67c30);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*const Windows_Globalization_Calendars_YearMonthCalendar, i32) -> bool = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?get_Day@YearMonthCalendar@Calendars@Globalization@Windows@@UEBAHXZ
pub unsafe fn Windows_Globalization_Calendars_YearMonthCalendar_get_Day(this: *const Windows_Globalization_Calendars_YearMonthCalendar) -> i32 {
    let address = crate::resolve(0x67c40);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*const Windows_Globalization_Calendars_YearMonthCalendar) -> i32 = ::core::mem::transmute(address);
    f(this)
}

/// Method | PDB Internal | ABI __cdecl | ?get_Era@YearMonthCalendar@Calendars@Globalization@Windows@@UEBAHXZ
pub unsafe fn Windows_Globalization_Calendars_YearMonthCalendar_get_Era(this: *const Windows_Globalization_Calendars_YearMonthCalendar) -> i32 {
    let address = crate::resolve(0x67c50);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*const Windows_Globalization_Calendars_YearMonthCalendar) -> i32 = ::core::mem::transmute(address);
    f(this)
}

/// Method | PDB Internal | ABI __cdecl | ?get_LastDayInThisMonth@YearMonthCalendar@Calendars@Globalization@Windows@@UEBAHXZ
pub unsafe fn Windows_Globalization_Calendars_YearMonthCalendar_get_LastDayInThisMonth(this: *const Windows_Globalization_Calendars_YearMonthCalendar) -> i32 {
    let address = crate::resolve(0x67c60);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*const Windows_Globalization_Calendars_YearMonthCalendar) -> i32 = ::core::mem::transmute(address);
    f(this)
}

/// Method | PDB Internal | ABI __cdecl | ?get_LastEra@YearMonthCalendar@Calendars@Globalization@Windows@@UEBAHXZ
pub unsafe fn Windows_Globalization_Calendars_YearMonthCalendar_get_LastEra(this: *const Windows_Globalization_Calendars_YearMonthCalendar) -> i32 {
    let address = crate::resolve(0x67cb0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*const Windows_Globalization_Calendars_YearMonthCalendar) -> i32 = ::core::mem::transmute(address);
    f(this)
}

/// Method | PDB Internal | ABI __cdecl | ?get_LastMonthInThisYear@YearMonthCalendar@Calendars@Globalization@Windows@@UEBAHXZ
pub unsafe fn Windows_Globalization_Calendars_YearMonthCalendar_get_LastMonthInThisYear(this: *const Windows_Globalization_Calendars_YearMonthCalendar) -> i32 {
    let address = crate::resolve(0x67cd0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*const Windows_Globalization_Calendars_YearMonthCalendar) -> i32 = ::core::mem::transmute(address);
    f(this)
}

/// Method | PDB Internal | ABI __cdecl | ?get_Month@YearMonthCalendar@Calendars@Globalization@Windows@@UEBAHXZ
pub unsafe fn Windows_Globalization_Calendars_YearMonthCalendar_get_Month(this: *const Windows_Globalization_Calendars_YearMonthCalendar) -> i32 {
    let address = crate::resolve(0x67d20);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*const Windows_Globalization_Calendars_YearMonthCalendar) -> i32 = ::core::mem::transmute(address);
    f(this)
}

/// Method | PDB Internal | ABI __cdecl | ?get_Year@YearMonthCalendar@Calendars@Globalization@Windows@@UEBAHXZ
pub unsafe fn Windows_Globalization_Calendars_YearMonthCalendar_get_Year(this: *const Windows_Globalization_Calendars_YearMonthCalendar) -> i32 {
    let address = crate::resolve(0x67d30);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*const Windows_Globalization_Calendars_YearMonthCalendar) -> i32 = ::core::mem::transmute(address);
    f(this)
}

/// Method | PDB Internal | ABI __cdecl | ?put_Day@YearMonthCalendar@Calendars@Globalization@Windows@@UEAAXH@Z
pub unsafe fn Windows_Globalization_Calendars_YearMonthCalendar_put_Day(this: *mut Windows_Globalization_Calendars_YearMonthCalendar, p0: i32) -> () {
    let address = crate::resolve(0x67d40);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Windows_Globalization_Calendars_YearMonthCalendar, i32) -> () = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?put_Era@YearMonthCalendar@Calendars@Globalization@Windows@@UEAAXH@Z
pub unsafe fn Windows_Globalization_Calendars_YearMonthCalendar_put_Era(this: *mut Windows_Globalization_Calendars_YearMonthCalendar, p0: i32) -> () {
    let address = crate::resolve(0x67d90);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Windows_Globalization_Calendars_YearMonthCalendar, i32) -> () = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?put_Year@YearMonthCalendar@Calendars@Globalization@Windows@@UEAAXH@Z
pub unsafe fn Windows_Globalization_Calendars_YearMonthCalendar_put_Year(this: *mut Windows_Globalization_Calendars_YearMonthCalendar, p0: i32) -> () {
    let address = crate::resolve(0x67de0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Windows_Globalization_Calendars_YearMonthCalendar, i32) -> () = ::core::mem::transmute(address);
    f(this, p0)
}

/// Accessor | PDB Internal | ABI __cdecl | ?IsGregorianLeapYear@GregorianCalendar@Calendars@Globalization@Windows@@CA_NH@Z
pub unsafe fn Windows_Globalization_Calendars_GregorianCalendar_IsGregorianLeapYear(p0: i32) -> bool {
    let address = crate::resolve(0x67e38);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(i32) -> bool = ::core::mem::transmute(address);
    f(p0)
}

/// Method | PDB Internal | ABI __cdecl | ?Clear@ProcessInformation@wer@@QEAAXXZ
pub unsafe fn wer_ProcessInformation_Clear(this: *mut wer_ProcessInformation) -> () {
    let address = crate::resolve(0x743b8);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut wer_ProcessInformation) -> () = ::core::mem::transmute(address);
    f(this)
}

/// CFunc | PDB Internal | ABI __cdecl | ?WerpIsProtectedProcess@@YAHPEAX@Z
pub unsafe fn WerpIsProtectedProcess(p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x749e8);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?WerpReadPebFromProcess@@YAJPEAX0KK@Z
pub unsafe fn WerpReadPebFromProcess(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: u32, p3: u32) -> i32 {
    let address = crate::resolve(0x74c00);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32, u32) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3)
}

/// CFunc | PDB Internal | ABI __cdecl | ?WerpHeapFree@@YA_NPEAUWER_HEAP_MAIN_HEADER@@PEAX@Z
pub unsafe fn WerpHeapFree(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> bool {
    let address = crate::resolve(0x77230);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> bool = ::core::mem::transmute(address);
    f(p0, p1)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetCrashVerticalPaths@@YAJPEAX00PEA_WK1K1K@Z
pub unsafe fn GetCrashVerticalPaths(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void, p3: *mut ::core::ffi::c_void, p4: u32, p5: *mut ::core::ffi::c_void, p6: u32, p7: *mut ::core::ffi::c_void, p8: u32) -> i32 {
    let address = crate::resolve(0x77438);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32, *mut ::core::ffi::c_void, u32, *mut ::core::ffi::c_void, u32) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4, p5, p6, p7, p8)
}

/// CFunc | PDB Internal | ABI __cdecl | ?WerpBuildCreateProcessAttributeList@@YAJPEAV?$unique_ptr@U_PROC_THREAD_ATTRIBUTE_LIST@@U?$generic_delete@U_PROC_THREAD_ATTRIBUTE_LIST@@Uvirtualfree_release@@@tlx@@@utl@@PEAPEAXPEAK1K2PEAG@Z
pub unsafe fn WerpBuildCreateProcessAttributeList(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void, p3: *mut ::core::ffi::c_void, p4: u32, p5: *mut ::core::ffi::c_void, p6: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x77a28);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4, p5, p6)
}

