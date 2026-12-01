// Windissect exact-build RVA call helpers. DO NOT EDIT.
// Configure set_resolver() with a loader that validates the expected build.
#pragma once
#include <cstddef>
#include <cstdint>
#include <cstdlib>

#if defined(_M_IX86) || defined(__i386__)
#error "Windissect typed direct calls currently require the Windows x64 ABI"
#endif

namespace windissect_calls {
using ResolveRva = const void* (*)(std::uint32_t);
#if defined(_WIN32)
extern "C" __declspec(dllimport) void* __stdcall GetModuleHandleW(const wchar_t*);
[[nodiscard]] inline const void* default_resolver(std::uint32_t rva) {
static constexpr wchar_t module_name[14] = {0x0067, 0x0064, 0x0069, 0x0033, 0x0032, 0x0066, 0x0075, 0x006C, 0x006C, 0x002E, 0x0064, 0x006C, 0x006C, 0x0000};
const auto base = static_cast<const std::uint8_t*>(GetModuleHandleW(module_name));
if (base == nullptr) return nullptr;
const auto pe = *reinterpret_cast<const std::uint32_t*>(base + 0x3c);
const auto live_timestamp = *reinterpret_cast<const std::uint32_t*>(base + pe + 8);
const auto image_size = *reinterpret_cast<const std::uint32_t*>(base + pe + 80);
if (live_timestamp != 794934456U || rva >= image_size) return nullptr;
return base + rva;
}
inline ResolveRva resolver = nullptr; // Explicit identity/lifetime-validating resolver required.
#else
inline ResolveRva resolver = nullptr;
#endif
inline void set_resolver(ResolveRva value) noexcept { resolver = value; }
[[nodiscard]] inline const void* require(std::uint32_t rva) {
if (resolver == nullptr) std::abort();
const void* address = resolver(rva);
if (address == nullptr) std::abort();
return address;
}
namespace windissect_calls { inline constexpr const char* expected_binary_sha256 = "8f1ff6f72e106611b8d405bfda9ad350259685706a2c37a60ed3c1544a3557bf"; }

// RVA 0x24C0; ?LoadGdiFont@@YAJPEAUFACE_CACHE@@PEAEPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_LoadGdiFont(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x24C0U)));
    return target(p0, p1, p2);
}

// RVA 0x27AC; ?GDIShape@@YAJPEAUHDC__@@PEAPEAXPEB_WHHPEAUtag_SCRIPT_ANALYSIS@@KKPEAG4PEAUtag_SCRIPT_VISATTR@@PEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GDIShape(void* p0, void* p1, const void* p2, std::int32_t p3, std::int32_t p4, void* p5, std::uint32_t p6, std::uint32_t p7, void* p8, void* p9, void* p10, void* p11) {
    using Fn = std::int32_t (*)(void*, void*, const void*, std::int32_t, std::int32_t, void*, std::uint32_t, std::uint32_t, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x27ACU)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11);
}

// RVA 0x319C; ?GDIPlace@@YAJPEAUHDC__@@PEAPEAXPEBGHPEBUtag_SCRIPT_VISATTR@@PEAUtag_SCRIPT_ANALYSIS@@KKPEAHPEAUtagGOFFSET@@PEAU_ABC@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GDIPlace(void* p0, void* p1, const void* p2, std::int32_t p3, const void* p4, void* p5, std::uint32_t p6, std::uint32_t p7, void* p8, void* p9, void* p10) {
    using Fn = std::int32_t (*)(void*, void*, const void*, std::int32_t, const void*, void*, std::uint32_t, std::uint32_t, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x319CU)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10);
}

// RVA 0x4828; ?IcmInitialize@@YAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_IcmInitialize() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4828U)));
    return target();
}

// RVA 0x4D14; ?OutFormat@@YAX_WPEAUITEMISE_STATE@@H@Z; PDB internal.
inline void global_OutFormat(std::uint16_t p0, void* p1, std::int32_t p2) {
    using Fn = void (*)(std::uint16_t, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4D14U)));
    target(p0, p1, p2);
}

// RVA 0x4DBC; ?UnicodeBidiAlgorithm@@YAJPEB_WPEBUtag_SCRIPT_CONTROL@@PEBUtag_SCRIPT_STATE@@PEAUtag_SCRIPT_ITEM@@PEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_UnicodeBidiAlgorithm(const void* p0, const void* p1, const void* p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(const void*, const void*, const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4DBCU)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x533C; ?LevelIncrement@@YAPEBUtag_SCRIPT_ANALYSIS@@HH@Z; PDB internal.
[[nodiscard]] inline const void* global_LevelIncrement(std::int32_t p0, std::int32_t p1) {
    using Fn = const void* (*)(std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x533CU)));
    return target(p0, p1);
}

// RVA 0x5470; ?MapActiveCodePageSameAsPageZero@@YAXPEAGPEAE@Z; PDB internal.
inline void global_MapActiveCodePageSameAsPageZero(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5470U)));
    target(p0, p1);
}

// RVA 0x5558; ?ScriptStringExpandTabs@@YAJPEAUtag_STRING_ANALYSIS@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ScriptStringExpandTabs(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5558U)));
    return target(p0);
}

// RVA 0x55FC; ?MultiPartStringOut@@YAJPEAUtag_STRING_ANALYSIS@@HHIPEBUtagRECT@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_MultiPartStringOut(void* p0, std::int32_t p1, std::int32_t p2, std::uint32_t p3, const void* p4) {
    using Fn = std::int32_t (*)(void*, std::int32_t, std::int32_t, std::uint32_t, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x55FCU)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x59A0; ?DisplayItem@@YAJPEAUtag_STRING_ANALYSIS@@HH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_DisplayItem(void* p0, std::int32_t p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x59A0U)));
    return target(p0, p1, p2);
}

// RVA 0x5BA0; ?CalcBaselineDelta@@YAHPEAUSIZE_CACHE@@0@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CalcBaselineDelta(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5BA0U)));
    return target(p0, p1);
}

// RVA 0x5BD4; ?IsCombinableGenericTextOut@@YAHPEAUHDC__@@PEAPEAXH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_IsCombinableGenericTextOut(void* p0, void* p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5BD4U)));
    return target(p0, p1, p2);
}

// RVA 0x5FA0; ?CtrlPlace@@YAJPEAUHDC__@@PEAPEAXPEBGHPEBUtag_SCRIPT_VISATTR@@PEAUtag_SCRIPT_ANALYSIS@@KKPEAHPEAUtagGOFFSET@@PEAU_ABC@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CtrlPlace(void* p0, void* p1, const void* p2, std::int32_t p3, const void* p4, void* p5, std::uint32_t p6, std::uint32_t p7, void* p8, void* p9, void* p10) {
    using Fn = std::int32_t (*)(void*, void*, const void*, std::int32_t, const void*, void*, std::uint32_t, std::uint32_t, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5FA0U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10);
}

// RVA 0x60A0; ?GetRunSideBearings@@YAJPEAUHDC__@@PEAUSIZE_CACHE@@PEBGHPEBHJPEAH4@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetRunSideBearings(void* p0, void* p1, const void* p2, std::int32_t p3, const void* p4, std::int32_t p5, void* p6, void* p7) {
    using Fn = std::int32_t (*)(void*, void*, const void*, std::int32_t, const void*, std::int32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x60A0U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7);
}

// RVA 0x6168; ?GetGlyphABCWidth@@YAJPEAUHDC__@@PEAUSIZE_CACHE@@GPEAU_ABC@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetGlyphABCWidth(void* p0, void* p1, std::uint16_t p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, std::uint16_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6168U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x6240; ?fSideBearingPresent@@YAHPEAUSIZE_CACHE@@G@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_fSideBearingPresent(void* p0, std::uint16_t p1) {
    using Fn = std::int32_t (*)(void*, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6240U)));
    return target(p0, p1);
}

// RVA 0x6BE0; ?CtrlShape@@YAJPEAUHDC__@@PEAPEAXPEB_WHHPEAUtag_SCRIPT_ANALYSIS@@KKPEAG4PEAUtag_SCRIPT_VISATTR@@PEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CtrlShape(void* p0, void* p1, const void* p2, std::int32_t p3, std::int32_t p4, void* p5, std::uint32_t p6, std::uint32_t p7, void* p8, void* p9, void* p10, void* p11) {
    using Fn = std::int32_t (*)(void*, void*, const void*, std::int32_t, std::int32_t, void*, std::uint32_t, std::uint32_t, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6BE0U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11);
}

// RVA 0x6D0C; ?AddDataToDynamicStore@@YAJPEAU_UNISTOR_CLIENT@@PEAXKKEHPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_AddDataToDynamicStore(void* p0, void* p1, std::uint32_t p2, std::uint32_t p3, std::uint8_t p4, std::int32_t p5, void* p6) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, std::uint32_t, std::uint8_t, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6D0CU)));
    return target(p0, p1, p2, p3, p4, p5, p6);
}

// RVA 0x6DC8; ?IsDifferentFace@@YAHAEBUFACEMETRICS@@0@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_IsDifferentFace(const void* p0, const void* p1) {
    using Fn = std::int32_t (*)(const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6DC8U)));
    return target(p0, p1);
}

// RVA 0x6E70; ?GetDefaultGlyphs@CUspShapingFont@@UEAAJPEAVIShapingClient@@HHPEBK1JPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t CUspShapingFont_GetDefaultGlyphs(void* self, void* p0, std::int32_t p1, std::int32_t p2, const void* p3, const void* p4, std::int32_t p5, void* p6) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t, std::int32_t, const void*, const void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6E70U)));
    return target(self, p0, p1, p2, p3, p4, p5, p6);
}

// RVA 0x704C; ?FindDataInDynamicStore@@YAJPEAU_UNISTOR_CLIENT@@PEAXKKEPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_FindDataInDynamicStore(void* p0, void* p1, std::uint32_t p2, std::uint32_t p3, std::uint8_t p4, void* p5) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, std::uint32_t, std::uint8_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x704CU)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0x75E4; ?SetSize@?$AutoBuffer@_W$0BA@@@QEAAXH@Z; PDB internal.
inline void AutoBuffer_wchar_t__16__SetSize(void* self, std::int32_t p0) {
    using Fn = void (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x75E4U)));
    target(self, p0);
}

// RVA 0x7868; ?GetLocalizedFontNames@@YAGPEA_WG@Z; PDB internal.
[[nodiscard]] inline std::uint16_t global_GetLocalizedFontNames(void* p0, std::uint16_t p1) {
    using Fn = std::uint16_t (*)(void*, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7868U)));
    return target(p0, p1);
}

// RVA 0x7AEC; ?CopySurrogatePlaneListFromRegKey@@YAJPEAUHKEY__@@PEAD@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CopySurrogatePlaneListFromRegKey(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7AECU)));
    return target(p0, p1);
}

// RVA 0x7C84; ?CacheSurrogateFontData@@YAXPEAUtag_STRING_ANALYSIS@@@Z; PDB internal.
inline void global_CacheSurrogateFontData(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7C84U)));
    target(p0);
}

// RVA 0x7E54; ?CreateLocalizedNameXlateTable@@YAXPEAUHKEY__@@@Z; PDB internal.
inline void global_CreateLocalizedNameXlateTable(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7E54U)));
    target(p0);
}

// RVA 0x7FB4; ?GetFontDesc@@YAJPEAUHDC__@@PEAHPEAPEAUFONTCMAPDESC@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetFontDesc(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7FB4U)));
    return target(p0, p1, p2);
}

// RVA 0x82D0; ?FlipWords@@YAXPEAGH@Z; PDB internal.
inline void global_FlipWords(void* p0, std::int32_t p1) {
    using Fn = void (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x82D0U)));
    target(p0, p1);
}

// RVA 0x82FC; ?FlipDWords@@YAXPEFAKH@Z; PDB internal.
inline void global_FlipDWords(const void* p0, std::int32_t p1) {
    using Fn = void (*)(const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x82FCU)));
    target(p0, p1);
}

// RVA 0x8360; ?AllocateCMAPtables@@YAJPEAUFACE_CACHE@@PEAE1PEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_AllocateCMAPtables(void* p0, void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8360U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x880C; ?AllocSizeCache@@YAJHPEAPEAUSIZE_CACHE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_AllocSizeCache(std::int32_t p0, void* p1) {
    using Fn = std::int32_t (*)(std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x880CU)));
    return target(p0, p1);
}

// RVA 0x8B30; ?GetFaceAndSizeMetrics@@YAJPEAUHDC__@@PEAUFACEMETRICS@@PEAUSIZEMETRICS@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetFaceAndSizeMetrics(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8B30U)));
    return target(p0, p1, p2);
}

// RVA 0x8EB8; ?GetEscapementID@@YAIJ@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_GetEscapementID(std::int32_t p0) {
    using Fn = std::uint32_t (*)(std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8EB8U)));
    return target(p0);
}

// RVA 0x8EF4; ?UnicodeCopyString@@YAHPEA_W0H@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_UnicodeCopyString(void* p0, void* p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8EF4U)));
    return target(p0, p1, p2);
}

// RVA 0x8F4C; ?FindOrCreateSizeCacheWithoutRealizationID@@YAJPEAUHDC__@@PEAPEAUSIZE_CACHE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_FindOrCreateSizeCacheWithoutRealizationID(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8F4CU)));
    return target(p0, p1);
}

// RVA 0x92D0; ?GetGlyphDefaultAdvanceWidths@CUspShapingFont@@UEAAJPEAVIShapingClient@@PEBGJPEAJ22@Z; PDB internal.
[[nodiscard]] inline std::int32_t CUspShapingFont_GetGlyphDefaultAdvanceWidths(void* self, void* p0, const void* p1, std::int32_t p2, void* p3, void* p4, void* p5) {
    using Fn = std::int32_t (*)(void*, void*, const void*, std::int32_t, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x92D0U)));
    return target(self, p0, p1, p2, p3, p4, p5);
}

// RVA 0x94B4; ?LoadGlyphMetrics@@YAJPEAUHDC__@@PEAUSIZE_CACHE@@GK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_LoadGlyphMetrics(void* p0, void* p1, std::uint16_t p2, std::uint32_t p3) {
    using Fn = std::int32_t (*)(void*, void*, std::uint16_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x94B4U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x9584; ?GetGlyphAdvanceWidths@@YAJPEAUHDC__@@PEAUSIZE_CACHE@@PEBGHPEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetGlyphAdvanceWidths(void* p0, void* p1, const void* p2, std::int32_t p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, const void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9584U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x96D4; ?fAdvanceWidthPresent@@YAHPEAUSIZE_CACHE@@G@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_fAdvanceWidthPresent(void* p0, std::uint16_t p1) {
    using Fn = std::int32_t (*)(void*, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x96D4U)));
    return target(p0, p1);
}

// RVA 0x9740; ?LoadGlyphMetricsWithGetCharABCWidthsI@@YAJPEAUHDC__@@PEAUSIZE_CACHE@@GG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_LoadGlyphMetricsWithGetCharABCWidthsI(void* p0, void* p1, std::uint16_t p2, std::uint16_t p3) {
    using Fn = std::int32_t (*)(void*, void*, std::uint16_t, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9740U)));
    return target(p0, p1, p2, p3);
}

// RVA 0xA080; ?InitializeMetricBlock@@YAJPEAUSIZE_CACHE@@G@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_InitializeMetricBlock(void* p0, std::uint16_t p1) {
    using Fn = std::int32_t (*)(void*, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA080U)));
    return target(p0, p1);
}

// RVA 0xA1A0; ?AllocateCacheSlot@CUspShapingCacheWriter@@UEAAJKKJPEAPEAVIShapingCacheWriterBuffer@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CUspShapingCacheWriter_AllocateCacheSlot(void* self, std::uint32_t p0, std::uint32_t p1, std::int32_t p2, void* p3) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, std::uint32_t, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA1A0U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0xA26C; ?Allocate@CUspShapingCacheWriterBuffer@@QEAAJJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t CUspShapingCacheWriterBuffer_Allocate(void* self, std::int32_t p0) {
    using Fn = std::int32_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA26CU)));
    return target(self, p0);
}

// RVA 0xA33C; ?Alloc@CStackAllocator@@QEAAPEAXK@Z; PDB internal.
[[nodiscard]] inline void* CStackAllocator_Alloc(void* self, std::uint32_t p0) {
    using Fn = void* (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA33CU)));
    return target(self, p0);
}

// RVA 0xA3B0; ?GetOtlTables@@YAJPEAUHDC__@@PEAPEAUFontDescriptor@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetOtlTables(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA3B0U)));
    return target(p0, p1);
}

// RVA 0xB570; ?UspFreeAnalysisMem@@YAJPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_UspFreeAnalysisMem(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB570U)));
    return target(p0);
}

// RVA 0xB5C8; ?UspAcquireTempAlloc@@YAHK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_UspAcquireTempAlloc(std::uint32_t p0) {
    using Fn = std::int32_t (*)(std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB5C8U)));
    return target(p0);
}

// RVA 0xB66C; ?UspAllocStatic@@YAJHPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_UspAllocStatic(std::int32_t p0, void* p1) {
    using Fn = std::int32_t (*)(std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB66CU)));
    return target(p0, p1);
}

// RVA 0xB7C8; ?CheckInitUspMemory@@YAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_CheckInitUspMemory() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB7C8U)));
    return target();
}

// RVA 0xB948; ?UniStorFindData@@YAJPEAX0KHHPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_UniStorFindData(void* p0, void* p1, std::uint32_t p2, std::int32_t p3, std::int32_t p4, void* p5) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, std::int32_t, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB948U)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0xBA68; ?FindDataInStaticFile@@YAJPEAU_UNISTOR_CLIENT@@PEAXKKEPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_FindDataInStaticFile(void* p0, void* p1, std::uint32_t p2, std::uint32_t p3, std::uint8_t p4, void* p5) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, std::uint32_t, std::uint8_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBA68U)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0xBB54; ?UspInitMemory@@YAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_UspInitMemory() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBB54U)));
    return target();
}

// RVA 0xBC38; ?ppHashFaceAndSizeMetrics@@YAPEAPEAUSIZE_CACHE@@PEAUFACEMETRICS@@PEAUSIZEMETRICS@@@Z; PDB internal.
[[nodiscard]] inline void* global_ppHashFaceAndSizeMetrics(void* p0, void* p1) {
    using Fn = void* (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBC38U)));
    return target(p0, p1);
}

// RVA 0xBEB0; ?FontHasWesternScript@@YAHPEAUHDC__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_FontHasWesternScript(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBEB0U)));
    return target(p0);
}

// RVA 0xC970; ?FindOrCreateFaceCache@@YAJPEAUHDC__@@PEAUFACEMETRICS@@PEAPEAUFACE_CACHE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_FindOrCreateFaceCache(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC970U)));
    return target(p0, p1, p2);
}

// RVA 0xCAC0; ?ppHashFaceMetrics@@YAPEAPEAUFACE_CACHE@@PEAUFACEMETRICS@@@Z; PDB internal.
[[nodiscard]] inline void* global_ppHashFaceMetrics(void* p0) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xCAC0U)));
    return target(p0);
}

// RVA 0xCB44; ?GetFontKashidaInfo@@YAJPEAUHDC__@@PEAUFACE_CACHE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetFontKashidaInfo(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xCB44U)));
    return target(p0, p1);
}

// RVA 0xCBF0; ?LoadFont@@YAJPEAUHDC__@@PEAUFACE_CACHE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_LoadFont(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xCBF0U)));
    return target(p0, p1);
}

// RVA 0xCFA8; ?LoadUvsTable@@YAJPEAUFONTCMAPDESC@@PEATFONTUVSENTRY@@PEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_LoadUvsTable(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xCFA8U)));
    return target(p0, p1, p2);
}

// RVA 0xD004; ?ShlLoadFont@@YAJPEAUHDC__@@PEAUFACE_CACHE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ShlLoadFont(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xD004U)));
    return target(p0, p1);
}

// RVA 0xD0B4; ?LoadOpenTypeSupportedScripts@@YAXPEBEIIPEAI@Z; PDB internal.
inline void global_LoadOpenTypeSupportedScripts(const void* p0, std::uint32_t p1, std::uint32_t p2, void* p3) {
    using Fn = void (*)(const void*, std::uint32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xD0B4U)));
    target(p0, p1, p2, p3);
}

// RVA 0xD198; ?BoundCheckTableListRecords@@YAHPEBEHHGPEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_BoundCheckTableListRecords(const void* p0, std::int32_t p1, std::int32_t p2, std::uint16_t p3, void* p4) {
    using Fn = std::int32_t (*)(const void*, std::int32_t, std::int32_t, std::uint16_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xD198U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0xD1F0; ?EnumScripts@@YAHPEBUScriptRecord@@HPEBEPEAI@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_EnumScripts(const void* p0, std::int32_t p1, const void* p2, void* p3) {
    using Fn = std::int32_t (*)(const void*, std::int32_t, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xD1F0U)));
    return target(p0, p1, p2, p3);
}

// RVA 0xD314; ?CheckUpdateFontDescriptor@@YAJPEAUHDC__@@PEAUFACE_CACHE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CheckUpdateFontDescriptor(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xD314U)));
    return target(p0, p1);
}

// RVA 0xD4D4; ?UpdateCache@@YAJPEAPEAXHPEAUHDC__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_UpdateCache(void* p0, std::int32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xD4D4U)));
    return target(p0, p1, p2);
}

// RVA 0xD610; ?ShlLoadTbl@@YAJPEAUHDC__@@PEAUSIZE_CACHE@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ShlLoadTbl(void* p0, void* p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xD610U)));
    return target(p0, p1, p2);
}

// RVA 0xDAF0; ?ShlBreak@@YAJPEB_WHPEBUtag_SCRIPT_ANALYSIS@@PEAUtag_SCRIPT_LOGATTR@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ShlBreak(const void* p0, std::int32_t p1, const void* p2, void* p3) {
    using Fn = std::int32_t (*)(const void*, std::int32_t, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xDAF0U)));
    return target(p0, p1, p2, p3);
}

// RVA 0xDFF0; ?ScriptCheckCache@@YAJPEAPEAXHPEAUHDC__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ScriptCheckCache(void* p0, std::int32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xDFF0U)));
    return target(p0, p1, p2);
}

// RVA 0xE0B0; ?ShlTextOut@@YAJPEAUHDC__@@PEAPEAXHHIPEBUtagRECT@@PEBUtag_SCRIPT_ANALYSIS@@PEBGHPEBH5PEBUtagGOFFSET@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ShlTextOut(void* p0, void* p1, std::int32_t p2, std::int32_t p3, std::uint32_t p4, const void* p5, const void* p6, const void* p7, std::int32_t p8, const void* p9, const void* p10, const void* p11) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t, std::int32_t, std::uint32_t, const void*, const void*, const void*, std::int32_t, const void*, const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xE0B0U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11);
}

// RVA 0xEE70; ?LpkCheckForMirrorSignature@@YAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_LpkCheckForMirrorSignature() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xEE70U)));
    return target();
}

// RVA 0xF6A4; ?UspShutdownMemory@@YAXXZ; PDB internal.
inline void global_UspShutdownMemory() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xF6A4U)));
    target();
}

// RVA 0xF7C0; ?ShlPlaceOT@@YAJPEAUHDC__@@PEAPEAXPEBGHPEBUtag_SCRIPT_VISATTR@@PEAUtag_SCRIPT_ANALYSIS@@PEB_WHPEAGPEAUscript_charprop@@KKPEAHPEAPEAUtextrange_properties@@H8PEAUtagGOFFSET@@PEAU_ABC@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ShlPlaceOT(void* p0, void* p1, const void* p2, std::int32_t p3, const void* p4, void* p5, const void* p6, std::int32_t p7, void* p8, void* p9, std::uint32_t p10, std::uint32_t p11, void* p12, void* p13, std::int32_t p14, void* p15, void* p16, void* p17) {
    using Fn = std::int32_t (*)(void*, void*, const void*, std::int32_t, const void*, void*, const void*, std::int32_t, void*, void*, std::uint32_t, std::uint32_t, void*, void*, std::int32_t, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xF7C0U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11, p12, p13, p14, p15, p16, p17);
}

// RVA 0xFD20; ?ShlShapeOT@@YAJPEAUHDC__@@PEAPEAXPEB_WHHPEAUtag_SCRIPT_ANALYSIS@@KKPEAHPEAPEAUtextrange_properties@@HPEAG6PEAUtag_SCRIPT_VISATTR@@4@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ShlShapeOT(void* p0, void* p1, const void* p2, std::int32_t p3, std::int32_t p4, void* p5, std::uint32_t p6, std::uint32_t p7, void* p8, void* p9, std::int32_t p10, void* p11, void* p12, void* p13, void* p14) {
    using Fn = std::int32_t (*)(void*, void*, const void*, std::int32_t, std::int32_t, void*, std::uint32_t, std::uint32_t, void*, void*, std::int32_t, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xFD20U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11, p12, p13, p14);
}

// RVA 0x10090; ?ScaleAndReorderOtlPlaceGlyphs@@YAXGPEAHPEAUtagGOFFSET@@HPEAUSIZE_CACHE@@PEAUtag_SCRIPT_ANALYSIS@@PEAUtag_SCRIPT_VISATTR@@@Z; PDB internal.
inline void global_ScaleAndReorderOtlPlaceGlyphs(std::uint16_t p0, void* p1, void* p2, std::int32_t p3, void* p4, void* p5, void* p6) {
    using Fn = void (*)(std::uint16_t, void*, void*, std::int32_t, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x10090U)));
    target(p0, p1, p2, p3, p4, p5, p6);
}

// RVA 0x1015C; ?ScriptStringAnalyzeBreaks@@YAJPEAUtag_STRING_ANALYSIS@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ScriptStringAnalyzeBreaks(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1015CU)));
    return target(p0);
}

// RVA 0x1062C; ?InternalStringOut@@YAJPEAUtag_STRING_ANALYSIS@@HHIPEBUtagRECT@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_InternalStringOut(void* p0, std::int32_t p1, std::int32_t p2, std::uint32_t p3, const void* p4) {
    using Fn = std::int32_t (*)(void*, std::int32_t, std::int32_t, std::uint32_t, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1062CU)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x1117C; ?GetEscapementVector@@YAJPEAUHDC__@@HAEAUtagPOINT@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetEscapementVector(void* p0, std::int32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1117CU)));
    return target(p0, p1, p2);
}

// RVA 0x11EF0; ?CacheFontLinkingData@@YAXXZ; PDB internal.
inline void global_CacheFontLinkingData() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11EF0U)));
    target();
}

// RVA 0x13300; ?ElfwComparator@@YAHAEBUtagENUMLOGFONTEXDVW@@0@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ElfwComparator(const void* p0, const void* p1) {
    using Fn = std::int32_t (*)(const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x13300U)));
    return target(p0, p1);
}

// RVA 0x14CF4; ?ScriptStringBreakoutMissingGlyphs@@YAJPEAUtag_STRING_ANALYSIS@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ScriptStringBreakoutMissingGlyphs(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x14CF4U)));
    return target(p0);
}

// RVA 0x15570; ?ScriptGetCMapWithSurrogate@@YAJPEAUHDC__@@PEAPEAXPEB_WHKPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ScriptGetCMapWithSurrogate(void* p0, void* p1, const void* p2, std::int32_t p3, std::uint32_t p4, void* p5) {
    using Fn = std::int32_t (*)(void*, void*, const void*, std::int32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x15570U)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0x156E0; ?ScriptStringAnalyzeGlyphs@@YAJPEAUtag_STRING_ANALYSIS@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ScriptStringAnalyzeGlyphs(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x156E0U)));
    return target(p0);
}

// RVA 0x15A9C; ?RenderItem@@YAJPEAUtag_STRING_ANALYSIS@@HHPEAU_ABC@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_RenderItem(void* p0, std::int32_t p1, std::int32_t p2, void* p3) {
    using Fn = std::int32_t (*)(void*, std::int32_t, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x15A9CU)));
    return target(p0, p1, p2, p3);
}

// RVA 0x15B20; ?RenderItemWithFallback@@YAJPEAUtag_STRING_ANALYSIS@@HHPEAU_ABC@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_RenderItemWithFallback(void* p0, std::int32_t p1, std::int32_t p2, void* p3) {
    using Fn = std::int32_t (*)(void*, std::int32_t, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x15B20U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x15E10; ?RenderItemNoFallback@@YAJPEAUtag_STRING_ANALYSIS@@HHPEAU_ABC@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_RenderItemNoFallback(void* p0, std::int32_t p1, std::int32_t p2, void* p3) {
    using Fn = std::int32_t (*)(void*, std::int32_t, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x15E10U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x168C0; ?FindOrCreateSizeCacheUsingRealizationID@@YAJPEAUHDC__@@PEAPEAUSIZE_CACHE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_FindOrCreateSizeCacheUsingRealizationID(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x168C0U)));
    return target(p0, p1);
}

// RVA 0x17C10; ?ScriptTokenize@@YAJPEB_WHHHPEAUTOKEN@@PEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ScriptTokenize(const void* p0, std::int32_t p1, std::int32_t p2, std::int32_t p3, void* p4, void* p5) {
    using Fn = std::int32_t (*)(const void*, std::int32_t, std::int32_t, std::int32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x17C10U)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0x19114; ?SetInputBuffers@@YAJPEAUtag_STRING_ANALYSIS@@KPEBXHH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_SetInputBuffers(void* p0, std::uint32_t p1, const void* p2, std::int32_t p3, std::int32_t p4) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, const void*, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x19114U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x19260; ?AllocateAnalysis@@YAJKHHHPEAPEAUtag_STRING_ANALYSIS@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_AllocateAnalysis(std::uint32_t p0, std::int32_t p1, std::int32_t p2, std::int32_t p3, void* p4) {
    using Fn = std::int32_t (*)(std::uint32_t, std::int32_t, std::int32_t, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x19260U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x19530; ?CanMerge@@YA_NPEAUtag_SCRIPT_ITEM@@0@Z; PDB internal.
[[nodiscard]] inline bool global_CanMerge(void* p0, void* p1) {
    using Fn = bool (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x19530U)));
    return target(p0, p1);
}

// RVA 0x196E0; ?ScriptItemizeCommon@@YAJPEB_WHHPEBUtag_SCRIPT_CONTROL@@PEBUtag_SCRIPT_STATE@@HPEAUtag_SCRIPT_ITEM@@PEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ScriptItemizeCommon(const void* p0, std::int32_t p1, std::int32_t p2, const void* p3, const void* p4, std::int32_t p5, void* p6, void* p7) {
    using Fn = std::int32_t (*)(const void*, std::int32_t, std::int32_t, const void*, const void*, std::int32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x196E0U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7);
}

// RVA 0x1A1A0; ?FillCMAP@@YAJPEAUHDC__@@PEAUFONTCMAPDESC@@PEAEPEAUFACE_CACHE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_FillCMAP(void* p0, void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1A1A0U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x1A758; ?FillOldFontUnicodePages@@YAHPEAUHDC__@@PEAUFACE_CACHE@@PEAKPEAHPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_FillOldFontUnicodePages(void* p0, void* p1, void* p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1A758U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x1A840; ?LoadCmapFontGlyphs@@YAXPEAUFONTCMAPDESC@@HPEAG@Z; PDB internal.
inline void global_LoadCmapFontGlyphs(void* p0, std::int32_t p1, void* p2) {
    using Fn = void (*)(void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1A840U)));
    target(p0, p1, p2);
}

// RVA 0x1AAB0; ?GetCharClassification@CUspShapingClient@@UEAAJPEB_WJPEAUSHAPING_CHAR_FLAGS@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CUspShapingClient_GetCharClassification(void* self, const void* p0, std::int32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1AAB0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x1AC80; ?AllocMem@CUspShapingClient@@UEAAPEAXJ@Z; PDB internal.
[[nodiscard]] inline void* CUspShapingClient_AllocMem(void* self, std::int32_t p0) {
    using Fn = void* (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1AC80U)));
    return target(self, p0);
}

// RVA 0x1AD60; ?FreeMem@CUspShapingClient@@UEAAXPEAX@Z; PDB internal.
inline void CUspShapingClient_FreeMem(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1AD60U)));
    target(self, p0);
}

// RVA 0x1AE20; ?Free@CStackAllocator@@QEAAHPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CStackAllocator_Free(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1AE20U)));
    return target(self, p0);
}

// RVA 0x1C240; ?GetDefaultGlyphs@CUspShapingFont@@UEAAJPEAVIShapingClient@@HHPEB_WPEBKJPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t CUspShapingFont_GetDefaultGlyphs_2(void* self, void* p0, std::int32_t p1, std::int32_t p2, const void* p3, const void* p4, std::int32_t p5, void* p6) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t, std::int32_t, const void*, const void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1C240U)));
    return target(self, p0, p1, p2, p3, p4, p5, p6);
}

// RVA 0x1C348; ?GetFontDetails@@YAJPEAUHDC__@@PEAUFACE_CACHE@@PEAE2PEAUFONTCMAPDESC@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetFontDetails(void* p0, void* p1, void* p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1C348U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x1C630; ?GetCmapFontPagesPresent@@YAHPEAUHDC__@@PEAEPEAUFONTCMAPDESC@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetCmapFontPagesPresent(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1C630U)));
    return target(p0, p1, p2);
}

// RVA 0x1C8D0; ?MapGlyph@@YAGHHHPEAUFONTCMAPDESC@@@Z; PDB internal.
[[nodiscard]] inline std::uint16_t global_MapGlyph(std::int32_t p0, std::int32_t p1, std::int32_t p2, void* p3) {
    using Fn = std::uint16_t (*)(std::int32_t, std::int32_t, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1C8D0U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x1D370; ?GetCacheSlot@CUspShapingFont@@UEAAJPEAVIShapingClient@@KKPEAPEBXPEAJPEAKPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CUspShapingFont_GetCacheSlot(void* self, void* p0, std::uint32_t p1, std::uint32_t p2, const void* p3, void* p4, void* p5, void* p6) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, std::uint32_t, const void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1D370U)));
    return target(self, p0, p1, p2, p3, p4, p5, p6);
}

// RVA 0x1D970; ?GetFontTable@CUspShapingFont@@UEAAJPEAVIShapingClient@@KPEAPEBXPEAJPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CUspShapingFont_GetFontTable(void* self, void* p0, std::uint32_t p1, const void* p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1D970U)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0x1DD90; ?MF_DeleteObjectHelper@@YAHPEAX@Z; PE export.
[[nodiscard]] inline std::int32_t global_MF_DeleteObjectHelper(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1DD90U)));
    return target(p0);
}

// RVA 0x1E230; ?DrawGlyphs@CUspShapingDrawingSurface@@UEAAJPEAVIShapingClient@@PEAVIShapingFont@@HHPEBGPEBJ3PEBUSHAPING_GLYPHOFFSET@@PEBHJPEAXJJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t CUspShapingDrawingSurface_DrawGlyphs(void* self, void* p0, void* p1, std::int32_t p2, std::int32_t p3, const void* p4, const void* p5, const void* p6, const void* p7, const void* p8, std::int32_t p9, void* p10, std::int32_t p11, std::int32_t p12) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::int32_t, std::int32_t, const void*, const void*, const void*, const void*, const void*, std::int32_t, void*, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1E230U)));
    return target(self, p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11, p12);
}

// RVA 0x1E330; ?GenericGlyphOut@CUspShapingDrawingSurface@@CAJPEAUHDC__@@PEAPEAXJJIPEBUtagRECT@@HPEBGJPEBJ4PEBUtagGOFFSET@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CUspShapingDrawingSurface_GenericGlyphOut(void* p0, void* p1, std::int32_t p2, std::int32_t p3, std::uint32_t p4, const void* p5, std::int32_t p6, const void* p7, std::int32_t p8, const void* p9, const void* p10, const void* p11) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t, std::int32_t, std::uint32_t, const void*, std::int32_t, const void*, std::int32_t, const void*, const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1E330U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11);
}

// RVA 0x1E548; ?IsPrintingDC@@YAHPEAUHDC__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_IsPrintingDC(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1E548U)));
    return target(p0);
}

// RVA 0x1EE30; ?ReleaseFontTable@CUspShapingFont@@UEAAJPEAVIShapingClient@@KPEBXJPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CUspShapingFont_ReleaseFontTable(void* self, void* p0, std::uint32_t p1, const void* p2, std::int32_t p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, const void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1EE30U)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0x1F624; ?UniStorShutdownInternal@@YAXPEAU_UNISTOR_CLIENT@@@Z; PDB internal.
inline void global_UniStorShutdownInternal(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1F624U)));
    target(p0);
}

// RVA 0x1F69C; ?UnmapFullFile@@YAJPEAU_UNISTOR_CLIENT@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_UnmapFullFile(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1F69CU)));
    return target(p0);
}

// RVA 0x1F6E8; ?FreeDynamicStore@@YAXPEAU_UNISTOR_CLIENT@@@Z; PDB internal.
inline void global_FreeDynamicStore(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1F6E8U)));
    target(p0);
}

// RVA 0x2001C; ?wil_details_GetNtDllModuleHandle@@YAPEAUHINSTANCE__@@XZ; PDB internal.
[[nodiscard]] inline void* global_wil_details_GetNtDllModuleHandle() {
    using Fn = void* (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2001CU)));
    return target();
}

// RVA 0x20054; ?InitUnistor@@YAXXZ; PDB internal.
inline void global_InitUnistor() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x20054U)));
    target();
}

// RVA 0x20230; ?UniStorInit@@YAJPEB_WHP6AJ_KPEAPEAX@ZP6AJPEAX@Z2PEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_UniStorInit(const void* p0, std::int32_t p1, void* p2, void* p3, void* p4, void* p5) {
    using Fn = std::int32_t (*)(const void*, std::int32_t, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x20230U)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0x204E8; ?MapFullFile@@YAJPEAU_UNISTOR_CLIENT@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_MapFullFile(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x204E8U)));
    return target(p0);
}

// RVA 0x206A0; ?IsFontRegLinked@@YAHPEA_W@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_IsFontRegLinked(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x206A0U)));
    return target(p0);
}

// RVA 0x20904; ?UnicodeICmp@@YAHPEA_W0@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_UnicodeICmp(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x20904U)));
    return target(p0, p1);
}

// RVA 0x20CA0; ?SubmitCacheSlot@CUspShapingCacheWriter@@UEAAJKKPEAVIShapingCacheWriterBuffer@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CUspShapingCacheWriter_SubmitCacheSlot(void* self, std::uint32_t p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x20CA0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x21020; ?Write@CUspShapingCacheWriterBuffer@@UEAAJPEAXJJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t CUspShapingCacheWriterBuffer_Write(void* self, void* p0, std::int32_t p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x21020U)));
    return target(self, p0, p1, p2);
}

// RVA 0x2115C; ?BuildExtenderGlyphTable@@YAJPEAUHDC__@@PEAGG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_BuildExtenderGlyphTable(void* p0, void* p1, std::uint16_t p2) {
    using Fn = std::int32_t (*)(void*, void*, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2115CU)));
    return target(p0, p1, p2);
}

// RVA 0x212F4; ?CheckInitLocale@@YAXXZ; PDB internal.
inline void global_CheckInitLocale() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x212F4U)));
    target();
}

// RVA 0x21480; ?InitialFindOrCreateSizeCache@@YAJPEAUHDC__@@PEAPEAUSIZE_CACHE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_InitialFindOrCreateSizeCache(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x21480U)));
    return target(p0, p1);
}

// RVA 0x21550; ?UspFreeForUniStore@@YAJPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_UspFreeForUniStore(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x21550U)));
    return target(p0);
}

// RVA 0x21650; ?bPlay@MR@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MR_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x21650U)));
    return target(self, p0, p1, p2);
}

// RVA 0x21660; ?bPlay@MRDELETECOLORSPACE@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRDELETECOLORSPACE_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x21660U)));
    return target(self, p0, p1, p2);
}

// RVA 0x21670; ?ShlFreeTbl@@YAJPEAUFACE_CACHE@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ShlFreeTbl(void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x21670U)));
    return target(p0, p1);
}

// RVA 0x21690; ?FreeGlyphPointCoords@ClientData@@UEAAHGPEAUotlPlacement@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t ClientData_FreeGlyphPointCoords(void* self, std::uint16_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint16_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x21690U)));
    return target(self, p0, p1);
}

// RVA 0x216A0; ?GetGlyphPointCoords@ClientData@@UEAAHGPEAPEAUotlPlacement@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t ClientData_GetGlyphPointCoords(void* self, std::uint16_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint16_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x216A0U)));
    return target(self, p0, p1);
}

// RVA 0x216C0; ?GetVariationAxisValues@IOTLClient@@UEAAHPEAPEBFAEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t IOTLClient_GetVariationAxisValues(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x216C0U)));
    return target(self, p0, p1);
}

// RVA 0x216E0; ?GetVariationStoreValue@IOTLClient@@UEAAHPEBXKKKAEAJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t IOTLClient_GetVariationStoreValue(void* self, const void* p0, std::uint32_t p1, std::uint32_t p2, std::uint32_t p3, void* p4) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t, std::uint32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x216E0U)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0x21720; ?ReleaseCache@ClientData@@UEAAHKPEBXJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t ClientData_ReleaseCache(void* self, std::uint32_t p0, const void* p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x21720U)));
    return target(self, p0, p1, p2);
}

// RVA 0x21730; ?ReleaseOtlTable@ClientData@@UEAAXHPEBXJ@Z; PDB internal.
inline void ClientData_ReleaseOtlTable(void* self, std::int32_t p0, const void* p1, std::int32_t p2) {
    using Fn = void (*)(void*, std::int32_t, const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x21730U)));
    target(self, p0, p1, p2);
}

// RVA 0x21740; ?ReleaseVariationAxisValues@IOTLClient@@UEAAHPEBFG@Z; PDB internal.
[[nodiscard]] inline std::int32_t IOTLClient_ReleaseVariationAxisValues(void* self, const void* p0, std::uint16_t p1) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x21740U)));
    return target(self, p0, p1);
}

// RVA 0x21750; ?GetDefaultGlyphId@CUspShapingFont@@UEAAJPEAVIShapingClient@@PEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t CUspShapingFont_GetDefaultGlyphId(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x21750U)));
    return target(self, p0, p1);
}

// RVA 0x21770; ?GetTextMetricsW@CUspShapingFont@@UEAAJPEAVIShapingClient@@PEAUSHAPING_TEXTMETRICS@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CUspShapingFont_GetTextMetricsW(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x21770U)));
    return target(self, p0, p1);
}

// RVA 0x217C0; ?GetVariationAxisValues@CUspShapingFont@@UEAAJPEAPEBFAEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t CUspShapingFont_GetVariationAxisValues(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x217C0U)));
    return target(self, p0, p1);
}

// RVA 0x21800; ?Length@CUspShapingCacheWriterBuffer@@UEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CUspShapingCacheWriterBuffer_Length(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x21800U)));
    return target(self);
}

// RVA 0x21810; ?ReleaseCacheSlot@CUspShapingFont@@UEAAJPEAVIShapingClient@@KKPEBXJPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CUspShapingFont_ReleaseCacheSlot(void* self, void* p0, std::uint32_t p1, std::uint32_t p2, const void* p3, std::int32_t p4, void* p5) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, std::uint32_t, const void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x21810U)));
    return target(self, p0, p1, p2, p3, p4, p5);
}

// RVA 0x22C20; ?NumLoadTbl@@YAJPEAUHDC__@@PEAUSIZE_CACHE@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_NumLoadTbl(void* p0, void* p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x22C20U)));
    return target(p0, p1, p2);
}

// RVA 0x22CF8; ?NumGdipLoadTbl@@YAJPEAUHDC__@@PEAUFACE_CACHE@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_NumGdipLoadTbl(void* p0, void* p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x22CF8U)));
    return target(p0, p1, p2);
}

// RVA 0x23F30; ??_V@YAXPEAX@Z; PDB internal.
inline void global_operator_delete(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x23F30U)));
    target(p0);
}

// RVA 0x24434; ??3@YAXPEAX@Z; PDB internal.
inline void global_operator_delete_2(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x24434U)));
    target(p0);
}

// RVA 0x266C0; ?GdiCleanCacheDC@@YAHPEAUHDC__@@@Z; PE export.
[[nodiscard]] inline std::int32_t global_GdiCleanCacheDC(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x266C0U)));
    return target(p0);
}

// RVA 0x26700; ?GdiConvertBitmap@@YAPEAUHBITMAP__@@PEAU1@@Z; PE export.
[[nodiscard]] inline void* global_GdiConvertBitmap(void* p0) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x26700U)));
    return target(p0);
}

// RVA 0x26710; ?GdiConvertFont@@YAPEAUHFONT__@@PEAU1@@Z; PE export.
[[nodiscard]] inline void* global_GdiConvertFont(void* p0) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x26710U)));
    return target(p0);
}

// RVA 0x26710; ?GdiGetLocalFont@@YAPEAUHFONT__@@PEAU1@@Z; PE export.
[[nodiscard]] inline void* global_GdiGetLocalFont(void* p0) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x26710U)));
    return target(p0);
}

// RVA 0x26720; ?GdiConvertPalette@@YAPEAUHPALETTE__@@PEAU1@@Z; PE export.
[[nodiscard]] inline void* global_GdiConvertPalette(void* p0) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x26720U)));
    return target(p0);
}

// RVA 0x26730; ?GdiDeleteLocalDC@@YAHPEAUHDC__@@@Z; PE export.
[[nodiscard]] inline std::int32_t global_GdiDeleteLocalDC(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x26730U)));
    return target(p0);
}

// RVA 0x26730; ?GdiReleaseLocalDC@@YAHPEAUHDC__@@@Z; PE export.
[[nodiscard]] inline std::int32_t global_GdiReleaseLocalDC(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x26730U)));
    return target(p0);
}

// RVA 0x26730; ?GdiSetAttrs@@YAHPEAUHDC__@@@Z; PE export.
[[nodiscard]] inline std::int32_t global_GdiSetAttrs(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x26730U)));
    return target(p0);
}

// RVA 0x26740; ?GdiGetLocalBrush@@YAPEAUHBRUSH__@@PEAU1@@Z; PE export.
[[nodiscard]] inline void* global_GdiGetLocalBrush(void* p0) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x26740U)));
    return target(p0);
}

// RVA 0x26750; ?GdiGetLocalDC@@YAPEAUHDC__@@PEAU1@@Z; PE export.
[[nodiscard]] inline void* global_GdiGetLocalDC(void* p0) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x26750U)));
    return target(p0);
}

// RVA 0x26760; ?GdiIsMetaFileDC@@YAHPEAUHDC__@@@Z; PE export.
[[nodiscard]] inline std::int32_t global_GdiIsMetaFileDC(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x26760U)));
    return target(p0);
}

// RVA 0x267D0; ?GdiQueryTable@@YAPEAXXZ; PE export.
[[nodiscard]] inline void* global_GdiQueryTable() {
    using Fn = void* (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x267D0U)));
    return target();
}

// RVA 0x26820; ?GdiSetServerAttr@@YAXPEAUHDC__@@PEAX@Z; PE export.
inline void global_GdiSetServerAttr(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x26820U)));
    target(p0, p1);
}

// RVA 0x26890; ?SelectBrushLocal@@YAPEAXPEAUHDC__@@PEAX@Z; PE export.
[[nodiscard]] inline void* global_SelectBrushLocal(void* p0, void* p1) {
    using Fn = void* (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x26890U)));
    return target(p0, p1);
}

// RVA 0x26890; ?SelectFontLocal@@YAPEAXPEAUHDC__@@PEAX@Z; PE export.
[[nodiscard]] inline void* global_SelectFontLocal(void* p0, void* p1) {
    using Fn = void* (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x26890U)));
    return target(p0, p1);
}

// RVA 0x269F8; ?vFreeToLOCALFONTLookAside@@YAXPEAU_LOCALFONT@@@Z; PDB internal.
inline void global_vFreeToLOCALFONTLookAside(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x269F8U)));
    target(p0);
}

// RVA 0x26F40; ?DeleteHDCCFont@@YAXPEAU_DC_ATTR@@@Z; PE export.
inline void global_DeleteHDCCFont(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x26F40U)));
    target(p0);
}

// RVA 0x270B8; ?bFillWidthTableForGCW@@YAHPEAUHDC__@@PEAU_CFONT@@II@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_bFillWidthTableForGCW(void* p0, void* p1, std::uint32_t p2, std::uint32_t p3) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x270B8U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x272EC; ?bFillWidthTableForGTE@@YAHPEAUHDC__@@PEAU_CFONT@@PEAXIH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_bFillWidthTableForGTE(void* p0, void* p1, void* p2, std::uint32_t p3, std::int32_t p4) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x272ECU)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x275D0; ?pcfAllocCFONT@@YAPEAU_CFONT@@XZ; PDB internal.
[[nodiscard]] inline void* global_pcfAllocCFONT() {
    using Fn = void* (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x275D0U)));
    return target();
}

// RVA 0x27644; ?pcfCreateCFONT@@YAPEAU_CFONT@@PEAUHDC__@@PEAU_DC_ATTR@@IPEAXIH@Z; PDB internal.
[[nodiscard]] inline void* global_pcfCreateCFONT(void* p0, void* p1, std::uint32_t p2, void* p3, std::uint32_t p4, std::int32_t p5) {
    using Fn = void* (*)(void*, void*, std::uint32_t, void*, std::uint32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x27644U)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0x2779C; ?vFlushCFONTDeleteList@@YAXXZ; PDB internal.
inline void global_vFlushCFONTDeleteList() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2779CU)));
    target();
}

// RVA 0x277E0; ?vFreeCFONTCrit@@YAXPEAU_CFONT@@@Z; PDB internal.
inline void global_vFreeCFONTCrit(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x277E0U)));
    target(p0);
}

// RVA 0x2782C; ?vRemoveCFONTFromDcAttr@@YAXPEAU_CFONT@@@Z; PDB internal.
inline void global_vRemoveCFONTFromDcAttr(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2782CU)));
    target(p0);
}

// RVA 0x28324; ?ApplyWatermarkShim@@YA_NPEAX@Z; PDB internal.
[[nodiscard]] inline bool global_ApplyWatermarkShim(void* p0) {
    using Fn = bool (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x28324U)));
    return target(p0);
}

// RVA 0x28900; ??$Enumerate@P6AXPEAX00@Z@?$CSharedStorage@V?$CBackTraceBucketCommon@VCGdiLeakBackTraceStorageUnit@@@NSInstrumentation@@$$CCJVCGdiLeakBackTraceStorageUnit@@VCBackTrace@2@@NSInstrumentation@@QEAAXP6AXPEAX00@Z0@Z; PDB internal.
inline void CSharedStorage_class_NSInstrumentation__CBackTraceBucketCommon_class_CGdiLeakBa_e3c71539517898a1(void* self, void* p0, void* p1) {
    using Fn = void (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x28900U)));
    target(self, p0, p1);
}

// RVA 0x29354; ?Create@?$CBackTraceStoreExCommon@VCGdiLeakBackTraceStorageUnit@@@NSInstrumentation@@SAPEAV12@XZ; PDB internal.
[[nodiscard]] inline void* CBackTraceStoreExCommon_class_CGdiLeakBackTraceStorageUnit__Create() {
    using Fn = void* (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x29354U)));
    return target();
}

// RVA 0x29398; ?Create@CGDIHandleLeakTracker@@SAPEAV1@P6AXPEAVCGdiLeakBackTraceStorageUnit@@H@ZK@Z; PDB internal.
[[nodiscard]] inline void* CGDIHandleLeakTracker_Create(void* p0, std::uint32_t p1) {
    using Fn = void* (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x29398U)));
    return target(p0, p1);
}

// RVA 0x29470; ?Destroy@CGDIHandleLeakTracker@@SAXPEAV1@@Z; PDB internal.
inline void CGDIHandleLeakTracker_Destroy(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x29470U)));
    target(p0);
}

// RVA 0x294D0; ?GdiHandleBeingTracked@@YAHPEAX@Z; PE export.
[[nodiscard]] inline std::int32_t global_GdiHandleBeingTracked(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x294D0U)));
    return target(p0);
}

// RVA 0x29520; ?GdiInitializeHandleTracker@@YAHPEAT_RTL_RUN_ONCE@@PEAXPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GdiInitializeHandleTracker(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x29520U)));
    return target(p0, p1, p2);
}

// RVA 0x295FC; ?Initialize@?$CSharedStorage@V?$CBackTraceBucketCommon@VCGdiLeakBackTraceStorageUnit@@@NSInstrumentation@@$$CCJVCGdiLeakBackTraceStorageUnit@@VCBackTrace@2@@NSInstrumentation@@QEAA_NI@Z; PDB internal.
[[nodiscard]] inline bool CSharedStorage_class_NSInstrumentation__CBackTraceBucketCommon_class_CGdiLeakBa_a203d3249ebd755d(void* self, std::uint32_t p0) {
    using Fn = bool (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x295FCU)));
    return target(self, p0);
}

// RVA 0x29744; ?Insert@?$CSharedStorage@V?$CBackTraceBucketCommon@VCGdiLeakBackTraceStorageUnit@@@NSInstrumentation@@$$CCJVCGdiLeakBackTraceStorageUnit@@VCBackTrace@2@@NSInstrumentation@@QEAAPEAVCGdiLeakBackTraceStorageUnit@@QEBVCBackTrace@2@@Z; PDB internal.
[[nodiscard]] inline void* CSharedStorage_class_NSInstrumentation__CBackTraceBucketCommon_class_CGdiLeakBa_b480ec354f2a06ae(void* self, const void* p0) {
    using Fn = void* (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x29744U)));
    return target(self, p0);
}

// RVA 0x29860; ?LeakAnalyzer@CGDIHandleLeakTracker@@AEAAXXZ; PDB internal.
inline void CGDIHandleLeakTracker_LeakAnalyzer(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x29860U)));
    target(self);
}

// RVA 0x298EC; ?LeakSortingAlgo@CGDIHandleLeakTracker@@AEAA_NPEAVCGdiLeakBackTraceStorageUnit@@@Z; PDB internal.
[[nodiscard]] inline bool CGDIHandleLeakTracker_LeakSortingAlgo(void* self, void* p0) {
    using Fn = bool (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x298ECU)));
    return target(self, p0);
}

// RVA 0x29A30; ?Lookup@?$CSharedStorage@V?$CBackTraceBucketCommon@VCGdiLeakBackTraceStorageUnit@@@NSInstrumentation@@$$CCJVCGdiLeakBackTraceStorageUnit@@VCBackTrace@2@@NSInstrumentation@@QEBAPEAVCGdiLeakBackTraceStorageUnit@@QEBVCBackTrace@2@@Z; PDB internal.
[[nodiscard]] inline void* CSharedStorage_class_NSInstrumentation__CBackTraceBucketCommon_class_CGdiLeakBa_0421e21d2d7ccd01(const void* self, const void* p0) {
    using Fn = void* (*)(const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x29A30U)));
    return target(self, p0);
}

// RVA 0x29B30; ?ReleaseBackTrace@?$CBackTraceStoreExCommon@VCGdiLeakBackTraceStorageUnit@@@NSInstrumentation@@QEAAXPEAX@Z; PDB internal.
inline void CBackTraceStoreExCommon_class_CGdiLeakBackTraceStorageUnit__ReleaseBackTrace(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x29B30U)));
    target(self, p0);
}

// RVA 0x29B4C; ?Remove@?$CBackTraceBucketCommon@VCGdiLeakBackTraceStorageUnit@@@NSInstrumentation@@QEAA_NQEBVCGdiLeakBackTraceStorageUnit@@@Z; PDB internal.
[[nodiscard]] inline bool CBackTraceBucketCommon_class_CGdiLeakBackTraceStorageUnit__Remove(void* self, const void* p0) {
    using Fn = bool (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x29B4CU)));
    return target(self, p0);
}

// RVA 0x29BB0; ?Remove@?$CSharedStorage@V?$CBackTraceBucketCommon@VCGdiLeakBackTraceStorageUnit@@@NSInstrumentation@@$$CCJVCGdiLeakBackTraceStorageUnit@@VCBackTrace@2@@NSInstrumentation@@QEAA_NQEBVCGdiLeakBackTraceStorageUnit@@@Z; PDB internal.
[[nodiscard]] inline bool CSharedStorage_class_NSInstrumentation__CBackTraceBucketCommon_class_CGdiLeakBa_af7d89a39af73f3b(void* self, const void* p0) {
    using Fn = bool (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x29BB0U)));
    return target(self, p0);
}

// RVA 0x29C90; ?ReportGDILeaksToWatson@@YAXPEAVCGdiLeakBackTraceStorageUnit@@H@Z; PDB internal.
inline void global_ReportGDILeaksToWatson(void* p0, std::int32_t p1) {
    using Fn = void (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x29C90U)));
    target(p0, p1);
}

// RVA 0x2A510; ?ReportRandomApproach@CGDIHandleLeakTracker@@AEAAXXZ; PDB internal.
inline void CGDIHandleLeakTracker_ReportRandomApproach(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2A510U)));
    target(self);
}

// RVA 0x2A67C; ?ResetAllLeakTracking@CGDIHandleLeakTracker@@AEAAXXZ; PDB internal.
inline void CGDIHandleLeakTracker_ResetAllLeakTracking(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2A67CU)));
    target(self);
}

// RVA 0x2ACAC; ?TrackHandleDestruction@CGDIHandleLeakTracker@@QEAAXPEAX@Z; PDB internal.
inline void CGDIHandleLeakTracker_TrackHandleDestruction(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2ACACU)));
    target(self, p0);
}

// RVA 0x2AD58; ?Uninitialize@?$CSharedStorage@V?$CBackTraceBucketCommon@VCGdiLeakBackTraceStorageUnit@@@NSInstrumentation@@$$CCJVCGdiLeakBackTraceStorageUnit@@VCBackTrace@2@@NSInstrumentation@@QEAAXXZ; PDB internal.
inline void CSharedStorage_class_NSInstrumentation__CBackTraceBucketCommon_class_CGdiLeakBa_e43772ffb808570e(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2AD58U)));
    target(self);
}

// RVA 0x2B110; ?AddOrIncrementEntry@CCallerAddressStorage@@QEAAXPEAX@Z; PDB internal.
inline void CCallerAddressStorage_AddOrIncrementEntry(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2B110U)));
    target(self, p0);
}

// RVA 0x2B200; ?EnsureCallerTLStorageWrapper@Type1TelemetryGlobals@@SAPEAVCCallerAddressStorageWrapper@@XZ; PDB internal.
[[nodiscard]] inline void* Type1TelemetryGlobals_EnsureCallerTLStorageWrapper() {
    using Fn = void* (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2B200U)));
    return target();
}

// RVA 0x2B3E0; ?RegisterGDI32Provider@@YAHPEAT_RTL_RUN_ONCE@@PEAXPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_RegisterGDI32Provider(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2B3E0U)));
    return target(p0, p1, p2);
}

// RVA 0x2B410; ?RegisterGDIPrintProvider@@YAHPEAT_RTL_RUN_ONCE@@PEAXPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_RegisterGDIPrintProvider(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2B410U)));
    return target(p0, p1, p2);
}

// RVA 0x2B64C; ?PlatformFree@NSInstrumentation@@YAXPEAX@Z; PDB internal.
inline void NSInstrumentation_PlatformFree(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2B64CU)));
    target(self, p0);
}

// RVA 0x2B688; ?Create@CPointerHashTable@NSInstrumentation@@SAPEAV12@_N@Z; PDB internal.
[[nodiscard]] inline void* CPointerHashTable_Create(bool p0) {
    using Fn = void* (*)(bool);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2B688U)));
    return target(p0);
}

// RVA 0x2B730; ?Destroy@CPointerHashTable@NSInstrumentation@@SAXPEAV12@@Z; PDB internal.
inline void CPointerHashTable_Destroy(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2B730U)));
    target(p0);
}

// RVA 0x2B774; ?Insert@CPointerHashTable@NSInstrumentation@@QEAA_NPEBX0@Z; PDB internal.
[[nodiscard]] inline bool CPointerHashTable_Insert(void* self, const void* p0, const void* p1) {
    using Fn = bool (*)(void*, const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2B774U)));
    return target(self, p0, p1);
}

// RVA 0x2BABC; ?Lookup@CPointerHashTable@NSInstrumentation@@QEAA_NPEBXPEAPEAX@Z; PDB internal.
[[nodiscard]] inline bool CPointerHashTable_Lookup(void* self, const void* p0, void* p1) {
    using Fn = bool (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2BABCU)));
    return target(self, p0, p1);
}

// RVA 0x2BBC0; ?Remove@CPointerHashTable@NSInstrumentation@@QEAA_NPEBXPEAPEAX@Z; PDB internal.
[[nodiscard]] inline bool CPointerHashTable_Remove(void* self, const void* p0, void* p1) {
    using Fn = bool (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2BBC0U)));
    return target(self, p0, p1);
}

// RVA 0x2BD14; ?Resize@CPointerHashTable@NSInstrumentation@@AEAA_NXZ; PDB internal.
[[nodiscard]] inline bool CPointerHashTable_Resize(void* self) {
    using Fn = bool (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2BD14U)));
    return target(self);
}

// RVA 0x2BE00; ?Initialize@CPrioritizedWriterLock@NSInstrumentation@@QEAA_NXZ; PDB internal.
[[nodiscard]] inline bool CPrioritizedWriterLock_Initialize(void* self) {
    using Fn = bool (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2BE00U)));
    return target(self);
}

// RVA 0x2BE50; ?ReleaseShared@CPrioritizedWriterLock@NSInstrumentation@@QEAAXXZ; PDB internal.
inline void CPrioritizedWriterLock_ReleaseShared(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2BE50U)));
    target(self);
}

// RVA 0x2BF20; ?<lambda_invoker_cdecl>@<lambda_120d0c6b51dc644cb63ed5c7fc62f6c3>@@CA@XZ; PDB internal.
inline void lambda_120d0c6b51dc644cb63ed5c7fc62f6c3___lambda_invoker_cdecl() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2BF20U)));
    target();
}

// RVA 0x30F80; ?<lambda_invoker_cdecl>@<lambda_1ad7ecfab602a777ecf020873216a663>@@CA@PEAX@Z; PDB internal.
inline void lambda_1ad7ecfab602a777ecf020873216a663___lambda_invoker_cdecl(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x30F80U)));
    target(p0);
}

// RVA 0x31238; ??YERECTL@@QEAAXAEAU_RECTL@@@Z; PDB internal.
inline void ERECTL_operator(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x31238U)));
    target(self, p0);
}

// RVA 0x31292; ?GetPtr@MDC@@QEAAPEAXII@Z; PDB internal.
[[nodiscard]] inline void* MDC_GetPtr(void* self, std::uint32_t p0, std::uint32_t p1) {
    using Fn = void* (*)(void*, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x31292U)));
    return target(self, p0, p1);
}

// RVA 0x312B8; ?perclClipBoundsGet@MDC@@QEAAPEAVERECTL@@XZ; PDB internal.
[[nodiscard]] inline void* MDC_perclClipBoundsGet(void* self) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x312B8U)));
    return target(self);
}

// RVA 0x31334; ?perclMetaBoundsGet@MDC@@QEAAPEAVERECTL@@XZ; PDB internal.
[[nodiscard]] inline void* MDC_perclMetaBoundsGet(void* self) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x31334U)));
    return target(self);
}

// RVA 0x313A4; ?vFlushBounds@MDC@@QEAAXXZ; PDB internal.
inline void MDC_vFlushBounds(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x313A4U)));
    target(self);
}

// RVA 0x315DC; ?DWordAlign4@@YAJKPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_DWordAlign4(std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x315DCU)));
    return target(p0, p1);
}

// RVA 0x31600; ?SignedCJSCAN@@YAHJJJPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_SignedCJSCAN(std::int32_t p0, std::int32_t p1, std::int32_t p2, void* p3) {
    using Fn = std::int32_t (*)(std::int32_t, std::int32_t, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x31600U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x31A74; ?imheAllocMHE@@YAKPEAX0@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_imheAllocMHE(void* p0, void* p1) {
    using Fn = std::uint32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x31A74U)));
    return target(p0, p1);
}

// RVA 0x31C24; ?pmdcGetFromHdc@@YAPEAVMDC@@PEAX@Z; PDB internal.
[[nodiscard]] inline void* global_pmdcGetFromHdc(void* p0) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x31C24U)));
    return target(p0);
}

// RVA 0x31C5E; ?vFreeMHE@@YAXPEAXK@Z; PDB internal.
inline void global_vFreeMHE(void* p0, std::uint32_t p1) {
    using Fn = void (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x31C5EU)));
    target(p0, p1);
}

// RVA 0x31E00; ?GetNextRecordPtr@MDC@@QEAAPEAXI@Z; PDB internal.
[[nodiscard]] inline void* MDC_GetNextRecordPtr(void* self, std::uint32_t p0) {
    using Fn = void* (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x31E00U)));
    return target(self, p0);
}

// RVA 0x31E30; ?ObtainPtr@EMFContainer@@QEAAPEAXII@Z; PDB internal.
[[nodiscard]] inline void* EMFContainer_ObtainPtr(void* self, std::uint32_t p0, std::uint32_t p1) {
    using Fn = void* (*)(void*, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x31E30U)));
    return target(self, p0, p1);
}

// RVA 0x31F86; ?pvNewRecord@MDC@@QEAAPEAXK@Z; PDB internal.
[[nodiscard]] inline void* MDC_pvNewRecord(void* self, std::uint32_t p0) {
    using Fn = void* (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x31F86U)));
    return target(self, p0);
}

// RVA 0x321D0; ?vInit@MRBP16@@QEAAXKKPEBU_POINTL@@PEAVMDC@@@Z; PDB internal.
inline void MRBP16_vInit(void* self, std::uint32_t p0, std::uint32_t p1, const void* p2, void* p3) {
    using Fn = void (*)(void*, std::uint32_t, std::uint32_t, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x321D0U)));
    target(self, p0, p1, p2, p3);
}

// RVA 0x32602; ?FindSplitPoint@@YAHPEB_WHPEAUtag_SCRIPT_ITEM@@1@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_FindSplitPoint(const void* p0, std::int32_t p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(const void*, std::int32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x32602U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x326A4; ?Merge@@YAXPEAUtag_SCRIPT_ITEM@@0@Z; PDB internal.
inline void global_Merge(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x326A4U)));
    target(p0, p1);
}

// RVA 0x3272E; ?MergePart@@YAXPEB_WHPEAUtag_SCRIPT_ITEM@@1H@Z; PDB internal.
inline void global_MergePart(const void* p0, std::int32_t p1, void* p2, void* p3, std::int32_t p4) {
    using Fn = void (*)(const void*, std::int32_t, void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3272EU)));
    target(p0, p1, p2, p3, p4);
}

// RVA 0x327E0; ?ReallocMem@CUspShapingClient@@UEAAPEAXPEAXJ@Z; PDB internal.
[[nodiscard]] inline void* CUspShapingClient_ReallocMem(void* self, void* p0, std::int32_t p1) {
    using Fn = void* (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x327E0U)));
    return target(self, p0, p1);
}

// RVA 0x32810; ?GetOtlTable@ClientData@@UEAAHHPEAPEBXPEAJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t ClientData_GetOtlTable(void* self, std::int32_t p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::int32_t, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x32810U)));
    return target(self, p0, p1, p2);
}

// RVA 0x32890; ?GetCharClassification@CUspShapingClient@@UEAAJPEBKJPEAUSHAPING_CHAR_FLAGS@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CUspShapingClient_GetCharClassification_2(void* self, const void* p0, std::int32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x32890U)));
    return target(self, p0, p1, p2);
}

// RVA 0x32A60; ?GetVariationStoreValue@CUspShapingFont@@UEAAJPEBXKKKAEAJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t CUspShapingFont_GetVariationStoreValue(void* self, const void* p0, std::uint32_t p1, std::uint32_t p2, std::uint32_t p3, void* p4) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t, std::uint32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x32A60U)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0x32AAC; ?HangulReverseCmapLookup@@YA_WPEAGPEAUHangulReverseCmap@@G@Z; PDB internal.
[[nodiscard]] inline std::uint16_t global_HangulReverseCmapLookup(void* p0, void* p1, std::uint16_t p2) {
    using Fn = std::uint16_t (*)(void*, void*, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x32AACU)));
    return target(p0, p1, p2);
}

// RVA 0x32B56; ?putansA@@YAXPEAUASTA@@H@Z; PDB internal.
inline void global_putansA(void* p0, std::int32_t p1) {
    using Fn = void (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x32B56U)));
    target(p0, p1);
}

// RVA 0x32B8E; ?searchaddA@@YAXPEAUAC@@PEAUASTA@@@Z; PDB internal.
inline void global_searchaddA(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x32B8EU)));
    target(p0, p1);
}

// RVA 0x5FF10; ?<lambda_invoker_cdecl>@<lambda_152aa9d2a3a0648fa2fa7fcef514b376>@@CA@PEAX@Z; PDB internal.
inline void lambda_152aa9d2a3a0648fa2fa7fcef514b376___lambda_invoker_cdecl(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5FF10U)));
    target(p0);
}

// RVA 0x5FF40; ?<lambda_invoker_cdecl>@<lambda_5035b992506f4af81a770c5842624510>@@CA@PEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z; PDB internal.
inline void lambda_5035b992506f4af81a770c5842624510___lambda_invoker_cdecl(void* p0, void* p1, void* p2) {
    using Fn = void (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5FF40U)));
    target(p0, p1, p2);
}

// RVA 0x5FFC0; ?<lambda_invoker_cdecl>@<lambda_d51448ba32f8ef42e59400edd4566183>@@CA@PEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z; PDB internal.
inline void lambda_d51448ba32f8ef42e59400edd4566183___lambda_invoker_cdecl(void* p0, void* p1, void* p2) {
    using Fn = void (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5FFC0U)));
    target(p0, p1, p2);
}

// RVA 0x60020; ?<lambda_invoker_cdecl>@<lambda_fee8cea507d2413a58be13acfb66740a>@@CA@PEAX@Z; PDB internal.
inline void lambda_fee8cea507d2413a58be13acfb66740a___lambda_invoker_cdecl(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x60020U)));
    target(p0);
}

// RVA 0x6659C; ?wil_details_GetKernelBaseModuleHandle@@YAPEAUHINSTANCE__@@XZ; PDB internal.
[[nodiscard]] inline void* global_wil_details_GetKernelBaseModuleHandle() {
    using Fn = void* (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6659CU)));
    return target();
}

// RVA 0x67860; ?AddFontExtRecord@EMFSpoolData@@QEAAHKK@Z; PDB internal.
[[nodiscard]] inline std::int32_t EMFSpoolData_AddFontExtRecord(void* self, std::uint32_t p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x67860U)));
    return target(self, p0, p1);
}

// RVA 0x678F8; ?Cleanup@EMFSpoolData@@QEAAXXZ; PDB internal.
inline void EMFSpoolData_Cleanup(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x678F8U)));
    target(self);
}

// RVA 0x67924; ?CompleteEMFData@EMFSpoolData@@QEAAHKPEAPEAXPEA_K@Z; PDB internal.
[[nodiscard]] inline std::int32_t EMFSpoolData_CompleteEMFData(void* self, std::uint32_t p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x67924U)));
    return target(self, p0, p1, p2);
}

// RVA 0x67A2C; ?FlushFontExtRecords@EMFSpoolData@@AEAAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t EMFSpoolData_FlushFontExtRecords(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x67A2CU)));
    return target(self);
}

// RVA 0x67A84; ?FlushPage@EMFSpoolData@@QEAAHK@Z; PDB internal.
[[nodiscard]] inline std::int32_t EMFSpoolData_FlushPage(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x67A84U)));
    return target(self, p0);
}

// RVA 0x67B68; ?FlushTempBuffer@EMFSpoolData@@AEAAHPEAU_TempSpoolBuf@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t EMFSpoolData_FlushTempBuffer(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x67B68U)));
    return target(self, p0);
}

// RVA 0x67BAC; ?FreeTempBuffers@EMFSpoolData@@AEAAXH@Z; PDB internal.
inline void EMFSpoolData_FreeTempBuffers(void* self, std::int32_t p0) {
    using Fn = void (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x67BACU)));
    target(self, p0);
}

// RVA 0x67C24; ?GetEMFData@EMFSpoolData@@QEAAHPEAVMDC@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t EMFSpoolData_GetEMFData(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x67C24U)));
    return target(self, p0);
}

// RVA 0x67CA4; ?Init@EMFSpoolData@@QEAAHPEAXH@Z; PDB internal.
[[nodiscard]] inline std::int32_t EMFSpoolData_Init(void* self, void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x67CA4U)));
    return target(self, p0, p1);
}

// RVA 0x67D3C; ?MapFile@EMFSpoolData@@QEAAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t EMFSpoolData_MapFile(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x67D3CU)));
    return target(self);
}

// RVA 0x67D88; ?ResizeCurrentBuffer@EMFSpoolData@@QEAAHK@Z; PDB internal.
[[nodiscard]] inline std::int32_t EMFSpoolData_ResizeCurrentBuffer(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x67D88U)));
    return target(self, p0);
}

// RVA 0x67ECC; ?UnmapFile@EMFSpoolData@@QEAAXH@Z; PDB internal.
inline void EMFSpoolData_UnmapFile(void* self, std::int32_t p0) {
    using Fn = void (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x67ECCU)));
    target(self, p0);
}

// RVA 0x67F70; ?WriteData@EMFSpoolData@@QEAAHPEAXK@Z; PDB internal.
[[nodiscard]] inline std::int32_t EMFSpoolData_WriteData(void* self, void* p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x67F70U)));
    return target(self, p0, p1);
}

// RVA 0x68018; ?WriteTempData@EMFSpoolData@@AEAAHPEAPEAU_TempSpoolBuf@@PEAXK@Z; PDB internal.
[[nodiscard]] inline std::int32_t EMFSpoolData_WriteTempData(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x68018U)));
    return target(self, p0, p1, p2);
}

// RVA 0x68380; ?<lambda_invoker_cdecl>@<lambda_0374aa0a5d1201b2358c6bce99369c58>@@CA@PEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z; PDB internal.
inline void lambda_0374aa0a5d1201b2358c6bce99369c58___lambda_invoker_cdecl(void* p0, void* p1, void* p2) {
    using Fn = void (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x68380U)));
    target(p0, p1, p2);
}

// RVA 0x68390; ?<lambda_invoker_cdecl>@<lambda_aa194dc0bf891154933407eb98fb868a>@@CA@PEAX@Z; PDB internal.
inline void lambda_aa194dc0bf891154933407eb98fb868a___lambda_invoker_cdecl(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x68390U)));
    target(p0);
}

// RVA 0x68438; ?IcmGetTranslateInfo@@YAHPEAU_DC_ATTR@@PEAUtagBITMAPINFO@@PEAXKKPEAU_DIB_TRANSLATE_INFO@@K@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_IcmGetTranslateInfo(void* p0, void* p1, void* p2, std::uint32_t p3, std::uint32_t p4, void* p5, std::uint32_t p6) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t, std::uint32_t, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x68438U)));
    return target(p0, p1, p2, p3, p4, p5, p6);
}

// RVA 0x68C70; ?SetICMModeImpl@@YAHPEAUHDC__@@H@Z; PE export.
[[nodiscard]] inline std::int32_t global_SetICMModeImpl(void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x68C70U)));
    return target(p0, p1);
}

// RVA 0x6EBA4; ?CompleteEMFData@MDC@@QEAAPEAXH@Z; PDB internal.
[[nodiscard]] inline void* MDC_CompleteEMFData(void* self, std::int32_t p0) {
    using Fn = void* (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6EBA4U)));
    return target(self, p0);
}

// RVA 0x6EBF8; ?ComputeBaseHeaderSize@@YAKQEAUtagENHMETAHEADER@@@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_ComputeBaseHeaderSize(const void* p0) {
    using Fn = std::uint32_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6EBF8U)));
    return target(p0);
}

// RVA 0x6EC70; ?GetDWordCheckSum@@YAKIPEAK@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_GetDWordCheckSum(std::uint32_t p0, void* p1) {
    using Fn = std::uint32_t (*)(std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6EC70U)));
    return target(p0, p1);
}

// RVA 0x6EC90; ?InternalGetEnhMetaFileDescription@@YAIPEAXIPEADH@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_InternalGetEnhMetaFileDescription(void* p0, std::uint32_t p1, void* p2, std::int32_t p3) {
    using Fn = std::uint32_t (*)(void*, std::uint32_t, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6EC90U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x6EE28; ?IsEmbeddedMetaFile@@YAJQEAVMF@@QEAUtagENHMETAHEADER@@PEAPEAUtagEMRGDICOMMENT_WINDOWS_METAFILE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_IsEmbeddedMetaFile(const void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(const void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6EE28U)));
    return target(p0, p1, p2);
}

// RVA 0x6EED4; ?bEmpty@ERECTL@@QEAAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t ERECTL_bEmpty(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6EED4U)));
    return target(self);
}

// RVA 0x6EEF4; ?bIsPublicComment@MRGDICOMMENT@@QEAAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t MRGDICOMMENT_bIsPublicComment(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6EEF4U)));
    return target(self);
}

// RVA 0x6EF1C; ?bValidBoundedSize@MF@@QEAAHPEAXK@Z; PDB internal.
[[nodiscard]] inline std::int32_t MF_bValidBoundedSize(void* self, void* p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6EF1CU)));
    return target(self, p0, p1);
}

// RVA 0x6EF48; ?bValidOff@MR@@QEAAHPEAUtagHANDLETABLE@@K@Z; PDB internal.
[[nodiscard]] inline std::int32_t MR_bValidOff(void* self, void* p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6EF48U)));
    return target(self, p0, p1);
}

// RVA 0x6EFA4; ?bValidOffExt@MR@@QEAAHPEAUtagHANDLETABLE@@KK@Z; PDB internal.
[[nodiscard]] inline std::int32_t MR_bValidOffExt(void* self, void* p0, std::uint32_t p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6EFA4U)));
    return target(self, p0, p1, p2);
}

// RVA 0x6F024; ?vOrder@ERECTL@@QEAAXXZ; PDB internal.
inline void ERECTL_vOrder(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6F024U)));
    target(self);
}

// RVA 0x71AF4; ?DWordAdd4@@YAJKKKKPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_DWordAdd4(std::uint32_t p0, std::uint32_t p1, std::uint32_t p2, std::uint32_t p3, void* p4) {
    using Fn = std::int32_t (*)(std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x71AF4U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x71B28; ?DWordAdd5@@YAJKKKKKPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_DWordAdd5(std::uint32_t p0, std::uint32_t p1, std::uint32_t p2, std::uint32_t p3, std::uint32_t p4, void* p5) {
    using Fn = std::int32_t (*)(std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x71B28U)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0x71B6C; ?bCommit@MDC@@QEAAHAEAUtagENHMETARECORD@@IPEAUtagPALETTEENTRY@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MDC_bCommit(void* self, void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x71B6CU)));
    return target(self, p0, p1, p2);
}

// RVA 0x71C74; ?bComputeSize@MRBRUSH@@SAHKKPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRBRUSH_bComputeSize(std::uint32_t p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(std::uint32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x71C74U)));
    return target(p0, p1, p2);
}

// RVA 0x71CD8; ?bComputeSize@MREXTCREATEPEN@@SAHKKKPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t MREXTCREATEPEN_bComputeSize(std::uint32_t p0, std::uint32_t p1, std::uint32_t p2, void* p3) {
    using Fn = std::int32_t (*)(std::uint32_t, std::uint32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x71CD8U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x71D48; ?bComputeSize@MRMASKBLT@@SAHKKKKPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRMASKBLT_bComputeSize(std::uint32_t p0, std::uint32_t p1, std::uint32_t p2, std::uint32_t p3, void* p4) {
    using Fn = std::int32_t (*)(std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x71D48U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x71D84; ?bComputeSize@MRPLGBLT@@SAHKKKKPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRPLGBLT_bComputeSize(std::uint32_t p0, std::uint32_t p1, std::uint32_t p2, std::uint32_t p3, void* p4) {
    using Fn = std::int32_t (*)(std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x71D84U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x71DC0; ?bComputeSize@MRSETDIBITSTODEVICE@@SAHKKKPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRSETDIBITSTODEVICE_bComputeSize(std::uint32_t p0, std::uint32_t p1, std::uint32_t p2, void* p3) {
    using Fn = std::int32_t (*)(std::uint32_t, std::uint32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x71DC0U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x71E40; ?bComputeSize@MRSTRETCHDIBITS@@SAHKKKPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRSTRETCHDIBITS_bComputeSize(std::uint32_t p0, std::uint32_t p1, std::uint32_t p2, void* p3) {
    using Fn = std::int32_t (*)(std::uint32_t, std::uint32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x71E40U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x71EC0; ?bInit@MRBB@@QEAAHKPEAVMDC@@JJJJKJJPEAUtagXFORM@@KPEAUtagBITMAPINFOHEADER@@PEAXKKKK@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRBB_bInit(void* self, std::uint32_t p0, void* p1, std::int32_t p2, std::int32_t p3, std::int32_t p4, std::int32_t p5, std::uint32_t p6, std::int32_t p7, std::int32_t p8, void* p9, std::uint32_t p10, void* p11, void* p12, std::uint32_t p13, std::uint32_t p14, std::uint32_t p15, std::uint32_t p16) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*, std::int32_t, std::int32_t, std::int32_t, std::int32_t, std::uint32_t, std::int32_t, std::int32_t, void*, std::uint32_t, void*, void*, std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x71EC0U)));
    return target(self, p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11, p12, p13, p14, p15, p16);
}

// RVA 0x720A0; ?bInit@MRBR@@QEAAHKPEAVMDC@@PEAXKK@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRBR_bInit(void* self, std::uint32_t p0, void* p1, void* p2, std::uint32_t p3, std::uint32_t p4) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*, void*, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x720A0U)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0x72104; ?bInit@MRBRUSH@@QEAAHKPEAXK0AEAUtagBITMAPINFOHEADER@@KKK@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRBRUSH_bInit(void* self, std::uint32_t p0, void* p1, std::uint32_t p2, void* p3, void* p4, std::uint32_t p5, std::uint32_t p6, std::uint32_t p7) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*, std::uint32_t, void*, void*, std::uint32_t, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x72104U)));
    return target(self, p0, p1, p2, p3, p4, p5, p6, p7);
}

// RVA 0x721EC; ?bInit@MREXTCREATEPEN@@QEAAHPEAXKHPEAUtagEXTLOGPEN32@@0AEAUtagBITMAPINFOHEADER@@KK@Z; PDB internal.
[[nodiscard]] inline std::int32_t MREXTCREATEPEN_bInit(void* self, void* p0, std::uint32_t p1, std::int32_t p2, void* p3, void* p4, void* p5, std::uint32_t p6, std::uint32_t p7) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, std::int32_t, void*, void*, void*, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x721ECU)));
    return target(self, p0, p1, p2, p3, p4, p5, p6, p7);
}

// RVA 0x72328; ?bInit@MREXTTEXTOUT@@QEAAHKPEAVMDC@@PEAXHHIPEBUtagRECT@@PEBDHPEBHH@Z; PDB internal.
[[nodiscard]] inline std::int32_t MREXTTEXTOUT_bInit(void* self, std::uint32_t p0, void* p1, void* p2, std::int32_t p3, std::int32_t p4, std::uint32_t p5, const void* p6, const void* p7, std::int32_t p8, const void* p9, std::int32_t p10) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*, void*, std::int32_t, std::int32_t, std::uint32_t, const void*, const void*, std::int32_t, const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x72328U)));
    return target(self, p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10);
}

// RVA 0x724A0; ?bInit@MRMASKBLT@@QEAAHPEAVMDC@@JJJJKJJPEAUtagXFORM@@KPEAUtagBITMAPINFOHEADER@@PEAXKKKKJJ23KKKK@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRMASKBLT_bInit(void* self, void* p0, std::int32_t p1, std::int32_t p2, std::int32_t p3, std::int32_t p4, std::uint32_t p5, std::int32_t p6, std::int32_t p7, void* p8, std::uint32_t p9, void* p10, void* p11, std::uint32_t p12, std::uint32_t p13, std::uint32_t p14, std::uint32_t p15, std::int32_t p16, std::int32_t p17, void* p18, void* p19, std::uint32_t p20, std::uint32_t p21, std::uint32_t p22, std::uint32_t p23) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t, std::int32_t, std::int32_t, std::int32_t, std::uint32_t, std::int32_t, std::int32_t, void*, std::uint32_t, void*, void*, std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t, std::int32_t, std::int32_t, void*, void*, std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x724A0U)));
    return target(self, p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11, p12, p13, p14, p15, p16, p17, p18, p19, p20, p21, p22, p23);
}

// RVA 0x7263C; ?bInit@MRPLGBLT@@QEAAHPEAVMDC@@PEBUtagPOINT@@JJJJPEAUtagXFORM@@KPEAUtagBITMAPINFOHEADER@@PEAXKKKKJJ34KKKK@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRPLGBLT_bInit(void* self, void* p0, const void* p1, std::int32_t p2, std::int32_t p3, std::int32_t p4, std::int32_t p5, void* p6, std::uint32_t p7, void* p8, void* p9, std::uint32_t p10, std::uint32_t p11, std::uint32_t p12, std::uint32_t p13, std::int32_t p14, std::int32_t p15, void* p16, void* p17, std::uint32_t p18, std::uint32_t p19, std::uint32_t p20, std::uint32_t p21) {
    using Fn = std::int32_t (*)(void*, void*, const void*, std::int32_t, std::int32_t, std::int32_t, std::int32_t, void*, std::uint32_t, void*, void*, std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t, std::int32_t, std::int32_t, void*, void*, std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7263CU)));
    return target(self, p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11, p12, p13, p14, p15, p16, p17, p18, p19, p20, p21);
}

// RVA 0x728E4; ?iInit@MRE@@QEAAJKPEAXJJJJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRE_iInit(void* self, std::uint32_t p0, void* p1, std::int32_t p2, std::int32_t p3, std::int32_t p4, std::int32_t p5) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*, std::int32_t, std::int32_t, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x728E4U)));
    return target(self, p0, p1, p2, p3, p4, p5);
}

// RVA 0x72954; ?vInit@MRBDIB@@QEAAXKPEAVMDC@@JJJJJJKKPEBUtagBITMAPINFO@@KKPEBXKK2@Z; PDB internal.
inline void MRBDIB_vInit(void* self, std::uint32_t p0, void* p1, std::int32_t p2, std::int32_t p3, std::int32_t p4, std::int32_t p5, std::int32_t p6, std::int32_t p7, std::uint32_t p8, std::uint32_t p9, const void* p10, std::uint32_t p11, std::uint32_t p12, const void* p13, std::uint32_t p14, std::uint32_t p15, const void* p16) {
    using Fn = void (*)(void*, std::uint32_t, void*, std::int32_t, std::int32_t, std::int32_t, std::int32_t, std::int32_t, std::int32_t, std::uint32_t, std::uint32_t, const void*, std::uint32_t, std::uint32_t, const void*, std::uint32_t, std::uint32_t, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x72954U)));
    target(self, p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11, p12, p13, p14, p15, p16);
}

// RVA 0x72B24; ?vInit@MRGDICOMMENT@@QEAAXHPEBU_COMMENTDATABUF@@@Z; PDB internal.
inline void MRGDICOMMENT_vInit(void* self, std::int32_t p0, const void* p1) {
    using Fn = void (*)(void*, std::int32_t, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x72B24U)));
    target(self, p0, p1);
}

// RVA 0x72B94; ?vInit@MRSETDIBITSTODEVICE@@QEAAXPEAVMDC@@JJJJKKKKKPEBXKPEBUtagBITMAPINFO@@K1K@Z; PDB internal.
inline void MRSETDIBITSTODEVICE_vInit(void* self, void* p0, std::int32_t p1, std::int32_t p2, std::int32_t p3, std::int32_t p4, std::uint32_t p5, std::uint32_t p6, std::uint32_t p7, std::uint32_t p8, std::uint32_t p9, const void* p10, std::uint32_t p11, const void* p12, std::uint32_t p13, const void* p14, std::uint32_t p15) {
    using Fn = void (*)(void*, void*, std::int32_t, std::int32_t, std::int32_t, std::int32_t, std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t, const void*, std::uint32_t, const void*, std::uint32_t, const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x72B94U)));
    target(self, p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11, p12, p13, p14, p15);
}

// RVA 0x72C94; ?vInit@MRSMALLTEXTOUT@@QEAAXPEAXPEAVMDC@@KHHIPEAUtagRECT@@IPEAGH@Z; PDB internal.
inline void MRSMALLTEXTOUT_vInit(void* self, void* p0, void* p1, std::uint32_t p2, std::int32_t p3, std::int32_t p4, std::uint32_t p5, void* p6, std::uint32_t p7, void* p8, std::int32_t p9) {
    using Fn = void (*)(void*, void*, void*, std::uint32_t, std::int32_t, std::int32_t, std::uint32_t, void*, std::uint32_t, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x72C94U)));
    target(self, p0, p1, p2, p3, p4, p5, p6, p7, p8, p9);
}

// RVA 0x72E1C; ?vInit@MRSTRETCHDIBITS@@QEAAXPEAVMDC@@JJJJJJJJKKPEBXKPEBUtagBITMAPINFO@@KK1K@Z; PDB internal.
inline void MRSTRETCHDIBITS_vInit(void* self, void* p0, std::int32_t p1, std::int32_t p2, std::int32_t p3, std::int32_t p4, std::int32_t p5, std::int32_t p6, std::int32_t p7, std::int32_t p8, std::uint32_t p9, std::uint32_t p10, const void* p11, std::uint32_t p12, const void* p13, std::uint32_t p14, std::uint32_t p15, const void* p16, std::uint32_t p17) {
    using Fn = void (*)(void*, void*, std::int32_t, std::int32_t, std::int32_t, std::int32_t, std::int32_t, std::int32_t, std::int32_t, std::int32_t, std::uint32_t, std::uint32_t, const void*, std::uint32_t, const void*, std::uint32_t, std::uint32_t, const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x72E1CU)));
    target(self, p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11, p12, p13, p14, p15, p16, p17);
}

// RVA 0x72F48; ?vInitBeginGroupEMF@MRGDICOMMENT@@QEAAXPEAUtagENHMETAHEADER@@@Z; PDB internal.
inline void MRGDICOMMENT_vInitBeginGroupEMF(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x72F48U)));
    target(self, p0);
}

// RVA 0x7304C; ?vSetMetaBounds@MDC@@QEAAXXZ; PDB internal.
inline void MDC_vSetMetaBounds(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7304CU)));
    target(self);
}

// RVA 0x78C1C; ?pmdcAllocMDC@@YAPEAVMDC@@PEAXPEBG10@Z; PDB internal.
[[nodiscard]] inline void* global_pmdcAllocMDC(void* p0, const void* p1, const void* p2, void* p3) {
    using Fn = void* (*)(void*, const void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x78C1CU)));
    return target(p0, p1, p2, p3);
}

// RVA 0x7935C; ?vFreeMDC@@YAXPEAVMDC@@@Z; PDB internal.
inline void global_vFreeMDC(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7935CU)));
    target(p0);
}

// RVA 0x794B8; ?vFreeMF@@YAXPEAVMF@@@Z; PDB internal.
inline void global_vFreeMF(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x794B8U)));
    target(p0);
}

// RVA 0x795A4; ?vFreeMFAlt@@YAXPEAVMF@@H@Z; PDB internal.
inline void global_vFreeMFAlt(void* p0, std::int32_t p1) {
    using Fn = void (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x795A4U)));
    target(p0, p1);
}

// RVA 0x796A0; ?vInit@MRMETAFILE@@QEAAXPEAXPEBGI@Z; PDB internal.
inline void MRMETAFILE_vInit(void* self, void* p0, const void* p1, std::uint32_t p2) {
    using Fn = void (*)(void*, void*, const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x796A0U)));
    target(self, p0, p1, p2);
}

// RVA 0x7A4A4; ?ObtainEOFRecordPtr@EMFContainer@@QEAAPEAUtagEMREOF@@PEAK@Z; PDB internal.
[[nodiscard]] inline void* EMFContainer_ObtainEOFRecordPtr(void* self, void* p0) {
    using Fn = void* (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7A4A4U)));
    return target(self, p0);
}

// RVA 0x7A520; ?ObtainRecordPtr@EMFContainer@@QEAAPEAUtagENHMETARECORD@@I@Z; PDB internal.
[[nodiscard]] inline void* EMFContainer_ObtainRecordPtr(void* self, std::uint32_t p0) {
    using Fn = void* (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7A520U)));
    return target(self, p0);
}

// RVA 0x7A584; ?ReallocMem@MDC@@QEAAHK@Z; PDB internal.
[[nodiscard]] inline std::int32_t MDC_ReallocMem(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7A584U)));
    return target(self, p0);
}

// RVA 0x7A5E8; ?Term@EMFContainer@@QEAAXXZ; PDB internal.
inline void EMFContainer_Term(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7A5E8U)));
    target(self);
}

// RVA 0x7A668; ?bFlush@MDC@@QEAAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t MDC_bFlush(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7A668U)));
    return target(self);
}

// RVA 0x7A6C0; ?bProbeAndPageInAddressRange@@YAHPEAEI@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_bProbeAndPageInAddressRange(void* p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7A6C0U)));
    return target(p0, p1);
}

// RVA 0x7A770; ?pvMapView@EMFContainer@@AEAAPEAXPEA_KPEAI@Z; PDB internal.
[[nodiscard]] inline void* EMFContainer_pvMapView(void* self, void* p0, void* p1) {
    using Fn = void* (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7A770U)));
    return target(self, p0, p1);
}

// RVA 0x7A824; ?vAddToMetaFilePalette@MDC@@QEAAXIPEAUtagPALETTEENTRY@@@Z; PDB internal.
inline void MDC_vAddToMetaFilePalette(void* self, std::uint32_t p0, void* p1) {
    using Fn = void (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7A824U)));
    target(self, p0, p1);
}

// RVA 0x7A888; ?vNext@METALINK@@QEAAXXZ; PDB internal.
inline void METALINK_vNext(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7A888U)));
    target(self);
}

// RVA 0x7A908; ??4BitmapInfoPtr@@QEAAAEAV0@AEAV0@@Z; PDB internal.
[[nodiscard]] inline void* BitmapInfoPtr_operator(void* self, void* p0) {
    using Fn = void* (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7A908U)));
    return target(self, p0);
}

// RVA 0x7A948; ?Attach@BitmapInfoPtr@@QEAAXPEAUtagBITMAPINFO@@_N@Z; PDB internal.
inline void BitmapInfoPtr_Attach(void* self, void* p0, bool p1) {
    using Fn = void (*)(void*, void*, bool);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7A948U)));
    target(self, p0, p1);
}

// RVA 0x7A9E4; ?GetValidUserDataSize@MRESCAPE@@IEBAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t MRESCAPE_GetValidUserDataSize(const void* self) {
    using Fn = std::uint32_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7A9E4U)));
    return target(self);
}

// RVA 0x7AA80; ?bCheckRecord@MR@@QEAAHPEAUtagHANDLETABLE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MR_bCheckRecord(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7AA80U)));
    return target(self, p0);
}

// RVA 0x7AAC0; ?bCheckRecord@MRALPHABLEND@@QEAAHPEAUtagHANDLETABLE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRALPHABLEND_bCheckRecord(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7AAC0U)));
    return target(self, p0);
}

// RVA 0x7AAC0; ?bCheckRecord@MRSTRETCHBLT@@QEAAHPEAUtagHANDLETABLE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRSTRETCHBLT_bCheckRecord(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7AAC0U)));
    return target(self, p0);
}

// RVA 0x7AAC0; ?bCheckRecord@MRTRANSPARENTBLT@@QEAAHPEAUtagHANDLETABLE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRTRANSPARENTBLT_bCheckRecord(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7AAC0U)));
    return target(self, p0);
}

// RVA 0x7AB30; ?bCheckRecord@MRANGLEARC@@QEAAHPEAUtagHANDLETABLE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRANGLEARC_bCheckRecord(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7AB30U)));
    return target(self, p0);
}

// RVA 0x7AB70; ?bCheckRecord@MRB@@QEAAHPEAUtagHANDLETABLE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRB_bCheckRecord(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7AB70U)));
    return target(self, p0);
}

// RVA 0x7AB70; ?bCheckRecord@MRCREATEBRUSHINDIRECT@@QEAAHPEAUtagHANDLETABLE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRCREATEBRUSHINDIRECT_bCheckRecord(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7AB70U)));
    return target(self, p0);
}

// RVA 0x7AB70; ?bCheckRecord@MRDDDD@@QEAAHPEAUtagHANDLETABLE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRDDDD_bCheckRecord(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7AB70U)));
    return target(self, p0);
}

// RVA 0x7AB70; ?bCheckRecord@MRE@@QEAAHPEAUtagHANDLETABLE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRE_bCheckRecord(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7AB70U)));
    return target(self, p0);
}

// RVA 0x7AB70; ?bCheckRecord@MREXTFLOODFILL@@QEAAHPEAUtagHANDLETABLE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MREXTFLOODFILL_bCheckRecord(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7AB70U)));
    return target(self, p0);
}

// RVA 0x7ABB0; ?bCheckRecord@MRBB@@QEAAHPEAUtagHANDLETABLE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRBB_bCheckRecord(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7ABB0U)));
    return target(self, p0);
}

// RVA 0x7AC20; ?bCheckRecord@MRBP16@@QEAAHPEAUtagHANDLETABLE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRBP16_bCheckRecord(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7AC20U)));
    return target(self, p0);
}

// RVA 0x7AC90; ?bCheckRecord@MRBP@@QEAAHPEAUtagHANDLETABLE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRBP_bCheckRecord(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7AC90U)));
    return target(self, p0);
}

// RVA 0x7AD00; ?bCheckRecord@MRBPP16@@QEAAHPEAUtagHANDLETABLE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRBPP16_bCheckRecord(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7AD00U)));
    return target(self, p0);
}

// RVA 0x7ADA0; ?bCheckRecord@MRBPP@@QEAAHPEAUtagHANDLETABLE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRBPP_bCheckRecord(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7ADA0U)));
    return target(self, p0);
}

// RVA 0x7AE40; ?bCheckRecord@MRBR@@QEAAHPEAUtagHANDLETABLE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRBR_bCheckRecord(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7AE40U)));
    return target(self, p0);
}

// RVA 0x7AEB0; ?bCheckRecord@MRBRUSH@@QEAAHPEAUtagHANDLETABLE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRBRUSH_bCheckRecord(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7AEB0U)));
    return target(self, p0);
}

// RVA 0x7AF40; ?bCheckRecord@MRCOLORMATCHTOTARGET@@QEAAHPEAUtagHANDLETABLE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRCOLORMATCHTOTARGET_bCheckRecord(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7AF40U)));
    return target(self, p0);
}

// RVA 0x7AFE0; ?bCheckRecord@MRCREATECOLORSPACE@@QEAAHPEAUtagHANDLETABLE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRCREATECOLORSPACE_bCheckRecord(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7AFE0U)));
    return target(self, p0);
}

// RVA 0x7B060; ?bCheckRecord@MRCREATECOLORSPACEW@@QEAAHPEAUtagHANDLETABLE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRCREATECOLORSPACEW_bCheckRecord(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7B060U)));
    return target(self, p0);
}

// RVA 0x7B100; ?bCheckRecord@MRCREATEPALETTE@@QEAAHPEAUtagHANDLETABLE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRCREATEPALETTE_bCheckRecord(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7B100U)));
    return target(self, p0);
}

// RVA 0x7B160; ?bCheckRecord@MRCREATEPEN@@QEAAHPEAUtagHANDLETABLE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRCREATEPEN_bCheckRecord(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7B160U)));
    return target(self, p0);
}

// RVA 0x7B1B0; ?bCheckRecord@MRD@@QEAAHPEAUtagHANDLETABLE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRD_bCheckRecord(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7B1B0U)));
    return target(self, p0);
}

// RVA 0x7B1B0; ?bCheckRecord@MRGDICOMMENT@@QEAAHPEAUtagHANDLETABLE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRGDICOMMENT_bCheckRecord(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7B1B0U)));
    return target(self, p0);
}

// RVA 0x7B200; ?bCheckRecord@MRDD@@QEAAHPEAUtagHANDLETABLE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRDD_bCheckRecord(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7B200U)));
    return target(self, p0);
}

// RVA 0x7B200; ?bCheckRecord@MRFORCEUFIMAPPING@@QEAAHPEAUtagHANDLETABLE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRFORCEUFIMAPPING_bCheckRecord(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7B200U)));
    return target(self, p0);
}

// RVA 0x7B240; ?bCheckRecord@MRDELETECOLORSPACE@@QEAAHPEAUtagHANDLETABLE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRDELETECOLORSPACE_bCheckRecord(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7B240U)));
    return target(self, p0);
}

// RVA 0x7B280; ?bCheckRecord@MREOF@@QEAAHPEAUtagHANDLETABLE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MREOF_bCheckRecord(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7B280U)));
    return target(self, p0);
}

// RVA 0x7B2F0; ?bCheckRecord@MREPP@@QEAAHPEAUtagHANDLETABLE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MREPP_bCheckRecord(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7B2F0U)));
    return target(self, p0);
}

// RVA 0x7B330; ?bCheckRecord@MRESCAPE@@QEAAHPEAUtagHANDLETABLE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRESCAPE_bCheckRecord(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7B330U)));
    return target(self, p0);
}

// RVA 0x7B380; ?bCheckRecord@MREXTCREATEFONTINDIRECTW@@QEAAHPEAUtagHANDLETABLE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MREXTCREATEFONTINDIRECTW_bCheckRecord(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7B380U)));
    return target(self, p0);
}

// RVA 0x7B400; ?bCheckRecord@MREXTCREATEPEN@@QEAAHPEAUtagHANDLETABLE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MREXTCREATEPEN_bCheckRecord(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7B400U)));
    return target(self, p0);
}

// RVA 0x7B4B0; ?bCheckRecord@MREXTSELECTCLIPRGN@@QEAAHPEAUtagHANDLETABLE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MREXTSELECTCLIPRGN_bCheckRecord(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7B4B0U)));
    return target(self, p0);
}

// RVA 0x7B520; ?bCheckRecord@MREXTTEXTOUT@@QEAAHPEAUtagHANDLETABLE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MREXTTEXTOUT_bCheckRecord(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7B520U)));
    return target(self, p0);
}

// RVA 0x7B630; ?bCheckRecord@MRFILLRGN@@QEAAHPEAUtagHANDLETABLE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRFILLRGN_bCheckRecord(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7B630U)));
    return target(self, p0);
}

// RVA 0x7B6A0; ?bCheckRecord@MRFRAMERGN@@QEAAHPEAUtagHANDLETABLE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRFRAMERGN_bCheckRecord(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7B6A0U)));
    return target(self, p0);
}

// RVA 0x7B710; ?bCheckRecord@MRGLSBOUNDEDRECORD@@QEAAHPEAUtagHANDLETABLE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRGLSBOUNDEDRECORD_bCheckRecord(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7B710U)));
    return target(self, p0);
}

// RVA 0x7B780; ?bCheckRecord@MRGLSRECORD@@QEAAHPEAUtagHANDLETABLE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRGLSRECORD_bCheckRecord(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7B780U)));
    return target(self, p0);
}

// RVA 0x7B7F0; ?bCheckRecord@MRGRADIENTFILL@@QEAAHPEAUtagHANDLETABLE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRGRADIENTFILL_bCheckRecord(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7B7F0U)));
    return target(self, p0);
}

// RVA 0x7B890; ?bCheckRecord@MRMASKBLT@@QEAAHPEAUtagHANDLETABLE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRMASKBLT_bCheckRecord(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7B890U)));
    return target(self, p0);
}

// RVA 0x7B920; ?bCheckRecord@MRMETAFILE@@QEAAHPEAUtagHANDLETABLE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRMETAFILE_bCheckRecord(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7B920U)));
    return target(self, p0);
}

// RVA 0x7B970; ?bCheckRecord@MRNAMEDESCAPE@@QEAAHPEAUtagHANDLETABLE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRNAMEDESCAPE_bCheckRecord(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7B970U)));
    return target(self, p0);
}

// RVA 0x7BA30; ?bCheckRecord@MRPIXELFORMAT@@QEAAHPEAUtagHANDLETABLE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRPIXELFORMAT_bCheckRecord(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7BA30U)));
    return target(self, p0);
}

// RVA 0x7BA70; ?bCheckRecord@MRPLGBLT@@QEAAHPEAUtagHANDLETABLE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRPLGBLT_bCheckRecord(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7BA70U)));
    return target(self, p0);
}

// RVA 0x7BB00; ?bCheckRecord@MRPOLYDRAW16@@QEAAHPEAUtagHANDLETABLE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRPOLYDRAW16_bCheckRecord(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7BB00U)));
    return target(self, p0);
}

// RVA 0x7BB70; ?bCheckRecord@MRPOLYDRAW@@QEAAHPEAUtagHANDLETABLE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRPOLYDRAW_bCheckRecord(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7BB70U)));
    return target(self, p0);
}

// RVA 0x7BBE0; ?bCheckRecord@MRPOLYTEXTOUT@@QEAAHPEAUtagHANDLETABLE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRPOLYTEXTOUT_bCheckRecord(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7BBE0U)));
    return target(self, p0);
}

// RVA 0x7BD10; ?bCheckRecord@MRROUNDRECT@@QEAAHPEAUtagHANDLETABLE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRROUNDRECT_bCheckRecord(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7BD10U)));
    return target(self, p0);
}

// RVA 0x7BD10; ?bCheckRecord@MRX@@QEAAHPEAUtagHANDLETABLE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRX_bCheckRecord(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7BD10U)));
    return target(self, p0);
}

// RVA 0x7BD50; ?bCheckRecord@MRSETCOLORADJUSTMENT@@QEAAHPEAUtagHANDLETABLE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRSETCOLORADJUSTMENT_bCheckRecord(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7BD50U)));
    return target(self, p0);
}

// RVA 0x7BDB0; ?bCheckRecord@MRSETDIBITSTODEVICE@@QEAAHPEAUtagHANDLETABLE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRSETDIBITSTODEVICE_bCheckRecord(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7BDB0U)));
    return target(self, p0);
}

// RVA 0x7BE40; ?bCheckRecord@MRSETICMPROFILE@@QEAAHPEAUtagHANDLETABLE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRSETICMPROFILE_bCheckRecord(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7BE40U)));
    return target(self, p0);
}

// RVA 0x7BF30; ?bCheckRecord@MRSETLINKEDUFIS@@QEAAHPEAUtagHANDLETABLE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRSETLINKEDUFIS_bCheckRecord(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7BF30U)));
    return target(self, p0);
}

// RVA 0x7BFA0; ?bCheckRecord@MRSETPALETTEENTRIES@@QEAAHPEAUtagHANDLETABLE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRSETPALETTEENTRIES_bCheckRecord(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7BFA0U)));
    return target(self, p0);
}

// RVA 0x7C010; ?bCheckRecord@MRSETPIXELV@@QEAAHPEAUtagHANDLETABLE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRSETPIXELV_bCheckRecord(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7C010U)));
    return target(self, p0);
}

// RVA 0x7C050; ?bCheckRecord@MRSMALLTEXTOUT@@QEAAHPEAUtagHANDLETABLE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRSMALLTEXTOUT_bCheckRecord(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7C050U)));
    return target(self, p0);
}

// RVA 0x7C120; ?bCheckRecord@MRSTARTDOC@@QEAAHPEAUtagHANDLETABLE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRSTARTDOC_bCheckRecord(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7C120U)));
    return target(self, p0);
}

// RVA 0x7C170; ?bCheckRecord@MRSTRETCHDIBITS@@QEAAHPEAUtagHANDLETABLE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRSTRETCHDIBITS_bCheckRecord(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7C170U)));
    return target(self, p0);
}

// RVA 0x7C1F0; ?bCheckRecord@MRXD@@QEAAHPEAUtagHANDLETABLE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRXD_bCheckRecord(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7C1F0U)));
    return target(self, p0);
}

// RVA 0x7C22C; ?bClipped@MF@@QEAAHAEAVERECTL@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MF_bClipped(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7C22CU)));
    return target(self, p0);
}

// RVA 0x7C288; ?bInit@MRCREATEPALETTE@@QEAAHPEAXKPEAUtagPALETTEENTRY@@G@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRCREATEPALETTE_bInit(void* self, void* p0, std::uint32_t p1, void* p2, std::uint16_t p3) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, void*, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7C288U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x7C324; ?bInit@MTEXT@@QEAAHPEAXHHIPEBUtagRECT@@PEBDHPEBHPEAVMR@@KH@Z; PDB internal.
[[nodiscard]] inline std::int32_t MTEXT_bInit(void* self, void* p0, std::int32_t p1, std::int32_t p2, std::uint32_t p3, const void* p4, const void* p5, std::int32_t p6, const void* p7, void* p8, std::uint32_t p9, std::int32_t p10) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t, std::int32_t, std::uint32_t, const void*, const void*, std::int32_t, const void*, void*, std::uint32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7C324U)));
    return target(self, p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10);
}

// RVA 0x7C4F0; ?bPlay@MRABORTPATH@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRABORTPATH_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7C4F0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x7C530; ?bPlay@MRALPHABLEND@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRALPHABLEND_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7C530U)));
    return target(self, p0, p1, p2);
}

// RVA 0x7C7C0; ?bPlay@MRANGLEARC@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRANGLEARC_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7C7C0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x7C820; ?bPlay@MRARC@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRARC_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7C820U)));
    return target(self, p0, p1, p2);
}

// RVA 0x7C890; ?bPlay@MRARCTO@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRARCTO_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7C890U)));
    return target(self, p0, p1, p2);
}

// RVA 0x7C900; ?bPlay@MRBEGINPATH@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRBEGINPATH_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7C900U)));
    return target(self, p0, p1, p2);
}

// RVA 0x7C940; ?bPlay@MRBITBLT@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRBITBLT_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7C940U)));
    return target(self, p0, p1, p2);
}

// RVA 0x7CC20; ?bPlay@MRBP16@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRBP16_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7CC20U)));
    return target(self, p0, p1, p2);
}

// RVA 0x7CD80; ?bPlay@MRBPP16@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRBPP16_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7CD80U)));
    return target(self, p0, p1, p2);
}

// RVA 0x7CEC0; ?bPlay@MRCHORD@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRCHORD_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7CEC0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x7CF30; ?bPlay@MRCLOSEFIGURE@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRCLOSEFIGURE_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7CF30U)));
    return target(self, p0, p1, p2);
}

// RVA 0x7CF70; ?bPlay@MRCOLORCORRECTPALETTE@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRCOLORCORRECTPALETTE_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7CF70U)));
    return target(self, p0, p1, p2);
}

// RVA 0x7D000; ?bPlay@MRCOLORMATCHTOTARGET@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRCOLORMATCHTOTARGET_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7D000U)));
    return target(self, p0, p1, p2);
}

// RVA 0x7D160; ?bPlay@MRCREATEBRUSHINDIRECT@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRCREATEBRUSHINDIRECT_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7D160U)));
    return target(self, p0, p1, p2);
}

// RVA 0x7D1F0; ?bPlay@MRCREATECOLORSPACE@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRCREATECOLORSPACE_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7D1F0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x7D270; ?bPlay@MRCREATECOLORSPACEW@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRCREATECOLORSPACEW_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7D270U)));
    return target(self, p0, p1, p2);
}

// RVA 0x7D2F0; ?bPlay@MRCREATEDIBPATTERNBRUSHPT@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRCREATEDIBPATTERNBRUSHPT_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7D2F0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x7D3E0; ?bPlay@MRCREATEMONOBRUSH@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRCREATEMONOBRUSH_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7D3E0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x7D580; ?bPlay@MRCREATEPALETTE@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRCREATEPALETTE_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7D580U)));
    return target(self, p0, p1, p2);
}

// RVA 0x7D600; ?bPlay@MRCREATEPEN@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRCREATEPEN_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7D600U)));
    return target(self, p0, p1, p2);
}

// RVA 0x7D680; ?bPlay@MRDELETEOBJECT@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRDELETEOBJECT_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7D680U)));
    return target(self, p0, p1, p2);
}

// RVA 0x7D700; ?bPlay@MRELLIPSE@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRELLIPSE_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7D700U)));
    return target(self, p0, p1, p2);
}

// RVA 0x7D750; ?bPlay@MRENDPATH@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRENDPATH_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7D750U)));
    return target(self, p0, p1, p2);
}

// RVA 0x7D790; ?bPlay@MREOF@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MREOF_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7D790U)));
    return target(self, p0, p1, p2);
}

// RVA 0x7D880; ?bPlay@MRESCAPE@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRESCAPE_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7D880U)));
    return target(self, p0, p1, p2);
}

// RVA 0x7DA60; ?bPlay@MREXCLUDECLIPRECT@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MREXCLUDECLIPRECT_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7DA60U)));
    return target(self, p0, p1, p2);
}

// RVA 0x7DAC0; ?bPlay@MREXTCREATEFONTINDIRECTW@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MREXTCREATEFONTINDIRECTW_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7DAC0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x7DBD0; ?bPlay@MREXTCREATEPEN@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MREXTCREATEPEN_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7DBD0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x7DE00; ?bPlay@MREXTFLOODFILL@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MREXTFLOODFILL_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7DE00U)));
    return target(self, p0, p1, p2);
}

// RVA 0x7DFA0; ?bPlay@MREXTSELECTCLIPRGN@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MREXTSELECTCLIPRGN_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7DFA0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x7E070; ?bPlay@MREXTTEXTOUT@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MREXTTEXTOUT_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7E070U)));
    return target(self, p0, p1, p2);
}

// RVA 0x7E1F0; ?bPlay@MRFILLPATH@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRFILLPATH_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7E1F0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x7E230; ?bPlay@MRFILLRGN@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRFILLRGN_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7E230U)));
    return target(self, p0, p1, p2);
}

// RVA 0x7E330; ?bPlay@MRFLATTENPATH@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRFLATTENPATH_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7E330U)));
    return target(self, p0, p1, p2);
}

// RVA 0x7E370; ?bPlay@MRFORCEUFIMAPPING@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRFORCEUFIMAPPING_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7E370U)));
    return target(self, p0, p1, p2);
}

// RVA 0x7E3C0; ?bPlay@MRFRAMERGN@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRFRAMERGN_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7E3C0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x7E4D0; ?bPlay@MRGDICOMMENT@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRGDICOMMENT_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7E4D0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x7E860; ?bPlay@MRGLSBOUNDEDRECORD@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRGLSBOUNDEDRECORD_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7E860U)));
    return target(self, p0, p1, p2);
}

// RVA 0x7E8E0; ?bPlay@MRGLSRECORD@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRGLSRECORD_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7E8E0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x7E950; ?bPlay@MRGRADIENTFILL@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRGRADIENTFILL_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7E950U)));
    return target(self, p0, p1, p2);
}

// RVA 0x7E9B0; ?bPlay@MRINTERSECTCLIPRECT@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRINTERSECTCLIPRECT_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7E9B0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x7EA20; ?bPlay@MRINVERTRGN@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRINVERTRGN_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7EA20U)));
    return target(self, p0, p1, p2);
}

// RVA 0x7EAE0; ?bPlay@MRLINETO@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRLINETO_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7EAE0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x7EB30; ?bPlay@MRMASKBLT@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRMASKBLT_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7EB30U)));
    return target(self, p0, p1, p2);
}

// RVA 0x7EF00; ?bPlay@MRMETAFILE@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRMETAFILE_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7EF00U)));
    return target(self, p0, p1, p2);
}

// RVA 0x7EFC0; ?bPlay@MRMODIFYWORLDTRANSFORM@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRMODIFYWORLDTRANSFORM_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7EFC0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x7F070; ?bPlay@MRMOVETOEX@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRMOVETOEX_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7F070U)));
    return target(self, p0, p1, p2);
}

// RVA 0x7F0C0; ?bPlay@MRNAMEDESCAPE@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRNAMEDESCAPE_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7F0C0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x7F130; ?bPlay@MROFFSETCLIPRGN@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MROFFSETCLIPRGN_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7F130U)));
    return target(self, p0, p1, p2);
}

// RVA 0x7F190; ?bPlay@MRPAINTRGN@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRPAINTRGN_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7F190U)));
    return target(self, p0, p1, p2);
}

// RVA 0x7F250; ?bPlay@MRPIE@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRPIE_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7F250U)));
    return target(self, p0, p1, p2);
}

// RVA 0x7F2C0; ?bPlay@MRPIXELFORMAT@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRPIXELFORMAT_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7F2C0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x7F350; ?bPlay@MRPLGBLT@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRPLGBLT_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7F350U)));
    return target(self, p0, p1, p2);
}

// RVA 0x7F6A0; ?bPlay@MRPOLYBEZIER@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRPOLYBEZIER_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7F6A0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x7F6E0; ?bPlay@MRPOLYBEZIERTO@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRPOLYBEZIERTO_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7F6E0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x7F730; ?bPlay@MRPOLYDRAW16@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRPOLYDRAW16_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7F730U)));
    return target(self, p0, p1, p2);
}

// RVA 0x7F840; ?bPlay@MRPOLYDRAW@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRPOLYDRAW_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7F840U)));
    return target(self, p0, p1, p2);
}

// RVA 0x7F8A0; ?bPlay@MRPOLYGON@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRPOLYGON_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7F8A0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x7F8E0; ?bPlay@MRPOLYLINE@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRPOLYLINE_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7F8E0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x7F920; ?bPlay@MRPOLYLINETO@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRPOLYLINETO_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7F920U)));
    return target(self, p0, p1, p2);
}

// RVA 0x7F970; ?bPlay@MRPOLYPOLYGON@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRPOLYPOLYGON_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7F970U)));
    return target(self, p0, p1, p2);
}

// RVA 0x7F9C0; ?bPlay@MRPOLYPOLYLINE@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRPOLYPOLYLINE_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7F9C0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x7FA10; ?bPlay@MRPOLYTEXTOUT@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRPOLYTEXTOUT_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7FA10U)));
    return target(self, p0, p1, p2);
}

// RVA 0x7FB80; ?bPlay@MRREALIZEPALETTE@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRREALIZEPALETTE_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7FB80U)));
    return target(self, p0, p1, p2);
}

// RVA 0x7FBC0; ?bPlay@MRRECTANGLE@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRRECTANGLE_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7FBC0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x7FC20; ?bPlay@MRRESIZEPALETTE@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRRESIZEPALETTE_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7FC20U)));
    return target(self, p0, p1, p2);
}

// RVA 0x7FC70; ?bPlay@MRRESTOREDC@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRRESTOREDC_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7FC70U)));
    return target(self, p0, p1, p2);
}

// RVA 0x7FD10; ?bPlay@MRROUNDRECT@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRROUNDRECT_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7FD10U)));
    return target(self, p0, p1, p2);
}

// RVA 0x7FD70; ?bPlay@MRSAVEDC@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRSAVEDC_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7FD70U)));
    return target(self, p0, p1, p2);
}

// RVA 0x7FE20; ?bPlay@MRSCALEVIEWPORTEXTEX@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRSCALEVIEWPORTEXTEX_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7FE20U)));
    return target(self, p0, p1, p2);
}

// RVA 0x7FED0; ?bPlay@MRSCALEWINDOWEXTEX@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRSCALEWINDOWEXTEX_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7FED0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x7FF80; ?bPlay@MRSELECTCLIPPATH@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRSELECTCLIPPATH_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7FF80U)));
    return target(self, p0, p1, p2);
}

// RVA 0x7FFD0; ?bPlay@MRSELECTOBJECT@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRSELECTOBJECT_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7FFD0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x80070; ?bPlay@MRSELECTPALETTE@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRSELECTPALETTE_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x80070U)));
    return target(self, p0, p1, p2);
}

// RVA 0x80110; ?bPlay@MRSETARCDIRECTION@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRSETARCDIRECTION_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x80110U)));
    return target(self, p0, p1, p2);
}

// RVA 0x80180; ?bPlay@MRSETBKCOLOR@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRSETBKCOLOR_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x80180U)));
    return target(self, p0, p1, p2);
}

// RVA 0x801D0; ?bPlay@MRSETBKMODE@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRSETBKMODE_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x801D0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x80230; ?bPlay@MRSETBRUSHORGEX@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRSETBRUSHORGEX_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x80230U)));
    return target(self, p0, p1, p2);
}

// RVA 0x802A0; ?bPlay@MRSETCOLORADJUSTMENT@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRSETCOLORADJUSTMENT_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x802A0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x802E0; ?bPlay@MRSETCOLORSPACE@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRSETCOLORSPACE_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x802E0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x80380; ?bPlay@MRSETDIBITSTODEVICE@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRSETDIBITSTODEVICE_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x80380U)));
    return target(self, p0, p1, p2);
}

// RVA 0x806B0; ?bPlay@MRSETICMMODE@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRSETICMMODE_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x806B0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x80710; ?bPlay@MRSETICMPROFILE@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRSETICMPROFILE_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x80710U)));
    return target(self, p0, p1, p2);
}

// RVA 0x808B0; ?bPlay@MRSETLAYOUT@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRSETLAYOUT_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x808B0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x80940; ?bPlay@MRSETLINKEDUFIS@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRSETLINKEDUFIS_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x80940U)));
    return target(self, p0, p1, p2);
}

// RVA 0x80990; ?bPlay@MRSETMAPMODE@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRSETMAPMODE_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x80990U)));
    return target(self, p0, p1, p2);
}

// RVA 0x80A30; ?bPlay@MRSETMAPPERFLAGS@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRSETMAPPERFLAGS_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x80A30U)));
    return target(self, p0, p1, p2);
}

// RVA 0x80A80; ?bPlay@MRSETMETARGN@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRSETMETARGN_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x80A80U)));
    return target(self, p0, p1, p2);
}

// RVA 0x80AC0; ?bPlay@MRSETMITERLIMIT@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRSETMITERLIMIT_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x80AC0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x80B30; ?bPlay@MRSETPALETTEENTRIES@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRSETPALETTEENTRIES_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x80B30U)));
    return target(self, p0, p1, p2);
}

// RVA 0x80BA0; ?bPlay@MRSETPIXELV@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRSETPIXELV_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x80BA0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x80BF0; ?bPlay@MRSETPOLYFILLMODE@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRSETPOLYFILLMODE_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x80BF0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x80C50; ?bPlay@MRSETROP2@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRSETROP2_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x80C50U)));
    return target(self, p0, p1, p2);
}

// RVA 0x80CA0; ?bPlay@MRSETSTRETCHBLTMODE@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRSETSTRETCHBLTMODE_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x80CA0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x80D00; ?bPlay@MRSETTEXTALIGN@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRSETTEXTALIGN_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x80D00U)));
    return target(self, p0, p1, p2);
}

// RVA 0x80D60; ?bPlay@MRSETTEXTCOLOR@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRSETTEXTCOLOR_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x80D60U)));
    return target(self, p0, p1, p2);
}

// RVA 0x80DC0; ?bPlay@MRSETTEXTJUSTIFICATION@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRSETTEXTJUSTIFICATION_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x80DC0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x80E00; ?bPlay@MRSETVIEWPORTEXTEX@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRSETVIEWPORTEXTEX_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x80E00U)));
    return target(self, p0, p1, p2);
}

// RVA 0x80EA0; ?bPlay@MRSETVIEWPORTORGEX@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRSETVIEWPORTORGEX_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x80EA0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x80F30; ?bPlay@MRSETWINDOWEXTEX@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRSETWINDOWEXTEX_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x80F30U)));
    return target(self, p0, p1, p2);
}

// RVA 0x80FD0; ?bPlay@MRSETWINDOWORGEX@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRSETWINDOWORGEX_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x80FD0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x81060; ?bPlay@MRSETWORLDTRANSFORM@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRSETWORLDTRANSFORM_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x81060U)));
    return target(self, p0, p1, p2);
}

// RVA 0x810F0; ?bPlay@MRSMALLTEXTOUT@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRSMALLTEXTOUT_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x810F0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x81290; ?bPlay@MRSTARTDOC@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRSTARTDOC_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x81290U)));
    return target(self, p0, p1, p2);
}

// RVA 0x813E0; ?bPlay@MRSTRETCHBLT@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRSTRETCHBLT_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x813E0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x816D0; ?bPlay@MRSTRETCHDIBITS@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRSTRETCHDIBITS_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x816D0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x81910; ?bPlay@MRSTROKEANDFILLPATH@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRSTROKEANDFILLPATH_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x81910U)));
    return target(self, p0, p1, p2);
}

// RVA 0x81950; ?bPlay@MRSTROKEPATH@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRSTROKEPATH_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x81950U)));
    return target(self, p0, p1, p2);
}

// RVA 0x81990; ?bPlay@MRTRANSPARENTBLT@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRTRANSPARENTBLT_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x81990U)));
    return target(self, p0, p1, p2);
}

// RVA 0x81C20; ?bPlay@MRWIDENPATH@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRWIDENPATH_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x81C20U)));
    return target(self, p0, p1, p2);
}

// RVA 0x81C50; ?bSetTransform@MF@@QEAAHPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t MF_bSetTransform(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x81C50U)));
    return target(self, p0);
}

// RVA 0x81CE0; ?bValidatePointCountInPolygons@@YAHPEBKKK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_bValidatePointCountInPolygons(const void* p0, std::uint32_t p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(const void*, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x81CE0U)));
    return target(p0, p1, p2);
}

// RVA 0x81D2C; ?vInit@MRBP@@QEAAXKKPEBU_POINTL@@PEAVMDC@@@Z; PDB internal.
inline void MRBP_vInit(void* self, std::uint32_t p0, std::uint32_t p1, const void* p2, void* p3) {
    using Fn = void (*)(void*, std::uint32_t, std::uint32_t, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x81D2CU)));
    target(self, p0, p1, p2, p3);
}

// RVA 0x81D88; ?vInit@MRBPP16@@QEAAXKKKPEBKPEBU_POINTL@@PEAVMDC@@@Z; PDB internal.
inline void MRBPP16_vInit(void* self, std::uint32_t p0, std::uint32_t p1, std::uint32_t p2, const void* p3, const void* p4, void* p5) {
    using Fn = void (*)(void*, std::uint32_t, std::uint32_t, std::uint32_t, const void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x81D88U)));
    target(self, p0, p1, p2, p3, p4, p5);
}

// RVA 0x81E1C; ?vInit@MRBPP@@QEAAXKKKPEBKPEBU_POINTL@@PEAVMDC@@@Z; PDB internal.
inline void MRBPP_vInit(void* self, std::uint32_t p0, std::uint32_t p1, std::uint32_t p2, const void* p3, const void* p4, void* p5) {
    using Fn = void (*)(void*, std::uint32_t, std::uint32_t, std::uint32_t, const void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x81E1CU)));
    target(self, p0, p1, p2, p3, p4, p5);
}

// RVA 0x81E98; ?vInit@MRGRADIENTFILL@@QEAAXKPEBU_TRIVERTEX@@KQEAXKPEAVMDC@@@Z; PDB internal.
inline void MRGRADIENTFILL_vInit(void* self, std::uint32_t p0, const void* p1, std::uint32_t p2, const void* p3, std::uint32_t p4, void* p5) {
    using Fn = void (*)(void*, std::uint32_t, const void*, std::uint32_t, const void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x81E98U)));
    target(self, p0, p1, p2, p3, p4, p5);
}

// RVA 0x81F40; ?vInit@MRPOLYDRAW16@@QEAAXPEAVMDC@@PEBU_POINTL@@PEBEK@Z; PDB internal.
inline void MRPOLYDRAW16_vInit(void* self, void* p0, const void* p1, const void* p2, std::uint32_t p3) {
    using Fn = void (*)(void*, void*, const void*, const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x81F40U)));
    target(self, p0, p1, p2, p3);
}

// RVA 0x81FBC; ?vInit@MRPOLYDRAW@@QEAAXPEAVMDC@@PEBU_POINTL@@PEBEK@Z; PDB internal.
inline void MRPOLYDRAW_vInit(void* self, void* p0, const void* p1, const void* p2, std::uint32_t p3) {
    using Fn = void (*)(void*, void*, const void*, const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x81FBCU)));
    target(self, p0, p1, p2, p3);
}

// RVA 0x82040; ?vMarkFoundBad@MR@@QEAAXPEAUtagHANDLETABLE@@@Z; PDB internal.
inline void MR_vMarkFoundBad(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x82040U)));
    target(self, p0);
}

// RVA 0x824A4; ?BuildReverseCmap@ReverseCmap@@CA_NPEAUHDC__@@PEAV1@@Z; PDB internal.
[[nodiscard]] inline bool ReverseCmap_BuildReverseCmap(void* p0, void* p1) {
    using Fn = bool (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x824A4U)));
    return target(p0, p1);
}

// RVA 0x82894; ?GetMap@ReverseCmap@@SAPEBV1@PEAUHDC__@@@Z; PDB internal.
[[nodiscard]] inline const void* ReverseCmap_GetMap(void* p0) {
    using Fn = const void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x82894U)));
    return target(p0);
}

// RVA 0x82B14; ?IsBenignHyphen@@YA_NG@Z; PDB internal.
[[nodiscard]] inline bool global_IsBenignHyphen(std::uint16_t p0) {
    using Fn = bool (*)(std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x82B14U)));
    return target(p0);
}

// RVA 0x82B40; ?IsBenignSpace@@YA_NG@Z; PDB internal.
[[nodiscard]] inline bool global_IsBenignSpace(std::uint16_t p0) {
    using Fn = bool (*)(std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x82B40U)));
    return target(p0);
}

// RVA 0x83034; ?AbortPrinter@PROXYPORT@@QEAAHPEAX0@Z; PDB internal.
[[nodiscard]] inline std::int32_t PROXYPORT_AbortPrinter(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x83034U)));
    return target(self, p0, p1);
}

// RVA 0x83104; ?Close@PROXYPORT@@QEAAXXZ; PDB internal.
inline void PROXYPORT_Close(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x83104U)));
    target(self);
}

// RVA 0x83194; ?DocumentEvent@PROXYPORT@@QEAAHPEAX0PEAUHDC__@@HK0K0@Z; PDB internal.
[[nodiscard]] inline std::int32_t PROXYPORT_DocumentEvent(void* self, void* p0, void* p1, void* p2, std::int32_t p3, std::uint32_t p4, void* p5, std::uint32_t p6, void* p7) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, std::int32_t, std::uint32_t, void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x83194U)));
    return target(self, p0, p1, p2, p3, p4, p5, p6, p7);
}

// RVA 0x83B18; ?DuplicateDriverInfo5W@@YAPEAU_DRIVER_INFO_5W@@PEAU1@@Z; PDB internal.
[[nodiscard]] inline void* global_DuplicateDriverInfo5W(void* p0) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x83B18U)));
    return target(p0);
}

// RVA 0x83D48; ?EndDocPrinter@PROXYPORT@@QEAAHPEAX0@Z; PDB internal.
[[nodiscard]] inline std::int32_t PROXYPORT_EndDocPrinter(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x83D48U)));
    return target(self, p0, p1);
}

// RVA 0x83E18; ?EndPagePrinter@PROXYPORT@@QEAAHPEAX0@Z; PDB internal.
[[nodiscard]] inline std::int32_t PROXYPORT_EndPagePrinter(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x83E18U)));
    return target(self, p0, p1);
}

// RVA 0x83EE8; ?FindUserModePrinterDriver@@YAPEAU_UMPD@@PEBGKH@Z; PDB internal.
[[nodiscard]] inline void* global_FindUserModePrinterDriver(const void* p0, std::uint32_t p1, std::int32_t p2) {
    using Fn = void* (*)(const void*, std::uint32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x83EE8U)));
    return target(p0, p1, p2);
}

// RVA 0x83F90; ?GetUserSid@@YAPEAXPEAX@Z; PDB internal.
[[nodiscard]] inline void* global_GetUserSid(void* p0) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x83F90U)));
    return target(p0);
}

// RVA 0x840D4; ?HeapAlloc@PROXYPORT@@QEAAPEAEK@Z; PDB internal.
[[nodiscard]] inline void* PROXYPORT_HeapAlloc(void* self, std::uint32_t p0) {
    using Fn = void* (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x840D4U)));
    return target(self, p0);
}

// RVA 0x84114; ?LoadDriver@PROXYPORT@@QEAAPEAXPEAGPEAU_PRINTER_DEFAULTSW@@PEAXH@Z; PDB internal.
[[nodiscard]] inline void* PROXYPORT_LoadDriver(void* self, void* p0, void* p1, void* p2, std::int32_t p3) {
    using Fn = void* (*)(void*, void*, void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x84114U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x8426C; ?MyGetPrinterDriver@@YAPEAXPEAXK@Z; PDB internal.
[[nodiscard]] inline void* global_MyGetPrinterDriver(void* p0, std::uint32_t p1) {
    using Fn = void* (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8426CU)));
    return target(p0, p1);
}

// RVA 0x84364; ?OpenTokenAndGetUserSidAndAuthenticationIdAndIntegrityLevel@@YAPEAXPEAU_LUID@@PEAK@Z; PDB internal.
[[nodiscard]] inline void* global_OpenTokenAndGetUserSidAndAuthenticationIdAndIntegrityLevel(void* p0, void* p1) {
    using Fn = void* (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x84364U)));
    return target(p0, p1);
}

// RVA 0x844E4; ?QueryColorProfile@PROXYPORT@@QEAAHPEAX0PEAU_devicemodeW@@K0PEAK2@Z; PDB internal.
[[nodiscard]] inline std::int32_t PROXYPORT_QueryColorProfile(void* self, void* p0, void* p1, void* p2, std::uint32_t p3, void* p4, void* p5, void* p6) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, std::uint32_t, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x844E4U)));
    return target(self, p0, p1, p2, p3, p4, p5, p6);
}

// RVA 0x84678; ?ResetPrinterW@PROXYPORT@@QEAAHPEAX0PEAU_PRINTER_DEFAULTSW@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t PROXYPORT_ResetPrinterW(void* self, void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x84678U)));
    return target(self, p0, p1, p2);
}

// RVA 0x8479C; ?SendRequest@PROXYPORT@@QEAAJPEAE0K_N@Z; PDB internal.
[[nodiscard]] inline std::int32_t PROXYPORT_SendRequest(void* self, void* p0, void* p1, std::uint32_t p2, bool p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t, bool);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8479CU)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x84A04; ?StartDocPrinterW@PROXYPORT@@QEAAKPEAX0KPEAE@Z; PDB internal.
[[nodiscard]] inline std::uint32_t PROXYPORT_StartDocPrinterW(void* self, void* p0, void* p1, std::uint32_t p2, void* p3) {
    using Fn = std::uint32_t (*)(void*, void*, void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x84A04U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x84B58; ?StartPagePrinter@PROXYPORT@@QEAAHPEAX0@Z; PDB internal.
[[nodiscard]] inline std::int32_t PROXYPORT_StartPagePrinter(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x84B58U)));
    return target(self, p0, p1);
}

// RVA 0x84C28; ?ThunkMemBlock@PROXYPORT@@QEAAHPEAU_OffsetPointer@@KPEAE@Z; PDB internal.
[[nodiscard]] inline std::int32_t PROXYPORT_ThunkMemBlock(void* self, void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x84C28U)));
    return target(self, p0, p1, p2);
}

// RVA 0x84CA8; ?ThunkStr@PROXYPORT@@QEAAHPEAU_OffsetPointer@@PEAE@Z; PDB internal.
[[nodiscard]] inline std::int32_t PROXYPORT_ThunkStr(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x84CA8U)));
    return target(self, p0, p1);
}

// RVA 0x84CF0; ?UmpdProxyRequest@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAX@Z; PDB internal.
inline void global_UmpdProxyRequest(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x84CF0U)));
    target(p0, p1);
}

// RVA 0x84D40; ?UnloadDriver@PROXYPORT@@QEAAXPEAX0H@Z; PDB internal.
inline void PROXYPORT_UnloadDriver(void* self, void* p0, void* p1, std::int32_t p2) {
    using Fn = void (*)(void*, void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x84D40U)));
    target(self, p0, p1, p2);
}

// RVA 0x87188; ?AddCallerEntry@CCallerAddressStorage@@AEAAXPEAXAEBVCCallerEntry@@@Z; PDB internal.
inline void CCallerAddressStorage_AddCallerEntry(void* self, void* p0, const void* p1) {
    using Fn = void (*)(void*, void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x87188U)));
    target(self, p0, p1);
}

// RVA 0x87500; ?InitCallback@Type1TelemetryGlobals@@CAHPEAT_RTL_RUN_ONCE@@PEAXPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t Type1TelemetryGlobals_InitCallback(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x87500U)));
    return target(p0, p1, p2);
}

// RVA 0x875C0; ?SendCallerTelemetry@CCallerAddressStorageWrapper@@QEAAXXZ; PDB internal.
inline void CCallerAddressStorageWrapper_SendCallerTelemetry(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x875C0U)));
    target(self);
}

// RVA 0x876E4; ?StoreCallerTelemetry@CCallerAddressStorageWrapper@@QEAAXXZ; PDB internal.
inline void CCallerAddressStorageWrapper_StoreCallerTelemetry(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x876E4U)));
    target(self);
}

// RVA 0x88390; ?FailOutOfRange@?$CheckedPtr@$$CBEV?$FailAsExceptionPolicy@VFileFormatException@@@@_K@@QEBAXXZ; PDB internal.
inline void CheckedPtr_unsigned_char_const__class_FailAsExceptionPolicy_class_FileFormatExc_b4a023f47546fe19(const void* self) {
    using Fn = void (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x88390U)));
    target(self);
}

// RVA 0x8883C; ??ADoubleWideCharMappedString@@QEAAHH@Z; PDB internal.
[[nodiscard]] inline std::int32_t DoubleWideCharMappedString_operator(void* self, std::int32_t p0) {
    using Fn = std::int32_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8883CU)));
    return target(self, p0);
}

// RVA 0x8BDA4; ?GetSize@CStackAllocator@@QEAAHPEAXPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CStackAllocator_GetSize(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8BDA4U)));
    return target(self, p0, p1);
}

// RVA 0x8BDE4; ?Realloc@CStackAllocator@@QEAAPEAXPEAXK@Z; PDB internal.
[[nodiscard]] inline void* CStackAllocator_Realloc(void* self, void* p0, std::uint32_t p1) {
    using Fn = void* (*)(void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8BDE4U)));
    return target(self, p0, p1);
}

// RVA 0x8BFA8; ?LoadGlyphMetricsWithGetCharWidthA@@YAJPEAUHDC__@@PEAUSIZE_CACHE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_LoadGlyphMetricsWithGetCharWidthA(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8BFA8U)));
    return target(p0, p1);
}

// RVA 0x8C0C8; ?LoadGlyphMetricsWithGetGlyphOutline@@YAJPEAUHDC__@@PEAUSIZE_CACHE@@GG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_LoadGlyphMetricsWithGetGlyphOutline(void* p0, void* p1, std::uint16_t p2, std::uint16_t p3) {
    using Fn = std::int32_t (*)(void*, void*, std::uint16_t, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8C0C8U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x8C414; ?fTopBottomPresent@@YAHPEAUSIZE_CACHE@@G@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_fTopBottomPresent(void* p0, std::uint16_t p1) {
    using Fn = std::int32_t (*)(void*, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8C414U)));
    return target(p0, p1);
}

// RVA 0x8C4B0; ?ThaiBreak@@YAJPEB_WHPEBUtag_SCRIPT_ANALYSIS@@PEAUtag_SCRIPT_LOGATTR@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ThaiBreak(const void* p0, std::int32_t p1, const void* p2, void* p3) {
    using Fn = std::int32_t (*)(const void*, std::int32_t, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8C4B0U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x8C7D0; ?ThaiFreeTbl@@YAJPEAUFACE_CACHE@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ThaiFreeTbl(void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8C7D0U)));
    return target(p0, p1);
}

// RVA 0x8C850; ?ThaiLoadTbl@@YAJPEAUHDC__@@PEAUSIZE_CACHE@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ThaiLoadTbl(void* p0, void* p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8C850U)));
    return target(p0, p1, p2);
}

// RVA 0x8C920; ?ThaiPlace@@YAJPEAUHDC__@@PEAPEAXPEBGHPEBUtag_SCRIPT_VISATTR@@PEAUtag_SCRIPT_ANALYSIS@@KKPEAHPEAUtagGOFFSET@@PEAU_ABC@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ThaiPlace(void* p0, void* p1, const void* p2, std::int32_t p3, const void* p4, void* p5, std::uint32_t p6, std::uint32_t p7, void* p8, void* p9, void* p10) {
    using Fn = std::int32_t (*)(void*, void*, const void*, std::int32_t, const void*, void*, std::uint32_t, std::uint32_t, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8C920U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10);
}

// RVA 0x8CB50; ?ThaiShape@@YAJPEAUHDC__@@PEAPEAXPEB_WHHPEAUtag_SCRIPT_ANALYSIS@@KKPEAG4PEAUtag_SCRIPT_VISATTR@@PEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ThaiShape(void* p0, void* p1, const void* p2, std::int32_t p3, std::int32_t p4, void* p5, std::uint32_t p6, std::uint32_t p7, void* p8, void* p9, void* p10, void* p11) {
    using Fn = std::int32_t (*)(void*, void*, const void*, std::int32_t, std::int32_t, void*, std::uint32_t, std::uint32_t, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8CB50U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11);
}

// RVA 0x8D4C0; ?ThaiSimpleLoadTbl@@YAJPEAUHDC__@@PEAUFACE_CACHE@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ThaiSimpleLoadTbl(void* p0, void* p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8D4C0U)));
    return target(p0, p1, p2);
}

// RVA 0x8D518; ?AllocateLargerStringAnalysisBuffers@@YAJPEAPEAUtag_STRING_ANALYSIS@@PEBXHPEAHHK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_AllocateLargerStringAnalysisBuffers(void* p0, const void* p1, std::int32_t p2, void* p3, std::int32_t p4, std::uint32_t p5) {
    using Fn = std::int32_t (*)(void*, const void*, std::int32_t, void*, std::int32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8D518U)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0x8DA18; ?AnsiToUnicode@@YAJPEBDHIPEA_WPEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_AnsiToUnicode(const void* p0, std::int32_t p1, std::uint32_t p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(const void*, std::int32_t, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8DA18U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x8DAAC; ?ApplyPiDxToItem@@YAJPEAUtag_STRING_ANALYSIS@@HPEAU_ABC@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ApplyPiDxToItem(void* p0, std::int32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8DAACU)));
    return target(p0, p1, p2);
}

// RVA 0x8DC98; ?CalcNextTabPosn@@YAHPEAUtag_STRING_ANALYSIS@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CalcNextTabPosn(void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8DC98U)));
    return target(p0, p1);
}

// RVA 0x8DDB4; ?ContainsDefaultGlyphs@@YAHPEAUtag_STRING_ANALYSIS@@HH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ContainsDefaultGlyphs(void* p0, std::int32_t p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8DDB4U)));
    return target(p0, p1, p2);
}

// RVA 0x8DEC4; ?CreateFallbackFont@@YAJPEAUtag_STRING_ANALYSIS@@HH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CreateFallbackFont(void* p0, std::int32_t p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8DEC4U)));
    return target(p0, p1, p2);
}

// RVA 0x8E380; ?GCPFixMissingGlyphs@@YAXPEAUtag_STRING_ANALYSIS@@HHPEAU_ABC@@@Z; PDB internal.
inline void global_GCPFixMissingGlyphs(void* p0, std::int32_t p1, std::int32_t p2, void* p3) {
    using Fn = void (*)(void*, std::int32_t, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8E380U)));
    target(p0, p1, p2, p3);
}

// RVA 0x8E430; ?GetNext@DoubleWideCharMappedString@@QEAAHH@Z; PDB internal.
[[nodiscard]] inline std::int32_t DoubleWideCharMappedString_GetNext(void* self, std::int32_t p0) {
    using Fn = std::int32_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8E430U)));
    return target(self, p0);
}

// RVA 0x8E480; ?ResolveFallbackFont@@YAXPEAUtag_STRING_ANALYSIS@@H@Z; PDB internal.
inline void global_ResolveFallbackFont(void* p0, std::int32_t p1) {
    using Fn = void (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8E480U)));
    target(p0, p1);
}

// RVA 0x8E730; ?ScriptStringClip@@YAJPEAUtag_STRING_ANALYSIS@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ScriptStringClip(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8E730U)));
    return target(p0);
}

// RVA 0x8EAA4; ?ScriptStringHackJapKorCurrency@@YAJPEAUtag_STRING_ANALYSIS@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ScriptStringHackJapKorCurrency(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8EAA4U)));
    return target(p0);
}

// RVA 0x8EC70; ?SelectItemFont@@YAJPEAUtag_STRING_ANALYSIS@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_SelectItemFont(void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8EC70U)));
    return target(p0, p1);
}

// RVA 0x8ED64; ?SelectSansSerifFont@@YAJPEAUtag_STRING_ANALYSIS@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_SelectSansSerifFont(void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8ED64U)));
    return target(p0, p1);
}

// RVA 0x8EF7C; ?isSurrogatePlaneExist@@YAHPEAUFACE_CACHE@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_isSurrogatePlaneExist(void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8EF7CU)));
    return target(p0, p1);
}

// RVA 0x8EFC0; ?ReleaseFaceCache@@YAJPEAUFACE_CACHE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ReleaseFaceCache(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8EFC0U)));
    return target(p0);
}

// RVA 0x8F210; ?ReleaseSizeCache@@YAJPEAUSIZE_CACHE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ReleaseSizeCache(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8F210U)));
    return target(p0);
}

// RVA 0x8F2DC; ?ApplyGcpClass@@YAFPEBUtag_SCRIPT_CONTROL@@PEBUtag_SCRIPT_STATE@@FH@Z; PDB internal.
[[nodiscard]] inline std::int16_t global_ApplyGcpClass(const void* p0, const void* p1, std::int16_t p2, std::int32_t p3) {
    using Fn = std::int16_t (*)(const void*, const void*, std::int16_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8F2DCU)));
    return target(p0, p1, p2, p3);
}

// RVA 0x8F414; ?FindMatchingPair@@YAHPEBUtag_SCRIPT_CONTROL@@PEB_WPEAPEAUTOKEN@@PEAU2@PEAULEFT_PAIR_INFO@@HAEAH55@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_FindMatchingPair(const void* p0, const void* p1, void* p2, void* p3, void* p4, std::int32_t p5, void* p6, void* p7, void* p8) {
    using Fn = std::int32_t (*)(const void*, const void*, void*, void*, void*, std::int32_t, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8F414U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8);
}

// RVA 0x8F64C; ?IsNextStrongLTR@@YAHHHPEAUTOKEN@@0PEBUtag_SCRIPT_CONTROL@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_IsNextStrongLTR(std::int32_t p0, std::int32_t p1, void* p2, void* p3, const void* p4) {
    using Fn = std::int32_t (*)(std::int32_t, std::int32_t, void*, void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8F64CU)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x8F770; ?OutControlChars@@YAHHHHPEAPEAUTOKEN@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_OutControlChars(std::int32_t p0, std::int32_t p1, std::int32_t p2, void* p3) {
    using Fn = std::int32_t (*)(std::int32_t, std::int32_t, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8F770U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x8F7B0; ?ScriptTokenizeGCP@@YAJPEB_WPEBEHHPEBUtag_SCRIPT_CONTROL@@PEBUtag_SCRIPT_STATE@@PEAUTOKEN@@PEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ScriptTokenizeGCP(const void* p0, const void* p1, std::int32_t p2, std::int32_t p3, const void* p4, const void* p5, void* p6, void* p7) {
    using Fn = std::int32_t (*)(const void*, const void*, std::int32_t, std::int32_t, const void*, const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8F7B0U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7);
}

// RVA 0x8FA48; ?SetEmbeddingLevel@@YAXPEAUITEMISE_STATE@@HH@Z; PDB internal.
inline void global_SetEmbeddingLevel(void* p0, std::int32_t p1, std::int32_t p2) {
    using Fn = void (*)(void*, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8FA48U)));
    target(p0, p1, p2);
}

// RVA 0x8FB98; ?Layout@@YAHPEAUSCRIPT_LAYOUT@@HH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_Layout(void* p0, std::int32_t p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8FB98U)));
    return target(p0, p1, p2);
}

// RVA 0x8FCEC; ?Clear@?$AutoBuffer@E$0CA@@@QEAAXXZ; PDB internal.
inline void AutoBuffer_unsigned_char__32__Clear(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8FCECU)));
    target(self);
}

// RVA 0x8FCEC; ?Clear@?$AutoBuffer@E$0KA@@@QEAAXXZ; PDB internal.
inline void AutoBuffer_unsigned_char__160__Clear(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8FCECU)));
    target(self);
}

// RVA 0x8FCEC; ?Clear@?$AutoBuffer@G$0BA@@@QEAAXXZ; PDB internal.
inline void AutoBuffer_unsigned_short__16__Clear(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8FCECU)));
    target(self);
}

// RVA 0x8FCEC; ?Clear@?$AutoBuffer@UotlFeatureDef@@$0BE@@@QEAAXXZ; PDB internal.
inline void AutoBuffer_struct_otlFeatureDef__20__Clear(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8FCECU)));
    target(self);
}

// RVA 0x8FCEC; ?Clear@?$AutoBuffer@Utag_SCRIPT_VISATTR@@$0BA@@@QEAAXXZ; PDB internal.
inline void AutoBuffer_struct_tag_SCRIPT_VISATTR__16__Clear(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8FCECU)));
    target(self);
}

// RVA 0x8FCEC; ?Clear@?$AutoBuffer@_W$00@@QEAAXXZ; PDB internal.
inline void AutoBuffer_wchar_t__1__Clear(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8FCECU)));
    target(self);
}

// RVA 0x8FCEC; ?Clear@?$AutoBuffer@_W$0BA@@@QEAAXXZ; PDB internal.
inline void AutoBuffer_wchar_t__16__Clear(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8FCECU)));
    target(self);
}

// RVA 0x8FD20; ?DeallocateCacheSlot@CUspShapingCacheWriter@@UEAAJKKPEAVIShapingCacheWriterBuffer@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CUspShapingCacheWriter_DeallocateCacheSlot(void* self, std::uint32_t p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8FD20U)));
    return target(self, p0, p1, p2);
}

// RVA 0x8FD58; ?Resize@?$AutoBuffer@_W$0BA@@@QEAAHH@Z; PDB internal.
[[nodiscard]] inline std::int32_t AutoBuffer_wchar_t__16__Resize(void* self, std::int32_t p0) {
    using Fn = std::int32_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8FD58U)));
    return target(self, p0);
}

// RVA 0x8FDF8; ?SetSize@?$AutoBuffer@G$0BA@@@QEAAXH@Z; PDB internal.
inline void AutoBuffer_unsigned_short__16__SetSize(void* self, std::int32_t p0) {
    using Fn = void (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8FDF8U)));
    target(self, p0);
}

// RVA 0x8FDF8; ?SetSize@?$AutoBuffer@Utag_SCRIPT_VISATTR@@$0BA@@@QEAAXH@Z; PDB internal.
inline void AutoBuffer_struct_tag_SCRIPT_VISATTR__16__SetSize(void* self, std::int32_t p0) {
    using Fn = void (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8FDF8U)));
    target(self, p0);
}

// RVA 0x8FDF8; ?SetSize@?$AutoBuffer@_W$00@@QEAAXH@Z; PDB internal.
inline void AutoBuffer_wchar_t__1__SetSize(void* self, std::int32_t p0) {
    using Fn = void (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8FDF8U)));
    target(self, p0);
}

// RVA 0x8FE70; ?ShlPlace@@YAJPEAUHDC__@@PEAPEAXPEBGHPEBUtag_SCRIPT_VISATTR@@PEAUtag_SCRIPT_ANALYSIS@@KKPEAHPEAUtagGOFFSET@@PEAU_ABC@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ShlPlace(void* p0, void* p1, const void* p2, std::int32_t p3, const void* p4, void* p5, std::uint32_t p6, std::uint32_t p7, void* p8, void* p9, void* p10) {
    using Fn = std::int32_t (*)(void*, void*, const void*, std::int32_t, const void*, void*, std::uint32_t, std::uint32_t, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8FE70U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10);
}

// RVA 0x8FF10; ?ShlShape@@YAJPEAUHDC__@@PEAPEAXPEB_WHHPEAUtag_SCRIPT_ANALYSIS@@KKPEAG4PEAUtag_SCRIPT_VISATTR@@PEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ShlShape(void* p0, void* p1, const void* p2, std::int32_t p3, std::int32_t p4, void* p5, std::uint32_t p6, std::uint32_t p7, void* p8, void* p9, void* p10, void* p11) {
    using Fn = std::int32_t (*)(void*, void*, const void*, std::int32_t, std::int32_t, void*, std::uint32_t, std::uint32_t, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8FF10U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11);
}

// RVA 0x8FF9C; ?FontIsValid@@YA_NPEAUHDC__@@KPEAUFONT_VALID_INFO@@@Z; PDB internal.
[[nodiscard]] inline bool global_FontIsValid(void* p0, std::uint32_t p1, void* p2) {
    using Fn = bool (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8FF9CU)));
    return target(p0, p1, p2);
}

// RVA 0x8FFFC; ?ScriptAnalyzeCluster@@YAJHHPEBUtag_SCRIPT_ANALYSIS@@HPEBGPEBHPEAH33@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ScriptAnalyzeCluster(std::int32_t p0, std::int32_t p1, const void* p2, std::int32_t p3, const void* p4, const void* p5, void* p6, void* p7, void* p8) {
    using Fn = std::int32_t (*)(std::int32_t, std::int32_t, const void*, std::int32_t, const void*, const void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8FFFCU)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8);
}

// RVA 0x901A8; ?ScriptCPtoCluster@@YAJHHPEBUtag_SCRIPT_ANALYSIS@@HPEBGPEBHPEAH333@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ScriptCPtoCluster(std::int32_t p0, std::int32_t p1, const void* p2, std::int32_t p3, const void* p4, const void* p5, void* p6, void* p7, void* p8, void* p9) {
    using Fn = std::int32_t (*)(std::int32_t, std::int32_t, const void*, std::int32_t, const void*, const void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x901A8U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9);
}

// RVA 0x90374; ?ScriptXtoCluster@@YAJHHPEBUtag_SCRIPT_ANALYSIS@@HPEBGPEBHPEAH333@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ScriptXtoCluster(std::int32_t p0, std::int32_t p1, const void* p2, std::int32_t p3, const void* p4, const void* p5, void* p6, void* p7, void* p8, void* p9) {
    using Fn = std::int32_t (*)(std::int32_t, std::int32_t, const void*, std::int32_t, const void*, const void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x90374U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9);
}

// RVA 0x90548; ?AddPartRun@@YAHPEAUSELECTIONLIST@@HH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_AddPartRun(void* p0, std::int32_t p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x90548U)));
    return target(p0, p1, p2);
}

// RVA 0x90590; ?DisplaySelections@@YAJPEAUtag_STRING_ANALYSIS@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_DisplaySelections(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x90590U)));
    return target(p0);
}

// RVA 0x90670; ?RecordSelection@@YAHPEBUtag_STRING_ANALYSIS@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_RecordSelection(const void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x90670U)));
    return target(p0, p1);
}

// RVA 0x90880; ?AllocMem@ClientData@@UEAAHHPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t ClientData_AllocMem(void* self, std::int32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x90880U)));
    return target(self, p0, p1);
}

// RVA 0x908B0; ?FreeMem@ClientData@@UEAAHPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t ClientData_FreeMem(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x908B0U)));
    return target(self, p0);
}

// RVA 0x908D0; ?GetCache@ClientData@@UEAAHKPEAPEBXPEAJPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t ClientData_GetCache(void* self, std::uint32_t p0, const void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x908D0U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x90AB0; ?GetDefaultAdv@ClientData@@UEAAHPEBVotlList@@PEAV2@@Z; PDB internal.
[[nodiscard]] inline std::int32_t ClientData_GetDefaultAdv(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x90AB0U)));
    return target(self, p0, p1);
}

// RVA 0x90C50; ?GetDefaultGlyphs@ClientData@@UEAAHPEBVotlList@@0PEAV2@@Z; PDB internal.
[[nodiscard]] inline std::int32_t ClientData_GetDefaultGlyphs(void* self, const void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x90C50U)));
    return target(self, p0, p1, p2);
}

// RVA 0x90CE8; ?GetLangScriptTag@@YAJPEAUHDC__@@PEAPEAXPEAUtag_SCRIPT_ANALYSIS@@KPEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetLangScriptTag(void* p0, void* p1, void* p2, std::uint32_t p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x90CE8U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x90D18; ?OtlGetAlternateGlyphList@@YAJPEAUHDC__@@PEAPEAXPEAUtag_SCRIPT_ANALYSIS@@KKKGHPEAGPEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_OtlGetAlternateGlyphList(void* p0, void* p1, void* p2, std::uint32_t p3, std::uint32_t p4, std::uint32_t p5, std::uint16_t p6, std::int32_t p7, void* p8, void* p9) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t, std::uint32_t, std::uint32_t, std::uint16_t, std::int32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x90D18U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9);
}

// RVA 0x90EFC; ?OtlGetFeatureList@@YAJPEAUHDC__@@PEAPEAXPEAUtag_SCRIPT_ANALYSIS@@KKPEBKHHPEAKPEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_OtlGetFeatureList(void* p0, void* p1, void* p2, std::uint32_t p3, std::uint32_t p4, const void* p5, std::int32_t p6, std::int32_t p7, void* p8, void* p9) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t, std::uint32_t, const void*, std::int32_t, std::int32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x90EFCU)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9);
}

// RVA 0x91148; ?OtlGetLangsysList@@YAJPEAUHDC__@@PEAPEAXPEAUtag_SCRIPT_ANALYSIS@@KHPEAKPEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_OtlGetLangsysList(void* p0, void* p1, void* p2, std::uint32_t p3, std::int32_t p4, void* p5, void* p6) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t, std::int32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x91148U)));
    return target(p0, p1, p2, p3, p4, p5, p6);
}

// RVA 0x912E4; ?OtlGetScriptList@@YAJPEAUHDC__@@PEAPEAXKHPEAKPEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_OtlGetScriptList(void* p0, void* p1, std::uint32_t p2, std::int32_t p3, void* p4, void* p5) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, std::int32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x912E4U)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0x915BC; ?OtlPositionSingleGlyph@@YAJPEAUHDC__@@PEAPEAXPEAUtag_SCRIPT_ANALYSIS@@KKKJGPEAHPEAUtagGOFFSET@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_OtlPositionSingleGlyph(void* p0, void* p1, void* p2, std::uint32_t p3, std::uint32_t p4, std::uint32_t p5, std::int32_t p6, std::uint16_t p7, void* p8, void* p9) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t, std::uint32_t, std::uint32_t, std::int32_t, std::uint16_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x915BCU)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9);
}

// RVA 0x917D8; ?OtlSubstituteSingleGlyph@@YAJPEAUHDC__@@PEAPEAXPEAUtag_SCRIPT_ANALYSIS@@KKKJGPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_OtlSubstituteSingleGlyph(void* p0, void* p1, void* p2, std::uint32_t p3, std::uint32_t p4, std::uint32_t p5, std::int32_t p6, std::uint16_t p7, void* p8) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t, std::uint32_t, std::uint32_t, std::int32_t, std::uint16_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x917D8U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8);
}

// RVA 0x91994; ?SetSize@?$AutoBuffer@UotlFeatureDef@@$0BE@@@QEAAXH@Z; PDB internal.
inline void AutoBuffer_struct_otlFeatureDef__20__SetSize(void* self, std::int32_t p0) {
    using Fn = void (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x91994U)));
    target(self, p0);
}

// RVA 0x91A10; ?NumFreeTbl@@YAJPEAUFACE_CACHE@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_NumFreeTbl(void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x91A10U)));
    return target(p0, p1);
}

// RVA 0x91A60; ?NumShape@@YAJPEAUHDC__@@PEAPEAXPEB_WHHPEAUtag_SCRIPT_ANALYSIS@@KKPEAG4PEAUtag_SCRIPT_VISATTR@@PEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_NumShape(void* p0, void* p1, const void* p2, std::int32_t p3, std::int32_t p4, void* p5, std::uint32_t p6, std::uint32_t p7, void* p8, void* p9, void* p10, void* p11) {
    using Fn = std::int32_t (*)(void*, void*, const void*, std::int32_t, std::int32_t, void*, std::uint32_t, std::uint32_t, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x91A60U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11);
}

// RVA 0x91D08; ?AddToThaiPutoutList@@YAGPEAU_THAI_PUTOUTINFO_Structtag@@PEAGPEAUtag_SCRIPT_VISATTR@@PEAKG@Z; PDB internal.
[[nodiscard]] inline std::uint16_t global_AddToThaiPutoutList(void* p0, void* p1, void* p2, void* p3, std::uint16_t p4) {
    using Fn = std::uint16_t (*)(void*, void*, void*, void*, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x91D08U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x91E18; ?BuildThaiFSM@@YAJPEAUHDC__@@PEAU_THAI_SHAPE_Structtag@@PEAUFACE_CACHE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_BuildThaiFSM(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x91E18U)));
    return target(p0, p1, p2);
}

// RVA 0x944F4; ?LoadThaiShapeTables@@YAJPEAUHDC__@@PEAUFACE_CACHE@@PEAPEAU_THAI_SHAPE_Structtag@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_LoadThaiShapeTables(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x944F4U)));
    return target(p0, p1, p2);
}

// RVA 0x94570; ?EngBreakEnter@@YAXPEAXH@Z; PDB internal.
inline void global_EngBreakEnter(void* p0, std::int32_t p1) {
    using Fn = void (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x94570U)));
    target(p0, p1);
}

// RVA 0x945E0; ?EngBreakLeave@@YAXPEAX@Z; PDB internal.
inline void global_EngBreakLeave(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x945E0U)));
    target(p0);
}

// RVA 0x94614; ?InitThaiBreakEngine@@YAXPEAUtagTHAIBREAK@@@Z; PDB internal.
inline void global_InitThaiBreakEngine(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x94614U)));
    target(p0);
}

// RVA 0x94774; ?AnsiDup@@YAXPEAGPEADH@Z; PDB internal.
inline void global_AnsiDup(void* p0, void* p1, std::int32_t p2) {
    using Fn = void (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x94774U)));
    target(p0, p1, p2);
}

// RVA 0x947E0; ?UnicodeCmp@@YAHPEA_W0@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_UnicodeCmp(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x947E0U)));
    return target(p0, p1);
}

// RVA 0x94860; ?GetIndicCacheSlotIndex@@YAHK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetIndicCacheSlotIndex(std::uint32_t p0) {
    using Fn = std::int32_t (*)(std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x94860U)));
    return target(p0);
}

// RVA 0x948D4; ?HangulVerticalTextOut@CUspShapingDrawingSurface@@AEAAJPEAUHDC__@@PEAPEAXJJIPEBUtagRECT@@PEBGPEB_WJPEBJ5PEBUtagGOFFSET@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CUspShapingDrawingSurface_HangulVerticalTextOut(void* self, void* p0, void* p1, std::int32_t p2, std::int32_t p3, std::uint32_t p4, const void* p5, const void* p6, const void* p7, std::int32_t p8, const void* p9, const void* p10, const void* p11) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::int32_t, std::int32_t, std::uint32_t, const void*, const void*, const void*, std::int32_t, const void*, const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x948D4U)));
    return target(self, p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11);
}

// RVA 0x950FC; ?IsGlyphRotated@CUspShapingDrawingSurface@@CAHPEAUFACE_CACHE@@G@Z; PDB internal.
[[nodiscard]] inline std::int32_t CUspShapingDrawingSurface_IsGlyphRotated(void* p0, std::uint16_t p1) {
    using Fn = std::int32_t (*)(void*, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x950FCU)));
    return target(p0, p1);
}

// RVA 0x95138; ?SetSize@?$AutoBuffer@E$0CA@@@QEAAXH@Z; PDB internal.
inline void AutoBuffer_unsigned_char__32__SetSize(void* self, std::int32_t p0) {
    using Fn = void (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x95138U)));
    target(self, p0);
}

// RVA 0x95138; ?SetSize@?$AutoBuffer@E$0KA@@@QEAAXH@Z; PDB internal.
inline void AutoBuffer_unsigned_char__160__SetSize(void* self, std::int32_t p0) {
    using Fn = void (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x95138U)));
    target(self, p0);
}

// RVA 0x951AC; ?VerticalFETextOut@CUspShapingDrawingSurface@@AEAAJPEAUHDC__@@PEAPEAXJJIPEBUtagRECT@@PEBGJPEBJ4PEBUtagGOFFSET@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CUspShapingDrawingSurface_VerticalFETextOut(void* self, void* p0, void* p1, std::int32_t p2, std::int32_t p3, std::uint32_t p4, const void* p5, const void* p6, std::int32_t p7, const void* p8, const void* p9, const void* p10) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::int32_t, std::int32_t, std::uint32_t, const void*, const void*, std::int32_t, const void*, const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x951ACU)));
    return target(self, p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10);
}

// RVA 0x956D0; ?HangulFreeTbl@@YAJPEAUFACE_CACHE@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_HangulFreeTbl(void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x956D0U)));
    return target(p0, p1);
}

// RVA 0x95730; ?HangulLoadTbl@@YAJPEAUHDC__@@PEAUSIZE_CACHE@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_HangulLoadTbl(void* p0, void* p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x95730U)));
    return target(p0, p1, p2);
}

// RVA 0x95814; ?InitReverseCmap@@YAJPEAUFACE_CACHE@@PEAUHangulFontProperties@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_InitReverseCmap(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x95814U)));
    return target(p0, p1);
}

// RVA 0x959A4; ?InitRotatedGlyphsCache@@YAJPEAUFACE_CACHE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_InitRotatedGlyphsCache(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x959A4U)));
    return target(p0);
}

// RVA 0x959CC; ?UpdateRotatedGlyphsCache@@YAJPEAUFACE_CACHE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_UpdateRotatedGlyphsCache(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x959CCU)));
    return target(p0);
}

// RVA 0x95B40; ?HebrewFreeTbl@@YAJPEAUFACE_CACHE@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_HebrewFreeTbl(void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x95B40U)));
    return target(p0, p1);
}

// RVA 0x95BC0; ?HebrewLoadTbl@@YAJPEAUHDC__@@PEAUSIZE_CACHE@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_HebrewLoadTbl(void* p0, void* p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x95BC0U)));
    return target(p0, p1, p2);
}

// RVA 0x95CA0; ?HebrewPlace@@YAJPEAUHDC__@@PEAPEAXPEBGHPEBUtag_SCRIPT_VISATTR@@PEAUtag_SCRIPT_ANALYSIS@@KKPEAHPEAUtagGOFFSET@@PEAU_ABC@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_HebrewPlace(void* p0, void* p1, const void* p2, std::int32_t p3, const void* p4, void* p5, std::uint32_t p6, std::uint32_t p7, void* p8, void* p9, void* p10) {
    using Fn = std::int32_t (*)(void*, void*, const void*, std::int32_t, const void*, void*, std::uint32_t, std::uint32_t, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x95CA0U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10);
}

// RVA 0x95E90; ?HebrewShape@@YAJPEAUHDC__@@PEAPEAXPEB_WHHPEAUtag_SCRIPT_ANALYSIS@@KKPEAG4PEAUtag_SCRIPT_VISATTR@@PEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_HebrewShape(void* p0, void* p1, const void* p2, std::int32_t p3, std::int32_t p4, void* p5, std::uint32_t p6, std::uint32_t p7, void* p8, void* p9, void* p10, void* p11) {
    using Fn = std::int32_t (*)(void*, void*, const void*, std::int32_t, std::int32_t, void*, std::uint32_t, std::uint32_t, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x95E90U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11);
}

// RVA 0x96DB4; ?HebrewSimpleLoadTbl@@YAJPEAUHDC__@@PEAUFACE_CACHE@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_HebrewSimpleLoadTbl(void* p0, void* p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x96DB4U)));
    return target(p0, p1, p2);
}

// RVA 0x96E00; ?ArabicFreeTbl@@YAJPEAUFACE_CACHE@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ArabicFreeTbl(void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x96E00U)));
    return target(p0, p1);
}

// RVA 0x96E60; ?ArabicLoadTbl@@YAJPEAUHDC__@@PEAUSIZE_CACHE@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ArabicLoadTbl(void* p0, void* p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x96E60U)));
    return target(p0, p1, p2);
}

// RVA 0x96F50; ?ArabicPlace@@YAJPEAUHDC__@@PEAPEAXPEBGHPEBUtag_SCRIPT_VISATTR@@PEAUtag_SCRIPT_ANALYSIS@@KKPEAHPEAUtagGOFFSET@@PEAU_ABC@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ArabicPlace(void* p0, void* p1, const void* p2, std::int32_t p3, const void* p4, void* p5, std::uint32_t p6, std::uint32_t p7, void* p8, void* p9, void* p10) {
    using Fn = std::int32_t (*)(void*, void*, const void*, std::int32_t, const void*, void*, std::uint32_t, std::uint32_t, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x96F50U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10);
}

// RVA 0x970E0; ?ArabicShape@@YAJPEAUHDC__@@PEAPEAXPEB_WHHPEAUtag_SCRIPT_ANALYSIS@@KKPEAG4PEAUtag_SCRIPT_VISATTR@@PEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ArabicShape(void* p0, void* p1, const void* p2, std::int32_t p3, std::int32_t p4, void* p5, std::uint32_t p6, std::uint32_t p7, void* p8, void* p9, void* p10, void* p11) {
    using Fn = std::int32_t (*)(void*, void*, const void*, std::int32_t, std::int32_t, void*, std::uint32_t, std::uint32_t, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x970E0U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11);
}

// RVA 0x9D6D0; ?ArabicTextOut@@YAJPEAUHDC__@@PEAPEAXHHIPEBUtagRECT@@PEBUtag_SCRIPT_ANALYSIS@@PEBGHPEBH5PEBUtagGOFFSET@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ArabicTextOut(void* p0, void* p1, std::int32_t p2, std::int32_t p3, std::uint32_t p4, const void* p5, const void* p6, const void* p7, std::int32_t p8, const void* p9, const void* p10, const void* p11) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t, std::int32_t, std::uint32_t, const void*, const void*, const void*, std::int32_t, const void*, const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9D6D0U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11);
}

// RVA 0x9D864; ?JustifyArabicStringWithKashida@@YAJPEAGPEBH1HHKKPEAPEAEPEAPEAGPEAPEAHPEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_JustifyArabicStringWithKashida(void* p0, const void* p1, const void* p2, std::int32_t p3, std::int32_t p4, std::uint32_t p5, std::uint32_t p6, void* p7, void* p8, void* p9, void* p10) {
    using Fn = std::int32_t (*)(void*, const void*, const void*, std::int32_t, std::int32_t, std::uint32_t, std::uint32_t, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9D864U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10);
}

// RVA 0x9DA6C; ?AddToPutOutList@@YAGPEAUARABIC_SHAPEStructtag@@PEAGKKPEAEH@Z; PDB internal.
[[nodiscard]] inline std::uint16_t global_AddToPutOutList(void* p0, void* p1, std::uint32_t p2, std::uint32_t p3, void* p4, std::int32_t p5) {
    using Fn = std::uint16_t (*)(void*, void*, std::uint32_t, std::uint32_t, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9DA6CU)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0x9DB84; ?AllocIndex2LigMap@@YAJPEAU_INDEX2LIGINFO@@PEAULigatureSubst@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_AllocIndex2LigMap(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9DB84U)));
    return target(p0, p1);
}

// RVA 0x9DC34; ?BuildDynamicLigInfoIntoFSM@@YAHPEAUARABIC_SHAPEStructtag@@PEAU_INDEX2LIGINFO@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_BuildDynamicLigInfoIntoFSM(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9DC34U)));
    return target(p0, p1);
}

// RVA 0x9F964; ?BuildFSM@@YAJPEAUARABIC_SHAPEStructtag@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_BuildFSM(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9F964U)));
    return target(p0);
}

// RVA 0xA03B4; ?ConvertGlyphsToUnicode@@YAHPEAUARABIC_SHAPEStructtag@@PEAGKPEA_W1PEAKPEAHK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ConvertGlyphsToUnicode(void* p0, void* p1, std::uint32_t p2, void* p3, void* p4, void* p5, void* p6, std::uint32_t p7) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, void*, void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA03B4U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7);
}

// RVA 0xA0618; ?CopyStaticFSM@@YAHPEAU_FSMCELL_Structtag@@K@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CopyStaticFSM(void* p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA0618U)));
    return target(p0, p1);
}

// RVA 0xA0674; ?CreateDynamicDCL@@YAHPEAT_DCL_Structtag@@PEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CreateDynamicDCL(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA0674U)));
    return target(p0, p1);
}

// RVA 0xA0738; ?CreateIndexTable@@YAPEAXPEFAGK@Z; PDB internal.
[[nodiscard]] inline void* global_CreateIndexTable(const void* p0) {
    using Fn = void* (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA0738U)));
    return target(p0);
}

// RVA 0xA0868; ?CreateIsStartOfRuleTable@@YAHPEAUARABIC_SHAPEStructtag@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CreateIsStartOfRuleTable(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA0868U)));
    return target(p0);
}

// RVA 0xA091C; ?CreateStaticDCL@@YAHPEAT_DCL_Structtag@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CreateStaticDCL(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA091CU)));
    return target(p0);
}

// RVA 0xA0B24; ?DeleteArabicTables@@YAJPEAUARABIC_SHAPEStructtag@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_DeleteArabicTables(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA0B24U)));
    return target(p0);
}

// RVA 0xA0BF4; ?FGlyphsDiacritics@@YAHPEAUARABIC_SHAPEStructtag@@PEAGK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_FGlyphsDiacritics(void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA0BF4U)));
    return target(p0, p1, p2);
}

// RVA 0xA0C98; ?FixupLamAlefInArabicFSM@@YAXPEAUARABIC_SHAPEStructtag@@PEAG1KPEA_W2@Z; PDB internal.
inline void global_FixupLamAlefInArabicFSM(void* p0, void* p1, void* p2, std::uint32_t p3, void* p4, void* p5) {
    using Fn = void (*)(void*, void*, void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA0C98U)));
    target(p0, p1, p2, p3, p4, p5);
}

// RVA 0xA0EC0; ?GetArabicFSMSize@@YAHPEAUARABIC_SHAPEStructtag@@PEAU_INDEX2LIGINFO@@PEAULigatureSubst@@PEAGPEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetArabicFSMSize(void* p0, void* p1, void* p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA0EC0U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0xA108C; ?GetArabicLigatureAttributes@@YAHPEA_WKHPEAEH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetArabicLigatureAttributes(void* p0, std::uint32_t p1, std::int32_t p2, void* p3, std::int32_t p4) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, std::int32_t, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA108CU)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0xA1170; ?GetBiDiGlyphOrigin@@YAGPEAUARABIC_SHAPEStructtag@@_WG@Z; PDB internal.
[[nodiscard]] inline std::uint16_t global_GetBiDiGlyphOrigin(void* p0, std::uint16_t p1, std::uint16_t p2) {
    using Fn = std::uint16_t (*)(void*, std::uint16_t, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA1170U)));
    return target(p0, p1, p2);
}

// RVA 0xA11BC; ?GetFSMPutOutRec@@YAKPEAUPUTOUTINFO_Structtag@@G@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_GetFSMPutOutRec(void* p0, std::uint16_t p1) {
    using Fn = std::uint32_t (*)(void*, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA11BCU)));
    return target(p0, p1);
}

// RVA 0xA1214; ?GetPutOutInfoSize@@YAJPEAUARABIC_SHAPEStructtag@@PEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetPutOutInfoSize(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA1214U)));
    return target(p0, p1);
}

// RVA 0xA12E0; ?GetRuntimeStateOfLigComp@@YAKPEAU_INDEX2LIGINFO@@PEA_WKHH@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_GetRuntimeStateOfLigComp(void* p0, void* p1, std::uint32_t p2, std::int32_t p3, std::int32_t p4) {
    using Fn = std::uint32_t (*)(void*, void*, std::uint32_t, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA12E0U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0xA141C; ?HandleArabicBitmapFont@@YAJPEAUHDC__@@PEAPEAUARABIC_SHAPEStructtag@@PEAUFACE_CACHE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_HandleArabicBitmapFont(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA141CU)));
    return target(p0, p1, p2);
}

// RVA 0xA1684; ?HandleOldArabicTTFFont@@YAJPEAUHDC__@@PEAUFACE_CACHE@@PEAPEAUARABIC_SHAPEStructtag@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_HandleOldArabicTTFFont(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA1684U)));
    return target(p0, p1, p2);
}

// RVA 0xA215C; ?IsArabicDiacritic@@YAHPEA_WK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_IsArabicDiacritic(void* p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA215CU)));
    return target(p0, p1);
}

// RVA 0xA2198; ?IsLigatureRecord@@YAHPEAUARABIC_SHAPEStructtag@@G@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_IsLigatureRecord(void* p0, std::uint16_t p1) {
    using Fn = std::int32_t (*)(void*, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA2198U)));
    return target(p0, p1);
}

// RVA 0xA21C0; ?LoadArabicShapeTables@@YAJPEAUHDC__@@PEAUFACE_CACHE@@PEAPEAUARABIC_SHAPEStructtag@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_LoadArabicShapeTables(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA21C0U)));
    return target(p0, p1, p2);
}

// RVA 0xA2394; ?LookupRuntimeStateOfLigComp@@YAKPEAU_INDEX2LIGINFO@@PEA_WKH@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_LookupRuntimeStateOfLigComp(void* p0, void* p1, std::uint32_t p2, std::int32_t p3) {
    using Fn = std::uint32_t (*)(void*, void*, std::uint32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA2394U)));
    return target(p0, p1, p2, p3);
}

// RVA 0xA2438; ?LpkGetGlyphIndices@@YAHPEAUFACE_CACHE@@PEA_WKPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_LpkGetGlyphIndices(void* p0, void* p1, std::uint32_t p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA2438U)));
    return target(p0, p1, p2, p3);
}

// RVA 0xA2508; ?ValidateArabicString@@YAHPEA_WK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ValidateArabicString(void* p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA2508U)));
    return target(p0, p1);
}

// RVA 0xA2588; ?AdjustOldFontTable@@YAXPEBUtag_UNICODE2GLYPHINDEX@@KPEAG_WGH@Z; PDB internal.
inline void global_AdjustOldFontTable(const void* p0, std::uint32_t p1, void* p2, std::uint16_t p3, std::uint16_t p4, std::int32_t p5) {
    using Fn = void (*)(const void*, std::uint32_t, void*, std::uint16_t, std::uint16_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA2588U)));
    target(p0, p1, p2, p3, p4, p5);
}

// RVA 0xA2610; ?FillTable@@YAXPEBUtag_UNICODE2GLYPHINDEX@@KPEAG@Z; PDB internal.
inline void global_FillTable(const void* p0, std::uint32_t p1, void* p2) {
    using Fn = void (*)(const void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA2610U)));
    target(p0, p1, p2);
}

// RVA 0xA2648; ?GetFontNameAndMapNum@@YAHPEA_WKPEAI@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetFontNameAndMapNum(void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA2648U)));
    return target(p0, p1, p2);
}

// RVA 0xA2708; ?UDFLoadFile@@YAHPEA_WPEAEK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_UDFLoadFile(void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA2708U)));
    return target(p0, p1, p2);
}

// RVA 0xA27B8; ?UDFLookForFile@@YAHPEA_W0PEAEK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_UDFLookForFile(void* p0, void* p1, void* p2, std::uint32_t p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA27B8U)));
    return target(p0, p1, p2, p3);
}

// RVA 0xA2984; ?UDFReadMap@@YAHPEAUHDC__@@PEAEKPEAI@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_UDFReadMap(void* p0, void* p1, std::uint32_t p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA2984U)));
    return target(p0, p1, p2, p3);
}

// RVA 0xA2A30; ?FindThaiWordBreakA@@YAXPEAEH0H@Z; PDB internal.
inline void global_FindThaiWordBreakA(void* p0, std::int32_t p1, void* p2, std::int32_t p3) {
    using Fn = void (*)(void*, std::int32_t, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA2A30U)));
    target(p0, p1, p2, p3);
}

// RVA 0xA3C98; ?bz@@YAXPEAUbz_pcb_type@@@Z; PDB internal.
inline void global_bz(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA3C98U)));
    target(p0);
}

// RVA 0xA3DBC; ?lalr@@YAHPEAEPEAD@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_lalr(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA3DBCU)));
    return target(p0, p1);
}

// RVA 0xA3EB0; ?main_searchA@@YAHPEAUAC@@PEAE@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_main_searchA(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA3EB0U)));
    return target(p0, p1);
}

// RVA 0xA4430; ?searchA@@YAXPEAUAC@@PEAUASTA@@@Z; PDB internal.
inline void global_searchA(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA4430U)));
    target(p0, p1);
}

// RVA 0xA45DC; ?searchmaxA@@YAXPEAUAC@@PEAUASTA@@@Z; PDB internal.
inline void global_searchmaxA(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA45DCU)));
    target(p0, p1);
}

// RVA 0xA47F4; ?FindUvsGlyph@@YAGPEATFONTUVSENTRY@@KKK@Z; PDB internal.
[[nodiscard]] inline std::uint16_t global_FindUvsGlyph(void* p0, std::uint32_t p1, std::uint32_t p2, std::uint32_t p3) {
    using Fn = std::uint16_t (*)(void*, std::uint32_t, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA47F4U)));
    return target(p0, p1, p2, p3);
}

// RVA 0xA4878; ?AddToHebPutoutList@@YAGPEAU_HEBREW_PUTOUTINFO_Structtag@@PEAG1GG@Z; PDB internal.
[[nodiscard]] inline std::uint16_t global_AddToHebPutoutList(void* p0, void* p1, void* p2, std::uint16_t p3, std::uint16_t p4) {
    using Fn = std::uint16_t (*)(void*, void*, void*, std::uint16_t, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA4878U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0xA4964; ?BuildDynamicLigInfoIntoFSM@@YAXPEAU_HEBREW_SHAPE_Structtag@@PEAEPEAU_HEB_LIGATURE_INFO_Structtag@@PEAU_INDEX2LIGINFO@@PEAG@Z; PDB internal.
inline void global_BuildDynamicLigInfoIntoFSM_2(void* p0, void* p1, void* p2, void* p3, void* p4) {
    using Fn = void (*)(void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA4964U)));
    target(p0, p1, p2, p3, p4);
}

// RVA 0xA4CF0; ?BuildHebrewDynamicStatesFixedInputs@@YAXPEAU_HEBREW_SHAPE_Structtag@@PEAEPEAU_HEB_LIGATURE_INFO_Structtag@@PEAU_INDEX2LIGINFO@@PEAG@Z; PDB internal.
inline void global_BuildHebrewDynamicStatesFixedInputs(void* p0, void* p1, void* p2, void* p3, void* p4) {
    using Fn = void (*)(void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA4CF0U)));
    target(p0, p1, p2, p3, p4);
}

// RVA 0xA4FB0; ?BuildHebrewFixedStateDynamicInputs@@YAXPEAU_HEBREW_SHAPE_Structtag@@PEAU_INDEX2LIGINFO@@PEAE@Z; PDB internal.
inline void global_BuildHebrewFixedStateDynamicInputs(void* p0, void* p1, void* p2) {
    using Fn = void (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA4FB0U)));
    target(p0, p1, p2);
}

// RVA 0xA5144; ?CreateHebrewDynamicDCL@@YAHPEAT_DCL_Structtag@@PEAE@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CreateHebrewDynamicDCL(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA5144U)));
    return target(p0, p1);
}

// RVA 0xA5208; ?CreateHebrewStaticDCL@@YAHPEAT_DCL_Structtag@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CreateHebrewStaticDCL(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA5208U)));
    return target(p0);
}

// RVA 0xA5360; ?GetHebrewCharClass@@YAE_W@Z; PDB internal.
[[nodiscard]] inline std::uint8_t global_GetHebrewCharClass(std::uint16_t p0) {
    using Fn = std::uint8_t (*)(std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA5360U)));
    return target(p0);
}

// RVA 0xA5410; ?GetHebrewLigCount@@YAKPEAUHDC__@@PEAUFACE_CACHE@@PEA_WPEAGPEAU_HEB_LIGATURE_INFO_Structtag@@GPEAE@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_GetHebrewLigCount(void* p0, void* p1, void* p2, void* p3, void* p4, std::uint16_t p5, void* p6) {
    using Fn = std::uint32_t (*)(void*, void*, void*, void*, void*, std::uint16_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA5410U)));
    return target(p0, p1, p2, p3, p4, p5, p6);
}

// RVA 0xA54D4; ?GetHebrewLigStates@@YAXPEAU_INDEX2LIGINFO@@PEAU_HEB_LIGATURE_INFO_Structtag@@PEAE2PEAK@Z; PDB internal.
inline void global_GetHebrewLigStates(void* p0, void* p1, void* p2, void* p3, void* p4) {
    using Fn = void (*)(void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA54D4U)));
    target(p0, p1, p2, p3, p4);
}

// RVA 0xA55B0; ?GetHebrewPutoutData@@YAHPEAU_HEBREW_SHAPE_Structtag@@PEA_WKPEAG2@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetHebrewPutoutData(void* p0, void* p1, std::uint32_t p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA55B0U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0xA5628; ?GetHebrewRuntimeState@@YAKPEAU_INDEX2LIGINFO@@PEA_WK@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_GetHebrewRuntimeState(void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::uint32_t (*)(void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA5628U)));
    return target(p0, p1, p2);
}

// RVA 0xA56F8; ?GetReorderClass@@YAE_W@Z; PDB internal.
[[nodiscard]] inline std::uint8_t global_GetReorderClass(std::uint16_t p0) {
    using Fn = std::uint8_t (*)(std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA56F8U)));
    return target(p0);
}

// RVA 0xA5784; ?LoadHebrewShapingTables@@YAJPEAUHDC__@@PEAUFACE_CACHE@@PEAPEAU_HEBREW_SHAPE_Structtag@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_LoadHebrewShapingTables(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA5784U)));
    return target(p0, p1, p2);
}

// RVA 0xA5C34; ?LookupHebrewRuntimeState@@YAKPEAU_INDEX2LIGINFO@@PEA_WK@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_LookupHebrewRuntimeState(void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::uint32_t (*)(void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA5C34U)));
    return target(p0, p1, p2);
}

// RVA 0xA5CC8; ?NeedsReorder@@YAHPEA_WHPEAH1@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_NeedsReorder(void* p0, std::int32_t p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, std::int32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA5CC8U)));
    return target(p0, p1, p2, p3);
}

// RVA 0xA5D98; ?ReorderCluster@@YAXHPEA_W0@Z; PDB internal.
inline void global_ReorderCluster(std::int32_t p0, void* p1, void* p2) {
    using Fn = void (*)(std::int32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA5D98U)));
    target(p0, p1, p2);
}

// RVA 0xA5DDC; ?VerifyCharacterOrder@@YAXPEA_WH@Z; PDB internal.
inline void global_VerifyCharacterOrder(void* p0, std::int32_t p1) {
    using Fn = void (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA5DDCU)));
    target(p0, p1);
}

// RVA 0xA6178; ?GCPJustification@@YAJPEAPEAGPEAPEAHPEAGPEBHPEBUtag_SCRIPT_VISATTR@@PEAHHH5KK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GCPJustification(void* p0, void* p1, void* p2, const void* p3, const void* p4, void* p5, std::int32_t p6, std::int32_t p7, void* p8, std::uint32_t p9, std::uint32_t p10) {
    using Fn = std::int32_t (*)(void*, void*, void*, const void*, const void*, void*, std::int32_t, std::int32_t, void*, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA6178U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10);
}

// RVA 0xA6520; ?GCPgenerateClass@@YAXPEAUtag_STRING_ANALYSIS@@PEAE@Z; PDB internal.
inline void global_GCPgenerateClass(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA6520U)));
    target(p0, p1);
}

// RVA 0xA65DC; ?GCPgenerateOutString@@YAXPEAUtag_STRING_ANALYSIS@@PEA_W@Z; PDB internal.
inline void global_GCPgenerateOutString(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA65DCU)));
    target(p0, p1);
}

// RVA 0xA8CFC; ?CharClassFromCh@@YAFH@Z; PDB internal.
[[nodiscard]] inline std::int16_t global_CharClassFromCh(std::int32_t p0) {
    using Fn = std::int16_t (*)(std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA8CFCU)));
    return target(p0);
}

// RVA 0xA8D5C; ?UniStorRelease@@YAJPEAX0@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_UniStorRelease(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA8D5CU)));
    return target(p0, p1);
}

} // namespace windissect_calls
