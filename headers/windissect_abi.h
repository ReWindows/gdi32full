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
    {"const COtlsClient::`vftable'", 0xDB000U, 14U, "msvc-??_7-plus-pe-rdata", "likely"},
    {"const CUspShapingDrawingSurface::`vftable'", 0xDDCA0U, 1U, "msvc-??_7-plus-pe-rdata", "likely"},
    {"const CUspShapingCacheWriterBuffer::`vftable'", 0xDDCA8U, 2U, "msvc-??_7-plus-pe-rdata", "likely"},
    {"const type_info::`vftable'", 0xDE2F8U, 2U, "msvc-??_7-plus-pe-rdata", "likely"},
    {"const std::exception::`vftable'", 0xDE310U, 2U, "msvc-??_7-plus-pe-rdata", "likely"},
    {"const std::bad_alloc::`vftable'", 0xDE328U, 2U, "msvc-??_7-plus-pe-rdata", "likely"},
    {"const std::bad_array_new_length::`vftable'", 0xDE340U, 8U, "msvc-??_7-plus-pe-rdata", "likely"},
    {"const wistd::_Func_base<bool, void *, uint64_t, void *, uint64_t, unsigned int, struct wistd::_Nil, struct wistd::_Nil>::`vftable'", 0xDE380U, 6U, "msvc-??_7-plus-pe-rdata", "likely"},
    {"const CUspShapingCacheWriter::`vftable'", 0xE6390U, 3U, "msvc-??_7-plus-pe-rdata", "likely"},
    {"const CUspShapingFont::`vftable'", 0xE63A8U, 11U, "msvc-??_7-plus-pe-rdata", "likely"},
    {"const CUspShapingClient::`vftable'", 0xE6400U, 5U, "msvc-??_7-plus-pe-rdata", "likely"},
    {"const wil::ResultException::`vftable'", 0xE6428U, 2U, "msvc-??_7-plus-pe-rdata", "likely"},
    {"const ClientData::`vftable'", 0xE86B0U, 34U, "msvc-??_7-plus-pe-rdata", "likely"},
    {"const MyanmarEngineShaper::`vftable'", 0xE87C0U, 1U, "msvc-??_7-plus-pe-rdata", "likely"},
    {"const UniversalEngineShaper::`vftable'", 0xE87C8U, 1U, "msvc-??_7-plus-pe-rdata", "likely"},
    {nullptr, 0, 0, nullptr, nullptr},
};
inline constexpr std::size_t vtable_count = (sizeof(vtables) / sizeof(vtables[0])) - 1;
inline constexpr VTableSlotLayout vtable_slots[] = {
    {0xDB000U, 0U, 0x29DA0U, "?GetOtlTable@COtlsClient@@UEAAHHPEAPEBXPEAJ@Z", "public: virtual int __cdecl COtlsClient::GetOtlTable(int, void const * *, long *)", false, 0},
    {0xDB000U, 1U, 0x2BE80U, "?ReleaseOtlTable@COtlsClient@@UEAAXHPEBXJ@Z", "public: virtual void __cdecl COtlsClient::ReleaseOtlTable(int, void const *, long)", false, 0},
    {0xDB000U, 2U, 0x34CB0U, "?ReallocOtlList@COtlsClient@@UEAAHPEAVotlList@@GGW4otlReallocOptions@@@Z", "public: virtual int __cdecl COtlsClient::ReallocOtlList(class otlList *, unsigned short, unsigned short, enum otlReallocOptions)", false, 0},
    {0xDB000U, 3U, 0x4C20U, "?GetDefaultGlyphs@COtlsClient@@UEAAHPEBVotlList@@0PEAV2@@Z", "public: virtual int __cdecl COtlsClient::GetDefaultGlyphs(class otlList const *, class otlList const *, class otlList *)", false, 0},
    {0xDB000U, 4U, 0x31700U, nullptr, nullptr, true, 0},
    {0xDB000U, 5U, 0x34B50U, "?GetGlyphPointCoords@COtlsClient@@UEAAHGPEAPEAUotlPlacement@@@Z", "public: virtual int __cdecl COtlsClient::GetGlyphPointCoords(unsigned short, struct otlPlacement * *)", false, 0},
    {0xDB000U, 6U, 0x31700U, nullptr, nullptr, true, 0},
    {0xDB000U, 7U, 0x2CE60U, "?AllocMem@COtlsClient@@UEAAHHPEAPEAX@Z", "public: virtual int __cdecl COtlsClient::AllocMem(int, void * *)", false, 0},
    {0xDB000U, 8U, 0x2D870U, "?FreeMem@COtlsClient@@UEAAHPEAX@Z", "public: virtual int __cdecl COtlsClient::FreeMem(void *)", false, 0},
    {0xDB000U, 9U, 0x2CB30U, "?GetCache@COtlsClient@@UEAAHKPEAPEBXPEAJPEAK@Z", "public: virtual int __cdecl COtlsClient::GetCache(unsigned long, void const * *, long *, unsigned long *)", false, 0},
    {0xDB000U, 10U, 0x31700U, nullptr, nullptr, true, 0},
    {0xDB000U, 11U, 0x2D670U, "?GetVariationAxisValues@COtlsClient@@UEAAHPEAPEBFAEAG@Z", "public: virtual int __cdecl COtlsClient::GetVariationAxisValues(short const * *, unsigned short &)", false, 0},
    {0xDB000U, 12U, 0x31700U, nullptr, nullptr, true, 0},
    {0xDB000U, 13U, 0xC2680U, "?GetVariationStoreValue@COtlsClient@@UEAAHPEBXKKKAEAJ@Z", "public: virtual int __cdecl COtlsClient::GetVariationStoreValue(void const *, unsigned long, unsigned long, unsigned long, long &)", false, 0},
    {0xDDCA0U, 0U, 0x23940U, "?DrawGlyphs@CUspShapingDrawingSurface@@UEAAJPEAVIShapingClient@@PEAVIShapingFont@@HHPEBGPEBJ3PEBUSHAPING_GLYPHOFFSET@@PEBHJPEAXJJ@Z", "public: virtual long __cdecl CUspShapingDrawingSurface::DrawGlyphs(class IShapingClient *, class IShapingFont *, int, int, unsigned short const *, long const *, long const *, struct SHAPING_GLYPHOFFSET const *, int const *, long, void *, long, long)", false, 0},
    {0xDDCA8U, 0U, 0x31CC0U, "?Write@CUspShapingCacheWriterBuffer@@UEAAJPEAXJJ@Z", "public: virtual long __cdecl CUspShapingCacheWriterBuffer::Write(void *, long, long)", false, 0},
    {0xDDCA8U, 1U, 0x34B20U, "?Length@CUspShapingCacheWriterBuffer@@UEAAJXZ", "public: virtual long __cdecl CUspShapingCacheWriterBuffer::Length(void)", false, 0},
    {0xDE2F8U, 0U, 0x40DD0U, nullptr, nullptr, true, 0},
    {0xDE2F8U, 1U, 0x40E40U, nullptr, nullptr, true, 0},
    {0xDE310U, 0U, 0x84080U, nullptr, nullptr, true, 0},
    {0xDE310U, 1U, 0x89090U, "?what@exception@std@@UEBAPEBDXZ", "public: virtual char const * __cdecl std::exception::what(void) const", false, 0},
    {0xDE328U, 0U, 0x41600U, nullptr, nullptr, true, 0},
    {0xDE328U, 1U, 0x89090U, "?what@exception@std@@UEBAPEBDXZ", "public: virtual char const * __cdecl std::exception::what(void) const", false, 0},
    {0xDE340U, 0U, 0x41600U, nullptr, nullptr, true, 0},
    {0xDE340U, 1U, 0x89090U, "?what@exception@std@@UEBAPEBDXZ", "public: virtual char const * __cdecl std::exception::what(void) const", false, 0},
    {0xDE340U, 2U, 0x88A10U, nullptr, nullptr, true, 0},
    {0xDE340U, 3U, 0x88A10U, nullptr, nullptr, true, 0},
    {0xDE340U, 4U, 0x88A80U, nullptr, nullptr, true, 0},
    {0xDE340U, 5U, 0x88A50U, nullptr, nullptr, true, 0},
    {0xDE340U, 6U, 0x84000U, nullptr, nullptr, true, 0},
    {0xDE340U, 7U, 0x34AA0U, nullptr, nullptr, true, 0},
    {0xDE380U, 0U, 0x417C0U, nullptr, nullptr, true, 0},
    {0xDE380U, 1U, 0x417C0U, nullptr, nullptr, true, 0},
    {0xDE380U, 2U, 0x417C0U, nullptr, nullptr, true, 0},
    {0xDE380U, 3U, 0x417C0U, nullptr, nullptr, true, 0},
    {0xDE380U, 4U, 0x83FC0U, nullptr, nullptr, true, 0},
    {0xDE380U, 5U, 0x417C0U, nullptr, nullptr, true, 0},
    {0xE6390U, 0U, 0x30FE0U, "?AllocateCacheSlot@CUspShapingCacheWriter@@UEAAJKKJPEAPEAVIShapingCacheWriterBuffer@@@Z", "public: virtual long __cdecl CUspShapingCacheWriter::AllocateCacheSlot(unsigned long, unsigned long, long, class IShapingCacheWriterBuffer * *)", false, 0},
    {0xE6390U, 1U, 0x31080U, "?SubmitCacheSlot@CUspShapingCacheWriter@@UEAAJKKPEAVIShapingCacheWriterBuffer@@@Z", "public: virtual long __cdecl CUspShapingCacheWriter::SubmitCacheSlot(unsigned long, unsigned long, class IShapingCacheWriterBuffer *)", false, 0},
    {0xE6390U, 2U, 0xA2350U, "?DeallocateCacheSlot@CUspShapingCacheWriter@@UEAAJKKPEAVIShapingCacheWriterBuffer@@@Z", "public: virtual long __cdecl CUspShapingCacheWriter::DeallocateCacheSlot(unsigned long, unsigned long, class IShapingCacheWriterBuffer *)", false, 0},
    {0xE63A8U, 0U, 0x34BD0U, "?GetTextMetricsW@CUspShapingFont@@UEAAJPEAVIShapingClient@@PEAUSHAPING_TEXTMETRICS@@@Z", "public: virtual long __cdecl CUspShapingFont::GetTextMetricsW(class IShapingClient *, struct SHAPING_TEXTMETRICS *)", false, 0},
    {0xE63A8U, 1U, 0x2FFC0U, "?GetDefaultGlyphs@CUspShapingFont@@UEAAJPEAVIShapingClient@@HHPEBK1JPEAG@Z", "public: virtual long __cdecl CUspShapingFont::GetDefaultGlyphs(class IShapingClient *, int, int, unsigned long const *, unsigned long const *, long, unsigned short *)", false, 0},
    {0xE63A8U, 2U, 0x29EF0U, "?GetDefaultGlyphs@CUspShapingFont@@UEAAJPEAVIShapingClient@@HHPEB_WPEBKJPEAG@Z", "public: virtual long __cdecl CUspShapingFont::GetDefaultGlyphs(class IShapingClient *, int, int, wchar_t const *, unsigned long const *, long, unsigned short *)", false, 0},
    {0xE63A8U, 3U, 0x34BB0U, "?GetDefaultGlyphId@CUspShapingFont@@UEAAJPEAVIShapingClient@@PEAG@Z", "public: virtual long __cdecl CUspShapingFont::GetDefaultGlyphId(class IShapingClient *, unsigned short *)", false, 0},
    {0xE63A8U, 4U, 0xDAC0U, "?GetGlyphDefaultAdvanceWidths@CUspShapingFont@@UEAAJPEAVIShapingClient@@PEBGJPEAJ22@Z", "public: virtual long __cdecl CUspShapingFont::GetGlyphDefaultAdvanceWidths(class IShapingClient *, unsigned short const *, long, long *, long *, long *)", false, 0},
    {0xE63A8U, 5U, 0x34C10U, "?GetVariationAxisValues@CUspShapingFont@@UEAAJPEAPEBFAEAG@Z", "public: virtual long __cdecl CUspShapingFont::GetVariationAxisValues(short const * *, unsigned short &)", false, 0},
    {0xE63A8U, 6U, 0xA6B90U, "?GetVariationStoreValue@CUspShapingFont@@UEAAJPEBXKKKAEAJ@Z", "public: virtual long __cdecl CUspShapingFont::GetVariationStoreValue(void const *, unsigned long, unsigned long, unsigned long, long &)", false, 0},
    {0xE63A8U, 7U, 0x2B7B0U, "?GetFontTable@CUspShapingFont@@UEAAJPEAVIShapingClient@@KPEAPEBXPEAJPEAPEAX@Z", "public: virtual long __cdecl CUspShapingFont::GetFontTable(class IShapingClient *, unsigned long, void const * *, long *, void * *)", false, 0},
    {0xE63A8U, 8U, 0x2ECA0U, "?ReleaseFontTable@CUspShapingFont@@UEAAJPEAVIShapingClient@@KPEBXJPEAX@Z", "public: virtual long __cdecl CUspShapingFont::ReleaseFontTable(class IShapingClient *, unsigned long, void const *, long, void *)", false, 0},
    {0xE63A8U, 9U, 0x2B1A0U, "?GetCacheSlot@CUspShapingFont@@UEAAJPEAVIShapingClient@@KKPEAPEBXPEAJPEAKPEAPEAX@Z", "public: virtual long __cdecl CUspShapingFont::GetCacheSlot(class IShapingClient *, unsigned long, unsigned long, void const * *, long *, unsigned long *, void * *)", false, 0},
    {0xE63A8U, 10U, 0x31700U, "?ReleaseCacheSlot@CUspShapingFont@@UEAAJPEAVIShapingClient@@KKPEBXJPEAX@Z", "public: virtual long __cdecl CUspShapingFont::ReleaseCacheSlot(class IShapingClient *, unsigned long, unsigned long, void const *, long, void *)", false, 0},
    {0xE6400U, 0U, 0x29140U, "?AllocMem@CUspShapingClient@@UEAAPEAXJ@Z", "public: virtual void * __cdecl CUspShapingClient::AllocMem(long)", false, 0},
    {0xE6400U, 1U, 0x21E40U, "?FreeMem@CUspShapingClient@@UEAAXPEAX@Z", "public: virtual void __cdecl CUspShapingClient::FreeMem(void *)", false, 0},
    {0xE6400U, 2U, 0xA2380U, "?ReallocMem@CUspShapingClient@@UEAAPEAXPEAXJ@Z", "public: virtual void * __cdecl CUspShapingClient::ReallocMem(void *, long)", false, 0},
    {0xE6400U, 3U, 0x29740U, "?GetCharClassification@CUspShapingClient@@UEAAJPEB_WJPEAUSHAPING_CHAR_FLAGS@@@Z", "public: virtual long __cdecl CUspShapingClient::GetCharClassification(wchar_t const *, long, struct SHAPING_CHAR_FLAGS *)", false, 0},
    {0xE6400U, 4U, 0x4E70U, "?GetCharClassification@CUspShapingClient@@UEAAJPEBKJPEAUSHAPING_CHAR_FLAGS@@@Z", "public: virtual long __cdecl CUspShapingClient::GetCharClassification(unsigned long const *, long, struct SHAPING_CHAR_FLAGS *)", false, 0},
    {0xE6428U, 0U, 0x84040U, nullptr, nullptr, true, 0},
    {0xE6428U, 1U, 0x88FD0U, "?what@ResultException@wil@@UEBAPEBDXZ", "public: virtual char const * __cdecl wil::ResultException::what(void) const", false, 0},
    {0xE86B0U, 0U, 0xA2E90U, "?GetOtlTable@ClientData@@UEAAHHPEAPEBXPEAJ@Z", "public: virtual int __cdecl ClientData::GetOtlTable(int, void const * *, long *)", false, 0},
    {0xE86B0U, 1U, 0x2F970U, "?ReleaseOtlTable@ClientData@@UEAAXHPEBXJ@Z", "public: virtual void __cdecl ClientData::ReleaseOtlTable(int, void const *, long)", false, 0},
    {0xE86B0U, 2U, 0x34B90U, "?ReallocOtlList@ClientData@@UEAAHPEAVotlList@@GGW4otlReallocOptions@@@Z", "public: virtual int __cdecl ClientData::ReallocOtlList(class otlList *, unsigned short, unsigned short, enum otlReallocOptions)", false, 0},
    {0xE86B0U, 3U, 0xA2DC0U, "?GetDefaultGlyphs@ClientData@@UEAAHPEBVotlList@@0PEAV2@@Z", "public: virtual int __cdecl ClientData::GetDefaultGlyphs(class otlList const *, class otlList const *, class otlList *)", false, 0},
    {0xE86B0U, 4U, 0xA2C20U, "?GetDefaultAdv@ClientData@@UEAAHPEBVotlList@@PEAV2@@Z", "public: virtual int __cdecl ClientData::GetDefaultAdv(class otlList const *, class otlList *)", false, 0},
    {0xE86B0U, 5U, 0x34B50U, "?GetGlyphPointCoords@ClientData@@UEAAHGPEAPEAUotlPlacement@@@Z", "public: virtual int __cdecl ClientData::GetGlyphPointCoords(unsigned short, struct otlPlacement * *)", false, 0},
    {0xE86B0U, 6U, 0x31700U, nullptr, nullptr, true, 0},
    {0xE86B0U, 7U, 0xA2A00U, "?AllocMem@ClientData@@UEAAHHPEAPEAX@Z", "public: virtual int __cdecl ClientData::AllocMem(int, void * *)", false, 0},
    {0xE86B0U, 8U, 0xA2A30U, "?FreeMem@ClientData@@UEAAHPEAX@Z", "public: virtual int __cdecl ClientData::FreeMem(void *)", false, 0},
    {0xE86B0U, 9U, 0xA2A50U, "?GetCache@ClientData@@UEAAHKPEAPEBXPEAJPEAK@Z", "public: virtual int __cdecl ClientData::GetCache(unsigned long, void const * *, long *, unsigned long *)", false, 0},
    {0xE86B0U, 10U, 0x31700U, nullptr, nullptr, true, 0},
    {0xE86B0U, 11U, 0x34B60U, "?GetVariationAxisValues@IOTLClient@@UEAAHPEAPEBFAEAG@Z", "public: virtual int __cdecl IOTLClient::GetVariationAxisValues(short const * *, unsigned short &)", false, 0},
    {0xE86B0U, 12U, 0x31700U, nullptr, nullptr, true, 0},
    {0xE86B0U, 13U, 0x34B70U, "?GetVariationStoreValue@IOTLClient@@UEAAHPEBXKKKAEAJ@Z", "public: virtual int __cdecl IOTLClient::GetVariationStoreValue(void const *, unsigned long, unsigned long, unsigned long, long &)", false, 0},
    {0xE86B0U, 14U, 0x34C40U, nullptr, nullptr, true, 0},
    {0xE86B0U, 15U, 0xB44C0U, nullptr, nullptr, true, 0},
    {0xE86B0U, 16U, 0xB4590U, nullptr, nullptr, true, 0},
    {0xE86B0U, 17U, 0xB4830U, nullptr, nullptr, true, 0},
    {0xE86B0U, 18U, 0xB4490U, nullptr, nullptr, true, 0},
    {0xE86B0U, 19U, 0xB4510U, nullptr, nullptr, true, 0},
    {0xE86B0U, 20U, 0xB4690U, nullptr, nullptr, true, 0},
    {0xE86B0U, 21U, 0xB4920U, nullptr, nullptr, true, 0},
    {0xE86B0U, 22U, 0xB4A90U, nullptr, nullptr, true, 0},
    {0xE86B0U, 23U, 0xB4BD0U, nullptr, nullptr, true, 0},
    {0xE86B0U, 24U, 0x34C70U, nullptr, nullptr, true, 0},
    {0xE86B0U, 25U, 0xB4D10U, nullptr, nullptr, true, 0},
    {0xE86B0U, 26U, 0xB4DA0U, nullptr, nullptr, true, 0},
    {0xE86B0U, 27U, 0xB4370U, nullptr, nullptr, true, 0},
    {0xE86B0U, 28U, 0xB43E0U, nullptr, nullptr, true, 0},
    {0xE86B0U, 29U, 0xB4D10U, nullptr, nullptr, true, 0},
    {0xE86B0U, 30U, 0x34C40U, nullptr, nullptr, true, 0},
    {0xE86B0U, 31U, 0x34C50U, nullptr, nullptr, true, 0},
    {0xE86B0U, 32U, 0xB47C0U, nullptr, nullptr, true, 0},
    {0xE86B0U, 33U, 0xB4A40U, nullptr, nullptr, true, 0},
    {0xE87C0U, 0U, 0xBCD80U, "?PerformClusterShaping@MyanmarEngineShaper@@EEAAJAEAVCShapingString@@AEAVotlList@@PEAUotlFeatureDesc@@AEAUotlRunProp@@@Z", "private: virtual long __cdecl MyanmarEngineShaper::PerformClusterShaping(class CShapingString &, class otlList &, struct otlFeatureDesc *, struct otlRunProp &)", false, 0},
    {0xE87C8U, 0U, 0xBDA50U, "?PerformClusterShaping@UniversalEngineShaper@@MEAAJAEAVCShapingString@@AEAVotlList@@PEAUotlFeatureDesc@@AEAUotlRunProp@@@Z", "protected: virtual long __cdecl UniversalEngineShaper::PerformClusterShaping(class CShapingString &, class otlList &, struct otlFeatureDesc *, struct otlRunProp &)", false, 0},
    {0, 0, 0, nullptr, nullptr, true, 0},
};
inline constexpr std::size_t vtable_slot_count = (sizeof(vtable_slots) / sizeof(vtable_slots[0])) - 1;
}
