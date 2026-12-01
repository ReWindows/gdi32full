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
    {"const CUspShapingCacheWriterBuffer::`vftable'", 0xD1000U, 2U, "msvc-??_7-plus-pe-rdata", "likely"},
    {"const CUspShapingDrawingSurface::`vftable'", 0xD1010U, 1U, "msvc-??_7-plus-pe-rdata", "likely"},
    {"const COtlsClient::`vftable'", 0xD1018U, 14U, "msvc-??_7-plus-pe-rdata", "likely"},
    {"const type_info::`vftable'", 0xD42F8U, 1U, "msvc-??_7-plus-pe-rdata", "likely"},
    {"const std::exception::`vftable'", 0xD4308U, 2U, "msvc-??_7-plus-pe-rdata", "likely"},
    {"const std::bad_alloc::`vftable'", 0xD4320U, 2U, "msvc-??_7-plus-pe-rdata", "likely"},
    {"const std::bad_array_new_length::`vftable'", 0xD4338U, 8U, "msvc-??_7-plus-pe-rdata", "likely"},
    {"const wistd::_Func_base<bool, void *, uint64_t, void *, uint64_t, unsigned int, struct wistd::_Nil, struct wistd::_Nil>::`vftable'", 0xD4378U, 6U, "msvc-??_7-plus-pe-rdata", "likely"},
    {"const CUspShapingFont::`vftable'", 0xDC360U, 11U, "msvc-??_7-plus-pe-rdata", "likely"},
    {"const CUspShapingClient::`vftable'", 0xDC3B8U, 5U, "msvc-??_7-plus-pe-rdata", "likely"},
    {"const CUspShapingCacheWriter::`vftable'", 0xDC3E0U, 3U, "msvc-??_7-plus-pe-rdata", "likely"},
    {"const wil::ResultException::`vftable'", 0xDC3F8U, 2U, "msvc-??_7-plus-pe-rdata", "likely"},
    {"const ClientData::`vftable'", 0xDE680U, 34U, "msvc-??_7-plus-pe-rdata", "likely"},
    {"const MyanmarEngineShaper::`vftable'", 0xDE790U, 1U, "msvc-??_7-plus-pe-rdata", "likely"},
    {"const UniversalEngineShaper::`vftable'", 0xDE798U, 1U, "msvc-??_7-plus-pe-rdata", "likely"},
    {nullptr, 0, 0, nullptr, nullptr},
};
inline constexpr std::size_t vtable_count = (sizeof(vtables) / sizeof(vtables[0])) - 1;
inline constexpr VTableSlotLayout vtable_slots[] = {
    {0xD1000U, 0U, 0x2C250U, "?Write@CUspShapingCacheWriterBuffer@@UEAAJPEAXJJ@Z", "public: virtual long __cdecl CUspShapingCacheWriterBuffer::Write(void *, long, long)", false, 0},
    {0xD1000U, 1U, 0x336E0U, "?Length@CUspShapingCacheWriterBuffer@@UEAAJXZ", "public: virtual long __cdecl CUspShapingCacheWriterBuffer::Length(void)", false, 0},
    {0xD1010U, 0U, 0x2E090U, "?DrawGlyphs@CUspShapingDrawingSurface@@UEAAJPEAVIShapingClient@@PEAVIShapingFont@@HHPEBGPEBJ3PEBUSHAPING_GLYPHOFFSET@@PEBHJPEAXJJ@Z", "public: virtual long __cdecl CUspShapingDrawingSurface::DrawGlyphs(class IShapingClient *, class IShapingFont *, int, int, unsigned short const *, long const *, long const *, struct SHAPING_GLYPHOFFSET const *, int const *, long, void *, long, long)", false, 0},
    {0xD1018U, 0U, 0x25C00U, "?GetOtlTable@COtlsClient@@UEAAHHPEAPEBXPEAJ@Z", "public: virtual int __cdecl COtlsClient::GetOtlTable(int, void const * *, long *)", false, 0},
    {0xD1018U, 1U, 0x28150U, "?ReleaseOtlTable@COtlsClient@@UEAAXHPEBXJ@Z", "public: virtual void __cdecl COtlsClient::ReleaseOtlTable(int, void const *, long)", false, 0},
    {0xD1018U, 2U, 0x33870U, "?ReallocOtlList@COtlsClient@@UEAAHPEAVotlList@@GGW4otlReallocOptions@@@Z", "public: virtual int __cdecl COtlsClient::ReallocOtlList(class otlList *, unsigned short, unsigned short, enum otlReallocOptions)", false, 0},
    {0xD1018U, 3U, 0x7A20U, "?GetDefaultGlyphs@COtlsClient@@UEAAHPEBVotlList@@0PEAV2@@Z", "public: virtual int __cdecl COtlsClient::GetDefaultGlyphs(class otlList const *, class otlList const *, class otlList *)", false, 0},
    {0xD1018U, 4U, 0x2BCE0U, nullptr, nullptr, true, 0},
    {0xD1018U, 5U, 0x33710U, "?GetGlyphPointCoords@COtlsClient@@UEAAHGPEAPEAUotlPlacement@@@Z", "public: virtual int __cdecl COtlsClient::GetGlyphPointCoords(unsigned short, struct otlPlacement * *)", false, 0},
    {0xD1018U, 6U, 0x2BCE0U, nullptr, nullptr, true, 0},
    {0xD1018U, 7U, 0x28F60U, "?AllocMem@COtlsClient@@UEAAHHPEAPEAX@Z", "public: virtual int __cdecl COtlsClient::AllocMem(int, void * *)", false, 0},
    {0xD1018U, 8U, 0x29770U, "?FreeMem@COtlsClient@@UEAAHPEAX@Z", "public: virtual int __cdecl COtlsClient::FreeMem(void *)", false, 0},
    {0xD1018U, 9U, 0x28C30U, "?GetCache@COtlsClient@@UEAAHKPEAPEBXPEAJPEAK@Z", "public: virtual int __cdecl COtlsClient::GetCache(unsigned long, void const * *, long *, unsigned long *)", false, 0},
    {0xD1018U, 10U, 0x2BCE0U, nullptr, nullptr, true, 0},
    {0xD1018U, 11U, 0x29570U, "?GetVariationAxisValues@COtlsClient@@UEAAHPEAPEBFAEAG@Z", "public: virtual int __cdecl COtlsClient::GetVariationAxisValues(short const * *, unsigned short &)", false, 0},
    {0xD1018U, 12U, 0x2BCE0U, nullptr, nullptr, true, 0},
    {0xD1018U, 13U, 0xB7970U, "?GetVariationStoreValue@COtlsClient@@UEAAHPEBXKKKAEAJ@Z", "public: virtual int __cdecl COtlsClient::GetVariationStoreValue(void const *, unsigned long, unsigned long, unsigned long, long &)", false, 0},
    {0xD42F8U, 0U, 0x3FB00U, nullptr, nullptr, true, 0},
    {0xD4308U, 0U, 0x79C20U, nullptr, nullptr, true, 0},
    {0xD4308U, 1U, 0x7E550U, "?what@exception@std@@UEBAPEBDXZ", "public: virtual char const * __cdecl std::exception::what(void) const", false, 0},
    {0xD4320U, 0U, 0x40180U, nullptr, nullptr, true, 0},
    {0xD4320U, 1U, 0x7E550U, "?what@exception@std@@UEBAPEBDXZ", "public: virtual char const * __cdecl std::exception::what(void) const", false, 0},
    {0xD4338U, 0U, 0x40180U, nullptr, nullptr, true, 0},
    {0xD4338U, 1U, 0x7E550U, "?what@exception@std@@UEBAPEBDXZ", "public: virtual char const * __cdecl std::exception::what(void) const", false, 0},
    {0xD4338U, 2U, 0x7DEE0U, nullptr, nullptr, true, 0},
    {0xD4338U, 3U, 0x7DEE0U, nullptr, nullptr, true, 0},
    {0xD4338U, 4U, 0x7DF50U, nullptr, nullptr, true, 0},
    {0xD4338U, 5U, 0x7DF20U, nullptr, nullptr, true, 0},
    {0xD4338U, 6U, 0x79BA0U, nullptr, nullptr, true, 0},
    {0xD4338U, 7U, 0x33660U, nullptr, nullptr, true, 0},
    {0xD4378U, 0U, 0x40320U, nullptr, nullptr, true, 0},
    {0xD4378U, 1U, 0x40320U, nullptr, nullptr, true, 0},
    {0xD4378U, 2U, 0x40320U, nullptr, nullptr, true, 0},
    {0xD4378U, 3U, 0x40320U, nullptr, nullptr, true, 0},
    {0xD4378U, 4U, 0x79B60U, nullptr, nullptr, true, 0},
    {0xD4378U, 5U, 0x40320U, nullptr, nullptr, true, 0},
    {0xDC360U, 0U, 0x33790U, "?GetTextMetricsW@CUspShapingFont@@UEAAJPEAVIShapingClient@@PEAUSHAPING_TEXTMETRICS@@@Z", "public: virtual long __cdecl CUspShapingFont::GetTextMetricsW(class IShapingClient *, struct SHAPING_TEXTMETRICS *)", false, 0},
    {0xDC360U, 1U, 0x2AA10U, "?GetDefaultGlyphs@CUspShapingFont@@UEAAJPEAVIShapingClient@@HHPEBK1JPEAG@Z", "public: virtual long __cdecl CUspShapingFont::GetDefaultGlyphs(class IShapingClient *, int, int, unsigned long const *, unsigned long const *, long, unsigned short *)", false, 0},
    {0xDC360U, 2U, 0x25D50U, "?GetDefaultGlyphs@CUspShapingFont@@UEAAJPEAVIShapingClient@@HHPEB_WPEBKJPEAG@Z", "public: virtual long __cdecl CUspShapingFont::GetDefaultGlyphs(class IShapingClient *, int, int, wchar_t const *, unsigned long const *, long, unsigned short *)", false, 0},
    {0xDC360U, 3U, 0x33770U, "?GetDefaultGlyphId@CUspShapingFont@@UEAAJPEAVIShapingClient@@PEAG@Z", "public: virtual long __cdecl CUspShapingFont::GetDefaultGlyphId(class IShapingClient *, unsigned short *)", false, 0},
    {0xDC360U, 4U, 0xF7F0U, "?GetGlyphDefaultAdvanceWidths@CUspShapingFont@@UEAAJPEAVIShapingClient@@PEBGJPEAJ22@Z", "public: virtual long __cdecl CUspShapingFont::GetGlyphDefaultAdvanceWidths(class IShapingClient *, unsigned short const *, long, long *, long *, long *)", false, 0},
    {0xDC360U, 5U, 0x337D0U, "?GetVariationAxisValues@CUspShapingFont@@UEAAJPEAPEBFAEAG@Z", "public: virtual long __cdecl CUspShapingFont::GetVariationAxisValues(short const * *, unsigned short &)", false, 0},
    {0xDC360U, 6U, 0x9BD30U, "?GetVariationStoreValue@CUspShapingFont@@UEAAJPEBXKKKAEAJ@Z", "public: virtual long __cdecl CUspShapingFont::GetVariationStoreValue(void const *, unsigned long, unsigned long, unsigned long, long &)", false, 0},
    {0xDC360U, 7U, 0x27A80U, "?GetFontTable@CUspShapingFont@@UEAAJPEAVIShapingClient@@KPEAPEBXPEAJPEAPEAX@Z", "public: virtual long __cdecl CUspShapingFont::GetFontTable(class IShapingClient *, unsigned long, void const * *, long *, void * *)", false, 0},
    {0xDC360U, 8U, 0x29900U, "?ReleaseFontTable@CUspShapingFont@@UEAAJPEAVIShapingClient@@KPEBXJPEAX@Z", "public: virtual long __cdecl CUspShapingFont::ReleaseFontTable(class IShapingClient *, unsigned long, void const *, long, void *)", false, 0},
    {0xDC360U, 9U, 0x27470U, "?GetCacheSlot@CUspShapingFont@@UEAAJPEAVIShapingClient@@KKPEAPEBXPEAJPEAKPEAPEAX@Z", "public: virtual long __cdecl CUspShapingFont::GetCacheSlot(class IShapingClient *, unsigned long, unsigned long, void const * *, long *, unsigned long *, void * *)", false, 0},
    {0xDC360U, 10U, 0x2BCE0U, "?ReleaseCacheSlot@CUspShapingFont@@UEAAJPEAVIShapingClient@@KKPEBXJPEAX@Z", "public: virtual long __cdecl CUspShapingFont::ReleaseCacheSlot(class IShapingClient *, unsigned long, unsigned long, void const *, long, void *)", false, 0},
    {0xDC3B8U, 0U, 0x24FA0U, "?AllocMem@CUspShapingClient@@UEAAPEAXJ@Z", "public: virtual void * __cdecl CUspShapingClient::AllocMem(long)", false, 0},
    {0xDC3B8U, 1U, 0x13E30U, "?FreeMem@CUspShapingClient@@UEAAXPEAX@Z", "public: virtual void __cdecl CUspShapingClient::FreeMem(void *)", false, 0},
    {0xDC3B8U, 2U, 0x97520U, "?ReallocMem@CUspShapingClient@@UEAAPEAXPEAXJ@Z", "public: virtual void * __cdecl CUspShapingClient::ReallocMem(void *, long)", false, 0},
    {0xDC3B8U, 3U, 0x255A0U, "?GetCharClassification@CUspShapingClient@@UEAAJPEB_WJPEAUSHAPING_CHAR_FLAGS@@@Z", "public: virtual long __cdecl CUspShapingClient::GetCharClassification(wchar_t const *, long, struct SHAPING_CHAR_FLAGS *)", false, 0},
    {0xDC3B8U, 4U, 0x7C70U, "?GetCharClassification@CUspShapingClient@@UEAAJPEBKJPEAUSHAPING_CHAR_FLAGS@@@Z", "public: virtual long __cdecl CUspShapingClient::GetCharClassification(unsigned long const *, long, struct SHAPING_CHAR_FLAGS *)", false, 0},
    {0xDC3E0U, 0U, 0xF180U, "?AllocateCacheSlot@CUspShapingCacheWriter@@UEAAJKKJPEAPEAVIShapingCacheWriterBuffer@@@Z", "public: virtual long __cdecl CUspShapingCacheWriter::AllocateCacheSlot(unsigned long, unsigned long, long, class IShapingCacheWriterBuffer * *)", false, 0},
    {0xDC3E0U, 1U, 0xF220U, "?SubmitCacheSlot@CUspShapingCacheWriter@@UEAAJKKPEAVIShapingCacheWriterBuffer@@@Z", "public: virtual long __cdecl CUspShapingCacheWriter::SubmitCacheSlot(unsigned long, unsigned long, class IShapingCacheWriterBuffer *)", false, 0},
    {0xDC3E0U, 2U, 0x974F0U, "?DeallocateCacheSlot@CUspShapingCacheWriter@@UEAAJKKPEAVIShapingCacheWriterBuffer@@@Z", "public: virtual long __cdecl CUspShapingCacheWriter::DeallocateCacheSlot(unsigned long, unsigned long, class IShapingCacheWriterBuffer *)", false, 0},
    {0xDC3F8U, 0U, 0x79BE0U, nullptr, nullptr, true, 0},
    {0xDC3F8U, 1U, 0x7E490U, "?what@ResultException@wil@@UEBAPEBDXZ", "public: virtual char const * __cdecl wil::ResultException::what(void) const", false, 0},
    {0xDE680U, 0U, 0x98030U, "?GetOtlTable@ClientData@@UEAAHHPEAPEBXPEAJ@Z", "public: virtual int __cdecl ClientData::GetOtlTable(int, void const * *, long *)", false, 0},
    {0xDE680U, 1U, 0x2A3C0U, "?ReleaseOtlTable@ClientData@@UEAAXHPEBXJ@Z", "public: virtual void __cdecl ClientData::ReleaseOtlTable(int, void const *, long)", false, 0},
    {0xDE680U, 2U, 0x33750U, "?ReallocOtlList@ClientData@@UEAAHPEAVotlList@@GGW4otlReallocOptions@@@Z", "public: virtual int __cdecl ClientData::ReallocOtlList(class otlList *, unsigned short, unsigned short, enum otlReallocOptions)", false, 0},
    {0xDE680U, 3U, 0x97F60U, "?GetDefaultGlyphs@ClientData@@UEAAHPEBVotlList@@0PEAV2@@Z", "public: virtual int __cdecl ClientData::GetDefaultGlyphs(class otlList const *, class otlList const *, class otlList *)", false, 0},
    {0xDE680U, 4U, 0x97DC0U, "?GetDefaultAdv@ClientData@@UEAAHPEBVotlList@@PEAV2@@Z", "public: virtual int __cdecl ClientData::GetDefaultAdv(class otlList const *, class otlList *)", false, 0},
    {0xDE680U, 5U, 0x33710U, "?GetGlyphPointCoords@ClientData@@UEAAHGPEAPEAUotlPlacement@@@Z", "public: virtual int __cdecl ClientData::GetGlyphPointCoords(unsigned short, struct otlPlacement * *)", false, 0},
    {0xDE680U, 6U, 0x2BCE0U, nullptr, nullptr, true, 0},
    {0xDE680U, 7U, 0x97BA0U, "?AllocMem@ClientData@@UEAAHHPEAPEAX@Z", "public: virtual int __cdecl ClientData::AllocMem(int, void * *)", false, 0},
    {0xDE680U, 8U, 0x97BD0U, "?FreeMem@ClientData@@UEAAHPEAX@Z", "public: virtual int __cdecl ClientData::FreeMem(void *)", false, 0},
    {0xDE680U, 9U, 0x97BF0U, "?GetCache@ClientData@@UEAAHKPEAPEBXPEAJPEAK@Z", "public: virtual int __cdecl ClientData::GetCache(unsigned long, void const * *, long *, unsigned long *)", false, 0},
    {0xDE680U, 10U, 0x2BCE0U, nullptr, nullptr, true, 0},
    {0xDE680U, 11U, 0x33720U, "?GetVariationAxisValues@IOTLClient@@UEAAHPEAPEBFAEAG@Z", "public: virtual int __cdecl IOTLClient::GetVariationAxisValues(short const * *, unsigned short &)", false, 0},
    {0xDE680U, 12U, 0x2BCE0U, nullptr, nullptr, true, 0},
    {0xDE680U, 13U, 0x33730U, "?GetVariationStoreValue@IOTLClient@@UEAAHPEBXKKKAEAJ@Z", "public: virtual int __cdecl IOTLClient::GetVariationStoreValue(void const *, unsigned long, unsigned long, unsigned long, long &)", false, 0},
    {0xDE680U, 14U, 0x33800U, nullptr, nullptr, true, 0},
    {0xDE680U, 15U, 0xA9660U, nullptr, nullptr, true, 0},
    {0xDE680U, 16U, 0xA9730U, nullptr, nullptr, true, 0},
    {0xDE680U, 17U, 0xA99D0U, nullptr, nullptr, true, 0},
    {0xDE680U, 18U, 0xA9630U, nullptr, nullptr, true, 0},
    {0xDE680U, 19U, 0xA96B0U, nullptr, nullptr, true, 0},
    {0xDE680U, 20U, 0xA9830U, nullptr, nullptr, true, 0},
    {0xDE680U, 21U, 0xA9AC0U, nullptr, nullptr, true, 0},
    {0xDE680U, 22U, 0xA9C30U, nullptr, nullptr, true, 0},
    {0xDE680U, 23U, 0xA9D70U, nullptr, nullptr, true, 0},
    {0xDE680U, 24U, 0x33830U, nullptr, nullptr, true, 0},
    {0xDE680U, 25U, 0xA9EB0U, nullptr, nullptr, true, 0},
    {0xDE680U, 26U, 0xA9F40U, nullptr, nullptr, true, 0},
    {0xDE680U, 27U, 0xA9510U, nullptr, nullptr, true, 0},
    {0xDE680U, 28U, 0xA9580U, nullptr, nullptr, true, 0},
    {0xDE680U, 29U, 0xA9EB0U, nullptr, nullptr, true, 0},
    {0xDE680U, 30U, 0x33800U, nullptr, nullptr, true, 0},
    {0xDE680U, 31U, 0x33810U, nullptr, nullptr, true, 0},
    {0xDE680U, 32U, 0xA9960U, nullptr, nullptr, true, 0},
    {0xDE680U, 33U, 0xA9BE0U, nullptr, nullptr, true, 0},
    {0xDE790U, 0U, 0xB1F20U, "?PerformClusterShaping@MyanmarEngineShaper@@EEAAJAEAVCShapingString@@AEAVotlList@@PEAUotlFeatureDesc@@AEAUotlRunProp@@@Z", "private: virtual long __cdecl MyanmarEngineShaper::PerformClusterShaping(class CShapingString &, class otlList &, struct otlFeatureDesc *, struct otlRunProp &)", false, 0},
    {0xDE798U, 0U, 0xB2BF0U, "?PerformClusterShaping@UniversalEngineShaper@@MEAAJAEAVCShapingString@@AEAVotlList@@PEAUotlFeatureDesc@@AEAUotlRunProp@@@Z", "protected: virtual long __cdecl UniversalEngineShaper::PerformClusterShaping(class CShapingString &, class otlList &, struct otlFeatureDesc *, struct otlRunProp &)", false, 0},
    {0, 0, 0, nullptr, nullptr, true, 0},
};
inline constexpr std::size_t vtable_slot_count = (sizeof(vtable_slots) / sizeof(vtable_slots[0])) - 1;
}
