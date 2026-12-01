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
    {"const COtlsClient::`vftable'", 0xDE000U, 14U, "msvc-??_7-plus-pe-rdata", "likely"},
    {"const CUspShapingDrawingSurface::`vftable'", 0xE0CA0U, 1U, "msvc-??_7-plus-pe-rdata", "likely"},
    {"const CUspShapingCacheWriterBuffer::`vftable'", 0xE0CA8U, 2U, "msvc-??_7-plus-pe-rdata", "likely"},
    {"const type_info::`vftable'", 0xE12F8U, 1U, "msvc-??_7-plus-pe-rdata", "likely"},
    {"const std::exception::`vftable'", 0xE1308U, 2U, "msvc-??_7-plus-pe-rdata", "likely"},
    {"const std::bad_alloc::`vftable'", 0xE1320U, 2U, "msvc-??_7-plus-pe-rdata", "likely"},
    {"const std::bad_array_new_length::`vftable'", 0xE1338U, 8U, "msvc-??_7-plus-pe-rdata", "likely"},
    {"const wistd::_Func_base<bool, void *, uint64_t, void *, uint64_t, unsigned int, struct wistd::_Nil, struct wistd::_Nil>::`vftable'", 0xE1378U, 6U, "msvc-??_7-plus-pe-rdata", "likely"},
    {"const std::bad_exception::`vftable'", 0xE13A8U, 2U, "msvc-??_7-plus-pe-rdata", "likely"},
    {"const CUspShapingCacheWriter::`vftable'", 0xE9370U, 3U, "msvc-??_7-plus-pe-rdata", "likely"},
    {"const CUspShapingFont::`vftable'", 0xE9388U, 11U, "msvc-??_7-plus-pe-rdata", "likely"},
    {"const CUspShapingClient::`vftable'", 0xE93E0U, 5U, "msvc-??_7-plus-pe-rdata", "likely"},
    {"const wil::ResultException::`vftable'", 0xE9408U, 2U, "msvc-??_7-plus-pe-rdata", "likely"},
    {"const ClientData::`vftable'", 0xEB690U, 34U, "msvc-??_7-plus-pe-rdata", "likely"},
    {"const MyanmarEngineShaper::`vftable'", 0xEB7A0U, 1U, "msvc-??_7-plus-pe-rdata", "likely"},
    {"const UniversalEngineShaper::`vftable'", 0xEB7A8U, 1U, "msvc-??_7-plus-pe-rdata", "likely"},
    {nullptr, 0, 0, nullptr, nullptr},
};
inline constexpr std::size_t vtable_count = (sizeof(vtables) / sizeof(vtables[0])) - 1;
inline constexpr VTableSlotLayout vtable_slots[] = {
    {0xDE000U, 0U, 0x2CC80U, "?GetOtlTable@COtlsClient@@UEAAHHPEAPEBXPEAJ@Z", "public: virtual int __cdecl COtlsClient::GetOtlTable(int, void const * *, long *)", false, 0},
    {0xDE000U, 1U, 0x2DCE0U, "?ReleaseOtlTable@COtlsClient@@UEAAXHPEBXJ@Z", "public: virtual void __cdecl COtlsClient::ReleaseOtlTable(int, void const *, long)", false, 0},
    {0xDE000U, 2U, 0x34F30U, "?ReallocOtlList@COtlsClient@@UEAAHPEAVotlList@@GGW4otlReallocOptions@@@Z", "public: virtual int __cdecl COtlsClient::ReallocOtlList(class otlList *, unsigned short, unsigned short, enum otlReallocOptions)", false, 0},
    {0xDE000U, 3U, 0x7D30U, "?GetDefaultGlyphs@COtlsClient@@UEAAHPEBVotlList@@0PEAV2@@Z", "public: virtual int __cdecl COtlsClient::GetDefaultGlyphs(class otlList const *, class otlList const *, class otlList *)", false, 0},
    {0xDE000U, 4U, 0x34D90U, nullptr, nullptr, true, 0},
    {0xDE000U, 5U, 0x34DD0U, "?GetGlyphPointCoords@COtlsClient@@UEAAHGPEAPEAUotlPlacement@@@Z", "public: virtual int __cdecl COtlsClient::GetGlyphPointCoords(unsigned short, struct otlPlacement * *)", false, 0},
    {0xDE000U, 6U, 0x34D90U, nullptr, nullptr, true, 0},
    {0xDE000U, 7U, 0x2EAF0U, "?AllocMem@COtlsClient@@UEAAHHPEAPEAX@Z", "public: virtual int __cdecl COtlsClient::AllocMem(int, void * *)", false, 0},
    {0xDE000U, 8U, 0x2F500U, "?FreeMem@COtlsClient@@UEAAHPEAX@Z", "public: virtual int __cdecl COtlsClient::FreeMem(void *)", false, 0},
    {0xDE000U, 9U, 0x2E7C0U, "?GetCache@COtlsClient@@UEAAHKPEAPEBXPEAJPEAK@Z", "public: virtual int __cdecl COtlsClient::GetCache(unsigned long, void const * *, long *, unsigned long *)", false, 0},
    {0xDE000U, 10U, 0x34D90U, nullptr, nullptr, true, 0},
    {0xDE000U, 11U, 0x2F300U, "?GetVariationAxisValues@COtlsClient@@UEAAHPEAPEBFAEAG@Z", "public: virtual int __cdecl COtlsClient::GetVariationAxisValues(short const * *, unsigned short &)", false, 0},
    {0xDE000U, 12U, 0x34D90U, nullptr, nullptr, true, 0},
    {0xDE000U, 13U, 0xC5650U, "?GetVariationStoreValue@COtlsClient@@UEAAHPEBXKKKAEAJ@Z", "public: virtual int __cdecl COtlsClient::GetVariationStoreValue(void const *, unsigned long, unsigned long, unsigned long, long &)", false, 0},
    {0xE0CA0U, 0U, 0x26620U, "?DrawGlyphs@CUspShapingDrawingSurface@@UEAAJPEAVIShapingClient@@PEAVIShapingFont@@HHPEBGPEBJ3PEBUSHAPING_GLYPHOFFSET@@PEBHJPEAXJJ@Z", "public: virtual long __cdecl CUspShapingDrawingSurface::DrawGlyphs(class IShapingClient *, class IShapingFont *, int, int, unsigned short const *, long const *, long const *, struct SHAPING_GLYPHOFFSET const *, int const *, long, void *, long, long)", false, 0},
    {0xE0CA8U, 0U, 0x32720U, "?Write@CUspShapingCacheWriterBuffer@@UEAAJPEAXJJ@Z", "public: virtual long __cdecl CUspShapingCacheWriterBuffer::Write(void *, long, long)", false, 0},
    {0xE0CA8U, 1U, 0x34DA0U, "?Length@CUspShapingCacheWriterBuffer@@UEAAJXZ", "public: virtual long __cdecl CUspShapingCacheWriterBuffer::Length(void)", false, 0},
    {0xE12F8U, 0U, 0x41240U, nullptr, nullptr, true, 0},
    {0xE1308U, 0U, 0x4AE70U, nullptr, nullptr, true, 0},
    {0xE1308U, 1U, 0x8C2E0U, "?what@exception@std@@UEBAPEBDXZ", "public: virtual char const * __cdecl std::exception::what(void) const", false, 0},
    {0xE1320U, 0U, 0x41880U, nullptr, nullptr, true, 0},
    {0xE1320U, 1U, 0x8C2E0U, "?what@exception@std@@UEBAPEBDXZ", "public: virtual char const * __cdecl std::exception::what(void) const", false, 0},
    {0xE1338U, 0U, 0x41880U, nullptr, nullptr, true, 0},
    {0xE1338U, 1U, 0x8C2E0U, "?what@exception@std@@UEBAPEBDXZ", "public: virtual char const * __cdecl std::exception::what(void) const", false, 0},
    {0xE1338U, 2U, 0x8BC10U, nullptr, nullptr, true, 0},
    {0xE1338U, 3U, 0x8BC10U, nullptr, nullptr, true, 0},
    {0xE1338U, 4U, 0x8BC80U, nullptr, nullptr, true, 0},
    {0xE1338U, 5U, 0x8BC50U, nullptr, nullptr, true, 0},
    {0xE1338U, 6U, 0x875C0U, nullptr, nullptr, true, 0},
    {0xE1338U, 7U, 0x34D10U, nullptr, nullptr, true, 0},
    {0xE1378U, 0U, 0x41A20U, nullptr, nullptr, true, 0},
    {0xE1378U, 1U, 0x41A20U, nullptr, nullptr, true, 0},
    {0xE1378U, 2U, 0x41A20U, nullptr, nullptr, true, 0},
    {0xE1378U, 3U, 0x41A20U, nullptr, nullptr, true, 0},
    {0xE1378U, 4U, 0x87580U, nullptr, nullptr, true, 0},
    {0xE1378U, 5U, 0x41A20U, nullptr, nullptr, true, 0},
    {0xE13A8U, 0U, 0x4AE70U, nullptr, nullptr, true, 0},
    {0xE13A8U, 1U, 0x8C2E0U, "?what@exception@std@@UEBAPEBDXZ", "public: virtual char const * __cdecl std::exception::what(void) const", false, 0},
    {0xE9370U, 0U, 0x31A10U, "?AllocateCacheSlot@CUspShapingCacheWriter@@UEAAJKKJPEAPEAVIShapingCacheWriterBuffer@@@Z", "public: virtual long __cdecl CUspShapingCacheWriter::AllocateCacheSlot(unsigned long, unsigned long, long, class IShapingCacheWriterBuffer * *)", false, 0},
    {0xE9370U, 1U, 0x31AB0U, "?SubmitCacheSlot@CUspShapingCacheWriter@@UEAAJKKPEAVIShapingCacheWriterBuffer@@@Z", "public: virtual long __cdecl CUspShapingCacheWriter::SubmitCacheSlot(unsigned long, unsigned long, class IShapingCacheWriterBuffer *)", false, 0},
    {0xE9370U, 2U, 0xA52D0U, "?DeallocateCacheSlot@CUspShapingCacheWriter@@UEAAJKKPEAVIShapingCacheWriterBuffer@@@Z", "public: virtual long __cdecl CUspShapingCacheWriter::DeallocateCacheSlot(unsigned long, unsigned long, class IShapingCacheWriterBuffer *)", false, 0},
    {0xE9388U, 0U, 0x34E50U, "?GetTextMetricsW@CUspShapingFont@@UEAAJPEAVIShapingClient@@PEAUSHAPING_TEXTMETRICS@@@Z", "public: virtual long __cdecl CUspShapingFont::GetTextMetricsW(class IShapingClient *, struct SHAPING_TEXTMETRICS *)", false, 0},
    {0xE9388U, 1U, 0x30970U, "?GetDefaultGlyphs@CUspShapingFont@@UEAAJPEAVIShapingClient@@HHPEBK1JPEAG@Z", "public: virtual long __cdecl CUspShapingFont::GetDefaultGlyphs(class IShapingClient *, int, int, unsigned long const *, unsigned long const *, long, unsigned short *)", false, 0},
    {0xE9388U, 2U, 0x2CDD0U, "?GetDefaultGlyphs@CUspShapingFont@@UEAAJPEAVIShapingClient@@HHPEB_WPEBKJPEAG@Z", "public: virtual long __cdecl CUspShapingFont::GetDefaultGlyphs(class IShapingClient *, int, int, wchar_t const *, unsigned long const *, long, unsigned short *)", false, 0},
    {0xE9388U, 3U, 0x34E30U, "?GetDefaultGlyphId@CUspShapingFont@@UEAAJPEAVIShapingClient@@PEAG@Z", "public: virtual long __cdecl CUspShapingFont::GetDefaultGlyphId(class IShapingClient *, unsigned short *)", false, 0},
    {0xE9388U, 4U, 0x24570U, "?GetGlyphDefaultAdvanceWidths@CUspShapingFont@@UEAAJPEAVIShapingClient@@PEBGJPEAJ22@Z", "public: virtual long __cdecl CUspShapingFont::GetGlyphDefaultAdvanceWidths(class IShapingClient *, unsigned short const *, long, long *, long *, long *)", false, 0},
    {0xE9388U, 5U, 0x34E90U, "?GetVariationAxisValues@CUspShapingFont@@UEAAJPEAPEBFAEAG@Z", "public: virtual long __cdecl CUspShapingFont::GetVariationAxisValues(short const * *, unsigned short &)", false, 0},
    {0xE9388U, 6U, 0xA9B60U, "?GetVariationStoreValue@CUspShapingFont@@UEAAJPEBXKKKAEAJ@Z", "public: virtual long __cdecl CUspShapingFont::GetVariationStoreValue(void const *, unsigned long, unsigned long, unsigned long, long &)", false, 0},
    {0xE9388U, 7U, 0x2D610U, "?GetFontTable@CUspShapingFont@@UEAAJPEAVIShapingClient@@KPEAPEBXPEAJPEAPEAX@Z", "public: virtual long __cdecl CUspShapingFont::GetFontTable(class IShapingClient *, unsigned long, void const * *, long *, void * *)", false, 0},
    {0xE9388U, 8U, 0x2F690U, "?ReleaseFontTable@CUspShapingFont@@UEAAJPEAVIShapingClient@@KPEBXJPEAX@Z", "public: virtual long __cdecl CUspShapingFont::ReleaseFontTable(class IShapingClient *, unsigned long, void const *, long, void *)", false, 0},
    {0xE9388U, 9U, 0x2D000U, "?GetCacheSlot@CUspShapingFont@@UEAAJPEAVIShapingClient@@KKPEAPEBXPEAJPEAKPEAPEAX@Z", "public: virtual long __cdecl CUspShapingFont::GetCacheSlot(class IShapingClient *, unsigned long, unsigned long, void const * *, long *, unsigned long *, void * *)", false, 0},
    {0xE9388U, 10U, 0x34D90U, "?ReleaseCacheSlot@CUspShapingFont@@UEAAJPEAVIShapingClient@@KKPEBXJPEAX@Z", "public: virtual long __cdecl CUspShapingFont::ReleaseCacheSlot(class IShapingClient *, unsigned long, unsigned long, void const *, long, void *)", false, 0},
    {0xE93E0U, 0U, 0x2C020U, "?AllocMem@CUspShapingClient@@UEAAPEAXJ@Z", "public: virtual void * __cdecl CUspShapingClient::AllocMem(long)", false, 0},
    {0xE93E0U, 1U, 0x1EC40U, "?FreeMem@CUspShapingClient@@UEAAXPEAX@Z", "public: virtual void __cdecl CUspShapingClient::FreeMem(void *)", false, 0},
    {0xE93E0U, 2U, 0xA5300U, "?ReallocMem@CUspShapingClient@@UEAAPEAXPEAXJ@Z", "public: virtual void * __cdecl CUspShapingClient::ReallocMem(void *, long)", false, 0},
    {0xE93E0U, 3U, 0x2C620U, "?GetCharClassification@CUspShapingClient@@UEAAJPEB_WJPEAUSHAPING_CHAR_FLAGS@@@Z", "public: virtual long __cdecl CUspShapingClient::GetCharClassification(wchar_t const *, long, struct SHAPING_CHAR_FLAGS *)", false, 0},
    {0xE93E0U, 4U, 0x7F80U, "?GetCharClassification@CUspShapingClient@@UEAAJPEBKJPEAUSHAPING_CHAR_FLAGS@@@Z", "public: virtual long __cdecl CUspShapingClient::GetCharClassification(unsigned long const *, long, struct SHAPING_CHAR_FLAGS *)", false, 0},
    {0xE9408U, 0U, 0x87600U, nullptr, nullptr, true, 0},
    {0xE9408U, 1U, 0x8C220U, "?what@ResultException@wil@@UEBAPEBDXZ", "public: virtual char const * __cdecl wil::ResultException::what(void) const", false, 0},
    {0xEB690U, 0U, 0xA5E10U, "?GetOtlTable@ClientData@@UEAAHHPEAPEBXPEAJ@Z", "public: virtual int __cdecl ClientData::GetOtlTable(int, void const * *, long *)", false, 0},
    {0xEB690U, 1U, 0x34CE0U, "?ReleaseOtlTable@ClientData@@UEAAXHPEBXJ@Z", "public: virtual void __cdecl ClientData::ReleaseOtlTable(int, void const *, long)", false, 0},
    {0xEB690U, 2U, 0x34E10U, "?ReallocOtlList@ClientData@@UEAAHPEAVotlList@@GGW4otlReallocOptions@@@Z", "public: virtual int __cdecl ClientData::ReallocOtlList(class otlList *, unsigned short, unsigned short, enum otlReallocOptions)", false, 0},
    {0xEB690U, 3U, 0xA5D40U, "?GetDefaultGlyphs@ClientData@@UEAAHPEBVotlList@@0PEAV2@@Z", "public: virtual int __cdecl ClientData::GetDefaultGlyphs(class otlList const *, class otlList const *, class otlList *)", false, 0},
    {0xEB690U, 4U, 0xA5BA0U, "?GetDefaultAdv@ClientData@@UEAAHPEBVotlList@@PEAV2@@Z", "public: virtual int __cdecl ClientData::GetDefaultAdv(class otlList const *, class otlList *)", false, 0},
    {0xEB690U, 5U, 0x34DD0U, "?GetGlyphPointCoords@ClientData@@UEAAHGPEAPEAUotlPlacement@@@Z", "public: virtual int __cdecl ClientData::GetGlyphPointCoords(unsigned short, struct otlPlacement * *)", false, 0},
    {0xEB690U, 6U, 0x34D90U, nullptr, nullptr, true, 0},
    {0xEB690U, 7U, 0xA5980U, "?AllocMem@ClientData@@UEAAHHPEAPEAX@Z", "public: virtual int __cdecl ClientData::AllocMem(int, void * *)", false, 0},
    {0xEB690U, 8U, 0xA59B0U, "?FreeMem@ClientData@@UEAAHPEAX@Z", "public: virtual int __cdecl ClientData::FreeMem(void *)", false, 0},
    {0xEB690U, 9U, 0xA59D0U, "?GetCache@ClientData@@UEAAHKPEAPEBXPEAJPEAK@Z", "public: virtual int __cdecl ClientData::GetCache(unsigned long, void const * *, long *, unsigned long *)", false, 0},
    {0xEB690U, 10U, 0x34D90U, nullptr, nullptr, true, 0},
    {0xEB690U, 11U, 0x34DE0U, "?GetVariationAxisValues@IOTLClient@@UEAAHPEAPEBFAEAG@Z", "public: virtual int __cdecl IOTLClient::GetVariationAxisValues(short const * *, unsigned short &)", false, 0},
    {0xEB690U, 12U, 0x34D90U, nullptr, nullptr, true, 0},
    {0xEB690U, 13U, 0x34DF0U, "?GetVariationStoreValue@IOTLClient@@UEAAHPEBXKKKAEAJ@Z", "public: virtual int __cdecl IOTLClient::GetVariationStoreValue(void const *, unsigned long, unsigned long, unsigned long, long &)", false, 0},
    {0xEB690U, 14U, 0xB7460U, nullptr, nullptr, true, 0},
    {0xEB690U, 15U, 0xB74E0U, nullptr, nullptr, true, 0},
    {0xEB690U, 16U, 0xB7660U, nullptr, nullptr, true, 0},
    {0xEB690U, 17U, 0xB78F0U, nullptr, nullptr, true, 0},
    {0xEB690U, 18U, 0xB7A60U, nullptr, nullptr, true, 0},
    {0xEB690U, 19U, 0xB7BA0U, nullptr, nullptr, true, 0},
    {0xEB690U, 20U, 0x34EF0U, nullptr, nullptr, true, 0},
    {0xEB690U, 21U, 0xB7CE0U, nullptr, nullptr, true, 0},
    {0xEB690U, 22U, 0xB7D70U, nullptr, nullptr, true, 0},
    {0xEB690U, 23U, 0xB7340U, nullptr, nullptr, true, 0},
    {0xEB690U, 24U, 0xB73B0U, nullptr, nullptr, true, 0},
    {0xEB690U, 25U, 0xB7CE0U, nullptr, nullptr, true, 0},
    {0xEB690U, 26U, 0x34EC0U, nullptr, nullptr, true, 0},
    {0xEB690U, 27U, 0xB7490U, nullptr, nullptr, true, 0},
    {0xEB690U, 28U, 0xB7560U, nullptr, nullptr, true, 0},
    {0xEB690U, 29U, 0xB7800U, nullptr, nullptr, true, 0},
    {0xEB690U, 30U, 0x34EC0U, nullptr, nullptr, true, 0},
    {0xEB690U, 31U, 0x34ED0U, nullptr, nullptr, true, 0},
    {0xEB690U, 32U, 0xB7790U, nullptr, nullptr, true, 0},
    {0xEB690U, 33U, 0xB7A10U, nullptr, nullptr, true, 0},
    {0xEB7A0U, 0U, 0xBFD50U, "?PerformClusterShaping@MyanmarEngineShaper@@EEAAJAEAVCShapingString@@AEAVotlList@@PEAUotlFeatureDesc@@AEAUotlRunProp@@@Z", "private: virtual long __cdecl MyanmarEngineShaper::PerformClusterShaping(class CShapingString &, class otlList &, struct otlFeatureDesc *, struct otlRunProp &)", false, 0},
    {0xEB7A8U, 0U, 0xC0A20U, "?PerformClusterShaping@UniversalEngineShaper@@MEAAJAEAVCShapingString@@AEAVotlList@@PEAUotlFeatureDesc@@AEAUotlRunProp@@@Z", "protected: virtual long __cdecl UniversalEngineShaper::PerformClusterShaping(class CShapingString &, class otlList &, struct otlFeatureDesc *, struct otlRunProp &)", false, 0},
    {0, 0, 0, nullptr, nullptr, true, 0},
};
inline constexpr std::size_t vtable_slot_count = (sizeof(vtable_slots) / sizeof(vtable_slots[0])) - 1;
}
