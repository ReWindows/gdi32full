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
    {"const CUspShapingCacheWriterBuffer::`vftable'", 0xC0000U, 2U, "msvc-??_7-plus-pe-rdata", "likely"},
    {"const COtlsClient::`vftable'", 0xC28C0U, 11U, "msvc-??_7-plus-pe-rdata", "likely"},
    {"const CUspShapingDrawingSurface::`vftable'", 0xC2918U, 1U, "msvc-??_7-plus-pe-rdata", "likely"},
    {"const UniversalEngineShaper::`vftable'", 0xC2EE8U, 1U, "msvc-??_7-plus-pe-rdata", "likely"},
    {"const CUspShapingCacheWriter::`vftable'", 0xCA730U, 3U, "msvc-??_7-plus-pe-rdata", "likely"},
    {"const CUspShapingFont::`vftable'", 0xCA748U, 9U, "msvc-??_7-plus-pe-rdata", "likely"},
    {"const CUspShapingClient::`vftable'", 0xCA790U, 5U, "msvc-??_7-plus-pe-rdata", "likely"},
    {"const ClientData::`vftable'", 0xCCC48U, 35U, "msvc-??_7-plus-pe-rdata", "likely"},
    {"const MyanmarEngineShaper::`vftable'", 0xCCD60U, 1U, "msvc-??_7-plus-pe-rdata", "likely"},
    {nullptr, 0, 0, nullptr, nullptr},
};
inline constexpr std::size_t vtable_count = (sizeof(vtables) / sizeof(vtables[0])) - 1;
inline constexpr VTableSlotLayout vtable_slots[] = {
    {0xC0000U, 0U, 0x1A770U, "?Write@CUspShapingCacheWriterBuffer@@UEAAJPEAXJJ@Z", "public: virtual long __cdecl CUspShapingCacheWriterBuffer::Write(void *, long, long)", false, 0},
    {0xC0000U, 1U, 0x1A800U, "?Length@CUspShapingCacheWriterBuffer@@UEAAJXZ", "public: virtual long __cdecl CUspShapingCacheWriterBuffer::Length(void)", false, 0},
    {0xC28C0U, 0U, 0x20F60U, "?GetOtlTable@COtlsClient@@UEAAJJPEAPEBXPEAJ@Z", "public: virtual long __cdecl COtlsClient::GetOtlTable(long, void const * *, long *)", false, 0},
    {0xC28C0U, 1U, 0x20EB0U, "?ReleaseOtlTable@COtlsClient@@UEAAXJPEBXJ@Z", "public: virtual void __cdecl COtlsClient::ReleaseOtlTable(long, void const *, long)", false, 0},
    {0xC28C0U, 2U, 0x20EA0U, "?ReallocOtlList@COtlsClient@@UEAAJPEAVotlList@@GGW4otlReallocOptions@@@Z", "public: virtual long __cdecl COtlsClient::ReallocOtlList(class otlList *, unsigned short, unsigned short, enum otlReallocOptions)", false, 0},
    {0xC28C0U, 3U, 0x87C0U, "?GetDefaultGlyphs@COtlsClient@@UEAAJPEBVotlList@@PEAV2@@Z", "public: virtual long __cdecl COtlsClient::GetDefaultGlyphs(class otlList const *, class otlList *)", false, 0},
    {0xC28C0U, 4U, 0x40240U, nullptr, nullptr, true, 0},
    {0xC28C0U, 5U, 0x40220U, "?GetGlyphPointCoords@COtlsClient@@UEAAJGPEAPEAUotlPlacement@@@Z", "public: virtual long __cdecl COtlsClient::GetGlyphPointCoords(unsigned short, struct otlPlacement * *)", false, 0},
    {0xC28C0U, 6U, 0x40240U, nullptr, nullptr, true, 0},
    {0xC28C0U, 7U, 0x20D90U, "?AllocMem@COtlsClient@@UEAAJHPEAPEAX@Z", "public: virtual long __cdecl COtlsClient::AllocMem(int, void * *)", false, 0},
    {0xC28C0U, 8U, 0x20B30U, "?FreeMem@COtlsClient@@UEAAJPEAX@Z", "public: virtual long __cdecl COtlsClient::FreeMem(void *)", false, 0},
    {0xC28C0U, 9U, 0x20CC0U, "?GetCache@COtlsClient@@UEAAJKPEAPEBXPEAJPEAK@Z", "public: virtual long __cdecl COtlsClient::GetCache(unsigned long, void const * *, long *, unsigned long *)", false, 0},
    {0xC28C0U, 10U, 0x40240U, nullptr, nullptr, true, 0},
    {0xC2918U, 0U, 0x26CB0U, "?DrawGlyphs@CUspShapingDrawingSurface@@UEAAJPEAVIShapingClient@@PEAVIShapingFont@@HHPEBGPEBJ3PEBUSHAPING_GLYPHOFFSET@@PEBHJPEAXJJ@Z", "public: virtual long __cdecl CUspShapingDrawingSurface::DrawGlyphs(class IShapingClient *, class IShapingFont *, int, int, unsigned short const *, long const *, long const *, struct SHAPING_GLYPHOFFSET const *, int const *, long, void *, long, long)", false, 0},
    {0xC2EE8U, 0U, 0xC5C0U, "?PerformClusterShaping@UniversalEngineShaper@@MEAAJAEAVCShapingString@@AEAVotlList@@PEAUotlFeatureDesc@@AEAUotlRunProp@@@Z", "protected: virtual long __cdecl UniversalEngineShaper::PerformClusterShaping(class CShapingString &, class otlList &, struct otlFeatureDesc *, struct otlRunProp &)", false, 0},
    {0xCA730U, 0U, 0x1A440U, "?AllocateCacheSlot@CUspShapingCacheWriter@@UEAAJKKJPEAPEAVIShapingCacheWriterBuffer@@@Z", "public: virtual long __cdecl CUspShapingCacheWriter::AllocateCacheSlot(unsigned long, unsigned long, long, class IShapingCacheWriterBuffer * *)", false, 0},
    {0xCA730U, 1U, 0x1A4E0U, "?SubmitCacheSlot@CUspShapingCacheWriter@@UEAAJKKPEAVIShapingCacheWriterBuffer@@@Z", "public: virtual long __cdecl CUspShapingCacheWriter::SubmitCacheSlot(unsigned long, unsigned long, class IShapingCacheWriterBuffer *)", false, 0},
    {0xCA730U, 2U, 0x98020U, "?DeallocateCacheSlot@CUspShapingCacheWriter@@UEAAJKKPEAVIShapingCacheWriterBuffer@@@Z", "public: virtual long __cdecl CUspShapingCacheWriter::DeallocateCacheSlot(unsigned long, unsigned long, class IShapingCacheWriterBuffer *)", false, 0},
    {0xCA748U, 0U, 0x212F0U, "?GetTextMetricsW@CUspShapingFont@@UEAAJPEAVIShapingClient@@PEAUSHAPING_TEXTMETRICS@@@Z", "public: virtual long __cdecl CUspShapingFont::GetTextMetricsW(class IShapingClient *, struct SHAPING_TEXTMETRICS *)", false, 0},
    {0xCA748U, 1U, 0x8920U, "?GetDefaultGlyphs@CUspShapingFont@@UEAAJPEAVIShapingClient@@HHPEBK1JPEAG@Z", "public: virtual long __cdecl CUspShapingFont::GetDefaultGlyphs(class IShapingClient *, int, int, unsigned long const *, unsigned long const *, long, unsigned short *)", false, 0},
    {0xCA748U, 2U, 0x21330U, "?GetDefaultGlyphs@CUspShapingFont@@UEAAJPEAVIShapingClient@@HHPEB_WPEBKJPEAG@Z", "public: virtual long __cdecl CUspShapingFont::GetDefaultGlyphs(class IShapingClient *, int, int, wchar_t const *, unsigned long const *, long, unsigned short *)", false, 0},
    {0xCA748U, 3U, 0x21440U, "?GetDefaultGlyphId@CUspShapingFont@@UEAAJPEAVIShapingClient@@PEAG@Z", "public: virtual long __cdecl CUspShapingFont::GetDefaultGlyphId(class IShapingClient *, unsigned short *)", false, 0},
    {0xCA748U, 4U, 0x21460U, "?GetGlyphDefaultAdvanceWidths@CUspShapingFont@@UEAAJPEAVIShapingClient@@PEBGJPEAJ22@Z", "public: virtual long __cdecl CUspShapingFont::GetGlyphDefaultAdvanceWidths(class IShapingClient *, unsigned short const *, long, long *, long *, long *)", false, 0},
    {0xCA748U, 5U, 0x211E0U, "?GetFontTable@CUspShapingFont@@UEAAJPEAVIShapingClient@@KPEAPEBXPEAJPEAPEAX@Z", "public: virtual long __cdecl CUspShapingFont::GetFontTable(class IShapingClient *, unsigned long, void const * *, long *, void * *)", false, 0},
    {0xCA748U, 6U, 0x21660U, "?ReleaseFontTable@CUspShapingFont@@UEAAJPEAVIShapingClient@@KPEBXJPEAX@Z", "public: virtual long __cdecl CUspShapingFont::ReleaseFontTable(class IShapingClient *, unsigned long, void const *, long, void *)", false, 0},
    {0xCA748U, 7U, 0x21680U, "?GetCacheSlot@CUspShapingFont@@UEAAJPEAVIShapingClient@@KKPEAPEBXPEAJPEAKPEAPEAX@Z", "public: virtual long __cdecl CUspShapingFont::GetCacheSlot(class IShapingClient *, unsigned long, unsigned long, void const * *, long *, unsigned long *, void * *)", false, 0},
    {0xCA748U, 8U, 0x40240U, "?ReleaseCacheSlot@CUspShapingFont@@UEAAJPEAVIShapingClient@@KKPEBXJPEAX@Z", "public: virtual long __cdecl CUspShapingFont::ReleaseCacheSlot(class IShapingClient *, unsigned long, unsigned long, void const *, long, void *)", false, 0},
    {0xCA790U, 0U, 0x21A70U, "?AllocMem@CUspShapingClient@@UEAAPEAXJ@Z", "public: virtual void * __cdecl CUspShapingClient::AllocMem(long)", false, 0},
    {0xCA790U, 1U, 0x217F0U, "?FreeMem@CUspShapingClient@@UEAAXPEAX@Z", "public: virtual void __cdecl CUspShapingClient::FreeMem(void *)", false, 0},
    {0xCA790U, 2U, 0x22B0U, "?ReallocMem@CUspShapingClient@@UEAAPEAXPEAXJ@Z", "public: virtual void * __cdecl CUspShapingClient::ReallocMem(void *, long)", false, 0},
    {0xCA790U, 3U, 0x218A0U, "?GetCharClassification@CUspShapingClient@@UEAAJPEB_WJPEAUSHAPING_CHAR_FLAGS@@@Z", "public: virtual long __cdecl CUspShapingClient::GetCharClassification(wchar_t const *, long, struct SHAPING_CHAR_FLAGS *)", false, 0},
    {0xCA790U, 4U, 0x2330U, "?GetCharClassification@CUspShapingClient@@UEAAJPEBKJPEAUSHAPING_CHAR_FLAGS@@@Z", "public: virtual long __cdecl CUspShapingClient::GetCharClassification(unsigned long const *, long, struct SHAPING_CHAR_FLAGS *)", false, 0},
    {0xCCC48U, 0U, 0x98560U, "?GetOtlTable@ClientData@@UEAAJJPEAPEBXPEAJ@Z", "public: virtual long __cdecl ClientData::GetOtlTable(long, void const * *, long *)", false, 0},
    {0xCCC48U, 1U, 0x3C430U, "?ReleaseOtlTable@ClientData@@UEAAXJPEBXJ@Z", "public: virtual void __cdecl ClientData::ReleaseOtlTable(long, void const *, long)", false, 0},
    {0xCCC48U, 2U, 0x40230U, "?ReallocOtlList@ClientData@@UEAAJPEAVotlList@@GGW4otlReallocOptions@@@Z", "public: virtual long __cdecl ClientData::ReallocOtlList(class otlList *, unsigned short, unsigned short, enum otlReallocOptions)", false, 0},
    {0xCCC48U, 3U, 0x98480U, "?GetDefaultGlyphs@ClientData@@UEAAJPEBVotlList@@PEAV2@@Z", "public: virtual long __cdecl ClientData::GetDefaultGlyphs(class otlList const *, class otlList *)", false, 0},
    {0xCCC48U, 4U, 0x98300U, "?GetDefaultAdv@ClientData@@UEAAJPEBVotlList@@PEAV2@@Z", "public: virtual long __cdecl ClientData::GetDefaultAdv(class otlList const *, class otlList *)", false, 0},
    {0xCCC48U, 5U, 0x40220U, "?GetGlyphPointCoords@ClientData@@UEAAJGPEAPEAUotlPlacement@@@Z", "public: virtual long __cdecl ClientData::GetGlyphPointCoords(unsigned short, struct otlPlacement * *)", false, 0},
    {0xCCC48U, 6U, 0x40240U, nullptr, nullptr, true, 0},
    {0xCCC48U, 7U, 0x980F0U, "?AllocMem@ClientData@@UEAAJHPEAPEAX@Z", "public: virtual long __cdecl ClientData::AllocMem(int, void * *)", false, 0},
    {0xCCC48U, 8U, 0x98120U, "?FreeMem@ClientData@@UEAAJPEAX@Z", "public: virtual long __cdecl ClientData::FreeMem(void *)", false, 0},
    {0xCCC48U, 9U, 0x98140U, "?GetCache@ClientData@@UEAAJKPEAPEBXPEAJPEAK@Z", "public: virtual long __cdecl ClientData::GetCache(unsigned long, void const * *, long *, unsigned long *)", false, 0},
    {0xCCC48U, 10U, 0x40240U, nullptr, nullptr, true, 0},
    {0xCCC48U, 11U, 0x40250U, nullptr, nullptr, true, 0},
    {0xCCC48U, 12U, 0xA6FB0U, nullptr, nullptr, true, 0},
    {0xCCC48U, 13U, 0xA7080U, nullptr, nullptr, true, 0},
    {0xCCC48U, 14U, 0xA7320U, nullptr, nullptr, true, 0},
    {0xCCC48U, 15U, 0xA6F80U, nullptr, nullptr, true, 0},
    {0xCCC48U, 16U, 0xA7000U, nullptr, nullptr, true, 0},
    {0xCCC48U, 17U, 0xA7180U, nullptr, nullptr, true, 0},
    {0xCCC48U, 18U, 0xA7410U, nullptr, nullptr, true, 0},
    {0xCCC48U, 19U, 0xA7580U, nullptr, nullptr, true, 0},
    {0xCCC48U, 20U, 0xA76C0U, nullptr, nullptr, true, 0},
    {0xCCC48U, 21U, 0x40270U, nullptr, nullptr, true, 0},
    {0xCCC48U, 22U, 0xA7800U, nullptr, nullptr, true, 0},
    {0xCCC48U, 23U, 0xA7890U, nullptr, nullptr, true, 0},
    {0xCCC48U, 24U, 0xA6E70U, nullptr, nullptr, true, 0},
    {0xCCC48U, 25U, 0xA6EE0U, nullptr, nullptr, true, 0},
    {0xCCC48U, 26U, 0xA7800U, nullptr, nullptr, true, 0},
    {0xCCC48U, 27U, 0x40250U, nullptr, nullptr, true, 0},
    {0xCCC48U, 28U, 0x40260U, nullptr, nullptr, true, 0},
    {0xCCC48U, 29U, 0xA72B0U, nullptr, nullptr, true, 0},
    {0xCCC48U, 30U, 0xA7530U, nullptr, nullptr, true, 0},
    {0xCCC48U, 31U, 0x40250U, nullptr, nullptr, true, 0},
    {0xCCC48U, 32U, 0x40260U, nullptr, nullptr, true, 0},
    {0xCCC48U, 33U, 0xA72B0U, nullptr, nullptr, true, 0},
    {0xCCC48U, 34U, 0xA7530U, nullptr, nullptr, true, 0},
    {0xCCD60U, 0U, 0xAD470U, "?PerformClusterShaping@MyanmarEngineShaper@@EEAAJAEAVCShapingString@@AEAVotlList@@PEAUotlFeatureDesc@@AEAUotlRunProp@@@Z", "private: virtual long __cdecl MyanmarEngineShaper::PerformClusterShaping(class CShapingString &, class otlList &, struct otlFeatureDesc *, struct otlRunProp &)", false, 0},
    {0, 0, 0, nullptr, nullptr, true, 0},
};
inline constexpr std::size_t vtable_slot_count = (sizeof(vtable_slots) / sizeof(vtable_slots[0])) - 1;
}
