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
    {"const COtlsClient::`vftable'", 0xBF000U, 11U, "msvc-??_7-plus-pe-rdata", "likely"},
    {"const UniversalEngineShaper::`vftable'", 0xBF058U, 1U, "msvc-??_7-plus-pe-rdata", "likely"},
    {"const CUspShapingDrawingSurface::`vftable'", 0xC1910U, 1U, "msvc-??_7-plus-pe-rdata", "likely"},
    {"const CUspShapingCacheWriterBuffer::`vftable'", 0xC1918U, 2U, "msvc-??_7-plus-pe-rdata", "likely"},
    {"const CUspShapingFont::`vftable'", 0xC9740U, 9U, "msvc-??_7-plus-pe-rdata", "likely"},
    {"const CUspShapingClient::`vftable'", 0xC9788U, 5U, "msvc-??_7-plus-pe-rdata", "likely"},
    {"const CUspShapingCacheWriter::`vftable'", 0xC97B0U, 3U, "msvc-??_7-plus-pe-rdata", "likely"},
    {"const ClientData::`vftable'", 0xCBC58U, 35U, "msvc-??_7-plus-pe-rdata", "likely"},
    {"const MyanmarEngineShaper::`vftable'", 0xCBD70U, 1U, "msvc-??_7-plus-pe-rdata", "likely"},
    {nullptr, 0, 0, nullptr, nullptr},
};
inline constexpr std::size_t vtable_count = (sizeof(vtables) / sizeof(vtables[0])) - 1;
inline constexpr VTableSlotLayout vtable_slots[] = {
    {0xBF000U, 0U, 0x1BF70U, "?GetOtlTable@COtlsClient@@UEAAJJPEAPEBXPEAJ@Z", "public: virtual long __cdecl COtlsClient::GetOtlTable(long, void const * *, long *)", false, 0},
    {0xBF000U, 1U, 0x1BEC0U, "?ReleaseOtlTable@COtlsClient@@UEAAXJPEBXJ@Z", "public: virtual void __cdecl COtlsClient::ReleaseOtlTable(long, void const *, long)", false, 0},
    {0xBF000U, 2U, 0x1BEB0U, "?ReallocOtlList@COtlsClient@@UEAAJPEAVotlList@@GGW4otlReallocOptions@@@Z", "public: virtual long __cdecl COtlsClient::ReallocOtlList(class otlList *, unsigned short, unsigned short, enum otlReallocOptions)", false, 0},
    {0xBF000U, 3U, 0x8A70U, "?GetDefaultGlyphs@COtlsClient@@UEAAJPEBVotlList@@PEAV2@@Z", "public: virtual long __cdecl COtlsClient::GetDefaultGlyphs(class otlList const *, class otlList *)", false, 0},
    {0xBF000U, 4U, 0x43110U, nullptr, nullptr, true, 0},
    {0xBF000U, 5U, 0x43180U, "?GetGlyphPointCoords@COtlsClient@@UEAAJGPEAPEAUotlPlacement@@@Z", "public: virtual long __cdecl COtlsClient::GetGlyphPointCoords(unsigned short, struct otlPlacement * *)", false, 0},
    {0xBF000U, 6U, 0x43110U, nullptr, nullptr, true, 0},
    {0xBF000U, 7U, 0x1BDA0U, "?AllocMem@COtlsClient@@UEAAJHPEAPEAX@Z", "public: virtual long __cdecl COtlsClient::AllocMem(int, void * *)", false, 0},
    {0xBF000U, 8U, 0x1BB40U, "?FreeMem@COtlsClient@@UEAAJPEAX@Z", "public: virtual long __cdecl COtlsClient::FreeMem(void *)", false, 0},
    {0xBF000U, 9U, 0x1BCD0U, "?GetCache@COtlsClient@@UEAAJKPEAPEBXPEAJPEAK@Z", "public: virtual long __cdecl COtlsClient::GetCache(unsigned long, void const * *, long *, unsigned long *)", false, 0},
    {0xBF000U, 10U, 0x43110U, nullptr, nullptr, true, 0},
    {0xBF058U, 0U, 0xD0A0U, "?PerformClusterShaping@UniversalEngineShaper@@MEAAJAEAVCShapingString@@AEAVotlList@@PEAUotlFeatureDesc@@AEAUotlRunProp@@@Z", "protected: virtual long __cdecl UniversalEngineShaper::PerformClusterShaping(class CShapingString &, class otlList &, struct otlFeatureDesc *, struct otlRunProp &)", false, 0},
    {0xC1910U, 0U, 0x29820U, "?DrawGlyphs@CUspShapingDrawingSurface@@UEAAJPEAVIShapingClient@@PEAVIShapingFont@@HHPEBGPEBJ3PEBUSHAPING_GLYPHOFFSET@@PEBHJPEAXJJ@Z", "public: virtual long __cdecl CUspShapingDrawingSurface::DrawGlyphs(class IShapingClient *, class IShapingFont *, int, int, unsigned short const *, long const *, long const *, struct SHAPING_GLYPHOFFSET const *, int const *, long, void *, long, long)", false, 0},
    {0xC1918U, 0U, 0x2E760U, "?Write@CUspShapingCacheWriterBuffer@@UEAAJPEAXJJ@Z", "public: virtual long __cdecl CUspShapingCacheWriterBuffer::Write(void *, long, long)", false, 0},
    {0xC1918U, 1U, 0x2E7F0U, "?Length@CUspShapingCacheWriterBuffer@@UEAAJXZ", "public: virtual long __cdecl CUspShapingCacheWriterBuffer::Length(void)", false, 0},
    {0xC9740U, 0U, 0x1C300U, "?GetTextMetricsW@CUspShapingFont@@UEAAJPEAVIShapingClient@@PEAUSHAPING_TEXTMETRICS@@@Z", "public: virtual long __cdecl CUspShapingFont::GetTextMetricsW(class IShapingClient *, struct SHAPING_TEXTMETRICS *)", false, 0},
    {0xC9740U, 1U, 0x8BD0U, "?GetDefaultGlyphs@CUspShapingFont@@UEAAJPEAVIShapingClient@@HHPEBK1JPEAG@Z", "public: virtual long __cdecl CUspShapingFont::GetDefaultGlyphs(class IShapingClient *, int, int, unsigned long const *, unsigned long const *, long, unsigned short *)", false, 0},
    {0xC9740U, 2U, 0x1C340U, "?GetDefaultGlyphs@CUspShapingFont@@UEAAJPEAVIShapingClient@@HHPEB_WPEBKJPEAG@Z", "public: virtual long __cdecl CUspShapingFont::GetDefaultGlyphs(class IShapingClient *, int, int, wchar_t const *, unsigned long const *, long, unsigned short *)", false, 0},
    {0xC9740U, 3U, 0x1C450U, "?GetDefaultGlyphId@CUspShapingFont@@UEAAJPEAVIShapingClient@@PEAG@Z", "public: virtual long __cdecl CUspShapingFont::GetDefaultGlyphId(class IShapingClient *, unsigned short *)", false, 0},
    {0xC9740U, 4U, 0x1C470U, "?GetGlyphDefaultAdvanceWidths@CUspShapingFont@@UEAAJPEAVIShapingClient@@PEBGJPEAJ22@Z", "public: virtual long __cdecl CUspShapingFont::GetGlyphDefaultAdvanceWidths(class IShapingClient *, unsigned short const *, long, long *, long *, long *)", false, 0},
    {0xC9740U, 5U, 0x1C1F0U, "?GetFontTable@CUspShapingFont@@UEAAJPEAVIShapingClient@@KPEAPEBXPEAJPEAPEAX@Z", "public: virtual long __cdecl CUspShapingFont::GetFontTable(class IShapingClient *, unsigned long, void const * *, long *, void * *)", false, 0},
    {0xC9740U, 6U, 0x1C670U, "?ReleaseFontTable@CUspShapingFont@@UEAAJPEAVIShapingClient@@KPEBXJPEAX@Z", "public: virtual long __cdecl CUspShapingFont::ReleaseFontTable(class IShapingClient *, unsigned long, void const *, long, void *)", false, 0},
    {0xC9740U, 7U, 0x1C690U, "?GetCacheSlot@CUspShapingFont@@UEAAJPEAVIShapingClient@@KKPEAPEBXPEAJPEAKPEAPEAX@Z", "public: virtual long __cdecl CUspShapingFont::GetCacheSlot(class IShapingClient *, unsigned long, unsigned long, void const * *, long *, unsigned long *, void * *)", false, 0},
    {0xC9740U, 8U, 0x43110U, "?ReleaseCacheSlot@CUspShapingFont@@UEAAJPEAVIShapingClient@@KKPEBXJPEAX@Z", "public: virtual long __cdecl CUspShapingFont::ReleaseCacheSlot(class IShapingClient *, unsigned long, unsigned long, void const *, long, void *)", false, 0},
    {0xC9788U, 0U, 0x1F9A0U, "?AllocMem@CUspShapingClient@@UEAAPEAXJ@Z", "public: virtual void * __cdecl CUspShapingClient::AllocMem(long)", false, 0},
    {0xC9788U, 1U, 0x1F720U, "?FreeMem@CUspShapingClient@@UEAAXPEAX@Z", "public: virtual void __cdecl CUspShapingClient::FreeMem(void *)", false, 0},
    {0xC9788U, 2U, 0x2D50U, "?ReallocMem@CUspShapingClient@@UEAAPEAXPEAXJ@Z", "public: virtual void * __cdecl CUspShapingClient::ReallocMem(void *, long)", false, 0},
    {0xC9788U, 3U, 0x1F7D0U, "?GetCharClassification@CUspShapingClient@@UEAAJPEB_WJPEAUSHAPING_CHAR_FLAGS@@@Z", "public: virtual long __cdecl CUspShapingClient::GetCharClassification(wchar_t const *, long, struct SHAPING_CHAR_FLAGS *)", false, 0},
    {0xC9788U, 4U, 0x2DD0U, "?GetCharClassification@CUspShapingClient@@UEAAJPEBKJPEAUSHAPING_CHAR_FLAGS@@@Z", "public: virtual long __cdecl CUspShapingClient::GetCharClassification(unsigned long const *, long, struct SHAPING_CHAR_FLAGS *)", false, 0},
    {0xC97B0U, 0U, 0x2E430U, "?AllocateCacheSlot@CUspShapingCacheWriter@@UEAAJKKJPEAPEAVIShapingCacheWriterBuffer@@@Z", "public: virtual long __cdecl CUspShapingCacheWriter::AllocateCacheSlot(unsigned long, unsigned long, long, class IShapingCacheWriterBuffer * *)", false, 0},
    {0xC97B0U, 1U, 0x2E4D0U, "?SubmitCacheSlot@CUspShapingCacheWriter@@UEAAJKKPEAVIShapingCacheWriterBuffer@@@Z", "public: virtual long __cdecl CUspShapingCacheWriter::SubmitCacheSlot(unsigned long, unsigned long, class IShapingCacheWriterBuffer *)", false, 0},
    {0xC97B0U, 2U, 0x96E70U, "?DeallocateCacheSlot@CUspShapingCacheWriter@@UEAAJKKPEAVIShapingCacheWriterBuffer@@@Z", "public: virtual long __cdecl CUspShapingCacheWriter::DeallocateCacheSlot(unsigned long, unsigned long, class IShapingCacheWriterBuffer *)", false, 0},
    {0xCBC58U, 0U, 0x973B0U, "?GetOtlTable@ClientData@@UEAAJJPEAPEBXPEAJ@Z", "public: virtual long __cdecl ClientData::GetOtlTable(long, void const * *, long *)", false, 0},
    {0xCBC58U, 1U, 0x3F320U, "?ReleaseOtlTable@ClientData@@UEAAXJPEBXJ@Z", "public: virtual void __cdecl ClientData::ReleaseOtlTable(long, void const *, long)", false, 0},
    {0xCBC58U, 2U, 0x43120U, "?ReallocOtlList@ClientData@@UEAAJPEAVotlList@@GGW4otlReallocOptions@@@Z", "public: virtual long __cdecl ClientData::ReallocOtlList(class otlList *, unsigned short, unsigned short, enum otlReallocOptions)", false, 0},
    {0xCBC58U, 3U, 0x972D0U, "?GetDefaultGlyphs@ClientData@@UEAAJPEBVotlList@@PEAV2@@Z", "public: virtual long __cdecl ClientData::GetDefaultGlyphs(class otlList const *, class otlList *)", false, 0},
    {0xCBC58U, 4U, 0x97150U, "?GetDefaultAdv@ClientData@@UEAAJPEBVotlList@@PEAV2@@Z", "public: virtual long __cdecl ClientData::GetDefaultAdv(class otlList const *, class otlList *)", false, 0},
    {0xCBC58U, 5U, 0x43180U, "?GetGlyphPointCoords@ClientData@@UEAAJGPEAPEAUotlPlacement@@@Z", "public: virtual long __cdecl ClientData::GetGlyphPointCoords(unsigned short, struct otlPlacement * *)", false, 0},
    {0xCBC58U, 6U, 0x43110U, nullptr, nullptr, true, 0},
    {0xCBC58U, 7U, 0x96F40U, "?AllocMem@ClientData@@UEAAJHPEAPEAX@Z", "public: virtual long __cdecl ClientData::AllocMem(int, void * *)", false, 0},
    {0xCBC58U, 8U, 0x96F70U, "?FreeMem@ClientData@@UEAAJPEAX@Z", "public: virtual long __cdecl ClientData::FreeMem(void *)", false, 0},
    {0xCBC58U, 9U, 0x96F90U, "?GetCache@ClientData@@UEAAJKPEAPEBXPEAJPEAK@Z", "public: virtual long __cdecl ClientData::GetCache(unsigned long, void const * *, long *, unsigned long *)", false, 0},
    {0xCBC58U, 10U, 0x43110U, nullptr, nullptr, true, 0},
    {0xCBC58U, 11U, 0x43130U, nullptr, nullptr, true, 0},
    {0xCBC58U, 12U, 0xA5CB0U, nullptr, nullptr, true, 0},
    {0xCBC58U, 13U, 0xA5D80U, nullptr, nullptr, true, 0},
    {0xCBC58U, 14U, 0xA6020U, nullptr, nullptr, true, 0},
    {0xCBC58U, 15U, 0xA5C80U, nullptr, nullptr, true, 0},
    {0xCBC58U, 16U, 0xA5D00U, nullptr, nullptr, true, 0},
    {0xCBC58U, 17U, 0xA5E80U, nullptr, nullptr, true, 0},
    {0xCBC58U, 18U, 0xA6110U, nullptr, nullptr, true, 0},
    {0xCBC58U, 19U, 0xA6280U, nullptr, nullptr, true, 0},
    {0xCBC58U, 20U, 0xA63C0U, nullptr, nullptr, true, 0},
    {0xCBC58U, 21U, 0x43150U, nullptr, nullptr, true, 0},
    {0xCBC58U, 22U, 0xA6500U, nullptr, nullptr, true, 0},
    {0xCBC58U, 23U, 0xA6590U, nullptr, nullptr, true, 0},
    {0xCBC58U, 24U, 0xA5B70U, nullptr, nullptr, true, 0},
    {0xCBC58U, 25U, 0xA5BE0U, nullptr, nullptr, true, 0},
    {0xCBC58U, 26U, 0xA6500U, nullptr, nullptr, true, 0},
    {0xCBC58U, 27U, 0x43130U, nullptr, nullptr, true, 0},
    {0xCBC58U, 28U, 0x43140U, nullptr, nullptr, true, 0},
    {0xCBC58U, 29U, 0xA5FB0U, nullptr, nullptr, true, 0},
    {0xCBC58U, 30U, 0xA6230U, nullptr, nullptr, true, 0},
    {0xCBC58U, 31U, 0x43130U, nullptr, nullptr, true, 0},
    {0xCBC58U, 32U, 0x43140U, nullptr, nullptr, true, 0},
    {0xCBC58U, 33U, 0xA5FB0U, nullptr, nullptr, true, 0},
    {0xCBC58U, 34U, 0xA6230U, nullptr, nullptr, true, 0},
    {0xCBD70U, 0U, 0xAC170U, "?PerformClusterShaping@MyanmarEngineShaper@@EEAAJAEAVCShapingString@@AEAVotlList@@PEAUotlFeatureDesc@@AEAUotlRunProp@@@Z", "private: virtual long __cdecl MyanmarEngineShaper::PerformClusterShaping(class CShapingString &, class otlList &, struct otlFeatureDesc *, struct otlRunProp &)", false, 0},
    {0, 0, 0, nullptr, nullptr, true, 0},
};
inline constexpr std::size_t vtable_slot_count = (sizeof(vtable_slots) / sizeof(vtable_slots[0])) - 1;
}
