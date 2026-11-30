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
if (live_timestamp != 1123750955U || rva >= image_size) return nullptr;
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
namespace windissect_calls { inline constexpr const char* expected_binary_sha256 = "f37295789fd84f5c94487925173cf98200b8dd7b80c020153aee579f504ff4bc"; }

// RVA 0x1000; ?coverageCount@otlGlyphSetTable@@QEBAGXZ; PDB internal.
[[nodiscard]] inline std::uint16_t otlGlyphSetTable_coverageCount(const void* self) {
    using Fn = std::uint16_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1000U)));
    return target(self);
}

// RVA 0x1000; ?lookupCount@otlFeatureTable@@QEBAGXZ; PDB internal.
[[nodiscard]] inline std::uint16_t otlFeatureTable_lookupCount(const void* self) {
    using Fn = std::uint16_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1000U)));
    return target(self);
}

// RVA 0x10C8; ?apply@otlMultiSubstLookup@@QEAAHPEAVotlList@@0AEAVotlResourceMgr@@GGGGPEAGPEBE@Z; PDB internal.
[[nodiscard]] inline std::int32_t otlMultiSubstLookup_apply(void* self, void* p0, void* p1, void* p2, std::uint16_t p3, std::uint16_t p4, std::uint16_t p5, std::uint16_t p6, void* p7, const void* p8) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, std::uint16_t, std::uint16_t, std::uint16_t, std::uint16_t, void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x10C8U)));
    return target(self, p0, p1, p2, p3, p4, p5, p6, p7, p8);
}

// RVA 0x1480; ?value@otlDeviceTable@@QEBAHG@Z; PDB internal.
[[nodiscard]] inline std::int32_t otlDeviceTable_value(const void* self, std::uint16_t p0) {
    using Fn = std::int32_t (*)(const void*, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1480U)));
    return target(self, p0);
}

// RVA 0x14F8; ?value@otlDeviceTable@@QEBAHGAEAVotlResourceMgr@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t otlDeviceTable_value_2(const void* self, std::uint16_t p0, void* p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(const void*, std::uint16_t, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x14F8U)));
    return target(self, p0, p1, p2);
}

// RVA 0x1524; ?GetDefaultGlyphs@@YAJPEAVIShapingClient@@PEAVIShapingFont@@HHAEAVCShapingString@@PEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetDefaultGlyphs(void* p0, void* p1, std::int32_t p2, std::int32_t p3, void* p4, void* p5) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t, std::int32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1524U)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0x15E8; ?apply@otlSinglePosLookup@@QEAAHPEAVotlList@@AEBUotlMetrics@@00GGPEAGAEAVotlResourceMgr@@PEBE@Z; PDB internal.
[[nodiscard]] inline std::int32_t otlSinglePosLookup_apply(void* self, void* p0, const void* p1, void* p2, void* p3, std::uint16_t p4, std::uint16_t p5, void* p6, void* p7, const void* p8) {
    using Fn = std::int32_t (*)(void*, void*, const void*, void*, void*, std::uint16_t, std::uint16_t, void*, void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x15E8U)));
    return target(self, p0, p1, p2, p3, p4, p5, p6, p7, p8);
}

// RVA 0x183C; ?apply@otlMkLigaPosLookup@@QEAAHPEAVotlList@@0AEAVotlResourceMgr@@AEBUotlMetrics@@00GGPEAGPEBE@Z; PDB internal.
[[nodiscard]] inline std::int32_t otlMkLigaPosLookup_apply(void* self, void* p0, void* p1, void* p2, const void* p3, void* p4, void* p5, std::uint16_t p6, std::uint16_t p7, void* p8, const void* p9) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, const void*, void*, void*, std::uint16_t, std::uint16_t, void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x183CU)));
    return target(self, p0, p1, p2, p3, p4, p5, p6, p7, p8, p9);
}

// RVA 0x1B84; ?SubstituteNtoM@@YAHPEAVotlList@@0AEAVotlResourceMgr@@GGGGAEBV1@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_SubstituteNtoM(void* p0, void* p1, void* p2, std::uint16_t p3, std::uint16_t p4, std::uint16_t p5, std::uint16_t p6, const void* p7) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint16_t, std::uint16_t, std::uint16_t, std::uint16_t, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1B84U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7);
}

// RVA 0x1FF8; ?apply@otlSingleSubstLookup@@QEAAHPEAVotlList@@GGPEAGPEBE@Z; PDB internal.
[[nodiscard]] inline std::int32_t otlSingleSubstLookup_apply(void* self, void* p0, std::uint16_t p1, std::uint16_t p2, void* p3, const void* p4) {
    using Fn = std::int32_t (*)(void*, void*, std::uint16_t, std::uint16_t, void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1FF8U)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0x2190; ?apply@otlMkMkPosLookup@@QEAAHPEAVotlList@@0AEAVotlResourceMgr@@GGAEBUotlMetrics@@00GGPEAGPEBE@Z; PDB internal.
[[nodiscard]] inline std::int32_t otlMkMkPosLookup_apply(void* self, void* p0, void* p1, void* p2, std::uint16_t p3, std::uint16_t p4, const void* p5, void* p6, void* p7, std::uint16_t p8, std::uint16_t p9, void* p10, const void* p11) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, std::uint16_t, std::uint16_t, const void*, void*, void*, std::uint16_t, std::uint16_t, void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2190U)));
    return target(self, p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11);
}

// RVA 0x250C; ?apply@otlMkBasePosLookup@@QEAAHPEAVotlList@@0AEAVotlResourceMgr@@AEBUotlMetrics@@00GGPEAGPEBE@Z; PDB internal.
[[nodiscard]] inline std::int32_t otlMkBasePosLookup_apply(void* self, void* p0, void* p1, void* p2, const void* p3, void* p4, void* p5, std::uint16_t p6, std::uint16_t p7, void* p8, const void* p9) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, const void*, void*, void*, std::uint16_t, std::uint16_t, void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x250CU)));
    return target(self, p0, p1, p2, p3, p4, p5, p6, p7, p8, p9);
}

// RVA 0x2800; ?getIndex@otlCoverage@@QEBAFGPEBE@Z; PDB internal.
[[nodiscard]] inline std::int16_t otlCoverage_getIndex(const void* self, std::uint16_t p0, const void* p1) {
    using Fn = std::int16_t (*)(const void*, std::uint16_t, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2800U)));
    return target(self, p0, p1);
}

// RVA 0x2A3C; ?glyphCount@otlAlternateSetTable@@QEBAGXZ; PDB internal.
[[nodiscard]] inline std::uint16_t otlAlternateSetTable_glyphCount(const void* self) {
    using Fn = std::uint16_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2A3CU)));
    return target(self);
}

// RVA 0x2A3C; ?lookupCount@otlLookupListTable@@QEBAGXZ; PDB internal.
[[nodiscard]] inline std::uint16_t otlLookupListTable_lookupCount(const void* self) {
    using Fn = std::uint16_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2A3CU)));
    return target(self);
}

// RVA 0x2A3C; ?markClass@otlMarkRecord@@QEBAGXZ; PDB internal.
[[nodiscard]] inline std::uint16_t otlMarkRecord_markClass(const void* self) {
    using Fn = std::uint16_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2A3CU)));
    return target(self);
}

// RVA 0x2A3C; ?markCount@otlMarkArray@@QEBAGXZ; PDB internal.
[[nodiscard]] inline std::uint16_t otlMarkArray_markCount(const void* self) {
    using Fn = std::uint16_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2A3CU)));
    return target(self);
}

// RVA 0x2AF4; ?findBase@@YAFPEBVotlList@@0G@Z; PDB internal.
[[nodiscard]] inline std::int16_t global_findBase(const void* p0, const void* p1, std::uint16_t p2) {
    using Fn = std::int16_t (*)(const void*, const void*, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2AF4U)));
    return target(p0, p1, p2);
}

// RVA 0x2BA4; ?AlignAnchors@@YAXPEBVotlList@@PEAV1@1GGAEBVotlAnchor@@2AEAVotlResourceMgr@@AEBUotlMetrics@@GPEBE@Z; PDB internal.
inline void global_AlignAnchors(const void* p0, void* p1, void* p2, std::uint16_t p3, std::uint16_t p4, const void* p5, const void* p6, void* p7, const void* p8, std::uint16_t p9, const void* p10) {
    using Fn = void (*)(const void*, void*, void*, std::uint16_t, std::uint16_t, const void*, const void*, void*, const void*, std::uint16_t, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2BA4U)));
    target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10);
}

// RVA 0x2DB0; ?getAnchor@otlAnchor@@QEBA_NGGGPEAUotlPlacement@@0AEAVotlResourceMgr@@PEBE@Z; PDB internal.
[[nodiscard]] inline bool otlAnchor_getAnchor(const void* self, std::uint16_t p0, std::uint16_t p1, std::uint16_t p2, void* p3, void* p4, void* p5, const void* p6) {
    using Fn = bool (*)(const void*, std::uint16_t, std::uint16_t, std::uint16_t, void*, void*, void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2DB0U)));
    return target(self, p0, p1, p2, p3, p4, p5, p6);
}

// RVA 0x2FC0; ?DesignToPP@@YAHGGH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_DesignToPP(std::uint16_t p0, std::uint16_t p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(std::uint16_t, std::uint16_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FC0U)));
    return target(p0, p1, p2);
}

// RVA 0x3038; ?FeatureVariation@otlResourceMgr@@QEAAPEBVotlRealizedFeatureVariation@@H@Z; PDB internal.
[[nodiscard]] inline const void* otlResourceMgr_FeatureVariation(void* self, std::int32_t p0) {
    using Fn = const void* (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3038U)));
    return target(self, p0);
}

// RVA 0x30C0; ?getEnablesCacheBuf@otlResourceMgr@@QEAAPEAEG@Z; PDB internal.
[[nodiscard]] inline void* otlResourceMgr_getEnablesCacheBuf(void* self, std::uint16_t p0) {
    using Fn = void* (*)(void*, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x30C0U)));
    return target(self, p0);
}

// RVA 0x311C; ?getPointCoords@otlResourceMgr@@QEAAPEAUotlPlacement@@G@Z; PDB internal.
[[nodiscard]] inline void* otlResourceMgr_getPointCoords(void* self, std::uint16_t p0) {
    using Fn = void* (*)(void*, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x311CU)));
    return target(self, p0);
}

// RVA 0x32CC; ?NextCharInLiga@@YAGPEBVotlList@@G@Z; PDB internal.
[[nodiscard]] inline std::uint16_t global_NextCharInLiga(const void* p0, std::uint16_t p1) {
    using Fn = std::uint16_t (*)(const void*, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x32CCU)));
    return target(p0, p1);
}

// RVA 0x330C; ?DeleteGlyphs@@YAXPEAVotlList@@0GG@Z; PDB internal.
inline void global_DeleteGlyphs(void* p0, void* p1, std::uint16_t p2, std::uint16_t p3) {
    using Fn = void (*)(void*, void*, std::uint16_t, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x330CU)));
    target(p0, p1, p2, p3);
}

// RVA 0x3394; ?deleteAt@otlList@@QEAAXGG@Z; PDB internal.
inline void otlList_deleteAt(void* self, std::uint16_t p0, std::uint16_t p1) {
    using Fn = void (*)(void*, std::uint16_t, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3394U)));
    target(self, p0, p1);
}

// RVA 0x33EC; ?append@otlList@@QEAAXPEBE@Z; PDB internal.
inline void otlList_append(void* self, const void* p0) {
    using Fn = void (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x33ECU)));
    target(self, p0);
}

// RVA 0x34C0; ?findBaseLigature@@YAFPEBVotlList@@0GPEAG@Z; PDB internal.
[[nodiscard]] inline std::int16_t global_findBaseLigature(const void* p0, const void* p1, std::uint16_t p2, void* p3) {
    using Fn = std::int16_t (*)(const void*, const void*, std::uint16_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x34C0U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x3598; ?CharToComponent@@YAGPEBVotlList@@0G@Z; PDB internal.
[[nodiscard]] inline std::uint16_t global_CharToComponent(const void* p0, const void* p1, std::uint16_t p2) {
    using Fn = std::uint16_t (*)(const void*, const void*, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3598U)));
    return target(p0, p1, p2);
}

// RVA 0x364C; ?InsertGlyphs@@YAXPEAVotlList@@0GG@Z; PDB internal.
inline void global_InsertGlyphs(void* p0, void* p1, std::uint16_t p2, std::uint16_t p3) {
    using Fn = void (*)(void*, void*, std::uint16_t, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x364CU)));
    target(p0, p1, p2, p3);
}

// RVA 0x36C8; ?Refresh@otlEnablesCache@@AEAAXAEBVotlFeatureTable@@GPEAG1@Z; PDB internal.
inline void otlEnablesCache_Refresh(void* self, const void* p0, std::uint16_t p1, void* p2, void* p3) {
    using Fn = void (*)(void*, const void*, std::uint16_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x36C8U)));
    target(self, p0, p1, p2, p3);
}

// RVA 0x37A0; ?Refresh@otlEnablesCache@@QEAAXGPEAG0@Z; PDB internal.
inline void otlEnablesCache_Refresh_2(void* self, std::uint16_t p0, void* p1, void* p2) {
    using Fn = void (*)(void*, std::uint16_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x37A0U)));
    target(self, p0, p1, p2);
}

// RVA 0x3958; ?CalculateSubstitutions@otlRealizedFeatureVariation@@QEAAHAEAVotlResourceMgr@@HAEAVotlFeatureVariationParameters@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t otlRealizedFeatureVariation_CalculateSubstitutions(void* self, void* p0, std::int32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3958U)));
    return target(self, p0, p1, p2);
}

// RVA 0x3A10; ?ShapeArabicText@ShapingLibraryInternal@@YAXPEAKGPEBUSHAPING_PROPERTIES@@PEAUtag_OtlShapeInfo@1@PEAG@Z; PDB internal.
inline void ShapingLibraryInternal_ShapeArabicText(void* self, void* p0, std::uint16_t p1, const void* p2, void* p3, void* p4) {
    using Fn = void (*)(void*, void*, std::uint16_t, const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3A10U)));
    target(self, p0, p1, p2, p3, p4);
}

// RVA 0x3D20; ?GetArabicCharClass@ShapingLibraryInternal@@YAEK@Z; PDB internal.
[[nodiscard]] inline std::uint8_t ShapingLibraryInternal_GetArabicCharClass(void* self, std::uint32_t p0) {
    using Fn = std::uint8_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3D20U)));
    return target(self, p0);
}

// RVA 0x3D7C; ?ShapeStretchGlyphs@ShapingLibraryInternal@@YAJPEAVIShapingClient@@PEAVIShapingFont@@PEBUSHAPING_PROPERTIES@@PEBUCOMMON_FONT_CACHE_DATA@1@PEBKGPEAVotlList@@PEAUotlGlyphInfo@@PEAGJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t ShapingLibraryInternal_ShapeStretchGlyphs(void* self, void* p0, void* p1, const void* p2, const void* p3, const void* p4, std::uint16_t p5, void* p6, void* p7, void* p8, std::int32_t p9) {
    using Fn = std::int32_t (*)(void*, void*, void*, const void*, const void*, const void*, std::uint16_t, void*, void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3D7CU)));
    return target(self, p0, p1, p2, p3, p4, p5, p6, p7, p8, p9);
}

// RVA 0x3E00; ?GenericEngineSimpleGetGlyphs@@YAJPEAVIShapingClient@@PEAVIShapingFont@@PEBUCOMMON_FONT_CACHE_DATA@ShapingLibraryInternal@@PEBUSHAPING_PROPERTIES@@AEAVCShapingString@@AEAV?$CShapingVector@G@@AEAV?$CShapingVector@USHAPING_CHARPROP@@@@JPEAGPEAUSHAPING_GLYPHPROP@@PEAJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GenericEngineSimpleGetGlyphs(void* p0, void* p1, const void* p2, const void* p3, void* p4, void* p5, void* p6, std::int32_t p7, void* p8, void* p9, void* p10) {
    using Fn = std::int32_t (*)(void*, void*, const void*, const void*, void*, void*, void*, std::int32_t, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3E00U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10);
}

// RVA 0x4190; ?ArabicEngineGetGlyphs@@YAJPEAVIShapingClient@@PEAVIShapingFont@@PEBUSHAPING_PROPERTIES@@PEBJPEAPEBUSHAPING_TEXTRANGE_PROPERTIES@@JAEAVCShapingString@@AEAV?$CShapingVector@G@@AEAV?$CShapingVector@USHAPING_CHARPROP@@@@JPEAGPEAUSHAPING_GLYPHPROP@@PEAJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ArabicEngineGetGlyphs(void* p0, void* p1, const void* p2, const void* p3, const void* p4, std::int32_t p5, void* p6, void* p7, void* p8, std::int32_t p9, void* p10, void* p11, void* p12) {
    using Fn = std::int32_t (*)(void*, void*, const void*, const void*, const void*, std::int32_t, void*, void*, void*, std::int32_t, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4190U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11, p12);
}

// RVA 0x4C64; ?IsZeroWidthControlCharacter@ShapingLibraryInternal@@YA_NK@Z; PDB internal.
[[nodiscard]] inline bool ShapingLibraryInternal_IsZeroWidthControlCharacter(void* self, std::uint32_t p0) {
    using Fn = bool (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4C64U)));
    return target(self, p0);
}

// RVA 0x4CA4; ?Init@?$CCacheSlot@UARABIC_FONT_CACHE_DATA@@$0BBG@$0BAAAA@@ShapingLibraryInternal@@QEAAHPEAVIShapingFont@@PEAVIShapingClient@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CCacheSlot_struct_ARABIC_FONT_CACHE_DATA__278__65536__Init(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4CA4U)));
    return target(self, p0, p1);
}

// RVA 0x4D84; ?Release@?$CCacheSlot@UARABIC_FONT_CACHE_DATA@@$0BBG@$0BAAAA@@ShapingLibraryInternal@@AEAAXXZ; PDB internal.
inline void CCacheSlot_struct_ARABIC_FONT_CACHE_DATA__278__65536__Release(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4D84U)));
    target(self);
}

// RVA 0x4D84; ?Release@?$CCacheSlot@UINDIC_FONT_CACHE_DATA@@$0BAA@$0BAAAA@@ShapingLibraryInternal@@AEAAXXZ; PDB internal.
inline void CCacheSlot_struct_INDIC_FONT_CACHE_DATA__256__65536__Release(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4D84U)));
    target(self);
}

// RVA 0x4D84; ?Release@?$CCacheSlot@UMYANMAR_FONT_CACHE_DATA@@$0BCE@$0BAAAA@@ShapingLibraryInternal@@AEAAXXZ; PDB internal.
inline void CCacheSlot_struct_MYANMAR_FONT_CACHE_DATA__292__65536__Release(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4D84U)));
    target(self);
}

// RVA 0x4E08; ?AddUserFeatures@UniversalEngineGsubFontFeatures@ShapingLibraryInternal@@SAJPEBUSHAPING_PROPERTIES@@PEBJPEAPEBUSHAPING_TEXTRANGE_PROPERTIES@@JAEAV?$MemoryBuffer@UotlFeatureDesc@@@@GPEAG4PEA_N@Z; PDB internal.
[[nodiscard]] inline std::int32_t UniversalEngineGsubFontFeatures_AddUserFeatures(const void* p0, const void* p1, const void* p2, std::int32_t p3, void* p4, std::uint16_t p5, void* p6, void* p7, void* p8) {
    using Fn = std::int32_t (*)(const void*, const void*, const void*, std::int32_t, void*, std::uint16_t, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4E08U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8);
}

// RVA 0x4E74; ?GetNumUserFeatures@UniversalEngineGsubFontFeatures@ShapingLibraryInternal@@SAJPEAPEBUSHAPING_TEXTRANGE_PROPERTIES@@JHPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t UniversalEngineGsubFontFeatures_GetNumUserFeatures(const void* p0, std::int32_t p1, std::int32_t p2, void* p3) {
    using Fn = std::int32_t (*)(const void*, std::int32_t, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4E74U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x4E94; ?PositionStretchGlyphs@ShapingLibraryInternal@@YAXPEBUSHAPING_PROPERTIES@@PEBGPEBUSHAPING_GLYPHPROP@@JPEAJ3PEAUSHAPING_GLYPHOFFSET@@@Z; PDB internal.
inline void ShapingLibraryInternal_PositionStretchGlyphs(void* self, const void* p0, const void* p1, const void* p2, std::int32_t p3, void* p4, void* p5, void* p6) {
    using Fn = void (*)(void*, const void*, const void*, const void*, std::int32_t, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4E94U)));
    target(self, p0, p1, p2, p3, p4, p5, p6);
}

// RVA 0x4EFC; ?PositionStretchGlyphs@StretchGlyphPositioner@ShapingLibraryInternal@@QEAAXXZ; PDB internal.
inline void StretchGlyphPositioner_PositionStretchGlyphs(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4EFCU)));
    target(self);
}

// RVA 0x4F50; ?ArabicEngineGetGlyphPositions@@YAJPEAVIShapingClient@@PEAVIShapingFont@@PEBUSHAPING_PROPERTIES@@PEBJPEAPEBUSHAPING_TEXTRANGE_PROPERTIES@@JAEAVCShapingString@@AEAV?$CReadonlyShapingVector@G@@AEAV?$CReadonlyShapingVector@USHAPING_CHARPROP@@@@PEBGPEBUSHAPING_GLYPHPROP@@JPEAJPEAUSHAPING_GLYPHOFFSET@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ArabicEngineGetGlyphPositions(void* p0, void* p1, const void* p2, const void* p3, const void* p4, std::int32_t p5, void* p6, void* p7, void* p8, const void* p9, const void* p10, std::int32_t p11, void* p12, void* p13) {
    using Fn = std::int32_t (*)(void*, void*, const void*, const void*, const void*, std::int32_t, void*, void*, void*, const void*, const void*, std::int32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4F50U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11, p12, p13);
}

// RVA 0x558C; ?RePositionOtlGlyphsWithFallback@ShapingLibraryInternal@@YAHPEAUotlRunProp@@PEAVotlList@@PEBUotlFeatureSet@@11111HH@Z; PDB internal.
[[nodiscard]] inline std::int32_t ShapingLibraryInternal_RePositionOtlGlyphsWithFallback(void* self, void* p0, void* p1, const void* p2, void* p3, void* p4, void* p5, void* p6, void* p7, std::int32_t p8, std::int32_t p9) {
    using Fn = std::int32_t (*)(void*, void*, void*, const void*, void*, void*, void*, void*, void*, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x558CU)));
    return target(self, p0, p1, p2, p3, p4, p5, p6, p7, p8, p9);
}

// RVA 0x5614; ?IsGsubFeatureInFont@ShapingLibraryInternal@@YA_NPEAVIShapingClient@@PEAVIShapingFont@@JH@Z; PDB internal.
[[nodiscard]] inline bool ShapingLibraryInternal_IsGsubFeatureInFont(void* self, void* p0, void* p1, std::int32_t p2, std::int32_t p3) {
    using Fn = bool (*)(void*, void*, void*, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5614U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x573C; ?GetOtlFeatureDefs@@YAHPEBUotlRunProp@@PEAVotlList@@1@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetOtlFeatureDefs(const void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x573CU)));
    return target(p0, p1, p2);
}

// RVA 0x593C; ?AppendFeatureDefs@@YAHHAEAVotlResourceMgr@@AEBVotlScriptListTable@@HHAEBVotlFeatureListTable@@PEAVotlList@@PEBE@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_AppendFeatureDefs(std::int32_t p0, void* p1, const void* p2, std::int32_t p3, std::int32_t p4, const void* p5, void* p6, const void* p7) {
    using Fn = std::int32_t (*)(std::int32_t, void*, const void*, std::int32_t, std::int32_t, const void*, void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x593CU)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7);
}

// RVA 0x5C60; ?HebrewEngineGetGlyphs@@YAJPEAVIShapingClient@@PEAVIShapingFont@@PEBUSHAPING_PROPERTIES@@PEBJPEAPEBUSHAPING_TEXTRANGE_PROPERTIES@@JAEAVCShapingString@@AEAV?$CShapingVector@G@@AEAV?$CShapingVector@USHAPING_CHARPROP@@@@JPEAGPEAUSHAPING_GLYPHPROP@@PEAJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_HebrewEngineGetGlyphs(void* p0, void* p1, const void* p2, const void* p3, const void* p4, std::int32_t p5, void* p6, void* p7, void* p8, std::int32_t p9, void* p10, void* p11, void* p12) {
    using Fn = std::int32_t (*)(void*, void*, const void*, const void*, const void*, std::int32_t, void*, void*, void*, std::int32_t, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5C60U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11, p12);
}

// RVA 0x6360; ?IndicEngineGetGlyphPositions@@YAJPEAVIShapingClient@@PEAVIShapingFont@@PEBUSHAPING_PROPERTIES@@PEBJPEAPEBUSHAPING_TEXTRANGE_PROPERTIES@@JAEAVCShapingString@@AEAV?$CReadonlyShapingVector@G@@AEAV?$CReadonlyShapingVector@USHAPING_CHARPROP@@@@PEBGPEBUSHAPING_GLYPHPROP@@JPEAJPEAUSHAPING_GLYPHOFFSET@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_IndicEngineGetGlyphPositions(void* p0, void* p1, const void* p2, const void* p3, const void* p4, std::int32_t p5, void* p6, void* p7, void* p8, const void* p9, const void* p10, std::int32_t p11, void* p12, void* p13) {
    using Fn = std::int32_t (*)(void*, void*, const void*, const void*, const void*, std::int32_t, void*, void*, void*, const void*, const void*, std::int32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6360U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11, p12, p13);
}

// RVA 0x6744; ?RecordGlyphsAndGlyphProperties@UniversalEngineShaper@@IEAAJPEAGPEAUSHAPING_GLYPHPROP@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t UniversalEngineShaper_RecordGlyphsAndGlyphProperties(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6744U)));
    return target(self, p0, p1);
}

// RVA 0x68C8; ?RecordLogicalClusters@UniversalEngineShaper@@IEAAXAEAV?$CShapingVector@G@@@Z; PDB internal.
inline void UniversalEngineShaper_RecordLogicalClusters(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x68C8U)));
    target(self, p0);
}

// RVA 0x69A8; ?RecordOutput@UniversalEngineShaper@@IEAAJAEAVCShapingString@@AEAV?$CShapingVector@G@@AEAV?$CShapingVector@USHAPING_CHARPROP@@@@PEAGPEAUSHAPING_GLYPHPROP@@PEAJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t UniversalEngineShaper_RecordOutput(void* self, void* p0, void* p1, void* p2, void* p3, void* p4, void* p5) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x69A8U)));
    return target(self, p0, p1, p2, p3, p4, p5);
}

// RVA 0x6A3C; ?ApplyEntireRunFeatures@UniversalEngineShaper@@IEAAJAEAUotlRunProp@@AEAVotlList@@PEAUotlFeatureDesc@@GG@Z; PDB internal.
[[nodiscard]] inline std::int32_t UniversalEngineShaper_ApplyEntireRunFeatures(void* self, void* p0, void* p1, void* p2, std::uint16_t p3, std::uint16_t p4) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, std::uint16_t, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6A3CU)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0x6B94; ?ApplyPositionalAlternatesFeatures@UniversalEngineShaper@@IEAAJAEAUotlRunProp@@AEAVotlList@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t UniversalEngineShaper_ApplyPositionalAlternatesFeatures(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6B94U)));
    return target(self, p0, p1);
}

// RVA 0x6DC0; ?ApplyPerClusterGSUBFeatures@UniversalEngineShaper@@IEAAJAEAUotlRunProp@@AEAVotlList@@11GPEAUotlFeatureDesc@@G@Z; PDB internal.
[[nodiscard]] inline std::int32_t UniversalEngineShaper_ApplyPerClusterGSUBFeatures(void* self, void* p0, void* p1, void* p2, void* p3, std::uint16_t p4, void* p5, std::uint16_t p6) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, void*, std::uint16_t, void*, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6DC0U)));
    return target(self, p0, p1, p2, p3, p4, p5, p6);
}

// RVA 0x6EC0; ?GetPreviousClusterStart@UniversalEngineShaper@@IEAAGXZ; PDB internal.
[[nodiscard]] inline std::uint16_t UniversalEngineShaper_GetPreviousClusterStart(void* self) {
    using Fn = std::uint16_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6EC0U)));
    return target(self);
}

// RVA 0x6EE4; ?PerformShaping@UniversalEngineShaper@@IEAAJPEBJPEAPEBUSHAPING_TEXTRANGE_PROPERTIES@@JAEAVCShapingString@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t UniversalEngineShaper_PerformShaping(void* self, const void* p0, const void* p1, std::int32_t p2, void* p3) {
    using Fn = std::int32_t (*)(void*, const void*, const void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6EE4U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x7128; ?ApplyPerClusterFeatures@UniversalEngineShaper@@IEAAJAEAUotlRunProp@@AEAVotlList@@PEAVUniversalCluster@ShapingLibraryInternal@@PEAGPEAK4PEAUotlGlyphInfo@@PEAUotlFeatureDesc@@3@Z; PDB internal.
[[nodiscard]] inline std::int32_t UniversalEngineShaper_ApplyPerClusterFeatures(void* self, void* p0, void* p1, void* p2, void* p3, void* p4, void* p5, void* p6, void* p7, void* p8) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, void*, void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7128U)));
    return target(self, p0, p1, p2, p3, p4, p5, p6, p7, p8);
}

// RVA 0x745C; ?CopySyllableIntoCharBuffer@UniversalEngineShaper@@IEAAXAEAVCShapingString@@GGPEAK1@Z; PDB internal.
inline void UniversalEngineShaper_CopySyllableIntoCharBuffer(void* self, void* p0, std::uint16_t p1, std::uint16_t p2, void* p3, void* p4) {
    using Fn = void (*)(void*, void*, std::uint16_t, std::uint16_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x745CU)));
    target(self, p0, p1, p2, p3, p4);
}

// RVA 0x74B4; ?RecordShapingInfo@UniversalEngineShaper@@IEAAXPEBVUniversalCluster@ShapingLibraryInternal@@PEAW4POSITIONAL_SHAPE_TYPE@@PEA_N_N@Z; PDB internal.
inline void UniversalEngineShaper_RecordShapingInfo(void* self, const void* p0, void* p1, void* p2, bool p3) {
    using Fn = void (*)(void*, const void*, void*, void*, bool);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x74B4U)));
    target(self, p0, p1, p2, p3);
}

// RVA 0x7660; ?PerformClusterShaping@UniversalEngineShaper@@MEAAJAEAVCShapingString@@AEAVotlList@@PEAUotlFeatureDesc@@AEAUotlRunProp@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t UniversalEngineShaper_PerformClusterShaping(void* self, void* p0, void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7660U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x7A2C; ?GetGlyphs@UniversalEngineShaper@@QEAAJPEBJPEAPEBUSHAPING_TEXTRANGE_PROPERTIES@@JAEAVCShapingString@@AEAV?$CShapingVector@G@@AEAV?$CShapingVector@USHAPING_CHARPROP@@@@GPEAGPEAUSHAPING_GLYPHPROP@@PEAJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t UniversalEngineShaper_GetGlyphs(void* self, const void* p0, const void* p1, std::int32_t p2, void* p3, void* p4, void* p5, std::uint16_t p6, void* p7, void* p8, void* p9) {
    using Fn = std::int32_t (*)(void*, const void*, const void*, std::int32_t, void*, void*, void*, std::uint16_t, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7A2CU)));
    return target(self, p0, p1, p2, p3, p4, p5, p6, p7, p8, p9);
}

// RVA 0x7BF0; ?PositionOtlGlyphs@@YAHPEBUotlRunProp@@PEAVotlList@@PEBUotlFeatureSet@@11111@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_PositionOtlGlyphs(const void* p0, void* p1, const void* p2, void* p3, void* p4, void* p5, void* p6, void* p7) {
    using Fn = std::int32_t (*)(const void*, void*, const void*, void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7BF0U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7);
}

// RVA 0x7E5C; ?SubstituteOtlChars@@YAHPEBUotlRunProp@@PEAVotlList@@PEBUotlFeatureSet@@PEBV2@3111@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_SubstituteOtlChars(const void* p0, void* p1, const void* p2, const void* p3, const void* p4, void* p5, void* p6, void* p7) {
    using Fn = std::int32_t (*)(const void*, void*, const void*, const void*, const void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7E5CU)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7);
}

// RVA 0x81B0; ?GetDefaultGlyphs@COtlsClient@@UEAAHPEBVotlList@@0PEAV2@@Z; PDB internal.
[[nodiscard]] inline std::int32_t COtlsClient_GetDefaultGlyphs(void* self, const void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x81B0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x831C; ?RePositionOtlGlyphs@@YAHPEBUotlRunProp@@PEAVotlList@@PEBUotlFeatureSet@@11111@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_RePositionOtlGlyphs(const void* p0, void* p1, const void* p2, void* p3, void* p4, void* p5, void* p6, void* p7) {
    using Fn = std::int32_t (*)(const void*, void*, const void*, void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x831CU)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7);
}

// RVA 0x8540; ?SubstituteOtlGlyphs@@YAHPEBUotlRunProp@@PEAVotlList@@PEBUotlFeatureSet@@111@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_SubstituteOtlGlyphs(const void* p0, void* p1, const void* p2, void* p3, void* p4, void* p5) {
    using Fn = std::int32_t (*)(const void*, void*, const void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8540U)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0x87E4; ?Init@?$CCacheSlot@UINDIC_FONT_CACHE_DATA@@$0BAA@$0BAAAA@@ShapingLibraryInternal@@QEAAHPEAVIShapingFont@@PEAVIShapingClient@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CCacheSlot_struct_INDIC_FONT_CACHE_DATA__256__65536__Init(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x87E4U)));
    return target(self, p0, p1);
}

// RVA 0x890C; ?RestoreCharMap@ShapingLibraryInternal@@YAXPEBGGPEAUotlGlyphInfo@@GPEAGPEBUSHAPING_GLYPHPROP@@@Z; PDB internal.
inline void ShapingLibraryInternal_RestoreCharMap(void* self, const void* p0, std::uint16_t p1, void* p2, std::uint16_t p3, void* p4, const void* p5) {
    using Fn = void (*)(void*, const void*, std::uint16_t, void*, std::uint16_t, void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x890CU)));
    target(self, p0, p1, p2, p3, p4, p5);
}

// RVA 0x8A88; ?GetOtlPlaceCharCount@ShapingLibraryInternal@@YAGGPEBUSHAPING_GLYPHPROP@@@Z; PDB internal.
[[nodiscard]] inline std::uint16_t ShapingLibraryInternal_GetOtlPlaceCharCount(void* self, std::uint16_t p0, const void* p1) {
    using Fn = std::uint16_t (*)(void*, std::uint16_t, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8A88U)));
    return target(self, p0, p1);
}

// RVA 0x8AAC; ?EncodeCharMap@ShapingLibraryInternal@@YAJGPEBUotlGlyphInfo@@JPEBGPEAUSHAPING_GLYPHPROP@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t ShapingLibraryInternal_EncodeCharMap(void* self, std::uint16_t p0, const void* p1, std::int32_t p2, const void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, std::uint16_t, const void*, std::int32_t, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8AACU)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0x8BCC; ?SubstituteOtlCharsWithFallback@ShapingLibraryInternal@@YAHPEAUotlRunProp@@PEAVotlList@@PEBUotlFeatureSet@@1111HH@Z; PDB internal.
[[nodiscard]] inline std::int32_t ShapingLibraryInternal_SubstituteOtlCharsWithFallback(void* self, void* p0, void* p1, const void* p2, void* p3, void* p4, void* p5, void* p6, std::int32_t p7, std::int32_t p8) {
    using Fn = std::int32_t (*)(void*, void*, void*, const void*, void*, void*, void*, void*, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8BCCU)));
    return target(self, p0, p1, p2, p3, p4, p5, p6, p7, p8);
}

// RVA 0x8C60; ?FillRpTags@@YAXAEAUotlRunProp@@PEBUSHAPING_PROPERTIES@@@Z; PDB internal.
inline void global_FillRpTags(void* p0, const void* p1) {
    using Fn = void (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8C60U)));
    target(p0, p1);
}

// RVA 0x8CAC; ?ShapeHebrewText@ShapingLibraryInternal@@YAXPEAKGPEAUtag_OtlShapeInfo@1@PEAG@Z; PDB internal.
inline void ShapingLibraryInternal_ShapeHebrewText(void* self, void* p0, std::uint16_t p1, void* p2, void* p3) {
    using Fn = void (*)(void*, void*, std::uint16_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8CACU)));
    target(self, p0, p1, p2, p3);
}

// RVA 0x8F54; ?GetHebrewCharClass@ShapingLibraryInternal@@YAEK@Z; PDB internal.
[[nodiscard]] inline std::uint8_t ShapingLibraryInternal_GetHebrewCharClass(void* self, std::uint32_t p0) {
    using Fn = std::uint8_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8F54U)));
    return target(self, p0);
}

// RVA 0x8FE0; ?NeedsReorder@ShapingLibraryInternal@@YAHPEAKHPEAH1@Z; PDB internal.
[[nodiscard]] inline std::int32_t ShapingLibraryInternal_NeedsReorder(void* self, void* p0, std::int32_t p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8FE0U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x9080; ?GetReorderClass@ShapingLibraryInternal@@YAEK@Z; PDB internal.
[[nodiscard]] inline std::uint8_t ShapingLibraryInternal_GetReorderClass(void* self, std::uint32_t p0) {
    using Fn = std::uint8_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9080U)));
    return target(self, p0);
}

// RVA 0x90C8; ?Init@?$CCacheSlot@UHEBREW_FONT_CACHE_DATA@@$0BBI@$0BAAAA@@ShapingLibraryInternal@@QEAAHPEAVIShapingFont@@PEAVIShapingClient@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CCacheSlot_struct_HEBREW_FONT_CACHE_DATA__280__65536__Init(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x90C8U)));
    return target(self, p0, p1);
}

// RVA 0x91D8; ?CombineMinorQueryErrors@@YAHHH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CombineMinorQueryErrors(std::int32_t p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x91D8U)));
    return target(p0, p1);
}

// RVA 0x91EC; ?IsValidPair@ShapingLibraryInternal@@YAHEE@Z; PDB internal.
[[nodiscard]] inline std::int32_t ShapingLibraryInternal_IsValidPair(void* self, std::uint8_t p0, std::uint8_t p1) {
    using Fn = std::int32_t (*)(void*, std::uint8_t, std::uint8_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x91ECU)));
    return target(self, p0, p1);
}

// RVA 0x9260; ?AddFeatureDetails@@YAXHPEAUotlFeatureDef@@@Z; PDB internal.
inline void global_AddFeatureDetails(std::int32_t p0, void* p1) {
    using Fn = void (*)(std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9260U)));
    target(p0, p1);
}

// RVA 0x9280; ?KhmerEngineGetGlyphPositions@@YAJPEAVIShapingClient@@PEAVIShapingFont@@PEBUSHAPING_PROPERTIES@@PEBJPEAPEBUSHAPING_TEXTRANGE_PROPERTIES@@JAEAVCShapingString@@AEAV?$CReadonlyShapingVector@G@@AEAV?$CReadonlyShapingVector@USHAPING_CHARPROP@@@@PEBGPEBUSHAPING_GLYPHPROP@@JPEAJPEAUSHAPING_GLYPHOFFSET@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_KhmerEngineGetGlyphPositions(void* p0, void* p1, const void* p2, const void* p3, const void* p4, std::int32_t p5, void* p6, void* p7, void* p8, const void* p9, const void* p10, std::int32_t p11, void* p12, void* p13) {
    using Fn = std::int32_t (*)(void*, void*, const void*, const void*, const void*, std::int32_t, void*, void*, void*, const void*, const void*, std::int32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9280U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11, p12, p13);
}

// RVA 0x9610; ?KhmerEngineGetGlyphs@@YAJPEAVIShapingClient@@PEAVIShapingFont@@PEBUSHAPING_PROPERTIES@@PEBJPEAPEBUSHAPING_TEXTRANGE_PROPERTIES@@JAEAVCShapingString@@AEAV?$CShapingVector@G@@AEAV?$CShapingVector@USHAPING_CHARPROP@@@@JPEAGPEAUSHAPING_GLYPHPROP@@PEAJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_KhmerEngineGetGlyphs(void* p0, void* p1, const void* p2, const void* p3, const void* p4, std::int32_t p5, void* p6, void* p7, void* p8, std::int32_t p9, void* p10, void* p11, void* p12) {
    using Fn = std::int32_t (*)(void*, void*, const void*, const void*, const void*, std::int32_t, void*, void*, void*, std::int32_t, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9610U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11, p12);
}

// RVA 0x9DA0; ?ShapeKhmerText@ShapingLibraryInternal@@YAXPEAKGPEAUtag_OtlShapeInfo@1@PEAG@Z; PDB internal.
inline void ShapingLibraryInternal_ShapeKhmerText(void* self, void* p0, std::uint16_t p1, void* p2, void* p3) {
    using Fn = void (*)(void*, void*, std::uint16_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9DA0U)));
    target(self, p0, p1, p2, p3);
}

// RVA 0xA0E4; ?GetKhmerCharClass@ShapingLibraryInternal@@YAGK@Z; PDB internal.
[[nodiscard]] inline std::uint16_t ShapingLibraryInternal_GetKhmerCharClass(void* self, std::uint32_t p0) {
    using Fn = std::uint16_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA0E4U)));
    return target(self, p0);
}

// RVA 0xA130; ?CollectUniversalFontFeatures@UniversalEngineGsubFontFeatures@ShapingLibraryInternal@@SAJPEBUSHAPING_PROPERTIES@@PEBJPEAPEBUSHAPING_TEXTRANGE_PROPERTIES@@JAEAV?$MemoryBuffer@UotlFeatureDesc@@@@GPEAG4PEA_N@Z; PDB internal.
[[nodiscard]] inline std::int32_t UniversalEngineGsubFontFeatures_CollectUniversalFontFeatures(const void* p0, const void* p1, const void* p2, std::int32_t p3, void* p4, std::uint16_t p5, void* p6, void* p7, void* p8) {
    using Fn = std::int32_t (*)(const void*, const void*, const void*, std::int32_t, void*, std::uint16_t, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA130U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8);
}

// RVA 0xA1A8; ?AddDefaultFeatures@UniversalEngineGsubFontFeatures@ShapingLibraryInternal@@CAXPEBUSHAPING_PROPERTIES@@AEAV?$MemoryBuffer@UotlFeatureDesc@@@@GPEAG@Z; PDB internal.
inline void UniversalEngineGsubFontFeatures_AddDefaultFeatures(const void* p0, void* p1, std::uint16_t p2, void* p3) {
    using Fn = void (*)(const void*, void*, std::uint16_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA1A8U)));
    target(p0, p1, p2, p3);
}

// RVA 0xA250; ?UniversalEngineGetGlyphs@@YAJPEAVIShapingClient@@PEAVIShapingFont@@PEBUSHAPING_PROPERTIES@@PEBJPEAPEBUSHAPING_TEXTRANGE_PROPERTIES@@JAEAVCShapingString@@AEAV?$CShapingVector@G@@AEAV?$CShapingVector@USHAPING_CHARPROP@@@@JPEAGPEAUSHAPING_GLYPHPROP@@PEAJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_UniversalEngineGetGlyphs(void* p0, void* p1, const void* p2, const void* p3, const void* p4, std::int32_t p5, void* p6, void* p7, void* p8, std::int32_t p9, void* p10, void* p11, void* p12) {
    using Fn = std::int32_t (*)(void*, void*, const void*, const void*, const void*, std::int32_t, void*, void*, void*, std::int32_t, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA250U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11, p12);
}

// RVA 0xA310; ?HebrewEngineGetGlyphPositions@@YAJPEAVIShapingClient@@PEAVIShapingFont@@PEBUSHAPING_PROPERTIES@@PEBJPEAPEBUSHAPING_TEXTRANGE_PROPERTIES@@JAEAVCShapingString@@AEAV?$CReadonlyShapingVector@G@@AEAV?$CReadonlyShapingVector@USHAPING_CHARPROP@@@@PEBGPEBUSHAPING_GLYPHPROP@@JPEAJPEAUSHAPING_GLYPHOFFSET@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_HebrewEngineGetGlyphPositions(void* p0, void* p1, const void* p2, const void* p3, const void* p4, std::int32_t p5, void* p6, void* p7, void* p8, const void* p9, const void* p10, std::int32_t p11, void* p12, void* p13) {
    using Fn = std::int32_t (*)(void*, void*, const void*, const void*, const void*, std::int32_t, void*, void*, void*, const void*, const void*, std::int32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA310U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11, p12, p13);
}

// RVA 0xA410; ?ThaiLaoEngineGetGlyphs@@YAJPEAVIShapingClient@@PEAVIShapingFont@@PEBUSHAPING_PROPERTIES@@PEBJPEAPEBUSHAPING_TEXTRANGE_PROPERTIES@@JAEAVCShapingString@@AEAV?$CShapingVector@G@@AEAV?$CShapingVector@USHAPING_CHARPROP@@@@JPEAGPEAUSHAPING_GLYPHPROP@@PEAJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ThaiLaoEngineGetGlyphs(void* p0, void* p1, const void* p2, const void* p3, const void* p4, std::int32_t p5, void* p6, void* p7, void* p8, std::int32_t p9, void* p10, void* p11, void* p12) {
    using Fn = std::int32_t (*)(void*, void*, const void*, const void*, const void*, std::int32_t, void*, void*, void*, std::int32_t, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA410U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11, p12);
}

// RVA 0xAB8C; ?ShapeThaiLaoText@ShapingLibraryInternal@@YAXPEAKGPEAUtag_OtlShapeInfo@1@PEAG@Z; PDB internal.
inline void ShapingLibraryInternal_ShapeThaiLaoText(void* self, void* p0, std::uint16_t p1, void* p2, void* p3) {
    using Fn = void (*)(void*, void*, std::uint16_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAB8CU)));
    target(self, p0, p1, p2, p3);
}

// RVA 0xAD68; ?GetThaiCharClass@ShapingLibraryInternal@@YAEK@Z; PDB internal.
[[nodiscard]] inline std::uint8_t ShapingLibraryInternal_GetThaiCharClass(void* self, std::uint32_t p0) {
    using Fn = std::uint8_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAD68U)));
    return target(self, p0);
}

// RVA 0xAE00; ?HangulEngineGetGlyphs@@YAJPEAVIShapingClient@@PEAVIShapingFont@@PEBUSHAPING_PROPERTIES@@PEBJPEAPEBUSHAPING_TEXTRANGE_PROPERTIES@@JAEAVCShapingString@@AEAV?$CShapingVector@G@@AEAV?$CShapingVector@USHAPING_CHARPROP@@@@JPEAGPEAUSHAPING_GLYPHPROP@@PEAJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_HangulEngineGetGlyphs(void* p0, void* p1, const void* p2, const void* p3, const void* p4, std::int32_t p5, void* p6, void* p7, void* p8, std::int32_t p9, void* p10, void* p11, void* p12) {
    using Fn = std::int32_t (*)(void*, void*, const void*, const void*, const void*, std::int32_t, void*, void*, void*, std::int32_t, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAE00U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11, p12);
}

// RVA 0xB55C; ?ShapeHangulText@ShapingLibraryInternal@@YAXPEBKGPEAUtag_OtlShapeInfo@1@PEAGPEAH@Z; PDB internal.
inline void ShapingLibraryInternal_ShapeHangulText(void* self, const void* p0, std::uint16_t p1, void* p2, void* p3, void* p4) {
    using Fn = void (*)(void*, const void*, std::uint16_t, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB55CU)));
    target(self, p0, p1, p2, p3, p4);
}

// RVA 0xB6E0; ?GetHangulCharClass@ShapingLibraryInternal@@YAEK@Z; PDB internal.
[[nodiscard]] inline std::uint8_t ShapingLibraryInternal_GetHangulCharClass(void* self, std::uint32_t p0) {
    using Fn = std::uint8_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB6E0U)));
    return target(self, p0);
}

// RVA 0xB7F8; ?FillReallocatedKhmerShapeBfrs@ShapingLibraryInternal@@YAGGGPEAKPEAUtag_OtlShapeInfo@1@@Z; PDB internal.
[[nodiscard]] inline std::uint16_t ShapingLibraryInternal_FillReallocatedKhmerShapeBfrs(void* self, std::uint16_t p0, std::uint16_t p1, void* p2, void* p3) {
    using Fn = std::uint16_t (*)(void*, std::uint16_t, std::uint16_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB7F8U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0xB938; ?CopyShapesToReallocBfrs@ShapingLibraryInternal@@YAGGPEAK0PEAUtag_OtlShapeInfo@1@G001@Z; PDB internal.
[[nodiscard]] inline std::uint16_t ShapingLibraryInternal_CopyShapesToReallocBfrs(void* self, std::uint16_t p0, void* p1, void* p2, void* p3, std::uint16_t p4, void* p5, void* p6, void* p7) {
    using Fn = std::uint16_t (*)(void*, std::uint16_t, void*, void*, void*, std::uint16_t, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB938U)));
    return target(self, p0, p1, p2, p3, p4, p5, p6, p7);
}

// RVA 0xB9F8; ?Release@?$MemoryBuffer@K@@QEAAXXZ; PDB internal.
inline void MemoryBuffer_unsigned_long__Release(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB9F8U)));
    target(self);
}

// RVA 0xB9F8; ?Release@?$MemoryBuffer@Utag_OtlShapeInfo@ShapingLibraryInternal@@@@QEAAXXZ; PDB internal.
inline void MemoryBuffer_struct_ShapingLibraryInternal__tag_OtlShapeInfo__Release(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB9F8U)));
    target(self);
}

// RVA 0xBA3C; ?Resize@?$MemoryBuffer@K@@QEAAHJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t MemoryBuffer_unsigned_long__Resize(void* self, std::int32_t p0) {
    using Fn = std::int32_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBA3CU)));
    return target(self, p0);
}

// RVA 0xBA3C; ?Resize@?$MemoryBuffer@Utag_OtlShapeInfo@ShapingLibraryInternal@@@@QEAAHJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t MemoryBuffer_struct_ShapingLibraryInternal__tag_OtlShapeInfo__Resize(void* self, std::int32_t p0) {
    using Fn = std::int32_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBA3CU)));
    return target(self, p0);
}

// RVA 0xBB10; ?ReallocMem@CUspShapingClient@@UEAAPEAXPEAXJ@Z; PDB internal.
[[nodiscard]] inline void* CUspShapingClient_ReallocMem(void* self, void* p0, std::int32_t p1) {
    using Fn = void* (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBB10U)));
    return target(self, p0, p1);
}

// RVA 0xBB90; ?GetCharClassification@CUspShapingClient@@UEAAJPEBKJPEAUSHAPING_CHAR_FLAGS@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CUspShapingClient_GetCharClassification(void* self, const void* p0, std::int32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBB90U)));
    return target(self, p0, p1, p2);
}

// RVA 0xBC88; ?Realloc@CStackAllocator@@QEAAPEAXPEAXK@Z; PDB internal.
[[nodiscard]] inline void* CStackAllocator_Realloc(void* self, void* p0, std::uint32_t p1) {
    using Fn = void* (*)(void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBC88U)));
    return target(self, p0, p1);
}

// RVA 0xBD10; ?GetSize@CStackAllocator@@QEAAHPEAXPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CStackAllocator_GetSize(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBD10U)));
    return target(self, p0, p1);
}

// RVA 0xBD48; ?FillReallocatedThaiLaoShapeBfrs@ShapingLibraryInternal@@YAGGGPEAKPEAUtag_OtlShapeInfo@1@@Z; PDB internal.
[[nodiscard]] inline std::uint16_t ShapingLibraryInternal_FillReallocatedThaiLaoShapeBfrs(void* self, std::uint16_t p0, std::uint16_t p1, void* p2, void* p3) {
    using Fn = std::uint16_t (*)(void*, std::uint16_t, std::uint16_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBD48U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0xBE60; ?IndicEngineLoadEngine@@YAJPEAVIShapingClient@@PEAVIShapingFont@@PEAVIShapingCacheWriter@@J@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_IndicEngineLoadEngine(void* p0, void* p1, void* p2, std::int32_t p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBE60U)));
    return target(p0, p1, p2, p3);
}

// RVA 0xC47C; ?FindRephAnchor@ShapingLibraryInternal@@YAXPEBUIndicTriggerClassification@1@AEAUSylAttributes@1@PEAKPEAGGPEAUotlGlyphInfo@@3@Z; PDB internal.
inline void ShapingLibraryInternal_FindRephAnchor(void* self, const void* p0, void* p1, void* p2, void* p3, std::uint16_t p4, void* p5, void* p6) {
    using Fn = void (*)(void*, const void*, void*, void*, void*, std::uint16_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC47CU)));
    target(self, p0, p1, p2, p3, p4, p5, p6);
}

// RVA 0xC634; ?ReorderChars@ShapingLibraryInternal@@YAHPEBUIndicTriggerClassification@1@AEAUSylAttributes@1@PEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t ShapingLibraryInternal_ReorderChars(void* self, const void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC634U)));
    return target(self, p0, p1, p2);
}

// RVA 0xC77C; ?ReorderMatraChars@ShapingLibraryInternal@@YAXPEBUIndicTriggerClassification@1@AEAUSylAttributes@1@AEAUReorderStatus@1@PEAK@Z; PDB internal.
inline void ShapingLibraryInternal_ReorderMatraChars(void* self, const void* p0, void* p1, void* p2, void* p3) {
    using Fn = void (*)(void*, const void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC77CU)));
    target(self, p0, p1, p2, p3);
}

// RVA 0xCAF4; ?UpdateFontClassificationTable@ShapingLibraryInternal@@YAHPEAUotlRunProp@@PEAVotlList@@1PEAUIndicTriggerClassification@1@HK@Z; PDB internal.
[[nodiscard]] inline std::int32_t ShapingLibraryInternal_UpdateFontClassificationTable(void* self, void* p0, void* p1, void* p2, void* p3, std::int32_t p4, std::uint32_t p5) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, void*, std::int32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xCAF4U)));
    return target(self, p0, p1, p2, p3, p4, p5);
}

// RVA 0xCDB4; ?GetSyllable@ShapingLibraryInternal@@YAXPEBUIndicTriggerClassification@1@AEAVCShapingString@@GAEAUSylAttributes@1@@Z; PDB internal.
inline void ShapingLibraryInternal_GetSyllable(void* self, const void* p0, void* p1, std::uint16_t p2, void* p3) {
    using Fn = void (*)(void*, const void*, void*, std::uint16_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xCDB4U)));
    target(self, p0, p1, p2, p3);
}

// RVA 0xD248; ?GetTriggerClass@ShapingLibraryInternal@@YAGPEBUIndicTriggerClassification@1@K@Z; PDB internal.
[[nodiscard]] inline std::uint16_t ShapingLibraryInternal_GetTriggerClass(void* self, const void* p0, std::uint32_t p1) {
    using Fn = std::uint16_t (*)(void*, const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xD248U)));
    return target(self, p0, p1);
}

// RVA 0xD340; ?FinalizeOffsets@ShapingLibraryInternal@@YAXAEAUSylAttributes@1@AEAW4ConsonantState@1@G@Z; PDB internal.
inline void ShapingLibraryInternal_FinalizeOffsets(void* self, void* p0, void* p1, std::uint16_t p2) {
    using Fn = void (*)(void*, void*, void*, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xD340U)));
    target(self, p0, p1, p2);
}

// RVA 0xD5A0; ?MoveChars@ShapingLibraryInternal@@YAGAEAUSylAttributes@1@AEAUReorderStatus@1@GGGPEAK@Z; PDB internal.
[[nodiscard]] inline std::uint16_t ShapingLibraryInternal_MoveChars(void* self, void* p0, void* p1, std::uint16_t p2, std::uint16_t p3, std::uint16_t p4, void* p5) {
    using Fn = std::uint16_t (*)(void*, void*, void*, std::uint16_t, std::uint16_t, std::uint16_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xD5A0U)));
    return target(self, p0, p1, p2, p3, p4, p5);
}

// RVA 0xD884; ?ReorderGlyphs@ShapingLibraryInternal@@YAHPEBUIndicTriggerClassification@1@AEAUSylAttributes@1@GPEAKPEAGPEAUotlGlyphInfo@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t ShapingLibraryInternal_ReorderGlyphs(void* self, const void* p0, void* p1, std::uint16_t p2, void* p3, void* p4, void* p5) {
    using Fn = std::int32_t (*)(void*, const void*, void*, std::uint16_t, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xD884U)));
    return target(self, p0, p1, p2, p3, p4, p5);
}

// RVA 0xDA14; ?FindPrebaseAnchor@ShapingLibraryInternal@@YAHPEBUIndicTriggerClassification@1@AEAUSylAttributes@1@GPEAKPEAGPEAUotlGlyphInfo@@H3@Z; PDB internal.
[[nodiscard]] inline std::int32_t ShapingLibraryInternal_FindPrebaseAnchor(void* self, const void* p0, void* p1, std::uint16_t p2, void* p3, void* p4, void* p5, std::int32_t p6, void* p7) {
    using Fn = std::int32_t (*)(void*, const void*, void*, std::uint16_t, void*, void*, void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xDA14U)));
    return target(self, p0, p1, p2, p3, p4, p5, p6, p7);
}

// RVA 0xDB90; ?ReorderGlyphForward@ShapingLibraryInternal@@YAHGGGPEAGGPEAUotlGlyphInfo@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t ShapingLibraryInternal_ReorderGlyphForward(void* self, std::uint16_t p0, std::uint16_t p1, std::uint16_t p2, void* p3, std::uint16_t p4, void* p5) {
    using Fn = std::int32_t (*)(void*, std::uint16_t, std::uint16_t, std::uint16_t, void*, std::uint16_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xDB90U)));
    return target(self, p0, p1, p2, p3, p4, p5);
}

// RVA 0xDD98; ?GetIndicClassificationTable@ShapingLibraryInternal@@YAPEBUIndicTriggerClassification@1@J@Z; PDB internal.
[[nodiscard]] inline const void* ShapingLibraryInternal_GetIndicClassificationTable(void* self, std::int32_t p0) {
    using Fn = const void* (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xDD98U)));
    return target(self, p0);
}

// RVA 0xDE10; ?KhmerEngineLoadEngine@@YAJPEAVIShapingClient@@PEAVIShapingFont@@PEAVIShapingCacheWriter@@J@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_KhmerEngineLoadEngine(void* p0, void* p1, void* p2, std::int32_t p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xDE10U)));
    return target(p0, p1, p2, p3);
}

// RVA 0xDF20; ?ReorderGlyphBackward@ShapingLibraryInternal@@YAHGGGPEAGGPEAUotlGlyphInfo@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t ShapingLibraryInternal_ReorderGlyphBackward(void* self, std::uint16_t p0, std::uint16_t p1, std::uint16_t p2, void* p3, std::uint16_t p4, void* p5) {
    using Fn = std::int32_t (*)(void*, std::uint16_t, std::uint16_t, std::uint16_t, void*, std::uint16_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xDF20U)));
    return target(self, p0, p1, p2, p3, p4, p5);
}

// RVA 0xE100; ?ArabicEngineLoadEngine@@YAJPEAVIShapingClient@@PEAVIShapingFont@@PEAVIShapingCacheWriter@@J@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ArabicEngineLoadEngine(void* p0, void* p1, void* p2, std::int32_t p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xE100U)));
    return target(p0, p1, p2, p3);
}

// RVA 0xE304; ?GetFontKashidaInfo@ShapingLibraryInternal@@YAJPEAVIShapingClient@@PEAVIShapingFont@@PEAGJPEAJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t ShapingLibraryInternal_GetFontKashidaInfo(void* self, void* p0, void* p1, void* p2, std::int32_t p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xE304U)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0xE3F0; ?ThaiLaoEngineLoadEngine@@YAJPEAVIShapingClient@@PEAVIShapingFont@@PEAVIShapingCacheWriter@@J@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ThaiLaoEngineLoadEngine(void* p0, void* p1, void* p2, std::int32_t p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xE3F0U)));
    return target(p0, p1, p2, p3);
}

// RVA 0xE4A0; ?StoreDefaultFontFeatures@IndicEngineGsubFontFeatures@@AEAAXPEBUSHAPING_PROPERTIES@@AEBUSylAttributes@ShapingLibraryInternal@@PEAGPEAV?$MemoryBuffer@UotlFeatureDesc@@@@@Z; PDB internal.
inline void IndicEngineGsubFontFeatures_StoreDefaultFontFeatures(void* self, const void* p0, const void* p1, void* p2, void* p3) {
    using Fn = void (*)(void*, const void*, const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xE4A0U)));
    target(self, p0, p1, p2, p3);
}

// RVA 0xE570; ?SetFontFeature@IndicEngineGsubFontFeatures@@AEAAXAEBUSylAttributes@ShapingLibraryInternal@@PEAGAEAHKPEAV?$MemoryBuffer@UotlFeatureDesc@@@@@Z; PDB internal.
inline void IndicEngineGsubFontFeatures_SetFontFeature(void* self, const void* p0, void* p1, void* p2, std::uint32_t p3, void* p4) {
    using Fn = void (*)(void*, const void*, void*, void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xE570U)));
    target(self, p0, p1, p2, p3, p4);
}

// RVA 0xE8A0; ?ShouldSetFontFeature@IndicEngineGsubFontFeatures@@AEBA_NAEBUSylAttributes@ShapingLibraryInternal@@K@Z; PDB internal.
[[nodiscard]] inline bool IndicEngineGsubFontFeatures_ShouldSetFontFeature(const void* self, const void* p0, std::uint32_t p1) {
    using Fn = bool (*)(const void*, const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xE8A0U)));
    return target(self, p0, p1);
}

// RVA 0xE94C; ?GetDefaultFeatureTags@IndicEngineGsubFontFeatures@@AEBAPEBUSHAPING_FEATURELIST@@PEBUSHAPING_PROPERTIES@@@Z; PDB internal.
[[nodiscard]] inline const void* IndicEngineGsubFontFeatures_GetDefaultFeatureTags(const void* self, const void* p0) {
    using Fn = const void* (*)(const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xE94CU)));
    return target(self, p0);
}

// RVA 0xE96C; ?CollectIndicFontFeatures@IndicEngineGsubFontFeatures@@QEAAJPEBUSHAPING_PROPERTIES@@AEBUSylAttributes@ShapingLibraryInternal@@PEAGPEAPEBUSHAPING_TEXTRANGE_PROPERTIES@@JPEAV?$MemoryBuffer@UotlFeatureDesc@@@@2@Z; PDB internal.
[[nodiscard]] inline std::int32_t IndicEngineGsubFontFeatures_CollectIndicFontFeatures(void* self, const void* p0, const void* p1, void* p2, const void* p3, std::int32_t p4, void* p5, void* p6) {
    using Fn = std::int32_t (*)(void*, const void*, const void*, void*, const void*, std::int32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xE96CU)));
    return target(self, p0, p1, p2, p3, p4, p5, p6);
}

// RVA 0xEA00; ?HangulLoadTbl@@YAJPEAUHDC__@@PEAUSIZE_CACHE@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_HangulLoadTbl(void* p0, void* p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xEA00U)));
    return target(p0, p1, p2);
}

// RVA 0xEAC0; ?InitReverseCmap@@YAJPEAUFACE_CACHE@@PEAUHangulFontProperties@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_InitReverseCmap(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xEAC0U)));
    return target(p0, p1);
}

// RVA 0xEC50; ?InitRotatedGlyphsCache@@YAJPEAUFACE_CACHE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_InitRotatedGlyphsCache(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xEC50U)));
    return target(p0);
}

// RVA 0xEC70; ?Resize@?$MemoryBuffer@G@@QEAAHJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t MemoryBuffer_unsigned_short__Resize(void* self, std::int32_t p0) {
    using Fn = std::int32_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xEC70U)));
    return target(self, p0);
}

// RVA 0xED28; ?applyContextLookups@@YAHAEBVotlList@@HPEAV1@1AEAVotlResourceMgr@@GGHGAEBUotlMetrics@@11GGPEAGPEBE@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_applyContextLookups(const void* p0, std::int32_t p1, void* p2, void* p3, void* p4, std::uint16_t p5, std::uint16_t p6, std::int32_t p7, std::uint16_t p8, const void* p9, void* p10, void* p11, std::uint16_t p12, std::uint16_t p13, void* p14, const void* p15) {
    using Fn = std::int32_t (*)(const void*, std::int32_t, void*, void*, void*, std::uint16_t, std::uint16_t, std::int32_t, std::uint16_t, const void*, void*, void*, std::uint16_t, std::uint16_t, void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xED28U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11, p12, p13, p14, p15);
}

// RVA 0xF04C; ?Resize@?$MemoryBuffer@UotlGlyphInfo@@@@QEAAHJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t MemoryBuffer_struct_otlGlyphInfo__Resize(void* self, std::int32_t p0) {
    using Fn = std::int32_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xF04CU)));
    return target(self, p0);
}

// RVA 0xF108; ?ResolveFallbackFont@@YAXPEAUtag_STRING_ANALYSIS@@H@Z; PDB internal.
inline void global_ResolveFallbackFont(void* p0, std::int32_t p1) {
    using Fn = void (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xF108U)));
    target(p0, p1);
}

// RVA 0xF3B0; ?CreateFallbackFont@@YAJPEAUtag_STRING_ANALYSIS@@HH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CreateFallbackFont(void* p0, std::int32_t p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xF3B0U)));
    return target(p0, p1, p2);
}

// RVA 0xF8E8; ?ReleaseSizeCache@@YAJPEAUSIZE_CACHE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ReleaseSizeCache(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xF8E8U)));
    return target(p0);
}

// RVA 0xF9C0; ?ReleaseFaceCache@@YAJPEAUFACE_CACHE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ReleaseFaceCache(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xF9C0U)));
    return target(p0);
}

// RVA 0xFBF8; ?UniStorRelease@@YAJPEAX0@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_UniStorRelease(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xFBF8U)));
    return target(p0, p1);
}

// RVA 0xFC78; ?AnsiToUnicode@@YAJPEBDHIPEA_WPEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_AnsiToUnicode(const void* p0, std::int32_t p1, std::uint32_t p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(const void*, std::int32_t, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xFC78U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0xFD00; ?HangulFreeTbl@@YAJPEAUFACE_CACHE@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_HangulFreeTbl(void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xFD00U)));
    return target(p0, p1);
}

// RVA 0xFD60; ?HebrewFreeTbl@@YAJPEAUFACE_CACHE@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_HebrewFreeTbl(void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xFD60U)));
    return target(p0, p1);
}

// RVA 0xFDC0; ?ArabicFreeTbl@@YAJPEAUFACE_CACHE@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ArabicFreeTbl(void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xFDC0U)));
    return target(p0, p1);
}

// RVA 0xFE0C; ?FontIsValid@@YA_NPEAUHDC__@@KPEAUFONT_VALID_INFO@@@Z; PDB internal.
[[nodiscard]] inline bool global_FontIsValid(void* p0, std::uint32_t p1, void* p2) {
    using Fn = bool (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xFE0CU)));
    return target(p0, p1, p2);
}

// RVA 0xFE68; ?Resize@?$MemoryBuffer@UotlFeatureDesc@@@@QEAAHJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t MemoryBuffer_struct_otlFeatureDesc__Resize(void* self, std::int32_t p0) {
    using Fn = std::int32_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xFE68U)));
    return target(self, p0);
}

// RVA 0xFF40; ?GlyphsSubstituted@otlCacheManager@@QEAAXPEAVotlList@@GGGAEAVotlResourceMgr@@@Z; PDB internal.
inline void otlCacheManager_GlyphsSubstituted(void* self, void* p0, std::uint16_t p1, std::uint16_t p2, std::uint16_t p3, void* p4) {
    using Fn = void (*)(void*, void*, std::uint16_t, std::uint16_t, std::uint16_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xFF40U)));
    target(self, p0, p1, p2, p3, p4);
}

// RVA 0x1001C; ?GetNextChar@@YAXPEB_WJPEAK1PEAJ@Z; PDB internal.
inline void global_GetNextChar(const void* p0, std::int32_t p1, void* p2, void* p3, void* p4) {
    using Fn = void (*)(const void*, std::int32_t, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1001CU)));
    target(p0, p1, p2, p3, p4);
}

// RVA 0x100C0; ?GetNextChar@@YAXPEB_WJPEAKPEAJ@Z; PDB internal.
inline void global_GetNextChar_2(const void* p0, std::int32_t p1, void* p2, void* p3) {
    using Fn = void (*)(const void*, std::int32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x100C0U)));
    target(p0, p1, p2, p3);
}

// RVA 0x10200; ?FindMatchingPair@@YAHPEBUtag_SCRIPT_CONTROL@@PEB_WPEAPEAUTOKEN@@PEAU2@PEAULEFT_PAIR_INFO@@HAEAH55@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_FindMatchingPair(const void* p0, const void* p1, void* p2, void* p3, void* p4, std::int32_t p5, void* p6, void* p7, void* p8) {
    using Fn = std::int32_t (*)(const void*, const void*, void*, void*, void*, std::int32_t, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x10200U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8);
}

// RVA 0x10380; ??7?$AutoBuffer@G$0BA@@@QEAAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t AutoBuffer_unsigned_short__16__operator(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x10380U)));
    return target(self);
}

// RVA 0x1039C; ?Clear@?$AutoBuffer@E$0CA@@@QEAAXXZ; PDB internal.
inline void AutoBuffer_unsigned_char__32__Clear(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1039CU)));
    target(self);
}

// RVA 0x1039C; ?Clear@?$AutoBuffer@E$0KA@@@QEAAXXZ; PDB internal.
inline void AutoBuffer_unsigned_char__160__Clear(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1039CU)));
    target(self);
}

// RVA 0x1039C; ?Clear@?$AutoBuffer@G$0BA@@@QEAAXXZ; PDB internal.
inline void AutoBuffer_unsigned_short__16__Clear(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1039CU)));
    target(self);
}

// RVA 0x1039C; ?Clear@?$AutoBuffer@UotlFeatureDef@@$0BE@@@QEAAXXZ; PDB internal.
inline void AutoBuffer_struct_otlFeatureDef__20__Clear(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1039CU)));
    target(self);
}

// RVA 0x1039C; ?Clear@?$AutoBuffer@Utag_SCRIPT_VISATTR@@$0BA@@@QEAAXXZ; PDB internal.
inline void AutoBuffer_struct_tag_SCRIPT_VISATTR__16__Clear(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1039CU)));
    target(self);
}

// RVA 0x1039C; ?Clear@?$AutoBuffer@_W$00@@QEAAXXZ; PDB internal.
inline void AutoBuffer_wchar_t__1__Clear(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1039CU)));
    target(self);
}

// RVA 0x1039C; ?Clear@?$AutoBuffer@_W$0BA@@@QEAAXXZ; PDB internal.
inline void AutoBuffer_wchar_t__16__Clear(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1039CU)));
    target(self);
}

// RVA 0x103E8; ?SetSize@?$AutoBuffer@G$0BA@@@QEAAXH@Z; PDB internal.
inline void AutoBuffer_unsigned_short__16__SetSize(void* self, std::int32_t p0) {
    using Fn = void (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x103E8U)));
    target(self, p0);
}

// RVA 0x103E8; ?SetSize@?$AutoBuffer@Utag_SCRIPT_VISATTR@@$0BA@@@QEAAXH@Z; PDB internal.
inline void AutoBuffer_struct_tag_SCRIPT_VISATTR__16__SetSize(void* self, std::int32_t p0) {
    using Fn = void (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x103E8U)));
    target(self, p0);
}

// RVA 0x10444; ?SelectItemFont@@YAJPEAUtag_STRING_ANALYSIS@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_SelectItemFont(void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x10444U)));
    return target(p0, p1);
}

// RVA 0x104C8; ?MapActiveCodePageSameAsPageZero@@YAXPEAGPEAE@Z; PDB internal.
inline void global_MapActiveCodePageSameAsPageZero(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x104C8U)));
    target(p0, p1);
}

// RVA 0x105B0; ?ShlPlace@@YAJPEAUHDC__@@PEAPEAXPEBGHPEBUtag_SCRIPT_VISATTR@@PEAUtag_SCRIPT_ANALYSIS@@KKPEAHPEAUtagGOFFSET@@PEAU_ABC@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ShlPlace(void* p0, void* p1, const void* p2, std::int32_t p3, const void* p4, void* p5, std::uint32_t p6, std::uint32_t p7, void* p8, void* p9, void* p10) {
    using Fn = std::int32_t (*)(void*, void*, const void*, std::int32_t, const void*, void*, std::uint32_t, std::uint32_t, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x105B0U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10);
}

// RVA 0x10640; ?ShlShape@@YAJPEAUHDC__@@PEAPEAXPEB_WHHPEAUtag_SCRIPT_ANALYSIS@@KKPEAG4PEAUtag_SCRIPT_VISATTR@@PEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ShlShape(void* p0, void* p1, const void* p2, std::int32_t p3, std::int32_t p4, void* p5, std::uint32_t p6, std::uint32_t p7, void* p8, void* p9, void* p10, void* p11) {
    using Fn = std::int32_t (*)(void*, void*, const void*, std::int32_t, std::int32_t, void*, std::uint32_t, std::uint32_t, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x10640U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11);
}

// RVA 0x106C4; ?Resize@?$MemoryBuffer@J@@QEAAHJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t MemoryBuffer_long__Resize(void* self, std::int32_t p0) {
    using Fn = std::int32_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x106C4U)));
    return target(self, p0);
}

// RVA 0x1076C; ?GetIndicCacheSlotIndex@@YAHK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetIndicCacheSlotIndex(std::uint32_t p0) {
    using Fn = std::int32_t (*)(std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1076CU)));
    return target(p0);
}

// RVA 0x107D0; ?GetNext@DoubleWideCharMappedString@@QEAAHH@Z; PDB internal.
[[nodiscard]] inline std::int32_t DoubleWideCharMappedString_GetNext(void* self, std::int32_t p0) {
    using Fn = std::int32_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x107D0U)));
    return target(self, p0);
}

// RVA 0x10820; ?ArabicEngineDrawGlyphs@@YAJPEAVIShapingClient@@PEAVIShapingFont@@PEBUSHAPING_PROPERTIES@@AEAVCShapingString@@AEAV?$CReadonlyShapingVector@G@@AEAV?$CReadonlyShapingVector@USHAPING_CHARPROP@@@@PEBGPEBUSHAPING_GLYPHPROP@@JPEBJ8PEBUSHAPING_GLYPHOFFSET@@PEAVIShapingDrawingSurface@@PEAXJJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ArabicEngineDrawGlyphs(void* p0, void* p1, const void* p2, void* p3, void* p4, void* p5, const void* p6, const void* p7, std::int32_t p8, const void* p9, const void* p10, const void* p11, void* p12, void* p13, std::int32_t p14, std::int32_t p15) {
    using Fn = std::int32_t (*)(void*, void*, const void*, void*, void*, void*, const void*, const void*, std::int32_t, const void*, const void*, const void*, void*, void*, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x10820U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11, p12, p13, p14, p15);
}

// RVA 0x109C0; ?IsNextStrongLTR@@YAHHHPEAUTOKEN@@0PEBUtag_SCRIPT_CONTROL@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_IsNextStrongLTR(std::int32_t p0, std::int32_t p1, void* p2, void* p3, const void* p4) {
    using Fn = std::int32_t (*)(std::int32_t, std::int32_t, void*, void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x109C0U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x10B90; ?ArabicLoadTbl@@YAJPEAUHDC__@@PEAUSIZE_CACHE@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ArabicLoadTbl(void* p0, void* p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x10B90U)));
    return target(p0, p1, p2);
}

// RVA 0x10C58; ?LoadArabicShapeTables@@YAJPEAUHDC__@@PEAUFACE_CACHE@@PEAPEAUARABIC_SHAPEStructtag@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_LoadArabicShapeTables(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x10C58U)));
    return target(p0, p1, p2);
}

// RVA 0x10E14; ?HandleOldArabicTTFFont@@YAJPEAUHDC__@@PEAUFACE_CACHE@@PEAPEAUARABIC_SHAPEStructtag@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_HandleOldArabicTTFFont(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x10E14U)));
    return target(p0, p1, p2);
}

// RVA 0x10EF0; ?ThaiLoadTbl@@YAJPEAUHDC__@@PEAUSIZE_CACHE@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ThaiLoadTbl(void* p0, void* p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x10EF0U)));
    return target(p0, p1, p2);
}

// RVA 0x10F9C; ?ThaiSimpleLoadTbl@@YAJPEAUHDC__@@PEAUFACE_CACHE@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ThaiSimpleLoadTbl(void* p0, void* p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x10F9CU)));
    return target(p0, p1, p2);
}

// RVA 0x10FEC; ?LoadThaiShapeTables@@YAJPEAUHDC__@@PEAUFACE_CACHE@@PEAPEAU_THAI_SHAPE_Structtag@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_LoadThaiShapeTables(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x10FECU)));
    return target(p0, p1, p2);
}

// RVA 0x11050; ?BuildThaiFSM@@YAJPEAUHDC__@@PEAU_THAI_SHAPE_Structtag@@PEAUFACE_CACHE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_BuildThaiFSM(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11050U)));
    return target(p0, p1, p2);
}

// RVA 0x11160; ?LpkGetGlyphIndices@@YAHPEAUFACE_CACHE@@PEA_WKPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_LpkGetGlyphIndices(void* p0, void* p1, std::uint32_t p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11160U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x111BC; ?HandleArabicBitmapFont@@YAJPEAUHDC__@@PEAPEAUARABIC_SHAPEStructtag@@PEAUFACE_CACHE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_HandleArabicBitmapFont(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x111BCU)));
    return target(p0, p1, p2);
}

// RVA 0x11250; ?SetSize@?$AutoBuffer@E$0KA@@@QEAAXH@Z; PDB internal.
inline void AutoBuffer_unsigned_char__160__SetSize(void* self, std::int32_t p0) {
    using Fn = void (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11250U)));
    target(self, p0);
}

// RVA 0x112AC; ?isSurrogatePlaneExist@@YAHPEAUFACE_CACHE@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_isSurrogatePlaneExist(void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x112ACU)));
    return target(p0, p1);
}

// RVA 0x112EC; ?HangulReverseCmapLookup@@YA_WPEAGPEAUHangulReverseCmap@@G@Z; PDB internal.
[[nodiscard]] inline std::uint16_t global_HangulReverseCmapLookup(void* p0, void* p1, std::uint16_t p2) {
    using Fn = std::uint16_t (*)(void*, void*, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x112ECU)));
    return target(p0, p1, p2);
}

// RVA 0x11790; ?HebrewLoadTbl@@YAJPEAUHDC__@@PEAUSIZE_CACHE@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_HebrewLoadTbl(void* p0, void* p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11790U)));
    return target(p0, p1, p2);
}

// RVA 0x11844; ?HebrewSimpleLoadTbl@@YAJPEAUHDC__@@PEAUFACE_CACHE@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_HebrewSimpleLoadTbl(void* p0, void* p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11844U)));
    return target(p0, p1, p2);
}

// RVA 0x11880; ?LoadHebrewShapingTables@@YAJPEAUHDC__@@PEAUFACE_CACHE@@PEAPEAU_HEBREW_SHAPE_Structtag@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_LoadHebrewShapingTables(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11880U)));
    return target(p0, p1, p2);
}

// RVA 0x11A08; ??$ShiftMembersBackwardsInArrayBySpecificAmount@UotlGlyphInfo@@@ShapingLibraryInternal@@YAJPEAVIShapingClient@@PEAUotlGlyphInfo@@GGGG@Z; PDB internal.
[[nodiscard]] inline std::int32_t ShapingLibraryInternal_ShiftMembersBackwardsInArrayBySpecificAmount_struct_otlGlyphInfo(void* self, void* p0, void* p1, std::uint16_t p2, std::uint16_t p3, std::uint16_t p4, std::uint16_t p5) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint16_t, std::uint16_t, std::uint16_t, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11A08U)));
    return target(self, p0, p1, p2, p3, p4, p5);
}

// RVA 0x11B30; ??$ShiftMembersBackwardsInArrayBySpecificAmount@G@ShapingLibraryInternal@@YAJPEAVIShapingClient@@PEAGGGGG@Z; PDB internal.
[[nodiscard]] inline std::int32_t ShapingLibraryInternal_ShiftMembersBackwardsInArrayBySpecificAmount_unsigned_short(void* self, void* p0, void* p1, std::uint16_t p2, std::uint16_t p3, std::uint16_t p4, std::uint16_t p5) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint16_t, std::uint16_t, std::uint16_t, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11B30U)));
    return target(self, p0, p1, p2, p3, p4, p5);
}

// RVA 0x11C54; ??$ShiftMembersBackwardsInArrayBySpecificAmount@K@ShapingLibraryInternal@@YAJPEAVIShapingClient@@PEAKGGGG@Z; PDB internal.
[[nodiscard]] inline std::int32_t ShapingLibraryInternal_ShiftMembersBackwardsInArrayBySpecificAmount_unsigned_long(void* self, void* p0, void* p1, std::uint16_t p2, std::uint16_t p3, std::uint16_t p4, std::uint16_t p5) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint16_t, std::uint16_t, std::uint16_t, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11C54U)));
    return target(self, p0, p1, p2, p3, p4, p5);
}

// RVA 0x11DC8; ?Resize@?$MemoryBuffer@UINDIC_FONT_CACHE_DATA@@@@QEAAHJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t MemoryBuffer_struct_INDIC_FONT_CACHE_DATA__Resize(void* self, std::int32_t p0) {
    using Fn = std::int32_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11DC8U)));
    return target(self, p0);
}

// RVA 0x11EA0; ?HangulEngineLoadEngine@@YAJPEAVIShapingClient@@PEAVIShapingFont@@PEAVIShapingCacheWriter@@J@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_HangulEngineLoadEngine(void* p0, void* p1, void* p2, std::int32_t p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11EA0U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x12144; ?Init@?$CCacheSlot@UHANGUL_FONT_CACHE_DATA@@$0BCF@$0BAAAA@@ShapingLibraryInternal@@QEAAHPEAVIShapingFont@@PEAVIShapingClient@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CCacheSlot_struct_HANGUL_FONT_CACHE_DATA__293__65536__Init(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x12144U)));
    return target(self, p0, p1);
}

// RVA 0x12538; ?AnsiDup@@YAXPEAGPEADH@Z; PDB internal.
inline void global_AnsiDup(void* p0, void* p1, std::int32_t p2) {
    using Fn = void (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x12538U)));
    target(p0, p1, p2);
}

// RVA 0x12598; ?Resize@?$MemoryBuffer@UotlFeatureDef@@@@QEAAHJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t MemoryBuffer_struct_otlFeatureDef__Resize(void* self, std::int32_t p0) {
    using Fn = std::int32_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x12598U)));
    return target(self, p0);
}

// RVA 0x12640; ?HebrewEngineLoadEngine@@YAJPEAVIShapingClient@@PEAVIShapingFont@@PEAVIShapingCacheWriter@@J@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_HebrewEngineLoadEngine(void* p0, void* p1, void* p2, std::int32_t p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x12640U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x127C8; ?CmapLookup@ShapingLibraryInternal@@YAGPEAVIShapingClient@@PEAVIShapingFont@@PEBUCOMMON_FONT_CACHE_DATA@1@_NK@Z; PDB internal.
[[nodiscard]] inline std::uint16_t ShapingLibraryInternal_CmapLookup(void* self, void* p0, void* p1, const void* p2, bool p3, std::uint32_t p4) {
    using Fn = std::uint16_t (*)(void*, void*, void*, const void*, bool, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x127C8U)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0x12E58; ?CalcNextTabPosn@@YAHPEAUtag_STRING_ANALYSIS@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CalcNextTabPosn(void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x12E58U)));
    return target(p0, p1);
}

// RVA 0x12F80; ?IndicEngineGetGlyphs@@YAJPEAVIShapingClient@@PEAVIShapingFont@@PEBUSHAPING_PROPERTIES@@PEBJPEAPEBUSHAPING_TEXTRANGE_PROPERTIES@@JAEAVCShapingString@@AEAV?$CShapingVector@G@@AEAV?$CShapingVector@USHAPING_CHARPROP@@@@JPEAGPEAUSHAPING_GLYPHPROP@@PEAJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_IndicEngineGetGlyphs(void* p0, void* p1, const void* p2, const void* p3, const void* p4, std::int32_t p5, void* p6, void* p7, void* p8, std::int32_t p9, void* p10, void* p11, void* p12) {
    using Fn = std::int32_t (*)(void*, void*, const void*, const void*, const void*, std::int32_t, void*, void*, void*, std::int32_t, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x12F80U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11, p12);
}

// RVA 0x13950; ?SubstituteOtlGlyphsWithFallback@ShapingLibraryInternal@@YAHPEAUotlRunProp@@PEAVotlList@@PEBUotlFeatureSet@@111HH@Z; PDB internal.
[[nodiscard]] inline std::int32_t ShapingLibraryInternal_SubstituteOtlGlyphsWithFallback(void* self, void* p0, void* p1, const void* p2, void* p3, void* p4, void* p5, std::int32_t p6, std::int32_t p7) {
    using Fn = std::int32_t (*)(void*, void*, void*, const void*, void*, void*, void*, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x13950U)));
    return target(self, p0, p1, p2, p3, p4, p5, p6, p7);
}

// RVA 0x13CE8; ?FreeOtlResources@@YAHPEBUotlRunProp@@PEAVotlList@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_FreeOtlResources(const void* p0, void* p1) {
    using Fn = std::int32_t (*)(const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x13CE8U)));
    return target(p0, p1);
}

// RVA 0x13D9C; ?ComposeLChars@@YAGAEAVCShapingString@@JPEAK@Z; PDB internal.
[[nodiscard]] inline std::uint16_t global_ComposeLChars(void* p0, std::int32_t p1, void* p2) {
    using Fn = std::uint16_t (*)(void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x13D9CU)));
    return target(p0, p1, p2);
}

// RVA 0x14024; ??ACShapingString@@QEBAKJ@Z; PDB internal.
[[nodiscard]] inline std::uint32_t CShapingString_operator(const void* self, std::int32_t p0) {
    using Fn = std::uint32_t (*)(const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x14024U)));
    return target(self, p0);
}

// RVA 0x14044; ?CopyString@CShapingString@@QEAAXPEAK@Z; PDB internal.
inline void CShapingString_CopyString(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x14044U)));
    target(self, p0);
}

// RVA 0x14094; ?RecordPrefApplication@UniversalCluster@ShapingLibraryInternal@@QEAAXPEBGPEBUotlGlyphInfo@@1G@Z; PDB internal.
inline void UniversalCluster_RecordPrefApplication(void* self, const void* p0, const void* p1, const void* p2, std::uint16_t p3) {
    using Fn = void (*)(void*, const void*, const void*, const void*, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x14094U)));
    target(self, p0, p1, p2, p3);
}

// RVA 0x140E8; ?ReorderGlyphsBackward@UniversalCluster@ShapingLibraryInternal@@IEAAJPEAVIShapingClient@@PEAGPEAUotlGlyphInfo@@GGGG@Z; PDB internal.
[[nodiscard]] inline std::int32_t UniversalCluster_ReorderGlyphsBackward(void* self, void* p0, void* p1, void* p2, std::uint16_t p3, std::uint16_t p4, std::uint16_t p5, std::uint16_t p6) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, std::uint16_t, std::uint16_t, std::uint16_t, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x140E8U)));
    return target(self, p0, p1, p2, p3, p4, p5, p6);
}

// RVA 0x1419C; ?ReorderCharsBackwardHelper_UpdateCharLocationInfo@UniversalCluster@ShapingLibraryInternal@@IEAAXPEAGGGG@Z; PDB internal.
inline void UniversalCluster_ReorderCharsBackwardHelper_UpdateCharLocationInfo(void* self, void* p0, std::uint16_t p1, std::uint16_t p2, std::uint16_t p3) {
    using Fn = void (*)(void*, void*, std::uint16_t, std::uint16_t, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1419CU)));
    target(self, p0, p1, p2, p3);
}

// RVA 0x141E0; ?ReorderCharsBackward@UniversalCluster@ShapingLibraryInternal@@IEAAJPEAVIShapingClient@@PEAKPEAGPEAUotlGlyphInfo@@GGGG@Z; PDB internal.
[[nodiscard]] inline std::int32_t UniversalCluster_ReorderCharsBackward(void* self, void* p0, void* p1, void* p2, void* p3, std::uint16_t p4, std::uint16_t p5, std::uint16_t p6, std::uint16_t p7) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, void*, std::uint16_t, std::uint16_t, std::uint16_t, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x141E0U)));
    return target(self, p0, p1, p2, p3, p4, p5, p6, p7);
}

// RVA 0x1432C; ?GetBaseCharLocForPrebaseMove@UniversalCluster@ShapingLibraryInternal@@IEAAGPEAKPEAGPEAUotlGlyphInfo@@GG@Z; PDB internal.
[[nodiscard]] inline std::uint16_t UniversalCluster_GetBaseCharLocForPrebaseMove(void* self, void* p0, void* p1, void* p2, std::uint16_t p3, std::uint16_t p4) {
    using Fn = std::uint16_t (*)(void*, void*, void*, void*, std::uint16_t, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1432CU)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0x1437C; ?AreGlyphsIdentical@UniversalCluster@ShapingLibraryInternal@@IEBA_NPEBUotlGlyphInfo@@0PEAGG@Z; PDB internal.
[[nodiscard]] inline bool UniversalCluster_AreGlyphsIdentical(const void* self, const void* p0, const void* p1, void* p2, std::uint16_t p3) {
    using Fn = bool (*)(const void*, const void*, const void*, void*, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1437CU)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x143A8; ?HasValidVModPre@UniversalCluster@ShapingLibraryInternal@@IEBA_NXZ; PDB internal.
[[nodiscard]] inline bool UniversalCluster_HasValidVModPre(const void* self) {
    using Fn = bool (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x143A8U)));
    return target(self);
}

// RVA 0x143B8; ?ReorderVPre@UniversalCluster@ShapingLibraryInternal@@IEAAJPEAVIShapingClient@@PEAKPEAGPEAUotlGlyphInfo@@G@Z; PDB internal.
[[nodiscard]] inline std::int32_t UniversalCluster_ReorderVPre(void* self, void* p0, void* p1, void* p2, void* p3, std::uint16_t p4) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, void*, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x143B8U)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0x14498; ?HandleSplitVowel@UniversalCluster@ShapingLibraryInternal@@IEAAXPEAK@Z; PDB internal.
inline void UniversalCluster_HandleSplitVowel(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x14498U)));
    target(self, p0);
}

// RVA 0x14664; ?GetNumSplitVowelComponents@UniversalCluster@ShapingLibraryInternal@@IEBAGK@Z; PDB internal.
[[nodiscard]] inline std::uint16_t UniversalCluster_GetNumSplitVowelComponents(const void* self, std::uint32_t p0) {
    using Fn = std::uint16_t (*)(const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x14664U)));
    return target(self, p0);
}

// RVA 0x146A0; ?TryAddNextCharToCluster@UniversalCluster@ShapingLibraryInternal@@IEAA_NGKKPEAW4UNIVERSALFSM_STATE@2@PEAG@Z; PDB internal.
[[nodiscard]] inline bool UniversalCluster_TryAddNextCharToCluster(void* self, std::uint16_t p0, std::uint32_t p1, std::uint32_t p2, void* p3, void* p4) {
    using Fn = bool (*)(void*, std::uint16_t, std::uint32_t, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x146A0U)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0x148DC; ?GetUniversalTriggerClass@UniversalCluster@ShapingLibraryInternal@@IEBAGK@Z; PDB internal.
[[nodiscard]] inline std::uint16_t UniversalCluster_GetUniversalTriggerClass(const void* self, std::uint32_t p0) {
    using Fn = std::uint16_t (*)(const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x148DCU)));
    return target(self, p0);
}

// RVA 0x1493C; ?GetUniversalCluster@UniversalCluster@ShapingLibraryInternal@@IEAAXAEBVCShapingString@@G@Z; PDB internal.
inline void UniversalCluster_GetUniversalCluster(void* self, const void* p0, std::uint16_t p1) {
    using Fn = void (*)(void*, const void*, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1493CU)));
    target(self, p0, p1);
}

// RVA 0x149F8; ?ReorderPrebaseTypes@UniversalCluster@ShapingLibraryInternal@@QEAAJPEAVIShapingClient@@PEAKPEAGPEAUotlGlyphInfo@@G@Z; PDB internal.
[[nodiscard]] inline std::int32_t UniversalCluster_ReorderPrebaseTypes(void* self, void* p0, void* p1, void* p2, void* p3, std::uint16_t p4) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, void*, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x149F8U)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0x14A9C; ?RecordRphfApplication@UniversalCluster@ShapingLibraryInternal@@QEAAXPEBGPEBUotlGlyphInfo@@1G@Z; PDB internal.
inline void UniversalCluster_RecordRphfApplication(void* self, const void* p0, const void* p1, const void* p2, std::uint16_t p3) {
    using Fn = void (*)(void*, const void*, const void*, const void*, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x14A9CU)));
    target(self, p0, p1, p2, p3);
}

// RVA 0x14AF0; ?JoinsRight@UniversalCluster@ShapingLibraryInternal@@QEBA_NXZ; PDB internal.
[[nodiscard]] inline bool UniversalCluster_JoinsRight(const void* self) {
    using Fn = bool (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x14AF0U)));
    return target(self);
}

// RVA 0x14B1C; ?JoinsLeft@UniversalCluster@ShapingLibraryInternal@@QEBA_NXZ; PDB internal.
[[nodiscard]] inline bool UniversalCluster_JoinsLeft(const void* self) {
    using Fn = bool (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x14B1CU)));
    return target(self);
}

// RVA 0x14C80; ?BuildOtlCache@@YAHPEBUotlRunProp@@JPEAVotlList@@PEAXPEAJPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_BuildOtlCache(const void* p0, std::int32_t p1, void* p2, void* p3, void* p4, void* p5) {
    using Fn = std::int32_t (*)(const void*, std::int32_t, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x14C80U)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0x14D40; ?SortEntries@@YAXPEAUCacheEntry@@G@Z; PDB internal.
inline void global_SortEntries(void* p0, std::uint16_t p1) {
    using Fn = void (*)(void*, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x14D40U)));
    target(p0, p1);
}

// RVA 0x14E00; ?CalculateCacheSize@@YAXPEAUCacheEntry@@GPEAG1@Z; PDB internal.
inline void global_CalculateCacheSize(void* p0, std::uint16_t p1, void* p2, void* p3) {
    using Fn = void (*)(void*, std::uint16_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x14E00U)));
    target(p0, p1, p2, p3);
}

// RVA 0x14F60; ?WriteCache@@YA_NPEAUCacheEntry@@GPEAGGGGG@Z; PDB internal.
[[nodiscard]] inline bool global_WriteCache(void* p0, std::uint16_t p1, void* p2, std::uint16_t p3, std::uint16_t p4, std::uint16_t p5, std::uint16_t p6) {
    using Fn = bool (*)(void*, std::uint16_t, void*, std::uint16_t, std::uint16_t, std::uint16_t, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x14F60U)));
    return target(p0, p1, p2, p3, p4, p5, p6);
}

// RVA 0x15140; ?BuildCache@@YAHAEAVotlResourceMgr@@JPEAXPEAJPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_BuildCache(void* p0, std::int32_t p1, void* p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, std::int32_t, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x15140U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x156C8; ?GetScriptFeatureLookupLists@@YAHHAEAVotlResourceMgr@@PEAVotlScriptListTable@@PEAVotlFeatureListTable@@PEAVotlLookupListTable@@PEAPEBE_N@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetScriptFeatureLookupLists(std::int32_t p0, void* p1, void* p2, void* p3, void* p4, const void* p5, bool p6) {
    using Fn = std::int32_t (*)(std::int32_t, void*, void*, void*, void*, const void*, bool);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x156C8U)));
    return target(p0, p1, p2, p3, p4, p5, p6);
}

// RVA 0x1582C; ?AllocMem@otlResourceMgr@@QEAAPEAXH@Z; PDB internal.
[[nodiscard]] inline void* otlResourceMgr_AllocMem(void* self, std::int32_t p0) {
    using Fn = void* (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1582CU)));
    return target(self, p0);
}

// RVA 0x1590C; ?init@otlResourceMgr@@QEAAHPEBUotlRunProp@@PEAVotlList@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t otlResourceMgr_init(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1590CU)));
    return target(self, p0, p1);
}

// RVA 0x15A48; ?getOtlTable@otlResourceMgr@@QEAAHHPEAPEBE0@Z; PDB internal.
[[nodiscard]] inline std::int32_t otlResourceMgr_getOtlTable(void* self, std::int32_t p0, const void* p1, const void* p2) {
    using Fn = std::int32_t (*)(void*, std::int32_t, const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x15A48U)));
    return target(self, p0, p1, p2);
}

// RVA 0x15B54; ?detach@otlResourceMgr@@QEAAXXZ; PDB internal.
inline void otlResourceMgr_detach(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x15B54U)));
    target(self);
}

// RVA 0x15CBC; ?insertAt@otlList@@QEAAXGG@Z; PDB internal.
inline void otlList_insertAt(void* self, std::uint16_t p0, std::uint16_t p1) {
    using Fn = void (*)(void*, std::uint16_t, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x15CBCU)));
    target(self, p0, p1);
}

// RVA 0x15DB8; ?isValid@otlTable@@QEBA_NXZ; PDB internal.
[[nodiscard]] inline bool otlTable_isValid(const void* self) {
    using Fn = bool (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x15DB8U)));
    return target(self);
}

// RVA 0x16078; ?format@otlLookupFormat@@QEBAGXZ; PDB internal.
[[nodiscard]] inline std::uint16_t otlLookupFormat_format(const void* self) {
    using Fn = std::uint16_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x16078U)));
    return target(self);
}

// RVA 0x16078; ?lookupType@otlLookupTable@@QEBAGXZ; PDB internal.
[[nodiscard]] inline std::uint16_t otlLookupTable_lookupType(const void* self) {
    using Fn = std::uint16_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x16078U)));
    return target(self);
}

// RVA 0x16144; ?AppendElement@@YA_NGGGPEAG0PEAPEAUCacheEntry@@AEAVotlResourceMgr@@@Z; PDB internal.
[[nodiscard]] inline bool global_AppendElement(std::uint16_t p0, std::uint16_t p1, std::uint16_t p2, void* p3, void* p4, void* p5, void* p6) {
    using Fn = bool (*)(std::uint16_t, std::uint16_t, std::uint16_t, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x16144U)));
    return target(p0, p1, p2, p3, p4, p5, p6);
}

// RVA 0x16290; ?getClass@otlClassDef@@QEBAGG@Z; PDB internal.
[[nodiscard]] inline std::uint16_t otlClassDef_getClass(const void* self, std::uint16_t p0) {
    using Fn = std::uint16_t (*)(const void*, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x16290U)));
    return target(self, p0);
}

// RVA 0x163E4; ?markFilteringSet@otlLookupTable@@QEBAGPEBE@Z; PDB internal.
[[nodiscard]] inline std::uint16_t otlLookupTable_markFilteringSet(const void* self, const void* p0) {
    using Fn = std::uint16_t (*)(const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x163E4U)));
    return target(self, p0);
}

// RVA 0x16430; ?BuildTableCache@@YA_NHPEAXJAEAVotlResourceMgr@@PEAG@Z; PDB internal.
[[nodiscard]] inline bool global_BuildTableCache(std::int32_t p0, void* p1, std::int32_t p2, void* p3, void* p4) {
    using Fn = bool (*)(std::int32_t, void*, std::int32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x16430U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x175A8; ?adjustPos@otlValueRecord@@QEBAXAEBUotlMetrics@@PEAUotlPlacement@@PEAHAEAVotlResourceMgr@@PEBE@Z; PDB internal.
inline void otlValueRecord_adjustPos(const void* self, const void* p0, void* p1, void* p2, void* p3, const void* p4) {
    using Fn = void (*)(const void*, const void*, void*, void*, void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x175A8U)));
    target(self, p0, p1, p2, p3, p4);
}

// RVA 0x17760; ?apply@otlPairPosLookup@@QEAAHPEAVotlList@@0AEAVotlResourceMgr@@GGAEBUotlMetrics@@00GGPEAGPEBE@Z; PDB internal.
[[nodiscard]] inline std::int32_t otlPairPosLookup_apply(void* self, void* p0, void* p1, void* p2, std::uint16_t p3, std::uint16_t p4, const void* p5, void* p6, void* p7, std::uint16_t p8, std::uint16_t p9, void* p10, const void* p11) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, std::uint16_t, std::uint16_t, const void*, void*, void*, std::uint16_t, std::uint16_t, void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x17760U)));
    return target(self, p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11);
}

// RVA 0x182A0; ?apply@otlChainingLookup@@QEAAHHPEAVotlList@@0AEAVotlResourceMgr@@GGHGAEBUotlMetrics@@00GGPEAGPEBE@Z; PDB internal.
[[nodiscard]] inline std::int32_t otlChainingLookup_apply(void* self, std::int32_t p0, void* p1, void* p2, void* p3, std::uint16_t p4, std::uint16_t p5, std::int32_t p6, std::uint16_t p7, const void* p8, void* p9, void* p10, std::uint16_t p11, std::uint16_t p12, void* p13, const void* p14) {
    using Fn = std::int32_t (*)(void*, std::int32_t, void*, void*, void*, std::uint16_t, std::uint16_t, std::int32_t, std::uint16_t, const void*, void*, void*, std::uint16_t, std::uint16_t, void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x182A0U)));
    return target(self, p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11, p12, p13, p14);
}

// RVA 0x19740; ?ApplyLookup@@YAHHPEAVotlList@@0AEAVotlResourceMgr@@AEBVotlLookupTable@@HGAEBUotlMetrics@@00GGPEAGPEBE@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ApplyLookup(std::int32_t p0, void* p1, void* p2, void* p3, const void* p4, std::int32_t p5, std::uint16_t p6, const void* p7, void* p8, void* p9, std::uint16_t p10, std::uint16_t p11, void* p12, const void* p13) {
    using Fn = std::int32_t (*)(std::int32_t, void*, void*, void*, const void*, std::int32_t, std::uint16_t, const void*, void*, void*, std::uint16_t, std::uint16_t, void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x19740U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11, p12, p13);
}

// RVA 0x1A800; ?ApplyFeatures@@YAHHPEBUotlFeatureSet@@PEAVotlList@@1AEAVotlResourceMgr@@HHAEBUotlMetrics@@111@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ApplyFeatures(std::int32_t p0, const void* p1, void* p2, void* p3, void* p4, std::int32_t p5, std::int32_t p6, const void* p7, void* p8, void* p9, void* p10) {
    using Fn = std::int32_t (*)(std::int32_t, const void*, void*, void*, void*, std::int32_t, std::int32_t, const void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1A800U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10);
}

// RVA 0x1C700; ?LookupsInCache@otlCacheManager@@QEAAGXZ; PDB internal.
[[nodiscard]] inline std::uint16_t otlCacheManager_LookupsInCache(void* self) {
    using Fn = std::uint16_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1C700U)));
    return target(self);
}

// RVA 0x1C720; ?FreeMem@COtlsClient@@UEAAHPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t COtlsClient_FreeMem(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1C720U)));
    return target(self, p0);
}

// RVA 0x1C7F0; ?Release@COtlsClient@@QEAAXXZ; PDB internal.
inline void COtlsClient_Release(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1C7F0U)));
    target(self);
}

// RVA 0x1C8E0; ?GetVariationAxisValues@COtlsClient@@UEAAHPEAPEBFAEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t COtlsClient_GetVariationAxisValues(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1C8E0U)));
    return target(self, p0, p1);
}

// RVA 0x1C930; ?GetCache@COtlsClient@@UEAAHKPEAPEBXPEAJPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t COtlsClient_GetCache(void* self, std::uint32_t p0, const void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1C930U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x1CA10; ?AllocMem@COtlsClient@@UEAAHHPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t COtlsClient_AllocMem(void* self, std::int32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1CA10U)));
    return target(self, p0, p1);
}

// RVA 0x1CB20; ?ReleaseOtlTable@COtlsClient@@UEAAXHPEBXJ@Z; PDB internal.
inline void COtlsClient_ReleaseOtlTable(void* self, std::int32_t p0, const void* p1, std::int32_t p2) {
    using Fn = void (*)(void*, std::int32_t, const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1CB20U)));
    target(self, p0, p1, p2);
}

// RVA 0x1CBF0; ?GetOtlTable@COtlsClient@@UEAAHHPEAPEBXPEAJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t COtlsClient_GetOtlTable(void* self, std::int32_t p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::int32_t, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1CBF0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x1CEF0; ?GetFontTable@CUspShapingFont@@UEAAJPEAVIShapingClient@@KPEAPEBXPEAJPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CUspShapingFont_GetFontTable(void* self, void* p0, std::uint32_t p1, const void* p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1CEF0U)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0x1D000; ?GetTextMetricsW@CUspShapingFont@@UEAAJPEAVIShapingClient@@PEAUSHAPING_TEXTMETRICS@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CUspShapingFont_GetTextMetricsW(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1D000U)));
    return target(self, p0, p1);
}

// RVA 0x1D040; ?GetDefaultGlyphs@CUspShapingFont@@UEAAJPEAVIShapingClient@@HHPEBK1JPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t CUspShapingFont_GetDefaultGlyphs(void* self, void* p0, std::int32_t p1, std::int32_t p2, const void* p3, const void* p4, std::int32_t p5, void* p6) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t, std::int32_t, const void*, const void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1D040U)));
    return target(self, p0, p1, p2, p3, p4, p5, p6);
}

// RVA 0x1D1B0; ?GetDefaultGlyphs@CUspShapingFont@@UEAAJPEAVIShapingClient@@HHPEB_WPEBKJPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t CUspShapingFont_GetDefaultGlyphs_2(void* self, void* p0, std::int32_t p1, std::int32_t p2, const void* p3, const void* p4, std::int32_t p5, void* p6) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t, std::int32_t, const void*, const void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1D1B0U)));
    return target(self, p0, p1, p2, p3, p4, p5, p6);
}

// RVA 0x1D2A0; ?GetDefaultGlyphId@CUspShapingFont@@UEAAJPEAVIShapingClient@@PEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t CUspShapingFont_GetDefaultGlyphId(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1D2A0U)));
    return target(self, p0, p1);
}

// RVA 0x1D2C0; ?GetGlyphDefaultAdvanceWidths@CUspShapingFont@@UEAAJPEAVIShapingClient@@PEBGJPEAJ22@Z; PDB internal.
[[nodiscard]] inline std::int32_t CUspShapingFont_GetGlyphDefaultAdvanceWidths(void* self, void* p0, const void* p1, std::int32_t p2, void* p3, void* p4, void* p5) {
    using Fn = std::int32_t (*)(void*, void*, const void*, std::int32_t, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1D2C0U)));
    return target(self, p0, p1, p2, p3, p4, p5);
}

// RVA 0x1D470; ?GetVariationAxisValues@CUspShapingFont@@UEAAJPEAPEBFAEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t CUspShapingFont_GetVariationAxisValues(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1D470U)));
    return target(self, p0, p1);
}

// RVA 0x1D4A0; ?ReleaseFontTable@CUspShapingFont@@UEAAJPEAVIShapingClient@@KPEBXJPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CUspShapingFont_ReleaseFontTable(void* self, void* p0, std::uint32_t p1, const void* p2, std::int32_t p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, const void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1D4A0U)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0x1D4C0; ?GetCacheSlot@CUspShapingFont@@UEAAJPEAVIShapingClient@@KKPEAPEBXPEAJPEAKPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CUspShapingFont_GetCacheSlot(void* self, void* p0, std::uint32_t p1, std::uint32_t p2, const void* p3, void* p4, void* p5, void* p6) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, std::uint32_t, const void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1D4C0U)));
    return target(self, p0, p1, p2, p3, p4, p5, p6);
}

// RVA 0x1D620; ?GenericEngineGetGlyphPositions@@YAJPEAVIShapingClient@@PEAVIShapingFont@@PEBUSHAPING_PROPERTIES@@PEBJPEAPEBUSHAPING_TEXTRANGE_PROPERTIES@@JAEAVCShapingString@@AEAV?$CReadonlyShapingVector@G@@AEAV?$CReadonlyShapingVector@USHAPING_CHARPROP@@@@PEBGPEBUSHAPING_GLYPHPROP@@JPEAJPEAUSHAPING_GLYPHOFFSET@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GenericEngineGetGlyphPositions(void* p0, void* p1, const void* p2, const void* p3, const void* p4, std::int32_t p5, void* p6, void* p7, void* p8, const void* p9, const void* p10, std::int32_t p11, void* p12, void* p13) {
    using Fn = std::int32_t (*)(void*, void*, const void*, const void*, const void*, std::int32_t, void*, void*, void*, const void*, const void*, std::int32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1D620U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11, p12, p13);
}

// RVA 0x1EFC0; ?GenericEngineGetGlyphs@@YAJPEAVIShapingClient@@PEAVIShapingFont@@PEBUSHAPING_PROPERTIES@@PEBJPEAPEBUSHAPING_TEXTRANGE_PROPERTIES@@JAEAVCShapingString@@AEAV?$CShapingVector@G@@AEAV?$CShapingVector@USHAPING_CHARPROP@@@@JPEAGPEAUSHAPING_GLYPHPROP@@PEAJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GenericEngineGetGlyphs(void* p0, void* p1, const void* p2, const void* p3, const void* p4, std::int32_t p5, void* p6, void* p7, void* p8, std::int32_t p9, void* p10, void* p11, void* p12) {
    using Fn = std::int32_t (*)(void*, void*, const void*, const void*, const void*, std::int32_t, void*, void*, void*, std::int32_t, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1EFC0U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11, p12);
}

// RVA 0x20FB0; ?FreeMem@CUspShapingClient@@UEAAXPEAX@Z; PDB internal.
inline void CUspShapingClient_FreeMem(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x20FB0U)));
    target(self, p0);
}

// RVA 0x21060; ?GetCharClassification@CUspShapingClient@@UEAAJPEB_WJPEAUSHAPING_CHAR_FLAGS@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CUspShapingClient_GetCharClassification_2(void* self, const void* p0, std::int32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x21060U)));
    return target(self, p0, p1, p2);
}

// RVA 0x211F0; ?AllocMem@CUspShapingClient@@UEAAPEAXJ@Z; PDB internal.
[[nodiscard]] inline void* CUspShapingClient_AllocMem(void* self, std::int32_t p0) {
    using Fn = void* (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x211F0U)));
    return target(self, p0);
}

// RVA 0x212B4; ?Alloc@CStackAllocator@@QEAAPEAXK@Z; PDB internal.
[[nodiscard]] inline void* CStackAllocator_Alloc(void* self, std::uint32_t p0) {
    using Fn = void* (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x212B4U)));
    return target(self, p0);
}

// RVA 0x21320; ?Free@CStackAllocator@@QEAAHPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CStackAllocator_Free(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x21320U)));
    return target(self, p0);
}

// RVA 0x21390; ?MultiPartStringOut@@YAJPEAUtag_STRING_ANALYSIS@@HHIPEBUtagRECT@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_MultiPartStringOut(void* p0, std::int32_t p1, std::int32_t p2, std::uint32_t p3, const void* p4) {
    using Fn = std::int32_t (*)(void*, std::int32_t, std::int32_t, std::uint32_t, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x21390U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x21FD4; ?CalcBaselineDelta@@YAHPEAUSIZE_CACHE@@0@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CalcBaselineDelta(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x21FD4U)));
    return target(p0, p1);
}

// RVA 0x2200C; ?DisplayItem@@YAJPEAUtag_STRING_ANALYSIS@@HH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_DisplayItem(void* p0, std::int32_t p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2200CU)));
    return target(p0, p1, p2);
}

// RVA 0x22290; ?ScaleAndReorderOtlPlaceGlyphs@@YAXGPEAHPEAUtagGOFFSET@@HPEAUSIZE_CACHE@@PEAUtag_SCRIPT_ANALYSIS@@PEAUtag_SCRIPT_VISATTR@@@Z; PDB internal.
inline void global_ScaleAndReorderOtlPlaceGlyphs(std::uint16_t p0, void* p1, void* p2, std::int32_t p3, void* p4, void* p5, void* p6) {
    using Fn = void (*)(std::uint16_t, void*, void*, std::int32_t, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x22290U)));
    target(p0, p1, p2, p3, p4, p5, p6);
}

// RVA 0x223E0; ?ShlPlaceOT@@YAJPEAUHDC__@@PEAPEAXPEBGHPEBUtag_SCRIPT_VISATTR@@PEAUtag_SCRIPT_ANALYSIS@@PEB_WHPEAGPEBUscript_charprop@@KKPEAHPEAPEAUtextrange_properties@@H8PEAUtagGOFFSET@@PEAU_ABC@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ShlPlaceOT(void* p0, void* p1, const void* p2, std::int32_t p3, const void* p4, void* p5, const void* p6, std::int32_t p7, void* p8, const void* p9, std::uint32_t p10, std::uint32_t p11, void* p12, void* p13, std::int32_t p14, void* p15, void* p16, void* p17) {
    using Fn = std::int32_t (*)(void*, void*, const void*, std::int32_t, const void*, void*, const void*, std::int32_t, void*, const void*, std::uint32_t, std::uint32_t, void*, void*, std::int32_t, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x223E0U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11, p12, p13, p14, p15, p16, p17);
}

// RVA 0x22A10; ?ShlShapeOT@@YAJPEAUHDC__@@PEAPEAXPEB_WHHPEAUtag_SCRIPT_ANALYSIS@@KKPEAHPEAPEAUtextrange_properties@@HPEAG6PEAUtag_SCRIPT_VISATTR@@4@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ShlShapeOT(void* p0, void* p1, const void* p2, std::int32_t p3, std::int32_t p4, void* p5, std::uint32_t p6, std::uint32_t p7, void* p8, void* p9, std::int32_t p10, void* p11, void* p12, void* p13, void* p14) {
    using Fn = std::int32_t (*)(void*, void*, const void*, std::int32_t, std::int32_t, void*, std::uint32_t, std::uint32_t, void*, void*, std::int32_t, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x22A10U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11, p12, p13, p14);
}

// RVA 0x23A70; ?ShapingGetGlyphPositions@@YAJPEAVIShapingClient@@PEAVIShapingFont@@PEBUSHAPING_PROPERTIES@@PEBJPEAPEBUSHAPING_TEXTRANGE_PROPERTIES@@JPEB_WPEBGPEBUSHAPING_CHARPROP@@J6PEBUSHAPING_GLYPHPROP@@JPEAJPEAUSHAPING_GLYPHOFFSET@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ShapingGetGlyphPositions(void* p0, void* p1, const void* p2, const void* p3, const void* p4, std::int32_t p5, const void* p6, const void* p7, const void* p8, std::int32_t p9, const void* p10, const void* p11, std::int32_t p12, void* p13, void* p14) {
    using Fn = std::int32_t (*)(void*, void*, const void*, const void*, const void*, std::int32_t, const void*, const void*, const void*, std::int32_t, const void*, const void*, std::int32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x23A70U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11, p12, p13, p14);
}

// RVA 0x241D0; ?ShapingGetGlyphs@@YAJPEAVIShapingClient@@PEAVIShapingFont@@PEBUSHAPING_PROPERTIES@@PEBJPEAPEBUSHAPING_TEXTRANGE_PROPERTIES@@JPEB_WJPEAGPEAUSHAPING_CHARPROP@@J6PEAUSHAPING_GLYPHPROP@@PEAJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ShapingGetGlyphs(void* p0, void* p1, const void* p2, const void* p3, const void* p4, std::int32_t p5, const void* p6, std::int32_t p7, void* p8, void* p9, std::int32_t p10, void* p11, void* p12, void* p13) {
    using Fn = std::int32_t (*)(void*, void*, const void*, const void*, const void*, std::int32_t, const void*, std::int32_t, void*, void*, std::int32_t, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x241D0U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11, p12, p13);
}

// RVA 0x24610; ?ValidateAndEncodeLogicalClusters@@YAJAEAV?$CShapingVector@G@@J@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ValidateAndEncodeLogicalClusters(void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x24610U)));
    return target(p0, p1);
}

// RVA 0x2479C; ?Cleanup@CShapingString@@AEAAXXZ; PDB internal.
inline void CShapingString_Cleanup(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2479CU)));
    target(self);
}

// RVA 0x247C0; ?Init@CShapingString@@QEAAJPEAVIShapingClient@@PEB_WJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t CShapingString_Init(void* self, void* p0, const void* p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x247C0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x24A54; ?ShapingGetBreakingProperties@@YAJPEAVIShapingClient@@PEBUSHAPING_PROPERTIES@@PEB_WJPEAUSHAPING_BREAKINGPROP@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ShapingGetBreakingProperties(void* p0, const void* p1, const void* p2, std::int32_t p3, void* p4) {
    using Fn = std::int32_t (*)(void*, const void*, const void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x24A54U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x24E10; ?GenericEngineGetBreakingProperties@@YAJPEAVIShapingClient@@PEBUSHAPING_PROPERTIES@@AEAVCShapingString@@AEAV?$CShapingVector@USHAPING_BREAKINGPROP@@@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GenericEngineGetBreakingProperties(void* p0, const void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x24E10U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x24F9C; ?GetCharClassification@@YAJPEAVIShapingClient@@AEAVCShapingString@@PEAUSHAPING_CHAR_FLAGS@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetCharClassification(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x24F9CU)));
    return target(p0, p1, p2);
}

// RVA 0x24FEC; ?EncodeBreakingProperties@@YAJAEAV?$CShapingVector@USHAPING_BREAKINGPROP@@@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_EncodeBreakingProperties(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x24FECU)));
    return target(p0);
}

// RVA 0x25040; ?ShlBreak@@YAJPEB_WHPEBUtag_SCRIPT_ANALYSIS@@PEAUtag_SCRIPT_LOGATTR@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ShlBreak(const void* p0, std::int32_t p1, const void* p2, void* p3) {
    using Fn = std::int32_t (*)(const void*, std::int32_t, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x25040U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x2520C; ?ScriptStringAnalyzeBreaks@@YAJPEAUtag_STRING_ANALYSIS@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ScriptStringAnalyzeBreaks(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2520CU)));
    return target(p0);
}

// RVA 0x25854; ?LpkCheckForMirrorSignature@@YAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_LpkCheckForMirrorSignature() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x25854U)));
    return target();
}

// RVA 0x25990; ?UnicodeBidiAlgorithm@@YAJPEB_WPEBUtag_SCRIPT_CONTROL@@PEBUtag_SCRIPT_STATE@@PEAUtag_SCRIPT_ITEM@@PEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_UnicodeBidiAlgorithm(const void* p0, const void* p1, const void* p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(const void*, const void*, const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x25990U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x26680; ?OutFormat@@YAX_WPEAUITEMISE_STATE@@H@Z; PDB internal.
inline void global_OutFormat(std::uint16_t p0, void* p1, std::int32_t p2) {
    using Fn = void (*)(std::uint16_t, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x26680U)));
    target(p0, p1, p2);
}

// RVA 0x268C0; ?FindStartOfString@@YAPEA_WPEA_WK0K@Z; PDB internal.
[[nodiscard]] inline void* global_FindStartOfString(void* p0, std::uint32_t p1, void* p2, std::uint32_t p3) {
    using Fn = void* (*)(void*, std::uint32_t, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x268C0U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x26978; ?LevelIncrement@@YAPEBUtag_SCRIPT_ANALYSIS@@HH@Z; PDB internal.
[[nodiscard]] inline const void* global_LevelIncrement(std::int32_t p0, std::int32_t p1) {
    using Fn = const void* (*)(std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x26978U)));
    return target(p0, p1);
}

// RVA 0x269A0; ?IsFontRegLinked@@YAHPEA_W@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_IsFontRegLinked(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x269A0U)));
    return target(p0);
}

// RVA 0x26CD4; ?UnicodeICmp@@YAHPEA_W0@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_UnicodeICmp(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x26CD4U)));
    return target(p0, p1);
}

// RVA 0x26E98; ?GetLocalizedFontNames@@YAGPEA_WG@Z; PDB internal.
[[nodiscard]] inline std::uint16_t global_GetLocalizedFontNames(void* p0, std::uint16_t p1) {
    using Fn = std::uint16_t (*)(void*, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x26E98U)));
    return target(p0, p1);
}

// RVA 0x270F4; ?CacheFontLinkingData@@YAXXZ; PDB internal.
inline void global_CacheFontLinkingData() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x270F4U)));
    target();
}

// RVA 0x27778; ?CacheSurrogateFontData@@YAXPEAUtag_STRING_ANALYSIS@@@Z; PDB internal.
inline void global_CacheSurrogateFontData(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x27778U)));
    target(p0);
}

// RVA 0x27914; ?CreateLocalizedNameXlateTable@@YAXPEAUHKEY__@@@Z; PDB internal.
inline void global_CreateLocalizedNameXlateTable(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x27914U)));
    target(p0);
}

// RVA 0x27A90; ?CopySurrogatePlaneListFromRegKey@@YAJPEAUHKEY__@@PEAD@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CopySurrogatePlaneListFromRegKey(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x27A90U)));
    return target(p0, p1);
}

// RVA 0x27D1C; ?IsDifferentFace@@YAHAEBUFACEMETRICS@@0@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_IsDifferentFace(const void* p0, const void* p1) {
    using Fn = std::int32_t (*)(const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x27D1CU)));
    return target(p0, p1);
}

// RVA 0x27DB4; ?GetCmapFontPagesPresent@@YAHPEAUHDC__@@PEAEPEAUFONTCMAPDESC@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetCmapFontPagesPresent(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x27DB4U)));
    return target(p0, p1, p2);
}

// RVA 0x27F88; ?MapGlyph@@YAGHHHPEAUFONTCMAPDESC@@@Z; PDB internal.
[[nodiscard]] inline std::uint16_t global_MapGlyph(std::int32_t p0, std::int32_t p1, std::int32_t p2, void* p3) {
    using Fn = std::uint16_t (*)(std::int32_t, std::int32_t, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x27F88U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x2A6C4; ?FindOrCreateSizeCacheWithoutRealizationID@@YAJPEAUHDC__@@PEAPEAUSIZE_CACHE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_FindOrCreateSizeCacheWithoutRealizationID(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2A6C4U)));
    return target(p0, p1);
}

// RVA 0x2AA60; ?ppHashFaceAndSizeMetrics@@YAPEAPEAUSIZE_CACHE@@PEAUFACEMETRICS@@PEAUSIZEMETRICS@@@Z; PDB internal.
[[nodiscard]] inline void* global_ppHashFaceAndSizeMetrics(void* p0, void* p1) {
    using Fn = void* (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2AA60U)));
    return target(p0, p1);
}

// RVA 0x2AB04; ?GetFaceAndSizeMetrics@@YAJPEAUHDC__@@PEAUFACEMETRICS@@PEAUSIZEMETRICS@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetFaceAndSizeMetrics(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2AB04U)));
    return target(p0, p1, p2);
}

// RVA 0x2AF04; ?IsFontCffOrMM@@YAEPEAUHDC__@@@Z; PDB internal.
[[nodiscard]] inline std::uint8_t global_IsFontCffOrMM(void* p0) {
    using Fn = std::uint8_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2AF04U)));
    return target(p0);
}

// RVA 0x2AF58; ?UnicodeCopyString@@YAHPEA_W0H@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_UnicodeCopyString(void* p0, void* p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2AF58U)));
    return target(p0, p1, p2);
}

// RVA 0x2B464; ?AllocSizeCache@@YAJHPEAPEAUSIZE_CACHE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_AllocSizeCache(std::int32_t p0, void* p1) {
    using Fn = std::int32_t (*)(std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2B464U)));
    return target(p0, p1);
}

// RVA 0x2B5A4; ?FindOrCreateFaceCache@@YAJPEAUHDC__@@PEAUFACEMETRICS@@PEAPEAUFACE_CACHE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_FindOrCreateFaceCache(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2B5A4U)));
    return target(p0, p1, p2);
}

// RVA 0x2B6E8; ?ppHashFaceMetrics@@YAPEAPEAUFACE_CACHE@@PEAUFACEMETRICS@@@Z; PDB internal.
[[nodiscard]] inline void* global_ppHashFaceMetrics(void* p0) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2B6E8U)));
    return target(p0);
}

// RVA 0x2B764; ?GetFontDesc@@YAJPEAUHDC__@@PEAHPEAPEAUFONTCMAPDESC@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetFontDesc(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2B764U)));
    return target(p0, p1, p2);
}

// RVA 0x2BB38; ?FlipWords@@YAXPEAGH@Z; PDB internal.
inline void global_FlipWords(void* p0, std::int32_t p1) {
    using Fn = void (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2BB38U)));
    target(p0, p1);
}

// RVA 0x2BB58; ?FlipDWords@@YAXPEFAKH@Z; PDB internal.
inline void global_FlipDWords(const void* p0, std::int32_t p1) {
    using Fn = void (*)(const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2BB58U)));
    target(p0, p1);
}

// RVA 0x2BB90; ?GetFontDetails@@YAJPEAUHDC__@@PEAUFACE_CACHE@@PEAE2PEAUFONTCMAPDESC@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetFontDetails(void* p0, void* p1, void* p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2BB90U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x2BE30; ?AllocateCMAPtables@@YAJPEAUFACE_CACHE@@PEAE1PEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_AllocateCMAPtables(void* p0, void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2BE30U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x2C10C; ?CountBits@@YAHE@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CountBits(std::uint8_t p0) {
    using Fn = std::int32_t (*)(std::uint8_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2C10CU)));
    return target(p0);
}

// RVA 0x2C120; ?FillCMAP@@YAJPEAUHDC__@@PEAUFONTCMAPDESC@@PEAEPEAUFACE_CACHE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_FillCMAP(void* p0, void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2C120U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x2C540; ?LoadUvsTable@@YAJPEAUFONTCMAPDESC@@PEATFONTUVSENTRY@@PEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_LoadUvsTable(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2C540U)));
    return target(p0, p1, p2);
}

// RVA 0x2C594; ?GetFontKashidaInfo@@YAJPEAUHDC__@@PEAUFACE_CACHE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetFontKashidaInfo(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2C594U)));
    return target(p0, p1);
}

// RVA 0x2C640; ?LoadFont@@YAJPEAUHDC__@@PEAUFACE_CACHE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_LoadFont(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2C640U)));
    return target(p0, p1);
}

// RVA 0x2CD28; ?ShlLoadFont@@YAJPEAUHDC__@@PEAUFACE_CACHE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ShlLoadFont(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2CD28U)));
    return target(p0, p1);
}

// RVA 0x2CDD4; ?Resize@?$MemoryBuffer@E@@QEAAHJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t MemoryBuffer_unsigned_char__Resize(void* self, std::int32_t p0) {
    using Fn = std::int32_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2CDD4U)));
    return target(self, p0);
}

// RVA 0x2CE60; ?GenericEngineLoadEngine@@YAJPEAVIShapingClient@@PEAVIShapingFont@@PEAVIShapingCacheWriter@@J@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GenericEngineLoadEngine(void* p0, void* p1, void* p2, std::int32_t p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2CE60U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x2CF80; ?Init@?$CCacheSlot@UCOMMON_FONT_CACHE_DATA@ShapingLibraryInternal@@$0A@$0BAAAC@@ShapingLibraryInternal@@QEAAHPEAVIShapingFont@@PEAVIShapingClient@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CCacheSlot_struct_ShapingLibraryInternal__COMMON_FONT_CACHE_DATA__0__65538__Init(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2CF80U)));
    return target(self, p0, p1);
}

// RVA 0x2D068; ?Release@?$CCacheSlot@UCOMMON_FONT_CACHE_DATA@ShapingLibraryInternal@@$0A@$0BAAAC@@ShapingLibraryInternal@@AEAAXXZ; PDB internal.
inline void CCacheSlot_struct_ShapingLibraryInternal__COMMON_FONT_CACHE_DATA__0__65538__Release(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2D068U)));
    target(self);
}

// RVA 0x2D0F0; ?EnumScripts@@YAHPEBUScriptRecord@@HPEBEPEAI@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_EnumScripts(const void* p0, std::int32_t p1, const void* p2, void* p3) {
    using Fn = std::int32_t (*)(const void*, std::int32_t, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2D0F0U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x2D220; ?EnumScripts@ShapingLibraryInternal@@YAHPEBUScriptRecord@1@HPEBEPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t ShapingLibraryInternal_EnumScripts(void* self, const void* p0, std::int32_t p1, const void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, const void*, std::int32_t, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2D220U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x2D2DC; ?LoadOpenTypeSupportedScripts@ShapingLibraryInternal@@YAXPEBEKKPEAK@Z; PDB internal.
inline void ShapingLibraryInternal_LoadOpenTypeSupportedScripts(void* self, const void* p0, std::uint32_t p1, std::uint32_t p2, void* p3) {
    using Fn = void (*)(void*, const void*, std::uint32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2D2DCU)));
    target(self, p0, p1, p2, p3);
}

// RVA 0x2D3CC; ?BoundCheckTableListRecords@@YAHPEBEHHGPEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_BoundCheckTableListRecords(const void* p0, std::int32_t p1, std::int32_t p2, std::uint16_t p3, void* p4) {
    using Fn = std::int32_t (*)(const void*, std::int32_t, std::int32_t, std::uint16_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2D3CCU)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x2D3CC; ?BoundCheckTableListRecords@ShapingLibraryInternal@@YAHPEBEHHGPEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t ShapingLibraryInternal_BoundCheckTableListRecords(void* self, const void* p0, std::int32_t p1, std::int32_t p2, std::uint16_t p3, void* p4) {
    using Fn = std::int32_t (*)(void*, const void*, std::int32_t, std::int32_t, std::uint16_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2D3CCU)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0x2D410; ?LoadOpenTypeSupportedScripts@@YAXPEBEIIPEAI@Z; PDB internal.
inline void global_LoadOpenTypeSupportedScripts(const void* p0, std::uint32_t p1, std::uint32_t p2, void* p3) {
    using Fn = void (*)(const void*, std::uint32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2D410U)));
    target(p0, p1, p2, p3);
}

// RVA 0x2D500; ?ShlLoadTbl@@YAJPEAUHDC__@@PEAUSIZE_CACHE@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ShlLoadTbl(void* p0, void* p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2D500U)));
    return target(p0, p1, p2);
}

// RVA 0x2D654; ?ShapingLoadScriptEngine@@YAJPEAVIShapingClient@@PEAVIShapingFont@@PEAVIShapingCacheWriter@@J@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ShapingLoadScriptEngine(void* p0, void* p1, void* p2, std::int32_t p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2D654U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x2D6A4; ?CheckUpdateFontDescriptor@@YAJPEAUHDC__@@PEAUFACE_CACHE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CheckUpdateFontDescriptor(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2D6A4U)));
    return target(p0, p1);
}

// RVA 0x2D808; ?ShapingCreateFontCacheData@@YAJPEAVIShapingClient@@PEAVIShapingFont@@PEAVIShapingCacheWriter@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ShapingCreateFontCacheData(void* p0, void* p1, void* p2, std::int32_t p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2D808U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x2DDD0; ?AllocateCacheSlot@CUspShapingCacheWriter@@UEAAJKKJPEAPEAVIShapingCacheWriterBuffer@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CUspShapingCacheWriter_AllocateCacheSlot(void* self, std::uint32_t p0, std::uint32_t p1, std::int32_t p2, void* p3) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, std::uint32_t, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2DDD0U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x2DE60; ?SubmitCacheSlot@CUspShapingCacheWriter@@UEAAJKKPEAVIShapingCacheWriterBuffer@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CUspShapingCacheWriter_SubmitCacheSlot(void* self, std::uint32_t p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2DE60U)));
    return target(self, p0, p1, p2);
}

// RVA 0x2E0A0; ?Write@CUspShapingCacheWriterBuffer@@UEAAJPEAXJJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t CUspShapingCacheWriterBuffer_Write(void* self, void* p0, std::int32_t p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2E0A0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x2E0DC; ?Allocate@CUspShapingCacheWriterBuffer@@QEAAJJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t CUspShapingCacheWriterBuffer_Allocate(void* self, std::int32_t p0) {
    using Fn = std::int32_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2E0DCU)));
    return target(self, p0);
}

// RVA 0x2E170; ?Length@CUspShapingCacheWriterBuffer@@UEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CUspShapingCacheWriterBuffer_Length(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2E170U)));
    return target(self);
}

// RVA 0x2E4A8; ?LoadGlyphMetrics@@YAJPEAUHDC__@@PEAUSIZE_CACHE@@GK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_LoadGlyphMetrics(void* p0, void* p1, std::uint16_t p2, std::uint32_t p3) {
    using Fn = std::int32_t (*)(void*, void*, std::uint16_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2E4A8U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x2E578; ?LoadGlyphMetricsWithGetCharABCWidthsI@@YAJPEAUHDC__@@PEAUSIZE_CACHE@@GG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_LoadGlyphMetricsWithGetCharABCWidthsI(void* p0, void* p1, std::uint16_t p2, std::uint16_t p3) {
    using Fn = std::int32_t (*)(void*, void*, std::uint16_t, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2E578U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x2E734; ?InitializeMetricBlock@@YAJPEAUSIZE_CACHE@@G@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_InitializeMetricBlock(void* p0, std::uint16_t p1) {
    using Fn = std::int32_t (*)(void*, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2E734U)));
    return target(p0, p1);
}

// RVA 0x2E7FC; ?UniStorFindData@@YAJPEAX0KHHPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_UniStorFindData(void* p0, void* p1, std::uint32_t p2, std::int32_t p3, std::int32_t p4, void* p5) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, std::int32_t, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2E7FCU)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0x2E8E4; ?FindDataInStaticFile@@YAJPEAU_UNISTOR_CLIENT@@PEAXKKEPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_FindDataInStaticFile(void* p0, void* p1, std::uint32_t p2, std::uint32_t p3, std::uint8_t p4, void* p5) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, std::uint32_t, std::uint8_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2E8E4U)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0x2E9CC; ?UspInitMemory@@YAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_UspInitMemory() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2E9CCU)));
    return target();
}

// RVA 0x2EA8C; ?UpdateCache@@YAJPEAPEAXHPEAUHDC__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_UpdateCache(void* p0, std::int32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2EA8CU)));
    return target(p0, p1, p2);
}

// RVA 0x2EBE8; ?GetOtlTables@@YAJPEAUHDC__@@PEAPEAUFontDescriptor@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetOtlTables(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2EBE8U)));
    return target(p0, p1);
}

// RVA 0x2FD40; ?ShlTextOut@@YAJPEAUHDC__@@PEAPEAXHHIPEBUtagRECT@@PEBUtag_SCRIPT_ANALYSIS@@PEBGHPEBH5PEBUtagGOFFSET@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ShlTextOut(void* p0, void* p1, std::int32_t p2, std::int32_t p3, std::uint32_t p4, const void* p5, const void* p6, const void* p7, std::int32_t p8, const void* p9, const void* p10, const void* p11) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t, std::int32_t, std::uint32_t, const void*, const void*, const void*, std::int32_t, const void*, const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FD40U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11);
}

// RVA 0x2FF64; ?GetEscapementVector@@YAJPEAUHDC__@@HAEAUtagPOINT@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetEscapementVector(void* p0, std::int32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FF64U)));
    return target(p0, p1, p2);
}

// RVA 0x3009C; ?ShapingDrawGlyphs@@YAJPEAVIShapingClient@@PEAVIShapingFont@@PEBUSHAPING_PROPERTIES@@PEB_WPEBGPEBUSHAPING_CHARPROP@@J4PEBUSHAPING_GLYPHPROP@@JPEBJ7PEBUSHAPING_GLYPHOFFSET@@PEAVIShapingDrawingSurface@@PEAXJJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ShapingDrawGlyphs(void* p0, void* p1, const void* p2, const void* p3, const void* p4, const void* p5, std::int32_t p6, const void* p7, const void* p8, std::int32_t p9, const void* p10, const void* p11, const void* p12, void* p13, void* p14, std::int32_t p15, std::int32_t p16) {
    using Fn = std::int32_t (*)(void*, void*, const void*, const void*, const void*, const void*, std::int32_t, const void*, const void*, std::int32_t, const void*, const void*, const void*, void*, void*, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3009CU)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11, p12, p13, p14, p15, p16);
}

// RVA 0x3067C; ?FindSplitPoint@@YAHPEB_WHPEAUtag_SCRIPT_ITEM@@1@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_FindSplitPoint(const void* p0, std::int32_t p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(const void*, std::int32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3067CU)));
    return target(p0, p1, p2, p3);
}

// RVA 0x31424; ?IsCombinableGenericTextOut@@YAHPEAUHDC__@@PEAPEAXH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_IsCombinableGenericTextOut(void* p0, void* p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x31424U)));
    return target(p0, p1, p2);
}

// RVA 0x31514; ?ScriptCheckCache@@YAJPEAPEAXHPEAUHDC__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ScriptCheckCache(void* p0, std::int32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x31514U)));
    return target(p0, p1, p2);
}

// RVA 0x3163C; ?UspFreeAnalysisMem@@YAJPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_UspFreeAnalysisMem(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3163CU)));
    return target(p0);
}

// RVA 0x316A4; ?UspAcquireTempAlloc@@YAHK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_UspAcquireTempAlloc(std::uint32_t p0) {
    using Fn = std::int32_t (*)(std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x316A4U)));
    return target(p0);
}

// RVA 0x31738; ?UspAllocStatic@@YAJHPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_UspAllocStatic(std::int32_t p0, void* p1) {
    using Fn = std::int32_t (*)(std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x31738U)));
    return target(p0, p1);
}

// RVA 0x31820; ?CheckInitUspMemory@@YAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_CheckInitUspMemory() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x31820U)));
    return target();
}

// RVA 0x319F4; ?Layout@@YAHPEAUSCRIPT_LAYOUT@@HH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_Layout(void* p0, std::int32_t p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x319F4U)));
    return target(p0, p1, p2);
}

// RVA 0x31F34; ?FontHasWesternScript@@YAHPEAUHDC__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_FontHasWesternScript(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x31F34U)));
    return target(p0);
}

// RVA 0x32874; ??ADoubleWideCharMappedString@@QEAAHH@Z; PDB internal.
[[nodiscard]] inline std::int32_t DoubleWideCharMappedString_operator(void* self, std::int32_t p0) {
    using Fn = std::int32_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x32874U)));
    return target(self, p0);
}

// RVA 0x32A30; ?CtrlPlace@@YAJPEAUHDC__@@PEAPEAXPEBGHPEBUtag_SCRIPT_VISATTR@@PEAUtag_SCRIPT_ANALYSIS@@KKPEAHPEAUtagGOFFSET@@PEAU_ABC@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CtrlPlace(void* p0, void* p1, const void* p2, std::int32_t p3, const void* p4, void* p5, std::uint32_t p6, std::uint32_t p7, void* p8, void* p9, void* p10) {
    using Fn = std::int32_t (*)(void*, void*, const void*, std::int32_t, const void*, void*, std::uint32_t, std::uint32_t, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x32A30U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10);
}

// RVA 0x32B24; ?GetRunSideBearings@@YAJPEAUHDC__@@PEAUSIZE_CACHE@@PEBGHPEBHJPEAH4@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetRunSideBearings(void* p0, void* p1, const void* p2, std::int32_t p3, const void* p4, std::int32_t p5, void* p6, void* p7) {
    using Fn = std::int32_t (*)(void*, void*, const void*, std::int32_t, const void*, std::int32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x32B24U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7);
}

// RVA 0x32BEC; ?GetGlyphABCWidth@@YAJPEAUHDC__@@PEAUSIZE_CACHE@@GPEAU_ABC@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetGlyphABCWidth(void* p0, void* p1, std::uint16_t p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, std::uint16_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x32BECU)));
    return target(p0, p1, p2, p3);
}

// RVA 0x32CF4; ?GetGlyphAdvanceWidths@@YAJPEAUHDC__@@PEAUSIZE_CACHE@@PEBGHPEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetGlyphAdvanceWidths(void* p0, void* p1, const void* p2, std::int32_t p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, const void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x32CF4U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x32E28; ?fAdvanceWidthPresent@@YAHPEAUSIZE_CACHE@@G@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_fAdvanceWidthPresent(void* p0, std::uint16_t p1) {
    using Fn = std::int32_t (*)(void*, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x32E28U)));
    return target(p0, p1);
}

// RVA 0x32E80; ?CtrlShape@@YAJPEAUHDC__@@PEAPEAXPEB_WHHPEAUtag_SCRIPT_ANALYSIS@@KKPEAG4PEAUtag_SCRIPT_VISATTR@@PEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CtrlShape(void* p0, void* p1, const void* p2, std::int32_t p3, std::int32_t p4, void* p5, std::uint32_t p6, std::uint32_t p7, void* p8, void* p9, void* p10, void* p11) {
    using Fn = std::int32_t (*)(void*, void*, const void*, std::int32_t, std::int32_t, void*, std::uint32_t, std::uint32_t, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x32E80U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11);
}

// RVA 0x33000; ?CharClassFromCh@@YAFH@Z; PDB internal.
[[nodiscard]] inline std::int16_t global_CharClassFromCh(std::int32_t p0) {
    using Fn = std::int16_t (*)(std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x33000U)));
    return target(p0);
}

// RVA 0x3354C; ?InternalStringOut@@YAJPEAUtag_STRING_ANALYSIS@@HHIPEBUtagRECT@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_InternalStringOut(void* p0, std::int32_t p1, std::int32_t p2, std::uint32_t p3, const void* p4) {
    using Fn = std::int32_t (*)(void*, std::int32_t, std::int32_t, std::uint32_t, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3354CU)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x337E0; ?GenericEngineDrawGlyphs@@YAJPEAVIShapingClient@@PEAVIShapingFont@@PEBUSHAPING_PROPERTIES@@AEAVCShapingString@@AEAV?$CReadonlyShapingVector@G@@AEAV?$CReadonlyShapingVector@USHAPING_CHARPROP@@@@PEBGPEBUSHAPING_GLYPHPROP@@JPEBJ8PEBUSHAPING_GLYPHOFFSET@@PEAVIShapingDrawingSurface@@PEAXJJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GenericEngineDrawGlyphs(void* p0, void* p1, const void* p2, void* p3, void* p4, void* p5, const void* p6, const void* p7, std::int32_t p8, const void* p9, const void* p10, const void* p11, void* p12, void* p13, std::int32_t p14, std::int32_t p15) {
    using Fn = std::int32_t (*)(void*, void*, const void*, void*, void*, void*, const void*, const void*, std::int32_t, const void*, const void*, const void*, void*, void*, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x337E0U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11, p12, p13, p14, p15);
}

// RVA 0x338C0; ?DrawGlyphs@CUspShapingDrawingSurface@@UEAAJPEAVIShapingClient@@PEAVIShapingFont@@HHPEBGPEBJ3PEBUSHAPING_GLYPHOFFSET@@PEBHJPEAXJJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t CUspShapingDrawingSurface_DrawGlyphs(void* self, void* p0, void* p1, std::int32_t p2, std::int32_t p3, const void* p4, const void* p5, const void* p6, const void* p7, const void* p8, std::int32_t p9, void* p10, std::int32_t p11, std::int32_t p12) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::int32_t, std::int32_t, const void*, const void*, const void*, const void*, const void*, std::int32_t, void*, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x338C0U)));
    return target(self, p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11, p12);
}

// RVA 0x33BA0; ?GenericGlyphOut@CUspShapingDrawingSurface@@CAJPEAUHDC__@@PEAPEAXJJIPEBUtagRECT@@HPEBGJPEBJ4PEBUtagGOFFSET@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CUspShapingDrawingSurface_GenericGlyphOut(void* p0, void* p1, std::int32_t p2, std::int32_t p3, std::uint32_t p4, const void* p5, std::int32_t p6, const void* p7, std::int32_t p8, const void* p9, const void* p10, const void* p11) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t, std::int32_t, std::uint32_t, const void*, std::int32_t, const void*, std::int32_t, const void*, const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x33BA0U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11);
}

// RVA 0x34CEC; ?ScriptStringBreakoutMissingGlyphs@@YAJPEAUtag_STRING_ANALYSIS@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ScriptStringBreakoutMissingGlyphs(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x34CECU)));
    return target(p0);
}

// RVA 0x35470; ?ScriptGetCMapWithSurrogate@@YAJPEAUHDC__@@PEAPEAXPEB_WHKPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ScriptGetCMapWithSurrogate(void* p0, void* p1, const void* p2, std::int32_t p3, std::uint32_t p4, void* p5) {
    using Fn = std::int32_t (*)(void*, void*, const void*, std::int32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x35470U)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0x35630; ?ScriptStringAnalyzeGlyphs@@YAJPEAUtag_STRING_ANALYSIS@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ScriptStringAnalyzeGlyphs(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x35630U)));
    return target(p0);
}

// RVA 0x35A00; ?RenderItem@@YAJPEAUtag_STRING_ANALYSIS@@HHPEAU_ABC@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_RenderItem(void* p0, std::int32_t p1, std::int32_t p2, void* p3) {
    using Fn = std::int32_t (*)(void*, std::int32_t, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x35A00U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x35A80; ?RenderItemWithFallback@@YAJPEAUtag_STRING_ANALYSIS@@HHPEAU_ABC@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_RenderItemWithFallback(void* p0, std::int32_t p1, std::int32_t p2, void* p3) {
    using Fn = std::int32_t (*)(void*, std::int32_t, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x35A80U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x35F30; ?RenderItemNoFallback@@YAJPEAUtag_STRING_ANALYSIS@@HHPEAU_ABC@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_RenderItemNoFallback(void* p0, std::int32_t p1, std::int32_t p2, void* p3) {
    using Fn = std::int32_t (*)(void*, std::int32_t, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x35F30U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x36BB0; ?FindOrCreateSizeCacheUsingRealizationID@@YAJPEAUHDC__@@PEAPEAUSIZE_CACHE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_FindOrCreateSizeCacheUsingRealizationID(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x36BB0U)));
    return target(p0, p1);
}

// RVA 0x37B40; ?SetInputBuffers@@YAJPEAUtag_STRING_ANALYSIS@@KPEBXHH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_SetInputBuffers(void* p0, std::uint32_t p1, const void* p2, std::int32_t p3, std::int32_t p4) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, const void*, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x37B40U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x37C80; ?AllocateAnalysis@@YAJKHHHPEAPEAUtag_STRING_ANALYSIS@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_AllocateAnalysis(std::uint32_t p0, std::int32_t p1, std::int32_t p2, std::int32_t p3, void* p4) {
    using Fn = std::int32_t (*)(std::uint32_t, std::int32_t, std::int32_t, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x37C80U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x37F60; ?ScriptTokenize@@YAJPEB_WHHHPEAUTOKEN@@PEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ScriptTokenize(const void* p0, std::int32_t p1, std::int32_t p2, std::int32_t p3, void* p4, void* p5) {
    using Fn = std::int32_t (*)(const void*, std::int32_t, std::int32_t, std::int32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x37F60U)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0x389F0; ?MergeCharClass@@YAFFPEAF@Z; PDB internal.
[[nodiscard]] inline std::int16_t global_MergeCharClass(std::int16_t p0, void* p1) {
    using Fn = std::int16_t (*)(std::int16_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x389F0U)));
    return target(p0, p1);
}

// RVA 0x38B40; ?ScriptItemizeCommon@@YAJPEB_WHHPEBUtag_SCRIPT_CONTROL@@PEBUtag_SCRIPT_STATE@@HPEAUtag_SCRIPT_ITEM@@PEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ScriptItemizeCommon(const void* p0, std::int32_t p1, std::int32_t p2, const void* p3, const void* p4, std::int32_t p5, void* p6, void* p7) {
    using Fn = std::int32_t (*)(const void*, std::int32_t, std::int32_t, const void*, const void*, std::int32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x38B40U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7);
}

// RVA 0x390B0; ?CanMerge@@YA_NPEAUtag_SCRIPT_ITEM@@0@Z; PDB internal.
[[nodiscard]] inline bool global_CanMerge(void* p0, void* p1) {
    using Fn = bool (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x390B0U)));
    return target(p0, p1);
}

// RVA 0x39404; ?ScriptCPtoCluster@@YAJHHPEBUtag_SCRIPT_ANALYSIS@@HPEBGPEBHPEAH333@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ScriptCPtoCluster(std::int32_t p0, std::int32_t p1, const void* p2, std::int32_t p3, const void* p4, const void* p5, void* p6, void* p7, void* p8, void* p9) {
    using Fn = std::int32_t (*)(std::int32_t, std::int32_t, const void*, std::int32_t, const void*, const void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x39404U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9);
}

// RVA 0x39544; ?ScriptAnalyzeCluster@@YAJHHPEBUtag_SCRIPT_ANALYSIS@@HPEBGPEBHPEAH33@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ScriptAnalyzeCluster(std::int32_t p0, std::int32_t p1, const void* p2, std::int32_t p3, const void* p4, const void* p5, void* p6, void* p7, void* p8) {
    using Fn = std::int32_t (*)(std::int32_t, std::int32_t, const void*, std::int32_t, const void*, const void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x39544U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8);
}

// RVA 0x39DCC; ?ScriptXtoCluster@@YAJHHPEBUtag_SCRIPT_ANALYSIS@@HPEBGPEBHPEAH333@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ScriptXtoCluster(std::int32_t p0, std::int32_t p1, const void* p2, std::int32_t p3, const void* p4, const void* p5, void* p6, void* p7, void* p8, void* p9) {
    using Fn = std::int32_t (*)(std::int32_t, std::int32_t, const void*, std::int32_t, const void*, const void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x39DCCU)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9);
}

// RVA 0x3AFF0; ?LoadCmapFontGlyphs@@YAXPEAUFONTCMAPDESC@@HPEAG@Z; PDB internal.
inline void global_LoadCmapFontGlyphs(void* p0, std::int32_t p1, void* p2) {
    using Fn = void (*)(void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3AFF0U)));
    target(p0, p1, p2);
}

// RVA 0x3D640; ?ReleaseOtlTable@ClientData@@UEAAXHPEBXJ@Z; PE export.
inline void ClientData_ReleaseOtlTable(void* self, std::int32_t p0, const void* p1, std::int32_t p2) {
    using Fn = void (*)(void*, std::int32_t, const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3D640U)));
    target(self, p0, p1, p2);
}

// RVA 0x3D944; ?Merge@@YAXPEAUtag_SCRIPT_ITEM@@0@Z; PDB internal.
inline void global_Merge(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3D944U)));
    target(p0, p1);
}

// RVA 0x3DC18; ?ScriptStringExpandTabs@@YAJPEAUtag_STRING_ANALYSIS@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ScriptStringExpandTabs(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3DC18U)));
    return target(p0);
}

// RVA 0x3E01C; ?UspShutdownMemory@@YAXXZ; PDB internal.
inline void global_UspShutdownMemory() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3E01CU)));
    target();
}

// RVA 0x3E0D0; ?UniStorShutdownInternal@@YAXPEAU_UNISTOR_CLIENT@@@Z; PDB internal.
inline void global_UniStorShutdownInternal(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3E0D0U)));
    target(p0);
}

// RVA 0x3E160; ?UspFreeForUniStore@@YAJPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_UspFreeForUniStore(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3E160U)));
    return target(p0);
}

// RVA 0x3E168; ?FreeDynamicStore@@YAXPEAU_UNISTOR_CLIENT@@@Z; PDB internal.
inline void global_FreeDynamicStore(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3E168U)));
    target(p0);
}

// RVA 0x3E3EC; ?Resize@?$MemoryBuffer@USHAPING_CHAR_FLAGS@@@@QEAAHJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t MemoryBuffer_struct_SHAPING_CHAR_FLAGS__Resize(void* self, std::int32_t p0) {
    using Fn = std::int32_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3E3ECU)));
    return target(self, p0);
}

// RVA 0x3EF90; ?GDIShape@@YAJPEAUHDC__@@PEAPEAXPEB_WHHPEAUtag_SCRIPT_ANALYSIS@@KKPEAG4PEAUtag_SCRIPT_VISATTR@@PEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GDIShape(void* p0, void* p1, const void* p2, std::int32_t p3, std::int32_t p4, void* p5, std::uint32_t p6, std::uint32_t p7, void* p8, void* p9, void* p10, void* p11) {
    using Fn = std::int32_t (*)(void*, void*, const void*, std::int32_t, std::int32_t, void*, std::uint32_t, std::uint32_t, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3EF90U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11);
}

// RVA 0x3F208; ?ValidateLogClust@@YAXHHHKPEAG@Z; PDB internal.
inline void global_ValidateLogClust(std::int32_t p0, std::int32_t p1, std::int32_t p2, std::uint32_t p3, void* p4) {
    using Fn = void (*)(std::int32_t, std::int32_t, std::int32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3F208U)));
    target(p0, p1, p2, p3, p4);
}

// RVA 0x3F2A0; ?AddDataToDynamicStore@@YAJPEAU_UNISTOR_CLIENT@@PEAXKKEHPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_AddDataToDynamicStore(void* p0, void* p1, std::uint32_t p2, std::uint32_t p3, std::uint8_t p4, std::int32_t p5, void* p6) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, std::uint32_t, std::uint8_t, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3F2A0U)));
    return target(p0, p1, p2, p3, p4, p5, p6);
}

// RVA 0x3F34C; ?InitUnistor@@YAXXZ; PDB internal.
inline void global_InitUnistor() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3F34CU)));
    target();
}

// RVA 0x3F50C; ?UniStorInit@@YAJPEB_WHP6AJ_KPEAPEAX@ZP6AJPEAX@Z2PEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_UniStorInit(const void* p0, std::int32_t p1, void* p2, void* p3, void* p4, void* p5) {
    using Fn = std::int32_t (*)(const void*, std::int32_t, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3F50CU)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0x3F970; ?FillOldFontUnicodePages@@YAHPEAUHDC__@@PEAUFACE_CACHE@@PEAKPEAHPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_FillOldFontUnicodePages(void* p0, void* p1, void* p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3F970U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x3FA90; ?NumLoadTbl@@YAJPEAUHDC__@@PEAUSIZE_CACHE@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_NumLoadTbl(void* p0, void* p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3FA90U)));
    return target(p0, p1, p2);
}

// RVA 0x3FB58; ?NumGdipLoadTbl@@YAJPEAUHDC__@@PEAUFACE_CACHE@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_NumGdipLoadTbl(void* p0, void* p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3FB58U)));
    return target(p0, p1, p2);
}

// RVA 0x3FF10; ?FreeGlyphPointCoords@COtlsClient@@UEAAHGPEAUotlPlacement@@@Z; PE export.
[[nodiscard]] inline std::int32_t COtlsClient_FreeGlyphPointCoords(void* self, std::uint16_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint16_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3FF10U)));
    return target(self, p0, p1);
}

// RVA 0x3FF10; ?FreeGlyphPointCoords@ClientData@@UEAAHGPEAUotlPlacement@@@Z; PE export.
[[nodiscard]] inline std::int32_t ClientData_FreeGlyphPointCoords(void* self, std::uint16_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint16_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3FF10U)));
    return target(self, p0, p1);
}

// RVA 0x3FF10; ?GetDefaultAdv@COtlsClient@@UEAAHPEBVotlList@@PEAV2@@Z; PE export.
[[nodiscard]] inline std::int32_t COtlsClient_GetDefaultAdv(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3FF10U)));
    return target(self, p0, p1);
}

// RVA 0x3FF10; ?ReleaseCache@COtlsClient@@UEAAHKPEBXJ@Z; PE export.
[[nodiscard]] inline std::int32_t COtlsClient_ReleaseCache(void* self, std::uint32_t p0, const void* p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3FF10U)));
    return target(self, p0, p1, p2);
}

// RVA 0x3FF10; ?ReleaseCache@ClientData@@UEAAHKPEBXJ@Z; PE export.
[[nodiscard]] inline std::int32_t ClientData_ReleaseCache(void* self, std::uint32_t p0, const void* p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3FF10U)));
    return target(self, p0, p1, p2);
}

// RVA 0x3FF10; ?ReleaseCacheSlot@CUspShapingFont@@UEAAJPEAVIShapingClient@@KKPEBXJPEAX@Z; PE export.
[[nodiscard]] inline std::int32_t CUspShapingFont_ReleaseCacheSlot(void* self, void* p0, std::uint32_t p1, std::uint32_t p2, const void* p3, std::int32_t p4, void* p5) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, std::uint32_t, const void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3FF10U)));
    return target(self, p0, p1, p2, p3, p4, p5);
}

// RVA 0x3FF10; ?ReleaseVariationAxisValues@IOTLClient@@UEAAHPEBFG@Z; PE export.
[[nodiscard]] inline std::int32_t IOTLClient_ReleaseVariationAxisValues(void* self, const void* p0, std::uint16_t p1) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3FF10U)));
    return target(self, p0, p1);
}

// RVA 0x3FF10; ?bPlay@MR@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PE export.
[[nodiscard]] inline std::int32_t MR_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3FF10U)));
    return target(self, p0, p1, p2);
}

// RVA 0x3FF14; ?GDIPlace@@YAJPEAUHDC__@@PEAPEAXPEBGHPEBUtag_SCRIPT_VISATTR@@PEAUtag_SCRIPT_ANALYSIS@@KKPEAHPEAUtagGOFFSET@@PEAU_ABC@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GDIPlace(void* p0, void* p1, const void* p2, std::int32_t p3, const void* p4, void* p5, std::uint32_t p6, std::uint32_t p7, void* p8, void* p9, void* p10) {
    using Fn = std::int32_t (*)(void*, void*, const void*, std::int32_t, const void*, void*, std::uint32_t, std::uint32_t, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3FF14U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10);
}

// RVA 0x404D4; ?BuildExtenderGlyphTable@@YAJPEAUHDC__@@PEAGG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_BuildExtenderGlyphTable(void* p0, void* p1, std::uint16_t p2) {
    using Fn = std::int32_t (*)(void*, void*, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x404D4U)));
    return target(p0, p1, p2);
}

// RVA 0x40740; ?InitialFindOrCreateSizeCache@@YAJPEAUHDC__@@PEAPEAUSIZE_CACHE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_InitialFindOrCreateSizeCache(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x40740U)));
    return target(p0, p1);
}

// RVA 0x40888; ?FindDataInDynamicStore@@YAJPEAU_UNISTOR_CLIENT@@PEAXKKEPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_FindDataInDynamicStore(void* p0, void* p1, std::uint32_t p2, std::uint32_t p3, std::uint8_t p4, void* p5) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, std::uint32_t, std::uint8_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x40888U)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0x410EC; ?MyGetPrinterDriver@@YAPEAXPEAXK@Z; PDB internal.
[[nodiscard]] inline void* global_MyGetPrinterDriver(void* p0, std::uint32_t p1) {
    using Fn = void* (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x410ECU)));
    return target(p0, p1);
}

// RVA 0x41180; ?bCheckRecord@MRSTRETCHDIBITS@@QEAAHPEAUtagHANDLETABLE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRSTRETCHDIBITS_bCheckRecord(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x41180U)));
    return target(self, p0);
}

// RVA 0x411E0; ?GetGlyphPointCoords@COtlsClient@@UEAAHGPEAPEAUotlPlacement@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t COtlsClient_GetGlyphPointCoords(void* self, std::uint16_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint16_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x411E0U)));
    return target(self, p0, p1);
}

// RVA 0x411E0; ?GetGlyphPointCoords@ClientData@@UEAAHGPEAPEAUotlPlacement@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t ClientData_GetGlyphPointCoords(void* self, std::uint16_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint16_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x411E0U)));
    return target(self, p0, p1);
}

// RVA 0x41200; ?GetVariationStoreValue@IOTLClient@@UEAAHPEBXKKKAEAJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t IOTLClient_GetVariationStoreValue(void* self, const void* p0, std::uint32_t p1, std::uint32_t p2, std::uint32_t p3, void* p4) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t, std::uint32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x41200U)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0x41210; ?GetVariationAxisValues@IOTLClient@@UEAAHPEAPEBFAEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t IOTLClient_GetVariationAxisValues(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x41210U)));
    return target(self, p0, p1);
}

// RVA 0x41220; ?ShlFreeTbl@@YAJPEAUFACE_CACHE@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ShlFreeTbl(void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x41220U)));
    return target(p0, p1);
}

// RVA 0x42980; ?DuplicateDriverInfo5W@@YAPEAU_DRIVER_INFO_5W@@PEAU1@@Z; PDB internal.
[[nodiscard]] inline void* global_DuplicateDriverInfo5W(void* p0) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x42980U)));
    return target(p0);
}

// RVA 0x44878; ?FindUserModePrinterDriver@@YAPEAU_UMPD@@PEBGKH@Z; PDB internal.
[[nodiscard]] inline void* global_FindUserModePrinterDriver(const void* p0, std::uint32_t p1, std::int32_t p2) {
    using Fn = void* (*)(const void*, std::uint32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x44878U)));
    return target(p0, p1, p2);
}

// RVA 0x45188; ?vFreeMFAlt@@YAXPEAVMF@@H@Z; PDB internal.
inline void global_vFreeMFAlt(void* p0, std::int32_t p1) {
    using Fn = void (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x45188U)));
    target(p0, p1);
}

// RVA 0x45230; ?bCheckRecord@MRB@@QEAAHPEAUtagHANDLETABLE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRB_bCheckRecord(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x45230U)));
    return target(self, p0);
}

// RVA 0x45230; ?bCheckRecord@MRCREATEBRUSHINDIRECT@@QEAAHPEAUtagHANDLETABLE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRCREATEBRUSHINDIRECT_bCheckRecord(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x45230U)));
    return target(self, p0);
}

// RVA 0x45230; ?bCheckRecord@MRDDDD@@QEAAHPEAUtagHANDLETABLE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRDDDD_bCheckRecord(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x45230U)));
    return target(self, p0);
}

// RVA 0x45AB0; ?bCheckRecord@MRBB@@QEAAHPEAUtagHANDLETABLE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRBB_bCheckRecord(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x45AB0U)));
    return target(self, p0);
}

// RVA 0x45B20; ?bCheckRecord@MRBPP16@@QEAAHPEAUtagHANDLETABLE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRBPP16_bCheckRecord(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x45B20U)));
    return target(self, p0);
}

// RVA 0x45BB0; ?bPlay@MRBPP16@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRBPP16_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x45BB0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x45CAC; ?bValidatePointCountInPolygons@@YAHPEBKKK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_bValidatePointCountInPolygons(const void* p0, std::uint32_t p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(const void*, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x45CACU)));
    return target(p0, p1, p2);
}

// RVA 0x45D00; ?bPlay@MRCREATEBRUSHINDIRECT@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRCREATEBRUSHINDIRECT_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x45D00U)));
    return target(self, p0, p1, p2);
}

// RVA 0x45D90; ?bCheckRecord@MRSMALLTEXTOUT@@QEAAHPEAUtagHANDLETABLE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRSMALLTEXTOUT_bCheckRecord(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x45D90U)));
    return target(self, p0);
}

// RVA 0x45E40; ?bPlay@MRSMALLTEXTOUT@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRSMALLTEXTOUT_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x45E40U)));
    return target(self, p0, p1, p2);
}

// RVA 0x46020; ?bCheckRecord@MRBP16@@QEAAHPEAUtagHANDLETABLE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRBP16_bCheckRecord(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x46020U)));
    return target(self, p0);
}

// RVA 0x46070; ?bPlay@MRBP16@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRBP16_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x46070U)));
    return target(self, p0, p1, p2);
}

// RVA 0x46180; ?bCheckRecord@MRGDICOMMENT@@QEAAHPEAUtagHANDLETABLE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRGDICOMMENT_bCheckRecord(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x46180U)));
    return target(self, p0);
}

// RVA 0x461B4; ?bIsPublicComment@MRGDICOMMENT@@QEAAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t MRGDICOMMENT_bIsPublicComment(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x461B4U)));
    return target(self);
}

// RVA 0x461E0; ?bPlay@MRGDICOMMENT@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRGDICOMMENT_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x461E0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x462B0; ?bCheckRecord@MRDD@@QEAAHPEAUtagHANDLETABLE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRDD_bCheckRecord(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x462B0U)));
    return target(self, p0);
}

// RVA 0x462B0; ?bCheckRecord@MRFORCEUFIMAPPING@@QEAAHPEAUtagHANDLETABLE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRFORCEUFIMAPPING_bCheckRecord(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x462B0U)));
    return target(self, p0);
}

// RVA 0x462F0; ?bPlay@MRFORCEUFIMAPPING@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRFORCEUFIMAPPING_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x462F0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x46330; ?bCheckRecord@MREXTCREATEFONTINDIRECTW@@QEAAHPEAUtagHANDLETABLE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MREXTCREATEFONTINDIRECTW_bCheckRecord(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x46330U)));
    return target(self, p0);
}

// RVA 0x463A0; ?bPlay@MREXTCREATEFONTINDIRECTW@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MREXTCREATEFONTINDIRECTW_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x463A0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x46420; ?bCheckRecord@MREXTSELECTCLIPRGN@@QEAAHPEAUtagHANDLETABLE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MREXTSELECTCLIPRGN_bCheckRecord(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x46420U)));
    return target(self, p0);
}

// RVA 0x46470; ?bPlay@MREXTSELECTCLIPRGN@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MREXTSELECTCLIPRGN_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x46470U)));
    return target(self, p0, p1, p2);
}

// RVA 0x46520; ?bCheckRecord@MREXTTEXTOUT@@QEAAHPEAUtagHANDLETABLE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MREXTTEXTOUT_bCheckRecord(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x46520U)));
    return target(self, p0);
}

// RVA 0x46610; ?bPlay@MREXTTEXTOUT@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MREXTTEXTOUT_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x46610U)));
    return target(self, p0, p1, p2);
}

// RVA 0x47200; ?bProbeAndPageInAddressRange@@YAHPEAEI@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_bProbeAndPageInAddressRange(void* p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x47200U)));
    return target(p0, p1);
}

// RVA 0x47650; ?bPlay@MRSTRETCHDIBITS@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRSTRETCHDIBITS_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x47650U)));
    return target(self, p0, p1, p2);
}

// RVA 0x47A00; ?bPlay@MRSELECTOBJECT@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRSELECTOBJECT_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x47A00U)));
    return target(self, p0, p1, p2);
}

// RVA 0x47B60; ?bPlay@MRSAVEDC@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRSAVEDC_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x47B60U)));
    return target(self, p0, p1, p2);
}

// RVA 0x47CA0; ?bValidOff@MR@@QEAAHPEAUtagHANDLETABLE@@K@Z; PDB internal.
[[nodiscard]] inline std::int32_t MR_bValidOff(void* self, void* p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x47CA0U)));
    return target(self, p0, p1);
}

// RVA 0x47D8C; ?bValidOffExt@MR@@QEAAHPEAUtagHANDLETABLE@@KK@Z; PDB internal.
[[nodiscard]] inline std::int32_t MR_bValidOffExt(void* self, void* p0, std::uint32_t p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x47D8CU)));
    return target(self, p0, p1, p2);
}

// RVA 0x47E30; ?bCheckRecord@MR@@QEAAHPEAUtagHANDLETABLE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MR_bCheckRecord(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x47E30U)));
    return target(self, p0);
}

// RVA 0x47E70; ?bValidSize@MR@@QEAAHPEAUtagHANDLETABLE@@K@Z; PDB internal.
[[nodiscard]] inline std::int32_t MR_bValidSize(void* self, void* p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x47E70U)));
    return target(self, p0, p1);
}

// RVA 0x47F6C; ?bClipped@MF@@QEAAHAEAVERECTL@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MF_bClipped(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x47F6CU)));
    return target(self, p0);
}

// RVA 0x47FC0; ?bValidBoundedSize@MF@@QEAAHPEAXK@Z; PDB internal.
[[nodiscard]] inline std::int32_t MF_bValidBoundedSize(void* self, void* p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x47FC0U)));
    return target(self, p0, p1);
}

// RVA 0x47FE0; ?bSetTransform@MF@@QEAAHPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t MF_bSetTransform(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x47FE0U)));
    return target(self, p0);
}

// RVA 0x48100; ?bPlay@MRRESTOREDC@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRRESTOREDC_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x48100U)));
    return target(self, p0, p1, p2);
}

// RVA 0x48250; ?bPlay@MRMODIFYWORLDTRANSFORM@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRMODIFYWORLDTRANSFORM_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x48250U)));
    return target(self, p0, p1, p2);
}

// RVA 0x483E0; ?bPlay@MRSETWORLDTRANSFORM@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRSETWORLDTRANSFORM_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x483E0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x484C0; ?bPlay@MRDELETEOBJECT@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRDELETEOBJECT_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x484C0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x48530; ?bPlay@MRSETMETARGN@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRSETMETARGN_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x48530U)));
    return target(self, p0, p1, p2);
}

// RVA 0x48570; ?bPlay@MRSETBKMODE@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRSETBKMODE_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x48570U)));
    return target(self, p0, p1, p2);
}

// RVA 0x485C0; ?bCheckRecord@MRD@@QEAAHPEAUtagHANDLETABLE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRD_bCheckRecord(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x485C0U)));
    return target(self, p0);
}

// RVA 0x486D0; ?bPlay@MRSETTEXTCOLOR@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRSETTEXTCOLOR_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x486D0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x48720; ?bPlay@MRSETTEXTALIGN@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRSETTEXTALIGN_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x48720U)));
    return target(self, p0, p1, p2);
}

// RVA 0x48770; ?bPlay@MRSETPOLYFILLMODE@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRSETPOLYFILLMODE_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x48770U)));
    return target(self, p0, p1, p2);
}

// RVA 0x487C0; ?bPlay@MRSETROP2@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRSETROP2_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x487C0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x48810; ?bPlay@MRSETVIEWPORTORGEX@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRSETVIEWPORTORGEX_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x48810U)));
    return target(self, p0, p1, p2);
}

// RVA 0x48890; ?bPlay@MRSETICMMODE@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRSETICMMODE_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x48890U)));
    return target(self, p0, p1, p2);
}

// RVA 0x488E0; ?bPlay@MRSETWINDOWORGEX@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRSETWINDOWORGEX_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x488E0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x48960; ?bPlay@MRSETBRUSHORGEX@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRSETBRUSHORGEX_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x48960U)));
    return target(self, p0, p1, p2);
}

// RVA 0x489C0; ?bPlay@MRSETLAYOUT@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRSETLAYOUT_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x489C0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x48AB0; ?bPlay@MRINTERSECTCLIPRECT@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRINTERSECTCLIPRECT_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x48AB0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x48B10; ?bPlay@MRMOVETOEX@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRMOVETOEX_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x48B10U)));
    return target(self, p0, p1, p2);
}

// RVA 0x48B50; ?bPlay@MRSETSTRETCHBLTMODE@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRSETSTRETCHBLTMODE_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x48B50U)));
    return target(self, p0, p1, p2);
}

// RVA 0x48BA0; ?bPlay@MRSETBKCOLOR@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRSETBKCOLOR_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x48BA0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x48BF0; ?bPlay@MRBEGINPATH@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRBEGINPATH_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x48BF0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x48C20; ?bPlay@MRENDPATH@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRENDPATH_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x48C20U)));
    return target(self, p0, p1, p2);
}

// RVA 0x48C50; ?bPlay@MRSETMITERLIMIT@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRSETMITERLIMIT_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x48C50U)));
    return target(self, p0, p1, p2);
}

// RVA 0x48CB0; ?bPlay@MRSELECTCLIPPATH@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRSELECTCLIPPATH_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x48CB0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x48CE8; ?pvMapView@EMFContainer@@AEAAPEAXPEA_KPEAI@Z; PDB internal.
[[nodiscard]] inline void* EMFContainer_pvMapView(void* self, void* p0, void* p1) {
    using Fn = void* (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x48CE8U)));
    return target(self, p0, p1);
}

// RVA 0x48D8C; ?Term@EMFContainer@@QEAAXXZ; PDB internal.
inline void EMFContainer_Term(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x48D8CU)));
    target(self);
}

// RVA 0x48FD0; ?bPlay@MRLINETO@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRLINETO_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x48FD0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x4900C; ?bEmpty@ERECTL@@QEAAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t ERECTL_bEmpty(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4900CU)));
    return target(self);
}

// RVA 0x49024; ?vOrder@ERECTL@@QEAAXXZ; PDB internal.
inline void ERECTL_vOrder(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x49024U)));
    target(self);
}

// RVA 0x49048; ?bComputeSize@MRBB@@SAHKKPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRBB_bComputeSize(std::uint32_t p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(std::uint32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x49048U)));
    return target(p0, p1, p2);
}

// RVA 0x4906C; ?DWordAdd3@@YAJKKKPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_DWordAdd3(std::uint32_t p0, std::uint32_t p1, std::uint32_t p2, void* p3) {
    using Fn = std::int32_t (*)(std::uint32_t, std::uint32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4906CU)));
    return target(p0, p1, p2, p3);
}

// RVA 0x490A0; ?bPlay@MRBITBLT@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRBITBLT_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x490A0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x49170; ?bPlay@MRCLOSEFIGURE@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRCLOSEFIGURE_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x49170U)));
    return target(self, p0, p1, p2);
}

// RVA 0x491A0; ?bPlay@MRSETCOLORSPACE@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRSETCOLORSPACE_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x491A0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x49230; ?bPlay@MREOF@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MREOF_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x49230U)));
    return target(self, p0, p1, p2);
}

// RVA 0x492A0; ?bPlay@MRMETAFILE@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRMETAFILE_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x492A0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x49728; ?ComputeBaseHeaderSize@@YAKQEAUtagENHMETAHEADER@@@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_ComputeBaseHeaderSize(const void* p0) {
    using Fn = std::uint32_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x49728U)));
    return target(p0);
}

// RVA 0x49A70; ?bPlay@MRFILLPATH@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRFILLPATH_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x49A70U)));
    return target(self, p0, p1, p2);
}

// RVA 0x4BA58; ?RecordSelection@@YAHPEBUtag_STRING_ANALYSIS@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_RecordSelection(const void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4BA58U)));
    return target(p0, p1);
}

// RVA 0x4BC0C; ?AddPartRun@@YAHPEAUSELECTIONLIST@@HH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_AddPartRun(void* p0, std::int32_t p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4BC0CU)));
    return target(p0, p1, p2);
}

// RVA 0x4BE08; ?DisplaySelections@@YAJPEAUtag_STRING_ANALYSIS@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_DisplaySelections(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4BE08U)));
    return target(p0);
}

// RVA 0x4C380; ?LoadGdiFont@@YAJPEAUFACE_CACHE@@PEAEPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_LoadGdiFont(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4C380U)));
    return target(p0, p1, p2);
}

// RVA 0x4D520; ?bPlay@MRDELETECOLORSPACE@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PE export.
[[nodiscard]] inline std::int32_t MRDELETECOLORSPACE_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4D520U)));
    return target(self, p0, p1, p2);
}

// RVA 0x4D530; ??A?$CShapingVector@G@@QEAAAEAGJ@Z; PDB internal.
[[nodiscard]] inline void* CShapingVector_unsigned_short__operator(void* self, std::int32_t p0) {
    using Fn = void* (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4D530U)));
    return target(self, p0);
}

// RVA 0x4DC54; ??3@YAXPEAX@Z; PDB internal.
inline void global_operator_delete(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4DC54U)));
    target(p0);
}

// RVA 0x50E3C; ?bCheckBitmap@MR@@QEAAHPEAUtagHANDLETABLE@@KKKKKK@Z; PDB internal.
[[nodiscard]] inline std::int32_t MR_bCheckBitmap(void* self, void* p0, std::uint32_t p1, std::uint32_t p2, std::uint32_t p3, std::uint32_t p4, std::uint32_t p5, std::uint32_t p6) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x50E3CU)));
    return target(self, p0, p1, p2, p3, p4, p5, p6);
}

// RVA 0x51004; ?HeapAllocOffset@PROXYPORT@@QEAAPEAEKPEAE@Z; PDB internal.
[[nodiscard]] inline void* PROXYPORT_HeapAllocOffset(void* self, std::uint32_t p0, void* p1) {
    using Fn = void* (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x51004U)));
    return target(self, p0, p1);
}

// RVA 0x51024; ?LoadDriver@PROXYPORT@@QEAAPEAXPEAGPEAU_PRINTER_DEFAULTSW@@PEAXH@Z; PDB internal.
[[nodiscard]] inline void* PROXYPORT_LoadDriver(void* self, void* p0, void* p1, void* p2, std::int32_t p3) {
    using Fn = void* (*)(void*, void*, void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x51024U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x51170; ?SendRequest@PROXYPORT@@QEAAJPEAE0K_N@Z; PDB internal.
[[nodiscard]] inline std::int32_t PROXYPORT_SendRequest(void* self, void* p0, void* p1, std::uint32_t p2, bool p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t, bool);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x51170U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x5138C; ?ThunkMemBlock@PROXYPORT@@QEAAHPEAU_OffsetPointer@@KPEAE@Z; PDB internal.
[[nodiscard]] inline std::int32_t PROXYPORT_ThunkMemBlock(void* self, void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5138CU)));
    return target(self, p0, p1, p2);
}

// RVA 0x51410; ?ThunkStr@PROXYPORT@@QEAAHPEAU_OffsetPointer@@PEAE@Z; PDB internal.
[[nodiscard]] inline std::int32_t PROXYPORT_ThunkStr(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x51410U)));
    return target(self, p0, p1);
}

// RVA 0x69CD0; ?ObtainRecordPtr@EMFContainer@@QEAAPEAUtagENHMETARECORD@@I@Z; PDB internal.
[[nodiscard]] inline void* EMFContainer_ObtainRecordPtr(void* self, std::uint32_t p0) {
    using Fn = void* (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x69CD0U)));
    return target(self, p0);
}

// RVA 0x69D2C; ?ObtainPtr@EMFContainer@@QEAAPEAXII@Z; PDB internal.
[[nodiscard]] inline void* EMFContainer_ObtainPtr(void* self, std::uint32_t p0, std::uint32_t p1) {
    using Fn = void* (*)(void*, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x69D2CU)));
    return target(self, p0, p1);
}

// RVA 0x69E70; ?bCheckRecord@MRXD@@QEAAHPEAUtagHANDLETABLE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRXD_bCheckRecord(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x69E70U)));
    return target(self, p0);
}

// RVA 0x69EB0; ?bCheckRecord@MRROUNDRECT@@QEAAHPEAUtagHANDLETABLE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRROUNDRECT_bCheckRecord(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x69EB0U)));
    return target(self, p0);
}

// RVA 0x69EB0; ?bCheckRecord@MRX@@QEAAHPEAUtagHANDLETABLE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRX_bCheckRecord(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x69EB0U)));
    return target(self, p0);
}

// RVA 0x69F20; ?SetSize@?$AutoBuffer@_W$00@@QEAAXH@Z; PDB internal.
inline void AutoBuffer_wchar_t__1__SetSize(void* self, std::int32_t p0) {
    using Fn = void (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x69F20U)));
    target(self, p0);
}

// RVA 0x69F20; ?SetSize@?$AutoBuffer@_W$0BA@@@QEAAXH@Z; PDB internal.
inline void AutoBuffer_wchar_t__16__SetSize(void* self, std::int32_t p0) {
    using Fn = void (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x69F20U)));
    target(self, p0);
}

// RVA 0x6A05C; ?Clear@otlRealizedFeatureVariation@@QEAAXAEAVotlResourceMgr@@@Z; PDB internal.
inline void otlRealizedFeatureVariation_Clear(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6A05CU)));
    target(self, p0);
}

// RVA 0x6A094; ?Enables@otlEnablesCache@@QEAA_NPEBUotlFeatureDesc@@GG@Z; PDB internal.
[[nodiscard]] inline bool otlEnablesCache_Enables(void* self, const void* p0, std::uint16_t p1, std::uint16_t p2) {
    using Fn = bool (*)(void*, const void*, std::uint16_t, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6A094U)));
    return target(self, p0, p1, p2);
}

// RVA 0x6A134; ?FindLookupList@otlTableCacheData@@QEAAPEAGG@Z; PDB internal.
[[nodiscard]] inline void* otlTableCacheData_FindLookupList(void* self, std::uint16_t p0) {
    using Fn = void* (*)(void*, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6A134U)));
    return target(self, p0);
}

// RVA 0x6A17C; ?Detach@otlCacheManager@@QEAAXAEAVotlResourceMgr@@@Z; PDB internal.
inline void otlCacheManager_Detach(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6A17CU)));
    target(self, p0);
}

// RVA 0x839D8; ?AddFontExtRecord@EMFSpoolData@@QEAAHKK@Z; PDB internal.
[[nodiscard]] inline std::int32_t EMFSpoolData_AddFontExtRecord(void* self, std::uint32_t p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x839D8U)));
    return target(self, p0, p1);
}

// RVA 0x83A68; ?Cleanup@EMFSpoolData@@QEAAXXZ; PDB internal.
inline void EMFSpoolData_Cleanup(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x83A68U)));
    target(self);
}

// RVA 0x83A90; ?CompleteEMFData@EMFSpoolData@@QEAAHKPEAPEAXPEA_K@Z; PDB internal.
[[nodiscard]] inline std::int32_t EMFSpoolData_CompleteEMFData(void* self, std::uint32_t p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x83A90U)));
    return target(self, p0, p1, p2);
}

// RVA 0x83B90; ?FlushFontExtRecords@EMFSpoolData@@AEAAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t EMFSpoolData_FlushFontExtRecords(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x83B90U)));
    return target(self);
}

// RVA 0x83BE0; ?FlushPage@EMFSpoolData@@QEAAHK@Z; PDB internal.
[[nodiscard]] inline std::int32_t EMFSpoolData_FlushPage(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x83BE0U)));
    return target(self, p0);
}

// RVA 0x83CA8; ?FlushTempBuffer@EMFSpoolData@@AEAAHPEAU_TempSpoolBuf@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t EMFSpoolData_FlushTempBuffer(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x83CA8U)));
    return target(self, p0);
}

// RVA 0x83CE4; ?FreeTempBuffers@EMFSpoolData@@AEAAXH@Z; PDB internal.
inline void EMFSpoolData_FreeTempBuffers(void* self, std::int32_t p0) {
    using Fn = void (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x83CE4U)));
    target(self, p0);
}

// RVA 0x83D50; ?GetEMFData@EMFSpoolData@@QEAAHPEAVMDC@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t EMFSpoolData_GetEMFData(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x83D50U)));
    return target(self, p0);
}

// RVA 0x83DCC; ?Init@EMFSpoolData@@QEAAHPEAXH@Z; PDB internal.
[[nodiscard]] inline std::int32_t EMFSpoolData_Init(void* self, void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x83DCCU)));
    return target(self, p0, p1);
}

// RVA 0x83E58; ?MapFile@EMFSpoolData@@QEAAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t EMFSpoolData_MapFile(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x83E58U)));
    return target(self);
}

// RVA 0x83E9C; ?ResizeCurrentBuffer@EMFSpoolData@@QEAAHK@Z; PDB internal.
[[nodiscard]] inline std::int32_t EMFSpoolData_ResizeCurrentBuffer(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x83E9CU)));
    return target(self, p0);
}

// RVA 0x83FDC; ?UnmapFile@EMFSpoolData@@QEAAXH@Z; PDB internal.
inline void EMFSpoolData_UnmapFile(void* self, std::int32_t p0) {
    using Fn = void (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x83FDCU)));
    target(self, p0);
}

// RVA 0x84064; ?WriteData@EMFSpoolData@@QEAAHPEAXK@Z; PDB internal.
[[nodiscard]] inline std::int32_t EMFSpoolData_WriteData(void* self, void* p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x84064U)));
    return target(self, p0, p1);
}

// RVA 0x84104; ?WriteTempData@EMFSpoolData@@AEAAHPEAPEAU_TempSpoolBuf@@PEAXK@Z; PDB internal.
[[nodiscard]] inline std::int32_t EMFSpoolData_WriteTempData(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x84104U)));
    return target(self, p0, p1, p2);
}

// RVA 0x84330; ??YERECTL@@QEAAXAEAU_RECTL@@@Z; PDB internal.
inline void ERECTL_operator(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x84330U)));
    target(self, p0);
}

// RVA 0x84384; ?CompleteEMFData@MDC@@QEAAPEAXH@Z; PDB internal.
[[nodiscard]] inline void* MDC_CompleteEMFData(void* self, std::int32_t p0) {
    using Fn = void* (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x84384U)));
    return target(self, p0);
}

// RVA 0x843D4; ?GetDWordCheckSum@@YAKIPEAK@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_GetDWordCheckSum(std::uint32_t p0, void* p1) {
    using Fn = std::uint32_t (*)(std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x843D4U)));
    return target(p0, p1);
}

// RVA 0x843EC; ?GetPtr@MDC@@QEAAPEAXII@Z; PDB internal.
[[nodiscard]] inline void* MDC_GetPtr(void* self, std::uint32_t p0, std::uint32_t p1) {
    using Fn = void* (*)(void*, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x843ECU)));
    return target(self, p0, p1);
}

// RVA 0x8440C; ?InternalGetEnhMetaFileDescription@@YAIPEAXIPEADH@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_InternalGetEnhMetaFileDescription(void* p0, std::uint32_t p1, void* p2, std::int32_t p3) {
    using Fn = std::uint32_t (*)(void*, std::uint32_t, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8440CU)));
    return target(p0, p1, p2, p3);
}

// RVA 0x8458C; ?perclClipBoundsGet@MDC@@QEAAPEAVERECTL@@XZ; PDB internal.
[[nodiscard]] inline void* MDC_perclClipBoundsGet(void* self) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8458CU)));
    return target(self);
}

// RVA 0x845FC; ?perclMetaBoundsGet@MDC@@QEAAPEAVERECTL@@XZ; PDB internal.
[[nodiscard]] inline void* MDC_perclMetaBoundsGet(void* self) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x845FCU)));
    return target(self);
}

// RVA 0x84668; ?vFlushBounds@MDC@@QEAAXXZ; PDB internal.
inline void MDC_vFlushBounds(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x84668U)));
    target(self);
}

// RVA 0x85E54; ?DWordAdd4@@YAJKKKKPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_DWordAdd4(std::uint32_t p0, std::uint32_t p1, std::uint32_t p2, std::uint32_t p3, void* p4) {
    using Fn = std::int32_t (*)(std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x85E54U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x85E94; ?DWordAdd5@@YAJKKKKKPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_DWordAdd5(std::uint32_t p0, std::uint32_t p1, std::uint32_t p2, std::uint32_t p3, std::uint32_t p4, void* p5) {
    using Fn = std::int32_t (*)(std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x85E94U)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0x85EDC; ?DWordAlign4@@YAJKPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_DWordAlign4(std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x85EDCU)));
    return target(p0, p1);
}

// RVA 0x85EF8; ?SignedCJSCAN@@YAHJJJPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_SignedCJSCAN(std::int32_t p0, std::int32_t p1, std::int32_t p2, void* p3) {
    using Fn = std::int32_t (*)(std::int32_t, std::int32_t, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x85EF8U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x85F54; ?bCommit@MDC@@QEAAHAEAUtagENHMETARECORD@@IPEAUtagPALETTEENTRY@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MDC_bCommit(void* self, void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x85F54U)));
    return target(self, p0, p1, p2);
}

// RVA 0x86048; ?bComputeSize@MRALPHABLEND@@SAHKKPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRALPHABLEND_bComputeSize(std::uint32_t p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(std::uint32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86048U)));
    return target(p0, p1, p2);
}

// RVA 0x86048; ?bComputeSize@MRSTRETCHBLT@@SAHKKPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRSTRETCHBLT_bComputeSize(std::uint32_t p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(std::uint32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86048U)));
    return target(p0, p1, p2);
}

// RVA 0x86048; ?bComputeSize@MRTRANSPARENTBLT@@SAHKKPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRTRANSPARENTBLT_bComputeSize(std::uint32_t p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(std::uint32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86048U)));
    return target(p0, p1, p2);
}

// RVA 0x8606C; ?bComputeSize@MRBRUSH@@SAHKKPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRBRUSH_bComputeSize(std::uint32_t p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(std::uint32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8606CU)));
    return target(p0, p1, p2);
}

// RVA 0x860C8; ?bComputeSize@MRCREATECOLORSPACEW@@SAHKPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRCREATECOLORSPACEW_bComputeSize(std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x860C8U)));
    return target(p0, p1);
}

// RVA 0x860F0; ?bComputeSize@MREXTCREATEPEN@@SAHKKKPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t MREXTCREATEPEN_bComputeSize(std::uint32_t p0, std::uint32_t p1, std::uint32_t p2, void* p3) {
    using Fn = std::int32_t (*)(std::uint32_t, std::uint32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x860F0U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x86154; ?bComputeSize@MRMASKBLT@@SAHKKKKPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRMASKBLT_bComputeSize(std::uint32_t p0, std::uint32_t p1, std::uint32_t p2, std::uint32_t p3, void* p4) {
    using Fn = std::int32_t (*)(std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86154U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x86188; ?bComputeSize@MRPLGBLT@@SAHKKKKPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRPLGBLT_bComputeSize(std::uint32_t p0, std::uint32_t p1, std::uint32_t p2, std::uint32_t p3, void* p4) {
    using Fn = std::int32_t (*)(std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86188U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x861BC; ?bComputeSize@MRSETDIBITSTODEVICE@@SAHKKKPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRSETDIBITSTODEVICE_bComputeSize(std::uint32_t p0, std::uint32_t p1, std::uint32_t p2, void* p3) {
    using Fn = std::int32_t (*)(std::uint32_t, std::uint32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x861BCU)));
    return target(p0, p1, p2, p3);
}

// RVA 0x86234; ?bComputeSize@MRSTRETCHDIBITS@@SAHKKKPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRSTRETCHDIBITS_bComputeSize(std::uint32_t p0, std::uint32_t p1, std::uint32_t p2, void* p3) {
    using Fn = std::int32_t (*)(std::uint32_t, std::uint32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86234U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x862AC; ?bInit@MRBB@@QEAAHKPEAVMDC@@JJJJKJJPEAUtagXFORM@@KPEAUtagBITMAPINFOHEADER@@PEAXKKKK@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRBB_bInit(void* self, std::uint32_t p0, void* p1, std::int32_t p2, std::int32_t p3, std::int32_t p4, std::int32_t p5, std::uint32_t p6, std::int32_t p7, std::int32_t p8, void* p9, std::uint32_t p10, void* p11, void* p12, std::uint32_t p13, std::uint32_t p14, std::uint32_t p15, std::uint32_t p16) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*, std::int32_t, std::int32_t, std::int32_t, std::int32_t, std::uint32_t, std::int32_t, std::int32_t, void*, std::uint32_t, void*, void*, std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x862ACU)));
    return target(self, p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11, p12, p13, p14, p15, p16);
}

// RVA 0x86470; ?bInit@MRBR@@QEAAHKPEAVMDC@@PEAXKK@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRBR_bInit(void* self, std::uint32_t p0, void* p1, void* p2, std::uint32_t p3, std::uint32_t p4) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*, void*, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86470U)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0x864C4; ?bInit@MRBRUSH@@QEAAHKPEAXK0AEAUtagBITMAPINFOHEADER@@KKK@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRBRUSH_bInit(void* self, std::uint32_t p0, void* p1, std::uint32_t p2, void* p3, void* p4, std::uint32_t p5, std::uint32_t p6, std::uint32_t p7) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*, std::uint32_t, void*, void*, std::uint32_t, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x864C4U)));
    return target(self, p0, p1, p2, p3, p4, p5, p6, p7);
}

// RVA 0x865B0; ?bInit@MREXTCREATEPEN@@QEAAHPEAXKHPEAUtagEXTLOGPEN32@@0AEAUtagBITMAPINFOHEADER@@KK@Z; PDB internal.
[[nodiscard]] inline std::int32_t MREXTCREATEPEN_bInit(void* self, void* p0, std::uint32_t p1, std::int32_t p2, void* p3, void* p4, void* p5, std::uint32_t p6, std::uint32_t p7) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, std::int32_t, void*, void*, void*, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x865B0U)));
    return target(self, p0, p1, p2, p3, p4, p5, p6, p7);
}

// RVA 0x866E4; ?bInit@MREXTTEXTOUT@@QEAAHKPEAVMDC@@PEAXHHIPEBUtagRECT@@PEBDHPEBHH@Z; PDB internal.
[[nodiscard]] inline std::int32_t MREXTTEXTOUT_bInit(void* self, std::uint32_t p0, void* p1, void* p2, std::int32_t p3, std::int32_t p4, std::uint32_t p5, const void* p6, const void* p7, std::int32_t p8, const void* p9, std::int32_t p10) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*, void*, std::int32_t, std::int32_t, std::uint32_t, const void*, const void*, std::int32_t, const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x866E4U)));
    return target(self, p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10);
}

// RVA 0x86850; ?bInit@MRMASKBLT@@QEAAHPEAVMDC@@JJJJKJJPEAUtagXFORM@@KPEAUtagBITMAPINFOHEADER@@PEAXKKKKJJ23KKKK@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRMASKBLT_bInit(void* self, void* p0, std::int32_t p1, std::int32_t p2, std::int32_t p3, std::int32_t p4, std::uint32_t p5, std::int32_t p6, std::int32_t p7, void* p8, std::uint32_t p9, void* p10, void* p11, std::uint32_t p12, std::uint32_t p13, std::uint32_t p14, std::uint32_t p15, std::int32_t p16, std::int32_t p17, void* p18, void* p19, std::uint32_t p20, std::uint32_t p21, std::uint32_t p22, std::uint32_t p23) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t, std::int32_t, std::int32_t, std::int32_t, std::uint32_t, std::int32_t, std::int32_t, void*, std::uint32_t, void*, void*, std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t, std::int32_t, std::int32_t, void*, void*, std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86850U)));
    return target(self, p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11, p12, p13, p14, p15, p16, p17, p18, p19, p20, p21, p22, p23);
}

// RVA 0x869E4; ?bInit@MRPLGBLT@@QEAAHPEAVMDC@@PEBUtagPOINT@@JJJJPEAUtagXFORM@@KPEAUtagBITMAPINFOHEADER@@PEAXKKKKJJ34KKKK@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRPLGBLT_bInit(void* self, void* p0, const void* p1, std::int32_t p2, std::int32_t p3, std::int32_t p4, std::int32_t p5, void* p6, std::uint32_t p7, void* p8, void* p9, std::uint32_t p10, std::uint32_t p11, std::uint32_t p12, std::uint32_t p13, std::int32_t p14, std::int32_t p15, void* p16, void* p17, std::uint32_t p18, std::uint32_t p19, std::uint32_t p20, std::uint32_t p21) {
    using Fn = std::int32_t (*)(void*, void*, const void*, std::int32_t, std::int32_t, std::int32_t, std::int32_t, void*, std::uint32_t, void*, void*, std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t, std::int32_t, std::int32_t, void*, void*, std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x869E4U)));
    return target(self, p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11, p12, p13, p14, p15, p16, p17, p18, p19, p20, p21);
}

// RVA 0x86C68; ?iInit@MRE@@QEAAJKPEAXJJJJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRE_iInit(void* self, std::uint32_t p0, void* p1, std::int32_t p2, std::int32_t p3, std::int32_t p4, std::int32_t p5) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*, std::int32_t, std::int32_t, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86C68U)));
    return target(self, p0, p1, p2, p3, p4, p5);
}

// RVA 0x86CCC; ?vInit@MRBDIB@@QEAAXKPEAVMDC@@JJJJJJKKPEBUtagBITMAPINFO@@KKPEBXKK2@Z; PDB internal.
inline void MRBDIB_vInit(void* self, std::uint32_t p0, void* p1, std::int32_t p2, std::int32_t p3, std::int32_t p4, std::int32_t p5, std::int32_t p6, std::int32_t p7, std::uint32_t p8, std::uint32_t p9, const void* p10, std::uint32_t p11, std::uint32_t p12, const void* p13, std::uint32_t p14, std::uint32_t p15, const void* p16) {
    using Fn = void (*)(void*, std::uint32_t, void*, std::int32_t, std::int32_t, std::int32_t, std::int32_t, std::int32_t, std::int32_t, std::uint32_t, std::uint32_t, const void*, std::uint32_t, std::uint32_t, const void*, std::uint32_t, std::uint32_t, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86CCCU)));
    target(self, p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11, p12, p13, p14, p15, p16);
}

// RVA 0x86EA8; ?vInit@MRGDICOMMENT@@QEAAXHPEBU_COMMENTDATABUF@@@Z; PDB internal.
inline void MRGDICOMMENT_vInit(void* self, std::int32_t p0, const void* p1) {
    using Fn = void (*)(void*, std::int32_t, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86EA8U)));
    target(self, p0, p1);
}

// RVA 0x86F10; ?vInit@MRSETDIBITSTODEVICE@@QEAAXPEAVMDC@@JJJJKKKKKPEBXKPEBUtagBITMAPINFO@@K1K@Z; PDB internal.
inline void MRSETDIBITSTODEVICE_vInit(void* self, void* p0, std::int32_t p1, std::int32_t p2, std::int32_t p3, std::int32_t p4, std::uint32_t p5, std::uint32_t p6, std::uint32_t p7, std::uint32_t p8, std::uint32_t p9, const void* p10, std::uint32_t p11, const void* p12, std::uint32_t p13, const void* p14, std::uint32_t p15) {
    using Fn = void (*)(void*, void*, std::int32_t, std::int32_t, std::int32_t, std::int32_t, std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t, const void*, std::uint32_t, const void*, std::uint32_t, const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86F10U)));
    target(self, p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11, p12, p13, p14, p15);
}

// RVA 0x8700C; ?vInit@MRSMALLTEXTOUT@@QEAAXPEAXPEAVMDC@@KHHIPEAUtagRECT@@IPEAGH@Z; PDB internal.
inline void MRSMALLTEXTOUT_vInit(void* self, void* p0, void* p1, std::uint32_t p2, std::int32_t p3, std::int32_t p4, std::uint32_t p5, void* p6, std::uint32_t p7, void* p8, std::int32_t p9) {
    using Fn = void (*)(void*, void*, void*, std::uint32_t, std::int32_t, std::int32_t, std::uint32_t, void*, std::uint32_t, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8700CU)));
    target(self, p0, p1, p2, p3, p4, p5, p6, p7, p8, p9);
}

// RVA 0x8717C; ?vInit@MRSTRETCHDIBITS@@QEAAXPEAVMDC@@JJJJJJJJKKPEBXKPEBUtagBITMAPINFO@@KK1K@Z; PDB internal.
inline void MRSTRETCHDIBITS_vInit(void* self, void* p0, std::int32_t p1, std::int32_t p2, std::int32_t p3, std::int32_t p4, std::int32_t p5, std::int32_t p6, std::int32_t p7, std::int32_t p8, std::uint32_t p9, std::uint32_t p10, const void* p11, std::uint32_t p12, const void* p13, std::uint32_t p14, std::uint32_t p15, const void* p16, std::uint32_t p17) {
    using Fn = void (*)(void*, void*, std::int32_t, std::int32_t, std::int32_t, std::int32_t, std::int32_t, std::int32_t, std::int32_t, std::int32_t, std::uint32_t, std::uint32_t, const void*, std::uint32_t, const void*, std::uint32_t, std::uint32_t, const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8717CU)));
    target(self, p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11, p12, p13, p14, p15, p16, p17);
}

// RVA 0x872A0; ?vInitBeginGroupEMF@MRGDICOMMENT@@QEAAXPEAUtagENHMETAHEADER@@@Z; PDB internal.
inline void MRGDICOMMENT_vInitBeginGroupEMF(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x872A0U)));
    target(self, p0);
}

// RVA 0x87390; ?vSetMetaBounds@MDC@@QEAAXXZ; PDB internal.
inline void MDC_vSetMetaBounds(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x87390U)));
    target(self);
}

// RVA 0x8CD38; ?imheAllocMHE@@YAKPEAX0@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_imheAllocMHE(void* p0, void* p1) {
    using Fn = std::uint32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8CD38U)));
    return target(p0, p1);
}

// RVA 0x8CEDC; ?pmdcAllocMDC@@YAPEAVMDC@@PEAXPEBG10@Z; PDB internal.
[[nodiscard]] inline void* global_pmdcAllocMDC(void* p0, const void* p1, const void* p2, void* p3) {
    using Fn = void* (*)(void*, const void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8CEDCU)));
    return target(p0, p1, p2, p3);
}

// RVA 0x8D26C; ?pmdcGetFromHdc@@YAPEAVMDC@@PEAX@Z; PDB internal.
[[nodiscard]] inline void* global_pmdcGetFromHdc(void* p0) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8D26CU)));
    return target(p0);
}

// RVA 0x8D298; ?vFreeMDC@@YAXPEAVMDC@@@Z; PDB internal.
inline void global_vFreeMDC(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8D298U)));
    target(p0);
}

// RVA 0x8D3B8; ?vFreeMF@@YAXPEAVMF@@@Z; PDB internal.
inline void global_vFreeMF(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8D3B8U)));
    target(p0);
}

// RVA 0x8D474; ?vFreeMHE@@YAXPEAXK@Z; PDB internal.
inline void global_vFreeMHE(void* p0, std::uint32_t p1) {
    using Fn = void (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8D474U)));
    target(p0, p1);
}

// RVA 0x8D5A8; ?vInit@MRMETAFILE@@QEAAXPEAXPEBGI@Z; PDB internal.
inline void MRMETAFILE_vInit(void* self, void* p0, const void* p1, std::uint32_t p2) {
    using Fn = void (*)(void*, void*, const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8D5A8U)));
    target(self, p0, p1, p2);
}

// RVA 0x8DC60; ?GetNextRecordPtr@MDC@@QEAAPEAXI@Z; PDB internal.
[[nodiscard]] inline void* MDC_GetNextRecordPtr(void* self, std::uint32_t p0) {
    using Fn = void* (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8DC60U)));
    return target(self, p0);
}

// RVA 0x8DC88; ?ObtainEOFRecordPtr@EMFContainer@@QEAAPEAUtagEMREOF@@PEAK@Z; PDB internal.
[[nodiscard]] inline void* EMFContainer_ObtainEOFRecordPtr(void* self, void* p0) {
    using Fn = void* (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8DC88U)));
    return target(self, p0);
}

// RVA 0x8DCFC; ?ReallocMem@MDC@@QEAAHK@Z; PDB internal.
[[nodiscard]] inline std::int32_t MDC_ReallocMem(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8DCFCU)));
    return target(self, p0);
}

// RVA 0x8DD50; ?bFlush@MDC@@QEAAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t MDC_bFlush(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8DD50U)));
    return target(self);
}

// RVA 0x8DD9C; ?pmetalinkNext@METALINK@@QEAAPEAV1@XZ; PDB internal.
[[nodiscard]] inline void* METALINK_pmetalinkNext(void* self) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8DD9CU)));
    return target(self);
}

// RVA 0x8DDD4; ?pvNewRecord@MDC@@QEAAPEAXK@Z; PDB internal.
[[nodiscard]] inline void* MDC_pvNewRecord(void* self, std::uint32_t p0) {
    using Fn = void* (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8DDD4U)));
    return target(self, p0);
}

// RVA 0x8E050; ?vAddToMetaFilePalette@MDC@@QEAAXIPEAUtagPALETTEENTRY@@@Z; PDB internal.
inline void MDC_vAddToMetaFilePalette(void* self, std::uint32_t p0, void* p1) {
    using Fn = void (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8E050U)));
    target(self, p0, p1);
}

// RVA 0x8E0B8; ?vNext@METALINK@@QEAAXXZ; PDB internal.
inline void METALINK_vNext(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8E0B8U)));
    target(self);
}

// RVA 0x8E0F4; ?GetValidUserDataSize@MRESCAPE@@IEBAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t MRESCAPE_GetValidUserDataSize(const void* self) {
    using Fn = std::uint32_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8E0F4U)));
    return target(self);
}

// RVA 0x8E180; ?bCheckRecord@MRANGLEARC@@QEAAHPEAUtagHANDLETABLE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRANGLEARC_bCheckRecord(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8E180U)));
    return target(self, p0);
}

// RVA 0x8E1C0; ?bCheckRecord@MRBP@@QEAAHPEAUtagHANDLETABLE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRBP_bCheckRecord(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8E1C0U)));
    return target(self, p0);
}

// RVA 0x8E210; ?bCheckRecord@MRBPP@@QEAAHPEAUtagHANDLETABLE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRBPP_bCheckRecord(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8E210U)));
    return target(self, p0);
}

// RVA 0x8E2A0; ?bCheckRecord@MRBR@@QEAAHPEAUtagHANDLETABLE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRBR_bCheckRecord(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8E2A0U)));
    return target(self, p0);
}

// RVA 0x8E2F0; ?bCheckRecord@MRBRUSH@@QEAAHPEAUtagHANDLETABLE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRBRUSH_bCheckRecord(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8E2F0U)));
    return target(self, p0);
}

// RVA 0x8E370; ?bCheckRecord@MRCOLORMATCHTOTARGET@@QEAAHPEAUtagHANDLETABLE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRCOLORMATCHTOTARGET_bCheckRecord(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8E370U)));
    return target(self, p0);
}

// RVA 0x8E400; ?bCheckRecord@MRCREATECOLORSPACE@@QEAAHPEAUtagHANDLETABLE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRCREATECOLORSPACE_bCheckRecord(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8E400U)));
    return target(self, p0);
}

// RVA 0x8E440; ?bCheckRecord@MRCREATECOLORSPACEW@@QEAAHPEAUtagHANDLETABLE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRCREATECOLORSPACEW_bCheckRecord(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8E440U)));
    return target(self, p0);
}

// RVA 0x8E4A0; ?bCheckRecord@MRCREATEPALETTE@@QEAAHPEAUtagHANDLETABLE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRCREATEPALETTE_bCheckRecord(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8E4A0U)));
    return target(self, p0);
}

// RVA 0x8E4F0; ?bCheckRecord@MRCREATEPEN@@QEAAHPEAUtagHANDLETABLE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRCREATEPEN_bCheckRecord(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8E4F0U)));
    return target(self, p0);
}

// RVA 0x8E530; ?bCheckRecord@MRDELETECOLORSPACE@@QEAAHPEAUtagHANDLETABLE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRDELETECOLORSPACE_bCheckRecord(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8E530U)));
    return target(self, p0);
}

// RVA 0x8E570; ?bCheckRecord@MREOF@@QEAAHPEAUtagHANDLETABLE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MREOF_bCheckRecord(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8E570U)));
    return target(self, p0);
}

// RVA 0x8E5C0; ?bCheckRecord@MREPP@@QEAAHPEAUtagHANDLETABLE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MREPP_bCheckRecord(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8E5C0U)));
    return target(self, p0);
}

// RVA 0x8E600; ?bCheckRecord@MRESCAPE@@QEAAHPEAUtagHANDLETABLE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRESCAPE_bCheckRecord(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8E600U)));
    return target(self, p0);
}

// RVA 0x8E640; ?bCheckRecord@MREXTCREATEPEN@@QEAAHPEAUtagHANDLETABLE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MREXTCREATEPEN_bCheckRecord(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8E640U)));
    return target(self, p0);
}

// RVA 0x8E6D0; ?bCheckRecord@MRE@@QEAAHPEAUtagHANDLETABLE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRE_bCheckRecord(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8E6D0U)));
    return target(self, p0);
}

// RVA 0x8E6D0; ?bCheckRecord@MREXTFLOODFILL@@QEAAHPEAUtagHANDLETABLE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MREXTFLOODFILL_bCheckRecord(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8E6D0U)));
    return target(self, p0);
}

// RVA 0x8E710; ?bCheckRecord@MRFILLRGN@@QEAAHPEAUtagHANDLETABLE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRFILLRGN_bCheckRecord(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8E710U)));
    return target(self, p0);
}

// RVA 0x8E760; ?bCheckRecord@MRFRAMERGN@@QEAAHPEAUtagHANDLETABLE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRFRAMERGN_bCheckRecord(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8E760U)));
    return target(self, p0);
}

// RVA 0x8E7B0; ?bCheckRecord@MRGLSBOUNDEDRECORD@@QEAAHPEAUtagHANDLETABLE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRGLSBOUNDEDRECORD_bCheckRecord(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8E7B0U)));
    return target(self, p0);
}

// RVA 0x8E800; ?bCheckRecord@MRGLSRECORD@@QEAAHPEAUtagHANDLETABLE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRGLSRECORD_bCheckRecord(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8E800U)));
    return target(self, p0);
}

// RVA 0x8E850; ?bCheckRecord@MRGRADIENTFILL@@QEAAHPEAUtagHANDLETABLE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRGRADIENTFILL_bCheckRecord(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8E850U)));
    return target(self, p0);
}

// RVA 0x8E8E0; ?bCheckRecord@MRMASKBLT@@QEAAHPEAUtagHANDLETABLE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRMASKBLT_bCheckRecord(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8E8E0U)));
    return target(self, p0);
}

// RVA 0x8E960; ?bCheckRecord@MRMETAFILE@@QEAAHPEAUtagHANDLETABLE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRMETAFILE_bCheckRecord(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8E960U)));
    return target(self, p0);
}

// RVA 0x8E9D0; ?bCheckRecord@MRNAMEDESCAPE@@QEAAHPEAUtagHANDLETABLE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRNAMEDESCAPE_bCheckRecord(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8E9D0U)));
    return target(self, p0);
}

// RVA 0x8EA70; ?bCheckRecord@MRPIXELFORMAT@@QEAAHPEAUtagHANDLETABLE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRPIXELFORMAT_bCheckRecord(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8EA70U)));
    return target(self, p0);
}

// RVA 0x8EAB0; ?bCheckRecord@MRPLGBLT@@QEAAHPEAUtagHANDLETABLE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRPLGBLT_bCheckRecord(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8EAB0U)));
    return target(self, p0);
}

// RVA 0x8EB30; ?bCheckRecord@MRPOLYDRAW16@@QEAAHPEAUtagHANDLETABLE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRPOLYDRAW16_bCheckRecord(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8EB30U)));
    return target(self, p0);
}

// RVA 0x8EB90; ?bCheckRecord@MRPOLYDRAW@@QEAAHPEAUtagHANDLETABLE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRPOLYDRAW_bCheckRecord(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8EB90U)));
    return target(self, p0);
}

// RVA 0x8EBF0; ?bCheckRecord@MRPOLYTEXTOUT@@QEAAHPEAUtagHANDLETABLE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRPOLYTEXTOUT_bCheckRecord(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8EBF0U)));
    return target(self, p0);
}

// RVA 0x8ED00; ?bCheckRecord@MRSETCOLORADJUSTMENT@@QEAAHPEAUtagHANDLETABLE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRSETCOLORADJUSTMENT_bCheckRecord(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8ED00U)));
    return target(self, p0);
}

// RVA 0x8ED50; ?bCheckRecord@MRSETDIBITSTODEVICE@@QEAAHPEAUtagHANDLETABLE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRSETDIBITSTODEVICE_bCheckRecord(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8ED50U)));
    return target(self, p0);
}

// RVA 0x8EDC0; ?bCheckRecord@MRSETICMPROFILE@@QEAAHPEAUtagHANDLETABLE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRSETICMPROFILE_bCheckRecord(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8EDC0U)));
    return target(self, p0);
}

// RVA 0x8EEA0; ?bCheckRecord@MRSETLINKEDUFIS@@QEAAHPEAUtagHANDLETABLE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRSETLINKEDUFIS_bCheckRecord(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8EEA0U)));
    return target(self, p0);
}

// RVA 0x8EEF0; ?bCheckRecord@MRSETPALETTEENTRIES@@QEAAHPEAUtagHANDLETABLE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRSETPALETTEENTRIES_bCheckRecord(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8EEF0U)));
    return target(self, p0);
}

// RVA 0x8EF40; ?bCheckRecord@MRSETPIXELV@@QEAAHPEAUtagHANDLETABLE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRSETPIXELV_bCheckRecord(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8EF40U)));
    return target(self, p0);
}

// RVA 0x8EF80; ?bCheckRecord@MRSTARTDOC@@QEAAHPEAUtagHANDLETABLE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRSTARTDOC_bCheckRecord(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8EF80U)));
    return target(self, p0);
}

// RVA 0x8EFC0; ?bCheckRecord@MRALPHABLEND@@QEAAHPEAUtagHANDLETABLE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRALPHABLEND_bCheckRecord(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8EFC0U)));
    return target(self, p0);
}

// RVA 0x8EFC0; ?bCheckRecord@MRSTRETCHBLT@@QEAAHPEAUtagHANDLETABLE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRSTRETCHBLT_bCheckRecord(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8EFC0U)));
    return target(self, p0);
}

// RVA 0x8EFC0; ?bCheckRecord@MRTRANSPARENTBLT@@QEAAHPEAUtagHANDLETABLE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRTRANSPARENTBLT_bCheckRecord(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8EFC0U)));
    return target(self, p0);
}

// RVA 0x8F024; ?bInit@MRCREATEPALETTE@@QEAAHPEAXKPEAUtagPALETTEENTRY@@G@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRCREATEPALETTE_bInit(void* self, void* p0, std::uint32_t p1, void* p2, std::uint16_t p3) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, void*, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8F024U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x8F0B4; ?bInit@MTEXT@@QEAAHPEAXHHIPEBUtagRECT@@PEBDHPEBHPEAVMR@@KH@Z; PDB internal.
[[nodiscard]] inline std::int32_t MTEXT_bInit(void* self, void* p0, std::int32_t p1, std::int32_t p2, std::uint32_t p3, const void* p4, const void* p5, std::int32_t p6, const void* p7, void* p8, std::uint32_t p9, std::int32_t p10) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t, std::int32_t, std::uint32_t, const void*, const void*, std::int32_t, const void*, void*, std::uint32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8F0B4U)));
    return target(self, p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10);
}

// RVA 0x8F280; ?bPlay@MRABORTPATH@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRABORTPATH_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8F280U)));
    return target(self, p0, p1, p2);
}

// RVA 0x8F2B0; ?bPlay@MRALPHABLEND@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRALPHABLEND_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8F2B0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x8F450; ?bPlay@MRANGLEARC@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRANGLEARC_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8F450U)));
    return target(self, p0, p1, p2);
}

// RVA 0x8F4A0; ?bPlay@MRARC@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRARC_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8F4A0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x8F500; ?bPlay@MRARCTO@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRARCTO_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8F500U)));
    return target(self, p0, p1, p2);
}

// RVA 0x8F560; ?bPlay@MRCHORD@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRCHORD_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8F560U)));
    return target(self, p0, p1, p2);
}

// RVA 0x8F5C0; ?bPlay@MRCOLORCORRECTPALETTE@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRCOLORCORRECTPALETTE_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8F5C0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x8F640; ?bPlay@MRCOLORMATCHTOTARGET@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRCOLORMATCHTOTARGET_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8F640U)));
    return target(self, p0, p1, p2);
}

// RVA 0x8F790; ?bPlay@MRCREATECOLORSPACE@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRCREATECOLORSPACE_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8F790U)));
    return target(self, p0, p1, p2);
}

// RVA 0x8F800; ?bPlay@MRCREATECOLORSPACEW@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRCREATECOLORSPACEW_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8F800U)));
    return target(self, p0, p1, p2);
}

// RVA 0x8F870; ?bPlay@MRCREATEDIBPATTERNBRUSHPT@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRCREATEDIBPATTERNBRUSHPT_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8F870U)));
    return target(self, p0, p1, p2);
}

// RVA 0x8F910; ?bPlay@MRCREATEMONOBRUSH@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRCREATEMONOBRUSH_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8F910U)));
    return target(self, p0, p1, p2);
}

// RVA 0x8F9D0; ?bPlay@MRCREATEPALETTE@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRCREATEPALETTE_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8F9D0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x8FA40; ?bPlay@MRCREATEPEN@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRCREATEPEN_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8FA40U)));
    return target(self, p0, p1, p2);
}

// RVA 0x8FAC0; ?bPlay@MRELLIPSE@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRELLIPSE_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8FAC0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x8FB10; ?bPlay@MRESCAPE@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRESCAPE_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8FB10U)));
    return target(self, p0, p1, p2);
}

// RVA 0x8FB90; ?bPlay@MREXCLUDECLIPRECT@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MREXCLUDECLIPRECT_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8FB90U)));
    return target(self, p0, p1, p2);
}

// RVA 0x8FBF0; ?bPlay@MREXTCREATEPEN@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MREXTCREATEPEN_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8FBF0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x8FD60; ?bPlay@MREXTFLOODFILL@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MREXTFLOODFILL_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8FD60U)));
    return target(self, p0, p1, p2);
}

// RVA 0x8FEC0; ?bPlay@MRFILLRGN@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRFILLRGN_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8FEC0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x8FFA0; ?bPlay@MRFLATTENPATH@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRFLATTENPATH_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8FFA0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x8FFD0; ?bPlay@MRFRAMERGN@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRFRAMERGN_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8FFD0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x900C0; ?bPlay@MRGLSBOUNDEDRECORD@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRGLSBOUNDEDRECORD_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x900C0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x90130; ?bPlay@MRGLSRECORD@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRGLSRECORD_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x90130U)));
    return target(self, p0, p1, p2);
}

// RVA 0x901A0; ?bPlay@MRGRADIENTFILL@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRGRADIENTFILL_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x901A0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x90200; ?bPlay@MRINVERTRGN@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRINVERTRGN_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x90200U)));
    return target(self, p0, p1, p2);
}

// RVA 0x902A0; ?bPlay@MRMASKBLT@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRMASKBLT_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x902A0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x90510; ?bPlay@MRNAMEDESCAPE@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRNAMEDESCAPE_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x90510U)));
    return target(self, p0, p1, p2);
}

// RVA 0x90570; ?bPlay@MROFFSETCLIPRGN@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MROFFSETCLIPRGN_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x90570U)));
    return target(self, p0, p1, p2);
}

// RVA 0x905C0; ?bPlay@MRPAINTRGN@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRPAINTRGN_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x905C0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x90660; ?bPlay@MRPIE@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRPIE_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x90660U)));
    return target(self, p0, p1, p2);
}

// RVA 0x906C0; ?bPlay@MRPIXELFORMAT@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRPIXELFORMAT_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x906C0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x90740; ?bPlay@MRPLGBLT@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRPLGBLT_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x90740U)));
    return target(self, p0, p1, p2);
}

// RVA 0x90950; ?bPlay@MRPOLYBEZIER@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRPOLYBEZIER_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x90950U)));
    return target(self, p0, p1, p2);
}

// RVA 0x90990; ?bPlay@MRPOLYBEZIERTO@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRPOLYBEZIERTO_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x90990U)));
    return target(self, p0, p1, p2);
}

// RVA 0x909D0; ?bPlay@MRPOLYDRAW16@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRPOLYDRAW16_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x909D0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x90AB0; ?bPlay@MRPOLYDRAW@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRPOLYDRAW_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x90AB0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x90B00; ?bPlay@MRPOLYGON@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRPOLYGON_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x90B00U)));
    return target(self, p0, p1, p2);
}

// RVA 0x90B40; ?bPlay@MRPOLYLINE@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRPOLYLINE_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x90B40U)));
    return target(self, p0, p1, p2);
}

// RVA 0x90B80; ?bPlay@MRPOLYLINETO@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRPOLYLINETO_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x90B80U)));
    return target(self, p0, p1, p2);
}

// RVA 0x90BC0; ?bPlay@MRPOLYPOLYGON@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRPOLYPOLYGON_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x90BC0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x90C10; ?bPlay@MRPOLYPOLYLINE@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRPOLYPOLYLINE_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x90C10U)));
    return target(self, p0, p1, p2);
}

// RVA 0x90C60; ?bPlay@MRPOLYTEXTOUT@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRPOLYTEXTOUT_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x90C60U)));
    return target(self, p0, p1, p2);
}

// RVA 0x90DC0; ?bPlay@MRREALIZEPALETTE@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRREALIZEPALETTE_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x90DC0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x90E00; ?bPlay@MRRECTANGLE@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRRECTANGLE_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x90E00U)));
    return target(self, p0, p1, p2);
}

// RVA 0x90E50; ?bPlay@MRRESIZEPALETTE@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRRESIZEPALETTE_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x90E50U)));
    return target(self, p0, p1, p2);
}

// RVA 0x90EA0; ?bPlay@MRROUNDRECT@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRROUNDRECT_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x90EA0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x90EF0; ?bPlay@MRSCALEVIEWPORTEXTEX@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRSCALEVIEWPORTEXTEX_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x90EF0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x90FA0; ?bPlay@MRSCALEWINDOWEXTEX@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRSCALEWINDOWEXTEX_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x90FA0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x91050; ?bPlay@MRSELECTPALETTE@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRSELECTPALETTE_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x91050U)));
    return target(self, p0, p1, p2);
}

// RVA 0x910E0; ?bPlay@MRSETARCDIRECTION@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRSETARCDIRECTION_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x910E0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x91140; ?bPlay@MRSETCOLORADJUSTMENT@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRSETCOLORADJUSTMENT_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x91140U)));
    return target(self, p0, p1, p2);
}

// RVA 0x91180; ?bPlay@MRSETDIBITSTODEVICE@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRSETDIBITSTODEVICE_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x91180U)));
    return target(self, p0, p1, p2);
}

// RVA 0x913B0; ?bPlay@MRSETICMPROFILE@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRSETICMPROFILE_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x913B0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x91550; ?bPlay@MRSETLINKEDUFIS@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRSETLINKEDUFIS_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x91550U)));
    return target(self, p0, p1, p2);
}

// RVA 0x91590; ?bPlay@MRSETMAPMODE@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRSETMAPMODE_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x91590U)));
    return target(self, p0, p1, p2);
}

// RVA 0x91620; ?bPlay@MRSETMAPPERFLAGS@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRSETMAPPERFLAGS_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x91620U)));
    return target(self, p0, p1, p2);
}

// RVA 0x91670; ?bPlay@MRSETPALETTEENTRIES@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRSETPALETTEENTRIES_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x91670U)));
    return target(self, p0, p1, p2);
}

// RVA 0x916D0; ?bPlay@MRSETPIXELV@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRSETPIXELV_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x916D0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x91710; ?bPlay@MRSETTEXTJUSTIFICATION@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRSETTEXTJUSTIFICATION_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x91710U)));
    return target(self, p0, p1, p2);
}

// RVA 0x91750; ?bPlay@MRSETVIEWPORTEXTEX@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRSETVIEWPORTEXTEX_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x91750U)));
    return target(self, p0, p1, p2);
}

// RVA 0x917F0; ?bPlay@MRSETWINDOWEXTEX@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRSETWINDOWEXTEX_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x917F0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x91890; ?bPlay@MRSTARTDOC@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRSTARTDOC_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x91890U)));
    return target(self, p0, p1, p2);
}

// RVA 0x91970; ?bPlay@MRSTRETCHBLT@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRSTRETCHBLT_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x91970U)));
    return target(self, p0, p1, p2);
}

// RVA 0x91B60; ?bPlay@MRSTROKEANDFILLPATH@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRSTROKEANDFILLPATH_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x91B60U)));
    return target(self, p0, p1, p2);
}

// RVA 0x91B90; ?bPlay@MRSTROKEPATH@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRSTROKEPATH_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x91B90U)));
    return target(self, p0, p1, p2);
}

// RVA 0x91BC0; ?bPlay@MRTRANSPARENTBLT@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRTRANSPARENTBLT_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x91BC0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x91D60; ?bPlay@MRWIDENPATH@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRWIDENPATH_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x91D60U)));
    return target(self, p0, p1, p2);
}

// RVA 0x91D88; ?vInit@MRBP16@@QEAAXKKPEBU_POINTL@@PEAVMDC@@@Z; PDB internal.
inline void MRBP16_vInit(void* self, std::uint32_t p0, std::uint32_t p1, const void* p2, void* p3) {
    using Fn = void (*)(void*, std::uint32_t, std::uint32_t, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x91D88U)));
    target(self, p0, p1, p2, p3);
}

// RVA 0x91DF8; ?vInit@MRBP@@QEAAXKKPEBU_POINTL@@PEAVMDC@@@Z; PDB internal.
inline void MRBP_vInit(void* self, std::uint32_t p0, std::uint32_t p1, const void* p2, void* p3) {
    using Fn = void (*)(void*, std::uint32_t, std::uint32_t, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x91DF8U)));
    target(self, p0, p1, p2, p3);
}

// RVA 0x91E50; ?vInit@MRBPP16@@QEAAXKKKPEBKPEBU_POINTL@@PEAVMDC@@@Z; PDB internal.
inline void MRBPP16_vInit(void* self, std::uint32_t p0, std::uint32_t p1, std::uint32_t p2, const void* p3, const void* p4, void* p5) {
    using Fn = void (*)(void*, std::uint32_t, std::uint32_t, std::uint32_t, const void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x91E50U)));
    target(self, p0, p1, p2, p3, p4, p5);
}

// RVA 0x91EDC; ?vInit@MRBPP@@QEAAXKKKPEBKPEBU_POINTL@@PEAVMDC@@@Z; PDB internal.
inline void MRBPP_vInit(void* self, std::uint32_t p0, std::uint32_t p1, std::uint32_t p2, const void* p3, const void* p4, void* p5) {
    using Fn = void (*)(void*, std::uint32_t, std::uint32_t, std::uint32_t, const void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x91EDCU)));
    target(self, p0, p1, p2, p3, p4, p5);
}

// RVA 0x91F50; ?vInit@MRGRADIENTFILL@@QEAAXKPEBU_TRIVERTEX@@KQEAXKPEAVMDC@@@Z; PDB internal.
inline void MRGRADIENTFILL_vInit(void* self, std::uint32_t p0, const void* p1, std::uint32_t p2, const void* p3, std::uint32_t p4, void* p5) {
    using Fn = void (*)(void*, std::uint32_t, const void*, std::uint32_t, const void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x91F50U)));
    target(self, p0, p1, p2, p3, p4, p5);
}

// RVA 0x91FF0; ?vInit@MRPOLYDRAW16@@QEAAXPEAVMDC@@PEBU_POINTL@@PEBEK@Z; PDB internal.
inline void MRPOLYDRAW16_vInit(void* self, void* p0, const void* p1, const void* p2, std::uint32_t p3) {
    using Fn = void (*)(void*, void*, const void*, const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x91FF0U)));
    target(self, p0, p1, p2, p3);
}

// RVA 0x92068; ?vInit@MRPOLYDRAW@@QEAAXPEAVMDC@@PEBU_POINTL@@PEBEK@Z; PDB internal.
inline void MRPOLYDRAW_vInit(void* self, void* p0, const void* p1, const void* p2, std::uint32_t p3) {
    using Fn = void (*)(void*, void*, const void*, const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x92068U)));
    target(self, p0, p1, p2, p3);
}

// RVA 0x920E4; ?vMarkFoundBad@MR@@QEAAXPEAUtagHANDLETABLE@@@Z; PDB internal.
inline void MR_vMarkFoundBad(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x920E4U)));
    target(self, p0);
}

// RVA 0x922A8; ?BuildReverseCmap@ReverseCmap@@CA_NPEAUHDC__@@PEAV1@@Z; PDB internal.
[[nodiscard]] inline bool ReverseCmap_BuildReverseCmap(void* p0, void* p1) {
    using Fn = bool (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x922A8U)));
    return target(p0, p1);
}

// RVA 0x925A0; ?GetMap@ReverseCmap@@SAPEBV1@PEAUHDC__@@@Z; PDB internal.
[[nodiscard]] inline const void* ReverseCmap_GetMap(void* p0) {
    using Fn = const void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x925A0U)));
    return target(p0);
}

// RVA 0x92808; ?IsBenignHyphen@@YA_NG@Z; PDB internal.
[[nodiscard]] inline bool global_IsBenignHyphen(std::uint16_t p0) {
    using Fn = bool (*)(std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x92808U)));
    return target(p0);
}

// RVA 0x92830; ?IsBenignSpace@@YA_NG@Z; PDB internal.
[[nodiscard]] inline bool global_IsBenignSpace(std::uint16_t p0) {
    using Fn = bool (*)(std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x92830U)));
    return target(p0);
}

// RVA 0x928CC; ?ResolveAmbiguousMapping@ReverseCmap@@CAGGG@Z; PDB internal.
[[nodiscard]] inline std::uint16_t ReverseCmap_ResolveAmbiguousMapping(std::uint16_t p0, std::uint16_t p1) {
    using Fn = std::uint16_t (*)(std::uint16_t, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x928CCU)));
    return target(p0, p1);
}

// RVA 0x92D28; ?AbortPrinter@PROXYPORT@@QEAAHPEAX0@Z; PDB internal.
[[nodiscard]] inline std::int32_t PROXYPORT_AbortPrinter(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x92D28U)));
    return target(self, p0, p1);
}

// RVA 0x92DEC; ?Close@PROXYPORT@@QEAAXXZ; PDB internal.
inline void PROXYPORT_Close(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x92DECU)));
    target(self);
}

// RVA 0x92E54; ?DocumentEvent@PROXYPORT@@QEAAHPEAX0PEAUHDC__@@HK0K0@Z; PDB internal.
[[nodiscard]] inline std::int32_t PROXYPORT_DocumentEvent(void* self, void* p0, void* p1, void* p2, std::int32_t p3, std::uint32_t p4, void* p5, std::uint32_t p6, void* p7) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, std::int32_t, std::uint32_t, void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x92E54U)));
    return target(self, p0, p1, p2, p3, p4, p5, p6, p7);
}

// RVA 0x93760; ?EndDocPrinter@PROXYPORT@@QEAAHPEAX0@Z; PDB internal.
[[nodiscard]] inline std::int32_t PROXYPORT_EndDocPrinter(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x93760U)));
    return target(self, p0, p1);
}

// RVA 0x93824; ?EndPagePrinter@PROXYPORT@@QEAAHPEAX0@Z; PDB internal.
[[nodiscard]] inline std::int32_t PROXYPORT_EndPagePrinter(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x93824U)));
    return target(self, p0, p1);
}

// RVA 0x938E8; ?GetUserSid@@YAPEAXPEAX@Z; PDB internal.
[[nodiscard]] inline void* global_GetUserSid(void* p0) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x938E8U)));
    return target(p0);
}

// RVA 0x939E4; ?HeapAlloc@PROXYPORT@@QEAAPEAEK@Z; PDB internal.
[[nodiscard]] inline void* PROXYPORT_HeapAlloc(void* self, std::uint32_t p0) {
    using Fn = void* (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x939E4U)));
    return target(self, p0);
}

// RVA 0x93A28; ?OpenTokenAndGetUserSidAndAuthenticationIdAndIntegrityLevel@@YAPEAXPEAU_LUID@@PEAK@Z; PDB internal.
[[nodiscard]] inline void* global_OpenTokenAndGetUserSidAndAuthenticationIdAndIntegrityLevel(void* p0, void* p1) {
    using Fn = void* (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x93A28U)));
    return target(p0, p1);
}

// RVA 0x93B64; ?QueryColorProfile@PROXYPORT@@QEAAHPEAX0PEAU_devicemodeW@@K0PEAK2@Z; PDB internal.
[[nodiscard]] inline std::int32_t PROXYPORT_QueryColorProfile(void* self, void* p0, void* p1, void* p2, std::uint32_t p3, void* p4, void* p5, void* p6) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, std::uint32_t, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x93B64U)));
    return target(self, p0, p1, p2, p3, p4, p5, p6);
}

// RVA 0x93CE0; ?ResetPrinterW@PROXYPORT@@QEAAHPEAX0PEAU_PRINTER_DEFAULTSW@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t PROXYPORT_ResetPrinterW(void* self, void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x93CE0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x93DF8; ?StartDocPrinterW@PROXYPORT@@QEAAKPEAX0KPEAE@Z; PDB internal.
[[nodiscard]] inline std::uint32_t PROXYPORT_StartDocPrinterW(void* self, void* p0, void* p1, std::uint32_t p2, void* p3) {
    using Fn = std::uint32_t (*)(void*, void*, void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x93DF8U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x93F38; ?StartPagePrinter@PROXYPORT@@QEAAHPEAX0@Z; PDB internal.
[[nodiscard]] inline std::int32_t PROXYPORT_StartPagePrinter(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x93F38U)));
    return target(self, p0, p1);
}

// RVA 0x94080; ?UmpdProxyRequest@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAX@Z; PDB internal.
inline void global_UmpdProxyRequest(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x94080U)));
    target(p0, p1);
}

// RVA 0x940C0; ?UnloadDriver@PROXYPORT@@QEAAXPEAX0H@Z; PDB internal.
inline void PROXYPORT_UnloadDriver(void* self, void* p0, void* p1, std::int32_t p2) {
    using Fn = void (*)(void*, void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x940C0U)));
    target(self, p0, p1, p2);
}

// RVA 0x94964; ?FailOutOfRange@?$CheckedPtr@$$CBEV?$FailAsExceptionPolicy@VFileFormatException@@@@_K@@QEBAXXZ; PDB internal.
inline void CheckedPtr_unsigned_char_const__class_FailAsExceptionPolicy_class_FileFormatExc_b4a023f47546fe19(const void* self) {
    using Fn = void (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x94964U)));
    target(self);
}

// RVA 0x97764; ?LoadGlyphMetricsWithGetCharWidthA@@YAJPEAUHDC__@@PEAUSIZE_CACHE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_LoadGlyphMetricsWithGetCharWidthA(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x97764U)));
    return target(p0, p1);
}

// RVA 0x97874; ?LoadGlyphMetricsWithGetGlyphOutline@@YAJPEAUHDC__@@PEAUSIZE_CACHE@@GG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_LoadGlyphMetricsWithGetGlyphOutline(void* p0, void* p1, std::uint16_t p2, std::uint16_t p3) {
    using Fn = std::int32_t (*)(void*, void*, std::uint16_t, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x97874U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x97B94; ?fSideBearingPresent@@YAHPEAUSIZE_CACHE@@G@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_fSideBearingPresent(void* p0, std::uint16_t p1) {
    using Fn = std::int32_t (*)(void*, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x97B94U)));
    return target(p0, p1);
}

// RVA 0x97C10; ?ThaiBreak@@YAJPEB_WHPEBUtag_SCRIPT_ANALYSIS@@PEAUtag_SCRIPT_LOGATTR@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ThaiBreak(const void* p0, std::int32_t p1, const void* p2, void* p3) {
    using Fn = std::int32_t (*)(const void*, std::int32_t, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x97C10U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x97F40; ?ThaiFreeTbl@@YAJPEAUFACE_CACHE@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ThaiFreeTbl(void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x97F40U)));
    return target(p0, p1);
}

// RVA 0x97FB0; ?ThaiPlace@@YAJPEAUHDC__@@PEAPEAXPEBGHPEBUtag_SCRIPT_VISATTR@@PEAUtag_SCRIPT_ANALYSIS@@KKPEAHPEAUtagGOFFSET@@PEAU_ABC@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ThaiPlace(void* p0, void* p1, const void* p2, std::int32_t p3, const void* p4, void* p5, std::uint32_t p6, std::uint32_t p7, void* p8, void* p9, void* p10) {
    using Fn = std::int32_t (*)(void*, void*, const void*, std::int32_t, const void*, void*, std::uint32_t, std::uint32_t, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x97FB0U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10);
}

// RVA 0x981F0; ?ThaiShape@@YAJPEAUHDC__@@PEAPEAXPEB_WHHPEAUtag_SCRIPT_ANALYSIS@@KKPEAG4PEAUtag_SCRIPT_VISATTR@@PEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ThaiShape(void* p0, void* p1, const void* p2, std::int32_t p3, std::int32_t p4, void* p5, std::uint32_t p6, std::uint32_t p7, void* p8, void* p9, void* p10, void* p11) {
    using Fn = std::int32_t (*)(void*, void*, const void*, std::int32_t, std::int32_t, void*, std::uint32_t, std::uint32_t, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x981F0U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11);
}

// RVA 0x98B60; ?AllocateLargerStringAnalysisBuffers@@YAJPEAPEAUtag_STRING_ANALYSIS@@PEBXHPEAHHK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_AllocateLargerStringAnalysisBuffers(void* p0, const void* p1, std::int32_t p2, void* p3, std::int32_t p4, std::uint32_t p5) {
    using Fn = std::int32_t (*)(void*, const void*, std::int32_t, void*, std::int32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x98B60U)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0x9902C; ?ApplyPiDxToItem@@YAJPEAUtag_STRING_ANALYSIS@@HPEAU_ABC@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ApplyPiDxToItem(void* p0, std::int32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9902CU)));
    return target(p0, p1, p2);
}

// RVA 0x99210; ?ContainsDefaultGlyphs@@YAHPEAUtag_STRING_ANALYSIS@@HH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ContainsDefaultGlyphs(void* p0, std::int32_t p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x99210U)));
    return target(p0, p1, p2);
}

// RVA 0x99310; ?GCPFixMissingGlyphs@@YAXPEAUtag_STRING_ANALYSIS@@HHPEAU_ABC@@@Z; PDB internal.
inline void global_GCPFixMissingGlyphs(void* p0, std::int32_t p1, std::int32_t p2, void* p3) {
    using Fn = void (*)(void*, std::int32_t, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x99310U)));
    target(p0, p1, p2, p3);
}

// RVA 0x993B8; ?ScriptStringClip@@YAJPEAUtag_STRING_ANALYSIS@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ScriptStringClip(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x993B8U)));
    return target(p0);
}

// RVA 0x996D0; ?ScriptStringHackJapKorCurrency@@YAJPEAUtag_STRING_ANALYSIS@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ScriptStringHackJapKorCurrency(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x996D0U)));
    return target(p0);
}

// RVA 0x99898; ?SelectSansSerifFont@@YAJPEAUtag_STRING_ANALYSIS@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_SelectSansSerifFont(void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x99898U)));
    return target(p0, p1);
}

// RVA 0x99A8C; ?ApplyGcpClass@@YAFPEBUtag_SCRIPT_CONTROL@@PEBUtag_SCRIPT_STATE@@FH@Z; PDB internal.
[[nodiscard]] inline std::int16_t global_ApplyGcpClass(const void* p0, const void* p1, std::int16_t p2, std::int32_t p3) {
    using Fn = std::int16_t (*)(const void*, const void*, std::int16_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x99A8CU)));
    return target(p0, p1, p2, p3);
}

// RVA 0x99B94; ?MergePart@@YAXPEB_WHPEAUtag_SCRIPT_ITEM@@1H@Z; PDB internal.
inline void global_MergePart(const void* p0, std::int32_t p1, void* p2, void* p3, std::int32_t p4) {
    using Fn = void (*)(const void*, std::int32_t, void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x99B94U)));
    target(p0, p1, p2, p3, p4);
}

// RVA 0x99C18; ?OutControlChars@@YAHHHHPEAPEAUTOKEN@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_OutControlChars(std::int32_t p0, std::int32_t p1, std::int32_t p2, void* p3) {
    using Fn = std::int32_t (*)(std::int32_t, std::int32_t, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x99C18U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x99C4C; ?ScriptTokenizeGCP@@YAJPEB_WPEBEHHPEBUtag_SCRIPT_CONTROL@@PEBUtag_SCRIPT_STATE@@PEAUTOKEN@@PEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ScriptTokenizeGCP(const void* p0, const void* p1, std::int32_t p2, std::int32_t p3, const void* p4, const void* p5, void* p6, void* p7) {
    using Fn = std::int32_t (*)(const void*, const void*, std::int32_t, std::int32_t, const void*, const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x99C4CU)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7);
}

// RVA 0x99EDC; ?SetEmbeddingLevel@@YAXPEAUITEMISE_STATE@@HH@Z; PDB internal.
inline void global_SetEmbeddingLevel(void* p0, std::int32_t p1, std::int32_t p2) {
    using Fn = void (*)(void*, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x99EDCU)));
    target(p0, p1, p2);
}

// RVA 0x9A020; ?DeallocateCacheSlot@CUspShapingCacheWriter@@UEAAJKKPEAVIShapingCacheWriterBuffer@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CUspShapingCacheWriter_DeallocateCacheSlot(void* self, std::uint32_t p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9A020U)));
    return target(self, p0, p1, p2);
}

// RVA 0x9A040; ?Resize@?$AutoBuffer@_W$0BA@@@QEAAHH@Z; PDB internal.
[[nodiscard]] inline std::int32_t AutoBuffer_wchar_t__16__Resize(void* self, std::int32_t p0) {
    using Fn = std::int32_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9A040U)));
    return target(self, p0);
}

// RVA 0x9A0E0; ?AllocMem@ClientData@@UEAAHHPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t ClientData_AllocMem(void* self, std::int32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9A0E0U)));
    return target(self, p0, p1);
}

// RVA 0x9A110; ?FreeMem@ClientData@@UEAAHPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t ClientData_FreeMem(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9A110U)));
    return target(self, p0);
}

// RVA 0x9A130; ?GetCache@ClientData@@UEAAHKPEAPEBXPEAJPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t ClientData_GetCache(void* self, std::uint32_t p0, const void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9A130U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x9A2F0; ?GetDefaultAdv@ClientData@@UEAAHPEBVotlList@@PEAV2@@Z; PDB internal.
[[nodiscard]] inline std::int32_t ClientData_GetDefaultAdv(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9A2F0U)));
    return target(self, p0, p1);
}

// RVA 0x9A470; ?GetDefaultGlyphs@ClientData@@UEAAHPEBVotlList@@0PEAV2@@Z; PDB internal.
[[nodiscard]] inline std::int32_t ClientData_GetDefaultGlyphs(void* self, const void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9A470U)));
    return target(self, p0, p1, p2);
}

// RVA 0x9A500; ?GetLangScriptTag@@YAJPEAUHDC__@@PEAPEAXPEAUtag_SCRIPT_ANALYSIS@@KPEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetLangScriptTag(void* p0, void* p1, void* p2, std::uint32_t p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9A500U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x9A540; ?GetOtlTable@ClientData@@UEAAHHPEAPEBXPEAJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t ClientData_GetOtlTable(void* self, std::int32_t p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::int32_t, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9A540U)));
    return target(self, p0, p1, p2);
}

// RVA 0x9A5B0; ?IsPrintingDC@@YAHPEAUHDC__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_IsPrintingDC(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9A5B0U)));
    return target(p0);
}

// RVA 0x9A5E8; ?OtlGetAlternateGlyphList@@YAJPEAUHDC__@@PEAPEAXPEAUtag_SCRIPT_ANALYSIS@@KKKGHPEAGPEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_OtlGetAlternateGlyphList(void* p0, void* p1, void* p2, std::uint32_t p3, std::uint32_t p4, std::uint32_t p5, std::uint16_t p6, std::int32_t p7, void* p8, void* p9) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t, std::uint32_t, std::uint32_t, std::uint16_t, std::int32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9A5E8U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9);
}

// RVA 0x9A7B0; ?OtlGetFeatureList@@YAJPEAUHDC__@@PEAPEAXPEAUtag_SCRIPT_ANALYSIS@@KKPEBKHHPEAKPEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_OtlGetFeatureList(void* p0, void* p1, void* p2, std::uint32_t p3, std::uint32_t p4, const void* p5, std::int32_t p6, std::int32_t p7, void* p8, void* p9) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t, std::uint32_t, const void*, std::int32_t, std::int32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9A7B0U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9);
}

// RVA 0x9A9DC; ?OtlGetLangsysList@@YAJPEAUHDC__@@PEAPEAXPEAUtag_SCRIPT_ANALYSIS@@KHPEAKPEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_OtlGetLangsysList(void* p0, void* p1, void* p2, std::uint32_t p3, std::int32_t p4, void* p5, void* p6) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t, std::int32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9A9DCU)));
    return target(p0, p1, p2, p3, p4, p5, p6);
}

// RVA 0x9AB64; ?OtlGetScriptList@@YAJPEAUHDC__@@PEAPEAXKHPEAKPEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_OtlGetScriptList(void* p0, void* p1, std::uint32_t p2, std::int32_t p3, void* p4, void* p5) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, std::int32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9AB64U)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0x9AE34; ?OtlPositionSingleGlyph@@YAJPEAUHDC__@@PEAPEAXPEAUtag_SCRIPT_ANALYSIS@@KKKJGPEAHPEAUtagGOFFSET@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_OtlPositionSingleGlyph(void* p0, void* p1, void* p2, std::uint32_t p3, std::uint32_t p4, std::uint32_t p5, std::int32_t p6, std::uint16_t p7, void* p8, void* p9) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t, std::uint32_t, std::uint32_t, std::int32_t, std::uint16_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9AE34U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9);
}

// RVA 0x9B034; ?OtlSubstituteSingleGlyph@@YAJPEAUHDC__@@PEAPEAXPEAUtag_SCRIPT_ANALYSIS@@KKKJGPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_OtlSubstituteSingleGlyph(void* p0, void* p1, void* p2, std::uint32_t p3, std::uint32_t p4, std::uint32_t p5, std::int32_t p6, std::uint16_t p7, void* p8) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t, std::uint32_t, std::uint32_t, std::int32_t, std::uint16_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9B034U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8);
}

// RVA 0x9B1D4; ?SetSize@?$AutoBuffer@UotlFeatureDef@@$0BE@@@QEAAXH@Z; PDB internal.
inline void AutoBuffer_struct_otlFeatureDef__20__SetSize(void* self, std::int32_t p0) {
    using Fn = void (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9B1D4U)));
    target(self, p0);
}

// RVA 0x9B250; ?NumFreeTbl@@YAJPEAUFACE_CACHE@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_NumFreeTbl(void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9B250U)));
    return target(p0, p1);
}

// RVA 0x9B2A0; ?NumShape@@YAJPEAUHDC__@@PEAPEAXPEB_WHHPEAUtag_SCRIPT_ANALYSIS@@KKPEAG4PEAUtag_SCRIPT_VISATTR@@PEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_NumShape(void* p0, void* p1, const void* p2, std::int32_t p3, std::int32_t p4, void* p5, std::uint32_t p6, std::uint32_t p7, void* p8, void* p9, void* p10, void* p11) {
    using Fn = std::int32_t (*)(void*, void*, const void*, std::int32_t, std::int32_t, void*, std::uint32_t, std::uint32_t, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9B2A0U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11);
}

// RVA 0x9B544; ?AddToThaiPutoutList@@YAGPEAU_THAI_PUTOUTINFO_Structtag@@PEAGPEAUtag_SCRIPT_VISATTR@@PEAKG@Z; PDB internal.
[[nodiscard]] inline std::uint16_t global_AddToThaiPutoutList(void* p0, void* p1, void* p2, void* p3, std::uint16_t p4) {
    using Fn = std::uint16_t (*)(void*, void*, void*, void*, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9B544U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x9B650; ?EngBreakEnter@@YAXPEAXH@Z; PDB internal.
inline void global_EngBreakEnter(void* p0, std::int32_t p1) {
    using Fn = void (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9B650U)));
    target(p0, p1);
}

// RVA 0x9B6C0; ?EngBreakLeave@@YAXPEAX@Z; PDB internal.
inline void global_EngBreakLeave(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9B6C0U)));
    target(p0);
}

// RVA 0x9B6EC; ?InitThaiBreakEngine@@YAXPEAUtagTHAIBREAK@@@Z; PDB internal.
inline void global_InitThaiBreakEngine(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9B6ECU)));
    target(p0);
}

// RVA 0x9B820; ?GetVariationStoreValue@CUspShapingFont@@UEAAJPEBXKKKAEAJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t CUspShapingFont_GetVariationStoreValue(void* self, const void* p0, std::uint32_t p1, std::uint32_t p2, std::uint32_t p3, void* p4) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t, std::uint32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9B820U)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0x9B868; ?HangulVerticalTextOut@CUspShapingDrawingSurface@@AEAAJPEAUHDC__@@PEAPEAXJJIPEBUtagRECT@@PEBGPEB_WJPEBJ5PEBUtagGOFFSET@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CUspShapingDrawingSurface_HangulVerticalTextOut(void* self, void* p0, void* p1, std::int32_t p2, std::int32_t p3, std::uint32_t p4, const void* p5, const void* p6, const void* p7, std::int32_t p8, const void* p9, const void* p10, const void* p11) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::int32_t, std::int32_t, std::uint32_t, const void*, const void*, const void*, std::int32_t, const void*, const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9B868U)));
    return target(self, p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11);
}

// RVA 0x9C020; ?IsGlyphRotated@CUspShapingDrawingSurface@@CAHPEAUFACE_CACHE@@G@Z; PDB internal.
[[nodiscard]] inline std::int32_t CUspShapingDrawingSurface_IsGlyphRotated(void* p0, std::uint16_t p1) {
    using Fn = std::int32_t (*)(void*, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9C020U)));
    return target(p0, p1);
}

// RVA 0x9C054; ?VerticalFETextOut@CUspShapingDrawingSurface@@AEAAJPEAUHDC__@@PEAPEAXJJIPEBUtagRECT@@PEBGJPEBJ4PEBUtagGOFFSET@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CUspShapingDrawingSurface_VerticalFETextOut(void* self, void* p0, void* p1, std::int32_t p2, std::int32_t p3, std::uint32_t p4, const void* p5, const void* p6, std::int32_t p7, const void* p8, const void* p9, const void* p10) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::int32_t, std::int32_t, std::uint32_t, const void*, const void*, std::int32_t, const void*, const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9C054U)));
    return target(self, p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10);
}

// RVA 0x9C500; ?UpdateRotatedGlyphsCache@@YAJPEAUFACE_CACHE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_UpdateRotatedGlyphsCache(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9C500U)));
    return target(p0);
}

// RVA 0x9C670; ?HebrewPlace@@YAJPEAUHDC__@@PEAPEAXPEBGHPEBUtag_SCRIPT_VISATTR@@PEAUtag_SCRIPT_ANALYSIS@@KKPEAHPEAUtagGOFFSET@@PEAU_ABC@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_HebrewPlace(void* p0, void* p1, const void* p2, std::int32_t p3, const void* p4, void* p5, std::uint32_t p6, std::uint32_t p7, void* p8, void* p9, void* p10) {
    using Fn = std::int32_t (*)(void*, void*, const void*, std::int32_t, const void*, void*, std::uint32_t, std::uint32_t, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9C670U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10);
}

// RVA 0x9C810; ?HebrewShape@@YAJPEAUHDC__@@PEAPEAXPEB_WHHPEAUtag_SCRIPT_ANALYSIS@@KKPEAG4PEAUtag_SCRIPT_VISATTR@@PEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_HebrewShape(void* p0, void* p1, const void* p2, std::int32_t p3, std::int32_t p4, void* p5, std::uint32_t p6, std::uint32_t p7, void* p8, void* p9, void* p10, void* p11) {
    using Fn = std::int32_t (*)(void*, void*, const void*, std::int32_t, std::int32_t, void*, std::uint32_t, std::uint32_t, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9C810U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11);
}

// RVA 0x9D79C; ?SetSize@?$AutoBuffer@E$0CA@@@QEAAXH@Z; PDB internal.
inline void AutoBuffer_unsigned_char__32__SetSize(void* self, std::int32_t p0) {
    using Fn = void (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9D79CU)));
    target(self, p0);
}

// RVA 0x9D810; ?ArabicPlace@@YAJPEAUHDC__@@PEAPEAXPEBGHPEBUtag_SCRIPT_VISATTR@@PEAUtag_SCRIPT_ANALYSIS@@KKPEAHPEAUtagGOFFSET@@PEAU_ABC@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ArabicPlace(void* p0, void* p1, const void* p2, std::int32_t p3, const void* p4, void* p5, std::uint32_t p6, std::uint32_t p7, void* p8, void* p9, void* p10) {
    using Fn = std::int32_t (*)(void*, void*, const void*, std::int32_t, const void*, void*, std::uint32_t, std::uint32_t, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9D810U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10);
}

// RVA 0x9D9A0; ?ArabicShape@@YAJPEAUHDC__@@PEAPEAXPEB_WHHPEAUtag_SCRIPT_ANALYSIS@@KKPEAG4PEAUtag_SCRIPT_VISATTR@@PEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ArabicShape(void* p0, void* p1, const void* p2, std::int32_t p3, std::int32_t p4, void* p5, std::uint32_t p6, std::uint32_t p7, void* p8, void* p9, void* p10, void* p11) {
    using Fn = std::int32_t (*)(void*, void*, const void*, std::int32_t, std::int32_t, void*, std::uint32_t, std::uint32_t, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9D9A0U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11);
}

// RVA 0xA4640; ?ArabicTextOut@@YAJPEAUHDC__@@PEAPEAXHHIPEBUtagRECT@@PEBUtag_SCRIPT_ANALYSIS@@PEBGHPEBH5PEBUtagGOFFSET@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ArabicTextOut(void* p0, void* p1, std::int32_t p2, std::int32_t p3, std::uint32_t p4, const void* p5, const void* p6, const void* p7, std::int32_t p8, const void* p9, const void* p10, const void* p11) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t, std::int32_t, std::uint32_t, const void*, const void*, const void*, std::int32_t, const void*, const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA4640U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11);
}

// RVA 0xA47C4; ?JustifyArabicStringWithKashida@@YAJPEAGPEBH1HHKKPEAPEAEPEAPEAGPEAPEAHPEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_JustifyArabicStringWithKashida(void* p0, const void* p1, const void* p2, std::int32_t p3, std::int32_t p4, std::uint32_t p5, std::uint32_t p6, void* p7, void* p8, void* p9, void* p10) {
    using Fn = std::int32_t (*)(void*, const void*, const void*, std::int32_t, std::int32_t, std::uint32_t, std::uint32_t, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA47C4U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10);
}

// RVA 0xA49B4; ?AddToPutOutList@@YAGPEAUARABIC_SHAPEStructtag@@PEAGKKPEAEH@Z; PDB internal.
[[nodiscard]] inline std::uint16_t global_AddToPutOutList(void* p0, void* p1, std::uint32_t p2, std::uint32_t p3, void* p4, std::int32_t p5) {
    using Fn = std::uint16_t (*)(void*, void*, std::uint32_t, std::uint32_t, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA49B4U)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0xA4AC0; ?AllocIndex2LigMap@@YAJPEAU_INDEX2LIGINFO@@PEAULigatureSubst@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_AllocIndex2LigMap(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA4AC0U)));
    return target(p0, p1);
}

// RVA 0xA4B60; ?BuildDynamicLigInfoIntoFSM@@YAHPEAUARABIC_SHAPEStructtag@@PEAU_INDEX2LIGINFO@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_BuildDynamicLigInfoIntoFSM(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA4B60U)));
    return target(p0, p1);
}

// RVA 0xA686C; ?BuildFSM@@YAJPEAUARABIC_SHAPEStructtag@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_BuildFSM(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA686CU)));
    return target(p0);
}

// RVA 0xA7294; ?CopyStaticFSM@@YAHPEAU_FSMCELL_Structtag@@K@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CopyStaticFSM(void* p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA7294U)));
    return target(p0, p1);
}

// RVA 0xA7294; ?CopyStaticFSM@ShapingLibraryInternal@@YAHPEAU_FSMCELL_Structtag@1@K@Z; PDB internal.
[[nodiscard]] inline std::int32_t ShapingLibraryInternal_CopyStaticFSM(void* self, void* p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA7294U)));
    return target(self, p0, p1);
}

// RVA 0xA72E8; ?CreateDynamicDCL@@YAHPEAT_DCL_Structtag@@PEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CreateDynamicDCL(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA72E8U)));
    return target(p0, p1);
}

// RVA 0xA72E8; ?CreateDynamicDCL@ShapingLibraryInternal@@YAHPEAT_DCL_Structtag@1@PEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t ShapingLibraryInternal_CreateDynamicDCL(void* self, void* p0, const void* p1) {
    using Fn = std::int32_t (*)(void*, void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA72E8U)));
    return target(self, p0, p1);
}

// RVA 0xA73AC; ?CreateIndexTable@@YAPEAXPEFAGK@Z; PDB internal.
[[nodiscard]] inline void* global_CreateIndexTable(const void* p0) {
    using Fn = void* (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA73ACU)));
    return target(p0);
}

// RVA 0xA74D4; ?CreateIsStartOfRuleTable@@YAHPEAUARABIC_SHAPEStructtag@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CreateIsStartOfRuleTable(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA74D4U)));
    return target(p0);
}

// RVA 0xA7584; ?CreateStaticDCL@@YAHPEAT_DCL_Structtag@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CreateStaticDCL(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA7584U)));
    return target(p0);
}

// RVA 0xA7584; ?CreateStaticDCL@ShapingLibraryInternal@@YAHPEAT_DCL_Structtag@1@@Z; PDB internal.
[[nodiscard]] inline std::int32_t ShapingLibraryInternal_CreateStaticDCL(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA7584U)));
    return target(self, p0);
}

// RVA 0xA776C; ?DeleteArabicTables@@YAJPEAUARABIC_SHAPEStructtag@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_DeleteArabicTables(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA776CU)));
    return target(p0);
}

// RVA 0xA7834; ?FGlyphsDiacritics@@YAHPEAUARABIC_SHAPEStructtag@@PEAGK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_FGlyphsDiacritics(void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA7834U)));
    return target(p0, p1, p2);
}

// RVA 0xA7834; ?FGlyphsDiacritics@ShapingLibraryInternal@@YAHPEAUARABIC_SHAPEStructtag@1@PEBGK@Z; PDB internal.
[[nodiscard]] inline std::int32_t ShapingLibraryInternal_FGlyphsDiacritics(void* self, void* p0, const void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA7834U)));
    return target(self, p0, p1, p2);
}

// RVA 0xA78C8; ?FixupLamAlefInArabicFSM@@YAXPEAUARABIC_SHAPEStructtag@@PEAG1KPEA_W2@Z; PDB internal.
inline void global_FixupLamAlefInArabicFSM(void* p0, void* p1, void* p2, std::uint32_t p3, void* p4, void* p5) {
    using Fn = void (*)(void*, void*, void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA78C8U)));
    target(p0, p1, p2, p3, p4, p5);
}

// RVA 0xA7AE8; ?GetArabicFSMSize@@YAHPEAUARABIC_SHAPEStructtag@@PEAU_INDEX2LIGINFO@@PEAULigatureSubst@@PEAGPEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetArabicFSMSize(void* p0, void* p1, void* p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA7AE8U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0xA7C8C; ?GetArabicLigatureAttributes@@YAHPEA_WKHPEAEH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetArabicLigatureAttributes(void* p0, std::uint32_t p1, std::int32_t p2, void* p3, std::int32_t p4) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, std::int32_t, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA7C8CU)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0xA7D6C; ?GetBiDiGlyphOrigin@@YAGPEAUARABIC_SHAPEStructtag@@_WG@Z; PDB internal.
[[nodiscard]] inline std::uint16_t global_GetBiDiGlyphOrigin(void* p0, std::uint16_t p1, std::uint16_t p2) {
    using Fn = std::uint16_t (*)(void*, std::uint16_t, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA7D6CU)));
    return target(p0, p1, p2);
}

// RVA 0xA7D6C; ?GetBiDiGlyphOrigin@ShapingLibraryInternal@@YAGPEAUARABIC_SHAPEStructtag@1@_WG@Z; PDB internal.
[[nodiscard]] inline std::uint16_t ShapingLibraryInternal_GetBiDiGlyphOrigin(void* self, void* p0, std::uint16_t p1, std::uint16_t p2) {
    using Fn = std::uint16_t (*)(void*, void*, std::uint16_t, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA7D6CU)));
    return target(self, p0, p1, p2);
}

// RVA 0xA7DB0; ?GetPutOutInfoSize@@YAJPEAUARABIC_SHAPEStructtag@@PEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetPutOutInfoSize(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA7DB0U)));
    return target(p0, p1);
}

// RVA 0xA7E58; ?GetRuntimeStateOfLigComp@@YAKPEAU_INDEX2LIGINFO@@PEA_WKHH@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_GetRuntimeStateOfLigComp(void* p0, void* p1, std::uint32_t p2, std::int32_t p3, std::int32_t p4) {
    using Fn = std::uint32_t (*)(void*, void*, std::uint32_t, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA7E58U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0xA7F8C; ?IsArabicDiacritic@@YAHPEA_WK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_IsArabicDiacritic(void* p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA7F8CU)));
    return target(p0, p1);
}

// RVA 0xA7F8C; ?IsArabicDiacritic@ShapingLibraryInternal@@YAHPEB_WK@Z; PDB internal.
[[nodiscard]] inline std::int32_t ShapingLibraryInternal_IsArabicDiacritic(void* self, const void* p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA7F8CU)));
    return target(self, p0, p1);
}

// RVA 0xA7FC0; ?IsLigatureRecord@@YAHPEAUARABIC_SHAPEStructtag@@G@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_IsLigatureRecord(void* p0, std::uint16_t p1) {
    using Fn = std::int32_t (*)(void*, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA7FC0U)));
    return target(p0, p1);
}

// RVA 0xA7FE4; ?LookupRuntimeStateOfLigComp@@YAKPEAU_INDEX2LIGINFO@@PEA_WKH@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_LookupRuntimeStateOfLigComp(void* p0, void* p1, std::uint32_t p2, std::int32_t p3) {
    using Fn = std::uint32_t (*)(void*, void*, std::uint32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA7FE4U)));
    return target(p0, p1, p2, p3);
}

// RVA 0xA8080; ?ValidateArabicString@@YAHPEA_WK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ValidateArabicString(void* p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA8080U)));
    return target(p0, p1);
}

// RVA 0xA8080; ?ValidateArabicString@ShapingLibraryInternal@@YAHPEB_WK@Z; PDB internal.
[[nodiscard]] inline std::int32_t ShapingLibraryInternal_ValidateArabicString(void* self, const void* p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA8080U)));
    return target(self, p0, p1);
}

// RVA 0xA8100; ?AdjustOldFontTable@@YAXPEBUtag_UNICODE2GLYPHINDEX@@KPEAG_WGH@Z; PDB internal.
inline void global_AdjustOldFontTable(const void* p0, std::uint32_t p1, void* p2, std::uint16_t p3, std::uint16_t p4, std::int32_t p5) {
    using Fn = void (*)(const void*, std::uint32_t, void*, std::uint16_t, std::uint16_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA8100U)));
    target(p0, p1, p2, p3, p4, p5);
}

// RVA 0xA8170; ?FillTable@@YAXPEBUtag_UNICODE2GLYPHINDEX@@KPEAG@Z; PDB internal.
inline void global_FillTable(const void* p0, std::uint32_t p1, void* p2) {
    using Fn = void (*)(const void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA8170U)));
    target(p0, p1, p2);
}

// RVA 0xA81A0; ?GetFontNameAndMapNum@@YAHPEA_WKPEAI@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetFontNameAndMapNum(void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA81A0U)));
    return target(p0, p1, p2);
}

// RVA 0xA8260; ?UDFLoadFile@@YAHPEA_WPEAEK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_UDFLoadFile(void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA8260U)));
    return target(p0, p1, p2);
}

// RVA 0xA8300; ?UDFLookForFile@@YAHPEA_W0PEAEK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_UDFLookForFile(void* p0, void* p1, void* p2, std::uint32_t p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA8300U)));
    return target(p0, p1, p2, p3);
}

// RVA 0xA84A0; ?UDFReadMap@@YAHPEAUHDC__@@PEAEKPEAI@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_UDFReadMap(void* p0, void* p1, std::uint32_t p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA84A0U)));
    return target(p0, p1, p2, p3);
}

// RVA 0xA8550; ?FindThaiWordBreakA@@YAXPEAEH0H@Z; PDB internal.
inline void global_FindThaiWordBreakA(void* p0, std::int32_t p1, void* p2, std::int32_t p3) {
    using Fn = void (*)(void*, std::int32_t, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA8550U)));
    target(p0, p1, p2, p3);
}

// RVA 0xA9584; ?bz@@YAXPEAUbz_pcb_type@@@Z; PDB internal.
inline void global_bz(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA9584U)));
    target(p0);
}

// RVA 0xA968C; ?lalr@@YAHPEAEPEAD@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_lalr(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA968CU)));
    return target(p0, p1);
}

// RVA 0xA977C; ?main_searchA@@YAHPEAUAC@@PEAE@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_main_searchA(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA977CU)));
    return target(p0, p1);
}

// RVA 0xA9B24; ?putansA@@YAXPEAUASTA@@H@Z; PDB internal.
inline void global_putansA(void* p0, std::int32_t p1) {
    using Fn = void (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA9B24U)));
    target(p0, p1);
}

// RVA 0xA9B54; ?searchA@@YAXPEAUAC@@PEAUASTA@@@Z; PDB internal.
inline void global_searchA(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA9B54U)));
    target(p0, p1);
}

// RVA 0xA9C64; ?searchaddA@@YAXPEAUAC@@PEAUASTA@@@Z; PDB internal.
inline void global_searchaddA(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA9C64U)));
    target(p0, p1);
}

// RVA 0xA9D44; ?searchmaxA@@YAXPEAUAC@@PEAUASTA@@@Z; PDB internal.
inline void global_searchmaxA(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA9D44U)));
    target(p0, p1);
}

// RVA 0xA9F60; ?FindUvsGlyph@@YAGPEATFONTUVSENTRY@@KKK@Z; PDB internal.
[[nodiscard]] inline std::uint16_t global_FindUvsGlyph(void* p0, std::uint32_t p1, std::uint32_t p2, std::uint32_t p3) {
    using Fn = std::uint16_t (*)(void*, std::uint32_t, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA9F60U)));
    return target(p0, p1, p2, p3);
}

// RVA 0xA9FDC; ?AddToHebPutoutList@@YAGPEAU_HEBREW_PUTOUTINFO_Structtag@@PEAG1GG@Z; PDB internal.
[[nodiscard]] inline std::uint16_t global_AddToHebPutoutList(void* p0, void* p1, void* p2, std::uint16_t p3, std::uint16_t p4) {
    using Fn = std::uint16_t (*)(void*, void*, void*, std::uint16_t, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA9FDCU)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0xA9FDC; ?AddToHebPutoutList@ShapingLibraryInternal@@YAGPEAU_HEBREW_PUTOUTINFO_Structtag@1@PEBG1GG@Z; PDB internal.
[[nodiscard]] inline std::uint16_t ShapingLibraryInternal_AddToHebPutoutList(void* self, void* p0, const void* p1, const void* p2, std::uint16_t p3, std::uint16_t p4) {
    using Fn = std::uint16_t (*)(void*, void*, const void*, const void*, std::uint16_t, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA9FDCU)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0xAA0C4; ?BuildDynamicLigInfoIntoFSM@@YAXPEAU_HEBREW_SHAPE_Structtag@@PEAEPEAU_HEB_LIGATURE_INFO_Structtag@@PEAU_INDEX2LIGINFO@@PEAG@Z; PDB internal.
inline void global_BuildDynamicLigInfoIntoFSM_2(void* p0, void* p1, void* p2, void* p3, void* p4) {
    using Fn = void (*)(void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAA0C4U)));
    target(p0, p1, p2, p3, p4);
}

// RVA 0xAA424; ?BuildHebrewDynamicStatesFixedInputs@@YAXPEAU_HEBREW_SHAPE_Structtag@@PEAEPEAU_HEB_LIGATURE_INFO_Structtag@@PEAU_INDEX2LIGINFO@@PEAG@Z; PDB internal.
inline void global_BuildHebrewDynamicStatesFixedInputs(void* p0, void* p1, void* p2, void* p3, void* p4) {
    using Fn = void (*)(void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAA424U)));
    target(p0, p1, p2, p3, p4);
}

// RVA 0xAA6C8; ?BuildHebrewFixedStateDynamicInputs@@YAXPEAU_HEBREW_SHAPE_Structtag@@PEAU_INDEX2LIGINFO@@PEAE@Z; PDB internal.
inline void global_BuildHebrewFixedStateDynamicInputs(void* p0, void* p1, void* p2) {
    using Fn = void (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAA6C8U)));
    target(p0, p1, p2);
}

// RVA 0xAA85C; ?CreateHebrewDynamicDCL@@YAHPEAT_DCL_Structtag@@PEAE@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CreateHebrewDynamicDCL(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAA85CU)));
    return target(p0, p1);
}

// RVA 0xAA924; ?CreateHebrewStaticDCL@@YAHPEAT_DCL_Structtag@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CreateHebrewStaticDCL(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAA924U)));
    return target(p0);
}

// RVA 0xAAA68; ?GetHebrewCharClass@@YAE_W@Z; PDB internal.
[[nodiscard]] inline std::uint8_t global_GetHebrewCharClass(std::uint16_t p0) {
    using Fn = std::uint8_t (*)(std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAAA68U)));
    return target(p0);
}

// RVA 0xAAB1C; ?GetHebrewLigCount@@YAKPEAUHDC__@@PEAUFACE_CACHE@@PEA_WPEAGPEAU_HEB_LIGATURE_INFO_Structtag@@GPEAE@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_GetHebrewLigCount(void* p0, void* p1, void* p2, void* p3, void* p4, std::uint16_t p5, void* p6) {
    using Fn = std::uint32_t (*)(void*, void*, void*, void*, void*, std::uint16_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAAB1CU)));
    return target(p0, p1, p2, p3, p4, p5, p6);
}

// RVA 0xAABD8; ?GetHebrewLigStates@@YAXPEAU_INDEX2LIGINFO@@PEAU_HEB_LIGATURE_INFO_Structtag@@PEAE2PEAK@Z; PDB internal.
inline void global_GetHebrewLigStates(void* p0, void* p1, void* p2, void* p3, void* p4) {
    using Fn = void (*)(void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAABD8U)));
    target(p0, p1, p2, p3, p4);
}

// RVA 0xAACAC; ?GetHebrewPutoutData@@YAHPEAU_HEBREW_SHAPE_Structtag@@PEA_WKPEAG2@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetHebrewPutoutData(void* p0, void* p1, std::uint32_t p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAACACU)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0xAAD20; ?GetHebrewRuntimeState@@YAKPEAU_INDEX2LIGINFO@@PEA_WK@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_GetHebrewRuntimeState(void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::uint32_t (*)(void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAAD20U)));
    return target(p0, p1, p2);
}

// RVA 0xAADDC; ?GetReorderClass@@YAE_W@Z; PDB internal.
[[nodiscard]] inline std::uint8_t global_GetReorderClass(std::uint16_t p0) {
    using Fn = std::uint8_t (*)(std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAADDCU)));
    return target(p0);
}

// RVA 0xAAE68; ?LookupHebrewRuntimeState@@YAKPEAU_INDEX2LIGINFO@@PEA_WK@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_LookupHebrewRuntimeState(void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::uint32_t (*)(void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAAE68U)));
    return target(p0, p1, p2);
}

// RVA 0xAAEF8; ?NeedsReorder@@YAHPEA_WHPEAH1@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_NeedsReorder(void* p0, std::int32_t p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, std::int32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAAEF8U)));
    return target(p0, p1, p2, p3);
}

// RVA 0xAAF9C; ?ReorderCluster@@YAXHPEA_W0@Z; PDB internal.
inline void global_ReorderCluster(std::int32_t p0, void* p1, void* p2) {
    using Fn = void (*)(std::int32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAAF9CU)));
    target(p0, p1, p2);
}

// RVA 0xAAFD8; ?VerifyCharacterOrder@@YAXPEA_WH@Z; PDB internal.
inline void global_VerifyCharacterOrder(void* p0, std::int32_t p1) {
    using Fn = void (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAAFD8U)));
    target(p0, p1);
}

// RVA 0xAB378; ?GCPJustification@@YAJPEAPEAGPEAPEAHPEAGPEBHPEBUtag_SCRIPT_VISATTR@@PEAHHH5KK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GCPJustification(void* p0, void* p1, void* p2, const void* p3, const void* p4, void* p5, std::int32_t p6, std::int32_t p7, void* p8, std::uint32_t p9, std::uint32_t p10) {
    using Fn = std::int32_t (*)(void*, void*, void*, const void*, const void*, void*, std::int32_t, std::int32_t, void*, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAB378U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10);
}

// RVA 0xAB708; ?GCPgenerateClass@@YAXPEAUtag_STRING_ANALYSIS@@PEAE@Z; PDB internal.
inline void global_GCPgenerateClass(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAB708U)));
    target(p0, p1);
}

// RVA 0xAB7BC; ?GCPgenerateOutString@@YAXPEAUtag_STRING_ANALYSIS@@PEA_W@Z; PDB internal.
inline void global_GCPgenerateOutString(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAB7BCU)));
    target(p0, p1);
}

// RVA 0xADA08; ?Resize@?$MemoryBuffer@PEAUSHAPING_TEXTRANGE_PROPERTIES@@@@QEAAHJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t MemoryBuffer_struct_SHAPING_TEXTRANGE_PROPERTIES____Resize(void* self, std::int32_t p0) {
    using Fn = std::int32_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xADA08U)));
    return target(self, p0);
}

// RVA 0xADAD8; ?RotateGlyphClusterSideways@@YAX_NHHPEAHPEBH22PEAUSHAPING_GLYPHOFFSET@@@Z; PDB internal.
inline void global_RotateGlyphClusterSideways(bool p0, std::int32_t p1, std::int32_t p2, void* p3, const void* p4, const void* p5, const void* p6, void* p7) {
    using Fn = void (*)(bool, std::int32_t, std::int32_t, void*, const void*, const void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xADAD8U)));
    target(p0, p1, p2, p3, p4, p5, p6, p7);
}

// RVA 0xADC34; ?RotateGlyphClustersSideways@@YAX_NHHPEBGPEAHPEBH33PEAUSHAPING_GLYPHOFFSET@@H@Z; PDB internal.
inline void global_RotateGlyphClustersSideways(bool p0, std::int32_t p1, std::int32_t p2, const void* p3, void* p4, const void* p5, const void* p6, const void* p7, void* p8, std::int32_t p9) {
    using Fn = void (*)(bool, std::int32_t, std::int32_t, const void*, void*, const void*, const void*, const void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xADC34U)));
    target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9);
}

// RVA 0xADDA8; ?AddUserFeatures@IndicEngineGsubFontFeatures@@AEAAJPEBUSHAPING_PROPERTIES@@PEAPEBUSHAPING_TEXTRANGE_PROPERTIES@@JPEAV?$MemoryBuffer@UotlFeatureDesc@@@@G@Z; PDB internal.
[[nodiscard]] inline std::int32_t IndicEngineGsubFontFeatures_AddUserFeatures(void* self, const void* p0, const void* p1, std::int32_t p2, void* p3, std::uint16_t p4) {
    using Fn = std::int32_t (*)(void*, const void*, const void*, std::int32_t, void*, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xADDA8U)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0xADE30; ?IndicEngineGetBreakingProperties@@YAJPEAVIShapingClient@@PEBUSHAPING_PROPERTIES@@AEAVCShapingString@@AEAV?$CShapingVector@USHAPING_BREAKINGPROP@@@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_IndicEngineGetBreakingProperties(void* p0, const void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xADE30U)));
    return target(p0, p1, p2, p3);
}

// RVA 0xAE05C; ?OtlErrorToSherr@@YAJH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_OtlErrorToSherr(std::int32_t p0) {
    using Fn = std::int32_t (*)(std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAE05CU)));
    return target(p0);
}

// RVA 0xAE0C4; ?StoreUserFeatureRecord@IndicEngineGsubFontFeatures@@AEAAXPEBUSHAPING_PROPERTIES@@PEBUTEXTRANGE_FEATURE_RECORD@@PEAV?$MemoryBuffer@UotlFeatureDesc@@@@G@Z; PDB internal.
inline void IndicEngineGsubFontFeatures_StoreUserFeatureRecord(void* self, const void* p0, const void* p1, void* p2, std::uint16_t p3) {
    using Fn = void (*)(void*, const void*, const void*, void*, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAE0C4U)));
    target(self, p0, p1, p2, p3);
}

// RVA 0xAE188; ?StoreUserFeatures@IndicEngineGsubFontFeatures@@AEAAJPEBUSHAPING_PROPERTIES@@PEAPEBUSHAPING_TEXTRANGE_PROPERTIES@@JPEAV?$MemoryBuffer@UotlFeatureDesc@@@@G@Z; PDB internal.
[[nodiscard]] inline std::int32_t IndicEngineGsubFontFeatures_StoreUserFeatures(void* self, const void* p0, const void* p1, std::int32_t p2, void* p3, std::uint16_t p4) {
    using Fn = std::int32_t (*)(void*, const void*, const void*, std::int32_t, void*, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAE188U)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0xAE2B4; ?Init@?$CCacheSlot@UMYANMAR_FONT_CACHE_DATA@@$0BCE@$0BAAAA@@ShapingLibraryInternal@@QEAAHPEAVIShapingFont@@PEAVIShapingClient@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CCacheSlot_struct_MYANMAR_FONT_CACHE_DATA__292__65536__Init(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAE2B4U)));
    return target(self, p0, p1);
}

// RVA 0xAE3C0; ?MyanmarEngineGetBreakingProperties@@YAJPEAVIShapingClient@@PEBUSHAPING_PROPERTIES@@AEAVCShapingString@@AEAV?$CShapingVector@USHAPING_BREAKINGPROP@@@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_MyanmarEngineGetBreakingProperties(void* p0, const void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAE3C0U)));
    return target(p0, p1, p2, p3);
}

// RVA 0xAE5C0; ?MyanmarEngineGetGlyphPositions@@YAJPEAVIShapingClient@@PEAVIShapingFont@@PEBUSHAPING_PROPERTIES@@PEBJPEAPEBUSHAPING_TEXTRANGE_PROPERTIES@@JAEAVCShapingString@@AEAV?$CReadonlyShapingVector@G@@AEAV?$CReadonlyShapingVector@USHAPING_CHARPROP@@@@PEBGPEBUSHAPING_GLYPHPROP@@JPEAJPEAUSHAPING_GLYPHOFFSET@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_MyanmarEngineGetGlyphPositions(void* p0, void* p1, const void* p2, const void* p3, const void* p4, std::int32_t p5, void* p6, void* p7, void* p8, const void* p9, const void* p10, std::int32_t p11, void* p12, void* p13) {
    using Fn = std::int32_t (*)(void*, void*, const void*, const void*, const void*, std::int32_t, void*, void*, void*, const void*, const void*, std::int32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAE5C0U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11, p12, p13);
}

// RVA 0xAE6E0; ?MyanmarEngineGetGlyphs@@YAJPEAVIShapingClient@@PEAVIShapingFont@@PEBUSHAPING_PROPERTIES@@PEBJPEAPEBUSHAPING_TEXTRANGE_PROPERTIES@@JAEAVCShapingString@@AEAV?$CShapingVector@G@@AEAV?$CShapingVector@USHAPING_CHARPROP@@@@JPEAGPEAUSHAPING_GLYPHPROP@@PEAJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_MyanmarEngineGetGlyphs(void* p0, void* p1, const void* p2, const void* p3, const void* p4, std::int32_t p5, void* p6, void* p7, void* p8, std::int32_t p9, void* p10, void* p11, void* p12) {
    using Fn = std::int32_t (*)(void*, void*, const void*, const void*, const void*, std::int32_t, void*, void*, void*, std::int32_t, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAE6E0U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11, p12);
}

// RVA 0xAE800; ?MyanmarEngineLoadEngine@@YAJPEAVIShapingClient@@PEAVIShapingFont@@PEAVIShapingCacheWriter@@J@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_MyanmarEngineLoadEngine(void* p0, void* p1, void* p2, std::int32_t p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAE800U)));
    return target(p0, p1, p2, p3);
}

// RVA 0xAEA40; ?PerformClusterShaping@MyanmarEngineShaper@@EEAAJAEAVCShapingString@@AEAVotlList@@PEAUotlFeatureDesc@@AEAUotlRunProp@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MyanmarEngineShaper_PerformClusterShaping(void* self, void* p0, void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAEA40U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0xAEDA0; ?UniversalEngineGetBreakingProperties@@YAJPEAVIShapingClient@@PEBUSHAPING_PROPERTIES@@AEAVCShapingString@@AEAV?$CShapingVector@USHAPING_BREAKINGPROP@@@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_UniversalEngineGetBreakingProperties(void* p0, const void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAEDA0U)));
    return target(p0, p1, p2, p3);
}

// RVA 0xAEFB0; ?HebrewEngineGetBreakingProperties@@YAJPEAVIShapingClient@@PEBUSHAPING_PROPERTIES@@AEAVCShapingString@@AEAV?$CShapingVector@USHAPING_BREAKINGPROP@@@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_HebrewEngineGetBreakingProperties(void* p0, const void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAEFB0U)));
    return target(p0, p1, p2, p3);
}

// RVA 0xAF1C0; ?KhmerEngineGetBreakingProperties@@YAJPEAVIShapingClient@@PEBUSHAPING_PROPERTIES@@AEAVCShapingString@@AEAV?$CShapingVector@USHAPING_BREAKINGPROP@@@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_KhmerEngineGetBreakingProperties(void* p0, const void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAF1C0U)));
    return target(p0, p1, p2, p3);
}

// RVA 0xAF380; ?ArabicEngineGetBreakingProperties@@YAJPEAVIShapingClient@@PEBUSHAPING_PROPERTIES@@AEAVCShapingString@@AEAV?$CShapingVector@USHAPING_BREAKINGPROP@@@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ArabicEngineGetBreakingProperties(void* p0, const void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAF380U)));
    return target(p0, p1, p2, p3);
}

// RVA 0xAF6D4; ?FillReallocatedArabicShapeBfrs@ShapingLibraryInternal@@YAGGGPEAKPEAUtag_OtlShapeInfo@1@@Z; PDB internal.
[[nodiscard]] inline std::uint16_t ShapingLibraryInternal_FillReallocatedArabicShapeBfrs(void* self, std::uint16_t p0, std::uint16_t p1, void* p2, void* p3) {
    using Fn = std::uint16_t (*)(void*, std::uint16_t, std::uint16_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAF6D4U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0xAF77C; ?FixLtrInvalidBaseOrder@@YAXPEAUtag_OtlShapeInfo@ShapingLibraryInternal@@PEAKAEBVCShapingString@@PEAGG@Z; PDB internal.
inline void global_FixLtrInvalidBaseOrder(void* p0, void* p1, const void* p2, void* p3, std::uint16_t p4) {
    using Fn = void (*)(void*, void*, const void*, void*, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAF77CU)));
    target(p0, p1, p2, p3, p4);
}

// RVA 0xAF8C4; ?IsArabicNumericString@ShapingLibraryInternal@@YAHAEBVCShapingString@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t ShapingLibraryInternal_IsArabicNumericString(void* self, const void* p0) {
    using Fn = std::int32_t (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAF8C4U)));
    return target(self, p0);
}

// RVA 0xAF944; ?OtlJustifyWithKashida@ShapingLibraryInternal@@YAJPEAVIShapingClient@@PEBGHPEBJ2PEBUSHAPING_GLYPHOFFSET@@KKHPEAPEAEPEAPEAGPEAPEAHPEAHPEAPEAU3@@Z; PDB internal.
[[nodiscard]] inline std::int32_t ShapingLibraryInternal_OtlJustifyWithKashida(void* self, void* p0, const void* p1, std::int32_t p2, const void* p3, const void* p4, const void* p5, std::uint32_t p6, std::uint32_t p7, std::int32_t p8, void* p9, void* p10, void* p11, void* p12, void* p13) {
    using Fn = std::int32_t (*)(void*, void*, const void*, std::int32_t, const void*, const void*, const void*, std::uint32_t, std::uint32_t, std::int32_t, void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAF944U)));
    return target(self, p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11, p12, p13);
}

// RVA 0xAFC00; ?Resize@?$MemoryBuffer@USHAPING_GLYPHPROP@@@@QEAAHJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t MemoryBuffer_struct_SHAPING_GLYPHPROP__Resize(void* self, std::int32_t p0) {
    using Fn = std::int32_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAFC00U)));
    return target(self, p0);
}

// RVA 0xAFC00; ?Resize@?$MemoryBuffer@_W@@QEAAHJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t MemoryBuffer_wchar_t__Resize(void* self, std::int32_t p0) {
    using Fn = std::int32_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAFC00U)));
    return target(self, p0);
}

// RVA 0xAFCD0; ?ReverseCopyArabicString@ShapingLibraryInternal@@YAXAEBVCShapingString@@PEAK@Z; PDB internal.
inline void ShapingLibraryInternal_ReverseCopyArabicString(void* self, const void* p0, void* p1) {
    using Fn = void (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAFCD0U)));
    target(self, p0, p1);
}

// RVA 0xAFDC0; ?HangulEngineGetBreakingProperties@@YAJPEAVIShapingClient@@PEBUSHAPING_PROPERTIES@@AEAVCShapingString@@AEAV?$CShapingVector@USHAPING_BREAKINGPROP@@@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_HangulEngineGetBreakingProperties(void* p0, const void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAFDC0U)));
    return target(p0, p1, p2, p3);
}

// RVA 0xAFFB0; ?GetVariationStoreValue@COtlsClient@@UEAAHPEBXKKKAEAJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t COtlsClient_GetVariationStoreValue(void* self, const void* p0, std::uint32_t p1, std::uint32_t p2, std::uint32_t p3, void* p4) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t, std::uint32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAFFB0U)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0xAFFE8; ?RemapRunProperties@@YAJAEAVCShapingString@@PEBJPEAPEBUSHAPING_TEXTRANGE_PROPERTIES@@JJPEAJ23@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_RemapRunProperties(void* p0, const void* p1, const void* p2, std::int32_t p3, std::int32_t p4, void* p5, const void* p6, void* p7) {
    using Fn = std::int32_t (*)(void*, const void*, const void*, std::int32_t, std::int32_t, void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAFFE8U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7);
}

// RVA 0xB0234; ?CanonicalReorderMarks@ShapingLibraryInternal@@YAXPEBUIndicTriggerClassification@1@GPEAK@Z; PDB internal.
inline void ShapingLibraryInternal_CanonicalReorderMarks(void* self, const void* p0, std::uint16_t p1, void* p2) {
    using Fn = void (*)(void*, const void*, std::uint16_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB0234U)));
    target(self, p0, p1, p2);
}

// RVA 0xB0304; ?IsValidVowelMatra@ShapingLibraryInternal@@YAHKK@Z; PDB internal.
[[nodiscard]] inline std::int32_t ShapingLibraryInternal_IsValidVowelMatra(void* self, std::uint32_t p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB0304U)));
    return target(self, p0, p1);
}

// RVA 0xB055C; ?ReorderHalant@ShapingLibraryInternal@@YAXPEBUIndicTriggerClassification@1@AEAUSylAttributes@1@AEAUReorderStatus@1@PEAK@Z; PDB internal.
inline void ShapingLibraryInternal_ReorderHalant(void* self, const void* p0, void* p1, void* p2, void* p3) {
    using Fn = void (*)(void*, const void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB055CU)));
    target(self, p0, p1, p2, p3);
}

// RVA 0xB06E0; ?AdjustCharMap@StretchGlyphShaper@ShapingLibraryInternal@@AEAAXXZ; PDB internal.
inline void StretchGlyphShaper_AdjustCharMap(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB06E0U)));
    target(self);
}

// RVA 0xB07B4; ?CalcMinSpacingWidthNeeded@StretchGlyphPositioner@ShapingLibraryInternal@@AEAAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t StretchGlyphPositioner_CalcMinSpacingWidthNeeded(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB07B4U)));
    return target(self);
}

// RVA 0xB0868; ?FillReallocatedShapeBfrs@ShapingLibraryInternal@@YAGGGPEAK0PEAUtag_OtlShapeInfo@1@@Z; PDB internal.
[[nodiscard]] inline std::uint16_t ShapingLibraryInternal_FillReallocatedShapeBfrs(void* self, std::uint16_t p0, std::uint16_t p1, void* p2, void* p3, void* p4) {
    using Fn = std::uint16_t (*)(void*, std::uint16_t, std::uint16_t, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB0868U)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0xB0918; ?InsertInvalidBaseChar@ShapingLibraryInternal@@YAXPEAK0PEAUtag_OtlShapeInfo@1@@Z; PDB internal.
inline void ShapingLibraryInternal_InsertInvalidBaseChar(void* self, void* p0, void* p1, void* p2) {
    using Fn = void (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB0918U)));
    target(self, p0, p1, p2);
}

// RVA 0xB0958; ?InsertRepeatingGlyphs@StretchGlyphShaper@ShapingLibraryInternal@@AEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t StretchGlyphShaper_InsertRepeatingGlyphs(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB0958U)));
    return target(self);
}

// RVA 0xB0A90; ?InsertRepeatingGlyphsSome@StretchGlyphShaper@ShapingLibraryInternal@@AEAAJH@Z; PDB internal.
[[nodiscard]] inline std::int32_t StretchGlyphShaper_InsertRepeatingGlyphsSome(void* self, std::int32_t p0) {
    using Fn = std::int32_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB0A90U)));
    return target(self, p0);
}

// RVA 0xB0BCC; ?InsertSpacingGlyph@StretchGlyphShaper@ShapingLibraryInternal@@AEAAXGG@Z; PDB internal.
inline void StretchGlyphShaper_InsertSpacingGlyph(void* self, std::uint16_t p0, std::uint16_t p1) {
    using Fn = void (*)(void*, std::uint16_t, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB0BCCU)));
    target(self, p0, p1);
}

// RVA 0xB0C88; ?InsertSpacingGlyphsAroundEnclosedGlyphs@StretchGlyphShaper@ShapingLibraryInternal@@AEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t StretchGlyphShaper_InsertSpacingGlyphsAroundEnclosedGlyphs(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB0C88U)));
    return target(self);
}

// RVA 0xB0CE0; ?MoveLastStretchGlyphAfterEnclosedGlyphs@StretchGlyphShaper@ShapingLibraryInternal@@AEAAXXZ; PDB internal.
inline void StretchGlyphShaper_MoveLastStretchGlyphAfterEnclosedGlyphs(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB0CE0U)));
    target(self);
}

// RVA 0xB0D84; ?PositionFixedRepeatingPair@StretchGlyphPositioner@ShapingLibraryInternal@@AEAAXPEAH000H0@Z; PDB internal.
inline void StretchGlyphPositioner_PositionFixedRepeatingPair(void* self, void* p0, void* p1, void* p2, void* p3, std::int32_t p4, void* p5) {
    using Fn = void (*)(void*, void*, void*, void*, void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB0D84U)));
    target(self, p0, p1, p2, p3, p4, p5);
}

// RVA 0xB0E9C; ?PositionStretchGlyph@StretchGlyphPositioner@ShapingLibraryInternal@@AEAAXXZ; PDB internal.
inline void StretchGlyphPositioner_PositionStretchGlyph(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB0E9CU)));
    target(self);
}

// RVA 0xB1080; ?ShapeStretchGlyph@StretchGlyphShaper@ShapingLibraryInternal@@AEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t StretchGlyphShaper_ShapeStretchGlyph(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB1080U)));
    return target(self);
}

// RVA 0xB11A8; ?ShapeStretchGlyphs@StretchGlyphShaper@ShapingLibraryInternal@@QEAAJPEBK@Z; PDB internal.
[[nodiscard]] inline std::int32_t StretchGlyphShaper_ShapeStretchGlyphs(void* self, const void* p0) {
    using Fn = std::int32_t (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB11A8U)));
    return target(self, p0);
}

// RVA 0xB1248; ?GetMyanmarSyllable@MyanmarCluster@ShapingLibraryInternal@@AEAAXAEBVCShapingString@@G@Z; PDB internal.
inline void MyanmarCluster_GetMyanmarSyllable(void* self, const void* p0, std::uint16_t p1) {
    using Fn = void (*)(void*, const void*, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB1248U)));
    target(self, p0, p1);
}

// RVA 0xB1880; ?GetMyanmarTriggerClass@ShapingLibraryInternal@@YAGPEBUMyanmarTriggerClassification@1@K@Z; PDB internal.
[[nodiscard]] inline std::uint16_t ShapingLibraryInternal_GetMyanmarTriggerClass(void* self, const void* p0, std::uint32_t p1) {
    using Fn = std::uint16_t (*)(void*, const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB1880U)));
    return target(self, p0, p1);
}

// RVA 0xB1958; ?ReorderMyanmarChars@MyanmarCluster@ShapingLibraryInternal@@QEAAJPEAVIShapingClient@@PEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t MyanmarCluster_ReorderMyanmarChars(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB1958U)));
    return target(self, p0, p1);
}

// RVA 0xB1B5C; ??$ShiftMembersForwardInArrayBySpecificAmount@G@ShapingLibraryInternal@@YAJPEAVIShapingClient@@PEAGGGGG@Z; PDB internal.
[[nodiscard]] inline std::int32_t ShapingLibraryInternal_ShiftMembersForwardInArrayBySpecificAmount_unsigned_short(void* self, void* p0, void* p1, std::uint16_t p2, std::uint16_t p3, std::uint16_t p4, std::uint16_t p5) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint16_t, std::uint16_t, std::uint16_t, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB1B5CU)));
    return target(self, p0, p1, p2, p3, p4, p5);
}

// RVA 0xB1CA0; ??$ShiftMembersForwardInArrayBySpecificAmount@K@ShapingLibraryInternal@@YAJPEAVIShapingClient@@PEAKGGGG@Z; PDB internal.
[[nodiscard]] inline std::int32_t ShapingLibraryInternal_ShiftMembersForwardInArrayBySpecificAmount_unsigned_long(void* self, void* p0, void* p1, std::uint16_t p2, std::uint16_t p3, std::uint16_t p4, std::uint16_t p5) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint16_t, std::uint16_t, std::uint16_t, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB1CA0U)));
    return target(self, p0, p1, p2, p3, p4, p5);
}

// RVA 0xB1DBC; ??$ShiftMembersForwardInArrayBySpecificAmount@UotlGlyphInfo@@@ShapingLibraryInternal@@YAJPEAVIShapingClient@@PEAUotlGlyphInfo@@GGGG@Z; PDB internal.
[[nodiscard]] inline std::int32_t ShapingLibraryInternal_ShiftMembersForwardInArrayBySpecificAmount_struct_otlGlyphInfo(void* self, void* p0, void* p1, std::uint16_t p2, std::uint16_t p3, std::uint16_t p4, std::uint16_t p5) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint16_t, std::uint16_t, std::uint16_t, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB1DBCU)));
    return target(self, p0, p1, p2, p3, p4, p5);
}

// RVA 0xB1F40; ?GetBaseCharLocForRphf@UniversalCluster@ShapingLibraryInternal@@IEAAGPEBKPEBGPEBUotlGlyphInfo@@GG@Z; PDB internal.
[[nodiscard]] inline std::uint16_t UniversalCluster_GetBaseCharLocForRphf(void* self, const void* p0, const void* p1, const void* p2, std::uint16_t p3, std::uint16_t p4) {
    using Fn = std::uint16_t (*)(void*, const void*, const void*, const void*, std::uint16_t, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB1F40U)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0xB1FBC; ?InsertDottedCircle@UniversalCluster@ShapingLibraryInternal@@IEAAXPEAK@Z; PDB internal.
inline void UniversalCluster_InsertDottedCircle(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB1FBCU)));
    target(self, p0);
}

// RVA 0xB2038; ?ReorderCharsForward@UniversalCluster@ShapingLibraryInternal@@IEAAJPEAVIShapingClient@@PEAKPEAGPEAUotlGlyphInfo@@GGGG@Z; PDB internal.
[[nodiscard]] inline std::int32_t UniversalCluster_ReorderCharsForward(void* self, void* p0, void* p1, void* p2, void* p3, std::uint16_t p4, std::uint16_t p5, std::uint16_t p6, std::uint16_t p7) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, void*, std::uint16_t, std::uint16_t, std::uint16_t, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB2038U)));
    return target(self, p0, p1, p2, p3, p4, p5, p6, p7);
}

// RVA 0xB21CC; ?ReorderCharsForwardHelper_UpdateCharLocationInfo@UniversalCluster@ShapingLibraryInternal@@IEAAXPEAGGGG@Z; PDB internal.
inline void UniversalCluster_ReorderCharsForwardHelper_UpdateCharLocationInfo(void* self, void* p0, std::uint16_t p1, std::uint16_t p2, std::uint16_t p3) {
    using Fn = void (*)(void*, void*, std::uint16_t, std::uint16_t, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB21CCU)));
    target(self, p0, p1, p2, p3);
}

// RVA 0xB220C; ?ReorderConsMedPre@UniversalCluster@ShapingLibraryInternal@@IEAAJPEAVIShapingClient@@PEAKPEAGPEAUotlGlyphInfo@@G@Z; PDB internal.
[[nodiscard]] inline std::int32_t UniversalCluster_ReorderConsMedPre(void* self, void* p0, void* p1, void* p2, void* p3, std::uint16_t p4) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, void*, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB220CU)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0xB22EC; ?ReorderGlyphsForward@UniversalCluster@ShapingLibraryInternal@@IEAAJPEAVIShapingClient@@PEAGPEAUotlGlyphInfo@@GGGG@Z; PDB internal.
[[nodiscard]] inline std::int32_t UniversalCluster_ReorderGlyphsForward(void* self, void* p0, void* p1, void* p2, std::uint16_t p3, std::uint16_t p4, std::uint16_t p5, std::uint16_t p6) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, std::uint16_t, std::uint16_t, std::uint16_t, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB22ECU)));
    return target(self, p0, p1, p2, p3, p4, p5, p6);
}

// RVA 0xB237C; ?ReorderVModPre@UniversalCluster@ShapingLibraryInternal@@IEAAJPEAVIShapingClient@@PEAKPEAGPEAUotlGlyphInfo@@G@Z; PDB internal.
[[nodiscard]] inline std::int32_t UniversalCluster_ReorderVModPre(void* self, void* p0, void* p1, void* p2, void* p3, std::uint16_t p4) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, void*, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB237CU)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0xB245C; ?AddRequiredAndUserFeatures@UniversalEngineGsubFontFeatures@ShapingLibraryInternal@@CAJPEBUSHAPING_PROPERTIES@@PEBJPEAPEBUSHAPING_TEXTRANGE_PROPERTIES@@JAEAV?$MemoryBuffer@UotlFeatureDesc@@@@GPEAG4PEA_N@Z; PDB internal.
[[nodiscard]] inline std::int32_t UniversalEngineGsubFontFeatures_AddRequiredAndUserFeatures(const void* p0, const void* p1, const void* p2, std::int32_t p3, void* p4, std::uint16_t p5, void* p6, void* p7, void* p8) {
    using Fn = std::int32_t (*)(const void*, const void*, const void*, std::int32_t, void*, std::uint16_t, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB245CU)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8);
}

// RVA 0xB24D8; ?AddRequiredFeatures@UniversalEngineGsubFontFeatures@ShapingLibraryInternal@@CAXPEBUSHAPING_PROPERTIES@@AEAV?$MemoryBuffer@UotlFeatureDesc@@@@GPEAG@Z; PDB internal.
inline void UniversalEngineGsubFontFeatures_AddRequiredFeatures(const void* p0, void* p1, std::uint16_t p2, void* p3) {
    using Fn = void (*)(const void*, void*, std::uint16_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB24D8U)));
    target(p0, p1, p2, p3);
}

// RVA 0xB2564; ?AddUserFeaturesRecord@UniversalEngineGsubFontFeatures@ShapingLibraryInternal@@CAXPEBUSHAPING_PROPERTIES@@PEAUTEXTRANGE_FEATURE_RECORD@@JJPEAUotlFeatureDesc@@PEA_N@Z; PDB internal.
inline void UniversalEngineGsubFontFeatures_AddUserFeaturesRecord(const void* p0, void* p1, std::int32_t p2, std::int32_t p3, void* p4, void* p5) {
    using Fn = void (*)(const void*, void*, std::int32_t, std::int32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB2564U)));
    target(p0, p1, p2, p3, p4, p5);
}

// RVA 0xB25C0; ?DeserializeHebrewFsmData@@YAJPEBEJPEAU_HEBREW_SHAPE_Structtag@ShapingLibraryInternal@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_DeserializeHebrewFsmData(const void* p0, std::int32_t p1, void* p2) {
    using Fn = std::int32_t (*)(const void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB25C0U)));
    return target(p0, p1, p2);
}

// RVA 0xB26A8; ?HebrewSimpleLoadTbl@@YAJPEAVIShapingClient@@PEAVIShapingFont@@PEAVIShapingCacheWriter@@J@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_HebrewSimpleLoadTbl_2(void* p0, void* p1, void* p2, std::int32_t p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB26A8U)));
    return target(p0, p1, p2, p3);
}

// RVA 0xB27F4; ?LegacyHebrewPlace@@YAJPEAVIShapingClient@@PEAVIShapingFont@@PEBUSHAPING_PROPERTIES@@PEBGJPEBUSHAPING_GLYPHPROP@@PEAJPEAUSHAPING_GLYPHOFFSET@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_LegacyHebrewPlace(void* p0, void* p1, const void* p2, const void* p3, std::int32_t p4, const void* p5, void* p6, void* p7) {
    using Fn = std::int32_t (*)(void*, void*, const void*, const void*, std::int32_t, const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB27F4U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7);
}

// RVA 0xB294C; ?LegacyHebrewShape@@YAJPEAVIShapingClient@@PEAVIShapingFont@@PEBUSHAPING_PROPERTIES@@AEAVCShapingString@@JJPEAG4PEAUSHAPING_GLYPHPROP@@PEAJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_LegacyHebrewShape(void* p0, void* p1, const void* p2, void* p3, std::int32_t p4, std::int32_t p5, void* p6, void* p7, void* p8, void* p9) {
    using Fn = std::int32_t (*)(void*, void*, const void*, void*, std::int32_t, std::int32_t, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB294CU)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9);
}

// RVA 0xB3824; ?SerializeHebrewFsmData@@YAJPEBU_HEBREW_SHAPE_Structtag@ShapingLibraryInternal@@PEAVIShapingCacheWriterBuffer@@PEAJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_SerializeHebrewFsmData(const void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB3824U)));
    return target(p0, p1, p2);
}

// RVA 0xB391C; ?ReorderCluster@ShapingLibraryInternal@@YAXHPEAK0@Z; PDB internal.
inline void ShapingLibraryInternal_ReorderCluster(void* self, std::int32_t p0, void* p1, void* p2) {
    using Fn = void (*)(void*, std::int32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB391CU)));
    target(self, p0, p1, p2);
}

// RVA 0xB3954; ?VerifyCharacterOrder@ShapingLibraryInternal@@YAXPEAKH@Z; PDB internal.
inline void ShapingLibraryInternal_VerifyCharacterOrder(void* self, void* p0, std::int32_t p1) {
    using Fn = void (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB3954U)));
    target(self, p0, p1);
}

// RVA 0xB3CB0; ?ArabicSimpleLoadTbl@@YAJPEAVIShapingClient@@PEAVIShapingFont@@PEAVIShapingCacheWriter@@J@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ArabicSimpleLoadTbl(void* p0, void* p1, void* p2, std::int32_t p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB3CB0U)));
    return target(p0, p1, p2, p3);
}

// RVA 0xB3DC8; ?DeserializeArabicFsmData@@YAJPEBEJPEAUARABIC_SHAPEStructtag@ShapingLibraryInternal@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_DeserializeArabicFsmData(const void* p0, std::int32_t p1, void* p2) {
    using Fn = std::int32_t (*)(const void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB3DC8U)));
    return target(p0, p1, p2);
}

// RVA 0xB3FC0; ?LegacyArabicPlace@@YAJPEAVIShapingClient@@PEAVIShapingFont@@PEBUSHAPING_PROPERTIES@@PEBGJPEBUSHAPING_GLYPHPROP@@PEAJPEAUSHAPING_GLYPHOFFSET@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_LegacyArabicPlace(void* p0, void* p1, const void* p2, const void* p3, std::int32_t p4, const void* p5, void* p6, void* p7) {
    using Fn = std::int32_t (*)(void*, void*, const void*, const void*, std::int32_t, const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB3FC0U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7);
}

// RVA 0xB40BC; ?LegacyArabicShape@@YAJPEAVIShapingClient@@PEAVIShapingFont@@PEBUSHAPING_PROPERTIES@@PEB_WJJPEAG4PEAUSHAPING_GLYPHPROP@@PEAJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_LegacyArabicShape(void* p0, void* p1, const void* p2, const void* p3, std::int32_t p4, std::int32_t p5, void* p6, void* p7, void* p8, void* p9) {
    using Fn = std::int32_t (*)(void*, void*, const void*, const void*, std::int32_t, std::int32_t, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB40BCU)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9);
}

// RVA 0xBA284; ?SerializeArabicFsmData@@YAJPEBUARABIC_SHAPEStructtag@ShapingLibraryInternal@@PEAVIShapingCacheWriterBuffer@@PEAJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_SerializeArabicFsmData(const void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBA284U)));
    return target(p0, p1, p2);
}

// RVA 0xBA494; ?FillAndReorderReallocatedHangulShapeBfrs@ShapingLibraryInternal@@YAGGPEBKPEBUtag_OtlShapeInfo@1@GPEAKPEAU21@@Z; PDB internal.
[[nodiscard]] inline std::uint16_t ShapingLibraryInternal_FillAndReorderReallocatedHangulShapeBfrs(void* self, std::uint16_t p0, const void* p1, const void* p2, std::uint16_t p3, void* p4, void* p5) {
    using Fn = std::uint16_t (*)(void*, std::uint16_t, const void*, const void*, std::uint16_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBA494U)));
    return target(self, p0, p1, p2, p3, p4, p5);
}

// RVA 0xBA6A8; ?GetLegacyFontCodePage@ShapingLibraryInternal@@YAIPEAVIShapingClient@@PEAVIShapingFont@@@Z; PDB internal.
[[nodiscard]] inline std::uint32_t ShapingLibraryInternal_GetLegacyFontCodePage(void* self, void* p0, void* p1) {
    using Fn = std::uint32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBA6A8U)));
    return target(self, p0, p1);
}

// RVA 0xBA7A8; ?ReadDataFromCache@ShapingLibraryInternal@@YAJPEBXJPEAPEAXJPEAJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t ShapingLibraryInternal_ReadDataFromCache(void* self, const void* p0, std::int32_t p1, void* p2, std::int32_t p3, void* p4) {
    using Fn = std::int32_t (*)(void*, const void*, std::int32_t, void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBA7A8U)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0xBA7D4; ?WriteDataToCache@ShapingLibraryInternal@@YAJPEAVIShapingCacheWriterBuffer@@PEAXJPEAJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t ShapingLibraryInternal_WriteDataToCache(void* self, void* p0, void* p1, std::int32_t p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBA7D4U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0xBA80C; ?BuildDynamicLigInfoIntoFSM@ShapingLibraryInternal@@YAXPEAU_HEBREW_SHAPE_Structtag@1@PEBEPEAU_HEB_LIGATURE_INFO_Structtag@1@PEAU_INDEX2LIGINFO@1@PEBG@Z; PDB internal.
inline void ShapingLibraryInternal_BuildDynamicLigInfoIntoFSM(void* self, void* p0, const void* p1, void* p2, void* p3, const void* p4) {
    using Fn = void (*)(void*, void*, const void*, void*, void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBA80CU)));
    target(self, p0, p1, p2, p3, p4);
}

// RVA 0xBAB64; ?BuildHebrewDynamicStatesFixedInputs@ShapingLibraryInternal@@YAXPEAU_HEBREW_SHAPE_Structtag@1@PEBEPEAU_HEB_LIGATURE_INFO_Structtag@1@PEAU_INDEX2LIGINFO@1@PEBG@Z; PDB internal.
inline void ShapingLibraryInternal_BuildHebrewDynamicStatesFixedInputs(void* self, void* p0, const void* p1, void* p2, void* p3, const void* p4) {
    using Fn = void (*)(void*, void*, const void*, void*, void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBAB64U)));
    target(self, p0, p1, p2, p3, p4);
}

// RVA 0xBAE00; ?BuildHebrewFixedStateDynamicInputs@ShapingLibraryInternal@@YAXPEAU_HEBREW_SHAPE_Structtag@1@PEAU_INDEX2LIGINFO@1@PEBE@Z; PDB internal.
inline void ShapingLibraryInternal_BuildHebrewFixedStateDynamicInputs(void* self, void* p0, void* p1, const void* p2) {
    using Fn = void (*)(void*, void*, void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBAE00U)));
    target(self, p0, p1, p2);
}

// RVA 0xBAF8C; ?CreateHebrewDynamicDCL@ShapingLibraryInternal@@YAHPEAT_DCL_Structtag@1@PEBE@Z; PDB internal.
[[nodiscard]] inline std::int32_t ShapingLibraryInternal_CreateHebrewDynamicDCL(void* self, void* p0, const void* p1) {
    using Fn = std::int32_t (*)(void*, void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBAF8CU)));
    return target(self, p0, p1);
}

// RVA 0xBB054; ?CreateHebrewStaticDCL@ShapingLibraryInternal@@YAHPEAT_DCL_Structtag@1@@Z; PDB internal.
[[nodiscard]] inline std::int32_t ShapingLibraryInternal_CreateHebrewStaticDCL(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBB054U)));
    return target(self, p0);
}

// RVA 0xBB198; ?GetHebrewLigCount@ShapingLibraryInternal@@YAKPEAVIShapingClient@@PEAVIShapingFont@@PEA_WPEAGPEAU_HEB_LIGATURE_INFO_Structtag@1@GPEAE@Z; PDB internal.
[[nodiscard]] inline std::uint32_t ShapingLibraryInternal_GetHebrewLigCount(void* self, void* p0, void* p1, void* p2, void* p3, void* p4, std::uint16_t p5, void* p6) {
    using Fn = std::uint32_t (*)(void*, void*, void*, void*, void*, void*, std::uint16_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBB198U)));
    return target(self, p0, p1, p2, p3, p4, p5, p6);
}

// RVA 0xBB27C; ?GetHebrewLigStates@ShapingLibraryInternal@@YAXPEAU_INDEX2LIGINFO@1@PEAU_HEB_LIGATURE_INFO_Structtag@1@PEBEPEAEPEAK@Z; PDB internal.
inline void ShapingLibraryInternal_GetHebrewLigStates(void* self, void* p0, void* p1, const void* p2, void* p3, void* p4) {
    using Fn = void (*)(void*, void*, void*, const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBB27CU)));
    target(self, p0, p1, p2, p3, p4);
}

// RVA 0xBB358; ?GetHebrewPutoutData@ShapingLibraryInternal@@YAHPEBU_HEBREW_SHAPE_Structtag@1@PEB_WKPEAG2@Z; PDB internal.
[[nodiscard]] inline std::int32_t ShapingLibraryInternal_GetHebrewPutoutData(void* self, const void* p0, const void* p1, std::uint32_t p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, const void*, const void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBB358U)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0xBB3E0; ?GetHebrewRuntimeState@ShapingLibraryInternal@@YAKPEAU_INDEX2LIGINFO@1@PEB_WK@Z; PDB internal.
[[nodiscard]] inline std::uint32_t ShapingLibraryInternal_GetHebrewRuntimeState(void* self, void* p0, const void* p1, std::uint32_t p2) {
    using Fn = std::uint32_t (*)(void*, void*, const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBB3E0U)));
    return target(self, p0, p1, p2);
}

// RVA 0xBB49C; ?LoadHebrewShapingTables@ShapingLibraryInternal@@YAJPEAVIShapingClient@@PEAVIShapingFont@@PEAPEAU_HEBREW_SHAPE_Structtag@1@@Z; PDB internal.
[[nodiscard]] inline std::int32_t ShapingLibraryInternal_LoadHebrewShapingTables(void* self, void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBB49CU)));
    return target(self, p0, p1, p2);
}

// RVA 0xBB8A4; ?LookupHebrewRuntimeState@ShapingLibraryInternal@@YAKPEAU_INDEX2LIGINFO@1@PEB_WK@Z; PDB internal.
[[nodiscard]] inline std::uint32_t ShapingLibraryInternal_LookupHebrewRuntimeState(void* self, void* p0, const void* p1, std::uint32_t p2) {
    using Fn = std::uint32_t (*)(void*, void*, const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBB8A4U)));
    return target(self, p0, p1, p2);
}

// RVA 0xBB934; ?AddToPutOutList@ShapingLibraryInternal@@YAGPEAUARABIC_SHAPEStructtag@1@PEBGKKPEBEH@Z; PDB internal.
[[nodiscard]] inline std::uint16_t ShapingLibraryInternal_AddToPutOutList(void* self, void* p0, const void* p1, std::uint32_t p2, std::uint32_t p3, const void* p4, std::int32_t p5) {
    using Fn = std::uint16_t (*)(void*, void*, const void*, std::uint32_t, std::uint32_t, const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBB934U)));
    return target(self, p0, p1, p2, p3, p4, p5);
}

// RVA 0xBBA40; ?AllocIndex2LigMap@ShapingLibraryInternal@@YAJPEAVIShapingClient@@PEAU_INDEX2LIGINFO@1@PEBULigatureSubst@1@@Z; PDB internal.
[[nodiscard]] inline std::int32_t ShapingLibraryInternal_AllocIndex2LigMap(void* self, void* p0, void* p1, const void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBBA40U)));
    return target(self, p0, p1, p2);
}

// RVA 0xBBAE8; ?BuildDynamicLigInfoIntoFSM@ShapingLibraryInternal@@YAHPEAUARABIC_SHAPEStructtag@1@PEAU_INDEX2LIGINFO@1@@Z; PDB internal.
[[nodiscard]] inline std::int32_t ShapingLibraryInternal_BuildDynamicLigInfoIntoFSM_2(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBBAE8U)));
    return target(self, p0, p1);
}

// RVA 0xBD7FC; ?BuildFSM@ShapingLibraryInternal@@YAJPEAVIShapingClient@@PEAUARABIC_SHAPEStructtag@1@@Z; PDB internal.
[[nodiscard]] inline std::int32_t ShapingLibraryInternal_BuildFSM(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBD7FCU)));
    return target(self, p0, p1);
}

// RVA 0xBE268; ?ConvertGlyphsToUnicode@@YAHPEAUARABIC_SHAPEStructtag@@PEAGKPEA_W1PEAKPEAHK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ConvertGlyphsToUnicode(void* p0, void* p1, std::uint32_t p2, void* p3, void* p4, void* p5, void* p6, std::uint32_t p7) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, void*, void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBE268U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7);
}

// RVA 0xBE268; ?ConvertGlyphsToUnicode@ShapingLibraryInternal@@YAHQEAUARABIC_SHAPEStructtag@1@PEBGKPEA_WPEAGPEAKPEAHK@Z; PDB internal.
[[nodiscard]] inline std::int32_t ShapingLibraryInternal_ConvertGlyphsToUnicode(void* self, const void* p0, const void* p1, std::uint32_t p2, void* p3, void* p4, void* p5, void* p6, std::uint32_t p7) {
    using Fn = std::int32_t (*)(void*, const void*, const void*, std::uint32_t, void*, void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBE268U)));
    return target(self, p0, p1, p2, p3, p4, p5, p6, p7);
}

// RVA 0xBE4D0; ?CreateIndexTable@ShapingLibraryInternal@@YAPEAXPEAVIShapingClient@@PEFBGKPEAK@Z; PDB internal.
[[nodiscard]] inline void* ShapingLibraryInternal_CreateIndexTable(void* self, void* p0, void* p1, void* p2) {
    using Fn = void* (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBE4D0U)));
    return target(self, p0, p1, p2);
}

// RVA 0xBE608; ?CreateIsStartOfRuleTable@ShapingLibraryInternal@@YAHPEAVIShapingClient@@PEAUARABIC_SHAPEStructtag@1@@Z; PDB internal.
[[nodiscard]] inline std::int32_t ShapingLibraryInternal_CreateIsStartOfRuleTable(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBE608U)));
    return target(self, p0, p1);
}

// RVA 0xBE6E4; ?DeleteArabicTables@ShapingLibraryInternal@@YAJPEAVIShapingClient@@PEAUARABIC_SHAPEStructtag@1@@Z; PDB internal.
[[nodiscard]] inline std::int32_t ShapingLibraryInternal_DeleteArabicTables(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBE6E4U)));
    return target(self, p0, p1);
}

// RVA 0xBE80C; ?FixupLamAlefInArabicFSM@ShapingLibraryInternal@@YAXPEAUARABIC_SHAPEStructtag@1@PEBG1KPEA_W2@Z; PDB internal.
inline void ShapingLibraryInternal_FixupLamAlefInArabicFSM(void* self, void* p0, const void* p1, const void* p2, std::uint32_t p3, void* p4, void* p5) {
    using Fn = void (*)(void*, void*, const void*, const void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBE80CU)));
    target(self, p0, p1, p2, p3, p4, p5);
}

// RVA 0xBEA2C; ?GetArabicFSMSize@ShapingLibraryInternal@@YAHPEAUARABIC_SHAPEStructtag@1@PEAU_INDEX2LIGINFO@1@PEAULigatureSubst@1@PEAGPEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t ShapingLibraryInternal_GetArabicFSMSize(void* self, void* p0, void* p1, void* p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBEA2CU)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0xBEBD0; ?GetArabicLigatureAttributes@ShapingLibraryInternal@@YAHPEB_WKHPEAEH@Z; PDB internal.
[[nodiscard]] inline std::int32_t ShapingLibraryInternal_GetArabicLigatureAttributes(void* self, const void* p0, std::uint32_t p1, std::int32_t p2, void* p3, std::int32_t p4) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t, std::int32_t, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBEBD0U)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0xBECB0; ?GetFSMPutOutRec@@YAKPEAUPUTOUTINFO_Structtag@@G@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_GetFSMPutOutRec(void* p0, std::uint16_t p1) {
    using Fn = std::uint32_t (*)(void*, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBECB0U)));
    return target(p0, p1);
}

// RVA 0xBECB0; ?GetFSMPutOutRec@ShapingLibraryInternal@@YAKPEAUPUTOUTINFO_Structtag@1@G@Z; PDB internal.
[[nodiscard]] inline std::uint32_t ShapingLibraryInternal_GetFSMPutOutRec(void* self, void* p0, std::uint16_t p1) {
    using Fn = std::uint32_t (*)(void*, void*, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBECB0U)));
    return target(self, p0, p1);
}

// RVA 0xBED00; ?GetPutOutInfoSize@ShapingLibraryInternal@@YAJQEAUARABIC_SHAPEStructtag@1@PEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t ShapingLibraryInternal_GetPutOutInfoSize(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBED00U)));
    return target(self, p0, p1);
}

// RVA 0xBEDB8; ?GetRuntimeStateOfLigComp@ShapingLibraryInternal@@YAKPEAU_INDEX2LIGINFO@1@PEB_WKHH@Z; PDB internal.
[[nodiscard]] inline std::uint32_t ShapingLibraryInternal_GetRuntimeStateOfLigComp(void* self, void* p0, const void* p1, std::uint32_t p2, std::int32_t p3, std::int32_t p4) {
    using Fn = std::uint32_t (*)(void*, void*, const void*, std::uint32_t, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBEDB8U)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0xBEEEC; ?HandleOldArabicTTFFont@ShapingLibraryInternal@@YAJPEAVIShapingClient@@PEAVIShapingFont@@PEAPEAUARABIC_SHAPEStructtag@1@@Z; PDB internal.
[[nodiscard]] inline std::int32_t ShapingLibraryInternal_HandleOldArabicTTFFont(void* self, void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBEEECU)));
    return target(self, p0, p1, p2);
}

// RVA 0xBF730; ?IsLigatureRecord@ShapingLibraryInternal@@YAHPEAUARABIC_SHAPEStructtag@1@G@Z; PDB internal.
[[nodiscard]] inline std::int32_t ShapingLibraryInternal_IsLigatureRecord(void* self, void* p0, std::uint16_t p1) {
    using Fn = std::int32_t (*)(void*, void*, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBF730U)));
    return target(self, p0, p1);
}

// RVA 0xBF754; ?LoadArabicCmap@ShapingLibraryInternal@@YAJPEAVIShapingClient@@PEAVIShapingFont@@_WGPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t ShapingLibraryInternal_LoadArabicCmap(void* self, void* p0, void* p1, std::uint16_t p2, std::uint16_t p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint16_t, std::uint16_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBF754U)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0xBF7D0; ?LoadArabicShapeTables@ShapingLibraryInternal@@YAJPEAVIShapingClient@@PEAVIShapingFont@@PEAPEAUARABIC_SHAPEStructtag@1@@Z; PDB internal.
[[nodiscard]] inline std::int32_t ShapingLibraryInternal_LoadArabicShapeTables(void* self, void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBF7D0U)));
    return target(self, p0, p1, p2);
}

// RVA 0xBF8B4; ?LookupRuntimeStateOfLigComp@ShapingLibraryInternal@@YAKPEAU_INDEX2LIGINFO@1@PEB_WKH@Z; PDB internal.
[[nodiscard]] inline std::uint32_t ShapingLibraryInternal_LookupRuntimeStateOfLigComp(void* self, void* p0, const void* p1, std::uint32_t p2, std::int32_t p3) {
    using Fn = std::uint32_t (*)(void*, void*, const void*, std::uint32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBF8B4U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0xBF950; ?ProcessDiacritics@ShapingLibraryInternal@@YAXPEAUARABIC_SHAPEStructtag@1@PEAGK@Z; PDB internal.
inline void ShapingLibraryInternal_ProcessDiacritics(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = void (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBF950U)));
    target(self, p0, p1, p2);
}

// RVA 0xBFA40; ?GetOtlGlyphAlternates@@YAHPEBUotlRunProp@@PEAVotlList@@HG1@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetOtlGlyphAlternates(const void* p0, void* p1, std::int32_t p2, std::uint16_t p3, void* p4) {
    using Fn = std::int32_t (*)(const void*, void*, std::int32_t, std::uint16_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBFA40U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0xBFB50; ?GetOtlLangSysList@@YAHPEBUotlRunProp@@PEAVotlList@@1@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetOtlLangSysList(const void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBFB50U)));
    return target(p0, p1, p2);
}

// RVA 0xBFD1C; ?GetOtlScriptList@@YAHPEBUotlRunProp@@PEAVotlList@@1@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetOtlScriptList(const void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBFD1CU)));
    return target(p0, p1, p2);
}

// RVA 0xBFEC4; ?RepositionOtlSingleGlyph@@YAHPEBUotlRunProp@@PEAVotlList@@HHGPEAHPEAUotlPlacement@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_RepositionOtlSingleGlyph(const void* p0, void* p1, std::int32_t p2, std::int32_t p3, std::uint16_t p4, void* p5, void* p6) {
    using Fn = std::int32_t (*)(const void*, void*, std::int32_t, std::int32_t, std::uint16_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBFEC4U)));
    return target(p0, p1, p2, p3, p4, p5, p6);
}

// RVA 0xBFFF4; ?SubstituteOtlSingleGlyph@@YAHPEBUotlRunProp@@PEAVotlList@@HHPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_SubstituteOtlSingleGlyph(const void* p0, void* p1, std::int32_t p2, std::int32_t p3, void* p4) {
    using Fn = std::int32_t (*)(const void*, void*, std::int32_t, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBFFF4U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0xC0138; ?GetVariationStoreValue@otlResourceMgr@@QEAAHHKK@Z; PDB internal.
[[nodiscard]] inline std::int32_t otlResourceMgr_GetVariationStoreValue(void* self, std::int32_t p0, std::uint32_t p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, std::int32_t, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC0138U)));
    return target(self, p0, p1, p2);
}

// RVA 0xC0330; ?EnablesFull@otlEnablesCache@@CA_NAEBVotlFeatureTable@@G@Z; PDB internal.
[[nodiscard]] inline bool otlEnablesCache_EnablesFull(const void* p0, std::uint16_t p1) {
    using Fn = bool (*)(const void*, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC0330U)));
    return target(p0, p1);
}

// RVA 0xC0374; ?AppendLangSysTags@@YAHAEBVotlScriptListTable@@HPEAVotlList@@AEAVotlResourceMgr@@PEBE@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_AppendLangSysTags(const void* p0, std::int32_t p1, void* p2, void* p3, const void* p4) {
    using Fn = std::int32_t (*)(const void*, std::int32_t, void*, void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC0374U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0xC04F8; ?AppendScriptTags@@YAHAEBVotlScriptListTable@@PEAVotlList@@AEAVotlResourceMgr@@PEBE@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_AppendScriptTags(const void* p0, void* p1, void* p2, const void* p3) {
    using Fn = std::int32_t (*)(const void*, void*, void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC04F8U)));
    return target(p0, p1, p2, p3);
}

// RVA 0xC05DC; ?isNewTag@@YA_NGPEAVotlList@@H@Z; PDB internal.
[[nodiscard]] inline bool global_isNewTag(std::uint16_t p0, void* p1, std::int32_t p2) {
    using Fn = bool (*)(std::uint16_t, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC05DCU)));
    return target(p0, p1, p2);
}

// RVA 0xC0810; ?GetGlyphType@@YAHGAEBVotlClassDef@@PEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetGlyphType(std::uint16_t p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(std::uint16_t, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC0810U)));
    return target(p0, p1, p2);
}

// RVA 0xC0A2C; ?ApplyFeatureToSingleGlyph@@YAHHAEAVotlResourceMgr@@HHHHAEBUotlMetrics@@PEAGPEAHPEAUotlPlacement@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ApplyFeatureToSingleGlyph(std::int32_t p0, void* p1, std::int32_t p2, std::int32_t p3, std::int32_t p4, std::int32_t p5, const void* p6, void* p7, void* p8, void* p9) {
    using Fn = std::int32_t (*)(std::int32_t, void*, std::int32_t, std::int32_t, std::int32_t, std::int32_t, const void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC0A2CU)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9);
}

// RVA 0xC0D00; ?ApplyLookupToSingleGlyph@@YAHHAEAVotlResourceMgr@@AEBVotlLookupTable@@HAEBUotlMetrics@@PEBEPEAGPEAHPEAUotlPlacement@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ApplyLookupToSingleGlyph(std::int32_t p0, void* p1, const void* p2, std::int32_t p3, const void* p4, const void* p5, void* p6, void* p7, void* p8) {
    using Fn = std::int32_t (*)(std::int32_t, void*, const void*, std::int32_t, const void*, const void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC0D00U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8);
}

// RVA 0xC0FB8; ?FillAlternatesList@@YAHAEAVotlResourceMgr@@HHHGPEAVotlList@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_FillAlternatesList(void* p0, std::int32_t p1, std::int32_t p2, std::int32_t p3, std::uint16_t p4, void* p5) {
    using Fn = std::int32_t (*)(void*, std::int32_t, std::int32_t, std::int32_t, std::uint16_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC0FB8U)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0xC16E8; ?GetNewEnabledRangeFull@@YA_NPEBUotlFeatureSet@@PEBVotlList@@GGGPEAG2PEAHAEAVotlEnablesCache@@@Z; PDB internal.
[[nodiscard]] inline bool global_GetNewEnabledRangeFull(const void* p0, const void* p1, std::uint16_t p2, std::uint16_t p3, std::uint16_t p4, void* p5, void* p6, void* p7, void* p8) {
    using Fn = bool (*)(const void*, const void*, std::uint16_t, std::uint16_t, std::uint16_t, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC16E8U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8);
}

// RVA 0xC18A4; ?IsGlyphInLookup@@YA_NGGGGAEBVotlGDefHeader@@PEBEAEBVotlClassDef@@@Z; PDB internal.
[[nodiscard]] inline bool global_IsGlyphInLookup(std::uint16_t p0, std::uint16_t p1, std::uint16_t p2, std::uint16_t p3, const void* p4, const void* p5, const void* p6) {
    using Fn = bool (*)(std::uint16_t, std::uint16_t, std::uint16_t, std::uint16_t, const void*, const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC18A4U)));
    return target(p0, p1, p2, p3, p4, p5, p6);
}

// RVA 0xC1BBC; ?ApplyFeatureSubstitutions@otlRealizedFeatureVariation@@AEAAHAEAVotlFeatureVariationFeatureSubstitutionTable@@AEAVotlResourceMgr@@HPEBEAEA_N@Z; PDB internal.
[[nodiscard]] inline std::int32_t otlRealizedFeatureVariation_ApplyFeatureSubstitutions(void* self, void* p0, void* p1, std::int32_t p2, const void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::int32_t, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC1BBCU)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0xC1E4C; ?match@otlFeatureVariationConditionTable@@QEBA_NAEBVotlFeatureVariationParameters@@PEBE@Z; PDB internal.
[[nodiscard]] inline bool otlFeatureVariationConditionTable_match(const void* self, const void* p0, const void* p1) {
    using Fn = bool (*)(const void*, const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC1E4CU)));
    return target(self, p0, p1);
}

// RVA 0xC1ECC; ?applyToSingleGlyph@otlSingleSubstLookup@@QEAAHPEBEPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t otlSingleSubstLookup_applyToSingleGlyph(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC1ECCU)));
    return target(self, p0, p1);
}

// RVA 0xC205C; ?alternateSetCount@otlAlternateSubTable@@QEAAGXZ; PDB internal.
[[nodiscard]] inline std::uint16_t otlAlternateSubTable_alternateSetCount(void* self) {
    using Fn = std::uint16_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC205CU)));
    return target(self);
}

// RVA 0xC2078; ?apply@otlAlternateSubstLookup@@QEAAHPEAVotlList@@HGGPEAGPEBE@Z; PDB internal.
[[nodiscard]] inline std::int32_t otlAlternateSubstLookup_apply(void* self, void* p0, std::int32_t p1, std::uint16_t p2, std::uint16_t p3, void* p4, const void* p5) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t, std::uint16_t, std::uint16_t, void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC2078U)));
    return target(self, p0, p1, p2, p3, p4, p5);
}

// RVA 0xC219C; ?applyToSingleGlyph@otlAlternateSubstLookup@@QEAAHHPEBEPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t otlAlternateSubstLookup_applyToSingleGlyph(void* self, std::int32_t p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::int32_t, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC219CU)));
    return target(self, p0, p1, p2);
}

// RVA 0xC2284; ?getAlternateCount@otlAlternateSubstLookup@@QEAAGPEBEG@Z; PDB internal.
[[nodiscard]] inline std::uint16_t otlAlternateSubstLookup_getAlternateCount(void* self, const void* p0, std::uint16_t p1) {
    using Fn = std::uint16_t (*)(void*, const void*, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC2284U)));
    return target(self, p0, p1);
}

// RVA 0xC232C; ?apply@otlContextLookup@@QEAAHHPEAVotlList@@0AEAVotlResourceMgr@@GGHGAEBUotlMetrics@@00GGPEAGPEBE@Z; PDB internal.
[[nodiscard]] inline std::int32_t otlContextLookup_apply(void* self, std::int32_t p0, void* p1, void* p2, void* p3, std::uint16_t p4, std::uint16_t p5, std::int32_t p6, std::uint16_t p7, const void* p8, void* p9, void* p10, std::uint16_t p11, std::uint16_t p12, void* p13, const void* p14) {
    using Fn = std::int32_t (*)(void*, std::int32_t, void*, void*, void*, std::uint16_t, std::uint16_t, std::int32_t, std::uint16_t, const void*, void*, void*, std::uint16_t, std::uint16_t, void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC232CU)));
    return target(self, p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11, p12, p13, p14);
}

// RVA 0xC2EB0; ?inputGlyphCount@otlChainRuleTable@@QEBAGXZ; PDB internal.
[[nodiscard]] inline std::uint16_t otlChainRuleTable_inputGlyphCount(const void* self) {
    using Fn = std::uint16_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC2EB0U)));
    return target(self);
}

// RVA 0xC2ED0; ?lookaheadGlyphCount@otlChainRuleTable@@QEBAGXZ; PDB internal.
[[nodiscard]] inline std::uint16_t otlChainRuleTable_lookaheadGlyphCount(const void* self) {
    using Fn = std::uint16_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC2ED0U)));
    return target(self);
}

// RVA 0xC2EF0; ?apply@otlReverseChainingLookup@@QEAAHPEAVotlList@@0AEAVotlResourceMgr@@GGGGPEAGPEBE@Z; PDB internal.
[[nodiscard]] inline std::int32_t otlReverseChainingLookup_apply(void* self, void* p0, void* p1, void* p2, std::uint16_t p3, std::uint16_t p4, std::uint16_t p5, std::uint16_t p6, void* p7, const void* p8) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, std::uint16_t, std::uint16_t, std::uint16_t, std::uint16_t, void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC2EF0U)));
    return target(self, p0, p1, p2, p3, p4, p5, p6, p7, p8);
}

// RVA 0xC3284; ?applyToSingleGlyph@otlSinglePosLookup@@QEAAHGAEBUotlMetrics@@AEAVotlResourceMgr@@PEBEPEAHPEAUotlPlacement@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t otlSinglePosLookup_applyToSingleGlyph(void* self, std::uint16_t p0, const void* p1, void* p2, const void* p3, void* p4, void* p5) {
    using Fn = std::int32_t (*)(void*, std::uint16_t, const void*, void*, const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC3284U)));
    return target(self, p0, p1, p2, p3, p4, p5);
}

// RVA 0xC3444; ?AdjustCursiveDependents@@YAXPEBVotlList@@PEAV1@GAEBUotlPlacement@@2@Z; PDB internal.
inline void global_AdjustCursiveDependents(const void* p0, void* p1, std::uint16_t p2, const void* p3, const void* p4) {
    using Fn = void (*)(const void*, void*, std::uint16_t, const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC3444U)));
    target(p0, p1, p2, p3, p4);
}

// RVA 0xC34D0; ?apply@otlCursivePosLookup@@QEAAHPEAVotlList@@0AEAVotlResourceMgr@@GGAEBUotlMetrics@@00GGPEAGPEBE@Z; PDB internal.
[[nodiscard]] inline std::int32_t otlCursivePosLookup_apply(void* self, void* p0, void* p1, void* p2, std::uint16_t p3, std::uint16_t p4, const void* p5, void* p6, void* p7, std::uint16_t p8, std::uint16_t p9, void* p10, const void* p11) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, std::uint16_t, std::uint16_t, const void*, void*, void*, std::uint16_t, std::uint16_t, void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC34D0U)));
    return target(self, p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11);
}

} // namespace windissect_calls
