//! Evidence-labelled vftable metadata and raw slot access.
//! Slot calls remain the consumer's responsibility until a signature is unique.

use core::ffi::c_void;

#[derive(Clone, Copy, Debug)]
pub struct VTableInfo { pub name: &'static str, pub rva: u32, pub first_slot: usize, pub slot_count: usize, pub confidence: &'static str }

#[derive(Clone, Copy, Debug)]
pub struct VTableSlot { pub table_rva: u32, pub slot: u32, pub byte_offset: u32, pub target_rva: u32, pub target_id: Option<&'static str>, pub target_name: Option<&'static str>, pub ambiguous: bool, pub this_adjustment: Option<i32> }

pub static VTABLES: &[VTableInfo] = &[
    VTableInfo { name: "const CUspShapingDrawingSurface::`vftable'", rva: 0xC1088, first_slot: 0, slot_count: 512, confidence: "likely" },
    VTableInfo { name: "const CUspShapingCacheWriter::`vftable'", rva: 0xC25A8, first_slot: 512, slot_count: 3, confidence: "likely" },
    VTableInfo { name: "const CUspShapingFont::`vftable'", rva: 0xC29B0, first_slot: 515, slot_count: 11, confidence: "likely" },
    VTableInfo { name: "const CUspShapingClient::`vftable'", rva: 0xC3118, first_slot: 526, slot_count: 512, confidence: "likely" },
    VTableInfo { name: "const CUspShapingCacheWriterBuffer::`vftable'", rva: 0xC7190, first_slot: 1038, slot_count: 3, confidence: "likely" },
    VTableInfo { name: "const IShapingCacheWriterBuffer::`vftable'", rva: 0xC7580, first_slot: 1041, slot_count: 3, confidence: "likely" },
    VTableInfo { name: "const ClientData::`vftable'", rva: 0xC7598, first_slot: 1044, slot_count: 14, confidence: "likely" },
    VTableInfo { name: "const std::bad_alloc::`vftable'", rva: 0xC7608, first_slot: 1058, slot_count: 2, confidence: "likely" },
    VTableInfo { name: "const type_info::`vftable'", rva: 0xC7630, first_slot: 1060, slot_count: 2, confidence: "likely" },
    VTableInfo { name: "const wistd::__function::__func<class <lambda_8db0ce862824541f40dfb767113f1e28>, bool __cdecl (void *, uint64_t, class <lambda_8db0ce862824541f40dfb767113f1e28>, void *, unsigned int)>::`vftable'", rva: 0xC7640, first_slot: 1062, slot_count: 5, confidence: "likely" },
    VTableInfo { name: "const wistd::__function::__base<bool __cdecl (void *, uint64_t, void *, uint64_t, unsigned int)>::`vftable'", rva: 0xC7668, first_slot: 1067, slot_count: 5, confidence: "likely" },
    VTableInfo { name: "const wil::ResultException::`vftable'", rva: 0xC7690, first_slot: 1072, slot_count: 2, confidence: "likely" },
    VTableInfo { name: "const wil::details::FeatureLogging::`vftable'", rva: 0xC76A0, first_slot: 1074, slot_count: 24, confidence: "likely" },
];

pub static VTABLE_SLOTS: &[VTableSlot] = &[
    VTableSlot { table_rva: 0xC1088, slot: 0, byte_offset: 0, target_rva: 0x73F0, target_id: Some("?DrawGlyphs@CUspShapingDrawingSurface@@UEAAJPEAVIShapingClient@@PEAVIShapingFont@@HHPEBGPEBJ3PEBUSHAPING_GLYPHOFFSET@@PEBHJPEAXJJ@Z"), target_name: Some("public: virtual long __cdecl CUspShapingDrawingSurface::DrawGlyphs(class IShapingClient *, class IShapingFont *, int, int, unsigned short const *, long const *, long const *, struct SHAPING_GLYPHOFFSET const *, int const *, long, void *, long, long)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 1, byte_offset: 8, target_rva: 0x1C610, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 2, byte_offset: 16, target_rva: 0xB31B0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 3, byte_offset: 24, target_rva: 0x55870, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 4, byte_offset: 32, target_rva: 0x1C610, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 5, byte_offset: 40, target_rva: 0xB31B0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 6, byte_offset: 48, target_rva: 0x55870, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 7, byte_offset: 56, target_rva: 0x1C610, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 8, byte_offset: 64, target_rva: 0xB31B0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 9, byte_offset: 72, target_rva: 0x55870, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 10, byte_offset: 80, target_rva: 0x1C610, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 11, byte_offset: 88, target_rva: 0xB31B0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 12, byte_offset: 96, target_rva: 0x55870, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 13, byte_offset: 104, target_rva: 0x6DDF0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 14, byte_offset: 112, target_rva: 0x82990, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 15, byte_offset: 120, target_rva: 0x55870, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 16, byte_offset: 128, target_rva: 0x1C610, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 17, byte_offset: 136, target_rva: 0xB31B0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 18, byte_offset: 144, target_rva: 0x55870, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 19, byte_offset: 152, target_rva: 0x6DDF0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 20, byte_offset: 160, target_rva: 0x82990, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 21, byte_offset: 168, target_rva: 0x55870, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 22, byte_offset: 176, target_rva: 0x1C610, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 23, byte_offset: 184, target_rva: 0xB31B0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 24, byte_offset: 192, target_rva: 0x55870, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 25, byte_offset: 200, target_rva: 0x1C610, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 26, byte_offset: 208, target_rva: 0xB31B0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 27, byte_offset: 216, target_rva: 0x55870, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 28, byte_offset: 224, target_rva: 0x1C610, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 29, byte_offset: 232, target_rva: 0xB31B0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 30, byte_offset: 240, target_rva: 0x55870, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 31, byte_offset: 248, target_rva: 0x1C610, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 32, byte_offset: 256, target_rva: 0xB31B0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 33, byte_offset: 264, target_rva: 0x55870, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 34, byte_offset: 272, target_rva: 0x1C610, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 35, byte_offset: 280, target_rva: 0xB31B0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 36, byte_offset: 288, target_rva: 0x55870, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 37, byte_offset: 296, target_rva: 0x1C610, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 38, byte_offset: 304, target_rva: 0xB31B0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 39, byte_offset: 312, target_rva: 0x55870, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 40, byte_offset: 320, target_rva: 0x1C610, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 41, byte_offset: 328, target_rva: 0xB31B0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 42, byte_offset: 336, target_rva: 0x55870, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 43, byte_offset: 344, target_rva: 0x1C610, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 44, byte_offset: 352, target_rva: 0xB31B0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 45, byte_offset: 360, target_rva: 0x55870, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 46, byte_offset: 368, target_rva: 0x1C610, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 47, byte_offset: 376, target_rva: 0xB31B0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 48, byte_offset: 384, target_rva: 0x55870, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 49, byte_offset: 392, target_rva: 0x1C610, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 50, byte_offset: 400, target_rva: 0xB31B0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 51, byte_offset: 408, target_rva: 0x55870, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 52, byte_offset: 416, target_rva: 0x1C610, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 53, byte_offset: 424, target_rva: 0xB31B0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 54, byte_offset: 432, target_rva: 0x55870, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 55, byte_offset: 440, target_rva: 0x1C610, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 56, byte_offset: 448, target_rva: 0xB31B0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 57, byte_offset: 456, target_rva: 0x55870, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 58, byte_offset: 464, target_rva: 0x7F3E0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 59, byte_offset: 472, target_rva: 0xB4270, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 60, byte_offset: 480, target_rva: 0x55870, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 61, byte_offset: 488, target_rva: 0x1C610, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 62, byte_offset: 496, target_rva: 0xB31B0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 63, byte_offset: 504, target_rva: 0x55870, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 64, byte_offset: 512, target_rva: 0x1C610, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 65, byte_offset: 520, target_rva: 0xB31B0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 66, byte_offset: 528, target_rva: 0x55870, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 67, byte_offset: 536, target_rva: 0x1C610, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 68, byte_offset: 544, target_rva: 0xB31B0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 69, byte_offset: 552, target_rva: 0x55870, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 70, byte_offset: 560, target_rva: 0x1C610, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 71, byte_offset: 568, target_rva: 0xB31B0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 72, byte_offset: 576, target_rva: 0x55870, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 73, byte_offset: 584, target_rva: 0xB44E0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 74, byte_offset: 592, target_rva: 0xB4460, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 75, byte_offset: 600, target_rva: 0x55870, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 76, byte_offset: 608, target_rva: 0x1C610, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 77, byte_offset: 616, target_rva: 0xB31B0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 78, byte_offset: 624, target_rva: 0x55870, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 79, byte_offset: 632, target_rva: 0x810D0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 80, byte_offset: 640, target_rva: 0x83870, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 81, byte_offset: 648, target_rva: 0x55870, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 82, byte_offset: 656, target_rva: 0x6DDF0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 83, byte_offset: 664, target_rva: 0x82990, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 84, byte_offset: 672, target_rva: 0x55870, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 85, byte_offset: 680, target_rva: 0x6DDF0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 86, byte_offset: 688, target_rva: 0x82990, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 87, byte_offset: 696, target_rva: 0x55870, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 88, byte_offset: 704, target_rva: 0x6DDF0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 89, byte_offset: 712, target_rva: 0x82990, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 90, byte_offset: 720, target_rva: 0x55870, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 91, byte_offset: 728, target_rva: 0x810D0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 92, byte_offset: 736, target_rva: 0x83870, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 93, byte_offset: 744, target_rva: 0x55870, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 94, byte_offset: 752, target_rva: 0xA4FB0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 95, byte_offset: 760, target_rva: 0xA4F30, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 96, byte_offset: 768, target_rva: 0x17630, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 97, byte_offset: 776, target_rva: 0x6DDF0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 98, byte_offset: 784, target_rva: 0x82990, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 99, byte_offset: 792, target_rva: 0x55870, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 100, byte_offset: 800, target_rva: 0x1C610, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 101, byte_offset: 808, target_rva: 0xB31B0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 102, byte_offset: 816, target_rva: 0x55870, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 103, byte_offset: 824, target_rva: 0x1C610, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 104, byte_offset: 832, target_rva: 0xB31B0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 105, byte_offset: 840, target_rva: 0x55870, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 106, byte_offset: 848, target_rva: 0x6DDF0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 107, byte_offset: 856, target_rva: 0x82990, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 108, byte_offset: 864, target_rva: 0x55870, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 109, byte_offset: 872, target_rva: 0x1C610, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 110, byte_offset: 880, target_rva: 0xB31B0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 111, byte_offset: 888, target_rva: 0x55870, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 112, byte_offset: 896, target_rva: 0x6DDF0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 113, byte_offset: 904, target_rva: 0x82990, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 114, byte_offset: 912, target_rva: 0x55870, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 115, byte_offset: 920, target_rva: 0x1C610, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 116, byte_offset: 928, target_rva: 0xB31B0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 117, byte_offset: 936, target_rva: 0x55870, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 118, byte_offset: 944, target_rva: 0x6DDF0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 119, byte_offset: 952, target_rva: 0x82990, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 120, byte_offset: 960, target_rva: 0x55870, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 121, byte_offset: 968, target_rva: 0x1C610, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 122, byte_offset: 976, target_rva: 0xB31B0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 123, byte_offset: 984, target_rva: 0x55870, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 124, byte_offset: 992, target_rva: 0x1C610, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 125, byte_offset: 1000, target_rva: 0xB31B0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 126, byte_offset: 1008, target_rva: 0x55870, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 127, byte_offset: 1016, target_rva: 0x6DDF0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 128, byte_offset: 1024, target_rva: 0x82990, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 129, byte_offset: 1032, target_rva: 0x55870, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 130, byte_offset: 1040, target_rva: 0x1C610, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 131, byte_offset: 1048, target_rva: 0xB31B0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 132, byte_offset: 1056, target_rva: 0x55870, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 133, byte_offset: 1064, target_rva: 0x6DDF0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 134, byte_offset: 1072, target_rva: 0x82990, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 135, byte_offset: 1080, target_rva: 0x55870, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 136, byte_offset: 1088, target_rva: 0x1C610, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 137, byte_offset: 1096, target_rva: 0xB31B0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 138, byte_offset: 1104, target_rva: 0x55870, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 139, byte_offset: 1112, target_rva: 0x1C610, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 140, byte_offset: 1120, target_rva: 0xB31B0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 141, byte_offset: 1128, target_rva: 0x55870, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 142, byte_offset: 1136, target_rva: 0x6DDF0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 143, byte_offset: 1144, target_rva: 0x82990, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 144, byte_offset: 1152, target_rva: 0x55870, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 145, byte_offset: 1160, target_rva: 0x1C610, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 146, byte_offset: 1168, target_rva: 0xB31B0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 147, byte_offset: 1176, target_rva: 0x55870, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 148, byte_offset: 1184, target_rva: 0x6DDF0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 149, byte_offset: 1192, target_rva: 0x82990, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 150, byte_offset: 1200, target_rva: 0x55870, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 151, byte_offset: 1208, target_rva: 0x1C610, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 152, byte_offset: 1216, target_rva: 0xB31B0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 153, byte_offset: 1224, target_rva: 0x55870, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 154, byte_offset: 1232, target_rva: 0x6DDF0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 155, byte_offset: 1240, target_rva: 0x82990, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 156, byte_offset: 1248, target_rva: 0x55870, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 157, byte_offset: 1256, target_rva: 0x1C610, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 158, byte_offset: 1264, target_rva: 0xB31B0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 159, byte_offset: 1272, target_rva: 0x55870, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 160, byte_offset: 1280, target_rva: 0x6DDF0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 161, byte_offset: 1288, target_rva: 0x82990, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 162, byte_offset: 1296, target_rva: 0x55870, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 163, byte_offset: 1304, target_rva: 0x1C610, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 164, byte_offset: 1312, target_rva: 0xB31B0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 165, byte_offset: 1320, target_rva: 0x55870, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 166, byte_offset: 1328, target_rva: 0x6DDF0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 167, byte_offset: 1336, target_rva: 0x82990, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 168, byte_offset: 1344, target_rva: 0x55870, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 169, byte_offset: 1352, target_rva: 0xA4FB0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 170, byte_offset: 1360, target_rva: 0xA4F30, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 171, byte_offset: 1368, target_rva: 0x17630, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 172, byte_offset: 1376, target_rva: 0x6DDF0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 173, byte_offset: 1384, target_rva: 0x82990, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 174, byte_offset: 1392, target_rva: 0x55870, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 175, byte_offset: 1400, target_rva: 0x1C610, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 176, byte_offset: 1408, target_rva: 0xB31B0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 177, byte_offset: 1416, target_rva: 0x55870, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 178, byte_offset: 1424, target_rva: 0x6DDF0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 179, byte_offset: 1432, target_rva: 0x82990, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 180, byte_offset: 1440, target_rva: 0x55870, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 181, byte_offset: 1448, target_rva: 0x1C610, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 182, byte_offset: 1456, target_rva: 0xB31B0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 183, byte_offset: 1464, target_rva: 0x55870, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 184, byte_offset: 1472, target_rva: 0x6DDF0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 185, byte_offset: 1480, target_rva: 0x82990, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 186, byte_offset: 1488, target_rva: 0x55870, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 187, byte_offset: 1496, target_rva: 0x1C610, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 188, byte_offset: 1504, target_rva: 0xB31B0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 189, byte_offset: 1512, target_rva: 0x55870, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 190, byte_offset: 1520, target_rva: 0x6DDF0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 191, byte_offset: 1528, target_rva: 0x82990, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 192, byte_offset: 1536, target_rva: 0x55870, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 193, byte_offset: 1544, target_rva: 0x1C610, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 194, byte_offset: 1552, target_rva: 0xB31B0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 195, byte_offset: 1560, target_rva: 0x55870, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 196, byte_offset: 1568, target_rva: 0x6DDF0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 197, byte_offset: 1576, target_rva: 0x82990, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 198, byte_offset: 1584, target_rva: 0x55870, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 199, byte_offset: 1592, target_rva: 0xB44E0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 200, byte_offset: 1600, target_rva: 0xB4460, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 201, byte_offset: 1608, target_rva: 0x55870, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 202, byte_offset: 1616, target_rva: 0x1C610, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 203, byte_offset: 1624, target_rva: 0xB31B0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 204, byte_offset: 1632, target_rva: 0x55870, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 205, byte_offset: 1640, target_rva: 0x1C610, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 206, byte_offset: 1648, target_rva: 0xB31B0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 207, byte_offset: 1656, target_rva: 0x55870, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 208, byte_offset: 1664, target_rva: 0x1C610, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 209, byte_offset: 1672, target_rva: 0xB31B0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 210, byte_offset: 1680, target_rva: 0x55870, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 211, byte_offset: 1688, target_rva: 0x1C610, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 212, byte_offset: 1696, target_rva: 0xB31B0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 213, byte_offset: 1704, target_rva: 0x55870, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 214, byte_offset: 1712, target_rva: 0x1C610, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 215, byte_offset: 1720, target_rva: 0xB31B0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 216, byte_offset: 1728, target_rva: 0x55870, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 217, byte_offset: 1736, target_rva: 0x1C610, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 218, byte_offset: 1744, target_rva: 0xB31B0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 219, byte_offset: 1752, target_rva: 0x55870, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 220, byte_offset: 1760, target_rva: 0x1C610, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 221, byte_offset: 1768, target_rva: 0xB31B0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 222, byte_offset: 1776, target_rva: 0x55870, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 223, byte_offset: 1784, target_rva: 0x6DDF0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 224, byte_offset: 1792, target_rva: 0x82990, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 225, byte_offset: 1800, target_rva: 0x55870, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 226, byte_offset: 1808, target_rva: 0x1C610, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 227, byte_offset: 1816, target_rva: 0xB31B0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 228, byte_offset: 1824, target_rva: 0x55870, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 229, byte_offset: 1832, target_rva: 0x1C610, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 230, byte_offset: 1840, target_rva: 0xB31B0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 231, byte_offset: 1848, target_rva: 0x55870, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 232, byte_offset: 1856, target_rva: 0x6DDF0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 233, byte_offset: 1864, target_rva: 0x82990, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 234, byte_offset: 1872, target_rva: 0x55870, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 235, byte_offset: 1880, target_rva: 0x1C610, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 236, byte_offset: 1888, target_rva: 0xB31B0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 237, byte_offset: 1896, target_rva: 0x55870, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 238, byte_offset: 1904, target_rva: 0x1C610, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 239, byte_offset: 1912, target_rva: 0xB31B0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 240, byte_offset: 1920, target_rva: 0x55870, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 241, byte_offset: 1928, target_rva: 0x1C610, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 242, byte_offset: 1936, target_rva: 0xB31B0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 243, byte_offset: 1944, target_rva: 0x55870, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 244, byte_offset: 1952, target_rva: 0x1C610, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 245, byte_offset: 1960, target_rva: 0xB31B0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 246, byte_offset: 1968, target_rva: 0x55870, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 247, byte_offset: 1976, target_rva: 0x1C610, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 248, byte_offset: 1984, target_rva: 0xB31B0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 249, byte_offset: 1992, target_rva: 0x55870, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 250, byte_offset: 2000, target_rva: 0x6DDF0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 251, byte_offset: 2008, target_rva: 0x82990, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 252, byte_offset: 2016, target_rva: 0x55870, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 253, byte_offset: 2024, target_rva: 0x1C610, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 254, byte_offset: 2032, target_rva: 0xB31B0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 255, byte_offset: 2040, target_rva: 0x55870, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 256, byte_offset: 2048, target_rva: 0x1C610, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 257, byte_offset: 2056, target_rva: 0xB31B0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 258, byte_offset: 2064, target_rva: 0x55870, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 259, byte_offset: 2072, target_rva: 0x6DDF0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 260, byte_offset: 2080, target_rva: 0x82990, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 261, byte_offset: 2088, target_rva: 0x55870, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 262, byte_offset: 2096, target_rva: 0x1C610, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 263, byte_offset: 2104, target_rva: 0xB31B0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 264, byte_offset: 2112, target_rva: 0x55870, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 265, byte_offset: 2120, target_rva: 0x1C610, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 266, byte_offset: 2128, target_rva: 0xB31B0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 267, byte_offset: 2136, target_rva: 0x55870, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 268, byte_offset: 2144, target_rva: 0x1C610, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 269, byte_offset: 2152, target_rva: 0xB31B0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 270, byte_offset: 2160, target_rva: 0x55870, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 271, byte_offset: 2168, target_rva: 0x1C610, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 272, byte_offset: 2176, target_rva: 0xB31B0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 273, byte_offset: 2184, target_rva: 0x55870, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 274, byte_offset: 2192, target_rva: 0x1C610, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 275, byte_offset: 2200, target_rva: 0xB31B0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 276, byte_offset: 2208, target_rva: 0x55870, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 277, byte_offset: 2216, target_rva: 0x1C610, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 278, byte_offset: 2224, target_rva: 0xB31B0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 279, byte_offset: 2232, target_rva: 0x55870, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 280, byte_offset: 2240, target_rva: 0x1C610, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 281, byte_offset: 2248, target_rva: 0xB31B0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 282, byte_offset: 2256, target_rva: 0x55870, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 283, byte_offset: 2264, target_rva: 0x1C610, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 284, byte_offset: 2272, target_rva: 0xB31B0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 285, byte_offset: 2280, target_rva: 0x55870, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 286, byte_offset: 2288, target_rva: 0x1C610, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 287, byte_offset: 2296, target_rva: 0xB31B0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 288, byte_offset: 2304, target_rva: 0x55870, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 289, byte_offset: 2312, target_rva: 0x1C610, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 290, byte_offset: 2320, target_rva: 0xB31B0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 291, byte_offset: 2328, target_rva: 0x55870, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 292, byte_offset: 2336, target_rva: 0x1C610, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 293, byte_offset: 2344, target_rva: 0xB31B0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 294, byte_offset: 2352, target_rva: 0x55870, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 295, byte_offset: 2360, target_rva: 0x6DDF0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 296, byte_offset: 2368, target_rva: 0x82990, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 297, byte_offset: 2376, target_rva: 0x55870, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 298, byte_offset: 2384, target_rva: 0x1C610, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 299, byte_offset: 2392, target_rva: 0xB31B0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 300, byte_offset: 2400, target_rva: 0x55870, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 301, byte_offset: 2408, target_rva: 0x1C610, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 302, byte_offset: 2416, target_rva: 0xB31B0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 303, byte_offset: 2424, target_rva: 0x55870, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 304, byte_offset: 2432, target_rva: 0x1C610, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 305, byte_offset: 2440, target_rva: 0xB31B0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 306, byte_offset: 2448, target_rva: 0x55870, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 307, byte_offset: 2456, target_rva: 0x1C610, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 308, byte_offset: 2464, target_rva: 0xB31B0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 309, byte_offset: 2472, target_rva: 0x55870, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 310, byte_offset: 2480, target_rva: 0x1C610, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 311, byte_offset: 2488, target_rva: 0xB31B0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 312, byte_offset: 2496, target_rva: 0x55870, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 313, byte_offset: 2504, target_rva: 0x1C610, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 314, byte_offset: 2512, target_rva: 0xB31B0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 315, byte_offset: 2520, target_rva: 0x55870, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 316, byte_offset: 2528, target_rva: 0x6DDF0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 317, byte_offset: 2536, target_rva: 0x82990, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 318, byte_offset: 2544, target_rva: 0x55870, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 319, byte_offset: 2552, target_rva: 0x1C610, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 320, byte_offset: 2560, target_rva: 0xB31B0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 321, byte_offset: 2568, target_rva: 0x55870, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 322, byte_offset: 2576, target_rva: 0x6DDF0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 323, byte_offset: 2584, target_rva: 0x82990, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 324, byte_offset: 2592, target_rva: 0x55870, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 325, byte_offset: 2600, target_rva: 0x1C610, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 326, byte_offset: 2608, target_rva: 0xB31B0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 327, byte_offset: 2616, target_rva: 0x55870, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 328, byte_offset: 2624, target_rva: 0x6DDF0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 329, byte_offset: 2632, target_rva: 0x82990, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 330, byte_offset: 2640, target_rva: 0x55870, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 331, byte_offset: 2648, target_rva: 0x1C610, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 332, byte_offset: 2656, target_rva: 0xB31B0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 333, byte_offset: 2664, target_rva: 0x55870, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 334, byte_offset: 2672, target_rva: 0x6DDF0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 335, byte_offset: 2680, target_rva: 0x82990, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 336, byte_offset: 2688, target_rva: 0x55870, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 337, byte_offset: 2696, target_rva: 0x1C610, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 338, byte_offset: 2704, target_rva: 0xB31B0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 339, byte_offset: 2712, target_rva: 0x55870, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 340, byte_offset: 2720, target_rva: 0x1C610, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 341, byte_offset: 2728, target_rva: 0xB31B0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 342, byte_offset: 2736, target_rva: 0x55870, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 343, byte_offset: 2744, target_rva: 0x6DDF0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 344, byte_offset: 2752, target_rva: 0x82990, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 345, byte_offset: 2760, target_rva: 0x55870, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 346, byte_offset: 2768, target_rva: 0x1C610, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 347, byte_offset: 2776, target_rva: 0xB31B0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 348, byte_offset: 2784, target_rva: 0x55870, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 349, byte_offset: 2792, target_rva: 0x6DDF0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 350, byte_offset: 2800, target_rva: 0x82990, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 351, byte_offset: 2808, target_rva: 0x55870, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 352, byte_offset: 2816, target_rva: 0x1C610, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 353, byte_offset: 2824, target_rva: 0xB31B0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 354, byte_offset: 2832, target_rva: 0x55870, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 355, byte_offset: 2840, target_rva: 0x1C610, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 356, byte_offset: 2848, target_rva: 0xB31B0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 357, byte_offset: 2856, target_rva: 0x55870, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 358, byte_offset: 2864, target_rva: 0x6DDF0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 359, byte_offset: 2872, target_rva: 0x82990, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 360, byte_offset: 2880, target_rva: 0x55870, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 361, byte_offset: 2888, target_rva: 0x1C610, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 362, byte_offset: 2896, target_rva: 0xB31B0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 363, byte_offset: 2904, target_rva: 0x55870, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 364, byte_offset: 2912, target_rva: 0x1C610, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 365, byte_offset: 2920, target_rva: 0xB31B0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 366, byte_offset: 2928, target_rva: 0x55870, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 367, byte_offset: 2936, target_rva: 0x1C610, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 368, byte_offset: 2944, target_rva: 0xB31B0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 369, byte_offset: 2952, target_rva: 0x55870, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 370, byte_offset: 2960, target_rva: 0x1C610, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 371, byte_offset: 2968, target_rva: 0xB31B0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 372, byte_offset: 2976, target_rva: 0x55870, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 373, byte_offset: 2984, target_rva: 0x1C610, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 374, byte_offset: 2992, target_rva: 0xB31B0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 375, byte_offset: 3000, target_rva: 0x55870, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 376, byte_offset: 3008, target_rva: 0x1C610, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 377, byte_offset: 3016, target_rva: 0xB31B0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 378, byte_offset: 3024, target_rva: 0x55870, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 379, byte_offset: 3032, target_rva: 0x1C610, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 380, byte_offset: 3040, target_rva: 0xB31B0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 381, byte_offset: 3048, target_rva: 0x55870, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 382, byte_offset: 3056, target_rva: 0x1C610, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 383, byte_offset: 3064, target_rva: 0xB31B0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 384, byte_offset: 3072, target_rva: 0x55870, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 385, byte_offset: 3080, target_rva: 0x1C610, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 386, byte_offset: 3088, target_rva: 0xB31B0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 387, byte_offset: 3096, target_rva: 0x55870, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 388, byte_offset: 3104, target_rva: 0x1C610, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 389, byte_offset: 3112, target_rva: 0xB31B0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 390, byte_offset: 3120, target_rva: 0x55870, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 391, byte_offset: 3128, target_rva: 0x1C610, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 392, byte_offset: 3136, target_rva: 0xB31B0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 393, byte_offset: 3144, target_rva: 0x55870, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 394, byte_offset: 3152, target_rva: 0x1C610, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 395, byte_offset: 3160, target_rva: 0xB31B0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 396, byte_offset: 3168, target_rva: 0x55870, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 397, byte_offset: 3176, target_rva: 0x1C610, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 398, byte_offset: 3184, target_rva: 0xB31B0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 399, byte_offset: 3192, target_rva: 0x55870, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 400, byte_offset: 3200, target_rva: 0x1C610, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 401, byte_offset: 3208, target_rva: 0xB31B0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 402, byte_offset: 3216, target_rva: 0x55870, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 403, byte_offset: 3224, target_rva: 0x1C610, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 404, byte_offset: 3232, target_rva: 0xB31B0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 405, byte_offset: 3240, target_rva: 0x55870, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 406, byte_offset: 3248, target_rva: 0x1C610, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 407, byte_offset: 3256, target_rva: 0xB31B0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 408, byte_offset: 3264, target_rva: 0x55870, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 409, byte_offset: 3272, target_rva: 0x1C610, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 410, byte_offset: 3280, target_rva: 0xB31B0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 411, byte_offset: 3288, target_rva: 0x55870, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 412, byte_offset: 3296, target_rva: 0x1C610, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 413, byte_offset: 3304, target_rva: 0xB31B0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 414, byte_offset: 3312, target_rva: 0x55870, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 415, byte_offset: 3320, target_rva: 0x1C610, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 416, byte_offset: 3328, target_rva: 0xB31B0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 417, byte_offset: 3336, target_rva: 0x55870, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 418, byte_offset: 3344, target_rva: 0x1C610, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 419, byte_offset: 3352, target_rva: 0xB31B0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 420, byte_offset: 3360, target_rva: 0x55870, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 421, byte_offset: 3368, target_rva: 0x1C610, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 422, byte_offset: 3376, target_rva: 0xB31B0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 423, byte_offset: 3384, target_rva: 0x55870, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 424, byte_offset: 3392, target_rva: 0x1C610, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 425, byte_offset: 3400, target_rva: 0xB31B0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 426, byte_offset: 3408, target_rva: 0x55870, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 427, byte_offset: 3416, target_rva: 0x1C610, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 428, byte_offset: 3424, target_rva: 0xB31B0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 429, byte_offset: 3432, target_rva: 0x55870, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 430, byte_offset: 3440, target_rva: 0x1C610, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 431, byte_offset: 3448, target_rva: 0xB31B0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 432, byte_offset: 3456, target_rva: 0x55870, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 433, byte_offset: 3464, target_rva: 0x1C610, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 434, byte_offset: 3472, target_rva: 0xB31B0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 435, byte_offset: 3480, target_rva: 0x55870, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 436, byte_offset: 3488, target_rva: 0x1C610, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 437, byte_offset: 3496, target_rva: 0xB31B0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 438, byte_offset: 3504, target_rva: 0x55870, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 439, byte_offset: 3512, target_rva: 0x1C610, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 440, byte_offset: 3520, target_rva: 0xB31B0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 441, byte_offset: 3528, target_rva: 0x55870, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 442, byte_offset: 3536, target_rva: 0x1C610, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 443, byte_offset: 3544, target_rva: 0xB31B0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 444, byte_offset: 3552, target_rva: 0x55870, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 445, byte_offset: 3560, target_rva: 0x1C610, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 446, byte_offset: 3568, target_rva: 0xB31B0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 447, byte_offset: 3576, target_rva: 0x55870, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 448, byte_offset: 3584, target_rva: 0x1C610, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 449, byte_offset: 3592, target_rva: 0xB31B0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 450, byte_offset: 3600, target_rva: 0x55870, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 451, byte_offset: 3608, target_rva: 0x1C610, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 452, byte_offset: 3616, target_rva: 0xB31B0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 453, byte_offset: 3624, target_rva: 0x55870, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 454, byte_offset: 3632, target_rva: 0x1C610, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 455, byte_offset: 3640, target_rva: 0xB31B0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 456, byte_offset: 3648, target_rva: 0x55870, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 457, byte_offset: 3656, target_rva: 0x1C610, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 458, byte_offset: 3664, target_rva: 0xB31B0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 459, byte_offset: 3672, target_rva: 0x55870, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 460, byte_offset: 3680, target_rva: 0x1C610, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 461, byte_offset: 3688, target_rva: 0xB31B0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 462, byte_offset: 3696, target_rva: 0x55870, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 463, byte_offset: 3704, target_rva: 0x1C610, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 464, byte_offset: 3712, target_rva: 0xB31B0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 465, byte_offset: 3720, target_rva: 0x55870, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 466, byte_offset: 3728, target_rva: 0x1C610, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 467, byte_offset: 3736, target_rva: 0xB31B0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 468, byte_offset: 3744, target_rva: 0x55870, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 469, byte_offset: 3752, target_rva: 0x1C610, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 470, byte_offset: 3760, target_rva: 0xB31B0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 471, byte_offset: 3768, target_rva: 0x55870, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 472, byte_offset: 3776, target_rva: 0x1C610, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 473, byte_offset: 3784, target_rva: 0xB31B0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 474, byte_offset: 3792, target_rva: 0x55870, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 475, byte_offset: 3800, target_rva: 0x1C610, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 476, byte_offset: 3808, target_rva: 0xB31B0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 477, byte_offset: 3816, target_rva: 0x55870, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 478, byte_offset: 3824, target_rva: 0x1C610, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 479, byte_offset: 3832, target_rva: 0xB31B0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 480, byte_offset: 3840, target_rva: 0x55870, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 481, byte_offset: 3848, target_rva: 0x1C610, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 482, byte_offset: 3856, target_rva: 0xB31B0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 483, byte_offset: 3864, target_rva: 0x55870, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 484, byte_offset: 3872, target_rva: 0x1C610, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 485, byte_offset: 3880, target_rva: 0xB31B0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 486, byte_offset: 3888, target_rva: 0x55870, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 487, byte_offset: 3896, target_rva: 0x1C610, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 488, byte_offset: 3904, target_rva: 0xB31B0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 489, byte_offset: 3912, target_rva: 0x55870, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 490, byte_offset: 3920, target_rva: 0x1C610, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 491, byte_offset: 3928, target_rva: 0xB31B0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 492, byte_offset: 3936, target_rva: 0x55870, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 493, byte_offset: 3944, target_rva: 0x1C610, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 494, byte_offset: 3952, target_rva: 0xB31B0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 495, byte_offset: 3960, target_rva: 0x55870, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 496, byte_offset: 3968, target_rva: 0x1C610, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 497, byte_offset: 3976, target_rva: 0xB31B0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 498, byte_offset: 3984, target_rva: 0x55870, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 499, byte_offset: 3992, target_rva: 0x1C610, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 500, byte_offset: 4000, target_rva: 0xB31B0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 501, byte_offset: 4008, target_rva: 0x55870, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 502, byte_offset: 4016, target_rva: 0x1C610, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 503, byte_offset: 4024, target_rva: 0xB31B0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 504, byte_offset: 4032, target_rva: 0x55870, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 505, byte_offset: 4040, target_rva: 0x1C610, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 506, byte_offset: 4048, target_rva: 0xB31B0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 507, byte_offset: 4056, target_rva: 0x55870, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 508, byte_offset: 4064, target_rva: 0x1C610, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 509, byte_offset: 4072, target_rva: 0xB31B0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 510, byte_offset: 4080, target_rva: 0x55870, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC1088, slot: 511, byte_offset: 4088, target_rva: 0x1C610, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC25A8, slot: 0, byte_offset: 0, target_rva: 0x6C080, target_id: Some("?AllocateCacheSlot@CUspShapingCacheWriter@@UEAAJKKJPEAPEAVIShapingCacheWriterBuffer@@@Z"), target_name: Some("public: virtual long __cdecl CUspShapingCacheWriter::AllocateCacheSlot(unsigned long, unsigned long, long, class IShapingCacheWriterBuffer * *)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0xC25A8, slot: 1, byte_offset: 8, target_rva: 0x6D570, target_id: Some("?SubmitCacheSlot@CUspShapingCacheWriter@@UEAAJKKPEAVIShapingCacheWriterBuffer@@@Z"), target_name: Some("public: virtual long __cdecl CUspShapingCacheWriter::SubmitCacheSlot(unsigned long, unsigned long, class IShapingCacheWriterBuffer *)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0xC25A8, slot: 2, byte_offset: 16, target_rva: 0xB3180, target_id: Some("?DeallocateCacheSlot@CUspShapingCacheWriter@@UEAAJKKPEAVIShapingCacheWriterBuffer@@@Z"), target_name: Some("public: virtual long __cdecl CUspShapingCacheWriter::DeallocateCacheSlot(unsigned long, unsigned long, class IShapingCacheWriterBuffer *)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0xC29B0, slot: 0, byte_offset: 0, target_rva: 0x4EAA0, target_id: Some("?GetTextMetricsW@CUspShapingFont@@UEAAJPEAVIShapingClient@@PEAUSHAPING_TEXTMETRICS@@@Z"), target_name: Some("public: virtual long __cdecl CUspShapingFont::GetTextMetricsW(class IShapingClient *, struct SHAPING_TEXTMETRICS *)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0xC29B0, slot: 1, byte_offset: 8, target_rva: 0x537F0, target_id: Some("?GetDefaultGlyphs@CUspShapingFont@@UEAAJPEAVIShapingClient@@HHPEBK1JPEAG@Z"), target_name: Some("public: virtual long __cdecl CUspShapingFont::GetDefaultGlyphs(class IShapingClient *, int, int, unsigned long const *, unsigned long const *, long, unsigned short *)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0xC29B0, slot: 2, byte_offset: 16, target_rva: 0x4B5B0, target_id: Some("?GetDefaultGlyphs@CUspShapingFont@@UEAAJPEAVIShapingClient@@HHPEB_WPEBKJPEAG@Z"), target_name: Some("public: virtual long __cdecl CUspShapingFont::GetDefaultGlyphs(class IShapingClient *, int, int, wchar_t const *, unsigned long const *, long, unsigned short *)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0xC29B0, slot: 3, byte_offset: 24, target_rva: 0x7DDA0, target_id: Some("?GetDefaultGlyphId@CUspShapingFont@@UEAAJPEAVIShapingClient@@PEAG@Z"), target_name: Some("public: virtual long __cdecl CUspShapingFont::GetDefaultGlyphId(class IShapingClient *, unsigned short *)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0xC29B0, slot: 4, byte_offset: 32, target_rva: 0x4730, target_id: Some("?GetGlyphDefaultAdvanceWidths@CUspShapingFont@@UEAAJPEAVIShapingClient@@PEBGJPEAJ22@Z"), target_name: Some("public: virtual long __cdecl CUspShapingFont::GetGlyphDefaultAdvanceWidths(class IShapingClient *, unsigned short const *, long, long *, long *, long *)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0xC29B0, slot: 5, byte_offset: 40, target_rva: 0x4E0E0, target_id: Some("?GetVariationAxisValues@CUspShapingFont@@UEAAJPEAPEBFAEAG@Z"), target_name: Some("public: virtual long __cdecl CUspShapingFont::GetVariationAxisValues(short const * *, unsigned short &)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0xC29B0, slot: 6, byte_offset: 48, target_rva: 0x3D570, target_id: Some("?GetVariationStoreValue@CUspShapingFont@@UEAAJPEBXKKKAEAJ@Z"), target_name: Some("public: virtual long __cdecl CUspShapingFont::GetVariationStoreValue(void const *, unsigned long, unsigned long, unsigned long, long &)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0xC29B0, slot: 7, byte_offset: 56, target_rva: 0x4B8A0, target_id: Some("?GetFontTable@CUspShapingFont@@UEAAJPEAVIShapingClient@@KPEAPEBXPEAJPEAPEAX@Z"), target_name: Some("public: virtual long __cdecl CUspShapingFont::GetFontTable(class IShapingClient *, unsigned long, void const * *, long *, void * *)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0xC29B0, slot: 8, byte_offset: 64, target_rva: 0x4E3E0, target_id: Some("?ReleaseFontTable@CUspShapingFont@@UEAAJPEAVIShapingClient@@KPEBXJPEAX@Z"), target_name: Some("public: virtual long __cdecl CUspShapingFont::ReleaseFontTable(class IShapingClient *, unsigned long, void const *, long, void *)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0xC29B0, slot: 9, byte_offset: 72, target_rva: 0x4BCD0, target_id: Some("?GetCacheSlot@CUspShapingFont@@UEAAJPEAVIShapingClient@@KKPEAPEBXPEAJPEAKPEAPEAX@Z"), target_name: Some("public: virtual long __cdecl CUspShapingFont::GetCacheSlot(class IShapingClient *, unsigned long, unsigned long, void const * *, long *, unsigned long *, void * *)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0xC29B0, slot: 10, byte_offset: 80, target_rva: 0x55F70, target_id: Some("?ReleaseCacheSlot@CUspShapingFont@@UEAAJPEAVIShapingClient@@KKPEBXJPEAX@Z"), target_name: Some("public: virtual long __cdecl CUspShapingFont::ReleaseCacheSlot(class IShapingClient *, unsigned long, unsigned long, void const *, long, void *)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 0, byte_offset: 0, target_rva: 0x8E80, target_id: Some("?AllocMem@CUspShapingClient@@UEAAPEAXJ@Z"), target_name: Some("public: virtual void * __cdecl CUspShapingClient::AllocMem(long)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 1, byte_offset: 8, target_rva: 0x8D00, target_id: Some("?FreeMem@CUspShapingClient@@UEAAXPEAX@Z"), target_name: Some("public: virtual void __cdecl CUspShapingClient::FreeMem(void *)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 2, byte_offset: 16, target_rva: 0x4AE60, target_id: Some("?ReallocMem@CUspShapingClient@@UEAAPEAXPEAXJ@Z"), target_name: Some("public: virtual void * __cdecl CUspShapingClient::ReallocMem(void *, long)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 3, byte_offset: 24, target_rva: 0x4E110, target_id: Some("?GetCharClassification@CUspShapingClient@@UEAAJPEB_WJPEAUSHAPING_CHAR_FLAGS@@@Z"), target_name: Some("public: virtual long __cdecl CUspShapingClient::GetCharClassification(wchar_t const *, long, struct SHAPING_CHAR_FLAGS *)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 4, byte_offset: 32, target_rva: 0x17970, target_id: Some("?GetCharClassification@CUspShapingClient@@UEAAJPEBKJPEAUSHAPING_CHAR_FLAGS@@@Z"), target_name: Some("public: virtual long __cdecl CUspShapingClient::GetCharClassification(unsigned long const *, long, struct SHAPING_CHAR_FLAGS *)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 5, byte_offset: 40, target_rva: 0xCE10, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 6, byte_offset: 48, target_rva: 0xB9A0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 7, byte_offset: 56, target_rva: 0x1F5C0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 8, byte_offset: 64, target_rva: 0xCE10, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 9, byte_offset: 72, target_rva: 0xB9A0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 10, byte_offset: 80, target_rva: 0x1F5C0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 11, byte_offset: 88, target_rva: 0xCE10, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 12, byte_offset: 96, target_rva: 0xB9A0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 13, byte_offset: 104, target_rva: 0x1F5C0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 14, byte_offset: 112, target_rva: 0xCE10, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 15, byte_offset: 120, target_rva: 0xB9A0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 16, byte_offset: 128, target_rva: 0x1F5C0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 17, byte_offset: 136, target_rva: 0x73CC0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 18, byte_offset: 144, target_rva: 0xB9A0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 19, byte_offset: 152, target_rva: 0x1F5C0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 20, byte_offset: 160, target_rva: 0xCE10, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 21, byte_offset: 168, target_rva: 0xB9A0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 22, byte_offset: 176, target_rva: 0x1F5C0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 23, byte_offset: 184, target_rva: 0x73CC0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 24, byte_offset: 192, target_rva: 0xB9A0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 25, byte_offset: 200, target_rva: 0x1F5C0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 26, byte_offset: 208, target_rva: 0xCE10, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 27, byte_offset: 216, target_rva: 0xB9A0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 28, byte_offset: 224, target_rva: 0x1F5C0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 29, byte_offset: 232, target_rva: 0xCE10, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 30, byte_offset: 240, target_rva: 0xB9A0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 31, byte_offset: 248, target_rva: 0x1F5C0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 32, byte_offset: 256, target_rva: 0xCE10, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 33, byte_offset: 264, target_rva: 0xB9A0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 34, byte_offset: 272, target_rva: 0x1F5C0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 35, byte_offset: 280, target_rva: 0xCE10, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 36, byte_offset: 288, target_rva: 0xB9A0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 37, byte_offset: 296, target_rva: 0x1F5C0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 38, byte_offset: 304, target_rva: 0xCE10, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 39, byte_offset: 312, target_rva: 0xB9A0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 40, byte_offset: 320, target_rva: 0x1F5C0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 41, byte_offset: 328, target_rva: 0xCE10, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 42, byte_offset: 336, target_rva: 0xB9A0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 43, byte_offset: 344, target_rva: 0x1F5C0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 44, byte_offset: 352, target_rva: 0xCE10, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 45, byte_offset: 360, target_rva: 0xB9A0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 46, byte_offset: 368, target_rva: 0x1F5C0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 47, byte_offset: 376, target_rva: 0xCE10, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 48, byte_offset: 384, target_rva: 0xB9A0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 49, byte_offset: 392, target_rva: 0x1F5C0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 50, byte_offset: 400, target_rva: 0xCE10, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 51, byte_offset: 408, target_rva: 0xB9A0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 52, byte_offset: 416, target_rva: 0x1F5C0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 53, byte_offset: 424, target_rva: 0xCE10, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 54, byte_offset: 432, target_rva: 0xB9A0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 55, byte_offset: 440, target_rva: 0x1F5C0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 56, byte_offset: 448, target_rva: 0xCE10, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 57, byte_offset: 456, target_rva: 0xB9A0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 58, byte_offset: 464, target_rva: 0x1F5C0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 59, byte_offset: 472, target_rva: 0xCE10, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 60, byte_offset: 480, target_rva: 0xB9A0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 61, byte_offset: 488, target_rva: 0x1F5C0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 62, byte_offset: 496, target_rva: 0xCE10, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 63, byte_offset: 504, target_rva: 0xB9A0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 64, byte_offset: 512, target_rva: 0x1F5C0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 65, byte_offset: 520, target_rva: 0xCE10, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 66, byte_offset: 528, target_rva: 0xB9A0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 67, byte_offset: 536, target_rva: 0x1F5C0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 68, byte_offset: 544, target_rva: 0xCE10, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 69, byte_offset: 552, target_rva: 0xB9A0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 70, byte_offset: 560, target_rva: 0x1F5C0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 71, byte_offset: 568, target_rva: 0xCE10, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 72, byte_offset: 576, target_rva: 0xB9A0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 73, byte_offset: 584, target_rva: 0x1F5C0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 74, byte_offset: 592, target_rva: 0x53B50, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 75, byte_offset: 600, target_rva: 0x2FA0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 76, byte_offset: 608, target_rva: 0x1F5C0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 77, byte_offset: 616, target_rva: 0x817C0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 78, byte_offset: 624, target_rva: 0xB45C0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 79, byte_offset: 632, target_rva: 0x1F5C0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 80, byte_offset: 640, target_rva: 0xCE10, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 81, byte_offset: 648, target_rva: 0xB9A0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 82, byte_offset: 656, target_rva: 0x1F5C0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 83, byte_offset: 664, target_rva: 0x76590, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 84, byte_offset: 672, target_rva: 0x2790, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 85, byte_offset: 680, target_rva: 0xB47F0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 86, byte_offset: 688, target_rva: 0x73CC0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 87, byte_offset: 696, target_rva: 0xB9A0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 88, byte_offset: 704, target_rva: 0x1F5C0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 89, byte_offset: 712, target_rva: 0x73CC0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 90, byte_offset: 720, target_rva: 0xB9A0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 91, byte_offset: 728, target_rva: 0x1F5C0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 92, byte_offset: 736, target_rva: 0x73CC0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 93, byte_offset: 744, target_rva: 0xB9A0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 94, byte_offset: 752, target_rva: 0x1F5C0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 95, byte_offset: 760, target_rva: 0x76590, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 96, byte_offset: 768, target_rva: 0x2790, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 97, byte_offset: 776, target_rva: 0xB47F0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 98, byte_offset: 784, target_rva: 0x16CF0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 99, byte_offset: 792, target_rva: 0x4000, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 100, byte_offset: 800, target_rva: 0x1F5C0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 101, byte_offset: 808, target_rva: 0x73CC0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 102, byte_offset: 816, target_rva: 0xB9A0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 103, byte_offset: 824, target_rva: 0x1F5C0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 104, byte_offset: 832, target_rva: 0xCE10, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 105, byte_offset: 840, target_rva: 0xB9A0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 106, byte_offset: 848, target_rva: 0x1F5C0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 107, byte_offset: 856, target_rva: 0xCE10, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 108, byte_offset: 864, target_rva: 0xB9A0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 109, byte_offset: 872, target_rva: 0x1F5C0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 110, byte_offset: 880, target_rva: 0x73CC0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 111, byte_offset: 888, target_rva: 0xB9A0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 112, byte_offset: 896, target_rva: 0x1F5C0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 113, byte_offset: 904, target_rva: 0xCE10, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 114, byte_offset: 912, target_rva: 0xB9A0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 115, byte_offset: 920, target_rva: 0x1F5C0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 116, byte_offset: 928, target_rva: 0x73CC0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 117, byte_offset: 936, target_rva: 0xB9A0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 118, byte_offset: 944, target_rva: 0x1F5C0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 119, byte_offset: 952, target_rva: 0xCE10, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 120, byte_offset: 960, target_rva: 0xB9A0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 121, byte_offset: 968, target_rva: 0x1F5C0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 122, byte_offset: 976, target_rva: 0x73CC0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 123, byte_offset: 984, target_rva: 0xB9A0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 124, byte_offset: 992, target_rva: 0x1F5C0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 125, byte_offset: 1000, target_rva: 0xCE10, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 126, byte_offset: 1008, target_rva: 0xB9A0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 127, byte_offset: 1016, target_rva: 0x1F5C0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 128, byte_offset: 1024, target_rva: 0xCE10, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 129, byte_offset: 1032, target_rva: 0xB9A0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 130, byte_offset: 1040, target_rva: 0x1F5C0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 131, byte_offset: 1048, target_rva: 0x73CC0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 132, byte_offset: 1056, target_rva: 0xB9A0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 133, byte_offset: 1064, target_rva: 0x1F5C0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 134, byte_offset: 1072, target_rva: 0xCE10, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 135, byte_offset: 1080, target_rva: 0xB9A0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 136, byte_offset: 1088, target_rva: 0x1F5C0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 137, byte_offset: 1096, target_rva: 0x73CC0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 138, byte_offset: 1104, target_rva: 0xB9A0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 139, byte_offset: 1112, target_rva: 0x1F5C0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 140, byte_offset: 1120, target_rva: 0xCE10, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 141, byte_offset: 1128, target_rva: 0xB9A0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 142, byte_offset: 1136, target_rva: 0x1F5C0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 143, byte_offset: 1144, target_rva: 0xCE10, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 144, byte_offset: 1152, target_rva: 0xB9A0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 145, byte_offset: 1160, target_rva: 0x1F5C0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 146, byte_offset: 1168, target_rva: 0x73CC0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 147, byte_offset: 1176, target_rva: 0xB9A0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 148, byte_offset: 1184, target_rva: 0x1F5C0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 149, byte_offset: 1192, target_rva: 0xCE10, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 150, byte_offset: 1200, target_rva: 0xB9A0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 151, byte_offset: 1208, target_rva: 0x1F5C0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 152, byte_offset: 1216, target_rva: 0x73CC0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 153, byte_offset: 1224, target_rva: 0xB9A0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 154, byte_offset: 1232, target_rva: 0x1F5C0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 155, byte_offset: 1240, target_rva: 0xCE10, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 156, byte_offset: 1248, target_rva: 0xB9A0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 157, byte_offset: 1256, target_rva: 0x1F5C0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 158, byte_offset: 1264, target_rva: 0x73CC0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 159, byte_offset: 1272, target_rva: 0xB9A0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 160, byte_offset: 1280, target_rva: 0x1F5C0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 161, byte_offset: 1288, target_rva: 0xCE10, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 162, byte_offset: 1296, target_rva: 0xB9A0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 163, byte_offset: 1304, target_rva: 0x1F5C0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 164, byte_offset: 1312, target_rva: 0x73CC0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 165, byte_offset: 1320, target_rva: 0xB9A0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 166, byte_offset: 1328, target_rva: 0x1F5C0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 167, byte_offset: 1336, target_rva: 0xCE10, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 168, byte_offset: 1344, target_rva: 0xB9A0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 169, byte_offset: 1352, target_rva: 0x1F5C0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 170, byte_offset: 1360, target_rva: 0x73CC0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 171, byte_offset: 1368, target_rva: 0xB9A0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 172, byte_offset: 1376, target_rva: 0x1F5C0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 173, byte_offset: 1384, target_rva: 0xCE10, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 174, byte_offset: 1392, target_rva: 0xB9A0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 175, byte_offset: 1400, target_rva: 0x1F5C0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 176, byte_offset: 1408, target_rva: 0x73CC0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 177, byte_offset: 1416, target_rva: 0xB9A0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 178, byte_offset: 1424, target_rva: 0x1F5C0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 179, byte_offset: 1432, target_rva: 0xCE10, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 180, byte_offset: 1440, target_rva: 0xB9A0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 181, byte_offset: 1448, target_rva: 0x1F5C0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 182, byte_offset: 1456, target_rva: 0x73CC0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 183, byte_offset: 1464, target_rva: 0xB9A0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 184, byte_offset: 1472, target_rva: 0x1F5C0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 185, byte_offset: 1480, target_rva: 0xCE10, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 186, byte_offset: 1488, target_rva: 0xB9A0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 187, byte_offset: 1496, target_rva: 0x1F5C0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 188, byte_offset: 1504, target_rva: 0x73CC0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 189, byte_offset: 1512, target_rva: 0xB9A0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 190, byte_offset: 1520, target_rva: 0x1F5C0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 191, byte_offset: 1528, target_rva: 0xCE10, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 192, byte_offset: 1536, target_rva: 0xB9A0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 193, byte_offset: 1544, target_rva: 0x1F5C0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 194, byte_offset: 1552, target_rva: 0x73CC0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 195, byte_offset: 1560, target_rva: 0xB9A0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 196, byte_offset: 1568, target_rva: 0x1F5C0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 197, byte_offset: 1576, target_rva: 0xCE10, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 198, byte_offset: 1584, target_rva: 0xB9A0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 199, byte_offset: 1592, target_rva: 0x1F5C0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 200, byte_offset: 1600, target_rva: 0x73CC0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 201, byte_offset: 1608, target_rva: 0xB9A0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 202, byte_offset: 1616, target_rva: 0x1F5C0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 203, byte_offset: 1624, target_rva: 0xCE10, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 204, byte_offset: 1632, target_rva: 0xB9A0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 205, byte_offset: 1640, target_rva: 0x1F5C0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 206, byte_offset: 1648, target_rva: 0xCE10, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 207, byte_offset: 1656, target_rva: 0xB9A0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 208, byte_offset: 1664, target_rva: 0x1F5C0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 209, byte_offset: 1672, target_rva: 0xCE10, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 210, byte_offset: 1680, target_rva: 0xB9A0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 211, byte_offset: 1688, target_rva: 0x1F5C0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 212, byte_offset: 1696, target_rva: 0xCE10, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 213, byte_offset: 1704, target_rva: 0xB9A0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 214, byte_offset: 1712, target_rva: 0x1F5C0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 215, byte_offset: 1720, target_rva: 0xCE10, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 216, byte_offset: 1728, target_rva: 0xB9A0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 217, byte_offset: 1736, target_rva: 0x1F5C0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 218, byte_offset: 1744, target_rva: 0xCE10, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 219, byte_offset: 1752, target_rva: 0xB9A0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 220, byte_offset: 1760, target_rva: 0x1F5C0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 221, byte_offset: 1768, target_rva: 0xCE10, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 222, byte_offset: 1776, target_rva: 0xB9A0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 223, byte_offset: 1784, target_rva: 0x1F5C0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 224, byte_offset: 1792, target_rva: 0xCE10, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 225, byte_offset: 1800, target_rva: 0xB9A0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 226, byte_offset: 1808, target_rva: 0x1F5C0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 227, byte_offset: 1816, target_rva: 0x73CC0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 228, byte_offset: 1824, target_rva: 0xB9A0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 229, byte_offset: 1832, target_rva: 0x1F5C0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 230, byte_offset: 1840, target_rva: 0xCE10, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 231, byte_offset: 1848, target_rva: 0xB9A0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 232, byte_offset: 1856, target_rva: 0x1F5C0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 233, byte_offset: 1864, target_rva: 0xCE10, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 234, byte_offset: 1872, target_rva: 0xB9A0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 235, byte_offset: 1880, target_rva: 0x1F5C0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 236, byte_offset: 1888, target_rva: 0x73CC0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 237, byte_offset: 1896, target_rva: 0xB9A0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 238, byte_offset: 1904, target_rva: 0x1F5C0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 239, byte_offset: 1912, target_rva: 0xCE10, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 240, byte_offset: 1920, target_rva: 0xB9A0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 241, byte_offset: 1928, target_rva: 0x1F5C0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 242, byte_offset: 1936, target_rva: 0xCE10, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 243, byte_offset: 1944, target_rva: 0xB9A0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 244, byte_offset: 1952, target_rva: 0x1F5C0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 245, byte_offset: 1960, target_rva: 0xCE10, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 246, byte_offset: 1968, target_rva: 0xB9A0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 247, byte_offset: 1976, target_rva: 0x1F5C0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 248, byte_offset: 1984, target_rva: 0xCE10, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 249, byte_offset: 1992, target_rva: 0xB9A0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 250, byte_offset: 2000, target_rva: 0x1F5C0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 251, byte_offset: 2008, target_rva: 0xCE10, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 252, byte_offset: 2016, target_rva: 0xB9A0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 253, byte_offset: 2024, target_rva: 0x1F5C0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 254, byte_offset: 2032, target_rva: 0x73CC0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 255, byte_offset: 2040, target_rva: 0xB9A0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 256, byte_offset: 2048, target_rva: 0x1F5C0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 257, byte_offset: 2056, target_rva: 0xCE10, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 258, byte_offset: 2064, target_rva: 0xB9A0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 259, byte_offset: 2072, target_rva: 0x1F5C0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 260, byte_offset: 2080, target_rva: 0xCE10, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 261, byte_offset: 2088, target_rva: 0xB9A0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 262, byte_offset: 2096, target_rva: 0x1F5C0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 263, byte_offset: 2104, target_rva: 0x73CC0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 264, byte_offset: 2112, target_rva: 0xB9A0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 265, byte_offset: 2120, target_rva: 0x1F5C0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 266, byte_offset: 2128, target_rva: 0xCE10, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 267, byte_offset: 2136, target_rva: 0xB9A0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 268, byte_offset: 2144, target_rva: 0x1F5C0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 269, byte_offset: 2152, target_rva: 0xCE10, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 270, byte_offset: 2160, target_rva: 0xB9A0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 271, byte_offset: 2168, target_rva: 0x1F5C0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 272, byte_offset: 2176, target_rva: 0xCE10, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 273, byte_offset: 2184, target_rva: 0xB9A0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 274, byte_offset: 2192, target_rva: 0x1F5C0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 275, byte_offset: 2200, target_rva: 0xCE10, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 276, byte_offset: 2208, target_rva: 0xB9A0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 277, byte_offset: 2216, target_rva: 0x1F5C0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 278, byte_offset: 2224, target_rva: 0xCE10, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 279, byte_offset: 2232, target_rva: 0xB9A0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 280, byte_offset: 2240, target_rva: 0x1F5C0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 281, byte_offset: 2248, target_rva: 0xCE10, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 282, byte_offset: 2256, target_rva: 0xB9A0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 283, byte_offset: 2264, target_rva: 0x1F5C0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 284, byte_offset: 2272, target_rva: 0xCE10, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 285, byte_offset: 2280, target_rva: 0xB9A0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 286, byte_offset: 2288, target_rva: 0x1F5C0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 287, byte_offset: 2296, target_rva: 0xCE10, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 288, byte_offset: 2304, target_rva: 0xB9A0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 289, byte_offset: 2312, target_rva: 0x1F5C0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 290, byte_offset: 2320, target_rva: 0xCE10, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 291, byte_offset: 2328, target_rva: 0xB9A0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 292, byte_offset: 2336, target_rva: 0x1F5C0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 293, byte_offset: 2344, target_rva: 0xCE10, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 294, byte_offset: 2352, target_rva: 0xB9A0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 295, byte_offset: 2360, target_rva: 0x1F5C0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 296, byte_offset: 2368, target_rva: 0xCE10, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 297, byte_offset: 2376, target_rva: 0xB9A0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 298, byte_offset: 2384, target_rva: 0x1F5C0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 299, byte_offset: 2392, target_rva: 0x73CC0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 300, byte_offset: 2400, target_rva: 0xB9A0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 301, byte_offset: 2408, target_rva: 0x1F5C0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 302, byte_offset: 2416, target_rva: 0xCE10, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 303, byte_offset: 2424, target_rva: 0xB9A0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 304, byte_offset: 2432, target_rva: 0x1F5C0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 305, byte_offset: 2440, target_rva: 0xCE10, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 306, byte_offset: 2448, target_rva: 0xB9A0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 307, byte_offset: 2456, target_rva: 0x1F5C0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 308, byte_offset: 2464, target_rva: 0xCE10, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 309, byte_offset: 2472, target_rva: 0xB9A0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 310, byte_offset: 2480, target_rva: 0x1F5C0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 311, byte_offset: 2488, target_rva: 0xCE10, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 312, byte_offset: 2496, target_rva: 0xB9A0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 313, byte_offset: 2504, target_rva: 0x1F5C0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 314, byte_offset: 2512, target_rva: 0xCE10, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 315, byte_offset: 2520, target_rva: 0xB9A0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 316, byte_offset: 2528, target_rva: 0x1F5C0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 317, byte_offset: 2536, target_rva: 0xCE10, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 318, byte_offset: 2544, target_rva: 0xB9A0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 319, byte_offset: 2552, target_rva: 0x1F5C0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 320, byte_offset: 2560, target_rva: 0x73CC0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 321, byte_offset: 2568, target_rva: 0xB9A0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 322, byte_offset: 2576, target_rva: 0x1F5C0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 323, byte_offset: 2584, target_rva: 0xCE10, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 324, byte_offset: 2592, target_rva: 0xB9A0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 325, byte_offset: 2600, target_rva: 0x1F5C0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 326, byte_offset: 2608, target_rva: 0x73CC0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 327, byte_offset: 2616, target_rva: 0xB9A0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 328, byte_offset: 2624, target_rva: 0x1F5C0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 329, byte_offset: 2632, target_rva: 0xCE10, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 330, byte_offset: 2640, target_rva: 0xB9A0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 331, byte_offset: 2648, target_rva: 0x1F5C0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 332, byte_offset: 2656, target_rva: 0x73CC0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 333, byte_offset: 2664, target_rva: 0xB9A0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 334, byte_offset: 2672, target_rva: 0x1F5C0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 335, byte_offset: 2680, target_rva: 0xCE10, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 336, byte_offset: 2688, target_rva: 0xB9A0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 337, byte_offset: 2696, target_rva: 0x1F5C0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 338, byte_offset: 2704, target_rva: 0x73CC0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 339, byte_offset: 2712, target_rva: 0xB9A0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 340, byte_offset: 2720, target_rva: 0x1F5C0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 341, byte_offset: 2728, target_rva: 0xCE10, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 342, byte_offset: 2736, target_rva: 0xB9A0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 343, byte_offset: 2744, target_rva: 0x1F5C0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 344, byte_offset: 2752, target_rva: 0xCE10, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 345, byte_offset: 2760, target_rva: 0xB9A0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 346, byte_offset: 2768, target_rva: 0x1F5C0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 347, byte_offset: 2776, target_rva: 0x73CC0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 348, byte_offset: 2784, target_rva: 0xB9A0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 349, byte_offset: 2792, target_rva: 0x1F5C0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 350, byte_offset: 2800, target_rva: 0xCE10, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 351, byte_offset: 2808, target_rva: 0xB9A0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 352, byte_offset: 2816, target_rva: 0x1F5C0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 353, byte_offset: 2824, target_rva: 0x73CC0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 354, byte_offset: 2832, target_rva: 0xB9A0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 355, byte_offset: 2840, target_rva: 0x1F5C0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 356, byte_offset: 2848, target_rva: 0xCE10, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 357, byte_offset: 2856, target_rva: 0xB9A0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 358, byte_offset: 2864, target_rva: 0x1F5C0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 359, byte_offset: 2872, target_rva: 0xCE10, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 360, byte_offset: 2880, target_rva: 0xB9A0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 361, byte_offset: 2888, target_rva: 0x1F5C0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 362, byte_offset: 2896, target_rva: 0x73CC0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 363, byte_offset: 2904, target_rva: 0xB9A0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 364, byte_offset: 2912, target_rva: 0x1F5C0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 365, byte_offset: 2920, target_rva: 0xCE10, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 366, byte_offset: 2928, target_rva: 0xB9A0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 367, byte_offset: 2936, target_rva: 0x1F5C0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 368, byte_offset: 2944, target_rva: 0xCE10, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 369, byte_offset: 2952, target_rva: 0xB9A0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 370, byte_offset: 2960, target_rva: 0x1F5C0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 371, byte_offset: 2968, target_rva: 0xCE10, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 372, byte_offset: 2976, target_rva: 0xB9A0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 373, byte_offset: 2984, target_rva: 0x1F5C0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 374, byte_offset: 2992, target_rva: 0xCE10, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 375, byte_offset: 3000, target_rva: 0xB9A0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 376, byte_offset: 3008, target_rva: 0x1F5C0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 377, byte_offset: 3016, target_rva: 0xCE10, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 378, byte_offset: 3024, target_rva: 0xB9A0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 379, byte_offset: 3032, target_rva: 0x1F5C0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 380, byte_offset: 3040, target_rva: 0xCE10, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 381, byte_offset: 3048, target_rva: 0xB9A0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 382, byte_offset: 3056, target_rva: 0x1F5C0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 383, byte_offset: 3064, target_rva: 0xCE10, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 384, byte_offset: 3072, target_rva: 0xB9A0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 385, byte_offset: 3080, target_rva: 0x1F5C0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 386, byte_offset: 3088, target_rva: 0xCE10, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 387, byte_offset: 3096, target_rva: 0xB9A0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 388, byte_offset: 3104, target_rva: 0x1F5C0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 389, byte_offset: 3112, target_rva: 0xCE10, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 390, byte_offset: 3120, target_rva: 0xB9A0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 391, byte_offset: 3128, target_rva: 0x1F5C0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 392, byte_offset: 3136, target_rva: 0xCE10, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 393, byte_offset: 3144, target_rva: 0xB9A0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 394, byte_offset: 3152, target_rva: 0x1F5C0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 395, byte_offset: 3160, target_rva: 0xCE10, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 396, byte_offset: 3168, target_rva: 0xB9A0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 397, byte_offset: 3176, target_rva: 0x1F5C0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 398, byte_offset: 3184, target_rva: 0xCE10, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 399, byte_offset: 3192, target_rva: 0xB9A0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 400, byte_offset: 3200, target_rva: 0x1F5C0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 401, byte_offset: 3208, target_rva: 0xCE10, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 402, byte_offset: 3216, target_rva: 0xB9A0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 403, byte_offset: 3224, target_rva: 0x1F5C0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 404, byte_offset: 3232, target_rva: 0xCE10, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 405, byte_offset: 3240, target_rva: 0xB9A0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 406, byte_offset: 3248, target_rva: 0x1F5C0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 407, byte_offset: 3256, target_rva: 0xCE10, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 408, byte_offset: 3264, target_rva: 0xB9A0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 409, byte_offset: 3272, target_rva: 0x1F5C0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 410, byte_offset: 3280, target_rva: 0xCE10, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 411, byte_offset: 3288, target_rva: 0xB9A0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 412, byte_offset: 3296, target_rva: 0x1F5C0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 413, byte_offset: 3304, target_rva: 0xCE10, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 414, byte_offset: 3312, target_rva: 0xB9A0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 415, byte_offset: 3320, target_rva: 0x1F5C0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 416, byte_offset: 3328, target_rva: 0xCE10, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 417, byte_offset: 3336, target_rva: 0xB9A0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 418, byte_offset: 3344, target_rva: 0x1F5C0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 419, byte_offset: 3352, target_rva: 0xCE10, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 420, byte_offset: 3360, target_rva: 0xB9A0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 421, byte_offset: 3368, target_rva: 0x1F5C0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 422, byte_offset: 3376, target_rva: 0xCE10, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 423, byte_offset: 3384, target_rva: 0xB9A0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 424, byte_offset: 3392, target_rva: 0x1F5C0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 425, byte_offset: 3400, target_rva: 0xCE10, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 426, byte_offset: 3408, target_rva: 0xB9A0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 427, byte_offset: 3416, target_rva: 0x1F5C0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 428, byte_offset: 3424, target_rva: 0xCE10, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 429, byte_offset: 3432, target_rva: 0xB9A0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 430, byte_offset: 3440, target_rva: 0x1F5C0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 431, byte_offset: 3448, target_rva: 0xCE10, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 432, byte_offset: 3456, target_rva: 0xB9A0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 433, byte_offset: 3464, target_rva: 0x1F5C0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 434, byte_offset: 3472, target_rva: 0xCE10, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 435, byte_offset: 3480, target_rva: 0xB9A0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 436, byte_offset: 3488, target_rva: 0x1F5C0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 437, byte_offset: 3496, target_rva: 0xCE10, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 438, byte_offset: 3504, target_rva: 0xB9A0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 439, byte_offset: 3512, target_rva: 0x1F5C0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 440, byte_offset: 3520, target_rva: 0xCE10, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 441, byte_offset: 3528, target_rva: 0xB9A0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 442, byte_offset: 3536, target_rva: 0x1F5C0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 443, byte_offset: 3544, target_rva: 0xCE10, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 444, byte_offset: 3552, target_rva: 0xB9A0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 445, byte_offset: 3560, target_rva: 0x1F5C0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 446, byte_offset: 3568, target_rva: 0xCE10, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 447, byte_offset: 3576, target_rva: 0xB9A0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 448, byte_offset: 3584, target_rva: 0x1F5C0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 449, byte_offset: 3592, target_rva: 0xCE10, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 450, byte_offset: 3600, target_rva: 0xB9A0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 451, byte_offset: 3608, target_rva: 0x1F5C0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 452, byte_offset: 3616, target_rva: 0xCE10, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 453, byte_offset: 3624, target_rva: 0xB9A0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 454, byte_offset: 3632, target_rva: 0x1F5C0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 455, byte_offset: 3640, target_rva: 0xCE10, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 456, byte_offset: 3648, target_rva: 0xB9A0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 457, byte_offset: 3656, target_rva: 0x1F5C0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 458, byte_offset: 3664, target_rva: 0xCE10, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 459, byte_offset: 3672, target_rva: 0xB9A0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 460, byte_offset: 3680, target_rva: 0x1F5C0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 461, byte_offset: 3688, target_rva: 0xCE10, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 462, byte_offset: 3696, target_rva: 0xB9A0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 463, byte_offset: 3704, target_rva: 0x1F5C0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 464, byte_offset: 3712, target_rva: 0xCE10, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 465, byte_offset: 3720, target_rva: 0xB9A0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 466, byte_offset: 3728, target_rva: 0x1F5C0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 467, byte_offset: 3736, target_rva: 0xCE10, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 468, byte_offset: 3744, target_rva: 0xB9A0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 469, byte_offset: 3752, target_rva: 0x1F5C0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 470, byte_offset: 3760, target_rva: 0xCE10, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 471, byte_offset: 3768, target_rva: 0xB9A0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 472, byte_offset: 3776, target_rva: 0x1F5C0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 473, byte_offset: 3784, target_rva: 0xCE10, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 474, byte_offset: 3792, target_rva: 0xB9A0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 475, byte_offset: 3800, target_rva: 0x1F5C0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 476, byte_offset: 3808, target_rva: 0xCE10, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 477, byte_offset: 3816, target_rva: 0xB9A0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 478, byte_offset: 3824, target_rva: 0x1F5C0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 479, byte_offset: 3832, target_rva: 0xCE10, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 480, byte_offset: 3840, target_rva: 0xB9A0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 481, byte_offset: 3848, target_rva: 0x1F5C0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 482, byte_offset: 3856, target_rva: 0xCE10, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 483, byte_offset: 3864, target_rva: 0xB9A0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 484, byte_offset: 3872, target_rva: 0x1F5C0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 485, byte_offset: 3880, target_rva: 0xCE10, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 486, byte_offset: 3888, target_rva: 0xB9A0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 487, byte_offset: 3896, target_rva: 0x1F5C0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 488, byte_offset: 3904, target_rva: 0xCE10, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 489, byte_offset: 3912, target_rva: 0xB9A0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 490, byte_offset: 3920, target_rva: 0x1F5C0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 491, byte_offset: 3928, target_rva: 0xCE10, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 492, byte_offset: 3936, target_rva: 0xB9A0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 493, byte_offset: 3944, target_rva: 0x1F5C0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 494, byte_offset: 3952, target_rva: 0xCE10, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 495, byte_offset: 3960, target_rva: 0xB9A0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 496, byte_offset: 3968, target_rva: 0x1F5C0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 497, byte_offset: 3976, target_rva: 0xCE10, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 498, byte_offset: 3984, target_rva: 0xB9A0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 499, byte_offset: 3992, target_rva: 0x1F5C0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 500, byte_offset: 4000, target_rva: 0xCE10, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 501, byte_offset: 4008, target_rva: 0xB9A0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 502, byte_offset: 4016, target_rva: 0x1F5C0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 503, byte_offset: 4024, target_rva: 0xCE10, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 504, byte_offset: 4032, target_rva: 0xB9A0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 505, byte_offset: 4040, target_rva: 0x1F5C0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 506, byte_offset: 4048, target_rva: 0xCE10, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 507, byte_offset: 4056, target_rva: 0xB9A0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 508, byte_offset: 4064, target_rva: 0x1F5C0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 509, byte_offset: 4072, target_rva: 0xCE10, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 510, byte_offset: 4080, target_rva: 0xB9A0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC3118, slot: 511, byte_offset: 4088, target_rva: 0x1F5C0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC7190, slot: 0, byte_offset: 0, target_rva: 0x6F9B0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC7190, slot: 1, byte_offset: 8, target_rva: 0x720F0, target_id: Some("?Write@CUspShapingCacheWriterBuffer@@UEAAJPEAXJJ@Z"), target_name: Some("public: virtual long __cdecl CUspShapingCacheWriterBuffer::Write(void *, long, long)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0xC7190, slot: 2, byte_offset: 16, target_rva: 0x7E870, target_id: Some("?Length@CUspShapingCacheWriterBuffer@@UEAAJXZ"), target_name: Some("public: virtual long __cdecl CUspShapingCacheWriterBuffer::Length(void)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0xC7580, slot: 0, byte_offset: 0, target_rva: 0xB3CC0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC7580, slot: 1, byte_offset: 8, target_rva: 0x88680, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC7580, slot: 2, byte_offset: 16, target_rva: 0x88680, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC7598, slot: 0, byte_offset: 0, target_rva: 0x70800, target_id: Some("?GetOtlTable@ClientData@@UEAAHHPEAPEBXPEAJ@Z"), target_name: Some("public: virtual int __cdecl ClientData::GetOtlTable(int, void const * *, long *)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0xC7598, slot: 1, byte_offset: 8, target_rva: 0x74450, target_id: Some("?ReleaseOtlTable@ClientData@@UEAAXHPEBXJ@Z"), target_name: Some("public: virtual void __cdecl ClientData::ReleaseOtlTable(int, void const *, long)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0xC7598, slot: 2, byte_offset: 16, target_rva: 0x80E80, target_id: Some("?ReallocOtlList@ClientData@@UEAAHPEAVotlList@@GGW4otlReallocOptions@@@Z"), target_name: Some("public: virtual int __cdecl ClientData::ReallocOtlList(class otlList *, unsigned short, unsigned short, enum otlReallocOptions)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0xC7598, slot: 3, byte_offset: 24, target_rva: 0xB3600, target_id: Some("?GetDefaultGlyphs@ClientData@@UEAAHPEBVotlList@@0PEAV2@@Z"), target_name: Some("public: virtual int __cdecl ClientData::GetDefaultGlyphs(class otlList const *, class otlList const *, class otlList *)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0xC7598, slot: 4, byte_offset: 32, target_rva: 0xB3470, target_id: Some("?GetDefaultAdv@ClientData@@UEAAHPEBVotlList@@PEAV2@@Z"), target_name: Some("public: virtual int __cdecl ClientData::GetDefaultAdv(class otlList const *, class otlList *)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0xC7598, slot: 5, byte_offset: 40, target_rva: 0xB36A0, target_id: Some("?GetGlyphPointCoords@ClientData@@UEAAHGPEAPEAUotlPlacement@@@Z"), target_name: Some("public: virtual int __cdecl ClientData::GetGlyphPointCoords(unsigned short, struct otlPlacement * *)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0xC7598, slot: 6, byte_offset: 48, target_rva: 0x55F70, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC7598, slot: 7, byte_offset: 56, target_rva: 0xB3230, target_id: Some("?AllocMem@ClientData@@UEAAHHPEAPEAX@Z"), target_name: Some("public: virtual int __cdecl ClientData::AllocMem(int, void * *)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0xC7598, slot: 8, byte_offset: 64, target_rva: 0xB3260, target_id: Some("?FreeMem@ClientData@@UEAAHPEAX@Z"), target_name: Some("public: virtual int __cdecl ClientData::FreeMem(void *)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0xC7598, slot: 9, byte_offset: 72, target_rva: 0xB3280, target_id: Some("?GetCache@ClientData@@UEAAHKPEAPEBXPEAJPEAK@Z"), target_name: Some("public: virtual int __cdecl ClientData::GetCache(unsigned long, void const * *, long *, unsigned long *)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0xC7598, slot: 10, byte_offset: 80, target_rva: 0x55F70, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC7598, slot: 11, byte_offset: 88, target_rva: 0x7D2C0, target_id: Some("?GetVariationAxisValues@IOTLClient@@UEAAHPEAPEBFAEAG@Z"), target_name: Some("public: virtual int __cdecl IOTLClient::GetVariationAxisValues(short const * *, unsigned short &)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0xC7598, slot: 12, byte_offset: 96, target_rva: 0x55F70, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC7598, slot: 13, byte_offset: 104, target_rva: 0xB36B0, target_id: Some("?GetVariationStoreValue@IOTLClient@@UEAAHPEBXKKKAEAJ@Z"), target_name: Some("public: virtual int __cdecl IOTLClient::GetVariationStoreValue(void const *, unsigned long, unsigned long, unsigned long, long &)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0xC7608, slot: 0, byte_offset: 0, target_rva: 0x90140, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC7608, slot: 1, byte_offset: 8, target_rva: 0x94DD0, target_id: Some("?what@exception@std@@UEBAPEBDXZ"), target_name: Some("public: virtual char const * __cdecl std::exception::what(void) const"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0xC7630, slot: 0, byte_offset: 0, target_rva: 0x88040, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC7630, slot: 1, byte_offset: 8, target_rva: 0x8A2A0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC7640, slot: 0, byte_offset: 0, target_rva: 0x900C0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC7640, slot: 1, byte_offset: 8, target_rva: 0x948E0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC7640, slot: 2, byte_offset: 16, target_rva: 0x948E0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC7640, slot: 3, byte_offset: 24, target_rva: 0x74450, target_id: Some("?destroy@?$__func@V<lambda_8db0ce862824541f40dfb767113f1e28>@@$$A6A_NPEAX_K01I@Z@__function@wistd@@UEAAXXZ"), target_name: Some("public: virtual void __cdecl wistd::__function::__func<class <lambda_8db0ce862824541f40dfb767113f1e28>, bool __cdecl (void *, uint64_t, class <lambda_8db0ce862824541f40dfb767113f1e28>, void *, unsigned int)>::destroy(void)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0xC7640, slot: 4, byte_offset: 32, target_rva: 0x90010, target_id: Some("??R?$__func@V<lambda_8db0ce862824541f40dfb767113f1e28>@@$$A6A_NPEAX_K01I@Z@__function@wistd@@UEAA_N$$QEAPEAX$$QEA_K01$$QEAI@Z"), target_name: Some("public: virtual bool __cdecl wistd::__function::__func<class <lambda_8db0ce862824541f40dfb767113f1e28>, bool __cdecl (void *, uint64_t, class <lambda_8db0ce862824541f40dfb767113f1e28>, void *, unsigned int)>::operator()(void * &&, uint64_t &&, void * &&, uint64_t &&, unsigned int &&)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0xC7668, slot: 0, byte_offset: 0, target_rva: 0x90080, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC7668, slot: 1, byte_offset: 8, target_rva: 0x88680, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC7668, slot: 2, byte_offset: 16, target_rva: 0x88680, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC7668, slot: 3, byte_offset: 24, target_rva: 0x88680, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC7668, slot: 4, byte_offset: 32, target_rva: 0x88680, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC7690, slot: 0, byte_offset: 0, target_rva: 0x90100, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC7690, slot: 1, byte_offset: 8, target_rva: 0x94C70, target_id: Some("?what@ResultException@wil@@UEBAPEBDXZ"), target_name: Some("public: virtual char const * __cdecl wil::ResultException::what(void) const"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0xC76A0, slot: 0, byte_offset: 0, target_rva: 0xB24D0, target_id: Some("?NotifyFailure@TraceLoggingProvider@wil@@EEAA_NAEBUFailureInfo@2@@Z"), target_name: Some("private: virtual bool __cdecl wil::TraceLoggingProvider::NotifyFailure(struct wil::FailureInfo const &)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0xC76A0, slot: 1, byte_offset: 8, target_rva: 0x74450, target_id: Some("?Initialize@TraceLoggingProvider@wil@@MEAAXXZ"), target_name: Some("protected: virtual void __cdecl wil::TraceLoggingProvider::Initialize(void)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0xC76A0, slot: 2, byte_offset: 16, target_rva: 0xB2510, target_id: Some("?OnErrorReported@TraceLoggingProvider@wil@@MEAAX_NAEBUFailureInfo@2@@Z"), target_name: Some("protected: virtual void __cdecl wil::TraceLoggingProvider::OnErrorReported(bool, struct wil::FailureInfo const &)"), ambiguous: false, this_adjustment: None },
    VTableSlot { table_rva: 0xC76A0, slot: 3, byte_offset: 24, target_rva: 0xA5250, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC76A0, slot: 4, byte_offset: 32, target_rva: 0x810B0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC76A0, slot: 5, byte_offset: 40, target_rva: 0x80800, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC76A0, slot: 6, byte_offset: 48, target_rva: 0x7CDB0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC76A0, slot: 7, byte_offset: 56, target_rva: 0x812C0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC76A0, slot: 8, byte_offset: 64, target_rva: 0xB7030, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC76A0, slot: 9, byte_offset: 72, target_rva: 0x70330, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC76A0, slot: 10, byte_offset: 80, target_rva: 0xB71B0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC76A0, slot: 11, byte_offset: 88, target_rva: 0x70210, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC76A0, slot: 12, byte_offset: 96, target_rva: 0xB73D0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC76A0, slot: 13, byte_offset: 104, target_rva: 0x6FD80, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC76A0, slot: 14, byte_offset: 112, target_rva: 0xB7520, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC76A0, slot: 15, byte_offset: 120, target_rva: 0x6CB10, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC76A0, slot: 16, byte_offset: 128, target_rva: 0x6FEE0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC76A0, slot: 17, byte_offset: 136, target_rva: 0xB6F20, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC76A0, slot: 18, byte_offset: 144, target_rva: 0xB6F90, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC76A0, slot: 19, byte_offset: 152, target_rva: 0x6CB10, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC76A0, slot: 20, byte_offset: 160, target_rva: 0x810B0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC76A0, slot: 21, byte_offset: 168, target_rva: 0xB7060, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC76A0, slot: 22, byte_offset: 176, target_rva: 0xB70B0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
    VTableSlot { table_rva: 0xC76A0, slot: 23, byte_offset: 184, target_rva: 0xB72E0, target_id: None, target_name: None, ambiguous: true, this_adjustment: None },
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

/// Slot 0: public: virtual long __cdecl CUspShapingDrawingSurface::DrawGlyphs(class IShapingClient *, class IShapingFont *, int, int, unsigned short const *, long const *, long const *, struct SHAPING_GLYPHOFFSET const *, int const *, long, void *, long, long)
/// Identity ambiguity: false; ABI-equivalent candidates: true.
///
/// # Safety
/// `this` must be a live instance using the expected vftable and all arguments must satisfy the private ABI.
#[inline]
pub unsafe fn CUspShapingDrawingSurface_vslot_0_DrawGlyphs(this: *mut c_void, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: i32, p3: i32, p4: *mut ::core::ffi::c_void, p5: *mut ::core::ffi::c_void, p6: *mut ::core::ffi::c_void, p7: *mut ::core::ffi::c_void, p8: *mut ::core::ffi::c_void, p9: i32, p10: *mut ::core::ffi::c_void, p11: i32, p12: i32) -> i32 {
    let target = unsafe { raw_object_slot(this.cast(), 0) }.expect("null object or vftable slot");
    let function: unsafe extern "C" fn(*mut c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, i32, i32, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, i32, *mut ::core::ffi::c_void, i32, i32) -> i32 = unsafe { core::mem::transmute(target) };
    unsafe { function(this, p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11, p12) }
}

/// Slot 0: public: virtual long __cdecl CUspShapingCacheWriter::AllocateCacheSlot(unsigned long, unsigned long, long, class IShapingCacheWriterBuffer * *)
/// Identity ambiguity: false; ABI-equivalent candidates: true.
///
/// # Safety
/// `this` must be a live instance using the expected vftable and all arguments must satisfy the private ABI.
#[inline]
pub unsafe fn CUspShapingCacheWriter_vslot_0_AllocateCacheSlot(this: *mut c_void, p0: u32, p1: u32, p2: i32, p3: *mut ::core::ffi::c_void) -> i32 {
    let target = unsafe { raw_object_slot(this.cast(), 0) }.expect("null object or vftable slot");
    let function: unsafe extern "C" fn(*mut c_void, u32, u32, i32, *mut ::core::ffi::c_void) -> i32 = unsafe { core::mem::transmute(target) };
    unsafe { function(this, p0, p1, p2, p3) }
}

/// Slot 1: public: virtual long __cdecl CUspShapingCacheWriter::SubmitCacheSlot(unsigned long, unsigned long, class IShapingCacheWriterBuffer *)
/// Identity ambiguity: false; ABI-equivalent candidates: true.
///
/// # Safety
/// `this` must be a live instance using the expected vftable and all arguments must satisfy the private ABI.
#[inline]
pub unsafe fn CUspShapingCacheWriter_vslot_1_SubmitCacheSlot(this: *mut c_void, p0: u32, p1: u32, p2: *mut ::core::ffi::c_void) -> i32 {
    let target = unsafe { raw_object_slot(this.cast(), 1) }.expect("null object or vftable slot");
    let function: unsafe extern "C" fn(*mut c_void, u32, u32, *mut ::core::ffi::c_void) -> i32 = unsafe { core::mem::transmute(target) };
    unsafe { function(this, p0, p1, p2) }
}

/// Slot 2: public: virtual long __cdecl CUspShapingCacheWriter::DeallocateCacheSlot(unsigned long, unsigned long, class IShapingCacheWriterBuffer *)
/// Identity ambiguity: false; ABI-equivalent candidates: true.
///
/// # Safety
/// `this` must be a live instance using the expected vftable and all arguments must satisfy the private ABI.
#[inline]
pub unsafe fn CUspShapingCacheWriter_vslot_2_DeallocateCacheSlot(this: *mut c_void, p0: u32, p1: u32, p2: *mut ::core::ffi::c_void) -> i32 {
    let target = unsafe { raw_object_slot(this.cast(), 2) }.expect("null object or vftable slot");
    let function: unsafe extern "C" fn(*mut c_void, u32, u32, *mut ::core::ffi::c_void) -> i32 = unsafe { core::mem::transmute(target) };
    unsafe { function(this, p0, p1, p2) }
}

/// Slot 0: public: virtual long __cdecl CUspShapingFont::GetTextMetricsW(class IShapingClient *, struct SHAPING_TEXTMETRICS *)
/// Identity ambiguity: false; ABI-equivalent candidates: true.
///
/// # Safety
/// `this` must be a live instance using the expected vftable and all arguments must satisfy the private ABI.
#[inline]
pub unsafe fn CUspShapingFont_vslot_0_GetTextMetricsW(this: *mut c_void, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let target = unsafe { raw_object_slot(this.cast(), 0) }.expect("null object or vftable slot");
    let function: unsafe extern "C" fn(*mut c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = unsafe { core::mem::transmute(target) };
    unsafe { function(this, p0, p1) }
}

/// Slot 1: public: virtual long __cdecl CUspShapingFont::GetDefaultGlyphs(class IShapingClient *, int, int, unsigned long const *, unsigned long const *, long, unsigned short *)
/// Identity ambiguity: false; ABI-equivalent candidates: true.
///
/// # Safety
/// `this` must be a live instance using the expected vftable and all arguments must satisfy the private ABI.
#[inline]
pub unsafe fn CUspShapingFont_vslot_1_GetDefaultGlyphs(this: *mut c_void, p0: *mut ::core::ffi::c_void, p1: i32, p2: i32, p3: *mut ::core::ffi::c_void, p4: *mut ::core::ffi::c_void, p5: i32, p6: *mut ::core::ffi::c_void) -> i32 {
    let target = unsafe { raw_object_slot(this.cast(), 1) }.expect("null object or vftable slot");
    let function: unsafe extern "C" fn(*mut c_void, *mut ::core::ffi::c_void, i32, i32, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, i32, *mut ::core::ffi::c_void) -> i32 = unsafe { core::mem::transmute(target) };
    unsafe { function(this, p0, p1, p2, p3, p4, p5, p6) }
}

/// Slot 2: public: virtual long __cdecl CUspShapingFont::GetDefaultGlyphs(class IShapingClient *, int, int, wchar_t const *, unsigned long const *, long, unsigned short *)
/// Identity ambiguity: false; ABI-equivalent candidates: true.
///
/// # Safety
/// `this` must be a live instance using the expected vftable and all arguments must satisfy the private ABI.
#[inline]
pub unsafe fn CUspShapingFont_vslot_2_GetDefaultGlyphs(this: *mut c_void, p0: *mut ::core::ffi::c_void, p1: i32, p2: i32, p3: *mut ::core::ffi::c_void, p4: *mut ::core::ffi::c_void, p5: i32, p6: *mut ::core::ffi::c_void) -> i32 {
    let target = unsafe { raw_object_slot(this.cast(), 2) }.expect("null object or vftable slot");
    let function: unsafe extern "C" fn(*mut c_void, *mut ::core::ffi::c_void, i32, i32, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, i32, *mut ::core::ffi::c_void) -> i32 = unsafe { core::mem::transmute(target) };
    unsafe { function(this, p0, p1, p2, p3, p4, p5, p6) }
}

/// Slot 3: public: virtual long __cdecl CUspShapingFont::GetDefaultGlyphId(class IShapingClient *, unsigned short *)
/// Identity ambiguity: false; ABI-equivalent candidates: true.
///
/// # Safety
/// `this` must be a live instance using the expected vftable and all arguments must satisfy the private ABI.
#[inline]
pub unsafe fn CUspShapingFont_vslot_3_GetDefaultGlyphId(this: *mut c_void, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let target = unsafe { raw_object_slot(this.cast(), 3) }.expect("null object or vftable slot");
    let function: unsafe extern "C" fn(*mut c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = unsafe { core::mem::transmute(target) };
    unsafe { function(this, p0, p1) }
}

/// Slot 4: public: virtual long __cdecl CUspShapingFont::GetGlyphDefaultAdvanceWidths(class IShapingClient *, unsigned short const *, long, long *, long *, long *)
/// Identity ambiguity: false; ABI-equivalent candidates: true.
///
/// # Safety
/// `this` must be a live instance using the expected vftable and all arguments must satisfy the private ABI.
#[inline]
pub unsafe fn CUspShapingFont_vslot_4_GetGlyphDefaultAdvanceWidths(this: *mut c_void, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: i32, p3: *mut ::core::ffi::c_void, p4: *mut ::core::ffi::c_void, p5: *mut ::core::ffi::c_void) -> i32 {
    let target = unsafe { raw_object_slot(this.cast(), 4) }.expect("null object or vftable slot");
    let function: unsafe extern "C" fn(*mut c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, i32, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = unsafe { core::mem::transmute(target) };
    unsafe { function(this, p0, p1, p2, p3, p4, p5) }
}

/// Slot 5: public: virtual long __cdecl CUspShapingFont::GetVariationAxisValues(short const * *, unsigned short &)
/// Identity ambiguity: false; ABI-equivalent candidates: true.
///
/// # Safety
/// `this` must be a live instance using the expected vftable and all arguments must satisfy the private ABI.
#[inline]
pub unsafe fn CUspShapingFont_vslot_5_GetVariationAxisValues(this: *mut c_void, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let target = unsafe { raw_object_slot(this.cast(), 5) }.expect("null object or vftable slot");
    let function: unsafe extern "C" fn(*mut c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = unsafe { core::mem::transmute(target) };
    unsafe { function(this, p0, p1) }
}

/// Slot 6: public: virtual long __cdecl CUspShapingFont::GetVariationStoreValue(void const *, unsigned long, unsigned long, unsigned long, long &)
/// Identity ambiguity: false; ABI-equivalent candidates: true.
///
/// # Safety
/// `this` must be a live instance using the expected vftable and all arguments must satisfy the private ABI.
#[inline]
pub unsafe fn CUspShapingFont_vslot_6_GetVariationStoreValue(this: *mut c_void, p0: *mut ::core::ffi::c_void, p1: u32, p2: u32, p3: u32, p4: *mut ::core::ffi::c_void) -> i32 {
    let target = unsafe { raw_object_slot(this.cast(), 6) }.expect("null object or vftable slot");
    let function: unsafe extern "C" fn(*mut c_void, *mut ::core::ffi::c_void, u32, u32, u32, *mut ::core::ffi::c_void) -> i32 = unsafe { core::mem::transmute(target) };
    unsafe { function(this, p0, p1, p2, p3, p4) }
}

/// Slot 7: public: virtual long __cdecl CUspShapingFont::GetFontTable(class IShapingClient *, unsigned long, void const * *, long *, void * *)
/// Identity ambiguity: false; ABI-equivalent candidates: true.
///
/// # Safety
/// `this` must be a live instance using the expected vftable and all arguments must satisfy the private ABI.
#[inline]
pub unsafe fn CUspShapingFont_vslot_7_GetFontTable(this: *mut c_void, p0: *mut ::core::ffi::c_void, p1: u32, p2: *mut ::core::ffi::c_void, p3: *mut ::core::ffi::c_void, p4: *mut ::core::ffi::c_void) -> i32 {
    let target = unsafe { raw_object_slot(this.cast(), 7) }.expect("null object or vftable slot");
    let function: unsafe extern "C" fn(*mut c_void, *mut ::core::ffi::c_void, u32, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = unsafe { core::mem::transmute(target) };
    unsafe { function(this, p0, p1, p2, p3, p4) }
}

/// Slot 8: public: virtual long __cdecl CUspShapingFont::ReleaseFontTable(class IShapingClient *, unsigned long, void const *, long, void *)
/// Identity ambiguity: false; ABI-equivalent candidates: true.
///
/// # Safety
/// `this` must be a live instance using the expected vftable and all arguments must satisfy the private ABI.
#[inline]
pub unsafe fn CUspShapingFont_vslot_8_ReleaseFontTable(this: *mut c_void, p0: *mut ::core::ffi::c_void, p1: u32, p2: *mut ::core::ffi::c_void, p3: i32, p4: *mut ::core::ffi::c_void) -> i32 {
    let target = unsafe { raw_object_slot(this.cast(), 8) }.expect("null object or vftable slot");
    let function: unsafe extern "C" fn(*mut c_void, *mut ::core::ffi::c_void, u32, *mut ::core::ffi::c_void, i32, *mut ::core::ffi::c_void) -> i32 = unsafe { core::mem::transmute(target) };
    unsafe { function(this, p0, p1, p2, p3, p4) }
}

/// Slot 9: public: virtual long __cdecl CUspShapingFont::GetCacheSlot(class IShapingClient *, unsigned long, unsigned long, void const * *, long *, unsigned long *, void * *)
/// Identity ambiguity: false; ABI-equivalent candidates: true.
///
/// # Safety
/// `this` must be a live instance using the expected vftable and all arguments must satisfy the private ABI.
#[inline]
pub unsafe fn CUspShapingFont_vslot_9_GetCacheSlot(this: *mut c_void, p0: *mut ::core::ffi::c_void, p1: u32, p2: u32, p3: *mut ::core::ffi::c_void, p4: *mut ::core::ffi::c_void, p5: *mut ::core::ffi::c_void, p6: *mut ::core::ffi::c_void) -> i32 {
    let target = unsafe { raw_object_slot(this.cast(), 9) }.expect("null object or vftable slot");
    let function: unsafe extern "C" fn(*mut c_void, *mut ::core::ffi::c_void, u32, u32, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = unsafe { core::mem::transmute(target) };
    unsafe { function(this, p0, p1, p2, p3, p4, p5, p6) }
}

/// Slot 10: public: virtual long __cdecl CUspShapingFont::ReleaseCacheSlot(class IShapingClient *, unsigned long, unsigned long, void const *, long, void *)
/// Identity ambiguity: false; ABI-equivalent candidates: true.
///
/// # Safety
/// `this` must be a live instance using the expected vftable and all arguments must satisfy the private ABI.
#[inline]
pub unsafe fn CUspShapingFont_vslot_10_ReleaseCacheSlot(this: *mut c_void, p0: *mut ::core::ffi::c_void, p1: u32, p2: u32, p3: *mut ::core::ffi::c_void, p4: i32, p5: *mut ::core::ffi::c_void) -> i32 {
    let target = unsafe { raw_object_slot(this.cast(), 10) }.expect("null object or vftable slot");
    let function: unsafe extern "C" fn(*mut c_void, *mut ::core::ffi::c_void, u32, u32, *mut ::core::ffi::c_void, i32, *mut ::core::ffi::c_void) -> i32 = unsafe { core::mem::transmute(target) };
    unsafe { function(this, p0, p1, p2, p3, p4, p5) }
}

/// Slot 0: public: virtual void * __cdecl CUspShapingClient::AllocMem(long)
/// Identity ambiguity: false; ABI-equivalent candidates: true.
///
/// # Safety
/// `this` must be a live instance using the expected vftable and all arguments must satisfy the private ABI.
#[inline]
pub unsafe fn CUspShapingClient_vslot_0_AllocMem(this: *mut c_void, p0: i32) -> *mut ::core::ffi::c_void {
    let target = unsafe { raw_object_slot(this.cast(), 0) }.expect("null object or vftable slot");
    let function: unsafe extern "C" fn(*mut c_void, i32) -> *mut ::core::ffi::c_void = unsafe { core::mem::transmute(target) };
    unsafe { function(this, p0) }
}

/// Slot 1: public: virtual void __cdecl CUspShapingClient::FreeMem(void *)
/// Identity ambiguity: false; ABI-equivalent candidates: true.
///
/// # Safety
/// `this` must be a live instance using the expected vftable and all arguments must satisfy the private ABI.
#[inline]
pub unsafe fn CUspShapingClient_vslot_1_FreeMem(this: *mut c_void, p0: *mut ::core::ffi::c_void) -> () {
    let target = unsafe { raw_object_slot(this.cast(), 1) }.expect("null object or vftable slot");
    let function: unsafe extern "C" fn(*mut c_void, *mut ::core::ffi::c_void) -> () = unsafe { core::mem::transmute(target) };
    unsafe { function(this, p0) }
}

/// Slot 2: public: virtual void * __cdecl CUspShapingClient::ReallocMem(void *, long)
/// Identity ambiguity: false; ABI-equivalent candidates: true.
///
/// # Safety
/// `this` must be a live instance using the expected vftable and all arguments must satisfy the private ABI.
#[inline]
pub unsafe fn CUspShapingClient_vslot_2_ReallocMem(this: *mut c_void, p0: *mut ::core::ffi::c_void, p1: i32) -> *mut ::core::ffi::c_void {
    let target = unsafe { raw_object_slot(this.cast(), 2) }.expect("null object or vftable slot");
    let function: unsafe extern "C" fn(*mut c_void, *mut ::core::ffi::c_void, i32) -> *mut ::core::ffi::c_void = unsafe { core::mem::transmute(target) };
    unsafe { function(this, p0, p1) }
}

/// Slot 3: public: virtual long __cdecl CUspShapingClient::GetCharClassification(wchar_t const *, long, struct SHAPING_CHAR_FLAGS *)
/// Identity ambiguity: false; ABI-equivalent candidates: true.
///
/// # Safety
/// `this` must be a live instance using the expected vftable and all arguments must satisfy the private ABI.
#[inline]
pub unsafe fn CUspShapingClient_vslot_3_GetCharClassification(this: *mut c_void, p0: *mut ::core::ffi::c_void, p1: i32, p2: *mut ::core::ffi::c_void) -> i32 {
    let target = unsafe { raw_object_slot(this.cast(), 3) }.expect("null object or vftable slot");
    let function: unsafe extern "C" fn(*mut c_void, *mut ::core::ffi::c_void, i32, *mut ::core::ffi::c_void) -> i32 = unsafe { core::mem::transmute(target) };
    unsafe { function(this, p0, p1, p2) }
}

/// Slot 4: public: virtual long __cdecl CUspShapingClient::GetCharClassification(unsigned long const *, long, struct SHAPING_CHAR_FLAGS *)
/// Identity ambiguity: false; ABI-equivalent candidates: true.
///
/// # Safety
/// `this` must be a live instance using the expected vftable and all arguments must satisfy the private ABI.
#[inline]
pub unsafe fn CUspShapingClient_vslot_4_GetCharClassification(this: *mut c_void, p0: *mut ::core::ffi::c_void, p1: i32, p2: *mut ::core::ffi::c_void) -> i32 {
    let target = unsafe { raw_object_slot(this.cast(), 4) }.expect("null object or vftable slot");
    let function: unsafe extern "C" fn(*mut c_void, *mut ::core::ffi::c_void, i32, *mut ::core::ffi::c_void) -> i32 = unsafe { core::mem::transmute(target) };
    unsafe { function(this, p0, p1, p2) }
}

/// Slot 0: multiple names share this proven ABI signature
/// Identity ambiguity: true; ABI-equivalent candidates: true.
///
/// # Safety
/// `this` must be a live instance using the expected vftable and all arguments must satisfy the private ABI.
#[inline]
pub unsafe fn CUspShapingCacheWriterBuffer_vslot_0_abi_equivalent(this: *mut c_void, p0: u32) -> *mut ::core::ffi::c_void {
    let target = unsafe { raw_object_slot(this.cast(), 0) }.expect("null object or vftable slot");
    let function: unsafe extern "C" fn(*mut c_void, u32) -> *mut ::core::ffi::c_void = unsafe { core::mem::transmute(target) };
    unsafe { function(this, p0) }
}

/// Slot 1: public: virtual long __cdecl CUspShapingCacheWriterBuffer::Write(void *, long, long)
/// Identity ambiguity: false; ABI-equivalent candidates: true.
///
/// # Safety
/// `this` must be a live instance using the expected vftable and all arguments must satisfy the private ABI.
#[inline]
pub unsafe fn CUspShapingCacheWriterBuffer_vslot_1_Write(this: *mut c_void, p0: *mut ::core::ffi::c_void, p1: i32, p2: i32) -> i32 {
    let target = unsafe { raw_object_slot(this.cast(), 1) }.expect("null object or vftable slot");
    let function: unsafe extern "C" fn(*mut c_void, *mut ::core::ffi::c_void, i32, i32) -> i32 = unsafe { core::mem::transmute(target) };
    unsafe { function(this, p0, p1, p2) }
}

/// Slot 2: public: virtual long __cdecl CUspShapingCacheWriterBuffer::Length(void)
/// Identity ambiguity: false; ABI-equivalent candidates: true.
///
/// # Safety
/// `this` must be a live instance using the expected vftable and all arguments must satisfy the private ABI.
#[inline]
pub unsafe fn CUspShapingCacheWriterBuffer_vslot_2_Length(this: *mut c_void) -> i32 {
    let target = unsafe { raw_object_slot(this.cast(), 2) }.expect("null object or vftable slot");
    let function: unsafe extern "C" fn(*mut c_void) -> i32 = unsafe { core::mem::transmute(target) };
    unsafe { function(this) }
}

/// Slot 0: multiple names share this proven ABI signature
/// Identity ambiguity: true; ABI-equivalent candidates: true.
///
/// # Safety
/// `this` must be a live instance using the expected vftable and all arguments must satisfy the private ABI.
#[inline]
pub unsafe fn IShapingCacheWriterBuffer_vslot_0_abi_equivalent(this: *mut c_void, p0: u32) -> *mut ::core::ffi::c_void {
    let target = unsafe { raw_object_slot(this.cast(), 0) }.expect("null object or vftable slot");
    let function: unsafe extern "C" fn(*mut c_void, u32) -> *mut ::core::ffi::c_void = unsafe { core::mem::transmute(target) };
    unsafe { function(this, p0) }
}

/// Slot 0: public: virtual int __cdecl ClientData::GetOtlTable(int, void const * *, long *)
/// Identity ambiguity: false; ABI-equivalent candidates: true.
///
/// # Safety
/// `this` must be a live instance using the expected vftable and all arguments must satisfy the private ABI.
#[inline]
pub unsafe fn ClientData_vslot_0_GetOtlTable(this: *mut c_void, p0: i32, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void) -> i32 {
    let target = unsafe { raw_object_slot(this.cast(), 0) }.expect("null object or vftable slot");
    let function: unsafe extern "C" fn(*mut c_void, i32, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = unsafe { core::mem::transmute(target) };
    unsafe { function(this, p0, p1, p2) }
}

/// Slot 1: public: virtual void __cdecl ClientData::ReleaseOtlTable(int, void const *, long)
/// Identity ambiguity: false; ABI-equivalent candidates: true.
///
/// # Safety
/// `this` must be a live instance using the expected vftable and all arguments must satisfy the private ABI.
#[inline]
pub unsafe fn ClientData_vslot_1_ReleaseOtlTable(this: *mut c_void, p0: i32, p1: *mut ::core::ffi::c_void, p2: i32) -> () {
    let target = unsafe { raw_object_slot(this.cast(), 1) }.expect("null object or vftable slot");
    let function: unsafe extern "C" fn(*mut c_void, i32, *mut ::core::ffi::c_void, i32) -> () = unsafe { core::mem::transmute(target) };
    unsafe { function(this, p0, p1, p2) }
}

/// Slot 3: public: virtual int __cdecl ClientData::GetDefaultGlyphs(class otlList const *, class otlList const *, class otlList *)
/// Identity ambiguity: false; ABI-equivalent candidates: true.
///
/// # Safety
/// `this` must be a live instance using the expected vftable and all arguments must satisfy the private ABI.
#[inline]
pub unsafe fn ClientData_vslot_3_GetDefaultGlyphs(this: *mut c_void, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void) -> i32 {
    let target = unsafe { raw_object_slot(this.cast(), 3) }.expect("null object or vftable slot");
    let function: unsafe extern "C" fn(*mut c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = unsafe { core::mem::transmute(target) };
    unsafe { function(this, p0, p1, p2) }
}

/// Slot 4: public: virtual int __cdecl ClientData::GetDefaultAdv(class otlList const *, class otlList *)
/// Identity ambiguity: false; ABI-equivalent candidates: true.
///
/// # Safety
/// `this` must be a live instance using the expected vftable and all arguments must satisfy the private ABI.
#[inline]
pub unsafe fn ClientData_vslot_4_GetDefaultAdv(this: *mut c_void, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let target = unsafe { raw_object_slot(this.cast(), 4) }.expect("null object or vftable slot");
    let function: unsafe extern "C" fn(*mut c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = unsafe { core::mem::transmute(target) };
    unsafe { function(this, p0, p1) }
}

/// Slot 5: public: virtual int __cdecl ClientData::GetGlyphPointCoords(unsigned short, struct otlPlacement * *)
/// Identity ambiguity: false; ABI-equivalent candidates: true.
///
/// # Safety
/// `this` must be a live instance using the expected vftable and all arguments must satisfy the private ABI.
#[inline]
pub unsafe fn ClientData_vslot_5_GetGlyphPointCoords(this: *mut c_void, p0: u16, p1: *mut ::core::ffi::c_void) -> i32 {
    let target = unsafe { raw_object_slot(this.cast(), 5) }.expect("null object or vftable slot");
    let function: unsafe extern "C" fn(*mut c_void, u16, *mut ::core::ffi::c_void) -> i32 = unsafe { core::mem::transmute(target) };
    unsafe { function(this, p0, p1) }
}

/// Slot 7: public: virtual int __cdecl ClientData::AllocMem(int, void * *)
/// Identity ambiguity: false; ABI-equivalent candidates: true.
///
/// # Safety
/// `this` must be a live instance using the expected vftable and all arguments must satisfy the private ABI.
#[inline]
pub unsafe fn ClientData_vslot_7_AllocMem(this: *mut c_void, p0: i32, p1: *mut ::core::ffi::c_void) -> i32 {
    let target = unsafe { raw_object_slot(this.cast(), 7) }.expect("null object or vftable slot");
    let function: unsafe extern "C" fn(*mut c_void, i32, *mut ::core::ffi::c_void) -> i32 = unsafe { core::mem::transmute(target) };
    unsafe { function(this, p0, p1) }
}

/// Slot 8: public: virtual int __cdecl ClientData::FreeMem(void *)
/// Identity ambiguity: false; ABI-equivalent candidates: true.
///
/// # Safety
/// `this` must be a live instance using the expected vftable and all arguments must satisfy the private ABI.
#[inline]
pub unsafe fn ClientData_vslot_8_FreeMem(this: *mut c_void, p0: *mut ::core::ffi::c_void) -> i32 {
    let target = unsafe { raw_object_slot(this.cast(), 8) }.expect("null object or vftable slot");
    let function: unsafe extern "C" fn(*mut c_void, *mut ::core::ffi::c_void) -> i32 = unsafe { core::mem::transmute(target) };
    unsafe { function(this, p0) }
}

/// Slot 9: public: virtual int __cdecl ClientData::GetCache(unsigned long, void const * *, long *, unsigned long *)
/// Identity ambiguity: false; ABI-equivalent candidates: true.
///
/// # Safety
/// `this` must be a live instance using the expected vftable and all arguments must satisfy the private ABI.
#[inline]
pub unsafe fn ClientData_vslot_9_GetCache(this: *mut c_void, p0: u32, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void, p3: *mut ::core::ffi::c_void) -> i32 {
    let target = unsafe { raw_object_slot(this.cast(), 9) }.expect("null object or vftable slot");
    let function: unsafe extern "C" fn(*mut c_void, u32, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = unsafe { core::mem::transmute(target) };
    unsafe { function(this, p0, p1, p2, p3) }
}

/// Slot 11: public: virtual int __cdecl IOTLClient::GetVariationAxisValues(short const * *, unsigned short &)
/// Identity ambiguity: false; ABI-equivalent candidates: true.
///
/// # Safety
/// `this` must be a live instance using the expected vftable and all arguments must satisfy the private ABI.
#[inline]
pub unsafe fn ClientData_vslot_11_GetVariationAxisValues(this: *mut c_void, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void) -> i32 {
    let target = unsafe { raw_object_slot(this.cast(), 11) }.expect("null object or vftable slot");
    let function: unsafe extern "C" fn(*mut c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> i32 = unsafe { core::mem::transmute(target) };
    unsafe { function(this, p0, p1) }
}

/// Slot 13: public: virtual int __cdecl IOTLClient::GetVariationStoreValue(void const *, unsigned long, unsigned long, unsigned long, long &)
/// Identity ambiguity: false; ABI-equivalent candidates: true.
///
/// # Safety
/// `this` must be a live instance using the expected vftable and all arguments must satisfy the private ABI.
#[inline]
pub unsafe fn ClientData_vslot_13_GetVariationStoreValue(this: *mut c_void, p0: *mut ::core::ffi::c_void, p1: u32, p2: u32, p3: u32, p4: *mut ::core::ffi::c_void) -> i32 {
    let target = unsafe { raw_object_slot(this.cast(), 13) }.expect("null object or vftable slot");
    let function: unsafe extern "C" fn(*mut c_void, *mut ::core::ffi::c_void, u32, u32, u32, *mut ::core::ffi::c_void) -> i32 = unsafe { core::mem::transmute(target) };
    unsafe { function(this, p0, p1, p2, p3, p4) }
}

/// Slot 0: multiple names share this proven ABI signature
/// Identity ambiguity: true; ABI-equivalent candidates: true.
///
/// # Safety
/// `this` must be a live instance using the expected vftable and all arguments must satisfy the private ABI.
#[inline]
pub unsafe fn std__bad_alloc_vslot_0_abi_equivalent(this: *mut c_void, p0: u32) -> *mut ::core::ffi::c_void {
    let target = unsafe { raw_object_slot(this.cast(), 0) }.expect("null object or vftable slot");
    let function: unsafe extern "C" fn(*mut c_void, u32) -> *mut ::core::ffi::c_void = unsafe { core::mem::transmute(target) };
    unsafe { function(this, p0) }
}

/// Slot 1: public: virtual char const * __cdecl std::exception::what(void) const
/// Identity ambiguity: false; ABI-equivalent candidates: true.
///
/// # Safety
/// `this` must be a live instance using the expected vftable and all arguments must satisfy the private ABI.
#[inline]
pub unsafe fn std__bad_alloc_vslot_1_what(this: *const c_void) -> *mut ::core::ffi::c_void {
    let target = unsafe { raw_object_slot(this.cast(), 1) }.expect("null object or vftable slot");
    let function: unsafe extern "C" fn(*const c_void) -> *mut ::core::ffi::c_void = unsafe { core::mem::transmute(target) };
    unsafe { function(this) }
}

/// Slot 0: multiple names share this proven ABI signature
/// Identity ambiguity: true; ABI-equivalent candidates: true.
///
/// # Safety
/// `this` must be a live instance using the expected vftable and all arguments must satisfy the private ABI.
#[inline]
pub unsafe fn type_info_vslot_0_abi_equivalent(this: *mut c_void, p0: u32) -> *mut ::core::ffi::c_void {
    let target = unsafe { raw_object_slot(this.cast(), 0) }.expect("null object or vftable slot");
    let function: unsafe extern "C" fn(*mut c_void, u32) -> *mut ::core::ffi::c_void = unsafe { core::mem::transmute(target) };
    unsafe { function(this, p0) }
}

/// Slot 0: multiple names share this proven ABI signature
/// Identity ambiguity: true; ABI-equivalent candidates: true.
///
/// # Safety
/// `this` must be a live instance using the expected vftable and all arguments must satisfy the private ABI.
#[inline]
pub unsafe fn wistd____function____func_class__lambda_8db0ce862824541f40dfb767113f1e28___bool___cdecl__void____uint64_t__class__lambda_8db0ce862824541f40dfb767113f1e28___void____unsigned_int_vslot_0_abi_equivalent(this: *mut c_void, p0: u32) -> *mut ::core::ffi::c_void {
    let target = unsafe { raw_object_slot(this.cast(), 0) }.expect("null object or vftable slot");
    let function: unsafe extern "C" fn(*mut c_void, u32) -> *mut ::core::ffi::c_void = unsafe { core::mem::transmute(target) };
    unsafe { function(this, p0) }
}

/// Slot 3: public: virtual void __cdecl wistd::__function::__func<class <lambda_8db0ce862824541f40dfb767113f1e28>, bool __cdecl (void *, uint64_t, class <lambda_8db0ce862824541f40dfb767113f1e28>, void *, unsigned int)>::destroy(void)
/// Identity ambiguity: false; ABI-equivalent candidates: true.
///
/// # Safety
/// `this` must be a live instance using the expected vftable and all arguments must satisfy the private ABI.
#[inline]
pub unsafe fn wistd____function____func_class__lambda_8db0ce862824541f40dfb767113f1e28___bool___cdecl__void____uint64_t__class__lambda_8db0ce862824541f40dfb767113f1e28___void____unsigned_int_vslot_3_destroy(this: *mut c_void) -> () {
    let target = unsafe { raw_object_slot(this.cast(), 3) }.expect("null object or vftable slot");
    let function: unsafe extern "C" fn(*mut c_void) -> () = unsafe { core::mem::transmute(target) };
    unsafe { function(this) }
}

/// Slot 4: public: virtual bool __cdecl wistd::__function::__func<class <lambda_8db0ce862824541f40dfb767113f1e28>, bool __cdecl (void *, uint64_t, class <lambda_8db0ce862824541f40dfb767113f1e28>, void *, unsigned int)>::operator()(void * &&, uint64_t &&, void * &&, uint64_t &&, unsigned int &&)
/// Identity ambiguity: false; ABI-equivalent candidates: true.
///
/// # Safety
/// `this` must be a live instance using the expected vftable and all arguments must satisfy the private ABI.
#[inline]
pub unsafe fn wistd____function____func_class__lambda_8db0ce862824541f40dfb767113f1e28___bool___cdecl__void____uint64_t__class__lambda_8db0ce862824541f40dfb767113f1e28___void____unsigned_int_vslot_4_operator(this: *mut c_void, p0: *mut ::core::ffi::c_void, p1: *mut ::core::ffi::c_void, p2: *mut ::core::ffi::c_void, p3: *mut ::core::ffi::c_void, p4: *mut ::core::ffi::c_void) -> bool {
    let target = unsafe { raw_object_slot(this.cast(), 4) }.expect("null object or vftable slot");
    let function: unsafe extern "C" fn(*mut c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void, *mut ::core::ffi::c_void) -> bool = unsafe { core::mem::transmute(target) };
    unsafe { function(this, p0, p1, p2, p3, p4) }
}

/// Slot 0: multiple names share this proven ABI signature
/// Identity ambiguity: true; ABI-equivalent candidates: true.
///
/// # Safety
/// `this` must be a live instance using the expected vftable and all arguments must satisfy the private ABI.
#[inline]
pub unsafe fn wistd____function____base_bool___cdecl__void____uint64_t__void____uint64_t__unsigned_int_vslot_0_abi_equivalent(this: *mut c_void, p0: u32) -> *mut ::core::ffi::c_void {
    let target = unsafe { raw_object_slot(this.cast(), 0) }.expect("null object or vftable slot");
    let function: unsafe extern "C" fn(*mut c_void, u32) -> *mut ::core::ffi::c_void = unsafe { core::mem::transmute(target) };
    unsafe { function(this, p0) }
}

/// Slot 0: multiple names share this proven ABI signature
/// Identity ambiguity: true; ABI-equivalent candidates: true.
///
/// # Safety
/// `this` must be a live instance using the expected vftable and all arguments must satisfy the private ABI.
#[inline]
pub unsafe fn wil__ResultException_vslot_0_abi_equivalent(this: *mut c_void, p0: u32) -> *mut ::core::ffi::c_void {
    let target = unsafe { raw_object_slot(this.cast(), 0) }.expect("null object or vftable slot");
    let function: unsafe extern "C" fn(*mut c_void, u32) -> *mut ::core::ffi::c_void = unsafe { core::mem::transmute(target) };
    unsafe { function(this, p0) }
}

/// Slot 1: public: virtual char const * __cdecl wil::ResultException::what(void) const
/// Identity ambiguity: false; ABI-equivalent candidates: true.
///
/// # Safety
/// `this` must be a live instance using the expected vftable and all arguments must satisfy the private ABI.
#[inline]
pub unsafe fn wil__ResultException_vslot_1_what(this: *const c_void) -> *mut ::core::ffi::c_void {
    let target = unsafe { raw_object_slot(this.cast(), 1) }.expect("null object or vftable slot");
    let function: unsafe extern "C" fn(*const c_void) -> *mut ::core::ffi::c_void = unsafe { core::mem::transmute(target) };
    unsafe { function(this) }
}

/// Slot 0: private: virtual bool __cdecl wil::TraceLoggingProvider::NotifyFailure(struct wil::FailureInfo const &)
/// Identity ambiguity: false; ABI-equivalent candidates: true.
///
/// # Safety
/// `this` must be a live instance using the expected vftable and all arguments must satisfy the private ABI.
#[inline]
pub unsafe fn wil__details__FeatureLogging_vslot_0_NotifyFailure(this: *mut c_void, p0: *mut ::core::ffi::c_void) -> bool {
    let target = unsafe { raw_object_slot(this.cast(), 0) }.expect("null object or vftable slot");
    let function: unsafe extern "C" fn(*mut c_void, *mut ::core::ffi::c_void) -> bool = unsafe { core::mem::transmute(target) };
    unsafe { function(this, p0) }
}

/// Slot 1: protected: virtual void __cdecl wil::TraceLoggingProvider::Initialize(void)
/// Identity ambiguity: false; ABI-equivalent candidates: true.
///
/// # Safety
/// `this` must be a live instance using the expected vftable and all arguments must satisfy the private ABI.
#[inline]
pub unsafe fn wil__details__FeatureLogging_vslot_1_Initialize(this: *mut c_void) -> () {
    let target = unsafe { raw_object_slot(this.cast(), 1) }.expect("null object or vftable slot");
    let function: unsafe extern "C" fn(*mut c_void) -> () = unsafe { core::mem::transmute(target) };
    unsafe { function(this) }
}

/// Slot 2: protected: virtual void __cdecl wil::TraceLoggingProvider::OnErrorReported(bool, struct wil::FailureInfo const &)
/// Identity ambiguity: false; ABI-equivalent candidates: true.
///
/// # Safety
/// `this` must be a live instance using the expected vftable and all arguments must satisfy the private ABI.
#[inline]
pub unsafe fn wil__details__FeatureLogging_vslot_2_OnErrorReported(this: *mut c_void, p0: bool, p1: *mut ::core::ffi::c_void) -> () {
    let target = unsafe { raw_object_slot(this.cast(), 2) }.expect("null object or vftable slot");
    let function: unsafe extern "C" fn(*mut c_void, bool, *mut ::core::ffi::c_void) -> () = unsafe { core::mem::transmute(target) };
    unsafe { function(this, p0, p1) }
}

/// Slot 3: multiple names share this proven ABI signature
/// Identity ambiguity: true; ABI-equivalent candidates: true.
///
/// # Safety
/// `this` must be a live instance using the expected vftable and all arguments must satisfy the private ABI.
#[inline]
pub unsafe fn wil__details__FeatureLogging_vslot_3_abi_equivalent(this: *mut c_void, p0: u32) -> *mut ::core::ffi::c_void {
    let target = unsafe { raw_object_slot(this.cast(), 3) }.expect("null object or vftable slot");
    let function: unsafe extern "C" fn(*mut c_void, u32) -> *mut ::core::ffi::c_void = unsafe { core::mem::transmute(target) };
    unsafe { function(this, p0) }
}
