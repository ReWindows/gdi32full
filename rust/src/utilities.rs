//! FFI bindings for `utilities`.
#![allow(non_snake_case, non_camel_case_types, dead_code)]

use crate::handles::*;

#[cfg_attr(target_os = "windows", link(name = "gdi32full", kind = "raw-dylib"))]
unsafe extern "C" {
    /// Accessor | PE Export | ABI __cdecl | ?SetICMModeImpl@@YAHPEAUHDC__@@H@Z
    #[link_name = "?SetICMModeImpl@@YAHPEAUHDC__@@H@Z"]
    pub fn SetICMModeImpl(p0: *mut ::core::ffi::c_void, p1: i32) -> i32;

    /// CFunc | PE Export | ABI __cdecl | ?GdiHandleBeingTracked@@YAHPEAX@Z
    #[link_name = "?GdiHandleBeingTracked@@YAHPEAX@Z"]
    pub fn GdiHandleBeingTracked(p0: *mut ::core::ffi::c_void) -> i32;

}

/// CFunc | PDB Internal | ABI __cdecl | ?AnsiToUnicode@@YAJPEBDHIPEA_WPEAH@Z
pub unsafe fn AnsiToUnicode(p0: *mut ::core::ffi::c_void, p1: i32, p2: u32, p3: *mut ::core::ffi::c_void, p4: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x167c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, i32, u32, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ResolveFallbackFont@@YAXPEAUtag_STRING_ANALYSIS@@H@Z
pub unsafe fn ResolveFallbackFont(p0: *mut ::core::ffi::c_void, p1: i32) -> () {
    let address = crate::resolve(0x1704);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, i32) -> () = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?CreateFallbackFont@@YAJPEAUtag_STRING_ANALYSIS@@HH@Z
pub unsafe fn CreateFallbackFont(p0: *mut ::core::ffi::c_void, p1: i32, p2: i32) -> i32 {
    let address = crate::resolve(0x19b0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, i32, i32) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ReleaseSizeCache@@YAJPEAUSIZE_CACHE@@@Z
pub unsafe fn ReleaseSizeCache(p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x209c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ReleaseFaceCache@@YAJPEAUFACE_CACHE@@@Z
pub unsafe fn ReleaseFaceCache(p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x216c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?UniStorRelease@@YAJPEAX0@Z
pub unsafe fn UniStorRelease(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x2388);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ScriptCPtoCluster@@YAJHHPEBUtag_SCRIPT_ANALYSIS@@HPEBGPEBHPEAH333@Z
pub unsafe fn ScriptCPtoCluster(p0: i32, p1: i32, p2: *mut ::core::ffi::c_void, p3: i32, p4: *mut ::core::ffi::c_void, p5: *mut ::core::ffi::c_void, p6: *mut ::core::ffi::c_void, p7: *mut ::core::ffi::c_void, p8: *mut ::core::ffi::c_void, p9: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x3054);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(i32, i32, *mut ::core::ffi::c_void, i32, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ScriptAnalyzeCluster@@YAJHHPEBUtag_SCRIPT_ANALYSIS@@HPEBGPEBHPEAH33@Z
pub unsafe fn ScriptAnalyzeCluster(p0: i32, p1: i32, p2: *mut ::core::ffi::c_void, p3: i32, p4: *mut ::core::ffi::c_void, p5: *mut ::core::ffi::c_void, p6: *mut ::core::ffi::c_void, p7: *mut ::core::ffi::c_void, p8: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x3148);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(i32, i32, *mut ::core::ffi::c_void, i32, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4, p5, p6, p7, p8)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetCharClassification@CUspShapingClient@@UEAAJPEBKJPEAUSHAPING_CHAR_FLAGS@@@Z
pub unsafe fn CUspShapingClient_GetCharClassification(this: *mut CUspShapingClient, p0: *mut ::core::ffi::c_void, p1: i32, p2: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x3280);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CUspShapingClient, *mut ::core::ffi::c_void, i32, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetNext@DoubleWideCharMappedString@@QEAAHH@Z
pub unsafe fn DoubleWideCharMappedString_GetNext(this: *mut DoubleWideCharMappedString, p0: i32) -> i32 {
    let address = crate::resolve(0x34dc);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut DoubleWideCharMappedString, i32) -> i32 = ::core::mem::transmute(address);
    f(this, p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?MapActiveCodePageSameAsPageZero@@YAXPEAGPEAE@Z
pub unsafe fn MapActiveCodePageSameAsPageZero(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x3524);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ShlPlace@@YAJPEAUHDC__@@PEAPEAXPEBGHPEBUtag_SCRIPT_VISATTR@@PEAUtag_SCRIPT_ANALYSIS@@KKPEAHPEAUtagGOFFSET@@PEAU_ABC@@@Z
pub unsafe fn ShlPlace(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void, p3: i32, p4: *mut ::core::ffi::c_void, p5: *mut ::core::ffi::c_void, p6: u32, p7: u32, p8: *mut ::core::ffi::c_void, p9: *mut ::core::ffi::c_void, p10: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x4930);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, i32, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32, u32, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ShlShape@@YAJPEAUHDC__@@PEAPEAXPEB_WHHPEAUtag_SCRIPT_ANALYSIS@@KKPEAG4PEAUtag_SCRIPT_VISATTR@@PEAH@Z
pub unsafe fn ShlShape(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void, p3: i32, p4: i32, p5: *mut ::core::ffi::c_void, p6: u32, p7: u32, p8: *mut ::core::ffi::c_void, p9: *mut ::core::ffi::c_void, p10: *mut ::core::ffi::c_void, p11: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x49d0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, i32, i32, *mut ::core::ffi::c_void, u32, u32, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11)
}

/// Accessor | PDB Internal | ABI __cdecl | ?SetSize@?$AutoBuffer@G$0BA@@@QEAAXH@Z
pub unsafe fn AutoBuffer_unsigned_short__16_SetSize(this: *mut AutoBuffer_unsigned_short__16, p0: i32) -> () {
    let address = crate::resolve(0x4d88);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut AutoBuffer_unsigned_short__16, i32) -> () = ::core::mem::transmute(address);
    f(this, p0)
}

/// Accessor | PDB Internal | ABI __cdecl | ?SetSize@?$AutoBuffer@Utag_SCRIPT_VISATTR@@$0BA@@@QEAAXH@Z
pub unsafe fn AutoBuffer_struct_tag_SCRIPT_VISATTR__16_SetSize(this: *mut AutoBuffer_struct_tag_SCRIPT_VISATTR__16, p0: i32) -> () {
    let address = crate::resolve(0x4d88);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut AutoBuffer_struct_tag_SCRIPT_VISATTR__16, i32) -> () = ::core::mem::transmute(address);
    f(this, p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ArabicLoadTbl@@YAJPEAUHDC__@@PEAUSIZE_CACHE@@H@Z
pub unsafe fn ArabicLoadTbl(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: i32) -> i32 {
    let address = crate::resolve(0x4df0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, i32) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?LoadArabicShapeTables@@YAJPEAUHDC__@@PEAUFACE_CACHE@@PEAPEAUARABIC_SHAPEStructtag@@@Z
pub unsafe fn LoadArabicShapeTables(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x4ec8);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?HandleOldArabicTTFFont@@YAJPEAUHDC__@@PEAUFACE_CACHE@@PEAPEAUARABIC_SHAPEStructtag@@@Z
pub unsafe fn HandleOldArabicTTFFont(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x509c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?LpkGetGlyphIndices@@YAHPEAUFACE_CACHE@@PEA_WKPEAG@Z
pub unsafe fn LpkGetGlyphIndices(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: u32, p3: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x5150);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3)
}

/// CFunc | PDB Internal | ABI __cdecl | ?HandleArabicBitmapFont@@YAJPEAUHDC__@@PEAPEAUARABIC_SHAPEStructtag@@PEAUFACE_CACHE@@@Z
pub unsafe fn HandleArabicBitmapFont(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x51b4);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?isSurrogatePlaneExist@@YAHPEAUFACE_CACHE@@H@Z
pub unsafe fn isSurrogatePlaneExist(p0: *mut ::core::ffi::c_void, p1: i32) -> i32 {
    let address = crate::resolve(0x5250);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, i32) -> i32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?SelectItemFont@@YAJPEAUtag_STRING_ANALYSIS@@H@Z
pub unsafe fn SelectItemFont(p0: *mut ::core::ffi::c_void, p1: i32) -> i32 {
    let address = crate::resolve(0x5294);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, i32) -> i32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// Accessor | PDB Internal | ABI __cdecl | ?SetSize@?$AutoBuffer@E$0KA@@@QEAAXH@Z
pub unsafe fn AutoBuffer_unsigned_char__160_SetSize(this: *mut AutoBuffer_unsigned_char__160, p0: i32) -> () {
    let address = crate::resolve(0x5508);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut AutoBuffer_unsigned_char__160, i32) -> () = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?Clear@?$AutoBuffer@E$0CA@@@QEAAXXZ
pub unsafe fn AutoBuffer_unsigned_char__32_Clear(this: *mut AutoBuffer_unsigned_char__32) -> () {
    let address = crate::resolve(0x5714);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut AutoBuffer_unsigned_char__32) -> () = ::core::mem::transmute(address);
    f(this)
}

/// Method | PDB Internal | ABI __cdecl | ?Clear@?$AutoBuffer@E$0KA@@@QEAAXXZ
pub unsafe fn AutoBuffer_unsigned_char__160_Clear(this: *mut AutoBuffer_unsigned_char__160) -> () {
    let address = crate::resolve(0x5714);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut AutoBuffer_unsigned_char__160) -> () = ::core::mem::transmute(address);
    f(this)
}

/// Method | PDB Internal | ABI __cdecl | ?Clear@?$AutoBuffer@G$0BA@@@QEAAXXZ
pub unsafe fn AutoBuffer_unsigned_short__16_Clear(this: *mut AutoBuffer_unsigned_short__16) -> () {
    let address = crate::resolve(0x5714);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut AutoBuffer_unsigned_short__16) -> () = ::core::mem::transmute(address);
    f(this)
}

/// Method | PDB Internal | ABI __cdecl | ?Clear@?$AutoBuffer@UotlFeatureDef@@$0BE@@@QEAAXXZ
pub unsafe fn AutoBuffer_struct_otlFeatureDef__20_Clear(this: *mut AutoBuffer_struct_otlFeatureDef__20) -> () {
    let address = crate::resolve(0x5714);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut AutoBuffer_struct_otlFeatureDef__20) -> () = ::core::mem::transmute(address);
    f(this)
}

/// Method | PDB Internal | ABI __cdecl | ?Clear@?$AutoBuffer@Utag_SCRIPT_VISATTR@@$0BA@@@QEAAXXZ
pub unsafe fn AutoBuffer_struct_tag_SCRIPT_VISATTR__16_Clear(this: *mut AutoBuffer_struct_tag_SCRIPT_VISATTR__16) -> () {
    let address = crate::resolve(0x5714);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut AutoBuffer_struct_tag_SCRIPT_VISATTR__16) -> () = ::core::mem::transmute(address);
    f(this)
}

/// Method | PDB Internal | ABI __cdecl | ?Clear@?$AutoBuffer@_W$00@@QEAAXXZ
pub unsafe fn AutoBuffer_wchar_t__1_Clear(this: *mut AutoBuffer_wchar_t__1) -> () {
    let address = crate::resolve(0x5714);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut AutoBuffer_wchar_t__1) -> () = ::core::mem::transmute(address);
    f(this)
}

/// Method | PDB Internal | ABI __cdecl | ?Clear@?$AutoBuffer@_W$0BA@@@QEAAXXZ
pub unsafe fn AutoBuffer_wchar_t__16_Clear(this: *mut AutoBuffer_wchar_t__16) -> () {
    let address = crate::resolve(0x5714);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut AutoBuffer_wchar_t__16) -> () = ::core::mem::transmute(address);
    f(this)
}

/// CFunc | PDB Internal | ABI __cdecl | ?AnsiDup@@YAXPEAGPEADH@Z
pub unsafe fn AnsiDup(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: i32) -> () {
    let address = crate::resolve(0x5740);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, i32) -> () = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?CalcNextTabPosn@@YAHPEAUtag_STRING_ANALYSIS@@H@Z
pub unsafe fn CalcNextTabPosn(p0: *mut ::core::ffi::c_void, p1: i32) -> i32 {
    let address = crate::resolve(0x5a58);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, i32) -> i32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?AddDataToDynamicStore@@YAJPEAU_UNISTOR_CLIENT@@PEAXKKEHPEAPEAX@Z
pub unsafe fn AddDataToDynamicStore(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: u32, p3: u32, p4: u8, p5: i32, p6: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x5af8);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32, u32, u8, i32, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4, p5, p6)
}

/// CFunc | PDB Internal | ABI __cdecl | ?FindDataInDynamicStore@@YAJPEAU_UNISTOR_CLIENT@@PEAXKKEPEAPEAX@Z
pub unsafe fn FindDataInDynamicStore(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: u32, p3: u32, p4: u8, p5: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x5ef8);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32, u32, u8, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4, p5)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ArabicFreeTbl@@YAJPEAUFACE_CACHE@@H@Z
pub unsafe fn ArabicFreeTbl(p0: *mut ::core::ffi::c_void, p1: i32) -> i32 {
    let address = crate::resolve(0x5f60);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, i32) -> i32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// Accessor | PDB Internal | ABI __cdecl | ?IsFontRegLinked@@YAHPEA_W@Z
pub unsafe fn IsFontRegLinked(p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x5fd0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?UnicodeICmp@@YAHPEA_W0@Z
pub unsafe fn UnicodeICmp(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x62e4);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?InitUnistor@@YAXXZ
pub unsafe fn InitUnistor() -> () {
    let address = crate::resolve(0x6390);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn() -> () = ::core::mem::transmute(address);
    f()
}

/// CFunc | PDB Internal | ABI __cdecl | ?UniStorInit@@YAJPEB_WHP6AJ_KPEAPEAX@ZP6AJPEAX@Z2PEAK@Z
pub unsafe fn UniStorInit(p0: *mut ::core::ffi::c_void, p1: i32, p2: *mut ::core::ffi::c_void, p3: *mut ::core::ffi::c_void, p4: *mut ::core::ffi::c_void, p5: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x656c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, i32, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4, p5)
}

/// CFunc | PDB Internal | ABI __cdecl | ?MapFullFile@@YAJPEAU_UNISTOR_CLIENT@@@Z
pub unsafe fn MapFullFile(p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x6828);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?FillOldFontUnicodePages@@YAHPEAUHDC__@@PEAUFACE_CACHE@@PEAKPEAHPEAG@Z
pub unsafe fn FillOldFontUnicodePages(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void, p3: *mut ::core::ffi::c_void, p4: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x69e0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetFontDetails@@YAJPEAUHDC__@@PEAUFACE_CACHE@@PEAE2PEAUFONTCMAPDESC@@@Z
pub unsafe fn GetFontDetails(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void, p3: *mut ::core::ffi::c_void, p4: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x6ac0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetCmapFontPagesPresent@@YAHPEAUHDC__@@PEAEPEAUFONTCMAPDESC@@@Z
pub unsafe fn GetCmapFontPagesPresent(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x6c70);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?MapGlyph@@YAGHHHPEAUFONTCMAPDESC@@@Z
pub unsafe fn MapGlyph(p0: i32, p1: i32, p2: i32, p3: *mut ::core::ffi::c_void) -> u16 {
    let address = crate::resolve(0x6f18);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(i32, i32, i32, *mut ::core::ffi::c_void) -> u16 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3)
}

/// CFunc | PDB Internal | ABI __cdecl | ?FillCMAP@@YAJPEAUHDC__@@PEAUFONTCMAPDESC@@PEAEPEAUFACE_CACHE@@@Z
pub unsafe fn FillCMAP(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void, p3: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x6fb0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3)
}

/// CFunc | PDB Internal | ABI __cdecl | ?LoadCmapFontGlyphs@@YAXPEAUFONTCMAPDESC@@HPEAG@Z
pub unsafe fn LoadCmapFontGlyphs(p0: *mut ::core::ffi::c_void, p1: i32, p2: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x76f0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, i32, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?LoadUvsTable@@YAJPEAUFONTCMAPDESC@@PEATFONTUVSENTRY@@PEAK@Z
pub unsafe fn LoadUvsTable(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x7a14);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?CheckInitLocale@@YAXXZ
pub unsafe fn CheckInitLocale() -> () {
    let address = crate::resolve(0x7a70);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn() -> () = ::core::mem::transmute(address);
    f()
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetFontKashidaInfo@@YAJPEAUHDC__@@PEAUFACE_CACHE@@@Z
pub unsafe fn GetFontKashidaInfo(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x7ab8);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?BuildExtenderGlyphTable@@YAJPEAUHDC__@@PEAGG@Z
pub unsafe fn BuildExtenderGlyphTable(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: u16) -> i32 {
    let address = crate::resolve(0x7b68);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u16) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?LoadFont@@YAJPEAUHDC__@@PEAUFACE_CACHE@@@Z
pub unsafe fn LoadFont(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x7ce4);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ShlLoadFont@@YAJPEAUHDC__@@PEAUFACE_CACHE@@@Z
pub unsafe fn ShlLoadFont(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x808c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?UpdateCache@@YAJPEAPEAXHPEAUHDC__@@@Z
pub unsafe fn UpdateCache(p0: *mut ::core::ffi::c_void, p1: i32, p2: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x8148);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, i32, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ShlLoadTbl@@YAJPEAUHDC__@@PEAUSIZE_CACHE@@H@Z
pub unsafe fn ShlLoadTbl(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: i32) -> i32 {
    let address = crate::resolve(0x82b0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, i32) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?CheckUpdateFontDescriptor@@YAJPEAUHDC__@@PEAUFACE_CACHE@@@Z
pub unsafe fn CheckUpdateFontDescriptor(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x83fc);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?LoadOpenTypeSupportedScripts@@YAXPEBEIIPEAI@Z
pub unsafe fn LoadOpenTypeSupportedScripts(p0: *mut ::core::ffi::c_void, p1: u32, p2: u32, p3: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x8578);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, u32, u32, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0, p1, p2, p3)
}

/// CFunc | PDB Internal | ABI __cdecl | ?BoundCheckTableListRecords@@YAHPEBEHHGPEAH@Z
pub unsafe fn BoundCheckTableListRecords(p0: *mut ::core::ffi::c_void, p1: i32, p2: i32, p3: u16, p4: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x8670);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, i32, i32, u16, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4)
}

/// CFunc | PDB Internal | ABI __cdecl | ?EnumScripts@@YAHPEBUScriptRecord@@HPEBEPEAI@Z
pub unsafe fn EnumScripts(p0: *mut ::core::ffi::c_void, p1: i32, p2: *mut ::core::ffi::c_void, p3: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x86c0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, i32, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3)
}

/// CFunc | PDB Internal | ABI __cdecl | ?AllocateCMAPtables@@YAJPEAUFACE_CACHE@@PEAE1PEAK@Z
pub unsafe fn AllocateCMAPtables(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void, p3: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x87e0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3)
}

/// CFunc | PDB Internal | ABI __cdecl | ?CountBits@@YAHE@Z
pub unsafe fn CountBits(p0: u8) -> i32 {
    let address = crate::resolve(0x8aa8);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(u8) -> i32 = ::core::mem::transmute(address);
    f(p0)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetFontDesc@@YAJPEAUHDC__@@PEAHPEAPEAUFONTCMAPDESC@@@Z
pub unsafe fn GetFontDesc(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x8ac4);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?FlipWords@@YAXPEAGH@Z
pub unsafe fn FlipWords(p0: *mut ::core::ffi::c_void, p1: i32) -> () {
    let address = crate::resolve(0x8e80);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, i32) -> () = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?FlipDWords@@YAXPEFAKH@Z
pub unsafe fn FlipDWords(p0: *mut ::core::ffi::c_void, p1: i32) -> () {
    let address = crate::resolve(0x8eac);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, i32) -> () = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?UspInitMemory@@YAHXZ
pub unsafe fn UspInitMemory() -> i32 {
    let address = crate::resolve(0x8eec);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn() -> i32 = ::core::mem::transmute(address);
    f()
}

/// CFunc | PDB Internal | ABI __cdecl | ?FindOrCreateFaceCache@@YAJPEAUHDC__@@PEAUFACEMETRICS@@PEAPEAUFACE_CACHE@@@Z
pub unsafe fn FindOrCreateFaceCache(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x8fd0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ppHashFaceMetrics@@YAPEAPEAUFACE_CACHE@@PEAUFACEMETRICS@@@Z
pub unsafe fn ppHashFaceMetrics(p0: *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x9128);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?AllocSizeCache@@YAJHPEAPEAUSIZE_CACHE@@@Z
pub unsafe fn AllocSizeCache(p0: i32, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x91ac);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(i32, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ppHashFaceAndSizeMetrics@@YAPEAPEAUSIZE_CACHE@@PEAUFACEMETRICS@@PEAUSIZEMETRICS@@@Z
pub unsafe fn ppHashFaceAndSizeMetrics(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x92d4);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(p0, p1)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetFaceAndSizeMetrics@@YAJPEAUHDC__@@PEAUFACEMETRICS@@PEAUSIZEMETRICS@@@Z
pub unsafe fn GetFaceAndSizeMetrics(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x9594);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?UnicodeCopyString@@YAHPEA_W0H@Z
pub unsafe fn UnicodeCopyString(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: i32) -> i32 {
    let address = crate::resolve(0x9808);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, i32) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// Dtor | PDB Internal | ABI __cdecl | ??_ECUspShapingCacheWriterBuffer@@UEAAPEAXI@Z
pub unsafe fn CUspShapingCacheWriterBuffer_vector_deleting_destructor(this: *mut CUspShapingCacheWriterBuffer, p0: u32) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x9870);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CUspShapingCacheWriterBuffer, u32) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(this, p0)
}

/// Dtor | PDB Internal | ABI __cdecl | ??_GCUspShapingCacheWriterBuffer@@UEAAPEAXI@Z
pub unsafe fn CUspShapingCacheWriterBuffer_scalar_deleting_destructor(this: *mut CUspShapingCacheWriterBuffer, p0: u32) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x9870);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CUspShapingCacheWriterBuffer, u32) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(this, p0)
}

/// Dtor | PDB Internal | ABI __cdecl | ??1CUspShapingCacheWriterBuffer@@UEAA@XZ
pub unsafe fn CUspShapingCacheWriterBuffer_CUspShapingCacheWriterBuffer(this: *mut CUspShapingCacheWriterBuffer) -> () {
    let address = crate::resolve(0x98a4);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CUspShapingCacheWriterBuffer) -> () = ::core::mem::transmute(address);
    f(this)
}

/// Method | PDB Internal | ABI __cdecl | ?AllocateCacheSlot@CUspShapingCacheWriter@@UEAAJKKJPEAPEAVIShapingCacheWriterBuffer@@@Z
pub unsafe fn CUspShapingCacheWriter_AllocateCacheSlot(this: *mut CUspShapingCacheWriter, p0: u32, p1: u32, p2: i32, p3: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x98e0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CUspShapingCacheWriter, u32, u32, i32, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2, p3)
}

/// Method | PDB Internal | ABI __cdecl | ?Allocate@CUspShapingCacheWriterBuffer@@QEAAJJ@Z
pub unsafe fn CUspShapingCacheWriterBuffer_Allocate(this: *mut CUspShapingCacheWriterBuffer, p0: i32) -> i32 {
    let address = crate::resolve(0x9978);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CUspShapingCacheWriterBuffer, i32) -> i32 = ::core::mem::transmute(address);
    f(this, p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?FindOrCreateSizeCacheWithoutRealizationID@@YAJPEAUHDC__@@PEAPEAUSIZE_CACHE@@@Z
pub unsafe fn FindOrCreateSizeCacheWithoutRealizationID(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x9b74);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?LoadGlyphMetrics@@YAJPEAUHDC__@@PEAUSIZE_CACHE@@GK@Z
pub unsafe fn LoadGlyphMetrics(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: u16, p3: u32) -> i32 {
    let address = crate::resolve(0x9f30);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u16, u32) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3)
}

/// CFunc | PDB Internal | ABI __cdecl | ?LoadGlyphMetricsWithGetCharABCWidthsI@@YAJPEAUHDC__@@PEAUSIZE_CACHE@@GG@Z
pub unsafe fn LoadGlyphMetricsWithGetCharABCWidthsI(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: u16, p3: u16) -> i32 {
    let address = crate::resolve(0xa000);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u16, u16) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3)
}

/// CFunc | PDB Internal | ABI __cdecl | ?InitializeMetricBlock@@YAJPEAUSIZE_CACHE@@G@Z
pub unsafe fn InitializeMetricBlock(p0: *mut ::core::ffi::c_void, p1: u16) -> i32 {
    let address = crate::resolve(0xa948);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, u16) -> i32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?CtrlPlace@@YAJPEAUHDC__@@PEAPEAXPEBGHPEBUtag_SCRIPT_VISATTR@@PEAUtag_SCRIPT_ANALYSIS@@KKPEAHPEAUtagGOFFSET@@PEAU_ABC@@@Z
pub unsafe fn CtrlPlace(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void, p3: i32, p4: *mut ::core::ffi::c_void, p5: *mut ::core::ffi::c_void, p6: u32, p7: u32, p8: *mut ::core::ffi::c_void, p9: *mut ::core::ffi::c_void, p10: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0xaa20);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, i32, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32, u32, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetRunSideBearings@@YAJPEAUHDC__@@PEAUSIZE_CACHE@@PEBGHPEBHJPEAH4@Z
pub unsafe fn GetRunSideBearings(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void, p3: i32, p4: *mut ::core::ffi::c_void, p5: i32, p6: *mut ::core::ffi::c_void, p7: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0xab1c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, i32, *mut ::core::ffi::c_void, i32, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4, p5, p6, p7)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetGlyphABCWidth@@YAJPEAUHDC__@@PEAUSIZE_CACHE@@GPEAU_ABC@@@Z
pub unsafe fn GetGlyphABCWidth(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: u16, p3: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0xabe0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u16, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3)
}

/// CFunc | PDB Internal | ABI __cdecl | ?fSideBearingPresent@@YAHPEAUSIZE_CACHE@@G@Z
pub unsafe fn fSideBearingPresent(p0: *mut ::core::ffi::c_void, p1: u16) -> i32 {
    let address = crate::resolve(0xacb8);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, u16) -> i32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetGlyphAdvanceWidths@@YAJPEAUHDC__@@PEAUSIZE_CACHE@@PEBGHPEAH@Z
pub unsafe fn GetGlyphAdvanceWidths(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void, p3: i32, p4: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0xad0c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, i32, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4)
}

/// CFunc | PDB Internal | ABI __cdecl | ?fAdvanceWidthPresent@@YAHPEAUSIZE_CACHE@@G@Z
pub unsafe fn fAdvanceWidthPresent(p0: *mut ::core::ffi::c_void, p1: u16) -> i32 {
    let address = crate::resolve(0xae4c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, u16) -> i32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetOtlTables@@YAJPEAUHDC__@@PEAPEAUFontDescriptor@@@Z
pub unsafe fn GetOtlTables(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0xaea0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ?Alloc@CStackAllocator@@QEAAPEAXK@Z
pub unsafe fn CStackAllocator_Alloc(this: *mut CStackAllocator, p0: u32) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0xb1ec);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CStackAllocator, u32) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(this, p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?UspAcquireTempAlloc@@YAHK@Z
pub unsafe fn UspAcquireTempAlloc(p0: u32) -> i32 {
    let address = crate::resolve(0xb2c8);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(u32) -> i32 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?CheckInitUspMemory@@YAHXZ
pub unsafe fn CheckInitUspMemory() -> i32 {
    let address = crate::resolve(0xb414);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn() -> i32 = ::core::mem::transmute(address);
    f()
}

/// CFunc | PDB Internal | ABI __cdecl | ?UniStorFindData@@YAJPEAX0KHHPEAPEAX@Z
pub unsafe fn UniStorFindData(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: u32, p3: i32, p4: i32, p5: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0xb44c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32, i32, i32, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4, p5)
}

/// CFunc | PDB Internal | ABI __cdecl | ?FindDataInStaticFile@@YAJPEAU_UNISTOR_CLIENT@@PEAXKKEPEAPEAX@Z
pub unsafe fn FindDataInStaticFile(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: u32, p3: u32, p4: u8, p5: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0xb574);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32, u32, u8, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4, p5)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetLocalizedFontNames@@YAGPEA_WG@Z
pub unsafe fn GetLocalizedFontNames(p0: *mut ::core::ffi::c_void, p1: u16) -> u16 {
    let address = crate::resolve(0xb9bc);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, u16) -> u16 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?CacheFontLinkingData@@YAXXZ
pub unsafe fn CacheFontLinkingData() -> () {
    let address = crate::resolve(0xd200);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn() -> () = ::core::mem::transmute(address);
    f()
}

/// CFunc | PDB Internal | ABI __cdecl | ?FontHasWesternScript@@YAHPEAUHDC__@@@Z
pub unsafe fn FontHasWesternScript(p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0xda28);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ElfwComparator@@YAHAEBUtagENUMLOGFONTEXDVW@@0@Z
pub unsafe fn ElfwComparator(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x1135c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ??$typeComparator@$$CBE@@YAHAEBE0@Z
pub unsafe fn typeComparator_unsigned_char_const(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x11598);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ??$typeComparator@$$CBJ@@YAHAEBJ0@Z
pub unsafe fn typeComparator_long_const(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x115b4);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ??$typeComparator@$$CBK@@YAHAEBK0@Z
pub unsafe fn typeComparator_unsigned_long_const(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x115cc);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// Dtor | PDB Internal | ABI __cdecl | ??1DoubleWideCharMappedString@@QEAA@XZ
pub unsafe fn DoubleWideCharMappedString_DoubleWideCharMappedString(this: *mut DoubleWideCharMappedString) -> () {
    let address = crate::resolve(0x12424);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut DoubleWideCharMappedString) -> () = ::core::mem::transmute(address);
    f(this)
}

/// CFunc | PDB Internal | ABI __cdecl | ?LevelIncrement@@YAPEBUtag_SCRIPT_ANALYSIS@@HH@Z
pub unsafe fn LevelIncrement(p0: i32, p1: i32) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x1261c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(i32, i32) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(p0, p1)
}

/// Accessor | PDB Internal | ABI __cdecl | ?IsCombinableGenericTextOut@@YAHPEAUHDC__@@PEAPEAXH@Z
pub unsafe fn IsCombinableGenericTextOut(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: i32) -> i32 {
    let address = crate::resolve(0x1266c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, i32) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ScriptCheckCache@@YAJPEAPEAXHPEAUHDC__@@@Z
pub unsafe fn ScriptCheckCache(p0: *mut ::core::ffi::c_void, p1: i32, p2: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x12714);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, i32, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?UspShutdownMemory@@YAXXZ
pub unsafe fn UspShutdownMemory() -> () {
    let address = crate::resolve(0x12a3c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn() -> () = ::core::mem::transmute(address);
    f()
}

/// CFunc | PDB Internal | ABI __cdecl | ?FindStartOfString@@YAPEA_WPEA_WK0K@Z
pub unsafe fn FindStartOfString(p0: *mut ::core::ffi::c_void, p1: u32, p2: *mut ::core::ffi::c_void, p3: u32) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x12b10);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, u32, *mut ::core::ffi::c_void, u32) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(p0, p1, p2, p3)
}

/// CFunc | PDB Internal | ABI __cdecl | ?UnicodeBidiAlgorithm@@YAJPEB_WPEBUtag_SCRIPT_CONTROL@@PEBUtag_SCRIPT_STATE@@PEAUtag_SCRIPT_ITEM@@PEAH@Z
pub unsafe fn UnicodeBidiAlgorithm(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void, p3: *mut ::core::ffi::c_void, p4: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x131d0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4)
}

/// CFunc | PDB Internal | ABI __cdecl | ?OutFormat@@YAX_WPEAUITEMISE_STATE@@H@Z
pub unsafe fn OutFormat(p0: u16, p1: *mut ::core::ffi::c_void, p2: i32) -> () {
    let address = crate::resolve(0x13bb0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(u16, *mut ::core::ffi::c_void, i32) -> () = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?LpkCheckForMirrorSignature@@YAHXZ
pub unsafe fn LpkCheckForMirrorSignature() -> i32 {
    let address = crate::resolve(0x13dd8);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn() -> i32 = ::core::mem::transmute(address);
    f()
}

/// CFunc | PDB Internal | ABI __cdecl | ?UspFreeAnalysisMem@@YAJPEAX@Z
pub unsafe fn UspFreeAnalysisMem(p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x147b4);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ScriptStringAnalyzeBreaks@@YAJPEAUtag_STRING_ANALYSIS@@@Z
pub unsafe fn ScriptStringAnalyzeBreaks(p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x14adc);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?MultiPartStringOut@@YAJPEAUtag_STRING_ANALYSIS@@HHIPEBUtagRECT@@@Z
pub unsafe fn MultiPartStringOut(p0: *mut ::core::ffi::c_void, p1: i32, p2: i32, p3: u32, p4: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x14ec0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, i32, i32, u32, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4)
}

/// CFunc | PDB Internal | ABI __cdecl | ?DisplayItem@@YAJPEAUtag_STRING_ANALYSIS@@HH@Z
pub unsafe fn DisplayItem(p0: *mut ::core::ffi::c_void, p1: i32, p2: i32) -> i32 {
    let address = crate::resolve(0x15c60);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, i32, i32) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ShlTextOut@@YAJPEAUHDC__@@PEAPEAXHHIPEBUtagRECT@@PEBUtag_SCRIPT_ANALYSIS@@PEBGHPEBH5PEBUtagGOFFSET@@@Z
pub unsafe fn ShlTextOut(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: i32, p3: i32, p4: u32, p5: *mut ::core::ffi::c_void, p6: *mut ::core::ffi::c_void, p7: *mut ::core::ffi::c_void, p8: i32, p9: *mut ::core::ffi::c_void, p10: *mut ::core::ffi::c_void, p11: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x16280);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, i32, i32, u32, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, i32, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ShlPlaceOT@@YAJPEAUHDC__@@PEAPEAXPEBGHPEBUtag_SCRIPT_VISATTR@@PEAUtag_SCRIPT_ANALYSIS@@PEB_WHPEAGPEAUscript_charprop@@KKPEAHPEAPEAUtextrange_properties@@H8PEAUtagGOFFSET@@PEAU_ABC@@@Z
pub unsafe fn ShlPlaceOT(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void, p3: i32, p4: *mut ::core::ffi::c_void, p5: *mut ::core::ffi::c_void, p6: *mut ::core::ffi::c_void, p7: i32, p8: *mut ::core::ffi::c_void, p9: *mut ::core::ffi::c_void, p10: u32, p11: u32, p12: *mut ::core::ffi::c_void, p13: *mut ::core::ffi::c_void, p14: i32, p15: *mut ::core::ffi::c_void, p16: *mut ::core::ffi::c_void, p17: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x16cf0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, i32, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, i32, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32, u32, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, i32, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11, p12, p13, p14, p15, p16, p17)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ShlShapeOT@@YAJPEAUHDC__@@PEAPEAXPEB_WHHPEAUtag_SCRIPT_ANALYSIS@@KKPEAHPEAPEAUtextrange_properties@@HPEAG6PEAUtag_SCRIPT_VISATTR@@4@Z
pub unsafe fn ShlShapeOT(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void, p3: i32, p4: i32, p5: *mut ::core::ffi::c_void, p6: u32, p7: u32, p8: *mut ::core::ffi::c_void, p9: *mut ::core::ffi::c_void, p10: i32, p11: *mut ::core::ffi::c_void, p12: *mut ::core::ffi::c_void, p13: *mut ::core::ffi::c_void, p14: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x17310);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, i32, i32, *mut ::core::ffi::c_void, u32, u32, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, i32, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11, p12, p13, p14)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ScaleAndReorderOtlPlaceGlyphs@@YAXGPEAHPEAUtagGOFFSET@@HPEAUSIZE_CACHE@@PEAUtag_SCRIPT_ANALYSIS@@PEAUtag_SCRIPT_VISATTR@@@Z
pub unsafe fn ScaleAndReorderOtlPlaceGlyphs(p0: u16, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void, p3: i32, p4: *mut ::core::ffi::c_void, p5: *mut ::core::ffi::c_void, p6: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x178a0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(u16, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, i32, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4, p5, p6)
}

/// CFunc | PDB Internal | ABI __cdecl | ?InternalStringOut@@YAJPEAUtag_STRING_ANALYSIS@@HHIPEBUtagRECT@@@Z
pub unsafe fn InternalStringOut(p0: *mut ::core::ffi::c_void, p1: i32, p2: i32, p3: u32, p4: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x17da0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, i32, i32, u32, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4)
}

/// Method | PDB Internal | ABI __cdecl | ?DrawGlyphs@CUspShapingDrawingSurface@@UEAAJPEAVIShapingClient@@PEAVIShapingFont@@HHPEBGPEBJ3PEBUSHAPING_GLYPHOFFSET@@PEBHJPEAXJJ@Z
pub unsafe fn CUspShapingDrawingSurface_DrawGlyphs(this: *mut CUspShapingDrawingSurface, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: i32, p3: i32, p4: *mut ::core::ffi::c_void, p5: *mut ::core::ffi::c_void, p6: *mut ::core::ffi::c_void, p7: *mut ::core::ffi::c_void, p8: *mut ::core::ffi::c_void, p9: i32, p10: *mut ::core::ffi::c_void, p11: i32, p12: i32) -> i32 {
    let address = crate::resolve(0x17f70);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CUspShapingDrawingSurface, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, i32, i32, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, i32, *mut ::core::ffi::c_void, i32, i32) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11, p12)
}

/// Method | PDB Internal | ABI __cdecl | ?GenericGlyphOut@CUspShapingDrawingSurface@@CAJPEAUHDC__@@PEAPEAXJJIPEBUtagRECT@@HPEBGJPEBJ4PEBUtagGOFFSET@@@Z
pub unsafe fn CUspShapingDrawingSurface_GenericGlyphOut(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: i32, p3: i32, p4: u32, p5: *mut ::core::ffi::c_void, p6: i32, p7: *mut ::core::ffi::c_void, p8: i32, p9: *mut ::core::ffi::c_void, p10: *mut ::core::ffi::c_void, p11: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x18090);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, i32, i32, u32, *mut ::core::ffi::c_void, i32, *mut ::core::ffi::c_void, i32, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ScriptStringBreakoutMissingGlyphs@@YAJPEAUtag_STRING_ANALYSIS@@@Z
pub unsafe fn ScriptStringBreakoutMissingGlyphs(p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x19430);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ScriptGetCMapWithSurrogate@@YAJPEAUHDC__@@PEAPEAXPEB_WHKPEAG@Z
pub unsafe fn ScriptGetCMapWithSurrogate(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void, p3: i32, p4: u32, p5: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x19ba0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, i32, u32, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4, p5)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ScriptStringAnalyzeGlyphs@@YAJPEAUtag_STRING_ANALYSIS@@@Z
pub unsafe fn ScriptStringAnalyzeGlyphs(p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x19da0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?RenderItem@@YAJPEAUtag_STRING_ANALYSIS@@HHPEAU_ABC@@@Z
pub unsafe fn RenderItem(p0: *mut ::core::ffi::c_void, p1: i32, p2: i32, p3: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x1a1b0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, i32, i32, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3)
}

/// CFunc | PDB Internal | ABI __cdecl | ?RenderItemWithFallback@@YAJPEAUtag_STRING_ANALYSIS@@HHPEAU_ABC@@@Z
pub unsafe fn RenderItemWithFallback(p0: *mut ::core::ffi::c_void, p1: i32, p2: i32, p3: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x1a230);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, i32, i32, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3)
}

/// CFunc | PDB Internal | ABI __cdecl | ?RenderItemNoFallback@@YAJPEAUtag_STRING_ANALYSIS@@HHPEAU_ABC@@@Z
pub unsafe fn RenderItemNoFallback(p0: *mut ::core::ffi::c_void, p1: i32, p2: i32, p3: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x1a700);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, i32, i32, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3)
}

/// CFunc | PDB Internal | ABI __cdecl | ?FindOrCreateSizeCacheUsingRealizationID@@YAJPEAUHDC__@@PEAPEAUSIZE_CACHE@@@Z
pub unsafe fn FindOrCreateSizeCacheUsingRealizationID(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x1b320);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// Accessor | PDB Internal | ABI __cdecl | ?SetInputBuffers@@YAJPEAUtag_STRING_ANALYSIS@@KPEBXHH@Z
pub unsafe fn SetInputBuffers(p0: *mut ::core::ffi::c_void, p1: u32, p2: *mut ::core::ffi::c_void, p3: i32, p4: i32) -> i32 {
    let address = crate::resolve(0x1c4e0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, u32, *mut ::core::ffi::c_void, i32, i32) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4)
}

/// CFunc | PDB Internal | ABI __cdecl | ?AllocateAnalysis@@YAJKHHHPEAPEAUtag_STRING_ANALYSIS@@@Z
pub unsafe fn AllocateAnalysis(p0: u32, p1: i32, p2: i32, p3: i32, p4: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x1c630);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(u32, i32, i32, i32, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ScriptTokenize@@YAJPEB_WHHHPEAUTOKEN@@PEAH@Z
pub unsafe fn ScriptTokenize(p0: *mut ::core::ffi::c_void, p1: i32, p2: i32, p3: i32, p4: *mut ::core::ffi::c_void, p5: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x1c8f0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, i32, i32, i32, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4, p5)
}

/// CFunc | PDB Internal | ABI __cdecl | ?MergeCharClass@@YAFFPEAF@Z
pub unsafe fn MergeCharClass(p0: i16, p1: *mut ::core::ffi::c_void) -> i16 {
    let address = crate::resolve(0x1d140);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(i16, *mut ::core::ffi::c_void) -> i16 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// Ctor | PDB Internal | ABI __cdecl | ??0DoubleWideCharMappedString@@QEAA@PEB_WH@Z
pub unsafe fn DoubleWideCharMappedString_DoubleWideCharMappedString_2(p0: *mut ::core::ffi::c_void, p1: i32) -> () {
    let address = crate::resolve(0x1d1f0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, i32) -> () = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ScriptItemizeCommon@@YAJPEB_WHHPEBUtag_SCRIPT_CONTROL@@PEBUtag_SCRIPT_STATE@@HPEAUtag_SCRIPT_ITEM@@PEAH@Z
pub unsafe fn ScriptItemizeCommon(p0: *mut ::core::ffi::c_void, p1: i32, p2: i32, p3: *mut ::core::ffi::c_void, p4: *mut ::core::ffi::c_void, p5: i32, p6: *mut ::core::ffi::c_void, p7: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x1d3f0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, i32, i32, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, i32, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4, p5, p6, p7)
}

/// CFunc | PDB Internal | ABI __cdecl | ?CanMerge@@YA_NPEAUtag_SCRIPT_ITEM@@0@Z
pub unsafe fn CanMerge(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> bool {
    let address = crate::resolve(0x1d990);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> bool = ::core::mem::transmute(address);
    f(p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ?AllocMem@CUspShapingClient@@UEAAPEAXJ@Z
pub unsafe fn CUspShapingClient_AllocMem(this: *mut CUspShapingClient, p0: i32) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x1db40);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CUspShapingClient, i32) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?FreeMem@CUspShapingClient@@UEAAXPEAX@Z
pub unsafe fn CUspShapingClient_FreeMem(this: *mut CUspShapingClient, p0: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x1dc20);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CUspShapingClient, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?Free@CStackAllocator@@QEAAHPEAX@Z
pub unsafe fn CStackAllocator_Free(this: *mut CStackAllocator, p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x1dce0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CStackAllocator, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetCharClassification@CUspShapingClient@@UEAAJPEB_WJPEAUSHAPING_CHAR_FLAGS@@@Z
pub unsafe fn CUspShapingClient_GetCharClassification_2(this: *mut CUspShapingClient, p0: *mut ::core::ffi::c_void, p1: i32, p2: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x1dd60);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CUspShapingClient, *mut ::core::ffi::c_void, i32, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?Layout@@YAHPEAUSCRIPT_LAYOUT@@HH@Z
pub unsafe fn Layout(p0: *mut ::core::ffi::c_void, p1: i32, p2: i32) -> i32 {
    let address = crate::resolve(0x22160);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, i32, i32) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ScriptStringExpandTabs@@YAJPEAUtag_STRING_ANALYSIS@@@Z
pub unsafe fn ScriptStringExpandTabs(p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x222b0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?CtrlShape@@YAJPEAUHDC__@@PEAPEAXPEB_WHHPEAUtag_SCRIPT_ANALYSIS@@KKPEAG4PEAUtag_SCRIPT_VISATTR@@PEAH@Z
pub unsafe fn CtrlShape(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void, p3: i32, p4: i32, p5: *mut ::core::ffi::c_void, p6: u32, p7: u32, p8: *mut ::core::ffi::c_void, p9: *mut ::core::ffi::c_void, p10: *mut ::core::ffi::c_void, p11: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x223d0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, i32, i32, *mut ::core::ffi::c_void, u32, u32, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11)
}

/// CFunc | PDB Internal | ABI __cdecl | ?FindSplitPoint@@YAHPEB_WHPEAUtag_SCRIPT_ITEM@@1@Z
pub unsafe fn FindSplitPoint(p0: *mut ::core::ffi::c_void, p1: i32, p2: *mut ::core::ffi::c_void, p3: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x22598);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, i32, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3)
}

/// CFunc | PDB Internal | ABI __cdecl | ?CharClassFromCh@@YAFH@Z
pub unsafe fn CharClassFromCh(p0: i32) -> i16 {
    let address = crate::resolve(0x2260c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(i32) -> i16 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?CacheSurrogateFontData@@YAXPEAUtag_STRING_ANALYSIS@@@Z
pub unsafe fn CacheSurrogateFontData(p0: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x228c0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?CreateLocalizedNameXlateTable@@YAXPEAUHKEY__@@@Z
pub unsafe fn CreateLocalizedNameXlateTable(p0: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x22a88);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?CopySurrogatePlaneListFromRegKey@@YAJPEAUHKEY__@@PEAD@Z
pub unsafe fn CopySurrogatePlaneListFromRegKey(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x22c1c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?wil_details_GetNtDllModuleHandle@@YAPEAUHINSTANCE__@@XZ
pub unsafe fn wil_details_GetNtDllModuleHandle() -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x2310c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn() -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f()
}

/// CFunc | PDB Internal | ABI __cdecl | ?GDIShape@@YAJPEAUHDC__@@PEAPEAXPEB_WHHPEAUtag_SCRIPT_ANALYSIS@@KKPEAG4PEAUtag_SCRIPT_VISATTR@@PEAH@Z
pub unsafe fn GDIShape(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void, p3: i32, p4: i32, p5: *mut ::core::ffi::c_void, p6: u32, p7: u32, p8: *mut ::core::ffi::c_void, p9: *mut ::core::ffi::c_void, p10: *mut ::core::ffi::c_void, p11: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x2380c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, i32, i32, *mut ::core::ffi::c_void, u32, u32, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11)
}

/// Operator | PDB Internal | ABI __cdecl | ??ADoubleWideCharMappedString@@QEAAHH@Z
pub unsafe fn DoubleWideCharMappedString_operator(this: *mut DoubleWideCharMappedString, p0: i32) -> i32 {
    let address = crate::resolve(0x23a34);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut DoubleWideCharMappedString, i32) -> i32 = ::core::mem::transmute(address);
    f(this, p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?IcmInitialize@@YAHXZ
pub unsafe fn IcmInitialize() -> i32 {
    let address = crate::resolve(0x23d94);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn() -> i32 = ::core::mem::transmute(address);
    f()
}

/// CFunc | PDB Internal | ABI __cdecl | ?Merge@@YAXPEAUtag_SCRIPT_ITEM@@0@Z
pub unsafe fn Merge(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x24254);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?UniStorShutdownInternal@@YAXPEAU_UNISTOR_CLIENT@@@Z
pub unsafe fn UniStorShutdownInternal(p0: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x242b0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?UnmapFullFile@@YAJPEAU_UNISTOR_CLIENT@@@Z
pub unsafe fn UnmapFullFile(p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x24328);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?FreeDynamicStore@@YAXPEAU_UNISTOR_CLIENT@@@Z
pub unsafe fn FreeDynamicStore(p0: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x24374);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?GDIPlace@@YAJPEAUHDC__@@PEAPEAXPEBGHPEBUtag_SCRIPT_VISATTR@@PEAUtag_SCRIPT_ANALYSIS@@KKPEAHPEAUtagGOFFSET@@PEAU_ABC@@@Z
pub unsafe fn GDIPlace(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void, p3: i32, p4: *mut ::core::ffi::c_void, p5: *mut ::core::ffi::c_void, p6: u32, p7: u32, p8: *mut ::core::ffi::c_void, p9: *mut ::core::ffi::c_void, p10: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x245cc);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, i32, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32, u32, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10)
}

/// CFunc | PDB Internal | ABI __cdecl | ?NumLoadTbl@@YAJPEAUHDC__@@PEAUSIZE_CACHE@@H@Z
pub unsafe fn NumLoadTbl(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: i32) -> i32 {
    let address = crate::resolve(0x24730);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, i32) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?NumGdipLoadTbl@@YAJPEAUHDC__@@PEAUFACE_CACHE@@H@Z
pub unsafe fn NumGdipLoadTbl(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: i32) -> i32 {
    let address = crate::resolve(0x24808);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, i32) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// Method | PDB Internal | ABI __cdecl | ?SubmitCacheSlot@CUspShapingCacheWriter@@UEAAJKKPEAVIShapingCacheWriterBuffer@@@Z
pub unsafe fn CUspShapingCacheWriter_SubmitCacheSlot(this: *mut CUspShapingCacheWriter, p0: u32, p1: u32, p2: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x24cf0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CUspShapingCacheWriter, u32, u32, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2)
}

/// Accessor | PDB Internal | ABI __cdecl | ?IsDifferentFace@@YAHAEBUFACEMETRICS@@0@Z
pub unsafe fn IsDifferentFace(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x251c8);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ?Write@CUspShapingCacheWriterBuffer@@UEAAJPEAXJJ@Z
pub unsafe fn CUspShapingCacheWriterBuffer_Write(this: *mut CUspShapingCacheWriterBuffer, p0: *mut ::core::ffi::c_void, p1: i32, p2: i32) -> i32 {
    let address = crate::resolve(0x25530);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CUspShapingCacheWriterBuffer, *mut ::core::ffi::c_void, i32, i32) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?InitialFindOrCreateSizeCache@@YAJPEAUHDC__@@PEAPEAUSIZE_CACHE@@@Z
pub unsafe fn InitialFindOrCreateSizeCache(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x25bb0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?UspFreeForUniStore@@YAJPEAX@Z
pub unsafe fn UspFreeForUniStore(p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x25de0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0)
}

/// Method | PDB Internal | ABI __cdecl | ?bPlay@MR@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z
pub unsafe fn MR_bPlay(this: *mut MR, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: u32) -> i32 {
    let address = crate::resolve(0x25e30);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut MR, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2)
}

/// Method | PDB Internal | ABI __cdecl | ?bPlay@MRDELETECOLORSPACE@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z
pub unsafe fn MRDELETECOLORSPACE_bPlay(this: *mut MRDELETECOLORSPACE, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: u32) -> i32 {
    let address = crate::resolve(0x25e40);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut MRDELETECOLORSPACE, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ShlFreeTbl@@YAJPEAUFACE_CACHE@@H@Z
pub unsafe fn ShlFreeTbl(p0: *mut ::core::ffi::c_void, p1: i32) -> i32 {
    let address = crate::resolve(0x25e50);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, i32) -> i32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ?FreeGlyphPointCoords@ClientData@@UEAAHGPEAUotlPlacement@@@Z
pub unsafe fn ClientData_FreeGlyphPointCoords(this: *mut ClientData, p0: u16, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x25e70);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ClientData, u16, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetGlyphPointCoords@ClientData@@UEAAHGPEAPEAUotlPlacement@@@Z
pub unsafe fn ClientData_GetGlyphPointCoords(this: *mut ClientData, p0: u16, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x25e80);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ClientData, u16, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetVariationAxisValues@IOTLClient@@UEAAHPEAPEBFAEAG@Z
pub unsafe fn IOTLClient_GetVariationAxisValues(this: *mut IOTLClient, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x25ea0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut IOTLClient, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetVariationStoreValue@IOTLClient@@UEAAHPEBXKKKAEAJ@Z
pub unsafe fn IOTLClient_GetVariationStoreValue(this: *mut IOTLClient, p0: *mut ::core::ffi::c_void, p1: u32, p2: u32, p3: u32, p4: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x25ec0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut IOTLClient, *mut ::core::ffi::c_void, u32, u32, u32, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2, p3, p4)
}

/// Method | PDB Internal | ABI __cdecl | ?ReleaseCache@ClientData@@UEAAHKPEBXJ@Z
pub unsafe fn ClientData_ReleaseCache(this: *mut ClientData, p0: u32, p1: *mut ::core::ffi::c_void, p2: i32) -> i32 {
    let address = crate::resolve(0x25f00);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ClientData, u32, *mut ::core::ffi::c_void, i32) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2)
}

/// Method | PDB Internal | ABI __cdecl | ?ReleaseOtlTable@ClientData@@UEAAXHPEBXJ@Z
pub unsafe fn ClientData_ReleaseOtlTable(this: *mut ClientData, p0: i32, p1: *mut ::core::ffi::c_void, p2: i32) -> () {
    let address = crate::resolve(0x25f10);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ClientData, i32, *mut ::core::ffi::c_void, i32) -> () = ::core::mem::transmute(address);
    f(this, p0, p1, p2)
}

/// Method | PDB Internal | ABI __cdecl | ?ReleaseVariationAxisValues@IOTLClient@@UEAAHPEBFG@Z
pub unsafe fn IOTLClient_ReleaseVariationAxisValues(this: *mut IOTLClient, p0: *mut ::core::ffi::c_void, p1: u16) -> i32 {
    let address = crate::resolve(0x25f20);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut IOTLClient, *mut ::core::ffi::c_void, u16) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ?Length@CUspShapingCacheWriterBuffer@@UEAAJXZ
pub unsafe fn CUspShapingCacheWriterBuffer_Length(this: *mut CUspShapingCacheWriterBuffer) -> i32 {
    let address = crate::resolve(0x25fe0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CUspShapingCacheWriterBuffer) -> i32 = ::core::mem::transmute(address);
    f(this)
}

/// Method | PDB Internal | ABI __cdecl | ?bPlay@MREXTTEXTOUT@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z
pub unsafe fn MREXTTEXTOUT_bPlay(this: *mut MREXTTEXTOUT, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: u32) -> i32 {
    let address = crate::resolve(0x26090);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut MREXTTEXTOUT, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?vFreeMFAlt@@YAXPEAVMF@@H@Z
pub unsafe fn vFreeMFAlt(p0: *mut ::core::ffi::c_void, p1: i32) -> () {
    let address = crate::resolve(0x27fe0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, i32) -> () = ::core::mem::transmute(address);
    f(p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ?Term@EMFContainer@@QEAAXXZ
pub unsafe fn EMFContainer_Term(this: *mut EMFContainer) -> () {
    let address = crate::resolve(0x280c0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut EMFContainer) -> () = ::core::mem::transmute(address);
    f(this)
}

/// Method | PDB Internal | ABI __cdecl | ?bPlay@MRFILLPATH@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z
pub unsafe fn MRFILLPATH_bPlay(this: *mut MRFILLPATH, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: u32) -> i32 {
    let address = crate::resolve(0x28150);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut MRFILLPATH, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2)
}

/// Method | PDB Internal | ABI __cdecl | ?bCheckRecord@MRB@@QEAAHPEAUtagHANDLETABLE@@@Z
pub unsafe fn MRB_bCheckRecord(this: *mut MRB, p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x28190);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut MRB, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?bCheckRecord@MRCREATEBRUSHINDIRECT@@QEAAHPEAUtagHANDLETABLE@@@Z
pub unsafe fn MRCREATEBRUSHINDIRECT_bCheckRecord(this: *mut MRCREATEBRUSHINDIRECT, p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x28190);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut MRCREATEBRUSHINDIRECT, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?bPlay@MRCLOSEFIGURE@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z
pub unsafe fn MRCLOSEFIGURE_bPlay(this: *mut MRCLOSEFIGURE, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: u32) -> i32 {
    let address = crate::resolve(0x281d0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut MRCLOSEFIGURE, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2)
}

/// Method | PDB Internal | ABI __cdecl | ?bPlay@MRLINETO@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z
pub unsafe fn MRLINETO_bPlay(this: *mut MRLINETO, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: u32) -> i32 {
    let address = crate::resolve(0x28210);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut MRLINETO, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2)
}

/// Method | PDB Internal | ABI __cdecl | ?bPlay@MRSETCOLORSPACE@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z
pub unsafe fn MRSETCOLORSPACE_bPlay(this: *mut MRSETCOLORSPACE, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: u32) -> i32 {
    let address = crate::resolve(0x286d0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut MRSETCOLORSPACE, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?bProbeAndPageInAddressRange@@YAHPEAEI@Z
pub unsafe fn bProbeAndPageInAddressRange(p0: *mut ::core::ffi::c_void, p1: u32) -> i32 {
    let address = crate::resolve(0x29750);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, u32) -> i32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ?pvMapView@EMFContainer@@AEAAPEAXPEA_KPEAI@Z
pub unsafe fn EMFContainer_pvMapView(this: *mut EMFContainer, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x29c30);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut EMFContainer, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ?vOrder@ERECTL@@QEAAXXZ
pub unsafe fn ERECTL_vOrder(this: *mut ERECTL) -> () {
    let address = crate::resolve(0x29d1c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ERECTL) -> () = ::core::mem::transmute(address);
    f(this)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ComputeBaseHeaderSize@@YAKQEAUtagENHMETAHEADER@@@Z
pub unsafe fn ComputeBaseHeaderSize(p0: *mut ::core::ffi::c_void) -> u32 {
    let address = crate::resolve(0x2a1a0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> u32 = ::core::mem::transmute(address);
    f(p0)
}

/// Method | PDB Internal | ABI __cdecl | ?bPlay@MRBPP16@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z
pub unsafe fn MRBPP16_bPlay(this: *mut MRBPP16, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: u32) -> i32 {
    let address = crate::resolve(0x2a320);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut MRBPP16, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2)
}

/// Method | PDB Internal | ABI __cdecl | ?bCheckRecord@MRBPP16@@QEAAHPEAUtagHANDLETABLE@@@Z
pub unsafe fn MRBPP16_bCheckRecord(this: *mut MRBPP16, p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x2a500);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut MRBPP16, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?bValidatePointCountInPolygons@@YAHPEBKKK@Z
pub unsafe fn bValidatePointCountInPolygons(p0: *mut ::core::ffi::c_void, p1: u32, p2: u32) -> i32 {
    let address = crate::resolve(0x2a58c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, u32, u32) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// Method | PDB Internal | ABI __cdecl | ?bPlay@MRBITBLT@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z
pub unsafe fn MRBITBLT_bPlay(this: *mut MRBITBLT, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: u32) -> i32 {
    let address = crate::resolve(0x2a5e0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut MRBITBLT, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2)
}

/// Method | PDB Internal | ABI __cdecl | ?bClipped@MF@@QEAAHAEAVERECTL@@@Z
pub unsafe fn MF_bClipped(this: *mut MF, p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x2a6d8);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut MF, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?bEmpty@ERECTL@@QEAAHXZ
pub unsafe fn ERECTL_bEmpty(this: *mut ERECTL) -> i32 {
    let address = crate::resolve(0x2a734);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ERECTL) -> i32 = ::core::mem::transmute(address);
    f(this)
}

/// Method | PDB Internal | ABI __cdecl | ?bCheckRecord@MRBB@@QEAAHPEAUtagHANDLETABLE@@@Z
pub unsafe fn MRBB_bCheckRecord(this: *mut MRBB, p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x2a760);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut MRBB, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?bPlay@MRSMALLTEXTOUT@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z
pub unsafe fn MRSMALLTEXTOUT_bPlay(this: *mut MRSMALLTEXTOUT, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: u32) -> i32 {
    let address = crate::resolve(0x2a7c0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut MRSMALLTEXTOUT, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2)
}

/// Method | PDB Internal | ABI __cdecl | ?bCheckRecord@MRSMALLTEXTOUT@@QEAAHPEAUtagHANDLETABLE@@@Z
pub unsafe fn MRSMALLTEXTOUT_bCheckRecord(this: *mut MRSMALLTEXTOUT, p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x2a9e0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut MRSMALLTEXTOUT, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?bPlay@MRCREATEBRUSHINDIRECT@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z
pub unsafe fn MRCREATEBRUSHINDIRECT_bPlay(this: *mut MRCREATEBRUSHINDIRECT, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: u32) -> i32 {
    let address = crate::resolve(0x2aaa0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut MRCREATEBRUSHINDIRECT, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2)
}

/// Method | PDB Internal | ABI __cdecl | ?bPlay@MRBP16@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z
pub unsafe fn MRBP16_bPlay(this: *mut MRBP16, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: u32) -> i32 {
    let address = crate::resolve(0x2ab40);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut MRBP16, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2)
}

/// Method | PDB Internal | ABI __cdecl | ?bCheckRecord@MRBP16@@QEAAHPEAUtagHANDLETABLE@@@Z
pub unsafe fn MRBP16_bCheckRecord(this: *mut MRBP16, p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x2ac70);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut MRBP16, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?bPlay@MRGDICOMMENT@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z
pub unsafe fn MRGDICOMMENT_bPlay(this: *mut MRGDICOMMENT, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: u32) -> i32 {
    let address = crate::resolve(0x2acd0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut MRGDICOMMENT, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2)
}

/// Method | PDB Internal | ABI __cdecl | ?bIsPublicComment@MRGDICOMMENT@@QEAAHXZ
pub unsafe fn MRGDICOMMENT_bIsPublicComment(this: *mut MRGDICOMMENT) -> i32 {
    let address = crate::resolve(0x2ae18);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut MRGDICOMMENT) -> i32 = ::core::mem::transmute(address);
    f(this)
}

/// Method | PDB Internal | ABI __cdecl | ?bCheckRecord@MRGDICOMMENT@@QEAAHPEAUtagHANDLETABLE@@@Z
pub unsafe fn MRGDICOMMENT_bCheckRecord(this: *mut MRGDICOMMENT, p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x2ae40);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut MRGDICOMMENT, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?bPlay@MRSETROP2@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z
pub unsafe fn MRSETROP2_bPlay(this: *mut MRSETROP2, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: u32) -> i32 {
    let address = crate::resolve(0x2ae80);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut MRSETROP2, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2)
}

/// Method | PDB Internal | ABI __cdecl | ?bValidSize@MR@@QEAAHPEAUtagHANDLETABLE@@K@Z
pub unsafe fn MR_bValidSize(this: *mut MR, p0: *mut ::core::ffi::c_void, p1: u32) -> i32 {
    let address = crate::resolve(0x2aef0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut MR, *mut ::core::ffi::c_void, u32) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ?bPlay@MRSELECTCLIPPATH@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z
pub unsafe fn MRSELECTCLIPPATH_bPlay(this: *mut MRSELECTCLIPPATH, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: u32) -> i32 {
    let address = crate::resolve(0x2b010);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut MRSELECTCLIPPATH, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2)
}

/// Method | PDB Internal | ABI __cdecl | ?bPlay@MRSETMITERLIMIT@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z
pub unsafe fn MRSETMITERLIMIT_bPlay(this: *mut MRSETMITERLIMIT, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: u32) -> i32 {
    let address = crate::resolve(0x2b060);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut MRSETMITERLIMIT, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2)
}

/// Method | PDB Internal | ABI __cdecl | ?bPlay@MRBEGINPATH@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z
pub unsafe fn MRBEGINPATH_bPlay(this: *mut MRBEGINPATH, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: u32) -> i32 {
    let address = crate::resolve(0x2b0d0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut MRBEGINPATH, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2)
}

/// Method | PDB Internal | ABI __cdecl | ?bPlay@MRENDPATH@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z
pub unsafe fn MRENDPATH_bPlay(this: *mut MRENDPATH, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: u32) -> i32 {
    let address = crate::resolve(0x2b110);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut MRENDPATH, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2)
}

/// Method | PDB Internal | ABI __cdecl | ?bPlay@MRSETBKCOLOR@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z
pub unsafe fn MRSETBKCOLOR_bPlay(this: *mut MRSETBKCOLOR, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: u32) -> i32 {
    let address = crate::resolve(0x2b150);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut MRSETBKCOLOR, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2)
}

/// Method | PDB Internal | ABI __cdecl | ?bPlay@MRSETSTRETCHBLTMODE@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z
pub unsafe fn MRSETSTRETCHBLTMODE_bPlay(this: *mut MRSETSTRETCHBLTMODE, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: u32) -> i32 {
    let address = crate::resolve(0x2b1b0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut MRSETSTRETCHBLTMODE, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2)
}

/// Method | PDB Internal | ABI __cdecl | ?bPlay@MRMOVETOEX@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z
pub unsafe fn MRMOVETOEX_bPlay(this: *mut MRMOVETOEX, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: u32) -> i32 {
    let address = crate::resolve(0x2b210);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut MRMOVETOEX, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2)
}

/// Method | PDB Internal | ABI __cdecl | ?bPlay@MRINTERSECTCLIPRECT@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z
pub unsafe fn MRINTERSECTCLIPRECT_bPlay(this: *mut MRINTERSECTCLIPRECT, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: u32) -> i32 {
    let address = crate::resolve(0x2b260);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut MRINTERSECTCLIPRECT, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2)
}

/// Method | PDB Internal | ABI __cdecl | ?bCheckRecord@MRDDDD@@QEAAHPEAUtagHANDLETABLE@@@Z
pub unsafe fn MRDDDD_bCheckRecord(this: *mut MRDDDD, p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x2b2d0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut MRDDDD, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?bPlay@MRSETLAYOUT@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z
pub unsafe fn MRSETLAYOUT_bPlay(this: *mut MRSETLAYOUT, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: u32) -> i32 {
    let address = crate::resolve(0x2b310);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut MRSETLAYOUT, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2)
}

/// Method | PDB Internal | ABI __cdecl | ?bPlay@MRSETICMMODE@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z
pub unsafe fn MRSETICMMODE_bPlay(this: *mut MRSETICMMODE, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: u32) -> i32 {
    let address = crate::resolve(0x2b3f0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut MRSETICMMODE, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2)
}

/// Method | PDB Internal | ABI __cdecl | ?bCheckRecord@MRD@@QEAAHPEAUtagHANDLETABLE@@@Z
pub unsafe fn MRD_bCheckRecord(this: *mut MRD, p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x2b450);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut MRD, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?bCheckRecord@MR@@QEAAHPEAUtagHANDLETABLE@@@Z
pub unsafe fn MR_bCheckRecord(this: *mut MR, p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x2b580);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut MR, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?bPlay@MRSETWINDOWORGEX@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z
pub unsafe fn MRSETWINDOWORGEX_bPlay(this: *mut MRSETWINDOWORGEX, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: u32) -> i32 {
    let address = crate::resolve(0x2b5c0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut MRSETWINDOWORGEX, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2)
}

/// Method | PDB Internal | ABI __cdecl | ?bPlay@MRSETBRUSHORGEX@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z
pub unsafe fn MRSETBRUSHORGEX_bPlay(this: *mut MRSETBRUSHORGEX, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: u32) -> i32 {
    let address = crate::resolve(0x2b6b0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut MRSETBRUSHORGEX, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2)
}

/// Method | PDB Internal | ABI __cdecl | ?bPlay@MRSETVIEWPORTORGEX@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z
pub unsafe fn MRSETVIEWPORTORGEX_bPlay(this: *mut MRSETVIEWPORTORGEX, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: u32) -> i32 {
    let address = crate::resolve(0x2b720);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut MRSETVIEWPORTORGEX, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2)
}

/// Method | PDB Internal | ABI __cdecl | ?bValidOff@MR@@QEAAHPEAUtagHANDLETABLE@@K@Z
pub unsafe fn MR_bValidOff(this: *mut MR, p0: *mut ::core::ffi::c_void, p1: u32) -> i32 {
    let address = crate::resolve(0x2b814);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut MR, *mut ::core::ffi::c_void, u32) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ?bPlay@MRSETPOLYFILLMODE@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z
pub unsafe fn MRSETPOLYFILLMODE_bPlay(this: *mut MRSETPOLYFILLMODE, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: u32) -> i32 {
    let address = crate::resolve(0x2b920);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut MRSETPOLYFILLMODE, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2)
}

/// Method | PDB Internal | ABI __cdecl | ?bValidBoundedSize@MF@@QEAAHPEAXK@Z
pub unsafe fn MF_bValidBoundedSize(this: *mut MF, p0: *mut ::core::ffi::c_void, p1: u32) -> i32 {
    let address = crate::resolve(0x2b9d0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut MF, *mut ::core::ffi::c_void, u32) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ?bCheckRecord@MRDD@@QEAAHPEAUtagHANDLETABLE@@@Z
pub unsafe fn MRDD_bCheckRecord(this: *mut MRDD, p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x2ba00);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut MRDD, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?bPlay@MRSETTEXTALIGN@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z
pub unsafe fn MRSETTEXTALIGN_bPlay(this: *mut MRSETTEXTALIGN, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: u32) -> i32 {
    let address = crate::resolve(0x2ba70);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut MRSETTEXTALIGN, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2)
}

/// Method | PDB Internal | ABI __cdecl | ?bPlay@MRFORCEUFIMAPPING@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z
pub unsafe fn MRFORCEUFIMAPPING_bPlay(this: *mut MRFORCEUFIMAPPING, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: u32) -> i32 {
    let address = crate::resolve(0x2bb30);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut MRFORCEUFIMAPPING, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2)
}

/// Method | PDB Internal | ABI __cdecl | ?bPlay@MRSETTEXTCOLOR@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z
pub unsafe fn MRSETTEXTCOLOR_bPlay(this: *mut MRSETTEXTCOLOR, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: u32) -> i32 {
    let address = crate::resolve(0x2bbc0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut MRSETTEXTCOLOR, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?FindUserModePrinterDriver@@YAPEAU_UMPD@@PEBGKH@Z
pub unsafe fn FindUserModePrinterDriver(p0: *mut ::core::ffi::c_void, p1: u32, p2: i32) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x2f0d4);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, u32, i32) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?DuplicateDriverInfo5W@@YAPEAU_DRIVER_INFO_5W@@PEAU1@@Z
pub unsafe fn DuplicateDriverInfo5W(p0: *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x2f198);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?MyGetPrinterDriver@@YAPEAXPEAXK@Z
pub unsafe fn MyGetPrinterDriver(p0: *mut ::core::ffi::c_void, p1: u32) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x2f3c0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, u32) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ?bPlay@MRSTRETCHDIBITS@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z
pub unsafe fn MRSTRETCHDIBITS_bPlay(this: *mut MRSTRETCHDIBITS, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: u32) -> i32 {
    let address = crate::resolve(0x30a40);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut MRSTRETCHDIBITS, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2)
}

/// Method | PDB Internal | ABI __cdecl | ?bPlay@MRMODIFYWORLDTRANSFORM@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z
pub unsafe fn MRMODIFYWORLDTRANSFORM_bPlay(this: *mut MRMODIFYWORLDTRANSFORM, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: u32) -> i32 {
    let address = crate::resolve(0x30f40);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut MRMODIFYWORLDTRANSFORM, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2)
}

/// Method | PDB Internal | ABI __cdecl | ?bPlay@MRSELECTOBJECT@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z
pub unsafe fn MRSELECTOBJECT_bPlay(this: *mut MRSELECTOBJECT, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: u32) -> i32 {
    let address = crate::resolve(0x31250);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut MRSELECTOBJECT, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2)
}

/// Method | PDB Internal | ABI __cdecl | ?bPlay@MRRESTOREDC@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z
pub unsafe fn MRRESTOREDC_bPlay(this: *mut MRRESTOREDC, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: u32) -> i32 {
    let address = crate::resolve(0x313d0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut MRRESTOREDC, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2)
}

/// Method | PDB Internal | ABI __cdecl | ?bPlay@MRSAVEDC@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z
pub unsafe fn MRSAVEDC_bPlay(this: *mut MRSAVEDC, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: u32) -> i32 {
    let address = crate::resolve(0x315d0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut MRSAVEDC, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2)
}

/// Method | PDB Internal | ABI __cdecl | ?bPlay@MRSETWORLDTRANSFORM@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z
pub unsafe fn MRSETWORLDTRANSFORM_bPlay(this: *mut MRSETWORLDTRANSFORM, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: u32) -> i32 {
    let address = crate::resolve(0x31a80);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut MRSETWORLDTRANSFORM, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2)
}

/// Method | PDB Internal | ABI __cdecl | ?bPlay@MREXTCREATEFONTINDIRECTW@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z
pub unsafe fn MREXTCREATEFONTINDIRECTW_bPlay(this: *mut MREXTCREATEFONTINDIRECTW, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: u32) -> i32 {
    let address = crate::resolve(0x31c90);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut MREXTCREATEFONTINDIRECTW, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2)
}

/// Method | PDB Internal | ABI __cdecl | ?bPlay@MREXTSELECTCLIPRGN@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z
pub unsafe fn MREXTSELECTCLIPRGN_bPlay(this: *mut MREXTSELECTCLIPRGN, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: u32) -> i32 {
    let address = crate::resolve(0x32060);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut MREXTSELECTCLIPRGN, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2)
}

/// Method | PDB Internal | ABI __cdecl | ?bPlay@MRSETBKMODE@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z
pub unsafe fn MRSETBKMODE_bPlay(this: *mut MRSETBKMODE, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: u32) -> i32 {
    let address = crate::resolve(0x322b0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut MRSETBKMODE, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2)
}

/// Method | PDB Internal | ABI __cdecl | ?bPlay@MRDELETEOBJECT@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z
pub unsafe fn MRDELETEOBJECT_bPlay(this: *mut MRDELETEOBJECT, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: u32) -> i32 {
    let address = crate::resolve(0x32400);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut MRDELETEOBJECT, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2)
}

/// Method | PDB Internal | ABI __cdecl | ?bPlay@MRSETMETARGN@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z
pub unsafe fn MRSETMETARGN_bPlay(this: *mut MRSETMETARGN, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: u32) -> i32 {
    let address = crate::resolve(0x32550);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut MRSETMETARGN, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2)
}

/// Method | PDB Internal | ABI __cdecl | ?bPlay@MRMETAFILE@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z
pub unsafe fn MRMETAFILE_bPlay(this: *mut MRMETAFILE, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: u32) -> i32 {
    let address = crate::resolve(0x32a90);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut MRMETAFILE, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2)
}

/// Method | PDB Internal | ABI __cdecl | ?bPlay@MREOF@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z
pub unsafe fn MREOF_bPlay(this: *mut MREOF, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: u32) -> i32 {
    let address = crate::resolve(0x32b50);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut MREOF, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2)
}

/// Dtor | PDB Internal | ABI __cdecl | ??_Etype_info@@UEAAPEAXI@Z
pub unsafe fn type_info_vector_deleting_destructor(this: *mut type_info, p0: u32) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x353d0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut type_info, u32) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(this, p0)
}

/// Dtor | PDB Internal | ABI __cdecl | ??_Gtype_info@@UEAAPEAXI@Z
pub unsafe fn type_info_scalar_deleting_destructor(this: *mut type_info, p0: u32) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x353d0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut type_info, u32) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(this, p0)
}

/// Operator | PDB Internal | ABI __cdecl | ??_V@YAXPEAX@Z
pub unsafe fn operator_delete(p0: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x353fc);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0)
}

/// Operator | PDB Internal | ABI __cdecl | ??3@YAXPEAX@Z
pub unsafe fn operator_delete_2(p0: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x35978);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?wil_details_RecordCachedUsage@@YAXIPEAUwil_details_FeatureReportingCache@@P6AXIIIPEBD@Z@Z
pub unsafe fn wil_details_RecordCachedUsage(p0: u32, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x37a00);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(u32, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// Dtor | PDB Internal | ABI __cdecl | ??1?$AutoLocalAlloc@G@@QEAA@XZ
pub unsafe fn AutoLocalAlloc_unsigned_short_AutoLocalAlloc_unsigned_short(this: *mut AutoLocalAlloc_unsigned_short) -> () {
    let address = crate::resolve(0x37ca0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut AutoLocalAlloc_unsigned_short) -> () = ::core::mem::transmute(address);
    f(this)
}

/// Dtor | PDB Internal | ABI __cdecl | ??1?$AutoLocalAlloc@U_DRIVER_INFO_8W@@@@QEAA@XZ
pub unsafe fn AutoLocalAlloc_struct__DRIVER_INFO_8W_AutoLocalAlloc_struct__DRIVER_INFO_8W(this: *mut AutoLocalAlloc_struct__DRIVER_INFO_8W) -> () {
    let address = crate::resolve(0x37ca0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut AutoLocalAlloc_struct__DRIVER_INFO_8W) -> () = ::core::mem::transmute(address);
    f(this)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ApplyWatermarkShim@@YA_NPEAX@Z
pub unsafe fn ApplyWatermarkShim(p0: *mut ::core::ffi::c_void) -> bool {
    let address = crate::resolve(0x37cd4);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> bool = ::core::mem::transmute(address);
    f(p0)
}

/// Method | PDB Internal | ABI __cdecl | ??$Enumerate@P6AXPEAX00@Z@?$CSharedStorage@V?$CBackTraceBucketCommon@VCGdiLeakBackTraceStorageUnit@@@NSInstrumentation@@$$CCJVCGdiLeakBackTraceStorageUnit@@VCBackTrace@2@@NSInstrumentation@@QEAAXP6AXPEAX00@Z0@Z
pub unsafe fn NSInstrumentation_CSharedStorage_class_NSInstrumentation__CBackTraceBucketCommon_class_CGdiLeakBackTraceStorageUnit___long_volatile__class_CGdiLeakBackTraceStorageUnit__class_NSInstrumentation__CBackTrace_Enumerate_void____cdecl____void____void____void(this: *mut NSInstrumentation_CSharedStorage_class_NSInstrumentation__CBackTraceBucketCommon_class_CGdiLeakBackTraceStorageUnit___long_volatile__class_CGdiLeakBackTraceStorageUnit__class_NSInstrumentation__CBackTrace, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x385c0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut NSInstrumentation_CSharedStorage_class_NSInstrumentation__CBackTraceBucketCommon_class_CGdiLeakBackTraceStorageUnit___long_volatile__class_CGdiLeakBackTraceStorageUnit__class_NSInstrumentation__CBackTrace, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Ctor | PDB Internal | ABI __cdecl | ??0ExceptionInformationWrapper@@QEAA@PEAVCGdiLeakBackTraceStorageUnit@@@Z
pub unsafe fn ExceptionInformationWrapper_ExceptionInformationWrapper(p0: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x38dfc);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0)
}

/// Dtor | PDB Internal | ABI __cdecl | ??1?$CAutoSharedCReaderWriterLock@VCPlatformReaderWriterLock@NSInstrumentation@@@NSInstrumentation@@QEAA@XZ
pub unsafe fn NSInstrumentation_CAutoSharedCReaderWriterLock_class_NSInstrumentation__CPlatformReaderWriterLock_CAutoSharedCReaderWriterLock_class_NSInstrumentation__CPlatformReaderWriterLock(this: *mut NSInstrumentation_CAutoSharedCReaderWriterLock_class_NSInstrumentation__CPlatformReaderWriterLock) -> () {
    let address = crate::resolve(0x38f70);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut NSInstrumentation_CAutoSharedCReaderWriterLock_class_NSInstrumentation__CPlatformReaderWriterLock) -> () = ::core::mem::transmute(address);
    f(this)
}

/// Dtor | PDB Internal | ABI __cdecl | ??1?$CAutoSharedCReaderWriterLock@VCPrioritizedWriterLock@NSInstrumentation@@@NSInstrumentation@@QEAA@XZ
pub unsafe fn NSInstrumentation_CAutoSharedCReaderWriterLock_class_NSInstrumentation__CPrioritizedWriterLock_CAutoSharedCReaderWriterLock_class_NSInstrumentation__CPrioritizedWriterLock(this: *mut NSInstrumentation_CAutoSharedCReaderWriterLock_class_NSInstrumentation__CPrioritizedWriterLock) -> () {
    let address = crate::resolve(0x38f90);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut NSInstrumentation_CAutoSharedCReaderWriterLock_class_NSInstrumentation__CPrioritizedWriterLock) -> () = ::core::mem::transmute(address);
    f(this)
}

/// Dtor | PDB Internal | ABI __cdecl | ??1?$CBackTraceBucketCommon@VCGdiLeakBackTraceStorageUnit@@@NSInstrumentation@@QEAA@XZ
pub unsafe fn NSInstrumentation_CBackTraceBucketCommon_class_CGdiLeakBackTraceStorageUnit_CBackTraceBucketCommon_class_CGdiLeakBackTraceStorageUnit(this: *mut NSInstrumentation_CBackTraceBucketCommon_class_CGdiLeakBackTraceStorageUnit) -> () {
    let address = crate::resolve(0x38fac);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut NSInstrumentation_CBackTraceBucketCommon_class_CGdiLeakBackTraceStorageUnit) -> () = ::core::mem::transmute(address);
    f(this)
}

/// Method | PDB Internal | ABI __cdecl | ?Create@?$CBackTraceStoreExCommon@VCGdiLeakBackTraceStorageUnit@@@NSInstrumentation@@SAPEAV12@XZ
pub unsafe fn NSInstrumentation_CBackTraceStoreExCommon_class_CGdiLeakBackTraceStorageUnit_Create() -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x39374);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn() -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f()
}

/// Method | PDB Internal | ABI __cdecl | ?Create@CGDIHandleLeakTracker@@SAPEAV1@P6AXPEAVCGdiLeakBackTraceStorageUnit@@H@ZK@Z
pub unsafe fn CGDIHandleLeakTracker_Create(p0: *mut ::core::ffi::c_void, p1: u32) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x393b8);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, u32) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ?Destroy@CGDIHandleLeakTracker@@SAXPEAV1@@Z
pub unsafe fn CGDIHandleLeakTracker_Destroy(p0: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x39490);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?GdiInitializeHandleTracker@@YAHPEAT_RTL_RUN_ONCE@@PEAXPEAPEAX@Z
pub unsafe fn GdiInitializeHandleTracker(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x39540);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// Method | PDB Internal | ABI __cdecl | ?Initialize@?$CSharedStorage@V?$CBackTraceBucketCommon@VCGdiLeakBackTraceStorageUnit@@@NSInstrumentation@@$$CCJVCGdiLeakBackTraceStorageUnit@@VCBackTrace@2@@NSInstrumentation@@QEAA_NI@Z
pub unsafe fn NSInstrumentation_CSharedStorage_class_NSInstrumentation__CBackTraceBucketCommon_class_CGdiLeakBackTraceStorageUnit___long_volatile__class_CGdiLeakBackTraceStorageUnit__class_NSInstrumentation__CBackTrace_Initialize(this: *mut NSInstrumentation_CSharedStorage_class_NSInstrumentation__CBackTraceBucketCommon_class_CGdiLeakBackTraceStorageUnit___long_volatile__class_CGdiLeakBackTraceStorageUnit__class_NSInstrumentation__CBackTrace, p0: u32) -> bool {
    let address = crate::resolve(0x39784);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut NSInstrumentation_CSharedStorage_class_NSInstrumentation__CBackTraceBucketCommon_class_CGdiLeakBackTraceStorageUnit___long_volatile__class_CGdiLeakBackTraceStorageUnit__class_NSInstrumentation__CBackTrace, u32) -> bool = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?Insert@?$CSharedStorage@V?$CBackTraceBucketCommon@VCGdiLeakBackTraceStorageUnit@@@NSInstrumentation@@$$CCJVCGdiLeakBackTraceStorageUnit@@VCBackTrace@2@@NSInstrumentation@@QEAAPEAVCGdiLeakBackTraceStorageUnit@@QEBVCBackTrace@2@@Z
pub unsafe fn NSInstrumentation_CSharedStorage_class_NSInstrumentation__CBackTraceBucketCommon_class_CGdiLeakBackTraceStorageUnit___long_volatile__class_CGdiLeakBackTraceStorageUnit__class_NSInstrumentation__CBackTrace_Insert(this: *mut NSInstrumentation_CSharedStorage_class_NSInstrumentation__CBackTraceBucketCommon_class_CGdiLeakBackTraceStorageUnit___long_volatile__class_CGdiLeakBackTraceStorageUnit__class_NSInstrumentation__CBackTrace, p0: *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x398d8);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut NSInstrumentation_CSharedStorage_class_NSInstrumentation__CBackTraceBucketCommon_class_CGdiLeakBackTraceStorageUnit___long_volatile__class_CGdiLeakBackTraceStorageUnit__class_NSInstrumentation__CBackTrace, *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?LeakAnalyzer@CGDIHandleLeakTracker@@AEAAXXZ
pub unsafe fn CGDIHandleLeakTracker_LeakAnalyzer(this: *mut CGDIHandleLeakTracker) -> () {
    let address = crate::resolve(0x399d4);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CGDIHandleLeakTracker) -> () = ::core::mem::transmute(address);
    f(this)
}

/// Method | PDB Internal | ABI __cdecl | ?LeakSortingAlgo@CGDIHandleLeakTracker@@AEAA_NPEAVCGdiLeakBackTraceStorageUnit@@@Z
pub unsafe fn CGDIHandleLeakTracker_LeakSortingAlgo(this: *mut CGDIHandleLeakTracker, p0: *mut ::core::ffi::c_void) -> bool {
    let address = crate::resolve(0x39a70);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CGDIHandleLeakTracker, *mut ::core::ffi::c_void) -> bool = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?Lookup@?$CSharedStorage@V?$CBackTraceBucketCommon@VCGdiLeakBackTraceStorageUnit@@@NSInstrumentation@@$$CCJVCGdiLeakBackTraceStorageUnit@@VCBackTrace@2@@NSInstrumentation@@QEBAPEAVCGdiLeakBackTraceStorageUnit@@QEBVCBackTrace@2@@Z
pub unsafe fn NSInstrumentation_CSharedStorage_class_NSInstrumentation__CBackTraceBucketCommon_class_CGdiLeakBackTraceStorageUnit___long_volatile__class_CGdiLeakBackTraceStorageUnit__class_NSInstrumentation__CBackTrace_Lookup(this: *const NSInstrumentation_CSharedStorage_class_NSInstrumentation__CBackTraceBucketCommon_class_CGdiLeakBackTraceStorageUnit___long_volatile__class_CGdiLeakBackTraceStorageUnit__class_NSInstrumentation__CBackTrace, p0: *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x39bb4);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*const NSInstrumentation_CSharedStorage_class_NSInstrumentation__CBackTraceBucketCommon_class_CGdiLeakBackTraceStorageUnit___long_volatile__class_CGdiLeakBackTraceStorageUnit__class_NSInstrumentation__CBackTrace, *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?ReleaseBackTrace@?$CBackTraceStoreExCommon@VCGdiLeakBackTraceStorageUnit@@@NSInstrumentation@@QEAAXPEAX@Z
pub unsafe fn NSInstrumentation_CBackTraceStoreExCommon_class_CGdiLeakBackTraceStorageUnit_ReleaseBackTrace(this: *mut NSInstrumentation_CBackTraceStoreExCommon_class_CGdiLeakBackTraceStorageUnit, p0: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x39c94);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut NSInstrumentation_CBackTraceStoreExCommon_class_CGdiLeakBackTraceStorageUnit, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?Remove@?$CBackTraceBucketCommon@VCGdiLeakBackTraceStorageUnit@@@NSInstrumentation@@QEAA_NQEBVCGdiLeakBackTraceStorageUnit@@@Z
pub unsafe fn NSInstrumentation_CBackTraceBucketCommon_class_CGdiLeakBackTraceStorageUnit_Remove(this: *mut NSInstrumentation_CBackTraceBucketCommon_class_CGdiLeakBackTraceStorageUnit, p0: *mut ::core::ffi::c_void) -> bool {
    let address = crate::resolve(0x39cb0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut NSInstrumentation_CBackTraceBucketCommon_class_CGdiLeakBackTraceStorageUnit, *mut ::core::ffi::c_void) -> bool = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?Remove@?$CSharedStorage@V?$CBackTraceBucketCommon@VCGdiLeakBackTraceStorageUnit@@@NSInstrumentation@@$$CCJVCGdiLeakBackTraceStorageUnit@@VCBackTrace@2@@NSInstrumentation@@QEAA_NQEBVCGdiLeakBackTraceStorageUnit@@@Z
pub unsafe fn NSInstrumentation_CSharedStorage_class_NSInstrumentation__CBackTraceBucketCommon_class_CGdiLeakBackTraceStorageUnit___long_volatile__class_CGdiLeakBackTraceStorageUnit__class_NSInstrumentation__CBackTrace_Remove(this: *mut NSInstrumentation_CSharedStorage_class_NSInstrumentation__CBackTraceBucketCommon_class_CGdiLeakBackTraceStorageUnit___long_volatile__class_CGdiLeakBackTraceStorageUnit__class_NSInstrumentation__CBackTrace, p0: *mut ::core::ffi::c_void) -> bool {
    let address = crate::resolve(0x39d14);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut NSInstrumentation_CSharedStorage_class_NSInstrumentation__CBackTraceBucketCommon_class_CGdiLeakBackTraceStorageUnit___long_volatile__class_CGdiLeakBackTraceStorageUnit__class_NSInstrumentation__CBackTrace, *mut ::core::ffi::c_void) -> bool = ::core::mem::transmute(address);
    f(this, p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ReportGDILeaksToWatson@@YAXPEAVCGdiLeakBackTraceStorageUnit@@H@Z
pub unsafe fn ReportGDILeaksToWatson(p0: *mut ::core::ffi::c_void, p1: i32) -> () {
    let address = crate::resolve(0x39de0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, i32) -> () = ::core::mem::transmute(address);
    f(p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ?ReportRandomApproach@CGDIHandleLeakTracker@@AEAAXXZ
pub unsafe fn CGDIHandleLeakTracker_ReportRandomApproach(this: *mut CGDIHandleLeakTracker) -> () {
    let address = crate::resolve(0x3a660);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CGDIHandleLeakTracker) -> () = ::core::mem::transmute(address);
    f(this)
}

/// Method | PDB Internal | ABI __cdecl | ?ResetAllLeakTracking@CGDIHandleLeakTracker@@AEAAXXZ
pub unsafe fn CGDIHandleLeakTracker_ResetAllLeakTracking(this: *mut CGDIHandleLeakTracker) -> () {
    let address = crate::resolve(0x3a890);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CGDIHandleLeakTracker) -> () = ::core::mem::transmute(address);
    f(this)
}

/// Method | PDB Internal | ABI __cdecl | ?TrackHandleDestruction@CGDIHandleLeakTracker@@QEAAXPEAX@Z
pub unsafe fn CGDIHandleLeakTracker_TrackHandleDestruction(this: *mut CGDIHandleLeakTracker, p0: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x3aed8);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CGDIHandleLeakTracker, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?Uninitialize@?$CSharedStorage@V?$CBackTraceBucketCommon@VCGdiLeakBackTraceStorageUnit@@@NSInstrumentation@@$$CCJVCGdiLeakBackTraceStorageUnit@@VCBackTrace@2@@NSInstrumentation@@QEAAXXZ
pub unsafe fn NSInstrumentation_CSharedStorage_class_NSInstrumentation__CBackTraceBucketCommon_class_CGdiLeakBackTraceStorageUnit___long_volatile__class_CGdiLeakBackTraceStorageUnit__class_NSInstrumentation__CBackTrace_Uninitialize(this: *mut NSInstrumentation_CSharedStorage_class_NSInstrumentation__CBackTraceBucketCommon_class_CGdiLeakBackTraceStorageUnit___long_volatile__class_CGdiLeakBackTraceStorageUnit__class_NSInstrumentation__CBackTrace) -> () {
    let address = crate::resolve(0x3af84);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut NSInstrumentation_CSharedStorage_class_NSInstrumentation__CBackTraceBucketCommon_class_CGdiLeakBackTraceStorageUnit___long_volatile__class_CGdiLeakBackTraceStorageUnit__class_NSInstrumentation__CBackTrace) -> () = ::core::mem::transmute(address);
    f(this)
}

/// Ctor | PDB Internal | ABI __cdecl | ??0CCallerAddressStorage@@QEAA@XZ
pub unsafe fn CCallerAddressStorage_CCallerAddressStorage() -> () {
    let address = crate::resolve(0x3bb30);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn() -> () = ::core::mem::transmute(address);
    f()
}

/// Ctor | PDB Internal | ABI __cdecl | ??0CSharedCallerInfo@@QEAA@XZ
pub unsafe fn CSharedCallerInfo_CSharedCallerInfo() -> () {
    let address = crate::resolve(0x3bc0c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn() -> () = ::core::mem::transmute(address);
    f()
}

/// Ctor | PDB Internal | ABI __cdecl | ??0Type1TelemetryGlobals@@QEAA@XZ
pub unsafe fn Type1TelemetryGlobals_Type1TelemetryGlobals() -> () {
    let address = crate::resolve(0x3bcec);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn() -> () = ::core::mem::transmute(address);
    f()
}

/// Dtor | PDB Internal | ABI __cdecl | ??1CCallerAddressStorage@@QEAA@XZ
pub unsafe fn CCallerAddressStorage_CCallerAddressStorage_2(this: *mut CCallerAddressStorage) -> () {
    let address = crate::resolve(0x3bfb8);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CCallerAddressStorage) -> () = ::core::mem::transmute(address);
    f(this)
}

/// Dtor | PDB Internal | ABI __cdecl | ??1CCallerAddressStorageWrapper@@QEAA@XZ
pub unsafe fn CCallerAddressStorageWrapper_CCallerAddressStorageWrapper(this: *mut CCallerAddressStorageWrapper) -> () {
    let address = crate::resolve(0x3bfe0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CCallerAddressStorageWrapper) -> () = ::core::mem::transmute(address);
    f(this)
}

/// Dtor | PDB Internal | ABI __cdecl | ??1CCallerEntry@@QEAA@XZ
pub unsafe fn CCallerEntry_CCallerEntry(this: *mut CCallerEntry) -> () {
    let address = crate::resolve(0x3c010);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CCallerEntry) -> () = ::core::mem::transmute(address);
    f(this)
}

/// Dtor | PDB Internal | ABI __cdecl | ??1Type1TelemetryGlobals@@QEAA@XZ
pub unsafe fn Type1TelemetryGlobals_Type1TelemetryGlobals_2(this: *mut Type1TelemetryGlobals) -> () {
    let address = crate::resolve(0x3c020);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut Type1TelemetryGlobals) -> () = ::core::mem::transmute(address);
    f(this)
}

/// Method | PDB Internal | ABI __cdecl | ?AddCallerEntry@CCallerAddressStorage@@AEAAXPEAXAEBVCCallerEntry@@@Z
pub unsafe fn CCallerAddressStorage_AddCallerEntry(this: *mut CCallerAddressStorage, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x3c0d0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CCallerAddressStorage, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ?AddOrIncrementEntry@CCallerAddressStorage@@QEAAXPEAX@Z
pub unsafe fn CCallerAddressStorage_AddOrIncrementEntry(this: *mut CCallerAddressStorage, p0: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x3c15c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CCallerAddressStorage, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?EnsureCallerTLStorageWrapper@Type1TelemetryGlobals@@SAPEAVCCallerAddressStorageWrapper@@XZ
pub unsafe fn Type1TelemetryGlobals_EnsureCallerTLStorageWrapper() -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x3c248);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn() -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f()
}

/// Method | PDB Internal | ABI __cdecl | ?InitCallback@Type1TelemetryGlobals@@CAHPEAT_RTL_RUN_ONCE@@PEAXPEAPEAX@Z
pub unsafe fn Type1TelemetryGlobals_InitCallback(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x3c550);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// Method | PDB Internal | ABI __cdecl | ?PopCallerInfo@CCallerAddressStorageWrapper@@QEAAXXZ
pub unsafe fn CCallerAddressStorageWrapper_PopCallerInfo(this: *mut CCallerAddressStorageWrapper) -> () {
    let address = crate::resolve(0x3c5fc);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CCallerAddressStorageWrapper) -> () = ::core::mem::transmute(address);
    f(this)
}

/// Method | PDB Internal | ABI __cdecl | ?SendCallerTelemetry@CCallerAddressStorageWrapper@@QEAAXXZ
pub unsafe fn CCallerAddressStorageWrapper_SendCallerTelemetry(this: *mut CCallerAddressStorageWrapper) -> () {
    let address = crate::resolve(0x3c664);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CCallerAddressStorageWrapper) -> () = ::core::mem::transmute(address);
    f(this)
}

/// Method | PDB Internal | ABI __cdecl | ?StoreCallerTelemetry@CCallerAddressStorageWrapper@@QEAAXXZ
pub unsafe fn CCallerAddressStorageWrapper_StoreCallerTelemetry(this: *mut CCallerAddressStorageWrapper) -> () {
    let address = crate::resolve(0x3c77c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CCallerAddressStorageWrapper) -> () = ::core::mem::transmute(address);
    f(this)
}

/// CFunc | PDB Internal | ABI __cdecl | ?RegisterGDI32Provider@@YAHPEAT_RTL_RUN_ONCE@@PEAXPEAPEAX@Z
pub unsafe fn RegisterGDI32Provider(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x3d270);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?RegisterGDIPrintProvider@@YAHPEAT_RTL_RUN_ONCE@@PEAXPEAPEAX@Z
pub unsafe fn RegisterGDIPrintProvider(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x3d2a0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// Method | PDB Internal | ABI __cdecl | ?PlatformFree@NSInstrumentation@@YAXPEAX@Z
pub unsafe fn NSInstrumentation_PlatformFree(this: *mut NSInstrumentation, p0: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x3d514);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut NSInstrumentation, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?Create@CPointerHashTable@NSInstrumentation@@SAPEAV12@_N@Z
pub unsafe fn NSInstrumentation_CPointerHashTable_Create(p0: bool) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x3d550);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(bool) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(p0)
}

/// Method | PDB Internal | ABI __cdecl | ?Destroy@CPointerHashTable@NSInstrumentation@@SAXPEAV12@@Z
pub unsafe fn NSInstrumentation_CPointerHashTable_Destroy(p0: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x3d5f8);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0)
}

/// Method | PDB Internal | ABI __cdecl | ?Insert@CPointerHashTable@NSInstrumentation@@QEAA_NPEBX0@Z
pub unsafe fn NSInstrumentation_CPointerHashTable_Insert(this: *mut NSInstrumentation_CPointerHashTable, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> bool {
    let address = crate::resolve(0x3d63c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut NSInstrumentation_CPointerHashTable, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> bool = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ?Lookup@CPointerHashTable@NSInstrumentation@@QEAA_NPEBXPEAPEAX@Z
pub unsafe fn NSInstrumentation_CPointerHashTable_Lookup(this: *mut NSInstrumentation_CPointerHashTable, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> bool {
    let address = crate::resolve(0x3d98c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut NSInstrumentation_CPointerHashTable, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> bool = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ?Remove@CPointerHashTable@NSInstrumentation@@QEAA_NPEBXPEAPEAX@Z
pub unsafe fn NSInstrumentation_CPointerHashTable_Remove(this: *mut NSInstrumentation_CPointerHashTable, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> bool {
    let address = crate::resolve(0x3da94);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut NSInstrumentation_CPointerHashTable, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> bool = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ?Resize@CPointerHashTable@NSInstrumentation@@AEAA_NXZ
pub unsafe fn NSInstrumentation_CPointerHashTable_Resize(this: *mut NSInstrumentation_CPointerHashTable) -> bool {
    let address = crate::resolve(0x3dbf4);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut NSInstrumentation_CPointerHashTable) -> bool = ::core::mem::transmute(address);
    f(this)
}

/// Method | PDB Internal | ABI __cdecl | ?Initialize@CPrioritizedWriterLock@NSInstrumentation@@QEAA_NXZ
pub unsafe fn NSInstrumentation_CPrioritizedWriterLock_Initialize(this: *mut NSInstrumentation_CPrioritizedWriterLock) -> bool {
    let address = crate::resolve(0x3dce0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut NSInstrumentation_CPrioritizedWriterLock) -> bool = ::core::mem::transmute(address);
    f(this)
}

/// Method | PDB Internal | ABI __cdecl | ?ReleaseShared@CPrioritizedWriterLock@NSInstrumentation@@QEAAXXZ
pub unsafe fn NSInstrumentation_CPrioritizedWriterLock_ReleaseShared(this: *mut NSInstrumentation_CPrioritizedWriterLock) -> () {
    let address = crate::resolve(0x3dd30);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut NSInstrumentation_CPrioritizedWriterLock) -> () = ::core::mem::transmute(address);
    f(this)
}

/// Ctor | PDB Internal | ABI __cdecl | ??0CBackTrace@NSInstrumentation@@QEAA@I@Z
pub unsafe fn NSInstrumentation_CBackTrace_CBackTrace(p0: u32) -> () {
    let address = crate::resolve(0x3dd78);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(u32) -> () = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?Feature_Servicing_FixBackTrace__private_IsEnabled@@YAHXZ
pub unsafe fn Feature_Servicing_FixBackTrace__private_IsEnabled() -> i32 {
    let address = crate::resolve(0x3de04);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn() -> i32 = ::core::mem::transmute(address);
    f()
}

/// Operator | PDB Internal | ABI __cdecl | ??YERECTL@@QEAAXAEAU_RECTL@@@Z
pub unsafe fn ERECTL_operator(this: *mut ERECTL, p0: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x402a2);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ERECTL, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(this, p0)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetPtr@MDC@@QEAAPEAXII@Z
pub unsafe fn MDC_GetPtr(this: *mut MDC, p0: u32, p1: u32) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x402fc);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut MDC, u32, u32) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ?perclClipBoundsGet@MDC@@QEAAPEAVERECTL@@XZ
pub unsafe fn MDC_perclClipBoundsGet(this: *mut MDC) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x40322);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut MDC) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(this)
}

/// Method | PDB Internal | ABI __cdecl | ?perclMetaBoundsGet@MDC@@QEAAPEAVERECTL@@XZ
pub unsafe fn MDC_perclMetaBoundsGet(this: *mut MDC) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x4039e);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut MDC) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(this)
}

/// Method | PDB Internal | ABI __cdecl | ?vFlushBounds@MDC@@QEAAXXZ
pub unsafe fn MDC_vFlushBounds(this: *mut MDC) -> () {
    let address = crate::resolve(0x4040e);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut MDC) -> () = ::core::mem::transmute(address);
    f(this)
}

/// CFunc | PDB Internal | ABI __cdecl | ?DWordAlign4@@YAJKPEAK@Z
pub unsafe fn DWordAlign4(p0: u32, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x40532);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(u32, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?SignedCJSCAN@@YAHJJJPEAK@Z
pub unsafe fn SignedCJSCAN(p0: i32, p1: i32, p2: i32, p3: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x40556);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(i32, i32, i32, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3)
}

/// CFunc | PDB Internal | ABI __cdecl | ?imheAllocMHE@@YAKPEAX0@Z
pub unsafe fn imheAllocMHE(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> u32 {
    let address = crate::resolve(0x409de);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> u32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?vFreeMHE@@YAXPEAXK@Z
pub unsafe fn vFreeMHE(p0: *mut ::core::ffi::c_void, p1: u32) -> () {
    let address = crate::resolve(0x40b98);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, u32) -> () = ::core::mem::transmute(address);
    f(p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ?ObtainPtr@EMFContainer@@QEAAPEAXII@Z
pub unsafe fn EMFContainer_ObtainPtr(this: *mut EMFContainer, p0: u32, p1: u32) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x40cdc);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut EMFContainer, u32, u32) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ?pvNewRecord@MDC@@QEAAPEAXK@Z
pub unsafe fn MDC_pvNewRecord(this: *mut MDC, p0: u32) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x40e26);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut MDC, u32) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?vInit@MRBP16@@QEAAXKKPEBU_POINTL@@PEAVMDC@@@Z
pub unsafe fn MRBP16_vInit(this: *mut MRBP16, p0: u32, p1: u32, p2: *mut ::core::ffi::c_void, p3: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x41074);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut MRBP16, u32, u32, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(this, p0, p1, p2, p3)
}

/// CFunc | PDB Internal | ABI __cdecl | ?MergePart@@YAXPEB_WHPEAUtag_SCRIPT_ITEM@@1H@Z
pub unsafe fn MergePart(p0: *mut ::core::ffi::c_void, p1: i32, p2: *mut ::core::ffi::c_void, p3: *mut ::core::ffi::c_void, p4: i32) -> () {
    let address = crate::resolve(0x41250);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, i32, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, i32) -> () = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetOtlTable@ClientData@@UEAAHHPEAPEBXPEAJ@Z
pub unsafe fn ClientData_GetOtlTable(this: *mut ClientData, p0: i32, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x412e0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ClientData, i32, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?putansA@@YAXPEAUASTA@@H@Z
pub unsafe fn putansA(p0: *mut ::core::ffi::c_void, p1: i32) -> () {
    let address = crate::resolve(0x41358);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, i32) -> () = ::core::mem::transmute(address);
    f(p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ?<lambda_invoker_cdecl>@<lambda_152aa9d2a3a0648fa2fa7fcef514b376>@@CAXPEAX@Z
pub unsafe fn lambda_152aa9d2a3a0648fa2fa7fcef514b376_lambda_invoker_cdecl(p0: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x6bde0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0)
}

/// Method | PDB Internal | ABI __cdecl | ?<lambda_invoker_cdecl>@<lambda_1ad7ecfab602a777ecf020873216a663>@@CAXPEAX@Z
pub unsafe fn lambda_1ad7ecfab602a777ecf020873216a663_lambda_invoker_cdecl(p0: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x6be10);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0)
}

/// Method | PDB Internal | ABI __cdecl | ?<lambda_invoker_cdecl>@<lambda_5035b992506f4af81a770c5842624510>@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z
pub unsafe fn lambda_5035b992506f4af81a770c5842624510_lambda_invoker_cdecl(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x6be40);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// Method | PDB Internal | ABI __cdecl | ?<lambda_invoker_cdecl>@<lambda_d51448ba32f8ef42e59400edd4566183>@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z
pub unsafe fn lambda_d51448ba32f8ef42e59400edd4566183_lambda_invoker_cdecl(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x6beb0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// Method | PDB Internal | ABI __cdecl | ?<lambda_invoker_cdecl>@<lambda_fee8cea507d2413a58be13acfb66740a>@@CAXPEAX@Z
pub unsafe fn lambda_fee8cea507d2413a58be13acfb66740a_lambda_invoker_cdecl(p0: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x6bf20);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?wil_RtlStagingConfig_QueryFeatureState@@YAHPEAUwil_FeatureState@@IHPEAH@Z
pub unsafe fn wil_RtlStagingConfig_QueryFeatureState(p0: *mut ::core::ffi::c_void, p1: u32, p2: i32, p3: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x727dc);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, u32, i32, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3)
}

/// CFunc | PDB Internal | ABI __cdecl | ?wil_RtlStagingConfig_RecordFeatureUsage@@YAJIIH@Z
pub unsafe fn wil_RtlStagingConfig_RecordFeatureUsage(p0: u32, p1: u32, p2: i32) -> i32 {
    let address = crate::resolve(0x72908);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(u32, u32, i32) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?wil_details_NtQueryWnfStateData@@YAJPEBU__WIL__WNF_STATE_NAME@@PEBU__WIL__WNF_TYPE_ID@@PEBXPEAKPEAX3@Z
pub unsafe fn wil_details_NtQueryWnfStateData(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void, p3: *mut ::core::ffi::c_void, p4: *mut ::core::ffi::c_void, p5: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x72980);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4, p5)
}

/// CFunc | PDB Internal | ABI __cdecl | ?wil_details_NtUpdateWnfStateData@@YAJPEBU__WIL__WNF_STATE_NAME@@PEBXKPEBU__WIL__WNF_TYPE_ID@@1KK@Z
pub unsafe fn wil_details_NtUpdateWnfStateData(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: u32, p3: *mut ::core::ffi::c_void, p4: *mut ::core::ffi::c_void, p5: u32, p6: u32) -> i32 {
    let address = crate::resolve(0x72a14);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32, u32) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4, p5, p6)
}

/// CFunc | PDB Internal | ABI __cdecl | ?wil_details_RtlRegisterFeatureConfigurationChangeNotification@@YAJP6AXPEAX@Z0PEA_KPEAPEAX@Z
pub unsafe fn wil_details_RtlRegisterFeatureConfigurationChangeNotification(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void, p3: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x72ab8);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3)
}

/// Method | PDB Internal | ABI __cdecl | ?AddFontExtRecord@EMFSpoolData@@QEAAHKK@Z
pub unsafe fn EMFSpoolData_AddFontExtRecord(this: *mut EMFSpoolData, p0: u32, p1: u32) -> i32 {
    let address = crate::resolve(0x72fa0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut EMFSpoolData, u32, u32) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ?Cleanup@EMFSpoolData@@QEAAXXZ
pub unsafe fn EMFSpoolData_Cleanup(this: *mut EMFSpoolData) -> () {
    let address = crate::resolve(0x73038);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut EMFSpoolData) -> () = ::core::mem::transmute(address);
    f(this)
}

/// Method | PDB Internal | ABI __cdecl | ?CompleteEMFData@EMFSpoolData@@QEAAHKPEAPEAXPEA_K@Z
pub unsafe fn EMFSpoolData_CompleteEMFData(this: *mut EMFSpoolData, p0: u32, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x73064);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut EMFSpoolData, u32, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2)
}

/// Method | PDB Internal | ABI __cdecl | ?FlushFontExtRecords@EMFSpoolData@@AEAAHXZ
pub unsafe fn EMFSpoolData_FlushFontExtRecords(this: *mut EMFSpoolData) -> i32 {
    let address = crate::resolve(0x7316c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut EMFSpoolData) -> i32 = ::core::mem::transmute(address);
    f(this)
}

/// Method | PDB Internal | ABI __cdecl | ?FlushPage@EMFSpoolData@@QEAAHK@Z
pub unsafe fn EMFSpoolData_FlushPage(this: *mut EMFSpoolData, p0: u32) -> i32 {
    let address = crate::resolve(0x731c8);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut EMFSpoolData, u32) -> i32 = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?FlushTempBuffer@EMFSpoolData@@AEAAHPEAU_TempSpoolBuf@@@Z
pub unsafe fn EMFSpoolData_FlushTempBuffer(this: *mut EMFSpoolData, p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x732ac);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut EMFSpoolData, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?FreeTempBuffers@EMFSpoolData@@AEAAXH@Z
pub unsafe fn EMFSpoolData_FreeTempBuffers(this: *mut EMFSpoolData, p0: i32) -> () {
    let address = crate::resolve(0x732f0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut EMFSpoolData, i32) -> () = ::core::mem::transmute(address);
    f(this, p0)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetEMFData@EMFSpoolData@@QEAAHPEAVMDC@@@Z
pub unsafe fn EMFSpoolData_GetEMFData(this: *mut EMFSpoolData, p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x73368);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut EMFSpoolData, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?Init@EMFSpoolData@@QEAAHPEAXH@Z
pub unsafe fn EMFSpoolData_Init(this: *mut EMFSpoolData, p0: *mut ::core::ffi::c_void, p1: i32) -> i32 {
    let address = crate::resolve(0x733e8);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut EMFSpoolData, *mut ::core::ffi::c_void, i32) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ?MapFile@EMFSpoolData@@QEAAHXZ
pub unsafe fn EMFSpoolData_MapFile(this: *mut EMFSpoolData) -> i32 {
    let address = crate::resolve(0x73480);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut EMFSpoolData) -> i32 = ::core::mem::transmute(address);
    f(this)
}

/// Method | PDB Internal | ABI __cdecl | ?ResizeCurrentBuffer@EMFSpoolData@@QEAAHK@Z
pub unsafe fn EMFSpoolData_ResizeCurrentBuffer(this: *mut EMFSpoolData, p0: u32) -> i32 {
    let address = crate::resolve(0x734cc);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut EMFSpoolData, u32) -> i32 = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?UnmapFile@EMFSpoolData@@QEAAXH@Z
pub unsafe fn EMFSpoolData_UnmapFile(this: *mut EMFSpoolData, p0: i32) -> () {
    let address = crate::resolve(0x73610);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut EMFSpoolData, i32) -> () = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?WriteData@EMFSpoolData@@QEAAHPEAXK@Z
pub unsafe fn EMFSpoolData_WriteData(this: *mut EMFSpoolData, p0: *mut ::core::ffi::c_void, p1: u32) -> i32 {
    let address = crate::resolve(0x736b4);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut EMFSpoolData, *mut ::core::ffi::c_void, u32) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ?WriteTempData@EMFSpoolData@@AEAAHPEAPEAU_TempSpoolBuf@@PEAXK@Z
pub unsafe fn EMFSpoolData_WriteTempData(this: *mut EMFSpoolData, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: u32) -> i32 {
    let address = crate::resolve(0x7375c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut EMFSpoolData, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2)
}

/// Method | PDB Internal | ABI __cdecl | ?<lambda_invoker_cdecl>@<lambda_0374aa0a5d1201b2358c6bce99369c58>@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z
pub unsafe fn lambda_0374aa0a5d1201b2358c6bce99369c58_lambda_invoker_cdecl(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x739d0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// Method | PDB Internal | ABI __cdecl | ?<lambda_invoker_cdecl>@<lambda_aa194dc0bf891154933407eb98fb868a>@@CAXPEAX@Z
pub unsafe fn lambda_aa194dc0bf891154933407eb98fb868a_lambda_invoker_cdecl(p0: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x739e0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?IcmGetTranslateInfo@@YAHPEAU_DC_ATTR@@PEAUtagBITMAPINFO@@PEAXKKPEAU_DIB_TRANSLATE_INFO@@K@Z
pub unsafe fn IcmGetTranslateInfo(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void, p3: u32, p4: u32, p5: *mut ::core::ffi::c_void, p6: u32) -> i32 {
    let address = crate::resolve(0x73a84);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32, u32, *mut ::core::ffi::c_void, u32) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4, p5, p6)
}

/// Method | PDB Internal | ABI __cdecl | ?CompleteEMFData@MDC@@QEAAPEAXH@Z
pub unsafe fn MDC_CompleteEMFData(this: *mut MDC, p0: i32) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x79244);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut MDC, i32) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(this, p0)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetDWordCheckSum@@YAKIPEAK@Z
pub unsafe fn GetDWordCheckSum(p0: u32, p1: *mut ::core::ffi::c_void) -> u32 {
    let address = crate::resolve(0x79298);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(u32, *mut ::core::ffi::c_void) -> u32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?InternalGetEnhMetaFileDescription@@YAIPEAXIPEADH@Z
pub unsafe fn InternalGetEnhMetaFileDescription(p0: *mut ::core::ffi::c_void, p1: u32, p2: *mut ::core::ffi::c_void, p3: i32) -> u32 {
    let address = crate::resolve(0x792b8);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, u32, *mut ::core::ffi::c_void, i32) -> u32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3)
}

/// Accessor | PDB Internal | ABI __cdecl | ?IsEmbeddedMetaFile@@YAJQEAVMF@@QEAUtagENHMETAHEADER@@PEAPEAUtagEMRGDICOMMENT_WINDOWS_METAFILE@@@Z
pub unsafe fn IsEmbeddedMetaFile(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x79450);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// Method | PDB Internal | ABI __cdecl | ?bValidOffExt@MR@@QEAAHPEAUtagHANDLETABLE@@KK@Z
pub unsafe fn MR_bValidOffExt(this: *mut MR, p0: *mut ::core::ffi::c_void, p1: u32, p2: u32) -> i32 {
    let address = crate::resolve(0x79500);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut MR, *mut ::core::ffi::c_void, u32, u32) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?DWordAdd4@@YAJKKKKPEAK@Z
pub unsafe fn DWordAdd4(p0: u32, p1: u32, p2: u32, p3: u32, p4: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x7ae54);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(u32, u32, u32, u32, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4)
}

/// CFunc | PDB Internal | ABI __cdecl | ?DWordAdd5@@YAJKKKKKPEAK@Z
pub unsafe fn DWordAdd5(p0: u32, p1: u32, p2: u32, p3: u32, p4: u32, p5: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x7ae88);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(u32, u32, u32, u32, u32, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4, p5)
}

/// Method | PDB Internal | ABI __cdecl | ?bCommit@MDC@@QEAAHAEAUtagENHMETARECORD@@IPEAUtagPALETTEENTRY@@@Z
pub unsafe fn MDC_bCommit(this: *mut MDC, p0: *mut ::core::ffi::c_void, p1: u32, p2: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x7aecc);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut MDC, *mut ::core::ffi::c_void, u32, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2)
}

/// Method | PDB Internal | ABI __cdecl | ?bComputeSize@MRBRUSH@@SAHKKPEAK@Z
pub unsafe fn MRBRUSH_bComputeSize(p0: u32, p1: u32, p2: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x7afd4);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(u32, u32, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// Method | PDB Internal | ABI __cdecl | ?bComputeSize@MREXTCREATEPEN@@SAHKKKPEAK@Z
pub unsafe fn MREXTCREATEPEN_bComputeSize(p0: u32, p1: u32, p2: u32, p3: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x7b038);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(u32, u32, u32, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3)
}

/// Method | PDB Internal | ABI __cdecl | ?bComputeSize@MRMASKBLT@@SAHKKKKPEAK@Z
pub unsafe fn MRMASKBLT_bComputeSize(p0: u32, p1: u32, p2: u32, p3: u32, p4: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x7b0a8);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(u32, u32, u32, u32, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4)
}

/// Method | PDB Internal | ABI __cdecl | ?bComputeSize@MRPLGBLT@@SAHKKKKPEAK@Z
pub unsafe fn MRPLGBLT_bComputeSize(p0: u32, p1: u32, p2: u32, p3: u32, p4: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x7b0e4);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(u32, u32, u32, u32, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4)
}

/// Method | PDB Internal | ABI __cdecl | ?bComputeSize@MRSETDIBITSTODEVICE@@SAHKKKPEAK@Z
pub unsafe fn MRSETDIBITSTODEVICE_bComputeSize(p0: u32, p1: u32, p2: u32, p3: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x7b120);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(u32, u32, u32, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3)
}

/// Method | PDB Internal | ABI __cdecl | ?bComputeSize@MRSTRETCHDIBITS@@SAHKKKPEAK@Z
pub unsafe fn MRSTRETCHDIBITS_bComputeSize(p0: u32, p1: u32, p2: u32, p3: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x7b1a0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(u32, u32, u32, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3)
}

/// Method | PDB Internal | ABI __cdecl | ?bInit@MRBB@@QEAAHKPEAVMDC@@JJJJKJJPEAUtagXFORM@@KPEAUtagBITMAPINFOHEADER@@PEAXKKKK@Z
pub unsafe fn MRBB_bInit(this: *mut MRBB, p0: u32, p1: *mut ::core::ffi::c_void, p2: i32, p3: i32, p4: i32, p5: i32, p6: u32, p7: i32, p8: i32, p9: *mut ::core::ffi::c_void, p10: u32, p11: *mut ::core::ffi::c_void, p12: *mut ::core::ffi::c_void, p13: u32, p14: u32, p15: u32, p16: u32) -> i32 {
    let address = crate::resolve(0x7b220);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut MRBB, u32, *mut ::core::ffi::c_void, i32, i32, i32, i32, u32, i32, i32, *mut ::core::ffi::c_void, u32, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32, u32, u32, u32) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11, p12, p13, p14, p15, p16)
}

/// Method | PDB Internal | ABI __cdecl | ?bInit@MRBR@@QEAAHKPEAVMDC@@PEAXKK@Z
pub unsafe fn MRBR_bInit(this: *mut MRBR, p0: u32, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void, p3: u32, p4: u32) -> i32 {
    let address = crate::resolve(0x7b400);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut MRBR, u32, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32, u32) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2, p3, p4)
}

/// Method | PDB Internal | ABI __cdecl | ?bInit@MRBRUSH@@QEAAHKPEAXK0AEAUtagBITMAPINFOHEADER@@KKK@Z
pub unsafe fn MRBRUSH_bInit(this: *mut MRBRUSH, p0: u32, p1: *mut ::core::ffi::c_void, p2: u32, p3: *mut ::core::ffi::c_void, p4: *mut ::core::ffi::c_void, p5: u32, p6: u32, p7: u32) -> i32 {
    let address = crate::resolve(0x7b464);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut MRBRUSH, u32, *mut ::core::ffi::c_void, u32, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32, u32, u32) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2, p3, p4, p5, p6, p7)
}

/// Method | PDB Internal | ABI __cdecl | ?bInit@MREXTCREATEPEN@@QEAAHPEAXKHPEAUtagEXTLOGPEN32@@0AEAUtagBITMAPINFOHEADER@@KK@Z
pub unsafe fn MREXTCREATEPEN_bInit(this: *mut MREXTCREATEPEN, p0: *mut ::core::ffi::c_void, p1: u32, p2: i32, p3: *mut ::core::ffi::c_void, p4: *mut ::core::ffi::c_void, p5: *mut ::core::ffi::c_void, p6: u32, p7: u32) -> i32 {
    let address = crate::resolve(0x7b550);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut MREXTCREATEPEN, *mut ::core::ffi::c_void, u32, i32, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32, u32) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2, p3, p4, p5, p6, p7)
}

/// Method | PDB Internal | ABI __cdecl | ?bInit@MREXTTEXTOUT@@QEAAHKPEAVMDC@@PEAXHHIPEBUtagRECT@@PEBDHPEBHH@Z
pub unsafe fn MREXTTEXTOUT_bInit(this: *mut MREXTTEXTOUT, p0: u32, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void, p3: i32, p4: i32, p5: u32, p6: *mut ::core::ffi::c_void, p7: *mut ::core::ffi::c_void, p8: i32, p9: *mut ::core::ffi::c_void, p10: i32) -> i32 {
    let address = crate::resolve(0x7b68c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut MREXTTEXTOUT, u32, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, i32, i32, u32, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, i32, *mut ::core::ffi::c_void, i32) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10)
}

/// Method | PDB Internal | ABI __cdecl | ?bInit@MRMASKBLT@@QEAAHPEAVMDC@@JJJJKJJPEAUtagXFORM@@KPEAUtagBITMAPINFOHEADER@@PEAXKKKKJJ23KKKK@Z
pub unsafe fn MRMASKBLT_bInit(this: *mut MRMASKBLT, p0: *mut ::core::ffi::c_void, p1: i32, p2: i32, p3: i32, p4: i32, p5: u32, p6: i32, p7: i32, p8: *mut ::core::ffi::c_void, p9: u32, p10: *mut ::core::ffi::c_void, p11: *mut ::core::ffi::c_void, p12: u32, p13: u32, p14: u32, p15: u32, p16: i32, p17: i32, p18: *mut ::core::ffi::c_void, p19: *mut ::core::ffi::c_void, p20: u32, p21: u32, p22: u32, p23: u32) -> i32 {
    let address = crate::resolve(0x7b804);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut MRMASKBLT, *mut ::core::ffi::c_void, i32, i32, i32, i32, u32, i32, i32, *mut ::core::ffi::c_void, u32, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32, u32, u32, u32, i32, i32, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32, u32, u32, u32) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11, p12, p13, p14, p15, p16, p17, p18, p19, p20, p21, p22, p23)
}

/// Method | PDB Internal | ABI __cdecl | ?bInit@MRPLGBLT@@QEAAHPEAVMDC@@PEBUtagPOINT@@JJJJPEAUtagXFORM@@KPEAUtagBITMAPINFOHEADER@@PEAXKKKKJJ34KKKK@Z
pub unsafe fn MRPLGBLT_bInit(this: *mut MRPLGBLT, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: i32, p3: i32, p4: i32, p5: i32, p6: *mut ::core::ffi::c_void, p7: u32, p8: *mut ::core::ffi::c_void, p9: *mut ::core::ffi::c_void, p10: u32, p11: u32, p12: u32, p13: u32, p14: i32, p15: i32, p16: *mut ::core::ffi::c_void, p17: *mut ::core::ffi::c_void, p18: u32, p19: u32, p20: u32, p21: u32) -> i32 {
    let address = crate::resolve(0x7b9a0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut MRPLGBLT, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, i32, i32, i32, i32, *mut ::core::ffi::c_void, u32, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32, u32, u32, u32, i32, i32, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32, u32, u32, u32) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11, p12, p13, p14, p15, p16, p17, p18, p19, p20, p21)
}

/// Method | PDB Internal | ABI __cdecl | ?iInit@MRE@@QEAAJKPEAXJJJJ@Z
pub unsafe fn MRE_iInit(this: *mut MRE, p0: u32, p1: *mut ::core::ffi::c_void, p2: i32, p3: i32, p4: i32, p5: i32) -> i32 {
    let address = crate::resolve(0x7bc3c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut MRE, u32, *mut ::core::ffi::c_void, i32, i32, i32, i32) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2, p3, p4, p5)
}

/// Method | PDB Internal | ABI __cdecl | ?vInit@MRBDIB@@QEAAXKPEAVMDC@@JJJJJJKKPEBUtagBITMAPINFO@@KKPEBXKK2@Z
pub unsafe fn MRBDIB_vInit(this: *mut MRBDIB, p0: u32, p1: *mut ::core::ffi::c_void, p2: i32, p3: i32, p4: i32, p5: i32, p6: i32, p7: i32, p8: u32, p9: u32, p10: *mut ::core::ffi::c_void, p11: u32, p12: u32, p13: *mut ::core::ffi::c_void, p14: u32, p15: u32, p16: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x7bcac);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut MRBDIB, u32, *mut ::core::ffi::c_void, i32, i32, i32, i32, i32, i32, u32, u32, *mut ::core::ffi::c_void, u32, u32, *mut ::core::ffi::c_void, u32, u32, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(this, p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11, p12, p13, p14, p15, p16)
}

/// Method | PDB Internal | ABI __cdecl | ?vInit@MRGDICOMMENT@@QEAAXHPEBU_COMMENTDATABUF@@@Z
pub unsafe fn MRGDICOMMENT_vInit(this: *mut MRGDICOMMENT, p0: i32, p1: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x7be7c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut MRGDICOMMENT, i32, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ?vInit@MRSETDIBITSTODEVICE@@QEAAXPEAVMDC@@JJJJKKKKKPEBXKPEBUtagBITMAPINFO@@K1K@Z
pub unsafe fn MRSETDIBITSTODEVICE_vInit(this: *mut MRSETDIBITSTODEVICE, p0: *mut ::core::ffi::c_void, p1: i32, p2: i32, p3: i32, p4: i32, p5: u32, p6: u32, p7: u32, p8: u32, p9: u32, p10: *mut ::core::ffi::c_void, p11: u32, p12: *mut ::core::ffi::c_void, p13: u32, p14: *mut ::core::ffi::c_void, p15: u32) -> () {
    let address = crate::resolve(0x7beec);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut MRSETDIBITSTODEVICE, *mut ::core::ffi::c_void, i32, i32, i32, i32, u32, u32, u32, u32, u32, *mut ::core::ffi::c_void, u32, *mut ::core::ffi::c_void, u32, *mut ::core::ffi::c_void, u32) -> () = ::core::mem::transmute(address);
    f(this, p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11, p12, p13, p14, p15)
}

/// Method | PDB Internal | ABI __cdecl | ?vInit@MRSMALLTEXTOUT@@QEAAXPEAXPEAVMDC@@KHHIPEAUtagRECT@@IPEAGH@Z
pub unsafe fn MRSMALLTEXTOUT_vInit(this: *mut MRSMALLTEXTOUT, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: u32, p3: i32, p4: i32, p5: u32, p6: *mut ::core::ffi::c_void, p7: u32, p8: *mut ::core::ffi::c_void, p9: i32) -> () {
    let address = crate::resolve(0x7bfec);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut MRSMALLTEXTOUT, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32, i32, i32, u32, *mut ::core::ffi::c_void, u32, *mut ::core::ffi::c_void, i32) -> () = ::core::mem::transmute(address);
    f(this, p0, p1, p2, p3, p4, p5, p6, p7, p8, p9)
}

/// Method | PDB Internal | ABI __cdecl | ?vInit@MRSTRETCHDIBITS@@QEAAXPEAVMDC@@JJJJJJJJKKPEBXKPEBUtagBITMAPINFO@@KK1K@Z
pub unsafe fn MRSTRETCHDIBITS_vInit(this: *mut MRSTRETCHDIBITS, p0: *mut ::core::ffi::c_void, p1: i32, p2: i32, p3: i32, p4: i32, p5: i32, p6: i32, p7: i32, p8: i32, p9: u32, p10: u32, p11: *mut ::core::ffi::c_void, p12: u32, p13: *mut ::core::ffi::c_void, p14: u32, p15: u32, p16: *mut ::core::ffi::c_void, p17: u32) -> () {
    let address = crate::resolve(0x7c174);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut MRSTRETCHDIBITS, *mut ::core::ffi::c_void, i32, i32, i32, i32, i32, i32, i32, i32, u32, u32, *mut ::core::ffi::c_void, u32, *mut ::core::ffi::c_void, u32, u32, *mut ::core::ffi::c_void, u32) -> () = ::core::mem::transmute(address);
    f(this, p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11, p12, p13, p14, p15, p16, p17)
}

/// Method | PDB Internal | ABI __cdecl | ?vInitBeginGroupEMF@MRGDICOMMENT@@QEAAXPEAUtagENHMETAHEADER@@@Z
pub unsafe fn MRGDICOMMENT_vInitBeginGroupEMF(this: *mut MRGDICOMMENT, p0: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x7c2a0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut MRGDICOMMENT, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?vSetMetaBounds@MDC@@QEAAXXZ
pub unsafe fn MDC_vSetMetaBounds(this: *mut MDC) -> () {
    let address = crate::resolve(0x7c3a0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut MDC) -> () = ::core::mem::transmute(address);
    f(this)
}

/// CFunc | PDB Internal | ABI __cdecl | ?pmdcAllocMDC@@YAPEAVMDC@@PEAXPEBG10@Z
pub unsafe fn pmdcAllocMDC(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void, p3: *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x81ef0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(p0, p1, p2, p3)
}

/// CFunc | PDB Internal | ABI __cdecl | ?pmdcGetFromHdc@@YAPEAVMDC@@PEAX@Z
pub unsafe fn pmdcGetFromHdc(p0: *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x822ac);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?vFreeMDC@@YAXPEAVMDC@@@Z
pub unsafe fn vFreeMDC(p0: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x822e8);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?vFreeMF@@YAXPEAVMF@@@Z
pub unsafe fn vFreeMF(p0: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x82440);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0)
}

/// Method | PDB Internal | ABI __cdecl | ?vInit@MRMETAFILE@@QEAAXPEAXPEBGI@Z
pub unsafe fn MRMETAFILE_vInit(this: *mut MRMETAFILE, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: u32) -> () {
    let address = crate::resolve(0x8253c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut MRMETAFILE, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32) -> () = ::core::mem::transmute(address);
    f(this, p0, p1, p2)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetNextRecordPtr@MDC@@QEAAPEAXI@Z
pub unsafe fn MDC_GetNextRecordPtr(this: *mut MDC, p0: u32) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x82cbc);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut MDC, u32) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?ObtainEOFRecordPtr@EMFContainer@@QEAAPEAUtagEMREOF@@PEAK@Z
pub unsafe fn EMFContainer_ObtainEOFRecordPtr(this: *mut EMFContainer, p0: *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x82cec);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut EMFContainer, *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?ObtainRecordPtr@EMFContainer@@QEAAPEAUtagENHMETARECORD@@I@Z
pub unsafe fn EMFContainer_ObtainRecordPtr(this: *mut EMFContainer, p0: u32) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x82d64);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut EMFContainer, u32) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?ReallocMem@MDC@@QEAAHK@Z
pub unsafe fn MDC_ReallocMem(this: *mut MDC, p0: u32) -> i32 {
    let address = crate::resolve(0x82dc8);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut MDC, u32) -> i32 = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?bFlush@MDC@@QEAAHXZ
pub unsafe fn MDC_bFlush(this: *mut MDC) -> i32 {
    let address = crate::resolve(0x82e2c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut MDC) -> i32 = ::core::mem::transmute(address);
    f(this)
}

/// Method | PDB Internal | ABI __cdecl | ?pmetalinkNext@METALINK@@QEAAPEAV1@XZ
pub unsafe fn METALINK_pmetalinkNext(this: *mut METALINK) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x82e84);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut METALINK) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(this)
}

/// Method | PDB Internal | ABI __cdecl | ?vAddToMetaFilePalette@MDC@@QEAAXIPEAUtagPALETTEENTRY@@@Z
pub unsafe fn MDC_vAddToMetaFilePalette(this: *mut MDC, p0: u32, p1: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x82ec0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut MDC, u32, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ?vNext@METALINK@@QEAAXXZ
pub unsafe fn METALINK_vNext(this: *mut METALINK) -> () {
    let address = crate::resolve(0x82f3c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut METALINK) -> () = ::core::mem::transmute(address);
    f(this)
}

/// Dtor | PDB Internal | ABI __cdecl | ??1BitmapInfoPtr@@QEAA@XZ
pub unsafe fn BitmapInfoPtr_BitmapInfoPtr(this: *mut BitmapInfoPtr) -> () {
    let address = crate::resolve(0x82f80);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut BitmapInfoPtr) -> () = ::core::mem::transmute(address);
    f(this)
}

/// Operator | PDB Internal | ABI __cdecl | ??4BitmapInfoPtr@@QEAAAEAV0@AEAV0@@Z
pub unsafe fn BitmapInfoPtr_operator(this: *mut BitmapInfoPtr, p0: *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x82fb8);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut BitmapInfoPtr, *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?Attach@BitmapInfoPtr@@QEAAXPEAUtagBITMAPINFO@@_N@Z
pub unsafe fn BitmapInfoPtr_Attach(this: *mut BitmapInfoPtr, p0: *mut ::core::ffi::c_void, p1: bool) -> () {
    let address = crate::resolve(0x82ff8);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut BitmapInfoPtr, *mut ::core::ffi::c_void, bool) -> () = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetValidUserDataSize@MRESCAPE@@IEBAKXZ
pub unsafe fn MRESCAPE_GetValidUserDataSize(this: *const MRESCAPE) -> u32 {
    let address = crate::resolve(0x83094);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*const MRESCAPE) -> u32 = ::core::mem::transmute(address);
    f(this)
}

/// Method | PDB Internal | ABI __cdecl | ?bCheckRecord@MRALPHABLEND@@QEAAHPEAUtagHANDLETABLE@@@Z
pub unsafe fn MRALPHABLEND_bCheckRecord(this: *mut MRALPHABLEND, p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x83130);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut MRALPHABLEND, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?bCheckRecord@MRSTRETCHBLT@@QEAAHPEAUtagHANDLETABLE@@@Z
pub unsafe fn MRSTRETCHBLT_bCheckRecord(this: *mut MRSTRETCHBLT, p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x83130);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut MRSTRETCHBLT, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?bCheckRecord@MRTRANSPARENTBLT@@QEAAHPEAUtagHANDLETABLE@@@Z
pub unsafe fn MRTRANSPARENTBLT_bCheckRecord(this: *mut MRTRANSPARENTBLT, p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x83130);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut MRTRANSPARENTBLT, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?bCheckRecord@MRANGLEARC@@QEAAHPEAUtagHANDLETABLE@@@Z
pub unsafe fn MRANGLEARC_bCheckRecord(this: *mut MRANGLEARC, p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x83190);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut MRANGLEARC, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?bCheckRecord@MRBP@@QEAAHPEAUtagHANDLETABLE@@@Z
pub unsafe fn MRBP_bCheckRecord(this: *mut MRBP, p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x831d0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut MRBP, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?bCheckRecord@MRBPP@@QEAAHPEAUtagHANDLETABLE@@@Z
pub unsafe fn MRBPP_bCheckRecord(this: *mut MRBPP, p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x83230);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut MRBPP, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?bCheckRecord@MRBR@@QEAAHPEAUtagHANDLETABLE@@@Z
pub unsafe fn MRBR_bCheckRecord(this: *mut MRBR, p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x832c0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut MRBR, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?bCheckRecord@MRBRUSH@@QEAAHPEAUtagHANDLETABLE@@@Z
pub unsafe fn MRBRUSH_bCheckRecord(this: *mut MRBRUSH, p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x83320);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut MRBRUSH, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?bCheckRecord@MRCOLORMATCHTOTARGET@@QEAAHPEAUtagHANDLETABLE@@@Z
pub unsafe fn MRCOLORMATCHTOTARGET_bCheckRecord(this: *mut MRCOLORMATCHTOTARGET, p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x833a0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut MRCOLORMATCHTOTARGET, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?bCheckRecord@MRCREATECOLORSPACE@@QEAAHPEAUtagHANDLETABLE@@@Z
pub unsafe fn MRCREATECOLORSPACE_bCheckRecord(this: *mut MRCREATECOLORSPACE, p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x83430);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut MRCREATECOLORSPACE, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?bCheckRecord@MRCREATECOLORSPACEW@@QEAAHPEAUtagHANDLETABLE@@@Z
pub unsafe fn MRCREATECOLORSPACEW_bCheckRecord(this: *mut MRCREATECOLORSPACEW, p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x834b0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut MRCREATECOLORSPACEW, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?bCheckRecord@MRCREATEPALETTE@@QEAAHPEAUtagHANDLETABLE@@@Z
pub unsafe fn MRCREATEPALETTE_bCheckRecord(this: *mut MRCREATEPALETTE, p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x83540);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut MRCREATEPALETTE, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?bCheckRecord@MRCREATEPEN@@QEAAHPEAUtagHANDLETABLE@@@Z
pub unsafe fn MRCREATEPEN_bCheckRecord(this: *mut MRCREATEPEN, p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x83590);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut MRCREATEPEN, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?bCheckRecord@MRDELETECOLORSPACE@@QEAAHPEAUtagHANDLETABLE@@@Z
pub unsafe fn MRDELETECOLORSPACE_bCheckRecord(this: *mut MRDELETECOLORSPACE, p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x835d0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut MRDELETECOLORSPACE, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?bCheckRecord@MRE@@QEAAHPEAUtagHANDLETABLE@@@Z
pub unsafe fn MRE_bCheckRecord(this: *mut MRE, p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x83610);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut MRE, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?bCheckRecord@MREXTFLOODFILL@@QEAAHPEAUtagHANDLETABLE@@@Z
pub unsafe fn MREXTFLOODFILL_bCheckRecord(this: *mut MREXTFLOODFILL, p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x83610);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut MREXTFLOODFILL, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?bCheckRecord@MREOF@@QEAAHPEAUtagHANDLETABLE@@@Z
pub unsafe fn MREOF_bCheckRecord(this: *mut MREOF, p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x83650);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut MREOF, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?bCheckRecord@MREPP@@QEAAHPEAUtagHANDLETABLE@@@Z
pub unsafe fn MREPP_bCheckRecord(this: *mut MREPP, p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x836b0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut MREPP, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?bCheckRecord@MRESCAPE@@QEAAHPEAUtagHANDLETABLE@@@Z
pub unsafe fn MRESCAPE_bCheckRecord(this: *mut MRESCAPE, p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x836f0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut MRESCAPE, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?bCheckRecord@MREXTCREATEFONTINDIRECTW@@QEAAHPEAUtagHANDLETABLE@@@Z
pub unsafe fn MREXTCREATEFONTINDIRECTW_bCheckRecord(this: *mut MREXTCREATEFONTINDIRECTW, p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x83730);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut MREXTCREATEFONTINDIRECTW, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?bCheckRecord@MREXTCREATEPEN@@QEAAHPEAUtagHANDLETABLE@@@Z
pub unsafe fn MREXTCREATEPEN_bCheckRecord(this: *mut MREXTCREATEPEN, p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x837a0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut MREXTCREATEPEN, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?bCheckRecord@MREXTSELECTCLIPRGN@@QEAAHPEAUtagHANDLETABLE@@@Z
pub unsafe fn MREXTSELECTCLIPRGN_bCheckRecord(this: *mut MREXTSELECTCLIPRGN, p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x83840);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut MREXTSELECTCLIPRGN, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?bCheckRecord@MREXTTEXTOUT@@QEAAHPEAUtagHANDLETABLE@@@Z
pub unsafe fn MREXTTEXTOUT_bCheckRecord(this: *mut MREXTTEXTOUT, p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x838a0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut MREXTTEXTOUT, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?bCheckRecord@MRFILLRGN@@QEAAHPEAUtagHANDLETABLE@@@Z
pub unsafe fn MRFILLRGN_bCheckRecord(this: *mut MRFILLRGN, p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x839a0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut MRFILLRGN, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?bCheckRecord@MRFORCEUFIMAPPING@@QEAAHPEAUtagHANDLETABLE@@@Z
pub unsafe fn MRFORCEUFIMAPPING_bCheckRecord(this: *mut MRFORCEUFIMAPPING, p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x83a00);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut MRFORCEUFIMAPPING, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?bCheckRecord@MRFRAMERGN@@QEAAHPEAUtagHANDLETABLE@@@Z
pub unsafe fn MRFRAMERGN_bCheckRecord(this: *mut MRFRAMERGN, p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x83a40);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut MRFRAMERGN, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?bCheckRecord@MRGLSBOUNDEDRECORD@@QEAAHPEAUtagHANDLETABLE@@@Z
pub unsafe fn MRGLSBOUNDEDRECORD_bCheckRecord(this: *mut MRGLSBOUNDEDRECORD, p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x83aa0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut MRGLSBOUNDEDRECORD, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?bCheckRecord@MRGLSRECORD@@QEAAHPEAUtagHANDLETABLE@@@Z
pub unsafe fn MRGLSRECORD_bCheckRecord(this: *mut MRGLSRECORD, p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x83b00);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut MRGLSRECORD, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?bCheckRecord@MRGRADIENTFILL@@QEAAHPEAUtagHANDLETABLE@@@Z
pub unsafe fn MRGRADIENTFILL_bCheckRecord(this: *mut MRGRADIENTFILL, p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x83b60);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut MRGRADIENTFILL, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?bCheckRecord@MRMASKBLT@@QEAAHPEAUtagHANDLETABLE@@@Z
pub unsafe fn MRMASKBLT_bCheckRecord(this: *mut MRMASKBLT, p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x83bf0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut MRMASKBLT, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?bCheckRecord@MRMETAFILE@@QEAAHPEAUtagHANDLETABLE@@@Z
pub unsafe fn MRMETAFILE_bCheckRecord(this: *mut MRMETAFILE, p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x83c70);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut MRMETAFILE, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?bCheckRecord@MRNAMEDESCAPE@@QEAAHPEAUtagHANDLETABLE@@@Z
pub unsafe fn MRNAMEDESCAPE_bCheckRecord(this: *mut MRNAMEDESCAPE, p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x83cb0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut MRNAMEDESCAPE, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?bCheckRecord@MRPIXELFORMAT@@QEAAHPEAUtagHANDLETABLE@@@Z
pub unsafe fn MRPIXELFORMAT_bCheckRecord(this: *mut MRPIXELFORMAT, p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x83d60);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut MRPIXELFORMAT, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?bCheckRecord@MRPLGBLT@@QEAAHPEAUtagHANDLETABLE@@@Z
pub unsafe fn MRPLGBLT_bCheckRecord(this: *mut MRPLGBLT, p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x83da0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut MRPLGBLT, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?bCheckRecord@MRPOLYDRAW16@@QEAAHPEAUtagHANDLETABLE@@@Z
pub unsafe fn MRPOLYDRAW16_bCheckRecord(this: *mut MRPOLYDRAW16, p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x83e20);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut MRPOLYDRAW16, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?bCheckRecord@MRPOLYDRAW@@QEAAHPEAUtagHANDLETABLE@@@Z
pub unsafe fn MRPOLYDRAW_bCheckRecord(this: *mut MRPOLYDRAW, p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x83e80);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut MRPOLYDRAW, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?bCheckRecord@MRPOLYTEXTOUT@@QEAAHPEAUtagHANDLETABLE@@@Z
pub unsafe fn MRPOLYTEXTOUT_bCheckRecord(this: *mut MRPOLYTEXTOUT, p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x83ee0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut MRPOLYTEXTOUT, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?bCheckRecord@MRROUNDRECT@@QEAAHPEAUtagHANDLETABLE@@@Z
pub unsafe fn MRROUNDRECT_bCheckRecord(this: *mut MRROUNDRECT, p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x84000);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut MRROUNDRECT, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?bCheckRecord@MRX@@QEAAHPEAUtagHANDLETABLE@@@Z
pub unsafe fn MRX_bCheckRecord(this: *mut MRX, p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x84000);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut MRX, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?bCheckRecord@MRSETCOLORADJUSTMENT@@QEAAHPEAUtagHANDLETABLE@@@Z
pub unsafe fn MRSETCOLORADJUSTMENT_bCheckRecord(this: *mut MRSETCOLORADJUSTMENT, p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x84040);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut MRSETCOLORADJUSTMENT, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?bCheckRecord@MRSETDIBITSTODEVICE@@QEAAHPEAUtagHANDLETABLE@@@Z
pub unsafe fn MRSETDIBITSTODEVICE_bCheckRecord(this: *mut MRSETDIBITSTODEVICE, p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x84090);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut MRSETDIBITSTODEVICE, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?bCheckRecord@MRSETICMPROFILE@@QEAAHPEAUtagHANDLETABLE@@@Z
pub unsafe fn MRSETICMPROFILE_bCheckRecord(this: *mut MRSETICMPROFILE, p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x84110);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut MRSETICMPROFILE, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?bCheckRecord@MRSETLINKEDUFIS@@QEAAHPEAUtagHANDLETABLE@@@Z
pub unsafe fn MRSETLINKEDUFIS_bCheckRecord(this: *mut MRSETLINKEDUFIS, p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x841f0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut MRSETLINKEDUFIS, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?bCheckRecord@MRSETPALETTEENTRIES@@QEAAHPEAUtagHANDLETABLE@@@Z
pub unsafe fn MRSETPALETTEENTRIES_bCheckRecord(this: *mut MRSETPALETTEENTRIES, p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x84250);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut MRSETPALETTEENTRIES, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?bCheckRecord@MRSETPIXELV@@QEAAHPEAUtagHANDLETABLE@@@Z
pub unsafe fn MRSETPIXELV_bCheckRecord(this: *mut MRSETPIXELV, p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x842b0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut MRSETPIXELV, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?bCheckRecord@MRSTARTDOC@@QEAAHPEAUtagHANDLETABLE@@@Z
pub unsafe fn MRSTARTDOC_bCheckRecord(this: *mut MRSTARTDOC, p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x842f0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut MRSTARTDOC, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?bCheckRecord@MRSTRETCHDIBITS@@QEAAHPEAUtagHANDLETABLE@@@Z
pub unsafe fn MRSTRETCHDIBITS_bCheckRecord(this: *mut MRSTRETCHDIBITS, p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x84330);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut MRSTRETCHDIBITS, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?bCheckRecord@MRXD@@QEAAHPEAUtagHANDLETABLE@@@Z
pub unsafe fn MRXD_bCheckRecord(this: *mut MRXD, p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x843a0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut MRXD, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?bInit@MRCREATEPALETTE@@QEAAHPEAXKPEAUtagPALETTEENTRY@@G@Z
pub unsafe fn MRCREATEPALETTE_bInit(this: *mut MRCREATEPALETTE, p0: *mut ::core::ffi::c_void, p1: u32, p2: *mut ::core::ffi::c_void, p3: u16) -> i32 {
    let address = crate::resolve(0x843dc);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut MRCREATEPALETTE, *mut ::core::ffi::c_void, u32, *mut ::core::ffi::c_void, u16) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2, p3)
}

/// Method | PDB Internal | ABI __cdecl | ?bInit@MTEXT@@QEAAHPEAXHHIPEBUtagRECT@@PEBDHPEBHPEAVMR@@KH@Z
pub unsafe fn MTEXT_bInit(this: *mut MTEXT, p0: *mut ::core::ffi::c_void, p1: i32, p2: i32, p3: u32, p4: *mut ::core::ffi::c_void, p5: *mut ::core::ffi::c_void, p6: i32, p7: *mut ::core::ffi::c_void, p8: *mut ::core::ffi::c_void, p9: u32, p10: i32) -> i32 {
    let address = crate::resolve(0x84478);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut MTEXT, *mut ::core::ffi::c_void, i32, i32, u32, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, i32, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32, i32) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10)
}

/// Method | PDB Internal | ABI __cdecl | ?bPlay@MRABORTPATH@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z
pub unsafe fn MRABORTPATH_bPlay(this: *mut MRABORTPATH, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: u32) -> i32 {
    let address = crate::resolve(0x84650);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut MRABORTPATH, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2)
}

/// Method | PDB Internal | ABI __cdecl | ?bPlay@MRALPHABLEND@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z
pub unsafe fn MRALPHABLEND_bPlay(this: *mut MRALPHABLEND, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: u32) -> i32 {
    let address = crate::resolve(0x84690);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut MRALPHABLEND, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2)
}

/// Method | PDB Internal | ABI __cdecl | ?bPlay@MRANGLEARC@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z
pub unsafe fn MRANGLEARC_bPlay(this: *mut MRANGLEARC, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: u32) -> i32 {
    let address = crate::resolve(0x848b0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut MRANGLEARC, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2)
}

/// Method | PDB Internal | ABI __cdecl | ?bPlay@MRARC@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z
pub unsafe fn MRARC_bPlay(this: *mut MRARC, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: u32) -> i32 {
    let address = crate::resolve(0x84910);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut MRARC, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2)
}

/// Method | PDB Internal | ABI __cdecl | ?bPlay@MRARCTO@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z
pub unsafe fn MRARCTO_bPlay(this: *mut MRARCTO, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: u32) -> i32 {
    let address = crate::resolve(0x84980);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut MRARCTO, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2)
}

/// Method | PDB Internal | ABI __cdecl | ?bPlay@MRCHORD@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z
pub unsafe fn MRCHORD_bPlay(this: *mut MRCHORD, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: u32) -> i32 {
    let address = crate::resolve(0x849f0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut MRCHORD, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2)
}

/// Method | PDB Internal | ABI __cdecl | ?bPlay@MRCOLORCORRECTPALETTE@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z
pub unsafe fn MRCOLORCORRECTPALETTE_bPlay(this: *mut MRCOLORCORRECTPALETTE, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: u32) -> i32 {
    let address = crate::resolve(0x84a60);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut MRCOLORCORRECTPALETTE, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2)
}

/// Method | PDB Internal | ABI __cdecl | ?bPlay@MRCOLORMATCHTOTARGET@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z
pub unsafe fn MRCOLORMATCHTOTARGET_bPlay(this: *mut MRCOLORMATCHTOTARGET, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: u32) -> i32 {
    let address = crate::resolve(0x84af0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut MRCOLORMATCHTOTARGET, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2)
}

/// Method | PDB Internal | ABI __cdecl | ?bPlay@MRCREATECOLORSPACE@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z
pub unsafe fn MRCREATECOLORSPACE_bPlay(this: *mut MRCREATECOLORSPACE, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: u32) -> i32 {
    let address = crate::resolve(0x84c50);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut MRCREATECOLORSPACE, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2)
}

/// Method | PDB Internal | ABI __cdecl | ?bPlay@MRCREATECOLORSPACEW@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z
pub unsafe fn MRCREATECOLORSPACEW_bPlay(this: *mut MRCREATECOLORSPACEW, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: u32) -> i32 {
    let address = crate::resolve(0x84cd0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut MRCREATECOLORSPACEW, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2)
}

/// Method | PDB Internal | ABI __cdecl | ?bPlay@MRCREATEDIBPATTERNBRUSHPT@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z
pub unsafe fn MRCREATEDIBPATTERNBRUSHPT_bPlay(this: *mut MRCREATEDIBPATTERNBRUSHPT, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: u32) -> i32 {
    let address = crate::resolve(0x84d50);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut MRCREATEDIBPATTERNBRUSHPT, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2)
}

/// Method | PDB Internal | ABI __cdecl | ?bPlay@MRCREATEMONOBRUSH@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z
pub unsafe fn MRCREATEMONOBRUSH_bPlay(this: *mut MRCREATEMONOBRUSH, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: u32) -> i32 {
    let address = crate::resolve(0x84e30);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut MRCREATEMONOBRUSH, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2)
}

/// Method | PDB Internal | ABI __cdecl | ?bPlay@MRCREATEPALETTE@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z
pub unsafe fn MRCREATEPALETTE_bPlay(this: *mut MRCREATEPALETTE, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: u32) -> i32 {
    let address = crate::resolve(0x84f50);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut MRCREATEPALETTE, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2)
}

/// Method | PDB Internal | ABI __cdecl | ?bPlay@MRCREATEPEN@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z
pub unsafe fn MRCREATEPEN_bPlay(this: *mut MRCREATEPEN, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: u32) -> i32 {
    let address = crate::resolve(0x84fd0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut MRCREATEPEN, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2)
}

/// Method | PDB Internal | ABI __cdecl | ?bPlay@MRELLIPSE@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z
pub unsafe fn MRELLIPSE_bPlay(this: *mut MRELLIPSE, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: u32) -> i32 {
    let address = crate::resolve(0x85050);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut MRELLIPSE, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2)
}

/// Method | PDB Internal | ABI __cdecl | ?bPlay@MRESCAPE@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z
pub unsafe fn MRESCAPE_bPlay(this: *mut MRESCAPE, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: u32) -> i32 {
    let address = crate::resolve(0x850a0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut MRESCAPE, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2)
}

/// Method | PDB Internal | ABI __cdecl | ?bPlay@MREXCLUDECLIPRECT@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z
pub unsafe fn MREXCLUDECLIPRECT_bPlay(this: *mut MREXCLUDECLIPRECT, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: u32) -> i32 {
    let address = crate::resolve(0x85130);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut MREXCLUDECLIPRECT, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2)
}

/// Method | PDB Internal | ABI __cdecl | ?bPlay@MREXTCREATEPEN@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z
pub unsafe fn MREXTCREATEPEN_bPlay(this: *mut MREXTCREATEPEN, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: u32) -> i32 {
    let address = crate::resolve(0x85190);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut MREXTCREATEPEN, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2)
}

/// Method | PDB Internal | ABI __cdecl | ?bPlay@MREXTFLOODFILL@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z
pub unsafe fn MREXTFLOODFILL_bPlay(this: *mut MREXTFLOODFILL, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: u32) -> i32 {
    let address = crate::resolve(0x85360);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut MREXTFLOODFILL, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2)
}

/// Method | PDB Internal | ABI __cdecl | ?bPlay@MRFILLRGN@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z
pub unsafe fn MRFILLRGN_bPlay(this: *mut MRFILLRGN, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: u32) -> i32 {
    let address = crate::resolve(0x85500);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut MRFILLRGN, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2)
}

/// Method | PDB Internal | ABI __cdecl | ?bPlay@MRFLATTENPATH@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z
pub unsafe fn MRFLATTENPATH_bPlay(this: *mut MRFLATTENPATH, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: u32) -> i32 {
    let address = crate::resolve(0x85600);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut MRFLATTENPATH, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2)
}

/// Method | PDB Internal | ABI __cdecl | ?bPlay@MRFRAMERGN@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z
pub unsafe fn MRFRAMERGN_bPlay(this: *mut MRFRAMERGN, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: u32) -> i32 {
    let address = crate::resolve(0x85640);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut MRFRAMERGN, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2)
}

/// Method | PDB Internal | ABI __cdecl | ?bPlay@MRGLSBOUNDEDRECORD@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z
pub unsafe fn MRGLSBOUNDEDRECORD_bPlay(this: *mut MRGLSBOUNDEDRECORD, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: u32) -> i32 {
    let address = crate::resolve(0x85750);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut MRGLSBOUNDEDRECORD, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2)
}

/// Method | PDB Internal | ABI __cdecl | ?bPlay@MRGLSRECORD@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z
pub unsafe fn MRGLSRECORD_bPlay(this: *mut MRGLSRECORD, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: u32) -> i32 {
    let address = crate::resolve(0x857d0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut MRGLSRECORD, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2)
}

/// Method | PDB Internal | ABI __cdecl | ?bPlay@MRGRADIENTFILL@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z
pub unsafe fn MRGRADIENTFILL_bPlay(this: *mut MRGRADIENTFILL, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: u32) -> i32 {
    let address = crate::resolve(0x85840);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut MRGRADIENTFILL, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2)
}

/// Method | PDB Internal | ABI __cdecl | ?bPlay@MRINVERTRGN@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z
pub unsafe fn MRINVERTRGN_bPlay(this: *mut MRINVERTRGN, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: u32) -> i32 {
    let address = crate::resolve(0x858a0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut MRINVERTRGN, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2)
}

/// Method | PDB Internal | ABI __cdecl | ?bPlay@MRMASKBLT@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z
pub unsafe fn MRMASKBLT_bPlay(this: *mut MRMASKBLT, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: u32) -> i32 {
    let address = crate::resolve(0x85960);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut MRMASKBLT, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2)
}

/// Method | PDB Internal | ABI __cdecl | ?bPlay@MRNAMEDESCAPE@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z
pub unsafe fn MRNAMEDESCAPE_bPlay(this: *mut MRNAMEDESCAPE, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: u32) -> i32 {
    let address = crate::resolve(0x85cb0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut MRNAMEDESCAPE, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2)
}

/// Method | PDB Internal | ABI __cdecl | ?bPlay@MROFFSETCLIPRGN@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z
pub unsafe fn MROFFSETCLIPRGN_bPlay(this: *mut MROFFSETCLIPRGN, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: u32) -> i32 {
    let address = crate::resolve(0x85d20);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut MROFFSETCLIPRGN, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2)
}

/// Method | PDB Internal | ABI __cdecl | ?bPlay@MRPAINTRGN@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z
pub unsafe fn MRPAINTRGN_bPlay(this: *mut MRPAINTRGN, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: u32) -> i32 {
    let address = crate::resolve(0x85d80);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut MRPAINTRGN, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2)
}

/// Method | PDB Internal | ABI __cdecl | ?bPlay@MRPIE@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z
pub unsafe fn MRPIE_bPlay(this: *mut MRPIE, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: u32) -> i32 {
    let address = crate::resolve(0x85e40);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut MRPIE, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2)
}

/// Method | PDB Internal | ABI __cdecl | ?bPlay@MRPIXELFORMAT@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z
pub unsafe fn MRPIXELFORMAT_bPlay(this: *mut MRPIXELFORMAT, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: u32) -> i32 {
    let address = crate::resolve(0x85eb0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut MRPIXELFORMAT, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2)
}

/// Method | PDB Internal | ABI __cdecl | ?bPlay@MRPLGBLT@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z
pub unsafe fn MRPLGBLT_bPlay(this: *mut MRPLGBLT, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: u32) -> i32 {
    let address = crate::resolve(0x85f40);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut MRPLGBLT, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2)
}

/// Method | PDB Internal | ABI __cdecl | ?bPlay@MRPOLYBEZIER@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z
pub unsafe fn MRPOLYBEZIER_bPlay(this: *mut MRPOLYBEZIER, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: u32) -> i32 {
    let address = crate::resolve(0x86220);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut MRPOLYBEZIER, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2)
}

/// Method | PDB Internal | ABI __cdecl | ?bPlay@MRPOLYBEZIERTO@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z
pub unsafe fn MRPOLYBEZIERTO_bPlay(this: *mut MRPOLYBEZIERTO, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: u32) -> i32 {
    let address = crate::resolve(0x86260);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut MRPOLYBEZIERTO, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2)
}

/// Method | PDB Internal | ABI __cdecl | ?bPlay@MRPOLYDRAW16@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z
pub unsafe fn MRPOLYDRAW16_bPlay(this: *mut MRPOLYDRAW16, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: u32) -> i32 {
    let address = crate::resolve(0x862b0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut MRPOLYDRAW16, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2)
}

/// Method | PDB Internal | ABI __cdecl | ?bPlay@MRPOLYDRAW@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z
pub unsafe fn MRPOLYDRAW_bPlay(this: *mut MRPOLYDRAW, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: u32) -> i32 {
    let address = crate::resolve(0x863c0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut MRPOLYDRAW, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2)
}

/// Method | PDB Internal | ABI __cdecl | ?bPlay@MRPOLYGON@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z
pub unsafe fn MRPOLYGON_bPlay(this: *mut MRPOLYGON, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: u32) -> i32 {
    let address = crate::resolve(0x86420);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut MRPOLYGON, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2)
}

/// Method | PDB Internal | ABI __cdecl | ?bPlay@MRPOLYLINE@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z
pub unsafe fn MRPOLYLINE_bPlay(this: *mut MRPOLYLINE, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: u32) -> i32 {
    let address = crate::resolve(0x86460);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut MRPOLYLINE, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2)
}

/// Method | PDB Internal | ABI __cdecl | ?bPlay@MRPOLYLINETO@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z
pub unsafe fn MRPOLYLINETO_bPlay(this: *mut MRPOLYLINETO, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: u32) -> i32 {
    let address = crate::resolve(0x864a0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut MRPOLYLINETO, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2)
}

/// Method | PDB Internal | ABI __cdecl | ?bPlay@MRPOLYPOLYGON@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z
pub unsafe fn MRPOLYPOLYGON_bPlay(this: *mut MRPOLYPOLYGON, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: u32) -> i32 {
    let address = crate::resolve(0x864f0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut MRPOLYPOLYGON, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2)
}

/// Method | PDB Internal | ABI __cdecl | ?bPlay@MRPOLYPOLYLINE@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z
pub unsafe fn MRPOLYPOLYLINE_bPlay(this: *mut MRPOLYPOLYLINE, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: u32) -> i32 {
    let address = crate::resolve(0x86540);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut MRPOLYPOLYLINE, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2)
}

/// Method | PDB Internal | ABI __cdecl | ?bPlay@MRPOLYTEXTOUT@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z
pub unsafe fn MRPOLYTEXTOUT_bPlay(this: *mut MRPOLYTEXTOUT, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: u32) -> i32 {
    let address = crate::resolve(0x86590);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut MRPOLYTEXTOUT, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2)
}

/// Method | PDB Internal | ABI __cdecl | ?bPlay@MRREALIZEPALETTE@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z
pub unsafe fn MRREALIZEPALETTE_bPlay(this: *mut MRREALIZEPALETTE, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: u32) -> i32 {
    let address = crate::resolve(0x86700);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut MRREALIZEPALETTE, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2)
}

/// Method | PDB Internal | ABI __cdecl | ?bPlay@MRRECTANGLE@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z
pub unsafe fn MRRECTANGLE_bPlay(this: *mut MRRECTANGLE, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: u32) -> i32 {
    let address = crate::resolve(0x86740);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut MRRECTANGLE, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2)
}

/// Method | PDB Internal | ABI __cdecl | ?bPlay@MRRESIZEPALETTE@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z
pub unsafe fn MRRESIZEPALETTE_bPlay(this: *mut MRRESIZEPALETTE, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: u32) -> i32 {
    let address = crate::resolve(0x867a0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut MRRESIZEPALETTE, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2)
}

/// Method | PDB Internal | ABI __cdecl | ?bPlay@MRROUNDRECT@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z
pub unsafe fn MRROUNDRECT_bPlay(this: *mut MRROUNDRECT, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: u32) -> i32 {
    let address = crate::resolve(0x867f0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut MRROUNDRECT, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2)
}

/// Method | PDB Internal | ABI __cdecl | ?bPlay@MRSCALEVIEWPORTEXTEX@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z
pub unsafe fn MRSCALEVIEWPORTEXTEX_bPlay(this: *mut MRSCALEVIEWPORTEXTEX, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: u32) -> i32 {
    let address = crate::resolve(0x86850);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut MRSCALEVIEWPORTEXTEX, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2)
}

/// Method | PDB Internal | ABI __cdecl | ?bPlay@MRSCALEWINDOWEXTEX@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z
pub unsafe fn MRSCALEWINDOWEXTEX_bPlay(this: *mut MRSCALEWINDOWEXTEX, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: u32) -> i32 {
    let address = crate::resolve(0x86900);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut MRSCALEWINDOWEXTEX, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2)
}

/// Method | PDB Internal | ABI __cdecl | ?bPlay@MRSELECTPALETTE@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z
pub unsafe fn MRSELECTPALETTE_bPlay(this: *mut MRSELECTPALETTE, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: u32) -> i32 {
    let address = crate::resolve(0x869b0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut MRSELECTPALETTE, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2)
}

/// Method | PDB Internal | ABI __cdecl | ?bPlay@MRSETARCDIRECTION@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z
pub unsafe fn MRSETARCDIRECTION_bPlay(this: *mut MRSETARCDIRECTION, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: u32) -> i32 {
    let address = crate::resolve(0x86a50);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut MRSETARCDIRECTION, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2)
}

/// Method | PDB Internal | ABI __cdecl | ?bPlay@MRSETCOLORADJUSTMENT@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z
pub unsafe fn MRSETCOLORADJUSTMENT_bPlay(this: *mut MRSETCOLORADJUSTMENT, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: u32) -> i32 {
    let address = crate::resolve(0x86ac0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut MRSETCOLORADJUSTMENT, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2)
}

/// Method | PDB Internal | ABI __cdecl | ?bPlay@MRSETDIBITSTODEVICE@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z
pub unsafe fn MRSETDIBITSTODEVICE_bPlay(this: *mut MRSETDIBITSTODEVICE, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: u32) -> i32 {
    let address = crate::resolve(0x86b00);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut MRSETDIBITSTODEVICE, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2)
}

/// Method | PDB Internal | ABI __cdecl | ?bPlay@MRSETICMPROFILE@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z
pub unsafe fn MRSETICMPROFILE_bPlay(this: *mut MRSETICMPROFILE, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: u32) -> i32 {
    let address = crate::resolve(0x86db0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut MRSETICMPROFILE, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2)
}

/// Method | PDB Internal | ABI __cdecl | ?bPlay@MRSETLINKEDUFIS@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z
pub unsafe fn MRSETLINKEDUFIS_bPlay(this: *mut MRSETLINKEDUFIS, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: u32) -> i32 {
    let address = crate::resolve(0x86f50);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut MRSETLINKEDUFIS, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2)
}

/// Method | PDB Internal | ABI __cdecl | ?bPlay@MRSETMAPMODE@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z
pub unsafe fn MRSETMAPMODE_bPlay(this: *mut MRSETMAPMODE, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: u32) -> i32 {
    let address = crate::resolve(0x86fa0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut MRSETMAPMODE, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2)
}

/// Method | PDB Internal | ABI __cdecl | ?bPlay@MRSETMAPPERFLAGS@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z
pub unsafe fn MRSETMAPPERFLAGS_bPlay(this: *mut MRSETMAPPERFLAGS, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: u32) -> i32 {
    let address = crate::resolve(0x87040);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut MRSETMAPPERFLAGS, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2)
}

/// Method | PDB Internal | ABI __cdecl | ?bPlay@MRSETPALETTEENTRIES@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z
pub unsafe fn MRSETPALETTEENTRIES_bPlay(this: *mut MRSETPALETTEENTRIES, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: u32) -> i32 {
    let address = crate::resolve(0x87090);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut MRSETPALETTEENTRIES, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2)
}

/// Method | PDB Internal | ABI __cdecl | ?bPlay@MRSETPIXELV@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z
pub unsafe fn MRSETPIXELV_bPlay(this: *mut MRSETPIXELV, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: u32) -> i32 {
    let address = crate::resolve(0x87100);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut MRSETPIXELV, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2)
}

/// Method | PDB Internal | ABI __cdecl | ?bPlay@MRSETTEXTJUSTIFICATION@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z
pub unsafe fn MRSETTEXTJUSTIFICATION_bPlay(this: *mut MRSETTEXTJUSTIFICATION, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: u32) -> i32 {
    let address = crate::resolve(0x87150);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut MRSETTEXTJUSTIFICATION, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2)
}

/// Method | PDB Internal | ABI __cdecl | ?bPlay@MRSETVIEWPORTEXTEX@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z
pub unsafe fn MRSETVIEWPORTEXTEX_bPlay(this: *mut MRSETVIEWPORTEXTEX, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: u32) -> i32 {
    let address = crate::resolve(0x87190);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut MRSETVIEWPORTEXTEX, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2)
}

/// Method | PDB Internal | ABI __cdecl | ?bPlay@MRSETWINDOWEXTEX@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z
pub unsafe fn MRSETWINDOWEXTEX_bPlay(this: *mut MRSETWINDOWEXTEX, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: u32) -> i32 {
    let address = crate::resolve(0x87230);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut MRSETWINDOWEXTEX, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2)
}

/// Method | PDB Internal | ABI __cdecl | ?bPlay@MRSTARTDOC@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z
pub unsafe fn MRSTARTDOC_bPlay(this: *mut MRSTARTDOC, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: u32) -> i32 {
    let address = crate::resolve(0x872d0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut MRSTARTDOC, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2)
}

/// Method | PDB Internal | ABI __cdecl | ?bPlay@MRSTRETCHBLT@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z
pub unsafe fn MRSTRETCHBLT_bPlay(this: *mut MRSTRETCHBLT, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: u32) -> i32 {
    let address = crate::resolve(0x87420);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut MRSTRETCHBLT, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2)
}

/// Method | PDB Internal | ABI __cdecl | ?bPlay@MRSTROKEANDFILLPATH@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z
pub unsafe fn MRSTROKEANDFILLPATH_bPlay(this: *mut MRSTROKEANDFILLPATH, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: u32) -> i32 {
    let address = crate::resolve(0x876a0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut MRSTROKEANDFILLPATH, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2)
}

/// Method | PDB Internal | ABI __cdecl | ?bPlay@MRSTROKEPATH@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z
pub unsafe fn MRSTROKEPATH_bPlay(this: *mut MRSTROKEPATH, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: u32) -> i32 {
    let address = crate::resolve(0x876e0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut MRSTROKEPATH, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2)
}

/// Method | PDB Internal | ABI __cdecl | ?bPlay@MRTRANSPARENTBLT@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z
pub unsafe fn MRTRANSPARENTBLT_bPlay(this: *mut MRTRANSPARENTBLT, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: u32) -> i32 {
    let address = crate::resolve(0x87720);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut MRTRANSPARENTBLT, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2)
}

/// Method | PDB Internal | ABI __cdecl | ?bPlay@MRWIDENPATH@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z
pub unsafe fn MRWIDENPATH_bPlay(this: *mut MRWIDENPATH, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: u32) -> i32 {
    let address = crate::resolve(0x87940);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut MRWIDENPATH, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2)
}

/// Method | PDB Internal | ABI __cdecl | ?bSetTransform@MF@@QEAAHPEAX@Z
pub unsafe fn MF_bSetTransform(this: *mut MF, p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x87970);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut MF, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?vInit@MRBP@@QEAAXKKPEBU_POINTL@@PEAVMDC@@@Z
pub unsafe fn MRBP_vInit(this: *mut MRBP, p0: u32, p1: u32, p2: *mut ::core::ffi::c_void, p3: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x87a00);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut MRBP, u32, u32, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(this, p0, p1, p2, p3)
}

/// Method | PDB Internal | ABI __cdecl | ?vInit@MRBPP16@@QEAAXKKKPEBKPEBU_POINTL@@PEAVMDC@@@Z
pub unsafe fn MRBPP16_vInit(this: *mut MRBPP16, p0: u32, p1: u32, p2: u32, p3: *mut ::core::ffi::c_void, p4: *mut ::core::ffi::c_void, p5: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x87a5c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut MRBPP16, u32, u32, u32, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(this, p0, p1, p2, p3, p4, p5)
}

/// Method | PDB Internal | ABI __cdecl | ?vInit@MRBPP@@QEAAXKKKPEBKPEBU_POINTL@@PEAVMDC@@@Z
pub unsafe fn MRBPP_vInit(this: *mut MRBPP, p0: u32, p1: u32, p2: u32, p3: *mut ::core::ffi::c_void, p4: *mut ::core::ffi::c_void, p5: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x87af0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut MRBPP, u32, u32, u32, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(this, p0, p1, p2, p3, p4, p5)
}

/// Method | PDB Internal | ABI __cdecl | ?vInit@MRGRADIENTFILL@@QEAAXKPEBU_TRIVERTEX@@KQEAXKPEAVMDC@@@Z
pub unsafe fn MRGRADIENTFILL_vInit(this: *mut MRGRADIENTFILL, p0: u32, p1: *mut ::core::ffi::c_void, p2: u32, p3: *mut ::core::ffi::c_void, p4: u32, p5: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x87b6c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut MRGRADIENTFILL, u32, *mut ::core::ffi::c_void, u32, *mut ::core::ffi::c_void, u32, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(this, p0, p1, p2, p3, p4, p5)
}

/// Method | PDB Internal | ABI __cdecl | ?vInit@MRPOLYDRAW16@@QEAAXPEAVMDC@@PEBU_POINTL@@PEBEK@Z
pub unsafe fn MRPOLYDRAW16_vInit(this: *mut MRPOLYDRAW16, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void, p3: u32) -> () {
    let address = crate::resolve(0x87c10);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut MRPOLYDRAW16, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32) -> () = ::core::mem::transmute(address);
    f(this, p0, p1, p2, p3)
}

/// Method | PDB Internal | ABI __cdecl | ?vInit@MRPOLYDRAW@@QEAAXPEAVMDC@@PEBU_POINTL@@PEBEK@Z
pub unsafe fn MRPOLYDRAW_vInit(this: *mut MRPOLYDRAW, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void, p3: u32) -> () {
    let address = crate::resolve(0x87c8c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut MRPOLYDRAW, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32) -> () = ::core::mem::transmute(address);
    f(this, p0, p1, p2, p3)
}

/// Method | PDB Internal | ABI __cdecl | ?vMarkFoundBad@MR@@QEAAXPEAUtagHANDLETABLE@@@Z
pub unsafe fn MR_vMarkFoundBad(this: *mut MR, p0: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x87d10);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut MR, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?BuildReverseCmap@ReverseCmap@@CA_NPEAUHDC__@@PEAV1@@Z
pub unsafe fn ReverseCmap_BuildReverseCmap(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> bool {
    let address = crate::resolve(0x87fec);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> bool = ::core::mem::transmute(address);
    f(p0, p1)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetMap@ReverseCmap@@SAPEBV1@PEAUHDC__@@@Z
pub unsafe fn ReverseCmap_GetMap(p0: *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x882fc);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(p0)
}

/// Accessor | PDB Internal | ABI __cdecl | ?IsBenignHyphen@@YA_NG@Z
pub unsafe fn IsBenignHyphen(p0: u16) -> bool {
    let address = crate::resolve(0x8857c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(u16) -> bool = ::core::mem::transmute(address);
    f(p0)
}

/// Accessor | PDB Internal | ABI __cdecl | ?IsBenignSpace@@YA_NG@Z
pub unsafe fn IsBenignSpace(p0: u16) -> bool {
    let address = crate::resolve(0x885a8);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(u16) -> bool = ::core::mem::transmute(address);
    f(p0)
}

/// Method | PDB Internal | ABI __cdecl | ?ResolveAmbiguousMapping@ReverseCmap@@CAGGG@Z
pub unsafe fn ReverseCmap_ResolveAmbiguousMapping(p0: u16, p1: u16) -> u16 {
    let address = crate::resolve(0x88654);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(u16, u16) -> u16 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ?AbortPrinter@PROXYPORT@@QEAAHPEAX0@Z
pub unsafe fn PROXYPORT_AbortPrinter(this: *mut PROXYPORT, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x88b4c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut PROXYPORT, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ?Close@PROXYPORT@@QEAAXXZ
pub unsafe fn PROXYPORT_Close(this: *mut PROXYPORT) -> () {
    let address = crate::resolve(0x88c1c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut PROXYPORT) -> () = ::core::mem::transmute(address);
    f(this)
}

/// Method | PDB Internal | ABI __cdecl | ?DocumentEvent@PROXYPORT@@QEAAHPEAX0PEAUHDC__@@HK0K0@Z
pub unsafe fn PROXYPORT_DocumentEvent(this: *mut PROXYPORT, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void, p3: i32, p4: u32, p5: *mut ::core::ffi::c_void, p6: u32, p7: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x88cb0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut PROXYPORT, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, i32, u32, *mut ::core::ffi::c_void, u32, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2, p3, p4, p5, p6, p7)
}

/// Method | PDB Internal | ABI __cdecl | ?EndDocPrinter@PROXYPORT@@QEAAHPEAX0@Z
pub unsafe fn PROXYPORT_EndDocPrinter(this: *mut PROXYPORT, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x895f0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut PROXYPORT, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ?EndPagePrinter@PROXYPORT@@QEAAHPEAX0@Z
pub unsafe fn PROXYPORT_EndPagePrinter(this: *mut PROXYPORT, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x896c0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut PROXYPORT, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetUserSid@@YAPEAXPEAX@Z
pub unsafe fn GetUserSid(p0: *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x89790);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(p0)
}

/// Method | PDB Internal | ABI __cdecl | ?HeapAlloc@PROXYPORT@@QEAAPEAEK@Z
pub unsafe fn PROXYPORT_HeapAlloc(this: *mut PROXYPORT, p0: u32) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x898d4);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut PROXYPORT, u32) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(this, p0)
}

/// Method | PDB Internal | ABI __cdecl | ?LoadDriver@PROXYPORT@@QEAAPEAXPEAGPEAU_PRINTER_DEFAULTSW@@PEAXH@Z
pub unsafe fn PROXYPORT_LoadDriver(this: *mut PROXYPORT, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void, p3: i32) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x89914);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut PROXYPORT, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, i32) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(this, p0, p1, p2, p3)
}

/// CFunc | PDB Internal | ABI __cdecl | ?OpenTokenAndGetUserSidAndAuthenticationIdAndIntegrityLevel@@YAPEAXPEAU_LUID@@PEAK@Z
pub unsafe fn OpenTokenAndGetUserSidAndAuthenticationIdAndIntegrityLevel(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x89a6c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ?QueryColorProfile@PROXYPORT@@QEAAHPEAX0PEAU_devicemodeW@@K0PEAK2@Z
pub unsafe fn PROXYPORT_QueryColorProfile(this: *mut PROXYPORT, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void, p3: u32, p4: *mut ::core::ffi::c_void, p5: *mut ::core::ffi::c_void, p6: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x89bec);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut PROXYPORT, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2, p3, p4, p5, p6)
}

/// Method | PDB Internal | ABI __cdecl | ?ResetPrinterW@PROXYPORT@@QEAAHPEAX0PEAU_PRINTER_DEFAULTSW@@@Z
pub unsafe fn PROXYPORT_ResetPrinterW(this: *mut PROXYPORT, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x89d80);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut PROXYPORT, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2)
}

/// Method | PDB Internal | ABI __cdecl | ?SendRequest@PROXYPORT@@QEAAJPEAE0K_N@Z
pub unsafe fn PROXYPORT_SendRequest(this: *mut PROXYPORT, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: u32, p3: bool) -> i32 {
    let address = crate::resolve(0x89ea4);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut PROXYPORT, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32, bool) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2, p3)
}

/// Method | PDB Internal | ABI __cdecl | ?StartDocPrinterW@PROXYPORT@@QEAAKPEAX0KPEAE@Z
pub unsafe fn PROXYPORT_StartDocPrinterW(this: *mut PROXYPORT, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: u32, p3: *mut ::core::ffi::c_void) -> u32 {
    let address = crate::resolve(0x8a10c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut PROXYPORT, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32, *mut ::core::ffi::c_void) -> u32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2, p3)
}

/// Method | PDB Internal | ABI __cdecl | ?StartPagePrinter@PROXYPORT@@QEAAHPEAX0@Z
pub unsafe fn PROXYPORT_StartPagePrinter(this: *mut PROXYPORT, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x8a260);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut PROXYPORT, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ?ThunkMemBlock@PROXYPORT@@QEAAHPEAU_OffsetPointer@@KPEAE@Z
pub unsafe fn PROXYPORT_ThunkMemBlock(this: *mut PROXYPORT, p0: *mut ::core::ffi::c_void, p1: u32, p2: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x8a330);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut PROXYPORT, *mut ::core::ffi::c_void, u32, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2)
}

/// Method | PDB Internal | ABI __cdecl | ?ThunkStr@PROXYPORT@@QEAAHPEAU_OffsetPointer@@PEAE@Z
pub unsafe fn PROXYPORT_ThunkStr(this: *mut PROXYPORT, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x8a3b4);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut PROXYPORT, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?UmpdProxyRequest@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAX@Z
pub unsafe fn UmpdProxyRequest(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x8a400);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ?UnloadDriver@PROXYPORT@@QEAAXPEAX0H@Z
pub unsafe fn PROXYPORT_UnloadDriver(this: *mut PROXYPORT, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: i32) -> () {
    let address = crate::resolve(0x8a450);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut PROXYPORT, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, i32) -> () = ::core::mem::transmute(address);
    f(this, p0, p1, p2)
}

/// Method | PDB Internal | ABI __cdecl | ?FailOutOfRange@?$CheckedPtr@$$CBEV?$FailAsExceptionPolicy@VFileFormatException@@@@_K@@QEBAXXZ
pub unsafe fn CheckedPtr_unsigned_char_const__class_FailAsExceptionPolicy_class_FileFormatException___uint64_t_FailOutOfRange(this: *const CheckedPtr_unsigned_char_const__class_FailAsExceptionPolicy_class_FileFormatException___uint64_t) -> () {
    let address = crate::resolve(0x8ae8c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*const CheckedPtr_unsigned_char_const__class_FailAsExceptionPolicy_class_FileFormatException___uint64_t) -> () = ::core::mem::transmute(address);
    f(this)
}

/// Dtor | PDB Internal | ABI __cdecl | ??1CTempMemory@@QEAA@XZ
pub unsafe fn CTempMemory_CTempMemory(this: *mut CTempMemory) -> () {
    let address = crate::resolve(0x8b450);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CTempMemory) -> () = ::core::mem::transmute(address);
    f(this)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetSize@CStackAllocator@@QEAAHPEAXPEAK@Z
pub unsafe fn CStackAllocator_GetSize(this: *mut CStackAllocator, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x8e480);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CStackAllocator, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ?Realloc@CStackAllocator@@QEAAPEAXPEAXK@Z
pub unsafe fn CStackAllocator_Realloc(this: *mut CStackAllocator, p0: *mut ::core::ffi::c_void, p1: u32) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x8e4c0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CStackAllocator, *mut ::core::ffi::c_void, u32) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?UspAllocStatic@@YAJHPEAPEAX@Z
pub unsafe fn UspAllocStatic(p0: i32, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x8e56c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(i32, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?LoadGlyphMetricsWithGetCharWidthA@@YAJPEAUHDC__@@PEAUSIZE_CACHE@@@Z
pub unsafe fn LoadGlyphMetricsWithGetCharWidthA(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x8e774);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?LoadGlyphMetricsWithGetGlyphOutline@@YAJPEAUHDC__@@PEAUSIZE_CACHE@@GG@Z
pub unsafe fn LoadGlyphMetricsWithGetGlyphOutline(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: u16, p3: u16) -> i32 {
    let address = crate::resolve(0x8e884);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u16, u16) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ThaiBreak@@YAJPEB_WHPEBUtag_SCRIPT_ANALYSIS@@PEAUtag_SCRIPT_LOGATTR@@@Z
pub unsafe fn ThaiBreak(p0: *mut ::core::ffi::c_void, p1: i32, p2: *mut ::core::ffi::c_void, p3: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x8ec10);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, i32, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ThaiFreeTbl@@YAJPEAUFACE_CACHE@@H@Z
pub unsafe fn ThaiFreeTbl(p0: *mut ::core::ffi::c_void, p1: i32) -> i32 {
    let address = crate::resolve(0x8ef30);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, i32) -> i32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ThaiLoadTbl@@YAJPEAUHDC__@@PEAUSIZE_CACHE@@H@Z
pub unsafe fn ThaiLoadTbl(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: i32) -> i32 {
    let address = crate::resolve(0x8efb0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, i32) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ThaiPlace@@YAJPEAUHDC__@@PEAPEAXPEBGHPEBUtag_SCRIPT_VISATTR@@PEAUtag_SCRIPT_ANALYSIS@@KKPEAHPEAUtagGOFFSET@@PEAU_ABC@@@Z
pub unsafe fn ThaiPlace(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void, p3: i32, p4: *mut ::core::ffi::c_void, p5: *mut ::core::ffi::c_void, p6: u32, p7: u32, p8: *mut ::core::ffi::c_void, p9: *mut ::core::ffi::c_void, p10: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x8f080);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, i32, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32, u32, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ThaiShape@@YAJPEAUHDC__@@PEAPEAXPEB_WHHPEAUtag_SCRIPT_ANALYSIS@@KKPEAG4PEAUtag_SCRIPT_VISATTR@@PEAH@Z
pub unsafe fn ThaiShape(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void, p3: i32, p4: i32, p5: *mut ::core::ffi::c_void, p6: u32, p7: u32, p8: *mut ::core::ffi::c_void, p9: *mut ::core::ffi::c_void, p10: *mut ::core::ffi::c_void, p11: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x8f2c0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, i32, i32, *mut ::core::ffi::c_void, u32, u32, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ThaiSimpleLoadTbl@@YAJPEAUHDC__@@PEAUFACE_CACHE@@H@Z
pub unsafe fn ThaiSimpleLoadTbl(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: i32) -> i32 {
    let address = crate::resolve(0x8fc1c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, i32) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?AllocateLargerStringAnalysisBuffers@@YAJPEAPEAUtag_STRING_ANALYSIS@@PEBXHPEAHHK@Z
pub unsafe fn AllocateLargerStringAnalysisBuffers(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: i32, p3: *mut ::core::ffi::c_void, p4: i32, p5: u32) -> i32 {
    let address = crate::resolve(0x8fc74);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, i32, *mut ::core::ffi::c_void, i32, u32) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4, p5)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ApplyPiDxToItem@@YAJPEAUtag_STRING_ANALYSIS@@HPEAU_ABC@@@Z
pub unsafe fn ApplyPiDxToItem(p0: *mut ::core::ffi::c_void, p1: i32, p2: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x90144);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, i32, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ContainsDefaultGlyphs@@YAHPEAUtag_STRING_ANALYSIS@@HH@Z
pub unsafe fn ContainsDefaultGlyphs(p0: *mut ::core::ffi::c_void, p1: i32, p2: i32) -> i32 {
    let address = crate::resolve(0x90330);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, i32, i32) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?GCPFixMissingGlyphs@@YAXPEAUtag_STRING_ANALYSIS@@HHPEAU_ABC@@@Z
pub unsafe fn GCPFixMissingGlyphs(p0: *mut ::core::ffi::c_void, p1: i32, p2: i32, p3: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x90440);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, i32, i32, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0, p1, p2, p3)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ScriptStringClip@@YAJPEAUtag_STRING_ANALYSIS@@@Z
pub unsafe fn ScriptStringClip(p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x904f0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ScriptStringHackJapKorCurrency@@YAJPEAUtag_STRING_ANALYSIS@@@Z
pub unsafe fn ScriptStringHackJapKorCurrency(p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x90824);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?SelectSansSerifFont@@YAJPEAUtag_STRING_ANALYSIS@@H@Z
pub unsafe fn SelectSansSerifFont(p0: *mut ::core::ffi::c_void, p1: i32) -> i32 {
    let address = crate::resolve(0x909f4);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, i32) -> i32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ApplyGcpClass@@YAFPEBUtag_SCRIPT_CONTROL@@PEBUtag_SCRIPT_STATE@@FH@Z
pub unsafe fn ApplyGcpClass(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: i16, p3: i32) -> i16 {
    let address = crate::resolve(0x90c14);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, i16, i32) -> i16 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3)
}

/// CFunc | PDB Internal | ABI __cdecl | ?FindMatchingPair@@YAHPEBUtag_SCRIPT_CONTROL@@PEB_WPEAPEAUTOKEN@@PEAU2@PEAULEFT_PAIR_INFO@@HAEAH55@Z
pub unsafe fn FindMatchingPair(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void, p3: *mut ::core::ffi::c_void, p4: *mut ::core::ffi::c_void, p5: i32, p6: *mut ::core::ffi::c_void, p7: *mut ::core::ffi::c_void, p8: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x90d40);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, i32, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4, p5, p6, p7, p8)
}

/// Accessor | PDB Internal | ABI __cdecl | ?IsNextStrongLTR@@YAHHHPEAUTOKEN@@0PEBUtag_SCRIPT_CONTROL@@@Z
pub unsafe fn IsNextStrongLTR(p0: i32, p1: i32, p2: *mut ::core::ffi::c_void, p3: *mut ::core::ffi::c_void, p4: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x90f6c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(i32, i32, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4)
}

/// CFunc | PDB Internal | ABI __cdecl | ?OutControlChars@@YAHHHHPEAPEAUTOKEN@@@Z
pub unsafe fn OutControlChars(p0: i32, p1: i32, p2: i32, p3: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x9105c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(i32, i32, i32, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ScriptTokenizeGCP@@YAJPEB_WPEBEHHPEBUtag_SCRIPT_CONTROL@@PEBUtag_SCRIPT_STATE@@PEAUTOKEN@@PEAH@Z
pub unsafe fn ScriptTokenizeGCP(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: i32, p3: i32, p4: *mut ::core::ffi::c_void, p5: *mut ::core::ffi::c_void, p6: *mut ::core::ffi::c_void, p7: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x9109c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, i32, i32, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4, p5, p6, p7)
}

/// Accessor | PDB Internal | ABI __cdecl | ?SetEmbeddingLevel@@YAXPEAUITEMISE_STATE@@HH@Z
pub unsafe fn SetEmbeddingLevel(p0: *mut ::core::ffi::c_void, p1: i32, p2: i32) -> () {
    let address = crate::resolve(0x9132c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, i32, i32) -> () = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// Ctor | PDB Internal | ABI __cdecl | ??0?$AutoBuffer@G$0BA@@@QEAA@H@Z
pub unsafe fn AutoBuffer_unsigned_short__16_AutoBuffer_unsigned_short__16(p0: i32) -> () {
    let address = crate::resolve(0x91468);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(i32) -> () = ::core::mem::transmute(address);
    f(p0)
}

/// Method | PDB Internal | ABI __cdecl | ?DeallocateCacheSlot@CUspShapingCacheWriter@@UEAAJKKPEAVIShapingCacheWriterBuffer@@@Z
pub unsafe fn CUspShapingCacheWriter_DeallocateCacheSlot(this: *mut CUspShapingCacheWriter, p0: u32, p1: u32, p2: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x914a0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CUspShapingCacheWriter, u32, u32, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2)
}

/// Method | PDB Internal | ABI __cdecl | ?ReallocMem@CUspShapingClient@@UEAAPEAXPEAXJ@Z
pub unsafe fn CUspShapingClient_ReallocMem(this: *mut CUspShapingClient, p0: *mut ::core::ffi::c_void, p1: i32) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x914e0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CUspShapingClient, *mut ::core::ffi::c_void, i32) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ?Resize@?$AutoBuffer@_W$0BA@@@QEAAHH@Z
pub unsafe fn AutoBuffer_wchar_t__16_Resize(this: *mut AutoBuffer_wchar_t__16, p0: i32) -> i32 {
    let address = crate::resolve(0x91510);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut AutoBuffer_wchar_t__16, i32) -> i32 = ::core::mem::transmute(address);
    f(this, p0)
}

/// Accessor | PDB Internal | ABI __cdecl | ?SetSize@?$AutoBuffer@_W$00@@QEAAXH@Z
pub unsafe fn AutoBuffer_wchar_t__1_SetSize(this: *mut AutoBuffer_wchar_t__1, p0: i32) -> () {
    let address = crate::resolve(0x915b0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut AutoBuffer_wchar_t__1, i32) -> () = ::core::mem::transmute(address);
    f(this, p0)
}

/// Accessor | PDB Internal | ABI __cdecl | ?SetSize@?$AutoBuffer@_W$0BA@@@QEAAXH@Z
pub unsafe fn AutoBuffer_wchar_t__16_SetSize(this: *mut AutoBuffer_wchar_t__16, p0: i32) -> () {
    let address = crate::resolve(0x915b0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut AutoBuffer_wchar_t__16, i32) -> () = ::core::mem::transmute(address);
    f(this, p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ShlBreak@@YAJPEB_WHPEBUtag_SCRIPT_ANALYSIS@@PEAUtag_SCRIPT_LOGATTR@@@Z
pub unsafe fn ShlBreak(p0: *mut ::core::ffi::c_void, p1: i32, p2: *mut ::core::ffi::c_void, p3: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x91630);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, i32, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3)
}

/// CFunc | PDB Internal | ABI __cdecl | ?FontIsValid@@YA_NPEAUHDC__@@KPEAUFONT_VALID_INFO@@@Z
pub unsafe fn FontIsValid(p0: *mut ::core::ffi::c_void, p1: u32, p2: *mut ::core::ffi::c_void) -> bool {
    let address = crate::resolve(0x91720);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, u32, *mut ::core::ffi::c_void) -> bool = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ScriptXtoCluster@@YAJHHPEBUtag_SCRIPT_ANALYSIS@@HPEBGPEBHPEAH333@Z
pub unsafe fn ScriptXtoCluster(p0: i32, p1: i32, p2: *mut ::core::ffi::c_void, p3: i32, p4: *mut ::core::ffi::c_void, p5: *mut ::core::ffi::c_void, p6: *mut ::core::ffi::c_void, p7: *mut ::core::ffi::c_void, p8: *mut ::core::ffi::c_void, p9: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x91780);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(i32, i32, *mut ::core::ffi::c_void, i32, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9)
}

/// CFunc | PDB Internal | ABI __cdecl | ?AddPartRun@@YAHPEAUSELECTIONLIST@@HH@Z
pub unsafe fn AddPartRun(p0: *mut ::core::ffi::c_void, p1: i32, p2: i32) -> i32 {
    let address = crate::resolve(0x91954);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, i32, i32) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?CalcBaselineDelta@@YAHPEAUSIZE_CACHE@@0@Z
pub unsafe fn CalcBaselineDelta(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x9199c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?DisplaySelections@@YAJPEAUtag_STRING_ANALYSIS@@@Z
pub unsafe fn DisplaySelections(p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x919dc);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetEscapementVector@@YAJPEAUHDC__@@HAEAUtagPOINT@@@Z
pub unsafe fn GetEscapementVector(p0: *mut ::core::ffi::c_void, p1: i32, p2: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x91ad0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, i32, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?RecordSelection@@YAHPEBUtag_STRING_ANALYSIS@@H@Z
pub unsafe fn RecordSelection(p0: *mut ::core::ffi::c_void, p1: i32) -> i32 {
    let address = crate::resolve(0x91d60);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, i32) -> i32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ?AllocMem@ClientData@@UEAAHHPEAPEAX@Z
pub unsafe fn ClientData_AllocMem(this: *mut ClientData, p0: i32, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x91f30);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ClientData, i32, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ?FreeMem@ClientData@@UEAAHPEAX@Z
pub unsafe fn ClientData_FreeMem(this: *mut ClientData, p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x91f60);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ClientData, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetCache@ClientData@@UEAAHKPEAPEBXPEAJPEAK@Z
pub unsafe fn ClientData_GetCache(this: *mut ClientData, p0: u32, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void, p3: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x91f80);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ClientData, u32, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2, p3)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetDefaultAdv@ClientData@@UEAAHPEBVotlList@@PEAV2@@Z
pub unsafe fn ClientData_GetDefaultAdv(this: *mut ClientData, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x92160);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ClientData, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetDefaultGlyphs@ClientData@@UEAAHPEBVotlList@@0PEAV2@@Z
pub unsafe fn ClientData_GetDefaultGlyphs(this: *mut ClientData, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x92300);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ClientData, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetLangScriptTag@@YAJPEAUHDC__@@PEAPEAXPEAUtag_SCRIPT_ANALYSIS@@KPEAH@Z
pub unsafe fn GetLangScriptTag(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void, p3: u32, p4: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x92398);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4)
}

/// Accessor | PDB Internal | ABI __cdecl | ?IsPrintingDC@@YAHPEAUHDC__@@@Z
pub unsafe fn IsPrintingDC(p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x923c8);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?OtlGetAlternateGlyphList@@YAJPEAUHDC__@@PEAPEAXPEAUtag_SCRIPT_ANALYSIS@@KKKGHPEAGPEAH@Z
pub unsafe fn OtlGetAlternateGlyphList(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void, p3: u32, p4: u32, p5: u32, p6: u16, p7: i32, p8: *mut ::core::ffi::c_void, p9: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x92410);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32, u32, u32, u16, i32, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9)
}

/// CFunc | PDB Internal | ABI __cdecl | ?OtlGetFeatureList@@YAJPEAUHDC__@@PEAPEAXPEAUtag_SCRIPT_ANALYSIS@@KKPEBKHHPEAKPEAH@Z
pub unsafe fn OtlGetFeatureList(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void, p3: u32, p4: u32, p5: *mut ::core::ffi::c_void, p6: i32, p7: i32, p8: *mut ::core::ffi::c_void, p9: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x925f4);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32, u32, *mut ::core::ffi::c_void, i32, i32, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9)
}

/// CFunc | PDB Internal | ABI __cdecl | ?OtlGetLangsysList@@YAJPEAUHDC__@@PEAPEAXPEAUtag_SCRIPT_ANALYSIS@@KHPEAKPEAH@Z
pub unsafe fn OtlGetLangsysList(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void, p3: u32, p4: i32, p5: *mut ::core::ffi::c_void, p6: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x92838);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32, i32, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4, p5, p6)
}

/// CFunc | PDB Internal | ABI __cdecl | ?OtlGetScriptList@@YAJPEAUHDC__@@PEAPEAXKHPEAKPEAH@Z
pub unsafe fn OtlGetScriptList(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: u32, p3: i32, p4: *mut ::core::ffi::c_void, p5: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x929d4);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32, i32, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4, p5)
}

/// CFunc | PDB Internal | ABI __cdecl | ?OtlPositionSingleGlyph@@YAJPEAUHDC__@@PEAPEAXPEAUtag_SCRIPT_ANALYSIS@@KKKJGPEAHPEAUtagGOFFSET@@@Z
pub unsafe fn OtlPositionSingleGlyph(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void, p3: u32, p4: u32, p5: u32, p6: i32, p7: u16, p8: *mut ::core::ffi::c_void, p9: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x92cac);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32, u32, u32, i32, u16, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9)
}

/// CFunc | PDB Internal | ABI __cdecl | ?OtlSubstituteSingleGlyph@@YAJPEAUHDC__@@PEAPEAXPEAUtag_SCRIPT_ANALYSIS@@KKKJGPEAG@Z
pub unsafe fn OtlSubstituteSingleGlyph(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void, p3: u32, p4: u32, p5: u32, p6: i32, p7: u16, p8: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x92ec8);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32, u32, u32, i32, u16, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4, p5, p6, p7, p8)
}

/// Accessor | PDB Internal | ABI __cdecl | ?SetSize@?$AutoBuffer@UotlFeatureDef@@$0BE@@@QEAAXH@Z
pub unsafe fn AutoBuffer_struct_otlFeatureDef__20_SetSize(this: *mut AutoBuffer_struct_otlFeatureDef__20, p0: i32) -> () {
    let address = crate::resolve(0x93084);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut AutoBuffer_struct_otlFeatureDef__20, i32) -> () = ::core::mem::transmute(address);
    f(this, p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?NumFreeTbl@@YAJPEAUFACE_CACHE@@H@Z
pub unsafe fn NumFreeTbl(p0: *mut ::core::ffi::c_void, p1: i32) -> i32 {
    let address = crate::resolve(0x93100);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, i32) -> i32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?NumShape@@YAJPEAUHDC__@@PEAPEAXPEB_WHHPEAUtag_SCRIPT_ANALYSIS@@KKPEAG4PEAUtag_SCRIPT_VISATTR@@PEAH@Z
pub unsafe fn NumShape(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void, p3: i32, p4: i32, p5: *mut ::core::ffi::c_void, p6: u32, p7: u32, p8: *mut ::core::ffi::c_void, p9: *mut ::core::ffi::c_void, p10: *mut ::core::ffi::c_void, p11: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x93150);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, i32, i32, *mut ::core::ffi::c_void, u32, u32, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11)
}

/// CFunc | PDB Internal | ABI __cdecl | ?AddToThaiPutoutList@@YAGPEAU_THAI_PUTOUTINFO_Structtag@@PEAGPEAUtag_SCRIPT_VISATTR@@PEAKG@Z
pub unsafe fn AddToThaiPutoutList(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void, p3: *mut ::core::ffi::c_void, p4: u16) -> u16 {
    let address = crate::resolve(0x933e8);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u16) -> u16 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4)
}

/// CFunc | PDB Internal | ABI __cdecl | ?BuildThaiFSM@@YAJPEAUHDC__@@PEAU_THAI_SHAPE_Structtag@@PEAUFACE_CACHE@@@Z
pub unsafe fn BuildThaiFSM(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x934fc);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?LoadThaiShapeTables@@YAJPEAUHDC__@@PEAUFACE_CACHE@@PEAPEAU_THAI_SHAPE_Structtag@@@Z
pub unsafe fn LoadThaiShapeTables(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x9579c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?EngBreakEnter@@YAXPEAXH@Z
pub unsafe fn EngBreakEnter(p0: *mut ::core::ffi::c_void, p1: i32) -> () {
    let address = crate::resolve(0x95820);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, i32) -> () = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?EngBreakLeave@@YAXPEAX@Z
pub unsafe fn EngBreakLeave(p0: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x95890);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?InitThaiBreakEngine@@YAXPEAUtagTHAIBREAK@@@Z
pub unsafe fn InitThaiBreakEngine(p0: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0x958c4);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?LoadGdiFont@@YAJPEAUFACE_CACHE@@PEAEPEAG@Z
pub unsafe fn LoadGdiFont(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x95a24);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// Dtor | PDB Internal | ABI __cdecl | ??_EIShapingCacheWriterBuffer@@UEAAPEAXI@Z
pub unsafe fn IShapingCacheWriterBuffer_vector_deleting_destructor(this: *mut IShapingCacheWriterBuffer, p0: u32) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x95ce0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut IShapingCacheWriterBuffer, u32) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(this, p0)
}

/// Dtor | PDB Internal | ABI __cdecl | ??_GIShapingCacheWriterBuffer@@UEAAPEAXI@Z
pub unsafe fn IShapingCacheWriterBuffer_scalar_deleting_destructor(this: *mut IShapingCacheWriterBuffer, p0: u32) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0x95ce0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut IShapingCacheWriterBuffer, u32) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(this, p0)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetIndicCacheSlotIndex@@YAHK@Z
pub unsafe fn GetIndicCacheSlotIndex(p0: u32) -> i32 {
    let address = crate::resolve(0x95d10);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(u32) -> i32 = ::core::mem::transmute(address);
    f(p0)
}

/// Method | PDB Internal | ABI __cdecl | ?HangulVerticalTextOut@CUspShapingDrawingSurface@@AEAAJPEAUHDC__@@PEAPEAXJJIPEBUtagRECT@@PEBGPEB_WJPEBJ5PEBUtagGOFFSET@@@Z
pub unsafe fn CUspShapingDrawingSurface_HangulVerticalTextOut(this: *mut CUspShapingDrawingSurface, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: i32, p3: i32, p4: u32, p5: *mut ::core::ffi::c_void, p6: *mut ::core::ffi::c_void, p7: *mut ::core::ffi::c_void, p8: i32, p9: *mut ::core::ffi::c_void, p10: *mut ::core::ffi::c_void, p11: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x95ddc);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CUspShapingDrawingSurface, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, i32, i32, u32, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, i32, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11)
}

/// Accessor | PDB Internal | ABI __cdecl | ?IsGlyphRotated@CUspShapingDrawingSurface@@CAHPEAUFACE_CACHE@@G@Z
pub unsafe fn CUspShapingDrawingSurface_IsGlyphRotated(p0: *mut ::core::ffi::c_void, p1: u16) -> i32 {
    let address = crate::resolve(0x96604);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, u16) -> i32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// Method | PDB Internal | ABI __cdecl | ?VerticalFETextOut@CUspShapingDrawingSurface@@AEAAJPEAUHDC__@@PEAPEAXJJIPEBUtagRECT@@PEBGJPEBJ4PEBUtagGOFFSET@@@Z
pub unsafe fn CUspShapingDrawingSurface_VerticalFETextOut(this: *mut CUspShapingDrawingSurface, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: i32, p3: i32, p4: u32, p5: *mut ::core::ffi::c_void, p6: *mut ::core::ffi::c_void, p7: i32, p8: *mut ::core::ffi::c_void, p9: *mut ::core::ffi::c_void, p10: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x96640);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut CUspShapingDrawingSurface, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, i32, i32, u32, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, i32, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(this, p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10)
}

/// CFunc | PDB Internal | ABI __cdecl | ?HangulFreeTbl@@YAJPEAUFACE_CACHE@@H@Z
pub unsafe fn HangulFreeTbl(p0: *mut ::core::ffi::c_void, p1: i32) -> i32 {
    let address = crate::resolve(0x96b60);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, i32) -> i32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?HangulLoadTbl@@YAJPEAUHDC__@@PEAUSIZE_CACHE@@H@Z
pub unsafe fn HangulLoadTbl(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: i32) -> i32 {
    let address = crate::resolve(0x96bc0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, i32) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?HangulReverseCmapLookup@@YA_WPEAGPEAUHangulReverseCmap@@G@Z
pub unsafe fn HangulReverseCmapLookup(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: u16) -> u16 {
    let address = crate::resolve(0x96ca4);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u16) -> u16 = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?InitReverseCmap@@YAJPEAUFACE_CACHE@@PEAUHangulFontProperties@@@Z
pub unsafe fn InitReverseCmap(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x96d50);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?InitRotatedGlyphsCache@@YAJPEAUFACE_CACHE@@@Z
pub unsafe fn InitRotatedGlyphsCache(p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x96ee4);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?UpdateRotatedGlyphsCache@@YAJPEAUFACE_CACHE@@@Z
pub unsafe fn UpdateRotatedGlyphsCache(p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x96f0c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?HebrewFreeTbl@@YAJPEAUFACE_CACHE@@H@Z
pub unsafe fn HebrewFreeTbl(p0: *mut ::core::ffi::c_void, p1: i32) -> i32 {
    let address = crate::resolve(0x97080);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, i32) -> i32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?HebrewLoadTbl@@YAJPEAUHDC__@@PEAUSIZE_CACHE@@H@Z
pub unsafe fn HebrewLoadTbl(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: i32) -> i32 {
    let address = crate::resolve(0x97100);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, i32) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?HebrewPlace@@YAJPEAUHDC__@@PEAPEAXPEBGHPEBUtag_SCRIPT_VISATTR@@PEAUtag_SCRIPT_ANALYSIS@@KKPEAHPEAUtagGOFFSET@@PEAU_ABC@@@Z
pub unsafe fn HebrewPlace(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void, p3: i32, p4: *mut ::core::ffi::c_void, p5: *mut ::core::ffi::c_void, p6: u32, p7: u32, p8: *mut ::core::ffi::c_void, p9: *mut ::core::ffi::c_void, p10: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x971e0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, i32, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32, u32, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10)
}

/// CFunc | PDB Internal | ABI __cdecl | ?HebrewShape@@YAJPEAUHDC__@@PEAPEAXPEB_WHHPEAUtag_SCRIPT_ANALYSIS@@KKPEAG4PEAUtag_SCRIPT_VISATTR@@PEAH@Z
pub unsafe fn HebrewShape(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void, p3: i32, p4: i32, p5: *mut ::core::ffi::c_void, p6: u32, p7: u32, p8: *mut ::core::ffi::c_void, p9: *mut ::core::ffi::c_void, p10: *mut ::core::ffi::c_void, p11: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x97390);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, i32, i32, *mut ::core::ffi::c_void, u32, u32, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11)
}

/// CFunc | PDB Internal | ABI __cdecl | ?HebrewSimpleLoadTbl@@YAJPEAUHDC__@@PEAUFACE_CACHE@@H@Z
pub unsafe fn HebrewSimpleLoadTbl(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: i32) -> i32 {
    let address = crate::resolve(0x98238);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, i32) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// Accessor | PDB Internal | ABI __cdecl | ?SetSize@?$AutoBuffer@E$0CA@@@QEAAXH@Z
pub unsafe fn AutoBuffer_unsigned_char__32_SetSize(this: *mut AutoBuffer_unsigned_char__32, p0: i32) -> () {
    let address = crate::resolve(0x98280);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut AutoBuffer_unsigned_char__32, i32) -> () = ::core::mem::transmute(address);
    f(this, p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ArabicPlace@@YAJPEAUHDC__@@PEAPEAXPEBGHPEBUtag_SCRIPT_VISATTR@@PEAUtag_SCRIPT_ANALYSIS@@KKPEAHPEAUtagGOFFSET@@PEAU_ABC@@@Z
pub unsafe fn ArabicPlace(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void, p3: i32, p4: *mut ::core::ffi::c_void, p5: *mut ::core::ffi::c_void, p6: u32, p7: u32, p8: *mut ::core::ffi::c_void, p9: *mut ::core::ffi::c_void, p10: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x98300);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, i32, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32, u32, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ArabicShape@@YAJPEAUHDC__@@PEAPEAXPEB_WHHPEAUtag_SCRIPT_ANALYSIS@@KKPEAG4PEAUtag_SCRIPT_VISATTR@@PEAH@Z
pub unsafe fn ArabicShape(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void, p3: i32, p4: i32, p5: *mut ::core::ffi::c_void, p6: u32, p7: u32, p8: *mut ::core::ffi::c_void, p9: *mut ::core::ffi::c_void, p10: *mut ::core::ffi::c_void, p11: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x98490);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, i32, i32, *mut ::core::ffi::c_void, u32, u32, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ArabicTextOut@@YAJPEAUHDC__@@PEAPEAXHHIPEBUtagRECT@@PEBUtag_SCRIPT_ANALYSIS@@PEBGHPEBH5PEBUtagGOFFSET@@@Z
pub unsafe fn ArabicTextOut(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: i32, p3: i32, p4: u32, p5: *mut ::core::ffi::c_void, p6: *mut ::core::ffi::c_void, p7: *mut ::core::ffi::c_void, p8: i32, p9: *mut ::core::ffi::c_void, p10: *mut ::core::ffi::c_void, p11: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x9ef10);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, i32, i32, u32, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, i32, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11)
}

/// CFunc | PDB Internal | ABI __cdecl | ?JustifyArabicStringWithKashida@@YAJPEAGPEBH1HHKKPEAPEAEPEAPEAGPEAPEAHPEAH@Z
pub unsafe fn JustifyArabicStringWithKashida(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void, p3: i32, p4: i32, p5: u32, p6: u32, p7: *mut ::core::ffi::c_void, p8: *mut ::core::ffi::c_void, p9: *mut ::core::ffi::c_void, p10: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x9f0a4);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, i32, i32, u32, u32, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10)
}

/// CFunc | PDB Internal | ABI __cdecl | ?AddToPutOutList@@YAGPEAUARABIC_SHAPEStructtag@@PEAGKKPEAEH@Z
pub unsafe fn AddToPutOutList(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: u32, p3: u32, p4: *mut ::core::ffi::c_void, p5: i32) -> u16 {
    let address = crate::resolve(0x9f2b0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32, u32, *mut ::core::ffi::c_void, i32) -> u16 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4, p5)
}

/// CFunc | PDB Internal | ABI __cdecl | ?AllocIndex2LigMap@@YAJPEAU_INDEX2LIGINFO@@PEAULigatureSubst@@@Z
pub unsafe fn AllocIndex2LigMap(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x9f3c4);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?BuildDynamicLigInfoIntoFSM@@YAHPEAUARABIC_SHAPEStructtag@@PEAU_INDEX2LIGINFO@@@Z
pub unsafe fn BuildDynamicLigInfoIntoFSM(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0x9f474);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?BuildFSM@@YAJPEAUARABIC_SHAPEStructtag@@@Z
pub unsafe fn BuildFSM(p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0xa1238);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ConvertGlyphsToUnicode@@YAHPEAUARABIC_SHAPEStructtag@@PEAGKPEA_W1PEAKPEAHK@Z
pub unsafe fn ConvertGlyphsToUnicode(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: u32, p3: *mut ::core::ffi::c_void, p4: *mut ::core::ffi::c_void, p5: *mut ::core::ffi::c_void, p6: *mut ::core::ffi::c_void, p7: u32) -> i32 {
    let address = crate::resolve(0xa1c88);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4, p5, p6, p7)
}

/// CFunc | PDB Internal | ABI __cdecl | ?CopyStaticFSM@@YAHPEAU_FSMCELL_Structtag@@K@Z
pub unsafe fn CopyStaticFSM(p0: *mut ::core::ffi::c_void, p1: u32) -> i32 {
    let address = crate::resolve(0xa1eec);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, u32) -> i32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?CreateDynamicDCL@@YAHPEAT_DCL_Structtag@@PEAG@Z
pub unsafe fn CreateDynamicDCL(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0xa1f48);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?CreateIndexTable@@YAPEAXPEFAGK@Z
pub unsafe fn CreateIndexTable(p0: *mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void {
    let address = crate::resolve(0xa2008);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> *mut ::core::ffi::c_void = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?CreateIsStartOfRuleTable@@YAHPEAUARABIC_SHAPEStructtag@@@Z
pub unsafe fn CreateIsStartOfRuleTable(p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0xa2138);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?CreateStaticDCL@@YAHPEAT_DCL_Structtag@@@Z
pub unsafe fn CreateStaticDCL(p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0xa21ec);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?DeleteArabicTables@@YAJPEAUARABIC_SHAPEStructtag@@@Z
pub unsafe fn DeleteArabicTables(p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0xa23cc);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?FGlyphsDiacritics@@YAHPEAUARABIC_SHAPEStructtag@@PEAGK@Z
pub unsafe fn FGlyphsDiacritics(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: u32) -> i32 {
    let address = crate::resolve(0xa249c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?FixupLamAlefInArabicFSM@@YAXPEAUARABIC_SHAPEStructtag@@PEAG1KPEA_W2@Z
pub unsafe fn FixupLamAlefInArabicFSM(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void, p3: u32, p4: *mut ::core::ffi::c_void, p5: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0xa2538);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4, p5)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetArabicFSMSize@@YAHPEAUARABIC_SHAPEStructtag@@PEAU_INDEX2LIGINFO@@PEAULigatureSubst@@PEAGPEAH@Z
pub unsafe fn GetArabicFSMSize(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void, p3: *mut ::core::ffi::c_void, p4: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0xa2760);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetArabicLigatureAttributes@@YAHPEA_WKHPEAEH@Z
pub unsafe fn GetArabicLigatureAttributes(p0: *mut ::core::ffi::c_void, p1: u32, p2: i32, p3: *mut ::core::ffi::c_void, p4: i32) -> i32 {
    let address = crate::resolve(0xa2920);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, u32, i32, *mut ::core::ffi::c_void, i32) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetBiDiGlyphOrigin@@YAGPEAUARABIC_SHAPEStructtag@@_WG@Z
pub unsafe fn GetBiDiGlyphOrigin(p0: *mut ::core::ffi::c_void, p1: u16, p2: u16) -> u16 {
    let address = crate::resolve(0xa2a04);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, u16, u16) -> u16 = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetFSMPutOutRec@@YAKPEAUPUTOUTINFO_Structtag@@G@Z
pub unsafe fn GetFSMPutOutRec(p0: *mut ::core::ffi::c_void, p1: u16) -> u32 {
    let address = crate::resolve(0xa2a50);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, u16) -> u32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetPutOutInfoSize@@YAJPEAUARABIC_SHAPEStructtag@@PEAK@Z
pub unsafe fn GetPutOutInfoSize(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0xa2aa8);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetRuntimeStateOfLigComp@@YAKPEAU_INDEX2LIGINFO@@PEA_WKHH@Z
pub unsafe fn GetRuntimeStateOfLigComp(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: u32, p3: i32, p4: i32) -> u32 {
    let address = crate::resolve(0xa2b5c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32, i32, i32) -> u32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4)
}

/// Accessor | PDB Internal | ABI __cdecl | ?IsArabicDiacritic@@YAHPEA_WK@Z
pub unsafe fn IsArabicDiacritic(p0: *mut ::core::ffi::c_void, p1: u32) -> i32 {
    let address = crate::resolve(0xa2d3c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, u32) -> i32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// Accessor | PDB Internal | ABI __cdecl | ?IsLigatureRecord@@YAHPEAUARABIC_SHAPEStructtag@@G@Z
pub unsafe fn IsLigatureRecord(p0: *mut ::core::ffi::c_void, p1: u16) -> i32 {
    let address = crate::resolve(0xa2d78);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, u16) -> i32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?LookupRuntimeStateOfLigComp@@YAKPEAU_INDEX2LIGINFO@@PEA_WKH@Z
pub unsafe fn LookupRuntimeStateOfLigComp(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: u32, p3: i32) -> u32 {
    let address = crate::resolve(0xa2da4);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32, i32) -> u32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ValidateArabicString@@YAHPEA_WK@Z
pub unsafe fn ValidateArabicString(p0: *mut ::core::ffi::c_void, p1: u32) -> i32 {
    let address = crate::resolve(0xa2e48);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, u32) -> i32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?AdjustOldFontTable@@YAXPEBUtag_UNICODE2GLYPHINDEX@@KPEAG_WGH@Z
pub unsafe fn AdjustOldFontTable(p0: *mut ::core::ffi::c_void, p1: u32, p2: *mut ::core::ffi::c_void, p3: u16, p4: u16, p5: i32) -> () {
    let address = crate::resolve(0xa2ec8);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, u32, *mut ::core::ffi::c_void, u16, u16, i32) -> () = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4, p5)
}

/// CFunc | PDB Internal | ABI __cdecl | ?FillTable@@YAXPEBUtag_UNICODE2GLYPHINDEX@@KPEAG@Z
pub unsafe fn FillTable(p0: *mut ::core::ffi::c_void, p1: u32, p2: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0xa2f50);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, u32, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetFontNameAndMapNum@@YAHPEA_WKPEAI@Z
pub unsafe fn GetFontNameAndMapNum(p0: *mut ::core::ffi::c_void, p1: u32, p2: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0xa2f88);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, u32, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?UDFLoadFile@@YAHPEA_WPEAEK@Z
pub unsafe fn UDFLoadFile(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: u32) -> i32 {
    let address = crate::resolve(0xa304c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?UDFLookForFile@@YAHPEA_W0PEAEK@Z
pub unsafe fn UDFLookForFile(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void, p3: u32) -> i32 {
    let address = crate::resolve(0xa30fc);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3)
}

/// CFunc | PDB Internal | ABI __cdecl | ?UDFReadMap@@YAHPEAUHDC__@@PEAEKPEAI@Z
pub unsafe fn UDFReadMap(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: u32, p3: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0xa32c8);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3)
}

/// CFunc | PDB Internal | ABI __cdecl | ?FindThaiWordBreakA@@YAXPEAEH0H@Z
pub unsafe fn FindThaiWordBreakA(p0: *mut ::core::ffi::c_void, p1: i32, p2: *mut ::core::ffi::c_void, p3: i32) -> () {
    let address = crate::resolve(0xa3370);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, i32, *mut ::core::ffi::c_void, i32) -> () = ::core::mem::transmute(address);
    f(p0, p1, p2, p3)
}

/// CFunc | PDB Internal | ABI __cdecl | ?bz@@YAXPEAUbz_pcb_type@@@Z
pub unsafe fn bz(p0: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0xa449c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?lalr@@YAHPEAEPEAD@Z
pub unsafe fn lalr(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0xa45c0);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?main_searchA@@YAHPEAUAC@@PEAE@Z
pub unsafe fn main_searchA(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0xa46b4);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?searchA@@YAXPEAUAC@@PEAUASTA@@@Z
pub unsafe fn searchA(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0xa4a2c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?searchaddA@@YAXPEAUAC@@PEAUASTA@@@Z
pub unsafe fn searchaddA(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0xa4b3c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?searchmaxA@@YAXPEAUAC@@PEAUASTA@@@Z
pub unsafe fn searchmaxA(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0xa4c20);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?FindUvsGlyph@@YAGPEATFONTUVSENTRY@@KKK@Z
pub unsafe fn FindUvsGlyph(p0: *mut ::core::ffi::c_void, p1: u32, p2: u32, p3: u32) -> u16 {
    let address = crate::resolve(0xa4e44);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, u32, u32, u32) -> u16 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3)
}

/// CFunc | PDB Internal | ABI __cdecl | ?AddToHebPutoutList@@YAGPEAU_HEBREW_PUTOUTINFO_Structtag@@PEAG1GG@Z
pub unsafe fn AddToHebPutoutList(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void, p3: u16, p4: u16) -> u16 {
    let address = crate::resolve(0xa4ec8);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u16, u16) -> u16 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4)
}

/// CFunc | PDB Internal | ABI __cdecl | ?BuildDynamicLigInfoIntoFSM@@YAXPEAU_HEBREW_SHAPE_Structtag@@PEAEPEAU_HEB_LIGATURE_INFO_Structtag@@PEAU_INDEX2LIGINFO@@PEAG@Z
pub unsafe fn BuildDynamicLigInfoIntoFSM_2(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void, p3: *mut ::core::ffi::c_void, p4: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0xa4fb4);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4)
}

/// CFunc | PDB Internal | ABI __cdecl | ?BuildHebrewDynamicStatesFixedInputs@@YAXPEAU_HEBREW_SHAPE_Structtag@@PEAEPEAU_HEB_LIGATURE_INFO_Structtag@@PEAU_INDEX2LIGINFO@@PEAG@Z
pub unsafe fn BuildHebrewDynamicStatesFixedInputs(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void, p3: *mut ::core::ffi::c_void, p4: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0xa534c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4)
}

/// CFunc | PDB Internal | ABI __cdecl | ?BuildHebrewFixedStateDynamicInputs@@YAXPEAU_HEBREW_SHAPE_Structtag@@PEAU_INDEX2LIGINFO@@PEAE@Z
pub unsafe fn BuildHebrewFixedStateDynamicInputs(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0xa5610);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?CreateHebrewDynamicDCL@@YAHPEAT_DCL_Structtag@@PEAE@Z
pub unsafe fn CreateHebrewDynamicDCL(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0xa57a8);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?CreateHebrewStaticDCL@@YAHPEAT_DCL_Structtag@@@Z
pub unsafe fn CreateHebrewStaticDCL(p0: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0xa585c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetHebrewCharClass@@YAE_W@Z
pub unsafe fn GetHebrewCharClass(p0: u16) -> u8 {
    let address = crate::resolve(0xa5998);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(u16) -> u8 = ::core::mem::transmute(address);
    f(p0)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetHebrewLigCount@@YAKPEAUHDC__@@PEAUFACE_CACHE@@PEA_WPEAGPEAU_HEB_LIGATURE_INFO_Structtag@@GPEAE@Z
pub unsafe fn GetHebrewLigCount(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void, p3: *mut ::core::ffi::c_void, p4: *mut ::core::ffi::c_void, p5: u16, p6: *mut ::core::ffi::c_void) -> u32 {
    let address = crate::resolve(0xa5a48);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u16, *mut ::core::ffi::c_void) -> u32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4, p5, p6)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetHebrewLigStates@@YAXPEAU_INDEX2LIGINFO@@PEAU_HEB_LIGATURE_INFO_Structtag@@PEAE2PEAK@Z
pub unsafe fn GetHebrewLigStates(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void, p3: *mut ::core::ffi::c_void, p4: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0xa5b0c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetHebrewPutoutData@@YAHPEAU_HEBREW_SHAPE_Structtag@@PEA_WKPEAG2@Z
pub unsafe fn GetHebrewPutoutData(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: u32, p3: *mut ::core::ffi::c_void, p4: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0xa5c08);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetHebrewRuntimeState@@YAKPEAU_INDEX2LIGINFO@@PEA_WK@Z
pub unsafe fn GetHebrewRuntimeState(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: u32) -> u32 {
    let address = crate::resolve(0xa5c80);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32) -> u32 = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// Accessor | PDB Internal | ABI __cdecl | ?GetReorderClass@@YAE_W@Z
pub unsafe fn GetReorderClass(p0: u16) -> u8 {
    let address = crate::resolve(0xa5d4c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(u16) -> u8 = ::core::mem::transmute(address);
    f(p0)
}

/// CFunc | PDB Internal | ABI __cdecl | ?LoadHebrewShapingTables@@YAJPEAUHDC__@@PEAUFACE_CACHE@@PEAPEAU_HEBREW_SHAPE_Structtag@@@Z
pub unsafe fn LoadHebrewShapingTables(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0xa5dd8);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?LookupHebrewRuntimeState@@YAKPEAU_INDEX2LIGINFO@@PEA_WK@Z
pub unsafe fn LookupHebrewRuntimeState(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: u32) -> u32 {
    let address = crate::resolve(0xa6288);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, u32) -> u32 = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?NeedsReorder@@YAHPEA_WHPEAH1@Z
pub unsafe fn NeedsReorder(p0: *mut ::core::ffi::c_void, p1: i32, p2: *mut ::core::ffi::c_void, p3: *mut ::core::ffi::c_void) -> i32 {
    let address = crate::resolve(0xa6320);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, i32, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3)
}

/// CFunc | PDB Internal | ABI __cdecl | ?ReorderCluster@@YAXHPEA_W0@Z
pub unsafe fn ReorderCluster(p0: i32, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0xa63ec);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(i32, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0, p1, p2)
}

/// CFunc | PDB Internal | ABI __cdecl | ?VerifyCharacterOrder@@YAXPEA_WH@Z
pub unsafe fn VerifyCharacterOrder(p0: *mut ::core::ffi::c_void, p1: i32) -> () {
    let address = crate::resolve(0xa6430);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, i32) -> () = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?GCPJustification@@YAJPEAPEAGPEAPEAHPEAGPEBHPEBUtag_SCRIPT_VISATTR@@PEAHHH5KK@Z
pub unsafe fn GCPJustification(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void, p3: *mut ::core::ffi::c_void, p4: *mut ::core::ffi::c_void, p5: *mut ::core::ffi::c_void, p6: i32, p7: i32, p8: *mut ::core::ffi::c_void, p9: u32, p10: u32) -> i32 {
    let address = crate::resolve(0xa67ac);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, i32, i32, *mut ::core::ffi::c_void, u32, u32) -> i32 = ::core::mem::transmute(address);
    f(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10)
}

/// CFunc | PDB Internal | ABI __cdecl | ?GCPgenerateClass@@YAXPEAUtag_STRING_ANALYSIS@@PEAE@Z
pub unsafe fn GCPgenerateClass(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0xa6b60);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0, p1)
}

/// CFunc | PDB Internal | ABI __cdecl | ?GCPgenerateOutString@@YAXPEAUtag_STRING_ANALYSIS@@PEA_W@Z
pub unsafe fn GCPgenerateOutString(p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> () {
    let address = crate::resolve(0xa6c1c);
    assert!(!address.is_null(), "target module is unavailable, mismatched, or RVA is out of bounds");
    let f: unsafe extern "C" fn(*mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> () = ::core::mem::transmute(address);
    f(p0, p1)
}

