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
    {".?AVbad_alloc@std@@", 0ULL, "class"},
    {".?AVbad_array_new_length@std@@", 0ULL, "class"},
    {".?AVexception@std@@", 0ULL, "class"},
    {".?AVtype_info@@", 0ULL, "class"},
    {"CCallerAddressStorage", 104ULL, "allocation-size-evidence"},
    {"CSharedCallerInfo", 8ULL, "allocation-size-evidence"},
    {"ExceptionInformationWrapper", 376ULL, "allocation-size-evidence"},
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
    {".?AVbad_alloc@std@@", ".?AVbad_alloc@std@@", -1LL, false, "msvc-rtti-base-class-descriptor", "certain"},
    {".?AVbad_alloc@std@@", ".?AVexception@std@@", -1LL, false, "msvc-rtti-base-class-descriptor", "certain"},
    {".?AVbad_array_new_length@std@@", ".?AVbad_array_new_length@std@@", -1LL, false, "msvc-rtti-base-class-descriptor", "certain"},
    {".?AVbad_array_new_length@std@@", ".?AVbad_alloc@std@@", -1LL, false, "msvc-rtti-base-class-descriptor", "certain"},
    {".?AVbad_array_new_length@std@@", ".?AVexception@std@@", -1LL, false, "msvc-rtti-base-class-descriptor", "certain"},
    {".?AVexception@std@@", ".?AVexception@std@@", -1LL, false, "msvc-rtti-base-class-descriptor", "certain"},
    {".?AVtype_info@@", ".?AVtype_info@@", -1LL, false, "msvc-rtti-base-class-descriptor", "certain"},
    {nullptr, nullptr, -1, false, nullptr, nullptr},
};
inline constexpr std::size_t base_count = (sizeof(bases) / sizeof(bases[0])) - 1;
inline constexpr VTableLayout vtables[] = {
    {"const CUspShapingDrawingSurface::`vftable'", 0xA6000U, 1U, "msvc-??_7-plus-pe-rdata", "likely"},
    {"const IShapingCacheWriterBuffer::`vftable'", 0xA6008U, 3U, "msvc-??_7-plus-pe-rdata", "likely"},
    {"const CUspShapingCacheWriterBuffer::`vftable'", 0xA6020U, 3U, "msvc-??_7-plus-pe-rdata", "likely"},
    {"const type_info::`vftable'", 0xA6728U, 1U, "msvc-??_7-plus-pe-rdata", "likely"},
    {"const std::exception::`vftable'", 0xA6738U, 2U, "msvc-??_7-plus-pe-rdata", "likely"},
    {"const std::bad_alloc::`vftable'", 0xA6750U, 2U, "msvc-??_7-plus-pe-rdata", "likely"},
    {"const std::bad_array_new_length::`vftable'", 0xA6768U, 2U, "msvc-??_7-plus-pe-rdata", "likely"},
    {"const wistd::__function::__func<class <lambda_8db0ce862824541f40dfb767113f1e28>, bool __cdecl (void *, uint64_t, class <lambda_8db0ce862824541f40dfb767113f1e28>, void *, unsigned int)>::`vftable'", 0xA6778U, 5U, "msvc-??_7-plus-pe-rdata", "likely"},
    {"const wistd::__function::__base<bool __cdecl (void *, uint64_t, void *, uint64_t, unsigned int)>::`vftable'", 0xA67A0U, 5U, "msvc-??_7-plus-pe-rdata", "likely"},
    {"const std::bad_exception::`vftable'", 0xA67C8U, 2U, "msvc-??_7-plus-pe-rdata", "likely"},
    {"const CUspShapingCacheWriter::`vftable'", 0xAF410U, 3U, "msvc-??_7-plus-pe-rdata", "likely"},
    {"const CUspShapingFont::`vftable'", 0xAF428U, 11U, "msvc-??_7-plus-pe-rdata", "likely"},
    {"const CUspShapingClient::`vftable'", 0xAF480U, 5U, "msvc-??_7-plus-pe-rdata", "likely"},
    {"const wil::ResultException::`vftable'", 0xAF4A8U, 2U, "msvc-??_7-plus-pe-rdata", "likely"},
    {"const ClientData::`vftable'", 0xB1AA0U, 34U, "msvc-??_7-plus-pe-rdata", "likely"},
    {nullptr, 0, 0, nullptr, nullptr},
};
inline constexpr std::size_t vtable_count = (sizeof(vtables) / sizeof(vtables[0])) - 1;
inline constexpr VTableSlotLayout vtable_slots[] = {
    {0xA6000U, 0U, 0x16440U, "?DrawGlyphs@CUspShapingDrawingSurface@@UEAAJPEAVIShapingClient@@PEAVIShapingFont@@HHPEBGPEBJ3PEBUSHAPING_GLYPHOFFSET@@PEBHJPEAXJJ@Z", "public: virtual long __cdecl CUspShapingDrawingSurface::DrawGlyphs(class IShapingClient *, class IShapingFont *, int, int, unsigned short const *, long const *, long const *, struct SHAPING_GLYPHOFFSET const *, int const *, long, void *, long, long)", false, 0},
    {0xA6008U, 0U, 0x92750U, nullptr, nullptr, true, 0},
    {0xA6008U, 1U, 0x325E0U, nullptr, nullptr, true, 0},
    {0xA6008U, 2U, 0x325E0U, nullptr, nullptr, true, 0},
    {0xA6020U, 0U, 0x21500U, nullptr, nullptr, true, 0},
    {0xA6020U, 1U, 0x22290U, "?Write@CUspShapingCacheWriterBuffer@@UEAAJPEAXJJ@Z", "public: virtual long __cdecl CUspShapingCacheWriterBuffer::Write(void *, long, long)", false, 0},
    {0xA6020U, 2U, 0x24890U, "?Length@CUspShapingCacheWriterBuffer@@UEAAJXZ", "public: virtual long __cdecl CUspShapingCacheWriterBuffer::Length(void)", false, 0},
    {0xA6728U, 0U, 0x31E30U, nullptr, nullptr, true, 0},
    {0xA6738U, 0U, 0x3AE50U, nullptr, nullptr, true, 0},
    {0xA6738U, 1U, 0x75AC0U, "?what@exception@std@@UEBAPEBDXZ", "public: virtual char const * __cdecl std::exception::what(void) const", false, 0},
    {0xA6750U, 0U, 0x32440U, nullptr, nullptr, true, 0},
    {0xA6750U, 1U, 0x75AC0U, "?what@exception@std@@UEBAPEBDXZ", "public: virtual char const * __cdecl std::exception::what(void) const", false, 0},
    {0xA6768U, 0U, 0x32440U, nullptr, nullptr, true, 0},
    {0xA6768U, 1U, 0x75AC0U, "?what@exception@std@@UEBAPEBDXZ", "public: virtual char const * __cdecl std::exception::what(void) const", false, 0},
    {0xA6778U, 0U, 0x707A0U, nullptr, nullptr, true, 0},
    {0xA6778U, 1U, 0x755A0U, nullptr, nullptr, true, 0},
    {0xA6778U, 2U, 0x755A0U, nullptr, nullptr, true, 0},
    {0xA6778U, 3U, 0x24710U, "?destroy@?$__func@V<lambda_8db0ce862824541f40dfb767113f1e28>@@$$A6A_NPEAX_K01I@Z@__function@wistd@@UEAAXXZ", "public: virtual void __cdecl wistd::__function::__func<class <lambda_8db0ce862824541f40dfb767113f1e28>, bool __cdecl (void *, uint64_t, class <lambda_8db0ce862824541f40dfb767113f1e28>, void *, unsigned int)>::destroy(void)", false, 0},
    {0xA6778U, 4U, 0x706F0U, "??R?$__func@V<lambda_8db0ce862824541f40dfb767113f1e28>@@$$A6A_NPEAX_K01I@Z@__function@wistd@@UEAA_N$$QEAPEAX$$QEA_K01$$QEAI@Z", "public: virtual bool __cdecl wistd::__function::__func<class <lambda_8db0ce862824541f40dfb767113f1e28>, bool __cdecl (void *, uint64_t, class <lambda_8db0ce862824541f40dfb767113f1e28>, void *, unsigned int)>::operator()(void * &&, uint64_t &&, void * &&, uint64_t &&, unsigned int &&)", false, 0},
    {0xA67A0U, 0U, 0x70760U, nullptr, nullptr, true, 0},
    {0xA67A0U, 1U, 0x325E0U, nullptr, nullptr, true, 0},
    {0xA67A0U, 2U, 0x325E0U, nullptr, nullptr, true, 0},
    {0xA67A0U, 3U, 0x325E0U, nullptr, nullptr, true, 0},
    {0xA67A0U, 4U, 0x325E0U, nullptr, nullptr, true, 0},
    {0xA67C8U, 0U, 0x3AE50U, nullptr, nullptr, true, 0},
    {0xA67C8U, 1U, 0x75AC0U, "?what@exception@std@@UEBAPEBDXZ", "public: virtual char const * __cdecl std::exception::what(void) const", false, 0},
    {0xAF410U, 0U, 0x21550U, "?AllocateCacheSlot@CUspShapingCacheWriter@@UEAAJKKJPEAPEAVIShapingCacheWriterBuffer@@@Z", "public: virtual long __cdecl CUspShapingCacheWriter::AllocateCacheSlot(unsigned long, unsigned long, long, class IShapingCacheWriterBuffer * *)", false, 0},
    {0xAF410U, 1U, 0x21AC0U, "?SubmitCacheSlot@CUspShapingCacheWriter@@UEAAJKKPEAVIShapingCacheWriterBuffer@@@Z", "public: virtual long __cdecl CUspShapingCacheWriter::SubmitCacheSlot(unsigned long, unsigned long, class IShapingCacheWriterBuffer *)", false, 0},
    {0xAF410U, 2U, 0x8E660U, "?DeallocateCacheSlot@CUspShapingCacheWriter@@UEAAJKKPEAVIShapingCacheWriterBuffer@@@Z", "public: virtual long __cdecl CUspShapingCacheWriter::DeallocateCacheSlot(unsigned long, unsigned long, class IShapingCacheWriterBuffer *)", false, 0},
    {0xAF428U, 0U, 0x24810U, "?GetTextMetricsW@CUspShapingFont@@UEAAJPEAVIShapingClient@@PEAUSHAPING_TEXTMETRICS@@@Z", "public: virtual long __cdecl CUspShapingFont::GetTextMetricsW(class IShapingClient *, struct SHAPING_TEXTMETRICS *)", false, 0},
    {0xAF428U, 1U, 0x207B0U, "?GetDefaultGlyphs@CUspShapingFont@@UEAAJPEAVIShapingClient@@HHPEBK1JPEAG@Z", "public: virtual long __cdecl CUspShapingFont::GetDefaultGlyphs(class IShapingClient *, int, int, unsigned long const *, unsigned long const *, long, unsigned short *)", false, 0},
    {0xAF428U, 2U, 0x1C920U, "?GetDefaultGlyphs@CUspShapingFont@@UEAAJPEAVIShapingClient@@HHPEB_WPEBKJPEAG@Z", "public: virtual long __cdecl CUspShapingFont::GetDefaultGlyphs(class IShapingClient *, int, int, wchar_t const *, unsigned long const *, long, unsigned short *)", false, 0},
    {0xAF428U, 3U, 0x247F0U, "?GetDefaultGlyphId@CUspShapingFont@@UEAAJPEAVIShapingClient@@PEAG@Z", "public: virtual long __cdecl CUspShapingFont::GetDefaultGlyphId(class IShapingClient *, unsigned short *)", false, 0},
    {0xAF428U, 4U, 0x9B60U, "?GetGlyphDefaultAdvanceWidths@CUspShapingFont@@UEAAJPEAVIShapingClient@@PEBGJPEAJ22@Z", "public: virtual long __cdecl CUspShapingFont::GetGlyphDefaultAdvanceWidths(class IShapingClient *, unsigned short const *, long, long *, long *, long *)", false, 0},
    {0xAF428U, 5U, 0x24860U, "?GetVariationAxisValues@CUspShapingFont@@UEAAJPEAPEBFAEAG@Z", "public: virtual long __cdecl CUspShapingFont::GetVariationAxisValues(short const * *, unsigned short &)", false, 0},
    {0xAF428U, 6U, 0x92800U, "?GetVariationStoreValue@CUspShapingFont@@UEAAJPEBXKKKAEAJ@Z", "public: virtual long __cdecl CUspShapingFont::GetVariationStoreValue(void const *, unsigned long, unsigned long, unsigned long, long &)", false, 0},
    {0xAF428U, 7U, 0x1CDB0U, "?GetFontTable@CUspShapingFont@@UEAAJPEAVIShapingClient@@KPEAPEBXPEAJPEAPEAX@Z", "public: virtual long __cdecl CUspShapingFont::GetFontTable(class IShapingClient *, unsigned long, void const * *, long *, void * *)", false, 0},
    {0xAF428U, 8U, 0x1FA90U, "?ReleaseFontTable@CUspShapingFont@@UEAAJPEAVIShapingClient@@KPEBXJPEAX@Z", "public: virtual long __cdecl CUspShapingFont::ReleaseFontTable(class IShapingClient *, unsigned long, void const *, long, void *)", false, 0},
    {0xAF428U, 9U, 0x1CA20U, "?GetCacheSlot@CUspShapingFont@@UEAAJPEAVIShapingClient@@KKPEAPEBXPEAJPEAKPEAPEAX@Z", "public: virtual long __cdecl CUspShapingFont::GetCacheSlot(class IShapingClient *, unsigned long, unsigned long, void const * *, long *, unsigned long *, void * *)", false, 0},
    {0xAF428U, 10U, 0x24740U, "?ReleaseCacheSlot@CUspShapingFont@@UEAAJPEAVIShapingClient@@KKPEBXJPEAX@Z", "public: virtual long __cdecl CUspShapingFont::ReleaseCacheSlot(class IShapingClient *, unsigned long, unsigned long, void const *, long, void *)", false, 0},
    {0xAF480U, 0U, 0x1BBB0U, "?AllocMem@CUspShapingClient@@UEAAPEAXJ@Z", "public: virtual void * __cdecl CUspShapingClient::AllocMem(long)", false, 0},
    {0xAF480U, 1U, 0x121F0U, "?FreeMem@CUspShapingClient@@UEAAXPEAX@Z", "public: virtual void __cdecl CUspShapingClient::FreeMem(void *)", false, 0},
    {0xAF480U, 2U, 0x8E690U, "?ReallocMem@CUspShapingClient@@UEAAPEAXPEAXJ@Z", "public: virtual void * __cdecl CUspShapingClient::ReallocMem(void *, long)", false, 0},
    {0xAF480U, 3U, 0x1C290U, "?GetCharClassification@CUspShapingClient@@UEAAJPEB_WJPEAUSHAPING_CHAR_FLAGS@@@Z", "public: virtual long __cdecl CUspShapingClient::GetCharClassification(wchar_t const *, long, struct SHAPING_CHAR_FLAGS *)", false, 0},
    {0xAF480U, 4U, 0x3980U, "?GetCharClassification@CUspShapingClient@@UEAAJPEBKJPEAUSHAPING_CHAR_FLAGS@@@Z", "public: virtual long __cdecl CUspShapingClient::GetCharClassification(unsigned long const *, long, struct SHAPING_CHAR_FLAGS *)", false, 0},
    {0xAF4A8U, 0U, 0x707E0U, nullptr, nullptr, true, 0},
    {0xAF4A8U, 1U, 0x75A00U, "?what@ResultException@wil@@UEBAPEBDXZ", "public: virtual char const * __cdecl wil::ResultException::what(void) const", false, 0},
    {0xB1AA0U, 0U, 0x8F020U, "?GetOtlTable@ClientData@@UEAAHHPEAPEBXPEAJ@Z", "public: virtual int __cdecl ClientData::GetOtlTable(int, void const * *, long *)", false, 0},
    {0xB1AA0U, 1U, 0x24710U, "?ReleaseOtlTable@ClientData@@UEAAXHPEBXJ@Z", "public: virtual void __cdecl ClientData::ReleaseOtlTable(int, void const *, long)", false, 0},
    {0xB1AA0U, 2U, 0x247D0U, "?ReallocOtlList@ClientData@@UEAAHPEAVotlList@@GGW4otlReallocOptions@@@Z", "public: virtual int __cdecl ClientData::ReallocOtlList(class otlList *, unsigned short, unsigned short, enum otlReallocOptions)", false, 0},
    {0xB1AA0U, 3U, 0x8EF50U, "?GetDefaultGlyphs@ClientData@@UEAAHPEBVotlList@@0PEAV2@@Z", "public: virtual int __cdecl ClientData::GetDefaultGlyphs(class otlList const *, class otlList const *, class otlList *)", false, 0},
    {0xB1AA0U, 4U, 0x8EDB0U, "?GetDefaultAdv@ClientData@@UEAAHPEBVotlList@@PEAV2@@Z", "public: virtual int __cdecl ClientData::GetDefaultAdv(class otlList const *, class otlList *)", false, 0},
    {0xB1AA0U, 5U, 0x24770U, "?GetGlyphPointCoords@ClientData@@UEAAHGPEAPEAUotlPlacement@@@Z", "public: virtual int __cdecl ClientData::GetGlyphPointCoords(unsigned short, struct otlPlacement * *)", false, 0},
    {0xB1AA0U, 6U, 0x24740U, nullptr, nullptr, true, 0},
    {0xB1AA0U, 7U, 0x8EB80U, "?AllocMem@ClientData@@UEAAHHPEAPEAX@Z", "public: virtual int __cdecl ClientData::AllocMem(int, void * *)", false, 0},
    {0xB1AA0U, 8U, 0x8EBB0U, "?FreeMem@ClientData@@UEAAHPEAX@Z", "public: virtual int __cdecl ClientData::FreeMem(void *)", false, 0},
    {0xB1AA0U, 9U, 0x8EBD0U, "?GetCache@ClientData@@UEAAHKPEAPEBXPEAJPEAK@Z", "public: virtual int __cdecl ClientData::GetCache(unsigned long, void const * *, long *, unsigned long *)", false, 0},
    {0xB1AA0U, 10U, 0x24740U, nullptr, nullptr, true, 0},
    {0xB1AA0U, 11U, 0x24790U, "?GetVariationAxisValues@IOTLClient@@UEAAHPEAPEBFAEAG@Z", "public: virtual int __cdecl IOTLClient::GetVariationAxisValues(short const * *, unsigned short &)", false, 0},
    {0xB1AA0U, 12U, 0x24740U, nullptr, nullptr, true, 0},
    {0xB1AA0U, 13U, 0x247B0U, "?GetVariationStoreValue@IOTLClient@@UEAAHPEBXKKKAEAJ@Z", "public: virtual int __cdecl IOTLClient::GetVariationStoreValue(void const *, unsigned long, unsigned long, unsigned long, long &)", false, 0},
    {0xB1AA0U, 14U, 0x248A0U, nullptr, nullptr, true, 0},
    {0xB1AA0U, 15U, 0x9FDD0U, nullptr, nullptr, true, 0},
    {0xB1AA0U, 16U, 0x9FEA0U, nullptr, nullptr, true, 0},
    {0xB1AA0U, 17U, 0xA0140U, nullptr, nullptr, true, 0},
    {0xB1AA0U, 18U, 0x9FDA0U, nullptr, nullptr, true, 0},
    {0xB1AA0U, 19U, 0x9FE20U, nullptr, nullptr, true, 0},
    {0xB1AA0U, 20U, 0x9FFA0U, nullptr, nullptr, true, 0},
    {0xB1AA0U, 21U, 0xA0230U, nullptr, nullptr, true, 0},
    {0xB1AA0U, 22U, 0xA03A0U, nullptr, nullptr, true, 0},
    {0xB1AA0U, 23U, 0xA04E0U, nullptr, nullptr, true, 0},
    {0xB1AA0U, 24U, 0x248E0U, nullptr, nullptr, true, 0},
    {0xB1AA0U, 25U, 0xA0620U, nullptr, nullptr, true, 0},
    {0xB1AA0U, 26U, 0xA06B0U, nullptr, nullptr, true, 0},
    {0xB1AA0U, 27U, 0x9FC80U, nullptr, nullptr, true, 0},
    {0xB1AA0U, 28U, 0x9FCF0U, nullptr, nullptr, true, 0},
    {0xB1AA0U, 29U, 0xA0620U, nullptr, nullptr, true, 0},
    {0xB1AA0U, 30U, 0x248A0U, nullptr, nullptr, true, 0},
    {0xB1AA0U, 31U, 0x248C0U, nullptr, nullptr, true, 0},
    {0xB1AA0U, 32U, 0xA00D0U, nullptr, nullptr, true, 0},
    {0xB1AA0U, 33U, 0xA0350U, nullptr, nullptr, true, 0},
    {0, 0, 0, nullptr, nullptr, true, 0},
};
inline constexpr std::size_t vtable_slot_count = (sizeof(vtable_slots) / sizeof(vtable_slots[0])) - 1;
}
