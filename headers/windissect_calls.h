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
if (live_timestamp != 3638064789U || rva >= image_size) return nullptr;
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
namespace windissect_calls { inline constexpr const char* expected_binary_sha256 = "f67db1a1aa2757f69bf2c024960f06f12fbf38c2c64e828bd7a814166da66c5e"; }

// RVA 0x1B6C; ?ScriptCPtoCluster@@YAJHHPEBUtag_SCRIPT_ANALYSIS@@HPEBGPEBHPEAH333@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ScriptCPtoCluster(std::int32_t p0, std::int32_t p1, const void* p2, std::int32_t p3, const void* p4, const void* p5, void* p6, void* p7, void* p8, void* p9) {
    using Fn = std::int32_t (*)(std::int32_t, std::int32_t, const void*, std::int32_t, const void*, const void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1B6CU)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9);
}

// RVA 0x1C5C; ?ScriptAnalyzeCluster@@YAJHHPEBUtag_SCRIPT_ANALYSIS@@HPEBGPEBHPEAH33@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ScriptAnalyzeCluster(std::int32_t p0, std::int32_t p1, const void* p2, std::int32_t p3, const void* p4, const void* p5, void* p6, void* p7, void* p8) {
    using Fn = std::int32_t (*)(std::int32_t, std::int32_t, const void*, std::int32_t, const void*, const void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1C5CU)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8);
}

// RVA 0x1D90; ?LoadGdiFont@@YAJPEAUFACE_CACHE@@PEAEPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_LoadGdiFont(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1D90U)));
    return target(p0, p1, p2);
}

// RVA 0x232C; ?MapActiveCodePageSameAsPageZero@@YAXPEAGPEAE@Z; PDB internal.
inline void global_MapActiveCodePageSameAsPageZero(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x232CU)));
    target(p0, p1);
}

// RVA 0x2A8C; ?FindMatchingPair@@YAHPEBUtag_SCRIPT_CONTROL@@PEB_WPEAPEAUTOKEN@@PEAU2@PEAULEFT_PAIR_INFO@@HAEAH55@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_FindMatchingPair(const void* p0, const void* p1, void* p2, void* p3, void* p4, std::int32_t p5, void* p6, void* p7, void* p8) {
    using Fn = std::int32_t (*)(const void*, const void*, void*, void*, void*, std::int32_t, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2A8CU)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8);
}

// RVA 0x2C14; ?CreateFallbackFont@@YAJPEAUtag_STRING_ANALYSIS@@HH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CreateFallbackFont(void* p0, std::int32_t p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2C14U)));
    return target(p0, p1, p2);
}

// RVA 0x32B8; ?RePositionOtlGlyphs@@YAHPEBUotlRunProp@@PEAVotlList@@PEBUotlFeatureSet@@11111@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_RePositionOtlGlyphs(const void* p0, void* p1, const void* p2, void* p3, void* p4, void* p5, void* p6, void* p7) {
    using Fn = std::int32_t (*)(const void*, void*, const void*, void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x32B8U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7);
}

// RVA 0x34C8; ?SubstituteOtlGlyphs@@YAHPEBUotlRunProp@@PEAVotlList@@PEBUotlFeatureSet@@111@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_SubstituteOtlGlyphs(const void* p0, void* p1, const void* p2, void* p3, void* p4, void* p5) {
    using Fn = std::int32_t (*)(const void*, void*, const void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x34C8U)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0x38F8; ?AddDataToDynamicStore@@YAJPEAU_UNISTOR_CLIENT@@PEAXKKEHPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_AddDataToDynamicStore(void* p0, void* p1, std::uint32_t p2, std::uint32_t p3, std::uint8_t p4, std::int32_t p5, void* p6) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, std::uint32_t, std::uint8_t, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x38F8U)));
    return target(p0, p1, p2, p3, p4, p5, p6);
}

// RVA 0x3C30; ?ShlPlace@@YAJPEAUHDC__@@PEAPEAXPEBGHPEBUtag_SCRIPT_VISATTR@@PEAUtag_SCRIPT_ANALYSIS@@KKPEAHPEAUtagGOFFSET@@PEAU_ABC@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ShlPlace(void* p0, void* p1, const void* p2, std::int32_t p3, const void* p4, void* p5, std::uint32_t p6, std::uint32_t p7, void* p8, void* p9, void* p10) {
    using Fn = std::int32_t (*)(void*, void*, const void*, std::int32_t, const void*, void*, std::uint32_t, std::uint32_t, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3C30U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10);
}

// RVA 0x3CC0; ?ShlShape@@YAJPEAUHDC__@@PEAPEAXPEB_WHHPEAUtag_SCRIPT_ANALYSIS@@KKPEAG4PEAUtag_SCRIPT_VISATTR@@PEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ShlShape(void* p0, void* p1, const void* p2, std::int32_t p3, std::int32_t p4, void* p5, std::uint32_t p6, std::uint32_t p7, void* p8, void* p9, void* p10, void* p11) {
    using Fn = std::int32_t (*)(void*, void*, const void*, std::int32_t, std::int32_t, void*, std::uint32_t, std::uint32_t, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3CC0U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11);
}

// RVA 0x3D44; ?Resize@?$MemoryBuffer@UotlFeatureDesc@@@@QEAAHJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t MemoryBuffer_struct_otlFeatureDesc__Resize(void* self, std::int32_t p0) {
    using Fn = std::int32_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3D44U)));
    return target(self, p0);
}

// RVA 0x3F44; ?ResolveFallbackFont@@YAXPEAUtag_STRING_ANALYSIS@@H@Z; PDB internal.
inline void global_ResolveFallbackFont(void* p0, std::int32_t p1) {
    using Fn = void (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3F44U)));
    target(p0, p1);
}

// RVA 0x3FE0; ?IsNextStrongLTR@@YAHHHPEAUTOKEN@@0PEBUtag_SCRIPT_CONTROL@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_IsNextStrongLTR(std::int32_t p0, std::int32_t p1, void* p2, void* p3, const void* p4) {
    using Fn = std::int32_t (*)(std::int32_t, std::int32_t, void*, void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3FE0U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x40A0; ?CanMerge@@YA_NPEAUtag_SCRIPT_ITEM@@0@Z; PDB internal.
[[nodiscard]] inline bool global_CanMerge(void* p0, void* p1) {
    using Fn = bool (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x40A0U)));
    return target(p0, p1);
}

// RVA 0x4468; ?BuildOtlCache@@YAHPEBUotlRunProp@@JPEAVotlList@@PEAXPEAJPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_BuildOtlCache(const void* p0, std::int32_t p1, void* p2, void* p3, void* p4, void* p5) {
    using Fn = std::int32_t (*)(const void*, std::int32_t, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4468U)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0x4528; ?insertAt@otlList@@QEAAXGG@Z; PDB internal.
inline void otlList_insertAt(void* self, std::uint16_t p0, std::uint16_t p1) {
    using Fn = void (*)(void*, std::uint16_t, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4528U)));
    target(self, p0, p1);
}

// RVA 0x4580; ?SortEntries@@YAXPEAUCacheEntry@@G@Z; PDB internal.
inline void global_SortEntries(void* p0, std::uint16_t p1) {
    using Fn = void (*)(void*, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4580U)));
    target(p0, p1);
}

// RVA 0x4640; ?CalculateCacheSize@@YAXPEAUCacheEntry@@GPEAG1@Z; PDB internal.
inline void global_CalculateCacheSize(void* p0, std::uint16_t p1, void* p2, void* p3) {
    using Fn = void (*)(void*, std::uint16_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4640U)));
    target(p0, p1, p2, p3);
}

// RVA 0x47A0; ?WriteCache@@YA_NPEAUCacheEntry@@GPEAGGGGG@Z; PDB internal.
[[nodiscard]] inline bool global_WriteCache(void* p0, std::uint16_t p1, void* p2, std::uint16_t p3, std::uint16_t p4, std::uint16_t p5, std::uint16_t p6) {
    using Fn = bool (*)(void*, std::uint16_t, void*, std::uint16_t, std::uint16_t, std::uint16_t, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x47A0U)));
    return target(p0, p1, p2, p3, p4, p5, p6);
}

// RVA 0x4A20; ?BuildCache@@YAHAEAVotlResourceMgr@@JPEAXPEAJPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_BuildCache(void* p0, std::int32_t p1, void* p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, std::int32_t, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4A20U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x4B54; ?GetScriptFeatureLookupLists@@YAHHAEAVotlResourceMgr@@PEAVotlScriptListTable@@PEAVotlFeatureListTable@@PEAVotlLookupListTable@@PEAPEBE_N@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetScriptFeatureLookupLists(std::int32_t p0, void* p1, void* p2, void* p3, void* p4, const void* p5, bool p6) {
    using Fn = std::int32_t (*)(std::int32_t, void*, void*, void*, void*, const void*, bool);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4B54U)));
    return target(p0, p1, p2, p3, p4, p5, p6);
}

// RVA 0x4D98; ?Clear@otlRealizedFeatureVariation@@QEAAXAEAVotlResourceMgr@@@Z; PDB internal.
inline void otlRealizedFeatureVariation_Clear(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4D98U)));
    target(self, p0);
}

// RVA 0x4E3C; ?lookupCount@otlLookupListTable@@QEBAGXZ; PDB internal.
[[nodiscard]] inline std::uint16_t otlLookupListTable_lookupCount(const void* self) {
    using Fn = std::uint16_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4E3CU)));
    return target(self);
}

// RVA 0x4E3C; ?markClass@otlMarkRecord@@QEBAGXZ; PDB internal.
[[nodiscard]] inline std::uint16_t otlMarkRecord_markClass(const void* self) {
    using Fn = std::uint16_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4E3CU)));
    return target(self);
}

// RVA 0x4F80; ?ShlTextOut@@YAJPEAUHDC__@@PEAPEAXHHIPEBUtagRECT@@PEBUtag_SCRIPT_ANALYSIS@@PEBGHPEBH5PEBUtagGOFFSET@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ShlTextOut(void* p0, void* p1, std::int32_t p2, std::int32_t p3, std::uint32_t p4, const void* p5, const void* p6, const void* p7, std::int32_t p8, const void* p9, const void* p10, const void* p11) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t, std::int32_t, std::uint32_t, const void*, const void*, const void*, std::int32_t, const void*, const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4F80U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11);
}

// RVA 0x51A4; ?ShapingDrawGlyphs@@YAJPEAVIShapingClient@@PEAVIShapingFont@@PEBUSHAPING_PROPERTIES@@PEB_WPEBGPEBUSHAPING_CHARPROP@@J4PEBUSHAPING_GLYPHPROP@@JPEBJ7PEBUSHAPING_GLYPHOFFSET@@PEAVIShapingDrawingSurface@@PEAXJJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ShapingDrawGlyphs(void* p0, void* p1, const void* p2, const void* p3, const void* p4, const void* p5, std::int32_t p6, const void* p7, const void* p8, std::int32_t p9, const void* p10, const void* p11, const void* p12, void* p13, void* p14, std::int32_t p15, std::int32_t p16) {
    using Fn = std::int32_t (*)(void*, void*, const void*, const void*, const void*, const void*, std::int32_t, const void*, const void*, std::int32_t, const void*, const void*, const void*, void*, void*, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x51A4U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11, p12, p13, p14, p15, p16);
}

// RVA 0x534C; ?AllocMem@otlResourceMgr@@QEAAPEAXH@Z; PDB internal.
[[nodiscard]] inline void* otlResourceMgr_AllocMem(void* self, std::int32_t p0) {
    using Fn = void* (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x534CU)));
    return target(self, p0);
}

// RVA 0x5428; ?init@otlResourceMgr@@QEAAHPEBUotlRunProp@@PEAVotlList@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t otlResourceMgr_init(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5428U)));
    return target(self, p0, p1);
}

// RVA 0x554C; ?getOtlTable@otlResourceMgr@@QEAAHHPEAPEBE0@Z; PDB internal.
[[nodiscard]] inline std::int32_t otlResourceMgr_getOtlTable(void* self, std::int32_t p0, const void* p1, const void* p2) {
    using Fn = std::int32_t (*)(void*, std::int32_t, const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x554CU)));
    return target(self, p0, p1, p2);
}

// RVA 0x563C; ?detach@otlResourceMgr@@QEAAXXZ; PDB internal.
inline void otlResourceMgr_detach(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x563CU)));
    target(self);
}

// RVA 0x58C4; ?format@otlLookupFormat@@QEBAGXZ; PDB internal.
[[nodiscard]] inline std::uint16_t otlLookupFormat_format(const void* self) {
    using Fn = std::uint16_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x58C4U)));
    return target(self);
}

// RVA 0x58C4; ?lookupType@otlLookupTable@@QEBAGXZ; PDB internal.
[[nodiscard]] inline std::uint16_t otlLookupTable_lookupType(const void* self) {
    using Fn = std::uint16_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x58C4U)));
    return target(self);
}

// RVA 0x58E0; ?markFilteringSet@otlLookupTable@@QEBAGPEBE@Z; PDB internal.
[[nodiscard]] inline std::uint16_t otlLookupTable_markFilteringSet(const void* self, const void* p0) {
    using Fn = std::uint16_t (*)(const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x58E0U)));
    return target(self, p0);
}

// RVA 0x5A14; ?coverageCount@otlGlyphSetTable@@QEBAGXZ; PDB internal.
[[nodiscard]] inline std::uint16_t otlGlyphSetTable_coverageCount(const void* self) {
    using Fn = std::uint16_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5A14U)));
    return target(self);
}

// RVA 0x5A14; ?lookupCount@otlFeatureTable@@QEBAGXZ; PDB internal.
[[nodiscard]] inline std::uint16_t otlFeatureTable_lookupCount(const void* self) {
    using Fn = std::uint16_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5A14U)));
    return target(self);
}

// RVA 0x5A2C; ?UpdateGlyphFlags@@YAXHPEAVotlList@@GG@Z; PDB internal.
inline void global_UpdateGlyphFlags(std::int32_t p0, void* p1, std::uint16_t p2, std::uint16_t p3) {
    using Fn = void (*)(std::int32_t, void*, std::uint16_t, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5A2CU)));
    target(p0, p1, p2, p3);
}

// RVA 0x5BC0; ?BuildTableCache@@YA_NHPEAXJAEAVotlResourceMgr@@PEAG@Z; PDB internal.
[[nodiscard]] inline bool global_BuildTableCache(std::int32_t p0, void* p1, std::int32_t p2, void* p3, void* p4) {
    using Fn = bool (*)(std::int32_t, void*, std::int32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5BC0U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x6970; ?getClass@otlClassDef@@QEBAGG@Z; PDB internal.
[[nodiscard]] inline std::uint16_t otlClassDef_getClass(const void* self, std::uint16_t p0) {
    using Fn = std::uint16_t (*)(const void*, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6970U)));
    return target(self, p0);
}

// RVA 0x6D10; ?apply@otlChainingLookup@@QEAAHHPEAVotlList@@0AEAVotlResourceMgr@@GGHGAEBUotlMetrics@@00GGPEAGPEBE@Z; PDB internal.
[[nodiscard]] inline std::int32_t otlChainingLookup_apply(void* self, std::int32_t p0, void* p1, void* p2, void* p3, std::uint16_t p4, std::uint16_t p5, std::int32_t p6, std::uint16_t p7, const void* p8, void* p9, void* p10, std::uint16_t p11, std::uint16_t p12, void* p13, const void* p14) {
    using Fn = std::int32_t (*)(void*, std::int32_t, void*, void*, void*, std::uint16_t, std::uint16_t, std::int32_t, std::uint16_t, const void*, void*, void*, std::uint16_t, std::uint16_t, void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6D10U)));
    return target(self, p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11, p12, p13, p14);
}

// RVA 0x7EE0; ?getIndex@otlCoverage@@QEBAFGPEBE@Z; PDB internal.
[[nodiscard]] inline std::int16_t otlCoverage_getIndex(const void* self, std::uint16_t p0, const void* p1) {
    using Fn = std::int16_t (*)(const void*, std::uint16_t, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7EE0U)));
    return target(self, p0, p1);
}

// RVA 0x8070; ?adjustPos@otlValueRecord@@QEBAXAEBUotlMetrics@@PEAUotlPlacement@@PEAHAEAVotlResourceMgr@@PEBE@Z; PDB internal.
inline void otlValueRecord_adjustPos(const void* self, const void* p0, void* p1, void* p2, void* p3, const void* p4) {
    using Fn = void (*)(const void*, const void*, void*, void*, void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8070U)));
    target(self, p0, p1, p2, p3, p4);
}

// RVA 0x81D0; ?apply@otlPairPosLookup@@QEAAHPEAVotlList@@0AEAVotlResourceMgr@@GGAEBUotlMetrics@@00GGPEAGPEBE@Z; PDB internal.
[[nodiscard]] inline std::int32_t otlPairPosLookup_apply(void* self, void* p0, void* p1, void* p2, std::uint16_t p3, std::uint16_t p4, const void* p5, void* p6, void* p7, std::uint16_t p8, std::uint16_t p9, void* p10, const void* p11) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, std::uint16_t, std::uint16_t, const void*, void*, void*, std::uint16_t, std::uint16_t, void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x81D0U)));
    return target(self, p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11);
}

// RVA 0x87D0; ?Init@CShapingString@@QEAAJPEAVIShapingClient@@PEB_WJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t CShapingString_Init(void* self, void* p0, const void* p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x87D0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x8934; ?Cleanup@CShapingString@@AEAAXXZ; PDB internal.
inline void CShapingString_Cleanup(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8934U)));
    target(self);
}

// RVA 0x8960; ?ApplyLookup@@YAHHPEAVotlList@@0AEAVotlResourceMgr@@AEBVotlLookupTable@@HGAEBUotlMetrics@@00GGPEAGPEBE@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ApplyLookup(std::int32_t p0, void* p1, void* p2, void* p3, const void* p4, std::int32_t p5, std::uint16_t p6, const void* p7, void* p8, void* p9, std::uint16_t p10, std::uint16_t p11, void* p12, const void* p13) {
    using Fn = std::int32_t (*)(std::int32_t, void*, void*, void*, const void*, std::int32_t, std::uint16_t, const void*, void*, void*, std::uint16_t, std::uint16_t, void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8960U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11, p12, p13);
}

// RVA 0x9310; ?GetDefaultGlyphs@CUspShapingFont@@UEAAJPEAVIShapingClient@@HHPEBK1JPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t CUspShapingFont_GetDefaultGlyphs(void* self, void* p0, std::int32_t p1, std::int32_t p2, const void* p3, const void* p4, std::int32_t p5, void* p6) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t, std::int32_t, const void*, const void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9310U)));
    return target(self, p0, p1, p2, p3, p4, p5, p6);
}

// RVA 0x9450; ?GetTextMetricsW@CUspShapingFont@@UEAAJPEAVIShapingClient@@PEAUSHAPING_TEXTMETRICS@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CUspShapingFont_GetTextMetricsW(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9450U)));
    return target(self, p0, p1);
}

// RVA 0x9490; ?GetDefaultGlyphs@CUspShapingFont@@UEAAJPEAVIShapingClient@@HHPEB_WPEBKJPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t CUspShapingFont_GetDefaultGlyphs_2(void* self, void* p0, std::int32_t p1, std::int32_t p2, const void* p3, const void* p4, std::int32_t p5, void* p6) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t, std::int32_t, const void*, const void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9490U)));
    return target(self, p0, p1, p2, p3, p4, p5, p6);
}

// RVA 0x9590; ?GetGlyphDefaultAdvanceWidths@CUspShapingFont@@UEAAJPEAVIShapingClient@@PEBGJPEAJ22@Z; PDB internal.
[[nodiscard]] inline std::int32_t CUspShapingFont_GetGlyphDefaultAdvanceWidths(void* self, void* p0, const void* p1, std::int32_t p2, void* p3, void* p4, void* p5) {
    using Fn = std::int32_t (*)(void*, void*, const void*, std::int32_t, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9590U)));
    return target(self, p0, p1, p2, p3, p4, p5);
}

// RVA 0x9730; ?GetDefaultGlyphId@CUspShapingFont@@UEAAJPEAVIShapingClient@@PEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t CUspShapingFont_GetDefaultGlyphId(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9730U)));
    return target(self, p0, p1);
}

// RVA 0x9750; ?GetVariationAxisValues@CUspShapingFont@@UEAAJPEAPEBFAEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t CUspShapingFont_GetVariationAxisValues(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9750U)));
    return target(self, p0, p1);
}

// RVA 0x9780; ?ReleaseFontTable@CUspShapingFont@@UEAAJPEAVIShapingClient@@KPEBXJPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CUspShapingFont_ReleaseFontTable(void* self, void* p0, std::uint32_t p1, const void* p2, std::int32_t p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, const void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9780U)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0x97A0; ?GetFontTable@CUspShapingFont@@UEAAJPEAVIShapingClient@@KPEAPEBXPEAJPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CUspShapingFont_GetFontTable(void* self, void* p0, std::uint32_t p1, const void* p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x97A0U)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0x9870; ?GetCacheSlot@CUspShapingFont@@UEAAJPEAVIShapingClient@@KKPEAPEBXPEAJPEAKPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CUspShapingFont_GetCacheSlot(void* self, void* p0, std::uint32_t p1, std::uint32_t p2, const void* p3, void* p4, void* p5, void* p6) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, std::uint32_t, const void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9870U)));
    return target(self, p0, p1, p2, p3, p4, p5, p6);
}

// RVA 0x9900; ?ApplyFeatures@@YAHHPEBUotlFeatureSet@@PEAVotlList@@1AEAVotlResourceMgr@@HHAEBUotlMetrics@@111@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ApplyFeatures(std::int32_t p0, const void* p1, void* p2, void* p3, void* p4, std::int32_t p5, std::int32_t p6, const void* p7, void* p8, void* p9, void* p10) {
    using Fn = std::int32_t (*)(std::int32_t, const void*, void*, void*, void*, std::int32_t, std::int32_t, const void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9900U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10);
}

// RVA 0xBB20; ?LookupsInCache@otlCacheManager@@QEAAGXZ; PDB internal.
[[nodiscard]] inline std::uint16_t otlCacheManager_LookupsInCache(void* self) {
    using Fn = std::uint16_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBB20U)));
    return target(self);
}

// RVA 0xBB40; ?FreeMem@COtlsClient@@UEAAHPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t COtlsClient_FreeMem(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBB40U)));
    return target(self, p0);
}

// RVA 0xBC10; ?Release@COtlsClient@@QEAAXXZ; PDB internal.
inline void COtlsClient_Release(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBC10U)));
    target(self);
}

// RVA 0xBD00; ?GetVariationAxisValues@COtlsClient@@UEAAHPEAPEBFAEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t COtlsClient_GetVariationAxisValues(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBD00U)));
    return target(self, p0, p1);
}

// RVA 0xBD50; ?GetCache@COtlsClient@@UEAAHKPEAPEBXPEAJPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t COtlsClient_GetCache(void* self, std::uint32_t p0, const void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBD50U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0xBE30; ?AllocMem@COtlsClient@@UEAAHHPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t COtlsClient_AllocMem(void* self, std::int32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBE30U)));
    return target(self, p0, p1);
}

// RVA 0xBF30; ?ReleaseOtlTable@COtlsClient@@UEAAXHPEBXJ@Z; PDB internal.
inline void COtlsClient_ReleaseOtlTable(void* self, std::int32_t p0, const void* p1, std::int32_t p2) {
    using Fn = void (*)(void*, std::int32_t, const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBF30U)));
    target(self, p0, p1, p2);
}

// RVA 0xC000; ?GetOtlTable@COtlsClient@@UEAAHHPEAPEBXPEAJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t COtlsClient_GetOtlTable(void* self, std::int32_t p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::int32_t, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC000U)));
    return target(self, p0, p1, p2);
}

// RVA 0xC270; ?ShapingGetGlyphPositions@@YAJPEAVIShapingClient@@PEAVIShapingFont@@PEBUSHAPING_PROPERTIES@@PEBJPEAPEBUSHAPING_TEXTRANGE_PROPERTIES@@JPEB_WPEBGPEBUSHAPING_CHARPROP@@J6PEBUSHAPING_GLYPHPROP@@JPEAJPEAUSHAPING_GLYPHOFFSET@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ShapingGetGlyphPositions(void* p0, void* p1, const void* p2, const void* p3, const void* p4, std::int32_t p5, const void* p6, const void* p7, const void* p8, std::int32_t p9, const void* p10, const void* p11, std::int32_t p12, void* p13, void* p14) {
    using Fn = std::int32_t (*)(void*, void*, const void*, const void*, const void*, std::int32_t, const void*, const void*, const void*, std::int32_t, const void*, const void*, std::int32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC270U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11, p12, p13, p14);
}

// RVA 0xC680; ?FreeMem@CUspShapingClient@@UEAAXPEAX@Z; PDB internal.
inline void CUspShapingClient_FreeMem(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC680U)));
    target(self, p0);
}

// RVA 0xC730; ?GetCharClassification@CUspShapingClient@@UEAAJPEB_WJPEAUSHAPING_CHAR_FLAGS@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CUspShapingClient_GetCharClassification(void* self, const void* p0, std::int32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC730U)));
    return target(self, p0, p1, p2);
}

// RVA 0xC8D0; ?AllocMem@CUspShapingClient@@UEAAPEAXJ@Z; PDB internal.
[[nodiscard]] inline void* CUspShapingClient_AllocMem(void* self, std::int32_t p0) {
    using Fn = void* (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC8D0U)));
    return target(self, p0);
}

// RVA 0xC994; ?Alloc@CStackAllocator@@QEAAPEAXK@Z; PDB internal.
[[nodiscard]] inline void* CStackAllocator_Alloc(void* self, std::uint32_t p0) {
    using Fn = void* (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC994U)));
    return target(self, p0);
}

// RVA 0xCA00; ?Free@CStackAllocator@@QEAAHPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CStackAllocator_Free(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xCA00U)));
    return target(self, p0);
}

// RVA 0xCA70; ?ShapingGetGlyphs@@YAJPEAVIShapingClient@@PEAVIShapingFont@@PEBUSHAPING_PROPERTIES@@PEBJPEAPEBUSHAPING_TEXTRANGE_PROPERTIES@@JPEB_WJPEAGPEAUSHAPING_CHARPROP@@J6PEAUSHAPING_GLYPHPROP@@PEAJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ShapingGetGlyphs(void* p0, void* p1, const void* p2, const void* p3, const void* p4, std::int32_t p5, const void* p6, std::int32_t p7, void* p8, void* p9, std::int32_t p10, void* p11, void* p12, void* p13) {
    using Fn = std::int32_t (*)(void*, void*, const void*, const void*, const void*, std::int32_t, const void*, std::int32_t, void*, void*, std::int32_t, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xCA70U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11, p12, p13);
}

// RVA 0xCD30; ?GenericEngineGetGlyphPositions@@YAJPEAVIShapingClient@@PEAVIShapingFont@@PEBUSHAPING_PROPERTIES@@PEBJPEAPEBUSHAPING_TEXTRANGE_PROPERTIES@@JAEAVCShapingString@@AEAV?$CReadonlyShapingVector@G@@AEAV?$CReadonlyShapingVector@USHAPING_CHARPROP@@@@PEBGPEBUSHAPING_GLYPHPROP@@JPEAJPEAUSHAPING_GLYPHOFFSET@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GenericEngineGetGlyphPositions(void* p0, void* p1, const void* p2, const void* p3, const void* p4, std::int32_t p5, void* p6, void* p7, void* p8, const void* p9, const void* p10, std::int32_t p11, void* p12, void* p13) {
    using Fn = std::int32_t (*)(void*, void*, const void*, const void*, const void*, std::int32_t, void*, void*, void*, const void*, const void*, std::int32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xCD30U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11, p12, p13);
}

// RVA 0xDDC0; ?GenericEngineGetGlyphs@@YAJPEAVIShapingClient@@PEAVIShapingFont@@PEBUSHAPING_PROPERTIES@@PEBJPEAPEBUSHAPING_TEXTRANGE_PROPERTIES@@JAEAVCShapingString@@AEAV?$CShapingVector@G@@AEAV?$CShapingVector@USHAPING_CHARPROP@@@@JPEAGPEAUSHAPING_GLYPHPROP@@PEAJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GenericEngineGetGlyphs(void* p0, void* p1, const void* p2, const void* p3, const void* p4, std::int32_t p5, void* p6, void* p7, void* p8, std::int32_t p9, void* p10, void* p11, void* p12) {
    using Fn = std::int32_t (*)(void*, void*, const void*, const void*, const void*, std::int32_t, void*, void*, void*, std::int32_t, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xDDC0U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11, p12);
}

// RVA 0xF330; ?ShapingGetBreakingProperties@@YAJPEAVIShapingClient@@PEBUSHAPING_PROPERTIES@@PEB_WJPEAUSHAPING_BREAKINGPROP@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ShapingGetBreakingProperties(void* p0, const void* p1, const void* p2, std::int32_t p3, void* p4) {
    using Fn = std::int32_t (*)(void*, const void*, const void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xF330U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0xF4F0; ?GenericEngineGetBreakingProperties@@YAJPEAVIShapingClient@@PEBUSHAPING_PROPERTIES@@AEAVCShapingString@@AEAV?$CShapingVector@USHAPING_BREAKINGPROP@@@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GenericEngineGetBreakingProperties(void* p0, const void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xF4F0U)));
    return target(p0, p1, p2, p3);
}

// RVA 0xF69C; ?GetCharClassification@@YAJPEAVIShapingClient@@AEAVCShapingString@@PEAUSHAPING_CHAR_FLAGS@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetCharClassification(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xF69CU)));
    return target(p0, p1, p2);
}

// RVA 0xF6DC; ?EncodeBreakingProperties@@YAJAEAV?$CShapingVector@USHAPING_BREAKINGPROP@@@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_EncodeBreakingProperties(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xF6DCU)));
    return target(p0);
}

// RVA 0xF730; ?ShlBreak@@YAJPEB_WHPEBUtag_SCRIPT_ANALYSIS@@PEAUtag_SCRIPT_LOGATTR@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ShlBreak(const void* p0, std::int32_t p1, const void* p2, void* p3) {
    using Fn = std::int32_t (*)(const void*, std::int32_t, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xF730U)));
    return target(p0, p1, p2, p3);
}

// RVA 0xF8C8; ?UspFreeAnalysisMem@@YAJPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_UspFreeAnalysisMem(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xF8C8U)));
    return target(p0);
}

// RVA 0xF930; ?UspAcquireTempAlloc@@YAHK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_UspAcquireTempAlloc(std::uint32_t p0) {
    using Fn = std::int32_t (*)(std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xF930U)));
    return target(p0);
}

// RVA 0xF9C4; ?UspAllocStatic@@YAJHPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_UspAllocStatic(std::int32_t p0, void* p1) {
    using Fn = std::int32_t (*)(std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xF9C4U)));
    return target(p0, p1);
}

// RVA 0xFAB0; ?ShlPlaceOT@@YAJPEAUHDC__@@PEAPEAXPEBGHPEBUtag_SCRIPT_VISATTR@@PEAUtag_SCRIPT_ANALYSIS@@PEB_WHPEAGPEBUscript_charprop@@KKPEAHPEAPEAUtextrange_properties@@H8PEAUtagGOFFSET@@PEAU_ABC@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ShlPlaceOT(void* p0, void* p1, const void* p2, std::int32_t p3, const void* p4, void* p5, const void* p6, std::int32_t p7, void* p8, const void* p9, std::uint32_t p10, std::uint32_t p11, void* p12, void* p13, std::int32_t p14, void* p15, void* p16, void* p17) {
    using Fn = std::int32_t (*)(void*, void*, const void*, std::int32_t, const void*, void*, const void*, std::int32_t, void*, const void*, std::uint32_t, std::uint32_t, void*, void*, std::int32_t, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xFAB0U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11, p12, p13, p14, p15, p16, p17);
}

// RVA 0xFFF0; ?ShlShapeOT@@YAJPEAUHDC__@@PEAPEAXPEB_WHHPEAUtag_SCRIPT_ANALYSIS@@KKPEAHPEAPEAUtextrange_properties@@HPEAG6PEAUtag_SCRIPT_VISATTR@@4@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ShlShapeOT(void* p0, void* p1, const void* p2, std::int32_t p3, std::int32_t p4, void* p5, std::uint32_t p6, std::uint32_t p7, void* p8, void* p9, std::int32_t p10, void* p11, void* p12, void* p13, void* p14) {
    using Fn = std::int32_t (*)(void*, void*, const void*, std::int32_t, std::int32_t, void*, std::uint32_t, std::uint32_t, void*, void*, std::int32_t, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xFFF0U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11, p12, p13, p14);
}

// RVA 0x103A0; ?ScaleAndReorderOtlPlaceGlyphs@@YAXGPEAHPEAUtagGOFFSET@@HPEAUSIZE_CACHE@@PEAUtag_SCRIPT_ANALYSIS@@PEAUtag_SCRIPT_VISATTR@@@Z; PDB internal.
inline void global_ScaleAndReorderOtlPlaceGlyphs(std::uint16_t p0, void* p1, void* p2, std::int32_t p3, void* p4, void* p5, void* p6) {
    using Fn = void (*)(std::uint16_t, void*, void*, std::int32_t, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x103A0U)));
    target(p0, p1, p2, p3, p4, p5, p6);
}

// RVA 0x10478; ?CheckInitUspMemory@@YAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_CheckInitUspMemory() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x10478U)));
    return target();
}

// RVA 0x104B0; ?MultiPartStringOut@@YAJPEAUtag_STRING_ANALYSIS@@HHIPEBUtagRECT@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_MultiPartStringOut(void* p0, std::int32_t p1, std::int32_t p2, std::uint32_t p3, const void* p4) {
    using Fn = std::int32_t (*)(void*, std::int32_t, std::int32_t, std::uint32_t, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x104B0U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x11830; ?CalcBaselineDelta@@YAHPEAUSIZE_CACHE@@0@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CalcBaselineDelta(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11830U)));
    return target(p0, p1);
}

// RVA 0x1185C; ?DisplayItem@@YAJPEAUtag_STRING_ANALYSIS@@HH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_DisplayItem(void* p0, std::int32_t p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1185CU)));
    return target(p0, p1, p2);
}

// RVA 0x12B00; ?GenericEngineDrawGlyphs@@YAJPEAVIShapingClient@@PEAVIShapingFont@@PEBUSHAPING_PROPERTIES@@AEAVCShapingString@@AEAV?$CReadonlyShapingVector@G@@AEAV?$CReadonlyShapingVector@USHAPING_CHARPROP@@@@PEBGPEBUSHAPING_GLYPHPROP@@JPEBJ8PEBUSHAPING_GLYPHOFFSET@@PEAVIShapingDrawingSurface@@PEAXJJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GenericEngineDrawGlyphs(void* p0, void* p1, const void* p2, void* p3, void* p4, void* p5, const void* p6, const void* p7, std::int32_t p8, const void* p9, const void* p10, const void* p11, void* p12, void* p13, std::int32_t p14, std::int32_t p15) {
    using Fn = std::int32_t (*)(void*, void*, const void*, void*, void*, void*, const void*, const void*, std::int32_t, const void*, const void*, const void*, void*, void*, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x12B00U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11, p12, p13, p14, p15);
}

// RVA 0x12BE0; ?DrawGlyphs@CUspShapingDrawingSurface@@UEAAJPEAVIShapingClient@@PEAVIShapingFont@@HHPEBGPEBJ3PEBUSHAPING_GLYPHOFFSET@@PEBHJPEAXJJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t CUspShapingDrawingSurface_DrawGlyphs(void* self, void* p0, void* p1, std::int32_t p2, std::int32_t p3, const void* p4, const void* p5, const void* p6, const void* p7, const void* p8, std::int32_t p9, void* p10, std::int32_t p11, std::int32_t p12) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::int32_t, std::int32_t, const void*, const void*, const void*, const void*, const void*, std::int32_t, void*, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x12BE0U)));
    return target(self, p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11, p12);
}

// RVA 0x12D10; ?GenericGlyphOut@CUspShapingDrawingSurface@@CAJPEAUHDC__@@PEAPEAXJJIPEBUtagRECT@@HPEBGJPEBJ4PEBUtagGOFFSET@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CUspShapingDrawingSurface_GenericGlyphOut(void* p0, void* p1, std::int32_t p2, std::int32_t p3, std::uint32_t p4, const void* p5, std::int32_t p6, const void* p7, std::int32_t p8, const void* p9, const void* p10, const void* p11) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t, std::int32_t, std::uint32_t, const void*, std::int32_t, const void*, std::int32_t, const void*, const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x12D10U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11);
}

// RVA 0x134CC; ?InternalStringOut@@YAJPEAUtag_STRING_ANALYSIS@@HHIPEBUtagRECT@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_InternalStringOut(void* p0, std::int32_t p1, std::int32_t p2, std::uint32_t p3, const void* p4) {
    using Fn = std::int32_t (*)(void*, std::int32_t, std::int32_t, std::uint32_t, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x134CCU)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x14234; ?ScriptStringBreakoutMissingGlyphs@@YAJPEAUtag_STRING_ANALYSIS@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ScriptStringBreakoutMissingGlyphs(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x14234U)));
    return target(p0);
}

// RVA 0x146E0; ?ScriptGetCMapWithSurrogate@@YAJPEAUHDC__@@PEAPEAXPEB_WHKPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ScriptGetCMapWithSurrogate(void* p0, void* p1, const void* p2, std::int32_t p3, std::uint32_t p4, void* p5) {
    using Fn = std::int32_t (*)(void*, void*, const void*, std::int32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x146E0U)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0x14860; ?ScriptStringAnalyzeGlyphs@@YAJPEAUtag_STRING_ANALYSIS@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ScriptStringAnalyzeGlyphs(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x14860U)));
    return target(p0);
}

// RVA 0x14C20; ?RenderItem@@YAJPEAUtag_STRING_ANALYSIS@@HHPEAU_ABC@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_RenderItem(void* p0, std::int32_t p1, std::int32_t p2, void* p3) {
    using Fn = std::int32_t (*)(void*, std::int32_t, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x14C20U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x14CA0; ?RenderItemWithFallback@@YAJPEAUtag_STRING_ANALYSIS@@HHPEAU_ABC@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_RenderItemWithFallback(void* p0, std::int32_t p1, std::int32_t p2, void* p3) {
    using Fn = std::int32_t (*)(void*, std::int32_t, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x14CA0U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x150A0; ?RenderItemNoFallback@@YAJPEAUtag_STRING_ANALYSIS@@HHPEAU_ABC@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_RenderItemNoFallback(void* p0, std::int32_t p1, std::int32_t p2, void* p3) {
    using Fn = std::int32_t (*)(void*, std::int32_t, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x150A0U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x15C40; ?FindOrCreateSizeCacheUsingRealizationID@@YAJPEAUHDC__@@PEAPEAUSIZE_CACHE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_FindOrCreateSizeCacheUsingRealizationID(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x15C40U)));
    return target(p0, p1);
}

// RVA 0x16CD0; ?SetInputBuffers@@YAJPEAUtag_STRING_ANALYSIS@@KPEBXHH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_SetInputBuffers(void* p0, std::uint32_t p1, const void* p2, std::int32_t p3, std::int32_t p4) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, const void*, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x16CD0U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x16E20; ?AllocateAnalysis@@YAJKHHHPEAPEAUtag_STRING_ANALYSIS@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_AllocateAnalysis(std::uint32_t p0, std::int32_t p1, std::int32_t p2, std::int32_t p3, void* p4) {
    using Fn = std::int32_t (*)(std::uint32_t, std::int32_t, std::int32_t, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x16E20U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x170D0; ?ScriptTokenize@@YAJPEB_WHHHPEAUTOKEN@@PEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ScriptTokenize(const void* p0, std::int32_t p1, std::int32_t p2, std::int32_t p3, void* p4, void* p5) {
    using Fn = std::int32_t (*)(const void*, std::int32_t, std::int32_t, std::int32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x170D0U)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0x17AF0; ?ScriptItemizeCommon@@YAJPEB_WHHPEBUtag_SCRIPT_CONTROL@@PEBUtag_SCRIPT_STATE@@HPEAUtag_SCRIPT_ITEM@@PEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ScriptItemizeCommon(const void* p0, std::int32_t p1, std::int32_t p2, const void* p3, const void* p4, std::int32_t p5, void* p6, void* p7) {
    using Fn = std::int32_t (*)(const void*, std::int32_t, std::int32_t, const void*, const void*, std::int32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x17AF0U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7);
}

// RVA 0x18114; ?FindSplitPoint@@YAHPEB_WHPEAUtag_SCRIPT_ITEM@@1@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_FindSplitPoint(const void* p0, std::int32_t p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(const void*, std::int32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x18114U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x18184; ?CharClassFromCh@@YAFH@Z; PDB internal.
[[nodiscard]] inline std::int16_t global_CharClassFromCh(std::int32_t p0) {
    using Fn = std::int16_t (*)(std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x18184U)));
    return target(p0);
}

// RVA 0x18D6C; ?GetEscapementVector@@YAJPEAUHDC__@@HAEAUtagPOINT@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetEscapementVector(void* p0, std::int32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x18D6CU)));
    return target(p0, p1, p2);
}

// RVA 0x18F9C; ?GDIShape@@YAJPEAUHDC__@@PEAPEAXPEB_WHHPEAUtag_SCRIPT_ANALYSIS@@KKPEAG4PEAUtag_SCRIPT_VISATTR@@PEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GDIShape(void* p0, void* p1, const void* p2, std::int32_t p3, std::int32_t p4, void* p5, std::uint32_t p6, std::uint32_t p7, void* p8, void* p9, void* p10, void* p11) {
    using Fn = std::int32_t (*)(void*, void*, const void*, std::int32_t, std::int32_t, void*, std::uint32_t, std::uint32_t, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x18F9CU)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11);
}

// RVA 0x1A884; ?FontHasWesternScript@@YAHPEAUHDC__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_FontHasWesternScript(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1A884U)));
    return target(p0);
}

// RVA 0x1B63C; ?ValidateLogClust@@YAXHHHKPEAG@Z; PDB internal.
inline void global_ValidateLogClust(std::int32_t p0, std::int32_t p1, std::int32_t p2, std::uint32_t p3, void* p4) {
    using Fn = void (*)(std::int32_t, std::int32_t, std::int32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1B63CU)));
    target(p0, p1, p2, p3, p4);
}

// RVA 0x1CFD8; ?GetFaceAndSizeMetrics@@YAJPEAUHDC__@@PEAUFACEMETRICS@@PEAUSIZEMETRICS@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetFaceAndSizeMetrics(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1CFD8U)));
    return target(p0, p1, p2);
}

// RVA 0x1D46C; ?IsFontCffOrMM@@YAEPEAUHDC__@@@Z; PDB internal.
[[nodiscard]] inline std::uint8_t global_IsFontCffOrMM(void* p0) {
    using Fn = std::uint8_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1D46CU)));
    return target(p0);
}

// RVA 0x1D4C0; ?UnicodeCopyString@@YAHPEA_W0H@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_UnicodeCopyString(void* p0, void* p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1D4C0U)));
    return target(p0, p1, p2);
}

// RVA 0x1D510; ?ShapingCreateFontCacheData@@YAJPEAVIShapingClient@@PEAVIShapingFont@@PEAVIShapingCacheWriter@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ShapingCreateFontCacheData(void* p0, void* p1, void* p2, std::int32_t p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1D510U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x1DAE0; ?SubmitCacheSlot@CUspShapingCacheWriter@@UEAAJKKPEAVIShapingCacheWriterBuffer@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CUspShapingCacheWriter_SubmitCacheSlot(void* self, std::uint32_t p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1DAE0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x1DBF0; ?AllocateCacheSlot@CUspShapingCacheWriter@@UEAAJKKJPEAPEAVIShapingCacheWriterBuffer@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CUspShapingCacheWriter_AllocateCacheSlot(void* self, std::uint32_t p0, std::uint32_t p1, std::int32_t p2, void* p3) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, std::uint32_t, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1DBF0U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x1DC80; ?Allocate@CUspShapingCacheWriterBuffer@@QEAAJJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t CUspShapingCacheWriterBuffer_Allocate(void* self, std::int32_t p0) {
    using Fn = std::int32_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1DC80U)));
    return target(self, p0);
}

// RVA 0x1DCD0; ?Write@CUspShapingCacheWriterBuffer@@UEAAJPEAXJJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t CUspShapingCacheWriterBuffer_Write(void* self, void* p0, std::int32_t p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1DCD0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x1DD50; ?Length@CUspShapingCacheWriterBuffer@@UEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CUspShapingCacheWriterBuffer_Length(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1DD50U)));
    return target(self);
}

// RVA 0x1DD54; ?FindOrCreateSizeCacheWithoutRealizationID@@YAJPEAUHDC__@@PEAPEAUSIZE_CACHE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_FindOrCreateSizeCacheWithoutRealizationID(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1DD54U)));
    return target(p0, p1);
}

// RVA 0x1E0E8; ?LoadGlyphMetrics@@YAJPEAUHDC__@@PEAUSIZE_CACHE@@GK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_LoadGlyphMetrics(void* p0, void* p1, std::uint16_t p2, std::uint32_t p3) {
    using Fn = std::int32_t (*)(void*, void*, std::uint16_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1E0E8U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x1E1B8; ?LoadGlyphMetricsWithGetCharABCWidthsI@@YAJPEAUHDC__@@PEAUSIZE_CACHE@@GG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_LoadGlyphMetricsWithGetCharABCWidthsI(void* p0, void* p1, std::uint16_t p2, std::uint16_t p3) {
    using Fn = std::int32_t (*)(void*, void*, std::uint16_t, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1E1B8U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x1E368; ?InitializeMetricBlock@@YAJPEAUSIZE_CACHE@@G@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_InitializeMetricBlock(void* p0, std::uint16_t p1) {
    using Fn = std::int32_t (*)(void*, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1E368U)));
    return target(p0, p1);
}

// RVA 0x1E430; ?CtrlPlace@@YAJPEAUHDC__@@PEAPEAXPEBGHPEBUtag_SCRIPT_VISATTR@@PEAUtag_SCRIPT_ANALYSIS@@KKPEAHPEAUtagGOFFSET@@PEAU_ABC@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CtrlPlace(void* p0, void* p1, const void* p2, std::int32_t p3, const void* p4, void* p5, std::uint32_t p6, std::uint32_t p7, void* p8, void* p9, void* p10) {
    using Fn = std::int32_t (*)(void*, void*, const void*, std::int32_t, const void*, void*, std::uint32_t, std::uint32_t, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1E430U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10);
}

// RVA 0x1E524; ?GetRunSideBearings@@YAJPEAUHDC__@@PEAUSIZE_CACHE@@PEBGHPEBHJPEAH4@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetRunSideBearings(void* p0, void* p1, const void* p2, std::int32_t p3, const void* p4, std::int32_t p5, void* p6, void* p7) {
    using Fn = std::int32_t (*)(void*, void*, const void*, std::int32_t, const void*, std::int32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1E524U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7);
}

// RVA 0x1E5E8; ?GetGlyphABCWidth@@YAJPEAUHDC__@@PEAUSIZE_CACHE@@GPEAU_ABC@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetGlyphABCWidth(void* p0, void* p1, std::uint16_t p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, std::uint16_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1E5E8U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x1E6B0; ?fSideBearingPresent@@YAHPEAUSIZE_CACHE@@G@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_fSideBearingPresent(void* p0, std::uint16_t p1) {
    using Fn = std::int32_t (*)(void*, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1E6B0U)));
    return target(p0, p1);
}

// RVA 0x1E6FC; ?GetGlyphAdvanceWidths@@YAJPEAUHDC__@@PEAUSIZE_CACHE@@PEBGHPEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetGlyphAdvanceWidths(void* p0, void* p1, const void* p2, std::int32_t p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, const void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1E6FCU)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x1E830; ?fAdvanceWidthPresent@@YAHPEAUSIZE_CACHE@@G@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_fAdvanceWidthPresent(void* p0, std::uint16_t p1) {
    using Fn = std::int32_t (*)(void*, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1E830U)));
    return target(p0, p1);
}

// RVA 0x1E87C; ?GetOtlTables@@YAJPEAUHDC__@@PEAPEAUFontDescriptor@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetOtlTables(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1E87CU)));
    return target(p0, p1);
}

// RVA 0x1EB8C; ?UniStorFindData@@YAJPEAX0KHHPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_UniStorFindData(void* p0, void* p1, std::uint32_t p2, std::int32_t p3, std::int32_t p4, void* p5) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, std::int32_t, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1EB8CU)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0x1ECB8; ?FindDataInStaticFile@@YAJPEAU_UNISTOR_CLIENT@@PEAXKKEPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_FindDataInStaticFile(void* p0, void* p1, std::uint32_t p2, std::uint32_t p3, std::uint8_t p4, void* p5) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, std::uint32_t, std::uint8_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1ECB8U)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0x1EE1C; ?LoadOpenTypeSupportedScripts@ShapingLibraryInternal@@YAXPEBEKKPEAK@Z; PDB internal.
inline void ShapingLibraryInternal_LoadOpenTypeSupportedScripts(void* self, const void* p0, std::uint32_t p1, std::uint32_t p2, void* p3) {
    using Fn = void (*)(void*, const void*, std::uint32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1EE1CU)));
    target(self, p0, p1, p2, p3);
}

// RVA 0x1EF0C; ?BoundCheckTableListRecords@@YAHPEBEHHGPEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_BoundCheckTableListRecords(const void* p0, std::int32_t p1, std::int32_t p2, std::uint16_t p3, void* p4) {
    using Fn = std::int32_t (*)(const void*, std::int32_t, std::int32_t, std::uint16_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1EF0CU)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x1EF0C; ?BoundCheckTableListRecords@ShapingLibraryInternal@@YAHPEBEHHGPEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t ShapingLibraryInternal_BoundCheckTableListRecords(void* self, const void* p0, std::int32_t p1, std::int32_t p2, std::uint16_t p3, void* p4) {
    using Fn = std::int32_t (*)(void*, const void*, std::int32_t, std::int32_t, std::uint16_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1EF0CU)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0x1EF60; ?EnumScripts@ShapingLibraryInternal@@YAHPEBUScriptRecord@1@HPEBEPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t ShapingLibraryInternal_EnumScripts(void* self, const void* p0, std::int32_t p1, const void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, const void*, std::int32_t, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1EF60U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x1F1C4; ?ppHashFaceAndSizeMetrics@@YAPEAPEAUSIZE_CACHE@@PEAUFACEMETRICS@@PEAUSIZEMETRICS@@@Z; PDB internal.
[[nodiscard]] inline void* global_ppHashFaceAndSizeMetrics(void* p0, void* p1) {
    using Fn = void* (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1F1C4U)));
    return target(p0, p1);
}

// RVA 0x1F278; ?AllocSizeCache@@YAJHPEAPEAUSIZE_CACHE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_AllocSizeCache(std::int32_t p0, void* p1) {
    using Fn = std::int32_t (*)(std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1F278U)));
    return target(p0, p1);
}

// RVA 0x1F3B8; ?FindOrCreateFaceCache@@YAJPEAUHDC__@@PEAUFACEMETRICS@@PEAPEAUFACE_CACHE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_FindOrCreateFaceCache(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1F3B8U)));
    return target(p0, p1, p2);
}

// RVA 0x1F508; ?ppHashFaceMetrics@@YAPEAPEAUFACE_CACHE@@PEAUFACEMETRICS@@@Z; PDB internal.
[[nodiscard]] inline void* global_ppHashFaceMetrics(void* p0) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1F508U)));
    return target(p0);
}

// RVA 0x1F5A0; ?AllocateCMAPtables@@YAJPEAUFACE_CACHE@@PEAE1PEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_AllocateCMAPtables(void* p0, void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1F5A0U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x1F830; ?CountBits@@YAHE@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CountBits(std::uint8_t p0) {
    using Fn = std::int32_t (*)(std::uint8_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1F830U)));
    return target(p0);
}

// RVA 0x1FA30; ?IsCombinableGenericTextOut@@YAHPEAUHDC__@@PEAPEAXH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_IsCombinableGenericTextOut(void* p0, void* p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1FA30U)));
    return target(p0, p1, p2);
}

// RVA 0x1FACC; ?ScriptCheckCache@@YAJPEAPEAXHPEAUHDC__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ScriptCheckCache(void* p0, std::int32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1FACCU)));
    return target(p0, p1, p2);
}

// RVA 0x1FB68; ?UpdateCache@@YAJPEAPEAXHPEAUHDC__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_UpdateCache(void* p0, std::int32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1FB68U)));
    return target(p0, p1, p2);
}

// RVA 0x1FCC0; ?ShlLoadTbl@@YAJPEAUHDC__@@PEAUSIZE_CACHE@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ShlLoadTbl(void* p0, void* p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1FCC0U)));
    return target(p0, p1, p2);
}

// RVA 0x1FDF4; ?ShapingLoadScriptEngine@@YAJPEAVIShapingClient@@PEAVIShapingFont@@PEAVIShapingCacheWriter@@J@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ShapingLoadScriptEngine(void* p0, void* p1, void* p2, std::int32_t p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1FDF4U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x1FE50; ?GenericEngineLoadEngine@@YAJPEAVIShapingClient@@PEAVIShapingFont@@PEAVIShapingCacheWriter@@J@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GenericEngineLoadEngine(void* p0, void* p1, void* p2, std::int32_t p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1FE50U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x1FF4C; ?Init@?$CCacheSlot@UCOMMON_FONT_CACHE_DATA@ShapingLibraryInternal@@$0A@$0BAAAC@@ShapingLibraryInternal@@QEAAHPEAVIShapingFont@@PEAVIShapingClient@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CCacheSlot_struct_ShapingLibraryInternal__COMMON_FONT_CACHE_DATA__0__65538__Init(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1FF4CU)));
    return target(self, p0, p1);
}

// RVA 0x20020; ?Release@?$CCacheSlot@UCOMMON_FONT_CACHE_DATA@ShapingLibraryInternal@@$0A@$0BAAAC@@ShapingLibraryInternal@@AEAAXXZ; PDB internal.
inline void CCacheSlot_struct_ShapingLibraryInternal__COMMON_FONT_CACHE_DATA__0__65538__Release(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x20020U)));
    target(self);
}

// RVA 0x200A4; ?CheckUpdateFontDescriptor@@YAJPEAUHDC__@@PEAUFACE_CACHE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CheckUpdateFontDescriptor(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x200A4U)));
    return target(p0, p1);
}

// RVA 0x20208; ?LoadOpenTypeSupportedScripts@@YAXPEBEIIPEAI@Z; PDB internal.
inline void global_LoadOpenTypeSupportedScripts(const void* p0, std::uint32_t p1, std::uint32_t p2, void* p3) {
    using Fn = void (*)(const void*, std::uint32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x20208U)));
    target(p0, p1, p2, p3);
}

// RVA 0x20300; ?EnumScripts@@YAHPEBUScriptRecord@@HPEBEPEAI@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_EnumScripts(const void* p0, std::int32_t p1, const void* p2, void* p3) {
    using Fn = std::int32_t (*)(const void*, std::int32_t, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x20300U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x20418; ?ShlLoadFont@@YAJPEAUHDC__@@PEAUFACE_CACHE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ShlLoadFont(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x20418U)));
    return target(p0, p1);
}

// RVA 0x204D0; ?LoadFont@@YAJPEAUHDC__@@PEAUFACE_CACHE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_LoadFont(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x204D0U)));
    return target(p0, p1);
}

// RVA 0x208A8; ?GetFontKashidaInfo@@YAJPEAUHDC__@@PEAUFACE_CACHE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetFontKashidaInfo(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x208A8U)));
    return target(p0, p1);
}

// RVA 0x2094C; ?LoadUvsTable@@YAJPEAUFONTCMAPDESC@@PEATFONTUVSENTRY@@PEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_LoadUvsTable(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2094CU)));
    return target(p0, p1, p2);
}

// RVA 0x209A0; ?FillCMAP@@YAJPEAUHDC__@@PEAUFONTCMAPDESC@@PEAEPEAUFACE_CACHE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_FillCMAP(void* p0, void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x209A0U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x20D28; ?GetFontDetails@@YAJPEAUHDC__@@PEAUFACE_CACHE@@PEAE2PEAUFONTCMAPDESC@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetFontDetails(void* p0, void* p1, void* p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x20D28U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x20FD8; ?GetFontDesc@@YAJPEAUHDC__@@PEAHPEAPEAUFONTCMAPDESC@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetFontDesc(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x20FD8U)));
    return target(p0, p1, p2);
}

// RVA 0x21314; ?FlipWords@@YAXPEAGH@Z; PDB internal.
inline void global_FlipWords(void* p0, std::int32_t p1) {
    using Fn = void (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x21314U)));
    target(p0, p1);
}

// RVA 0x21334; ?FlipDWords@@YAXPEFAKH@Z; PDB internal.
inline void global_FlipDWords(const void* p0, std::int32_t p1) {
    using Fn = void (*)(const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x21334U)));
    target(p0, p1);
}

// RVA 0x2136C; ?FillOldFontUnicodePages@@YAHPEAUHDC__@@PEAUFACE_CACHE@@PEAKPEAHPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_FillOldFontUnicodePages(void* p0, void* p1, void* p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2136CU)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x21450; ?LoadCmapFontGlyphs@@YAXPEAUFONTCMAPDESC@@HPEAG@Z; PDB internal.
inline void global_LoadCmapFontGlyphs(void* p0, std::int32_t p1, void* p2) {
    using Fn = void (*)(void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x21450U)));
    target(p0, p1, p2);
}

// RVA 0x216D8; ?BuildExtenderGlyphTable@@YAJPEAUHDC__@@PEAGG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_BuildExtenderGlyphTable(void* p0, void* p1, std::uint16_t p2) {
    using Fn = std::int32_t (*)(void*, void*, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x216D8U)));
    return target(p0, p1, p2);
}

// RVA 0x2183C; ?GetCmapFontPagesPresent@@YAHPEAUHDC__@@PEAEPEAUFONTCMAPDESC@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetCmapFontPagesPresent(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2183CU)));
    return target(p0, p1, p2);
}

// RVA 0x21994; ?MapGlyph@@YAGHHHPEAUFONTCMAPDESC@@@Z; PDB internal.
[[nodiscard]] inline std::uint16_t global_MapGlyph(std::int32_t p0, std::int32_t p1, std::int32_t p2, void* p3) {
    using Fn = std::uint16_t (*)(std::int32_t, std::int32_t, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x21994U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x21A30; ?InitUnistor@@YAXXZ; PDB internal.
inline void global_InitUnistor() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x21A30U)));
    target();
}

// RVA 0x21BF0; ?UniStorInit@@YAJPEB_WHP6AJ_KPEAPEAX@ZP6AJPEAX@Z2PEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_UniStorInit(const void* p0, std::int32_t p1, void* p2, void* p3, void* p4, void* p5) {
    using Fn = std::int32_t (*)(const void*, std::int32_t, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x21BF0U)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0x22020; ?IsFontRegLinked@@YAHPEA_W@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_IsFontRegLinked(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x22020U)));
    return target(p0);
}

// RVA 0x22334; ?UnicodeICmp@@YAHPEA_W0@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_UnicodeICmp(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x22334U)));
    return target(p0, p1);
}

// RVA 0x22488; ?GetLocalizedFontNames@@YAGPEA_WG@Z; PDB internal.
[[nodiscard]] inline std::uint16_t global_GetLocalizedFontNames(void* p0, std::uint16_t p1) {
    using Fn = std::uint16_t (*)(void*, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x22488U)));
    return target(p0, p1);
}

// RVA 0x226E4; ?CacheFontLinkingData@@YAXXZ; PDB internal.
inline void global_CacheFontLinkingData() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x226E4U)));
    target();
}

// RVA 0x22C64; ?CacheSurrogateFontData@@YAXPEAUtag_STRING_ANALYSIS@@@Z; PDB internal.
inline void global_CacheSurrogateFontData(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x22C64U)));
    target(p0);
}

// RVA 0x22E00; ?CreateLocalizedNameXlateTable@@YAXPEAUHKEY__@@@Z; PDB internal.
inline void global_CreateLocalizedNameXlateTable(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x22E00U)));
    target(p0);
}

// RVA 0x22F70; ?CopySurrogatePlaneListFromRegKey@@YAJPEAUHKEY__@@PEAD@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CopySurrogatePlaneListFromRegKey(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x22F70U)));
    return target(p0, p1);
}

// RVA 0x23110; ?NumLoadTbl@@YAJPEAUHDC__@@PEAUSIZE_CACHE@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_NumLoadTbl(void* p0, void* p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x23110U)));
    return target(p0, p1, p2);
}

// RVA 0x231D0; ?NumGdipLoadTbl@@YAJPEAUHDC__@@PEAUFACE_CACHE@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_NumGdipLoadTbl(void* p0, void* p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x231D0U)));
    return target(p0, p1, p2);
}

// RVA 0x23860; ?ValidateAndEncodeLogicalClusters@@YAJAEAV?$CShapingVector@G@@J@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ValidateAndEncodeLogicalClusters(void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x23860U)));
    return target(p0, p1);
}

// RVA 0x26648; ?wil_details_GetNtDllModuleHandle@@YAPEAXXZ; PDB internal.
[[nodiscard]] inline void* global_wil_details_GetNtDllModuleHandle() {
    using Fn = void* (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x26648U)));
    return target();
}

// RVA 0x267D0; ?ReleaseOtlTable@ClientData@@UEAAXHPEBXJ@Z; PE export.
inline void ClientData_ReleaseOtlTable(void* self, std::int32_t p0, const void* p1, std::int32_t p2) {
    using Fn = void (*)(void*, std::int32_t, const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x267D0U)));
    target(self, p0, p1, p2);
}

// RVA 0x268F0; ?ScriptStringAnalyzeBreaks@@YAJPEAUtag_STRING_ANALYSIS@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ScriptStringAnalyzeBreaks(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x268F0U)));
    return target(p0);
}

// RVA 0x26DF4; ?Layout@@YAHPEAUSCRIPT_LAYOUT@@HH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_Layout(void* p0, std::int32_t p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x26DF4U)));
    return target(p0, p1, p2);
}

// RVA 0x26EF0; ?Resize@?$MemoryBuffer@USHAPING_CHAR_FLAGS@@@@QEAAHJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t MemoryBuffer_struct_SHAPING_CHAR_FLAGS__Resize(void* self, std::int32_t p0) {
    using Fn = std::int32_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x26EF0U)));
    return target(self, p0);
}

// RVA 0x26FF0; ?CtrlShape@@YAJPEAUHDC__@@PEAPEAXPEB_WHHPEAUtag_SCRIPT_ANALYSIS@@KKPEAG4PEAUtag_SCRIPT_VISATTR@@PEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CtrlShape(void* p0, void* p1, const void* p2, std::int32_t p3, std::int32_t p4, void* p5, std::uint32_t p6, std::uint32_t p7, void* p8, void* p9, void* p10, void* p11) {
    using Fn = std::int32_t (*)(void*, void*, const void*, std::int32_t, std::int32_t, void*, std::uint32_t, std::uint32_t, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x26FF0U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11);
}

// RVA 0x27128; ?ScriptStringExpandTabs@@YAJPEAUtag_STRING_ANALYSIS@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ScriptStringExpandTabs(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x27128U)));
    return target(p0);
}

// RVA 0x27330; ?Merge@@YAXPEAUtag_SCRIPT_ITEM@@0@Z; PDB internal.
inline void global_Merge(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x27330U)));
    target(p0, p1);
}

// RVA 0x27D78; ?GDIPlace@@YAJPEAUHDC__@@PEAPEAXPEBGHPEBUtag_SCRIPT_VISATTR@@PEAUtag_SCRIPT_ANALYSIS@@KKPEAHPEAUtagGOFFSET@@PEAU_ABC@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GDIPlace(void* p0, void* p1, const void* p2, std::int32_t p3, const void* p4, void* p5, std::uint32_t p6, std::uint32_t p7, void* p8, void* p9, void* p10) {
    using Fn = std::int32_t (*)(void*, void*, const void*, std::int32_t, const void*, void*, std::uint32_t, std::uint32_t, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x27D78U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10);
}

// RVA 0x27FF4; ?UspInitMemory@@YAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_UspInitMemory() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x27FF4U)));
    return target();
}

// RVA 0x280F0; ?FreeGlyphPointCoords@COtlsClient@@UEAAHGPEAUotlPlacement@@@Z; PE export.
[[nodiscard]] inline std::int32_t COtlsClient_FreeGlyphPointCoords(void* self, std::uint16_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint16_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x280F0U)));
    return target(self, p0, p1);
}

// RVA 0x280F0; ?FreeGlyphPointCoords@ClientData@@UEAAHGPEAUotlPlacement@@@Z; PE export.
[[nodiscard]] inline std::int32_t ClientData_FreeGlyphPointCoords(void* self, std::uint16_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint16_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x280F0U)));
    return target(self, p0, p1);
}

// RVA 0x280F0; ?GetDefaultAdv@COtlsClient@@UEAAHPEBVotlList@@PEAV2@@Z; PE export.
[[nodiscard]] inline std::int32_t COtlsClient_GetDefaultAdv(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x280F0U)));
    return target(self, p0, p1);
}

// RVA 0x280F0; ?ReleaseCache@COtlsClient@@UEAAHKPEBXJ@Z; PE export.
[[nodiscard]] inline std::int32_t COtlsClient_ReleaseCache(void* self, std::uint32_t p0, const void* p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x280F0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x280F0; ?ReleaseCache@ClientData@@UEAAHKPEBXJ@Z; PE export.
[[nodiscard]] inline std::int32_t ClientData_ReleaseCache(void* self, std::uint32_t p0, const void* p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x280F0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x280F0; ?ReleaseCacheSlot@CUspShapingFont@@UEAAJPEAVIShapingClient@@KKPEBXJPEAX@Z; PE export.
[[nodiscard]] inline std::int32_t CUspShapingFont_ReleaseCacheSlot(void* self, void* p0, std::uint32_t p1, std::uint32_t p2, const void* p3, std::int32_t p4, void* p5) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, std::uint32_t, const void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x280F0U)));
    return target(self, p0, p1, p2, p3, p4, p5);
}

// RVA 0x280F0; ?ReleaseVariationAxisValues@IOTLClient@@UEAAHPEBFG@Z; PE export.
[[nodiscard]] inline std::int32_t IOTLClient_ReleaseVariationAxisValues(void* self, const void* p0, std::uint16_t p1) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x280F0U)));
    return target(self, p0, p1);
}

// RVA 0x280F0; ?bPlay@MR@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PE export.
[[nodiscard]] inline std::int32_t MR_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x280F0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x280F4; ?IsDifferentFace@@YAHAEBUFACEMETRICS@@0@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_IsDifferentFace(const void* p0, const void* p1) {
    using Fn = std::int32_t (*)(const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x280F4U)));
    return target(p0, p1);
}

// RVA 0x281F8; ?Resize@?$MemoryBuffer@E@@QEAAHJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t MemoryBuffer_unsigned_char__Resize(void* self, std::int32_t p0) {
    using Fn = std::int32_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x281F8U)));
    return target(self, p0);
}

// RVA 0x28610; ?InitialFindOrCreateSizeCache@@YAJPEAUHDC__@@PEAPEAUSIZE_CACHE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_InitialFindOrCreateSizeCache(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x28610U)));
    return target(p0, p1);
}

// RVA 0x28F50; ?MyGetPrinterDriver@@YAPEAXPEAXK@Z; PDB internal.
[[nodiscard]] inline void* global_MyGetPrinterDriver(void* p0, std::uint32_t p1) {
    using Fn = void* (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x28F50U)));
    return target(p0, p1);
}

// RVA 0x29728; ?UnicodeBidiAlgorithm@@YAJPEB_WPEBUtag_SCRIPT_CONTROL@@PEBUtag_SCRIPT_STATE@@PEAUtag_SCRIPT_ITEM@@PEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_UnicodeBidiAlgorithm(const void* p0, const void* p1, const void* p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(const void*, const void*, const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x29728U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x2A220; ?OutFormat@@YAX_WPEAUITEMISE_STATE@@H@Z; PDB internal.
inline void global_OutFormat(std::uint16_t p0, void* p1, std::int32_t p2) {
    using Fn = void (*)(std::uint16_t, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2A220U)));
    target(p0, p1, p2);
}

// RVA 0x2A3DC; ?LpkCheckForMirrorSignature@@YAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_LpkCheckForMirrorSignature() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2A3DCU)));
    return target();
}

// RVA 0x2A4E0; ?FindStartOfString@@YAPEA_WPEA_WK0K@Z; PDB internal.
[[nodiscard]] inline void* global_FindStartOfString(void* p0, std::uint32_t p1, void* p2, std::uint32_t p3) {
    using Fn = void* (*)(void*, std::uint32_t, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2A4E0U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x2A6F4; ?UspShutdownMemory@@YAXXZ; PDB internal.
inline void global_UspShutdownMemory() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2A6F4U)));
    target();
}

// RVA 0x2A7CC; ?LevelIncrement@@YAPEBUtag_SCRIPT_ANALYSIS@@HH@Z; PDB internal.
[[nodiscard]] inline const void* global_LevelIncrement(std::int32_t p0, std::int32_t p1) {
    using Fn = const void* (*)(std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2A7CCU)));
    return target(p0, p1);
}

// RVA 0x2A7EC; ?UniStorShutdownInternal@@YAXPEAU_UNISTOR_CLIENT@@@Z; PDB internal.
inline void global_UniStorShutdownInternal(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2A7ECU)));
    target(p0);
}

// RVA 0x2A880; ?UspFreeForUniStore@@YAJPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_UspFreeForUniStore(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2A880U)));
    return target(p0);
}

// RVA 0x2A888; ?FreeDynamicStore@@YAXPEAU_UNISTOR_CLIENT@@@Z; PDB internal.
inline void global_FreeDynamicStore(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2A888U)));
    target(p0);
}

// RVA 0x2A930; ?bCheckRecord@MRSTRETCHDIBITS@@QEAAHPEAUtagHANDLETABLE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRSTRETCHDIBITS_bCheckRecord(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2A930U)));
    return target(self, p0);
}

// RVA 0x2A990; ?GetGlyphPointCoords@COtlsClient@@UEAAHGPEAPEAUotlPlacement@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t COtlsClient_GetGlyphPointCoords(void* self, std::uint16_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint16_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2A990U)));
    return target(self, p0, p1);
}

// RVA 0x2A990; ?GetGlyphPointCoords@ClientData@@UEAAHGPEAPEAUotlPlacement@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t ClientData_GetGlyphPointCoords(void* self, std::uint16_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint16_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2A990U)));
    return target(self, p0, p1);
}

// RVA 0x2A9C0; ?GetVariationStoreValue@IOTLClient@@UEAAHPEBXKKKAEAJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t IOTLClient_GetVariationStoreValue(void* self, const void* p0, std::uint32_t p1, std::uint32_t p2, std::uint32_t p3, void* p4) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t, std::uint32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2A9C0U)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0x2A9D0; ?GetVariationAxisValues@IOTLClient@@UEAAHPEAPEBFAEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t IOTLClient_GetVariationAxisValues(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2A9D0U)));
    return target(self, p0, p1);
}

// RVA 0x2A9F0; ?ShlFreeTbl@@YAJPEAUFACE_CACHE@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ShlFreeTbl(void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2A9F0U)));
    return target(p0, p1);
}

// RVA 0x2C164; ?DuplicateDriverInfo5W@@YAPEAU_DRIVER_INFO_5W@@PEAU1@@Z; PDB internal.
[[nodiscard]] inline void* global_DuplicateDriverInfo5W(void* p0) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2C164U)));
    return target(p0);
}

// RVA 0x2CDCC; ?FindUserModePrinterDriver@@YAPEAU_UMPD@@PEBGKH@Z; PDB internal.
[[nodiscard]] inline void* global_FindUserModePrinterDriver(const void* p0, std::uint32_t p1, std::int32_t p2) {
    using Fn = void* (*)(const void*, std::uint32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2CDCCU)));
    return target(p0, p1, p2);
}

// RVA 0x2D6A0; ?bCheckRecord@MRB@@QEAAHPEAUtagHANDLETABLE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRB_bCheckRecord(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2D6A0U)));
    return target(self, p0);
}

// RVA 0x2D6A0; ?bCheckRecord@MRCREATEBRUSHINDIRECT@@QEAAHPEAUtagHANDLETABLE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRCREATEBRUSHINDIRECT_bCheckRecord(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2D6A0U)));
    return target(self, p0);
}

// RVA 0x2D6A0; ?bCheckRecord@MRDDDD@@QEAAHPEAUtagHANDLETABLE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRDDDD_bCheckRecord(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2D6A0U)));
    return target(self, p0);
}

// RVA 0x2DF40; ?bCheckRecord@MRBB@@QEAAHPEAUtagHANDLETABLE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRBB_bCheckRecord(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2DF40U)));
    return target(self, p0);
}

// RVA 0x2DFA4; ?bComputeSize@MRBB@@SAHKKPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRBB_bComputeSize(std::uint32_t p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(std::uint32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2DFA4U)));
    return target(p0, p1, p2);
}

// RVA 0x2DFD0; ?bCheckRecord@MRBPP16@@QEAAHPEAUtagHANDLETABLE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRBPP16_bCheckRecord(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2DFD0U)));
    return target(self, p0);
}

// RVA 0x2E060; ?bPlay@MRBPP16@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRBPP16_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2E060U)));
    return target(self, p0, p1, p2);
}

// RVA 0x2E15C; ?DWordAdd3@@YAJKKKPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_DWordAdd3(std::uint32_t p0, std::uint32_t p1, std::uint32_t p2, void* p3) {
    using Fn = std::int32_t (*)(std::uint32_t, std::uint32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2E15CU)));
    return target(p0, p1, p2, p3);
}

// RVA 0x2E190; ?bValidatePointCountInPolygons@@YAHPEBKKK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_bValidatePointCountInPolygons(const void* p0, std::uint32_t p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(const void*, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2E190U)));
    return target(p0, p1, p2);
}

// RVA 0x2E200; ?bPlay@MRCREATEBRUSHINDIRECT@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRCREATEBRUSHINDIRECT_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2E200U)));
    return target(self, p0, p1, p2);
}

// RVA 0x2E290; ?bCheckRecord@MRSMALLTEXTOUT@@QEAAHPEAUtagHANDLETABLE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRSMALLTEXTOUT_bCheckRecord(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2E290U)));
    return target(self, p0);
}

// RVA 0x2E330; ?bPlay@MRSMALLTEXTOUT@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRSMALLTEXTOUT_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2E330U)));
    return target(self, p0, p1, p2);
}

// RVA 0x2E520; ?bCheckRecord@MRBP16@@QEAAHPEAUtagHANDLETABLE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRBP16_bCheckRecord(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2E520U)));
    return target(self, p0);
}

// RVA 0x2E570; ?bPlay@MRBP16@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRBP16_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2E570U)));
    return target(self, p0, p1, p2);
}

// RVA 0x2E680; ?bCheckRecord@MRGDICOMMENT@@QEAAHPEAUtagHANDLETABLE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRGDICOMMENT_bCheckRecord(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2E680U)));
    return target(self, p0);
}

// RVA 0x2E6B4; ?bIsPublicComment@MRGDICOMMENT@@QEAAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t MRGDICOMMENT_bIsPublicComment(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2E6B4U)));
    return target(self);
}

// RVA 0x2E6E0; ?bPlay@MRGDICOMMENT@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRGDICOMMENT_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2E6E0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x2E7B0; ?bCheckRecord@MRFORCEUFIMAPPING@@QEAAHPEAUtagHANDLETABLE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRFORCEUFIMAPPING_bCheckRecord(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2E7B0U)));
    return target(self, p0);
}

// RVA 0x2E7F0; ?bPlay@MRFORCEUFIMAPPING@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRFORCEUFIMAPPING_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2E7F0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x2E830; ?bCheckRecord@MREXTCREATEFONTINDIRECTW@@QEAAHPEAUtagHANDLETABLE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MREXTCREATEFONTINDIRECTW_bCheckRecord(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2E830U)));
    return target(self, p0);
}

// RVA 0x2E8A0; ?bPlay@MREXTCREATEFONTINDIRECTW@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MREXTCREATEFONTINDIRECTW_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2E8A0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x2E920; ?bCheckRecord@MREXTSELECTCLIPRGN@@QEAAHPEAUtagHANDLETABLE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MREXTSELECTCLIPRGN_bCheckRecord(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2E920U)));
    return target(self, p0);
}

// RVA 0x2E9C0; ?bPlay@MREXTSELECTCLIPRGN@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MREXTSELECTCLIPRGN_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2E9C0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x2EA70; ?bCheckRecord@MRDD@@QEAAHPEAUtagHANDLETABLE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRDD_bCheckRecord(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2EA70U)));
    return target(self, p0);
}

// RVA 0x2EAD0; ?bCheckRecord@MREXTTEXTOUT@@QEAAHPEAUtagHANDLETABLE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MREXTTEXTOUT_bCheckRecord(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2EAD0U)));
    return target(self, p0);
}

// RVA 0x2EBD0; ?bPlay@MREXTTEXTOUT@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MREXTTEXTOUT_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2EBD0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x2F790; ?bProbeAndPageInAddressRange@@YAHPEAEI@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_bProbeAndPageInAddressRange(void* p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2F790U)));
    return target(p0, p1);
}

// RVA 0x2F900; ?bPlay@MRSTRETCHDIBITS@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRSTRETCHDIBITS_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2F900U)));
    return target(self, p0, p1, p2);
}

// RVA 0x2FCE0; ?bPlay@MRSELECTOBJECT@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRSELECTOBJECT_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FCE0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x2FE50; ?bPlay@MRSAVEDC@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRSAVEDC_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FE50U)));
    return target(self, p0, p1, p2);
}

// RVA 0x30010; ?bPlay@MRRESTOREDC@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRRESTOREDC_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x30010U)));
    return target(self, p0, p1, p2);
}

// RVA 0x301E0; ?bValidOff@MR@@QEAAHPEAUtagHANDLETABLE@@K@Z; PDB internal.
[[nodiscard]] inline std::int32_t MR_bValidOff(void* self, void* p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x301E0U)));
    return target(self, p0, p1);
}

// RVA 0x302D8; ?bValidOffExt@MR@@QEAAHPEAUtagHANDLETABLE@@KK@Z; PDB internal.
[[nodiscard]] inline std::int32_t MR_bValidOffExt(void* self, void* p0, std::uint32_t p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x302D8U)));
    return target(self, p0, p1, p2);
}

// RVA 0x30390; ?bCheckRecord@MR@@QEAAHPEAUtagHANDLETABLE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MR_bCheckRecord(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x30390U)));
    return target(self, p0);
}

// RVA 0x303D0; ?bValidSize@MR@@QEAAHPEAUtagHANDLETABLE@@K@Z; PDB internal.
[[nodiscard]] inline std::int32_t MR_bValidSize(void* self, void* p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x303D0U)));
    return target(self, p0, p1);
}

// RVA 0x30574; ?bClipped@MF@@QEAAHAEAVERECTL@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MF_bClipped(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x30574U)));
    return target(self, p0);
}

// RVA 0x305C8; ?bValidBoundedSize@MF@@QEAAHPEAXK@Z; PDB internal.
[[nodiscard]] inline std::int32_t MF_bValidBoundedSize(void* self, void* p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x305C8U)));
    return target(self, p0, p1);
}

// RVA 0x305E8; ?bSetTransform@MF@@QEAAHPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t MF_bSetTransform(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x305E8U)));
    return target(self, p0);
}

// RVA 0x30670; ?bPlay@MRMODIFYWORLDTRANSFORM@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRMODIFYWORLDTRANSFORM_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x30670U)));
    return target(self, p0, p1, p2);
}

// RVA 0x307F0; ?bPlay@MRSETWORLDTRANSFORM@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRSETWORLDTRANSFORM_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x307F0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x30950; ?bPlay@MRDELETEOBJECT@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRDELETEOBJECT_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x30950U)));
    return target(self, p0, p1, p2);
}

// RVA 0x309D0; ?bPlay@MRSETMETARGN@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRSETMETARGN_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x309D0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x30A30; ?bPlay@MRSETBKMODE@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRSETBKMODE_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x30A30U)));
    return target(self, p0, p1, p2);
}

// RVA 0x30AA0; ?bPlay@MRSETTEXTCOLOR@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRSETTEXTCOLOR_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x30AA0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x30B10; ?bPlay@MRSETTEXTALIGN@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRSETTEXTALIGN_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x30B10U)));
    return target(self, p0, p1, p2);
}

// RVA 0x30B80; ?bPlay@MRSETPOLYFILLMODE@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRSETPOLYFILLMODE_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x30B80U)));
    return target(self, p0, p1, p2);
}

// RVA 0x30BD0; ?bCheckRecord@MRD@@QEAAHPEAUtagHANDLETABLE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRD_bCheckRecord(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x30BD0U)));
    return target(self, p0);
}

// RVA 0x30CE0; ?bPlay@MRSETROP2@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRSETROP2_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x30CE0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x30D30; ?bPlay@MRSETVIEWPORTORGEX@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRSETVIEWPORTORGEX_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x30D30U)));
    return target(self, p0, p1, p2);
}

// RVA 0x30DB0; ?bPlay@MRSETICMMODE@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRSETICMMODE_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x30DB0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x30E00; ?bPlay@MRSETWINDOWORGEX@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRSETWINDOWORGEX_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x30E00U)));
    return target(self, p0, p1, p2);
}

// RVA 0x30E80; ?bPlay@MRSETBRUSHORGEX@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRSETBRUSHORGEX_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x30E80U)));
    return target(self, p0, p1, p2);
}

// RVA 0x30EE0; ?bPlay@MRSETLAYOUT@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRSETLAYOUT_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x30EE0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x30FD0; ?bPlay@MRINTERSECTCLIPRECT@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRINTERSECTCLIPRECT_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x30FD0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x31030; ?bPlay@MRMOVETOEX@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRMOVETOEX_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x31030U)));
    return target(self, p0, p1, p2);
}

// RVA 0x31070; ?bPlay@MRSETSTRETCHBLTMODE@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRSETSTRETCHBLTMODE_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x31070U)));
    return target(self, p0, p1, p2);
}

// RVA 0x310C0; ?bPlay@MRSETBKCOLOR@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRSETBKCOLOR_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x310C0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x31110; ?bPlay@MRBEGINPATH@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRBEGINPATH_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x31110U)));
    return target(self, p0, p1, p2);
}

// RVA 0x31140; ?bPlay@MRENDPATH@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRENDPATH_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x31140U)));
    return target(self, p0, p1, p2);
}

// RVA 0x31170; ?bPlay@MRSETMITERLIMIT@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRSETMITERLIMIT_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x31170U)));
    return target(self, p0, p1, p2);
}

// RVA 0x311D0; ?bPlay@MRSELECTCLIPPATH@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRSELECTCLIPPATH_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x311D0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x31208; ?pvMapView@EMFContainer@@AEAAPEAXPEA_KPEAI@Z; PDB internal.
[[nodiscard]] inline void* EMFContainer_pvMapView(void* self, void* p0, void* p1) {
    using Fn = void* (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x31208U)));
    return target(self, p0, p1);
}

// RVA 0x312AC; ?Term@EMFContainer@@QEAAXXZ; PDB internal.
inline void EMFContainer_Term(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x312ACU)));
    target(self);
}

// RVA 0x314F0; ?bPlay@MRLINETO@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRLINETO_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x314F0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x3152C; ?bEmpty@ERECTL@@QEAAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t ERECTL_bEmpty(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3152CU)));
    return target(self);
}

// RVA 0x31544; ?vOrder@ERECTL@@QEAAXXZ; PDB internal.
inline void ERECTL_vOrder(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x31544U)));
    target(self);
}

// RVA 0x31570; ?bPlay@MRBITBLT@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRBITBLT_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x31570U)));
    return target(self, p0, p1, p2);
}

// RVA 0x31740; ?bPlay@MRCLOSEFIGURE@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRCLOSEFIGURE_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x31740U)));
    return target(self, p0, p1, p2);
}

// RVA 0x31770; ?bPlay@MRSETCOLORSPACE@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRSETCOLORSPACE_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x31770U)));
    return target(self, p0, p1, p2);
}

// RVA 0x31800; ?bPlay@MREOF@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MREOF_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x31800U)));
    return target(self, p0, p1, p2);
}

// RVA 0x31870; ?bPlay@MRMETAFILE@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRMETAFILE_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x31870U)));
    return target(self, p0, p1, p2);
}

// RVA 0x31CF8; ?ComputeBaseHeaderSize@@YAKQEAUtagENHMETAHEADER@@@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_ComputeBaseHeaderSize(const void* p0) {
    using Fn = std::uint32_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x31CF8U)));
    return target(p0);
}

// RVA 0x32040; ?bPlay@MRFILLPATH@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRFILLPATH_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x32040U)));
    return target(self, p0, p1, p2);
}

// RVA 0x3206C; ?vFreeMFAlt@@YAXPEAVMF@@H@Z; PDB internal.
inline void global_vFreeMFAlt(void* p0, std::int32_t p1) {
    using Fn = void (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3206CU)));
    target(p0, p1);
}

// RVA 0x35210; ?bPlay@MRDELETECOLORSPACE@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PE export.
[[nodiscard]] inline std::int32_t MRDELETECOLORSPACE_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x35210U)));
    return target(self, p0, p1, p2);
}

// RVA 0x35220; ??A?$CShapingVector@G@@QEAAAEAGJ@Z; PDB internal.
[[nodiscard]] inline void* CShapingVector_unsigned_short__operator(void* self, std::int32_t p0) {
    using Fn = void* (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x35220U)));
    return target(self, p0);
}

// RVA 0x35D64; ??3@YAXPEAX@Z; PDB internal.
inline void global_operator_delete(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x35D64U)));
    target(p0);
}

// RVA 0x38D74; ?LoadDriver@PROXYPORT@@QEAAPEAXPEAGPEAU_PRINTER_DEFAULTSW@@PEAXH@Z; PDB internal.
[[nodiscard]] inline void* PROXYPORT_LoadDriver(void* self, void* p0, void* p1, void* p2, std::int32_t p3) {
    using Fn = void* (*)(void*, void*, void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x38D74U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x50278; ?ObtainPtr@EMFContainer@@QEAAPEAXII@Z; PDB internal.
[[nodiscard]] inline void* EMFContainer_ObtainPtr(void* self, std::uint32_t p0, std::uint32_t p1) {
    using Fn = void* (*)(void*, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x50278U)));
    return target(self, p0, p1);
}

// RVA 0x503B0; ?ObtainRecordPtr@EMFContainer@@QEAAPEAUtagENHMETARECORD@@I@Z; PDB internal.
[[nodiscard]] inline void* EMFContainer_ObtainRecordPtr(void* self, std::uint32_t p0) {
    using Fn = void* (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x503B0U)));
    return target(self, p0);
}

// RVA 0x50410; ?bCheckRecord@MRXD@@QEAAHPEAUtagHANDLETABLE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRXD_bCheckRecord(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x50410U)));
    return target(self, p0);
}

// RVA 0x50450; ?bCheckRecord@MRROUNDRECT@@QEAAHPEAUtagHANDLETABLE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRROUNDRECT_bCheckRecord(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x50450U)));
    return target(self, p0);
}

// RVA 0x50450; ?bCheckRecord@MRX@@QEAAHPEAUtagHANDLETABLE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRX_bCheckRecord(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x50450U)));
    return target(self, p0);
}

// RVA 0x504C0; ?Clear@?$AutoBuffer@E$0CA@@@QEAAXXZ; PDB internal.
inline void AutoBuffer_unsigned_char__32__Clear(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x504C0U)));
    target(self);
}

// RVA 0x504C0; ?Clear@?$AutoBuffer@E$0KA@@@QEAAXXZ; PDB internal.
inline void AutoBuffer_unsigned_char__160__Clear(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x504C0U)));
    target(self);
}

// RVA 0x504C0; ?Clear@?$AutoBuffer@G$0BA@@@QEAAXXZ; PDB internal.
inline void AutoBuffer_unsigned_short__16__Clear(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x504C0U)));
    target(self);
}

// RVA 0x504C0; ?Clear@?$AutoBuffer@UotlFeatureDef@@$0BE@@@QEAAXXZ; PDB internal.
inline void AutoBuffer_struct_otlFeatureDef__20__Clear(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x504C0U)));
    target(self);
}

// RVA 0x504C0; ?Clear@?$AutoBuffer@Utag_SCRIPT_VISATTR@@$0BA@@@QEAAXXZ; PDB internal.
inline void AutoBuffer_struct_tag_SCRIPT_VISATTR__16__Clear(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x504C0U)));
    target(self);
}

// RVA 0x504C0; ?Clear@?$AutoBuffer@_W$00@@QEAAXXZ; PDB internal.
inline void AutoBuffer_wchar_t__1__Clear(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x504C0U)));
    target(self);
}

// RVA 0x504C0; ?Clear@?$AutoBuffer@_W$0BA@@@QEAAXXZ; PDB internal.
inline void AutoBuffer_wchar_t__16__Clear(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x504C0U)));
    target(self);
}

// RVA 0x504E8; ?SetSize@?$AutoBuffer@G$0BA@@@QEAAXH@Z; PDB internal.
inline void AutoBuffer_unsigned_short__16__SetSize(void* self, std::int32_t p0) {
    using Fn = void (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x504E8U)));
    target(self, p0);
}

// RVA 0x504E8; ?SetSize@?$AutoBuffer@Utag_SCRIPT_VISATTR@@$0BA@@@QEAAXH@Z; PDB internal.
inline void AutoBuffer_struct_tag_SCRIPT_VISATTR__16__SetSize(void* self, std::int32_t p0) {
    using Fn = void (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x504E8U)));
    target(self, p0);
}

// RVA 0x504E8; ?SetSize@?$AutoBuffer@_W$00@@QEAAXH@Z; PDB internal.
inline void AutoBuffer_wchar_t__1__SetSize(void* self, std::int32_t p0) {
    using Fn = void (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x504E8U)));
    target(self, p0);
}

// RVA 0x504E8; ?SetSize@?$AutoBuffer@_W$0BA@@@QEAAXH@Z; PDB internal.
inline void AutoBuffer_wchar_t__16__SetSize(void* self, std::int32_t p0) {
    using Fn = void (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x504E8U)));
    target(self, p0);
}

// RVA 0x50580; ?Resize@?$MemoryBuffer@G@@QEAAHJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t MemoryBuffer_unsigned_short__Resize(void* self, std::int32_t p0) {
    using Fn = std::int32_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x50580U)));
    return target(self, p0);
}

// RVA 0x50580; ?Resize@?$MemoryBuffer@USHAPING_GLYPHPROP@@@@QEAAHJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t MemoryBuffer_struct_SHAPING_GLYPHPROP__Resize(void* self, std::int32_t p0) {
    using Fn = std::int32_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x50580U)));
    return target(self, p0);
}

// RVA 0x50580; ?Resize@?$MemoryBuffer@_W@@QEAAHJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t MemoryBuffer_wchar_t__Resize(void* self, std::int32_t p0) {
    using Fn = std::int32_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x50580U)));
    return target(self, p0);
}

// RVA 0x50654; ?Resize@?$MemoryBuffer@PEAUSHAPING_TEXTRANGE_PROPERTIES@@@@QEAAHJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t MemoryBuffer_struct_SHAPING_TEXTRANGE_PROPERTIES____Resize(void* self, std::int32_t p0) {
    using Fn = std::int32_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x50654U)));
    return target(self, p0);
}

// RVA 0x50654; ?Resize@?$MemoryBuffer@UotlFeatureDef@@@@QEAAHJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t MemoryBuffer_struct_otlFeatureDef__Resize(void* self, std::int32_t p0) {
    using Fn = std::int32_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x50654U)));
    return target(self, p0);
}

// RVA 0x50654; ?Resize@?$MemoryBuffer@UotlGlyphInfo@@@@QEAAHJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t MemoryBuffer_struct_otlGlyphInfo__Resize(void* self, std::int32_t p0) {
    using Fn = std::int32_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x50654U)));
    return target(self, p0);
}

// RVA 0x508E0; ?CalculateSubstitutions@otlRealizedFeatureVariation@@QEAAHAEAVotlResourceMgr@@HAEAVotlFeatureVariationParameters@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t otlRealizedFeatureVariation_CalculateSubstitutions(void* self, void* p0, std::int32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x508E0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x50A70; ?EnsureFeatureVariations@otlResourceMgr@@AEAAXH@Z; PDB internal.
inline void otlResourceMgr_EnsureFeatureVariations(void* self, std::int32_t p0) {
    using Fn = void (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x50A70U)));
    target(self, p0);
}

// RVA 0x50AFC; ?freeResources@otlResourceMgr@@QEAAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t otlResourceMgr_freeResources(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x50AFCU)));
    return target(self);
}

// RVA 0x50B48; ?Enables@otlEnablesCache@@QEAA_NPEBUotlFeatureDesc@@GG@Z; PDB internal.
[[nodiscard]] inline bool otlEnablesCache_Enables(void* self, const void* p0, std::uint16_t p1, std::uint16_t p2) {
    using Fn = bool (*)(void*, const void*, std::uint16_t, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x50B48U)));
    return target(self, p0, p1, p2);
}

// RVA 0x50BD4; ?Refresh@otlEnablesCache@@QEAAXGPEAG0@Z; PDB internal.
inline void otlEnablesCache_Refresh(void* self, std::uint16_t p0, void* p1, void* p2) {
    using Fn = void (*)(void*, std::uint16_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x50BD4U)));
    target(self, p0, p1, p2);
}

// RVA 0x50D1C; ?Refresh@otlEnablesCache@@AEAAXAEBVotlFeatureTable@@GPEAG1@Z; PDB internal.
inline void otlEnablesCache_Refresh_2(void* self, const void* p0, std::uint16_t p1, void* p2, void* p3) {
    using Fn = void (*)(void*, const void*, std::uint16_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x50D1CU)));
    target(self, p0, p1, p2, p3);
}

// RVA 0x50E08; ?FindLookupList@otlTableCacheData@@QEAAPEAGG@Z; PDB internal.
[[nodiscard]] inline void* otlTableCacheData_FindLookupList(void* self, std::uint16_t p0) {
    using Fn = void* (*)(void*, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x50E08U)));
    return target(self, p0);
}

// RVA 0x50E58; ?Detach@otlCacheManager@@QEAAXAEAVotlResourceMgr@@@Z; PDB internal.
inline void otlCacheManager_Detach(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x50E58U)));
    target(self, p0);
}

// RVA 0x70204; ?wil_details_NtQueryWnfStateData@@YAJPEBU__WIL__WNF_STATE_NAME@@PEBU__WIL__WNF_TYPE_ID@@PEBXPEAKPEAX3@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_wil_details_NtQueryWnfStateData(const void* p0, const void* p1, const void* p2, void* p3, void* p4, void* p5) {
    using Fn = std::int32_t (*)(const void*, const void*, const void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x70204U)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0x70280; ?wil_details_NtUpdateWnfStateData@@YAJPEBU__WIL__WNF_STATE_NAME@@PEBXKPEBU__WIL__WNF_TYPE_ID@@1KK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_wil_details_NtUpdateWnfStateData(const void* p0, const void* p1, std::uint32_t p2, const void* p3, const void* p4, std::uint32_t p5, std::uint32_t p6) {
    using Fn = std::int32_t (*)(const void*, const void*, std::uint32_t, const void*, const void*, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x70280U)));
    return target(p0, p1, p2, p3, p4, p5, p6);
}

// RVA 0x703B0; ?wil_details_StagingConfig_FireNotification@@YAJPEAUwil_details_StagingConfig@@IGH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_wil_details_StagingConfig_FireNotification(void* p0, std::uint32_t p1, std::uint16_t p2, std::int32_t p3) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, std::uint16_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x703B0U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x70554; ?wil_details_StagingConfig_Free@@YAXPEAUwil_details_StagingConfig@@@Z; PDB internal.
inline void global_wil_details_StagingConfig_Free(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x70554U)));
    target(p0);
}

// RVA 0x70914; ?AddFontExtRecord@EMFSpoolData@@QEAAHKK@Z; PDB internal.
[[nodiscard]] inline std::int32_t EMFSpoolData_AddFontExtRecord(void* self, std::uint32_t p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x70914U)));
    return target(self, p0, p1);
}

// RVA 0x709A4; ?Cleanup@EMFSpoolData@@QEAAXXZ; PDB internal.
inline void EMFSpoolData_Cleanup(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x709A4U)));
    target(self);
}

// RVA 0x709CC; ?CompleteEMFData@EMFSpoolData@@QEAAHKPEAPEAXPEA_K@Z; PDB internal.
[[nodiscard]] inline std::int32_t EMFSpoolData_CompleteEMFData(void* self, std::uint32_t p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x709CCU)));
    return target(self, p0, p1, p2);
}

// RVA 0x70ACC; ?FlushFontExtRecords@EMFSpoolData@@AEAAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t EMFSpoolData_FlushFontExtRecords(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x70ACCU)));
    return target(self);
}

// RVA 0x70B20; ?FlushPage@EMFSpoolData@@QEAAHK@Z; PDB internal.
[[nodiscard]] inline std::int32_t EMFSpoolData_FlushPage(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x70B20U)));
    return target(self, p0);
}

// RVA 0x70BE8; ?FlushTempBuffer@EMFSpoolData@@AEAAHPEAU_TempSpoolBuf@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t EMFSpoolData_FlushTempBuffer(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x70BE8U)));
    return target(self, p0);
}

// RVA 0x70C24; ?FreeTempBuffers@EMFSpoolData@@AEAAXH@Z; PDB internal.
inline void EMFSpoolData_FreeTempBuffers(void* self, std::int32_t p0) {
    using Fn = void (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x70C24U)));
    target(self, p0);
}

// RVA 0x70C8C; ?GetEMFData@EMFSpoolData@@QEAAHPEAVMDC@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t EMFSpoolData_GetEMFData(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x70C8CU)));
    return target(self, p0);
}

// RVA 0x70D08; ?Init@EMFSpoolData@@QEAAHPEAXH@Z; PDB internal.
[[nodiscard]] inline std::int32_t EMFSpoolData_Init(void* self, void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x70D08U)));
    return target(self, p0, p1);
}

// RVA 0x70D94; ?MapFile@EMFSpoolData@@QEAAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t EMFSpoolData_MapFile(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x70D94U)));
    return target(self);
}

// RVA 0x70DD8; ?ResizeCurrentBuffer@EMFSpoolData@@QEAAHK@Z; PDB internal.
[[nodiscard]] inline std::int32_t EMFSpoolData_ResizeCurrentBuffer(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x70DD8U)));
    return target(self, p0);
}

// RVA 0x70F1C; ?UnmapFile@EMFSpoolData@@QEAAXH@Z; PDB internal.
inline void EMFSpoolData_UnmapFile(void* self, std::int32_t p0) {
    using Fn = void (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x70F1CU)));
    target(self, p0);
}

// RVA 0x70FA4; ?WriteData@EMFSpoolData@@QEAAHPEAXK@Z; PDB internal.
[[nodiscard]] inline std::int32_t EMFSpoolData_WriteData(void* self, void* p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x70FA4U)));
    return target(self, p0, p1);
}

// RVA 0x71044; ?WriteTempData@EMFSpoolData@@AEAAHPEAPEAU_TempSpoolBuf@@PEAXK@Z; PDB internal.
[[nodiscard]] inline std::int32_t EMFSpoolData_WriteTempData(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x71044U)));
    return target(self, p0, p1, p2);
}

// RVA 0x71280; ??YERECTL@@QEAAXAEAU_RECTL@@@Z; PDB internal.
inline void ERECTL_operator(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x71280U)));
    target(self, p0);
}

// RVA 0x712D4; ?CompleteEMFData@MDC@@QEAAPEAXH@Z; PDB internal.
[[nodiscard]] inline void* MDC_CompleteEMFData(void* self, std::int32_t p0) {
    using Fn = void* (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x712D4U)));
    return target(self, p0);
}

// RVA 0x71324; ?GetDWordCheckSum@@YAKIPEAK@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_GetDWordCheckSum(std::uint32_t p0, void* p1) {
    using Fn = std::uint32_t (*)(std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x71324U)));
    return target(p0, p1);
}

// RVA 0x7133C; ?GetPtr@MDC@@QEAAPEAXII@Z; PDB internal.
[[nodiscard]] inline void* MDC_GetPtr(void* self, std::uint32_t p0, std::uint32_t p1) {
    using Fn = void* (*)(void*, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7133CU)));
    return target(self, p0, p1);
}

// RVA 0x7135C; ?InternalGetEnhMetaFileDescription@@YAIPEAXIPEADH@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_InternalGetEnhMetaFileDescription(void* p0, std::uint32_t p1, void* p2, std::int32_t p3) {
    using Fn = std::uint32_t (*)(void*, std::uint32_t, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7135CU)));
    return target(p0, p1, p2, p3);
}

// RVA 0x714F0; ?perclClipBoundsGet@MDC@@QEAAPEAVERECTL@@XZ; PDB internal.
[[nodiscard]] inline void* MDC_perclClipBoundsGet(void* self) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x714F0U)));
    return target(self);
}

// RVA 0x71568; ?perclMetaBoundsGet@MDC@@QEAAPEAVERECTL@@XZ; PDB internal.
[[nodiscard]] inline void* MDC_perclMetaBoundsGet(void* self) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x71568U)));
    return target(self);
}

// RVA 0x715D0; ?vFlushBounds@MDC@@QEAAXXZ; PDB internal.
inline void MDC_vFlushBounds(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x715D0U)));
    target(self);
}

// RVA 0x72DD4; ?DWordAdd4@@YAJKKKKPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_DWordAdd4(std::uint32_t p0, std::uint32_t p1, std::uint32_t p2, std::uint32_t p3, void* p4) {
    using Fn = std::int32_t (*)(std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x72DD4U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x72E14; ?DWordAdd5@@YAJKKKKKPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_DWordAdd5(std::uint32_t p0, std::uint32_t p1, std::uint32_t p2, std::uint32_t p3, std::uint32_t p4, void* p5) {
    using Fn = std::int32_t (*)(std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x72E14U)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0x72E5C; ?DWordAlign4@@YAJKPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_DWordAlign4(std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x72E5CU)));
    return target(p0, p1);
}

// RVA 0x72E78; ?SignedCJSCAN@@YAHJJJPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_SignedCJSCAN(std::int32_t p0, std::int32_t p1, std::int32_t p2, void* p3) {
    using Fn = std::int32_t (*)(std::int32_t, std::int32_t, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x72E78U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x72EC4; ?bCommit@MDC@@QEAAHAEAUtagENHMETARECORD@@IPEAUtagPALETTEENTRY@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MDC_bCommit(void* self, void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x72EC4U)));
    return target(self, p0, p1, p2);
}

// RVA 0x72FB8; ?bComputeSize@MRALPHABLEND@@SAHKKPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRALPHABLEND_bComputeSize(std::uint32_t p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(std::uint32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x72FB8U)));
    return target(p0, p1, p2);
}

// RVA 0x72FB8; ?bComputeSize@MRSTRETCHBLT@@SAHKKPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRSTRETCHBLT_bComputeSize(std::uint32_t p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(std::uint32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x72FB8U)));
    return target(p0, p1, p2);
}

// RVA 0x72FB8; ?bComputeSize@MRTRANSPARENTBLT@@SAHKKPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRTRANSPARENTBLT_bComputeSize(std::uint32_t p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(std::uint32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x72FB8U)));
    return target(p0, p1, p2);
}

// RVA 0x72FDC; ?bComputeSize@MRBRUSH@@SAHKKPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRBRUSH_bComputeSize(std::uint32_t p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(std::uint32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x72FDCU)));
    return target(p0, p1, p2);
}

// RVA 0x73038; ?bComputeSize@MRCREATECOLORSPACEW@@SAHKPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRCREATECOLORSPACEW_bComputeSize(std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x73038U)));
    return target(p0, p1);
}

// RVA 0x73060; ?bComputeSize@MREXTCREATEPEN@@SAHKKKPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t MREXTCREATEPEN_bComputeSize(std::uint32_t p0, std::uint32_t p1, std::uint32_t p2, void* p3) {
    using Fn = std::int32_t (*)(std::uint32_t, std::uint32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x73060U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x730C4; ?bComputeSize@MRMASKBLT@@SAHKKKKPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRMASKBLT_bComputeSize(std::uint32_t p0, std::uint32_t p1, std::uint32_t p2, std::uint32_t p3, void* p4) {
    using Fn = std::int32_t (*)(std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x730C4U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x730F8; ?bComputeSize@MRPLGBLT@@SAHKKKKPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRPLGBLT_bComputeSize(std::uint32_t p0, std::uint32_t p1, std::uint32_t p2, std::uint32_t p3, void* p4) {
    using Fn = std::int32_t (*)(std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x730F8U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x7312C; ?bComputeSize@MRSETDIBITSTODEVICE@@SAHKKKPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRSETDIBITSTODEVICE_bComputeSize(std::uint32_t p0, std::uint32_t p1, std::uint32_t p2, void* p3) {
    using Fn = std::int32_t (*)(std::uint32_t, std::uint32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7312CU)));
    return target(p0, p1, p2, p3);
}

// RVA 0x731A4; ?bComputeSize@MRSTRETCHDIBITS@@SAHKKKPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRSTRETCHDIBITS_bComputeSize(std::uint32_t p0, std::uint32_t p1, std::uint32_t p2, void* p3) {
    using Fn = std::int32_t (*)(std::uint32_t, std::uint32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x731A4U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x7321C; ?bInit@MRBB@@QEAAHKPEAVMDC@@JJJJKJJPEAUtagXFORM@@KPEAUtagBITMAPINFOHEADER@@PEAXKKKK@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRBB_bInit(void* self, std::uint32_t p0, void* p1, std::int32_t p2, std::int32_t p3, std::int32_t p4, std::int32_t p5, std::uint32_t p6, std::int32_t p7, std::int32_t p8, void* p9, std::uint32_t p10, void* p11, void* p12, std::uint32_t p13, std::uint32_t p14, std::uint32_t p15, std::uint32_t p16) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*, std::int32_t, std::int32_t, std::int32_t, std::int32_t, std::uint32_t, std::int32_t, std::int32_t, void*, std::uint32_t, void*, void*, std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7321CU)));
    return target(self, p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11, p12, p13, p14, p15, p16);
}

// RVA 0x733E0; ?bInit@MRBR@@QEAAHKPEAVMDC@@PEAXKK@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRBR_bInit(void* self, std::uint32_t p0, void* p1, void* p2, std::uint32_t p3, std::uint32_t p4) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*, void*, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x733E0U)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0x73434; ?bInit@MRBRUSH@@QEAAHKPEAXK0AEAUtagBITMAPINFOHEADER@@KKK@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRBRUSH_bInit(void* self, std::uint32_t p0, void* p1, std::uint32_t p2, void* p3, void* p4, std::uint32_t p5, std::uint32_t p6, std::uint32_t p7) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*, std::uint32_t, void*, void*, std::uint32_t, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x73434U)));
    return target(self, p0, p1, p2, p3, p4, p5, p6, p7);
}

// RVA 0x7351C; ?bInit@MREXTCREATEPEN@@QEAAHPEAXKHPEAUtagEXTLOGPEN32@@0AEAUtagBITMAPINFOHEADER@@KK@Z; PDB internal.
[[nodiscard]] inline std::int32_t MREXTCREATEPEN_bInit(void* self, void* p0, std::uint32_t p1, std::int32_t p2, void* p3, void* p4, void* p5, std::uint32_t p6, std::uint32_t p7) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, std::int32_t, void*, void*, void*, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7351CU)));
    return target(self, p0, p1, p2, p3, p4, p5, p6, p7);
}

// RVA 0x73650; ?bInit@MREXTTEXTOUT@@QEAAHKPEAVMDC@@PEAXHHIPEBUtagRECT@@PEBDHPEBHH@Z; PDB internal.
[[nodiscard]] inline std::int32_t MREXTTEXTOUT_bInit(void* self, std::uint32_t p0, void* p1, void* p2, std::int32_t p3, std::int32_t p4, std::uint32_t p5, const void* p6, const void* p7, std::int32_t p8, const void* p9, std::int32_t p10) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*, void*, std::int32_t, std::int32_t, std::uint32_t, const void*, const void*, std::int32_t, const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x73650U)));
    return target(self, p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10);
}

// RVA 0x737BC; ?bInit@MRMASKBLT@@QEAAHPEAVMDC@@JJJJKJJPEAUtagXFORM@@KPEAUtagBITMAPINFOHEADER@@PEAXKKKKJJ23KKKK@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRMASKBLT_bInit(void* self, void* p0, std::int32_t p1, std::int32_t p2, std::int32_t p3, std::int32_t p4, std::uint32_t p5, std::int32_t p6, std::int32_t p7, void* p8, std::uint32_t p9, void* p10, void* p11, std::uint32_t p12, std::uint32_t p13, std::uint32_t p14, std::uint32_t p15, std::int32_t p16, std::int32_t p17, void* p18, void* p19, std::uint32_t p20, std::uint32_t p21, std::uint32_t p22, std::uint32_t p23) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t, std::int32_t, std::int32_t, std::int32_t, std::uint32_t, std::int32_t, std::int32_t, void*, std::uint32_t, void*, void*, std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t, std::int32_t, std::int32_t, void*, void*, std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x737BCU)));
    return target(self, p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11, p12, p13, p14, p15, p16, p17, p18, p19, p20, p21, p22, p23);
}

// RVA 0x73950; ?bInit@MRPLGBLT@@QEAAHPEAVMDC@@PEBUtagPOINT@@JJJJPEAUtagXFORM@@KPEAUtagBITMAPINFOHEADER@@PEAXKKKKJJ34KKKK@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRPLGBLT_bInit(void* self, void* p0, const void* p1, std::int32_t p2, std::int32_t p3, std::int32_t p4, std::int32_t p5, void* p6, std::uint32_t p7, void* p8, void* p9, std::uint32_t p10, std::uint32_t p11, std::uint32_t p12, std::uint32_t p13, std::int32_t p14, std::int32_t p15, void* p16, void* p17, std::uint32_t p18, std::uint32_t p19, std::uint32_t p20, std::uint32_t p21) {
    using Fn = std::int32_t (*)(void*, void*, const void*, std::int32_t, std::int32_t, std::int32_t, std::int32_t, void*, std::uint32_t, void*, void*, std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t, std::int32_t, std::int32_t, void*, void*, std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x73950U)));
    return target(self, p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11, p12, p13, p14, p15, p16, p17, p18, p19, p20, p21);
}

// RVA 0x73BD4; ?iInit@MRE@@QEAAJKPEAXJJJJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRE_iInit(void* self, std::uint32_t p0, void* p1, std::int32_t p2, std::int32_t p3, std::int32_t p4, std::int32_t p5) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*, std::int32_t, std::int32_t, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x73BD4U)));
    return target(self, p0, p1, p2, p3, p4, p5);
}

// RVA 0x73C38; ?vInit@MRBDIB@@QEAAXKPEAVMDC@@JJJJJJKKPEBUtagBITMAPINFO@@KKPEBXKK2@Z; PDB internal.
inline void MRBDIB_vInit(void* self, std::uint32_t p0, void* p1, std::int32_t p2, std::int32_t p3, std::int32_t p4, std::int32_t p5, std::int32_t p6, std::int32_t p7, std::uint32_t p8, std::uint32_t p9, const void* p10, std::uint32_t p11, std::uint32_t p12, const void* p13, std::uint32_t p14, std::uint32_t p15, const void* p16) {
    using Fn = void (*)(void*, std::uint32_t, void*, std::int32_t, std::int32_t, std::int32_t, std::int32_t, std::int32_t, std::int32_t, std::uint32_t, std::uint32_t, const void*, std::uint32_t, std::uint32_t, const void*, std::uint32_t, std::uint32_t, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x73C38U)));
    target(self, p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11, p12, p13, p14, p15, p16);
}

// RVA 0x73E00; ?vInit@MRGDICOMMENT@@QEAAXHPEBU_COMMENTDATABUF@@@Z; PDB internal.
inline void MRGDICOMMENT_vInit(void* self, std::int32_t p0, const void* p1) {
    using Fn = void (*)(void*, std::int32_t, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x73E00U)));
    target(self, p0, p1);
}

// RVA 0x73E68; ?vInit@MRSETDIBITSTODEVICE@@QEAAXPEAVMDC@@JJJJKKKKKPEBXKPEBUtagBITMAPINFO@@K1K@Z; PDB internal.
inline void MRSETDIBITSTODEVICE_vInit(void* self, void* p0, std::int32_t p1, std::int32_t p2, std::int32_t p3, std::int32_t p4, std::uint32_t p5, std::uint32_t p6, std::uint32_t p7, std::uint32_t p8, std::uint32_t p9, const void* p10, std::uint32_t p11, const void* p12, std::uint32_t p13, const void* p14, std::uint32_t p15) {
    using Fn = void (*)(void*, void*, std::int32_t, std::int32_t, std::int32_t, std::int32_t, std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t, const void*, std::uint32_t, const void*, std::uint32_t, const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x73E68U)));
    target(self, p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11, p12, p13, p14, p15);
}

// RVA 0x73F64; ?vInit@MRSMALLTEXTOUT@@QEAAXPEAXPEAVMDC@@KHHIPEAUtagRECT@@IPEAGH@Z; PDB internal.
inline void MRSMALLTEXTOUT_vInit(void* self, void* p0, void* p1, std::uint32_t p2, std::int32_t p3, std::int32_t p4, std::uint32_t p5, void* p6, std::uint32_t p7, void* p8, std::int32_t p9) {
    using Fn = void (*)(void*, void*, void*, std::uint32_t, std::int32_t, std::int32_t, std::uint32_t, void*, std::uint32_t, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x73F64U)));
    target(self, p0, p1, p2, p3, p4, p5, p6, p7, p8, p9);
}

// RVA 0x740D4; ?vInit@MRSTRETCHDIBITS@@QEAAXPEAVMDC@@JJJJJJJJKKPEBXKPEBUtagBITMAPINFO@@KK1K@Z; PDB internal.
inline void MRSTRETCHDIBITS_vInit(void* self, void* p0, std::int32_t p1, std::int32_t p2, std::int32_t p3, std::int32_t p4, std::int32_t p5, std::int32_t p6, std::int32_t p7, std::int32_t p8, std::uint32_t p9, std::uint32_t p10, const void* p11, std::uint32_t p12, const void* p13, std::uint32_t p14, std::uint32_t p15, const void* p16, std::uint32_t p17) {
    using Fn = void (*)(void*, void*, std::int32_t, std::int32_t, std::int32_t, std::int32_t, std::int32_t, std::int32_t, std::int32_t, std::int32_t, std::uint32_t, std::uint32_t, const void*, std::uint32_t, const void*, std::uint32_t, std::uint32_t, const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x740D4U)));
    target(self, p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11, p12, p13, p14, p15, p16, p17);
}

// RVA 0x741F8; ?vInitBeginGroupEMF@MRGDICOMMENT@@QEAAXPEAUtagENHMETAHEADER@@@Z; PDB internal.
inline void MRGDICOMMENT_vInitBeginGroupEMF(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x741F8U)));
    target(self, p0);
}

// RVA 0x742EC; ?vSetMetaBounds@MDC@@QEAAXXZ; PDB internal.
inline void MDC_vSetMetaBounds(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x742ECU)));
    target(self);
}

// RVA 0x79CD8; ?imheAllocMHE@@YAKPEAX0@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_imheAllocMHE(void* p0, void* p1) {
    using Fn = std::uint32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x79CD8U)));
    return target(p0, p1);
}

// RVA 0x79E7C; ?pmdcAllocMDC@@YAPEAVMDC@@PEAXPEBG10@Z; PDB internal.
[[nodiscard]] inline void* global_pmdcAllocMDC(void* p0, const void* p1, const void* p2, void* p3) {
    using Fn = void* (*)(void*, const void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x79E7CU)));
    return target(p0, p1, p2, p3);
}

// RVA 0x7A20C; ?pmdcGetFromHdc@@YAPEAVMDC@@PEAX@Z; PDB internal.
[[nodiscard]] inline void* global_pmdcGetFromHdc(void* p0) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7A20CU)));
    return target(p0);
}

// RVA 0x7A238; ?vFreeMDC@@YAXPEAVMDC@@@Z; PDB internal.
inline void global_vFreeMDC(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7A238U)));
    target(p0);
}

// RVA 0x7A35C; ?vFreeMF@@YAXPEAVMF@@@Z; PDB internal.
inline void global_vFreeMF(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7A35CU)));
    target(p0);
}

// RVA 0x7A430; ?vFreeMHE@@YAXPEAXK@Z; PDB internal.
inline void global_vFreeMHE(void* p0, std::uint32_t p1) {
    using Fn = void (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7A430U)));
    target(p0, p1);
}

// RVA 0x7A564; ?vInit@MRMETAFILE@@QEAAXPEAXPEBGI@Z; PDB internal.
inline void MRMETAFILE_vInit(void* self, void* p0, const void* p1, std::uint32_t p2) {
    using Fn = void (*)(void*, void*, const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7A564U)));
    target(self, p0, p1, p2);
}

// RVA 0x7AC08; ?GetNextRecordPtr@MDC@@QEAAPEAXI@Z; PDB internal.
[[nodiscard]] inline void* MDC_GetNextRecordPtr(void* self, std::uint32_t p0) {
    using Fn = void* (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7AC08U)));
    return target(self, p0);
}

// RVA 0x7AC34; ?ObtainEOFRecordPtr@EMFContainer@@QEAAPEAUtagEMREOF@@PEAK@Z; PDB internal.
[[nodiscard]] inline void* EMFContainer_ObtainEOFRecordPtr(void* self, void* p0) {
    using Fn = void* (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7AC34U)));
    return target(self, p0);
}

// RVA 0x7ACA8; ?ReallocMem@MDC@@QEAAHK@Z; PDB internal.
[[nodiscard]] inline std::int32_t MDC_ReallocMem(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7ACA8U)));
    return target(self, p0);
}

// RVA 0x7ACFC; ?bFlush@MDC@@QEAAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t MDC_bFlush(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7ACFCU)));
    return target(self);
}

// RVA 0x7AD48; ?pmetalinkNext@METALINK@@QEAAPEAV1@XZ; PDB internal.
[[nodiscard]] inline void* METALINK_pmetalinkNext(void* self) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7AD48U)));
    return target(self);
}

// RVA 0x7AD80; ?pvNewRecord@MDC@@QEAAPEAXK@Z; PDB internal.
[[nodiscard]] inline void* MDC_pvNewRecord(void* self, std::uint32_t p0) {
    using Fn = void* (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7AD80U)));
    return target(self, p0);
}

// RVA 0x7AFF4; ?vAddToMetaFilePalette@MDC@@QEAAXIPEAUtagPALETTEENTRY@@@Z; PDB internal.
inline void MDC_vAddToMetaFilePalette(void* self, std::uint32_t p0, void* p1) {
    using Fn = void (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7AFF4U)));
    target(self, p0, p1);
}

// RVA 0x7B068; ?vNext@METALINK@@QEAAXXZ; PDB internal.
inline void METALINK_vNext(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7B068U)));
    target(self);
}

// RVA 0x7B0A4; ?GetValidUserDataSize@MRESCAPE@@IEBAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t MRESCAPE_GetValidUserDataSize(const void* self) {
    using Fn = std::uint32_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7B0A4U)));
    return target(self);
}

// RVA 0x7B130; ?bCheckRecord@MRANGLEARC@@QEAAHPEAUtagHANDLETABLE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRANGLEARC_bCheckRecord(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7B130U)));
    return target(self, p0);
}

// RVA 0x7B170; ?bCheckRecord@MRBP@@QEAAHPEAUtagHANDLETABLE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRBP_bCheckRecord(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7B170U)));
    return target(self, p0);
}

// RVA 0x7B1C0; ?bCheckRecord@MRBPP@@QEAAHPEAUtagHANDLETABLE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRBPP_bCheckRecord(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7B1C0U)));
    return target(self, p0);
}

// RVA 0x7B240; ?bCheckRecord@MRBR@@QEAAHPEAUtagHANDLETABLE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRBR_bCheckRecord(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7B240U)));
    return target(self, p0);
}

// RVA 0x7B290; ?bCheckRecord@MRBRUSH@@QEAAHPEAUtagHANDLETABLE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRBRUSH_bCheckRecord(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7B290U)));
    return target(self, p0);
}

// RVA 0x7B310; ?bCheckRecord@MRCOLORMATCHTOTARGET@@QEAAHPEAUtagHANDLETABLE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRCOLORMATCHTOTARGET_bCheckRecord(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7B310U)));
    return target(self, p0);
}

// RVA 0x7B3A0; ?bCheckRecord@MRCREATECOLORSPACE@@QEAAHPEAUtagHANDLETABLE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRCREATECOLORSPACE_bCheckRecord(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7B3A0U)));
    return target(self, p0);
}

// RVA 0x7B3E0; ?bCheckRecord@MRCREATECOLORSPACEW@@QEAAHPEAUtagHANDLETABLE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRCREATECOLORSPACEW_bCheckRecord(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7B3E0U)));
    return target(self, p0);
}

// RVA 0x7B440; ?bCheckRecord@MRCREATEPALETTE@@QEAAHPEAUtagHANDLETABLE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRCREATEPALETTE_bCheckRecord(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7B440U)));
    return target(self, p0);
}

// RVA 0x7B490; ?bCheckRecord@MRCREATEPEN@@QEAAHPEAUtagHANDLETABLE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRCREATEPEN_bCheckRecord(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7B490U)));
    return target(self, p0);
}

// RVA 0x7B4D0; ?bCheckRecord@MRDELETECOLORSPACE@@QEAAHPEAUtagHANDLETABLE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRDELETECOLORSPACE_bCheckRecord(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7B4D0U)));
    return target(self, p0);
}

// RVA 0x7B510; ?bCheckRecord@MREOF@@QEAAHPEAUtagHANDLETABLE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MREOF_bCheckRecord(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7B510U)));
    return target(self, p0);
}

// RVA 0x7B560; ?bCheckRecord@MREPP@@QEAAHPEAUtagHANDLETABLE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MREPP_bCheckRecord(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7B560U)));
    return target(self, p0);
}

// RVA 0x7B5A0; ?bCheckRecord@MRESCAPE@@QEAAHPEAUtagHANDLETABLE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRESCAPE_bCheckRecord(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7B5A0U)));
    return target(self, p0);
}

// RVA 0x7B5E0; ?bCheckRecord@MREXTCREATEPEN@@QEAAHPEAUtagHANDLETABLE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MREXTCREATEPEN_bCheckRecord(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7B5E0U)));
    return target(self, p0);
}

// RVA 0x7B670; ?bCheckRecord@MRE@@QEAAHPEAUtagHANDLETABLE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRE_bCheckRecord(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7B670U)));
    return target(self, p0);
}

// RVA 0x7B670; ?bCheckRecord@MREXTFLOODFILL@@QEAAHPEAUtagHANDLETABLE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MREXTFLOODFILL_bCheckRecord(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7B670U)));
    return target(self, p0);
}

// RVA 0x7B6B0; ?bCheckRecord@MRFILLRGN@@QEAAHPEAUtagHANDLETABLE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRFILLRGN_bCheckRecord(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7B6B0U)));
    return target(self, p0);
}

// RVA 0x7B700; ?bCheckRecord@MRFRAMERGN@@QEAAHPEAUtagHANDLETABLE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRFRAMERGN_bCheckRecord(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7B700U)));
    return target(self, p0);
}

// RVA 0x7B750; ?bCheckRecord@MRGLSBOUNDEDRECORD@@QEAAHPEAUtagHANDLETABLE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRGLSBOUNDEDRECORD_bCheckRecord(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7B750U)));
    return target(self, p0);
}

// RVA 0x7B7A0; ?bCheckRecord@MRGLSRECORD@@QEAAHPEAUtagHANDLETABLE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRGLSRECORD_bCheckRecord(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7B7A0U)));
    return target(self, p0);
}

// RVA 0x7B7F0; ?bCheckRecord@MRGRADIENTFILL@@QEAAHPEAUtagHANDLETABLE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRGRADIENTFILL_bCheckRecord(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7B7F0U)));
    return target(self, p0);
}

// RVA 0x7B880; ?bCheckRecord@MRMASKBLT@@QEAAHPEAUtagHANDLETABLE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRMASKBLT_bCheckRecord(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7B880U)));
    return target(self, p0);
}

// RVA 0x7B900; ?bCheckRecord@MRMETAFILE@@QEAAHPEAUtagHANDLETABLE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRMETAFILE_bCheckRecord(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7B900U)));
    return target(self, p0);
}

// RVA 0x7B970; ?bCheckRecord@MRNAMEDESCAPE@@QEAAHPEAUtagHANDLETABLE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRNAMEDESCAPE_bCheckRecord(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7B970U)));
    return target(self, p0);
}

// RVA 0x7BA10; ?bCheckRecord@MRPIXELFORMAT@@QEAAHPEAUtagHANDLETABLE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRPIXELFORMAT_bCheckRecord(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7BA10U)));
    return target(self, p0);
}

// RVA 0x7BA50; ?bCheckRecord@MRPLGBLT@@QEAAHPEAUtagHANDLETABLE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRPLGBLT_bCheckRecord(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7BA50U)));
    return target(self, p0);
}

// RVA 0x7BAD0; ?bCheckRecord@MRPOLYDRAW16@@QEAAHPEAUtagHANDLETABLE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRPOLYDRAW16_bCheckRecord(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7BAD0U)));
    return target(self, p0);
}

// RVA 0x7BB30; ?bCheckRecord@MRPOLYDRAW@@QEAAHPEAUtagHANDLETABLE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRPOLYDRAW_bCheckRecord(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7BB30U)));
    return target(self, p0);
}

// RVA 0x7BB90; ?bCheckRecord@MRPOLYTEXTOUT@@QEAAHPEAUtagHANDLETABLE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRPOLYTEXTOUT_bCheckRecord(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7BB90U)));
    return target(self, p0);
}

// RVA 0x7BCB0; ?bCheckRecord@MRSETCOLORADJUSTMENT@@QEAAHPEAUtagHANDLETABLE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRSETCOLORADJUSTMENT_bCheckRecord(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7BCB0U)));
    return target(self, p0);
}

// RVA 0x7BD00; ?bCheckRecord@MRSETDIBITSTODEVICE@@QEAAHPEAUtagHANDLETABLE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRSETDIBITSTODEVICE_bCheckRecord(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7BD00U)));
    return target(self, p0);
}

// RVA 0x7BD70; ?bCheckRecord@MRSETICMPROFILE@@QEAAHPEAUtagHANDLETABLE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRSETICMPROFILE_bCheckRecord(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7BD70U)));
    return target(self, p0);
}

// RVA 0x7BE40; ?bCheckRecord@MRSETLINKEDUFIS@@QEAAHPEAUtagHANDLETABLE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRSETLINKEDUFIS_bCheckRecord(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7BE40U)));
    return target(self, p0);
}

// RVA 0x7BE90; ?bCheckRecord@MRSETPALETTEENTRIES@@QEAAHPEAUtagHANDLETABLE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRSETPALETTEENTRIES_bCheckRecord(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7BE90U)));
    return target(self, p0);
}

// RVA 0x7BEE0; ?bCheckRecord@MRSETPIXELV@@QEAAHPEAUtagHANDLETABLE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRSETPIXELV_bCheckRecord(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7BEE0U)));
    return target(self, p0);
}

// RVA 0x7BF20; ?bCheckRecord@MRSTARTDOC@@QEAAHPEAUtagHANDLETABLE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRSTARTDOC_bCheckRecord(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7BF20U)));
    return target(self, p0);
}

// RVA 0x7BF60; ?bCheckRecord@MRALPHABLEND@@QEAAHPEAUtagHANDLETABLE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRALPHABLEND_bCheckRecord(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7BF60U)));
    return target(self, p0);
}

// RVA 0x7BF60; ?bCheckRecord@MRSTRETCHBLT@@QEAAHPEAUtagHANDLETABLE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRSTRETCHBLT_bCheckRecord(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7BF60U)));
    return target(self, p0);
}

// RVA 0x7BF60; ?bCheckRecord@MRTRANSPARENTBLT@@QEAAHPEAUtagHANDLETABLE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRTRANSPARENTBLT_bCheckRecord(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7BF60U)));
    return target(self, p0);
}

// RVA 0x7BFC4; ?bInit@MRCREATEPALETTE@@QEAAHPEAXKPEAUtagPALETTEENTRY@@G@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRCREATEPALETTE_bInit(void* self, void* p0, std::uint32_t p1, void* p2, std::uint16_t p3) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, void*, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7BFC4U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x7C054; ?bInit@MTEXT@@QEAAHPEAXHHIPEBUtagRECT@@PEBDHPEBHPEAVMR@@KH@Z; PDB internal.
[[nodiscard]] inline std::int32_t MTEXT_bInit(void* self, void* p0, std::int32_t p1, std::int32_t p2, std::uint32_t p3, const void* p4, const void* p5, std::int32_t p6, const void* p7, void* p8, std::uint32_t p9, std::int32_t p10) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t, std::int32_t, std::uint32_t, const void*, const void*, std::int32_t, const void*, void*, std::uint32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7C054U)));
    return target(self, p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10);
}

// RVA 0x7C220; ?bPlay@MRABORTPATH@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRABORTPATH_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7C220U)));
    return target(self, p0, p1, p2);
}

// RVA 0x7C250; ?bPlay@MRALPHABLEND@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRALPHABLEND_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7C250U)));
    return target(self, p0, p1, p2);
}

// RVA 0x7C3F0; ?bPlay@MRANGLEARC@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRANGLEARC_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7C3F0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x7C440; ?bPlay@MRARC@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRARC_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7C440U)));
    return target(self, p0, p1, p2);
}

// RVA 0x7C4A0; ?bPlay@MRARCTO@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRARCTO_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7C4A0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x7C500; ?bPlay@MRCHORD@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRCHORD_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7C500U)));
    return target(self, p0, p1, p2);
}

// RVA 0x7C560; ?bPlay@MRCOLORCORRECTPALETTE@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRCOLORCORRECTPALETTE_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7C560U)));
    return target(self, p0, p1, p2);
}

// RVA 0x7C5E0; ?bPlay@MRCOLORMATCHTOTARGET@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRCOLORMATCHTOTARGET_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7C5E0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x7C730; ?bPlay@MRCREATECOLORSPACE@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRCREATECOLORSPACE_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7C730U)));
    return target(self, p0, p1, p2);
}

// RVA 0x7C7A0; ?bPlay@MRCREATECOLORSPACEW@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRCREATECOLORSPACEW_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7C7A0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x7C810; ?bPlay@MRCREATEDIBPATTERNBRUSHPT@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRCREATEDIBPATTERNBRUSHPT_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7C810U)));
    return target(self, p0, p1, p2);
}

// RVA 0x7C8B0; ?bPlay@MRCREATEMONOBRUSH@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRCREATEMONOBRUSH_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7C8B0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x7C970; ?bPlay@MRCREATEPALETTE@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRCREATEPALETTE_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7C970U)));
    return target(self, p0, p1, p2);
}

// RVA 0x7C9E0; ?bPlay@MRCREATEPEN@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRCREATEPEN_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7C9E0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x7CA60; ?bPlay@MRELLIPSE@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRELLIPSE_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7CA60U)));
    return target(self, p0, p1, p2);
}

// RVA 0x7CAB0; ?bPlay@MRESCAPE@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRESCAPE_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7CAB0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x7CB30; ?bPlay@MREXCLUDECLIPRECT@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MREXCLUDECLIPRECT_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7CB30U)));
    return target(self, p0, p1, p2);
}

// RVA 0x7CB90; ?bPlay@MREXTCREATEPEN@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MREXTCREATEPEN_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7CB90U)));
    return target(self, p0, p1, p2);
}

// RVA 0x7CCF0; ?bPlay@MREXTFLOODFILL@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MREXTFLOODFILL_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7CCF0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x7CE50; ?bPlay@MRFILLRGN@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRFILLRGN_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7CE50U)));
    return target(self, p0, p1, p2);
}

// RVA 0x7CF30; ?bPlay@MRFLATTENPATH@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRFLATTENPATH_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7CF30U)));
    return target(self, p0, p1, p2);
}

// RVA 0x7CF60; ?bPlay@MRFRAMERGN@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRFRAMERGN_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7CF60U)));
    return target(self, p0, p1, p2);
}

// RVA 0x7D050; ?bPlay@MRGLSBOUNDEDRECORD@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRGLSBOUNDEDRECORD_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7D050U)));
    return target(self, p0, p1, p2);
}

// RVA 0x7D0C0; ?bPlay@MRGLSRECORD@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRGLSRECORD_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7D0C0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x7D130; ?bPlay@MRGRADIENTFILL@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRGRADIENTFILL_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7D130U)));
    return target(self, p0, p1, p2);
}

// RVA 0x7D190; ?bPlay@MRINVERTRGN@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRINVERTRGN_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7D190U)));
    return target(self, p0, p1, p2);
}

// RVA 0x7D230; ?bPlay@MRMASKBLT@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRMASKBLT_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7D230U)));
    return target(self, p0, p1, p2);
}

// RVA 0x7D4A0; ?bPlay@MRNAMEDESCAPE@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRNAMEDESCAPE_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7D4A0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x7D500; ?bPlay@MROFFSETCLIPRGN@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MROFFSETCLIPRGN_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7D500U)));
    return target(self, p0, p1, p2);
}

// RVA 0x7D550; ?bPlay@MRPAINTRGN@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRPAINTRGN_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7D550U)));
    return target(self, p0, p1, p2);
}

// RVA 0x7D5F0; ?bPlay@MRPIE@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRPIE_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7D5F0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x7D650; ?bPlay@MRPIXELFORMAT@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRPIXELFORMAT_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7D650U)));
    return target(self, p0, p1, p2);
}

// RVA 0x7D6D0; ?bPlay@MRPLGBLT@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRPLGBLT_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7D6D0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x7D8E0; ?bPlay@MRPOLYBEZIER@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRPOLYBEZIER_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7D8E0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x7D920; ?bPlay@MRPOLYBEZIERTO@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRPOLYBEZIERTO_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7D920U)));
    return target(self, p0, p1, p2);
}

// RVA 0x7D960; ?bPlay@MRPOLYDRAW16@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRPOLYDRAW16_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7D960U)));
    return target(self, p0, p1, p2);
}

// RVA 0x7DA50; ?bPlay@MRPOLYDRAW@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRPOLYDRAW_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7DA50U)));
    return target(self, p0, p1, p2);
}

// RVA 0x7DAA0; ?bPlay@MRPOLYGON@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRPOLYGON_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7DAA0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x7DAE0; ?bPlay@MRPOLYLINE@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRPOLYLINE_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7DAE0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x7DB20; ?bPlay@MRPOLYLINETO@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRPOLYLINETO_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7DB20U)));
    return target(self, p0, p1, p2);
}

// RVA 0x7DB60; ?bPlay@MRPOLYPOLYGON@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRPOLYPOLYGON_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7DB60U)));
    return target(self, p0, p1, p2);
}

// RVA 0x7DBB0; ?bPlay@MRPOLYPOLYLINE@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRPOLYPOLYLINE_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7DBB0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x7DC00; ?bPlay@MRPOLYTEXTOUT@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRPOLYTEXTOUT_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7DC00U)));
    return target(self, p0, p1, p2);
}

// RVA 0x7DD40; ?bPlay@MRREALIZEPALETTE@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRREALIZEPALETTE_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7DD40U)));
    return target(self, p0, p1, p2);
}

// RVA 0x7DD80; ?bPlay@MRRECTANGLE@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRRECTANGLE_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7DD80U)));
    return target(self, p0, p1, p2);
}

// RVA 0x7DDD0; ?bPlay@MRRESIZEPALETTE@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRRESIZEPALETTE_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7DDD0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x7DE20; ?bPlay@MRROUNDRECT@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRROUNDRECT_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7DE20U)));
    return target(self, p0, p1, p2);
}

// RVA 0x7DE70; ?bPlay@MRSCALEVIEWPORTEXTEX@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRSCALEVIEWPORTEXTEX_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7DE70U)));
    return target(self, p0, p1, p2);
}

// RVA 0x7DF20; ?bPlay@MRSCALEWINDOWEXTEX@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRSCALEWINDOWEXTEX_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7DF20U)));
    return target(self, p0, p1, p2);
}

// RVA 0x7DFD0; ?bPlay@MRSELECTPALETTE@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRSELECTPALETTE_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7DFD0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x7E060; ?bPlay@MRSETARCDIRECTION@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRSETARCDIRECTION_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7E060U)));
    return target(self, p0, p1, p2);
}

// RVA 0x7E0C0; ?bPlay@MRSETCOLORADJUSTMENT@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRSETCOLORADJUSTMENT_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7E0C0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x7E100; ?bPlay@MRSETDIBITSTODEVICE@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRSETDIBITSTODEVICE_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7E100U)));
    return target(self, p0, p1, p2);
}

// RVA 0x7E330; ?bPlay@MRSETICMPROFILE@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRSETICMPROFILE_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7E330U)));
    return target(self, p0, p1, p2);
}

// RVA 0x7E4C0; ?bPlay@MRSETLINKEDUFIS@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRSETLINKEDUFIS_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7E4C0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x7E500; ?bPlay@MRSETMAPMODE@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRSETMAPMODE_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7E500U)));
    return target(self, p0, p1, p2);
}

// RVA 0x7E590; ?bPlay@MRSETMAPPERFLAGS@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRSETMAPPERFLAGS_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7E590U)));
    return target(self, p0, p1, p2);
}

// RVA 0x7E5E0; ?bPlay@MRSETPALETTEENTRIES@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRSETPALETTEENTRIES_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7E5E0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x7E640; ?bPlay@MRSETPIXELV@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRSETPIXELV_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7E640U)));
    return target(self, p0, p1, p2);
}

// RVA 0x7E680; ?bPlay@MRSETTEXTJUSTIFICATION@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRSETTEXTJUSTIFICATION_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7E680U)));
    return target(self, p0, p1, p2);
}

// RVA 0x7E6C0; ?bPlay@MRSETVIEWPORTEXTEX@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRSETVIEWPORTEXTEX_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7E6C0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x7E760; ?bPlay@MRSETWINDOWEXTEX@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRSETWINDOWEXTEX_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7E760U)));
    return target(self, p0, p1, p2);
}

// RVA 0x7E800; ?bPlay@MRSTARTDOC@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRSTARTDOC_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7E800U)));
    return target(self, p0, p1, p2);
}

// RVA 0x7E8E0; ?bPlay@MRSTRETCHBLT@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRSTRETCHBLT_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7E8E0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x7EAD0; ?bPlay@MRSTROKEANDFILLPATH@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRSTROKEANDFILLPATH_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7EAD0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x7EB00; ?bPlay@MRSTROKEPATH@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRSTROKEPATH_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7EB00U)));
    return target(self, p0, p1, p2);
}

// RVA 0x7EB30; ?bPlay@MRTRANSPARENTBLT@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRTRANSPARENTBLT_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7EB30U)));
    return target(self, p0, p1, p2);
}

// RVA 0x7ECD0; ?bPlay@MRWIDENPATH@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRWIDENPATH_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7ECD0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x7ECF8; ?vInit@MRBP16@@QEAAXKKPEBU_POINTL@@PEAVMDC@@@Z; PDB internal.
inline void MRBP16_vInit(void* self, std::uint32_t p0, std::uint32_t p1, const void* p2, void* p3) {
    using Fn = void (*)(void*, std::uint32_t, std::uint32_t, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7ECF8U)));
    target(self, p0, p1, p2, p3);
}

// RVA 0x7ED68; ?vInit@MRBP@@QEAAXKKPEBU_POINTL@@PEAVMDC@@@Z; PDB internal.
inline void MRBP_vInit(void* self, std::uint32_t p0, std::uint32_t p1, const void* p2, void* p3) {
    using Fn = void (*)(void*, std::uint32_t, std::uint32_t, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7ED68U)));
    target(self, p0, p1, p2, p3);
}

// RVA 0x7EDC0; ?vInit@MRBPP16@@QEAAXKKKPEBKPEBU_POINTL@@PEAVMDC@@@Z; PDB internal.
inline void MRBPP16_vInit(void* self, std::uint32_t p0, std::uint32_t p1, std::uint32_t p2, const void* p3, const void* p4, void* p5) {
    using Fn = void (*)(void*, std::uint32_t, std::uint32_t, std::uint32_t, const void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7EDC0U)));
    target(self, p0, p1, p2, p3, p4, p5);
}

// RVA 0x7EE4C; ?vInit@MRBPP@@QEAAXKKKPEBKPEBU_POINTL@@PEAVMDC@@@Z; PDB internal.
inline void MRBPP_vInit(void* self, std::uint32_t p0, std::uint32_t p1, std::uint32_t p2, const void* p3, const void* p4, void* p5) {
    using Fn = void (*)(void*, std::uint32_t, std::uint32_t, std::uint32_t, const void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7EE4CU)));
    target(self, p0, p1, p2, p3, p4, p5);
}

// RVA 0x7EEC0; ?vInit@MRGRADIENTFILL@@QEAAXKPEBU_TRIVERTEX@@KQEAXKPEAVMDC@@@Z; PDB internal.
inline void MRGRADIENTFILL_vInit(void* self, std::uint32_t p0, const void* p1, std::uint32_t p2, const void* p3, std::uint32_t p4, void* p5) {
    using Fn = void (*)(void*, std::uint32_t, const void*, std::uint32_t, const void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7EEC0U)));
    target(self, p0, p1, p2, p3, p4, p5);
}

// RVA 0x7EF5C; ?vInit@MRPOLYDRAW16@@QEAAXPEAVMDC@@PEBU_POINTL@@PEBEK@Z; PDB internal.
inline void MRPOLYDRAW16_vInit(void* self, void* p0, const void* p1, const void* p2, std::uint32_t p3) {
    using Fn = void (*)(void*, void*, const void*, const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7EF5CU)));
    target(self, p0, p1, p2, p3);
}

// RVA 0x7EFD4; ?vInit@MRPOLYDRAW@@QEAAXPEAVMDC@@PEBU_POINTL@@PEBEK@Z; PDB internal.
inline void MRPOLYDRAW_vInit(void* self, void* p0, const void* p1, const void* p2, std::uint32_t p3) {
    using Fn = void (*)(void*, void*, const void*, const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7EFD4U)));
    target(self, p0, p1, p2, p3);
}

// RVA 0x7F050; ?vMarkFoundBad@MR@@QEAAXPEAUtagHANDLETABLE@@@Z; PDB internal.
inline void MR_vMarkFoundBad(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7F050U)));
    target(self, p0);
}

// RVA 0x7F214; ?BuildReverseCmap@ReverseCmap@@CA_NPEAUHDC__@@PEAV1@@Z; PDB internal.
[[nodiscard]] inline bool ReverseCmap_BuildReverseCmap(void* p0, void* p1) {
    using Fn = bool (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7F214U)));
    return target(p0, p1);
}

// RVA 0x7F4FC; ?GetMap@ReverseCmap@@SAPEBV1@PEAUHDC__@@@Z; PDB internal.
[[nodiscard]] inline const void* ReverseCmap_GetMap(void* p0) {
    using Fn = const void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7F4FCU)));
    return target(p0);
}

// RVA 0x7F764; ?IsBenignHyphen@@YA_NG@Z; PDB internal.
[[nodiscard]] inline bool global_IsBenignHyphen(std::uint16_t p0) {
    using Fn = bool (*)(std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7F764U)));
    return target(p0);
}

// RVA 0x7F788; ?IsBenignSpace@@YA_NG@Z; PDB internal.
[[nodiscard]] inline bool global_IsBenignSpace(std::uint16_t p0) {
    using Fn = bool (*)(std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7F788U)));
    return target(p0);
}

// RVA 0x7F824; ?ResolveAmbiguousMapping@ReverseCmap@@CAGGG@Z; PDB internal.
[[nodiscard]] inline std::uint16_t ReverseCmap_ResolveAmbiguousMapping(std::uint16_t p0, std::uint16_t p1) {
    using Fn = std::uint16_t (*)(std::uint16_t, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7F824U)));
    return target(p0, p1);
}

// RVA 0x7FC80; ?AbortPrinter@PROXYPORT@@QEAAHPEAX0@Z; PDB internal.
[[nodiscard]] inline std::int32_t PROXYPORT_AbortPrinter(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7FC80U)));
    return target(self, p0, p1);
}

// RVA 0x7FD4C; ?Close@PROXYPORT@@QEAAXXZ; PDB internal.
inline void PROXYPORT_Close(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7FD4CU)));
    target(self);
}

// RVA 0x7FDBC; ?DocumentEvent@PROXYPORT@@QEAAHPEAX0PEAUHDC__@@HK0K0@Z; PDB internal.
[[nodiscard]] inline std::int32_t PROXYPORT_DocumentEvent(void* self, void* p0, void* p1, void* p2, std::int32_t p3, std::uint32_t p4, void* p5, std::uint32_t p6, void* p7) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, std::int32_t, std::uint32_t, void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7FDBCU)));
    return target(self, p0, p1, p2, p3, p4, p5, p6, p7);
}

// RVA 0x806A0; ?EndDocPrinter@PROXYPORT@@QEAAHPEAX0@Z; PDB internal.
[[nodiscard]] inline std::int32_t PROXYPORT_EndDocPrinter(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x806A0U)));
    return target(self, p0, p1);
}

// RVA 0x8076C; ?EndPagePrinter@PROXYPORT@@QEAAHPEAX0@Z; PDB internal.
[[nodiscard]] inline std::int32_t PROXYPORT_EndPagePrinter(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8076CU)));
    return target(self, p0, p1);
}

// RVA 0x80838; ?GetUserSid@@YAPEAXPEAX@Z; PDB internal.
[[nodiscard]] inline void* global_GetUserSid(void* p0) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x80838U)));
    return target(p0);
}

// RVA 0x80934; ?HeapAlloc@PROXYPORT@@QEAAPEAEK@Z; PDB internal.
[[nodiscard]] inline void* PROXYPORT_HeapAlloc(void* self, std::uint32_t p0) {
    using Fn = void* (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x80934U)));
    return target(self, p0);
}

// RVA 0x80978; ?OpenTokenAndGetUserSidAndAuthenticationIdAndIntegrityLevel@@YAPEAXPEAU_LUID@@PEAK@Z; PDB internal.
[[nodiscard]] inline void* global_OpenTokenAndGetUserSidAndAuthenticationIdAndIntegrityLevel(void* p0, void* p1) {
    using Fn = void* (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x80978U)));
    return target(p0, p1);
}

// RVA 0x80AB4; ?QueryColorProfile@PROXYPORT@@QEAAHPEAX0PEAU_devicemodeW@@K0PEAK2@Z; PDB internal.
[[nodiscard]] inline std::int32_t PROXYPORT_QueryColorProfile(void* self, void* p0, void* p1, void* p2, std::uint32_t p3, void* p4, void* p5, void* p6) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, std::uint32_t, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x80AB4U)));
    return target(self, p0, p1, p2, p3, p4, p5, p6);
}

// RVA 0x80C30; ?ResetPrinterW@PROXYPORT@@QEAAHPEAX0PEAU_PRINTER_DEFAULTSW@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t PROXYPORT_ResetPrinterW(void* self, void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x80C30U)));
    return target(self, p0, p1, p2);
}

// RVA 0x80D48; ?SendRequest@PROXYPORT@@QEAAJPEAEK0K_N@Z; PDB internal.
[[nodiscard]] inline std::int32_t PROXYPORT_SendRequest(void* self, void* p0, std::uint32_t p1, void* p2, std::uint32_t p3, bool p4) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, void*, std::uint32_t, bool);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x80D48U)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0x80F6C; ?StartDocPrinterW@PROXYPORT@@QEAAKPEAX0KPEAE@Z; PDB internal.
[[nodiscard]] inline std::uint32_t PROXYPORT_StartDocPrinterW(void* self, void* p0, void* p1, std::uint32_t p2, void* p3) {
    using Fn = std::uint32_t (*)(void*, void*, void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x80F6CU)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x810A4; ?StartPagePrinter@PROXYPORT@@QEAAHPEAX0@Z; PDB internal.
[[nodiscard]] inline std::int32_t PROXYPORT_StartPagePrinter(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x810A4U)));
    return target(self, p0, p1);
}

// RVA 0x81170; ?ThunkMemBlock@PROXYPORT@@QEAAHPEAPEAEK@Z; PDB internal.
[[nodiscard]] inline std::int32_t PROXYPORT_ThunkMemBlock(void* self, void* p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x81170U)));
    return target(self, p0, p1);
}

// RVA 0x811DC; ?ThunkStr@PROXYPORT@@QEAAHPEAPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t PROXYPORT_ThunkStr(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x811DCU)));
    return target(self, p0);
}

// RVA 0x81210; ?UmpdProxyRequest@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAX@Z; PDB internal.
inline void global_UmpdProxyRequest(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x81210U)));
    target(p0, p1);
}

// RVA 0x81250; ?UnloadDriver@PROXYPORT@@QEAAXPEAX0H@Z; PDB internal.
inline void PROXYPORT_UnloadDriver(void* self, void* p0, void* p1, std::int32_t p2) {
    using Fn = void (*)(void*, void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x81250U)));
    target(self, p0, p1, p2);
}

// RVA 0x81AF4; ?FailOutOfRange@?$CheckedPtr@$$CBEV?$FailAsExceptionPolicy@VFileFormatException@@@@_K@@QEBAXXZ; PDB internal.
inline void CheckedPtr_unsigned_char_const__class_FailAsExceptionPolicy_class_FileFormatExc_b4a023f47546fe19(const void* self) {
    using Fn = void (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x81AF4U)));
    target(self);
}

// RVA 0x84D20; ?GetSize@CStackAllocator@@QEAAHPEAXPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CStackAllocator_GetSize(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x84D20U)));
    return target(self, p0, p1);
}

// RVA 0x84D58; ?Realloc@CStackAllocator@@QEAAPEAXPEAXK@Z; PDB internal.
[[nodiscard]] inline void* CStackAllocator_Realloc(void* self, void* p0, std::uint32_t p1) {
    using Fn = void* (*)(void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x84D58U)));
    return target(self, p0, p1);
}

// RVA 0x84EFC; ?LoadGlyphMetricsWithGetCharWidthA@@YAJPEAUHDC__@@PEAUSIZE_CACHE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_LoadGlyphMetricsWithGetCharWidthA(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x84EFCU)));
    return target(p0, p1);
}

// RVA 0x85008; ?LoadGlyphMetricsWithGetGlyphOutline@@YAJPEAUHDC__@@PEAUSIZE_CACHE@@GG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_LoadGlyphMetricsWithGetGlyphOutline(void* p0, void* p1, std::uint16_t p2, std::uint16_t p3) {
    using Fn = std::int32_t (*)(void*, void*, std::uint16_t, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x85008U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x85350; ?ThaiBreak@@YAJPEB_WHPEBUtag_SCRIPT_ANALYSIS@@PEAUtag_SCRIPT_LOGATTR@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ThaiBreak(const void* p0, std::int32_t p1, const void* p2, void* p3) {
    using Fn = std::int32_t (*)(const void*, std::int32_t, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x85350U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x85690; ?ThaiFreeTbl@@YAJPEAUFACE_CACHE@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ThaiFreeTbl(void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x85690U)));
    return target(p0, p1);
}

// RVA 0x85700; ?ThaiLoadTbl@@YAJPEAUHDC__@@PEAUSIZE_CACHE@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ThaiLoadTbl(void* p0, void* p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x85700U)));
    return target(p0, p1, p2);
}

// RVA 0x857B0; ?ThaiPlace@@YAJPEAUHDC__@@PEAPEAXPEBGHPEBUtag_SCRIPT_VISATTR@@PEAUtag_SCRIPT_ANALYSIS@@KKPEAHPEAUtagGOFFSET@@PEAU_ABC@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ThaiPlace(void* p0, void* p1, const void* p2, std::int32_t p3, const void* p4, void* p5, std::uint32_t p6, std::uint32_t p7, void* p8, void* p9, void* p10) {
    using Fn = std::int32_t (*)(void*, void*, const void*, std::int32_t, const void*, void*, std::uint32_t, std::uint32_t, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x857B0U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10);
}

// RVA 0x859F0; ?ThaiShape@@YAJPEAUHDC__@@PEAPEAXPEB_WHHPEAUtag_SCRIPT_ANALYSIS@@KKPEAG4PEAUtag_SCRIPT_VISATTR@@PEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ThaiShape(void* p0, void* p1, const void* p2, std::int32_t p3, std::int32_t p4, void* p5, std::uint32_t p6, std::uint32_t p7, void* p8, void* p9, void* p10, void* p11) {
    using Fn = std::int32_t (*)(void*, void*, const void*, std::int32_t, std::int32_t, void*, std::uint32_t, std::uint32_t, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x859F0U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11);
}

// RVA 0x86368; ?ThaiSimpleLoadTbl@@YAJPEAUHDC__@@PEAUFACE_CACHE@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ThaiSimpleLoadTbl(void* p0, void* p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86368U)));
    return target(p0, p1, p2);
}

// RVA 0x863C0; ?AllocateLargerStringAnalysisBuffers@@YAJPEAPEAUtag_STRING_ANALYSIS@@PEBXHPEAHHK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_AllocateLargerStringAnalysisBuffers(void* p0, const void* p1, std::int32_t p2, void* p3, std::int32_t p4, std::uint32_t p5) {
    using Fn = std::int32_t (*)(void*, const void*, std::int32_t, void*, std::int32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x863C0U)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0x86880; ?AnsiToUnicode@@YAJPEBDHIPEA_WPEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_AnsiToUnicode(const void* p0, std::int32_t p1, std::uint32_t p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(const void*, std::int32_t, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86880U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x86900; ?ApplyPiDxToItem@@YAJPEAUtag_STRING_ANALYSIS@@HPEAU_ABC@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ApplyPiDxToItem(void* p0, std::int32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86900U)));
    return target(p0, p1, p2);
}

// RVA 0x86AE0; ?CalcNextTabPosn@@YAHPEAUtag_STRING_ANALYSIS@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CalcNextTabPosn(void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86AE0U)));
    return target(p0, p1);
}

// RVA 0x86C08; ?ContainsDefaultGlyphs@@YAHPEAUtag_STRING_ANALYSIS@@HH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ContainsDefaultGlyphs(void* p0, std::int32_t p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86C08U)));
    return target(p0, p1, p2);
}

// RVA 0x86D28; ?GCPFixMissingGlyphs@@YAXPEAUtag_STRING_ANALYSIS@@HHPEAU_ABC@@@Z; PDB internal.
inline void global_GCPFixMissingGlyphs(void* p0, std::int32_t p1, std::int32_t p2, void* p3) {
    using Fn = void (*)(void*, std::int32_t, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86D28U)));
    target(p0, p1, p2, p3);
}

// RVA 0x86DD0; ?GetNext@DoubleWideCharMappedString@@QEAAHH@Z; PDB internal.
[[nodiscard]] inline std::int32_t DoubleWideCharMappedString_GetNext(void* self, std::int32_t p0) {
    using Fn = std::int32_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86DD0U)));
    return target(self, p0);
}

// RVA 0x86E14; ?ScriptStringClip@@YAJPEAUtag_STRING_ANALYSIS@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ScriptStringClip(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86E14U)));
    return target(p0);
}

// RVA 0x8713C; ?ScriptStringHackJapKorCurrency@@YAJPEAUtag_STRING_ANALYSIS@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ScriptStringHackJapKorCurrency(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8713CU)));
    return target(p0);
}

// RVA 0x87300; ?SelectItemFont@@YAJPEAUtag_STRING_ANALYSIS@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_SelectItemFont(void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x87300U)));
    return target(p0, p1);
}

// RVA 0x873E8; ?SelectSansSerifFont@@YAJPEAUtag_STRING_ANALYSIS@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_SelectSansSerifFont(void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x873E8U)));
    return target(p0, p1);
}

// RVA 0x875DC; ?isSurrogatePlaneExist@@YAHPEAUFACE_CACHE@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_isSurrogatePlaneExist(void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x875DCU)));
    return target(p0, p1);
}

// RVA 0x8761C; ?ReleaseFaceCache@@YAJPEAUFACE_CACHE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ReleaseFaceCache(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8761CU)));
    return target(p0);
}

// RVA 0x87878; ?ReleaseSizeCache@@YAJPEAUSIZE_CACHE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ReleaseSizeCache(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x87878U)));
    return target(p0);
}

// RVA 0x87958; ?ApplyGcpClass@@YAFPEBUtag_SCRIPT_CONTROL@@PEBUtag_SCRIPT_STATE@@FH@Z; PDB internal.
[[nodiscard]] inline std::int16_t global_ApplyGcpClass(const void* p0, const void* p1, std::int16_t p2, std::int32_t p3) {
    using Fn = std::int16_t (*)(const void*, const void*, std::int16_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x87958U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x87A60; ?MergePart@@YAXPEB_WHPEAUtag_SCRIPT_ITEM@@1H@Z; PDB internal.
inline void global_MergePart(const void* p0, std::int32_t p1, void* p2, void* p3, std::int32_t p4) {
    using Fn = void (*)(const void*, std::int32_t, void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x87A60U)));
    target(p0, p1, p2, p3, p4);
}

// RVA 0x87AE4; ?OutControlChars@@YAHHHHPEAPEAUTOKEN@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_OutControlChars(std::int32_t p0, std::int32_t p1, std::int32_t p2, void* p3) {
    using Fn = std::int32_t (*)(std::int32_t, std::int32_t, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x87AE4U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x87B18; ?ScriptTokenizeGCP@@YAJPEB_WPEBEHHPEBUtag_SCRIPT_CONTROL@@PEBUtag_SCRIPT_STATE@@PEAUTOKEN@@PEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ScriptTokenizeGCP(const void* p0, const void* p1, std::int32_t p2, std::int32_t p3, const void* p4, const void* p5, void* p6, void* p7) {
    using Fn = std::int32_t (*)(const void*, const void*, std::int32_t, std::int32_t, const void*, const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x87B18U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7);
}

// RVA 0x87DE8; ?SetEmbeddingLevel@@YAXPEAUITEMISE_STATE@@HH@Z; PDB internal.
inline void global_SetEmbeddingLevel(void* p0, std::int32_t p1, std::int32_t p2) {
    using Fn = void (*)(void*, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x87DE8U)));
    target(p0, p1, p2);
}

// RVA 0x87F20; ?DeallocateCacheSlot@CUspShapingCacheWriter@@UEAAJKKPEAVIShapingCacheWriterBuffer@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CUspShapingCacheWriter_DeallocateCacheSlot(void* self, std::uint32_t p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x87F20U)));
    return target(self, p0, p1, p2);
}

// RVA 0x87F40; ?ReallocMem@CUspShapingClient@@UEAAPEAXPEAXJ@Z; PDB internal.
[[nodiscard]] inline void* CUspShapingClient_ReallocMem(void* self, void* p0, std::int32_t p1) {
    using Fn = void* (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x87F40U)));
    return target(self, p0, p1);
}

// RVA 0x87F68; ?Resize@?$AutoBuffer@_W$0BA@@@QEAAHH@Z; PDB internal.
[[nodiscard]] inline std::int32_t AutoBuffer_wchar_t__16__Resize(void* self, std::int32_t p0) {
    using Fn = std::int32_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x87F68U)));
    return target(self, p0);
}

// RVA 0x88004; ?FontIsValid@@YA_NPEAUHDC__@@KPEAUFONT_VALID_INFO@@@Z; PDB internal.
[[nodiscard]] inline bool global_FontIsValid(void* p0, std::uint32_t p1, void* p2) {
    using Fn = bool (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x88004U)));
    return target(p0, p1, p2);
}

// RVA 0x88060; ?ScriptXtoCluster@@YAJHHPEBUtag_SCRIPT_ANALYSIS@@HPEBGPEBHPEAH333@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ScriptXtoCluster(std::int32_t p0, std::int32_t p1, const void* p2, std::int32_t p3, const void* p4, const void* p5, void* p6, void* p7, void* p8, void* p9) {
    using Fn = std::int32_t (*)(std::int32_t, std::int32_t, const void*, std::int32_t, const void*, const void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x88060U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9);
}

// RVA 0x8822C; ?AddPartRun@@YAHPEAUSELECTIONLIST@@HH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_AddPartRun(void* p0, std::int32_t p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8822CU)));
    return target(p0, p1, p2);
}

// RVA 0x88284; ?DisplaySelections@@YAJPEAUtag_STRING_ANALYSIS@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_DisplaySelections(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x88284U)));
    return target(p0);
}

// RVA 0x88374; ?RecordSelection@@YAHPEBUtag_STRING_ANALYSIS@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_RecordSelection(const void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x88374U)));
    return target(p0, p1);
}

// RVA 0x88540; ?AllocMem@ClientData@@UEAAHHPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t ClientData_AllocMem(void* self, std::int32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x88540U)));
    return target(self, p0, p1);
}

// RVA 0x88570; ?FreeMem@ClientData@@UEAAHPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t ClientData_FreeMem(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x88570U)));
    return target(self, p0);
}

// RVA 0x88590; ?GetCache@ClientData@@UEAAHKPEAPEBXPEAJPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t ClientData_GetCache(void* self, std::uint32_t p0, const void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x88590U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x88750; ?GetDefaultAdv@ClientData@@UEAAHPEBVotlList@@PEAV2@@Z; PDB internal.
[[nodiscard]] inline std::int32_t ClientData_GetDefaultAdv(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x88750U)));
    return target(self, p0, p1);
}

// RVA 0x888E0; ?GetDefaultGlyphs@ClientData@@UEAAHPEBVotlList@@0PEAV2@@Z; PDB internal.
[[nodiscard]] inline std::int32_t ClientData_GetDefaultGlyphs(void* self, const void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x888E0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x88974; ?GetLangScriptTag@@YAJPEAUHDC__@@PEAPEAXPEAUtag_SCRIPT_ANALYSIS@@KPEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetLangScriptTag(void* p0, void* p1, void* p2, std::uint32_t p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x88974U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x889A0; ?GetOtlTable@ClientData@@UEAAHHPEAPEBXPEAJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t ClientData_GetOtlTable(void* self, std::int32_t p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::int32_t, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x889A0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x88A10; ?IsPrintingDC@@YAHPEAUHDC__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_IsPrintingDC(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x88A10U)));
    return target(p0);
}

// RVA 0x88A48; ?OtlGetAlternateGlyphList@@YAJPEAUHDC__@@PEAPEAXPEAUtag_SCRIPT_ANALYSIS@@KKKGHPEAGPEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_OtlGetAlternateGlyphList(void* p0, void* p1, void* p2, std::uint32_t p3, std::uint32_t p4, std::uint32_t p5, std::uint16_t p6, std::int32_t p7, void* p8, void* p9) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t, std::uint32_t, std::uint32_t, std::uint16_t, std::int32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x88A48U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9);
}

// RVA 0x88C10; ?OtlGetFeatureList@@YAJPEAUHDC__@@PEAPEAXPEAUtag_SCRIPT_ANALYSIS@@KKPEBKHHPEAKPEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_OtlGetFeatureList(void* p0, void* p1, void* p2, std::uint32_t p3, std::uint32_t p4, const void* p5, std::int32_t p6, std::int32_t p7, void* p8, void* p9) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t, std::uint32_t, const void*, std::int32_t, std::int32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x88C10U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9);
}

// RVA 0x88E54; ?OtlGetLangsysList@@YAJPEAUHDC__@@PEAPEAXPEAUtag_SCRIPT_ANALYSIS@@KHPEAKPEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_OtlGetLangsysList(void* p0, void* p1, void* p2, std::uint32_t p3, std::int32_t p4, void* p5, void* p6) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t, std::int32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x88E54U)));
    return target(p0, p1, p2, p3, p4, p5, p6);
}

// RVA 0x88FDC; ?OtlGetScriptList@@YAJPEAUHDC__@@PEAPEAXKHPEAKPEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_OtlGetScriptList(void* p0, void* p1, std::uint32_t p2, std::int32_t p3, void* p4, void* p5) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, std::int32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x88FDCU)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0x892A0; ?OtlPositionSingleGlyph@@YAJPEAUHDC__@@PEAPEAXPEAUtag_SCRIPT_ANALYSIS@@KKKJGPEAHPEAUtagGOFFSET@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_OtlPositionSingleGlyph(void* p0, void* p1, void* p2, std::uint32_t p3, std::uint32_t p4, std::uint32_t p5, std::int32_t p6, std::uint16_t p7, void* p8, void* p9) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t, std::uint32_t, std::uint32_t, std::int32_t, std::uint16_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x892A0U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9);
}

// RVA 0x894A0; ?OtlSubstituteSingleGlyph@@YAJPEAUHDC__@@PEAPEAXPEAUtag_SCRIPT_ANALYSIS@@KKKJGPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_OtlSubstituteSingleGlyph(void* p0, void* p1, void* p2, std::uint32_t p3, std::uint32_t p4, std::uint32_t p5, std::int32_t p6, std::uint16_t p7, void* p8) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t, std::uint32_t, std::uint32_t, std::int32_t, std::uint16_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x894A0U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8);
}

// RVA 0x89640; ?SetSize@?$AutoBuffer@UotlFeatureDef@@$0BE@@@QEAAXH@Z; PDB internal.
inline void AutoBuffer_struct_otlFeatureDef__20__SetSize(void* self, std::int32_t p0) {
    using Fn = void (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x89640U)));
    target(self, p0);
}

// RVA 0x896B0; ?NumFreeTbl@@YAJPEAUFACE_CACHE@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_NumFreeTbl(void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x896B0U)));
    return target(p0, p1);
}

// RVA 0x89700; ?NumShape@@YAJPEAUHDC__@@PEAPEAXPEB_WHHPEAUtag_SCRIPT_ANALYSIS@@KKPEAG4PEAUtag_SCRIPT_VISATTR@@PEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_NumShape(void* p0, void* p1, const void* p2, std::int32_t p3, std::int32_t p4, void* p5, std::uint32_t p6, std::uint32_t p7, void* p8, void* p9, void* p10, void* p11) {
    using Fn = std::int32_t (*)(void*, void*, const void*, std::int32_t, std::int32_t, void*, std::uint32_t, std::uint32_t, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x89700U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11);
}

// RVA 0x899A8; ?AddToThaiPutoutList@@YAGPEAU_THAI_PUTOUTINFO_Structtag@@PEAGPEAUtag_SCRIPT_VISATTR@@PEAKG@Z; PDB internal.
[[nodiscard]] inline std::uint16_t global_AddToThaiPutoutList(void* p0, void* p1, void* p2, void* p3, std::uint16_t p4) {
    using Fn = std::uint16_t (*)(void*, void*, void*, void*, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x899A8U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x89AB8; ?BuildThaiFSM@@YAJPEAUHDC__@@PEAU_THAI_SHAPE_Structtag@@PEAUFACE_CACHE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_BuildThaiFSM(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x89AB8U)));
    return target(p0, p1, p2);
}

// RVA 0x8BE90; ?LoadThaiShapeTables@@YAJPEAUHDC__@@PEAUFACE_CACHE@@PEAPEAU_THAI_SHAPE_Structtag@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_LoadThaiShapeTables(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8BE90U)));
    return target(p0, p1, p2);
}

// RVA 0x8BF00; ?EngBreakEnter@@YAXPEAXH@Z; PDB internal.
inline void global_EngBreakEnter(void* p0, std::int32_t p1) {
    using Fn = void (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8BF00U)));
    target(p0, p1);
}

// RVA 0x8BF80; ?EngBreakLeave@@YAXPEAX@Z; PDB internal.
inline void global_EngBreakLeave(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8BF80U)));
    target(p0);
}

// RVA 0x8BFAC; ?InitThaiBreakEngine@@YAXPEAUtagTHAIBREAK@@@Z; PDB internal.
inline void global_InitThaiBreakEngine(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8BFACU)));
    target(p0);
}

// RVA 0x8C0DC; ?AnsiDup@@YAXPEAGPEADH@Z; PDB internal.
inline void global_AnsiDup(void* p0, void* p1, std::int32_t p2) {
    using Fn = void (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8C0DCU)));
    target(p0, p1, p2);
}

// RVA 0x8C140; ?GetCharClassification@CUspShapingClient@@UEAAJPEBKJPEAUSHAPING_CHAR_FLAGS@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CUspShapingClient_GetCharClassification_2(void* self, const void* p0, std::int32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8C140U)));
    return target(self, p0, p1, p2);
}

// RVA 0x8C2BC; ?GetIndicCacheSlotIndex@@YAHK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetIndicCacheSlotIndex(std::uint32_t p0) {
    using Fn = std::int32_t (*)(std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8C2BCU)));
    return target(p0);
}

// RVA 0x8C320; ?GetVariationStoreValue@CUspShapingFont@@UEAAJPEBXKKKAEAJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t CUspShapingFont_GetVariationStoreValue(void* self, const void* p0, std::uint32_t p1, std::uint32_t p2, std::uint32_t p3, void* p4) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t, std::uint32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8C320U)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0x8C368; ?HangulVerticalTextOut@CUspShapingDrawingSurface@@AEAAJPEAUHDC__@@PEAPEAXJJIPEBUtagRECT@@PEBGPEB_WJPEBJ5PEBUtagGOFFSET@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CUspShapingDrawingSurface_HangulVerticalTextOut(void* self, void* p0, void* p1, std::int32_t p2, std::int32_t p3, std::uint32_t p4, const void* p5, const void* p6, const void* p7, std::int32_t p8, const void* p9, const void* p10, const void* p11) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::int32_t, std::int32_t, std::uint32_t, const void*, const void*, const void*, std::int32_t, const void*, const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8C368U)));
    return target(self, p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11);
}

// RVA 0x8CAC4; ?IsGlyphRotated@CUspShapingDrawingSurface@@CAHPEAUFACE_CACHE@@G@Z; PDB internal.
[[nodiscard]] inline std::int32_t CUspShapingDrawingSurface_IsGlyphRotated(void* p0, std::uint16_t p1) {
    using Fn = std::int32_t (*)(void*, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8CAC4U)));
    return target(p0, p1);
}

// RVA 0x8CAF8; ?SetSize@?$AutoBuffer@E$0CA@@@QEAAXH@Z; PDB internal.
inline void AutoBuffer_unsigned_char__32__SetSize(void* self, std::int32_t p0) {
    using Fn = void (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8CAF8U)));
    target(self, p0);
}

// RVA 0x8CAF8; ?SetSize@?$AutoBuffer@E$0KA@@@QEAAXH@Z; PDB internal.
inline void AutoBuffer_unsigned_char__160__SetSize(void* self, std::int32_t p0) {
    using Fn = void (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8CAF8U)));
    target(self, p0);
}

// RVA 0x8CB64; ?VerticalFETextOut@CUspShapingDrawingSurface@@AEAAJPEAUHDC__@@PEAPEAXJJIPEBUtagRECT@@PEBGJPEBJ4PEBUtagGOFFSET@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CUspShapingDrawingSurface_VerticalFETextOut(void* self, void* p0, void* p1, std::int32_t p2, std::int32_t p3, std::uint32_t p4, const void* p5, const void* p6, std::int32_t p7, const void* p8, const void* p9, const void* p10) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::int32_t, std::int32_t, std::uint32_t, const void*, const void*, std::int32_t, const void*, const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8CB64U)));
    return target(self, p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10);
}

// RVA 0x8D010; ?HangulFreeTbl@@YAJPEAUFACE_CACHE@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_HangulFreeTbl(void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8D010U)));
    return target(p0, p1);
}

// RVA 0x8D070; ?HangulLoadTbl@@YAJPEAUHDC__@@PEAUSIZE_CACHE@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_HangulLoadTbl(void* p0, void* p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8D070U)));
    return target(p0, p1, p2);
}

// RVA 0x8D140; ?HangulReverseCmapLookup@@YA_WPEAGPEAUHangulReverseCmap@@G@Z; PDB internal.
[[nodiscard]] inline std::uint16_t global_HangulReverseCmapLookup(void* p0, void* p1, std::uint16_t p2) {
    using Fn = std::uint16_t (*)(void*, void*, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8D140U)));
    return target(p0, p1, p2);
}

// RVA 0x8D1E4; ?InitReverseCmap@@YAJPEAUFACE_CACHE@@PEAUHangulFontProperties@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_InitReverseCmap(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8D1E4U)));
    return target(p0, p1);
}

// RVA 0x8D35C; ?InitRotatedGlyphsCache@@YAJPEAUFACE_CACHE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_InitRotatedGlyphsCache(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8D35CU)));
    return target(p0);
}

// RVA 0x8D37C; ?UpdateRotatedGlyphsCache@@YAJPEAUFACE_CACHE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_UpdateRotatedGlyphsCache(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8D37CU)));
    return target(p0);
}

// RVA 0x8D4E0; ?HebrewFreeTbl@@YAJPEAUFACE_CACHE@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_HebrewFreeTbl(void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8D4E0U)));
    return target(p0, p1);
}

// RVA 0x8D550; ?HebrewLoadTbl@@YAJPEAUHDC__@@PEAUSIZE_CACHE@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_HebrewLoadTbl(void* p0, void* p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8D550U)));
    return target(p0, p1, p2);
}

// RVA 0x8D610; ?HebrewPlace@@YAJPEAUHDC__@@PEAPEAXPEBGHPEBUtag_SCRIPT_VISATTR@@PEAUtag_SCRIPT_ANALYSIS@@KKPEAHPEAUtagGOFFSET@@PEAU_ABC@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_HebrewPlace(void* p0, void* p1, const void* p2, std::int32_t p3, const void* p4, void* p5, std::uint32_t p6, std::uint32_t p7, void* p8, void* p9, void* p10) {
    using Fn = std::int32_t (*)(void*, void*, const void*, std::int32_t, const void*, void*, std::uint32_t, std::uint32_t, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8D610U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10);
}

// RVA 0x8D7C0; ?HebrewShape@@YAJPEAUHDC__@@PEAPEAXPEB_WHHPEAUtag_SCRIPT_ANALYSIS@@KKPEAG4PEAUtag_SCRIPT_VISATTR@@PEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_HebrewShape(void* p0, void* p1, const void* p2, std::int32_t p3, std::int32_t p4, void* p5, std::uint32_t p6, std::uint32_t p7, void* p8, void* p9, void* p10, void* p11) {
    using Fn = std::int32_t (*)(void*, void*, const void*, std::int32_t, std::int32_t, void*, std::uint32_t, std::uint32_t, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8D7C0U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11);
}

// RVA 0x8E7F4; ?HebrewSimpleLoadTbl@@YAJPEAUHDC__@@PEAUFACE_CACHE@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_HebrewSimpleLoadTbl(void* p0, void* p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8E7F4U)));
    return target(p0, p1, p2);
}

// RVA 0x8E840; ?ArabicFreeTbl@@YAJPEAUFACE_CACHE@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ArabicFreeTbl(void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8E840U)));
    return target(p0, p1);
}

// RVA 0x8E8A0; ?ArabicLoadTbl@@YAJPEAUHDC__@@PEAUSIZE_CACHE@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ArabicLoadTbl(void* p0, void* p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8E8A0U)));
    return target(p0, p1, p2);
}

// RVA 0x8E970; ?ArabicPlace@@YAJPEAUHDC__@@PEAPEAXPEBGHPEBUtag_SCRIPT_VISATTR@@PEAUtag_SCRIPT_ANALYSIS@@KKPEAHPEAUtagGOFFSET@@PEAU_ABC@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ArabicPlace(void* p0, void* p1, const void* p2, std::int32_t p3, const void* p4, void* p5, std::uint32_t p6, std::uint32_t p7, void* p8, void* p9, void* p10) {
    using Fn = std::int32_t (*)(void*, void*, const void*, std::int32_t, const void*, void*, std::uint32_t, std::uint32_t, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8E970U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10);
}

// RVA 0x8EAF0; ?ArabicShape@@YAJPEAUHDC__@@PEAPEAXPEB_WHHPEAUtag_SCRIPT_ANALYSIS@@KKPEAG4PEAUtag_SCRIPT_VISATTR@@PEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ArabicShape(void* p0, void* p1, const void* p2, std::int32_t p3, std::int32_t p4, void* p5, std::uint32_t p6, std::uint32_t p7, void* p8, void* p9, void* p10, void* p11) {
    using Fn = std::int32_t (*)(void*, void*, const void*, std::int32_t, std::int32_t, void*, std::uint32_t, std::uint32_t, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8EAF0U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11);
}

// RVA 0x95300; ?ArabicTextOut@@YAJPEAUHDC__@@PEAPEAXHHIPEBUtagRECT@@PEBUtag_SCRIPT_ANALYSIS@@PEBGHPEBH5PEBUtagGOFFSET@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ArabicTextOut(void* p0, void* p1, std::int32_t p2, std::int32_t p3, std::uint32_t p4, const void* p5, const void* p6, const void* p7, std::int32_t p8, const void* p9, const void* p10, const void* p11) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t, std::int32_t, std::uint32_t, const void*, const void*, const void*, std::int32_t, const void*, const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x95300U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11);
}

// RVA 0x95484; ?JustifyArabicStringWithKashida@@YAJPEAGPEBH1HHKKPEAPEAEPEAPEAGPEAPEAHPEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_JustifyArabicStringWithKashida(void* p0, const void* p1, const void* p2, std::int32_t p3, std::int32_t p4, std::uint32_t p5, std::uint32_t p6, void* p7, void* p8, void* p9, void* p10) {
    using Fn = std::int32_t (*)(void*, const void*, const void*, std::int32_t, std::int32_t, std::uint32_t, std::uint32_t, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x95484U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10);
}

// RVA 0x95690; ?AddToPutOutList@@YAGPEAUARABIC_SHAPEStructtag@@PEAGKKPEAEH@Z; PDB internal.
[[nodiscard]] inline std::uint16_t global_AddToPutOutList(void* p0, void* p1, std::uint32_t p2, std::uint32_t p3, void* p4, std::int32_t p5) {
    using Fn = std::uint16_t (*)(void*, void*, std::uint32_t, std::uint32_t, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x95690U)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0x957A0; ?AllocIndex2LigMap@@YAJPEAU_INDEX2LIGINFO@@PEAULigatureSubst@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_AllocIndex2LigMap(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x957A0U)));
    return target(p0, p1);
}

// RVA 0x95840; ?BuildDynamicLigInfoIntoFSM@@YAHPEAUARABIC_SHAPEStructtag@@PEAU_INDEX2LIGINFO@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_BuildDynamicLigInfoIntoFSM(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x95840U)));
    return target(p0, p1);
}

// RVA 0x975E4; ?BuildFSM@@YAJPEAUARABIC_SHAPEStructtag@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_BuildFSM(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x975E4U)));
    return target(p0);
}

// RVA 0x98034; ?CreateDynamicDCL@@YAHPEAT_DCL_Structtag@@PEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CreateDynamicDCL(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x98034U)));
    return target(p0, p1);
}

// RVA 0x98034; ?CreateDynamicDCL@ShapingLibraryInternal@@YAHPEAT_DCL_Structtag@1@PEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t ShapingLibraryInternal_CreateDynamicDCL(void* self, void* p0, const void* p1) {
    using Fn = std::int32_t (*)(void*, void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x98034U)));
    return target(self, p0, p1);
}

// RVA 0x980F0; ?CreateIndexTable@@YAPEAXPEFAGK@Z; PDB internal.
[[nodiscard]] inline void* global_CreateIndexTable(const void* p0) {
    using Fn = void* (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x980F0U)));
    return target(p0);
}

// RVA 0x9821C; ?CreateIsStartOfRuleTable@@YAHPEAUARABIC_SHAPEStructtag@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CreateIsStartOfRuleTable(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9821CU)));
    return target(p0);
}

// RVA 0x982CC; ?DeleteArabicTables@@YAJPEAUARABIC_SHAPEStructtag@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_DeleteArabicTables(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x982CCU)));
    return target(p0);
}

// RVA 0x98398; ?FGlyphsDiacritics@@YAHPEAUARABIC_SHAPEStructtag@@PEAGK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_FGlyphsDiacritics(void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x98398U)));
    return target(p0, p1, p2);
}

// RVA 0x98398; ?FGlyphsDiacritics@ShapingLibraryInternal@@YAHPEAUARABIC_SHAPEStructtag@1@PEBGK@Z; PDB internal.
[[nodiscard]] inline std::int32_t ShapingLibraryInternal_FGlyphsDiacritics(void* self, void* p0, const void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x98398U)));
    return target(self, p0, p1, p2);
}

// RVA 0x9842C; ?FixupLamAlefInArabicFSM@@YAXPEAUARABIC_SHAPEStructtag@@PEAG1KPEA_W2@Z; PDB internal.
inline void global_FixupLamAlefInArabicFSM(void* p0, void* p1, void* p2, std::uint32_t p3, void* p4, void* p5) {
    using Fn = void (*)(void*, void*, void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9842CU)));
    target(p0, p1, p2, p3, p4, p5);
}

// RVA 0x98654; ?GetArabicFSMSize@@YAHPEAUARABIC_SHAPEStructtag@@PEAU_INDEX2LIGINFO@@PEAULigatureSubst@@PEAGPEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetArabicFSMSize(void* p0, void* p1, void* p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x98654U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x9880C; ?GetArabicLigatureAttributes@@YAHPEA_WKHPEAEH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetArabicLigatureAttributes(void* p0, std::uint32_t p1, std::int32_t p2, void* p3, std::int32_t p4) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, std::int32_t, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9880CU)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x9880C; ?GetArabicLigatureAttributes@ShapingLibraryInternal@@YAHPEB_WKHPEAEH@Z; PDB internal.
[[nodiscard]] inline std::int32_t ShapingLibraryInternal_GetArabicLigatureAttributes(void* self, const void* p0, std::uint32_t p1, std::int32_t p2, void* p3, std::int32_t p4) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t, std::int32_t, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9880CU)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0x988E8; ?GetBiDiGlyphOrigin@@YAGPEAUARABIC_SHAPEStructtag@@_WG@Z; PDB internal.
[[nodiscard]] inline std::uint16_t global_GetBiDiGlyphOrigin(void* p0, std::uint16_t p1, std::uint16_t p2) {
    using Fn = std::uint16_t (*)(void*, std::uint16_t, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x988E8U)));
    return target(p0, p1, p2);
}

// RVA 0x988E8; ?GetBiDiGlyphOrigin@ShapingLibraryInternal@@YAGPEAUARABIC_SHAPEStructtag@1@_WG@Z; PDB internal.
[[nodiscard]] inline std::uint16_t ShapingLibraryInternal_GetBiDiGlyphOrigin(void* self, void* p0, std::uint16_t p1, std::uint16_t p2) {
    using Fn = std::uint16_t (*)(void*, void*, std::uint16_t, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x988E8U)));
    return target(self, p0, p1, p2);
}

// RVA 0x9892C; ?GetPutOutInfoSize@@YAJPEAUARABIC_SHAPEStructtag@@PEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetPutOutInfoSize(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9892CU)));
    return target(p0, p1);
}

// RVA 0x989F0; ?GetRuntimeStateOfLigComp@@YAKPEAU_INDEX2LIGINFO@@PEA_WKHH@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_GetRuntimeStateOfLigComp(void* p0, void* p1, std::uint32_t p2, std::int32_t p3, std::int32_t p4) {
    using Fn = std::uint32_t (*)(void*, void*, std::uint32_t, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x989F0U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x98B48; ?HandleArabicBitmapFont@@YAJPEAUHDC__@@PEAPEAUARABIC_SHAPEStructtag@@PEAUFACE_CACHE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_HandleArabicBitmapFont(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x98B48U)));
    return target(p0, p1, p2);
}

// RVA 0x98DB8; ?HandleOldArabicTTFFont@@YAJPEAUHDC__@@PEAUFACE_CACHE@@PEAPEAUARABIC_SHAPEStructtag@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_HandleOldArabicTTFFont(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x98DB8U)));
    return target(p0, p1, p2);
}

// RVA 0x997C4; ?IsLigatureRecord@@YAHPEAUARABIC_SHAPEStructtag@@G@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_IsLigatureRecord(void* p0, std::uint16_t p1) {
    using Fn = std::int32_t (*)(void*, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x997C4U)));
    return target(p0, p1);
}

// RVA 0x997E8; ?LoadArabicShapeTables@@YAJPEAUHDC__@@PEAUFACE_CACHE@@PEAPEAUARABIC_SHAPEStructtag@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_LoadArabicShapeTables(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x997E8U)));
    return target(p0, p1, p2);
}

// RVA 0x999A4; ?LookupRuntimeStateOfLigComp@@YAKPEAU_INDEX2LIGINFO@@PEA_WKH@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_LookupRuntimeStateOfLigComp(void* p0, void* p1, std::uint32_t p2, std::int32_t p3) {
    using Fn = std::uint32_t (*)(void*, void*, std::uint32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x999A4U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x99A40; ?LpkGetGlyphIndices@@YAHPEAUFACE_CACHE@@PEA_WKPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_LpkGetGlyphIndices(void* p0, void* p1, std::uint32_t p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x99A40U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x99B24; ?AdjustOldFontTable@@YAXPEBUtag_UNICODE2GLYPHINDEX@@KPEAG_WGH@Z; PDB internal.
inline void global_AdjustOldFontTable(const void* p0, std::uint32_t p1, void* p2, std::uint16_t p3, std::uint16_t p4, std::int32_t p5) {
    using Fn = void (*)(const void*, std::uint32_t, void*, std::uint16_t, std::uint16_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x99B24U)));
    target(p0, p1, p2, p3, p4, p5);
}

// RVA 0x99BA4; ?FillTable@@YAXPEBUtag_UNICODE2GLYPHINDEX@@KPEAG@Z; PDB internal.
inline void global_FillTable(const void* p0, std::uint32_t p1, void* p2) {
    using Fn = void (*)(const void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x99BA4U)));
    target(p0, p1, p2);
}

// RVA 0x99BE0; ?GetFontNameAndMapNum@@YAHPEA_WKPEAI@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetFontNameAndMapNum(void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x99BE0U)));
    return target(p0, p1, p2);
}

// RVA 0x99CA0; ?UDFLoadFile@@YAHPEA_WPEAEK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_UDFLoadFile(void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x99CA0U)));
    return target(p0, p1, p2);
}

// RVA 0x99D40; ?UDFLookForFile@@YAHPEA_W0PEAEK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_UDFLookForFile(void* p0, void* p1, void* p2, std::uint32_t p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x99D40U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x99EE0; ?UDFReadMap@@YAHPEAUHDC__@@PEAEKPEAI@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_UDFReadMap(void* p0, void* p1, std::uint32_t p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x99EE0U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x99F80; ?FindThaiWordBreakA@@YAXPEAEH0H@Z; PDB internal.
inline void global_FindThaiWordBreakA(void* p0, std::int32_t p1, void* p2, std::int32_t p3) {
    using Fn = void (*)(void*, std::int32_t, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x99F80U)));
    target(p0, p1, p2, p3);
}

// RVA 0x9AFF8; ?bz@@YAXPEAUbz_pcb_type@@@Z; PDB internal.
inline void global_bz(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9AFF8U)));
    target(p0);
}

// RVA 0x9B10C; ?lalr@@YAHPEAEPEAD@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_lalr(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9B10CU)));
    return target(p0, p1);
}

// RVA 0x9B1FC; ?main_searchA@@YAHPEAUAC@@PEAE@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_main_searchA(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9B1FCU)));
    return target(p0, p1);
}

// RVA 0x9B5BC; ?putansA@@YAXPEAUASTA@@H@Z; PDB internal.
inline void global_putansA(void* p0, std::int32_t p1) {
    using Fn = void (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9B5BCU)));
    target(p0, p1);
}

// RVA 0x9B5EC; ?searchA@@YAXPEAUAC@@PEAUASTA@@@Z; PDB internal.
inline void global_searchA(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9B5ECU)));
    target(p0, p1);
}

// RVA 0x9B6FC; ?searchaddA@@YAXPEAUAC@@PEAUASTA@@@Z; PDB internal.
inline void global_searchaddA(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9B6FCU)));
    target(p0, p1);
}

// RVA 0x9B7DC; ?searchmaxA@@YAXPEAUAC@@PEAUASTA@@@Z; PDB internal.
inline void global_searchmaxA(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9B7DCU)));
    target(p0, p1);
}

// RVA 0x9BA00; ?FindUvsGlyph@@YAGPEATFONTUVSENTRY@@KKK@Z; PDB internal.
[[nodiscard]] inline std::uint16_t global_FindUvsGlyph(void* p0, std::uint32_t p1, std::uint32_t p2, std::uint32_t p3) {
    using Fn = std::uint16_t (*)(void*, std::uint32_t, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9BA00U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x9BA80; ?BuildDynamicLigInfoIntoFSM@@YAXPEAU_HEBREW_SHAPE_Structtag@@PEAEPEAU_HEB_LIGATURE_INFO_Structtag@@PEAU_INDEX2LIGINFO@@PEAG@Z; PDB internal.
inline void global_BuildDynamicLigInfoIntoFSM_2(void* p0, void* p1, void* p2, void* p3, void* p4) {
    using Fn = void (*)(void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9BA80U)));
    target(p0, p1, p2, p3, p4);
}

// RVA 0x9BE2C; ?BuildHebrewDynamicStatesFixedInputs@@YAXPEAU_HEBREW_SHAPE_Structtag@@PEAEPEAU_HEB_LIGATURE_INFO_Structtag@@PEAU_INDEX2LIGINFO@@PEAG@Z; PDB internal.
inline void global_BuildHebrewDynamicStatesFixedInputs(void* p0, void* p1, void* p2, void* p3, void* p4) {
    using Fn = void (*)(void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9BE2CU)));
    target(p0, p1, p2, p3, p4);
}

// RVA 0x9C16C; ?BuildHebrewFixedStateDynamicInputs@@YAXPEAU_HEBREW_SHAPE_Structtag@@PEAU_INDEX2LIGINFO@@PEAE@Z; PDB internal.
inline void global_BuildHebrewFixedStateDynamicInputs(void* p0, void* p1, void* p2) {
    using Fn = void (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9C16CU)));
    target(p0, p1, p2);
}

// RVA 0x9C300; ?CreateHebrewDynamicDCL@@YAHPEAT_DCL_Structtag@@PEAE@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CreateHebrewDynamicDCL(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9C300U)));
    return target(p0, p1);
}

// RVA 0x9C300; ?CreateHebrewDynamicDCL@ShapingLibraryInternal@@YAHPEAT_DCL_Structtag@1@PEBE@Z; PDB internal.
[[nodiscard]] inline std::int32_t ShapingLibraryInternal_CreateHebrewDynamicDCL(void* self, void* p0, const void* p1) {
    using Fn = std::int32_t (*)(void*, void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9C300U)));
    return target(self, p0, p1);
}

// RVA 0x9C3B0; ?CreateHebrewStaticDCL@@YAHPEAT_DCL_Structtag@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CreateHebrewStaticDCL(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9C3B0U)));
    return target(p0);
}

// RVA 0x9C3B0; ?CreateHebrewStaticDCL@ShapingLibraryInternal@@YAHPEAT_DCL_Structtag@1@@Z; PDB internal.
[[nodiscard]] inline std::int32_t ShapingLibraryInternal_CreateHebrewStaticDCL(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9C3B0U)));
    return target(self, p0);
}

// RVA 0x9C4E8; ?GetHebrewCharClass@@YAE_W@Z; PDB internal.
[[nodiscard]] inline std::uint8_t global_GetHebrewCharClass(std::uint16_t p0) {
    using Fn = std::uint8_t (*)(std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9C4E8U)));
    return target(p0);
}

// RVA 0x9C58C; ?GetHebrewLigCount@@YAKPEAUHDC__@@PEAUFACE_CACHE@@PEA_WPEAGPEAU_HEB_LIGATURE_INFO_Structtag@@GPEAE@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_GetHebrewLigCount(void* p0, void* p1, void* p2, void* p3, void* p4, std::uint16_t p5, void* p6) {
    using Fn = std::uint32_t (*)(void*, void*, void*, void*, void*, std::uint16_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9C58CU)));
    return target(p0, p1, p2, p3, p4, p5, p6);
}

// RVA 0x9C648; ?GetHebrewLigStates@@YAXPEAU_INDEX2LIGINFO@@PEAU_HEB_LIGATURE_INFO_Structtag@@PEAE2PEAK@Z; PDB internal.
inline void global_GetHebrewLigStates(void* p0, void* p1, void* p2, void* p3, void* p4) {
    using Fn = void (*)(void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9C648U)));
    target(p0, p1, p2, p3, p4);
}

// RVA 0x9C73C; ?GetHebrewPutoutData@@YAHPEAU_HEBREW_SHAPE_Structtag@@PEA_WKPEAG2@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetHebrewPutoutData(void* p0, void* p1, std::uint32_t p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9C73CU)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x9C7B0; ?GetHebrewRuntimeState@@YAKPEAU_INDEX2LIGINFO@@PEA_WK@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_GetHebrewRuntimeState(void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::uint32_t (*)(void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9C7B0U)));
    return target(p0, p1, p2);
}

// RVA 0x9C87C; ?GetReorderClass@@YAE_W@Z; PDB internal.
[[nodiscard]] inline std::uint8_t global_GetReorderClass(std::uint16_t p0) {
    using Fn = std::uint8_t (*)(std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9C87CU)));
    return target(p0);
}

// RVA 0x9C900; ?LoadHebrewShapingTables@@YAJPEAUHDC__@@PEAUFACE_CACHE@@PEAPEAU_HEBREW_SHAPE_Structtag@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_LoadHebrewShapingTables(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9C900U)));
    return target(p0, p1, p2);
}

// RVA 0x9CDE4; ?LookupHebrewRuntimeState@@YAKPEAU_INDEX2LIGINFO@@PEA_WK@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_LookupHebrewRuntimeState(void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::uint32_t (*)(void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9CDE4U)));
    return target(p0, p1, p2);
}

// RVA 0x9CE74; ?NeedsReorder@@YAHPEA_WHPEAH1@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_NeedsReorder(void* p0, std::int32_t p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, std::int32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9CE74U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x9CF18; ?ReorderCluster@@YAXHPEA_W0@Z; PDB internal.
inline void global_ReorderCluster(std::int32_t p0, void* p1, void* p2) {
    using Fn = void (*)(std::int32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9CF18U)));
    target(p0, p1, p2);
}

// RVA 0x9CF54; ?VerifyCharacterOrder@@YAXPEA_WH@Z; PDB internal.
inline void global_VerifyCharacterOrder(void* p0, std::int32_t p1) {
    using Fn = void (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9CF54U)));
    target(p0, p1);
}

// RVA 0x9D2E8; ?GCPJustification@@YAJPEAPEAGPEAPEAHPEAGPEBHPEBUtag_SCRIPT_VISATTR@@PEAHHH5KK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GCPJustification(void* p0, void* p1, void* p2, const void* p3, const void* p4, void* p5, std::int32_t p6, std::int32_t p7, void* p8, std::uint32_t p9, std::uint32_t p10) {
    using Fn = std::int32_t (*)(void*, void*, void*, const void*, const void*, void*, std::int32_t, std::int32_t, void*, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9D2E8U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10);
}

// RVA 0x9D68C; ?GCPgenerateClass@@YAXPEAUtag_STRING_ANALYSIS@@PEAE@Z; PDB internal.
inline void global_GCPgenerateClass(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9D68CU)));
    target(p0, p1);
}

// RVA 0x9D740; ?GCPgenerateOutString@@YAXPEAUtag_STRING_ANALYSIS@@PEA_W@Z; PDB internal.
inline void global_GCPgenerateOutString(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9D740U)));
    target(p0, p1);
}

// RVA 0x9FA7C; ?UniStorRelease@@YAJPEAX0@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_UniStorRelease(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9FA7CU)));
    return target(p0, p1);
}

// RVA 0x9FB40; ?RotateGlyphClusterSideways@@YAX_NHHPEAHPEBH22PEAUSHAPING_GLYPHOFFSET@@@Z; PDB internal.
inline void global_RotateGlyphClusterSideways(bool p0, std::int32_t p1, std::int32_t p2, void* p3, const void* p4, const void* p5, const void* p6, void* p7) {
    using Fn = void (*)(bool, std::int32_t, std::int32_t, void*, const void*, const void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9FB40U)));
    target(p0, p1, p2, p3, p4, p5, p6, p7);
}

// RVA 0x9FCBC; ?RotateGlyphClustersSideways@@YAX_NHHPEBGPEAHPEBH33PEAUSHAPING_GLYPHOFFSET@@H@Z; PDB internal.
inline void global_RotateGlyphClustersSideways(bool p0, std::int32_t p1, std::int32_t p2, const void* p3, void* p4, const void* p5, const void* p6, const void* p7, void* p8, std::int32_t p9) {
    using Fn = void (*)(bool, std::int32_t, std::int32_t, const void*, void*, const void*, const void*, const void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9FCBCU)));
    target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9);
}

// RVA 0x9FF7C; ?AddUserFeatures@IndicEngineGsubFontFeatures@@AEAAJPEBUSHAPING_PROPERTIES@@PEAPEBUSHAPING_TEXTRANGE_PROPERTIES@@JPEAV?$MemoryBuffer@UotlFeatureDesc@@@@G@Z; PDB internal.
[[nodiscard]] inline std::int32_t IndicEngineGsubFontFeatures_AddUserFeatures(void* self, const void* p0, const void* p1, std::int32_t p2, void* p3, std::uint16_t p4) {
    using Fn = std::int32_t (*)(void*, const void*, const void*, std::int32_t, void*, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9FF7CU)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0xA001C; ?CollectIndicFontFeatures@IndicEngineGsubFontFeatures@@QEAAJPEBUSHAPING_PROPERTIES@@AEBUSylAttributes@ShapingLibraryInternal@@PEAGPEAPEBUSHAPING_TEXTRANGE_PROPERTIES@@JPEAV?$MemoryBuffer@UotlFeatureDesc@@@@2@Z; PDB internal.
[[nodiscard]] inline std::int32_t IndicEngineGsubFontFeatures_CollectIndicFontFeatures(void* self, const void* p0, const void* p1, void* p2, const void* p3, std::int32_t p4, void* p5, void* p6) {
    using Fn = std::int32_t (*)(void*, const void*, const void*, void*, const void*, std::int32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA001CU)));
    return target(self, p0, p1, p2, p3, p4, p5, p6);
}

// RVA 0xA00C0; ?GetDefaultFeatureTags@IndicEngineGsubFontFeatures@@AEBAPEBUSHAPING_FEATURELIST@@PEBUSHAPING_PROPERTIES@@@Z; PDB internal.
[[nodiscard]] inline const void* IndicEngineGsubFontFeatures_GetDefaultFeatureTags(const void* self, const void* p0) {
    using Fn = const void* (*)(const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA00C0U)));
    return target(self, p0);
}

// RVA 0xA00E0; ?IndicEngineGetBreakingProperties@@YAJPEAVIShapingClient@@PEBUSHAPING_PROPERTIES@@AEAVCShapingString@@AEAV?$CShapingVector@USHAPING_BREAKINGPROP@@@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_IndicEngineGetBreakingProperties(void* p0, const void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA00E0U)));
    return target(p0, p1, p2, p3);
}

// RVA 0xA0310; ?IndicEngineGetGlyphPositions@@YAJPEAVIShapingClient@@PEAVIShapingFont@@PEBUSHAPING_PROPERTIES@@PEBJPEAPEBUSHAPING_TEXTRANGE_PROPERTIES@@JAEAVCShapingString@@AEAV?$CReadonlyShapingVector@G@@AEAV?$CReadonlyShapingVector@USHAPING_CHARPROP@@@@PEBGPEBUSHAPING_GLYPHPROP@@JPEAJPEAUSHAPING_GLYPHOFFSET@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_IndicEngineGetGlyphPositions(void* p0, void* p1, const void* p2, const void* p3, const void* p4, std::int32_t p5, void* p6, void* p7, void* p8, const void* p9, const void* p10, std::int32_t p11, void* p12, void* p13) {
    using Fn = std::int32_t (*)(void*, void*, const void*, const void*, const void*, std::int32_t, void*, void*, void*, const void*, const void*, std::int32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA0310U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11, p12, p13);
}

// RVA 0xA06E0; ?IndicEngineGetGlyphs@@YAJPEAVIShapingClient@@PEAVIShapingFont@@PEBUSHAPING_PROPERTIES@@PEBJPEAPEBUSHAPING_TEXTRANGE_PROPERTIES@@JAEAVCShapingString@@AEAV?$CShapingVector@G@@AEAV?$CShapingVector@USHAPING_CHARPROP@@@@JPEAGPEAUSHAPING_GLYPHPROP@@PEAJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_IndicEngineGetGlyphs(void* p0, void* p1, const void* p2, const void* p3, const void* p4, std::int32_t p5, void* p6, void* p7, void* p8, std::int32_t p9, void* p10, void* p11, void* p12) {
    using Fn = std::int32_t (*)(void*, void*, const void*, const void*, const void*, std::int32_t, void*, void*, void*, std::int32_t, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA06E0U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11, p12);
}

// RVA 0xA12C0; ?IndicEngineLoadEngine@@YAJPEAVIShapingClient@@PEAVIShapingFont@@PEAVIShapingCacheWriter@@J@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_IndicEngineLoadEngine(void* p0, void* p1, void* p2, std::int32_t p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA12C0U)));
    return target(p0, p1, p2, p3);
}

// RVA 0xA184C; ?Init@?$CCacheSlot@UINDIC_FONT_CACHE_DATA@@$0BAA@$0BAAAA@@ShapingLibraryInternal@@QEAAHPEAVIShapingFont@@PEAVIShapingClient@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CCacheSlot_struct_INDIC_FONT_CACHE_DATA__256__65536__Init(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA184CU)));
    return target(self, p0, p1);
}

// RVA 0xA1950; ?OtlErrorToSherr@@YAJH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_OtlErrorToSherr(std::int32_t p0) {
    using Fn = std::int32_t (*)(std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA1950U)));
    return target(p0);
}

// RVA 0xA19B8; ?Resize@?$MemoryBuffer@J@@QEAAHJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t MemoryBuffer_long__Resize(void* self, std::int32_t p0) {
    using Fn = std::int32_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA19B8U)));
    return target(self, p0);
}

// RVA 0xA19B8; ?Resize@?$MemoryBuffer@K@@QEAAHJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t MemoryBuffer_unsigned_long__Resize(void* self, std::int32_t p0) {
    using Fn = std::int32_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA19B8U)));
    return target(self, p0);
}

// RVA 0xA19B8; ?Resize@?$MemoryBuffer@Utag_OtlShapeInfo@ShapingLibraryInternal@@@@QEAAHJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t MemoryBuffer_struct_ShapingLibraryInternal__tag_OtlShapeInfo__Resize(void* self, std::int32_t p0) {
    using Fn = std::int32_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA19B8U)));
    return target(self, p0);
}

// RVA 0xA1A90; ?Resize@?$MemoryBuffer@UINDIC_FONT_CACHE_DATA@@@@QEAAHJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t MemoryBuffer_struct_INDIC_FONT_CACHE_DATA__Resize(void* self, std::int32_t p0) {
    using Fn = std::int32_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA1A90U)));
    return target(self, p0);
}

// RVA 0xA1B30; ?SetFontFeature@IndicEngineGsubFontFeatures@@AEAAXAEBUSylAttributes@ShapingLibraryInternal@@PEAGAEAHKPEAV?$MemoryBuffer@UotlFeatureDesc@@@@@Z; PDB internal.
inline void IndicEngineGsubFontFeatures_SetFontFeature(void* self, const void* p0, void* p1, void* p2, std::uint32_t p3, void* p4) {
    using Fn = void (*)(void*, const void*, void*, void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA1B30U)));
    target(self, p0, p1, p2, p3, p4);
}

// RVA 0xA1DF4; ?ShouldSetFontFeature@IndicEngineGsubFontFeatures@@AEBA_NAEBUSylAttributes@ShapingLibraryInternal@@K@Z; PDB internal.
[[nodiscard]] inline bool IndicEngineGsubFontFeatures_ShouldSetFontFeature(const void* self, const void* p0, std::uint32_t p1) {
    using Fn = bool (*)(const void*, const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA1DF4U)));
    return target(self, p0, p1);
}

// RVA 0xA1E9C; ?StoreDefaultFontFeatures@IndicEngineGsubFontFeatures@@AEAAXPEBUSHAPING_PROPERTIES@@AEBUSylAttributes@ShapingLibraryInternal@@PEAGPEAV?$MemoryBuffer@UotlFeatureDesc@@@@@Z; PDB internal.
inline void IndicEngineGsubFontFeatures_StoreDefaultFontFeatures(void* self, const void* p0, const void* p1, void* p2, void* p3) {
    using Fn = void (*)(void*, const void*, const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA1E9CU)));
    target(self, p0, p1, p2, p3);
}

// RVA 0xA1FA4; ?StoreUserFeatureRecord@IndicEngineGsubFontFeatures@@AEAAXPEBUSHAPING_PROPERTIES@@PEBUTEXTRANGE_FEATURE_RECORD@@PEAV?$MemoryBuffer@UotlFeatureDesc@@@@G@Z; PDB internal.
inline void IndicEngineGsubFontFeatures_StoreUserFeatureRecord(void* self, const void* p0, const void* p1, void* p2, std::uint16_t p3) {
    using Fn = void (*)(void*, const void*, const void*, void*, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA1FA4U)));
    target(self, p0, p1, p2, p3);
}

// RVA 0xA2064; ?StoreUserFeatures@IndicEngineGsubFontFeatures@@AEAAJPEBUSHAPING_PROPERTIES@@PEAPEBUSHAPING_TEXTRANGE_PROPERTIES@@JPEAV?$MemoryBuffer@UotlFeatureDesc@@@@G@Z; PDB internal.
[[nodiscard]] inline std::int32_t IndicEngineGsubFontFeatures_StoreUserFeatures(void* self, const void* p0, const void* p1, std::int32_t p2, void* p3, std::uint16_t p4) {
    using Fn = std::int32_t (*)(void*, const void*, const void*, std::int32_t, void*, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA2064U)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0xA22C0; ?MyanmarEngineGetBreakingProperties@@YAJPEAVIShapingClient@@PEBUSHAPING_PROPERTIES@@AEAVCShapingString@@AEAV?$CShapingVector@USHAPING_BREAKINGPROP@@@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_MyanmarEngineGetBreakingProperties(void* p0, const void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA22C0U)));
    return target(p0, p1, p2, p3);
}

// RVA 0xA24D0; ?MyanmarEngineGetGlyphPositions@@YAJPEAVIShapingClient@@PEAVIShapingFont@@PEBUSHAPING_PROPERTIES@@PEBJPEAPEBUSHAPING_TEXTRANGE_PROPERTIES@@JAEAVCShapingString@@AEAV?$CReadonlyShapingVector@G@@AEAV?$CReadonlyShapingVector@USHAPING_CHARPROP@@@@PEBGPEBUSHAPING_GLYPHPROP@@JPEAJPEAUSHAPING_GLYPHOFFSET@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_MyanmarEngineGetGlyphPositions(void* p0, void* p1, const void* p2, const void* p3, const void* p4, std::int32_t p5, void* p6, void* p7, void* p8, const void* p9, const void* p10, std::int32_t p11, void* p12, void* p13) {
    using Fn = std::int32_t (*)(void*, void*, const void*, const void*, const void*, std::int32_t, void*, void*, void*, const void*, const void*, std::int32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA24D0U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11, p12, p13);
}

// RVA 0xA25F0; ?MyanmarEngineGetGlyphs@@YAJPEAVIShapingClient@@PEAVIShapingFont@@PEBUSHAPING_PROPERTIES@@PEBJPEAPEBUSHAPING_TEXTRANGE_PROPERTIES@@JAEAVCShapingString@@AEAV?$CShapingVector@G@@AEAV?$CShapingVector@USHAPING_CHARPROP@@@@JPEAGPEAUSHAPING_GLYPHPROP@@PEAJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_MyanmarEngineGetGlyphs(void* p0, void* p1, const void* p2, const void* p3, const void* p4, std::int32_t p5, void* p6, void* p7, void* p8, std::int32_t p9, void* p10, void* p11, void* p12) {
    using Fn = std::int32_t (*)(void*, void*, const void*, const void*, const void*, std::int32_t, void*, void*, void*, std::int32_t, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA25F0U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11, p12);
}

// RVA 0xA2710; ?MyanmarEngineLoadEngine@@YAJPEAVIShapingClient@@PEAVIShapingFont@@PEAVIShapingCacheWriter@@J@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_MyanmarEngineLoadEngine(void* p0, void* p1, void* p2, std::int32_t p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA2710U)));
    return target(p0, p1, p2, p3);
}

// RVA 0xA2950; ?PerformClusterShaping@MyanmarEngineShaper@@EEAAJAEAVCShapingString@@AEAVotlList@@PEAUotlFeatureDesc@@AEAUotlRunProp@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MyanmarEngineShaper_PerformClusterShaping(void* self, void* p0, void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA2950U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0xA2C98; ?Release@?$MemoryBuffer@K@@QEAAXXZ; PDB internal.
inline void MemoryBuffer_unsigned_long__Release(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA2C98U)));
    target(self);
}

// RVA 0xA2C98; ?Release@?$MemoryBuffer@Utag_OtlShapeInfo@ShapingLibraryInternal@@@@QEAAXXZ; PDB internal.
inline void MemoryBuffer_struct_ShapingLibraryInternal__tag_OtlShapeInfo__Release(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA2C98U)));
    target(self);
}

// RVA 0xA2D00; ?ApplyEntireRunFeatures@UniversalEngineShaper@@IEAAJAEAUotlRunProp@@AEAVotlList@@PEAUotlFeatureDesc@@GG@Z; PDB internal.
[[nodiscard]] inline std::int32_t UniversalEngineShaper_ApplyEntireRunFeatures(void* self, void* p0, void* p1, void* p2, std::uint16_t p3, std::uint16_t p4) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, std::uint16_t, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA2D00U)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0xA2E58; ?ApplyPerClusterFeatures@UniversalEngineShaper@@IEAAJAEAUotlRunProp@@AEAVotlList@@PEAVUniversalCluster@ShapingLibraryInternal@@PEAGPEAK4PEAUotlGlyphInfo@@PEAUotlFeatureDesc@@3@Z; PDB internal.
[[nodiscard]] inline std::int32_t UniversalEngineShaper_ApplyPerClusterFeatures(void* self, void* p0, void* p1, void* p2, void* p3, void* p4, void* p5, void* p6, void* p7, void* p8) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, void*, void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA2E58U)));
    return target(self, p0, p1, p2, p3, p4, p5, p6, p7, p8);
}

// RVA 0xA3180; ?ApplyPerClusterGSUBFeatures@UniversalEngineShaper@@IEAAJAEAUotlRunProp@@AEAVotlList@@11GPEAUotlFeatureDesc@@G@Z; PDB internal.
[[nodiscard]] inline std::int32_t UniversalEngineShaper_ApplyPerClusterGSUBFeatures(void* self, void* p0, void* p1, void* p2, void* p3, std::uint16_t p4, void* p5, std::uint16_t p6) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, void*, std::uint16_t, void*, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA3180U)));
    return target(self, p0, p1, p2, p3, p4, p5, p6);
}

// RVA 0xA3280; ?ApplyPositionalAlternatesFeatures@UniversalEngineShaper@@IEAAJAEAUotlRunProp@@AEAVotlList@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t UniversalEngineShaper_ApplyPositionalAlternatesFeatures(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA3280U)));
    return target(self, p0, p1);
}

// RVA 0xA34CC; ?CopySyllableIntoCharBuffer@UniversalEngineShaper@@IEAAXAEAVCShapingString@@GGPEAK1@Z; PDB internal.
inline void UniversalEngineShaper_CopySyllableIntoCharBuffer(void* self, void* p0, std::uint16_t p1, std::uint16_t p2, void* p3, void* p4) {
    using Fn = void (*)(void*, void*, std::uint16_t, std::uint16_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA34CCU)));
    target(self, p0, p1, p2, p3, p4);
}

// RVA 0xA3530; ?FillRpTags@@YAXAEAUotlRunProp@@PEBUSHAPING_PROPERTIES@@@Z; PDB internal.
inline void global_FillRpTags(void* p0, const void* p1) {
    using Fn = void (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA3530U)));
    target(p0, p1);
}

// RVA 0xA357C; ?GetGlyphs@UniversalEngineShaper@@QEAAJPEBJPEAPEBUSHAPING_TEXTRANGE_PROPERTIES@@JAEAVCShapingString@@AEAV?$CShapingVector@G@@AEAV?$CShapingVector@USHAPING_CHARPROP@@@@GPEAGPEAUSHAPING_GLYPHPROP@@PEAJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t UniversalEngineShaper_GetGlyphs(void* self, const void* p0, const void* p1, std::int32_t p2, void* p3, void* p4, void* p5, std::uint16_t p6, void* p7, void* p8, void* p9) {
    using Fn = std::int32_t (*)(void*, const void*, const void*, std::int32_t, void*, void*, void*, std::uint16_t, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA357CU)));
    return target(self, p0, p1, p2, p3, p4, p5, p6, p7, p8, p9);
}

// RVA 0xA35E8; ?GetPreviousClusterStart@UniversalEngineShaper@@IEAAGXZ; PDB internal.
[[nodiscard]] inline std::uint16_t UniversalEngineShaper_GetPreviousClusterStart(void* self) {
    using Fn = std::uint16_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA35E8U)));
    return target(self);
}

// RVA 0xA3614; ?JoinsLeft@UniversalCluster@ShapingLibraryInternal@@QEBA_NXZ; PDB internal.
[[nodiscard]] inline bool UniversalCluster_JoinsLeft(const void* self) {
    using Fn = bool (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA3614U)));
    return target(self);
}

// RVA 0xA363C; ?JoinsRight@UniversalCluster@ShapingLibraryInternal@@QEBA_NXZ; PDB internal.
[[nodiscard]] inline bool UniversalCluster_JoinsRight(const void* self) {
    using Fn = bool (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA363CU)));
    return target(self);
}

// RVA 0xA3670; ?PerformClusterShaping@UniversalEngineShaper@@MEAAJAEAVCShapingString@@AEAVotlList@@PEAUotlFeatureDesc@@AEAUotlRunProp@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t UniversalEngineShaper_PerformClusterShaping(void* self, void* p0, void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA3670U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0xA3A20; ?PerformShaping@UniversalEngineShaper@@IEAAJPEBJPEAPEBUSHAPING_TEXTRANGE_PROPERTIES@@JAEAVCShapingString@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t UniversalEngineShaper_PerformShaping(void* self, const void* p0, const void* p1, std::int32_t p2, void* p3) {
    using Fn = std::int32_t (*)(void*, const void*, const void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA3A20U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0xA3CAC; ?RecordCharacterProperties@UniversalEngineShaper@@IEAAXAEBVCShapingString@@AEAV?$CShapingVector@USHAPING_CHARPROP@@@@@Z; PDB internal.
inline void UniversalEngineShaper_RecordCharacterProperties(void* self, const void* p0, void* p1) {
    using Fn = void (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA3CACU)));
    target(self, p0, p1);
}

// RVA 0xA3D5C; ?RecordGlyphsAndGlyphProperties@UniversalEngineShaper@@IEAAJPEAGPEAUSHAPING_GLYPHPROP@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t UniversalEngineShaper_RecordGlyphsAndGlyphProperties(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA3D5CU)));
    return target(self, p0, p1);
}

// RVA 0xA3EFC; ?RecordLogicalClusters@UniversalEngineShaper@@IEAAXAEAV?$CShapingVector@G@@@Z; PDB internal.
inline void UniversalEngineShaper_RecordLogicalClusters(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA3EFCU)));
    target(self, p0);
}

// RVA 0xA3FEC; ?RecordOutput@UniversalEngineShaper@@IEAAJAEAVCShapingString@@AEAV?$CShapingVector@G@@AEAV?$CShapingVector@USHAPING_CHARPROP@@@@PEAGPEAUSHAPING_GLYPHPROP@@PEAJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t UniversalEngineShaper_RecordOutput(void* self, void* p0, void* p1, void* p2, void* p3, void* p4, void* p5) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA3FECU)));
    return target(self, p0, p1, p2, p3, p4, p5);
}

// RVA 0xA405C; ?RecordShapingInfo@UniversalEngineShaper@@IEAAXPEBVUniversalCluster@ShapingLibraryInternal@@PEAW4POSITIONAL_SHAPE_TYPE@@PEA_N_N@Z; PDB internal.
inline void UniversalEngineShaper_RecordShapingInfo(void* self, const void* p0, void* p1, void* p2, bool p3) {
    using Fn = void (*)(void*, const void*, void*, void*, bool);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA405CU)));
    target(self, p0, p1, p2, p3);
}

// RVA 0xA41E0; ?UniversalEngineGetBreakingProperties@@YAJPEAVIShapingClient@@PEBUSHAPING_PROPERTIES@@AEAVCShapingString@@AEAV?$CShapingVector@USHAPING_BREAKINGPROP@@@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_UniversalEngineGetBreakingProperties(void* p0, const void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA41E0U)));
    return target(p0, p1, p2, p3);
}

// RVA 0xA4400; ?UniversalEngineGetGlyphs@@YAJPEAVIShapingClient@@PEAVIShapingFont@@PEBUSHAPING_PROPERTIES@@PEBJPEAPEBUSHAPING_TEXTRANGE_PROPERTIES@@JAEAVCShapingString@@AEAV?$CShapingVector@G@@AEAV?$CShapingVector@USHAPING_CHARPROP@@@@JPEAGPEAUSHAPING_GLYPHPROP@@PEAJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_UniversalEngineGetGlyphs(void* p0, void* p1, const void* p2, const void* p3, const void* p4, std::int32_t p5, void* p6, void* p7, void* p8, std::int32_t p9, void* p10, void* p11, void* p12) {
    using Fn = std::int32_t (*)(void*, void*, const void*, const void*, const void*, std::int32_t, void*, void*, void*, std::int32_t, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA4400U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11, p12);
}

// RVA 0xA44FC; ?CopyString@CShapingString@@QEAAXPEAK@Z; PDB internal.
inline void CShapingString_CopyString(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA44FCU)));
    target(self, p0);
}

// RVA 0xA4560; ?HebrewEngineGetBreakingProperties@@YAJPEAVIShapingClient@@PEBUSHAPING_PROPERTIES@@AEAVCShapingString@@AEAV?$CShapingVector@USHAPING_BREAKINGPROP@@@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_HebrewEngineGetBreakingProperties(void* p0, const void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA4560U)));
    return target(p0, p1, p2, p3);
}

// RVA 0xA4770; ?HebrewEngineGetGlyphPositions@@YAJPEAVIShapingClient@@PEAVIShapingFont@@PEBUSHAPING_PROPERTIES@@PEBJPEAPEBUSHAPING_TEXTRANGE_PROPERTIES@@JAEAVCShapingString@@AEAV?$CReadonlyShapingVector@G@@AEAV?$CReadonlyShapingVector@USHAPING_CHARPROP@@@@PEBGPEBUSHAPING_GLYPHPROP@@JPEAJPEAUSHAPING_GLYPHOFFSET@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_HebrewEngineGetGlyphPositions(void* p0, void* p1, const void* p2, const void* p3, const void* p4, std::int32_t p5, void* p6, void* p7, void* p8, const void* p9, const void* p10, std::int32_t p11, void* p12, void* p13) {
    using Fn = std::int32_t (*)(void*, void*, const void*, const void*, const void*, std::int32_t, void*, void*, void*, const void*, const void*, std::int32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA4770U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11, p12, p13);
}

// RVA 0xA48C0; ?HebrewEngineGetGlyphs@@YAJPEAVIShapingClient@@PEAVIShapingFont@@PEBUSHAPING_PROPERTIES@@PEBJPEAPEBUSHAPING_TEXTRANGE_PROPERTIES@@JAEAVCShapingString@@AEAV?$CShapingVector@G@@AEAV?$CShapingVector@USHAPING_CHARPROP@@@@JPEAGPEAUSHAPING_GLYPHPROP@@PEAJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_HebrewEngineGetGlyphs(void* p0, void* p1, const void* p2, const void* p3, const void* p4, std::int32_t p5, void* p6, void* p7, void* p8, std::int32_t p9, void* p10, void* p11, void* p12) {
    using Fn = std::int32_t (*)(void*, void*, const void*, const void*, const void*, std::int32_t, void*, void*, void*, std::int32_t, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA48C0U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11, p12);
}

// RVA 0xA5110; ?HebrewEngineLoadEngine@@YAJPEAVIShapingClient@@PEAVIShapingFont@@PEAVIShapingCacheWriter@@J@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_HebrewEngineLoadEngine(void* p0, void* p1, void* p2, std::int32_t p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA5110U)));
    return target(p0, p1, p2, p3);
}

// RVA 0xA52F0; ?Init@?$CCacheSlot@UHEBREW_FONT_CACHE_DATA@@$0BBI@$0BAAAA@@ShapingLibraryInternal@@QEAAHPEAVIShapingFont@@PEAVIShapingClient@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CCacheSlot_struct_HEBREW_FONT_CACHE_DATA__280__65536__Init(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA52F0U)));
    return target(self, p0, p1);
}

// RVA 0xA53F0; ?Release@?$CCacheSlot@UARABIC_FONT_CACHE_DATA@@$0BBG@$0BAAAA@@ShapingLibraryInternal@@AEAAXXZ; PDB internal.
inline void CCacheSlot_struct_ARABIC_FONT_CACHE_DATA__278__65536__Release(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA53F0U)));
    target(self);
}

// RVA 0xA53F0; ?Release@?$CCacheSlot@UHANGUL_FONT_CACHE_DATA@@$0BCF@$0BAAAA@@ShapingLibraryInternal@@AEAAXXZ; PDB internal.
inline void CCacheSlot_struct_HANGUL_FONT_CACHE_DATA__293__65536__Release(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA53F0U)));
    target(self);
}

// RVA 0xA53F0; ?Release@?$CCacheSlot@UHEBREW_FONT_CACHE_DATA@@$0BBI@$0BAAAA@@ShapingLibraryInternal@@AEAAXXZ; PDB internal.
inline void CCacheSlot_struct_HEBREW_FONT_CACHE_DATA__280__65536__Release(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA53F0U)));
    target(self);
}

// RVA 0xA53F0; ?Release@?$CCacheSlot@UINDIC_FONT_CACHE_DATA@@$0BAA@$0BAAAA@@ShapingLibraryInternal@@AEAAXXZ; PDB internal.
inline void CCacheSlot_struct_INDIC_FONT_CACHE_DATA__256__65536__Release(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA53F0U)));
    target(self);
}

// RVA 0xA53F0; ?Release@?$CCacheSlot@UMYANMAR_FONT_CACHE_DATA@@$0BCE@$0BAAAA@@ShapingLibraryInternal@@AEAAXXZ; PDB internal.
inline void CCacheSlot_struct_MYANMAR_FONT_CACHE_DATA__292__65536__Release(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA53F0U)));
    target(self);
}

// RVA 0xA5440; ?KhmerEngineGetBreakingProperties@@YAJPEAVIShapingClient@@PEBUSHAPING_PROPERTIES@@AEAVCShapingString@@AEAV?$CShapingVector@USHAPING_BREAKINGPROP@@@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_KhmerEngineGetBreakingProperties(void* p0, const void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA5440U)));
    return target(p0, p1, p2, p3);
}

// RVA 0xA5610; ?KhmerEngineGetGlyphPositions@@YAJPEAVIShapingClient@@PEAVIShapingFont@@PEBUSHAPING_PROPERTIES@@PEBJPEAPEBUSHAPING_TEXTRANGE_PROPERTIES@@JAEAVCShapingString@@AEAV?$CReadonlyShapingVector@G@@AEAV?$CReadonlyShapingVector@USHAPING_CHARPROP@@@@PEBGPEBUSHAPING_GLYPHPROP@@JPEAJPEAUSHAPING_GLYPHOFFSET@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_KhmerEngineGetGlyphPositions(void* p0, void* p1, const void* p2, const void* p3, const void* p4, std::int32_t p5, void* p6, void* p7, void* p8, const void* p9, const void* p10, std::int32_t p11, void* p12, void* p13) {
    using Fn = std::int32_t (*)(void*, void*, const void*, const void*, const void*, std::int32_t, void*, void*, void*, const void*, const void*, std::int32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA5610U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11, p12, p13);
}

// RVA 0xA5990; ?KhmerEngineGetGlyphs@@YAJPEAVIShapingClient@@PEAVIShapingFont@@PEBUSHAPING_PROPERTIES@@PEBJPEAPEBUSHAPING_TEXTRANGE_PROPERTIES@@JAEAVCShapingString@@AEAV?$CShapingVector@G@@AEAV?$CShapingVector@USHAPING_CHARPROP@@@@JPEAGPEAUSHAPING_GLYPHPROP@@PEAJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_KhmerEngineGetGlyphs(void* p0, void* p1, const void* p2, const void* p3, const void* p4, std::int32_t p5, void* p6, void* p7, void* p8, std::int32_t p9, void* p10, void* p11, void* p12) {
    using Fn = std::int32_t (*)(void*, void*, const void*, const void*, const void*, std::int32_t, void*, void*, void*, std::int32_t, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA5990U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11, p12);
}

// RVA 0xA61F0; ?KhmerEngineLoadEngine@@YAJPEAVIShapingClient@@PEAVIShapingFont@@PEAVIShapingCacheWriter@@J@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_KhmerEngineLoadEngine(void* p0, void* p1, void* p2, std::int32_t p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA61F0U)));
    return target(p0, p1, p2, p3);
}

// RVA 0xA6360; ?ArabicEngineDrawGlyphs@@YAJPEAVIShapingClient@@PEAVIShapingFont@@PEBUSHAPING_PROPERTIES@@AEAVCShapingString@@AEAV?$CReadonlyShapingVector@G@@AEAV?$CReadonlyShapingVector@USHAPING_CHARPROP@@@@PEBGPEBUSHAPING_GLYPHPROP@@JPEBJ8PEBUSHAPING_GLYPHOFFSET@@PEAVIShapingDrawingSurface@@PEAXJJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ArabicEngineDrawGlyphs(void* p0, void* p1, const void* p2, void* p3, void* p4, void* p5, const void* p6, const void* p7, std::int32_t p8, const void* p9, const void* p10, const void* p11, void* p12, void* p13, std::int32_t p14, std::int32_t p15) {
    using Fn = std::int32_t (*)(void*, void*, const void*, void*, void*, void*, const void*, const void*, std::int32_t, const void*, const void*, const void*, void*, void*, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA6360U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11, p12, p13, p14, p15);
}

// RVA 0xA6620; ?ArabicEngineGetBreakingProperties@@YAJPEAVIShapingClient@@PEBUSHAPING_PROPERTIES@@AEAVCShapingString@@AEAV?$CShapingVector@USHAPING_BREAKINGPROP@@@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ArabicEngineGetBreakingProperties(void* p0, const void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA6620U)));
    return target(p0, p1, p2, p3);
}

// RVA 0xA69A0; ?ArabicEngineGetGlyphPositions@@YAJPEAVIShapingClient@@PEAVIShapingFont@@PEBUSHAPING_PROPERTIES@@PEBJPEAPEBUSHAPING_TEXTRANGE_PROPERTIES@@JAEAVCShapingString@@AEAV?$CReadonlyShapingVector@G@@AEAV?$CReadonlyShapingVector@USHAPING_CHARPROP@@@@PEBGPEBUSHAPING_GLYPHPROP@@JPEAJPEAUSHAPING_GLYPHOFFSET@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ArabicEngineGetGlyphPositions(void* p0, void* p1, const void* p2, const void* p3, const void* p4, std::int32_t p5, void* p6, void* p7, void* p8, const void* p9, const void* p10, std::int32_t p11, void* p12, void* p13) {
    using Fn = std::int32_t (*)(void*, void*, const void*, const void*, const void*, std::int32_t, void*, void*, void*, const void*, const void*, std::int32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA69A0U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11, p12, p13);
}

// RVA 0xA7190; ?ArabicEngineGetGlyphs@@YAJPEAVIShapingClient@@PEAVIShapingFont@@PEBUSHAPING_PROPERTIES@@PEBJPEAPEBUSHAPING_TEXTRANGE_PROPERTIES@@JAEAVCShapingString@@AEAV?$CShapingVector@G@@AEAV?$CShapingVector@USHAPING_CHARPROP@@@@JPEAGPEAUSHAPING_GLYPHPROP@@PEAJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ArabicEngineGetGlyphs(void* p0, void* p1, const void* p2, const void* p3, const void* p4, std::int32_t p5, void* p6, void* p7, void* p8, std::int32_t p9, void* p10, void* p11, void* p12) {
    using Fn = std::int32_t (*)(void*, void*, const void*, const void*, const void*, std::int32_t, void*, void*, void*, std::int32_t, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA7190U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11, p12);
}

// RVA 0xA80F0; ?ArabicEngineLoadEngine@@YAJPEAVIShapingClient@@PEAVIShapingFont@@PEAVIShapingCacheWriter@@J@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ArabicEngineLoadEngine(void* p0, void* p1, void* p2, std::int32_t p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA80F0U)));
    return target(p0, p1, p2, p3);
}

// RVA 0xA8354; ?FillReallocatedArabicShapeBfrs@ShapingLibraryInternal@@YAGGGPEAKPEAUtag_OtlShapeInfo@1@@Z; PDB internal.
[[nodiscard]] inline std::uint16_t ShapingLibraryInternal_FillReallocatedArabicShapeBfrs(void* self, std::uint16_t p0, std::uint16_t p1, void* p2, void* p3) {
    using Fn = std::uint16_t (*)(void*, std::uint16_t, std::uint16_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA8354U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0xA83F8; ?FixLtrInvalidBaseOrder@@YAXPEAUtag_OtlShapeInfo@ShapingLibraryInternal@@PEAKAEBVCShapingString@@PEAGG@Z; PDB internal.
inline void global_FixLtrInvalidBaseOrder(void* p0, void* p1, const void* p2, void* p3, std::uint16_t p4) {
    using Fn = void (*)(void*, void*, const void*, void*, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA83F8U)));
    target(p0, p1, p2, p3, p4);
}

// RVA 0xA8548; ?GetArabicCharClass@ShapingLibraryInternal@@YAEK@Z; PDB internal.
[[nodiscard]] inline std::uint8_t ShapingLibraryInternal_GetArabicCharClass(void* self, std::uint32_t p0) {
    using Fn = std::uint8_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA8548U)));
    return target(self, p0);
}

// RVA 0xA85B4; ?Init@?$CCacheSlot@UARABIC_FONT_CACHE_DATA@@$0BBG@$0BAAAA@@ShapingLibraryInternal@@QEAAHPEAVIShapingFont@@PEAVIShapingClient@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CCacheSlot_struct_ARABIC_FONT_CACHE_DATA__278__65536__Init(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA85B4U)));
    return target(self, p0, p1);
}

// RVA 0xA85B4; ?Init@?$CCacheSlot@UMYANMAR_FONT_CACHE_DATA@@$0BCE@$0BAAAA@@ShapingLibraryInternal@@QEAAHPEAVIShapingFont@@PEAVIShapingClient@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CCacheSlot_struct_MYANMAR_FONT_CACHE_DATA__292__65536__Init(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA85B4U)));
    return target(self, p0, p1);
}

// RVA 0xA86B4; ?IsArabicNumericString@ShapingLibraryInternal@@YAHAEBVCShapingString@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t ShapingLibraryInternal_IsArabicNumericString(void* self, const void* p0) {
    using Fn = std::int32_t (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA86B4U)));
    return target(self, p0);
}

// RVA 0xA8738; ?OtlJustifyWithKashida@ShapingLibraryInternal@@YAJPEAVIShapingClient@@PEBGHPEBJ2PEBUSHAPING_GLYPHOFFSET@@KKHPEAPEAEPEAPEAGPEAPEAHPEAHPEAPEAU3@@Z; PDB internal.
[[nodiscard]] inline std::int32_t ShapingLibraryInternal_OtlJustifyWithKashida(void* self, void* p0, const void* p1, std::int32_t p2, const void* p3, const void* p4, const void* p5, std::uint32_t p6, std::uint32_t p7, std::int32_t p8, void* p9, void* p10, void* p11, void* p12, void* p13) {
    using Fn = std::int32_t (*)(void*, void*, const void*, std::int32_t, const void*, const void*, const void*, std::uint32_t, std::uint32_t, std::int32_t, void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA8738U)));
    return target(self, p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11, p12, p13);
}

// RVA 0xA8A00; ?ReverseCopyArabicString@ShapingLibraryInternal@@YAXAEBVCShapingString@@PEAK@Z; PDB internal.
inline void ShapingLibraryInternal_ReverseCopyArabicString(void* self, const void* p0, void* p1) {
    using Fn = void (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA8A00U)));
    target(self, p0, p1);
}

// RVA 0xA8B60; ?HangulEngineGetBreakingProperties@@YAJPEAVIShapingClient@@PEBUSHAPING_PROPERTIES@@AEAVCShapingString@@AEAV?$CShapingVector@USHAPING_BREAKINGPROP@@@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_HangulEngineGetBreakingProperties(void* p0, const void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA8B60U)));
    return target(p0, p1, p2, p3);
}

// RVA 0xA8D50; ?HangulEngineGetGlyphs@@YAJPEAVIShapingClient@@PEAVIShapingFont@@PEBUSHAPING_PROPERTIES@@PEBJPEAPEBUSHAPING_TEXTRANGE_PROPERTIES@@JAEAVCShapingString@@AEAV?$CShapingVector@G@@AEAV?$CShapingVector@USHAPING_CHARPROP@@@@JPEAGPEAUSHAPING_GLYPHPROP@@PEAJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_HangulEngineGetGlyphs(void* p0, void* p1, const void* p2, const void* p3, const void* p4, std::int32_t p5, void* p6, void* p7, void* p8, std::int32_t p9, void* p10, void* p11, void* p12) {
    using Fn = std::int32_t (*)(void*, void*, const void*, const void*, const void*, std::int32_t, void*, void*, void*, std::int32_t, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA8D50U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11, p12);
}

// RVA 0xA9670; ?HangulEngineLoadEngine@@YAJPEAVIShapingClient@@PEAVIShapingFont@@PEAVIShapingCacheWriter@@J@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_HangulEngineLoadEngine(void* p0, void* p1, void* p2, std::int32_t p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA9670U)));
    return target(p0, p1, p2, p3);
}

// RVA 0xA99E4; ?Init@?$CCacheSlot@UHANGUL_FONT_CACHE_DATA@@$0BCF@$0BAAAA@@ShapingLibraryInternal@@QEAAHPEAVIShapingFont@@PEAVIShapingClient@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CCacheSlot_struct_HANGUL_FONT_CACHE_DATA__293__65536__Init(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA99E4U)));
    return target(self, p0, p1);
}

// RVA 0xA9AF0; ?ThaiLaoEngineGetGlyphs@@YAJPEAVIShapingClient@@PEAVIShapingFont@@PEBUSHAPING_PROPERTIES@@PEBJPEAPEBUSHAPING_TEXTRANGE_PROPERTIES@@JAEAVCShapingString@@AEAV?$CShapingVector@G@@AEAV?$CShapingVector@USHAPING_CHARPROP@@@@JPEAGPEAUSHAPING_GLYPHPROP@@PEAJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ThaiLaoEngineGetGlyphs(void* p0, void* p1, const void* p2, const void* p3, const void* p4, std::int32_t p5, void* p6, void* p7, void* p8, std::int32_t p9, void* p10, void* p11, void* p12) {
    using Fn = std::int32_t (*)(void*, void*, const void*, const void*, const void*, std::int32_t, void*, void*, void*, std::int32_t, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA9AF0U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11, p12);
}

// RVA 0xAA340; ?ThaiLaoEngineLoadEngine@@YAJPEAVIShapingClient@@PEAVIShapingFont@@PEAVIShapingCacheWriter@@J@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ThaiLaoEngineLoadEngine(void* p0, void* p1, void* p2, std::int32_t p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAA340U)));
    return target(p0, p1, p2, p3);
}

// RVA 0xAA404; ?GenericEngineSimpleGetGlyphs@@YAJPEAVIShapingClient@@PEAVIShapingFont@@PEBUCOMMON_FONT_CACHE_DATA@ShapingLibraryInternal@@PEBUSHAPING_PROPERTIES@@AEAVCShapingString@@AEAV?$CShapingVector@G@@AEAV?$CShapingVector@USHAPING_CHARPROP@@@@JPEAGPEAUSHAPING_GLYPHPROP@@PEAJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GenericEngineSimpleGetGlyphs(void* p0, void* p1, const void* p2, const void* p3, void* p4, void* p5, void* p6, std::int32_t p7, void* p8, void* p9, void* p10) {
    using Fn = std::int32_t (*)(void*, void*, const void*, const void*, void*, void*, void*, std::int32_t, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAA404U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10);
}

// RVA 0xAAA00; ?GetDefaultGlyphs@COtlsClient@@UEAAHPEBVotlList@@0PEAV2@@Z; PDB internal.
[[nodiscard]] inline std::int32_t COtlsClient_GetDefaultGlyphs(void* self, const void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAAA00U)));
    return target(self, p0, p1, p2);
}

// RVA 0xAAB60; ?GetVariationStoreValue@COtlsClient@@UEAAHPEBXKKKAEAJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t COtlsClient_GetVariationStoreValue(void* self, const void* p0, std::uint32_t p1, std::uint32_t p2, std::uint32_t p3, void* p4) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t, std::uint32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAAB60U)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0xAAB98; ?GetDefaultGlyphs@@YAJPEAVIShapingClient@@PEAVIShapingFont@@HHAEAVCShapingString@@PEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetDefaultGlyphs(void* p0, void* p1, std::int32_t p2, std::int32_t p3, void* p4, void* p5) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t, std::int32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAAB98U)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0xAAC38; ?GetNextChar@@YAXPEB_WJPEAK1PEAJ@Z; PDB internal.
inline void global_GetNextChar(const void* p0, std::int32_t p1, void* p2, void* p3, void* p4) {
    using Fn = void (*)(const void*, std::int32_t, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAAC38U)));
    target(p0, p1, p2, p3, p4);
}

// RVA 0xAACFC; ?GetNextChar@@YAXPEB_WJPEAKPEAJ@Z; PDB internal.
inline void global_GetNextChar_2(const void* p0, std::int32_t p1, void* p2, void* p3) {
    using Fn = void (*)(const void*, std::int32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAACFCU)));
    target(p0, p1, p2, p3);
}

// RVA 0xAAD6C; ?RemapRunProperties@@YAJAEAVCShapingString@@PEBJPEAPEBUSHAPING_TEXTRANGE_PROPERTIES@@JJPEAJ23@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_RemapRunProperties(void* p0, const void* p1, const void* p2, std::int32_t p3, std::int32_t p4, void* p5, const void* p6, void* p7) {
    using Fn = std::int32_t (*)(void*, const void*, const void*, std::int32_t, std::int32_t, void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAAD6CU)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7);
}

// RVA 0xAAFFC; ?CanonicalReorderMarks@ShapingLibraryInternal@@YAXPEBUIndicTriggerClassification@1@GPEAK@Z; PDB internal.
inline void ShapingLibraryInternal_CanonicalReorderMarks(void* self, const void* p0, std::uint16_t p1, void* p2) {
    using Fn = void (*)(void*, const void*, std::uint16_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAAFFCU)));
    target(self, p0, p1, p2);
}

// RVA 0xAB2CC; ?FinalizeOffsets@ShapingLibraryInternal@@YAXAEAUSylAttributes@1@AEAW4ConsonantState@1@G@Z; PDB internal.
inline void ShapingLibraryInternal_FinalizeOffsets(void* self, void* p0, void* p1, std::uint16_t p2) {
    using Fn = void (*)(void*, void*, void*, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAB2CCU)));
    target(self, p0, p1, p2);
}

// RVA 0xAB330; ?FindPrebaseAnchor@ShapingLibraryInternal@@YAHPEBUIndicTriggerClassification@1@AEAUSylAttributes@1@GPEAKPEAGPEAUotlGlyphInfo@@H3@Z; PDB internal.
[[nodiscard]] inline std::int32_t ShapingLibraryInternal_FindPrebaseAnchor(void* self, const void* p0, void* p1, std::uint16_t p2, void* p3, void* p4, void* p5, std::int32_t p6, void* p7) {
    using Fn = std::int32_t (*)(void*, const void*, void*, std::uint16_t, void*, void*, void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAB330U)));
    return target(self, p0, p1, p2, p3, p4, p5, p6, p7);
}

// RVA 0xAB4C8; ?FindRephAnchor@ShapingLibraryInternal@@YAXPEBUIndicTriggerClassification@1@AEAUSylAttributes@1@PEAKPEAGGPEAUotlGlyphInfo@@3@Z; PDB internal.
inline void ShapingLibraryInternal_FindRephAnchor(void* self, const void* p0, void* p1, void* p2, void* p3, std::uint16_t p4, void* p5, void* p6) {
    using Fn = void (*)(void*, const void*, void*, void*, void*, std::uint16_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAB4C8U)));
    target(self, p0, p1, p2, p3, p4, p5, p6);
}

// RVA 0xAB6A0; ?GetIndicClassificationTable@ShapingLibraryInternal@@YAPEBUIndicTriggerClassification@1@J@Z; PDB internal.
[[nodiscard]] inline const void* ShapingLibraryInternal_GetIndicClassificationTable(void* self, std::int32_t p0) {
    using Fn = const void* (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAB6A0U)));
    return target(self, p0);
}

// RVA 0xAB718; ?GetSyllable@ShapingLibraryInternal@@YAXPEBUIndicTriggerClassification@1@AEAVCShapingString@@GAEAUSylAttributes@1@@Z; PDB internal.
inline void ShapingLibraryInternal_GetSyllable(void* self, const void* p0, void* p1, std::uint16_t p2, void* p3) {
    using Fn = void (*)(void*, const void*, void*, std::uint16_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAB718U)));
    target(self, p0, p1, p2, p3);
}

// RVA 0xABF48; ?GetTriggerClass@ShapingLibraryInternal@@YAGPEBUIndicTriggerClassification@1@K@Z; PDB internal.
[[nodiscard]] inline std::uint16_t ShapingLibraryInternal_GetTriggerClass(void* self, const void* p0, std::uint32_t p1) {
    using Fn = std::uint16_t (*)(void*, const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xABF48U)));
    return target(self, p0, p1);
}

// RVA 0xAC054; ?IsValidMatra@ShapingLibraryInternal@@YAHAEAVCShapingString@@GPEAGGAEAUSylAttributes@1@@Z; PDB internal.
[[nodiscard]] inline std::int32_t ShapingLibraryInternal_IsValidMatra(void* self, void* p0, std::uint16_t p1, void* p2, std::uint16_t p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, std::uint16_t, void*, std::uint16_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAC054U)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0xAC130; ?IsValidVowelMatra@ShapingLibraryInternal@@YAHKK@Z; PDB internal.
[[nodiscard]] inline std::int32_t ShapingLibraryInternal_IsValidVowelMatra(void* self, std::uint32_t p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAC130U)));
    return target(self, p0, p1);
}

// RVA 0xAC388; ?MoveChars@ShapingLibraryInternal@@YAGAEAUSylAttributes@1@AEAUReorderStatus@1@GGGPEAK@Z; PDB internal.
[[nodiscard]] inline std::uint16_t ShapingLibraryInternal_MoveChars(void* self, void* p0, void* p1, std::uint16_t p2, std::uint16_t p3, std::uint16_t p4, void* p5) {
    using Fn = std::uint16_t (*)(void*, void*, void*, std::uint16_t, std::uint16_t, std::uint16_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAC388U)));
    return target(self, p0, p1, p2, p3, p4, p5);
}

// RVA 0xAC684; ?ReorderChars@ShapingLibraryInternal@@YAHPEBUIndicTriggerClassification@1@AEAUSylAttributes@1@PEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t ShapingLibraryInternal_ReorderChars(void* self, const void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAC684U)));
    return target(self, p0, p1, p2);
}

// RVA 0xAC90C; ?ReorderGlyphBackward@ShapingLibraryInternal@@YAHGGGPEAGGPEAUotlGlyphInfo@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t ShapingLibraryInternal_ReorderGlyphBackward(void* self, std::uint16_t p0, std::uint16_t p1, std::uint16_t p2, void* p3, std::uint16_t p4, void* p5) {
    using Fn = std::int32_t (*)(void*, std::uint16_t, std::uint16_t, std::uint16_t, void*, std::uint16_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAC90CU)));
    return target(self, p0, p1, p2, p3, p4, p5);
}

// RVA 0xACADC; ?ReorderGlyphForward@ShapingLibraryInternal@@YAHGGGPEAGGPEAUotlGlyphInfo@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t ShapingLibraryInternal_ReorderGlyphForward(void* self, std::uint16_t p0, std::uint16_t p1, std::uint16_t p2, void* p3, std::uint16_t p4, void* p5) {
    using Fn = std::int32_t (*)(void*, std::uint16_t, std::uint16_t, std::uint16_t, void*, std::uint16_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xACADCU)));
    return target(self, p0, p1, p2, p3, p4, p5);
}

// RVA 0xACCD0; ?ReorderGlyphs@ShapingLibraryInternal@@YAHPEBUIndicTriggerClassification@1@AEAUSylAttributes@1@GPEAKPEAGPEAUotlGlyphInfo@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t ShapingLibraryInternal_ReorderGlyphs(void* self, const void* p0, void* p1, std::uint16_t p2, void* p3, void* p4, void* p5) {
    using Fn = std::int32_t (*)(void*, const void*, void*, std::uint16_t, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xACCD0U)));
    return target(self, p0, p1, p2, p3, p4, p5);
}

// RVA 0xACF78; ?ReorderHalant@ShapingLibraryInternal@@YAXPEBUIndicTriggerClassification@1@AEAUSylAttributes@1@AEAUReorderStatus@1@PEAK@Z; PDB internal.
inline void ShapingLibraryInternal_ReorderHalant(void* self, const void* p0, void* p1, void* p2, void* p3) {
    using Fn = void (*)(void*, const void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xACF78U)));
    target(self, p0, p1, p2, p3);
}

// RVA 0xAD0FC; ?ReorderMatraChars@ShapingLibraryInternal@@YAXPEBUIndicTriggerClassification@1@AEAUSylAttributes@1@AEAUReorderStatus@1@PEAK@Z; PDB internal.
inline void ShapingLibraryInternal_ReorderMatraChars(void* self, const void* p0, void* p1, void* p2, void* p3) {
    using Fn = void (*)(void*, const void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAD0FCU)));
    target(self, p0, p1, p2, p3);
}

// RVA 0xAD4F0; ?UpdateFontClassificationTable@ShapingLibraryInternal@@YAHPEAUotlRunProp@@PEAVotlList@@1PEAUIndicTriggerClassification@1@HK@Z; PDB internal.
[[nodiscard]] inline std::int32_t ShapingLibraryInternal_UpdateFontClassificationTable(void* self, void* p0, void* p1, void* p2, void* p3, std::int32_t p4, std::uint32_t p5) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, void*, std::int32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAD4F0U)));
    return target(self, p0, p1, p2, p3, p4, p5);
}

// RVA 0xAD934; ?AdjustCharMap@StretchGlyphShaper@ShapingLibraryInternal@@AEAAXXZ; PDB internal.
inline void StretchGlyphShaper_AdjustCharMap(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAD934U)));
    target(self);
}

// RVA 0xAD9F8; ?CalcMinSpacingWidthNeeded@StretchGlyphPositioner@ShapingLibraryInternal@@AEAAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t StretchGlyphPositioner_CalcMinSpacingWidthNeeded(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAD9F8U)));
    return target(self);
}

// RVA 0xADAB8; ?CheckFeatureExistenceWithFallback@ShapingLibraryInternal@@YAHPEAUotlRunProp@@PEAVotlList@@HHHH@Z; PDB internal.
[[nodiscard]] inline std::int32_t ShapingLibraryInternal_CheckFeatureExistenceWithFallback(void* self, void* p0, void* p1, std::int32_t p2, std::int32_t p3, std::int32_t p4, std::int32_t p5) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::int32_t, std::int32_t, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xADAB8U)));
    return target(self, p0, p1, p2, p3, p4, p5);
}

// RVA 0xADB54; ?CmapLookup@ShapingLibraryInternal@@YAGPEAVIShapingClient@@PEAVIShapingFont@@PEBUCOMMON_FONT_CACHE_DATA@1@_NK@Z; PDB internal.
[[nodiscard]] inline std::uint16_t ShapingLibraryInternal_CmapLookup(void* self, void* p0, void* p1, const void* p2, bool p3, std::uint32_t p4) {
    using Fn = std::uint16_t (*)(void*, void*, void*, const void*, bool, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xADB54U)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0xADC08; ?CopyShapesToReallocBfrs@ShapingLibraryInternal@@YAGGPEAK0PEAUtag_OtlShapeInfo@1@G001@Z; PDB internal.
[[nodiscard]] inline std::uint16_t ShapingLibraryInternal_CopyShapesToReallocBfrs(void* self, std::uint16_t p0, void* p1, void* p2, void* p3, std::uint16_t p4, void* p5, void* p6, void* p7) {
    using Fn = std::uint16_t (*)(void*, std::uint16_t, void*, void*, void*, std::uint16_t, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xADC08U)));
    return target(self, p0, p1, p2, p3, p4, p5, p6, p7);
}

// RVA 0xADCBC; ?EncodeCharMap@ShapingLibraryInternal@@YAJGPEBUotlGlyphInfo@@JPEBGPEAUSHAPING_GLYPHPROP@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t ShapingLibraryInternal_EncodeCharMap(void* self, std::uint16_t p0, const void* p1, std::int32_t p2, const void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, std::uint16_t, const void*, std::int32_t, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xADCBCU)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0xADDF4; ?FillReallocatedShapeBfrs@ShapingLibraryInternal@@YAGGGPEAK0PEAUtag_OtlShapeInfo@1@@Z; PDB internal.
[[nodiscard]] inline std::uint16_t ShapingLibraryInternal_FillReallocatedShapeBfrs(void* self, std::uint16_t p0, std::uint16_t p1, void* p2, void* p3, void* p4) {
    using Fn = std::uint16_t (*)(void*, std::uint16_t, std::uint16_t, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xADDF4U)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0xADE9C; ?GetOtlPlaceCharCount@ShapingLibraryInternal@@YAGGPEBUSHAPING_GLYPHPROP@@@Z; PDB internal.
[[nodiscard]] inline std::uint16_t ShapingLibraryInternal_GetOtlPlaceCharCount(void* self, std::uint16_t p0, const void* p1) {
    using Fn = std::uint16_t (*)(void*, std::uint16_t, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xADE9CU)));
    return target(self, p0, p1);
}

// RVA 0xADEC0; ?InsertInvalidBaseChar@ShapingLibraryInternal@@YAXPEAK0PEAUtag_OtlShapeInfo@1@@Z; PDB internal.
inline void ShapingLibraryInternal_InsertInvalidBaseChar(void* self, void* p0, void* p1, void* p2) {
    using Fn = void (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xADEC0U)));
    target(self, p0, p1, p2);
}

// RVA 0xADF08; ?InsertRepeatingGlyphs@StretchGlyphShaper@ShapingLibraryInternal@@AEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t StretchGlyphShaper_InsertRepeatingGlyphs(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xADF08U)));
    return target(self);
}

// RVA 0xAE048; ?InsertRepeatingGlyphsSome@StretchGlyphShaper@ShapingLibraryInternal@@AEAAJH@Z; PDB internal.
[[nodiscard]] inline std::int32_t StretchGlyphShaper_InsertRepeatingGlyphsSome(void* self, std::int32_t p0) {
    using Fn = std::int32_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAE048U)));
    return target(self, p0);
}

// RVA 0xAE1AC; ?InsertSpacingGlyph@StretchGlyphShaper@ShapingLibraryInternal@@AEAAXGG@Z; PDB internal.
inline void StretchGlyphShaper_InsertSpacingGlyph(void* self, std::uint16_t p0, std::uint16_t p1) {
    using Fn = void (*)(void*, std::uint16_t, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAE1ACU)));
    target(self, p0, p1);
}

// RVA 0xAE268; ?InsertSpacingGlyphsAroundEnclosedGlyphs@StretchGlyphShaper@ShapingLibraryInternal@@AEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t StretchGlyphShaper_InsertSpacingGlyphsAroundEnclosedGlyphs(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAE268U)));
    return target(self);
}

// RVA 0xAE2C0; ?IsGsubFeatureInFont@ShapingLibraryInternal@@YA_NPEAVIShapingClient@@PEAVIShapingFont@@JH@Z; PDB internal.
[[nodiscard]] inline bool ShapingLibraryInternal_IsGsubFeatureInFont(void* self, void* p0, void* p1, std::int32_t p2, std::int32_t p3) {
    using Fn = bool (*)(void*, void*, void*, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAE2C0U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0xAE3E4; ?IsZeroWidthControlCharacter@ShapingLibraryInternal@@YA_NK@Z; PDB internal.
[[nodiscard]] inline bool ShapingLibraryInternal_IsZeroWidthControlCharacter(void* self, std::uint32_t p0) {
    using Fn = bool (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAE3E4U)));
    return target(self, p0);
}

// RVA 0xAE424; ?MoveLastStretchGlyphAfterEnclosedGlyphs@StretchGlyphShaper@ShapingLibraryInternal@@AEAAXXZ; PDB internal.
inline void StretchGlyphShaper_MoveLastStretchGlyphAfterEnclosedGlyphs(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAE424U)));
    target(self);
}

// RVA 0xAE4C4; ?PositionFixedRepeatingPair@StretchGlyphPositioner@ShapingLibraryInternal@@AEAAXPEAH000H0@Z; PDB internal.
inline void StretchGlyphPositioner_PositionFixedRepeatingPair(void* self, void* p0, void* p1, void* p2, void* p3, std::int32_t p4, void* p5) {
    using Fn = void (*)(void*, void*, void*, void*, void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAE4C4U)));
    target(self, p0, p1, p2, p3, p4, p5);
}

// RVA 0xAE5D0; ?PositionStretchGlyph@StretchGlyphPositioner@ShapingLibraryInternal@@AEAAXXZ; PDB internal.
inline void StretchGlyphPositioner_PositionStretchGlyph(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAE5D0U)));
    target(self);
}

// RVA 0xAE7C4; ?PositionStretchGlyphs@ShapingLibraryInternal@@YAXPEBUSHAPING_PROPERTIES@@PEBGPEBUSHAPING_GLYPHPROP@@JPEAJ3PEAUSHAPING_GLYPHOFFSET@@@Z; PDB internal.
inline void ShapingLibraryInternal_PositionStretchGlyphs(void* self, const void* p0, const void* p1, const void* p2, std::int32_t p3, void* p4, void* p5, void* p6) {
    using Fn = void (*)(void*, const void*, const void*, const void*, std::int32_t, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAE7C4U)));
    target(self, p0, p1, p2, p3, p4, p5, p6);
}

// RVA 0xAE830; ?RePositionOtlGlyphsWithFallback@ShapingLibraryInternal@@YAHPEAUotlRunProp@@PEAVotlList@@PEBUotlFeatureSet@@11111HH@Z; PDB internal.
[[nodiscard]] inline std::int32_t ShapingLibraryInternal_RePositionOtlGlyphsWithFallback(void* self, void* p0, void* p1, const void* p2, void* p3, void* p4, void* p5, void* p6, void* p7, std::int32_t p8, std::int32_t p9) {
    using Fn = std::int32_t (*)(void*, void*, void*, const void*, void*, void*, void*, void*, void*, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAE830U)));
    return target(self, p0, p1, p2, p3, p4, p5, p6, p7, p8, p9);
}

// RVA 0xAE97C; ?RestoreCharMap@ShapingLibraryInternal@@YAXPEBGGPEAUotlGlyphInfo@@GPEAGPEBUSHAPING_GLYPHPROP@@@Z; PDB internal.
inline void ShapingLibraryInternal_RestoreCharMap(void* self, const void* p0, std::uint16_t p1, void* p2, std::uint16_t p3, void* p4, const void* p5) {
    using Fn = void (*)(void*, const void*, std::uint16_t, void*, std::uint16_t, void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAE97CU)));
    target(self, p0, p1, p2, p3, p4, p5);
}

// RVA 0xAEB24; ?ShapeStretchGlyph@StretchGlyphShaper@ShapingLibraryInternal@@AEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t StretchGlyphShaper_ShapeStretchGlyph(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAEB24U)));
    return target(self);
}

// RVA 0xAEC4C; ?ShapeStretchGlyphs@ShapingLibraryInternal@@YAJPEAVIShapingClient@@PEAVIShapingFont@@PEBUSHAPING_PROPERTIES@@PEBUCOMMON_FONT_CACHE_DATA@1@PEBKGPEAVotlList@@PEAUotlGlyphInfo@@PEAGJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t ShapingLibraryInternal_ShapeStretchGlyphs(void* self, void* p0, void* p1, const void* p2, const void* p3, const void* p4, std::uint16_t p5, void* p6, void* p7, void* p8, std::int32_t p9) {
    using Fn = std::int32_t (*)(void*, void*, void*, const void*, const void*, const void*, std::uint16_t, void*, void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAEC4CU)));
    return target(self, p0, p1, p2, p3, p4, p5, p6, p7, p8, p9);
}

// RVA 0xAEE24; ?SubstituteOtlCharsWithFallback@ShapingLibraryInternal@@YAHPEAUotlRunProp@@PEAVotlList@@PEBUotlFeatureSet@@1111HH@Z; PDB internal.
[[nodiscard]] inline std::int32_t ShapingLibraryInternal_SubstituteOtlCharsWithFallback(void* self, void* p0, void* p1, const void* p2, void* p3, void* p4, void* p5, void* p6, std::int32_t p7, std::int32_t p8) {
    using Fn = std::int32_t (*)(void*, void*, void*, const void*, void*, void*, void*, void*, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAEE24U)));
    return target(self, p0, p1, p2, p3, p4, p5, p6, p7, p8);
}

// RVA 0xAEEB4; ?SubstituteOtlGlyphsWithFallback@ShapingLibraryInternal@@YAHPEAUotlRunProp@@PEAVotlList@@PEBUotlFeatureSet@@111HH@Z; PDB internal.
[[nodiscard]] inline std::int32_t ShapingLibraryInternal_SubstituteOtlGlyphsWithFallback(void* self, void* p0, void* p1, const void* p2, void* p3, void* p4, void* p5, std::int32_t p6, std::int32_t p7) {
    using Fn = std::int32_t (*)(void*, void*, void*, const void*, void*, void*, void*, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAEEB4U)));
    return target(self, p0, p1, p2, p3, p4, p5, p6, p7);
}

// RVA 0xAEFA8; ?TryFindNextStretchGlyph@StretchGlyphPositioner@ShapingLibraryInternal@@AEAAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t StretchGlyphPositioner_TryFindNextStretchGlyph(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAEFA8U)));
    return target(self);
}

// RVA 0xAF058; ?TryFindNextStretchGlyph@StretchGlyphShaper@ShapingLibraryInternal@@AEAAHPEBK@Z; PDB internal.
[[nodiscard]] inline std::int32_t StretchGlyphShaper_TryFindNextStretchGlyph(void* self, const void* p0) {
    using Fn = std::int32_t (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAF058U)));
    return target(self, p0);
}

// RVA 0xAF0E0; ?GetMyanmarSyllable@MyanmarCluster@ShapingLibraryInternal@@AEAAXAEBVCShapingString@@G@Z; PDB internal.
inline void MyanmarCluster_GetMyanmarSyllable(void* self, const void* p0, std::uint16_t p1) {
    using Fn = void (*)(void*, const void*, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAF0E0U)));
    target(self, p0, p1);
}

// RVA 0xAF788; ?GetMyanmarTriggerClass@ShapingLibraryInternal@@YAGPEBUMyanmarTriggerClassification@1@K@Z; PDB internal.
[[nodiscard]] inline std::uint16_t ShapingLibraryInternal_GetMyanmarTriggerClass(void* self, const void* p0, std::uint32_t p1) {
    using Fn = std::uint16_t (*)(void*, const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAF788U)));
    return target(self, p0, p1);
}

// RVA 0xAF860; ?ReorderMyanmarChars@MyanmarCluster@ShapingLibraryInternal@@QEAAJPEAVIShapingClient@@PEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t MyanmarCluster_ReorderMyanmarChars(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAF860U)));
    return target(self, p0, p1);
}

// RVA 0xAFA6C; ??$ShiftMembersBackwardsInArrayBySpecificAmount@G@ShapingLibraryInternal@@YAJPEAVIShapingClient@@PEAGGGGG@Z; PDB internal.
[[nodiscard]] inline std::int32_t ShapingLibraryInternal_ShiftMembersBackwardsInArrayBySpecificAmount_unsigned_short(void* self, void* p0, void* p1, std::uint16_t p2, std::uint16_t p3, std::uint16_t p4, std::uint16_t p5) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint16_t, std::uint16_t, std::uint16_t, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAFA6CU)));
    return target(self, p0, p1, p2, p3, p4, p5);
}

// RVA 0xAFB74; ??$ShiftMembersBackwardsInArrayBySpecificAmount@K@ShapingLibraryInternal@@YAJPEAVIShapingClient@@PEAKGGGG@Z; PDB internal.
[[nodiscard]] inline std::int32_t ShapingLibraryInternal_ShiftMembersBackwardsInArrayBySpecificAmount_unsigned_long(void* self, void* p0, void* p1, std::uint16_t p2, std::uint16_t p3, std::uint16_t p4, std::uint16_t p5) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint16_t, std::uint16_t, std::uint16_t, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAFB74U)));
    return target(self, p0, p1, p2, p3, p4, p5);
}

// RVA 0xAFC68; ??$ShiftMembersBackwardsInArrayBySpecificAmount@UotlGlyphInfo@@@ShapingLibraryInternal@@YAJPEAVIShapingClient@@PEAUotlGlyphInfo@@GGGG@Z; PDB internal.
[[nodiscard]] inline std::int32_t ShapingLibraryInternal_ShiftMembersBackwardsInArrayBySpecificAmount_struct_otlGlyphInfo(void* self, void* p0, void* p1, std::uint16_t p2, std::uint16_t p3, std::uint16_t p4, std::uint16_t p5) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint16_t, std::uint16_t, std::uint16_t, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAFC68U)));
    return target(self, p0, p1, p2, p3, p4, p5);
}

// RVA 0xAFD6C; ??$ShiftMembersForwardInArrayBySpecificAmount@G@ShapingLibraryInternal@@YAJPEAVIShapingClient@@PEAGGGGG@Z; PDB internal.
[[nodiscard]] inline std::int32_t ShapingLibraryInternal_ShiftMembersForwardInArrayBySpecificAmount_unsigned_short(void* self, void* p0, void* p1, std::uint16_t p2, std::uint16_t p3, std::uint16_t p4, std::uint16_t p5) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint16_t, std::uint16_t, std::uint16_t, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAFD6CU)));
    return target(self, p0, p1, p2, p3, p4, p5);
}

// RVA 0xAFE90; ??$ShiftMembersForwardInArrayBySpecificAmount@K@ShapingLibraryInternal@@YAJPEAVIShapingClient@@PEAKGGGG@Z; PDB internal.
[[nodiscard]] inline std::int32_t ShapingLibraryInternal_ShiftMembersForwardInArrayBySpecificAmount_unsigned_long(void* self, void* p0, void* p1, std::uint16_t p2, std::uint16_t p3, std::uint16_t p4, std::uint16_t p5) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint16_t, std::uint16_t, std::uint16_t, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAFE90U)));
    return target(self, p0, p1, p2, p3, p4, p5);
}

// RVA 0xAFF9C; ??$ShiftMembersForwardInArrayBySpecificAmount@UotlGlyphInfo@@@ShapingLibraryInternal@@YAJPEAVIShapingClient@@PEAUotlGlyphInfo@@GGGG@Z; PDB internal.
[[nodiscard]] inline std::int32_t ShapingLibraryInternal_ShiftMembersForwardInArrayBySpecificAmount_struct_otlGlyphInfo(void* self, void* p0, void* p1, std::uint16_t p2, std::uint16_t p3, std::uint16_t p4, std::uint16_t p5) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint16_t, std::uint16_t, std::uint16_t, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAFF9CU)));
    return target(self, p0, p1, p2, p3, p4, p5);
}

// RVA 0xB01BC; ?AreGlyphsIdentical@UniversalCluster@ShapingLibraryInternal@@IEBA_NPEBUotlGlyphInfo@@0PEAGG@Z; PDB internal.
[[nodiscard]] inline bool UniversalCluster_AreGlyphsIdentical(const void* self, const void* p0, const void* p1, void* p2, std::uint16_t p3) {
    using Fn = bool (*)(const void*, const void*, const void*, void*, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB01BCU)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0xB01E8; ?GetBaseCharLocForPrebaseMove@UniversalCluster@ShapingLibraryInternal@@IEAAGPEAKPEAGPEAUotlGlyphInfo@@GG@Z; PDB internal.
[[nodiscard]] inline std::uint16_t UniversalCluster_GetBaseCharLocForPrebaseMove(void* self, void* p0, void* p1, void* p2, std::uint16_t p3, std::uint16_t p4) {
    using Fn = std::uint16_t (*)(void*, void*, void*, void*, std::uint16_t, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB01E8U)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0xB0238; ?GetBaseCharLocForRphf@UniversalCluster@ShapingLibraryInternal@@IEAAGPEBKPEBGPEBUotlGlyphInfo@@GG@Z; PDB internal.
[[nodiscard]] inline std::uint16_t UniversalCluster_GetBaseCharLocForRphf(void* self, const void* p0, const void* p1, const void* p2, std::uint16_t p3, std::uint16_t p4) {
    using Fn = std::uint16_t (*)(void*, const void*, const void*, const void*, std::uint16_t, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB0238U)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0xB02B4; ?GetNumSplitVowelComponents@UniversalCluster@ShapingLibraryInternal@@IEBAGK@Z; PDB internal.
[[nodiscard]] inline std::uint16_t UniversalCluster_GetNumSplitVowelComponents(const void* self, std::uint32_t p0) {
    using Fn = std::uint16_t (*)(const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB02B4U)));
    return target(self, p0);
}

// RVA 0xB02F0; ?GetUniversalCluster@UniversalCluster@ShapingLibraryInternal@@IEAAXAEBVCShapingString@@G@Z; PDB internal.
inline void UniversalCluster_GetUniversalCluster(void* self, const void* p0, std::uint16_t p1) {
    using Fn = void (*)(void*, const void*, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB02F0U)));
    target(self, p0, p1);
}

// RVA 0xB03C4; ?GetUniversalTriggerClass@UniversalCluster@ShapingLibraryInternal@@IEBAGK@Z; PDB internal.
[[nodiscard]] inline std::uint16_t UniversalCluster_GetUniversalTriggerClass(const void* self, std::uint32_t p0) {
    using Fn = std::uint16_t (*)(const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB03C4U)));
    return target(self, p0);
}

// RVA 0xB0424; ?HandleSplitVowel@UniversalCluster@ShapingLibraryInternal@@IEAAXPEAK@Z; PDB internal.
inline void UniversalCluster_HandleSplitVowel(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB0424U)));
    target(self, p0);
}

// RVA 0xB0550; ?HasValidVModPre@UniversalCluster@ShapingLibraryInternal@@IEBA_NXZ; PDB internal.
[[nodiscard]] inline bool UniversalCluster_HasValidVModPre(const void* self) {
    using Fn = bool (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB0550U)));
    return target(self);
}

// RVA 0xB0564; ?InsertDottedCircle@UniversalCluster@ShapingLibraryInternal@@IEAAXPEAK@Z; PDB internal.
inline void UniversalCluster_InsertDottedCircle(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB0564U)));
    target(self, p0);
}

// RVA 0xB05E4; ?RecordPrefApplication@UniversalCluster@ShapingLibraryInternal@@QEAAXPEBGPEBUotlGlyphInfo@@1G@Z; PDB internal.
inline void UniversalCluster_RecordPrefApplication(void* self, const void* p0, const void* p1, const void* p2, std::uint16_t p3) {
    using Fn = void (*)(void*, const void*, const void*, const void*, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB05E4U)));
    target(self, p0, p1, p2, p3);
}

// RVA 0xB0668; ?RecordRphfApplication@UniversalCluster@ShapingLibraryInternal@@QEAAXPEBGPEBUotlGlyphInfo@@1G@Z; PDB internal.
inline void UniversalCluster_RecordRphfApplication(void* self, const void* p0, const void* p1, const void* p2, std::uint16_t p3) {
    using Fn = void (*)(void*, const void*, const void*, const void*, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB0668U)));
    target(self, p0, p1, p2, p3);
}

// RVA 0xB06EC; ?ReorderCharsBackward@UniversalCluster@ShapingLibraryInternal@@IEAAJPEAVIShapingClient@@PEAKPEAGPEAUotlGlyphInfo@@GGGG@Z; PDB internal.
[[nodiscard]] inline std::int32_t UniversalCluster_ReorderCharsBackward(void* self, void* p0, void* p1, void* p2, void* p3, std::uint16_t p4, std::uint16_t p5, std::uint16_t p6, std::uint16_t p7) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, void*, std::uint16_t, std::uint16_t, std::uint16_t, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB06ECU)));
    return target(self, p0, p1, p2, p3, p4, p5, p6, p7);
}

// RVA 0xB0880; ?ReorderCharsBackwardHelper_UpdateCharLocationInfo@UniversalCluster@ShapingLibraryInternal@@IEAAXPEAGGGG@Z; PDB internal.
inline void UniversalCluster_ReorderCharsBackwardHelper_UpdateCharLocationInfo(void* self, void* p0, std::uint16_t p1, std::uint16_t p2, std::uint16_t p3) {
    using Fn = void (*)(void*, void*, std::uint16_t, std::uint16_t, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB0880U)));
    target(self, p0, p1, p2, p3);
}

// RVA 0xB08C0; ?ReorderCharsForward@UniversalCluster@ShapingLibraryInternal@@IEAAJPEAVIShapingClient@@PEAKPEAGPEAUotlGlyphInfo@@GGGG@Z; PDB internal.
[[nodiscard]] inline std::int32_t UniversalCluster_ReorderCharsForward(void* self, void* p0, void* p1, void* p2, void* p3, std::uint16_t p4, std::uint16_t p5, std::uint16_t p6, std::uint16_t p7) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, void*, std::uint16_t, std::uint16_t, std::uint16_t, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB08C0U)));
    return target(self, p0, p1, p2, p3, p4, p5, p6, p7);
}

// RVA 0xB0A54; ?ReorderCharsForwardHelper_UpdateCharLocationInfo@UniversalCluster@ShapingLibraryInternal@@IEAAXPEAGGGG@Z; PDB internal.
inline void UniversalCluster_ReorderCharsForwardHelper_UpdateCharLocationInfo(void* self, void* p0, std::uint16_t p1, std::uint16_t p2, std::uint16_t p3) {
    using Fn = void (*)(void*, void*, std::uint16_t, std::uint16_t, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB0A54U)));
    target(self, p0, p1, p2, p3);
}

// RVA 0xB0A94; ?ReorderConsMedPre@UniversalCluster@ShapingLibraryInternal@@IEAAJPEAVIShapingClient@@PEAKPEAGPEAUotlGlyphInfo@@G@Z; PDB internal.
[[nodiscard]] inline std::int32_t UniversalCluster_ReorderConsMedPre(void* self, void* p0, void* p1, void* p2, void* p3, std::uint16_t p4) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, void*, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB0A94U)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0xB0B74; ?ReorderGlyphsBackward@UniversalCluster@ShapingLibraryInternal@@IEAAJPEAVIShapingClient@@PEAGPEAUotlGlyphInfo@@GGGG@Z; PDB internal.
[[nodiscard]] inline std::int32_t UniversalCluster_ReorderGlyphsBackward(void* self, void* p0, void* p1, void* p2, std::uint16_t p3, std::uint16_t p4, std::uint16_t p5, std::uint16_t p6) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, std::uint16_t, std::uint16_t, std::uint16_t, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB0B74U)));
    return target(self, p0, p1, p2, p3, p4, p5, p6);
}

// RVA 0xB0C28; ?ReorderGlyphsForward@UniversalCluster@ShapingLibraryInternal@@IEAAJPEAVIShapingClient@@PEAGPEAUotlGlyphInfo@@GGGG@Z; PDB internal.
[[nodiscard]] inline std::int32_t UniversalCluster_ReorderGlyphsForward(void* self, void* p0, void* p1, void* p2, std::uint16_t p3, std::uint16_t p4, std::uint16_t p5, std::uint16_t p6) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, std::uint16_t, std::uint16_t, std::uint16_t, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB0C28U)));
    return target(self, p0, p1, p2, p3, p4, p5, p6);
}

// RVA 0xB0CB8; ?ReorderPrebaseTypes@UniversalCluster@ShapingLibraryInternal@@QEAAJPEAVIShapingClient@@PEAKPEAGPEAUotlGlyphInfo@@G@Z; PDB internal.
[[nodiscard]] inline std::int32_t UniversalCluster_ReorderPrebaseTypes(void* self, void* p0, void* p1, void* p2, void* p3, std::uint16_t p4) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, void*, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB0CB8U)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0xB0D88; ?ReorderPref@UniversalCluster@ShapingLibraryInternal@@QEAAJPEAVIShapingClient@@PEAKPEAGPEAUotlGlyphInfo@@G@Z; PDB internal.
[[nodiscard]] inline std::int32_t UniversalCluster_ReorderPref(void* self, void* p0, void* p1, void* p2, void* p3, std::uint16_t p4) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, void*, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB0D88U)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0xB0E94; ?ReorderRphf@UniversalCluster@ShapingLibraryInternal@@QEAAJPEAVIShapingClient@@PEAKPEAGPEAUotlGlyphInfo@@G@Z; PDB internal.
[[nodiscard]] inline std::int32_t UniversalCluster_ReorderRphf(void* self, void* p0, void* p1, void* p2, void* p3, std::uint16_t p4) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, void*, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB0E94U)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0xB0F94; ?ReorderVModPre@UniversalCluster@ShapingLibraryInternal@@IEAAJPEAVIShapingClient@@PEAKPEAGPEAUotlGlyphInfo@@G@Z; PDB internal.
[[nodiscard]] inline std::int32_t UniversalCluster_ReorderVModPre(void* self, void* p0, void* p1, void* p2, void* p3, std::uint16_t p4) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, void*, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB0F94U)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0xB1074; ?ReorderVPre@UniversalCluster@ShapingLibraryInternal@@IEAAJPEAVIShapingClient@@PEAKPEAGPEAUotlGlyphInfo@@G@Z; PDB internal.
[[nodiscard]] inline std::int32_t UniversalCluster_ReorderVPre(void* self, void* p0, void* p1, void* p2, void* p3, std::uint16_t p4) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, void*, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB1074U)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0xB1154; ?TryAddNextCharToCluster@UniversalCluster@ShapingLibraryInternal@@IEAA_NGKKPEAW4UNIVERSALFSM_STATE@2@PEAG@Z; PDB internal.
[[nodiscard]] inline bool UniversalCluster_TryAddNextCharToCluster(void* self, std::uint16_t p0, std::uint32_t p1, std::uint32_t p2, void* p3, void* p4) {
    using Fn = bool (*)(void*, std::uint16_t, std::uint32_t, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB1154U)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0xB14C8; ?AddDefaultFeatures@UniversalEngineGsubFontFeatures@ShapingLibraryInternal@@CAJPEBUSHAPING_PROPERTIES@@AEAV?$MemoryBuffer@UotlFeatureDesc@@@@GPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t UniversalEngineGsubFontFeatures_AddDefaultFeatures(const void* p0, void* p1, std::uint16_t p2, void* p3) {
    using Fn = std::int32_t (*)(const void*, void*, std::uint16_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB14C8U)));
    return target(p0, p1, p2, p3);
}

// RVA 0xB164C; ?AddRequiredAndUserFeatures@UniversalEngineGsubFontFeatures@ShapingLibraryInternal@@SAJPEBUSHAPING_PROPERTIES@@PEBJPEAPEBUSHAPING_TEXTRANGE_PROPERTIES@@JAEAV?$MemoryBuffer@UotlFeatureDesc@@@@GPEAG4AEAW4DirectionalSubstitutions@2@@Z; PDB internal.
[[nodiscard]] inline std::int32_t UniversalEngineGsubFontFeatures_AddRequiredAndUserFeatures(const void* p0, const void* p1, const void* p2, std::int32_t p3, void* p4, std::uint16_t p5, void* p6, void* p7, void* p8) {
    using Fn = std::int32_t (*)(const void*, const void*, const void*, std::int32_t, void*, std::uint16_t, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB164CU)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8);
}

// RVA 0xB1714; ?AddRequiredFeatures@UniversalEngineGsubFontFeatures@ShapingLibraryInternal@@CAJPEBUSHAPING_PROPERTIES@@AEAV?$MemoryBuffer@UotlFeatureDesc@@@@GPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t UniversalEngineGsubFontFeatures_AddRequiredFeatures(const void* p0, void* p1, std::uint16_t p2, void* p3) {
    using Fn = std::int32_t (*)(const void*, void*, std::uint16_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB1714U)));
    return target(p0, p1, p2, p3);
}

// RVA 0xB17E0; ?AddUserFeatures@UniversalEngineGsubFontFeatures@ShapingLibraryInternal@@SAJPEBUSHAPING_PROPERTIES@@PEBJPEAPEBUSHAPING_TEXTRANGE_PROPERTIES@@JAEAV?$MemoryBuffer@UotlFeatureDesc@@@@GPEAG4AEAW4DirectionalSubstitutions@2@@Z; PDB internal.
[[nodiscard]] inline std::int32_t UniversalEngineGsubFontFeatures_AddUserFeatures(const void* p0, const void* p1, const void* p2, std::int32_t p3, void* p4, std::uint16_t p5, void* p6, void* p7, void* p8) {
    using Fn = std::int32_t (*)(const void*, const void*, const void*, std::int32_t, void*, std::uint16_t, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB17E0U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8);
}

// RVA 0xB1998; ?CollectUniversalFontFeatures@UniversalEngineGsubFontFeatures@ShapingLibraryInternal@@SAJPEBUSHAPING_PROPERTIES@@PEBJPEAPEBUSHAPING_TEXTRANGE_PROPERTIES@@JAEAV?$MemoryBuffer@UotlFeatureDesc@@@@GPEAG4AEAW4DirectionalSubstitutions@2@@Z; PDB internal.
[[nodiscard]] inline std::int32_t UniversalEngineGsubFontFeatures_CollectUniversalFontFeatures(const void* p0, const void* p1, const void* p2, std::int32_t p3, void* p4, std::uint16_t p5, void* p6, void* p7, void* p8) {
    using Fn = std::int32_t (*)(const void*, const void*, const void*, std::int32_t, void*, std::uint16_t, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB1998U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8);
}

// RVA 0xB1A80; ?GetNumUserFeatures@UniversalEngineGsubFontFeatures@ShapingLibraryInternal@@SAJPEAPEBUSHAPING_TEXTRANGE_PROPERTIES@@JHPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t UniversalEngineGsubFontFeatures_GetNumUserFeatures(const void* p0, std::int32_t p1, std::int32_t p2, void* p3) {
    using Fn = std::int32_t (*)(const void*, std::int32_t, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB1A80U)));
    return target(p0, p1, p2, p3);
}

// RVA 0xB1ACC; ?DeserializeHebrewFsmData@@YAJPEBEJPEAU_HEBREW_SHAPE_Structtag@ShapingLibraryInternal@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_DeserializeHebrewFsmData(const void* p0, std::int32_t p1, void* p2) {
    using Fn = std::int32_t (*)(const void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB1ACCU)));
    return target(p0, p1, p2);
}

// RVA 0xB1BB4; ?HebrewSimpleLoadTbl@@YAJPEAVIShapingClient@@PEAVIShapingFont@@PEAVIShapingCacheWriter@@J@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_HebrewSimpleLoadTbl_2(void* p0, void* p1, void* p2, std::int32_t p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB1BB4U)));
    return target(p0, p1, p2, p3);
}

// RVA 0xB1D00; ?LegacyHebrewPlace@@YAJPEAVIShapingClient@@PEAVIShapingFont@@PEBUSHAPING_PROPERTIES@@PEBGJPEBUSHAPING_GLYPHPROP@@PEAJPEAUSHAPING_GLYPHOFFSET@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_LegacyHebrewPlace(void* p0, void* p1, const void* p2, const void* p3, std::int32_t p4, const void* p5, void* p6, void* p7) {
    using Fn = std::int32_t (*)(void*, void*, const void*, const void*, std::int32_t, const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB1D00U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7);
}

// RVA 0xB1E60; ?LegacyHebrewShape@@YAJPEAVIShapingClient@@PEAVIShapingFont@@PEBUSHAPING_PROPERTIES@@AEAVCShapingString@@JJPEAG4PEAUSHAPING_GLYPHPROP@@PEAJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_LegacyHebrewShape(void* p0, void* p1, const void* p2, void* p3, std::int32_t p4, std::int32_t p5, void* p6, void* p7, void* p8, void* p9) {
    using Fn = std::int32_t (*)(void*, void*, const void*, void*, std::int32_t, std::int32_t, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB1E60U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9);
}

// RVA 0xB2D68; ?SerializeHebrewFsmData@@YAJPEBU_HEBREW_SHAPE_Structtag@ShapingLibraryInternal@@PEAVIShapingCacheWriterBuffer@@PEAJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_SerializeHebrewFsmData(const void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB2D68U)));
    return target(p0, p1, p2);
}

// RVA 0xB2E60; ?GetReorderClass@ShapingLibraryInternal@@YAEK@Z; PDB internal.
[[nodiscard]] inline std::uint8_t ShapingLibraryInternal_GetReorderClass(void* self, std::uint32_t p0) {
    using Fn = std::uint8_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB2E60U)));
    return target(self, p0);
}

// RVA 0xB2EDC; ?NeedsReorder@ShapingLibraryInternal@@YAHPEAKHPEAH1@Z; PDB internal.
[[nodiscard]] inline std::int32_t ShapingLibraryInternal_NeedsReorder(void* self, void* p0, std::int32_t p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB2EDCU)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0xB2F88; ?ReorderCluster@ShapingLibraryInternal@@YAXHPEAK0@Z; PDB internal.
inline void ShapingLibraryInternal_ReorderCluster(void* self, std::int32_t p0, void* p1, void* p2) {
    using Fn = void (*)(void*, std::int32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB2F88U)));
    target(self, p0, p1, p2);
}

// RVA 0xB2FC0; ?VerifyCharacterOrder@ShapingLibraryInternal@@YAXPEAKH@Z; PDB internal.
inline void ShapingLibraryInternal_VerifyCharacterOrder(void* self, void* p0, std::int32_t p1) {
    using Fn = void (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB2FC0U)));
    target(self, p0, p1);
}

// RVA 0xB3324; ?GetHebrewCharClass@ShapingLibraryInternal@@YAEK@Z; PDB internal.
[[nodiscard]] inline std::uint8_t ShapingLibraryInternal_GetHebrewCharClass(void* self, std::uint32_t p0) {
    using Fn = std::uint8_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB3324U)));
    return target(self, p0);
}

// RVA 0xB33C4; ?IsValidPair@ShapingLibraryInternal@@YAHEE@Z; PDB internal.
[[nodiscard]] inline std::int32_t ShapingLibraryInternal_IsValidPair(void* self, std::uint8_t p0, std::uint8_t p1) {
    using Fn = std::int32_t (*)(void*, std::uint8_t, std::uint8_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB33C4U)));
    return target(self, p0, p1);
}

// RVA 0xB3428; ?ShapeHebrewText@ShapingLibraryInternal@@YAXPEAKGPEAUtag_OtlShapeInfo@1@PEAG@Z; PDB internal.
inline void ShapingLibraryInternal_ShapeHebrewText(void* self, void* p0, std::uint16_t p1, void* p2, void* p3) {
    using Fn = void (*)(void*, void*, std::uint16_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB3428U)));
    target(self, p0, p1, p2, p3);
}

// RVA 0xB3838; ?FillReallocatedKhmerShapeBfrs@ShapingLibraryInternal@@YAGGGPEAKPEAUtag_OtlShapeInfo@1@@Z; PDB internal.
[[nodiscard]] inline std::uint16_t ShapingLibraryInternal_FillReallocatedKhmerShapeBfrs(void* self, std::uint16_t p0, std::uint16_t p1, void* p2, void* p3) {
    using Fn = std::uint16_t (*)(void*, std::uint16_t, std::uint16_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB3838U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0xB39C0; ?GetKhmerCharClass@ShapingLibraryInternal@@YAGK@Z; PDB internal.
[[nodiscard]] inline std::uint16_t ShapingLibraryInternal_GetKhmerCharClass(void* self, std::uint32_t p0) {
    using Fn = std::uint16_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB39C0U)));
    return target(self, p0);
}

// RVA 0xB3A0C; ?ShapeKhmerText@ShapingLibraryInternal@@YAXPEAKGPEAUtag_OtlShapeInfo@1@PEAG@Z; PDB internal.
inline void ShapingLibraryInternal_ShapeKhmerText(void* self, void* p0, std::uint16_t p1, void* p2, void* p3) {
    using Fn = void (*)(void*, void*, std::uint16_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB3A0CU)));
    target(self, p0, p1, p2, p3);
}

// RVA 0xB3F70; ?ArabicSimpleLoadTbl@@YAJPEAVIShapingClient@@PEAVIShapingFont@@PEAVIShapingCacheWriter@@J@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ArabicSimpleLoadTbl(void* p0, void* p1, void* p2, std::int32_t p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB3F70U)));
    return target(p0, p1, p2, p3);
}

// RVA 0xB4088; ?DeserializeArabicFsmData@@YAJPEBEJPEAUARABIC_SHAPEStructtag@ShapingLibraryInternal@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_DeserializeArabicFsmData(const void* p0, std::int32_t p1, void* p2) {
    using Fn = std::int32_t (*)(const void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB4088U)));
    return target(p0, p1, p2);
}

// RVA 0xB4280; ?LegacyArabicPlace@@YAJPEAVIShapingClient@@PEAVIShapingFont@@PEBUSHAPING_PROPERTIES@@PEBGJPEBUSHAPING_GLYPHPROP@@PEAJPEAUSHAPING_GLYPHOFFSET@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_LegacyArabicPlace(void* p0, void* p1, const void* p2, const void* p3, std::int32_t p4, const void* p5, void* p6, void* p7) {
    using Fn = std::int32_t (*)(void*, void*, const void*, const void*, std::int32_t, const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB4280U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7);
}

// RVA 0xB438C; ?LegacyArabicShape@@YAJPEAVIShapingClient@@PEAVIShapingFont@@PEBUSHAPING_PROPERTIES@@PEB_WJJPEAG4PEAUSHAPING_GLYPHPROP@@PEAJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_LegacyArabicShape(void* p0, void* p1, const void* p2, const void* p3, std::int32_t p4, std::int32_t p5, void* p6, void* p7, void* p8, void* p9) {
    using Fn = std::int32_t (*)(void*, void*, const void*, const void*, std::int32_t, std::int32_t, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB438CU)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9);
}

// RVA 0xBA538; ?SerializeArabicFsmData@@YAJPEBUARABIC_SHAPEStructtag@ShapingLibraryInternal@@PEAVIShapingCacheWriterBuffer@@PEAJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_SerializeArabicFsmData(const void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBA538U)));
    return target(p0, p1, p2);
}

// RVA 0xBA748; ?ShapeArabicText@ShapingLibraryInternal@@YAXPEAKGPEBUSHAPING_PROPERTIES@@PEAUtag_OtlShapeInfo@1@PEAG@Z; PDB internal.
inline void ShapingLibraryInternal_ShapeArabicText(void* self, void* p0, std::uint16_t p1, const void* p2, void* p3, void* p4) {
    using Fn = void (*)(void*, void*, std::uint16_t, const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBA748U)));
    target(self, p0, p1, p2, p3, p4);
}

// RVA 0xBAA8C; ?BuildExtenderGlyphTable@ShapingLibraryInternal@@YAJPEAVIShapingClient@@PEAVIShapingFont@@PEAGK@Z; PDB internal.
[[nodiscard]] inline std::int32_t ShapingLibraryInternal_BuildExtenderGlyphTable(void* self, void* p0, void* p1, void* p2, std::uint32_t p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBAA8CU)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0xBAC98; ?GetFontKashidaInfo@ShapingLibraryInternal@@YAJPEAVIShapingClient@@PEAVIShapingFont@@PEAGJPEAJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t ShapingLibraryInternal_GetFontKashidaInfo(void* self, void* p0, void* p1, void* p2, std::int32_t p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBAC98U)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0xBAD7C; ?FillAndReorderReallocatedHangulShapeBfrs@ShapingLibraryInternal@@YAGGPEBKPEBUtag_OtlShapeInfo@1@GPEAKPEAU21@@Z; PDB internal.
[[nodiscard]] inline std::uint16_t ShapingLibraryInternal_FillAndReorderReallocatedHangulShapeBfrs(void* self, std::uint16_t p0, const void* p1, const void* p2, std::uint16_t p3, void* p4, void* p5) {
    using Fn = std::uint16_t (*)(void*, std::uint16_t, const void*, const void*, std::uint16_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBAD7CU)));
    return target(self, p0, p1, p2, p3, p4, p5);
}

// RVA 0xBAFAC; ?GetHangulCharClass@ShapingLibraryInternal@@YAEK@Z; PDB internal.
[[nodiscard]] inline std::uint8_t ShapingLibraryInternal_GetHangulCharClass(void* self, std::uint32_t p0) {
    using Fn = std::uint8_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBAFACU)));
    return target(self, p0);
}

// RVA 0xBB0CC; ?ShapeHangulText@ShapingLibraryInternal@@YAXPEBKGPEAUtag_OtlShapeInfo@1@PEAGPEAH@Z; PDB internal.
inline void ShapingLibraryInternal_ShapeHangulText(void* self, const void* p0, std::uint16_t p1, void* p2, void* p3, void* p4) {
    using Fn = void (*)(void*, const void*, std::uint16_t, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBB0CCU)));
    target(self, p0, p1, p2, p3, p4);
}

// RVA 0xBB3B0; ?FillReallocatedThaiLaoShapeBfrs@ShapingLibraryInternal@@YAGGGPEAKPEAUtag_OtlShapeInfo@1@@Z; PDB internal.
[[nodiscard]] inline std::uint16_t ShapingLibraryInternal_FillReallocatedThaiLaoShapeBfrs(void* self, std::uint16_t p0, std::uint16_t p1, void* p2, void* p3) {
    using Fn = std::uint16_t (*)(void*, std::uint16_t, std::uint16_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBB3B0U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0xBB4D8; ?GetThaiCharClass@ShapingLibraryInternal@@YAEK@Z; PDB internal.
[[nodiscard]] inline std::uint8_t ShapingLibraryInternal_GetThaiCharClass(void* self, std::uint32_t p0) {
    using Fn = std::uint8_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBB4D8U)));
    return target(self, p0);
}

// RVA 0xBB568; ?ShapeThaiLaoText@ShapingLibraryInternal@@YAXPEAKGPEAUtag_OtlShapeInfo@1@PEAG@Z; PDB internal.
inline void ShapingLibraryInternal_ShapeThaiLaoText(void* self, void* p0, std::uint16_t p1, void* p2, void* p3) {
    using Fn = void (*)(void*, void*, std::uint16_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBB568U)));
    target(self, p0, p1, p2, p3);
}

// RVA 0xBB7C0; ?ComposeLChars@@YAGAEAVCShapingString@@JPEAK@Z; PDB internal.
[[nodiscard]] inline std::uint16_t global_ComposeLChars(void* p0, std::int32_t p1, void* p2) {
    using Fn = std::uint16_t (*)(void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBB7C0U)));
    return target(p0, p1, p2);
}

// RVA 0xBBA58; ?GetLegacyFontCodePage@ShapingLibraryInternal@@YAIPEAVIShapingClient@@PEAVIShapingFont@@@Z; PDB internal.
[[nodiscard]] inline std::uint32_t ShapingLibraryInternal_GetLegacyFontCodePage(void* self, void* p0, void* p1) {
    using Fn = std::uint32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBBA58U)));
    return target(self, p0, p1);
}

// RVA 0xBBB60; ?ReadDataFromCache@ShapingLibraryInternal@@YAJPEBXJPEAPEAXJPEAJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t ShapingLibraryInternal_ReadDataFromCache(void* self, const void* p0, std::int32_t p1, void* p2, std::int32_t p3, void* p4) {
    using Fn = std::int32_t (*)(void*, const void*, std::int32_t, void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBBB60U)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0xBBB88; ?WriteDataToCache@ShapingLibraryInternal@@YAJPEAVIShapingCacheWriterBuffer@@PEAXJPEAJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t ShapingLibraryInternal_WriteDataToCache(void* self, void* p0, void* p1, std::int32_t p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBBB88U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0xBBBC0; ?AddToHebPutoutList@@YAGPEAU_HEBREW_PUTOUTINFO_Structtag@@PEAG1GG@Z; PDB internal.
[[nodiscard]] inline std::uint16_t global_AddToHebPutoutList(void* p0, void* p1, void* p2, std::uint16_t p3, std::uint16_t p4) {
    using Fn = std::uint16_t (*)(void*, void*, void*, std::uint16_t, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBBBC0U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0xBBBC0; ?AddToHebPutoutList@ShapingLibraryInternal@@YAGPEAU_HEBREW_PUTOUTINFO_Structtag@1@PEBG1GG@Z; PDB internal.
[[nodiscard]] inline std::uint16_t ShapingLibraryInternal_AddToHebPutoutList(void* self, void* p0, const void* p1, const void* p2, std::uint16_t p3, std::uint16_t p4) {
    using Fn = std::uint16_t (*)(void*, void*, const void*, const void*, std::uint16_t, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBBBC0U)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0xBBCA8; ?BuildDynamicLigInfoIntoFSM@ShapingLibraryInternal@@YAXPEAU_HEBREW_SHAPE_Structtag@1@PEBEPEAU_HEB_LIGATURE_INFO_Structtag@1@PEAU_INDEX2LIGINFO@1@PEBG@Z; PDB internal.
inline void ShapingLibraryInternal_BuildDynamicLigInfoIntoFSM(void* self, void* p0, const void* p1, void* p2, void* p3, const void* p4) {
    using Fn = void (*)(void*, void*, const void*, void*, void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBBCA8U)));
    target(self, p0, p1, p2, p3, p4);
}

// RVA 0xBC04C; ?BuildHebrewDynamicStatesFixedInputs@ShapingLibraryInternal@@YAXPEAU_HEBREW_SHAPE_Structtag@1@PEBEPEAU_HEB_LIGATURE_INFO_Structtag@1@PEAU_INDEX2LIGINFO@1@PEBG@Z; PDB internal.
inline void ShapingLibraryInternal_BuildHebrewDynamicStatesFixedInputs(void* self, void* p0, const void* p1, void* p2, void* p3, const void* p4) {
    using Fn = void (*)(void*, void*, const void*, void*, void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBC04CU)));
    target(self, p0, p1, p2, p3, p4);
}

// RVA 0xBC380; ?BuildHebrewFixedStateDynamicInputs@ShapingLibraryInternal@@YAXPEAU_HEBREW_SHAPE_Structtag@1@PEAU_INDEX2LIGINFO@1@PEBE@Z; PDB internal.
inline void ShapingLibraryInternal_BuildHebrewFixedStateDynamicInputs(void* self, void* p0, void* p1, const void* p2) {
    using Fn = void (*)(void*, void*, void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBC380U)));
    target(self, p0, p1, p2);
}

// RVA 0xBC50C; ?GetHebrewLigCount@ShapingLibraryInternal@@YAKPEAVIShapingClient@@PEAVIShapingFont@@PEA_WPEAGPEAU_HEB_LIGATURE_INFO_Structtag@1@GPEAE@Z; PDB internal.
[[nodiscard]] inline std::uint32_t ShapingLibraryInternal_GetHebrewLigCount(void* self, void* p0, void* p1, void* p2, void* p3, void* p4, std::uint16_t p5, void* p6) {
    using Fn = std::uint32_t (*)(void*, void*, void*, void*, void*, void*, std::uint16_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBC50CU)));
    return target(self, p0, p1, p2, p3, p4, p5, p6);
}

// RVA 0xBC5F4; ?GetHebrewLigStates@ShapingLibraryInternal@@YAXPEAU_INDEX2LIGINFO@1@PEAU_HEB_LIGATURE_INFO_Structtag@1@PEBEPEAEPEAK@Z; PDB internal.
inline void ShapingLibraryInternal_GetHebrewLigStates(void* self, void* p0, void* p1, const void* p2, void* p3, void* p4) {
    using Fn = void (*)(void*, void*, void*, const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBC5F4U)));
    target(self, p0, p1, p2, p3, p4);
}

// RVA 0xBC6F0; ?GetHebrewPutoutData@ShapingLibraryInternal@@YAHPEBU_HEBREW_SHAPE_Structtag@1@PEB_WKPEAG2@Z; PDB internal.
[[nodiscard]] inline std::int32_t ShapingLibraryInternal_GetHebrewPutoutData(void* self, const void* p0, const void* p1, std::uint32_t p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, const void*, const void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBC6F0U)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0xBC778; ?GetHebrewRuntimeState@ShapingLibraryInternal@@YAKPEAU_INDEX2LIGINFO@1@PEB_WK@Z; PDB internal.
[[nodiscard]] inline std::uint32_t ShapingLibraryInternal_GetHebrewRuntimeState(void* self, void* p0, const void* p1, std::uint32_t p2) {
    using Fn = std::uint32_t (*)(void*, void*, const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBC778U)));
    return target(self, p0, p1, p2);
}

// RVA 0xBC848; ?LoadHebrewShapingTables@ShapingLibraryInternal@@YAJPEAVIShapingClient@@PEAVIShapingFont@@PEAPEAU_HEBREW_SHAPE_Structtag@1@@Z; PDB internal.
[[nodiscard]] inline std::int32_t ShapingLibraryInternal_LoadHebrewShapingTables(void* self, void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBC848U)));
    return target(self, p0, p1, p2);
}

// RVA 0xBCC4C; ?LookupHebrewRuntimeState@ShapingLibraryInternal@@YAKPEAU_INDEX2LIGINFO@1@PEB_WK@Z; PDB internal.
[[nodiscard]] inline std::uint32_t ShapingLibraryInternal_LookupHebrewRuntimeState(void* self, void* p0, const void* p1, std::uint32_t p2) {
    using Fn = std::uint32_t (*)(void*, void*, const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBCC4CU)));
    return target(self, p0, p1, p2);
}

// RVA 0xBCCDC; ?AddToPutOutList@ShapingLibraryInternal@@YAGPEAUARABIC_SHAPEStructtag@1@PEBGKKPEBEH@Z; PDB internal.
[[nodiscard]] inline std::uint16_t ShapingLibraryInternal_AddToPutOutList(void* self, void* p0, const void* p1, std::uint32_t p2, std::uint32_t p3, const void* p4, std::int32_t p5) {
    using Fn = std::uint16_t (*)(void*, void*, const void*, std::uint32_t, std::uint32_t, const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBCCDCU)));
    return target(self, p0, p1, p2, p3, p4, p5);
}

// RVA 0xBCDEC; ?AllocIndex2LigMap@ShapingLibraryInternal@@YAJPEAVIShapingClient@@PEAU_INDEX2LIGINFO@1@PEBULigatureSubst@1@@Z; PDB internal.
[[nodiscard]] inline std::int32_t ShapingLibraryInternal_AllocIndex2LigMap(void* self, void* p0, void* p1, const void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBCDECU)));
    return target(self, p0, p1, p2);
}

// RVA 0xBCE94; ?BuildDynamicLigInfoIntoFSM@ShapingLibraryInternal@@YAHPEAUARABIC_SHAPEStructtag@1@PEAU_INDEX2LIGINFO@1@@Z; PDB internal.
[[nodiscard]] inline std::int32_t ShapingLibraryInternal_BuildDynamicLigInfoIntoFSM_2(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBCE94U)));
    return target(self, p0, p1);
}

// RVA 0xBEC04; ?BuildFSM@ShapingLibraryInternal@@YAJPEAVIShapingClient@@PEAUARABIC_SHAPEStructtag@1@@Z; PDB internal.
[[nodiscard]] inline std::int32_t ShapingLibraryInternal_BuildFSM(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBEC04U)));
    return target(self, p0, p1);
}

// RVA 0xBF698; ?ConvertGlyphsToUnicode@@YAHPEAUARABIC_SHAPEStructtag@@PEAGKPEA_W1PEAKPEAHK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ConvertGlyphsToUnicode(void* p0, void* p1, std::uint32_t p2, void* p3, void* p4, void* p5, void* p6, std::uint32_t p7) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, void*, void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBF698U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7);
}

// RVA 0xBF698; ?ConvertGlyphsToUnicode@ShapingLibraryInternal@@YAHQEAUARABIC_SHAPEStructtag@1@PEBGKPEA_WPEAGPEAKPEAHK@Z; PDB internal.
[[nodiscard]] inline std::int32_t ShapingLibraryInternal_ConvertGlyphsToUnicode(void* self, const void* p0, const void* p1, std::uint32_t p2, void* p3, void* p4, void* p5, void* p6, std::uint32_t p7) {
    using Fn = std::int32_t (*)(void*, const void*, const void*, std::uint32_t, void*, void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBF698U)));
    return target(self, p0, p1, p2, p3, p4, p5, p6, p7);
}

// RVA 0xBF90C; ?CopyStaticFSM@@YAHPEAU_FSMCELL_Structtag@@K@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CopyStaticFSM(void* p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBF90CU)));
    return target(p0, p1);
}

// RVA 0xBF90C; ?CopyStaticFSM@ShapingLibraryInternal@@YAHPEAU_FSMCELL_Structtag@1@K@Z; PDB internal.
[[nodiscard]] inline std::int32_t ShapingLibraryInternal_CopyStaticFSM(void* self, void* p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBF90CU)));
    return target(self, p0, p1);
}

// RVA 0xBF960; ?CreateIndexTable@ShapingLibraryInternal@@YAPEAXPEAVIShapingClient@@PEFBGKPEAK@Z; PDB internal.
[[nodiscard]] inline void* ShapingLibraryInternal_CreateIndexTable(void* self, void* p0, void* p1, void* p2) {
    using Fn = void* (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBF960U)));
    return target(self, p0, p1, p2);
}

// RVA 0xBFA98; ?CreateIsStartOfRuleTable@ShapingLibraryInternal@@YAHPEAVIShapingClient@@PEAUARABIC_SHAPEStructtag@1@@Z; PDB internal.
[[nodiscard]] inline std::int32_t ShapingLibraryInternal_CreateIsStartOfRuleTable(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBFA98U)));
    return target(self, p0, p1);
}

// RVA 0xBFB74; ?CreateStaticDCL@@YAHPEAT_DCL_Structtag@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CreateStaticDCL(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBFB74U)));
    return target(p0);
}

// RVA 0xBFB74; ?CreateStaticDCL@ShapingLibraryInternal@@YAHPEAT_DCL_Structtag@1@@Z; PDB internal.
[[nodiscard]] inline std::int32_t ShapingLibraryInternal_CreateStaticDCL(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBFB74U)));
    return target(self, p0);
}

// RVA 0xBFD34; ?DeleteArabicTables@ShapingLibraryInternal@@YAJPEAVIShapingClient@@PEAUARABIC_SHAPEStructtag@1@@Z; PDB internal.
[[nodiscard]] inline std::int32_t ShapingLibraryInternal_DeleteArabicTables(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBFD34U)));
    return target(self, p0, p1);
}

// RVA 0xBFE5C; ?FixupLamAlefInArabicFSM@ShapingLibraryInternal@@YAXPEAUARABIC_SHAPEStructtag@1@PEBG1KPEA_W2@Z; PDB internal.
inline void ShapingLibraryInternal_FixupLamAlefInArabicFSM(void* self, void* p0, const void* p1, const void* p2, std::uint32_t p3, void* p4, void* p5) {
    using Fn = void (*)(void*, void*, const void*, const void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBFE5CU)));
    target(self, p0, p1, p2, p3, p4, p5);
}

// RVA 0xC0084; ?GetArabicFSMSize@ShapingLibraryInternal@@YAHPEAUARABIC_SHAPEStructtag@1@PEAU_INDEX2LIGINFO@1@PEAULigatureSubst@1@PEAGPEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t ShapingLibraryInternal_GetArabicFSMSize(void* self, void* p0, void* p1, void* p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC0084U)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0xC023C; ?GetFSMPutOutRec@@YAKPEAUPUTOUTINFO_Structtag@@G@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_GetFSMPutOutRec(void* p0, std::uint16_t p1) {
    using Fn = std::uint32_t (*)(void*, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC023CU)));
    return target(p0, p1);
}

// RVA 0xC023C; ?GetFSMPutOutRec@ShapingLibraryInternal@@YAKPEAUPUTOUTINFO_Structtag@1@G@Z; PDB internal.
[[nodiscard]] inline std::uint32_t ShapingLibraryInternal_GetFSMPutOutRec(void* self, void* p0, std::uint16_t p1) {
    using Fn = std::uint32_t (*)(void*, void*, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC023CU)));
    return target(self, p0, p1);
}

// RVA 0xC028C; ?GetPutOutInfoSize@ShapingLibraryInternal@@YAJQEAUARABIC_SHAPEStructtag@1@PEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t ShapingLibraryInternal_GetPutOutInfoSize(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC028CU)));
    return target(self, p0, p1);
}

// RVA 0xC0340; ?GetRuntimeStateOfLigComp@ShapingLibraryInternal@@YAKPEAU_INDEX2LIGINFO@1@PEB_WKHH@Z; PDB internal.
[[nodiscard]] inline std::uint32_t ShapingLibraryInternal_GetRuntimeStateOfLigComp(void* self, void* p0, const void* p1, std::uint32_t p2, std::int32_t p3, std::int32_t p4) {
    using Fn = std::uint32_t (*)(void*, void*, const void*, std::uint32_t, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC0340U)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0xC0474; ?HandleOldArabicTTFFont@ShapingLibraryInternal@@YAJPEAVIShapingClient@@PEAVIShapingFont@@PEAPEAUARABIC_SHAPEStructtag@1@@Z; PDB internal.
[[nodiscard]] inline std::int32_t ShapingLibraryInternal_HandleOldArabicTTFFont(void* self, void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC0474U)));
    return target(self, p0, p1, p2);
}

// RVA 0xC0CBC; ?IsArabicDiacritic@@YAHPEA_WK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_IsArabicDiacritic(void* p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC0CBCU)));
    return target(p0, p1);
}

// RVA 0xC0CBC; ?IsArabicDiacritic@ShapingLibraryInternal@@YAHPEB_WK@Z; PDB internal.
[[nodiscard]] inline std::int32_t ShapingLibraryInternal_IsArabicDiacritic(void* self, const void* p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC0CBCU)));
    return target(self, p0, p1);
}

// RVA 0xC0CF0; ?IsLigatureRecord@ShapingLibraryInternal@@YAHPEAUARABIC_SHAPEStructtag@1@G@Z; PDB internal.
[[nodiscard]] inline std::int32_t ShapingLibraryInternal_IsLigatureRecord(void* self, void* p0, std::uint16_t p1) {
    using Fn = std::int32_t (*)(void*, void*, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC0CF0U)));
    return target(self, p0, p1);
}

// RVA 0xC0D14; ?LoadArabicCmap@ShapingLibraryInternal@@YAJPEAVIShapingClient@@PEAVIShapingFont@@_WGPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t ShapingLibraryInternal_LoadArabicCmap(void* self, void* p0, void* p1, std::uint16_t p2, std::uint16_t p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint16_t, std::uint16_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC0D14U)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0xC0D90; ?LoadArabicShapeTables@ShapingLibraryInternal@@YAJPEAVIShapingClient@@PEAVIShapingFont@@PEAPEAUARABIC_SHAPEStructtag@1@@Z; PDB internal.
[[nodiscard]] inline std::int32_t ShapingLibraryInternal_LoadArabicShapeTables(void* self, void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC0D90U)));
    return target(self, p0, p1, p2);
}

// RVA 0xC0E78; ?LookupRuntimeStateOfLigComp@ShapingLibraryInternal@@YAKPEAU_INDEX2LIGINFO@1@PEB_WKH@Z; PDB internal.
[[nodiscard]] inline std::uint32_t ShapingLibraryInternal_LookupRuntimeStateOfLigComp(void* self, void* p0, const void* p1, std::uint32_t p2, std::int32_t p3) {
    using Fn = std::uint32_t (*)(void*, void*, const void*, std::uint32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC0E78U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0xC0F14; ?ProcessDiacritics@ShapingLibraryInternal@@YAXPEAUARABIC_SHAPEStructtag@1@PEAGK@Z; PDB internal.
inline void ShapingLibraryInternal_ProcessDiacritics(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = void (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC0F14U)));
    target(self, p0, p1, p2);
}

// RVA 0xC100C; ?ValidateArabicString@@YAHPEA_WK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ValidateArabicString(void* p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC100CU)));
    return target(p0, p1);
}

// RVA 0xC100C; ?ValidateArabicString@ShapingLibraryInternal@@YAHPEB_WK@Z; PDB internal.
[[nodiscard]] inline std::int32_t ShapingLibraryInternal_ValidateArabicString(void* self, const void* p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC100CU)));
    return target(self, p0, p1);
}

// RVA 0xC108C; ?CheckOtlFeatureExistence@@YAHPEBUotlRunProp@@PEAVotlList@@HH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CheckOtlFeatureExistence(const void* p0, void* p1, std::int32_t p2, std::int32_t p3) {
    using Fn = std::int32_t (*)(const void*, void*, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC108CU)));
    return target(p0, p1, p2, p3);
}

// RVA 0xC1200; ?CombineMinorQueryErrors@@YAHHH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CombineMinorQueryErrors(std::int32_t p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC1200U)));
    return target(p0, p1);
}

// RVA 0xC1214; ?FreeOtlResources@@YAHPEBUotlRunProp@@PEAVotlList@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_FreeOtlResources(const void* p0, void* p1) {
    using Fn = std::int32_t (*)(const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC1214U)));
    return target(p0, p1);
}

// RVA 0xC12B0; ?GetOtlFeatureDefs@@YAHPEBUotlRunProp@@PEAVotlList@@1@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetOtlFeatureDefs(const void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC12B0U)));
    return target(p0, p1, p2);
}

// RVA 0xC14C0; ?GetOtlGlyphAlternates@@YAHPEBUotlRunProp@@PEAVotlList@@HG1@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetOtlGlyphAlternates(const void* p0, void* p1, std::int32_t p2, std::uint16_t p3, void* p4) {
    using Fn = std::int32_t (*)(const void*, void*, std::int32_t, std::uint16_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC14C0U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0xC15D0; ?GetOtlLangSysList@@YAHPEBUotlRunProp@@PEAVotlList@@1@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetOtlLangSysList(const void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC15D0U)));
    return target(p0, p1, p2);
}

// RVA 0xC179C; ?GetOtlScriptList@@YAHPEBUotlRunProp@@PEAVotlList@@1@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetOtlScriptList(const void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC179CU)));
    return target(p0, p1, p2);
}

// RVA 0xC1944; ?PositionOtlGlyphs@@YAHPEBUotlRunProp@@PEAVotlList@@PEBUotlFeatureSet@@11111@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_PositionOtlGlyphs(const void* p0, void* p1, const void* p2, void* p3, void* p4, void* p5, void* p6, void* p7) {
    using Fn = std::int32_t (*)(const void*, void*, const void*, void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC1944U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7);
}

// RVA 0xC1BB0; ?RepositionOtlSingleGlyph@@YAHPEBUotlRunProp@@PEAVotlList@@HHGPEAHPEAUotlPlacement@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_RepositionOtlSingleGlyph(const void* p0, void* p1, std::int32_t p2, std::int32_t p3, std::uint16_t p4, void* p5, void* p6) {
    using Fn = std::int32_t (*)(const void*, void*, std::int32_t, std::int32_t, std::uint16_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC1BB0U)));
    return target(p0, p1, p2, p3, p4, p5, p6);
}

// RVA 0xC1CE0; ?SubstituteOtlChars@@YAHPEBUotlRunProp@@PEAVotlList@@PEBUotlFeatureSet@@PEBV2@3111@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_SubstituteOtlChars(const void* p0, void* p1, const void* p2, const void* p3, const void* p4, void* p5, void* p6, void* p7) {
    using Fn = std::int32_t (*)(const void*, void*, const void*, const void*, const void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC1CE0U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7);
}

// RVA 0xC1F7C; ?SubstituteOtlSingleGlyph@@YAHPEBUotlRunProp@@PEAVotlList@@HHPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_SubstituteOtlSingleGlyph(const void* p0, void* p1, std::int32_t p2, std::int32_t p3, void* p4) {
    using Fn = std::int32_t (*)(const void*, void*, std::int32_t, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC1F7CU)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0xC209C; ?append@otlList@@QEAAXPEBE@Z; PDB internal.
inline void otlList_append(void* self, const void* p0) {
    using Fn = void (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC209CU)));
    target(self, p0);
}

// RVA 0xC2124; ?GetVariationStoreValue@otlResourceMgr@@QEAAHHKK@Z; PDB internal.
[[nodiscard]] inline std::int32_t otlResourceMgr_GetVariationStoreValue(void* self, std::int32_t p0, std::uint32_t p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, std::int32_t, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC2124U)));
    return target(self, p0, p1, p2);
}

// RVA 0xC2248; ?getEnablesCacheBuf@otlResourceMgr@@QEAAPEAEG@Z; PDB internal.
[[nodiscard]] inline void* otlResourceMgr_getEnablesCacheBuf(void* self, std::uint16_t p0) {
    using Fn = void* (*)(void*, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC2248U)));
    return target(self, p0);
}

// RVA 0xC22A4; ?getPointCoords@otlResourceMgr@@QEAAPEAUotlPlacement@@G@Z; PDB internal.
[[nodiscard]] inline void* otlResourceMgr_getPointCoords(void* self, std::uint16_t p0) {
    using Fn = void* (*)(void*, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC22A4U)));
    return target(self, p0);
}

// RVA 0xC23E8; ?AddFeatureDetails@@YAXHPEAUotlFeatureDef@@@Z; PDB internal.
inline void global_AddFeatureDetails(std::int32_t p0, void* p1) {
    using Fn = void (*)(std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC23E8U)));
    target(p0, p1);
}

// RVA 0xC2404; ?AppendFeatureDefs@@YAHHAEAVotlResourceMgr@@AEBVotlScriptListTable@@HHAEBVotlFeatureListTable@@PEAVotlList@@PEBE@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_AppendFeatureDefs(std::int32_t p0, void* p1, const void* p2, std::int32_t p3, std::int32_t p4, const void* p5, void* p6, const void* p7) {
    using Fn = std::int32_t (*)(std::int32_t, void*, const void*, std::int32_t, std::int32_t, const void*, void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC2404U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7);
}

// RVA 0xC25D0; ?EnablesFull@otlEnablesCache@@CA_NAEBVotlFeatureTable@@G@Z; PDB internal.
[[nodiscard]] inline bool otlEnablesCache_EnablesFull(const void* p0, std::uint16_t p1) {
    using Fn = bool (*)(const void*, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC25D0U)));
    return target(p0, p1);
}

// RVA 0xC2714; ?AppendLangSysTags@@YAHAEBVotlScriptListTable@@HPEAVotlList@@AEAVotlResourceMgr@@PEBE@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_AppendLangSysTags(const void* p0, std::int32_t p1, void* p2, void* p3, const void* p4) {
    using Fn = std::int32_t (*)(const void*, std::int32_t, void*, void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC2714U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0xC2880; ?AppendScriptTags@@YAHAEBVotlScriptListTable@@PEAVotlList@@AEAVotlResourceMgr@@PEBE@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_AppendScriptTags(const void* p0, void* p1, void* p2, const void* p3) {
    using Fn = std::int32_t (*)(const void*, void*, void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC2880U)));
    return target(p0, p1, p2, p3);
}

// RVA 0xC2A78; ?isNewTag@@YA_NGPEAVotlList@@H@Z; PDB internal.
[[nodiscard]] inline bool global_isNewTag(std::uint16_t p0, void* p1, std::int32_t p2) {
    using Fn = bool (*)(std::uint16_t, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC2A78U)));
    return target(p0, p1, p2);
}

// RVA 0xC2C20; ?GlyphsSubstituted@otlCacheManager@@QEAAXPEAVotlList@@GGGAEAVotlResourceMgr@@@Z; PDB internal.
inline void otlCacheManager_GlyphsSubstituted(void* self, void* p0, std::uint16_t p1, std::uint16_t p2, std::uint16_t p3, void* p4) {
    using Fn = void (*)(void*, void*, std::uint16_t, std::uint16_t, std::uint16_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC2C20U)));
    target(self, p0, p1, p2, p3, p4);
}

// RVA 0xC2F24; ?CharToComponent@@YAGPEBVotlList@@0G@Z; PDB internal.
[[nodiscard]] inline std::uint16_t global_CharToComponent(const void* p0, const void* p1, std::uint16_t p2) {
    using Fn = std::uint16_t (*)(const void*, const void*, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC2F24U)));
    return target(p0, p1, p2);
}

// RVA 0xC308C; ?GetGlyphType@@YAHGAEBVotlClassDef@@PEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetGlyphType(std::uint16_t p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(std::uint16_t, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC308CU)));
    return target(p0, p1, p2);
}

// RVA 0xC33C4; ?ApplyFeatureToSingleGlyph@@YAHHAEAVotlResourceMgr@@HHHHAEBUotlMetrics@@PEAGPEAHPEAUotlPlacement@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ApplyFeatureToSingleGlyph(std::int32_t p0, void* p1, std::int32_t p2, std::int32_t p3, std::int32_t p4, std::int32_t p5, const void* p6, void* p7, void* p8, void* p9) {
    using Fn = std::int32_t (*)(std::int32_t, void*, std::int32_t, std::int32_t, std::int32_t, std::int32_t, const void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC33C4U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9);
}

// RVA 0xC36D0; ?ApplyLookupToSingleGlyph@@YAHHAEAVotlResourceMgr@@AEBVotlLookupTable@@HAEBUotlMetrics@@PEBEPEAGPEAHPEAUotlPlacement@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ApplyLookupToSingleGlyph(std::int32_t p0, void* p1, const void* p2, std::int32_t p3, const void* p4, const void* p5, void* p6, void* p7, void* p8) {
    using Fn = std::int32_t (*)(std::int32_t, void*, const void*, std::int32_t, const void*, const void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC36D0U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8);
}

// RVA 0xC39B0; ?FillAlternatesList@@YAHAEAVotlResourceMgr@@HHHGPEAVotlList@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_FillAlternatesList(void* p0, std::int32_t p1, std::int32_t p2, std::int32_t p3, std::uint16_t p4, void* p5) {
    using Fn = std::int32_t (*)(void*, std::int32_t, std::int32_t, std::int32_t, std::uint16_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC39B0U)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0xC411C; ?GetNewEnabledRangeFull@@YA_NPEBUotlFeatureSet@@PEBVotlList@@GGGPEAG2PEAHAEAVotlEnablesCache@@@Z; PDB internal.
[[nodiscard]] inline bool global_GetNewEnabledRangeFull(const void* p0, const void* p1, std::uint16_t p2, std::uint16_t p3, std::uint16_t p4, void* p5, void* p6, void* p7, void* p8) {
    using Fn = bool (*)(const void*, const void*, std::uint16_t, std::uint16_t, std::uint16_t, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC411CU)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8);
}

// RVA 0xC42D8; ?IsGlyphInLookup@@YA_NGGGGAEBVotlGDefHeader@@PEBEAEBVotlClassDef@@@Z; PDB internal.
[[nodiscard]] inline bool global_IsGlyphInLookup(std::uint16_t p0, std::uint16_t p1, std::uint16_t p2, std::uint16_t p3, const void* p4, const void* p5, const void* p6) {
    using Fn = bool (*)(std::uint16_t, std::uint16_t, std::uint16_t, std::uint16_t, const void*, const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC42D8U)));
    return target(p0, p1, p2, p3, p4, p5, p6);
}

// RVA 0xC45C8; ?deleteAt@otlList@@QEAAXGG@Z; PDB internal.
inline void otlList_deleteAt(void* self, std::uint16_t p0, std::uint16_t p1) {
    using Fn = void (*)(void*, std::uint16_t, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC45C8U)));
    target(self, p0, p1);
}

// RVA 0xC47E0; ?ApplyFeatureSubstitutions@otlRealizedFeatureVariation@@AEAAHAEAVotlFeatureVariationFeatureSubstitutionTable@@AEAVotlResourceMgr@@HPEBEAEA_N@Z; PDB internal.
[[nodiscard]] inline std::int32_t otlRealizedFeatureVariation_ApplyFeatureSubstitutions(void* self, void* p0, void* p1, std::int32_t p2, const void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::int32_t, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC47E0U)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0xC4A54; ?match@otlFeatureVariationConditionTable@@QEBA_NAEBVotlFeatureVariationParameters@@PEBE@Z; PDB internal.
[[nodiscard]] inline bool otlFeatureVariationConditionTable_match(const void* self, const void* p0, const void* p1) {
    using Fn = bool (*)(const void*, const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC4A54U)));
    return target(self, p0, p1);
}

// RVA 0xC4AD0; ?AlignAnchors@@YAXPEBVotlList@@PEAV1@1GGAEBVotlAnchor@@2AEAVotlResourceMgr@@AEBUotlMetrics@@GPEBE@Z; PDB internal.
inline void global_AlignAnchors(const void* p0, void* p1, void* p2, std::uint16_t p3, std::uint16_t p4, const void* p5, const void* p6, void* p7, const void* p8, std::uint16_t p9, const void* p10) {
    using Fn = void (*)(const void*, void*, void*, std::uint16_t, std::uint16_t, const void*, const void*, void*, const void*, std::uint16_t, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC4AD0U)));
    target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10);
}

// RVA 0xC4D4C; ?DesignToPP@@YAHGGH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_DesignToPP(std::uint16_t p0, std::uint16_t p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(std::uint16_t, std::uint16_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC4D4CU)));
    return target(p0, p1, p2);
}

// RVA 0xC4D80; ?GetDeviceTableDelta@@YAHAEBVotlDeviceTable@@GGAEAVotlResourceMgr@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetDeviceTableDelta(const void* p0, std::uint16_t p1, std::uint16_t p2, void* p3) {
    using Fn = std::int32_t (*)(const void*, std::uint16_t, std::uint16_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC4D80U)));
    return target(p0, p1, p2, p3);
}

// RVA 0xC4DE0; ?getAnchor@otlAnchor@@QEBA_NGGGPEAUotlPlacement@@0AEAVotlResourceMgr@@PEBE@Z; PDB internal.
[[nodiscard]] inline bool otlAnchor_getAnchor(const void* self, std::uint16_t p0, std::uint16_t p1, std::uint16_t p2, void* p3, void* p4, void* p5, const void* p6) {
    using Fn = bool (*)(const void*, std::uint16_t, std::uint16_t, std::uint16_t, void*, void*, void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC4DE0U)));
    return target(self, p0, p1, p2, p3, p4, p5, p6);
}

// RVA 0xC5088; ?value@otlDeviceTable@@QEBAHG@Z; PDB internal.
[[nodiscard]] inline std::int32_t otlDeviceTable_value(const void* self, std::uint16_t p0) {
    using Fn = std::int32_t (*)(const void*, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC5088U)));
    return target(self, p0);
}

// RVA 0xC5138; ?value@otlDeviceTable@@QEBAHGAEAVotlResourceMgr@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t otlDeviceTable_value_2(const void* self, std::uint16_t p0, void* p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(const void*, std::uint16_t, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC5138U)));
    return target(self, p0, p1, p2);
}

// RVA 0xC5184; ?DeleteGlyphs@@YAXPEAVotlList@@0GG@Z; PDB internal.
inline void global_DeleteGlyphs(void* p0, void* p1, std::uint16_t p2, std::uint16_t p3) {
    using Fn = void (*)(void*, void*, std::uint16_t, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC5184U)));
    target(p0, p1, p2, p3);
}

// RVA 0xC520C; ?InsertGlyphs@@YAXPEAVotlList@@0GG@Z; PDB internal.
inline void global_InsertGlyphs(void* p0, void* p1, std::uint16_t p2, std::uint16_t p3) {
    using Fn = void (*)(void*, void*, std::uint16_t, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC520CU)));
    target(p0, p1, p2, p3);
}

// RVA 0xC5284; ?NextCharInLiga@@YAGPEBVotlList@@G@Z; PDB internal.
[[nodiscard]] inline std::uint16_t global_NextCharInLiga(const void* p0, std::uint16_t p1) {
    using Fn = std::uint16_t (*)(const void*, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC5284U)));
    return target(p0, p1);
}

// RVA 0xC52C4; ?apply@otlSingleSubstLookup@@QEAAHPEAVotlList@@GGPEAGPEBE@Z; PDB internal.
[[nodiscard]] inline std::int32_t otlSingleSubstLookup_apply(void* self, void* p0, std::uint16_t p1, std::uint16_t p2, void* p3, const void* p4) {
    using Fn = std::int32_t (*)(void*, void*, std::uint16_t, std::uint16_t, void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC52C4U)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0xC545C; ?applyToSingleGlyph@otlSingleSubstLookup@@QEAAHPEBEPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t otlSingleSubstLookup_applyToSingleGlyph(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC545CU)));
    return target(self, p0, p1);
}

// RVA 0xC55AC; ?apply@otlMultiSubstLookup@@QEAAHPEAVotlList@@0AEAVotlResourceMgr@@GGGGPEAGPEBE@Z; PDB internal.
[[nodiscard]] inline std::int32_t otlMultiSubstLookup_apply(void* self, void* p0, void* p1, void* p2, std::uint16_t p3, std::uint16_t p4, std::uint16_t p5, std::uint16_t p6, void* p7, const void* p8) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, std::uint16_t, std::uint16_t, std::uint16_t, std::uint16_t, void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC55ACU)));
    return target(self, p0, p1, p2, p3, p4, p5, p6, p7, p8);
}

// RVA 0xC578C; ?alternateSetCount@otlAlternateSubTable@@QEAAGXZ; PDB internal.
[[nodiscard]] inline std::uint16_t otlAlternateSubTable_alternateSetCount(void* self) {
    using Fn = std::uint16_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC578CU)));
    return target(self);
}

// RVA 0xC57A4; ?apply@otlAlternateSubstLookup@@QEAAHPEAVotlList@@HGGPEAGPEBE@Z; PDB internal.
[[nodiscard]] inline std::int32_t otlAlternateSubstLookup_apply(void* self, void* p0, std::int32_t p1, std::uint16_t p2, std::uint16_t p3, void* p4, const void* p5) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t, std::uint16_t, std::uint16_t, void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC57A4U)));
    return target(self, p0, p1, p2, p3, p4, p5);
}

// RVA 0xC58C8; ?applyToSingleGlyph@otlAlternateSubstLookup@@QEAAHHPEBEPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t otlAlternateSubstLookup_applyToSingleGlyph(void* self, std::int32_t p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::int32_t, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC58C8U)));
    return target(self, p0, p1, p2);
}

// RVA 0xC59B0; ?getAlternateCount@otlAlternateSubstLookup@@QEAAGPEBEG@Z; PDB internal.
[[nodiscard]] inline std::uint16_t otlAlternateSubstLookup_getAlternateCount(void* self, const void* p0, std::uint16_t p1) {
    using Fn = std::uint16_t (*)(void*, const void*, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC59B0U)));
    return target(self, p0, p1);
}

// RVA 0xC5A60; ?apply@otlContextLookup@@QEAAHHPEAVotlList@@0AEAVotlResourceMgr@@GGHGAEBUotlMetrics@@00GGPEAGPEBE@Z; PDB internal.
[[nodiscard]] inline std::int32_t otlContextLookup_apply(void* self, std::int32_t p0, void* p1, void* p2, void* p3, std::uint16_t p4, std::uint16_t p5, std::int32_t p6, std::uint16_t p7, const void* p8, void* p9, void* p10, std::uint16_t p11, std::uint16_t p12, void* p13, const void* p14) {
    using Fn = std::int32_t (*)(void*, std::int32_t, void*, void*, void*, std::uint16_t, std::uint16_t, std::int32_t, std::uint16_t, const void*, void*, void*, std::uint16_t, std::uint16_t, void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC5A60U)));
    return target(self, p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11, p12, p13, p14);
}

// RVA 0xC62D4; ?applyContextLookups@@YAHAEBVotlList@@HPEAV1@1AEAVotlResourceMgr@@GGHGAEBUotlMetrics@@11GGPEAGPEBE@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_applyContextLookups(const void* p0, std::int32_t p1, void* p2, void* p3, void* p4, std::uint16_t p5, std::uint16_t p6, std::int32_t p7, std::uint16_t p8, const void* p9, void* p10, void* p11, std::uint16_t p12, std::uint16_t p13, void* p14, const void* p15) {
    using Fn = std::int32_t (*)(const void*, std::int32_t, void*, void*, void*, std::uint16_t, std::uint16_t, std::int32_t, std::uint16_t, const void*, void*, void*, std::uint16_t, std::uint16_t, void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC62D4U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11, p12, p13, p14, p15);
}

// RVA 0xC695C; ?inputGlyphCount@otlChainRuleTable@@QEBAGXZ; PDB internal.
[[nodiscard]] inline std::uint16_t otlChainRuleTable_inputGlyphCount(const void* self) {
    using Fn = std::uint16_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC695CU)));
    return target(self);
}

// RVA 0xC6978; ?lookaheadGlyphCount@otlChainRuleTable@@QEBAGXZ; PDB internal.
[[nodiscard]] inline std::uint16_t otlChainRuleTable_lookaheadGlyphCount(const void* self) {
    using Fn = std::uint16_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC6978U)));
    return target(self);
}

// RVA 0xC6994; ?apply@otlReverseChainingLookup@@QEAAHPEAVotlList@@0AEAVotlResourceMgr@@GGGGPEAGPEBE@Z; PDB internal.
[[nodiscard]] inline std::int32_t otlReverseChainingLookup_apply(void* self, void* p0, void* p1, void* p2, std::uint16_t p3, std::uint16_t p4, std::uint16_t p5, std::uint16_t p6, void* p7, const void* p8) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, std::uint16_t, std::uint16_t, std::uint16_t, std::uint16_t, void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC6994U)));
    return target(self, p0, p1, p2, p3, p4, p5, p6, p7, p8);
}

// RVA 0xC6D30; ?apply@otlSinglePosLookup@@QEAAHPEAVotlList@@AEBUotlMetrics@@00GGPEAGAEAVotlResourceMgr@@PEBE@Z; PDB internal.
[[nodiscard]] inline std::int32_t otlSinglePosLookup_apply(void* self, void* p0, const void* p1, void* p2, void* p3, std::uint16_t p4, std::uint16_t p5, void* p6, void* p7, const void* p8) {
    using Fn = std::int32_t (*)(void*, void*, const void*, void*, void*, std::uint16_t, std::uint16_t, void*, void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC6D30U)));
    return target(self, p0, p1, p2, p3, p4, p5, p6, p7, p8);
}

// RVA 0xC6F88; ?applyToSingleGlyph@otlSinglePosLookup@@QEAAHGAEBUotlMetrics@@AEAVotlResourceMgr@@PEBEPEAHPEAUotlPlacement@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t otlSinglePosLookup_applyToSingleGlyph(void* self, std::uint16_t p0, const void* p1, void* p2, const void* p3, void* p4, void* p5) {
    using Fn = std::int32_t (*)(void*, std::uint16_t, const void*, void*, const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC6F88U)));
    return target(self, p0, p1, p2, p3, p4, p5);
}

// RVA 0xC7268; ?AdjustCursiveDependents@@YAXPEBVotlList@@PEAV1@GAEBUotlPlacement@@2@Z; PDB internal.
inline void global_AdjustCursiveDependents(const void* p0, void* p1, std::uint16_t p2, const void* p3, const void* p4) {
    using Fn = void (*)(const void*, void*, std::uint16_t, const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC7268U)));
    target(p0, p1, p2, p3, p4);
}

// RVA 0xC7300; ?apply@otlCursivePosLookup@@QEAAHPEAVotlList@@0AEAVotlResourceMgr@@GGAEBUotlMetrics@@00GGPEAGPEBE@Z; PDB internal.
[[nodiscard]] inline std::int32_t otlCursivePosLookup_apply(void* self, void* p0, void* p1, void* p2, std::uint16_t p3, std::uint16_t p4, const void* p5, void* p6, void* p7, std::uint16_t p8, std::uint16_t p9, void* p10, const void* p11) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, std::uint16_t, std::uint16_t, const void*, void*, void*, std::uint16_t, std::uint16_t, void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC7300U)));
    return target(self, p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11);
}

// RVA 0xC7830; ?apply@otlMkBasePosLookup@@QEAAHPEAVotlList@@0AEAVotlResourceMgr@@AEBUotlMetrics@@00GGPEAGPEBE@Z; PDB internal.
[[nodiscard]] inline std::int32_t otlMkBasePosLookup_apply(void* self, void* p0, void* p1, void* p2, const void* p3, void* p4, void* p5, std::uint16_t p6, std::uint16_t p7, void* p8, const void* p9) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, const void*, void*, void*, std::uint16_t, std::uint16_t, void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC7830U)));
    return target(self, p0, p1, p2, p3, p4, p5, p6, p7, p8, p9);
}

// RVA 0xC7BB4; ?findBase@@YAFPEBVotlList@@0G@Z; PDB internal.
[[nodiscard]] inline std::int16_t global_findBase(const void* p0, const void* p1, std::uint16_t p2) {
    using Fn = std::int16_t (*)(const void*, const void*, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC7BB4U)));
    return target(p0, p1, p2);
}

// RVA 0xC7D00; ?apply@otlMkLigaPosLookup@@QEAAHPEAVotlList@@0AEAVotlResourceMgr@@AEBUotlMetrics@@00GGPEAGPEBE@Z; PDB internal.
[[nodiscard]] inline std::int32_t otlMkLigaPosLookup_apply(void* self, void* p0, void* p1, void* p2, const void* p3, void* p4, void* p5, std::uint16_t p6, std::uint16_t p7, void* p8, const void* p9) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, const void*, void*, void*, std::uint16_t, std::uint16_t, void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC7D00U)));
    return target(self, p0, p1, p2, p3, p4, p5, p6, p7, p8, p9);
}

// RVA 0xC8034; ?findBaseLigature@@YAFPEBVotlList@@0GPEAG@Z; PDB internal.
[[nodiscard]] inline std::int16_t global_findBaseLigature(const void* p0, const void* p1, std::uint16_t p2, void* p3) {
    using Fn = std::int16_t (*)(const void*, const void*, std::uint16_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC8034U)));
    return target(p0, p1, p2, p3);
}

// RVA 0xC81B8; ?apply@otlMkMkPosLookup@@QEAAHPEAVotlList@@0AEAVotlResourceMgr@@GGAEBUotlMetrics@@00GGPEAGPEBE@Z; PDB internal.
[[nodiscard]] inline std::int32_t otlMkMkPosLookup_apply(void* self, void* p0, void* p1, void* p2, std::uint16_t p3, std::uint16_t p4, const void* p5, void* p6, void* p7, std::uint16_t p8, std::uint16_t p9, void* p10, const void* p11) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, std::uint16_t, std::uint16_t, const void*, void*, void*, std::uint16_t, std::uint16_t, void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC81B8U)));
    return target(self, p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11);
}

// RVA 0xC8594; ?SubstituteNtoM@@YAHPEAVotlList@@0AEAVotlResourceMgr@@GGGGAEBV1@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_SubstituteNtoM(void* p0, void* p1, void* p2, std::uint16_t p3, std::uint16_t p4, std::uint16_t p5, std::uint16_t p6, const void* p7) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint16_t, std::uint16_t, std::uint16_t, std::uint16_t, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC8594U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7);
}

} // namespace windissect_calls
