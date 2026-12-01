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
    {"const COtlsClient::`vftable'", 0xD3000U, 14U, "msvc-??_7-plus-pe-rdata", "likely"},
    {"const CUspShapingDrawingSurface::`vftable'", 0xD62C0U, 1U, "msvc-??_7-plus-pe-rdata", "likely"},
    {"const CUspShapingCacheWriterBuffer::`vftable'", 0xD62C8U, 2U, "msvc-??_7-plus-pe-rdata", "likely"},
    {"const type_info::`vftable'", 0xD62F0U, 1U, "msvc-??_7-plus-pe-rdata", "likely"},
    {"const std::exception::`vftable'", 0xD6300U, 2U, "msvc-??_7-plus-pe-rdata", "likely"},
    {"const std::bad_alloc::`vftable'", 0xD6318U, 2U, "msvc-??_7-plus-pe-rdata", "likely"},
    {"const std::bad_array_new_length::`vftable'", 0xD6330U, 8U, "msvc-??_7-plus-pe-rdata", "likely"},
    {"const wistd::_Func_base<bool, void *, uint64_t, void *, uint64_t, unsigned int, struct wistd::_Nil, struct wistd::_Nil>::`vftable'", 0xD6370U, 6U, "msvc-??_7-plus-pe-rdata", "likely"},
    {"const CUspShapingCacheWriter::`vftable'", 0xDE350U, 3U, "msvc-??_7-plus-pe-rdata", "likely"},
    {"const CUspShapingFont::`vftable'", 0xDE368U, 11U, "msvc-??_7-plus-pe-rdata", "likely"},
    {"const CUspShapingClient::`vftable'", 0xDE3C0U, 5U, "msvc-??_7-plus-pe-rdata", "likely"},
    {"const wil::ResultException::`vftable'", 0xDE3E8U, 2U, "msvc-??_7-plus-pe-rdata", "likely"},
    {"const ClientData::`vftable'", 0xE0670U, 34U, "msvc-??_7-plus-pe-rdata", "likely"},
    {"const MyanmarEngineShaper::`vftable'", 0xE0780U, 1U, "msvc-??_7-plus-pe-rdata", "likely"},
    {"const UniversalEngineShaper::`vftable'", 0xE0788U, 1U, "msvc-??_7-plus-pe-rdata", "likely"},
    {nullptr, 0, 0, nullptr, nullptr},
};
inline constexpr std::size_t vtable_count = (sizeof(vtables) / sizeof(vtables[0])) - 1;
inline constexpr VTableSlotLayout vtable_slots[] = {
    {0xD3000U, 0U, 0x2AEA0U, "?GetOtlTable@COtlsClient@@UEAAHHPEAPEBXPEAJ@Z", "public: virtual int __cdecl COtlsClient::GetOtlTable(int, void const * *, long *)", false, 0},
    {0xD3000U, 1U, 0x2CF80U, "?ReleaseOtlTable@COtlsClient@@UEAAXHPEBXJ@Z", "public: virtual void __cdecl COtlsClient::ReleaseOtlTable(int, void const *, long)", false, 0},
    {0xD3000U, 2U, 0x33FD0U, "?ReallocOtlList@COtlsClient@@UEAAHPEAVotlList@@GGW4otlReallocOptions@@@Z", "public: virtual int __cdecl COtlsClient::ReallocOtlList(class otlList *, unsigned short, unsigned short, enum otlReallocOptions)", false, 0},
    {0xD3000U, 3U, 0x4910U, "?GetDefaultGlyphs@COtlsClient@@UEAAHPEBVotlList@@0PEAV2@@Z", "public: virtual int __cdecl COtlsClient::GetDefaultGlyphs(class otlList const *, class otlList const *, class otlList *)", false, 0},
    {0xD3000U, 4U, 0x326C0U, nullptr, nullptr, true, 0},
    {0xD3000U, 5U, 0x33E70U, "?GetGlyphPointCoords@COtlsClient@@UEAAHGPEAPEAUotlPlacement@@@Z", "public: virtual int __cdecl COtlsClient::GetGlyphPointCoords(unsigned short, struct otlPlacement * *)", false, 0},
    {0xD3000U, 6U, 0x326C0U, nullptr, nullptr, true, 0},
    {0xD3000U, 7U, 0x2DF60U, "?AllocMem@COtlsClient@@UEAAHHPEAPEAX@Z", "public: virtual int __cdecl COtlsClient::AllocMem(int, void * *)", false, 0},
    {0xD3000U, 8U, 0x2E970U, "?FreeMem@COtlsClient@@UEAAHPEAX@Z", "public: virtual int __cdecl COtlsClient::FreeMem(void *)", false, 0},
    {0xD3000U, 9U, 0x2DC30U, "?GetCache@COtlsClient@@UEAAHKPEAPEBXPEAJPEAK@Z", "public: virtual int __cdecl COtlsClient::GetCache(unsigned long, void const * *, long *, unsigned long *)", false, 0},
    {0xD3000U, 10U, 0x326C0U, nullptr, nullptr, true, 0},
    {0xD3000U, 11U, 0x2E770U, "?GetVariationAxisValues@COtlsClient@@UEAAHPEAPEBFAEAG@Z", "public: virtual int __cdecl COtlsClient::GetVariationAxisValues(short const * *, unsigned short &)", false, 0},
    {0xD3000U, 12U, 0x326C0U, nullptr, nullptr, true, 0},
    {0xD3000U, 13U, 0xB8CC0U, "?GetVariationStoreValue@COtlsClient@@UEAAHPEBXKKKAEAJ@Z", "public: virtual int __cdecl COtlsClient::GetVariationStoreValue(void const *, unsigned long, unsigned long, unsigned long, long &)", false, 0},
    {0xD62C0U, 0U, 0x24A40U, "?DrawGlyphs@CUspShapingDrawingSurface@@UEAAJPEAVIShapingClient@@PEAVIShapingFont@@HHPEBGPEBJ3PEBUSHAPING_GLYPHOFFSET@@PEBHJPEAXJJ@Z", "public: virtual long __cdecl CUspShapingDrawingSurface::DrawGlyphs(class IShapingClient *, class IShapingFont *, int, int, unsigned short const *, long const *, long const *, struct SHAPING_GLYPHOFFSET const *, int const *, long, void *, long, long)", false, 0},
    {0xD62C8U, 0U, 0x32C80U, "?Write@CUspShapingCacheWriterBuffer@@UEAAJPEAXJJ@Z", "public: virtual long __cdecl CUspShapingCacheWriterBuffer::Write(void *, long, long)", false, 0},
    {0xD62C8U, 1U, 0x33E40U, "?Length@CUspShapingCacheWriterBuffer@@UEAAJXZ", "public: virtual long __cdecl CUspShapingCacheWriterBuffer::Length(void)", false, 0},
    {0xD62F0U, 0U, 0x41BE0U, nullptr, nullptr, true, 0},
    {0xD6300U, 0U, 0x7AF50U, nullptr, nullptr, true, 0},
    {0xD6300U, 1U, 0x7F8D0U, "?what@exception@std@@UEBAPEBDXZ", "public: virtual char const * __cdecl std::exception::what(void) const", false, 0},
    {0xD6318U, 0U, 0x42260U, nullptr, nullptr, true, 0},
    {0xD6318U, 1U, 0x7F8D0U, "?what@exception@std@@UEBAPEBDXZ", "public: virtual char const * __cdecl std::exception::what(void) const", false, 0},
    {0xD6330U, 0U, 0x42260U, nullptr, nullptr, true, 0},
    {0xD6330U, 1U, 0x7F8D0U, "?what@exception@std@@UEBAPEBDXZ", "public: virtual char const * __cdecl std::exception::what(void) const", false, 0},
    {0xD6330U, 2U, 0x7F260U, nullptr, nullptr, true, 0},
    {0xD6330U, 3U, 0x7F260U, nullptr, nullptr, true, 0},
    {0xD6330U, 4U, 0x7F2D0U, nullptr, nullptr, true, 0},
    {0xD6330U, 5U, 0x7F2A0U, nullptr, nullptr, true, 0},
    {0xD6330U, 6U, 0x7AED0U, nullptr, nullptr, true, 0},
    {0xD6330U, 7U, 0x33DC0U, nullptr, nullptr, true, 0},
    {0xD6370U, 0U, 0x42400U, nullptr, nullptr, true, 0},
    {0xD6370U, 1U, 0x42400U, nullptr, nullptr, true, 0},
    {0xD6370U, 2U, 0x42400U, nullptr, nullptr, true, 0},
    {0xD6370U, 3U, 0x42400U, nullptr, nullptr, true, 0},
    {0xD6370U, 4U, 0x7AE90U, nullptr, nullptr, true, 0},
    {0xD6370U, 5U, 0x42400U, nullptr, nullptr, true, 0},
    {0xDE350U, 0U, 0x32010U, "?AllocateCacheSlot@CUspShapingCacheWriter@@UEAAJKKJPEAPEAVIShapingCacheWriterBuffer@@@Z", "public: virtual long __cdecl CUspShapingCacheWriter::AllocateCacheSlot(unsigned long, unsigned long, long, class IShapingCacheWriterBuffer * *)", false, 0},
    {0xDE350U, 1U, 0x320B0U, "?SubmitCacheSlot@CUspShapingCacheWriter@@UEAAJKKPEAVIShapingCacheWriterBuffer@@@Z", "public: virtual long __cdecl CUspShapingCacheWriter::SubmitCacheSlot(unsigned long, unsigned long, class IShapingCacheWriterBuffer *)", false, 0},
    {0xDE350U, 2U, 0x987F0U, "?DeallocateCacheSlot@CUspShapingCacheWriter@@UEAAJKKPEAVIShapingCacheWriterBuffer@@@Z", "public: virtual long __cdecl CUspShapingCacheWriter::DeallocateCacheSlot(unsigned long, unsigned long, class IShapingCacheWriterBuffer *)", false, 0},
    {0xDE368U, 0U, 0x33EF0U, "?GetTextMetricsW@CUspShapingFont@@UEAAJPEAVIShapingClient@@PEAUSHAPING_TEXTMETRICS@@@Z", "public: virtual long __cdecl CUspShapingFont::GetTextMetricsW(class IShapingClient *, struct SHAPING_TEXTMETRICS *)", false, 0},
    {0xDE368U, 1U, 0x30F30U, "?GetDefaultGlyphs@CUspShapingFont@@UEAAJPEAVIShapingClient@@HHPEBK1JPEAG@Z", "public: virtual long __cdecl CUspShapingFont::GetDefaultGlyphs(class IShapingClient *, int, int, unsigned long const *, unsigned long const *, long, unsigned short *)", false, 0},
    {0xDE368U, 2U, 0x2AFF0U, "?GetDefaultGlyphs@CUspShapingFont@@UEAAJPEAVIShapingClient@@HHPEB_WPEBKJPEAG@Z", "public: virtual long __cdecl CUspShapingFont::GetDefaultGlyphs(class IShapingClient *, int, int, wchar_t const *, unsigned long const *, long, unsigned short *)", false, 0},
    {0xDE368U, 3U, 0x33ED0U, "?GetDefaultGlyphId@CUspShapingFont@@UEAAJPEAVIShapingClient@@PEAG@Z", "public: virtual long __cdecl CUspShapingFont::GetDefaultGlyphId(class IShapingClient *, unsigned short *)", false, 0},
    {0xDE368U, 4U, 0xD370U, "?GetGlyphDefaultAdvanceWidths@CUspShapingFont@@UEAAJPEAVIShapingClient@@PEBGJPEAJ22@Z", "public: virtual long __cdecl CUspShapingFont::GetGlyphDefaultAdvanceWidths(class IShapingClient *, unsigned short const *, long, long *, long *, long *)", false, 0},
    {0xDE368U, 5U, 0x33F30U, "?GetVariationAxisValues@CUspShapingFont@@UEAAJPEAPEBFAEAG@Z", "public: virtual long __cdecl CUspShapingFont::GetVariationAxisValues(short const * *, unsigned short &)", false, 0},
    {0xDE368U, 6U, 0x9D030U, "?GetVariationStoreValue@CUspShapingFont@@UEAAJPEBXKKKAEAJ@Z", "public: virtual long __cdecl CUspShapingFont::GetVariationStoreValue(void const *, unsigned long, unsigned long, unsigned long, long &)", false, 0},
    {0xDE368U, 7U, 0x2C8B0U, "?GetFontTable@CUspShapingFont@@UEAAJPEAVIShapingClient@@KPEAPEBXPEAJPEAPEAX@Z", "public: virtual long __cdecl CUspShapingFont::GetFontTable(class IShapingClient *, unsigned long, void const * *, long *, void * *)", false, 0},
    {0xDE368U, 8U, 0x2FDA0U, "?ReleaseFontTable@CUspShapingFont@@UEAAJPEAVIShapingClient@@KPEBXJPEAX@Z", "public: virtual long __cdecl CUspShapingFont::ReleaseFontTable(class IShapingClient *, unsigned long, void const *, long, void *)", false, 0},
    {0xDE368U, 9U, 0x2C2A0U, "?GetCacheSlot@CUspShapingFont@@UEAAJPEAVIShapingClient@@KKPEAPEBXPEAJPEAKPEAPEAX@Z", "public: virtual long __cdecl CUspShapingFont::GetCacheSlot(class IShapingClient *, unsigned long, unsigned long, void const * *, long *, unsigned long *, void * *)", false, 0},
    {0xDE368U, 10U, 0x326C0U, "?ReleaseCacheSlot@CUspShapingFont@@UEAAJPEAVIShapingClient@@KKPEBXJPEAX@Z", "public: virtual long __cdecl CUspShapingFont::ReleaseCacheSlot(class IShapingClient *, unsigned long, unsigned long, void const *, long, void *)", false, 0},
    {0xDE3C0U, 0U, 0x2A240U, "?AllocMem@CUspShapingClient@@UEAAPEAXJ@Z", "public: virtual void * __cdecl CUspShapingClient::AllocMem(long)", false, 0},
    {0xDE3C0U, 1U, 0x22F40U, "?FreeMem@CUspShapingClient@@UEAAXPEAX@Z", "public: virtual void __cdecl CUspShapingClient::FreeMem(void *)", false, 0},
    {0xDE3C0U, 2U, 0x98820U, "?ReallocMem@CUspShapingClient@@UEAAPEAXPEAXJ@Z", "public: virtual void * __cdecl CUspShapingClient::ReallocMem(void *, long)", false, 0},
    {0xDE3C0U, 3U, 0x2A840U, "?GetCharClassification@CUspShapingClient@@UEAAJPEB_WJPEAUSHAPING_CHAR_FLAGS@@@Z", "public: virtual long __cdecl CUspShapingClient::GetCharClassification(wchar_t const *, long, struct SHAPING_CHAR_FLAGS *)", false, 0},
    {0xDE3C0U, 4U, 0x4B60U, "?GetCharClassification@CUspShapingClient@@UEAAJPEBKJPEAUSHAPING_CHAR_FLAGS@@@Z", "public: virtual long __cdecl CUspShapingClient::GetCharClassification(unsigned long const *, long, struct SHAPING_CHAR_FLAGS *)", false, 0},
    {0xDE3E8U, 0U, 0x7AF10U, nullptr, nullptr, true, 0},
    {0xDE3E8U, 1U, 0x7F810U, "?what@ResultException@wil@@UEBAPEBDXZ", "public: virtual char const * __cdecl wil::ResultException::what(void) const", false, 0},
    {0xE0670U, 0U, 0x99330U, "?GetOtlTable@ClientData@@UEAAHHPEAPEBXPEAJ@Z", "public: virtual int __cdecl ClientData::GetOtlTable(int, void const * *, long *)", false, 0},
    {0xE0670U, 1U, 0x30860U, "?ReleaseOtlTable@ClientData@@UEAAXHPEBXJ@Z", "public: virtual void __cdecl ClientData::ReleaseOtlTable(int, void const *, long)", false, 0},
    {0xE0670U, 2U, 0x33EB0U, "?ReallocOtlList@ClientData@@UEAAHPEAVotlList@@GGW4otlReallocOptions@@@Z", "public: virtual int __cdecl ClientData::ReallocOtlList(class otlList *, unsigned short, unsigned short, enum otlReallocOptions)", false, 0},
    {0xE0670U, 3U, 0x99260U, "?GetDefaultGlyphs@ClientData@@UEAAHPEBVotlList@@0PEAV2@@Z", "public: virtual int __cdecl ClientData::GetDefaultGlyphs(class otlList const *, class otlList const *, class otlList *)", false, 0},
    {0xE0670U, 4U, 0x990C0U, "?GetDefaultAdv@ClientData@@UEAAHPEBVotlList@@PEAV2@@Z", "public: virtual int __cdecl ClientData::GetDefaultAdv(class otlList const *, class otlList *)", false, 0},
    {0xE0670U, 5U, 0x33E70U, "?GetGlyphPointCoords@ClientData@@UEAAHGPEAPEAUotlPlacement@@@Z", "public: virtual int __cdecl ClientData::GetGlyphPointCoords(unsigned short, struct otlPlacement * *)", false, 0},
    {0xE0670U, 6U, 0x326C0U, nullptr, nullptr, true, 0},
    {0xE0670U, 7U, 0x98EA0U, "?AllocMem@ClientData@@UEAAHHPEAPEAX@Z", "public: virtual int __cdecl ClientData::AllocMem(int, void * *)", false, 0},
    {0xE0670U, 8U, 0x98ED0U, "?FreeMem@ClientData@@UEAAHPEAX@Z", "public: virtual int __cdecl ClientData::FreeMem(void *)", false, 0},
    {0xE0670U, 9U, 0x98EF0U, "?GetCache@ClientData@@UEAAHKPEAPEBXPEAJPEAK@Z", "public: virtual int __cdecl ClientData::GetCache(unsigned long, void const * *, long *, unsigned long *)", false, 0},
    {0xE0670U, 10U, 0x326C0U, nullptr, nullptr, true, 0},
    {0xE0670U, 11U, 0x33E80U, "?GetVariationAxisValues@IOTLClient@@UEAAHPEAPEBFAEAG@Z", "public: virtual int __cdecl IOTLClient::GetVariationAxisValues(short const * *, unsigned short &)", false, 0},
    {0xE0670U, 12U, 0x326C0U, nullptr, nullptr, true, 0},
    {0xE0670U, 13U, 0x33E90U, "?GetVariationStoreValue@IOTLClient@@UEAAHPEBXKKKAEAJ@Z", "public: virtual int __cdecl IOTLClient::GetVariationStoreValue(void const *, unsigned long, unsigned long, unsigned long, long &)", false, 0},
    {0xE0670U, 14U, 0x33F60U, nullptr, nullptr, true, 0},
    {0xE0670U, 15U, 0xAA960U, nullptr, nullptr, true, 0},
    {0xE0670U, 16U, 0xAAA30U, nullptr, nullptr, true, 0},
    {0xE0670U, 17U, 0xAACD0U, nullptr, nullptr, true, 0},
    {0xE0670U, 18U, 0xAA930U, nullptr, nullptr, true, 0},
    {0xE0670U, 19U, 0xAA9B0U, nullptr, nullptr, true, 0},
    {0xE0670U, 20U, 0xAAB30U, nullptr, nullptr, true, 0},
    {0xE0670U, 21U, 0xAADC0U, nullptr, nullptr, true, 0},
    {0xE0670U, 22U, 0xAAF30U, nullptr, nullptr, true, 0},
    {0xE0670U, 23U, 0xAB070U, nullptr, nullptr, true, 0},
    {0xE0670U, 24U, 0x33F90U, nullptr, nullptr, true, 0},
    {0xE0670U, 25U, 0xAB1B0U, nullptr, nullptr, true, 0},
    {0xE0670U, 26U, 0xAB240U, nullptr, nullptr, true, 0},
    {0xE0670U, 27U, 0xAA810U, nullptr, nullptr, true, 0},
    {0xE0670U, 28U, 0xAA880U, nullptr, nullptr, true, 0},
    {0xE0670U, 29U, 0xAB1B0U, nullptr, nullptr, true, 0},
    {0xE0670U, 30U, 0x33F60U, nullptr, nullptr, true, 0},
    {0xE0670U, 31U, 0x33F70U, nullptr, nullptr, true, 0},
    {0xE0670U, 32U, 0xAAC60U, nullptr, nullptr, true, 0},
    {0xE0670U, 33U, 0xAAEE0U, nullptr, nullptr, true, 0},
    {0xE0780U, 0U, 0xB3250U, "?PerformClusterShaping@MyanmarEngineShaper@@EEAAJAEAVCShapingString@@AEAVotlList@@PEAUotlFeatureDesc@@AEAUotlRunProp@@@Z", "private: virtual long __cdecl MyanmarEngineShaper::PerformClusterShaping(class CShapingString &, class otlList &, struct otlFeatureDesc *, struct otlRunProp &)", false, 0},
    {0xE0788U, 0U, 0xB3F20U, "?PerformClusterShaping@UniversalEngineShaper@@MEAAJAEAVCShapingString@@AEAVotlList@@PEAUotlFeatureDesc@@AEAUotlRunProp@@@Z", "protected: virtual long __cdecl UniversalEngineShaper::PerformClusterShaping(class CShapingString &, class otlList &, struct otlFeatureDesc *, struct otlRunProp &)", false, 0},
    {0, 0, 0, nullptr, nullptr, true, 0},
};
inline constexpr std::size_t vtable_slot_count = (sizeof(vtable_slots) / sizeof(vtable_slots[0])) - 1;
}
