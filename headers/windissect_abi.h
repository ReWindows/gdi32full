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
    {nullptr, nullptr, -1, false, nullptr, nullptr},
};
inline constexpr std::size_t base_count = (sizeof(bases) / sizeof(bases[0])) - 1;
inline constexpr VTableLayout vtables[] = {
    {"const COtlsClient::`vftable'", 0xC2000U, 11U, "msvc-??_7-plus-pe-rdata", "likely"},
    {"const UniversalEngineShaper::`vftable'", 0xC2058U, 1U, "msvc-??_7-plus-pe-rdata", "likely"},
    {"const CUspShapingDrawingSurface::`vftable'", 0xC4910U, 1U, "msvc-??_7-plus-pe-rdata", "likely"},
    {"const CUspShapingCacheWriterBuffer::`vftable'", 0xC4918U, 2U, "msvc-??_7-plus-pe-rdata", "likely"},
    {"const CUspShapingCacheWriter::`vftable'", 0xCCB30U, 3U, "msvc-??_7-plus-pe-rdata", "likely"},
    {"const CUspShapingFont::`vftable'", 0xCCB48U, 9U, "msvc-??_7-plus-pe-rdata", "likely"},
    {"const CUspShapingClient::`vftable'", 0xCCB90U, 5U, "msvc-??_7-plus-pe-rdata", "likely"},
    {"const ClientData::`vftable'", 0xCEC78U, 35U, "msvc-??_7-plus-pe-rdata", "likely"},
    {"const MyanmarEngineShaper::`vftable'", 0xCED90U, 1U, "msvc-??_7-plus-pe-rdata", "likely"},
    {nullptr, 0, 0, nullptr, nullptr},
};
inline constexpr std::size_t vtable_count = (sizeof(vtables) / sizeof(vtables[0])) - 1;
inline constexpr VTableSlotLayout vtable_slots[] = {
    {0xC2000U, 0U, 0x1B470U, "?GetOtlTable@COtlsClient@@UEAAJJPEAPEBXPEAJ@Z", "public: virtual long __cdecl COtlsClient::GetOtlTable(long, void const * *, long *)", false, 0},
    {0xC2000U, 1U, 0x1B3C0U, "?ReleaseOtlTable@COtlsClient@@UEAAXJPEBXJ@Z", "public: virtual void __cdecl COtlsClient::ReleaseOtlTable(long, void const *, long)", false, 0},
    {0xC2000U, 2U, 0x1B3B0U, "?ReallocOtlList@COtlsClient@@UEAAJPEAVotlList@@GGW4otlReallocOptions@@@Z", "public: virtual long __cdecl COtlsClient::ReallocOtlList(class otlList *, unsigned short, unsigned short, enum otlReallocOptions)", false, 0},
    {0xC2000U, 3U, 0x8770U, "?GetDefaultGlyphs@COtlsClient@@UEAAJPEBVotlList@@PEAV2@@Z", "public: virtual long __cdecl COtlsClient::GetDefaultGlyphs(class otlList const *, class otlList *)", false, 0},
    {0xC2000U, 4U, 0x42AF0U, nullptr, nullptr, true, 0},
    {0xC2000U, 5U, 0x42B00U, "?GetGlyphPointCoords@COtlsClient@@UEAAJGPEAPEAUotlPlacement@@@Z", "public: virtual long __cdecl COtlsClient::GetGlyphPointCoords(unsigned short, struct otlPlacement * *)", false, 0},
    {0xC2000U, 6U, 0x42AF0U, nullptr, nullptr, true, 0},
    {0xC2000U, 7U, 0x1B2A0U, "?AllocMem@COtlsClient@@UEAAJHPEAPEAX@Z", "public: virtual long __cdecl COtlsClient::AllocMem(int, void * *)", false, 0},
    {0xC2000U, 8U, 0x1B040U, "?FreeMem@COtlsClient@@UEAAJPEAX@Z", "public: virtual long __cdecl COtlsClient::FreeMem(void *)", false, 0},
    {0xC2000U, 9U, 0x1B1D0U, "?GetCache@COtlsClient@@UEAAJKPEAPEBXPEAJPEAK@Z", "public: virtual long __cdecl COtlsClient::GetCache(unsigned long, void const * *, long *, unsigned long *)", false, 0},
    {0xC2000U, 10U, 0x42AF0U, nullptr, nullptr, true, 0},
    {0xC2058U, 0U, 0xD080U, "?PerformClusterShaping@UniversalEngineShaper@@MEAAJAEAVCShapingString@@AEAVotlList@@PEAUotlFeatureDesc@@AEAUotlRunProp@@@Z", "protected: virtual long __cdecl UniversalEngineShaper::PerformClusterShaping(class CShapingString &, class otlList &, struct otlFeatureDesc *, struct otlRunProp &)", false, 0},
    {0xC4910U, 0U, 0x2A830U, "?DrawGlyphs@CUspShapingDrawingSurface@@UEAAJPEAVIShapingClient@@PEAVIShapingFont@@HHPEBGPEBJ3PEBUSHAPING_GLYPHOFFSET@@PEBHJPEAXJJ@Z", "public: virtual long __cdecl CUspShapingDrawingSurface::DrawGlyphs(class IShapingClient *, class IShapingFont *, int, int, unsigned short const *, long const *, long const *, struct SHAPING_GLYPHOFFSET const *, int const *, long, void *, long, long)", false, 0},
    {0xC4918U, 0U, 0x2DB60U, "?Write@CUspShapingCacheWriterBuffer@@UEAAJPEAXJJ@Z", "public: virtual long __cdecl CUspShapingCacheWriterBuffer::Write(void *, long, long)", false, 0},
    {0xC4918U, 1U, 0x2DBF0U, "?Length@CUspShapingCacheWriterBuffer@@UEAAJXZ", "public: virtual long __cdecl CUspShapingCacheWriterBuffer::Length(void)", false, 0},
    {0xCCB30U, 0U, 0x2DC00U, "?AllocateCacheSlot@CUspShapingCacheWriter@@UEAAJKKJPEAPEAVIShapingCacheWriterBuffer@@@Z", "public: virtual long __cdecl CUspShapingCacheWriter::AllocateCacheSlot(unsigned long, unsigned long, long, class IShapingCacheWriterBuffer * *)", false, 0},
    {0xCCB30U, 1U, 0x2DCA0U, "?SubmitCacheSlot@CUspShapingCacheWriter@@UEAAJKKPEAVIShapingCacheWriterBuffer@@@Z", "public: virtual long __cdecl CUspShapingCacheWriter::SubmitCacheSlot(unsigned long, unsigned long, class IShapingCacheWriterBuffer *)", false, 0},
    {0xCCB30U, 2U, 0x98550U, "?DeallocateCacheSlot@CUspShapingCacheWriter@@UEAAJKKPEAVIShapingCacheWriterBuffer@@@Z", "public: virtual long __cdecl CUspShapingCacheWriter::DeallocateCacheSlot(unsigned long, unsigned long, class IShapingCacheWriterBuffer *)", false, 0},
    {0xCCB48U, 0U, 0x1B800U, "?GetTextMetricsW@CUspShapingFont@@UEAAJPEAVIShapingClient@@PEAUSHAPING_TEXTMETRICS@@@Z", "public: virtual long __cdecl CUspShapingFont::GetTextMetricsW(class IShapingClient *, struct SHAPING_TEXTMETRICS *)", false, 0},
    {0xCCB48U, 1U, 0x88D0U, "?GetDefaultGlyphs@CUspShapingFont@@UEAAJPEAVIShapingClient@@HHPEBK1JPEAG@Z", "public: virtual long __cdecl CUspShapingFont::GetDefaultGlyphs(class IShapingClient *, int, int, unsigned long const *, unsigned long const *, long, unsigned short *)", false, 0},
    {0xCCB48U, 2U, 0x1B840U, "?GetDefaultGlyphs@CUspShapingFont@@UEAAJPEAVIShapingClient@@HHPEB_WPEBKJPEAG@Z", "public: virtual long __cdecl CUspShapingFont::GetDefaultGlyphs(class IShapingClient *, int, int, wchar_t const *, unsigned long const *, long, unsigned short *)", false, 0},
    {0xCCB48U, 3U, 0x1B950U, "?GetDefaultGlyphId@CUspShapingFont@@UEAAJPEAVIShapingClient@@PEAG@Z", "public: virtual long __cdecl CUspShapingFont::GetDefaultGlyphId(class IShapingClient *, unsigned short *)", false, 0},
    {0xCCB48U, 4U, 0x1B970U, "?GetGlyphDefaultAdvanceWidths@CUspShapingFont@@UEAAJPEAVIShapingClient@@PEBGJPEAJ22@Z", "public: virtual long __cdecl CUspShapingFont::GetGlyphDefaultAdvanceWidths(class IShapingClient *, unsigned short const *, long, long *, long *, long *)", false, 0},
    {0xCCB48U, 5U, 0x1B6F0U, "?GetFontTable@CUspShapingFont@@UEAAJPEAVIShapingClient@@KPEAPEBXPEAJPEAPEAX@Z", "public: virtual long __cdecl CUspShapingFont::GetFontTable(class IShapingClient *, unsigned long, void const * *, long *, void * *)", false, 0},
    {0xCCB48U, 6U, 0x1BB70U, "?ReleaseFontTable@CUspShapingFont@@UEAAJPEAVIShapingClient@@KPEBXJPEAX@Z", "public: virtual long __cdecl CUspShapingFont::ReleaseFontTable(class IShapingClient *, unsigned long, void const *, long, void *)", false, 0},
    {0xCCB48U, 7U, 0x1BB90U, "?GetCacheSlot@CUspShapingFont@@UEAAJPEAVIShapingClient@@KKPEAPEBXPEAJPEAKPEAPEAX@Z", "public: virtual long __cdecl CUspShapingFont::GetCacheSlot(class IShapingClient *, unsigned long, unsigned long, void const * *, long *, unsigned long *, void * *)", false, 0},
    {0xCCB48U, 8U, 0x42AF0U, "?ReleaseCacheSlot@CUspShapingFont@@UEAAJPEAVIShapingClient@@KKPEBXJPEAX@Z", "public: virtual long __cdecl CUspShapingFont::ReleaseCacheSlot(class IShapingClient *, unsigned long, unsigned long, void const *, long, void *)", false, 0},
    {0xCCB90U, 0U, 0x1EEA0U, "?AllocMem@CUspShapingClient@@UEAAPEAXJ@Z", "public: virtual void * __cdecl CUspShapingClient::AllocMem(long)", false, 0},
    {0xCCB90U, 1U, 0x1EC20U, "?FreeMem@CUspShapingClient@@UEAAXPEAX@Z", "public: virtual void __cdecl CUspShapingClient::FreeMem(void *)", false, 0},
    {0xCCB90U, 2U, 0x27A0U, "?ReallocMem@CUspShapingClient@@UEAAPEAXPEAXJ@Z", "public: virtual void * __cdecl CUspShapingClient::ReallocMem(void *, long)", false, 0},
    {0xCCB90U, 3U, 0x1ECD0U, "?GetCharClassification@CUspShapingClient@@UEAAJPEB_WJPEAUSHAPING_CHAR_FLAGS@@@Z", "public: virtual long __cdecl CUspShapingClient::GetCharClassification(wchar_t const *, long, struct SHAPING_CHAR_FLAGS *)", false, 0},
    {0xCCB90U, 4U, 0x2820U, "?GetCharClassification@CUspShapingClient@@UEAAJPEBKJPEAUSHAPING_CHAR_FLAGS@@@Z", "public: virtual long __cdecl CUspShapingClient::GetCharClassification(unsigned long const *, long, struct SHAPING_CHAR_FLAGS *)", false, 0},
    {0xCEC78U, 0U, 0x98B00U, "?GetOtlTable@ClientData@@UEAAJJPEAPEBXPEAJ@Z", "public: virtual long __cdecl ClientData::GetOtlTable(long, void const * *, long *)", false, 0},
    {0xCEC78U, 1U, 0x3EBA0U, "?ReleaseOtlTable@ClientData@@UEAAXJPEBXJ@Z", "public: virtual void __cdecl ClientData::ReleaseOtlTable(long, void const *, long)", false, 0},
    {0xCEC78U, 2U, 0x42A90U, "?ReallocOtlList@ClientData@@UEAAJPEAVotlList@@GGW4otlReallocOptions@@@Z", "public: virtual long __cdecl ClientData::ReallocOtlList(class otlList *, unsigned short, unsigned short, enum otlReallocOptions)", false, 0},
    {0xCEC78U, 3U, 0x98A20U, "?GetDefaultGlyphs@ClientData@@UEAAJPEBVotlList@@PEAV2@@Z", "public: virtual long __cdecl ClientData::GetDefaultGlyphs(class otlList const *, class otlList *)", false, 0},
    {0xCEC78U, 4U, 0x988A0U, "?GetDefaultAdv@ClientData@@UEAAJPEBVotlList@@PEAV2@@Z", "public: virtual long __cdecl ClientData::GetDefaultAdv(class otlList const *, class otlList *)", false, 0},
    {0xCEC78U, 5U, 0x42B00U, "?GetGlyphPointCoords@ClientData@@UEAAJGPEAPEAUotlPlacement@@@Z", "public: virtual long __cdecl ClientData::GetGlyphPointCoords(unsigned short, struct otlPlacement * *)", false, 0},
    {0xCEC78U, 6U, 0x42AF0U, nullptr, nullptr, true, 0},
    {0xCEC78U, 7U, 0x98690U, "?AllocMem@ClientData@@UEAAJHPEAPEAX@Z", "public: virtual long __cdecl ClientData::AllocMem(int, void * *)", false, 0},
    {0xCEC78U, 8U, 0x986C0U, "?FreeMem@ClientData@@UEAAJPEAX@Z", "public: virtual long __cdecl ClientData::FreeMem(void *)", false, 0},
    {0xCEC78U, 9U, 0x986E0U, "?GetCache@ClientData@@UEAAJKPEAPEBXPEAJPEAK@Z", "public: virtual long __cdecl ClientData::GetCache(unsigned long, void const * *, long *, unsigned long *)", false, 0},
    {0xCEC78U, 10U, 0x42AF0U, nullptr, nullptr, true, 0},
    {0xCEC78U, 11U, 0x42AA0U, nullptr, nullptr, true, 0},
    {0xCEC78U, 12U, 0xA7510U, nullptr, nullptr, true, 0},
    {0xCEC78U, 13U, 0xA75E0U, nullptr, nullptr, true, 0},
    {0xCEC78U, 14U, 0xA7880U, nullptr, nullptr, true, 0},
    {0xCEC78U, 15U, 0xA74E0U, nullptr, nullptr, true, 0},
    {0xCEC78U, 16U, 0xA7560U, nullptr, nullptr, true, 0},
    {0xCEC78U, 17U, 0xA76E0U, nullptr, nullptr, true, 0},
    {0xCEC78U, 18U, 0xA7970U, nullptr, nullptr, true, 0},
    {0xCEC78U, 19U, 0xA7AE0U, nullptr, nullptr, true, 0},
    {0xCEC78U, 20U, 0xA7C20U, nullptr, nullptr, true, 0},
    {0xCEC78U, 21U, 0x42AC0U, nullptr, nullptr, true, 0},
    {0xCEC78U, 22U, 0xA7D60U, nullptr, nullptr, true, 0},
    {0xCEC78U, 23U, 0xA7DF0U, nullptr, nullptr, true, 0},
    {0xCEC78U, 24U, 0xA73D0U, nullptr, nullptr, true, 0},
    {0xCEC78U, 25U, 0xA7440U, nullptr, nullptr, true, 0},
    {0xCEC78U, 26U, 0xA7D60U, nullptr, nullptr, true, 0},
    {0xCEC78U, 27U, 0x42AA0U, nullptr, nullptr, true, 0},
    {0xCEC78U, 28U, 0x42AB0U, nullptr, nullptr, true, 0},
    {0xCEC78U, 29U, 0xA7810U, nullptr, nullptr, true, 0},
    {0xCEC78U, 30U, 0xA7A90U, nullptr, nullptr, true, 0},
    {0xCEC78U, 31U, 0x42AA0U, nullptr, nullptr, true, 0},
    {0xCEC78U, 32U, 0x42AB0U, nullptr, nullptr, true, 0},
    {0xCEC78U, 33U, 0xA7810U, nullptr, nullptr, true, 0},
    {0xCEC78U, 34U, 0xA7A90U, nullptr, nullptr, true, 0},
    {0xCED90U, 0U, 0xAD9D0U, "?PerformClusterShaping@MyanmarEngineShaper@@EEAAJAEAVCShapingString@@AEAVotlList@@PEAUotlFeatureDesc@@AEAUotlRunProp@@@Z", "private: virtual long __cdecl MyanmarEngineShaper::PerformClusterShaping(class CShapingString &, class otlList &, struct otlFeatureDesc *, struct otlRunProp &)", false, 0},
    {0, 0, 0, nullptr, nullptr, true, 0},
};
inline constexpr std::size_t vtable_slot_count = (sizeof(vtable_slots) / sizeof(vtable_slots[0])) - 1;
}
