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
if (live_timestamp != 3462612354U || rva >= image_size) return nullptr;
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
namespace windissect_calls { inline constexpr const char* expected_binary_sha256 = "e7cd048d5b1f9f51c522af1199058e37539c4382d744fdc3f982071d31f1ea19"; }

// RVA 0x1194; ?FillRpTags@@YAXAEAUotlRunProp@@PEBUSHAPING_PROPERTIES@@@Z; PDB internal.
inline void global_FillRpTags(void* p0, const void* p1) {
    using Fn = void (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1194U)));
    target(p0, p1);
}

// RVA 0x11E8; ?SubstituteOtlGlyphs@@YAHPEBUotlRunProp@@PEAVotlList@@PEBUotlFeatureSet@@111@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_SubstituteOtlGlyphs(const void* p0, void* p1, const void* p2, void* p3, void* p4, void* p5) {
    using Fn = std::int32_t (*)(const void*, void*, const void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11E8U)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0x1410; ?FreeOtlResources@@YAHPEBUotlRunProp@@PEAVotlList@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_FreeOtlResources(const void* p0, void* p1) {
    using Fn = std::int32_t (*)(const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1410U)));
    return target(p0, p1);
}

// RVA 0x14C8; ?SubstituteOtlGlyphsWithFallback@ShapingLibraryInternal@@YAHPEAUotlRunProp@@PEAVotlList@@PEBUotlFeatureSet@@111HH@Z; PDB internal.
[[nodiscard]] inline std::int32_t ShapingLibraryInternal_SubstituteOtlGlyphsWithFallback(void* self, void* p0, void* p1, const void* p2, void* p3, void* p4, void* p5, std::int32_t p6, std::int32_t p7) {
    using Fn = std::int32_t (*)(void*, void*, void*, const void*, void*, void*, void*, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x14C8U)));
    return target(self, p0, p1, p2, p3, p4, p5, p6, p7);
}

// RVA 0x1540; ?ArabicEngineGetGlyphs@@YAJPEAVIShapingClient@@PEAVIShapingFont@@PEBUSHAPING_PROPERTIES@@PEBJPEAPEBUSHAPING_TEXTRANGE_PROPERTIES@@JAEAVCShapingString@@AEAV?$CShapingVector@G@@AEAV?$CShapingVector@USHAPING_CHARPROP@@@@JPEAGPEAUSHAPING_GLYPHPROP@@PEAJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ArabicEngineGetGlyphs(void* p0, void* p1, const void* p2, const void* p3, const void* p4, std::int32_t p5, void* p6, void* p7, void* p8, std::int32_t p9, void* p10, void* p11, void* p12) {
    using Fn = std::int32_t (*)(void*, void*, const void*, const void*, const void*, std::int32_t, void*, void*, void*, std::int32_t, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1540U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11, p12);
}

// RVA 0x2000; ?IsZeroWidthControlCharacter@ShapingLibraryInternal@@YA_NK@Z; PDB internal.
[[nodiscard]] inline bool ShapingLibraryInternal_IsZeroWidthControlCharacter(void* self, std::uint32_t p0) {
    using Fn = bool (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2000U)));
    return target(self, p0);
}

// RVA 0x2044; ?GenericEngineSimpleGetGlyphs@@YAJPEAVIShapingClient@@PEAVIShapingFont@@PEBUCOMMON_FONT_CACHE_DATA@ShapingLibraryInternal@@PEBUSHAPING_PROPERTIES@@AEAVCShapingString@@AEAV?$CShapingVector@G@@AEAV?$CShapingVector@USHAPING_CHARPROP@@@@JPEAGPEAUSHAPING_GLYPHPROP@@PEAJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GenericEngineSimpleGetGlyphs(void* p0, void* p1, const void* p2, const void* p3, void* p4, void* p5, void* p6, std::int32_t p7, void* p8, void* p9, void* p10) {
    using Fn = std::int32_t (*)(void*, void*, const void*, const void*, void*, void*, void*, std::int32_t, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2044U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10);
}

// RVA 0x2428; ?RePositionOtlGlyphs@@YAHPEBUotlRunProp@@PEAVotlList@@PEBUotlFeatureSet@@11111@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_RePositionOtlGlyphs(const void* p0, void* p1, const void* p2, void* p3, void* p4, void* p5, void* p6, void* p7) {
    using Fn = std::int32_t (*)(const void*, void*, const void*, void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2428U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7);
}

// RVA 0x271C; ?GetOtlFeatureDefs@@YAHPEBUotlRunProp@@PEAVotlList@@1@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetOtlFeatureDefs(const void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x271CU)));
    return target(p0, p1, p2);
}

// RVA 0x292C; ?AppendFeatureDefs@@YAHHAEAVotlResourceMgr@@AEBVotlScriptListTable@@HHAEBVotlFeatureListTable@@PEAVotlList@@PEBE@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_AppendFeatureDefs(std::int32_t p0, void* p1, const void* p2, std::int32_t p3, std::int32_t p4, const void* p5, void* p6, const void* p7) {
    using Fn = std::int32_t (*)(std::int32_t, void*, const void*, std::int32_t, std::int32_t, const void*, void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x292CU)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7);
}

// RVA 0x2B90; ?CombineMinorQueryErrors@@YAHHH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CombineMinorQueryErrors(std::int32_t p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2B90U)));
    return target(p0, p1);
}

// RVA 0x2BF0; ?IsGsubFeatureInFont@ShapingLibraryInternal@@YA_NPEAVIShapingClient@@PEAVIShapingFont@@JH@Z; PDB internal.
[[nodiscard]] inline bool ShapingLibraryInternal_IsGsubFeatureInFont(void* self, void* p0, void* p1, std::int32_t p2, std::int32_t p3) {
    using Fn = bool (*)(void*, void*, void*, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2BF0U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x2D1C; ?SubstituteOtlChars@@YAHPEBUotlRunProp@@PEAVotlList@@PEBUotlFeatureSet@@PEBV2@3111@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_SubstituteOtlChars(const void* p0, void* p1, const void* p2, const void* p3, const void* p4, void* p5, void* p6, void* p7) {
    using Fn = std::int32_t (*)(const void*, void*, const void*, const void*, const void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2D1CU)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7);
}

// RVA 0x2F4C; ?RePositionOtlGlyphsWithFallback@ShapingLibraryInternal@@YAHPEAUotlRunProp@@PEAVotlList@@PEBUotlFeatureSet@@11111HH@Z; PDB internal.
[[nodiscard]] inline std::int32_t ShapingLibraryInternal_RePositionOtlGlyphsWithFallback(void* self, void* p0, void* p1, const void* p2, void* p3, void* p4, void* p5, void* p6, void* p7, std::int32_t p8, std::int32_t p9) {
    using Fn = std::int32_t (*)(void*, void*, void*, const void*, void*, void*, void*, void*, void*, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2F4CU)));
    return target(self, p0, p1, p2, p3, p4, p5, p6, p7, p8, p9);
}

// RVA 0x2FE0; ?ArabicEngineGetGlyphPositions@@YAJPEAVIShapingClient@@PEAVIShapingFont@@PEBUSHAPING_PROPERTIES@@PEBJPEAPEBUSHAPING_TEXTRANGE_PROPERTIES@@JAEAVCShapingString@@AEAV?$CReadonlyShapingVector@G@@AEAV?$CShapingVector@USHAPING_CHARPROP@@@@PEBGPEBUSHAPING_GLYPHPROP@@JPEAJPEAUSHAPING_GLYPHOFFSET@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ArabicEngineGetGlyphPositions(void* p0, void* p1, const void* p2, const void* p3, const void* p4, std::int32_t p5, void* p6, void* p7, void* p8, const void* p9, const void* p10, std::int32_t p11, void* p12, void* p13) {
    using Fn = std::int32_t (*)(void*, void*, const void*, const void*, const void*, std::int32_t, void*, void*, void*, const void*, const void*, std::int32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FE0U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11, p12, p13);
}

// RVA 0x35F8; ?PositionStretchGlyphs@ShapingLibraryInternal@@YAXPEBUSHAPING_PROPERTIES@@PEBGPEBUSHAPING_GLYPHPROP@@JPEAJ3PEAUSHAPING_GLYPHOFFSET@@@Z; PDB internal.
inline void ShapingLibraryInternal_PositionStretchGlyphs(void* self, const void* p0, const void* p1, const void* p2, std::int32_t p3, void* p4, void* p5, void* p6) {
    using Fn = void (*)(void*, const void*, const void*, const void*, std::int32_t, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x35F8U)));
    target(self, p0, p1, p2, p3, p4, p5, p6);
}

// RVA 0x3668; ?PositionStretchGlyphs@StretchGlyphPositioner@ShapingLibraryInternal@@QEAAXXZ; PDB internal.
inline void StretchGlyphPositioner_PositionStretchGlyphs(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3668U)));
    target(self);
}

// RVA 0x36C0; ?AddUserFeatures@UniversalEngineGsubFontFeatures@ShapingLibraryInternal@@SAJPEBUSHAPING_PROPERTIES@@PEBJPEAPEBUSHAPING_TEXTRANGE_PROPERTIES@@JAEAV?$MemoryBuffer@UotlFeatureDesc@@@@GPEAG4AEAW4DirectionalSubstitutions@2@@Z; PDB internal.
[[nodiscard]] inline std::int32_t UniversalEngineGsubFontFeatures_AddUserFeatures(const void* p0, const void* p1, const void* p2, std::int32_t p3, void* p4, std::uint16_t p5, void* p6, void* p7, void* p8) {
    using Fn = std::int32_t (*)(const void*, const void*, const void*, std::int32_t, void*, std::uint16_t, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x36C0U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8);
}

// RVA 0x372C; ?GetNumUserFeatures@UniversalEngineGsubFontFeatures@ShapingLibraryInternal@@SAJPEAPEBUSHAPING_TEXTRANGE_PROPERTIES@@JHPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t UniversalEngineGsubFontFeatures_GetNumUserFeatures(const void* p0, std::int32_t p1, std::int32_t p2, void* p3) {
    using Fn = std::int32_t (*)(const void*, std::int32_t, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x372CU)));
    return target(p0, p1, p2, p3);
}

// RVA 0x3758; ?RestoreCharMap@ShapingLibraryInternal@@YAXPEBGGPEAUotlGlyphInfo@@GPEAGPEBUSHAPING_GLYPHPROP@@AEAV?$CShapingVector@USHAPING_CHARPROP@@@@@Z; PDB internal.
inline void ShapingLibraryInternal_RestoreCharMap(void* self, const void* p0, std::uint16_t p1, void* p2, std::uint16_t p3, void* p4, const void* p5, void* p6) {
    using Fn = void (*)(void*, const void*, std::uint16_t, void*, std::uint16_t, void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3758U)));
    target(self, p0, p1, p2, p3, p4, p5, p6);
}

// RVA 0x393C; ?GetOtlPlaceCharCount@ShapingLibraryInternal@@YAGGPEBUSHAPING_GLYPHPROP@@@Z; PDB internal.
[[nodiscard]] inline std::uint16_t ShapingLibraryInternal_GetOtlPlaceCharCount(void* self, std::uint16_t p0, const void* p1) {
    using Fn = std::uint16_t (*)(void*, std::uint16_t, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x393CU)));
    return target(self, p0, p1);
}

// RVA 0x39A8; ?Init@?$CCacheSlot@UARABIC_FONT_CACHE_DATA@@$0BBG@$0BAAAA@@ShapingLibraryInternal@@QEAAHPEAVIShapingFont@@PEAVIShapingClient@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CCacheSlot_struct_ARABIC_FONT_CACHE_DATA__278__65536__Init(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x39A8U)));
    return target(self, p0, p1);
}

// RVA 0x3A78; ?Release@?$CCacheSlot@UARABIC_FONT_CACHE_DATA@@$0BBG@$0BAAAA@@ShapingLibraryInternal@@AEAAXXZ; PDB internal.
inline void CCacheSlot_struct_ARABIC_FONT_CACHE_DATA__278__65536__Release(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3A78U)));
    target(self);
}

// RVA 0x3A78; ?Release@?$CCacheSlot@UHANGUL_FONT_CACHE_DATA@@$0BCF@$0BAAAA@@ShapingLibraryInternal@@AEAAXXZ; PDB internal.
inline void CCacheSlot_struct_HANGUL_FONT_CACHE_DATA__293__65536__Release(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3A78U)));
    target(self);
}

// RVA 0x3A78; ?Release@?$CCacheSlot@UHEBREW_FONT_CACHE_DATA@@$0BBI@$0BAAAA@@ShapingLibraryInternal@@AEAAXXZ; PDB internal.
inline void CCacheSlot_struct_HEBREW_FONT_CACHE_DATA__280__65536__Release(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3A78U)));
    target(self);
}

// RVA 0x3A78; ?Release@?$CCacheSlot@UINDIC_FONT_CACHE_DATA@@$0BAA@$0BAAAA@@ShapingLibraryInternal@@AEAAXXZ; PDB internal.
inline void CCacheSlot_struct_INDIC_FONT_CACHE_DATA__256__65536__Release(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3A78U)));
    target(self);
}

// RVA 0x3A78; ?Release@?$CCacheSlot@UMYANMAR_FONT_CACHE_DATA@@$0BCE@$0BAAAA@@ShapingLibraryInternal@@AEAAXXZ; PDB internal.
inline void CCacheSlot_struct_MYANMAR_FONT_CACHE_DATA__292__65536__Release(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3A78U)));
    target(self);
}

// RVA 0x3AC8; ?ShapeStretchGlyphs@ShapingLibraryInternal@@YAJPEAVIShapingClient@@PEAVIShapingFont@@PEBUSHAPING_PROPERTIES@@PEBUCOMMON_FONT_CACHE_DATA@1@PEBKGPEAVotlList@@PEAUotlGlyphInfo@@PEAGJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t ShapingLibraryInternal_ShapeStretchGlyphs(void* self, void* p0, void* p1, const void* p2, const void* p3, const void* p4, std::uint16_t p5, void* p6, void* p7, void* p8, std::int32_t p9) {
    using Fn = std::int32_t (*)(void*, void*, void*, const void*, const void*, const void*, std::uint16_t, void*, void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3AC8U)));
    return target(self, p0, p1, p2, p3, p4, p5, p6, p7, p8, p9);
}

// RVA 0x3B50; ?SubstituteOtlCharsWithFallback@ShapingLibraryInternal@@YAHPEAUotlRunProp@@PEAVotlList@@PEBUotlFeatureSet@@1111HH@Z; PDB internal.
[[nodiscard]] inline std::int32_t ShapingLibraryInternal_SubstituteOtlCharsWithFallback(void* self, void* p0, void* p1, const void* p2, void* p3, void* p4, void* p5, void* p6, std::int32_t p7, std::int32_t p8) {
    using Fn = std::int32_t (*)(void*, void*, void*, const void*, void*, void*, void*, void*, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3B50U)));
    return target(self, p0, p1, p2, p3, p4, p5, p6, p7, p8);
}

// RVA 0x3BC0; ?ShapeArabicText@ShapingLibraryInternal@@YAXPEAKGPEBUSHAPING_PROPERTIES@@PEAUtag_OtlShapeInfo@1@PEAG@Z; PDB internal.
inline void ShapingLibraryInternal_ShapeArabicText(void* self, void* p0, std::uint16_t p1, const void* p2, void* p3, void* p4) {
    using Fn = void (*)(void*, void*, std::uint16_t, const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3BC0U)));
    target(self, p0, p1, p2, p3, p4);
}

// RVA 0x3ED0; ?GetArabicCharClass@ShapingLibraryInternal@@YAEK@Z; PDB internal.
[[nodiscard]] inline std::uint8_t ShapingLibraryInternal_GetArabicCharClass(void* self, std::uint32_t p0) {
    using Fn = std::uint8_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3ED0U)));
    return target(self, p0);
}

// RVA 0x3F2C; ?CopyString@CShapingString@@QEAAXPEAK@Z; PDB internal.
inline void CShapingString_CopyString(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3F2CU)));
    target(self, p0);
}

// RVA 0x3F7C; ?SetDefaultCharacterProperties@ShapingLibraryInternal@@YAXAEBVCShapingString@@AEAV?$CShapingVector@USHAPING_CHARPROP@@@@_N@Z; PDB internal.
inline void ShapingLibraryInternal_SetDefaultCharacterProperties(void* self, const void* p0, void* p1, bool p2) {
    using Fn = void (*)(void*, const void*, void*, bool);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3F7CU)));
    target(self, p0, p1, p2);
}

// RVA 0x3FC8; ?GetDefaultGlyphs@@YAJPEAVIShapingClient@@PEAVIShapingFont@@HHAEAVCShapingString@@PEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetDefaultGlyphs(void* p0, void* p1, std::int32_t p2, std::int32_t p3, void* p4, void* p5) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t, std::int32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3FC8U)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0x4050; ?append@otlList@@QEAAXPEBE@Z; PDB internal.
inline void otlList_append(void* self, const void* p0) {
    using Fn = void (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4050U)));
    target(self, p0);
}

// RVA 0x4088; ?AddFeatureDetails@@YAXHPEAUotlFeatureDef@@@Z; PDB internal.
inline void global_AddFeatureDetails(std::int32_t p0, void* p1) {
    using Fn = void (*)(std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4088U)));
    target(p0, p1);
}

// RVA 0x40AC; ?apply@otlSinglePosLookup@@QEAAHPEAVotlList@@AEBUotlMetrics@@00GGPEAGAEAVotlResourceMgr@@PEBE@Z; PDB internal.
[[nodiscard]] inline std::int32_t otlSinglePosLookup_apply(void* self, void* p0, const void* p1, void* p2, void* p3, std::uint16_t p4, std::uint16_t p5, void* p6, void* p7, const void* p8) {
    using Fn = std::int32_t (*)(void*, void*, const void*, void*, void*, std::uint16_t, std::uint16_t, void*, void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x40ACU)));
    return target(self, p0, p1, p2, p3, p4, p5, p6, p7, p8);
}

// RVA 0x4BC0; ?ScriptCPtoCluster@@YAJHHPEBUtag_SCRIPT_ANALYSIS@@HPEBGPEBHPEAH333@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ScriptCPtoCluster(std::int32_t p0, std::int32_t p1, const void* p2, std::int32_t p3, const void* p4, const void* p5, void* p6, void* p7, void* p8, void* p9) {
    using Fn = std::int32_t (*)(std::int32_t, std::int32_t, const void*, std::int32_t, const void*, const void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4BC0U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9);
}

// RVA 0x4D08; ?ScriptAnalyzeCluster@@YAJHHPEBUtag_SCRIPT_ANALYSIS@@HPEBGPEBHPEAH33@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ScriptAnalyzeCluster(std::int32_t p0, std::int32_t p1, const void* p2, std::int32_t p3, const void* p4, const void* p5, void* p6, void* p7, void* p8) {
    using Fn = std::int32_t (*)(std::int32_t, std::int32_t, const void*, std::int32_t, const void*, const void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4D08U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8);
}

// RVA 0x4E58; ?SubstituteNtoM@@YAHPEAVotlList@@0AEAVotlResourceMgr@@GGGGAEBV1@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_SubstituteNtoM(void* p0, void* p1, void* p2, std::uint16_t p3, std::uint16_t p4, std::uint16_t p5, std::uint16_t p6, const void* p7) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint16_t, std::uint16_t, std::uint16_t, std::uint16_t, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4E58U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7);
}

// RVA 0x52F0; ?apply@otlMkMkPosLookup@@QEAAHPEAVotlList@@0AEAVotlResourceMgr@@GGAEBUotlMetrics@@00GGPEAGPEBE@Z; PDB internal.
[[nodiscard]] inline std::int32_t otlMkMkPosLookup_apply(void* self, void* p0, void* p1, void* p2, std::uint16_t p3, std::uint16_t p4, const void* p5, void* p6, void* p7, std::uint16_t p8, std::uint16_t p9, void* p10, const void* p11) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, std::uint16_t, std::uint16_t, const void*, void*, void*, std::uint16_t, std::uint16_t, void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x52F0U)));
    return target(self, p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11);
}

// RVA 0x57C0; ?apply@otlMkBasePosLookup@@QEAAHPEAVotlList@@0AEAVotlResourceMgr@@AEBUotlMetrics@@00GGPEAGPEBE@Z; PDB internal.
[[nodiscard]] inline std::int32_t otlMkBasePosLookup_apply(void* self, void* p0, void* p1, void* p2, const void* p3, void* p4, void* p5, std::uint16_t p6, std::uint16_t p7, void* p8, const void* p9) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, const void*, void*, void*, std::uint16_t, std::uint16_t, void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x57C0U)));
    return target(self, p0, p1, p2, p3, p4, p5, p6, p7, p8, p9);
}

// RVA 0x5BCC; ?findBase@@YAFPEBVotlList@@0G@Z; PDB internal.
[[nodiscard]] inline std::int16_t global_findBase(const void* p0, const void* p1, std::uint16_t p2) {
    using Fn = std::int16_t (*)(const void*, const void*, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5BCCU)));
    return target(p0, p1, p2);
}

// RVA 0x5C80; ?AlignAnchors@@YAXPEBVotlList@@PEAV1@1GGAEBVotlAnchor@@2AEAVotlResourceMgr@@AEBUotlMetrics@@GPEBE@Z; PDB internal.
inline void global_AlignAnchors(const void* p0, void* p1, void* p2, std::uint16_t p3, std::uint16_t p4, const void* p5, const void* p6, void* p7, const void* p8, std::uint16_t p9, const void* p10) {
    using Fn = void (*)(const void*, void*, void*, std::uint16_t, std::uint16_t, const void*, const void*, void*, const void*, std::uint16_t, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5C80U)));
    target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10);
}

// RVA 0x5EA4; ?getAnchor@otlAnchor@@QEBA_NGGGPEAUotlPlacement@@0AEAVotlResourceMgr@@PEBE@Z; PDB internal.
[[nodiscard]] inline bool otlAnchor_getAnchor(const void* self, std::uint16_t p0, std::uint16_t p1, std::uint16_t p2, void* p3, void* p4, void* p5, const void* p6) {
    using Fn = bool (*)(const void*, std::uint16_t, std::uint16_t, std::uint16_t, void*, void*, void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5EA4U)));
    return target(self, p0, p1, p2, p3, p4, p5, p6);
}

// RVA 0x60A0; ?getPointCoords@otlResourceMgr@@QEAAPEAUotlPlacement@@G@Z; PDB internal.
[[nodiscard]] inline void* otlResourceMgr_getPointCoords(void* self, std::uint16_t p0) {
    using Fn = void* (*)(void*, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x60A0U)));
    return target(self, p0);
}

// RVA 0x6178; ?apply@otlMkLigaPosLookup@@QEAAHPEAVotlList@@0AEAVotlResourceMgr@@AEBUotlMetrics@@00GGPEAGPEBE@Z; PDB internal.
[[nodiscard]] inline std::int32_t otlMkLigaPosLookup_apply(void* self, void* p0, void* p1, void* p2, const void* p3, void* p4, void* p5, std::uint16_t p6, std::uint16_t p7, void* p8, const void* p9) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, const void*, void*, void*, std::uint16_t, std::uint16_t, void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6178U)));
    return target(self, p0, p1, p2, p3, p4, p5, p6, p7, p8, p9);
}

// RVA 0x6498; ?findBaseLigature@@YAFPEBVotlList@@0GPEAG@Z; PDB internal.
[[nodiscard]] inline std::int16_t global_findBaseLigature(const void* p0, const void* p1, std::uint16_t p2, void* p3) {
    using Fn = std::int16_t (*)(const void*, const void*, std::uint16_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6498U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x658C; ?CharToComponent@@YAGPEBVotlList@@0G@Z; PDB internal.
[[nodiscard]] inline std::uint16_t global_CharToComponent(const void* p0, const void* p1, std::uint16_t p2) {
    using Fn = std::uint16_t (*)(const void*, const void*, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x658CU)));
    return target(p0, p1, p2);
}

// RVA 0x66D0; ?DesignToPP@@YAHGGH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_DesignToPP(std::uint16_t p0, std::uint16_t p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(std::uint16_t, std::uint16_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x66D0U)));
    return target(p0, p1, p2);
}

// RVA 0x6704; ?value@otlDeviceTable@@QEBAHGAEAVotlResourceMgr@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t otlDeviceTable_value(const void* self, std::uint16_t p0, void* p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(const void*, std::uint16_t, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6704U)));
    return target(self, p0, p1, p2);
}

// RVA 0x6758; ?isVariationIndex@otlDeviceTable@@QEBA_NXZ; PDB internal.
[[nodiscard]] inline bool otlDeviceTable_isVariationIndex(const void* self) {
    using Fn = bool (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6758U)));
    return target(self);
}

// RVA 0x6814; ?NextCharInLiga@@YAGPEBVotlList@@G@Z; PDB internal.
[[nodiscard]] inline std::uint16_t global_NextCharInLiga(const void* p0, std::uint16_t p1) {
    using Fn = std::uint16_t (*)(const void*, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6814U)));
    return target(p0, p1);
}

// RVA 0x6858; ?InsertGlyphs@@YAXPEAVotlList@@0GG@Z; PDB internal.
inline void global_InsertGlyphs(void* p0, void* p1, std::uint16_t p2, std::uint16_t p3) {
    using Fn = void (*)(void*, void*, std::uint16_t, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6858U)));
    target(p0, p1, p2, p3);
}

// RVA 0x68D4; ?DeleteGlyphs@@YAXPEAVotlList@@0GG@Z; PDB internal.
inline void global_DeleteGlyphs(void* p0, void* p1, std::uint16_t p2, std::uint16_t p3) {
    using Fn = void (*)(void*, void*, std::uint16_t, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x68D4U)));
    target(p0, p1, p2, p3);
}

// RVA 0x6A04; ?GetNextChar@@YAXPEB_WJPEAK1PEAJ@Z; PDB internal.
inline void global_GetNextChar(const void* p0, std::int32_t p1, void* p2, void* p3, void* p4) {
    using Fn = void (*)(const void*, std::int32_t, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6A04U)));
    target(p0, p1, p2, p3, p4);
}

// RVA 0x6A9C; ?GetNextChar@@YAXPEB_WJPEAKPEAJ@Z; PDB internal.
inline void global_GetNextChar_2(const void* p0, std::int32_t p1, void* p2, void* p3) {
    using Fn = void (*)(const void*, std::int32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6A9CU)));
    target(p0, p1, p2, p3);
}

// RVA 0x6B14; ?apply@otlSingleSubstLookup@@QEAAHPEAVotlList@@GGPEAGPEBE@Z; PDB internal.
[[nodiscard]] inline std::int32_t otlSingleSubstLookup_apply(void* self, void* p0, std::uint16_t p1, std::uint16_t p2, void* p3, const void* p4) {
    using Fn = std::int32_t (*)(void*, void*, std::uint16_t, std::uint16_t, void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6B14U)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0x6C70; ?ResolveFallbackFont@@YAXPEAUtag_STRING_ANALYSIS@@H@Z; PDB internal.
inline void global_ResolveFallbackFont(void* p0, std::int32_t p1) {
    using Fn = void (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6C70U)));
    target(p0, p1);
}

// RVA 0x6F50; ?CreateFallbackFont@@YAJPEAUtag_STRING_ANALYSIS@@HH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CreateFallbackFont(void* p0, std::int32_t p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6F50U)));
    return target(p0, p1, p2);
}

// RVA 0x7608; ?ReleaseSizeCache@@YAJPEAUSIZE_CACHE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ReleaseSizeCache(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7608U)));
    return target(p0);
}

// RVA 0x76E8; ?ReleaseFaceCache@@YAJPEAUFACE_CACHE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ReleaseFaceCache(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x76E8U)));
    return target(p0);
}

// RVA 0x7908; ?UniStorRelease@@YAJPEAX0@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_UniStorRelease(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7908U)));
    return target(p0, p1);
}

// RVA 0x7990; ?AnsiToUnicode@@YAJPEBDHIPEA_WPEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_AnsiToUnicode(const void* p0, std::int32_t p1, std::uint32_t p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(const void*, std::int32_t, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7990U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x7A18; ?Resize@?$MemoryBuffer@G@@QEAAHJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t MemoryBuffer_unsigned_short__Resize(void* self, std::int32_t p0) {
    using Fn = std::int32_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7A18U)));
    return target(self, p0);
}

// RVA 0x7AC0; ?GetDefaultGlyphs@COtlsClient@@UEAAHPEBVotlList@@0PEAV2@@Z; PDB internal.
[[nodiscard]] inline std::int32_t COtlsClient_GetDefaultGlyphs(void* self, const void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7AC0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x7C00; ?FeatureVariation@otlResourceMgr@@QEAAPEBVotlRealizedFeatureVariation@@H@Z; PDB internal.
[[nodiscard]] inline const void* otlResourceMgr_FeatureVariation(void* self, std::int32_t p0) {
    using Fn = const void* (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7C00U)));
    return target(self, p0);
}

// RVA 0x7C8C; ?CalculateSubstitutions@otlRealizedFeatureVariation@@QEAAHAEAVotlResourceMgr@@HAEAVotlFeatureVariationParameters@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t otlRealizedFeatureVariation_CalculateSubstitutions(void* self, void* p0, std::int32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7C8CU)));
    return target(self, p0, p1, p2);
}

// RVA 0x7D10; ?GetCharClassification@CUspShapingClient@@UEAAJPEBKJPEAUSHAPING_CHAR_FLAGS@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CUspShapingClient_GetCharClassification(void* self, const void* p0, std::int32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7D10U)));
    return target(self, p0, p1, p2);
}

// RVA 0x7E10; ?Resize@?$MemoryBuffer@UotlFeatureDesc@@@@QEAAHJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t MemoryBuffer_struct_otlFeatureDesc__Resize(void* self, std::int32_t p0) {
    using Fn = std::int32_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7E10U)));
    return target(self, p0);
}

// RVA 0x7EC4; ?Resize@?$MemoryBuffer@UotlGlyphInfo@@@@QEAAHJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t MemoryBuffer_struct_otlGlyphInfo__Resize(void* self, std::int32_t p0) {
    using Fn = std::int32_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7EC4U)));
    return target(self, p0);
}

// RVA 0x7F70; ?GlyphsSubstituted@otlCacheManager@@QEAAXPEAVotlList@@GGGAEAVotlResourceMgr@@@Z; PDB internal.
inline void otlCacheManager_GlyphsSubstituted(void* self, void* p0, std::uint16_t p1, std::uint16_t p2, std::uint16_t p3, void* p4) {
    using Fn = void (*)(void*, void*, std::uint16_t, std::uint16_t, std::uint16_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7F70U)));
    target(self, p0, p1, p2, p3, p4);
}

// RVA 0x8050; ?applyContextLookups@@YAHAEBVotlList@@HPEAV1@1AEAVotlResourceMgr@@GGHGAEBUotlMetrics@@11GGPEAGPEBE@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_applyContextLookups(const void* p0, std::int32_t p1, void* p2, void* p3, void* p4, std::uint16_t p5, std::uint16_t p6, std::int32_t p7, std::uint16_t p8, const void* p9, void* p10, void* p11, std::uint16_t p12, std::uint16_t p13, void* p14, const void* p15) {
    using Fn = std::int32_t (*)(const void*, std::int32_t, void*, void*, void*, std::uint16_t, std::uint16_t, std::int32_t, std::uint16_t, const void*, void*, void*, std::uint16_t, std::uint16_t, void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8050U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11, p12, p13, p14, p15);
}

// RVA 0x829C; ?GetNext@DoubleWideCharMappedString@@QEAAHH@Z; PDB internal.
[[nodiscard]] inline std::int32_t DoubleWideCharMappedString_GetNext(void* self, std::int32_t p0) {
    using Fn = std::int32_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x829CU)));
    return target(self, p0);
}

// RVA 0x82E4; ?LoadGdiFont@@YAJPEAUFACE_CACHE@@PEAEPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_LoadGdiFont(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x82E4U)));
    return target(p0, p1, p2);
}

// RVA 0x871C; ?Resize@?$MemoryBuffer@J@@QEAAHJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t MemoryBuffer_long__Resize(void* self, std::int32_t p0) {
    using Fn = std::int32_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x871CU)));
    return target(self, p0);
}

// RVA 0x871C; ?Resize@?$MemoryBuffer@K@@QEAAHJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t MemoryBuffer_unsigned_long__Resize(void* self, std::int32_t p0) {
    using Fn = std::int32_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x871CU)));
    return target(self, p0);
}

// RVA 0x871C; ?Resize@?$MemoryBuffer@USHAPING_CHAR_FLAGS@@@@QEAAHJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t MemoryBuffer_struct_SHAPING_CHAR_FLAGS__Resize(void* self, std::int32_t p0) {
    using Fn = std::int32_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x871CU)));
    return target(self, p0);
}

// RVA 0x871C; ?Resize@?$MemoryBuffer@Utag_OtlShapeInfo@ShapingLibraryInternal@@@@QEAAHJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t MemoryBuffer_struct_ShapingLibraryInternal__tag_OtlShapeInfo__Resize(void* self, std::int32_t p0) {
    using Fn = std::int32_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x871CU)));
    return target(self, p0);
}

// RVA 0x87C8; ?MapActiveCodePageSameAsPageZero@@YAXPEAGPEAE@Z; PDB internal.
inline void global_MapActiveCodePageSameAsPageZero(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x87C8U)));
    target(p0, p1);
}

// RVA 0x88B0; ?ShlPlace@@YAJPEAUHDC__@@PEAPEAXPEBGHPEBUtag_SCRIPT_VISATTR@@PEAUtag_SCRIPT_ANALYSIS@@KKPEAHPEAUtagGOFFSET@@PEAU_ABC@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ShlPlace(void* p0, void* p1, const void* p2, std::int32_t p3, const void* p4, void* p5, std::uint32_t p6, std::uint32_t p7, void* p8, void* p9, void* p10) {
    using Fn = std::int32_t (*)(void*, void*, const void*, std::int32_t, const void*, void*, std::uint32_t, std::uint32_t, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x88B0U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10);
}

// RVA 0x8940; ?ArabicEngineDrawGlyphs@@YAJPEAVIShapingClient@@PEAVIShapingFont@@PEBUSHAPING_PROPERTIES@@AEAVCShapingString@@AEAV?$CReadonlyShapingVector@G@@AEAV?$CReadonlyShapingVector@USHAPING_CHARPROP@@@@PEBGPEBUSHAPING_GLYPHPROP@@JPEBJ8PEBUSHAPING_GLYPHOFFSET@@PEAVIShapingDrawingSurface@@PEAXJJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ArabicEngineDrawGlyphs(void* p0, void* p1, const void* p2, void* p3, void* p4, void* p5, const void* p6, const void* p7, std::int32_t p8, const void* p9, const void* p10, const void* p11, void* p12, void* p13, std::int32_t p14, std::int32_t p15) {
    using Fn = std::int32_t (*)(void*, void*, const void*, void*, void*, void*, const void*, const void*, std::int32_t, const void*, const void*, const void*, void*, void*, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8940U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11, p12, p13, p14, p15);
}

// RVA 0x8AF0; ?ShlShape@@YAJPEAUHDC__@@PEAPEAXPEB_WHHPEAUtag_SCRIPT_ANALYSIS@@KKPEAG4PEAUtag_SCRIPT_VISATTR@@PEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ShlShape(void* p0, void* p1, const void* p2, std::int32_t p3, std::int32_t p4, void* p5, std::uint32_t p6, std::uint32_t p7, void* p8, void* p9, void* p10, void* p11) {
    using Fn = std::int32_t (*)(void*, void*, const void*, std::int32_t, std::int32_t, void*, std::uint32_t, std::uint32_t, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8AF0U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11);
}

// RVA 0x8ED0; ?ArabicLoadTbl@@YAJPEAUHDC__@@PEAUSIZE_CACHE@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ArabicLoadTbl(void* p0, void* p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8ED0U)));
    return target(p0, p1, p2);
}

// RVA 0x8F9C; ?LoadArabicShapeTables@@YAJPEAUHDC__@@PEAUFACE_CACHE@@PEAPEAUARABIC_SHAPEStructtag@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_LoadArabicShapeTables(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8F9CU)));
    return target(p0, p1, p2);
}

// RVA 0x9160; ?HandleOldArabicTTFFont@@YAJPEAUHDC__@@PEAUFACE_CACHE@@PEAPEAUARABIC_SHAPEStructtag@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_HandleOldArabicTTFFont(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9160U)));
    return target(p0, p1, p2);
}

// RVA 0x9238; ?LpkGetGlyphIndices@@YAHPEAUFACE_CACHE@@PEA_WKPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_LpkGetGlyphIndices(void* p0, void* p1, std::uint32_t p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9238U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x929C; ?HandleArabicBitmapFont@@YAJPEAUHDC__@@PEAPEAUARABIC_SHAPEStructtag@@PEAUFACE_CACHE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_HandleArabicBitmapFont(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x929CU)));
    return target(p0, p1, p2);
}

// RVA 0x9338; ?isSurrogatePlaneExist@@YAHPEAUFACE_CACHE@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_isSurrogatePlaneExist(void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9338U)));
    return target(p0, p1);
}

// RVA 0x937C; ?SelectItemFont@@YAJPEAUtag_STRING_ANALYSIS@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_SelectItemFont(void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x937CU)));
    return target(p0, p1);
}

// RVA 0x940C; ?Release@?$MemoryBuffer@K@@QEAAXXZ; PDB internal.
inline void MemoryBuffer_unsigned_long__Release(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x940CU)));
    target(self);
}

// RVA 0x940C; ?Release@?$MemoryBuffer@Utag_OtlShapeInfo@ShapingLibraryInternal@@@@QEAAXXZ; PDB internal.
inline void MemoryBuffer_struct_ShapingLibraryInternal__tag_OtlShapeInfo__Release(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x940CU)));
    target(self);
}

// RVA 0x96F0; ?SetSize@?$AutoBuffer@E$0KA@@@QEAAXH@Z; PDB internal.
inline void AutoBuffer_unsigned_char__160__SetSize(void* self, std::int32_t p0) {
    using Fn = void (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x96F0U)));
    target(self, p0);
}

// RVA 0x9860; ?FindMatchingPair@@YAHPEBUtag_SCRIPT_CONTROL@@PEB_WPEAPEAUTOKEN@@PEAU2@PEAULEFT_PAIR_INFO@@HAEAH55@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_FindMatchingPair(const void* p0, const void* p1, void* p2, void* p3, void* p4, std::int32_t p5, void* p6, void* p7, void* p8) {
    using Fn = std::int32_t (*)(const void*, const void*, void*, void*, void*, std::int32_t, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9860U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8);
}

// RVA 0x9BC0; ?ArabicEngineLoadEngine@@YAJPEAVIShapingClient@@PEAVIShapingFont@@PEAVIShapingCacheWriter@@J@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ArabicEngineLoadEngine(void* p0, void* p1, void* p2, std::int32_t p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9BC0U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x9DD0; ?GetFontKashidaInfo@ShapingLibraryInternal@@YAJPEAVIShapingClient@@PEAVIShapingFont@@PEAGJPEAJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t ShapingLibraryInternal_GetFontKashidaInfo(void* self, void* p0, void* p1, void* p2, std::int32_t p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9DD0U)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0x9FA0; ?Clear@?$AutoBuffer@E$0CA@@@QEAAXXZ; PDB internal.
inline void AutoBuffer_unsigned_char__32__Clear(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9FA0U)));
    target(self);
}

// RVA 0x9FA0; ?Clear@?$AutoBuffer@E$0KA@@@QEAAXXZ; PDB internal.
inline void AutoBuffer_unsigned_char__160__Clear(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9FA0U)));
    target(self);
}

// RVA 0x9FA0; ?Clear@?$AutoBuffer@G$0BA@@@QEAAXXZ; PDB internal.
inline void AutoBuffer_unsigned_short__16__Clear(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9FA0U)));
    target(self);
}

// RVA 0x9FA0; ?Clear@?$AutoBuffer@UotlFeatureDef@@$0BE@@@QEAAXXZ; PDB internal.
inline void AutoBuffer_struct_otlFeatureDef__20__Clear(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9FA0U)));
    target(self);
}

// RVA 0x9FA0; ?Clear@?$AutoBuffer@Utag_SCRIPT_VISATTR@@$0BA@@@QEAAXXZ; PDB internal.
inline void AutoBuffer_struct_tag_SCRIPT_VISATTR__16__Clear(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9FA0U)));
    target(self);
}

// RVA 0x9FA0; ?Clear@?$AutoBuffer@_W$00@@QEAAXXZ; PDB internal.
inline void AutoBuffer_wchar_t__1__Clear(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9FA0U)));
    target(self);
}

// RVA 0x9FA0; ?Clear@?$AutoBuffer@_W$0BA@@@QEAAXXZ; PDB internal.
inline void AutoBuffer_wchar_t__16__Clear(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9FA0U)));
    target(self);
}

// RVA 0xA07C; ?AnsiDup@@YAXPEAGPEADH@Z; PDB internal.
inline void global_AnsiDup(void* p0, void* p1, std::int32_t p2) {
    using Fn = void (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA07CU)));
    target(p0, p1, p2);
}

// RVA 0xA2A8; ?getEnablesCacheBuf@otlResourceMgr@@QEAAPEAEG@Z; PDB internal.
[[nodiscard]] inline void* otlResourceMgr_getEnablesCacheBuf(void* self, std::uint16_t p0) {
    using Fn = void* (*)(void*, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA2A8U)));
    return target(self, p0);
}

// RVA 0xA344; ?CalcNextTabPosn@@YAHPEAUtag_STRING_ANALYSIS@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CalcNextTabPosn(void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA344U)));
    return target(p0, p1);
}

// RVA 0xA600; ?CalcBaselineDelta@@YAHPEAUSIZE_CACHE@@0@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CalcBaselineDelta(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA600U)));
    return target(p0, p1);
}

// RVA 0xA660; ?ArabicFreeTbl@@YAJPEAUFACE_CACHE@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ArabicFreeTbl(void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA660U)));
    return target(p0, p1);
}

// RVA 0xA6B0; ?IsNextStrongLTR@@YAHHHPEAUTOKEN@@0PEBUtag_SCRIPT_CONTROL@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_IsNextStrongLTR(std::int32_t p0, std::int32_t p1, void* p2, void* p3, const void* p4) {
    using Fn = std::int32_t (*)(std::int32_t, std::int32_t, void*, void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA6B0U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0xA95C; ?IsDifferentFace@@YAHAEBUFACEMETRICS@@0@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_IsDifferentFace(const void* p0, const void* p1) {
    using Fn = std::int32_t (*)(const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA95CU)));
    return target(p0, p1);
}

// RVA 0xAAC0; ?IsFontRegLinked@@YAHPEA_W@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_IsFontRegLinked(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAAC0U)));
    return target(p0);
}

// RVA 0xADD4; ?UnicodeICmp@@YAHPEA_W0@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_UnicodeICmp(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xADD4U)));
    return target(p0, p1);
}

// RVA 0xAE7C; ?GetLocalizedFontNames@@YAGPEA_WG@Z; PDB internal.
[[nodiscard]] inline std::uint16_t global_GetLocalizedFontNames(void* p0, std::uint16_t p1) {
    using Fn = std::uint16_t (*)(void*, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAE7CU)));
    return target(p0, p1);
}

// RVA 0xB0D0; ?CacheFontLinkingData@@YAXXZ; PDB internal.
inline void global_CacheFontLinkingData() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB0D0U)));
    target();
}

// RVA 0xB698; ?CacheSurrogateFontData@@YAXPEAUtag_STRING_ANALYSIS@@@Z; PDB internal.
inline void global_CacheSurrogateFontData(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB698U)));
    target(p0);
}

// RVA 0xB85C; ?CreateLocalizedNameXlateTable@@YAXPEAUHKEY__@@@Z; PDB internal.
inline void global_CreateLocalizedNameXlateTable(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB85CU)));
    target(p0);
}

// RVA 0xB9EC; ?CopySurrogatePlaneListFromRegKey@@YAJPEAUHKEY__@@PEAD@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CopySurrogatePlaneListFromRegKey(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB9ECU)));
    return target(p0, p1);
}

// RVA 0xBB90; ?InitUnistor@@YAXXZ; PDB internal.
inline void global_InitUnistor() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBB90U)));
    target();
}

// RVA 0xBD6C; ?UniStorInit@@YAJPEB_WHP6AJ_KPEAPEAX@ZP6AJPEAX@Z2PEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_UniStorInit(const void* p0, std::int32_t p1, void* p2, void* p3, void* p4, void* p5) {
    using Fn = std::int32_t (*)(const void*, std::int32_t, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBD6CU)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0xC028; ?MapFullFile@@YAJPEAU_UNISTOR_CLIENT@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_MapFullFile(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC028U)));
    return target(p0);
}

// RVA 0xC1E0; ?GetCmapFontPagesPresent@@YAHPEAUHDC__@@PEAEPEAUFONTCMAPDESC@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetCmapFontPagesPresent(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC1E0U)));
    return target(p0, p1, p2);
}

// RVA 0xC458; ?MapGlyph@@YAGHHHPEAUFONTCMAPDESC@@@Z; PDB internal.
[[nodiscard]] inline std::uint16_t global_MapGlyph(std::int32_t p0, std::int32_t p1, std::int32_t p2, void* p3) {
    using Fn = std::uint16_t (*)(std::int32_t, std::int32_t, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC458U)));
    return target(p0, p1, p2, p3);
}

// RVA 0xC4F0; ?BuildExtenderGlyphTable@@YAJPEAUHDC__@@PEAGG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_BuildExtenderGlyphTable(void* p0, void* p1, std::uint16_t p2) {
    using Fn = std::int32_t (*)(void*, void*, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC4F0U)));
    return target(p0, p1, p2);
}

// RVA 0xC670; ?LoadCmapFontGlyphs@@YAXPEAUFONTCMAPDESC@@HPEAG@Z; PDB internal.
inline void global_LoadCmapFontGlyphs(void* p0, std::int32_t p1, void* p2) {
    using Fn = void (*)(void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC670U)));
    target(p0, p1, p2);
}

// RVA 0xC9A4; ?FillOldFontUnicodePages@@YAHPEAUHDC__@@PEAUFACE_CACHE@@PEAKPEAHPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_FillOldFontUnicodePages(void* p0, void* p1, void* p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC9A4U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0xCA84; ?GetFontDesc@@YAJPEAUHDC__@@PEAHPEAPEAUFONTCMAPDESC@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetFontDesc(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xCA84U)));
    return target(p0, p1, p2);
}

// RVA 0xCE60; ?FlipWords@@YAXPEAGH@Z; PDB internal.
inline void global_FlipWords(void* p0, std::int32_t p1) {
    using Fn = void (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xCE60U)));
    target(p0, p1);
}

// RVA 0xCE8C; ?FlipDWords@@YAXPEFAKH@Z; PDB internal.
inline void global_FlipDWords(const void* p0, std::int32_t p1) {
    using Fn = void (*)(const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xCE8CU)));
    target(p0, p1);
}

// RVA 0xCECC; ?GetFontDetails@@YAJPEAUHDC__@@PEAUFACE_CACHE@@PEAE2PEAUFONTCMAPDESC@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetFontDetails(void* p0, void* p1, void* p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xCECCU)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0xD1A0; ?AllocateCMAPtables@@YAJPEAUFACE_CACHE@@PEAE1PEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_AllocateCMAPtables(void* p0, void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xD1A0U)));
    return target(p0, p1, p2, p3);
}

// RVA 0xD46C; ?CountBits@@YAHE@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CountBits(std::uint8_t p0) {
    using Fn = std::int32_t (*)(std::uint8_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xD46CU)));
    return target(p0);
}

// RVA 0xD488; ?FillCMAP@@YAJPEAUHDC__@@PEAUFONTCMAPDESC@@PEAEPEAUFACE_CACHE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_FillCMAP(void* p0, void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xD488U)));
    return target(p0, p1, p2, p3);
}

// RVA 0xD8A0; ?LoadUvsTable@@YAJPEAUFONTCMAPDESC@@PEATFONTUVSENTRY@@PEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_LoadUvsTable(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xD8A0U)));
    return target(p0, p1, p2);
}

// RVA 0xD8F8; ?LoadFont@@YAJPEAUHDC__@@PEAUFACE_CACHE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_LoadFont(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xD8F8U)));
    return target(p0, p1);
}

// RVA 0xDFBC; ?GetFontKashidaInfo@@YAJPEAUHDC__@@PEAUFACE_CACHE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetFontKashidaInfo(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xDFBCU)));
    return target(p0, p1);
}

// RVA 0xE068; ?FindOrCreateFaceCache@@YAJPEAUHDC__@@PEAUFACEMETRICS@@PEAPEAUFACE_CACHE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_FindOrCreateFaceCache(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xE068U)));
    return target(p0, p1, p2);
}

// RVA 0xE1C0; ?ppHashFaceMetrics@@YAPEAPEAUFACE_CACHE@@PEAUFACEMETRICS@@@Z; PDB internal.
[[nodiscard]] inline void* global_ppHashFaceMetrics(void* p0) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xE1C0U)));
    return target(p0);
}

// RVA 0xE248; ?AllocSizeCache@@YAJHPEAPEAUSIZE_CACHE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_AllocSizeCache(std::int32_t p0, void* p1) {
    using Fn = std::int32_t (*)(std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xE248U)));
    return target(p0, p1);
}

// RVA 0xE380; ?ppHashFaceAndSizeMetrics@@YAPEAPEAUSIZE_CACHE@@PEAUFACEMETRICS@@PEAUSIZEMETRICS@@@Z; PDB internal.
[[nodiscard]] inline void* global_ppHashFaceAndSizeMetrics(void* p0, void* p1) {
    using Fn = void* (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xE380U)));
    return target(p0, p1);
}

// RVA 0xFE38; ?GetFaceAndSizeMetrics@@YAJPEAUHDC__@@PEAUFACEMETRICS@@PEAUSIZEMETRICS@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetFaceAndSizeMetrics(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xFE38U)));
    return target(p0, p1, p2);
}

// RVA 0x10280; ?IsFontCffOrMM@@YAEPEAUHDC__@@@Z; PDB internal.
[[nodiscard]] inline std::uint8_t global_IsFontCffOrMM(void* p0) {
    using Fn = std::uint8_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x10280U)));
    return target(p0);
}

// RVA 0x102E8; ?UnicodeCopyString@@YAHPEA_W0H@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_UnicodeCopyString(void* p0, void* p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x102E8U)));
    return target(p0, p1, p2);
}

// RVA 0x10390; ?AllocateCacheSlot@CUspShapingCacheWriter@@UEAAJKKJPEAPEAVIShapingCacheWriterBuffer@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CUspShapingCacheWriter_AllocateCacheSlot(void* self, std::uint32_t p0, std::uint32_t p1, std::int32_t p2, void* p3) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, std::uint32_t, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x10390U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x10428; ?Allocate@CUspShapingCacheWriterBuffer@@QEAAJJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t CUspShapingCacheWriterBuffer_Allocate(void* self, std::int32_t p0) {
    using Fn = std::int32_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x10428U)));
    return target(self, p0);
}

// RVA 0x1067C; ?FindOrCreateSizeCacheWithoutRealizationID@@YAJPEAUHDC__@@PEAPEAUSIZE_CACHE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_FindOrCreateSizeCacheWithoutRealizationID(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1067CU)));
    return target(p0, p1);
}

// RVA 0x10A30; ?GetGlyphDefaultAdvanceWidths@CUspShapingFont@@UEAAJPEAVIShapingClient@@PEBGJPEAJ22@Z; PDB internal.
[[nodiscard]] inline std::int32_t CUspShapingFont_GetGlyphDefaultAdvanceWidths(void* self, void* p0, const void* p1, std::int32_t p2, void* p3, void* p4, void* p5) {
    using Fn = std::int32_t (*)(void*, void*, const void*, std::int32_t, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x10A30U)));
    return target(self, p0, p1, p2, p3, p4, p5);
}

// RVA 0x10BDC; ?LoadGlyphMetrics@@YAJPEAUHDC__@@PEAUSIZE_CACHE@@GK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_LoadGlyphMetrics(void* p0, void* p1, std::uint16_t p2, std::uint32_t p3) {
    using Fn = std::int32_t (*)(void*, void*, std::uint16_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x10BDCU)));
    return target(p0, p1, p2, p3);
}

// RVA 0x10CB0; ?LoadGlyphMetricsWithGetCharABCWidthsI@@YAJPEAUHDC__@@PEAUSIZE_CACHE@@GG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_LoadGlyphMetricsWithGetCharABCWidthsI(void* p0, void* p1, std::uint16_t p2, std::uint16_t p3) {
    using Fn = std::int32_t (*)(void*, void*, std::uint16_t, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x10CB0U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x10E6C; ?InitializeMetricBlock@@YAJPEAUSIZE_CACHE@@G@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_InitializeMetricBlock(void* p0, std::uint16_t p1) {
    using Fn = std::int32_t (*)(void*, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x10E6CU)));
    return target(p0, p1);
}

// RVA 0x10F40; ?CtrlPlace@@YAJPEAUHDC__@@PEAPEAXPEBGHPEBUtag_SCRIPT_VISATTR@@PEAUtag_SCRIPT_ANALYSIS@@KKPEAHPEAUtagGOFFSET@@PEAU_ABC@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CtrlPlace(void* p0, void* p1, const void* p2, std::int32_t p3, const void* p4, void* p5, std::uint32_t p6, std::uint32_t p7, void* p8, void* p9, void* p10) {
    using Fn = std::int32_t (*)(void*, void*, const void*, std::int32_t, const void*, void*, std::uint32_t, std::uint32_t, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x10F40U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10);
}

// RVA 0x11038; ?GetRunSideBearings@@YAJPEAUHDC__@@PEAUSIZE_CACHE@@PEBGHPEBHJPEAH4@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetRunSideBearings(void* p0, void* p1, const void* p2, std::int32_t p3, const void* p4, std::int32_t p5, void* p6, void* p7) {
    using Fn = std::int32_t (*)(void*, void*, const void*, std::int32_t, const void*, std::int32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11038U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7);
}

// RVA 0x110FC; ?GetGlyphABCWidth@@YAJPEAUHDC__@@PEAUSIZE_CACHE@@GPEAU_ABC@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetGlyphABCWidth(void* p0, void* p1, std::uint16_t p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, std::uint16_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x110FCU)));
    return target(p0, p1, p2, p3);
}

// RVA 0x111D8; ?fSideBearingPresent@@YAHPEAUSIZE_CACHE@@G@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_fSideBearingPresent(void* p0, std::uint16_t p1) {
    using Fn = std::int32_t (*)(void*, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x111D8U)));
    return target(p0, p1);
}

// RVA 0x1122C; ?GetGlyphAdvanceWidths@@YAJPEAUHDC__@@PEAUSIZE_CACHE@@PEBGHPEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetGlyphAdvanceWidths(void* p0, void* p1, const void* p2, std::int32_t p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, const void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1122CU)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x1136C; ?fAdvanceWidthPresent@@YAHPEAUSIZE_CACHE@@G@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_fAdvanceWidthPresent(void* p0, std::uint16_t p1) {
    using Fn = std::int32_t (*)(void*, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1136CU)));
    return target(p0, p1);
}

// RVA 0x113C0; ?UniStorFindData@@YAJPEAX0KHHPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_UniStorFindData(void* p0, void* p1, std::uint32_t p2, std::int32_t p3, std::int32_t p4, void* p5) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, std::int32_t, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x113C0U)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0x114F8; ?FindDataInStaticFile@@YAJPEAU_UNISTOR_CLIENT@@PEAXKKEPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_FindDataInStaticFile(void* p0, void* p1, std::uint32_t p2, std::uint32_t p3, std::uint8_t p4, void* p5) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, std::uint32_t, std::uint8_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x114F8U)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0x115E8; ?GetOtlTables@@YAJPEAUHDC__@@PEAPEAUFontDescriptor@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetOtlTables(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x115E8U)));
    return target(p0, p1);
}

// RVA 0x12C9C; ?GetEscapementVector@@YAJPEAUHDC__@@HAEAUtagPOINT@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetEscapementVector(void* p0, std::int32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x12C9CU)));
    return target(p0, p1, p2);
}

// RVA 0x13B90; ?FontHasWesternScript@@YAHPEAUHDC__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_FontHasWesternScript(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x13B90U)));
    return target(p0);
}

// RVA 0x14840; ?UspFreeAnalysisMem@@YAJPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_UspFreeAnalysisMem(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x14840U)));
    return target(p0);
}

// RVA 0x148B4; ?SetSize@?$AutoBuffer@G$0BA@@@QEAAXH@Z; PDB internal.
inline void AutoBuffer_unsigned_short__16__SetSize(void* self, std::int32_t p0) {
    using Fn = void (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x148B4U)));
    target(self, p0);
}

// RVA 0x148B4; ?SetSize@?$AutoBuffer@Utag_SCRIPT_VISATTR@@$0BA@@@QEAAXH@Z; PDB internal.
inline void AutoBuffer_struct_tag_SCRIPT_VISATTR__16__SetSize(void* self, std::int32_t p0) {
    using Fn = void (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x148B4U)));
    target(self, p0);
}

// RVA 0x148B4; ?SetSize@?$AutoBuffer@_W$0BA@@@QEAAXH@Z; PDB internal.
inline void AutoBuffer_wchar_t__16__SetSize(void* self, std::int32_t p0) {
    using Fn = void (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x148B4U)));
    target(self, p0);
}

// RVA 0x14914; ?UspAcquireTempAlloc@@YAHK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_UspAcquireTempAlloc(std::uint32_t p0) {
    using Fn = std::int32_t (*)(std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x14914U)));
    return target(p0);
}

// RVA 0x149B8; ?UspAllocStatic@@YAJHPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_UspAllocStatic(std::int32_t p0, void* p1) {
    using Fn = std::int32_t (*)(std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x149B8U)));
    return target(p0, p1);
}

// RVA 0x14B28; ?Alloc@CStackAllocator@@QEAAPEAXK@Z; PDB internal.
[[nodiscard]] inline void* CStackAllocator_Alloc(void* self, std::uint32_t p0) {
    using Fn = void* (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x14B28U)));
    return target(self, p0);
}

// RVA 0x14C88; ?CheckInitUspMemory@@YAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_CheckInitUspMemory() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x14C88U)));
    return target();
}

// RVA 0x14CC0; ?FreeMem@CUspShapingClient@@UEAAXPEAX@Z; PDB internal.
inline void CUspShapingClient_FreeMem(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x14CC0U)));
    target(self, p0);
}

// RVA 0x14D80; ?Free@CStackAllocator@@QEAAHPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CStackAllocator_Free(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x14D80U)));
    return target(self, p0);
}

// RVA 0x14E00; ?MultiPartStringOut@@YAJPEAUtag_STRING_ANALYSIS@@HHIPEBUtagRECT@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_MultiPartStringOut(void* p0, std::int32_t p1, std::int32_t p2, std::uint32_t p3, const void* p4) {
    using Fn = std::int32_t (*)(void*, std::int32_t, std::int32_t, std::uint32_t, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x14E00U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x15DA0; ?DisplayItem@@YAJPEAUtag_STRING_ANALYSIS@@HH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_DisplayItem(void* p0, std::int32_t p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x15DA0U)));
    return target(p0, p1, p2);
}

// RVA 0x16120; ?EncodeCharMap@ShapingLibraryInternal@@YAJGPEBUotlGlyphInfo@@JPEBGPEAUSHAPING_GLYPHPROP@@AEAV?$CShapingVector@USHAPING_CHARPROP@@@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t ShapingLibraryInternal_EncodeCharMap(void* self, std::uint16_t p0, const void* p1, std::int32_t p2, const void* p3, void* p4, void* p5) {
    using Fn = std::int32_t (*)(void*, std::uint16_t, const void*, std::int32_t, const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x16120U)));
    return target(self, p0, p1, p2, p3, p4, p5);
}

// RVA 0x162A0; ?ScaleAndReorderOtlPlaceGlyphs@@YAXGPEAHPEAUtagGOFFSET@@HPEAUSIZE_CACHE@@PEAUtag_SCRIPT_ANALYSIS@@PEAUtag_SCRIPT_VISATTR@@@Z; PDB internal.
inline void global_ScaleAndReorderOtlPlaceGlyphs(std::uint16_t p0, void* p1, void* p2, std::int32_t p3, void* p4, void* p5, void* p6) {
    using Fn = void (*)(std::uint16_t, void*, void*, std::int32_t, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x162A0U)));
    target(p0, p1, p2, p3, p4, p5, p6);
}

// RVA 0x16410; ?ShlPlaceOT@@YAJPEAUHDC__@@PEAPEAXPEBGHPEBUtag_SCRIPT_VISATTR@@PEAUtag_SCRIPT_ANALYSIS@@PEB_WHPEAGPEAUscript_charprop@@KKPEAHPEAPEAUtextrange_properties@@H8PEAUtagGOFFSET@@PEAU_ABC@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ShlPlaceOT(void* p0, void* p1, const void* p2, std::int32_t p3, const void* p4, void* p5, const void* p6, std::int32_t p7, void* p8, void* p9, std::uint32_t p10, std::uint32_t p11, void* p12, void* p13, std::int32_t p14, void* p15, void* p16, void* p17) {
    using Fn = std::int32_t (*)(void*, void*, const void*, std::int32_t, const void*, void*, const void*, std::int32_t, void*, void*, std::uint32_t, std::uint32_t, void*, void*, std::int32_t, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x16410U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11, p12, p13, p14, p15, p16, p17);
}

// RVA 0x16A20; ?ShlShapeOT@@YAJPEAUHDC__@@PEAPEAXPEB_WHHPEAUtag_SCRIPT_ANALYSIS@@KKPEAHPEAPEAUtextrange_properties@@HPEAG6PEAUtag_SCRIPT_VISATTR@@4@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ShlShapeOT(void* p0, void* p1, const void* p2, std::int32_t p3, std::int32_t p4, void* p5, std::uint32_t p6, std::uint32_t p7, void* p8, void* p9, std::int32_t p10, void* p11, void* p12, void* p13, void* p14) {
    using Fn = std::int32_t (*)(void*, void*, const void*, std::int32_t, std::int32_t, void*, std::uint32_t, std::uint32_t, void*, void*, std::int32_t, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x16A20U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11, p12, p13, p14);
}

// RVA 0x16ED0; ?Init@CShapingString@@QEAAJPEAVIShapingClient@@PEB_WJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t CShapingString_Init(void* self, void* p0, const void* p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x16ED0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x17170; ?ValidateAndEncodeLogicalClusters@@YAJAEAV?$CShapingVector@G@@J@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ValidateAndEncodeLogicalClusters(void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x17170U)));
    return target(p0, p1);
}

// RVA 0x17F10; ?ShapingGetGlyphPositions@@YAJPEAVIShapingClient@@PEAVIShapingFont@@PEBUSHAPING_PROPERTIES@@PEBJPEAPEBUSHAPING_TEXTRANGE_PROPERTIES@@JPEB_WPEBGPEAUSHAPING_CHARPROP@@J6PEBUSHAPING_GLYPHPROP@@JPEAJPEAUSHAPING_GLYPHOFFSET@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ShapingGetGlyphPositions(void* p0, void* p1, const void* p2, const void* p3, const void* p4, std::int32_t p5, const void* p6, const void* p7, void* p8, std::int32_t p9, const void* p10, const void* p11, std::int32_t p12, void* p13, void* p14) {
    using Fn = std::int32_t (*)(void*, void*, const void*, const void*, const void*, std::int32_t, const void*, const void*, void*, std::int32_t, const void*, const void*, std::int32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x17F10U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11, p12, p13, p14);
}

// RVA 0x183D0; ?ShapingGetGlyphs@@YAJPEAVIShapingClient@@PEAVIShapingFont@@PEBUSHAPING_PROPERTIES@@PEBJPEAPEBUSHAPING_TEXTRANGE_PROPERTIES@@JPEB_WJPEAGPEAUSHAPING_CHARPROP@@J6PEAUSHAPING_GLYPHPROP@@PEAJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ShapingGetGlyphs(void* p0, void* p1, const void* p2, const void* p3, const void* p4, std::int32_t p5, const void* p6, std::int32_t p7, void* p8, void* p9, std::int32_t p10, void* p11, void* p12, void* p13) {
    using Fn = std::int32_t (*)(void*, void*, const void*, const void*, const void*, std::int32_t, const void*, std::int32_t, void*, void*, std::int32_t, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x183D0U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11, p12, p13);
}

// RVA 0x187B0; ?GenericEngineGetGlyphPositions@@YAJPEAVIShapingClient@@PEAVIShapingFont@@PEBUSHAPING_PROPERTIES@@PEBJPEAPEBUSHAPING_TEXTRANGE_PROPERTIES@@JAEAVCShapingString@@AEAV?$CReadonlyShapingVector@G@@AEAV?$CShapingVector@USHAPING_CHARPROP@@@@PEBGPEBUSHAPING_GLYPHPROP@@JPEAJPEAUSHAPING_GLYPHOFFSET@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GenericEngineGetGlyphPositions(void* p0, void* p1, const void* p2, const void* p3, const void* p4, std::int32_t p5, void* p6, void* p7, void* p8, const void* p9, const void* p10, std::int32_t p11, void* p12, void* p13) {
    using Fn = std::int32_t (*)(void*, void*, const void*, const void*, const void*, std::int32_t, void*, void*, void*, const void*, const void*, std::int32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x187B0U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11, p12, p13);
}

// RVA 0x19800; ?GenericEngineGetGlyphs@@YAJPEAVIShapingClient@@PEAVIShapingFont@@PEBUSHAPING_PROPERTIES@@PEBJPEAPEBUSHAPING_TEXTRANGE_PROPERTIES@@JAEAVCShapingString@@AEAV?$CShapingVector@G@@AEAV?$CShapingVector@USHAPING_CHARPROP@@@@JPEAGPEAUSHAPING_GLYPHPROP@@PEAJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GenericEngineGetGlyphs(void* p0, void* p1, const void* p2, const void* p3, const void* p4, std::int32_t p5, void* p6, void* p7, void* p8, std::int32_t p9, void* p10, void* p11, void* p12) {
    using Fn = std::int32_t (*)(void*, void*, const void*, const void*, const void*, std::int32_t, void*, void*, void*, std::int32_t, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x19800U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11, p12);
}

// RVA 0x1B118; ?ShapingGetBreakingProperties@@YAJPEAVIShapingClient@@PEBUSHAPING_PROPERTIES@@PEB_WJPEAUSHAPING_BREAKINGPROP@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ShapingGetBreakingProperties(void* p0, const void* p1, const void* p2, std::int32_t p3, void* p4) {
    using Fn = std::int32_t (*)(void*, const void*, const void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1B118U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x1B934; ?UnicodeBidiAlgorithm@@YAJPEB_WPEBUtag_SCRIPT_CONTROL@@PEBUtag_SCRIPT_STATE@@PEAUtag_SCRIPT_ITEM@@PEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_UnicodeBidiAlgorithm(const void* p0, const void* p1, const void* p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(const void*, const void*, const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1B934U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x1C550; ?LpkCheckForMirrorSignature@@YAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_LpkCheckForMirrorSignature() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1C550U)));
    return target();
}

// RVA 0x1C660; ?FindStartOfString@@YAPEA_WPEA_WK0K@Z; PDB internal.
[[nodiscard]] inline void* global_FindStartOfString(void* p0, std::uint32_t p1, void* p2, std::uint32_t p3) {
    using Fn = void* (*)(void*, std::uint32_t, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1C660U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x1C6FC; ?OutFormat@@YAX_WPEAUITEMISE_STATE@@H@Z; PDB internal.
inline void global_OutFormat(std::uint16_t p0, void* p1, std::int32_t p2) {
    using Fn = void (*)(std::uint16_t, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1C6FCU)));
    target(p0, p1, p2);
}

// RVA 0x1CAD0; ?UspShutdownMemory@@YAXXZ; PDB internal.
inline void global_UspShutdownMemory() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1CAD0U)));
    target();
}

// RVA 0x1CBA4; ?IsCombinableGenericTextOut@@YAHPEAUHDC__@@PEAPEAXH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_IsCombinableGenericTextOut(void* p0, void* p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1CBA4U)));
    return target(p0, p1, p2);
}

// RVA 0x1CC44; ?ScriptCheckCache@@YAJPEAPEAXHPEAUHDC__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ScriptCheckCache(void* p0, std::int32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1CC44U)));
    return target(p0, p1, p2);
}

// RVA 0x1CD1C; ?LevelIncrement@@YAPEBUtag_SCRIPT_ANALYSIS@@HH@Z; PDB internal.
[[nodiscard]] inline const void* global_LevelIncrement(std::int32_t p0, std::int32_t p1) {
    using Fn = const void* (*)(std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1CD1CU)));
    return target(p0, p1);
}

// RVA 0x1CD40; ?EncodeBreakingProperties@@YAJAEAV?$CShapingVector@USHAPING_BREAKINGPROP@@@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_EncodeBreakingProperties(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1CD40U)));
    return target(p0);
}

// RVA 0x1CDA0; ?ShlBreak@@YAJPEB_WHPEBUtag_SCRIPT_ANALYSIS@@PEAUtag_SCRIPT_LOGATTR@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ShlBreak(const void* p0, std::int32_t p1, const void* p2, void* p3) {
    using Fn = std::int32_t (*)(const void*, std::int32_t, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1CDA0U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x1CF70; ?ScriptStringAnalyzeBreaks@@YAJPEAUtag_STRING_ANALYSIS@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ScriptStringAnalyzeBreaks(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1CF70U)));
    return target(p0);
}

// RVA 0x1D070; ?ShlTextOut@@YAJPEAUHDC__@@PEAPEAXHHIPEBUtagRECT@@PEBUtag_SCRIPT_ANALYSIS@@PEBGHPEBH5PEBUtagGOFFSET@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ShlTextOut(void* p0, void* p1, std::int32_t p2, std::int32_t p3, std::uint32_t p4, const void* p5, const void* p6, const void* p7, std::int32_t p8, const void* p9, const void* p10, const void* p11) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t, std::int32_t, std::uint32_t, const void*, const void*, const void*, std::int32_t, const void*, const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1D070U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11);
}

// RVA 0x1D2D4; ?ShapingDrawGlyphs@@YAJPEAVIShapingClient@@PEAVIShapingFont@@PEBUSHAPING_PROPERTIES@@PEB_WPEBGPEBUSHAPING_CHARPROP@@J4PEBUSHAPING_GLYPHPROP@@JPEBJ7PEBUSHAPING_GLYPHOFFSET@@PEAVIShapingDrawingSurface@@PEAXJJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ShapingDrawGlyphs(void* p0, void* p1, const void* p2, const void* p3, const void* p4, const void* p5, std::int32_t p6, const void* p7, const void* p8, std::int32_t p9, const void* p10, const void* p11, const void* p12, void* p13, void* p14, std::int32_t p15, std::int32_t p16) {
    using Fn = std::int32_t (*)(void*, void*, const void*, const void*, const void*, const void*, std::int32_t, const void*, const void*, std::int32_t, const void*, const void*, const void*, void*, void*, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1D2D4U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11, p12, p13, p14, p15, p16);
}

// RVA 0x1D674; ?UpdateCache@@YAJPEAPEAXHPEAUHDC__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_UpdateCache(void* p0, std::int32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1D674U)));
    return target(p0, p1, p2);
}

// RVA 0x1D7D0; ?ShlLoadTbl@@YAJPEAUHDC__@@PEAUSIZE_CACHE@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ShlLoadTbl(void* p0, void* p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1D7D0U)));
    return target(p0, p1, p2);
}

// RVA 0x1D908; ?ShapingLoadScriptEngine@@YAJPEAVIShapingClient@@PEAVIShapingFont@@PEAVIShapingCacheWriter@@J@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ShapingLoadScriptEngine(void* p0, void* p1, void* p2, std::int32_t p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1D908U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x1D95C; ?CheckUpdateFontDescriptor@@YAJPEAUHDC__@@PEAUFACE_CACHE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CheckUpdateFontDescriptor(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1D95CU)));
    return target(p0, p1);
}

// RVA 0x1DAD4; ?LoadOpenTypeSupportedScripts@@YAXPEBEIIPEAI@Z; PDB internal.
inline void global_LoadOpenTypeSupportedScripts(const void* p0, std::uint32_t p1, std::uint32_t p2, void* p3) {
    using Fn = void (*)(const void*, std::uint32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1DAD4U)));
    target(p0, p1, p2, p3);
}

// RVA 0x1DBCC; ?BoundCheckTableListRecords@@YAHPEBEHHGPEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_BoundCheckTableListRecords(const void* p0, std::int32_t p1, std::int32_t p2, std::uint16_t p3, void* p4) {
    using Fn = std::int32_t (*)(const void*, std::int32_t, std::int32_t, std::uint16_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1DBCCU)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x1DBCC; ?BoundCheckTableListRecords@ShapingLibraryInternal@@YAHPEBEHHGPEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t ShapingLibraryInternal_BoundCheckTableListRecords(void* self, const void* p0, std::int32_t p1, std::int32_t p2, std::uint16_t p3, void* p4) {
    using Fn = std::int32_t (*)(void*, const void*, std::int32_t, std::int32_t, std::uint16_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1DBCCU)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0x1DC20; ?EnumScripts@@YAHPEBUScriptRecord@@HPEBEPEAI@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_EnumScripts(const void* p0, std::int32_t p1, const void* p2, void* p3) {
    using Fn = std::int32_t (*)(const void*, std::int32_t, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1DC20U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x1DD44; ?ShlLoadFont@@YAJPEAUHDC__@@PEAUFACE_CACHE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ShlLoadFont(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1DD44U)));
    return target(p0, p1);
}

// RVA 0x1DE00; ?GenericEngineLoadEngine@@YAJPEAVIShapingClient@@PEAVIShapingFont@@PEAVIShapingCacheWriter@@J@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GenericEngineLoadEngine(void* p0, void* p1, void* p2, std::int32_t p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1DE00U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x1DF3C; ?Init@?$CCacheSlot@UCOMMON_FONT_CACHE_DATA@ShapingLibraryInternal@@$0A@$0BAAAC@@ShapingLibraryInternal@@QEAAHPEAVIShapingFont@@PEAVIShapingClient@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CCacheSlot_struct_ShapingLibraryInternal__COMMON_FONT_CACHE_DATA__0__65538__Init(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1DF3CU)));
    return target(self, p0, p1);
}

// RVA 0x1E018; ?Release@?$CCacheSlot@UCOMMON_FONT_CACHE_DATA@ShapingLibraryInternal@@$0A@$0BAAAC@@ShapingLibraryInternal@@AEAAXXZ; PDB internal.
inline void CCacheSlot_struct_ShapingLibraryInternal__COMMON_FONT_CACHE_DATA__0__65538__Release(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1E018U)));
    target(self);
}

// RVA 0x1E118; ?Resize@?$MemoryBuffer@E@@QEAAHJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t MemoryBuffer_unsigned_char__Resize(void* self, std::int32_t p0) {
    using Fn = std::int32_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1E118U)));
    return target(self, p0);
}

// RVA 0x1E1A4; ?ShapingCreateFontCacheData@@YAJPEAVIShapingClient@@PEAVIShapingFont@@PEAVIShapingCacheWriter@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ShapingCreateFontCacheData(void* p0, void* p1, void* p2, std::int32_t p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1E1A4U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x1E784; ?LoadOpenTypeSupportedScripts@ShapingLibraryInternal@@YAXPEBEKKPEAK@Z; PDB internal.
inline void ShapingLibraryInternal_LoadOpenTypeSupportedScripts(void* self, const void* p0, std::uint32_t p1, std::uint32_t p2, void* p3) {
    using Fn = void (*)(void*, const void*, std::uint32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1E784U)));
    target(self, p0, p1, p2, p3);
}

// RVA 0x1E880; ?EnumScripts@ShapingLibraryInternal@@YAHPEBUScriptRecord@1@HPEBEPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t ShapingLibraryInternal_EnumScripts(void* self, const void* p0, std::int32_t p1, const void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, const void*, std::int32_t, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1E880U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x1E944; ?init@otlResourceMgr@@QEAAHPEBUotlRunProp@@PEAVotlList@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t otlResourceMgr_init(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1E944U)));
    return target(self, p0, p1);
}

// RVA 0x1EA88; ?BuildOtlCache@@YAHPEBUotlRunProp@@JPEAVotlList@@PEAXPEAJPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_BuildOtlCache(const void* p0, std::int32_t p1, void* p2, void* p3, void* p4, void* p5) {
    using Fn = std::int32_t (*)(const void*, std::int32_t, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1EA88U)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0x1EBB0; ?SortEntries@@YAXPEAUCacheEntry@@G@Z; PDB internal.
inline void global_SortEntries(void* p0, std::uint16_t p1) {
    using Fn = void (*)(void*, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1EBB0U)));
    target(p0, p1);
}

// RVA 0x1EC70; ?CalculateCacheSize@@YAXPEAUCacheEntry@@GPEAG1@Z; PDB internal.
inline void global_CalculateCacheSize(void* p0, std::uint16_t p1, void* p2, void* p3) {
    using Fn = void (*)(void*, std::uint16_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1EC70U)));
    target(p0, p1, p2, p3);
}

// RVA 0x1EDD0; ?WriteCache@@YA_NPEAUCacheEntry@@GPEAGGGGG@Z; PDB internal.
[[nodiscard]] inline bool global_WriteCache(void* p0, std::uint16_t p1, void* p2, std::uint16_t p3, std::uint16_t p4, std::uint16_t p5, std::uint16_t p6) {
    using Fn = bool (*)(void*, std::uint16_t, void*, std::uint16_t, std::uint16_t, std::uint16_t, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1EDD0U)));
    return target(p0, p1, p2, p3, p4, p5, p6);
}

// RVA 0x1F278; ?BuildCache@@YAHAEAVotlResourceMgr@@JPEAXPEAJPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_BuildCache(void* p0, std::int32_t p1, void* p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, std::int32_t, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1F278U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x1F47C; ?lookupCount@otlLookupListTable@@QEBAGXZ; PDB internal.
[[nodiscard]] inline std::uint16_t otlLookupListTable_lookupCount(const void* self) {
    using Fn = std::uint16_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1F47CU)));
    return target(self);
}

// RVA 0x1F47C; ?markClass@otlMarkRecord@@QEBAGXZ; PDB internal.
[[nodiscard]] inline std::uint16_t otlMarkRecord_markClass(const void* self) {
    using Fn = std::uint16_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1F47CU)));
    return target(self);
}

// RVA 0x1F524; ?AllocMem@otlResourceMgr@@QEAAPEAXH@Z; PDB internal.
[[nodiscard]] inline void* otlResourceMgr_AllocMem(void* self, std::int32_t p0) {
    using Fn = void* (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1F524U)));
    return target(self, p0);
}

// RVA 0x1F6AC; ?GetScriptFeatureLookupLists@@YAHHAEAVotlResourceMgr@@PEAVotlScriptListTable@@PEAVotlFeatureListTable@@PEAVotlLookupListTable@@PEAPEBE_N@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetScriptFeatureLookupLists(std::int32_t p0, void* p1, void* p2, void* p3, void* p4, const void* p5, bool p6) {
    using Fn = std::int32_t (*)(std::int32_t, void*, void*, void*, void*, const void*, bool);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1F6ACU)));
    return target(p0, p1, p2, p3, p4, p5, p6);
}

// RVA 0x1F834; ?getOtlTable@otlResourceMgr@@QEAAHHPEAPEBE0@Z; PDB internal.
[[nodiscard]] inline std::int32_t otlResourceMgr_getOtlTable(void* self, std::int32_t p0, const void* p1, const void* p2) {
    using Fn = std::int32_t (*)(void*, std::int32_t, const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1F834U)));
    return target(self, p0, p1, p2);
}

// RVA 0x1FA10; ?BuildTableCache@@YA_NHPEAXJAEAVotlResourceMgr@@PEAG@Z; PDB internal.
[[nodiscard]] inline bool global_BuildTableCache(std::int32_t p0, void* p1, std::int32_t p2, void* p3, void* p4) {
    using Fn = bool (*)(std::int32_t, void*, std::int32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1FA10U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x20B70; ?getClass@otlClassDef@@QEBAGG@Z; PDB internal.
[[nodiscard]] inline std::uint16_t otlClassDef_getClass(const void* self, std::uint16_t p0) {
    using Fn = std::uint16_t (*)(const void*, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x20B70U)));
    return target(self, p0);
}

// RVA 0x20D6C; ?format@otlLookupFormat@@QEBAGXZ; PDB internal.
[[nodiscard]] inline std::uint16_t otlLookupFormat_format(const void* self) {
    using Fn = std::uint16_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x20D6CU)));
    return target(self);
}

// RVA 0x20EF0; ?ApplyFeatures@@YAHHPEBUotlFeatureSet@@PEAVotlList@@1AEAVotlResourceMgr@@HHAEBUotlMetrics@@111@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ApplyFeatures(std::int32_t p0, const void* p1, void* p2, void* p3, void* p4, std::int32_t p5, std::int32_t p6, const void* p7, void* p8, void* p9, void* p10) {
    using Fn = std::int32_t (*)(std::int32_t, const void*, void*, void*, void*, std::int32_t, std::int32_t, const void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x20EF0U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10);
}

// RVA 0x22D70; ?LookupsInCache@otlCacheManager@@QEAAGXZ; PDB internal.
[[nodiscard]] inline std::uint16_t otlCacheManager_LookupsInCache(void* self) {
    using Fn = std::uint16_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x22D70U)));
    return target(self);
}

// RVA 0x22D90; ?ApplyLookup@@YAHHPEAVotlList@@0AEAVotlResourceMgr@@AEBVotlLookupTable@@HGAEBUotlMetrics@@00GGPEAGPEBE@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ApplyLookup(std::int32_t p0, void* p1, void* p2, void* p3, const void* p4, std::int32_t p5, std::uint16_t p6, const void* p7, void* p8, void* p9, std::uint16_t p10, std::uint16_t p11, void* p12, const void* p13) {
    using Fn = std::int32_t (*)(std::int32_t, void*, void*, void*, const void*, std::int32_t, std::uint16_t, const void*, void*, void*, std::uint16_t, std::uint16_t, void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x22D90U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11, p12, p13);
}

// RVA 0x235B0; ?apply@otlLigatureSubstLookup@@QEAAHPEAVotlList@@0AEAVotlResourceMgr@@GGGGPEAGPEBE@Z; PDB internal.
[[nodiscard]] inline std::int32_t otlLigatureSubstLookup_apply(void* self, void* p0, void* p1, void* p2, std::uint16_t p3, std::uint16_t p4, std::uint16_t p5, std::uint16_t p6, void* p7, const void* p8) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, std::uint16_t, std::uint16_t, std::uint16_t, std::uint16_t, void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x235B0U)));
    return target(self, p0, p1, p2, p3, p4, p5, p6, p7, p8);
}

// RVA 0x23C50; ?apply@otlPairPosLookup@@QEAAHPEAVotlList@@0AEAVotlResourceMgr@@GGAEBUotlMetrics@@00GGPEAGPEBE@Z; PDB internal.
[[nodiscard]] inline std::int32_t otlPairPosLookup_apply(void* self, void* p0, void* p1, void* p2, std::uint16_t p3, std::uint16_t p4, const void* p5, void* p6, void* p7, std::uint16_t p8, std::uint16_t p9, void* p10, const void* p11) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, std::uint16_t, std::uint16_t, const void*, void*, void*, std::uint16_t, std::uint16_t, void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x23C50U)));
    return target(self, p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11);
}

// RVA 0x24260; ?apply@otlChainingLookup@@QEAAHHPEAVotlList@@0AEAVotlResourceMgr@@GGHGAEBUotlMetrics@@00GGPEAGPEBE@Z; PDB internal.
[[nodiscard]] inline std::int32_t otlChainingLookup_apply(void* self, std::int32_t p0, void* p1, void* p2, void* p3, std::uint16_t p4, std::uint16_t p5, std::int32_t p6, std::uint16_t p7, const void* p8, void* p9, void* p10, std::uint16_t p11, std::uint16_t p12, void* p13, const void* p14) {
    using Fn = std::int32_t (*)(void*, std::int32_t, void*, void*, void*, std::uint16_t, std::uint16_t, std::int32_t, std::uint16_t, const void*, void*, void*, std::uint16_t, std::uint16_t, void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x24260U)));
    return target(self, p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11, p12, p13, p14);
}

// RVA 0x254B0; ?getIndex@otlCoverage@@QEBAFGPEBE@Z; PDB internal.
[[nodiscard]] inline std::int16_t otlCoverage_getIndex(const void* self, std::uint16_t p0, const void* p1) {
    using Fn = std::int16_t (*)(const void*, std::uint16_t, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x254B0U)));
    return target(self, p0, p1);
}

// RVA 0x2566C; ?adjustPos@otlValueRecord@@QEBAXAEBUotlMetrics@@PEAUotlPlacement@@PEAHAEAVotlResourceMgr@@PEBE@Z; PDB internal.
inline void otlValueRecord_adjustPos(const void* self, const void* p0, void* p1, void* p2, void* p3, const void* p4) {
    using Fn = void (*)(const void*, const void*, void*, void*, void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2566CU)));
    target(self, p0, p1, p2, p3, p4);
}

// RVA 0x25758; ?SetFlagBreakAfterMayCauseReshape@@YAXAEAVotlList@@GG@Z; PDB internal.
inline void global_SetFlagBreakAfterMayCauseReshape(void* p0, std::uint16_t p1, std::uint16_t p2) {
    using Fn = void (*)(void*, std::uint16_t, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x25758U)));
    target(p0, p1, p2);
}

// RVA 0x258D0; ?CanMerge@@YA_NPEAUtag_SCRIPT_ITEM@@0@Z; PDB internal.
[[nodiscard]] inline bool global_CanMerge(void* p0, void* p1) {
    using Fn = bool (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x258D0U)));
    return target(p0, p1);
}

// RVA 0x25A9C; ?AcceptsMerge@@YA_NPEAUtag_SCRIPT_ITEM@@@Z; PDB internal.
[[nodiscard]] inline bool global_AcceptsMerge(void* p0) {
    using Fn = bool (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x25A9CU)));
    return target(p0);
}

// RVA 0x25AD0; ?AllocMem@CUspShapingClient@@UEAAPEAXJ@Z; PDB internal.
[[nodiscard]] inline void* CUspShapingClient_AllocMem(void* self, std::int32_t p0) {
    using Fn = void* (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x25AD0U)));
    return target(self, p0);
}

// RVA 0x261A0; ?GetCharClassification@CUspShapingClient@@UEAAJPEB_WJPEAUSHAPING_CHAR_FLAGS@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CUspShapingClient_GetCharClassification_2(void* self, const void* p0, std::int32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x261A0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x26800; ?GetOtlTable@COtlsClient@@UEAAHHPEAPEBXPEAJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t COtlsClient_GetOtlTable(void* self, std::int32_t p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::int32_t, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x26800U)));
    return target(self, p0, p1, p2);
}

// RVA 0x26950; ?GetDefaultGlyphs@CUspShapingFont@@UEAAJPEAVIShapingClient@@HHPEB_WPEBKJPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t CUspShapingFont_GetDefaultGlyphs(void* self, void* p0, std::int32_t p1, std::int32_t p2, const void* p3, const void* p4, std::int32_t p5, void* p6) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t, std::int32_t, const void*, const void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x26950U)));
    return target(self, p0, p1, p2, p3, p4, p5, p6);
}

// RVA 0x26A50; ?GetCacheSlot@CUspShapingFont@@UEAAJPEAVIShapingClient@@KKPEAPEBXPEAJPEAKPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CUspShapingFont_GetCacheSlot(void* self, void* p0, std::uint32_t p1, std::uint32_t p2, const void* p3, void* p4, void* p5, void* p6) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, std::uint32_t, const void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x26A50U)));
    return target(self, p0, p1, p2, p3, p4, p5, p6);
}

// RVA 0x26F60; ?GetFontTable@CUspShapingFont@@UEAAJPEAVIShapingClient@@KPEAPEBXPEAJPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CUspShapingFont_GetFontTable(void* self, void* p0, std::uint32_t p1, const void* p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x26F60U)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0x27070; ?ReleaseOtlTable@COtlsClient@@UEAAXHPEBXJ@Z; PDB internal.
inline void COtlsClient_ReleaseOtlTable(void* self, std::int32_t p0, const void* p1, std::int32_t p2) {
    using Fn = void (*)(void*, std::int32_t, const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x27070U)));
    target(self, p0, p1, p2);
}

// RVA 0x28220; ?Release@COtlsClient@@QEAAXXZ; PDB internal.
inline void COtlsClient_Release(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x28220U)));
    target(self);
}

// RVA 0x28440; ?GetCache@COtlsClient@@UEAAHKPEAPEBXPEAJPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t COtlsClient_GetCache(void* self, std::uint32_t p0, const void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x28440U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x28B20; ?AllocMem@COtlsClient@@UEAAHHPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t COtlsClient_AllocMem(void* self, std::int32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x28B20U)));
    return target(self, p0, p1);
}

// RVA 0x28CA0; ?GetVariationAxisValues@COtlsClient@@UEAAHPEAPEBFAEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t COtlsClient_GetVariationAxisValues(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x28CA0U)));
    return target(self, p0, p1);
}

// RVA 0x28FF0; ?FreeMem@COtlsClient@@UEAAHPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t COtlsClient_FreeMem(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x28FF0U)));
    return target(self, p0);
}

// RVA 0x29020; ?ReleaseFontTable@CUspShapingFont@@UEAAJPEAVIShapingClient@@KPEBXJPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CUspShapingFont_ReleaseFontTable(void* self, void* p0, std::uint32_t p1, const void* p2, std::int32_t p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, const void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x29020U)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0x29040; ?GenericEngineDrawGlyphs@@YAJPEAVIShapingClient@@PEAVIShapingFont@@PEBUSHAPING_PROPERTIES@@AEAVCShapingString@@AEAV?$CReadonlyShapingVector@G@@AEAV?$CReadonlyShapingVector@USHAPING_CHARPROP@@@@PEBGPEBUSHAPING_GLYPHPROP@@JPEBJ8PEBUSHAPING_GLYPHOFFSET@@PEAVIShapingDrawingSurface@@PEAXJJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GenericEngineDrawGlyphs(void* p0, void* p1, const void* p2, void* p3, void* p4, void* p5, const void* p6, const void* p7, std::int32_t p8, const void* p9, const void* p10, const void* p11, void* p12, void* p13, std::int32_t p14, std::int32_t p15) {
    using Fn = std::int32_t (*)(void*, void*, const void*, void*, void*, void*, const void*, const void*, std::int32_t, const void*, const void*, const void*, void*, void*, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x29040U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11, p12, p13, p14, p15);
}

// RVA 0x29894; ?Merge@@YAXPEAUtag_SCRIPT_ITEM@@0@Z; PDB internal.
inline void global_Merge(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x29894U)));
    target(p0, p1);
}

// RVA 0x29D80; ?ReleaseOtlTable@ClientData@@UEAAXHPEBXJ@Z; PE export.
inline void ClientData_ReleaseOtlTable(void* self, std::int32_t p0, const void* p1, std::int32_t p2) {
    using Fn = void (*)(void*, std::int32_t, const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x29D80U)));
    target(self, p0, p1, p2);
}

// RVA 0x29F30; ?GenericEngineGetBreakingProperties@@YAJPEAVIShapingClient@@PEBUSHAPING_PROPERTIES@@AEAVCShapingString@@AEAV?$CShapingVector@USHAPING_BREAKINGPROP@@@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GenericEngineGetBreakingProperties(void* p0, const void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x29F30U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x2A0C8; ?GetCharClassification@@YAJPEAVIShapingClient@@AEAVCShapingString@@PEAUSHAPING_CHAR_FLAGS@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetCharClassification(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2A0C8U)));
    return target(p0, p1, p2);
}

// RVA 0x2A100; ?detach@otlResourceMgr@@QEAAXXZ; PDB internal.
inline void otlResourceMgr_detach(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2A100U)));
    target(self);
}

// RVA 0x2A3B0; ?GetDefaultGlyphs@CUspShapingFont@@UEAAJPEAVIShapingClient@@HHPEBK1JPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t CUspShapingFont_GetDefaultGlyphs_2(void* self, void* p0, std::int32_t p1, std::int32_t p2, const void* p3, const void* p4, std::int32_t p5, void* p6) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t, std::int32_t, const void*, const void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2A3B0U)));
    return target(self, p0, p1, p2, p3, p4, p5, p6);
}

// RVA 0x2A590; ?CtrlShape@@YAJPEAUHDC__@@PEAPEAXPEB_WHHPEAUtag_SCRIPT_ANALYSIS@@KKPEAG4PEAUtag_SCRIPT_VISATTR@@PEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CtrlShape(void* p0, void* p1, const void* p2, std::int32_t p3, std::int32_t p4, void* p5, std::uint32_t p6, std::uint32_t p7, void* p8, void* p9, void* p10, void* p11) {
    using Fn = std::int32_t (*)(void*, void*, const void*, std::int32_t, std::int32_t, void*, std::uint32_t, std::uint32_t, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2A590U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11);
}

// RVA 0x2A708; ?bValidOffExt@MR@@QEAAHPEAUtagHANDLETABLE@@KK@Z; PDB internal.
[[nodiscard]] inline std::int32_t MR_bValidOffExt(void* self, void* p0, std::uint32_t p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2A708U)));
    return target(self, p0, p1, p2);
}

// RVA 0x2ADC4; ?wil_details_GetNtDllModuleHandle@@YAPEAXXZ; PDB internal.
[[nodiscard]] inline void* global_wil_details_GetNtDllModuleHandle() {
    using Fn = void* (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2ADC4U)));
    return target();
}

// RVA 0x2B244; ?UniStorShutdownInternal@@YAXPEAU_UNISTOR_CLIENT@@@Z; PDB internal.
inline void global_UniStorShutdownInternal(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2B244U)));
    target(p0);
}

// RVA 0x2B2B4; ?UnmapFullFile@@YAJPEAU_UNISTOR_CLIENT@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_UnmapFullFile(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2B2B4U)));
    return target(p0);
}

// RVA 0x2B2FC; ?FreeDynamicStore@@YAXPEAU_UNISTOR_CLIENT@@@Z; PDB internal.
inline void global_FreeDynamicStore(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2B2FCU)));
    target(p0);
}

// RVA 0x2B3F8; ?Cleanup@CShapingString@@AEAAXXZ; PDB internal.
inline void CShapingString_Cleanup(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2B3F8U)));
    target(self);
}

// RVA 0x2B420; ?GDIPlace@@YAJPEAUHDC__@@PEAPEAXPEBGHPEBUtag_SCRIPT_VISATTR@@PEAUtag_SCRIPT_ANALYSIS@@KKPEAHPEAUtagGOFFSET@@PEAU_ABC@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GDIPlace(void* p0, void* p1, const void* p2, std::int32_t p3, const void* p4, void* p5, std::uint32_t p6, std::uint32_t p7, void* p8, void* p9, void* p10) {
    using Fn = std::int32_t (*)(void*, void*, const void*, std::int32_t, const void*, void*, std::uint32_t, std::uint32_t, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2B420U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10);
}

// RVA 0x2B570; ?NumLoadTbl@@YAJPEAUHDC__@@PEAUSIZE_CACHE@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_NumLoadTbl(void* p0, void* p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2B570U)));
    return target(p0, p1, p2);
}

// RVA 0x2B638; ?NumGdipLoadTbl@@YAJPEAUHDC__@@PEAUFACE_CACHE@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_NumGdipLoadTbl(void* p0, void* p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2B638U)));
    return target(p0, p1, p2);
}

// RVA 0x2B820; ?FreeGlyphPointCoords@COtlsClient@@UEAAHGPEAUotlPlacement@@@Z; PE export.
[[nodiscard]] inline std::int32_t COtlsClient_FreeGlyphPointCoords(void* self, std::uint16_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint16_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2B820U)));
    return target(self, p0, p1);
}

// RVA 0x2B820; ?FreeGlyphPointCoords@ClientData@@UEAAHGPEAUotlPlacement@@@Z; PE export.
[[nodiscard]] inline std::int32_t ClientData_FreeGlyphPointCoords(void* self, std::uint16_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint16_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2B820U)));
    return target(self, p0, p1);
}

// RVA 0x2B820; ?GetDefaultAdv@COtlsClient@@UEAAHPEBVotlList@@PEAV2@@Z; PE export.
[[nodiscard]] inline std::int32_t COtlsClient_GetDefaultAdv(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2B820U)));
    return target(self, p0, p1);
}

// RVA 0x2B820; ?ReleaseCache@COtlsClient@@UEAAHKPEBXJ@Z; PE export.
[[nodiscard]] inline std::int32_t COtlsClient_ReleaseCache(void* self, std::uint32_t p0, const void* p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2B820U)));
    return target(self, p0, p1, p2);
}

// RVA 0x2B820; ?ReleaseCache@ClientData@@UEAAHKPEBXJ@Z; PE export.
[[nodiscard]] inline std::int32_t ClientData_ReleaseCache(void* self, std::uint32_t p0, const void* p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2B820U)));
    return target(self, p0, p1, p2);
}

// RVA 0x2B820; ?ReleaseCacheSlot@CUspShapingFont@@UEAAJPEAVIShapingClient@@KKPEBXJPEAX@Z; PE export.
[[nodiscard]] inline std::int32_t CUspShapingFont_ReleaseCacheSlot(void* self, void* p0, std::uint32_t p1, std::uint32_t p2, const void* p3, std::int32_t p4, void* p5) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, std::uint32_t, const void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2B820U)));
    return target(self, p0, p1, p2, p3, p4, p5);
}

// RVA 0x2B820; ?ReleaseVariationAxisValues@IOTLClient@@UEAAHPEBFG@Z; PE export.
[[nodiscard]] inline std::int32_t IOTLClient_ReleaseVariationAxisValues(void* self, const void* p0, std::uint16_t p1) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2B820U)));
    return target(self, p0, p1);
}

// RVA 0x2B820; ?bPlay@MR@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PE export.
[[nodiscard]] inline std::int32_t MR_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2B820U)));
    return target(self, p0, p1, p2);
}

// RVA 0x2B940; ?SubmitCacheSlot@CUspShapingCacheWriter@@UEAAJKKPEAVIShapingCacheWriterBuffer@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CUspShapingCacheWriter_SubmitCacheSlot(void* self, std::uint32_t p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2B940U)));
    return target(self, p0, p1, p2);
}

// RVA 0x2BD94; ?UspInitMemory@@YAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_UspInitMemory() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2BD94U)));
    return target();
}

// RVA 0x2BF80; ?Write@CUspShapingCacheWriterBuffer@@UEAAJPEAXJJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t CUspShapingCacheWriterBuffer_Write(void* self, void* p0, std::int32_t p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2BF80U)));
    return target(self, p0, p1, p2);
}

// RVA 0x2C668; ?AddDataToDynamicStore@@YAJPEAU_UNISTOR_CLIENT@@PEAXKKEHPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_AddDataToDynamicStore(void* p0, void* p1, std::uint32_t p2, std::uint32_t p3, std::uint8_t p4, std::int32_t p5, void* p6) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, std::uint32_t, std::uint8_t, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2C668U)));
    return target(p0, p1, p2, p3, p4, p5, p6);
}

// RVA 0x2C740; ?InitialFindOrCreateSizeCache@@YAJPEAUHDC__@@PEAPEAUSIZE_CACHE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_InitialFindOrCreateSizeCache(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2C740U)));
    return target(p0, p1);
}

// RVA 0x2C900; ?UspFreeForUniStore@@YAJPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_UspFreeForUniStore(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2C900U)));
    return target(p0);
}

// RVA 0x2C90C; ?ValidateLogClust@@YAXHHHKPEAG@Z; PDB internal.
inline void global_ValidateLogClust(std::int32_t p0, std::int32_t p1, std::int32_t p2, std::uint32_t p3, void* p4) {
    using Fn = void (*)(std::int32_t, std::int32_t, std::int32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2C90CU)));
    target(p0, p1, p2, p3, p4);
}

// RVA 0x2C958; ?GDIShape@@YAJPEAUHDC__@@PEAPEAXPEB_WHHPEAUtag_SCRIPT_ANALYSIS@@KKPEAG4PEAUtag_SCRIPT_VISATTR@@PEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GDIShape(void* p0, void* p1, const void* p2, std::int32_t p3, std::int32_t p4, void* p5, std::uint32_t p6, std::uint32_t p7, void* p8, void* p9, void* p10, void* p11) {
    using Fn = std::int32_t (*)(void*, void*, const void*, std::int32_t, std::int32_t, void*, std::uint32_t, std::uint32_t, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2C958U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11);
}

// RVA 0x2CC30; ?ScriptStringExpandTabs@@YAJPEAUtag_STRING_ANALYSIS@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ScriptStringExpandTabs(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2CC30U)));
    return target(p0);
}

// RVA 0x2CD40; ??ADoubleWideCharMappedString@@QEAAHH@Z; PDB internal.
[[nodiscard]] inline std::int32_t DoubleWideCharMappedString_operator(void* self, std::int32_t p0) {
    using Fn = std::int32_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2CD40U)));
    return target(self, p0);
}

// RVA 0x2CD68; ?Layout@@YAHPEAUSCRIPT_LAYOUT@@HH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_Layout(void* p0, std::int32_t p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2CD68U)));
    return target(p0, p1, p2);
}

// RVA 0x2CFC8; ?CharClassFromCh@@YAFH@Z; PDB internal.
[[nodiscard]] inline std::int16_t global_CharClassFromCh(std::int32_t p0) {
    using Fn = std::int16_t (*)(std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2CFC8U)));
    return target(p0);
}

// RVA 0x2D3C0; ?InternalStringOut@@YAJPEAUtag_STRING_ANALYSIS@@HHIPEBUtagRECT@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_InternalStringOut(void* p0, std::int32_t p1, std::int32_t p2, std::uint32_t p3, const void* p4) {
    using Fn = std::int32_t (*)(void*, std::int32_t, std::int32_t, std::uint32_t, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2D3C0U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x2D650; ?DrawGlyphs@CUspShapingDrawingSurface@@UEAAJPEAVIShapingClient@@PEAVIShapingFont@@HHPEBGPEBJ3PEBUSHAPING_GLYPHOFFSET@@PEBHJPEAXJJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t CUspShapingDrawingSurface_DrawGlyphs(void* self, void* p0, void* p1, std::int32_t p2, std::int32_t p3, const void* p4, const void* p5, const void* p6, const void* p7, const void* p8, std::int32_t p9, void* p10, std::int32_t p11, std::int32_t p12) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::int32_t, std::int32_t, const void*, const void*, const void*, const void*, const void*, std::int32_t, void*, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2D650U)));
    return target(self, p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11, p12);
}

// RVA 0x2D760; ?GenericGlyphOut@CUspShapingDrawingSurface@@CAJPEAUHDC__@@PEAPEAXJJIPEBUtagRECT@@HPEBGJPEBJ4PEBUtagGOFFSET@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CUspShapingDrawingSurface_GenericGlyphOut(void* p0, void* p1, std::int32_t p2, std::int32_t p3, std::uint32_t p4, const void* p5, std::int32_t p6, const void* p7, std::int32_t p8, const void* p9, const void* p10, const void* p11) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t, std::int32_t, std::uint32_t, const void*, std::int32_t, const void*, std::int32_t, const void*, const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2D760U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11);
}

// RVA 0x2E920; ?ScriptStringBreakoutMissingGlyphs@@YAJPEAUtag_STRING_ANALYSIS@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ScriptStringBreakoutMissingGlyphs(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2E920U)));
    return target(p0);
}

// RVA 0x2F0D0; ?ScriptGetCMapWithSurrogate@@YAJPEAUHDC__@@PEAPEAXPEB_WHKPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ScriptGetCMapWithSurrogate(void* p0, void* p1, const void* p2, std::int32_t p3, std::uint32_t p4, void* p5) {
    using Fn = std::int32_t (*)(void*, void*, const void*, std::int32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2F0D0U)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0x2F2C0; ?ScriptStringAnalyzeGlyphs@@YAJPEAUtag_STRING_ANALYSIS@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ScriptStringAnalyzeGlyphs(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2F2C0U)));
    return target(p0);
}

// RVA 0x2F6C0; ?RenderItem@@YAJPEAUtag_STRING_ANALYSIS@@HHPEAU_ABC@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_RenderItem(void* p0, std::int32_t p1, std::int32_t p2, void* p3) {
    using Fn = std::int32_t (*)(void*, std::int32_t, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2F6C0U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x2F740; ?RenderItemWithFallback@@YAJPEAUtag_STRING_ANALYSIS@@HHPEAU_ABC@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_RenderItemWithFallback(void* p0, std::int32_t p1, std::int32_t p2, void* p3) {
    using Fn = std::int32_t (*)(void*, std::int32_t, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2F740U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x2FC00; ?RenderItemNoFallback@@YAJPEAUtag_STRING_ANALYSIS@@HHPEAU_ABC@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_RenderItemNoFallback(void* p0, std::int32_t p1, std::int32_t p2, void* p3) {
    using Fn = std::int32_t (*)(void*, std::int32_t, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FC00U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x307B0; ?FindOrCreateSizeCacheUsingRealizationID@@YAJPEAUHDC__@@PEAPEAUSIZE_CACHE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_FindOrCreateSizeCacheUsingRealizationID(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x307B0U)));
    return target(p0, p1);
}

// RVA 0x318A0; ?SetInputBuffers@@YAJPEAUtag_STRING_ANALYSIS@@KPEBXHH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_SetInputBuffers(void* p0, std::uint32_t p1, const void* p2, std::int32_t p3, std::int32_t p4) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, const void*, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x318A0U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x319F0; ?AllocateAnalysis@@YAJKHHHPEAPEAUtag_STRING_ANALYSIS@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_AllocateAnalysis(std::uint32_t p0, std::int32_t p1, std::int32_t p2, std::int32_t p3, void* p4) {
    using Fn = std::int32_t (*)(std::uint32_t, std::int32_t, std::int32_t, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x319F0U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x31CA0; ?ScriptTokenize@@YAJPEB_WHHHPEAUTOKEN@@PEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ScriptTokenize(const void* p0, std::int32_t p1, std::int32_t p2, std::int32_t p3, void* p4, void* p5) {
    using Fn = std::int32_t (*)(const void*, std::int32_t, std::int32_t, std::int32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x31CA0U)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0x326B0; ?MergeCharClass@@YAFFPEAF@Z; PDB internal.
[[nodiscard]] inline std::int16_t global_MergeCharClass(std::int16_t p0, void* p1) {
    using Fn = std::int16_t (*)(std::int16_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x326B0U)));
    return target(p0, p1);
}

// RVA 0x32770; ?ScriptItemizeCommon@@YAJPEB_WHHPEBUtag_SCRIPT_CONTROL@@PEBUtag_SCRIPT_STATE@@HPEAUtag_SCRIPT_ITEM@@PEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ScriptItemizeCommon(const void* p0, std::int32_t p1, std::int32_t p2, const void* p3, const void* p4, std::int32_t p5, void* p6, void* p7) {
    using Fn = std::int32_t (*)(const void*, std::int32_t, std::int32_t, const void*, const void*, std::int32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x32770U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7);
}

// RVA 0x32BE0; ?FindSplitPoint@@YAHPEB_WHPEAUtag_SCRIPT_ITEM@@1@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_FindSplitPoint(const void* p0, std::int32_t p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(const void*, std::int32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x32BE0U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x334C8; ?MyGetPrinterDriver@@YAPEAXPEAXK@Z; PDB internal.
[[nodiscard]] inline void* global_MyGetPrinterDriver(void* p0, std::uint32_t p1) {
    using Fn = void* (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x334C8U)));
    return target(p0, p1);
}

// RVA 0x33590; ?bCheckRecord@MRSTRETCHDIBITS@@QEAAHPEAUtagHANDLETABLE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRSTRETCHDIBITS_bCheckRecord(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x33590U)));
    return target(self, p0);
}

// RVA 0x33610; ?ShlFreeTbl@@YAJPEAUFACE_CACHE@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ShlFreeTbl(void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x33610U)));
    return target(p0, p1);
}

// RVA 0x33630; ?GetGlyphPointCoords@COtlsClient@@UEAAHGPEAPEAUotlPlacement@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t COtlsClient_GetGlyphPointCoords(void* self, std::uint16_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint16_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x33630U)));
    return target(self, p0, p1);
}

// RVA 0x33630; ?GetGlyphPointCoords@ClientData@@UEAAHGPEAPEAUotlPlacement@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t ClientData_GetGlyphPointCoords(void* self, std::uint16_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint16_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x33630U)));
    return target(self, p0, p1);
}

// RVA 0x33640; ?GetVariationAxisValues@IOTLClient@@UEAAHPEAPEBFAEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t IOTLClient_GetVariationAxisValues(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x33640U)));
    return target(self, p0, p1);
}

// RVA 0x33650; ?GetVariationStoreValue@IOTLClient@@UEAAHPEBXKKKAEAJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t IOTLClient_GetVariationStoreValue(void* self, const void* p0, std::uint32_t p1, std::uint32_t p2, std::uint32_t p3, void* p4) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t, std::uint32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x33650U)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0x33690; ?GetDefaultGlyphId@CUspShapingFont@@UEAAJPEAVIShapingClient@@PEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t CUspShapingFont_GetDefaultGlyphId(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x33690U)));
    return target(self, p0, p1);
}

// RVA 0x336B0; ?GetTextMetricsW@CUspShapingFont@@UEAAJPEAVIShapingClient@@PEAUSHAPING_TEXTMETRICS@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CUspShapingFont_GetTextMetricsW(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x336B0U)));
    return target(self, p0, p1);
}

// RVA 0x336F0; ?GetVariationAxisValues@CUspShapingFont@@UEAAJPEAPEBFAEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t CUspShapingFont_GetVariationAxisValues(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x336F0U)));
    return target(self, p0, p1);
}

// RVA 0x33720; ?Length@CUspShapingCacheWriterBuffer@@UEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CUspShapingCacheWriterBuffer_Length(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x33720U)));
    return target(self);
}

// RVA 0x35770; ?DuplicateDriverInfo5W@@YAPEAU_DRIVER_INFO_5W@@PEAU1@@Z; PDB internal.
[[nodiscard]] inline void* global_DuplicateDriverInfo5W(void* p0) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x35770U)));
    return target(p0);
}

// RVA 0x36448; ?FindUserModePrinterDriver@@YAPEAU_UMPD@@PEBGKH@Z; PDB internal.
[[nodiscard]] inline void* global_FindUserModePrinterDriver(const void* p0, std::uint32_t p1, std::int32_t p2) {
    using Fn = void* (*)(const void*, std::uint32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x36448U)));
    return target(p0, p1, p2);
}

// RVA 0x36E68; ?vFreeMFAlt@@YAXPEAVMF@@H@Z; PDB internal.
inline void global_vFreeMFAlt(void* p0, std::int32_t p1) {
    using Fn = void (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x36E68U)));
    target(p0, p1);
}

// RVA 0x36F50; ?Term@EMFContainer@@QEAAXXZ; PDB internal.
inline void EMFContainer_Term(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x36F50U)));
    target(self);
}

// RVA 0x36FD0; ?bPlay@MRFILLPATH@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRFILLPATH_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x36FD0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x37010; ?bCheckRecord@MRB@@QEAAHPEAUtagHANDLETABLE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRB_bCheckRecord(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x37010U)));
    return target(self, p0);
}

// RVA 0x37010; ?bCheckRecord@MRCREATEBRUSHINDIRECT@@QEAAHPEAUtagHANDLETABLE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRCREATEBRUSHINDIRECT_bCheckRecord(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x37010U)));
    return target(self, p0);
}

// RVA 0x37010; ?bCheckRecord@MRDDDD@@QEAAHPEAUtagHANDLETABLE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRDDDD_bCheckRecord(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x37010U)));
    return target(self, p0);
}

// RVA 0x37050; ?bPlay@MRCLOSEFIGURE@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRCLOSEFIGURE_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x37050U)));
    return target(self, p0, p1, p2);
}

// RVA 0x37090; ?bPlay@MRLINETO@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRLINETO_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x37090U)));
    return target(self, p0, p1, p2);
}

// RVA 0x375E0; ?bPlay@MRSETCOLORSPACE@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRSETCOLORSPACE_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x375E0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x37CE8; ?ComputeBaseHeaderSize@@YAKQEAUtagENHMETAHEADER@@@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_ComputeBaseHeaderSize(const void* p0) {
    using Fn = std::uint32_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x37CE8U)));
    return target(p0);
}

// RVA 0x38150; ?vOrder@ERECTL@@QEAAXXZ; PDB internal.
inline void ERECTL_vOrder(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x38150U)));
    target(self);
}

// RVA 0x38280; ?bPlay@MRBPP16@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRBPP16_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x38280U)));
    return target(self, p0, p1, p2);
}

// RVA 0x38440; ?bCheckRecord@MRBPP16@@QEAAHPEAUtagHANDLETABLE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRBPP16_bCheckRecord(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x38440U)));
    return target(self, p0);
}

// RVA 0x384E0; ?bValidatePointCountInPolygons@@YAHPEBKKK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_bValidatePointCountInPolygons(const void* p0, std::uint32_t p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(const void*, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x384E0U)));
    return target(p0, p1, p2);
}

// RVA 0x38530; ?bPlay@MRBITBLT@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRBITBLT_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x38530U)));
    return target(self, p0, p1, p2);
}

// RVA 0x38728; ?bClipped@MF@@QEAAHAEAVERECTL@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MF_bClipped(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x38728U)));
    return target(self, p0);
}

// RVA 0x38784; ?bEmpty@ERECTL@@QEAAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t ERECTL_bEmpty(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x38784U)));
    return target(self);
}

// RVA 0x387B0; ?bCheckRecord@MRBB@@QEAAHPEAUtagHANDLETABLE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRBB_bCheckRecord(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x387B0U)));
    return target(self, p0);
}

// RVA 0x38820; ?bCheckRecord@MRSMALLTEXTOUT@@QEAAHPEAUtagHANDLETABLE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRSMALLTEXTOUT_bCheckRecord(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x38820U)));
    return target(self, p0);
}

// RVA 0x388F0; ?bPlay@MRCREATEBRUSHINDIRECT@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRCREATEBRUSHINDIRECT_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x388F0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x38980; ?bPlay@MRSELECTCLIPPATH@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRSELECTCLIPPATH_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x38980U)));
    return target(self, p0, p1, p2);
}

// RVA 0x389D0; ?bPlay@MRSETMITERLIMIT@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRSETMITERLIMIT_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x389D0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x38A40; ?bPlay@MRBEGINPATH@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRBEGINPATH_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x38A40U)));
    return target(self, p0, p1, p2);
}

// RVA 0x38A80; ?bPlay@MRENDPATH@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRENDPATH_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x38A80U)));
    return target(self, p0, p1, p2);
}

// RVA 0x38AC0; ?bPlay@MRSETBKCOLOR@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRSETBKCOLOR_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x38AC0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x38B10; ?bPlay@MRSETSTRETCHBLTMODE@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRSETSTRETCHBLTMODE_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x38B10U)));
    return target(self, p0, p1, p2);
}

// RVA 0x38B70; ?bPlay@MRMOVETOEX@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRMOVETOEX_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x38B70U)));
    return target(self, p0, p1, p2);
}

// RVA 0x38BC0; ?bPlay@MRBP16@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRBP16_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x38BC0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x38CE0; ?bCheckRecord@MRBP16@@QEAAHPEAUtagHANDLETABLE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRBP16_bCheckRecord(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x38CE0U)));
    return target(self, p0);
}

// RVA 0x38D50; ?bPlay@MRINTERSECTCLIPRECT@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRINTERSECTCLIPRECT_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x38D50U)));
    return target(self, p0, p1, p2);
}

// RVA 0x38DC0; ?bPlay@MRGDICOMMENT@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRGDICOMMENT_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x38DC0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x38F04; ?bIsPublicComment@MRGDICOMMENT@@QEAAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t MRGDICOMMENT_bIsPublicComment(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x38F04U)));
    return target(self);
}

// RVA 0x38F30; ?bPlay@MRSETLAYOUT@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRSETLAYOUT_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x38F30U)));
    return target(self, p0, p1, p2);
}

// RVA 0x38FB0; ?bCheckRecord@MRGDICOMMENT@@QEAAHPEAUtagHANDLETABLE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRGDICOMMENT_bCheckRecord(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x38FB0U)));
    return target(self, p0);
}

// RVA 0x39000; ?bCheckRecord@MR@@QEAAHPEAUtagHANDLETABLE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MR_bCheckRecord(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x39000U)));
    return target(self, p0);
}

// RVA 0x39040; ?bPlay@MRSETWINDOWORGEX@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRSETWINDOWORGEX_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x39040U)));
    return target(self, p0, p1, p2);
}

// RVA 0x390C8; ?bSetTransform@MF@@QEAAHPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t MF_bSetTransform(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x390C8U)));
    return target(self, p0);
}

// RVA 0x39160; ?bPlay@MRSETBRUSHORGEX@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRSETBRUSHORGEX_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x39160U)));
    return target(self, p0, p1, p2);
}

// RVA 0x391D0; ?bPlay@MRSETVIEWPORTORGEX@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRSETVIEWPORTORGEX_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x391D0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x392C0; ?bPlay@MRSETTEXTALIGN@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRSETTEXTALIGN_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x392C0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x39350; ?bPlay@MRFORCEUFIMAPPING@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRFORCEUFIMAPPING_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x39350U)));
    return target(self, p0, p1, p2);
}

// RVA 0x393C0; ?bPlay@MRSETTEXTCOLOR@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRSETTEXTCOLOR_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x393C0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x39470; ?bPlay@MRSETMETARGN@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRSETMETARGN_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x39470U)));
    return target(self, p0, p1, p2);
}

// RVA 0x394F0; ?bPlay@MRDELETEOBJECT@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRDELETEOBJECT_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x394F0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x395B0; ?bPlay@MREXTCREATEFONTINDIRECTW@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MREXTCREATEFONTINDIRECTW_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x395B0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x39640; ?bCheckRecord@MREXTCREATEFONTINDIRECTW@@QEAAHPEAUtagHANDLETABLE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MREXTCREATEFONTINDIRECTW_bCheckRecord(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x39640U)));
    return target(self, p0);
}

// RVA 0x39700; ?bPlay@MREXTSELECTCLIPRGN@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MREXTSELECTCLIPRGN_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x39700U)));
    return target(self, p0, p1, p2);
}

// RVA 0x398C0; ?bCheckRecord@MRDD@@QEAAHPEAUtagHANDLETABLE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRDD_bCheckRecord(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x398C0U)));
    return target(self, p0);
}

// RVA 0x39930; ?bPlay@MRSETWORLDTRANSFORM@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRSETWORLDTRANSFORM_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x39930U)));
    return target(self, p0, p1, p2);
}

// RVA 0x39AC0; ?bPlay@MRSTRETCHDIBITS@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRSTRETCHDIBITS_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x39AC0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x39F10; ?bValidOff@MR@@QEAAHPEAUtagHANDLETABLE@@K@Z; PDB internal.
[[nodiscard]] inline std::int32_t MR_bValidOff(void* self, void* p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x39F10U)));
    return target(self, p0, p1);
}

// RVA 0x3A008; ?bValidBoundedSize@MF@@QEAAHPEAXK@Z; PDB internal.
[[nodiscard]] inline std::int32_t MF_bValidBoundedSize(void* self, void* p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3A008U)));
    return target(self, p0, p1);
}

// RVA 0x3A0E0; ?bPlay@MRSETICMMODE@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRSETICMMODE_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3A0E0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x3A140; ?bPlay@MRSETROP2@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRSETROP2_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3A140U)));
    return target(self, p0, p1, p2);
}

// RVA 0x3A190; ?bPlay@MRSETPOLYFILLMODE@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRSETPOLYFILLMODE_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3A190U)));
    return target(self, p0, p1, p2);
}

// RVA 0x3A1F0; ?bCheckRecord@MRD@@QEAAHPEAUtagHANDLETABLE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRD_bCheckRecord(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3A1F0U)));
    return target(self, p0);
}

// RVA 0x3A3BC; ?pvMapView@EMFContainer@@AEAAPEAXPEA_KPEAI@Z; PDB internal.
[[nodiscard]] inline void* EMFContainer_pvMapView(void* self, void* p0, void* p1) {
    using Fn = void* (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3A3BCU)));
    return target(self, p0, p1);
}

// RVA 0x3B020; ?bProbeAndPageInAddressRange@@YAHPEAEI@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_bProbeAndPageInAddressRange(void* p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3B020U)));
    return target(p0, p1);
}

// RVA 0x3B1C0; ?bPlay@MRSMALLTEXTOUT@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRSMALLTEXTOUT_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3B1C0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x3B330; ?bPlay@MREXTTEXTOUT@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MREXTTEXTOUT_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3B330U)));
    return target(self, p0, p1, p2);
}

// RVA 0x3BC10; ?bPlay@MRSELECTOBJECT@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRSELECTOBJECT_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3BC10U)));
    return target(self, p0, p1, p2);
}

// RVA 0x3BD90; ?bPlay@MRRESTOREDC@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRRESTOREDC_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3BD90U)));
    return target(self, p0, p1, p2);
}

// RVA 0x3BF90; ?bPlay@MRSAVEDC@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRSAVEDC_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3BF90U)));
    return target(self, p0, p1, p2);
}

// RVA 0x3C160; ?bPlay@MRMODIFYWORLDTRANSFORM@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRMODIFYWORLDTRANSFORM_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3C160U)));
    return target(self, p0, p1, p2);
}

// RVA 0x3C370; ?bPlay@MRSETBKMODE@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRSETBKMODE_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3C370U)));
    return target(self, p0, p1, p2);
}

// RVA 0x3DC40; ?bPlay@MRMETAFILE@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRMETAFILE_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3DC40U)));
    return target(self, p0, p1, p2);
}

// RVA 0x3DCC0; ?bPlay@MREOF@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MREOF_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3DCC0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x3F6F0; ?bPlay@MRDELETECOLORSPACE@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PE export.
[[nodiscard]] inline std::int32_t MRDELETECOLORSPACE_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3F6F0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x407FC; ??3@YAXPEAX@Z; PDB internal.
inline void global_operator_delete(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x407FCU)));
    target(p0);
}

// RVA 0x42888; ?LoadDriver@PROXYPORT@@QEAAPEAXPEAGPEAU_PRINTER_DEFAULTSW@@PEAXH@Z; PDB internal.
[[nodiscard]] inline void* PROXYPORT_LoadDriver(void* self, void* p0, void* p1, void* p2, std::int32_t p3) {
    using Fn = void* (*)(void*, void*, void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x42888U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x429DC; ??A?$CShapingVector@G@@QEAAAEAGJ@Z; PDB internal.
[[nodiscard]] inline void* CShapingVector_unsigned_short__operator(void* self, std::int32_t p0) {
    using Fn = void* (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x429DCU)));
    return target(self, p0);
}

// RVA 0x7E028; ?wil_details_NtQueryWnfStateData@@YAJPEBU__WIL__WNF_STATE_NAME@@PEBU__WIL__WNF_TYPE_ID@@PEBXPEAKPEAX3@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_wil_details_NtQueryWnfStateData(const void* p0, const void* p1, const void* p2, void* p3, void* p4, void* p5) {
    using Fn = std::int32_t (*)(const void*, const void*, const void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7E028U)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0x7E0B0; ?wil_details_NtUpdateWnfStateData@@YAJPEBU__WIL__WNF_STATE_NAME@@PEBXKPEBU__WIL__WNF_TYPE_ID@@1KK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_wil_details_NtUpdateWnfStateData(const void* p0, const void* p1, std::uint32_t p2, const void* p3, const void* p4, std::uint32_t p5, std::uint32_t p6) {
    using Fn = std::int32_t (*)(const void*, const void*, std::uint32_t, const void*, const void*, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7E0B0U)));
    return target(p0, p1, p2, p3, p4, p5, p6);
}

// RVA 0x7E1F8; ?wil_details_StagingConfig_FireNotification@@YAJPEAUwil_details_StagingConfig@@IGH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_wil_details_StagingConfig_FireNotification(void* p0, std::uint32_t p1, std::uint16_t p2, std::int32_t p3) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, std::uint16_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7E1F8U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x7E3A4; ?wil_details_StagingConfig_Free@@YAXPEAUwil_details_StagingConfig@@@Z; PDB internal.
inline void global_wil_details_StagingConfig_Free(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7E3A4U)));
    target(p0);
}

// RVA 0x7E9AC; ?AddFontExtRecord@EMFSpoolData@@QEAAHKK@Z; PDB internal.
[[nodiscard]] inline std::int32_t EMFSpoolData_AddFontExtRecord(void* self, std::uint32_t p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7E9ACU)));
    return target(self, p0, p1);
}

// RVA 0x7EA40; ?Cleanup@EMFSpoolData@@QEAAXXZ; PDB internal.
inline void EMFSpoolData_Cleanup(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7EA40U)));
    target(self);
}

// RVA 0x7EA6C; ?CompleteEMFData@EMFSpoolData@@QEAAHKPEAPEAXPEA_K@Z; PDB internal.
[[nodiscard]] inline std::int32_t EMFSpoolData_CompleteEMFData(void* self, std::uint32_t p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7EA6CU)));
    return target(self, p0, p1, p2);
}

// RVA 0x7EB70; ?FlushFontExtRecords@EMFSpoolData@@AEAAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t EMFSpoolData_FlushFontExtRecords(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7EB70U)));
    return target(self);
}

// RVA 0x7EBCC; ?FlushPage@EMFSpoolData@@QEAAHK@Z; PDB internal.
[[nodiscard]] inline std::int32_t EMFSpoolData_FlushPage(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7EBCCU)));
    return target(self, p0);
}

// RVA 0x7ECA8; ?FlushTempBuffer@EMFSpoolData@@AEAAHPEAU_TempSpoolBuf@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t EMFSpoolData_FlushTempBuffer(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7ECA8U)));
    return target(self, p0);
}

// RVA 0x7ECE8; ?FreeTempBuffers@EMFSpoolData@@AEAAXH@Z; PDB internal.
inline void EMFSpoolData_FreeTempBuffers(void* self, std::int32_t p0) {
    using Fn = void (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7ECE8U)));
    target(self, p0);
}

// RVA 0x7ED60; ?GetEMFData@EMFSpoolData@@QEAAHPEAVMDC@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t EMFSpoolData_GetEMFData(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7ED60U)));
    return target(self, p0);
}

// RVA 0x7EDE0; ?Init@EMFSpoolData@@QEAAHPEAXH@Z; PDB internal.
[[nodiscard]] inline std::int32_t EMFSpoolData_Init(void* self, void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7EDE0U)));
    return target(self, p0, p1);
}

// RVA 0x7EE78; ?MapFile@EMFSpoolData@@QEAAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t EMFSpoolData_MapFile(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7EE78U)));
    return target(self);
}

// RVA 0x7EEC0; ?ResizeCurrentBuffer@EMFSpoolData@@QEAAHK@Z; PDB internal.
[[nodiscard]] inline std::int32_t EMFSpoolData_ResizeCurrentBuffer(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7EEC0U)));
    return target(self, p0);
}

// RVA 0x7F004; ?UnmapFile@EMFSpoolData@@QEAAXH@Z; PDB internal.
inline void EMFSpoolData_UnmapFile(void* self, std::int32_t p0) {
    using Fn = void (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7F004U)));
    target(self, p0);
}

// RVA 0x7F09C; ?WriteData@EMFSpoolData@@QEAAHPEAXK@Z; PDB internal.
[[nodiscard]] inline std::int32_t EMFSpoolData_WriteData(void* self, void* p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7F09CU)));
    return target(self, p0, p1);
}

// RVA 0x7F144; ?WriteTempData@EMFSpoolData@@AEAAHPEAPEAU_TempSpoolBuf@@PEAXK@Z; PDB internal.
[[nodiscard]] inline std::int32_t EMFSpoolData_WriteTempData(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7F144U)));
    return target(self, p0, p1, p2);
}

// RVA 0x7F3B4; ??YERECTL@@QEAAXAEAU_RECTL@@@Z; PDB internal.
inline void ERECTL_operator(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7F3B4U)));
    target(self, p0);
}

// RVA 0x7F40C; ?CompleteEMFData@MDC@@QEAAPEAXH@Z; PDB internal.
[[nodiscard]] inline void* MDC_CompleteEMFData(void* self, std::int32_t p0) {
    using Fn = void* (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7F40CU)));
    return target(self, p0);
}

// RVA 0x7F460; ?GetDWordCheckSum@@YAKIPEAK@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_GetDWordCheckSum(std::uint32_t p0, void* p1) {
    using Fn = std::uint32_t (*)(std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7F460U)));
    return target(p0, p1);
}

// RVA 0x7F47C; ?GetPtr@MDC@@QEAAPEAXII@Z; PDB internal.
[[nodiscard]] inline void* MDC_GetPtr(void* self, std::uint32_t p0, std::uint32_t p1) {
    using Fn = void* (*)(void*, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7F47CU)));
    return target(self, p0, p1);
}

// RVA 0x7F4A4; ?InternalGetEnhMetaFileDescription@@YAIPEAXIPEADH@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_InternalGetEnhMetaFileDescription(void* p0, std::uint32_t p1, void* p2, std::int32_t p3) {
    using Fn = std::uint32_t (*)(void*, std::uint32_t, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7F4A4U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x7F638; ?perclClipBoundsGet@MDC@@QEAAPEAVERECTL@@XZ; PDB internal.
[[nodiscard]] inline void* MDC_perclClipBoundsGet(void* self) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7F638U)));
    return target(self);
}

// RVA 0x7F6B4; ?perclMetaBoundsGet@MDC@@QEAAPEAVERECTL@@XZ; PDB internal.
[[nodiscard]] inline void* MDC_perclMetaBoundsGet(void* self) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7F6B4U)));
    return target(self);
}

// RVA 0x7F724; ?vFlushBounds@MDC@@QEAAXXZ; PDB internal.
inline void MDC_vFlushBounds(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7F724U)));
    target(self);
}

// RVA 0x810BC; ?DWordAdd4@@YAJKKKKPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_DWordAdd4(std::uint32_t p0, std::uint32_t p1, std::uint32_t p2, std::uint32_t p3, void* p4) {
    using Fn = std::int32_t (*)(std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x810BCU)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x810EC; ?DWordAdd5@@YAJKKKKKPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_DWordAdd5(std::uint32_t p0, std::uint32_t p1, std::uint32_t p2, std::uint32_t p3, std::uint32_t p4, void* p5) {
    using Fn = std::int32_t (*)(std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x810ECU)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0x8112C; ?DWordAlign4@@YAJKPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_DWordAlign4(std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8112CU)));
    return target(p0, p1);
}

// RVA 0x81150; ?SignedCJSCAN@@YAHJJJPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_SignedCJSCAN(std::int32_t p0, std::int32_t p1, std::int32_t p2, void* p3) {
    using Fn = std::int32_t (*)(std::int32_t, std::int32_t, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x81150U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x81178; ?bCommit@MDC@@QEAAHAEAUtagENHMETARECORD@@IPEAUtagPALETTEENTRY@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MDC_bCommit(void* self, void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x81178U)));
    return target(self, p0, p1, p2);
}

// RVA 0x81280; ?bComputeSize@MRBRUSH@@SAHKKPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRBRUSH_bComputeSize(std::uint32_t p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(std::uint32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x81280U)));
    return target(p0, p1, p2);
}

// RVA 0x812E4; ?bComputeSize@MREXTCREATEPEN@@SAHKKKPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t MREXTCREATEPEN_bComputeSize(std::uint32_t p0, std::uint32_t p1, std::uint32_t p2, void* p3) {
    using Fn = std::int32_t (*)(std::uint32_t, std::uint32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x812E4U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x81350; ?bComputeSize@MRMASKBLT@@SAHKKKKPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRMASKBLT_bComputeSize(std::uint32_t p0, std::uint32_t p1, std::uint32_t p2, std::uint32_t p3, void* p4) {
    using Fn = std::int32_t (*)(std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x81350U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x8138C; ?bComputeSize@MRPLGBLT@@SAHKKKKPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRPLGBLT_bComputeSize(std::uint32_t p0, std::uint32_t p1, std::uint32_t p2, std::uint32_t p3, void* p4) {
    using Fn = std::int32_t (*)(std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8138CU)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x813C8; ?bComputeSize@MRSETDIBITSTODEVICE@@SAHKKKPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRSETDIBITSTODEVICE_bComputeSize(std::uint32_t p0, std::uint32_t p1, std::uint32_t p2, void* p3) {
    using Fn = std::int32_t (*)(std::uint32_t, std::uint32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x813C8U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x81448; ?bComputeSize@MRSTRETCHDIBITS@@SAHKKKPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRSTRETCHDIBITS_bComputeSize(std::uint32_t p0, std::uint32_t p1, std::uint32_t p2, void* p3) {
    using Fn = std::int32_t (*)(std::uint32_t, std::uint32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x81448U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x814C8; ?bInit@MRBB@@QEAAHKPEAVMDC@@JJJJKJJPEAUtagXFORM@@KPEAUtagBITMAPINFOHEADER@@PEAXKKKK@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRBB_bInit(void* self, std::uint32_t p0, void* p1, std::int32_t p2, std::int32_t p3, std::int32_t p4, std::int32_t p5, std::uint32_t p6, std::int32_t p7, std::int32_t p8, void* p9, std::uint32_t p10, void* p11, void* p12, std::uint32_t p13, std::uint32_t p14, std::uint32_t p15, std::uint32_t p16) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*, std::int32_t, std::int32_t, std::int32_t, std::int32_t, std::uint32_t, std::int32_t, std::int32_t, void*, std::uint32_t, void*, void*, std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x814C8U)));
    return target(self, p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11, p12, p13, p14, p15, p16);
}

// RVA 0x816A8; ?bInit@MRBR@@QEAAHKPEAVMDC@@PEAXKK@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRBR_bInit(void* self, std::uint32_t p0, void* p1, void* p2, std::uint32_t p3, std::uint32_t p4) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*, void*, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x816A8U)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0x81708; ?bInit@MRBRUSH@@QEAAHKPEAXK0AEAUtagBITMAPINFOHEADER@@KKK@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRBRUSH_bInit(void* self, std::uint32_t p0, void* p1, std::uint32_t p2, void* p3, void* p4, std::uint32_t p5, std::uint32_t p6, std::uint32_t p7) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*, std::uint32_t, void*, void*, std::uint32_t, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x81708U)));
    return target(self, p0, p1, p2, p3, p4, p5, p6, p7);
}

// RVA 0x817F4; ?bInit@MREXTCREATEPEN@@QEAAHPEAXKHPEAUtagEXTLOGPEN32@@0AEAUtagBITMAPINFOHEADER@@KK@Z; PDB internal.
[[nodiscard]] inline std::int32_t MREXTCREATEPEN_bInit(void* self, void* p0, std::uint32_t p1, std::int32_t p2, void* p3, void* p4, void* p5, std::uint32_t p6, std::uint32_t p7) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, std::int32_t, void*, void*, void*, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x817F4U)));
    return target(self, p0, p1, p2, p3, p4, p5, p6, p7);
}

// RVA 0x8192C; ?bInit@MREXTTEXTOUT@@QEAAHKPEAVMDC@@PEAXHHIPEBUtagRECT@@PEBDHPEBHH@Z; PDB internal.
[[nodiscard]] inline std::int32_t MREXTTEXTOUT_bInit(void* self, std::uint32_t p0, void* p1, void* p2, std::int32_t p3, std::int32_t p4, std::uint32_t p5, const void* p6, const void* p7, std::int32_t p8, const void* p9, std::int32_t p10) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*, void*, std::int32_t, std::int32_t, std::uint32_t, const void*, const void*, std::int32_t, const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8192CU)));
    return target(self, p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10);
}

// RVA 0x81AA4; ?bInit@MRMASKBLT@@QEAAHPEAVMDC@@JJJJKJJPEAUtagXFORM@@KPEAUtagBITMAPINFOHEADER@@PEAXKKKKJJ23KKKK@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRMASKBLT_bInit(void* self, void* p0, std::int32_t p1, std::int32_t p2, std::int32_t p3, std::int32_t p4, std::uint32_t p5, std::int32_t p6, std::int32_t p7, void* p8, std::uint32_t p9, void* p10, void* p11, std::uint32_t p12, std::uint32_t p13, std::uint32_t p14, std::uint32_t p15, std::int32_t p16, std::int32_t p17, void* p18, void* p19, std::uint32_t p20, std::uint32_t p21, std::uint32_t p22, std::uint32_t p23) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t, std::int32_t, std::int32_t, std::int32_t, std::uint32_t, std::int32_t, std::int32_t, void*, std::uint32_t, void*, void*, std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t, std::int32_t, std::int32_t, void*, void*, std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x81AA4U)));
    return target(self, p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11, p12, p13, p14, p15, p16, p17, p18, p19, p20, p21, p22, p23);
}

// RVA 0x81C40; ?bInit@MRPLGBLT@@QEAAHPEAVMDC@@PEBUtagPOINT@@JJJJPEAUtagXFORM@@KPEAUtagBITMAPINFOHEADER@@PEAXKKKKJJ34KKKK@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRPLGBLT_bInit(void* self, void* p0, const void* p1, std::int32_t p2, std::int32_t p3, std::int32_t p4, std::int32_t p5, void* p6, std::uint32_t p7, void* p8, void* p9, std::uint32_t p10, std::uint32_t p11, std::uint32_t p12, std::uint32_t p13, std::int32_t p14, std::int32_t p15, void* p16, void* p17, std::uint32_t p18, std::uint32_t p19, std::uint32_t p20, std::uint32_t p21) {
    using Fn = std::int32_t (*)(void*, void*, const void*, std::int32_t, std::int32_t, std::int32_t, std::int32_t, void*, std::uint32_t, void*, void*, std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t, std::int32_t, std::int32_t, void*, void*, std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x81C40U)));
    return target(self, p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11, p12, p13, p14, p15, p16, p17, p18, p19, p20, p21);
}

// RVA 0x81EDC; ?iInit@MRE@@QEAAJKPEAXJJJJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRE_iInit(void* self, std::uint32_t p0, void* p1, std::int32_t p2, std::int32_t p3, std::int32_t p4, std::int32_t p5) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*, std::int32_t, std::int32_t, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x81EDCU)));
    return target(self, p0, p1, p2, p3, p4, p5);
}

// RVA 0x81F4C; ?vInit@MRBDIB@@QEAAXKPEAVMDC@@JJJJJJKKPEBUtagBITMAPINFO@@KKPEBXKK2@Z; PDB internal.
inline void MRBDIB_vInit(void* self, std::uint32_t p0, void* p1, std::int32_t p2, std::int32_t p3, std::int32_t p4, std::int32_t p5, std::int32_t p6, std::int32_t p7, std::uint32_t p8, std::uint32_t p9, const void* p10, std::uint32_t p11, std::uint32_t p12, const void* p13, std::uint32_t p14, std::uint32_t p15, const void* p16) {
    using Fn = void (*)(void*, std::uint32_t, void*, std::int32_t, std::int32_t, std::int32_t, std::int32_t, std::int32_t, std::int32_t, std::uint32_t, std::uint32_t, const void*, std::uint32_t, std::uint32_t, const void*, std::uint32_t, std::uint32_t, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x81F4CU)));
    target(self, p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11, p12, p13, p14, p15, p16);
}

// RVA 0x82118; ?vInit@MRGDICOMMENT@@QEAAXHPEBU_COMMENTDATABUF@@@Z; PDB internal.
inline void MRGDICOMMENT_vInit(void* self, std::int32_t p0, const void* p1) {
    using Fn = void (*)(void*, std::int32_t, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x82118U)));
    target(self, p0, p1);
}

// RVA 0x82188; ?vInit@MRSETDIBITSTODEVICE@@QEAAXPEAVMDC@@JJJJKKKKKPEBXKPEBUtagBITMAPINFO@@K1K@Z; PDB internal.
inline void MRSETDIBITSTODEVICE_vInit(void* self, void* p0, std::int32_t p1, std::int32_t p2, std::int32_t p3, std::int32_t p4, std::uint32_t p5, std::uint32_t p6, std::uint32_t p7, std::uint32_t p8, std::uint32_t p9, const void* p10, std::uint32_t p11, const void* p12, std::uint32_t p13, const void* p14, std::uint32_t p15) {
    using Fn = void (*)(void*, void*, std::int32_t, std::int32_t, std::int32_t, std::int32_t, std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t, const void*, std::uint32_t, const void*, std::uint32_t, const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x82188U)));
    target(self, p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11, p12, p13, p14, p15);
}

// RVA 0x82288; ?vInit@MRSMALLTEXTOUT@@QEAAXPEAXPEAVMDC@@KHHIPEAUtagRECT@@IPEAGH@Z; PDB internal.
inline void MRSMALLTEXTOUT_vInit(void* self, void* p0, void* p1, std::uint32_t p2, std::int32_t p3, std::int32_t p4, std::uint32_t p5, void* p6, std::uint32_t p7, void* p8, std::int32_t p9) {
    using Fn = void (*)(void*, void*, void*, std::uint32_t, std::int32_t, std::int32_t, std::uint32_t, void*, std::uint32_t, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x82288U)));
    target(self, p0, p1, p2, p3, p4, p5, p6, p7, p8, p9);
}

// RVA 0x82404; ?vInit@MRSTRETCHDIBITS@@QEAAXPEAVMDC@@JJJJJJJJKKPEBXKPEBUtagBITMAPINFO@@KK1K@Z; PDB internal.
inline void MRSTRETCHDIBITS_vInit(void* self, void* p0, std::int32_t p1, std::int32_t p2, std::int32_t p3, std::int32_t p4, std::int32_t p5, std::int32_t p6, std::int32_t p7, std::int32_t p8, std::uint32_t p9, std::uint32_t p10, const void* p11, std::uint32_t p12, const void* p13, std::uint32_t p14, std::uint32_t p15, const void* p16, std::uint32_t p17) {
    using Fn = void (*)(void*, void*, std::int32_t, std::int32_t, std::int32_t, std::int32_t, std::int32_t, std::int32_t, std::int32_t, std::int32_t, std::uint32_t, std::uint32_t, const void*, std::uint32_t, const void*, std::uint32_t, std::uint32_t, const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x82404U)));
    target(self, p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11, p12, p13, p14, p15, p16, p17);
}

// RVA 0x82530; ?vInitBeginGroupEMF@MRGDICOMMENT@@QEAAXPEAUtagENHMETAHEADER@@@Z; PDB internal.
inline void MRGDICOMMENT_vInitBeginGroupEMF(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x82530U)));
    target(self, p0);
}

// RVA 0x82630; ?vSetMetaBounds@MDC@@QEAAXXZ; PDB internal.
inline void MDC_vSetMetaBounds(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x82630U)));
    target(self);
}

// RVA 0x884B8; ?imheAllocMHE@@YAKPEAX0@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_imheAllocMHE(void* p0, void* p1) {
    using Fn = std::uint32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x884B8U)));
    return target(p0, p1);
}

// RVA 0x88674; ?pmdcAllocMDC@@YAPEAVMDC@@PEAXPEBG10@Z; PDB internal.
[[nodiscard]] inline void* global_pmdcAllocMDC(void* p0, const void* p1, const void* p2, void* p3) {
    using Fn = void* (*)(void*, const void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x88674U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x88A2C; ?pmdcGetFromHdc@@YAPEAVMDC@@PEAX@Z; PDB internal.
[[nodiscard]] inline void* global_pmdcGetFromHdc(void* p0) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x88A2CU)));
    return target(p0);
}

// RVA 0x88A64; ?vFreeMDC@@YAXPEAVMDC@@@Z; PDB internal.
inline void global_vFreeMDC(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x88A64U)));
    target(p0);
}

// RVA 0x88BB8; ?vFreeMF@@YAXPEAVMF@@@Z; PDB internal.
inline void global_vFreeMF(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x88BB8U)));
    target(p0);
}

// RVA 0x88CBC; ?vFreeMHE@@YAXPEAXK@Z; PDB internal.
inline void global_vFreeMHE(void* p0, std::uint32_t p1) {
    using Fn = void (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x88CBCU)));
    target(p0, p1);
}

// RVA 0x88E00; ?vInit@MRMETAFILE@@QEAAXPEAXPEBGI@Z; PDB internal.
inline void MRMETAFILE_vInit(void* self, void* p0, const void* p1, std::uint32_t p2) {
    using Fn = void (*)(void*, void*, const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x88E00U)));
    target(self, p0, p1, p2);
}

// RVA 0x89578; ?GetNextRecordPtr@MDC@@QEAAPEAXI@Z; PDB internal.
[[nodiscard]] inline void* MDC_GetNextRecordPtr(void* self, std::uint32_t p0) {
    using Fn = void* (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x89578U)));
    return target(self, p0);
}

// RVA 0x895A8; ?ObtainEOFRecordPtr@EMFContainer@@QEAAPEAUtagEMREOF@@PEAK@Z; PDB internal.
[[nodiscard]] inline void* EMFContainer_ObtainEOFRecordPtr(void* self, void* p0) {
    using Fn = void* (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x895A8U)));
    return target(self, p0);
}

// RVA 0x89620; ?ObtainPtr@EMFContainer@@QEAAPEAXII@Z; PDB internal.
[[nodiscard]] inline void* EMFContainer_ObtainPtr(void* self, std::uint32_t p0, std::uint32_t p1) {
    using Fn = void* (*)(void*, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x89620U)));
    return target(self, p0, p1);
}

// RVA 0x8976C; ?ObtainRecordPtr@EMFContainer@@QEAAPEAUtagENHMETARECORD@@I@Z; PDB internal.
[[nodiscard]] inline void* EMFContainer_ObtainRecordPtr(void* self, std::uint32_t p0) {
    using Fn = void* (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8976CU)));
    return target(self, p0);
}

// RVA 0x897CC; ?ReallocMem@MDC@@QEAAHK@Z; PDB internal.
[[nodiscard]] inline std::int32_t MDC_ReallocMem(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x897CCU)));
    return target(self, p0);
}

// RVA 0x89830; ?bFlush@MDC@@QEAAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t MDC_bFlush(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x89830U)));
    return target(self);
}

// RVA 0x89888; ?pmetalinkNext@METALINK@@QEAAPEAV1@XZ; PDB internal.
[[nodiscard]] inline void* METALINK_pmetalinkNext(void* self) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x89888U)));
    return target(self);
}

// RVA 0x898C4; ?pvNewRecord@MDC@@QEAAPEAXK@Z; PDB internal.
[[nodiscard]] inline void* MDC_pvNewRecord(void* self, std::uint32_t p0) {
    using Fn = void* (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x898C4U)));
    return target(self, p0);
}

// RVA 0x89B14; ?vAddToMetaFilePalette@MDC@@QEAAXIPEAUtagPALETTEENTRY@@@Z; PDB internal.
inline void MDC_vAddToMetaFilePalette(void* self, std::uint32_t p0, void* p1) {
    using Fn = void (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x89B14U)));
    target(self, p0, p1);
}

// RVA 0x89B90; ?vNext@METALINK@@QEAAXXZ; PDB internal.
inline void METALINK_vNext(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x89B90U)));
    target(self);
}

// RVA 0x89BD4; ?GetValidUserDataSize@MRESCAPE@@IEBAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t MRESCAPE_GetValidUserDataSize(const void* self) {
    using Fn = std::uint32_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x89BD4U)));
    return target(self);
}

// RVA 0x89C70; ?bCheckRecord@MRALPHABLEND@@QEAAHPEAUtagHANDLETABLE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRALPHABLEND_bCheckRecord(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x89C70U)));
    return target(self, p0);
}

// RVA 0x89C70; ?bCheckRecord@MRSTRETCHBLT@@QEAAHPEAUtagHANDLETABLE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRSTRETCHBLT_bCheckRecord(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x89C70U)));
    return target(self, p0);
}

// RVA 0x89C70; ?bCheckRecord@MRTRANSPARENTBLT@@QEAAHPEAUtagHANDLETABLE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRTRANSPARENTBLT_bCheckRecord(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x89C70U)));
    return target(self, p0);
}

// RVA 0x89CE0; ?bCheckRecord@MRANGLEARC@@QEAAHPEAUtagHANDLETABLE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRANGLEARC_bCheckRecord(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x89CE0U)));
    return target(self, p0);
}

// RVA 0x89D20; ?bCheckRecord@MRBP@@QEAAHPEAUtagHANDLETABLE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRBP_bCheckRecord(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x89D20U)));
    return target(self, p0);
}

// RVA 0x89D90; ?bCheckRecord@MRBPP@@QEAAHPEAUtagHANDLETABLE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRBPP_bCheckRecord(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x89D90U)));
    return target(self, p0);
}

// RVA 0x89E30; ?bCheckRecord@MRBR@@QEAAHPEAUtagHANDLETABLE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRBR_bCheckRecord(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x89E30U)));
    return target(self, p0);
}

// RVA 0x89EA0; ?bCheckRecord@MRBRUSH@@QEAAHPEAUtagHANDLETABLE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRBRUSH_bCheckRecord(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x89EA0U)));
    return target(self, p0);
}

// RVA 0x89F30; ?bCheckRecord@MRCOLORMATCHTOTARGET@@QEAAHPEAUtagHANDLETABLE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRCOLORMATCHTOTARGET_bCheckRecord(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x89F30U)));
    return target(self, p0);
}

// RVA 0x89FD0; ?bCheckRecord@MRCREATECOLORSPACE@@QEAAHPEAUtagHANDLETABLE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRCREATECOLORSPACE_bCheckRecord(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x89FD0U)));
    return target(self, p0);
}

// RVA 0x8A030; ?bCheckRecord@MRCREATECOLORSPACEW@@QEAAHPEAUtagHANDLETABLE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRCREATECOLORSPACEW_bCheckRecord(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8A030U)));
    return target(self, p0);
}

// RVA 0x8A0A0; ?bCheckRecord@MRCREATEPALETTE@@QEAAHPEAUtagHANDLETABLE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRCREATEPALETTE_bCheckRecord(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8A0A0U)));
    return target(self, p0);
}

// RVA 0x8A100; ?bCheckRecord@MRCREATEPEN@@QEAAHPEAUtagHANDLETABLE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRCREATEPEN_bCheckRecord(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8A100U)));
    return target(self, p0);
}

// RVA 0x8A150; ?bCheckRecord@MRDELETECOLORSPACE@@QEAAHPEAUtagHANDLETABLE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRDELETECOLORSPACE_bCheckRecord(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8A150U)));
    return target(self, p0);
}

// RVA 0x8A190; ?bCheckRecord@MRE@@QEAAHPEAUtagHANDLETABLE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRE_bCheckRecord(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8A190U)));
    return target(self, p0);
}

// RVA 0x8A190; ?bCheckRecord@MREXTFLOODFILL@@QEAAHPEAUtagHANDLETABLE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MREXTFLOODFILL_bCheckRecord(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8A190U)));
    return target(self, p0);
}

// RVA 0x8A1D0; ?bCheckRecord@MREOF@@QEAAHPEAUtagHANDLETABLE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MREOF_bCheckRecord(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8A1D0U)));
    return target(self, p0);
}

// RVA 0x8A240; ?bCheckRecord@MREPP@@QEAAHPEAUtagHANDLETABLE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MREPP_bCheckRecord(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8A240U)));
    return target(self, p0);
}

// RVA 0x8A280; ?bCheckRecord@MRESCAPE@@QEAAHPEAUtagHANDLETABLE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRESCAPE_bCheckRecord(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8A280U)));
    return target(self, p0);
}

// RVA 0x8A2D0; ?bCheckRecord@MREXTCREATEPEN@@QEAAHPEAUtagHANDLETABLE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MREXTCREATEPEN_bCheckRecord(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8A2D0U)));
    return target(self, p0);
}

// RVA 0x8A380; ?bCheckRecord@MREXTSELECTCLIPRGN@@QEAAHPEAUtagHANDLETABLE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MREXTSELECTCLIPRGN_bCheckRecord(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8A380U)));
    return target(self, p0);
}

// RVA 0x8A3F0; ?bCheckRecord@MREXTTEXTOUT@@QEAAHPEAUtagHANDLETABLE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MREXTTEXTOUT_bCheckRecord(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8A3F0U)));
    return target(self, p0);
}

// RVA 0x8A500; ?bCheckRecord@MRFILLRGN@@QEAAHPEAUtagHANDLETABLE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRFILLRGN_bCheckRecord(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8A500U)));
    return target(self, p0);
}

// RVA 0x8A570; ?bCheckRecord@MRFORCEUFIMAPPING@@QEAAHPEAUtagHANDLETABLE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRFORCEUFIMAPPING_bCheckRecord(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8A570U)));
    return target(self, p0);
}

// RVA 0x8A5B0; ?bCheckRecord@MRFRAMERGN@@QEAAHPEAUtagHANDLETABLE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRFRAMERGN_bCheckRecord(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8A5B0U)));
    return target(self, p0);
}

// RVA 0x8A620; ?bCheckRecord@MRGLSBOUNDEDRECORD@@QEAAHPEAUtagHANDLETABLE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRGLSBOUNDEDRECORD_bCheckRecord(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8A620U)));
    return target(self, p0);
}

// RVA 0x8A690; ?bCheckRecord@MRGLSRECORD@@QEAAHPEAUtagHANDLETABLE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRGLSRECORD_bCheckRecord(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8A690U)));
    return target(self, p0);
}

// RVA 0x8A700; ?bCheckRecord@MRGRADIENTFILL@@QEAAHPEAUtagHANDLETABLE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRGRADIENTFILL_bCheckRecord(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8A700U)));
    return target(self, p0);
}

// RVA 0x8A7A0; ?bCheckRecord@MRMASKBLT@@QEAAHPEAUtagHANDLETABLE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRMASKBLT_bCheckRecord(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8A7A0U)));
    return target(self, p0);
}

// RVA 0x8A830; ?bCheckRecord@MRMETAFILE@@QEAAHPEAUtagHANDLETABLE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRMETAFILE_bCheckRecord(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8A830U)));
    return target(self, p0);
}

// RVA 0x8A8C0; ?bCheckRecord@MRNAMEDESCAPE@@QEAAHPEAUtagHANDLETABLE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRNAMEDESCAPE_bCheckRecord(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8A8C0U)));
    return target(self, p0);
}

// RVA 0x8A980; ?bCheckRecord@MRPIXELFORMAT@@QEAAHPEAUtagHANDLETABLE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRPIXELFORMAT_bCheckRecord(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8A980U)));
    return target(self, p0);
}

// RVA 0x8A9C0; ?bCheckRecord@MRPLGBLT@@QEAAHPEAUtagHANDLETABLE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRPLGBLT_bCheckRecord(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8A9C0U)));
    return target(self, p0);
}

// RVA 0x8AA50; ?bCheckRecord@MRPOLYDRAW16@@QEAAHPEAUtagHANDLETABLE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRPOLYDRAW16_bCheckRecord(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8AA50U)));
    return target(self, p0);
}

// RVA 0x8AAC0; ?bCheckRecord@MRPOLYDRAW@@QEAAHPEAUtagHANDLETABLE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRPOLYDRAW_bCheckRecord(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8AAC0U)));
    return target(self, p0);
}

// RVA 0x8AB30; ?bCheckRecord@MRPOLYTEXTOUT@@QEAAHPEAUtagHANDLETABLE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRPOLYTEXTOUT_bCheckRecord(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8AB30U)));
    return target(self, p0);
}

// RVA 0x8AC60; ?bCheckRecord@MRROUNDRECT@@QEAAHPEAUtagHANDLETABLE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRROUNDRECT_bCheckRecord(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8AC60U)));
    return target(self, p0);
}

// RVA 0x8AC60; ?bCheckRecord@MRX@@QEAAHPEAUtagHANDLETABLE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRX_bCheckRecord(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8AC60U)));
    return target(self, p0);
}

// RVA 0x8ACA0; ?bCheckRecord@MRSETCOLORADJUSTMENT@@QEAAHPEAUtagHANDLETABLE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRSETCOLORADJUSTMENT_bCheckRecord(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8ACA0U)));
    return target(self, p0);
}

// RVA 0x8AD00; ?bCheckRecord@MRSETDIBITSTODEVICE@@QEAAHPEAUtagHANDLETABLE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRSETDIBITSTODEVICE_bCheckRecord(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8AD00U)));
    return target(self, p0);
}

// RVA 0x8AD90; ?bCheckRecord@MRSETICMPROFILE@@QEAAHPEAUtagHANDLETABLE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRSETICMPROFILE_bCheckRecord(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8AD90U)));
    return target(self, p0);
}

// RVA 0x8AE90; ?bCheckRecord@MRSETLINKEDUFIS@@QEAAHPEAUtagHANDLETABLE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRSETLINKEDUFIS_bCheckRecord(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8AE90U)));
    return target(self, p0);
}

// RVA 0x8AF00; ?bCheckRecord@MRSETPALETTEENTRIES@@QEAAHPEAUtagHANDLETABLE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRSETPALETTEENTRIES_bCheckRecord(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8AF00U)));
    return target(self, p0);
}

// RVA 0x8AF70; ?bCheckRecord@MRSETPIXELV@@QEAAHPEAUtagHANDLETABLE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRSETPIXELV_bCheckRecord(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8AF70U)));
    return target(self, p0);
}

// RVA 0x8AFB0; ?bCheckRecord@MRSTARTDOC@@QEAAHPEAUtagHANDLETABLE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRSTARTDOC_bCheckRecord(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8AFB0U)));
    return target(self, p0);
}

// RVA 0x8B000; ?bCheckRecord@MRXD@@QEAAHPEAUtagHANDLETABLE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRXD_bCheckRecord(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8B000U)));
    return target(self, p0);
}

// RVA 0x8B03C; ?bInit@MRCREATEPALETTE@@QEAAHPEAXKPEAUtagPALETTEENTRY@@G@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRCREATEPALETTE_bInit(void* self, void* p0, std::uint32_t p1, void* p2, std::uint16_t p3) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, void*, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8B03CU)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x8B0D8; ?bInit@MTEXT@@QEAAHPEAXHHIPEBUtagRECT@@PEBDHPEBHPEAVMR@@KH@Z; PDB internal.
[[nodiscard]] inline std::int32_t MTEXT_bInit(void* self, void* p0, std::int32_t p1, std::int32_t p2, std::uint32_t p3, const void* p4, const void* p5, std::int32_t p6, const void* p7, void* p8, std::uint32_t p9, std::int32_t p10) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t, std::int32_t, std::uint32_t, const void*, const void*, std::int32_t, const void*, void*, std::uint32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8B0D8U)));
    return target(self, p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10);
}

// RVA 0x8B2A0; ?bPlay@MRABORTPATH@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRABORTPATH_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8B2A0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x8B2D0; ?bPlay@MRALPHABLEND@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRALPHABLEND_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8B2D0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x8B490; ?bPlay@MRANGLEARC@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRANGLEARC_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8B490U)));
    return target(self, p0, p1, p2);
}

// RVA 0x8B4F0; ?bPlay@MRARC@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRARC_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8B4F0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x8B560; ?bPlay@MRARCTO@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRARCTO_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8B560U)));
    return target(self, p0, p1, p2);
}

// RVA 0x8B5D0; ?bPlay@MRCHORD@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRCHORD_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8B5D0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x8B640; ?bPlay@MRCOLORCORRECTPALETTE@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRCOLORCORRECTPALETTE_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8B640U)));
    return target(self, p0, p1, p2);
}

// RVA 0x8B6C0; ?bPlay@MRCOLORMATCHTOTARGET@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRCOLORMATCHTOTARGET_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8B6C0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x8B820; ?bPlay@MRCREATECOLORSPACE@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRCREATECOLORSPACE_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8B820U)));
    return target(self, p0, p1, p2);
}

// RVA 0x8B890; ?bPlay@MRCREATECOLORSPACEW@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRCREATECOLORSPACEW_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8B890U)));
    return target(self, p0, p1, p2);
}

// RVA 0x8B910; ?bPlay@MRCREATEDIBPATTERNBRUSHPT@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRCREATEDIBPATTERNBRUSHPT_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8B910U)));
    return target(self, p0, p1, p2);
}

// RVA 0x8B9C0; ?bPlay@MRCREATEMONOBRUSH@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRCREATEMONOBRUSH_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8B9C0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x8BA90; ?bPlay@MRCREATEPALETTE@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRCREATEPALETTE_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8BA90U)));
    return target(self, p0, p1, p2);
}

// RVA 0x8BB00; ?bPlay@MRCREATEPEN@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRCREATEPEN_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8BB00U)));
    return target(self, p0, p1, p2);
}

// RVA 0x8BB80; ?bPlay@MRELLIPSE@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRELLIPSE_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8BB80U)));
    return target(self, p0, p1, p2);
}

// RVA 0x8BBD0; ?bPlay@MRESCAPE@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRESCAPE_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8BBD0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x8BC60; ?bPlay@MREXCLUDECLIPRECT@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MREXCLUDECLIPRECT_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8BC60U)));
    return target(self, p0, p1, p2);
}

// RVA 0x8BCC0; ?bPlay@MREXTCREATEPEN@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MREXTCREATEPEN_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8BCC0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x8BE20; ?bPlay@MREXTFLOODFILL@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MREXTFLOODFILL_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8BE20U)));
    return target(self, p0, p1, p2);
}

// RVA 0x8BFB0; ?bPlay@MRFILLRGN@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRFILLRGN_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8BFB0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x8C0A0; ?bPlay@MRFLATTENPATH@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRFLATTENPATH_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8C0A0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x8C0D0; ?bPlay@MRFRAMERGN@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRFRAMERGN_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8C0D0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x8C1D0; ?bPlay@MRGLSBOUNDEDRECORD@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRGLSBOUNDEDRECORD_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8C1D0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x8C240; ?bPlay@MRGLSRECORD@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRGLSRECORD_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8C240U)));
    return target(self, p0, p1, p2);
}

// RVA 0x8C2B0; ?bPlay@MRGRADIENTFILL@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRGRADIENTFILL_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8C2B0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x8C310; ?bPlay@MRINVERTRGN@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRINVERTRGN_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8C310U)));
    return target(self, p0, p1, p2);
}

// RVA 0x8C3D0; ?bPlay@MRMASKBLT@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRMASKBLT_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8C3D0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x8C680; ?bPlay@MRNAMEDESCAPE@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRNAMEDESCAPE_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8C680U)));
    return target(self, p0, p1, p2);
}

// RVA 0x8C6F0; ?bPlay@MROFFSETCLIPRGN@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MROFFSETCLIPRGN_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8C6F0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x8C740; ?bPlay@MRPAINTRGN@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRPAINTRGN_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8C740U)));
    return target(self, p0, p1, p2);
}

// RVA 0x8C800; ?bPlay@MRPIE@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRPIE_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8C800U)));
    return target(self, p0, p1, p2);
}

// RVA 0x8C870; ?bPlay@MRPIXELFORMAT@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRPIXELFORMAT_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8C870U)));
    return target(self, p0, p1, p2);
}

// RVA 0x8C900; ?bPlay@MRPLGBLT@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRPLGBLT_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8C900U)));
    return target(self, p0, p1, p2);
}

// RVA 0x8CB40; ?bPlay@MRPOLYBEZIER@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRPOLYBEZIER_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8CB40U)));
    return target(self, p0, p1, p2);
}

// RVA 0x8CB80; ?bPlay@MRPOLYBEZIERTO@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRPOLYBEZIERTO_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8CB80U)));
    return target(self, p0, p1, p2);
}

// RVA 0x8CBD0; ?bPlay@MRPOLYDRAW16@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRPOLYDRAW16_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8CBD0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x8CCD0; ?bPlay@MRPOLYDRAW@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRPOLYDRAW_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8CCD0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x8CD20; ?bPlay@MRPOLYGON@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRPOLYGON_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8CD20U)));
    return target(self, p0, p1, p2);
}

// RVA 0x8CD60; ?bPlay@MRPOLYLINE@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRPOLYLINE_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8CD60U)));
    return target(self, p0, p1, p2);
}

// RVA 0x8CDA0; ?bPlay@MRPOLYLINETO@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRPOLYLINETO_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8CDA0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x8CDF0; ?bPlay@MRPOLYPOLYGON@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRPOLYPOLYGON_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8CDF0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x8CE40; ?bPlay@MRPOLYPOLYLINE@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRPOLYPOLYLINE_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8CE40U)));
    return target(self, p0, p1, p2);
}

// RVA 0x8CE90; ?bPlay@MRPOLYTEXTOUT@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRPOLYTEXTOUT_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8CE90U)));
    return target(self, p0, p1, p2);
}

// RVA 0x8CFE0; ?bPlay@MRREALIZEPALETTE@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRREALIZEPALETTE_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8CFE0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x8D020; ?bPlay@MRRECTANGLE@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRRECTANGLE_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8D020U)));
    return target(self, p0, p1, p2);
}

// RVA 0x8D070; ?bPlay@MRRESIZEPALETTE@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRRESIZEPALETTE_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8D070U)));
    return target(self, p0, p1, p2);
}

// RVA 0x8D0C0; ?bPlay@MRROUNDRECT@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRROUNDRECT_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8D0C0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x8D120; ?bPlay@MRSCALEVIEWPORTEXTEX@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRSCALEVIEWPORTEXTEX_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8D120U)));
    return target(self, p0, p1, p2);
}

// RVA 0x8D1D0; ?bPlay@MRSCALEWINDOWEXTEX@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRSCALEWINDOWEXTEX_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8D1D0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x8D280; ?bPlay@MRSELECTPALETTE@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRSELECTPALETTE_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8D280U)));
    return target(self, p0, p1, p2);
}

// RVA 0x8D320; ?bPlay@MRSETARCDIRECTION@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRSETARCDIRECTION_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8D320U)));
    return target(self, p0, p1, p2);
}

// RVA 0x8D380; ?bPlay@MRSETCOLORADJUSTMENT@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRSETCOLORADJUSTMENT_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8D380U)));
    return target(self, p0, p1, p2);
}

// RVA 0x8D3C0; ?bPlay@MRSETDIBITSTODEVICE@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRSETDIBITSTODEVICE_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8D3C0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x8D620; ?bPlay@MRSETICMPROFILE@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRSETICMPROFILE_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8D620U)));
    return target(self, p0, p1, p2);
}

// RVA 0x8D7C0; ?bPlay@MRSETLINKEDUFIS@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRSETLINKEDUFIS_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8D7C0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x8D810; ?bPlay@MRSETMAPMODE@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRSETMAPMODE_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8D810U)));
    return target(self, p0, p1, p2);
}

// RVA 0x8D8A0; ?bPlay@MRSETMAPPERFLAGS@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRSETMAPPERFLAGS_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8D8A0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x8D8F0; ?bPlay@MRSETPALETTEENTRIES@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRSETPALETTEENTRIES_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8D8F0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x8D960; ?bPlay@MRSETPIXELV@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRSETPIXELV_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8D960U)));
    return target(self, p0, p1, p2);
}

// RVA 0x8D9A0; ?bPlay@MRSETTEXTJUSTIFICATION@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRSETTEXTJUSTIFICATION_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8D9A0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x8D9E0; ?bPlay@MRSETVIEWPORTEXTEX@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRSETVIEWPORTEXTEX_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8D9E0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x8DA80; ?bPlay@MRSETWINDOWEXTEX@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRSETWINDOWEXTEX_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8DA80U)));
    return target(self, p0, p1, p2);
}

// RVA 0x8DB20; ?bPlay@MRSTARTDOC@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRSTARTDOC_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8DB20U)));
    return target(self, p0, p1, p2);
}

// RVA 0x8DC10; ?bPlay@MRSTRETCHBLT@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRSTRETCHBLT_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8DC10U)));
    return target(self, p0, p1, p2);
}

// RVA 0x8DE30; ?bPlay@MRSTROKEANDFILLPATH@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRSTROKEANDFILLPATH_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8DE30U)));
    return target(self, p0, p1, p2);
}

// RVA 0x8DE60; ?bPlay@MRSTROKEPATH@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRSTROKEPATH_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8DE60U)));
    return target(self, p0, p1, p2);
}

// RVA 0x8DEA0; ?bPlay@MRTRANSPARENTBLT@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRTRANSPARENTBLT_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8DEA0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x8E060; ?bPlay@MRWIDENPATH@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRWIDENPATH_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8E060U)));
    return target(self, p0, p1, p2);
}

// RVA 0x8E090; ?vInit@MRBP16@@QEAAXKKPEBU_POINTL@@PEAVMDC@@@Z; PDB internal.
inline void MRBP16_vInit(void* self, std::uint32_t p0, std::uint32_t p1, const void* p2, void* p3) {
    using Fn = void (*)(void*, std::uint32_t, std::uint32_t, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8E090U)));
    target(self, p0, p1, p2, p3);
}

// RVA 0x8E104; ?vInit@MRBP@@QEAAXKKPEBU_POINTL@@PEAVMDC@@@Z; PDB internal.
inline void MRBP_vInit(void* self, std::uint32_t p0, std::uint32_t p1, const void* p2, void* p3) {
    using Fn = void (*)(void*, std::uint32_t, std::uint32_t, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8E104U)));
    target(self, p0, p1, p2, p3);
}

// RVA 0x8E160; ?vInit@MRBPP16@@QEAAXKKKPEBKPEBU_POINTL@@PEAVMDC@@@Z; PDB internal.
inline void MRBPP16_vInit(void* self, std::uint32_t p0, std::uint32_t p1, std::uint32_t p2, const void* p3, const void* p4, void* p5) {
    using Fn = void (*)(void*, std::uint32_t, std::uint32_t, std::uint32_t, const void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8E160U)));
    target(self, p0, p1, p2, p3, p4, p5);
}

// RVA 0x8E1F4; ?vInit@MRBPP@@QEAAXKKKPEBKPEBU_POINTL@@PEAVMDC@@@Z; PDB internal.
inline void MRBPP_vInit(void* self, std::uint32_t p0, std::uint32_t p1, std::uint32_t p2, const void* p3, const void* p4, void* p5) {
    using Fn = void (*)(void*, std::uint32_t, std::uint32_t, std::uint32_t, const void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8E1F4U)));
    target(self, p0, p1, p2, p3, p4, p5);
}

// RVA 0x8E270; ?vInit@MRGRADIENTFILL@@QEAAXKPEBU_TRIVERTEX@@KQEAXKPEAVMDC@@@Z; PDB internal.
inline void MRGRADIENTFILL_vInit(void* self, std::uint32_t p0, const void* p1, std::uint32_t p2, const void* p3, std::uint32_t p4, void* p5) {
    using Fn = void (*)(void*, std::uint32_t, const void*, std::uint32_t, const void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8E270U)));
    target(self, p0, p1, p2, p3, p4, p5);
}

// RVA 0x8E314; ?vInit@MRPOLYDRAW16@@QEAAXPEAVMDC@@PEBU_POINTL@@PEBEK@Z; PDB internal.
inline void MRPOLYDRAW16_vInit(void* self, void* p0, const void* p1, const void* p2, std::uint32_t p3) {
    using Fn = void (*)(void*, void*, const void*, const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8E314U)));
    target(self, p0, p1, p2, p3);
}

// RVA 0x8E390; ?vInit@MRPOLYDRAW@@QEAAXPEAVMDC@@PEBU_POINTL@@PEBEK@Z; PDB internal.
inline void MRPOLYDRAW_vInit(void* self, void* p0, const void* p1, const void* p2, std::uint32_t p3) {
    using Fn = void (*)(void*, void*, const void*, const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8E390U)));
    target(self, p0, p1, p2, p3);
}

// RVA 0x8E414; ?vMarkFoundBad@MR@@QEAAXPEAUtagHANDLETABLE@@@Z; PDB internal.
inline void MR_vMarkFoundBad(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8E414U)));
    target(self, p0);
}

// RVA 0x8E5FC; ?BuildReverseCmap@ReverseCmap@@CA_NPEAUHDC__@@PEAV1@@Z; PDB internal.
[[nodiscard]] inline bool ReverseCmap_BuildReverseCmap(void* p0, void* p1) {
    using Fn = bool (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8E5FCU)));
    return target(p0, p1);
}

// RVA 0x8E914; ?GetMap@ReverseCmap@@SAPEBV1@PEAUHDC__@@@Z; PDB internal.
[[nodiscard]] inline const void* ReverseCmap_GetMap(void* p0) {
    using Fn = const void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8E914U)));
    return target(p0);
}

// RVA 0x8EB90; ?IsBenignHyphen@@YA_NG@Z; PDB internal.
[[nodiscard]] inline bool global_IsBenignHyphen(std::uint16_t p0) {
    using Fn = bool (*)(std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8EB90U)));
    return target(p0);
}

// RVA 0x8EBBC; ?IsBenignSpace@@YA_NG@Z; PDB internal.
[[nodiscard]] inline bool global_IsBenignSpace(std::uint16_t p0) {
    using Fn = bool (*)(std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8EBBCU)));
    return target(p0);
}

// RVA 0x8EC64; ?ResolveAmbiguousMapping@ReverseCmap@@CAGGG@Z; PDB internal.
[[nodiscard]] inline std::uint16_t ReverseCmap_ResolveAmbiguousMapping(std::uint16_t p0, std::uint16_t p1) {
    using Fn = std::uint16_t (*)(std::uint16_t, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8EC64U)));
    return target(p0, p1);
}

// RVA 0x8F138; ?AbortPrinter@PROXYPORT@@QEAAHPEAX0@Z; PDB internal.
[[nodiscard]] inline std::int32_t PROXYPORT_AbortPrinter(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8F138U)));
    return target(self, p0, p1);
}

// RVA 0x8F210; ?Close@PROXYPORT@@QEAAXXZ; PDB internal.
inline void PROXYPORT_Close(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8F210U)));
    target(self);
}

// RVA 0x8F2A4; ?DocumentEvent@PROXYPORT@@QEAAHPEAX0PEAUHDC__@@HK0K0@Z; PDB internal.
[[nodiscard]] inline std::int32_t PROXYPORT_DocumentEvent(void* self, void* p0, void* p1, void* p2, std::int32_t p3, std::uint32_t p4, void* p5, std::uint32_t p6, void* p7) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, std::int32_t, std::uint32_t, void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8F2A4U)));
    return target(self, p0, p1, p2, p3, p4, p5, p6, p7);
}

// RVA 0x8FB78; ?EndDocPrinter@PROXYPORT@@QEAAHPEAX0@Z; PDB internal.
[[nodiscard]] inline std::int32_t PROXYPORT_EndDocPrinter(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8FB78U)));
    return target(self, p0, p1);
}

// RVA 0x8FC50; ?EndPagePrinter@PROXYPORT@@QEAAHPEAX0@Z; PDB internal.
[[nodiscard]] inline std::int32_t PROXYPORT_EndPagePrinter(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8FC50U)));
    return target(self, p0, p1);
}

// RVA 0x8FD28; ?GetUserSid@@YAPEAXPEAX@Z; PDB internal.
[[nodiscard]] inline void* global_GetUserSid(void* p0) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8FD28U)));
    return target(p0);
}

// RVA 0x8FE6C; ?HeapAlloc@PROXYPORT@@QEAAPEAEK@Z; PDB internal.
[[nodiscard]] inline void* PROXYPORT_HeapAlloc(void* self, std::uint32_t p0) {
    using Fn = void* (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8FE6CU)));
    return target(self, p0);
}

// RVA 0x8FEA8; ?OpenTokenAndGetUserSidAndAuthenticationIdAndIntegrityLevel@@YAPEAXPEAU_LUID@@PEAK@Z; PDB internal.
[[nodiscard]] inline void* global_OpenTokenAndGetUserSidAndAuthenticationIdAndIntegrityLevel(void* p0, void* p1) {
    using Fn = void* (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8FEA8U)));
    return target(p0, p1);
}

// RVA 0x90020; ?QueryColorProfile@PROXYPORT@@QEAAHPEAX0PEAU_devicemodeW@@K0PEAK2@Z; PDB internal.
[[nodiscard]] inline std::int32_t PROXYPORT_QueryColorProfile(void* self, void* p0, void* p1, void* p2, std::uint32_t p3, void* p4, void* p5, void* p6) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, std::uint32_t, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x90020U)));
    return target(self, p0, p1, p2, p3, p4, p5, p6);
}

// RVA 0x901AC; ?ResetPrinterW@PROXYPORT@@QEAAHPEAX0PEAU_PRINTER_DEFAULTSW@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t PROXYPORT_ResetPrinterW(void* self, void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x901ACU)));
    return target(self, p0, p1, p2);
}

// RVA 0x902D0; ?SendRequest@PROXYPORT@@QEAAJPEAEK0K_N@Z; PDB internal.
[[nodiscard]] inline std::int32_t PROXYPORT_SendRequest(void* self, void* p0, std::uint32_t p1, void* p2, std::uint32_t p3, bool p4) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, void*, std::uint32_t, bool);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x902D0U)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0x90528; ?StartDocPrinterW@PROXYPORT@@QEAAKPEAX0KPEAE@Z; PDB internal.
[[nodiscard]] inline std::uint32_t PROXYPORT_StartDocPrinterW(void* self, void* p0, void* p1, std::uint32_t p2, void* p3) {
    using Fn = std::uint32_t (*)(void*, void*, void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x90528U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x90674; ?StartPagePrinter@PROXYPORT@@QEAAHPEAX0@Z; PDB internal.
[[nodiscard]] inline std::int32_t PROXYPORT_StartPagePrinter(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x90674U)));
    return target(self, p0, p1);
}

// RVA 0x9074C; ?ThunkMemBlock@PROXYPORT@@QEAAHPEAPEAEK@Z; PDB internal.
[[nodiscard]] inline std::int32_t PROXYPORT_ThunkMemBlock(void* self, void* p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9074CU)));
    return target(self, p0, p1);
}

// RVA 0x907BC; ?ThunkStr@PROXYPORT@@QEAAHPEAPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t PROXYPORT_ThunkStr(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x907BCU)));
    return target(self, p0);
}

// RVA 0x90800; ?UmpdProxyRequest@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAX@Z; PDB internal.
inline void global_UmpdProxyRequest(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x90800U)));
    target(p0, p1);
}

// RVA 0x90850; ?UnloadDriver@PROXYPORT@@QEAAXPEAX0H@Z; PDB internal.
inline void PROXYPORT_UnloadDriver(void* self, void* p0, void* p1, std::int32_t p2) {
    using Fn = void (*)(void*, void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x90850U)));
    target(self, p0, p1, p2);
}

// RVA 0x911B4; ?FailOutOfRange@?$CheckedPtr@$$CBEV?$FailAsExceptionPolicy@VFileFormatException@@@@_K@@QEBAXXZ; PDB internal.
inline void CheckedPtr_unsigned_char_const__class_FailAsExceptionPolicy_class_FileFormatExc_b4a023f47546fe19(const void* self) {
    using Fn = void (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x911B4U)));
    target(self);
}

// RVA 0x944A0; ?GetSize@CStackAllocator@@QEAAHPEAXPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CStackAllocator_GetSize(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x944A0U)));
    return target(self, p0, p1);
}

// RVA 0x944DC; ?Realloc@CStackAllocator@@QEAAPEAXPEAXK@Z; PDB internal.
[[nodiscard]] inline void* CStackAllocator_Realloc(void* self, void* p0, std::uint32_t p1) {
    using Fn = void* (*)(void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x944DCU)));
    return target(self, p0, p1);
}

// RVA 0x9469C; ?LoadGlyphMetricsWithGetCharWidthA@@YAJPEAUHDC__@@PEAUSIZE_CACHE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_LoadGlyphMetricsWithGetCharWidthA(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9469CU)));
    return target(p0, p1);
}

// RVA 0x947AC; ?LoadGlyphMetricsWithGetGlyphOutline@@YAJPEAUHDC__@@PEAUSIZE_CACHE@@GG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_LoadGlyphMetricsWithGetGlyphOutline(void* p0, void* p1, std::uint16_t p2, std::uint16_t p3) {
    using Fn = std::int32_t (*)(void*, void*, std::uint16_t, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x947ACU)));
    return target(p0, p1, p2, p3);
}

// RVA 0x94B40; ?ThaiBreak@@YAJPEB_WHPEBUtag_SCRIPT_ANALYSIS@@PEAUtag_SCRIPT_LOGATTR@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ThaiBreak(const void* p0, std::int32_t p1, const void* p2, void* p3) {
    using Fn = std::int32_t (*)(const void*, std::int32_t, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x94B40U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x94E80; ?ThaiFreeTbl@@YAJPEAUFACE_CACHE@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ThaiFreeTbl(void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x94E80U)));
    return target(p0, p1);
}

// RVA 0x94F00; ?ThaiLoadTbl@@YAJPEAUHDC__@@PEAUSIZE_CACHE@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ThaiLoadTbl(void* p0, void* p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x94F00U)));
    return target(p0, p1, p2);
}

// RVA 0x94FB0; ?ThaiPlace@@YAJPEAUHDC__@@PEAPEAXPEBGHPEBUtag_SCRIPT_VISATTR@@PEAUtag_SCRIPT_ANALYSIS@@KKPEAHPEAUtagGOFFSET@@PEAU_ABC@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ThaiPlace(void* p0, void* p1, const void* p2, std::int32_t p3, const void* p4, void* p5, std::uint32_t p6, std::uint32_t p7, void* p8, void* p9, void* p10) {
    using Fn = std::int32_t (*)(void*, void*, const void*, std::int32_t, const void*, void*, std::uint32_t, std::uint32_t, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x94FB0U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10);
}

// RVA 0x95200; ?ThaiShape@@YAJPEAUHDC__@@PEAPEAXPEB_WHHPEAUtag_SCRIPT_ANALYSIS@@KKPEAG4PEAUtag_SCRIPT_VISATTR@@PEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ThaiShape(void* p0, void* p1, const void* p2, std::int32_t p3, std::int32_t p4, void* p5, std::uint32_t p6, std::uint32_t p7, void* p8, void* p9, void* p10, void* p11) {
    using Fn = std::int32_t (*)(void*, void*, const void*, std::int32_t, std::int32_t, void*, std::uint32_t, std::uint32_t, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x95200U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11);
}

// RVA 0x95B88; ?ThaiSimpleLoadTbl@@YAJPEAUHDC__@@PEAUFACE_CACHE@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ThaiSimpleLoadTbl(void* p0, void* p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x95B88U)));
    return target(p0, p1, p2);
}

// RVA 0x95BE4; ?AllocateLargerStringAnalysisBuffers@@YAJPEAPEAUtag_STRING_ANALYSIS@@PEBXHPEAHHK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_AllocateLargerStringAnalysisBuffers(void* p0, const void* p1, std::int32_t p2, void* p3, std::int32_t p4, std::uint32_t p5) {
    using Fn = std::int32_t (*)(void*, const void*, std::int32_t, void*, std::int32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x95BE4U)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0x960B4; ?ApplyPiDxToItem@@YAJPEAUtag_STRING_ANALYSIS@@HPEAU_ABC@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ApplyPiDxToItem(void* p0, std::int32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x960B4U)));
    return target(p0, p1, p2);
}

// RVA 0x962A0; ?ContainsDefaultGlyphs@@YAHPEAUtag_STRING_ANALYSIS@@HH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ContainsDefaultGlyphs(void* p0, std::int32_t p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x962A0U)));
    return target(p0, p1, p2);
}

// RVA 0x963B8; ?GCPFixMissingGlyphs@@YAXPEAUtag_STRING_ANALYSIS@@HHPEAU_ABC@@@Z; PDB internal.
inline void global_GCPFixMissingGlyphs(void* p0, std::int32_t p1, std::int32_t p2, void* p3) {
    using Fn = void (*)(void*, std::int32_t, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x963B8U)));
    target(p0, p1, p2, p3);
}

// RVA 0x96468; ?ScriptStringClip@@YAJPEAUtag_STRING_ANALYSIS@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ScriptStringClip(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x96468U)));
    return target(p0);
}

// RVA 0x96794; ?ScriptStringHackJapKorCurrency@@YAJPEAUtag_STRING_ANALYSIS@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ScriptStringHackJapKorCurrency(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x96794U)));
    return target(p0);
}

// RVA 0x9695C; ?SelectSansSerifFont@@YAJPEAUtag_STRING_ANALYSIS@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_SelectSansSerifFont(void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9695CU)));
    return target(p0, p1);
}

// RVA 0x96B78; ?ApplyGcpClass@@YAFPEBUtag_SCRIPT_CONTROL@@PEBUtag_SCRIPT_STATE@@FH@Z; PDB internal.
[[nodiscard]] inline std::int16_t global_ApplyGcpClass(const void* p0, const void* p1, std::int16_t p2, std::int32_t p3) {
    using Fn = std::int16_t (*)(const void*, const void*, std::int16_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x96B78U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x96C98; ?MergePart@@YAXPEB_WHPEAUtag_SCRIPT_ITEM@@1H@Z; PDB internal.
inline void global_MergePart(const void* p0, std::int32_t p1, void* p2, void* p3, std::int32_t p4) {
    using Fn = void (*)(const void*, std::int32_t, void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x96C98U)));
    target(p0, p1, p2, p3, p4);
}

// RVA 0x96D1C; ?OutControlChars@@YAHHHHPEAPEAUTOKEN@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_OutControlChars(std::int32_t p0, std::int32_t p1, std::int32_t p2, void* p3) {
    using Fn = std::int32_t (*)(std::int32_t, std::int32_t, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x96D1CU)));
    return target(p0, p1, p2, p3);
}

// RVA 0x96D54; ?ScriptTokenizeGCP@@YAJPEB_WPEBEHHPEBUtag_SCRIPT_CONTROL@@PEBUtag_SCRIPT_STATE@@PEAUTOKEN@@PEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ScriptTokenizeGCP(const void* p0, const void* p1, std::int32_t p2, std::int32_t p3, const void* p4, const void* p5, void* p6, void* p7) {
    using Fn = std::int32_t (*)(const void*, const void*, std::int32_t, std::int32_t, const void*, const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x96D54U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7);
}

// RVA 0x96FF0; ?SetEmbeddingLevel@@YAXPEAUITEMISE_STATE@@HH@Z; PDB internal.
inline void global_SetEmbeddingLevel(void* p0, std::int32_t p1, std::int32_t p2) {
    using Fn = void (*)(void*, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x96FF0U)));
    target(p0, p1, p2);
}

// RVA 0x97160; ?DeallocateCacheSlot@CUspShapingCacheWriter@@UEAAJKKPEAVIShapingCacheWriterBuffer@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CUspShapingCacheWriter_DeallocateCacheSlot(void* self, std::uint32_t p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x97160U)));
    return target(self, p0, p1, p2);
}

// RVA 0x97190; ?ReallocMem@CUspShapingClient@@UEAAPEAXPEAXJ@Z; PDB internal.
[[nodiscard]] inline void* CUspShapingClient_ReallocMem(void* self, void* p0, std::int32_t p1) {
    using Fn = void* (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x97190U)));
    return target(self, p0, p1);
}

// RVA 0x971BC; ?Resize@?$AutoBuffer@_W$0BA@@@QEAAHH@Z; PDB internal.
[[nodiscard]] inline std::int32_t AutoBuffer_wchar_t__16__Resize(void* self, std::int32_t p0) {
    using Fn = std::int32_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x971BCU)));
    return target(self, p0);
}

// RVA 0x9725C; ?FontIsValid@@YA_NPEAUHDC__@@KPEAUFONT_VALID_INFO@@@Z; PDB internal.
[[nodiscard]] inline bool global_FontIsValid(void* p0, std::uint32_t p1, void* p2) {
    using Fn = bool (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9725CU)));
    return target(p0, p1, p2);
}

// RVA 0x972BC; ?ScriptXtoCluster@@YAJHHPEBUtag_SCRIPT_ANALYSIS@@HPEBGPEBHPEAH333@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ScriptXtoCluster(std::int32_t p0, std::int32_t p1, const void* p2, std::int32_t p3, const void* p4, const void* p5, void* p6, void* p7, void* p8, void* p9) {
    using Fn = std::int32_t (*)(std::int32_t, std::int32_t, const void*, std::int32_t, const void*, const void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x972BCU)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9);
}

// RVA 0x97490; ?AddPartRun@@YAHPEAUSELECTIONLIST@@HH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_AddPartRun(void* p0, std::int32_t p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x97490U)));
    return target(p0, p1, p2);
}

// RVA 0x974D8; ?DisplaySelections@@YAJPEAUtag_STRING_ANALYSIS@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_DisplaySelections(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x974D8U)));
    return target(p0);
}

// RVA 0x975CC; ?RecordSelection@@YAHPEBUtag_STRING_ANALYSIS@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_RecordSelection(const void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x975CCU)));
    return target(p0, p1);
}

// RVA 0x97798; ?SetSize@?$AutoBuffer@_W$00@@QEAAXH@Z; PDB internal.
inline void AutoBuffer_wchar_t__1__SetSize(void* self, std::int32_t p0) {
    using Fn = void (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x97798U)));
    target(self, p0);
}

// RVA 0x97810; ?AllocMem@ClientData@@UEAAHHPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t ClientData_AllocMem(void* self, std::int32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x97810U)));
    return target(self, p0, p1);
}

// RVA 0x97840; ?FreeMem@ClientData@@UEAAHPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t ClientData_FreeMem(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x97840U)));
    return target(self, p0);
}

// RVA 0x97860; ?GetCache@ClientData@@UEAAHKPEAPEBXPEAJPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t ClientData_GetCache(void* self, std::uint32_t p0, const void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x97860U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x97A30; ?GetDefaultAdv@ClientData@@UEAAHPEBVotlList@@PEAV2@@Z; PDB internal.
[[nodiscard]] inline std::int32_t ClientData_GetDefaultAdv(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x97A30U)));
    return target(self, p0, p1);
}

// RVA 0x97BD0; ?GetDefaultGlyphs@ClientData@@UEAAHPEBVotlList@@0PEAV2@@Z; PDB internal.
[[nodiscard]] inline std::int32_t ClientData_GetDefaultGlyphs(void* self, const void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x97BD0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x97C64; ?GetLangScriptTag@@YAJPEAUHDC__@@PEAPEAXPEAUtag_SCRIPT_ANALYSIS@@KPEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetLangScriptTag(void* p0, void* p1, void* p2, std::uint32_t p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x97C64U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x97CA0; ?GetOtlTable@ClientData@@UEAAHHPEAPEBXPEAJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t ClientData_GetOtlTable(void* self, std::int32_t p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::int32_t, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x97CA0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x97D18; ?IsPrintingDC@@YAHPEAUHDC__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_IsPrintingDC(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x97D18U)));
    return target(p0);
}

// RVA 0x97D5C; ?OtlGetAlternateGlyphList@@YAJPEAUHDC__@@PEAPEAXPEAUtag_SCRIPT_ANALYSIS@@KKKGHPEAGPEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_OtlGetAlternateGlyphList(void* p0, void* p1, void* p2, std::uint32_t p3, std::uint32_t p4, std::uint32_t p5, std::uint16_t p6, std::int32_t p7, void* p8, void* p9) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t, std::uint32_t, std::uint32_t, std::uint16_t, std::int32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x97D5CU)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9);
}

// RVA 0x97F2C; ?OtlGetFeatureList@@YAJPEAUHDC__@@PEAPEAXPEAUtag_SCRIPT_ANALYSIS@@KKPEBKHHPEAKPEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_OtlGetFeatureList(void* p0, void* p1, void* p2, std::uint32_t p3, std::uint32_t p4, const void* p5, std::int32_t p6, std::int32_t p7, void* p8, void* p9) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t, std::uint32_t, const void*, std::int32_t, std::int32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x97F2CU)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9);
}

// RVA 0x98160; ?OtlGetLangsysList@@YAJPEAUHDC__@@PEAPEAXPEAUtag_SCRIPT_ANALYSIS@@KHPEAKPEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_OtlGetLangsysList(void* p0, void* p1, void* p2, std::uint32_t p3, std::int32_t p4, void* p5, void* p6) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t, std::int32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x98160U)));
    return target(p0, p1, p2, p3, p4, p5, p6);
}

// RVA 0x982EC; ?OtlGetScriptList@@YAJPEAUHDC__@@PEAPEAXKHPEAKPEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_OtlGetScriptList(void* p0, void* p1, std::uint32_t p2, std::int32_t p3, void* p4, void* p5) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, std::int32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x982ECU)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0x985B4; ?OtlPositionSingleGlyph@@YAJPEAUHDC__@@PEAPEAXPEAUtag_SCRIPT_ANALYSIS@@KKKJGPEAHPEAUtagGOFFSET@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_OtlPositionSingleGlyph(void* p0, void* p1, void* p2, std::uint32_t p3, std::uint32_t p4, std::uint32_t p5, std::int32_t p6, std::uint16_t p7, void* p8, void* p9) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t, std::uint32_t, std::uint32_t, std::int32_t, std::uint16_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x985B4U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9);
}

// RVA 0x987B8; ?OtlSubstituteSingleGlyph@@YAJPEAUHDC__@@PEAPEAXPEAUtag_SCRIPT_ANALYSIS@@KKKJGPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_OtlSubstituteSingleGlyph(void* p0, void* p1, void* p2, std::uint32_t p3, std::uint32_t p4, std::uint32_t p5, std::int32_t p6, std::uint16_t p7, void* p8) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t, std::uint32_t, std::uint32_t, std::int32_t, std::uint16_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x987B8U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8);
}

// RVA 0x9895C; ?SetSize@?$AutoBuffer@UotlFeatureDef@@$0BE@@@QEAAXH@Z; PDB internal.
inline void AutoBuffer_struct_otlFeatureDef__20__SetSize(void* self, std::int32_t p0) {
    using Fn = void (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9895CU)));
    target(self, p0);
}

// RVA 0x989D0; ?NumFreeTbl@@YAJPEAUFACE_CACHE@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_NumFreeTbl(void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x989D0U)));
    return target(p0, p1);
}

// RVA 0x98A20; ?NumShape@@YAJPEAUHDC__@@PEAPEAXPEB_WHHPEAUtag_SCRIPT_ANALYSIS@@KKPEAG4PEAUtag_SCRIPT_VISATTR@@PEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_NumShape(void* p0, void* p1, const void* p2, std::int32_t p3, std::int32_t p4, void* p5, std::uint32_t p6, std::uint32_t p7, void* p8, void* p9, void* p10, void* p11) {
    using Fn = std::int32_t (*)(void*, void*, const void*, std::int32_t, std::int32_t, void*, std::uint32_t, std::uint32_t, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x98A20U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11);
}

// RVA 0x98CCC; ?AddToThaiPutoutList@@YAGPEAU_THAI_PUTOUTINFO_Structtag@@PEAGPEAUtag_SCRIPT_VISATTR@@PEAKG@Z; PDB internal.
[[nodiscard]] inline std::uint16_t global_AddToThaiPutoutList(void* p0, void* p1, void* p2, void* p3, std::uint16_t p4) {
    using Fn = std::uint16_t (*)(void*, void*, void*, void*, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x98CCCU)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x98DE4; ?BuildThaiFSM@@YAJPEAUHDC__@@PEAU_THAI_SHAPE_Structtag@@PEAUFACE_CACHE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_BuildThaiFSM(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x98DE4U)));
    return target(p0, p1, p2);
}

// RVA 0x9B698; ?IsThaiBitmapFont@@YAHPEAUFACE_CACHE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_IsThaiBitmapFont(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9B698U)));
    return target(p0);
}

// RVA 0x9B6AC; ?LoadThaiShapeTables@@YAJPEAUHDC__@@PEAUFACE_CACHE@@PEAPEAU_THAI_SHAPE_Structtag@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_LoadThaiShapeTables(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9B6ACU)));
    return target(p0, p1, p2);
}

// RVA 0x9B720; ?EngBreakEnter@@YAXPEAXH@Z; PDB internal.
inline void global_EngBreakEnter(void* p0, std::int32_t p1) {
    using Fn = void (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9B720U)));
    target(p0, p1);
}

// RVA 0x9B790; ?EngBreakLeave@@YAXPEAX@Z; PDB internal.
inline void global_EngBreakLeave(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9B790U)));
    target(p0);
}

// RVA 0x9B7C0; ?InitThaiBreakEngine@@YAXPEAUtagTHAIBREAK@@@Z; PDB internal.
inline void global_InitThaiBreakEngine(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9B7C0U)));
    target(p0);
}

// RVA 0x9B94C; ?GetIndicCacheSlotIndex@@YAHK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetIndicCacheSlotIndex(std::uint32_t p0) {
    using Fn = std::int32_t (*)(std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9B94CU)));
    return target(p0);
}

// RVA 0x9B9C0; ?GetVariationStoreValue@CUspShapingFont@@UEAAJPEBXKKKAEAJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t CUspShapingFont_GetVariationStoreValue(void* self, const void* p0, std::uint32_t p1, std::uint32_t p2, std::uint32_t p3, void* p4) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t, std::uint32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9B9C0U)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0x9BA0C; ?HangulVerticalTextOut@CUspShapingDrawingSurface@@AEAAJPEAUHDC__@@PEAPEAXJJIPEBUtagRECT@@PEBGPEB_WJPEBJ5PEBUtagGOFFSET@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CUspShapingDrawingSurface_HangulVerticalTextOut(void* self, void* p0, void* p1, std::int32_t p2, std::int32_t p3, std::uint32_t p4, const void* p5, const void* p6, const void* p7, std::int32_t p8, const void* p9, const void* p10, const void* p11) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::int32_t, std::int32_t, std::uint32_t, const void*, const void*, const void*, std::int32_t, const void*, const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9BA0CU)));
    return target(self, p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11);
}

// RVA 0x9C238; ?IsGlyphRotated@CUspShapingDrawingSurface@@CAHPEAUFACE_CACHE@@G@Z; PDB internal.
[[nodiscard]] inline std::int32_t CUspShapingDrawingSurface_IsGlyphRotated(void* p0, std::uint16_t p1) {
    using Fn = std::int32_t (*)(void*, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9C238U)));
    return target(p0, p1);
}

// RVA 0x9C270; ?VerticalFETextOut@CUspShapingDrawingSurface@@AEAAJPEAUHDC__@@PEAPEAXJJIPEBUtagRECT@@PEBGJPEBJ4PEBUtagGOFFSET@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CUspShapingDrawingSurface_VerticalFETextOut(void* self, void* p0, void* p1, std::int32_t p2, std::int32_t p3, std::uint32_t p4, const void* p5, const void* p6, std::int32_t p7, const void* p8, const void* p9, const void* p10) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::int32_t, std::int32_t, std::uint32_t, const void*, const void*, std::int32_t, const void*, const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9C270U)));
    return target(self, p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10);
}

// RVA 0x9C7B0; ?HangulFreeTbl@@YAJPEAUFACE_CACHE@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_HangulFreeTbl(void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9C7B0U)));
    return target(p0, p1);
}

// RVA 0x9C810; ?HangulLoadTbl@@YAJPEAUHDC__@@PEAUSIZE_CACHE@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_HangulLoadTbl(void* p0, void* p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9C810U)));
    return target(p0, p1, p2);
}

// RVA 0x9C8E4; ?HangulReverseCmapLookup@@YA_WPEAGPEAUHangulReverseCmap@@G@Z; PDB internal.
[[nodiscard]] inline std::uint16_t global_HangulReverseCmapLookup(void* p0, void* p1, std::uint16_t p2) {
    using Fn = std::uint16_t (*)(void*, void*, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9C8E4U)));
    return target(p0, p1, p2);
}

// RVA 0x9C990; ?InitReverseCmap@@YAJPEAUFACE_CACHE@@PEAUHangulFontProperties@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_InitReverseCmap(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9C990U)));
    return target(p0, p1);
}

// RVA 0x9CAFC; ?InitRotatedGlyphsCache@@YAJPEAUFACE_CACHE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_InitRotatedGlyphsCache(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9CAFCU)));
    return target(p0);
}

// RVA 0x9CB24; ?UpdateRotatedGlyphsCache@@YAJPEAUFACE_CACHE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_UpdateRotatedGlyphsCache(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9CB24U)));
    return target(p0);
}

// RVA 0x9CC90; ?HebrewFreeTbl@@YAJPEAUFACE_CACHE@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_HebrewFreeTbl(void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9CC90U)));
    return target(p0, p1);
}

// RVA 0x9CD10; ?HebrewLoadTbl@@YAJPEAUHDC__@@PEAUSIZE_CACHE@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_HebrewLoadTbl(void* p0, void* p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9CD10U)));
    return target(p0, p1, p2);
}

// RVA 0x9CDD0; ?HebrewPlace@@YAJPEAUHDC__@@PEAPEAXPEBGHPEBUtag_SCRIPT_VISATTR@@PEAUtag_SCRIPT_ANALYSIS@@KKPEAHPEAUtagGOFFSET@@PEAU_ABC@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_HebrewPlace(void* p0, void* p1, const void* p2, std::int32_t p3, const void* p4, void* p5, std::uint32_t p6, std::uint32_t p7, void* p8, void* p9, void* p10) {
    using Fn = std::int32_t (*)(void*, void*, const void*, std::int32_t, const void*, void*, std::uint32_t, std::uint32_t, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9CDD0U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10);
}

// RVA 0x9CF80; ?HebrewShape@@YAJPEAUHDC__@@PEAPEAXPEB_WHHPEAUtag_SCRIPT_ANALYSIS@@KKPEAG4PEAUtag_SCRIPT_VISATTR@@PEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_HebrewShape(void* p0, void* p1, const void* p2, std::int32_t p3, std::int32_t p4, void* p5, std::uint32_t p6, std::uint32_t p7, void* p8, void* p9, void* p10, void* p11) {
    using Fn = std::int32_t (*)(void*, void*, const void*, std::int32_t, std::int32_t, void*, std::uint32_t, std::uint32_t, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9CF80U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11);
}

// RVA 0x9DE28; ?HebrewSimpleLoadTbl@@YAJPEAUHDC__@@PEAUFACE_CACHE@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_HebrewSimpleLoadTbl(void* p0, void* p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9DE28U)));
    return target(p0, p1, p2);
}

// RVA 0x9DE70; ?SetSize@?$AutoBuffer@E$0CA@@@QEAAXH@Z; PDB internal.
inline void AutoBuffer_unsigned_char__32__SetSize(void* self, std::int32_t p0) {
    using Fn = void (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9DE70U)));
    target(self, p0);
}

// RVA 0x9DEE0; ?ArabicPlace@@YAJPEAUHDC__@@PEAPEAXPEBGHPEBUtag_SCRIPT_VISATTR@@PEAUtag_SCRIPT_ANALYSIS@@KKPEAHPEAUtagGOFFSET@@PEAU_ABC@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ArabicPlace(void* p0, void* p1, const void* p2, std::int32_t p3, const void* p4, void* p5, std::uint32_t p6, std::uint32_t p7, void* p8, void* p9, void* p10) {
    using Fn = std::int32_t (*)(void*, void*, const void*, std::int32_t, const void*, void*, std::uint32_t, std::uint32_t, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9DEE0U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10);
}

// RVA 0x9E070; ?ArabicShape@@YAJPEAUHDC__@@PEAPEAXPEB_WHHPEAUtag_SCRIPT_ANALYSIS@@KKPEAG4PEAUtag_SCRIPT_VISATTR@@PEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ArabicShape(void* p0, void* p1, const void* p2, std::int32_t p3, std::int32_t p4, void* p5, std::uint32_t p6, std::uint32_t p7, void* p8, void* p9, void* p10, void* p11) {
    using Fn = std::int32_t (*)(void*, void*, const void*, std::int32_t, std::int32_t, void*, std::uint32_t, std::uint32_t, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9E070U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11);
}

// RVA 0xA4710; ?ArabicTextOut@@YAJPEAUHDC__@@PEAPEAXHHIPEBUtagRECT@@PEBUtag_SCRIPT_ANALYSIS@@PEBGHPEBH5PEBUtagGOFFSET@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ArabicTextOut(void* p0, void* p1, std::int32_t p2, std::int32_t p3, std::uint32_t p4, const void* p5, const void* p6, const void* p7, std::int32_t p8, const void* p9, const void* p10, const void* p11) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t, std::int32_t, std::uint32_t, const void*, const void*, const void*, std::int32_t, const void*, const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA4710U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11);
}

// RVA 0xA48A4; ?JustifyArabicStringWithKashida@@YAJPEAGPEBH1HHKKPEAPEAEPEAPEAGPEAPEAHPEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_JustifyArabicStringWithKashida(void* p0, const void* p1, const void* p2, std::int32_t p3, std::int32_t p4, std::uint32_t p5, std::uint32_t p6, void* p7, void* p8, void* p9, void* p10) {
    using Fn = std::int32_t (*)(void*, const void*, const void*, std::int32_t, std::int32_t, std::uint32_t, std::uint32_t, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA48A4U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10);
}

// RVA 0xA4AA8; ?AddToPutOutList@@YAGPEAUARABIC_SHAPEStructtag@@PEAGKKPEAEH@Z; PDB internal.
[[nodiscard]] inline std::uint16_t global_AddToPutOutList(void* p0, void* p1, std::uint32_t p2, std::uint32_t p3, void* p4, std::int32_t p5) {
    using Fn = std::uint16_t (*)(void*, void*, std::uint32_t, std::uint32_t, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA4AA8U)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0xA4BBC; ?AllocIndex2LigMap@@YAJPEAU_INDEX2LIGINFO@@PEAULigatureSubst@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_AllocIndex2LigMap(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA4BBCU)));
    return target(p0, p1);
}

// RVA 0xA4C68; ?BuildDynamicLigInfoIntoFSM@@YAHPEAUARABIC_SHAPEStructtag@@PEAU_INDEX2LIGINFO@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_BuildDynamicLigInfoIntoFSM(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA4C68U)));
    return target(p0, p1);
}

// RVA 0xA6A54; ?BuildFSM@@YAJPEAUARABIC_SHAPEStructtag@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_BuildFSM(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA6A54U)));
    return target(p0);
}

// RVA 0xA74A0; ?ConvertGlyphsToUnicode@@YAHPEAUARABIC_SHAPEStructtag@@PEAGKPEA_W1PEAKPEAHK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ConvertGlyphsToUnicode(void* p0, void* p1, std::uint32_t p2, void* p3, void* p4, void* p5, void* p6, std::uint32_t p7) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, void*, void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA74A0U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7);
}

// RVA 0xA74A0; ?ConvertGlyphsToUnicode@ShapingLibraryInternal@@YAHQEAUARABIC_SHAPEStructtag@1@PEBGKPEA_WPEAGPEAKPEAHK@Z; PDB internal.
[[nodiscard]] inline std::int32_t ShapingLibraryInternal_ConvertGlyphsToUnicode(void* self, const void* p0, const void* p1, std::uint32_t p2, void* p3, void* p4, void* p5, void* p6, std::uint32_t p7) {
    using Fn = std::int32_t (*)(void*, const void*, const void*, std::uint32_t, void*, void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA74A0U)));
    return target(self, p0, p1, p2, p3, p4, p5, p6, p7);
}

// RVA 0xA771C; ?CopyStaticFSM@@YAHPEAU_FSMCELL_Structtag@@K@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CopyStaticFSM(void* p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA771CU)));
    return target(p0, p1);
}

// RVA 0xA771C; ?CopyStaticFSM@ShapingLibraryInternal@@YAHPEAU_FSMCELL_Structtag@1@K@Z; PDB internal.
[[nodiscard]] inline std::int32_t ShapingLibraryInternal_CopyStaticFSM(void* self, void* p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA771CU)));
    return target(self, p0, p1);
}

// RVA 0xA7774; ?CreateDynamicDCL@@YAHPEAT_DCL_Structtag@@PEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CreateDynamicDCL(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA7774U)));
    return target(p0, p1);
}

// RVA 0xA7774; ?CreateDynamicDCL@ShapingLibraryInternal@@YAHPEAT_DCL_Structtag@1@PEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t ShapingLibraryInternal_CreateDynamicDCL(void* self, void* p0, const void* p1) {
    using Fn = std::int32_t (*)(void*, void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA7774U)));
    return target(self, p0, p1);
}

// RVA 0xA7834; ?CreateIndexTable@@YAPEAXPEFAGK@Z; PDB internal.
[[nodiscard]] inline void* global_CreateIndexTable(const void* p0) {
    using Fn = void* (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA7834U)));
    return target(p0);
}

// RVA 0xA7964; ?CreateIsStartOfRuleTable@@YAHPEAUARABIC_SHAPEStructtag@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CreateIsStartOfRuleTable(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA7964U)));
    return target(p0);
}

// RVA 0xA7A14; ?CreateStaticDCL@@YAHPEAT_DCL_Structtag@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CreateStaticDCL(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA7A14U)));
    return target(p0);
}

// RVA 0xA7A14; ?CreateStaticDCL@ShapingLibraryInternal@@YAHPEAT_DCL_Structtag@1@@Z; PDB internal.
[[nodiscard]] inline std::int32_t ShapingLibraryInternal_CreateStaticDCL(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA7A14U)));
    return target(self, p0);
}

// RVA 0xA7BD8; ?DeleteArabicTables@@YAJPEAUARABIC_SHAPEStructtag@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_DeleteArabicTables(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA7BD8U)));
    return target(p0);
}

// RVA 0xA7CA8; ?FGlyphsDiacritics@@YAHPEAUARABIC_SHAPEStructtag@@PEAGK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_FGlyphsDiacritics(void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA7CA8U)));
    return target(p0, p1, p2);
}

// RVA 0xA7CA8; ?FGlyphsDiacritics@ShapingLibraryInternal@@YAHPEAUARABIC_SHAPEStructtag@1@PEBGK@Z; PDB internal.
[[nodiscard]] inline std::int32_t ShapingLibraryInternal_FGlyphsDiacritics(void* self, void* p0, const void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA7CA8U)));
    return target(self, p0, p1, p2);
}

// RVA 0xA7D44; ?FixupLamAlefInArabicFSM@@YAXPEAUARABIC_SHAPEStructtag@@PEAG1KPEA_W2@Z; PDB internal.
inline void global_FixupLamAlefInArabicFSM(void* p0, void* p1, void* p2, std::uint32_t p3, void* p4, void* p5) {
    using Fn = void (*)(void*, void*, void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA7D44U)));
    target(p0, p1, p2, p3, p4, p5);
}

// RVA 0xA7F6C; ?GetArabicFSMSize@@YAHPEAUARABIC_SHAPEStructtag@@PEAU_INDEX2LIGINFO@@PEAULigatureSubst@@PEAGPEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetArabicFSMSize(void* p0, void* p1, void* p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA7F6CU)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0xA812C; ?GetArabicLigatureAttributes@@YAHPEA_WKHPEAEH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetArabicLigatureAttributes(void* p0, std::uint32_t p1, std::int32_t p2, void* p3, std::int32_t p4) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, std::int32_t, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA812CU)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0xA820C; ?GetBiDiGlyphOrigin@@YAGPEAUARABIC_SHAPEStructtag@@_WG@Z; PDB internal.
[[nodiscard]] inline std::uint16_t global_GetBiDiGlyphOrigin(void* p0, std::uint16_t p1, std::uint16_t p2) {
    using Fn = std::uint16_t (*)(void*, std::uint16_t, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA820CU)));
    return target(p0, p1, p2);
}

// RVA 0xA820C; ?GetBiDiGlyphOrigin@ShapingLibraryInternal@@YAGPEAUARABIC_SHAPEStructtag@1@_WG@Z; PDB internal.
[[nodiscard]] inline std::uint16_t ShapingLibraryInternal_GetBiDiGlyphOrigin(void* self, void* p0, std::uint16_t p1, std::uint16_t p2) {
    using Fn = std::uint16_t (*)(void*, void*, std::uint16_t, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA820CU)));
    return target(self, p0, p1, p2);
}

// RVA 0xA8254; ?GetFSMPutOutRec@@YAKPEAUPUTOUTINFO_Structtag@@G@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_GetFSMPutOutRec(void* p0, std::uint16_t p1) {
    using Fn = std::uint32_t (*)(void*, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA8254U)));
    return target(p0, p1);
}

// RVA 0xA8254; ?GetFSMPutOutRec@ShapingLibraryInternal@@YAKPEAUPUTOUTINFO_Structtag@1@G@Z; PDB internal.
[[nodiscard]] inline std::uint32_t ShapingLibraryInternal_GetFSMPutOutRec(void* self, void* p0, std::uint16_t p1) {
    using Fn = std::uint32_t (*)(void*, void*, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA8254U)));
    return target(self, p0, p1);
}

// RVA 0xA82AC; ?GetPutOutInfoSize@@YAJPEAUARABIC_SHAPEStructtag@@PEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetPutOutInfoSize(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA82ACU)));
    return target(p0, p1);
}

// RVA 0xA8378; ?GetRuntimeStateOfLigComp@@YAKPEAU_INDEX2LIGINFO@@PEA_WKHH@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_GetRuntimeStateOfLigComp(void* p0, void* p1, std::uint32_t p2, std::int32_t p3, std::int32_t p4) {
    using Fn = std::uint32_t (*)(void*, void*, std::uint32_t, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA8378U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0xA856C; ?IsArabicDiacritic@@YAHPEA_WK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_IsArabicDiacritic(void* p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA856CU)));
    return target(p0, p1);
}

// RVA 0xA856C; ?IsArabicDiacritic@ShapingLibraryInternal@@YAHPEB_WK@Z; PDB internal.
[[nodiscard]] inline std::int32_t ShapingLibraryInternal_IsArabicDiacritic(void* self, const void* p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA856CU)));
    return target(self, p0, p1);
}

// RVA 0xA85A4; ?IsLigatureRecord@@YAHPEAUARABIC_SHAPEStructtag@@G@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_IsLigatureRecord(void* p0, std::uint16_t p1) {
    using Fn = std::int32_t (*)(void*, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA85A4U)));
    return target(p0, p1);
}

// RVA 0xA85D0; ?LookupRuntimeStateOfLigComp@@YAKPEAU_INDEX2LIGINFO@@PEA_WKH@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_LookupRuntimeStateOfLigComp(void* p0, void* p1, std::uint32_t p2, std::int32_t p3) {
    using Fn = std::uint32_t (*)(void*, void*, std::uint32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA85D0U)));
    return target(p0, p1, p2, p3);
}

// RVA 0xA8674; ?ValidateArabicString@@YAHPEA_WK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ValidateArabicString(void* p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA8674U)));
    return target(p0, p1);
}

// RVA 0xA8674; ?ValidateArabicString@ShapingLibraryInternal@@YAHPEB_WK@Z; PDB internal.
[[nodiscard]] inline std::int32_t ShapingLibraryInternal_ValidateArabicString(void* self, const void* p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA8674U)));
    return target(self, p0, p1);
}

// RVA 0xA86F8; ?AdjustOldFontTable@@YAXPEBUtag_UNICODE2GLYPHINDEX@@KPEAG_WGH@Z; PDB internal.
inline void global_AdjustOldFontTable(const void* p0, std::uint32_t p1, void* p2, std::uint16_t p3, std::uint16_t p4, std::int32_t p5) {
    using Fn = void (*)(const void*, std::uint32_t, void*, std::uint16_t, std::uint16_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA86F8U)));
    target(p0, p1, p2, p3, p4, p5);
}

// RVA 0xA8774; ?FillTable@@YAXPEBUtag_UNICODE2GLYPHINDEX@@KPEAG@Z; PDB internal.
inline void global_FillTable(const void* p0, std::uint32_t p1, void* p2) {
    using Fn = void (*)(const void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA8774U)));
    target(p0, p1, p2);
}

// RVA 0xA87A8; ?GetFontNameAndMapNum@@YAHPEA_WKPEAI@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetFontNameAndMapNum(void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA87A8U)));
    return target(p0, p1, p2);
}

// RVA 0xA8870; ?IsThaiFixedPitch@@YAHPEAUFACE_CACHE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_IsThaiFixedPitch(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA8870U)));
    return target(p0);
}

// RVA 0xA8888; ?UDFLoadFile@@YAHPEA_WPEAEK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_UDFLoadFile(void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA8888U)));
    return target(p0, p1, p2);
}

// RVA 0xA8934; ?UDFLookForFile@@YAHPEA_W0PEAEK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_UDFLookForFile(void* p0, void* p1, void* p2, std::uint32_t p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA8934U)));
    return target(p0, p1, p2, p3);
}

// RVA 0xA8B04; ?UDFReadMap@@YAHPEAUHDC__@@PEAEKPEAI@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_UDFReadMap(void* p0, void* p1, std::uint32_t p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA8B04U)));
    return target(p0, p1, p2, p3);
}

// RVA 0xA8BB0; ?FindThaiWordBreakA@@YAXPEAEH0H@Z; PDB internal.
inline void global_FindThaiWordBreakA(void* p0, std::int32_t p1, void* p2, std::int32_t p3) {
    using Fn = void (*)(void*, std::int32_t, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA8BB0U)));
    target(p0, p1, p2, p3);
}

// RVA 0xA9C64; ?bz@@YAXPEAUbz_pcb_type@@@Z; PDB internal.
inline void global_bz(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA9C64U)));
    target(p0);
}

// RVA 0xA9D7C; ?lalr@@YAHPEAEPEAD@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_lalr(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA9D7CU)));
    return target(p0, p1);
}

// RVA 0xA9E74; ?main_searchA@@YAHPEAUAC@@PEAE@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_main_searchA(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA9E74U)));
    return target(p0, p1);
}

// RVA 0xAA234; ?putansA@@YAXPEAUASTA@@H@Z; PDB internal.
inline void global_putansA(void* p0, std::int32_t p1) {
    using Fn = void (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAA234U)));
    target(p0, p1);
}

// RVA 0xAA26C; ?searchA@@YAXPEAUAC@@PEAUASTA@@@Z; PDB internal.
inline void global_searchA(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAA26CU)));
    target(p0, p1);
}

// RVA 0xAA384; ?searchaddA@@YAXPEAUAC@@PEAUASTA@@@Z; PDB internal.
inline void global_searchaddA(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAA384U)));
    target(p0, p1);
}

// RVA 0xAA46C; ?searchmaxA@@YAXPEAUAC@@PEAUASTA@@@Z; PDB internal.
inline void global_searchmaxA(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAA46CU)));
    target(p0, p1);
}

// RVA 0xAA694; ?FindUvsGlyph@@YAGPEATFONTUVSENTRY@@KKK@Z; PDB internal.
[[nodiscard]] inline std::uint16_t global_FindUvsGlyph(void* p0, std::uint32_t p1, std::uint32_t p2, std::uint32_t p3) {
    using Fn = std::uint16_t (*)(void*, std::uint32_t, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAA694U)));
    return target(p0, p1, p2, p3);
}

// RVA 0xAA718; ?AddToHebPutoutList@@YAGPEAU_HEBREW_PUTOUTINFO_Structtag@@PEAG1GG@Z; PDB internal.
[[nodiscard]] inline std::uint16_t global_AddToHebPutoutList(void* p0, void* p1, void* p2, std::uint16_t p3, std::uint16_t p4) {
    using Fn = std::uint16_t (*)(void*, void*, void*, std::uint16_t, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAA718U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0xAA718; ?AddToHebPutoutList@ShapingLibraryInternal@@YAGPEAU_HEBREW_PUTOUTINFO_Structtag@1@PEBG1GG@Z; PDB internal.
[[nodiscard]] inline std::uint16_t ShapingLibraryInternal_AddToHebPutoutList(void* self, void* p0, const void* p1, const void* p2, std::uint16_t p3, std::uint16_t p4) {
    using Fn = std::uint16_t (*)(void*, void*, const void*, const void*, std::uint16_t, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAA718U)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0xAA804; ?BuildDynamicLigInfoIntoFSM@@YAXPEAU_HEBREW_SHAPE_Structtag@@PEAEPEAU_HEB_LIGATURE_INFO_Structtag@@PEAU_INDEX2LIGINFO@@PEAG@Z; PDB internal.
inline void global_BuildDynamicLigInfoIntoFSM_2(void* p0, void* p1, void* p2, void* p3, void* p4) {
    using Fn = void (*)(void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAA804U)));
    target(p0, p1, p2, p3, p4);
}

// RVA 0xAAB9C; ?BuildHebrewDynamicStatesFixedInputs@@YAXPEAU_HEBREW_SHAPE_Structtag@@PEAEPEAU_HEB_LIGATURE_INFO_Structtag@@PEAU_INDEX2LIGINFO@@PEAG@Z; PDB internal.
inline void global_BuildHebrewDynamicStatesFixedInputs(void* p0, void* p1, void* p2, void* p3, void* p4) {
    using Fn = void (*)(void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAAB9CU)));
    target(p0, p1, p2, p3, p4);
}

// RVA 0xAAE44; ?BuildHebrewFixedStateDynamicInputs@@YAXPEAU_HEBREW_SHAPE_Structtag@@PEAU_INDEX2LIGINFO@@PEAE@Z; PDB internal.
inline void global_BuildHebrewFixedStateDynamicInputs(void* p0, void* p1, void* p2) {
    using Fn = void (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAAE44U)));
    target(p0, p1, p2);
}

// RVA 0xAAFDC; ?CreateHebrewDynamicDCL@@YAHPEAT_DCL_Structtag@@PEAE@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CreateHebrewDynamicDCL(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAAFDCU)));
    return target(p0, p1);
}

// RVA 0xAAFDC; ?CreateHebrewDynamicDCL@ShapingLibraryInternal@@YAHPEAT_DCL_Structtag@1@PEBE@Z; PDB internal.
[[nodiscard]] inline std::int32_t ShapingLibraryInternal_CreateHebrewDynamicDCL(void* self, void* p0, const void* p1) {
    using Fn = std::int32_t (*)(void*, void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAAFDCU)));
    return target(self, p0, p1);
}

// RVA 0xAB09C; ?CreateHebrewStaticDCL@@YAHPEAT_DCL_Structtag@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CreateHebrewStaticDCL(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAB09CU)));
    return target(p0);
}

// RVA 0xAB09C; ?CreateHebrewStaticDCL@ShapingLibraryInternal@@YAHPEAT_DCL_Structtag@1@@Z; PDB internal.
[[nodiscard]] inline std::int32_t ShapingLibraryInternal_CreateHebrewStaticDCL(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAB09CU)));
    return target(self, p0);
}

// RVA 0xAB1D8; ?GetHebrewCharClass@@YAE_W@Z; PDB internal.
[[nodiscard]] inline std::uint8_t global_GetHebrewCharClass(std::uint16_t p0) {
    using Fn = std::uint8_t (*)(std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAB1D8U)));
    return target(p0);
}

// RVA 0xAB280; ?GetHebrewLigCount@@YAKPEAUHDC__@@PEAUFACE_CACHE@@PEA_WPEAGPEAU_HEB_LIGATURE_INFO_Structtag@@GPEAE@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_GetHebrewLigCount(void* p0, void* p1, void* p2, void* p3, void* p4, std::uint16_t p5, void* p6) {
    using Fn = std::uint32_t (*)(void*, void*, void*, void*, void*, std::uint16_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAB280U)));
    return target(p0, p1, p2, p3, p4, p5, p6);
}

// RVA 0xAB344; ?GetHebrewLigStates@@YAXPEAU_INDEX2LIGINFO@@PEAU_HEB_LIGATURE_INFO_Structtag@@PEAE2PEAK@Z; PDB internal.
inline void global_GetHebrewLigStates(void* p0, void* p1, void* p2, void* p3, void* p4) {
    using Fn = void (*)(void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAB344U)));
    target(p0, p1, p2, p3, p4);
}

// RVA 0xAB43C; ?GetHebrewPutoutData@@YAHPEAU_HEBREW_SHAPE_Structtag@@PEA_WKPEAG2@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetHebrewPutoutData(void* p0, void* p1, std::uint32_t p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAB43CU)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0xAB4B4; ?GetHebrewRuntimeState@@YAKPEAU_INDEX2LIGINFO@@PEA_WK@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_GetHebrewRuntimeState(void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::uint32_t (*)(void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAB4B4U)));
    return target(p0, p1, p2);
}

// RVA 0xAB580; ?GetReorderClass@@YAE_W@Z; PDB internal.
[[nodiscard]] inline std::uint8_t global_GetReorderClass(std::uint16_t p0) {
    using Fn = std::uint8_t (*)(std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAB580U)));
    return target(p0);
}

// RVA 0xAB608; ?LoadHebrewShapingTables@@YAJPEAUHDC__@@PEAUFACE_CACHE@@PEAPEAU_HEBREW_SHAPE_Structtag@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_LoadHebrewShapingTables(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAB608U)));
    return target(p0, p1, p2);
}

// RVA 0xABAB4; ?LookupHebrewRuntimeState@@YAKPEAU_INDEX2LIGINFO@@PEA_WK@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_LookupHebrewRuntimeState(void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::uint32_t (*)(void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xABAB4U)));
    return target(p0, p1, p2);
}

// RVA 0xABB48; ?NeedsReorder@@YAHPEA_WHPEAH1@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_NeedsReorder(void* p0, std::int32_t p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, std::int32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xABB48U)));
    return target(p0, p1, p2, p3);
}

// RVA 0xABC08; ?ReorderCluster@@YAXHPEA_W0@Z; PDB internal.
inline void global_ReorderCluster(std::int32_t p0, void* p1, void* p2) {
    using Fn = void (*)(std::int32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xABC08U)));
    target(p0, p1, p2);
}

// RVA 0xABC4C; ?VerifyCharacterOrder@@YAXPEA_WH@Z; PDB internal.
inline void global_VerifyCharacterOrder(void* p0, std::int32_t p1) {
    using Fn = void (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xABC4CU)));
    target(p0, p1);
}

// RVA 0xABFBC; ?GCPJustification@@YAJPEAPEAGPEAPEAHPEAGPEBHPEBUtag_SCRIPT_VISATTR@@PEAHHH5KK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GCPJustification(void* p0, void* p1, void* p2, const void* p3, const void* p4, void* p5, std::int32_t p6, std::int32_t p7, void* p8, std::uint32_t p9, std::uint32_t p10) {
    using Fn = std::int32_t (*)(void*, void*, void*, const void*, const void*, void*, std::int32_t, std::int32_t, void*, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xABFBCU)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10);
}

// RVA 0xAC364; ?GCPgenerateClass@@YAXPEAUtag_STRING_ANALYSIS@@PEAE@Z; PDB internal.
inline void global_GCPgenerateClass(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAC364U)));
    target(p0, p1);
}

// RVA 0xAC420; ?GCPgenerateOutString@@YAXPEAUtag_STRING_ANALYSIS@@PEA_W@Z; PDB internal.
inline void global_GCPgenerateOutString(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAC420U)));
    target(p0, p1);
}

// RVA 0xAE978; ?Resize@?$MemoryBuffer@PEAUSHAPING_TEXTRANGE_PROPERTIES@@@@QEAAHJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t MemoryBuffer_struct_SHAPING_TEXTRANGE_PROPERTIES____Resize(void* self, std::int32_t p0) {
    using Fn = std::int32_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAE978U)));
    return target(self, p0);
}

// RVA 0xAE978; ?Resize@?$MemoryBuffer@UotlFeatureDef@@@@QEAAHJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t MemoryBuffer_struct_otlFeatureDef__Resize(void* self, std::int32_t p0) {
    using Fn = std::int32_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAE978U)));
    return target(self, p0);
}

// RVA 0xAEA48; ?RotateGlyphClusterSideways@@YAX_NHHPEAHPEBH22PEAUSHAPING_GLYPHOFFSET@@@Z; PDB internal.
inline void global_RotateGlyphClusterSideways(bool p0, std::int32_t p1, std::int32_t p2, void* p3, const void* p4, const void* p5, const void* p6, void* p7) {
    using Fn = void (*)(bool, std::int32_t, std::int32_t, void*, const void*, const void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAEA48U)));
    target(p0, p1, p2, p3, p4, p5, p6, p7);
}

// RVA 0xAEBCC; ?RotateGlyphClustersSideways@@YAX_NHHPEBGPEAHPEBH33PEAUSHAPING_GLYPHOFFSET@@H@Z; PDB internal.
inline void global_RotateGlyphClustersSideways(bool p0, std::int32_t p1, std::int32_t p2, const void* p3, void* p4, const void* p5, const void* p6, const void* p7, void* p8, std::int32_t p9) {
    using Fn = void (*)(bool, std::int32_t, std::int32_t, const void*, void*, const void*, const void*, const void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAEBCCU)));
    target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9);
}

// RVA 0xAEDC8; ?AddUserFeatures@IndicEngineGsubFontFeatures@@AEAAJPEBUSHAPING_PROPERTIES@@PEAPEBUSHAPING_TEXTRANGE_PROPERTIES@@JPEAV?$MemoryBuffer@UotlFeatureDesc@@@@G@Z; PDB internal.
[[nodiscard]] inline std::int32_t IndicEngineGsubFontFeatures_AddUserFeatures(void* self, const void* p0, const void* p1, std::int32_t p2, void* p3, std::uint16_t p4) {
    using Fn = std::int32_t (*)(void*, const void*, const void*, std::int32_t, void*, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAEDC8U)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0xAEE58; ?CollectIndicFontFeatures@IndicEngineGsubFontFeatures@@QEAAJPEBUSHAPING_PROPERTIES@@AEBUSylAttributes@ShapingLibraryInternal@@PEAGPEAPEBUSHAPING_TEXTRANGE_PROPERTIES@@JPEAV?$MemoryBuffer@UotlFeatureDesc@@@@2@Z; PDB internal.
[[nodiscard]] inline std::int32_t IndicEngineGsubFontFeatures_CollectIndicFontFeatures(void* self, const void* p0, const void* p1, void* p2, const void* p3, std::int32_t p4, void* p5, void* p6) {
    using Fn = std::int32_t (*)(void*, const void*, const void*, void*, const void*, std::int32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAEE58U)));
    return target(self, p0, p1, p2, p3, p4, p5, p6);
}

// RVA 0xAEF04; ?GetDefaultFeatureTags@IndicEngineGsubFontFeatures@@AEBAPEBUSHAPING_FEATURELIST@@PEBUSHAPING_PROPERTIES@@@Z; PDB internal.
[[nodiscard]] inline const void* IndicEngineGsubFontFeatures_GetDefaultFeatureTags(const void* self, const void* p0) {
    using Fn = const void* (*)(const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAEF04U)));
    return target(self, p0);
}

// RVA 0xAEF30; ?IndicEngineGetBreakingProperties@@YAJPEAVIShapingClient@@PEBUSHAPING_PROPERTIES@@AEAVCShapingString@@AEAV?$CShapingVector@USHAPING_BREAKINGPROP@@@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_IndicEngineGetBreakingProperties(void* p0, const void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAEF30U)));
    return target(p0, p1, p2, p3);
}

// RVA 0xAF160; ?IndicEngineGetGlyphPositions@@YAJPEAVIShapingClient@@PEAVIShapingFont@@PEBUSHAPING_PROPERTIES@@PEBJPEAPEBUSHAPING_TEXTRANGE_PROPERTIES@@JAEAVCShapingString@@AEAV?$CReadonlyShapingVector@G@@AEAV?$CShapingVector@USHAPING_CHARPROP@@@@PEBGPEBUSHAPING_GLYPHPROP@@JPEAJPEAUSHAPING_GLYPHOFFSET@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_IndicEngineGetGlyphPositions(void* p0, void* p1, const void* p2, const void* p3, const void* p4, std::int32_t p5, void* p6, void* p7, void* p8, const void* p9, const void* p10, std::int32_t p11, void* p12, void* p13) {
    using Fn = std::int32_t (*)(void*, void*, const void*, const void*, const void*, std::int32_t, void*, void*, void*, const void*, const void*, std::int32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAF160U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11, p12, p13);
}

// RVA 0xAF550; ?IndicEngineGetGlyphs@@YAJPEAVIShapingClient@@PEAVIShapingFont@@PEBUSHAPING_PROPERTIES@@PEBJPEAPEBUSHAPING_TEXTRANGE_PROPERTIES@@JAEAVCShapingString@@AEAV?$CShapingVector@G@@AEAV?$CShapingVector@USHAPING_CHARPROP@@@@JPEAGPEAUSHAPING_GLYPHPROP@@PEAJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_IndicEngineGetGlyphs(void* p0, void* p1, const void* p2, const void* p3, const void* p4, std::int32_t p5, void* p6, void* p7, void* p8, std::int32_t p9, void* p10, void* p11, void* p12) {
    using Fn = std::int32_t (*)(void*, void*, const void*, const void*, const void*, std::int32_t, void*, void*, void*, std::int32_t, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAF550U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11, p12);
}

// RVA 0xB00C0; ?IndicEngineLoadEngine@@YAJPEAVIShapingClient@@PEAVIShapingFont@@PEAVIShapingCacheWriter@@J@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_IndicEngineLoadEngine(void* p0, void* p1, void* p2, std::int32_t p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB00C0U)));
    return target(p0, p1, p2, p3);
}

// RVA 0xB0650; ?Init@?$CCacheSlot@UINDIC_FONT_CACHE_DATA@@$0BAA@$0BAAAA@@ShapingLibraryInternal@@QEAAHPEAVIShapingFont@@PEAVIShapingClient@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CCacheSlot_struct_INDIC_FONT_CACHE_DATA__256__65536__Init(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB0650U)));
    return target(self, p0, p1);
}

// RVA 0xB0758; ?OtlErrorToSherr@@YAJH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_OtlErrorToSherr(std::int32_t p0) {
    using Fn = std::int32_t (*)(std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB0758U)));
    return target(p0);
}

// RVA 0xB07C4; ?Resize@?$MemoryBuffer@UINDIC_FONT_CACHE_DATA@@@@QEAAHJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t MemoryBuffer_struct_INDIC_FONT_CACHE_DATA__Resize(void* self, std::int32_t p0) {
    using Fn = std::int32_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB07C4U)));
    return target(self, p0);
}

// RVA 0xB0868; ?SetFontFeature@IndicEngineGsubFontFeatures@@AEAAXAEBUSylAttributes@ShapingLibraryInternal@@PEAGAEAHKPEAV?$MemoryBuffer@UotlFeatureDesc@@@@@Z; PDB internal.
inline void IndicEngineGsubFontFeatures_SetFontFeature(void* self, const void* p0, void* p1, void* p2, std::uint32_t p3, void* p4) {
    using Fn = void (*)(void*, const void*, void*, void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB0868U)));
    target(self, p0, p1, p2, p3, p4);
}

// RVA 0xB0B34; ?ShouldSetFontFeature@IndicEngineGsubFontFeatures@@AEBA_NAEBUSylAttributes@ShapingLibraryInternal@@K@Z; PDB internal.
[[nodiscard]] inline bool IndicEngineGsubFontFeatures_ShouldSetFontFeature(const void* self, const void* p0, std::uint32_t p1) {
    using Fn = bool (*)(const void*, const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB0B34U)));
    return target(self, p0, p1);
}

// RVA 0xB0BE0; ?StoreDefaultFontFeatures@IndicEngineGsubFontFeatures@@AEAAXPEBUSHAPING_PROPERTIES@@AEBUSylAttributes@ShapingLibraryInternal@@PEAGPEAV?$MemoryBuffer@UotlFeatureDesc@@@@@Z; PDB internal.
inline void IndicEngineGsubFontFeatures_StoreDefaultFontFeatures(void* self, const void* p0, const void* p1, void* p2, void* p3) {
    using Fn = void (*)(void*, const void*, const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB0BE0U)));
    target(self, p0, p1, p2, p3);
}

// RVA 0xB0CEC; ?StoreUserFeatureRecord@IndicEngineGsubFontFeatures@@AEAAXPEBUSHAPING_PROPERTIES@@PEBUTEXTRANGE_FEATURE_RECORD@@PEAV?$MemoryBuffer@UotlFeatureDesc@@@@G@Z; PDB internal.
inline void IndicEngineGsubFontFeatures_StoreUserFeatureRecord(void* self, const void* p0, const void* p1, void* p2, std::uint16_t p3) {
    using Fn = void (*)(void*, const void*, const void*, void*, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB0CECU)));
    target(self, p0, p1, p2, p3);
}

// RVA 0xB0DB4; ?StoreUserFeatures@IndicEngineGsubFontFeatures@@AEAAJPEBUSHAPING_PROPERTIES@@PEAPEBUSHAPING_TEXTRANGE_PROPERTIES@@JPEAV?$MemoryBuffer@UotlFeatureDesc@@@@G@Z; PDB internal.
[[nodiscard]] inline std::int32_t IndicEngineGsubFontFeatures_StoreUserFeatures(void* self, const void* p0, const void* p1, std::int32_t p2, void* p3, std::uint16_t p4) {
    using Fn = std::int32_t (*)(void*, const void*, const void*, std::int32_t, void*, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB0DB4U)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0xB102C; ?Init@?$CCacheSlot@UMYANMAR_FONT_CACHE_DATA@@$0BCE@$0BAAAA@@ShapingLibraryInternal@@QEAAHPEAVIShapingFont@@PEAVIShapingClient@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CCacheSlot_struct_MYANMAR_FONT_CACHE_DATA__292__65536__Init(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB102CU)));
    return target(self, p0, p1);
}

// RVA 0xB1130; ?MyanmarEngineGetBreakingProperties@@YAJPEAVIShapingClient@@PEBUSHAPING_PROPERTIES@@AEAVCShapingString@@AEAV?$CShapingVector@USHAPING_BREAKINGPROP@@@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_MyanmarEngineGetBreakingProperties(void* p0, const void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB1130U)));
    return target(p0, p1, p2, p3);
}

// RVA 0xB1350; ?MyanmarEngineGetGlyphPositions@@YAJPEAVIShapingClient@@PEAVIShapingFont@@PEBUSHAPING_PROPERTIES@@PEBJPEAPEBUSHAPING_TEXTRANGE_PROPERTIES@@JAEAVCShapingString@@AEAV?$CReadonlyShapingVector@G@@AEAV?$CShapingVector@USHAPING_CHARPROP@@@@PEBGPEBUSHAPING_GLYPHPROP@@JPEAJPEAUSHAPING_GLYPHOFFSET@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_MyanmarEngineGetGlyphPositions(void* p0, void* p1, const void* p2, const void* p3, const void* p4, std::int32_t p5, void* p6, void* p7, void* p8, const void* p9, const void* p10, std::int32_t p11, void* p12, void* p13) {
    using Fn = std::int32_t (*)(void*, void*, const void*, const void*, const void*, std::int32_t, void*, void*, void*, const void*, const void*, std::int32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB1350U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11, p12, p13);
}

// RVA 0xB1470; ?MyanmarEngineGetGlyphs@@YAJPEAVIShapingClient@@PEAVIShapingFont@@PEBUSHAPING_PROPERTIES@@PEBJPEAPEBUSHAPING_TEXTRANGE_PROPERTIES@@JAEAVCShapingString@@AEAV?$CShapingVector@G@@AEAV?$CShapingVector@USHAPING_CHARPROP@@@@JPEAGPEAUSHAPING_GLYPHPROP@@PEAJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_MyanmarEngineGetGlyphs(void* p0, void* p1, const void* p2, const void* p3, const void* p4, std::int32_t p5, void* p6, void* p7, void* p8, std::int32_t p9, void* p10, void* p11, void* p12) {
    using Fn = std::int32_t (*)(void*, void*, const void*, const void*, const void*, std::int32_t, void*, void*, void*, std::int32_t, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB1470U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11, p12);
}

// RVA 0xB1590; ?MyanmarEngineLoadEngine@@YAJPEAVIShapingClient@@PEAVIShapingFont@@PEAVIShapingCacheWriter@@J@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_MyanmarEngineLoadEngine(void* p0, void* p1, void* p2, std::int32_t p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB1590U)));
    return target(p0, p1, p2, p3);
}

// RVA 0xB17D0; ?PerformClusterShaping@MyanmarEngineShaper@@EEAAJAEAVCShapingString@@AEAVotlList@@PEAUotlFeatureDesc@@AEAUotlRunProp@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MyanmarEngineShaper_PerformClusterShaping(void* self, void* p0, void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB17D0U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0xB1B58; ?ApplyEntireRunFeatures@UniversalEngineShaper@@IEAAJAEAUotlRunProp@@AEAVotlList@@PEAUotlFeatureDesc@@GG@Z; PDB internal.
[[nodiscard]] inline std::int32_t UniversalEngineShaper_ApplyEntireRunFeatures(void* self, void* p0, void* p1, void* p2, std::uint16_t p3, std::uint16_t p4) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, std::uint16_t, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB1B58U)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0xB1CB4; ?ApplyPerClusterFeatures@UniversalEngineShaper@@IEAAJAEAUotlRunProp@@AEAVotlList@@PEAVUniversalCluster@ShapingLibraryInternal@@PEAGPEAK4PEAUotlGlyphInfo@@PEAUotlFeatureDesc@@3@Z; PDB internal.
[[nodiscard]] inline std::int32_t UniversalEngineShaper_ApplyPerClusterFeatures(void* self, void* p0, void* p1, void* p2, void* p3, void* p4, void* p5, void* p6, void* p7, void* p8) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, void*, void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB1CB4U)));
    return target(self, p0, p1, p2, p3, p4, p5, p6, p7, p8);
}

// RVA 0xB1FE0; ?ApplyPerClusterGSUBFeatures@UniversalEngineShaper@@IEAAJAEAUotlRunProp@@AEAVotlList@@11GPEAUotlFeatureDesc@@G@Z; PDB internal.
[[nodiscard]] inline std::int32_t UniversalEngineShaper_ApplyPerClusterGSUBFeatures(void* self, void* p0, void* p1, void* p2, void* p3, std::uint16_t p4, void* p5, std::uint16_t p6) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, void*, std::uint16_t, void*, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB1FE0U)));
    return target(self, p0, p1, p2, p3, p4, p5, p6);
}

// RVA 0xB20E4; ?ApplyPositionalAlternatesFeatures@UniversalEngineShaper@@IEAAJAEAUotlRunProp@@AEAVotlList@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t UniversalEngineShaper_ApplyPositionalAlternatesFeatures(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB20E4U)));
    return target(self, p0, p1);
}

// RVA 0xB2338; ?CopySyllableIntoCharBuffer@UniversalEngineShaper@@IEAAXAEAVCShapingString@@GGPEAK1@Z; PDB internal.
inline void UniversalEngineShaper_CopySyllableIntoCharBuffer(void* self, void* p0, std::uint16_t p1, std::uint16_t p2, void* p3, void* p4) {
    using Fn = void (*)(void*, void*, std::uint16_t, std::uint16_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB2338U)));
    target(self, p0, p1, p2, p3, p4);
}

// RVA 0xB23A0; ?GetGlyphs@UniversalEngineShaper@@QEAAJPEBJPEAPEBUSHAPING_TEXTRANGE_PROPERTIES@@JAEAVCShapingString@@AEAV?$CShapingVector@G@@AEAV?$CShapingVector@USHAPING_CHARPROP@@@@GPEAGPEAUSHAPING_GLYPHPROP@@PEAJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t UniversalEngineShaper_GetGlyphs(void* self, const void* p0, const void* p1, std::int32_t p2, void* p3, void* p4, void* p5, std::uint16_t p6, void* p7, void* p8, void* p9) {
    using Fn = std::int32_t (*)(void*, const void*, const void*, std::int32_t, void*, void*, void*, std::uint16_t, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB23A0U)));
    return target(self, p0, p1, p2, p3, p4, p5, p6, p7, p8, p9);
}

// RVA 0xB2410; ?GetPreviousClusterStart@UniversalEngineShaper@@IEAAGXZ; PDB internal.
[[nodiscard]] inline std::uint16_t UniversalEngineShaper_GetPreviousClusterStart(void* self) {
    using Fn = std::uint16_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB2410U)));
    return target(self);
}

// RVA 0xB2440; ?JoinsLeft@UniversalCluster@ShapingLibraryInternal@@QEBA_NXZ; PDB internal.
[[nodiscard]] inline bool UniversalCluster_JoinsLeft(const void* self) {
    using Fn = bool (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB2440U)));
    return target(self);
}

// RVA 0xB2470; ?JoinsRight@UniversalCluster@ShapingLibraryInternal@@QEBA_NXZ; PDB internal.
[[nodiscard]] inline bool UniversalCluster_JoinsRight(const void* self) {
    using Fn = bool (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB2470U)));
    return target(self);
}

// RVA 0xB24A0; ?PerformClusterShaping@UniversalEngineShaper@@MEAAJAEAVCShapingString@@AEAVotlList@@PEAUotlFeatureDesc@@AEAUotlRunProp@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t UniversalEngineShaper_PerformClusterShaping(void* self, void* p0, void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB24A0U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0xB2858; ?PerformShaping@UniversalEngineShaper@@IEAAJPEBJPEAPEBUSHAPING_TEXTRANGE_PROPERTIES@@JAEAVCShapingString@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t UniversalEngineShaper_PerformShaping(void* self, const void* p0, const void* p1, std::int32_t p2, void* p3) {
    using Fn = std::int32_t (*)(void*, const void*, const void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB2858U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0xB2AEC; ?RecordGlyphsAndGlyphProperties@UniversalEngineShaper@@IEAAJPEAGPEAUSHAPING_GLYPHPROP@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t UniversalEngineShaper_RecordGlyphsAndGlyphProperties(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB2AECU)));
    return target(self, p0, p1);
}

// RVA 0xB2C94; ?RecordLogicalClusters@UniversalEngineShaper@@IEAAXAEAV?$CShapingVector@G@@@Z; PDB internal.
inline void UniversalEngineShaper_RecordLogicalClusters(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB2C94U)));
    target(self, p0);
}

// RVA 0xB2D8C; ?RecordOutput@UniversalEngineShaper@@IEAAJAEAVCShapingString@@AEAV?$CShapingVector@G@@AEAV?$CShapingVector@USHAPING_CHARPROP@@@@PEAGPEAUSHAPING_GLYPHPROP@@PEAJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t UniversalEngineShaper_RecordOutput(void* self, void* p0, void* p1, void* p2, void* p3, void* p4, void* p5) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB2D8CU)));
    return target(self, p0, p1, p2, p3, p4, p5);
}

// RVA 0xB2E1C; ?RecordShapingInfo@UniversalEngineShaper@@IEAAXPEBVUniversalCluster@ShapingLibraryInternal@@PEAW4POSITIONAL_SHAPE_TYPE@@PEA_N_N@Z; PDB internal.
inline void UniversalEngineShaper_RecordShapingInfo(void* self, const void* p0, void* p1, void* p2, bool p3) {
    using Fn = void (*)(void*, const void*, void*, void*, bool);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB2E1CU)));
    target(self, p0, p1, p2, p3);
}

// RVA 0xB2FA0; ?UniversalEngineGetBreakingProperties@@YAJPEAVIShapingClient@@PEBUSHAPING_PROPERTIES@@AEAVCShapingString@@AEAV?$CShapingVector@USHAPING_BREAKINGPROP@@@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_UniversalEngineGetBreakingProperties(void* p0, const void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB2FA0U)));
    return target(p0, p1, p2, p3);
}

// RVA 0xB31D0; ?UniversalEngineGetGlyphs@@YAJPEAVIShapingClient@@PEAVIShapingFont@@PEBUSHAPING_PROPERTIES@@PEBJPEAPEBUSHAPING_TEXTRANGE_PROPERTIES@@JAEAVCShapingString@@AEAV?$CShapingVector@G@@AEAV?$CShapingVector@USHAPING_CHARPROP@@@@JPEAGPEAUSHAPING_GLYPHPROP@@PEAJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_UniversalEngineGetGlyphs(void* p0, void* p1, const void* p2, const void* p3, const void* p4, std::int32_t p5, void* p6, void* p7, void* p8, std::int32_t p9, void* p10, void* p11, void* p12) {
    using Fn = std::int32_t (*)(void*, void*, const void*, const void*, const void*, std::int32_t, void*, void*, void*, std::int32_t, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB31D0U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11, p12);
}

// RVA 0xB32E0; ?HebrewEngineGetBreakingProperties@@YAJPEAVIShapingClient@@PEBUSHAPING_PROPERTIES@@AEAVCShapingString@@AEAV?$CShapingVector@USHAPING_BREAKINGPROP@@@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_HebrewEngineGetBreakingProperties(void* p0, const void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB32E0U)));
    return target(p0, p1, p2, p3);
}

// RVA 0xB34F0; ?HebrewEngineGetGlyphPositions@@YAJPEAVIShapingClient@@PEAVIShapingFont@@PEBUSHAPING_PROPERTIES@@PEBJPEAPEBUSHAPING_TEXTRANGE_PROPERTIES@@JAEAVCShapingString@@AEAV?$CReadonlyShapingVector@G@@AEAV?$CShapingVector@USHAPING_CHARPROP@@@@PEBGPEBUSHAPING_GLYPHPROP@@JPEAJPEAUSHAPING_GLYPHOFFSET@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_HebrewEngineGetGlyphPositions(void* p0, void* p1, const void* p2, const void* p3, const void* p4, std::int32_t p5, void* p6, void* p7, void* p8, const void* p9, const void* p10, std::int32_t p11, void* p12, void* p13) {
    using Fn = std::int32_t (*)(void*, void*, const void*, const void*, const void*, std::int32_t, void*, void*, void*, const void*, const void*, std::int32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB34F0U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11, p12, p13);
}

// RVA 0xB3640; ?HebrewEngineGetGlyphs@@YAJPEAVIShapingClient@@PEAVIShapingFont@@PEBUSHAPING_PROPERTIES@@PEBJPEAPEBUSHAPING_TEXTRANGE_PROPERTIES@@JAEAVCShapingString@@AEAV?$CShapingVector@G@@AEAV?$CShapingVector@USHAPING_CHARPROP@@@@JPEAGPEAUSHAPING_GLYPHPROP@@PEAJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_HebrewEngineGetGlyphs(void* p0, void* p1, const void* p2, const void* p3, const void* p4, std::int32_t p5, void* p6, void* p7, void* p8, std::int32_t p9, void* p10, void* p11, void* p12) {
    using Fn = std::int32_t (*)(void*, void*, const void*, const void*, const void*, std::int32_t, void*, void*, void*, std::int32_t, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB3640U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11, p12);
}

// RVA 0xB3E10; ?HebrewEngineLoadEngine@@YAJPEAVIShapingClient@@PEAVIShapingFont@@PEAVIShapingCacheWriter@@J@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_HebrewEngineLoadEngine(void* p0, void* p1, void* p2, std::int32_t p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB3E10U)));
    return target(p0, p1, p2, p3);
}

// RVA 0xB3FF8; ?Init@?$CCacheSlot@UHEBREW_FONT_CACHE_DATA@@$0BBI@$0BAAAA@@ShapingLibraryInternal@@QEAAHPEAVIShapingFont@@PEAVIShapingClient@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CCacheSlot_struct_HEBREW_FONT_CACHE_DATA__280__65536__Init(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB3FF8U)));
    return target(self, p0, p1);
}

// RVA 0xB4100; ?KhmerEngineGetBreakingProperties@@YAJPEAVIShapingClient@@PEBUSHAPING_PROPERTIES@@AEAVCShapingString@@AEAV?$CShapingVector@USHAPING_BREAKINGPROP@@@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_KhmerEngineGetBreakingProperties(void* p0, const void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB4100U)));
    return target(p0, p1, p2, p3);
}

// RVA 0xB42D0; ?KhmerEngineGetGlyphPositions@@YAJPEAVIShapingClient@@PEAVIShapingFont@@PEBUSHAPING_PROPERTIES@@PEBJPEAPEBUSHAPING_TEXTRANGE_PROPERTIES@@JAEAVCShapingString@@AEAV?$CReadonlyShapingVector@G@@AEAV?$CShapingVector@USHAPING_CHARPROP@@@@PEBGPEBUSHAPING_GLYPHPROP@@JPEAJPEAUSHAPING_GLYPHOFFSET@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_KhmerEngineGetGlyphPositions(void* p0, void* p1, const void* p2, const void* p3, const void* p4, std::int32_t p5, void* p6, void* p7, void* p8, const void* p9, const void* p10, std::int32_t p11, void* p12, void* p13) {
    using Fn = std::int32_t (*)(void*, void*, const void*, const void*, const void*, std::int32_t, void*, void*, void*, const void*, const void*, std::int32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB42D0U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11, p12, p13);
}

// RVA 0xB4660; ?KhmerEngineGetGlyphs@@YAJPEAVIShapingClient@@PEAVIShapingFont@@PEBUSHAPING_PROPERTIES@@PEBJPEAPEBUSHAPING_TEXTRANGE_PROPERTIES@@JAEAVCShapingString@@AEAV?$CShapingVector@G@@AEAV?$CShapingVector@USHAPING_CHARPROP@@@@JPEAGPEAUSHAPING_GLYPHPROP@@PEAJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_KhmerEngineGetGlyphs(void* p0, void* p1, const void* p2, const void* p3, const void* p4, std::int32_t p5, void* p6, void* p7, void* p8, std::int32_t p9, void* p10, void* p11, void* p12) {
    using Fn = std::int32_t (*)(void*, void*, const void*, const void*, const void*, std::int32_t, void*, void*, void*, std::int32_t, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB4660U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11, p12);
}

// RVA 0xB4E50; ?KhmerEngineLoadEngine@@YAJPEAVIShapingClient@@PEAVIShapingFont@@PEAVIShapingCacheWriter@@J@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_KhmerEngineLoadEngine(void* p0, void* p1, void* p2, std::int32_t p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB4E50U)));
    return target(p0, p1, p2, p3);
}

// RVA 0xB4F90; ?ArabicEngineGetBreakingProperties@@YAJPEAVIShapingClient@@PEBUSHAPING_PROPERTIES@@AEAVCShapingString@@AEAV?$CShapingVector@USHAPING_BREAKINGPROP@@@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ArabicEngineGetBreakingProperties(void* p0, const void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB4F90U)));
    return target(p0, p1, p2, p3);
}

// RVA 0xB52F4; ?FillReallocatedArabicShapeBfrs@ShapingLibraryInternal@@YAGGGPEAKPEAUtag_OtlShapeInfo@1@@Z; PDB internal.
[[nodiscard]] inline std::uint16_t ShapingLibraryInternal_FillReallocatedArabicShapeBfrs(void* self, std::uint16_t p0, std::uint16_t p1, void* p2, void* p3) {
    using Fn = std::uint16_t (*)(void*, std::uint16_t, std::uint16_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB52F4U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0xB53A0; ?FixLtrInvalidBaseOrder@@YAXPEAUtag_OtlShapeInfo@ShapingLibraryInternal@@PEAKAEBVCShapingString@@PEAGG@Z; PDB internal.
inline void global_FixLtrInvalidBaseOrder(void* p0, void* p1, const void* p2, void* p3, std::uint16_t p4) {
    using Fn = void (*)(void*, void*, const void*, void*, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB53A0U)));
    target(p0, p1, p2, p3, p4);
}

// RVA 0xB54FC; ?IsArabicNumericString@ShapingLibraryInternal@@YAHAEBVCShapingString@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t ShapingLibraryInternal_IsArabicNumericString(void* self, const void* p0) {
    using Fn = std::int32_t (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB54FCU)));
    return target(self, p0);
}

// RVA 0xB5588; ?OtlJustifyWithKashida@ShapingLibraryInternal@@YAJPEAVIShapingClient@@PEBGHPEBJ2PEBUSHAPING_GLYPHOFFSET@@KKHPEAPEAEPEAPEAGPEAPEAHPEAHPEAPEAU3@@Z; PDB internal.
[[nodiscard]] inline std::int32_t ShapingLibraryInternal_OtlJustifyWithKashida(void* self, void* p0, const void* p1, std::int32_t p2, const void* p3, const void* p4, const void* p5, std::uint32_t p6, std::uint32_t p7, std::int32_t p8, void* p9, void* p10, void* p11, void* p12, void* p13) {
    using Fn = std::int32_t (*)(void*, void*, const void*, std::int32_t, const void*, const void*, const void*, std::uint32_t, std::uint32_t, std::int32_t, void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB5588U)));
    return target(self, p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11, p12, p13);
}

// RVA 0xB5854; ?Resize@?$MemoryBuffer@USHAPING_GLYPHPROP@@@@QEAAHJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t MemoryBuffer_struct_SHAPING_GLYPHPROP__Resize(void* self, std::int32_t p0) {
    using Fn = std::int32_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB5854U)));
    return target(self, p0);
}

// RVA 0xB5854; ?Resize@?$MemoryBuffer@_W@@QEAAHJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t MemoryBuffer_wchar_t__Resize(void* self, std::int32_t p0) {
    using Fn = std::int32_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB5854U)));
    return target(self, p0);
}

// RVA 0xB5924; ?ReverseCopyArabicString@ShapingLibraryInternal@@YAXAEBVCShapingString@@PEAK@Z; PDB internal.
inline void ShapingLibraryInternal_ReverseCopyArabicString(void* self, const void* p0, void* p1) {
    using Fn = void (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB5924U)));
    target(self, p0, p1);
}

// RVA 0xB5A90; ?HangulEngineGetBreakingProperties@@YAJPEAVIShapingClient@@PEBUSHAPING_PROPERTIES@@AEAVCShapingString@@AEAV?$CShapingVector@USHAPING_BREAKINGPROP@@@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_HangulEngineGetBreakingProperties(void* p0, const void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB5A90U)));
    return target(p0, p1, p2, p3);
}

// RVA 0xB5C80; ?HangulEngineGetGlyphs@@YAJPEAVIShapingClient@@PEAVIShapingFont@@PEBUSHAPING_PROPERTIES@@PEBJPEAPEBUSHAPING_TEXTRANGE_PROPERTIES@@JAEAVCShapingString@@AEAV?$CShapingVector@G@@AEAV?$CShapingVector@USHAPING_CHARPROP@@@@JPEAGPEAUSHAPING_GLYPHPROP@@PEAJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_HangulEngineGetGlyphs(void* p0, void* p1, const void* p2, const void* p3, const void* p4, std::int32_t p5, void* p6, void* p7, void* p8, std::int32_t p9, void* p10, void* p11, void* p12) {
    using Fn = std::int32_t (*)(void*, void*, const void*, const void*, const void*, std::int32_t, void*, void*, void*, std::int32_t, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB5C80U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11, p12);
}

// RVA 0xB6510; ?HangulEngineLoadEngine@@YAJPEAVIShapingClient@@PEAVIShapingFont@@PEAVIShapingCacheWriter@@J@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_HangulEngineLoadEngine(void* p0, void* p1, void* p2, std::int32_t p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB6510U)));
    return target(p0, p1, p2, p3);
}

// RVA 0xB6884; ?Init@?$CCacheSlot@UHANGUL_FONT_CACHE_DATA@@$0BCF@$0BAAAA@@ShapingLibraryInternal@@QEAAHPEAVIShapingFont@@PEAVIShapingClient@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CCacheSlot_struct_HANGUL_FONT_CACHE_DATA__293__65536__Init(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB6884U)));
    return target(self, p0, p1);
}

// RVA 0xB6990; ?ThaiLaoEngineGetGlyphs@@YAJPEAVIShapingClient@@PEAVIShapingFont@@PEBUSHAPING_PROPERTIES@@PEBJPEAPEBUSHAPING_TEXTRANGE_PROPERTIES@@JAEAVCShapingString@@AEAV?$CShapingVector@G@@AEAV?$CShapingVector@USHAPING_CHARPROP@@@@JPEAGPEAUSHAPING_GLYPHPROP@@PEAJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ThaiLaoEngineGetGlyphs(void* p0, void* p1, const void* p2, const void* p3, const void* p4, std::int32_t p5, void* p6, void* p7, void* p8, std::int32_t p9, void* p10, void* p11, void* p12) {
    using Fn = std::int32_t (*)(void*, void*, const void*, const void*, const void*, std::int32_t, void*, void*, void*, std::int32_t, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB6990U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11, p12);
}

// RVA 0xB7140; ?ThaiLaoEngineLoadEngine@@YAJPEAVIShapingClient@@PEAVIShapingFont@@PEAVIShapingCacheWriter@@J@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ThaiLaoEngineLoadEngine(void* p0, void* p1, void* p2, std::int32_t p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB7140U)));
    return target(p0, p1, p2, p3);
}

// RVA 0xB7210; ?GetVariationStoreValue@COtlsClient@@UEAAHPEBXKKKAEAJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t COtlsClient_GetVariationStoreValue(void* self, const void* p0, std::uint32_t p1, std::uint32_t p2, std::uint32_t p3, void* p4) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t, std::uint32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB7210U)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0xB724C; ?RemapRunProperties@@YAJAEAVCShapingString@@PEBJPEAPEBUSHAPING_TEXTRANGE_PROPERTIES@@JJPEAJ23@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_RemapRunProperties(void* p0, const void* p1, const void* p2, std::int32_t p3, std::int32_t p4, void* p5, const void* p6, void* p7) {
    using Fn = std::int32_t (*)(void*, const void*, const void*, std::int32_t, std::int32_t, void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB724CU)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7);
}

// RVA 0xB74E4; ?CanonicalReorderMarks@ShapingLibraryInternal@@YAXPEBUIndicTriggerClassification@1@GPEAK@Z; PDB internal.
inline void ShapingLibraryInternal_CanonicalReorderMarks(void* self, const void* p0, std::uint16_t p1, void* p2) {
    using Fn = void (*)(void*, const void*, std::uint16_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB74E4U)));
    target(self, p0, p1, p2);
}

// RVA 0xB77C0; ?FinalizeOffsets@ShapingLibraryInternal@@YAXAEAUSylAttributes@1@AEAW4ConsonantState@1@G@Z; PDB internal.
inline void ShapingLibraryInternal_FinalizeOffsets(void* self, void* p0, void* p1, std::uint16_t p2) {
    using Fn = void (*)(void*, void*, void*, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB77C0U)));
    target(self, p0, p1, p2);
}

// RVA 0xB782C; ?FindPrebaseAnchor@ShapingLibraryInternal@@YAHPEBUIndicTriggerClassification@1@AEAUSylAttributes@1@GPEAKPEAGPEAUotlGlyphInfo@@H3@Z; PDB internal.
[[nodiscard]] inline std::int32_t ShapingLibraryInternal_FindPrebaseAnchor(void* self, const void* p0, void* p1, std::uint16_t p2, void* p3, void* p4, void* p5, std::int32_t p6, void* p7) {
    using Fn = std::int32_t (*)(void*, const void*, void*, std::uint16_t, void*, void*, void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB782CU)));
    return target(self, p0, p1, p2, p3, p4, p5, p6, p7);
}

// RVA 0xB79C8; ?FindRephAnchor@ShapingLibraryInternal@@YAXPEBUIndicTriggerClassification@1@AEAUSylAttributes@1@PEAKPEAGGPEAUotlGlyphInfo@@3@Z; PDB internal.
inline void ShapingLibraryInternal_FindRephAnchor(void* self, const void* p0, void* p1, void* p2, void* p3, std::uint16_t p4, void* p5, void* p6) {
    using Fn = void (*)(void*, const void*, void*, void*, void*, std::uint16_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB79C8U)));
    target(self, p0, p1, p2, p3, p4, p5, p6);
}

// RVA 0xB7B88; ?GetIndicClassificationTable@ShapingLibraryInternal@@YAPEBUIndicTriggerClassification@1@J@Z; PDB internal.
[[nodiscard]] inline const void* ShapingLibraryInternal_GetIndicClassificationTable(void* self, std::int32_t p0) {
    using Fn = const void* (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB7B88U)));
    return target(self, p0);
}

// RVA 0xB7C08; ?GetSyllable@ShapingLibraryInternal@@YAXPEBUIndicTriggerClassification@1@AEAVCShapingString@@GAEAUSylAttributes@1@@Z; PDB internal.
inline void ShapingLibraryInternal_GetSyllable(void* self, const void* p0, void* p1, std::uint16_t p2, void* p3) {
    using Fn = void (*)(void*, const void*, void*, std::uint16_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB7C08U)));
    target(self, p0, p1, p2, p3);
}

// RVA 0xB8464; ?GetTriggerClass@ShapingLibraryInternal@@YAGPEBUIndicTriggerClassification@1@K@Z; PDB internal.
[[nodiscard]] inline std::uint16_t ShapingLibraryInternal_GetTriggerClass(void* self, const void* p0, std::uint32_t p1) {
    using Fn = std::uint16_t (*)(void*, const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB8464U)));
    return target(self, p0, p1);
}

// RVA 0xB8574; ?IsValidMatra@ShapingLibraryInternal@@YAHAEAVCShapingString@@GPEAGGAEAUSylAttributes@1@@Z; PDB internal.
[[nodiscard]] inline std::int32_t ShapingLibraryInternal_IsValidMatra(void* self, void* p0, std::uint16_t p1, void* p2, std::uint16_t p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, std::uint16_t, void*, std::uint16_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB8574U)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0xB8650; ?IsValidVowelMatra@ShapingLibraryInternal@@YAHKK@Z; PDB internal.
[[nodiscard]] inline std::int32_t ShapingLibraryInternal_IsValidVowelMatra(void* self, std::uint32_t p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB8650U)));
    return target(self, p0, p1);
}

// RVA 0xB88AC; ?MoveChars@ShapingLibraryInternal@@YAGAEAUSylAttributes@1@AEAUReorderStatus@1@GGGPEAK@Z; PDB internal.
[[nodiscard]] inline std::uint16_t ShapingLibraryInternal_MoveChars(void* self, void* p0, void* p1, std::uint16_t p2, std::uint16_t p3, std::uint16_t p4, void* p5) {
    using Fn = std::uint16_t (*)(void*, void*, void*, std::uint16_t, std::uint16_t, std::uint16_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB88ACU)));
    return target(self, p0, p1, p2, p3, p4, p5);
}

// RVA 0xB8BCC; ?ReorderChars@ShapingLibraryInternal@@YAHPEBUIndicTriggerClassification@1@AEAUSylAttributes@1@PEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t ShapingLibraryInternal_ReorderChars(void* self, const void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB8BCCU)));
    return target(self, p0, p1, p2);
}

// RVA 0xB8E58; ?ReorderGlyphBackward@ShapingLibraryInternal@@YAHGGGPEAGGPEAUotlGlyphInfo@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t ShapingLibraryInternal_ReorderGlyphBackward(void* self, std::uint16_t p0, std::uint16_t p1, std::uint16_t p2, void* p3, std::uint16_t p4, void* p5) {
    using Fn = std::int32_t (*)(void*, std::uint16_t, std::uint16_t, std::uint16_t, void*, std::uint16_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB8E58U)));
    return target(self, p0, p1, p2, p3, p4, p5);
}

// RVA 0xB902C; ?ReorderGlyphForward@ShapingLibraryInternal@@YAHGGGPEAGGPEAUotlGlyphInfo@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t ShapingLibraryInternal_ReorderGlyphForward(void* self, std::uint16_t p0, std::uint16_t p1, std::uint16_t p2, void* p3, std::uint16_t p4, void* p5) {
    using Fn = std::int32_t (*)(void*, std::uint16_t, std::uint16_t, std::uint16_t, void*, std::uint16_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB902CU)));
    return target(self, p0, p1, p2, p3, p4, p5);
}

// RVA 0xB923C; ?ReorderGlyphs@ShapingLibraryInternal@@YAHPEBUIndicTriggerClassification@1@AEAUSylAttributes@1@GPEAKPEAGPEAUotlGlyphInfo@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t ShapingLibraryInternal_ReorderGlyphs(void* self, const void* p0, void* p1, std::uint16_t p2, void* p3, void* p4, void* p5) {
    using Fn = std::int32_t (*)(void*, const void*, void*, std::uint16_t, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB923CU)));
    return target(self, p0, p1, p2, p3, p4, p5);
}

// RVA 0xB94F0; ?ReorderHalant@ShapingLibraryInternal@@YAXPEBUIndicTriggerClassification@1@AEAUSylAttributes@1@AEAUReorderStatus@1@PEAK@Z; PDB internal.
inline void ShapingLibraryInternal_ReorderHalant(void* self, const void* p0, void* p1, void* p2, void* p3) {
    using Fn = void (*)(void*, const void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB94F0U)));
    target(self, p0, p1, p2, p3);
}

// RVA 0xB967C; ?ReorderMatraChars@ShapingLibraryInternal@@YAXPEBUIndicTriggerClassification@1@AEAUSylAttributes@1@AEAUReorderStatus@1@PEAK@Z; PDB internal.
inline void ShapingLibraryInternal_ReorderMatraChars(void* self, const void* p0, void* p1, void* p2, void* p3) {
    using Fn = void (*)(void*, const void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB967CU)));
    target(self, p0, p1, p2, p3);
}

// RVA 0xB9A7C; ?UpdateFontClassificationTable@ShapingLibraryInternal@@YAHPEAUotlRunProp@@PEAVotlList@@1PEAUIndicTriggerClassification@1@HK@Z; PDB internal.
[[nodiscard]] inline std::int32_t ShapingLibraryInternal_UpdateFontClassificationTable(void* self, void* p0, void* p1, void* p2, void* p3, std::int32_t p4, std::uint32_t p5) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, void*, std::int32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB9A7CU)));
    return target(self, p0, p1, p2, p3, p4, p5);
}

// RVA 0xB9E9C; ?AdjustCharMap@StretchGlyphShaper@ShapingLibraryInternal@@AEAAXXZ; PDB internal.
inline void StretchGlyphShaper_AdjustCharMap(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB9E9CU)));
    target(self);
}

// RVA 0xB9F68; ?CalcMinSpacingWidthNeeded@StretchGlyphPositioner@ShapingLibraryInternal@@AEAAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t StretchGlyphPositioner_CalcMinSpacingWidthNeeded(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB9F68U)));
    return target(self);
}

// RVA 0xBA030; ?CheckFeatureExistenceWithFallback@ShapingLibraryInternal@@YAHPEAUotlRunProp@@PEAVotlList@@HHHH@Z; PDB internal.
[[nodiscard]] inline std::int32_t ShapingLibraryInternal_CheckFeatureExistenceWithFallback(void* self, void* p0, void* p1, std::int32_t p2, std::int32_t p3, std::int32_t p4, std::int32_t p5) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::int32_t, std::int32_t, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBA030U)));
    return target(self, p0, p1, p2, p3, p4, p5);
}

// RVA 0xBA0D0; ?CmapLookup@ShapingLibraryInternal@@YAGPEAVIShapingClient@@PEAVIShapingFont@@PEBUCOMMON_FONT_CACHE_DATA@1@_NK@Z; PDB internal.
[[nodiscard]] inline std::uint16_t ShapingLibraryInternal_CmapLookup(void* self, void* p0, void* p1, const void* p2, bool p3, std::uint32_t p4) {
    using Fn = std::uint16_t (*)(void*, void*, void*, const void*, bool, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBA0D0U)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0xBA190; ?CopyShapesToReallocBfrs@ShapingLibraryInternal@@YAGGPEAK0PEAUtag_OtlShapeInfo@1@G001@Z; PDB internal.
[[nodiscard]] inline std::uint16_t ShapingLibraryInternal_CopyShapesToReallocBfrs(void* self, std::uint16_t p0, void* p1, void* p2, void* p3, std::uint16_t p4, void* p5, void* p6, void* p7) {
    using Fn = std::uint16_t (*)(void*, std::uint16_t, void*, void*, void*, std::uint16_t, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBA190U)));
    return target(self, p0, p1, p2, p3, p4, p5, p6, p7);
}

// RVA 0xBA248; ?FillReallocatedShapeBfrs@ShapingLibraryInternal@@YAGGGPEAK0PEAUtag_OtlShapeInfo@1@@Z; PDB internal.
[[nodiscard]] inline std::uint16_t ShapingLibraryInternal_FillReallocatedShapeBfrs(void* self, std::uint16_t p0, std::uint16_t p1, void* p2, void* p3, void* p4) {
    using Fn = std::uint16_t (*)(void*, std::uint16_t, std::uint16_t, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBA248U)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0xBA2F4; ?InsertInvalidBaseChar@ShapingLibraryInternal@@YAXPEAK0PEAUtag_OtlShapeInfo@1@@Z; PDB internal.
inline void ShapingLibraryInternal_InsertInvalidBaseChar(void* self, void* p0, void* p1, void* p2) {
    using Fn = void (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBA2F4U)));
    target(self, p0, p1, p2);
}

// RVA 0xBA33C; ?InsertRepeatingGlyphs@StretchGlyphShaper@ShapingLibraryInternal@@AEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t StretchGlyphShaper_InsertRepeatingGlyphs(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBA33CU)));
    return target(self);
}

// RVA 0xBA480; ?InsertRepeatingGlyphsSome@StretchGlyphShaper@ShapingLibraryInternal@@AEAAJH@Z; PDB internal.
[[nodiscard]] inline std::int32_t StretchGlyphShaper_InsertRepeatingGlyphsSome(void* self, std::int32_t p0) {
    using Fn = std::int32_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBA480U)));
    return target(self, p0);
}

// RVA 0xBA60C; ?InsertSpacingGlyph@StretchGlyphShaper@ShapingLibraryInternal@@AEAAXGG@Z; PDB internal.
inline void StretchGlyphShaper_InsertSpacingGlyph(void* self, std::uint16_t p0, std::uint16_t p1) {
    using Fn = void (*)(void*, std::uint16_t, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBA60CU)));
    target(self, p0, p1);
}

// RVA 0xBA6FC; ?InsertSpacingGlyphsAroundEnclosedGlyphs@StretchGlyphShaper@ShapingLibraryInternal@@AEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t StretchGlyphShaper_InsertSpacingGlyphsAroundEnclosedGlyphs(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBA6FCU)));
    return target(self);
}

// RVA 0xBA758; ?MoveLastStretchGlyphAfterEnclosedGlyphs@StretchGlyphShaper@ShapingLibraryInternal@@AEAAXXZ; PDB internal.
inline void StretchGlyphShaper_MoveLastStretchGlyphAfterEnclosedGlyphs(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBA758U)));
    target(self);
}

// RVA 0xBA800; ?PositionFixedRepeatingPair@StretchGlyphPositioner@ShapingLibraryInternal@@AEAAXPEAH000H0@Z; PDB internal.
inline void StretchGlyphPositioner_PositionFixedRepeatingPair(void* self, void* p0, void* p1, void* p2, void* p3, std::int32_t p4, void* p5) {
    using Fn = void (*)(void*, void*, void*, void*, void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBA800U)));
    target(self, p0, p1, p2, p3, p4, p5);
}

// RVA 0xBA908; ?PositionStretchGlyph@StretchGlyphPositioner@ShapingLibraryInternal@@AEAAXXZ; PDB internal.
inline void StretchGlyphPositioner_PositionStretchGlyph(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBA908U)));
    target(self);
}

// RVA 0xBAB00; ?ShapeStretchGlyph@StretchGlyphShaper@ShapingLibraryInternal@@AEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t StretchGlyphShaper_ShapeStretchGlyph(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBAB00U)));
    return target(self);
}

// RVA 0xBAC2C; ?TryFindNextStretchGlyph@StretchGlyphShaper@ShapingLibraryInternal@@AEAAHPEBK@Z; PDB internal.
[[nodiscard]] inline std::int32_t StretchGlyphShaper_TryFindNextStretchGlyph(void* self, const void* p0) {
    using Fn = std::int32_t (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBAC2CU)));
    return target(self, p0);
}

// RVA 0xBACB8; ?GetMyanmarSyllable@MyanmarCluster@ShapingLibraryInternal@@AEAAXAEBVCShapingString@@G@Z; PDB internal.
inline void MyanmarCluster_GetMyanmarSyllable(void* self, const void* p0, std::uint16_t p1) {
    using Fn = void (*)(void*, const void*, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBACB8U)));
    target(self, p0, p1);
}

// RVA 0xBB384; ?GetMyanmarTriggerClass@ShapingLibraryInternal@@YAGPEBUMyanmarTriggerClassification@1@K@Z; PDB internal.
[[nodiscard]] inline std::uint16_t ShapingLibraryInternal_GetMyanmarTriggerClass(void* self, const void* p0, std::uint32_t p1) {
    using Fn = std::uint16_t (*)(void*, const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBB384U)));
    return target(self, p0, p1);
}

// RVA 0xBB450; ?ReorderMyanmarChars@MyanmarCluster@ShapingLibraryInternal@@QEAAJPEAVIShapingClient@@PEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t MyanmarCluster_ReorderMyanmarChars(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBB450U)));
    return target(self, p0, p1);
}

// RVA 0xBB648; ??$ShiftMembersBackwardsInArrayBySpecificAmount@G@ShapingLibraryInternal@@YAJPEAVIShapingClient@@PEAGGGGG@Z; PDB internal.
[[nodiscard]] inline std::int32_t ShapingLibraryInternal_ShiftMembersBackwardsInArrayBySpecificAmount_unsigned_short(void* self, void* p0, void* p1, std::uint16_t p2, std::uint16_t p3, std::uint16_t p4, std::uint16_t p5) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint16_t, std::uint16_t, std::uint16_t, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBB648U)));
    return target(self, p0, p1, p2, p3, p4, p5);
}

// RVA 0xBB754; ??$ShiftMembersBackwardsInArrayBySpecificAmount@K@ShapingLibraryInternal@@YAJPEAVIShapingClient@@PEAKGGGG@Z; PDB internal.
[[nodiscard]] inline std::int32_t ShapingLibraryInternal_ShiftMembersBackwardsInArrayBySpecificAmount_unsigned_long(void* self, void* p0, void* p1, std::uint16_t p2, std::uint16_t p3, std::uint16_t p4, std::uint16_t p5) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint16_t, std::uint16_t, std::uint16_t, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBB754U)));
    return target(self, p0, p1, p2, p3, p4, p5);
}

// RVA 0xBB84C; ??$ShiftMembersBackwardsInArrayBySpecificAmount@UotlGlyphInfo@@@ShapingLibraryInternal@@YAJPEAVIShapingClient@@PEAUotlGlyphInfo@@GGGG@Z; PDB internal.
[[nodiscard]] inline std::int32_t ShapingLibraryInternal_ShiftMembersBackwardsInArrayBySpecificAmount_struct_otlGlyphInfo(void* self, void* p0, void* p1, std::uint16_t p2, std::uint16_t p3, std::uint16_t p4, std::uint16_t p5) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint16_t, std::uint16_t, std::uint16_t, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBB84CU)));
    return target(self, p0, p1, p2, p3, p4, p5);
}

// RVA 0xBB958; ??$ShiftMembersForwardInArrayBySpecificAmount@G@ShapingLibraryInternal@@YAJPEAVIShapingClient@@PEAGGGGG@Z; PDB internal.
[[nodiscard]] inline std::int32_t ShapingLibraryInternal_ShiftMembersForwardInArrayBySpecificAmount_unsigned_short(void* self, void* p0, void* p1, std::uint16_t p2, std::uint16_t p3, std::uint16_t p4, std::uint16_t p5) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint16_t, std::uint16_t, std::uint16_t, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBB958U)));
    return target(self, p0, p1, p2, p3, p4, p5);
}

// RVA 0xBBA80; ??$ShiftMembersForwardInArrayBySpecificAmount@K@ShapingLibraryInternal@@YAJPEAVIShapingClient@@PEAKGGGG@Z; PDB internal.
[[nodiscard]] inline std::int32_t ShapingLibraryInternal_ShiftMembersForwardInArrayBySpecificAmount_unsigned_long(void* self, void* p0, void* p1, std::uint16_t p2, std::uint16_t p3, std::uint16_t p4, std::uint16_t p5) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint16_t, std::uint16_t, std::uint16_t, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBBA80U)));
    return target(self, p0, p1, p2, p3, p4, p5);
}

// RVA 0xBBB90; ??$ShiftMembersForwardInArrayBySpecificAmount@UotlGlyphInfo@@@ShapingLibraryInternal@@YAJPEAVIShapingClient@@PEAUotlGlyphInfo@@GGGG@Z; PDB internal.
[[nodiscard]] inline std::int32_t ShapingLibraryInternal_ShiftMembersForwardInArrayBySpecificAmount_struct_otlGlyphInfo(void* self, void* p0, void* p1, std::uint16_t p2, std::uint16_t p3, std::uint16_t p4, std::uint16_t p5) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint16_t, std::uint16_t, std::uint16_t, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBBB90U)));
    return target(self, p0, p1, p2, p3, p4, p5);
}

// RVA 0xBBDCC; ?AreGlyphsIdentical@UniversalCluster@ShapingLibraryInternal@@IEBA_NPEBUotlGlyphInfo@@0PEAGG@Z; PDB internal.
[[nodiscard]] inline bool UniversalCluster_AreGlyphsIdentical(const void* self, const void* p0, const void* p1, void* p2, std::uint16_t p3) {
    using Fn = bool (*)(const void*, const void*, const void*, void*, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBBDCCU)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0xBBDFC; ?GetBaseCharLocForPrebaseMove@UniversalCluster@ShapingLibraryInternal@@IEAAGPEAKPEAGPEAUotlGlyphInfo@@GG@Z; PDB internal.
[[nodiscard]] inline std::uint16_t UniversalCluster_GetBaseCharLocForPrebaseMove(void* self, void* p0, void* p1, void* p2, std::uint16_t p3, std::uint16_t p4) {
    using Fn = std::uint16_t (*)(void*, void*, void*, void*, std::uint16_t, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBBDFCU)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0xBBE50; ?GetBaseCharLocForRphf@UniversalCluster@ShapingLibraryInternal@@IEAAGPEBKPEBGPEBUotlGlyphInfo@@GG@Z; PDB internal.
[[nodiscard]] inline std::uint16_t UniversalCluster_GetBaseCharLocForRphf(void* self, const void* p0, const void* p1, const void* p2, std::uint16_t p3, std::uint16_t p4) {
    using Fn = std::uint16_t (*)(void*, const void*, const void*, const void*, std::uint16_t, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBBE50U)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0xBBED4; ?GetNumSplitVowelComponents@UniversalCluster@ShapingLibraryInternal@@IEBAGK@Z; PDB internal.
[[nodiscard]] inline std::uint16_t UniversalCluster_GetNumSplitVowelComponents(const void* self, std::uint32_t p0) {
    using Fn = std::uint16_t (*)(const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBBED4U)));
    return target(self, p0);
}

// RVA 0xBBF18; ?GetUniversalCluster@UniversalCluster@ShapingLibraryInternal@@IEAAXAEBVCShapingString@@G@Z; PDB internal.
inline void UniversalCluster_GetUniversalCluster(void* self, const void* p0, std::uint16_t p1) {
    using Fn = void (*)(void*, const void*, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBBF18U)));
    target(self, p0, p1);
}

// RVA 0xBBFEC; ?GetUniversalTriggerClass@UniversalCluster@ShapingLibraryInternal@@IEBAGK@Z; PDB internal.
[[nodiscard]] inline std::uint16_t UniversalCluster_GetUniversalTriggerClass(const void* self, std::uint32_t p0) {
    using Fn = std::uint16_t (*)(const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBBFECU)));
    return target(self, p0);
}

// RVA 0xBC050; ?HandleSplitVowel@UniversalCluster@ShapingLibraryInternal@@IEAAXPEAK@Z; PDB internal.
inline void UniversalCluster_HandleSplitVowel(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBC050U)));
    target(self, p0);
}

// RVA 0xBC180; ?HasValidVModPre@UniversalCluster@ShapingLibraryInternal@@IEBA_NXZ; PDB internal.
[[nodiscard]] inline bool UniversalCluster_HasValidVModPre(const void* self) {
    using Fn = bool (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBC180U)));
    return target(self);
}

// RVA 0xBC198; ?InsertDottedCircle@UniversalCluster@ShapingLibraryInternal@@IEAAXPEAK@Z; PDB internal.
inline void UniversalCluster_InsertDottedCircle(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBC198U)));
    target(self, p0);
}

// RVA 0xBC21C; ?RecordPrefApplication@UniversalCluster@ShapingLibraryInternal@@QEAAXPEBGPEBUotlGlyphInfo@@1G@Z; PDB internal.
inline void UniversalCluster_RecordPrefApplication(void* self, const void* p0, const void* p1, const void* p2, std::uint16_t p3) {
    using Fn = void (*)(void*, const void*, const void*, const void*, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBC21CU)));
    target(self, p0, p1, p2, p3);
}

// RVA 0xBC2A4; ?RecordRphfApplication@UniversalCluster@ShapingLibraryInternal@@QEAAXPEBGPEBUotlGlyphInfo@@1G@Z; PDB internal.
inline void UniversalCluster_RecordRphfApplication(void* self, const void* p0, const void* p1, const void* p2, std::uint16_t p3) {
    using Fn = void (*)(void*, const void*, const void*, const void*, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBC2A4U)));
    target(self, p0, p1, p2, p3);
}

// RVA 0xBC32C; ?ReorderCharsBackward@UniversalCluster@ShapingLibraryInternal@@IEAAJPEAVIShapingClient@@PEAKPEAGPEAUotlGlyphInfo@@GGGG@Z; PDB internal.
[[nodiscard]] inline std::int32_t UniversalCluster_ReorderCharsBackward(void* self, void* p0, void* p1, void* p2, void* p3, std::uint16_t p4, std::uint16_t p5, std::uint16_t p6, std::uint16_t p7) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, void*, std::uint16_t, std::uint16_t, std::uint16_t, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBC32CU)));
    return target(self, p0, p1, p2, p3, p4, p5, p6, p7);
}

// RVA 0xBC4C4; ?ReorderCharsBackwardHelper_UpdateCharLocationInfo@UniversalCluster@ShapingLibraryInternal@@IEAAXPEAGGGG@Z; PDB internal.
inline void UniversalCluster_ReorderCharsBackwardHelper_UpdateCharLocationInfo(void* self, void* p0, std::uint16_t p1, std::uint16_t p2, std::uint16_t p3) {
    using Fn = void (*)(void*, void*, std::uint16_t, std::uint16_t, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBC4C4U)));
    target(self, p0, p1, p2, p3);
}

// RVA 0xBC50C; ?ReorderCharsForward@UniversalCluster@ShapingLibraryInternal@@IEAAJPEAVIShapingClient@@PEAKPEAGPEAUotlGlyphInfo@@GGGG@Z; PDB internal.
[[nodiscard]] inline std::int32_t UniversalCluster_ReorderCharsForward(void* self, void* p0, void* p1, void* p2, void* p3, std::uint16_t p4, std::uint16_t p5, std::uint16_t p6, std::uint16_t p7) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, void*, std::uint16_t, std::uint16_t, std::uint16_t, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBC50CU)));
    return target(self, p0, p1, p2, p3, p4, p5, p6, p7);
}

// RVA 0xBC6A4; ?ReorderCharsForwardHelper_UpdateCharLocationInfo@UniversalCluster@ShapingLibraryInternal@@IEAAXPEAGGGG@Z; PDB internal.
inline void UniversalCluster_ReorderCharsForwardHelper_UpdateCharLocationInfo(void* self, void* p0, std::uint16_t p1, std::uint16_t p2, std::uint16_t p3) {
    using Fn = void (*)(void*, void*, std::uint16_t, std::uint16_t, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBC6A4U)));
    target(self, p0, p1, p2, p3);
}

// RVA 0xBC6EC; ?ReorderConsMedPre@UniversalCluster@ShapingLibraryInternal@@IEAAJPEAVIShapingClient@@PEAKPEAGPEAUotlGlyphInfo@@G@Z; PDB internal.
[[nodiscard]] inline std::int32_t UniversalCluster_ReorderConsMedPre(void* self, void* p0, void* p1, void* p2, void* p3, std::uint16_t p4) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, void*, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBC6ECU)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0xBC7D4; ?ReorderGlyphsBackward@UniversalCluster@ShapingLibraryInternal@@IEAAJPEAVIShapingClient@@PEAGPEAUotlGlyphInfo@@GGGG@Z; PDB internal.
[[nodiscard]] inline std::int32_t UniversalCluster_ReorderGlyphsBackward(void* self, void* p0, void* p1, void* p2, std::uint16_t p3, std::uint16_t p4, std::uint16_t p5, std::uint16_t p6) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, std::uint16_t, std::uint16_t, std::uint16_t, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBC7D4U)));
    return target(self, p0, p1, p2, p3, p4, p5, p6);
}

// RVA 0xBC88C; ?ReorderGlyphsForward@UniversalCluster@ShapingLibraryInternal@@IEAAJPEAVIShapingClient@@PEAGPEAUotlGlyphInfo@@GGGG@Z; PDB internal.
[[nodiscard]] inline std::int32_t UniversalCluster_ReorderGlyphsForward(void* self, void* p0, void* p1, void* p2, std::uint16_t p3, std::uint16_t p4, std::uint16_t p5, std::uint16_t p6) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, std::uint16_t, std::uint16_t, std::uint16_t, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBC88CU)));
    return target(self, p0, p1, p2, p3, p4, p5, p6);
}

// RVA 0xBC920; ?ReorderPrebaseTypes@UniversalCluster@ShapingLibraryInternal@@QEAAJPEAVIShapingClient@@PEAKPEAGPEAUotlGlyphInfo@@G@Z; PDB internal.
[[nodiscard]] inline std::int32_t UniversalCluster_ReorderPrebaseTypes(void* self, void* p0, void* p1, void* p2, void* p3, std::uint16_t p4) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, void*, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBC920U)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0xBC9F8; ?ReorderPref@UniversalCluster@ShapingLibraryInternal@@QEAAJPEAVIShapingClient@@PEAKPEAGPEAUotlGlyphInfo@@G@Z; PDB internal.
[[nodiscard]] inline std::int32_t UniversalCluster_ReorderPref(void* self, void* p0, void* p1, void* p2, void* p3, std::uint16_t p4) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, void*, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBC9F8U)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0xBCB08; ?ReorderRphf@UniversalCluster@ShapingLibraryInternal@@QEAAJPEAVIShapingClient@@PEAKPEAGPEAUotlGlyphInfo@@G@Z; PDB internal.
[[nodiscard]] inline std::int32_t UniversalCluster_ReorderRphf(void* self, void* p0, void* p1, void* p2, void* p3, std::uint16_t p4) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, void*, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBCB08U)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0xBCC0C; ?ReorderVModPre@UniversalCluster@ShapingLibraryInternal@@IEAAJPEAVIShapingClient@@PEAKPEAGPEAUotlGlyphInfo@@G@Z; PDB internal.
[[nodiscard]] inline std::int32_t UniversalCluster_ReorderVModPre(void* self, void* p0, void* p1, void* p2, void* p3, std::uint16_t p4) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, void*, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBCC0CU)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0xBCCF4; ?ReorderVPre@UniversalCluster@ShapingLibraryInternal@@IEAAJPEAVIShapingClient@@PEAKPEAGPEAUotlGlyphInfo@@G@Z; PDB internal.
[[nodiscard]] inline std::int32_t UniversalCluster_ReorderVPre(void* self, void* p0, void* p1, void* p2, void* p3, std::uint16_t p4) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, void*, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBCCF4U)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0xBCDDC; ?TryAddNextCharToCluster@UniversalCluster@ShapingLibraryInternal@@IEAA_NGKKPEAW4UNIVERSALFSM_STATE@2@PEAG@Z; PDB internal.
[[nodiscard]] inline bool UniversalCluster_TryAddNextCharToCluster(void* self, std::uint16_t p0, std::uint32_t p1, std::uint32_t p2, void* p3, void* p4) {
    using Fn = bool (*)(void*, std::uint16_t, std::uint32_t, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBCDDCU)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0xBD140; ?AddDefaultFeatures@UniversalEngineGsubFontFeatures@ShapingLibraryInternal@@CAJPEBUSHAPING_PROPERTIES@@AEAV?$MemoryBuffer@UotlFeatureDesc@@@@GPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t UniversalEngineGsubFontFeatures_AddDefaultFeatures(const void* p0, void* p1, std::uint16_t p2, void* p3) {
    using Fn = std::int32_t (*)(const void*, void*, std::uint16_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBD140U)));
    return target(p0, p1, p2, p3);
}

// RVA 0xBD2D0; ?AddRequiredAndUserFeatures@UniversalEngineGsubFontFeatures@ShapingLibraryInternal@@SAJPEBUSHAPING_PROPERTIES@@PEBJPEAPEBUSHAPING_TEXTRANGE_PROPERTIES@@JAEAV?$MemoryBuffer@UotlFeatureDesc@@@@GPEAG4AEAW4DirectionalSubstitutions@2@@Z; PDB internal.
[[nodiscard]] inline std::int32_t UniversalEngineGsubFontFeatures_AddRequiredAndUserFeatures(const void* p0, const void* p1, const void* p2, std::int32_t p3, void* p4, std::uint16_t p5, void* p6, void* p7, void* p8) {
    using Fn = std::int32_t (*)(const void*, const void*, const void*, std::int32_t, void*, std::uint16_t, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBD2D0U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8);
}

// RVA 0xBD39C; ?AddRequiredFeatures@UniversalEngineGsubFontFeatures@ShapingLibraryInternal@@CAJPEBUSHAPING_PROPERTIES@@AEAV?$MemoryBuffer@UotlFeatureDesc@@@@GPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t UniversalEngineGsubFontFeatures_AddRequiredFeatures(const void* p0, void* p1, std::uint16_t p2, void* p3) {
    using Fn = std::int32_t (*)(const void*, void*, std::uint16_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBD39CU)));
    return target(p0, p1, p2, p3);
}

// RVA 0xBD46C; ?CollectUniversalFontFeatures@UniversalEngineGsubFontFeatures@ShapingLibraryInternal@@SAJPEBUSHAPING_PROPERTIES@@PEBJPEAPEBUSHAPING_TEXTRANGE_PROPERTIES@@JAEAV?$MemoryBuffer@UotlFeatureDesc@@@@GPEAG4AEAW4DirectionalSubstitutions@2@@Z; PDB internal.
[[nodiscard]] inline std::int32_t UniversalEngineGsubFontFeatures_CollectUniversalFontFeatures(const void* p0, const void* p1, const void* p2, std::int32_t p3, void* p4, std::uint16_t p5, void* p6, void* p7, void* p8) {
    using Fn = std::int32_t (*)(const void*, const void*, const void*, std::int32_t, void*, std::uint16_t, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBD46CU)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8);
}

// RVA 0xBD558; ?DeserializeHebrewFsmData@@YAJPEBEJPEAU_HEBREW_SHAPE_Structtag@ShapingLibraryInternal@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_DeserializeHebrewFsmData(const void* p0, std::int32_t p1, void* p2) {
    using Fn = std::int32_t (*)(const void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBD558U)));
    return target(p0, p1, p2);
}

// RVA 0xBD684; ?HebrewSimpleLoadTbl@@YAJPEAVIShapingClient@@PEAVIShapingFont@@PEAVIShapingCacheWriter@@J@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_HebrewSimpleLoadTbl_2(void* p0, void* p1, void* p2, std::int32_t p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBD684U)));
    return target(p0, p1, p2, p3);
}

// RVA 0xBD7D8; ?LegacyHebrewPlace@@YAJPEAVIShapingClient@@PEAVIShapingFont@@PEBUSHAPING_PROPERTIES@@PEBGJPEBUSHAPING_GLYPHPROP@@PEAJPEAUSHAPING_GLYPHOFFSET@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_LegacyHebrewPlace(void* p0, void* p1, const void* p2, const void* p3, std::int32_t p4, const void* p5, void* p6, void* p7) {
    using Fn = std::int32_t (*)(void*, void*, const void*, const void*, std::int32_t, const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBD7D8U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7);
}

// RVA 0xBD940; ?LegacyHebrewShape@@YAJPEAVIShapingClient@@PEAVIShapingFont@@PEBUSHAPING_PROPERTIES@@AEAVCShapingString@@JJPEAG4PEAUSHAPING_GLYPHPROP@@PEAJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_LegacyHebrewShape(void* p0, void* p1, const void* p2, void* p3, std::int32_t p4, std::int32_t p5, void* p6, void* p7, void* p8, void* p9) {
    using Fn = std::int32_t (*)(void*, void*, const void*, void*, std::int32_t, std::int32_t, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBD940U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9);
}

// RVA 0xBE834; ?SerializeHebrewFsmData@@YAJPEBU_HEBREW_SHAPE_Structtag@ShapingLibraryInternal@@PEAVIShapingCacheWriterBuffer@@PEAJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_SerializeHebrewFsmData(const void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBE834U)));
    return target(p0, p1, p2);
}

// RVA 0xBE930; ?GetReorderClass@ShapingLibraryInternal@@YAEK@Z; PDB internal.
[[nodiscard]] inline std::uint8_t ShapingLibraryInternal_GetReorderClass(void* self, std::uint32_t p0) {
    using Fn = std::uint8_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBE930U)));
    return target(self, p0);
}

// RVA 0xBE9AC; ?NeedsReorder@ShapingLibraryInternal@@YAHPEAKHPEAH1@Z; PDB internal.
[[nodiscard]] inline std::int32_t ShapingLibraryInternal_NeedsReorder(void* self, void* p0, std::int32_t p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBE9ACU)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0xBEA5C; ?ReorderCluster@ShapingLibraryInternal@@YAXHPEAK0@Z; PDB internal.
inline void ShapingLibraryInternal_ReorderCluster(void* self, std::int32_t p0, void* p1, void* p2) {
    using Fn = void (*)(void*, std::int32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBEA5CU)));
    target(self, p0, p1, p2);
}

// RVA 0xBEA98; ?VerifyCharacterOrder@ShapingLibraryInternal@@YAXPEAKH@Z; PDB internal.
inline void ShapingLibraryInternal_VerifyCharacterOrder(void* self, void* p0, std::int32_t p1) {
    using Fn = void (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBEA98U)));
    target(self, p0, p1);
}

// RVA 0xBEE04; ?GetHebrewCharClass@ShapingLibraryInternal@@YAEK@Z; PDB internal.
[[nodiscard]] inline std::uint8_t ShapingLibraryInternal_GetHebrewCharClass(void* self, std::uint32_t p0) {
    using Fn = std::uint8_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBEE04U)));
    return target(self, p0);
}

// RVA 0xBEE98; ?IsValidPair@ShapingLibraryInternal@@YAHEE@Z; PDB internal.
[[nodiscard]] inline std::int32_t ShapingLibraryInternal_IsValidPair(void* self, std::uint8_t p0, std::uint8_t p1) {
    using Fn = std::int32_t (*)(void*, std::uint8_t, std::uint8_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBEE98U)));
    return target(self, p0, p1);
}

// RVA 0xBEF00; ?ShapeHebrewText@ShapingLibraryInternal@@YAXPEAKGPEAUtag_OtlShapeInfo@1@PEAG@Z; PDB internal.
inline void ShapingLibraryInternal_ShapeHebrewText(void* self, void* p0, std::uint16_t p1, void* p2, void* p3) {
    using Fn = void (*)(void*, void*, std::uint16_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBEF00U)));
    target(self, p0, p1, p2, p3);
}

// RVA 0xBF304; ?FillReallocatedKhmerShapeBfrs@ShapingLibraryInternal@@YAGGGPEAKPEAUtag_OtlShapeInfo@1@@Z; PDB internal.
[[nodiscard]] inline std::uint16_t ShapingLibraryInternal_FillReallocatedKhmerShapeBfrs(void* self, std::uint16_t p0, std::uint16_t p1, void* p2, void* p3) {
    using Fn = std::uint16_t (*)(void*, std::uint16_t, std::uint16_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBF304U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0xBF490; ?GetKhmerCharClass@ShapingLibraryInternal@@YAGK@Z; PDB internal.
[[nodiscard]] inline std::uint16_t ShapingLibraryInternal_GetKhmerCharClass(void* self, std::uint32_t p0) {
    using Fn = std::uint16_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBF490U)));
    return target(self, p0);
}

// RVA 0xBF4DC; ?ShapeKhmerText@ShapingLibraryInternal@@YAXPEAKGPEAUtag_OtlShapeInfo@1@PEAG@Z; PDB internal.
inline void ShapingLibraryInternal_ShapeKhmerText(void* self, void* p0, std::uint16_t p1, void* p2, void* p3) {
    using Fn = void (*)(void*, void*, std::uint16_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBF4DCU)));
    target(self, p0, p1, p2, p3);
}

// RVA 0xBF9E4; ?ArabicSimpleLoadTbl@@YAJPEAVIShapingClient@@PEAVIShapingFont@@PEAVIShapingCacheWriter@@J@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ArabicSimpleLoadTbl(void* p0, void* p1, void* p2, std::int32_t p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBF9E4U)));
    return target(p0, p1, p2, p3);
}

// RVA 0xBFB04; ?DeserializeArabicFsmData@@YAJPEBEJPEAUARABIC_SHAPEStructtag@ShapingLibraryInternal@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_DeserializeArabicFsmData(const void* p0, std::int32_t p1, void* p2) {
    using Fn = std::int32_t (*)(const void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBFB04U)));
    return target(p0, p1, p2);
}

// RVA 0xBFCAC; ?LegacyArabicPlace@@YAJPEAVIShapingClient@@PEAVIShapingFont@@PEBUSHAPING_PROPERTIES@@PEBGJPEBUSHAPING_GLYPHPROP@@PEAJPEAUSHAPING_GLYPHOFFSET@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_LegacyArabicPlace(void* p0, void* p1, const void* p2, const void* p3, std::int32_t p4, const void* p5, void* p6, void* p7) {
    using Fn = std::int32_t (*)(void*, void*, const void*, const void*, std::int32_t, const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBFCACU)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7);
}

// RVA 0xBFDBC; ?LegacyArabicShape@@YAJPEAVIShapingClient@@PEAVIShapingFont@@PEBUSHAPING_PROPERTIES@@PEB_WJJPEAG4PEAUSHAPING_GLYPHPROP@@PEAJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_LegacyArabicShape(void* p0, void* p1, const void* p2, const void* p3, std::int32_t p4, std::int32_t p5, void* p6, void* p7, void* p8, void* p9) {
    using Fn = std::int32_t (*)(void*, void*, const void*, const void*, std::int32_t, std::int32_t, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBFDBCU)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9);
}

// RVA 0xC584C; ?SerializeArabicFsmData@@YAJPEBUARABIC_SHAPEStructtag@ShapingLibraryInternal@@PEAVIShapingCacheWriterBuffer@@PEAJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_SerializeArabicFsmData(const void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC584CU)));
    return target(p0, p1, p2);
}

// RVA 0xC5A14; ?FillAndReorderReallocatedHangulShapeBfrs@ShapingLibraryInternal@@YAGGPEBKPEBUtag_OtlShapeInfo@1@GPEAKPEAU21@@Z; PDB internal.
[[nodiscard]] inline std::uint16_t ShapingLibraryInternal_FillAndReorderReallocatedHangulShapeBfrs(void* self, std::uint16_t p0, const void* p1, const void* p2, std::uint16_t p3, void* p4, void* p5) {
    using Fn = std::uint16_t (*)(void*, std::uint16_t, const void*, const void*, std::uint16_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC5A14U)));
    return target(self, p0, p1, p2, p3, p4, p5);
}

// RVA 0xC5C28; ?GetHangulCharClass@ShapingLibraryInternal@@YAEK@Z; PDB internal.
[[nodiscard]] inline std::uint8_t ShapingLibraryInternal_GetHangulCharClass(void* self, std::uint32_t p0) {
    using Fn = std::uint8_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC5C28U)));
    return target(self, p0);
}

// RVA 0xC5D4C; ?ShapeHangulText@ShapingLibraryInternal@@YAXPEBKGPEAUtag_OtlShapeInfo@1@PEAGPEAH@Z; PDB internal.
inline void ShapingLibraryInternal_ShapeHangulText(void* self, const void* p0, std::uint16_t p1, void* p2, void* p3, void* p4) {
    using Fn = void (*)(void*, const void*, std::uint16_t, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC5D4CU)));
    target(self, p0, p1, p2, p3, p4);
}

// RVA 0xC6034; ?FillReallocatedThaiLaoShapeBfrs@ShapingLibraryInternal@@YAGGGPEAKPEAUtag_OtlShapeInfo@1@@Z; PDB internal.
[[nodiscard]] inline std::uint16_t ShapingLibraryInternal_FillReallocatedThaiLaoShapeBfrs(void* self, std::uint16_t p0, std::uint16_t p1, void* p2, void* p3) {
    using Fn = std::uint16_t (*)(void*, std::uint16_t, std::uint16_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC6034U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0xC6160; ?GetThaiCharClass@ShapingLibraryInternal@@YAEK@Z; PDB internal.
[[nodiscard]] inline std::uint8_t ShapingLibraryInternal_GetThaiCharClass(void* self, std::uint32_t p0) {
    using Fn = std::uint8_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC6160U)));
    return target(self, p0);
}

// RVA 0xC61EC; ?ShapeThaiLaoText@ShapingLibraryInternal@@YAXPEAKGPEAUtag_OtlShapeInfo@1@PEAG@Z; PDB internal.
inline void ShapingLibraryInternal_ShapeThaiLaoText(void* self, void* p0, std::uint16_t p1, void* p2, void* p3) {
    using Fn = void (*)(void*, void*, std::uint16_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC61ECU)));
    target(self, p0, p1, p2, p3);
}

// RVA 0xC644C; ?ComposeLChars@@YAGAEAVCShapingString@@JPEAK@Z; PDB internal.
[[nodiscard]] inline std::uint16_t global_ComposeLChars(void* p0, std::int32_t p1, void* p2) {
    using Fn = std::uint16_t (*)(void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC644CU)));
    return target(p0, p1, p2);
}

// RVA 0xC66D8; ?GetLegacyFontCodePage@ShapingLibraryInternal@@YAIPEAVIShapingClient@@PEAVIShapingFont@@@Z; PDB internal.
[[nodiscard]] inline std::uint32_t ShapingLibraryInternal_GetLegacyFontCodePage(void* self, void* p0, void* p1) {
    using Fn = std::uint32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC66D8U)));
    return target(self, p0, p1);
}

// RVA 0xC673C; ?ReadDataFromCache@ShapingLibraryInternal@@YAJPEBXJPEAPEAXJPEAJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t ShapingLibraryInternal_ReadDataFromCache(void* self, const void* p0, std::int32_t p1, void* p2, std::int32_t p3, void* p4) {
    using Fn = std::int32_t (*)(void*, const void*, std::int32_t, void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC673CU)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0xC676C; ?WriteDataToCache@ShapingLibraryInternal@@YAJPEAVIShapingCacheWriterBuffer@@PEAXJPEAJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t ShapingLibraryInternal_WriteDataToCache(void* self, void* p0, void* p1, std::int32_t p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC676CU)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0xC67AC; ?BuildDynamicLigInfoIntoFSM@ShapingLibraryInternal@@YAXPEAU_HEBREW_SHAPE_Structtag@1@PEBEPEAU_HEB_LIGATURE_INFO_Structtag@1@PEAU_INDEX2LIGINFO@1@PEBG@Z; PDB internal.
inline void ShapingLibraryInternal_BuildDynamicLigInfoIntoFSM(void* self, void* p0, const void* p1, void* p2, void* p3, const void* p4) {
    using Fn = void (*)(void*, void*, const void*, void*, void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC67ACU)));
    target(self, p0, p1, p2, p3, p4);
}

// RVA 0xC6B38; ?BuildHebrewDynamicStatesFixedInputs@ShapingLibraryInternal@@YAXPEAU_HEBREW_SHAPE_Structtag@1@PEBEPEAU_HEB_LIGATURE_INFO_Structtag@1@PEAU_INDEX2LIGINFO@1@PEBG@Z; PDB internal.
inline void ShapingLibraryInternal_BuildHebrewDynamicStatesFixedInputs(void* self, void* p0, const void* p1, void* p2, void* p3, const void* p4) {
    using Fn = void (*)(void*, void*, const void*, void*, void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC6B38U)));
    target(self, p0, p1, p2, p3, p4);
}

// RVA 0xC6DD8; ?BuildHebrewFixedStateDynamicInputs@ShapingLibraryInternal@@YAXPEAU_HEBREW_SHAPE_Structtag@1@PEAU_INDEX2LIGINFO@1@PEBE@Z; PDB internal.
inline void ShapingLibraryInternal_BuildHebrewFixedStateDynamicInputs(void* self, void* p0, void* p1, const void* p2) {
    using Fn = void (*)(void*, void*, void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC6DD8U)));
    target(self, p0, p1, p2);
}

// RVA 0xC6F68; ?GetHebrewLigCount@ShapingLibraryInternal@@YAKPEAVIShapingClient@@PEAVIShapingFont@@PEA_WPEAGPEAU_HEB_LIGATURE_INFO_Structtag@1@GPEAE@Z; PDB internal.
[[nodiscard]] inline std::uint32_t ShapingLibraryInternal_GetHebrewLigCount(void* self, void* p0, void* p1, void* p2, void* p3, void* p4, std::uint16_t p5, void* p6) {
    using Fn = std::uint32_t (*)(void*, void*, void*, void*, void*, void*, std::uint16_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC6F68U)));
    return target(self, p0, p1, p2, p3, p4, p5, p6);
}

// RVA 0xC7058; ?GetHebrewLigStates@ShapingLibraryInternal@@YAXPEAU_INDEX2LIGINFO@1@PEAU_HEB_LIGATURE_INFO_Structtag@1@PEBEPEAEPEAK@Z; PDB internal.
inline void ShapingLibraryInternal_GetHebrewLigStates(void* self, void* p0, void* p1, const void* p2, void* p3, void* p4) {
    using Fn = void (*)(void*, void*, void*, const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC7058U)));
    target(self, p0, p1, p2, p3, p4);
}

// RVA 0xC715C; ?GetHebrewPutoutData@ShapingLibraryInternal@@YAHPEBU_HEBREW_SHAPE_Structtag@1@PEB_WKPEAG2@Z; PDB internal.
[[nodiscard]] inline std::int32_t ShapingLibraryInternal_GetHebrewPutoutData(void* self, const void* p0, const void* p1, std::uint32_t p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, const void*, const void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC715CU)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0xC71E8; ?GetHebrewRuntimeState@ShapingLibraryInternal@@YAKPEAU_INDEX2LIGINFO@1@PEB_WK@Z; PDB internal.
[[nodiscard]] inline std::uint32_t ShapingLibraryInternal_GetHebrewRuntimeState(void* self, void* p0, const void* p1, std::uint32_t p2) {
    using Fn = std::uint32_t (*)(void*, void*, const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC71E8U)));
    return target(self, p0, p1, p2);
}

// RVA 0xC72C0; ?LoadHebrewShapingTables@ShapingLibraryInternal@@YAJPEAVIShapingClient@@PEAVIShapingFont@@PEAPEAU_HEBREW_SHAPE_Structtag@1@@Z; PDB internal.
[[nodiscard]] inline std::int32_t ShapingLibraryInternal_LoadHebrewShapingTables(void* self, void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC72C0U)));
    return target(self, p0, p1, p2);
}

// RVA 0xC76C8; ?LookupHebrewRuntimeState@ShapingLibraryInternal@@YAKPEAU_INDEX2LIGINFO@1@PEB_WK@Z; PDB internal.
[[nodiscard]] inline std::uint32_t ShapingLibraryInternal_LookupHebrewRuntimeState(void* self, void* p0, const void* p1, std::uint32_t p2) {
    using Fn = std::uint32_t (*)(void*, void*, const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC76C8U)));
    return target(self, p0, p1, p2);
}

// RVA 0xC775C; ?AddToPutOutList@ShapingLibraryInternal@@YAGPEAUARABIC_SHAPEStructtag@1@PEBGKKPEBEH@Z; PDB internal.
[[nodiscard]] inline std::uint16_t ShapingLibraryInternal_AddToPutOutList(void* self, void* p0, const void* p1, std::uint32_t p2, std::uint32_t p3, const void* p4, std::int32_t p5) {
    using Fn = std::uint16_t (*)(void*, void*, const void*, std::uint32_t, std::uint32_t, const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC775CU)));
    return target(self, p0, p1, p2, p3, p4, p5);
}

// RVA 0xC7870; ?AllocIndex2LigMap@ShapingLibraryInternal@@YAJPEAVIShapingClient@@PEAU_INDEX2LIGINFO@1@PEBULigatureSubst@1@@Z; PDB internal.
[[nodiscard]] inline std::int32_t ShapingLibraryInternal_AllocIndex2LigMap(void* self, void* p0, void* p1, const void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC7870U)));
    return target(self, p0, p1, p2);
}

// RVA 0xC7918; ?BuildDynamicLigInfoIntoFSM@ShapingLibraryInternal@@YAHPEAUARABIC_SHAPEStructtag@1@PEAU_INDEX2LIGINFO@1@@Z; PDB internal.
[[nodiscard]] inline std::int32_t ShapingLibraryInternal_BuildDynamicLigInfoIntoFSM_2(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC7918U)));
    return target(self, p0, p1);
}

// RVA 0xC9678; ?BuildFSM@ShapingLibraryInternal@@YAJPEAVIShapingClient@@PEAUARABIC_SHAPEStructtag@1@@Z; PDB internal.
[[nodiscard]] inline std::int32_t ShapingLibraryInternal_BuildFSM(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC9678U)));
    return target(self, p0, p1);
}

// RVA 0xCA104; ?CreateIndexTable@ShapingLibraryInternal@@YAPEAXPEAVIShapingClient@@PEFBGKPEAK@Z; PDB internal.
[[nodiscard]] inline void* ShapingLibraryInternal_CreateIndexTable(void* self, void* p0, void* p1, void* p2) {
    using Fn = void* (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xCA104U)));
    return target(self, p0, p1, p2);
}

// RVA 0xCA240; ?CreateIsStartOfRuleTable@ShapingLibraryInternal@@YAHPEAVIShapingClient@@PEAUARABIC_SHAPEStructtag@1@@Z; PDB internal.
[[nodiscard]] inline std::int32_t ShapingLibraryInternal_CreateIsStartOfRuleTable(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xCA240U)));
    return target(self, p0, p1);
}

// RVA 0xCA320; ?DeleteArabicTables@ShapingLibraryInternal@@YAJPEAVIShapingClient@@PEAUARABIC_SHAPEStructtag@1@@Z; PDB internal.
[[nodiscard]] inline std::int32_t ShapingLibraryInternal_DeleteArabicTables(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xCA320U)));
    return target(self, p0, p1);
}

// RVA 0xCA450; ?FixupLamAlefInArabicFSM@ShapingLibraryInternal@@YAXPEAUARABIC_SHAPEStructtag@1@PEBG1KPEA_W2@Z; PDB internal.
inline void ShapingLibraryInternal_FixupLamAlefInArabicFSM(void* self, void* p0, const void* p1, const void* p2, std::uint32_t p3, void* p4, void* p5) {
    using Fn = void (*)(void*, void*, const void*, const void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xCA450U)));
    target(self, p0, p1, p2, p3, p4, p5);
}

// RVA 0xCA678; ?GetArabicFSMSize@ShapingLibraryInternal@@YAHPEAUARABIC_SHAPEStructtag@1@PEAU_INDEX2LIGINFO@1@PEAULigatureSubst@1@PEAGPEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t ShapingLibraryInternal_GetArabicFSMSize(void* self, void* p0, void* p1, void* p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xCA678U)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0xCA838; ?GetArabicLigatureAttributes@ShapingLibraryInternal@@YAHPEB_WKHPEAEH@Z; PDB internal.
[[nodiscard]] inline std::int32_t ShapingLibraryInternal_GetArabicLigatureAttributes(void* self, const void* p0, std::uint32_t p1, std::int32_t p2, void* p3, std::int32_t p4) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t, std::int32_t, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xCA838U)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0xCA918; ?GetPutOutInfoSize@ShapingLibraryInternal@@YAJQEAUARABIC_SHAPEStructtag@1@PEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t ShapingLibraryInternal_GetPutOutInfoSize(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xCA918U)));
    return target(self, p0, p1);
}

// RVA 0xCA9C8; ?GetRuntimeStateOfLigComp@ShapingLibraryInternal@@YAKPEAU_INDEX2LIGINFO@1@PEB_WKHH@Z; PDB internal.
[[nodiscard]] inline std::uint32_t ShapingLibraryInternal_GetRuntimeStateOfLigComp(void* self, void* p0, const void* p1, std::uint32_t p2, std::int32_t p3, std::int32_t p4) {
    using Fn = std::uint32_t (*)(void*, void*, const void*, std::uint32_t, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xCA9C8U)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0xCAB00; ?HandleOldArabicTTFFont@ShapingLibraryInternal@@YAJPEAVIShapingClient@@PEAVIShapingFont@@PEAPEAUARABIC_SHAPEStructtag@1@@Z; PDB internal.
[[nodiscard]] inline std::int32_t ShapingLibraryInternal_HandleOldArabicTTFFont(void* self, void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xCAB00U)));
    return target(self, p0, p1, p2);
}

// RVA 0xCB348; ?IsLigatureRecord@ShapingLibraryInternal@@YAHPEAUARABIC_SHAPEStructtag@1@G@Z; PDB internal.
[[nodiscard]] inline std::int32_t ShapingLibraryInternal_IsLigatureRecord(void* self, void* p0, std::uint16_t p1) {
    using Fn = std::int32_t (*)(void*, void*, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xCB348U)));
    return target(self, p0, p1);
}

// RVA 0xCB374; ?LoadArabicCmap@ShapingLibraryInternal@@YAJPEAVIShapingClient@@PEAVIShapingFont@@_WGPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t ShapingLibraryInternal_LoadArabicCmap(void* self, void* p0, void* p1, std::uint16_t p2, std::uint16_t p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint16_t, std::uint16_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xCB374U)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0xCB3F4; ?LoadArabicShapeTables@ShapingLibraryInternal@@YAJPEAVIShapingClient@@PEAVIShapingFont@@PEAPEAUARABIC_SHAPEStructtag@1@@Z; PDB internal.
[[nodiscard]] inline std::int32_t ShapingLibraryInternal_LoadArabicShapeTables(void* self, void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xCB3F4U)));
    return target(self, p0, p1, p2);
}

// RVA 0xCB4E4; ?LookupRuntimeStateOfLigComp@ShapingLibraryInternal@@YAKPEAU_INDEX2LIGINFO@1@PEB_WKH@Z; PDB internal.
[[nodiscard]] inline std::uint32_t ShapingLibraryInternal_LookupRuntimeStateOfLigComp(void* self, void* p0, const void* p1, std::uint32_t p2, std::int32_t p3) {
    using Fn = std::uint32_t (*)(void*, void*, const void*, std::uint32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xCB4E4U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0xCB588; ?ProcessDiacritics@ShapingLibraryInternal@@YAXPEAUARABIC_SHAPEStructtag@1@PEAGK@Z; PDB internal.
inline void ShapingLibraryInternal_ProcessDiacritics(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = void (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xCB588U)));
    target(self, p0, p1, p2);
}

// RVA 0xCB684; ?CheckOtlFeatureExistence@@YAHPEBUotlRunProp@@PEAVotlList@@HH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CheckOtlFeatureExistence(const void* p0, void* p1, std::int32_t p2, std::int32_t p3) {
    using Fn = std::int32_t (*)(const void*, void*, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xCB684U)));
    return target(p0, p1, p2, p3);
}

// RVA 0xCB7FC; ?GetOtlGlyphAlternates@@YAHPEBUotlRunProp@@PEAVotlList@@HG1@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetOtlGlyphAlternates(const void* p0, void* p1, std::int32_t p2, std::uint16_t p3, void* p4) {
    using Fn = std::int32_t (*)(const void*, void*, std::int32_t, std::uint16_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xCB7FCU)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0xCB910; ?GetOtlLangSysList@@YAHPEBUotlRunProp@@PEAVotlList@@1@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetOtlLangSysList(const void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xCB910U)));
    return target(p0, p1, p2);
}

// RVA 0xCBAEC; ?GetOtlScriptList@@YAHPEBUotlRunProp@@PEAVotlList@@1@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetOtlScriptList(const void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xCBAECU)));
    return target(p0, p1, p2);
}

// RVA 0xCBC98; ?PositionOtlGlyphs@@YAHPEBUotlRunProp@@PEAVotlList@@PEBUotlFeatureSet@@11111@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_PositionOtlGlyphs(const void* p0, void* p1, const void* p2, void* p3, void* p4, void* p5, void* p6, void* p7) {
    using Fn = std::int32_t (*)(const void*, void*, const void*, void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xCBC98U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7);
}

// RVA 0xCBEEC; ?RepositionOtlSingleGlyph@@YAHPEBUotlRunProp@@PEAVotlList@@HHGPEAHPEAUotlPlacement@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_RepositionOtlSingleGlyph(const void* p0, void* p1, std::int32_t p2, std::int32_t p3, std::uint16_t p4, void* p5, void* p6) {
    using Fn = std::int32_t (*)(const void*, void*, std::int32_t, std::int32_t, std::uint16_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xCBEECU)));
    return target(p0, p1, p2, p3, p4, p5, p6);
}

// RVA 0xCC024; ?SubstituteOtlSingleGlyph@@YAHPEBUotlRunProp@@PEAVotlList@@HHPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_SubstituteOtlSingleGlyph(const void* p0, void* p1, std::int32_t p2, std::int32_t p3, void* p4) {
    using Fn = std::int32_t (*)(const void*, void*, std::int32_t, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xCC024U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0xCC184; ?GetVariationStoreValue@otlResourceMgr@@QEAAHHKK@Z; PDB internal.
[[nodiscard]] inline std::int32_t otlResourceMgr_GetVariationStoreValue(void* self, std::int32_t p0, std::uint32_t p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, std::int32_t, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xCC184U)));
    return target(self, p0, p1, p2);
}

// RVA 0xCC398; ?EnablesFull@otlEnablesCache@@CA_NAEBVotlFeatureTable@@G@Z; PDB internal.
[[nodiscard]] inline bool otlEnablesCache_EnablesFull(const void* p0, std::uint16_t p1) {
    using Fn = bool (*)(const void*, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xCC398U)));
    return target(p0, p1);
}

// RVA 0xCC490; ?Refresh@otlEnablesCache@@AEAAXAEBVotlFeatureTable@@GPEAG1@Z; PDB internal.
inline void otlEnablesCache_Refresh(void* self, const void* p0, std::uint16_t p1, void* p2, void* p3) {
    using Fn = void (*)(void*, const void*, std::uint16_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xCC490U)));
    target(self, p0, p1, p2, p3);
}

// RVA 0xCC6A4; ?coverageCount@otlGlyphSetTable@@QEBAGXZ; PDB internal.
[[nodiscard]] inline std::uint16_t otlGlyphSetTable_coverageCount(const void* self) {
    using Fn = std::uint16_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xCC6A4U)));
    return target(self);
}

// RVA 0xCC6A4; ?lookupCount@otlFeatureTable@@QEBAGXZ; PDB internal.
[[nodiscard]] inline std::uint16_t otlFeatureTable_lookupCount(const void* self) {
    using Fn = std::uint16_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xCC6A4U)));
    return target(self);
}

// RVA 0xCC6C4; ?AppendLangSysTags@@YAHAEBVotlScriptListTable@@HPEAVotlList@@AEAVotlResourceMgr@@PEBE@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_AppendLangSysTags(const void* p0, std::int32_t p1, void* p2, void* p3, const void* p4) {
    using Fn = std::int32_t (*)(const void*, std::int32_t, void*, void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xCC6C4U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0xCC820; ?AppendScriptTags@@YAHAEBVotlScriptListTable@@PEAVotlList@@AEAVotlResourceMgr@@PEBE@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_AppendScriptTags(const void* p0, void* p1, void* p2, const void* p3) {
    using Fn = std::int32_t (*)(const void*, void*, void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xCC820U)));
    return target(p0, p1, p2, p3);
}

// RVA 0xCC90C; ?isNewTag@@YA_NGPEAVotlList@@H@Z; PDB internal.
[[nodiscard]] inline bool global_isNewTag(std::uint16_t p0, void* p1, std::int32_t p2) {
    using Fn = bool (*)(std::uint16_t, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xCC90CU)));
    return target(p0, p1, p2);
}

// RVA 0xCCB1C; ?Detach@otlCacheManager@@QEAAXAEAVotlResourceMgr@@@Z; PDB internal.
inline void otlCacheManager_Detach(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xCCB1CU)));
    target(self, p0);
}

// RVA 0xCCCBC; ?lookupType@otlLookupTable@@QEBAGXZ; PDB internal.
[[nodiscard]] inline std::uint16_t otlLookupTable_lookupType(const void* self) {
    using Fn = std::uint16_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xCCCBCU)));
    return target(self);
}

// RVA 0xCCCDC; ?markFilteringSet@otlLookupTable@@QEBAGPEBE@Z; PDB internal.
[[nodiscard]] inline std::uint16_t otlLookupTable_markFilteringSet(const void* self, const void* p0) {
    using Fn = std::uint16_t (*)(const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xCCCDCU)));
    return target(self, p0);
}

// RVA 0xCCEB8; ?GetGlyphType@@YAHGAEBVotlClassDef@@PEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetGlyphType(std::uint16_t p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(std::uint16_t, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xCCEB8U)));
    return target(p0, p1, p2);
}

// RVA 0xCD1C4; ?ApplyFeatureToSingleGlyph@@YAHHAEAVotlResourceMgr@@HHHHAEBUotlMetrics@@PEAGPEAHPEAUotlPlacement@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ApplyFeatureToSingleGlyph(std::int32_t p0, void* p1, std::int32_t p2, std::int32_t p3, std::int32_t p4, std::int32_t p5, const void* p6, void* p7, void* p8, void* p9) {
    using Fn = std::int32_t (*)(std::int32_t, void*, std::int32_t, std::int32_t, std::int32_t, std::int32_t, const void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xCD1C4U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9);
}

// RVA 0xCD4A0; ?ApplyLookupToSingleGlyph@@YAHHAEAVotlResourceMgr@@AEBVotlLookupTable@@HAEBUotlMetrics@@PEBEPEAGPEAHPEAUotlPlacement@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ApplyLookupToSingleGlyph(std::int32_t p0, void* p1, const void* p2, std::int32_t p3, const void* p4, const void* p5, void* p6, void* p7, void* p8) {
    using Fn = std::int32_t (*)(std::int32_t, void*, const void*, std::int32_t, const void*, const void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xCD4A0U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8);
}

// RVA 0xCD73C; ?Enables@otlEnablesCache@@QEAA_NPEBUotlFeatureDesc@@GG@Z; PDB internal.
[[nodiscard]] inline bool otlEnablesCache_Enables(void* self, const void* p0, std::uint16_t p1, std::uint16_t p2) {
    using Fn = bool (*)(void*, const void*, std::uint16_t, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xCD73CU)));
    return target(self, p0, p1, p2);
}

// RVA 0xCD7C4; ?FillAlternatesList@@YAHAEAVotlResourceMgr@@HHHGPEAVotlList@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_FillAlternatesList(void* p0, std::int32_t p1, std::int32_t p2, std::int32_t p3, std::uint16_t p4, void* p5) {
    using Fn = std::int32_t (*)(void*, std::int32_t, std::int32_t, std::int32_t, std::uint16_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xCD7C4U)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0xCDD94; ?FindLookupList@otlTableCacheData@@QEAAPEAGG@Z; PDB internal.
[[nodiscard]] inline void* otlTableCacheData_FindLookupList(void* self, std::uint16_t p0) {
    using Fn = void* (*)(void*, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xCDD94U)));
    return target(self, p0);
}

// RVA 0xCDF40; ?GetNewEnabledRangeFull@@YA_NPEBUotlFeatureSet@@PEBVotlList@@GGGPEAG2PEAHAEAVotlEnablesCache@@@Z; PDB internal.
[[nodiscard]] inline bool global_GetNewEnabledRangeFull(const void* p0, const void* p1, std::uint16_t p2, std::uint16_t p3, std::uint16_t p4, void* p5, void* p6, void* p7, void* p8) {
    using Fn = bool (*)(const void*, const void*, std::uint16_t, std::uint16_t, std::uint16_t, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xCDF40U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8);
}

// RVA 0xCE100; ?IsGlyphInLookup@@YA_NGGGGAEBVotlGDefHeader@@PEBEAEBVotlClassDef@@@Z; PDB internal.
[[nodiscard]] inline bool global_IsGlyphInLookup(std::uint16_t p0, std::uint16_t p1, std::uint16_t p2, std::uint16_t p3, const void* p4, const void* p5, const void* p6) {
    using Fn = bool (*)(std::uint16_t, std::uint16_t, std::uint16_t, std::uint16_t, const void*, const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xCE100U)));
    return target(p0, p1, p2, p3, p4, p5, p6);
}

// RVA 0xCE214; ?Refresh@otlEnablesCache@@QEAAXGPEAG0@Z; PDB internal.
inline void otlEnablesCache_Refresh_2(void* self, std::uint16_t p0, void* p1, void* p2) {
    using Fn = void (*)(void*, std::uint16_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xCE214U)));
    target(self, p0, p1, p2);
}

// RVA 0xCE51C; ?ApplyFeatureSubstitutions@otlRealizedFeatureVariation@@AEAAHAEAVotlFeatureVariationFeatureSubstitutionTable@@AEAVotlResourceMgr@@HPEBEAEA_N@Z; PDB internal.
[[nodiscard]] inline std::int32_t otlRealizedFeatureVariation_ApplyFeatureSubstitutions(void* self, void* p0, void* p1, std::int32_t p2, const void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::int32_t, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xCE51CU)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0xCE6A8; ?Clear@otlRealizedFeatureVariation@@QEAAXAEAVotlResourceMgr@@@Z; PDB internal.
inline void otlRealizedFeatureVariation_Clear(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xCE6A8U)));
    target(self, p0);
}

// RVA 0xCE7E0; ?match@otlFeatureVariationConditionTable@@QEBA_NAEBVotlFeatureVariationParameters@@PEBE@Z; PDB internal.
[[nodiscard]] inline bool otlFeatureVariationConditionTable_match(const void* self, const void* p0, const void* p1) {
    using Fn = bool (*)(const void*, const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xCE7E0U)));
    return target(self, p0, p1);
}

// RVA 0xCE864; ?GetDeviceTableDelta@@YAHAEBVotlDeviceTable@@GGAEAVotlResourceMgr@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetDeviceTableDelta(const void* p0, std::uint16_t p1, std::uint16_t p2, void* p3) {
    using Fn = std::int32_t (*)(const void*, std::uint16_t, std::uint16_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xCE864U)));
    return target(p0, p1, p2, p3);
}

// RVA 0xCE8C0; ?isNop@otlValueRecord@@QEBA_NXZ; PDB internal.
[[nodiscard]] inline bool otlValueRecord_isNop(const void* self) {
    using Fn = bool (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xCE8C0U)));
    return target(self);
}

// RVA 0xCE904; ?applyToSingleGlyph@otlSingleSubstLookup@@QEAAHPEBEPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t otlSingleSubstLookup_applyToSingleGlyph(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xCE904U)));
    return target(self, p0, p1);
}

// RVA 0xCEA0C; ?apply@otlMultiSubstLookup@@QEAAHPEAVotlList@@0AEAVotlResourceMgr@@GGGGPEAGPEBE@Z; PDB internal.
[[nodiscard]] inline std::int32_t otlMultiSubstLookup_apply(void* self, void* p0, void* p1, void* p2, std::uint16_t p3, std::uint16_t p4, std::uint16_t p5, std::uint16_t p6, void* p7, const void* p8) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, std::uint16_t, std::uint16_t, std::uint16_t, std::uint16_t, void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xCEA0CU)));
    return target(self, p0, p1, p2, p3, p4, p5, p6, p7, p8);
}

// RVA 0xCEBC8; ?alternateSetCount@otlAlternateSubTable@@QEAAGXZ; PDB internal.
[[nodiscard]] inline std::uint16_t otlAlternateSubTable_alternateSetCount(void* self) {
    using Fn = std::uint16_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xCEBC8U)));
    return target(self);
}

// RVA 0xCEBE8; ?apply@otlAlternateSubstLookup@@QEAAHPEAVotlList@@HGGPEAGPEBE@Z; PDB internal.
[[nodiscard]] inline std::int32_t otlAlternateSubstLookup_apply(void* self, void* p0, std::int32_t p1, std::uint16_t p2, std::uint16_t p3, void* p4, const void* p5) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t, std::uint16_t, std::uint16_t, void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xCEBE8U)));
    return target(self, p0, p1, p2, p3, p4, p5);
}

// RVA 0xCED14; ?applyToSingleGlyph@otlAlternateSubstLookup@@QEAAHHPEBEPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t otlAlternateSubstLookup_applyToSingleGlyph(void* self, std::int32_t p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::int32_t, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xCED14U)));
    return target(self, p0, p1, p2);
}

// RVA 0xCEE0C; ?getAlternateCount@otlAlternateSubstLookup@@QEAAGPEBEG@Z; PDB internal.
[[nodiscard]] inline std::uint16_t otlAlternateSubstLookup_getAlternateCount(void* self, const void* p0, std::uint16_t p1) {
    using Fn = std::uint16_t (*)(void*, const void*, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xCEE0CU)));
    return target(self, p0, p1);
}

// RVA 0xCEEC4; ?apply@otlContextLookup@@QEAAHHPEAVotlList@@0AEAVotlResourceMgr@@GGHGAEBUotlMetrics@@00GGPEAGPEBE@Z; PDB internal.
[[nodiscard]] inline std::int32_t otlContextLookup_apply(void* self, std::int32_t p0, void* p1, void* p2, void* p3, std::uint16_t p4, std::uint16_t p5, std::int32_t p6, std::uint16_t p7, const void* p8, void* p9, void* p10, std::uint16_t p11, std::uint16_t p12, void* p13, const void* p14) {
    using Fn = std::int32_t (*)(void*, std::int32_t, void*, void*, void*, std::uint16_t, std::uint16_t, std::int32_t, std::uint16_t, const void*, void*, void*, std::uint16_t, std::uint16_t, void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xCEEC4U)));
    return target(self, p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11, p12, p13, p14);
}

// RVA 0xCF9F4; ?inputGlyphCount@otlChainRuleTable@@QEBAGXZ; PDB internal.
[[nodiscard]] inline std::uint16_t otlChainRuleTable_inputGlyphCount(const void* self) {
    using Fn = std::uint16_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xCF9F4U)));
    return target(self);
}

// RVA 0xCFA18; ?lookaheadGlyphCount@otlChainRuleTable@@QEBAGXZ; PDB internal.
[[nodiscard]] inline std::uint16_t otlChainRuleTable_lookaheadGlyphCount(const void* self) {
    using Fn = std::uint16_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xCFA18U)));
    return target(self);
}

// RVA 0xCFA3C; ?apply@otlReverseChainingLookup@@QEAAHPEAVotlList@@0AEAVotlResourceMgr@@GGGGPEAGPEBE@Z; PDB internal.
[[nodiscard]] inline std::int32_t otlReverseChainingLookup_apply(void* self, void* p0, void* p1, void* p2, std::uint16_t p3, std::uint16_t p4, std::uint16_t p5, std::uint16_t p6, void* p7, const void* p8) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, std::uint16_t, std::uint16_t, std::uint16_t, std::uint16_t, void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xCFA3CU)));
    return target(self, p0, p1, p2, p3, p4, p5, p6, p7, p8);
}

// RVA 0xCFDE4; ?applyToSingleGlyph@otlSinglePosLookup@@QEAAHGAEBUotlMetrics@@AEAVotlResourceMgr@@PEBEPEAHPEAUotlPlacement@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t otlSinglePosLookup_applyToSingleGlyph(void* self, std::uint16_t p0, const void* p1, void* p2, const void* p3, void* p4, void* p5) {
    using Fn = std::int32_t (*)(void*, std::uint16_t, const void*, void*, const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xCFDE4U)));
    return target(self, p0, p1, p2, p3, p4, p5);
}

// RVA 0xCFFE0; ?AdjustCursiveDependents@@YAXPEBVotlList@@PEAV1@GAEBUotlPlacement@@2@Z; PDB internal.
inline void global_AdjustCursiveDependents(const void* p0, void* p1, std::uint16_t p2, const void* p3, const void* p4) {
    using Fn = void (*)(const void*, void*, std::uint16_t, const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xCFFE0U)));
    target(p0, p1, p2, p3, p4);
}

// RVA 0xD007C; ?apply@otlCursivePosLookup@@QEAAHPEAVotlList@@0AEAVotlResourceMgr@@GGAEBUotlMetrics@@00GGPEAGPEBE@Z; PDB internal.
[[nodiscard]] inline std::int32_t otlCursivePosLookup_apply(void* self, void* p0, void* p1, void* p2, std::uint16_t p3, std::uint16_t p4, const void* p5, void* p6, void* p7, std::uint16_t p8, std::uint16_t p9, void* p10, const void* p11) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, std::uint16_t, std::uint16_t, const void*, void*, void*, std::uint16_t, std::uint16_t, void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xD007CU)));
    return target(self, p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11);
}

} // namespace windissect_calls
