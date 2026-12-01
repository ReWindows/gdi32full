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
    {"const COtlsClient::`vftable'", 0xDD000U, 14U, "msvc-??_7-plus-pe-rdata", "likely"},
    {"const CUspShapingDrawingSurface::`vftable'", 0xE0410U, 1U, "msvc-??_7-plus-pe-rdata", "likely"},
    {"const CUspShapingCacheWriterBuffer::`vftable'", 0xE0418U, 2U, "msvc-??_7-plus-pe-rdata", "likely"},
    {"const type_info::`vftable'", 0xE0B18U, 1U, "msvc-??_7-plus-pe-rdata", "likely"},
    {"const std::exception::`vftable'", 0xE0B28U, 2U, "msvc-??_7-plus-pe-rdata", "likely"},
    {"const std::bad_alloc::`vftable'", 0xE0B40U, 2U, "msvc-??_7-plus-pe-rdata", "likely"},
    {"const std::bad_array_new_length::`vftable'", 0xE0B58U, 8U, "msvc-??_7-plus-pe-rdata", "likely"},
    {"const wistd::_Func_base<bool, void *, uint64_t, void *, uint64_t, unsigned int, struct wistd::_Nil, struct wistd::_Nil>::`vftable'", 0xE0B98U, 6U, "msvc-??_7-plus-pe-rdata", "likely"},
    {"const std::bad_exception::`vftable'", 0xE0BC8U, 2U, "msvc-??_7-plus-pe-rdata", "likely"},
    {"const CUspShapingCacheWriter::`vftable'", 0xE9A70U, 3U, "msvc-??_7-plus-pe-rdata", "likely"},
    {"const CUspShapingFont::`vftable'", 0xE9A88U, 11U, "msvc-??_7-plus-pe-rdata", "likely"},
    {"const CUspShapingClient::`vftable'", 0xE9AE0U, 5U, "msvc-??_7-plus-pe-rdata", "likely"},
    {"const wil::ResultException::`vftable'", 0xE9B08U, 2U, "msvc-??_7-plus-pe-rdata", "likely"},
    {"const ClientData::`vftable'", 0xEC100U, 34U, "msvc-??_7-plus-pe-rdata", "likely"},
    {"const MyanmarEngineShaper::`vftable'", 0xEC210U, 1U, "msvc-??_7-plus-pe-rdata", "likely"},
    {"const UniversalEngineShaper::`vftable'", 0xEC218U, 1U, "msvc-??_7-plus-pe-rdata", "likely"},
    {nullptr, 0, 0, nullptr, nullptr},
};
inline constexpr std::size_t vtable_count = (sizeof(vtables) / sizeof(vtables[0])) - 1;
inline constexpr VTableSlotLayout vtable_slots[] = {
    {0xDD000U, 0U, 0x2B670U, "?GetOtlTable@COtlsClient@@UEAAHHPEAPEBXPEAJ@Z", "public: virtual int __cdecl COtlsClient::GetOtlTable(int, void const * *, long *)", false, 0},
    {0xDD000U, 1U, 0x2C6D0U, "?ReleaseOtlTable@COtlsClient@@UEAAXHPEBXJ@Z", "public: virtual void __cdecl COtlsClient::ReleaseOtlTable(int, void const *, long)", false, 0},
    {0xDD000U, 2U, 0x34D70U, "?ReallocOtlList@COtlsClient@@UEAAHPEAVotlList@@GGW4otlReallocOptions@@@Z", "public: virtual int __cdecl COtlsClient::ReallocOtlList(class otlList *, unsigned short, unsigned short, enum otlReallocOptions)", false, 0},
    {0xDD000U, 3U, 0x7C70U, "?GetDefaultGlyphs@COtlsClient@@UEAAHPEBVotlList@@0PEAV2@@Z", "public: virtual int __cdecl COtlsClient::GetDefaultGlyphs(class otlList const *, class otlList const *, class otlList *)", false, 0},
    {0xDD000U, 4U, 0x34BD0U, nullptr, nullptr, true, 0},
    {0xDD000U, 5U, 0x34C10U, "?GetGlyphPointCoords@COtlsClient@@UEAAHGPEAPEAUotlPlacement@@@Z", "public: virtual int __cdecl COtlsClient::GetGlyphPointCoords(unsigned short, struct otlPlacement * *)", false, 0},
    {0xDD000U, 6U, 0x34BD0U, nullptr, nullptr, true, 0},
    {0xDD000U, 7U, 0x2D4E0U, "?AllocMem@COtlsClient@@UEAAHHPEAPEAX@Z", "public: virtual int __cdecl COtlsClient::AllocMem(int, void * *)", false, 0},
    {0xDD000U, 8U, 0x2DEF0U, "?FreeMem@COtlsClient@@UEAAHPEAX@Z", "public: virtual int __cdecl COtlsClient::FreeMem(void *)", false, 0},
    {0xDD000U, 9U, 0x2D1B0U, "?GetCache@COtlsClient@@UEAAHKPEAPEBXPEAJPEAK@Z", "public: virtual int __cdecl COtlsClient::GetCache(unsigned long, void const * *, long *, unsigned long *)", false, 0},
    {0xDD000U, 10U, 0x34BD0U, nullptr, nullptr, true, 0},
    {0xDD000U, 11U, 0x2DCF0U, "?GetVariationAxisValues@COtlsClient@@UEAAHPEAPEBFAEAG@Z", "public: virtual int __cdecl COtlsClient::GetVariationAxisValues(short const * *, unsigned short &)", false, 0},
    {0xDD000U, 12U, 0x34BD0U, nullptr, nullptr, true, 0},
    {0xDD000U, 13U, 0xC3AA0U, "?GetVariationStoreValue@COtlsClient@@UEAAHPEBXKKKAEAJ@Z", "public: virtual int __cdecl COtlsClient::GetVariationStoreValue(void const *, unsigned long, unsigned long, unsigned long, long &)", false, 0},
    {0xE0410U, 0U, 0x25090U, "?DrawGlyphs@CUspShapingDrawingSurface@@UEAAJPEAVIShapingClient@@PEAVIShapingFont@@HHPEBGPEBJ3PEBUSHAPING_GLYPHOFFSET@@PEBHJPEAXJJ@Z", "public: virtual long __cdecl CUspShapingDrawingSurface::DrawGlyphs(class IShapingClient *, class IShapingFont *, int, int, unsigned short const *, long const *, long const *, struct SHAPING_GLYPHOFFSET const *, int const *, long, void *, long, long)", false, 0},
    {0xE0418U, 0U, 0x32360U, "?Write@CUspShapingCacheWriterBuffer@@UEAAJPEAXJJ@Z", "public: virtual long __cdecl CUspShapingCacheWriterBuffer::Write(void *, long, long)", false, 0},
    {0xE0418U, 1U, 0x34BE0U, "?Length@CUspShapingCacheWriterBuffer@@UEAAJXZ", "public: virtual long __cdecl CUspShapingCacheWriterBuffer::Length(void)", false, 0},
    {0xE0B18U, 0U, 0x41530U, nullptr, nullptr, true, 0},
    {0xE0B28U, 0U, 0x4AEE0U, nullptr, nullptr, true, 0},
    {0xE0B28U, 1U, 0x89F50U, "?what@exception@std@@UEBAPEBDXZ", "public: virtual char const * __cdecl std::exception::what(void) const", false, 0},
    {0xE0B40U, 0U, 0x41B70U, nullptr, nullptr, true, 0},
    {0xE0B40U, 1U, 0x89F50U, "?what@exception@std@@UEBAPEBDXZ", "public: virtual char const * __cdecl std::exception::what(void) const", false, 0},
    {0xE0B58U, 0U, 0x41B70U, nullptr, nullptr, true, 0},
    {0xE0B58U, 1U, 0x89F50U, "?what@exception@std@@UEBAPEBDXZ", "public: virtual char const * __cdecl std::exception::what(void) const", false, 0},
    {0xE0B58U, 2U, 0x89880U, nullptr, nullptr, true, 0},
    {0xE0B58U, 3U, 0x89880U, nullptr, nullptr, true, 0},
    {0xE0B58U, 4U, 0x898F0U, nullptr, nullptr, true, 0},
    {0xE0B58U, 5U, 0x898C0U, nullptr, nullptr, true, 0},
    {0xE0B58U, 6U, 0x85230U, nullptr, nullptr, true, 0},
    {0xE0B58U, 7U, 0x34B50U, nullptr, nullptr, true, 0},
    {0xE0B98U, 0U, 0x41D10U, nullptr, nullptr, true, 0},
    {0xE0B98U, 1U, 0x41D10U, nullptr, nullptr, true, 0},
    {0xE0B98U, 2U, 0x41D10U, nullptr, nullptr, true, 0},
    {0xE0B98U, 3U, 0x41D10U, nullptr, nullptr, true, 0},
    {0xE0B98U, 4U, 0x851F0U, nullptr, nullptr, true, 0},
    {0xE0B98U, 5U, 0x41D10U, nullptr, nullptr, true, 0},
    {0xE0BC8U, 0U, 0x4AEE0U, nullptr, nullptr, true, 0},
    {0xE0BC8U, 1U, 0x89F50U, "?what@exception@std@@UEBAPEBDXZ", "public: virtual char const * __cdecl std::exception::what(void) const", false, 0},
    {0xE9A70U, 0U, 0x31510U, "?AllocateCacheSlot@CUspShapingCacheWriter@@UEAAJKKJPEAPEAVIShapingCacheWriterBuffer@@@Z", "public: virtual long __cdecl CUspShapingCacheWriter::AllocateCacheSlot(unsigned long, unsigned long, long, class IShapingCacheWriterBuffer * *)", false, 0},
    {0xE9A70U, 1U, 0x315B0U, "?SubmitCacheSlot@CUspShapingCacheWriter@@UEAAJKKPEAVIShapingCacheWriterBuffer@@@Z", "public: virtual long __cdecl CUspShapingCacheWriter::SubmitCacheSlot(unsigned long, unsigned long, class IShapingCacheWriterBuffer *)", false, 0},
    {0xE9A70U, 2U, 0xA3380U, "?DeallocateCacheSlot@CUspShapingCacheWriter@@UEAAJKKPEAVIShapingCacheWriterBuffer@@@Z", "public: virtual long __cdecl CUspShapingCacheWriter::DeallocateCacheSlot(unsigned long, unsigned long, class IShapingCacheWriterBuffer *)", false, 0},
    {0xE9A88U, 0U, 0x34C90U, "?GetTextMetricsW@CUspShapingFont@@UEAAJPEAVIShapingClient@@PEAUSHAPING_TEXTMETRICS@@@Z", "public: virtual long __cdecl CUspShapingFont::GetTextMetricsW(class IShapingClient *, struct SHAPING_TEXTMETRICS *)", false, 0},
    {0xE9A88U, 1U, 0x2F460U, "?GetDefaultGlyphs@CUspShapingFont@@UEAAJPEAVIShapingClient@@HHPEBK1JPEAG@Z", "public: virtual long __cdecl CUspShapingFont::GetDefaultGlyphs(class IShapingClient *, int, int, unsigned long const *, unsigned long const *, long, unsigned short *)", false, 0},
    {0xE9A88U, 2U, 0x2B7C0U, "?GetDefaultGlyphs@CUspShapingFont@@UEAAJPEAVIShapingClient@@HHPEB_WPEBKJPEAG@Z", "public: virtual long __cdecl CUspShapingFont::GetDefaultGlyphs(class IShapingClient *, int, int, wchar_t const *, unsigned long const *, long, unsigned short *)", false, 0},
    {0xE9A88U, 3U, 0x34C70U, "?GetDefaultGlyphId@CUspShapingFont@@UEAAJPEAVIShapingClient@@PEAG@Z", "public: virtual long __cdecl CUspShapingFont::GetDefaultGlyphId(class IShapingClient *, unsigned short *)", false, 0},
    {0xE9A88U, 4U, 0xC400U, "?GetGlyphDefaultAdvanceWidths@CUspShapingFont@@UEAAJPEAVIShapingClient@@PEBGJPEAJ22@Z", "public: virtual long __cdecl CUspShapingFont::GetGlyphDefaultAdvanceWidths(class IShapingClient *, unsigned short const *, long, long *, long *, long *)", false, 0},
    {0xE9A88U, 5U, 0x34CD0U, "?GetVariationAxisValues@CUspShapingFont@@UEAAJPEAPEBFAEAG@Z", "public: virtual long __cdecl CUspShapingFont::GetVariationAxisValues(short const * *, unsigned short &)", false, 0},
    {0xE9A88U, 6U, 0xA7C10U, "?GetVariationStoreValue@CUspShapingFont@@UEAAJPEBXKKKAEAJ@Z", "public: virtual long __cdecl CUspShapingFont::GetVariationStoreValue(void const *, unsigned long, unsigned long, unsigned long, long &)", false, 0},
    {0xE9A88U, 7U, 0x2C000U, "?GetFontTable@CUspShapingFont@@UEAAJPEAVIShapingClient@@KPEAPEBXPEAJPEAPEAX@Z", "public: virtual long __cdecl CUspShapingFont::GetFontTable(class IShapingClient *, unsigned long, void const * *, long *, void * *)", false, 0},
    {0xE9A88U, 8U, 0x2E080U, "?ReleaseFontTable@CUspShapingFont@@UEAAJPEAVIShapingClient@@KPEBXJPEAX@Z", "public: virtual long __cdecl CUspShapingFont::ReleaseFontTable(class IShapingClient *, unsigned long, void const *, long, void *)", false, 0},
    {0xE9A88U, 9U, 0x2B9F0U, "?GetCacheSlot@CUspShapingFont@@UEAAJPEAVIShapingClient@@KKPEAPEBXPEAJPEAKPEAPEAX@Z", "public: virtual long __cdecl CUspShapingFont::GetCacheSlot(class IShapingClient *, unsigned long, unsigned long, void const * *, long *, unsigned long *, void * *)", false, 0},
    {0xE9A88U, 10U, 0x34BD0U, "?ReleaseCacheSlot@CUspShapingFont@@UEAAJPEAVIShapingClient@@KKPEBXJPEAX@Z", "public: virtual long __cdecl CUspShapingFont::ReleaseCacheSlot(class IShapingClient *, unsigned long, unsigned long, void const *, long, void *)", false, 0},
    {0xE9AE0U, 0U, 0x2A9E0U, "?AllocMem@CUspShapingClient@@UEAAPEAXJ@Z", "public: virtual void * __cdecl CUspShapingClient::AllocMem(long)", false, 0},
    {0xE9AE0U, 1U, 0x20100U, "?FreeMem@CUspShapingClient@@UEAAXPEAX@Z", "public: virtual void __cdecl CUspShapingClient::FreeMem(void *)", false, 0},
    {0xE9AE0U, 2U, 0xA33B0U, "?ReallocMem@CUspShapingClient@@UEAAPEAXPEAXJ@Z", "public: virtual void * __cdecl CUspShapingClient::ReallocMem(void *, long)", false, 0},
    {0xE9AE0U, 3U, 0x2AFE0U, "?GetCharClassification@CUspShapingClient@@UEAAJPEB_WJPEAUSHAPING_CHAR_FLAGS@@@Z", "public: virtual long __cdecl CUspShapingClient::GetCharClassification(wchar_t const *, long, struct SHAPING_CHAR_FLAGS *)", false, 0},
    {0xE9AE0U, 4U, 0x7EC0U, "?GetCharClassification@CUspShapingClient@@UEAAJPEBKJPEAUSHAPING_CHAR_FLAGS@@@Z", "public: virtual long __cdecl CUspShapingClient::GetCharClassification(unsigned long const *, long, struct SHAPING_CHAR_FLAGS *)", false, 0},
    {0xE9B08U, 0U, 0x85270U, nullptr, nullptr, true, 0},
    {0xE9B08U, 1U, 0x89E90U, "?what@ResultException@wil@@UEBAPEBDXZ", "public: virtual char const * __cdecl wil::ResultException::what(void) const", false, 0},
    {0xEC100U, 0U, 0xA3EC0U, "?GetOtlTable@ClientData@@UEAAHHPEAPEBXPEAJ@Z", "public: virtual int __cdecl ClientData::GetOtlTable(int, void const * *, long *)", false, 0},
    {0xEC100U, 1U, 0x34B20U, "?ReleaseOtlTable@ClientData@@UEAAXHPEBXJ@Z", "public: virtual void __cdecl ClientData::ReleaseOtlTable(int, void const *, long)", false, 0},
    {0xEC100U, 2U, 0x34C50U, "?ReallocOtlList@ClientData@@UEAAHPEAVotlList@@GGW4otlReallocOptions@@@Z", "public: virtual int __cdecl ClientData::ReallocOtlList(class otlList *, unsigned short, unsigned short, enum otlReallocOptions)", false, 0},
    {0xEC100U, 3U, 0xA3DF0U, "?GetDefaultGlyphs@ClientData@@UEAAHPEBVotlList@@0PEAV2@@Z", "public: virtual int __cdecl ClientData::GetDefaultGlyphs(class otlList const *, class otlList const *, class otlList *)", false, 0},
    {0xEC100U, 4U, 0xA3C50U, "?GetDefaultAdv@ClientData@@UEAAHPEBVotlList@@PEAV2@@Z", "public: virtual int __cdecl ClientData::GetDefaultAdv(class otlList const *, class otlList *)", false, 0},
    {0xEC100U, 5U, 0x34C10U, "?GetGlyphPointCoords@ClientData@@UEAAHGPEAPEAUotlPlacement@@@Z", "public: virtual int __cdecl ClientData::GetGlyphPointCoords(unsigned short, struct otlPlacement * *)", false, 0},
    {0xEC100U, 6U, 0x34BD0U, nullptr, nullptr, true, 0},
    {0xEC100U, 7U, 0xA3A30U, "?AllocMem@ClientData@@UEAAHHPEAPEAX@Z", "public: virtual int __cdecl ClientData::AllocMem(int, void * *)", false, 0},
    {0xEC100U, 8U, 0xA3A60U, "?FreeMem@ClientData@@UEAAHPEAX@Z", "public: virtual int __cdecl ClientData::FreeMem(void *)", false, 0},
    {0xEC100U, 9U, 0xA3A80U, "?GetCache@ClientData@@UEAAHKPEAPEBXPEAJPEAK@Z", "public: virtual int __cdecl ClientData::GetCache(unsigned long, void const * *, long *, unsigned long *)", false, 0},
    {0xEC100U, 10U, 0x34BD0U, nullptr, nullptr, true, 0},
    {0xEC100U, 11U, 0x34C20U, "?GetVariationAxisValues@IOTLClient@@UEAAHPEAPEBFAEAG@Z", "public: virtual int __cdecl IOTLClient::GetVariationAxisValues(short const * *, unsigned short &)", false, 0},
    {0xEC100U, 12U, 0x34BD0U, nullptr, nullptr, true, 0},
    {0xEC100U, 13U, 0x34C30U, "?GetVariationStoreValue@IOTLClient@@UEAAHPEBXKKKAEAJ@Z", "public: virtual int __cdecl IOTLClient::GetVariationStoreValue(void const *, unsigned long, unsigned long, unsigned long, long &)", false, 0},
    {0xEC100U, 14U, 0x34D00U, nullptr, nullptr, true, 0},
    {0xEC100U, 15U, 0xB5620U, nullptr, nullptr, true, 0},
    {0xEC100U, 16U, 0xB56F0U, nullptr, nullptr, true, 0},
    {0xEC100U, 17U, 0xB5990U, nullptr, nullptr, true, 0},
    {0xEC100U, 18U, 0x34D00U, nullptr, nullptr, true, 0},
    {0xEC100U, 19U, 0x34D10U, nullptr, nullptr, true, 0},
    {0xEC100U, 20U, 0xB5920U, nullptr, nullptr, true, 0},
    {0xEC100U, 21U, 0xB5BA0U, nullptr, nullptr, true, 0},
    {0xEC100U, 22U, 0xB55F0U, nullptr, nullptr, true, 0},
    {0xEC100U, 23U, 0xB5670U, nullptr, nullptr, true, 0},
    {0xEC100U, 24U, 0xB57F0U, nullptr, nullptr, true, 0},
    {0xEC100U, 25U, 0xB5A80U, nullptr, nullptr, true, 0},
    {0xEC100U, 26U, 0xB5BF0U, nullptr, nullptr, true, 0},
    {0xEC100U, 27U, 0xB5D30U, nullptr, nullptr, true, 0},
    {0xEC100U, 28U, 0x34D30U, nullptr, nullptr, true, 0},
    {0xEC100U, 29U, 0xB5E70U, nullptr, nullptr, true, 0},
    {0xEC100U, 30U, 0xB5F00U, nullptr, nullptr, true, 0},
    {0xEC100U, 31U, 0xB54D0U, nullptr, nullptr, true, 0},
    {0xEC100U, 32U, 0xB5540U, nullptr, nullptr, true, 0},
    {0xEC100U, 33U, 0xB5E70U, nullptr, nullptr, true, 0},
    {0xEC210U, 0U, 0xBE180U, "?PerformClusterShaping@MyanmarEngineShaper@@EEAAJAEAVCShapingString@@AEAVotlList@@PEAUotlFeatureDesc@@AEAUotlRunProp@@@Z", "private: virtual long __cdecl MyanmarEngineShaper::PerformClusterShaping(class CShapingString &, class otlList &, struct otlFeatureDesc *, struct otlRunProp &)", false, 0},
    {0xEC218U, 0U, 0xBEE50U, "?PerformClusterShaping@UniversalEngineShaper@@MEAAJAEAVCShapingString@@AEAVotlList@@PEAUotlFeatureDesc@@AEAUotlRunProp@@@Z", "protected: virtual long __cdecl UniversalEngineShaper::PerformClusterShaping(class CShapingString &, class otlList &, struct otlFeatureDesc *, struct otlRunProp &)", false, 0},
    {0, 0, 0, nullptr, nullptr, true, 0},
};
inline constexpr std::size_t vtable_slot_count = (sizeof(vtable_slots) / sizeof(vtable_slots[0])) - 1;
}
