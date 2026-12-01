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
if (live_timestamp != 1604369872U || rva >= image_size) return nullptr;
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
namespace windissect_calls { inline constexpr const char* expected_binary_sha256 = "98dd57b12afbe1ff47368500c1b2bdcf96295723f1f5938c5db31f407e27cb72"; }

// RVA 0x1708; ?AnsiToUnicode@@YAJPEBDHIPEA_WPEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_AnsiToUnicode(const void* p0, std::int32_t p1, std::uint32_t p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(const void*, std::int32_t, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1708U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x1790; ?ResolveFallbackFont@@YAXPEAUtag_STRING_ANALYSIS@@H@Z; PDB internal.
inline void global_ResolveFallbackFont(void* p0, std::int32_t p1) {
    using Fn = void (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1790U)));
    target(p0, p1);
}

// RVA 0x1A40; ?CreateFallbackFont@@YAJPEAUtag_STRING_ANALYSIS@@HH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CreateFallbackFont(void* p0, std::int32_t p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1A40U)));
    return target(p0, p1, p2);
}

// RVA 0x20FC; ?ReleaseSizeCache@@YAJPEAUSIZE_CACHE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ReleaseSizeCache(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x20FCU)));
    return target(p0);
}

// RVA 0x21DC; ?ReleaseFaceCache@@YAJPEAUFACE_CACHE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ReleaseFaceCache(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x21DCU)));
    return target(p0);
}

// RVA 0x23FC; ?UniStorRelease@@YAJPEAX0@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_UniStorRelease(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x23FCU)));
    return target(p0, p1);
}

// RVA 0x27C8; ?ScriptXtoCluster@@YAJHHPEBUtag_SCRIPT_ANALYSIS@@HPEBGPEBHPEAH333@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ScriptXtoCluster(std::int32_t p0, std::int32_t p1, const void* p2, std::int32_t p3, const void* p4, const void* p5, void* p6, void* p7, void* p8, void* p9) {
    using Fn = std::int32_t (*)(std::int32_t, std::int32_t, const void*, std::int32_t, const void*, const void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x27C8U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9);
}

// RVA 0x3324; ?ScriptCPtoCluster@@YAJHHPEBUtag_SCRIPT_ANALYSIS@@HPEBGPEBHPEAH333@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ScriptCPtoCluster(std::int32_t p0, std::int32_t p1, const void* p2, std::int32_t p3, const void* p4, const void* p5, void* p6, void* p7, void* p8, void* p9) {
    using Fn = std::int32_t (*)(std::int32_t, std::int32_t, const void*, std::int32_t, const void*, const void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3324U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9);
}

// RVA 0x3418; ?ScriptAnalyzeCluster@@YAJHHPEBUtag_SCRIPT_ANALYSIS@@HPEBGPEBHPEAH33@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ScriptAnalyzeCluster(std::int32_t p0, std::int32_t p1, const void* p2, std::int32_t p3, const void* p4, const void* p5, void* p6, void* p7, void* p8) {
    using Fn = std::int32_t (*)(std::int32_t, std::int32_t, const void*, std::int32_t, const void*, const void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3418U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8);
}

// RVA 0x37CC; ?LoadGdiFont@@YAJPEAUFACE_CACHE@@PEAEPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_LoadGdiFont(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x37CCU)));
    return target(p0, p1, p2);
}

// RVA 0x3980; ?GetCharClassification@CUspShapingClient@@UEAAJPEBKJPEAUSHAPING_CHAR_FLAGS@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CUspShapingClient_GetCharClassification(void* self, const void* p0, std::int32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3980U)));
    return target(self, p0, p1, p2);
}

// RVA 0x3A80; ?GetNext@DoubleWideCharMappedString@@QEAAHH@Z; PDB internal.
[[nodiscard]] inline std::int32_t DoubleWideCharMappedString_GetNext(void* self, std::int32_t p0) {
    using Fn = std::int32_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3A80U)));
    return target(self, p0);
}

// RVA 0x3D30; ?MapActiveCodePageSameAsPageZero@@YAXPEAGPEAE@Z; PDB internal.
inline void global_MapActiveCodePageSameAsPageZero(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3D30U)));
    target(p0, p1);
}

// RVA 0x3FE0; ?ShlPlace@@YAJPEAUHDC__@@PEAPEAXPEBGHPEBUtag_SCRIPT_VISATTR@@PEAUtag_SCRIPT_ANALYSIS@@KKPEAHPEAUtagGOFFSET@@PEAU_ABC@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ShlPlace(void* p0, void* p1, const void* p2, std::int32_t p3, const void* p4, void* p5, std::uint32_t p6, std::uint32_t p7, void* p8, void* p9, void* p10) {
    using Fn = std::int32_t (*)(void*, void*, const void*, std::int32_t, const void*, void*, std::uint32_t, std::uint32_t, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3FE0U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10);
}

// RVA 0x4070; ?ShlShape@@YAJPEAUHDC__@@PEAPEAXPEB_WHHPEAUtag_SCRIPT_ANALYSIS@@KKPEAG4PEAUtag_SCRIPT_VISATTR@@PEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ShlShape(void* p0, void* p1, const void* p2, std::int32_t p3, std::int32_t p4, void* p5, std::uint32_t p6, std::uint32_t p7, void* p8, void* p9, void* p10, void* p11) {
    using Fn = std::int32_t (*)(void*, void*, const void*, std::int32_t, std::int32_t, void*, std::uint32_t, std::uint32_t, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4070U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11);
}

// RVA 0x40FC; ?SetSize@?$AutoBuffer@G$0BA@@@QEAAXH@Z; PDB internal.
inline void AutoBuffer_unsigned_short__16__SetSize(void* self, std::int32_t p0) {
    using Fn = void (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x40FCU)));
    target(self, p0);
}

// RVA 0x40FC; ?SetSize@?$AutoBuffer@Utag_SCRIPT_VISATTR@@$0BA@@@QEAAXH@Z; PDB internal.
inline void AutoBuffer_struct_tag_SCRIPT_VISATTR__16__SetSize(void* self, std::int32_t p0) {
    using Fn = void (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x40FCU)));
    target(self, p0);
}

// RVA 0x4160; ?ArabicLoadTbl@@YAJPEAUHDC__@@PEAUSIZE_CACHE@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ArabicLoadTbl(void* p0, void* p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4160U)));
    return target(p0, p1, p2);
}

// RVA 0x4238; ?LoadArabicShapeTables@@YAJPEAUHDC__@@PEAUFACE_CACHE@@PEAPEAUARABIC_SHAPEStructtag@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_LoadArabicShapeTables(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4238U)));
    return target(p0, p1, p2);
}

// RVA 0x440C; ?HandleOldArabicTTFFont@@YAJPEAUHDC__@@PEAUFACE_CACHE@@PEAPEAUARABIC_SHAPEStructtag@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_HandleOldArabicTTFFont(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x440CU)));
    return target(p0, p1, p2);
}

// RVA 0x44C8; ?LpkGetGlyphIndices@@YAHPEAUFACE_CACHE@@PEA_WKPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_LpkGetGlyphIndices(void* p0, void* p1, std::uint32_t p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x44C8U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x452C; ?HandleArabicBitmapFont@@YAJPEAUHDC__@@PEAPEAUARABIC_SHAPEStructtag@@PEAUFACE_CACHE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_HandleArabicBitmapFont(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x452CU)));
    return target(p0, p1, p2);
}

// RVA 0x45C8; ?isSurrogatePlaneExist@@YAHPEAUFACE_CACHE@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_isSurrogatePlaneExist(void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x45C8U)));
    return target(p0, p1);
}

// RVA 0x460C; ?SelectItemFont@@YAJPEAUtag_STRING_ANALYSIS@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_SelectItemFont(void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x460CU)));
    return target(p0, p1);
}

// RVA 0x46A0; ?FindMatchingPair@@YAHPEBUtag_SCRIPT_CONTROL@@PEB_WPEAPEAUTOKEN@@PEAU2@PEAULEFT_PAIR_INFO@@HAEAH55@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_FindMatchingPair(const void* p0, const void* p1, void* p2, void* p3, void* p4, std::int32_t p5, void* p6, void* p7, void* p8) {
    using Fn = std::int32_t (*)(const void*, const void*, void*, void*, void*, std::int32_t, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x46A0U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8);
}

// RVA 0x4810; ?SetSize@?$AutoBuffer@E$0KA@@@QEAAXH@Z; PDB internal.
inline void AutoBuffer_unsigned_char__160__SetSize(void* self, std::int32_t p0) {
    using Fn = void (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4810U)));
    target(self, p0);
}

// RVA 0x4A74; ?Clear@?$AutoBuffer@E$0CA@@@QEAAXXZ; PDB internal.
inline void AutoBuffer_unsigned_char__32__Clear(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4A74U)));
    target(self);
}

// RVA 0x4A74; ?Clear@?$AutoBuffer@E$0KA@@@QEAAXXZ; PDB internal.
inline void AutoBuffer_unsigned_char__160__Clear(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4A74U)));
    target(self);
}

// RVA 0x4A74; ?Clear@?$AutoBuffer@G$0BA@@@QEAAXXZ; PDB internal.
inline void AutoBuffer_unsigned_short__16__Clear(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4A74U)));
    target(self);
}

// RVA 0x4A74; ?Clear@?$AutoBuffer@UotlFeatureDef@@$0BE@@@QEAAXXZ; PDB internal.
inline void AutoBuffer_struct_otlFeatureDef__20__Clear(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4A74U)));
    target(self);
}

// RVA 0x4A74; ?Clear@?$AutoBuffer@Utag_SCRIPT_VISATTR@@$0BA@@@QEAAXXZ; PDB internal.
inline void AutoBuffer_struct_tag_SCRIPT_VISATTR__16__Clear(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4A74U)));
    target(self);
}

// RVA 0x4A74; ?Clear@?$AutoBuffer@_W$00@@QEAAXXZ; PDB internal.
inline void AutoBuffer_wchar_t__1__Clear(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4A74U)));
    target(self);
}

// RVA 0x4A74; ?Clear@?$AutoBuffer@_W$0BA@@@QEAAXXZ; PDB internal.
inline void AutoBuffer_wchar_t__16__Clear(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4A74U)));
    target(self);
}

// RVA 0x4E48; ?IsNextStrongLTR@@YAHHHPEAUTOKEN@@0PEBUtag_SCRIPT_CONTROL@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_IsNextStrongLTR(std::int32_t p0, std::int32_t p1, void* p2, void* p3, const void* p4) {
    using Fn = std::int32_t (*)(std::int32_t, std::int32_t, void*, void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4E48U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x4F04; ?AnsiDup@@YAXPEAGPEADH@Z; PDB internal.
inline void global_AnsiDup(void* p0, void* p1, std::int32_t p2) {
    using Fn = void (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4F04U)));
    target(p0, p1, p2);
}

// RVA 0x4F6C; ?CalcNextTabPosn@@YAHPEAUtag_STRING_ANALYSIS@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CalcNextTabPosn(void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4F6CU)));
    return target(p0, p1);
}

// RVA 0x5400; ?ArabicFreeTbl@@YAJPEAUFACE_CACHE@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ArabicFreeTbl(void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5400U)));
    return target(p0, p1);
}

// RVA 0x5450; ?IsFontRegLinked@@YAHPEA_W@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_IsFontRegLinked(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5450U)));
    return target(p0);
}

// RVA 0x5780; ?UnicodeICmp@@YAHPEA_W0@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_UnicodeICmp(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5780U)));
    return target(p0, p1);
}

// RVA 0x582C; ?InitUnistor@@YAXXZ; PDB internal.
inline void global_InitUnistor() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x582CU)));
    target();
}

// RVA 0x5A08; ?UniStorInit@@YAJPEB_WHP6AJ_KPEAPEAX@ZP6AJPEAX@Z2PEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_UniStorInit(const void* p0, std::int32_t p1, void* p2, void* p3, void* p4, void* p5) {
    using Fn = std::int32_t (*)(const void*, std::int32_t, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5A08U)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0x5CC4; ?MapFullFile@@YAJPEAU_UNISTOR_CLIENT@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_MapFullFile(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5CC4U)));
    return target(p0);
}

// RVA 0x5E7C; ?LoadFont@@YAJPEAUHDC__@@PEAUFACE_CACHE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_LoadFont(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5E7CU)));
    return target(p0, p1);
}

// RVA 0x6238; ?ShlLoadFont@@YAJPEAUHDC__@@PEAUFACE_CACHE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ShlLoadFont(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6238U)));
    return target(p0, p1);
}

// RVA 0x62F4; ?UpdateCache@@YAJPEAPEAXHPEAUHDC__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_UpdateCache(void* p0, std::int32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x62F4U)));
    return target(p0, p1, p2);
}

// RVA 0x6450; ?ShlLoadTbl@@YAJPEAUHDC__@@PEAUSIZE_CACHE@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ShlLoadTbl(void* p0, void* p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6450U)));
    return target(p0, p1, p2);
}

// RVA 0x659C; ?CheckUpdateFontDescriptor@@YAJPEAUHDC__@@PEAUFACE_CACHE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CheckUpdateFontDescriptor(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x659CU)));
    return target(p0, p1);
}

// RVA 0x676C; ?LoadOpenTypeSupportedScripts@@YAXPEBEIIPEAI@Z; PDB internal.
inline void global_LoadOpenTypeSupportedScripts(const void* p0, std::uint32_t p1, std::uint32_t p2, void* p3) {
    using Fn = void (*)(const void*, std::uint32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x676CU)));
    target(p0, p1, p2, p3);
}

// RVA 0x6864; ?BoundCheckTableListRecords@@YAHPEBEHHGPEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_BoundCheckTableListRecords(const void* p0, std::int32_t p1, std::int32_t p2, std::uint16_t p3, void* p4) {
    using Fn = std::int32_t (*)(const void*, std::int32_t, std::int32_t, std::uint16_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6864U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x68B0; ?EnumScripts@@YAHPEBUScriptRecord@@HPEBEPEAI@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_EnumScripts(const void* p0, std::int32_t p1, const void* p2, void* p3) {
    using Fn = std::int32_t (*)(const void*, std::int32_t, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x68B0U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x69D4; ?GetOtlTables@@YAJPEAUHDC__@@PEAPEAUFontDescriptor@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetOtlTables(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x69D4U)));
    return target(p0, p1);
}

// RVA 0x6CB4; ?UniStorFindData@@YAJPEAX0KHHPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_UniStorFindData(void* p0, void* p1, std::uint32_t p2, std::int32_t p3, std::int32_t p4, void* p5) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, std::int32_t, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6CB4U)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0x6DDC; ?FindDataInStaticFile@@YAJPEAU_UNISTOR_CLIENT@@PEAXKKEPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_FindDataInStaticFile(void* p0, void* p1, std::uint32_t p2, std::uint32_t p3, std::uint8_t p4, void* p5) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, std::uint32_t, std::uint8_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6DDCU)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0x6ECC; ?GetFontKashidaInfo@@YAJPEAUHDC__@@PEAUFACE_CACHE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetFontKashidaInfo(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6ECCU)));
    return target(p0, p1);
}

// RVA 0x6F78; ?CheckInitLocale@@YAXXZ; PDB internal.
inline void global_CheckInitLocale() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6F78U)));
    target();
}

// RVA 0x6FC0; ?LoadUvsTable@@YAJPEAUFONTCMAPDESC@@PEATFONTUVSENTRY@@PEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_LoadUvsTable(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6FC0U)));
    return target(p0, p1, p2);
}

// RVA 0x7020; ?FillCMAP@@YAJPEAUHDC__@@PEAUFONTCMAPDESC@@PEAEPEAUFACE_CACHE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_FillCMAP(void* p0, void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7020U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x7780; ?AllocateCMAPtables@@YAJPEAUFACE_CACHE@@PEAE1PEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_AllocateCMAPtables(void* p0, void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7780U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x7A4C; ?CountBits@@YAHE@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CountBits(std::uint8_t p0) {
    using Fn = std::int32_t (*)(std::uint8_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7A4CU)));
    return target(p0);
}

// RVA 0x7A68; ?GetFontDetails@@YAJPEAUHDC__@@PEAUFACE_CACHE@@PEAE2PEAUFONTCMAPDESC@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetFontDetails(void* p0, void* p1, void* p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7A68U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x7D34; ?GetFontDesc@@YAJPEAUHDC__@@PEAHPEAPEAUFONTCMAPDESC@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetFontDesc(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7D34U)));
    return target(p0, p1, p2);
}

// RVA 0x80F0; ?FlipWords@@YAXPEAGH@Z; PDB internal.
inline void global_FlipWords(void* p0, std::int32_t p1) {
    using Fn = void (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x80F0U)));
    target(p0, p1);
}

// RVA 0x811C; ?FlipDWords@@YAXPEFAKH@Z; PDB internal.
inline void global_FlipDWords(const void* p0, std::int32_t p1) {
    using Fn = void (*)(const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x811CU)));
    target(p0, p1);
}

// RVA 0x815C; ?FillOldFontUnicodePages@@YAHPEAUHDC__@@PEAUFACE_CACHE@@PEAKPEAHPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_FillOldFontUnicodePages(void* p0, void* p1, void* p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x815CU)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x8240; ?LoadCmapFontGlyphs@@YAXPEAUFONTCMAPDESC@@HPEAG@Z; PDB internal.
inline void global_LoadCmapFontGlyphs(void* p0, std::int32_t p1, void* p2) {
    using Fn = void (*)(void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8240U)));
    target(p0, p1, p2);
}

// RVA 0x8574; ?BuildExtenderGlyphTable@@YAJPEAUHDC__@@PEAGG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_BuildExtenderGlyphTable(void* p0, void* p1, std::uint16_t p2) {
    using Fn = std::int32_t (*)(void*, void*, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8574U)));
    return target(p0, p1, p2);
}

// RVA 0x86F0; ?GetCmapFontPagesPresent@@YAHPEAUHDC__@@PEAEPEAUFONTCMAPDESC@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetCmapFontPagesPresent(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86F0U)));
    return target(p0, p1, p2);
}

// RVA 0x8998; ?MapGlyph@@YAGHHHPEAUFONTCMAPDESC@@@Z; PDB internal.
[[nodiscard]] inline std::uint16_t global_MapGlyph(std::int32_t p0, std::int32_t p1, std::int32_t p2, void* p3) {
    using Fn = std::uint16_t (*)(std::int32_t, std::int32_t, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8998U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x8A30; ?AddDataToDynamicStore@@YAJPEAU_UNISTOR_CLIENT@@PEAXKKEHPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_AddDataToDynamicStore(void* p0, void* p1, std::uint32_t p2, std::uint32_t p3, std::uint8_t p4, std::int32_t p5, void* p6) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, std::uint32_t, std::uint8_t, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8A30U)));
    return target(p0, p1, p2, p3, p4, p5, p6);
}

// RVA 0x8AE4; ?FindDataInDynamicStore@@YAJPEAU_UNISTOR_CLIENT@@PEAXKKEPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_FindDataInDynamicStore(void* p0, void* p1, std::uint32_t p2, std::uint32_t p3, std::uint8_t p4, void* p5) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, std::uint32_t, std::uint8_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8AE4U)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0x8B50; ?NumLoadTbl@@YAJPEAUHDC__@@PEAUSIZE_CACHE@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_NumLoadTbl(void* p0, void* p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8B50U)));
    return target(p0, p1, p2);
}

// RVA 0x8C28; ?NumGdipLoadTbl@@YAJPEAUHDC__@@PEAUFACE_CACHE@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_NumGdipLoadTbl(void* p0, void* p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8C28U)));
    return target(p0, p1, p2);
}

// RVA 0x8F00; ?CanMerge@@YA_NPEAUtag_SCRIPT_ITEM@@0@Z; PDB internal.
[[nodiscard]] inline bool global_CanMerge(void* p0, void* p1) {
    using Fn = bool (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8F00U)));
    return target(p0, p1);
}

// RVA 0x9200; ?IsDifferentFace@@YAHAEBUFACEMETRICS@@0@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_IsDifferentFace(const void* p0, const void* p1) {
    using Fn = std::int32_t (*)(const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9200U)));
    return target(p0, p1);
}

// RVA 0x92A0; ?CopySurrogatePlaneListFromRegKey@@YAJPEAUHKEY__@@PEAD@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CopySurrogatePlaneListFromRegKey(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x92A0U)));
    return target(p0, p1);
}

// RVA 0x9448; ?CacheSurrogateFontData@@YAXPEAUtag_STRING_ANALYSIS@@@Z; PDB internal.
inline void global_CacheSurrogateFontData(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9448U)));
    target(p0);
}

// RVA 0x9610; ?CreateLocalizedNameXlateTable@@YAXPEAUHKEY__@@@Z; PDB internal.
inline void global_CreateLocalizedNameXlateTable(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9610U)));
    target(p0);
}

// RVA 0x979C; ?FindOrCreateFaceCache@@YAJPEAUHDC__@@PEAUFACEMETRICS@@PEAPEAUFACE_CACHE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_FindOrCreateFaceCache(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x979CU)));
    return target(p0, p1, p2);
}

// RVA 0x98F4; ?ppHashFaceMetrics@@YAPEAPEAUFACE_CACHE@@PEAUFACEMETRICS@@@Z; PDB internal.
[[nodiscard]] inline void* global_ppHashFaceMetrics(void* p0) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x98F4U)));
    return target(p0);
}

// RVA 0x9978; ?AllocSizeCache@@YAJHPEAPEAUSIZE_CACHE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_AllocSizeCache(std::int32_t p0, void* p1) {
    using Fn = std::int32_t (*)(std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9978U)));
    return target(p0, p1);
}

// RVA 0x9AB0; ?GetGlyphDefaultAdvanceWidths@CUspShapingFont@@UEAAJPEAVIShapingClient@@PEBGJPEAJ22@Z; PDB internal.
[[nodiscard]] inline std::int32_t CUspShapingFont_GetGlyphDefaultAdvanceWidths(void* self, void* p0, const void* p1, std::int32_t p2, void* p3, void* p4, void* p5) {
    using Fn = std::int32_t (*)(void*, void*, const void*, std::int32_t, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9AB0U)));
    return target(self, p0, p1, p2, p3, p4, p5);
}

// RVA 0x9C5C; ?FindOrCreateSizeCacheWithoutRealizationID@@YAJPEAUHDC__@@PEAPEAUSIZE_CACHE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_FindOrCreateSizeCacheWithoutRealizationID(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9C5CU)));
    return target(p0, p1);
}

// RVA 0xA018; ?LoadGlyphMetrics@@YAJPEAUHDC__@@PEAUSIZE_CACHE@@GK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_LoadGlyphMetrics(void* p0, void* p1, std::uint16_t p2, std::uint32_t p3) {
    using Fn = std::int32_t (*)(void*, void*, std::uint16_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA018U)));
    return target(p0, p1, p2, p3);
}

// RVA 0xA0F0; ?LoadGlyphMetricsWithGetCharABCWidthsI@@YAJPEAUHDC__@@PEAUSIZE_CACHE@@GG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_LoadGlyphMetricsWithGetCharABCWidthsI(void* p0, void* p1, std::uint16_t p2, std::uint16_t p3) {
    using Fn = std::int32_t (*)(void*, void*, std::uint16_t, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA0F0U)));
    return target(p0, p1, p2, p3);
}

// RVA 0xAA38; ?InitializeMetricBlock@@YAJPEAUSIZE_CACHE@@G@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_InitializeMetricBlock(void* p0, std::uint16_t p1) {
    using Fn = std::int32_t (*)(void*, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAA38U)));
    return target(p0, p1);
}

// RVA 0xAB00; ?CtrlPlace@@YAJPEAUHDC__@@PEAPEAXPEBGHPEBUtag_SCRIPT_VISATTR@@PEAUtag_SCRIPT_ANALYSIS@@KKPEAHPEAUtagGOFFSET@@PEAU_ABC@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CtrlPlace(void* p0, void* p1, const void* p2, std::int32_t p3, const void* p4, void* p5, std::uint32_t p6, std::uint32_t p7, void* p8, void* p9, void* p10) {
    using Fn = std::int32_t (*)(void*, void*, const void*, std::int32_t, const void*, void*, std::uint32_t, std::uint32_t, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAB00U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10);
}

// RVA 0xABFC; ?GetRunSideBearings@@YAJPEAUHDC__@@PEAUSIZE_CACHE@@PEBGHPEBHJPEAH4@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetRunSideBearings(void* p0, void* p1, const void* p2, std::int32_t p3, const void* p4, std::int32_t p5, void* p6, void* p7) {
    using Fn = std::int32_t (*)(void*, void*, const void*, std::int32_t, const void*, std::int32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xABFCU)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7);
}

// RVA 0xACC0; ?GetGlyphABCWidth@@YAJPEAUHDC__@@PEAUSIZE_CACHE@@GPEAU_ABC@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetGlyphABCWidth(void* p0, void* p1, std::uint16_t p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, std::uint16_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xACC0U)));
    return target(p0, p1, p2, p3);
}

// RVA 0xAD98; ?fSideBearingPresent@@YAHPEAUSIZE_CACHE@@G@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_fSideBearingPresent(void* p0, std::uint16_t p1) {
    using Fn = std::int32_t (*)(void*, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAD98U)));
    return target(p0, p1);
}

// RVA 0xADEC; ?GetGlyphAdvanceWidths@@YAJPEAUHDC__@@PEAUSIZE_CACHE@@PEBGHPEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetGlyphAdvanceWidths(void* p0, void* p1, const void* p2, std::int32_t p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, const void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xADECU)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0xAF28; ?fAdvanceWidthPresent@@YAHPEAUSIZE_CACHE@@G@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_fAdvanceWidthPresent(void* p0, std::uint16_t p1) {
    using Fn = std::int32_t (*)(void*, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAF28U)));
    return target(p0, p1);
}

// RVA 0xAF7C; ?ppHashFaceAndSizeMetrics@@YAPEAPEAUSIZE_CACHE@@PEAUFACEMETRICS@@PEAUSIZEMETRICS@@@Z; PDB internal.
[[nodiscard]] inline void* global_ppHashFaceAndSizeMetrics(void* p0, void* p1) {
    using Fn = void* (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAF7CU)));
    return target(p0, p1);
}

// RVA 0xB1D8; ?GetFaceAndSizeMetrics@@YAJPEAUHDC__@@PEAUFACEMETRICS@@PEAUSIZEMETRICS@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetFaceAndSizeMetrics(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB1D8U)));
    return target(p0, p1, p2);
}

// RVA 0xB4BC; ?UnicodeCopyString@@YAHPEA_W0H@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_UnicodeCopyString(void* p0, void* p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB4BCU)));
    return target(p0, p1, p2);
}

// RVA 0xBA0C; ?GetLocalizedFontNames@@YAGPEA_WG@Z; PDB internal.
[[nodiscard]] inline std::uint16_t global_GetLocalizedFontNames(void* p0, std::uint16_t p1) {
    using Fn = std::uint16_t (*)(void*, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBA0CU)));
    return target(p0, p1);
}

// RVA 0xC87C; ?GetEscapementVector@@YAJPEAUHDC__@@HAEAUtagPOINT@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetEscapementVector(void* p0, std::int32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC87CU)));
    return target(p0, p1, p2);
}

// RVA 0xD33C; ?FontHasWesternScript@@YAHPEAUHDC__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_FontHasWesternScript(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xD33CU)));
    return target(p0);
}

// RVA 0xDD74; ?CacheFontLinkingData@@YAXXZ; PDB internal.
inline void global_CacheFontLinkingData() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xDD74U)));
    target();
}

// RVA 0xF414; ?bValidOffExt@MR@@QEAAHPEAUtagHANDLETABLE@@KK@Z; PDB internal.
[[nodiscard]] inline std::int32_t MR_bValidOffExt(void* self, void* p0, std::uint32_t p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xF414U)));
    return target(self, p0, p1, p2);
}

// RVA 0x10DAC; ?ScriptStringAnalyzeBreaks@@YAJPEAUtag_STRING_ANALYSIS@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ScriptStringAnalyzeBreaks(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x10DACU)));
    return target(p0);
}

// RVA 0x10F90; ?ShlBreak@@YAJPEB_WHPEBUtag_SCRIPT_ANALYSIS@@PEAUtag_SCRIPT_LOGATTR@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ShlBreak(const void* p0, std::int32_t p1, const void* p2, void* p3) {
    using Fn = std::int32_t (*)(const void*, std::int32_t, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x10F90U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x111D0; ?UspFreeAnalysisMem@@YAJPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_UspFreeAnalysisMem(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x111D0U)));
    return target(p0);
}

// RVA 0x11244; ?UspAcquireTempAlloc@@YAHK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_UspAcquireTempAlloc(std::uint32_t p0) {
    using Fn = std::int32_t (*)(std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11244U)));
    return target(p0);
}

// RVA 0x112E8; ?UspAllocStatic@@YAJHPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_UspAllocStatic(std::int32_t p0, void* p1) {
    using Fn = std::int32_t (*)(std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x112E8U)));
    return target(p0, p1);
}

// RVA 0x113E0; ?ShlPlaceOT@@YAJPEAUHDC__@@PEAPEAXPEBGHPEBUtag_SCRIPT_VISATTR@@PEAUtag_SCRIPT_ANALYSIS@@PEB_WHPEAGPEAUscript_charprop@@KKPEAHPEAPEAUtextrange_properties@@H8PEAUtagGOFFSET@@PEAU_ABC@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ShlPlaceOT(void* p0, void* p1, const void* p2, std::int32_t p3, const void* p4, void* p5, const void* p6, std::int32_t p7, void* p8, void* p9, std::uint32_t p10, std::uint32_t p11, void* p12, void* p13, std::int32_t p14, void* p15, void* p16, void* p17) {
    using Fn = std::int32_t (*)(void*, void*, const void*, std::int32_t, const void*, void*, const void*, std::int32_t, void*, void*, std::uint32_t, std::uint32_t, void*, void*, std::int32_t, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x113E0U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11, p12, p13, p14, p15, p16, p17);
}

// RVA 0x11A00; ?ShlShapeOT@@YAJPEAUHDC__@@PEAPEAXPEB_WHHPEAUtag_SCRIPT_ANALYSIS@@KKPEAHPEAPEAUtextrange_properties@@HPEAG6PEAUtag_SCRIPT_VISATTR@@4@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ShlShapeOT(void* p0, void* p1, const void* p2, std::int32_t p3, std::int32_t p4, void* p5, std::uint32_t p6, std::uint32_t p7, void* p8, void* p9, std::int32_t p10, void* p11, void* p12, void* p13, void* p14) {
    using Fn = std::int32_t (*)(void*, void*, const void*, std::int32_t, std::int32_t, void*, std::uint32_t, std::uint32_t, void*, void*, std::int32_t, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11A00U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11, p12, p13, p14);
}

// RVA 0x11EC0; ?ScaleAndReorderOtlPlaceGlyphs@@YAXGPEAHPEAUtagGOFFSET@@HPEAUSIZE_CACHE@@PEAUtag_SCRIPT_ANALYSIS@@PEAUtag_SCRIPT_VISATTR@@@Z; PDB internal.
inline void global_ScaleAndReorderOtlPlaceGlyphs(std::uint16_t p0, void* p1, void* p2, std::int32_t p3, void* p4, void* p5, void* p6) {
    using Fn = void (*)(std::uint16_t, void*, void*, std::int32_t, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11EC0U)));
    target(p0, p1, p2, p3, p4, p5, p6);
}

// RVA 0x12120; ?FreeMem@CUspShapingClient@@UEAAXPEAX@Z; PDB internal.
inline void CUspShapingClient_FreeMem(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x12120U)));
    target(self, p0);
}

// RVA 0x121E0; ?Free@CStackAllocator@@QEAAHPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CStackAllocator_Free(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x121E0U)));
    return target(self, p0);
}

// RVA 0x12258; ?SetSize@?$AutoBuffer@_W$0BA@@@QEAAXH@Z; PDB internal.
inline void AutoBuffer_wchar_t__16__SetSize(void* self, std::int32_t p0) {
    using Fn = void (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x12258U)));
    target(self, p0);
}

// RVA 0x122E0; ?Alloc@CStackAllocator@@QEAAPEAXK@Z; PDB internal.
[[nodiscard]] inline void* CStackAllocator_Alloc(void* self, std::uint32_t p0) {
    using Fn = void* (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x122E0U)));
    return target(self, p0);
}

// RVA 0x12354; ?CheckInitUspMemory@@YAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_CheckInitUspMemory() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x12354U)));
    return target();
}

// RVA 0x140A4; ?FindSplitPoint@@YAHPEB_WHPEAUtag_SCRIPT_ITEM@@1@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_FindSplitPoint(const void* p0, std::int32_t p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(const void*, std::int32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x140A4U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x14120; ?ShlTextOut@@YAJPEAUHDC__@@PEAPEAXHHIPEBUtagRECT@@PEBUtag_SCRIPT_ANALYSIS@@PEBGHPEBH5PEBUtagGOFFSET@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ShlTextOut(void* p0, void* p1, std::int32_t p2, std::int32_t p3, std::uint32_t p4, const void* p5, const void* p6, const void* p7, std::int32_t p8, const void* p9, const void* p10, const void* p11) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t, std::int32_t, std::uint32_t, const void*, const void*, const void*, std::int32_t, const void*, const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x14120U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11);
}

// RVA 0x143F0; ??ADoubleWideCharMappedString@@QEAAHH@Z; PDB internal.
[[nodiscard]] inline std::int32_t DoubleWideCharMappedString_operator(void* self, std::int32_t p0) {
    using Fn = std::int32_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x143F0U)));
    return target(self, p0);
}

// RVA 0x1441C; ?IsCombinableGenericTextOut@@YAHPEAUHDC__@@PEAPEAXH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_IsCombinableGenericTextOut(void* p0, void* p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1441CU)));
    return target(p0, p1, p2);
}

// RVA 0x144C4; ?ScriptCheckCache@@YAJPEAPEAXHPEAUHDC__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ScriptCheckCache(void* p0, std::int32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x144C4U)));
    return target(p0, p1, p2);
}

// RVA 0x14690; ?CharClassFromCh@@YAFH@Z; PDB internal.
[[nodiscard]] inline std::int16_t global_CharClassFromCh(std::int32_t p0) {
    using Fn = std::int16_t (*)(std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x14690U)));
    return target(p0);
}

// RVA 0x148A0; ?MultiPartStringOut@@YAJPEAUtag_STRING_ANALYSIS@@HHIPEBUtagRECT@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_MultiPartStringOut(void* p0, std::int32_t p1, std::int32_t p2, std::uint32_t p3, const void* p4) {
    using Fn = std::int32_t (*)(void*, std::int32_t, std::int32_t, std::uint32_t, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x148A0U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x15500; ?DisplayItem@@YAJPEAUtag_STRING_ANALYSIS@@HH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_DisplayItem(void* p0, std::int32_t p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x15500U)));
    return target(p0, p1, p2);
}

// RVA 0x15EA0; ?InternalStringOut@@YAJPEAUtag_STRING_ANALYSIS@@HHIPEBUtagRECT@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_InternalStringOut(void* p0, std::int32_t p1, std::int32_t p2, std::uint32_t p3, const void* p4) {
    using Fn = std::int32_t (*)(void*, std::int32_t, std::int32_t, std::uint32_t, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x15EA0U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x16120; ?DrawGlyphs@CUspShapingDrawingSurface@@UEAAJPEAVIShapingClient@@PEAVIShapingFont@@HHPEBGPEBJ3PEBUSHAPING_GLYPHOFFSET@@PEBHJPEAXJJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t CUspShapingDrawingSurface_DrawGlyphs(void* self, void* p0, void* p1, std::int32_t p2, std::int32_t p3, const void* p4, const void* p5, const void* p6, const void* p7, const void* p8, std::int32_t p9, void* p10, std::int32_t p11, std::int32_t p12) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::int32_t, std::int32_t, const void*, const void*, const void*, const void*, const void*, std::int32_t, void*, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x16120U)));
    return target(self, p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11, p12);
}

// RVA 0x16240; ?GenericGlyphOut@CUspShapingDrawingSurface@@CAJPEAUHDC__@@PEAPEAXJJIPEBUtagRECT@@HPEBGJPEBJ4PEBUtagGOFFSET@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CUspShapingDrawingSurface_GenericGlyphOut(void* p0, void* p1, std::int32_t p2, std::int32_t p3, std::uint32_t p4, const void* p5, std::int32_t p6, const void* p7, std::int32_t p8, const void* p9, const void* p10, const void* p11) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t, std::int32_t, std::uint32_t, const void*, std::int32_t, const void*, std::int32_t, const void*, const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x16240U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11);
}

// RVA 0x17410; ?ScriptStringBreakoutMissingGlyphs@@YAJPEAUtag_STRING_ANALYSIS@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ScriptStringBreakoutMissingGlyphs(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x17410U)));
    return target(p0);
}

// RVA 0x17BA0; ?ScriptGetCMapWithSurrogate@@YAJPEAUHDC__@@PEAPEAXPEB_WHKPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ScriptGetCMapWithSurrogate(void* p0, void* p1, const void* p2, std::int32_t p3, std::uint32_t p4, void* p5) {
    using Fn = std::int32_t (*)(void*, void*, const void*, std::int32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x17BA0U)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0x17D90; ?ScriptStringAnalyzeGlyphs@@YAJPEAUtag_STRING_ANALYSIS@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ScriptStringAnalyzeGlyphs(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x17D90U)));
    return target(p0);
}

// RVA 0x18190; ?RenderItem@@YAJPEAUtag_STRING_ANALYSIS@@HHPEAU_ABC@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_RenderItem(void* p0, std::int32_t p1, std::int32_t p2, void* p3) {
    using Fn = std::int32_t (*)(void*, std::int32_t, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x18190U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x18210; ?RenderItemWithFallback@@YAJPEAUtag_STRING_ANALYSIS@@HHPEAU_ABC@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_RenderItemWithFallback(void* p0, std::int32_t p1, std::int32_t p2, void* p3) {
    using Fn = std::int32_t (*)(void*, std::int32_t, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x18210U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x186D0; ?RenderItemNoFallback@@YAJPEAUtag_STRING_ANALYSIS@@HHPEAU_ABC@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_RenderItemNoFallback(void* p0, std::int32_t p1, std::int32_t p2, void* p3) {
    using Fn = std::int32_t (*)(void*, std::int32_t, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x186D0U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x192B0; ?FindOrCreateSizeCacheUsingRealizationID@@YAJPEAUHDC__@@PEAPEAUSIZE_CACHE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_FindOrCreateSizeCacheUsingRealizationID(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x192B0U)));
    return target(p0, p1);
}

// RVA 0x1A3A0; ?SetInputBuffers@@YAJPEAUtag_STRING_ANALYSIS@@KPEBXHH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_SetInputBuffers(void* p0, std::uint32_t p1, const void* p2, std::int32_t p3, std::int32_t p4) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, const void*, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1A3A0U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x1A4F0; ?AllocateAnalysis@@YAJKHHHPEAPEAUtag_STRING_ANALYSIS@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_AllocateAnalysis(std::uint32_t p0, std::int32_t p1, std::int32_t p2, std::int32_t p3, void* p4) {
    using Fn = std::int32_t (*)(std::uint32_t, std::int32_t, std::int32_t, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1A4F0U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x1A7A0; ?ScriptTokenize@@YAJPEB_WHHHPEAUTOKEN@@PEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ScriptTokenize(const void* p0, std::int32_t p1, std::int32_t p2, std::int32_t p3, void* p4, void* p5) {
    using Fn = std::int32_t (*)(const void*, std::int32_t, std::int32_t, std::int32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1A7A0U)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0x1B1C0; ?MergeCharClass@@YAFFPEAF@Z; PDB internal.
[[nodiscard]] inline std::int16_t global_MergeCharClass(std::int16_t p0, void* p1) {
    using Fn = std::int16_t (*)(std::int16_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1B1C0U)));
    return target(p0, p1);
}

// RVA 0x1B270; ?ScriptItemizeCommon@@YAJPEB_WHHPEBUtag_SCRIPT_CONTROL@@PEBUtag_SCRIPT_STATE@@HPEAUtag_SCRIPT_ITEM@@PEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ScriptItemizeCommon(const void* p0, std::int32_t p1, std::int32_t p2, const void* p3, const void* p4, std::int32_t p5, void* p6, void* p7) {
    using Fn = std::int32_t (*)(const void*, std::int32_t, std::int32_t, const void*, const void*, std::int32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1B270U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7);
}

// RVA 0x1B790; ?AllocMem@CUspShapingClient@@UEAAPEAXJ@Z; PDB internal.
[[nodiscard]] inline void* CUspShapingClient_AllocMem(void* self, std::int32_t p0) {
    using Fn = void* (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1B790U)));
    return target(self, p0);
}

// RVA 0x1BE70; ?GetCharClassification@CUspShapingClient@@UEAAJPEB_WJPEAUSHAPING_CHAR_FLAGS@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CUspShapingClient_GetCharClassification_2(void* self, const void* p0, std::int32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1BE70U)));
    return target(self, p0, p1, p2);
}

// RVA 0x1C4D0; ?GetDefaultGlyphs@CUspShapingFont@@UEAAJPEAVIShapingClient@@HHPEB_WPEBKJPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t CUspShapingFont_GetDefaultGlyphs(void* self, void* p0, std::int32_t p1, std::int32_t p2, const void* p3, const void* p4, std::int32_t p5, void* p6) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t, std::int32_t, const void*, const void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1C4D0U)));
    return target(self, p0, p1, p2, p3, p4, p5, p6);
}

// RVA 0x1C5D0; ?GetCacheSlot@CUspShapingFont@@UEAAJPEAVIShapingClient@@KKPEAPEBXPEAJPEAKPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CUspShapingFont_GetCacheSlot(void* self, void* p0, std::uint32_t p1, std::uint32_t p2, const void* p3, void* p4, void* p5, void* p6) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, std::uint32_t, const void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1C5D0U)));
    return target(self, p0, p1, p2, p3, p4, p5, p6);
}

// RVA 0x1C960; ?GetFontTable@CUspShapingFont@@UEAAJPEAVIShapingClient@@KPEAPEBXPEAJPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CUspShapingFont_GetFontTable(void* self, void* p0, std::uint32_t p1, const void* p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1C960U)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0x1F640; ?ReleaseFontTable@CUspShapingFont@@UEAAJPEAVIShapingClient@@KPEBXJPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CUspShapingFont_ReleaseFontTable(void* self, void* p0, std::uint32_t p1, const void* p2, std::int32_t p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, const void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1F640U)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0x1FE0C; ?Merge@@YAXPEAUtag_SCRIPT_ITEM@@0@Z; PDB internal.
inline void global_Merge(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1FE0CU)));
    target(p0, p1);
}

// RVA 0x200E4; ?Layout@@YAHPEAUSCRIPT_LAYOUT@@HH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_Layout(void* p0, std::int32_t p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x200E4U)));
    return target(p0, p1, p2);
}

// RVA 0x20230; ?ScriptStringExpandTabs@@YAJPEAUtag_STRING_ANALYSIS@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ScriptStringExpandTabs(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x20230U)));
    return target(p0);
}

// RVA 0x20390; ?CtrlShape@@YAJPEAUHDC__@@PEAPEAXPEB_WHHPEAUtag_SCRIPT_ANALYSIS@@KKPEAG4PEAUtag_SCRIPT_VISATTR@@PEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CtrlShape(void* p0, void* p1, const void* p2, std::int32_t p3, std::int32_t p4, void* p5, std::uint32_t p6, std::uint32_t p7, void* p8, void* p9, void* p10, void* p11) {
    using Fn = std::int32_t (*)(void*, void*, const void*, std::int32_t, std::int32_t, void*, std::uint32_t, std::uint32_t, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x20390U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11);
}

// RVA 0x205C0; ?GetDefaultGlyphs@CUspShapingFont@@UEAAJPEAVIShapingClient@@HHPEBK1JPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t CUspShapingFont_GetDefaultGlyphs_2(void* self, void* p0, std::int32_t p1, std::int32_t p2, const void* p3, const void* p4, std::int32_t p5, void* p6) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t, std::int32_t, const void*, const void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x205C0U)));
    return target(self, p0, p1, p2, p3, p4, p5, p6);
}

// RVA 0x207A4; ?wil_details_GetNtDllModuleHandle@@YAPEAXXZ; PDB internal.
[[nodiscard]] inline void* global_wil_details_GetNtDllModuleHandle() {
    using Fn = void* (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x207A4U)));
    return target();
}

// RVA 0x20D34; ?GDIShape@@YAJPEAUHDC__@@PEAPEAXPEB_WHHPEAUtag_SCRIPT_ANALYSIS@@KKPEAG4PEAUtag_SCRIPT_VISATTR@@PEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GDIShape(void* p0, void* p1, const void* p2, std::int32_t p3, std::int32_t p4, void* p5, std::uint32_t p6, std::uint32_t p7, void* p8, void* p9, void* p10, void* p11) {
    using Fn = std::int32_t (*)(void*, void*, const void*, std::int32_t, std::int32_t, void*, std::uint32_t, std::uint32_t, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x20D34U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11);
}

// RVA 0x21360; ?AllocateCacheSlot@CUspShapingCacheWriter@@UEAAJKKJPEAPEAVIShapingCacheWriterBuffer@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CUspShapingCacheWriter_AllocateCacheSlot(void* self, std::uint32_t p0, std::uint32_t p1, std::int32_t p2, void* p3) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, std::uint32_t, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x21360U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x213F8; ?Allocate@CUspShapingCacheWriterBuffer@@QEAAJJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t CUspShapingCacheWriterBuffer_Allocate(void* self, std::int32_t p0) {
    using Fn = std::int32_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x213F8U)));
    return target(self, p0);
}

// RVA 0x2144C; ?GDIPlace@@YAJPEAUHDC__@@PEAPEAXPEBGHPEBUtag_SCRIPT_VISATTR@@PEAUtag_SCRIPT_ANALYSIS@@KKPEAHPEAUtagGOFFSET@@PEAU_ABC@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GDIPlace(void* p0, void* p1, const void* p2, std::int32_t p3, const void* p4, void* p5, std::uint32_t p6, std::uint32_t p7, void* p8, void* p9, void* p10) {
    using Fn = std::int32_t (*)(void*, void*, const void*, std::int32_t, const void*, void*, std::uint32_t, std::uint32_t, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2144CU)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10);
}

// RVA 0x218D0; ?SubmitCacheSlot@CUspShapingCacheWriter@@UEAAJKKPEAVIShapingCacheWriterBuffer@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CUspShapingCacheWriter_SubmitCacheSlot(void* self, std::uint32_t p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x218D0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x21A94; ?UspInitMemory@@YAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_UspInitMemory() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x21A94U)));
    return target();
}

// RVA 0x220A0; ?Write@CUspShapingCacheWriterBuffer@@UEAAJPEAXJJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t CUspShapingCacheWriterBuffer_Write(void* self, void* p0, std::int32_t p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x220A0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x226F0; ?InitialFindOrCreateSizeCache@@YAJPEAUHDC__@@PEAPEAUSIZE_CACHE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_InitialFindOrCreateSizeCache(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x226F0U)));
    return target(p0, p1);
}

// RVA 0x227F0; ?UspFreeForUniStore@@YAJPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_UspFreeForUniStore(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x227F0U)));
    return target(p0);
}

// RVA 0x22E90; ?UnicodeBidiAlgorithm@@YAJPEB_WPEBUtag_SCRIPT_CONTROL@@PEBUtag_SCRIPT_STATE@@PEAUtag_SCRIPT_ITEM@@PEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_UnicodeBidiAlgorithm(const void* p0, const void* p1, const void* p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(const void*, const void*, const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x22E90U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x23AD4; ?LpkCheckForMirrorSignature@@YAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_LpkCheckForMirrorSignature() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x23AD4U)));
    return target();
}

// RVA 0x23C60; ?FindStartOfString@@YAPEA_WPEA_WK0K@Z; PDB internal.
[[nodiscard]] inline void* global_FindStartOfString(void* p0, std::uint32_t p1, void* p2, std::uint32_t p3) {
    using Fn = void* (*)(void*, std::uint32_t, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x23C60U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x23CFC; ?OutFormat@@YAX_WPEAUITEMISE_STATE@@H@Z; PDB internal.
inline void global_OutFormat(std::uint16_t p0, void* p1, std::int32_t p2) {
    using Fn = void (*)(std::uint16_t, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x23CFCU)));
    target(p0, p1, p2);
}

// RVA 0x240E8; ?UspShutdownMemory@@YAXXZ; PDB internal.
inline void global_UspShutdownMemory() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x240E8U)));
    target();
}

// RVA 0x241E8; ?LevelIncrement@@YAPEBUtag_SCRIPT_ANALYSIS@@HH@Z; PDB internal.
[[nodiscard]] inline const void* global_LevelIncrement(std::int32_t p0, std::int32_t p1) {
    using Fn = const void* (*)(std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x241E8U)));
    return target(p0, p1);
}

// RVA 0x2420C; ?UniStorShutdownInternal@@YAXPEAU_UNISTOR_CLIENT@@@Z; PDB internal.
inline void global_UniStorShutdownInternal(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2420CU)));
    target(p0);
}

// RVA 0x2427C; ?UnmapFullFile@@YAJPEAU_UNISTOR_CLIENT@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_UnmapFullFile(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2427CU)));
    return target(p0);
}

// RVA 0x242C8; ?FreeDynamicStore@@YAXPEAU_UNISTOR_CLIENT@@@Z; PDB internal.
inline void global_FreeDynamicStore(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x242C8U)));
    target(p0);
}

// RVA 0x24520; ?ReleaseOtlTable@ClientData@@UEAAXHPEBXJ@Z; PE export.
inline void ClientData_ReleaseOtlTable(void* self, std::int32_t p0, const void* p1, std::int32_t p2) {
    using Fn = void (*)(void*, std::int32_t, const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x24520U)));
    target(self, p0, p1, p2);
}

// RVA 0x24550; ?FreeGlyphPointCoords@ClientData@@UEAAHGPEAUotlPlacement@@@Z; PE export.
[[nodiscard]] inline std::int32_t ClientData_FreeGlyphPointCoords(void* self, std::uint16_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint16_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x24550U)));
    return target(self, p0, p1);
}

// RVA 0x24550; ?ReleaseCache@ClientData@@UEAAHKPEBXJ@Z; PE export.
[[nodiscard]] inline std::int32_t ClientData_ReleaseCache(void* self, std::uint32_t p0, const void* p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x24550U)));
    return target(self, p0, p1, p2);
}

// RVA 0x24550; ?ReleaseCacheSlot@CUspShapingFont@@UEAAJPEAVIShapingClient@@KKPEBXJPEAX@Z; PE export.
[[nodiscard]] inline std::int32_t CUspShapingFont_ReleaseCacheSlot(void* self, void* p0, std::uint32_t p1, std::uint32_t p2, const void* p3, std::int32_t p4, void* p5) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, std::uint32_t, const void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x24550U)));
    return target(self, p0, p1, p2, p3, p4, p5);
}

// RVA 0x24550; ?ReleaseVariationAxisValues@IOTLClient@@UEAAHPEBFG@Z; PE export.
[[nodiscard]] inline std::int32_t IOTLClient_ReleaseVariationAxisValues(void* self, const void* p0, std::uint16_t p1) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x24550U)));
    return target(self, p0, p1);
}

// RVA 0x24550; ?bPlay@MR@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PE export.
[[nodiscard]] inline std::int32_t MR_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x24550U)));
    return target(self, p0, p1, p2);
}

// RVA 0x24560; ?ShlFreeTbl@@YAJPEAUFACE_CACHE@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ShlFreeTbl(void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x24560U)));
    return target(p0, p1);
}

// RVA 0x24580; ?GetGlyphPointCoords@ClientData@@UEAAHGPEAPEAUotlPlacement@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t ClientData_GetGlyphPointCoords(void* self, std::uint16_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint16_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x24580U)));
    return target(self, p0, p1);
}

// RVA 0x245A0; ?GetVariationAxisValues@IOTLClient@@UEAAHPEAPEBFAEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t IOTLClient_GetVariationAxisValues(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x245A0U)));
    return target(self, p0, p1);
}

// RVA 0x245C0; ?GetVariationStoreValue@IOTLClient@@UEAAHPEBXKKKAEAJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t IOTLClient_GetVariationStoreValue(void* self, const void* p0, std::uint32_t p1, std::uint32_t p2, std::uint32_t p3, void* p4) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t, std::uint32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x245C0U)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0x24600; ?GetDefaultGlyphId@CUspShapingFont@@UEAAJPEAVIShapingClient@@PEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t CUspShapingFont_GetDefaultGlyphId(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x24600U)));
    return target(self, p0, p1);
}

// RVA 0x24620; ?GetTextMetricsW@CUspShapingFont@@UEAAJPEAVIShapingClient@@PEAUSHAPING_TEXTMETRICS@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CUspShapingFont_GetTextMetricsW(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x24620U)));
    return target(self, p0, p1);
}

// RVA 0x24670; ?GetVariationAxisValues@CUspShapingFont@@UEAAJPEAPEBFAEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t CUspShapingFont_GetVariationAxisValues(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x24670U)));
    return target(self, p0, p1);
}

// RVA 0x246A0; ?Length@CUspShapingCacheWriterBuffer@@UEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CUspShapingCacheWriterBuffer_Length(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x246A0U)));
    return target(self);
}

// RVA 0x24730; ?bPlay@MRBPP16@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRBPP16_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x24730U)));
    return target(self, p0, p1, p2);
}

// RVA 0x24910; ?bCheckRecord@MRBPP16@@QEAAHPEAUtagHANDLETABLE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRBPP16_bCheckRecord(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x24910U)));
    return target(self, p0);
}

// RVA 0x2499C; ?bValidatePointCountInPolygons@@YAHPEBKKK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_bValidatePointCountInPolygons(const void* p0, std::uint32_t p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(const void*, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2499CU)));
    return target(p0, p1, p2);
}

// RVA 0x249F0; ?bPlay@MRSELECTCLIPPATH@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRSELECTCLIPPATH_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x249F0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x24A40; ?bPlay@MRSETMITERLIMIT@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRSETMITERLIMIT_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x24A40U)));
    return target(self, p0, p1, p2);
}

// RVA 0x24AB0; ?bPlay@MRBEGINPATH@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRBEGINPATH_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x24AB0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x24AF0; ?bPlay@MRENDPATH@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRENDPATH_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x24AF0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x24B30; ?bPlay@MRSETBKCOLOR@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRSETBKCOLOR_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x24B30U)));
    return target(self, p0, p1, p2);
}

// RVA 0x24B90; ?bPlay@MRSETSTRETCHBLTMODE@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRSETSTRETCHBLTMODE_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x24B90U)));
    return target(self, p0, p1, p2);
}

// RVA 0x24BF0; ?bPlay@MRMOVETOEX@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRMOVETOEX_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x24BF0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x24C40; ?bPlay@MRINTERSECTCLIPRECT@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRINTERSECTCLIPRECT_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x24C40U)));
    return target(self, p0, p1, p2);
}

// RVA 0x24CB0; ?bCheckRecord@MRDDDD@@QEAAHPEAUtagHANDLETABLE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRDDDD_bCheckRecord(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x24CB0U)));
    return target(self, p0);
}

// RVA 0x24CF0; ?bPlay@MRSETLAYOUT@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRSETLAYOUT_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x24CF0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x24DD0; ?bCheckRecord@MRD@@QEAAHPEAUtagHANDLETABLE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRD_bCheckRecord(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x24DD0U)));
    return target(self, p0);
}

// RVA 0x24EF0; ?bCheckRecord@MR@@QEAAHPEAUtagHANDLETABLE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MR_bCheckRecord(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x24EF0U)));
    return target(self, p0);
}

// RVA 0x24F30; ?bPlay@MRSETWINDOWORGEX@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRSETWINDOWORGEX_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x24F30U)));
    return target(self, p0, p1, p2);
}

// RVA 0x25020; ?bPlay@MRSETBRUSHORGEX@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRSETBRUSHORGEX_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x25020U)));
    return target(self, p0, p1, p2);
}

// RVA 0x250A0; ?bPlay@MRSETROP2@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRSETROP2_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x250A0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x25150; ?bCheckRecord@MRDD@@QEAAHPEAUtagHANDLETABLE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRDD_bCheckRecord(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x25150U)));
    return target(self, p0);
}

// RVA 0x251C0; ?bPlay@MRSETPOLYFILLMODE@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRSETPOLYFILLMODE_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x251C0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x25280; ?bPlay@MRSETVIEWPORTORGEX@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRSETVIEWPORTORGEX_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x25280U)));
    return target(self, p0, p1, p2);
}

// RVA 0x25390; ?bValidOff@MR@@QEAAHPEAUtagHANDLETABLE@@K@Z; PDB internal.
[[nodiscard]] inline std::int32_t MR_bValidOff(void* self, void* p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x25390U)));
    return target(self, p0, p1);
}

// RVA 0x25484; ?bValidBoundedSize@MF@@QEAAHPEAXK@Z; PDB internal.
[[nodiscard]] inline std::int32_t MF_bValidBoundedSize(void* self, void* p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x25484U)));
    return target(self, p0, p1);
}

// RVA 0x25560; ?bPlay@MRBITBLT@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRBITBLT_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x25560U)));
    return target(self, p0, p1, p2);
}

// RVA 0x2577C; ?bClipped@MF@@QEAAHAEAVERECTL@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MF_bClipped(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2577CU)));
    return target(self, p0);
}

// RVA 0x257D8; ?bEmpty@ERECTL@@QEAAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t ERECTL_bEmpty(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x257D8U)));
    return target(self);
}

// RVA 0x25800; ?bCheckRecord@MRBB@@QEAAHPEAUtagHANDLETABLE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRBB_bCheckRecord(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x25800U)));
    return target(self, p0);
}

// RVA 0x25860; ?bCheckRecord@MRSMALLTEXTOUT@@QEAAHPEAUtagHANDLETABLE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRSMALLTEXTOUT_bCheckRecord(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x25860U)));
    return target(self, p0);
}

// RVA 0x25910; ?bPlay@MRCREATEBRUSHINDIRECT@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRCREATEBRUSHINDIRECT_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x25910U)));
    return target(self, p0, p1, p2);
}

// RVA 0x259A0; ?bCheckRecord@MRB@@QEAAHPEAUtagHANDLETABLE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRB_bCheckRecord(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x259A0U)));
    return target(self, p0);
}

// RVA 0x259A0; ?bCheckRecord@MRCREATEBRUSHINDIRECT@@QEAAHPEAUtagHANDLETABLE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRCREATEBRUSHINDIRECT_bCheckRecord(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x259A0U)));
    return target(self, p0);
}

// RVA 0x259E0; ?bPlay@MRBP16@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRBP16_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x259E0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x25B00; ?bCheckRecord@MRBP16@@QEAAHPEAUtagHANDLETABLE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRBP16_bCheckRecord(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x25B00U)));
    return target(self, p0);
}

// RVA 0x25B60; ?bPlay@MRGDICOMMENT@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRGDICOMMENT_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x25B60U)));
    return target(self, p0, p1, p2);
}

// RVA 0x25CA8; ?bIsPublicComment@MRGDICOMMENT@@QEAAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t MRGDICOMMENT_bIsPublicComment(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x25CA8U)));
    return target(self);
}

// RVA 0x25CD0; ?bCheckRecord@MRGDICOMMENT@@QEAAHPEAUtagHANDLETABLE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRGDICOMMENT_bCheckRecord(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x25CD0U)));
    return target(self, p0);
}

// RVA 0x25D10; ?bPlay@MRSETICMMODE@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRSETICMMODE_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x25D10U)));
    return target(self, p0, p1, p2);
}

// RVA 0x25D90; ?bValidSize@MR@@QEAAHPEAUtagHANDLETABLE@@K@Z; PDB internal.
[[nodiscard]] inline std::int32_t MR_bValidSize(void* self, void* p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x25D90U)));
    return target(self, p0, p1);
}

// RVA 0x26000; ?bPlay@MRSMALLTEXTOUT@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRSMALLTEXTOUT_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x26000U)));
    return target(self, p0, p1, p2);
}

// RVA 0x26180; ?bPlay@MREXTTEXTOUT@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MREXTTEXTOUT_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x26180U)));
    return target(self, p0, p1, p2);
}

// RVA 0x2A0A0; ?bProbeAndPageInAddressRange@@YAHPEAEI@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_bProbeAndPageInAddressRange(void* p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2A0A0U)));
    return target(p0, p1);
}

// RVA 0x2A578; ?pvMapView@EMFContainer@@AEAAPEAXPEA_KPEAI@Z; PDB internal.
[[nodiscard]] inline void* EMFContainer_pvMapView(void* self, void* p0, void* p1) {
    using Fn = void* (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2A578U)));
    return target(self, p0, p1);
}

// RVA 0x2A664; ?vOrder@ERECTL@@QEAAXXZ; PDB internal.
inline void ERECTL_vOrder(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2A664U)));
    target(self);
}

// RVA 0x2AAA0; ?ComputeBaseHeaderSize@@YAKQEAUtagENHMETAHEADER@@@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_ComputeBaseHeaderSize(const void* p0) {
    using Fn = std::uint32_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2AAA0U)));
    return target(p0);
}

// RVA 0x2B17C; ?vFreeMFAlt@@YAXPEAVMF@@H@Z; PDB internal.
inline void global_vFreeMFAlt(void* p0, std::int32_t p1) {
    using Fn = void (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2B17CU)));
    target(p0, p1);
}

// RVA 0x2B264; ?Term@EMFContainer@@QEAAXXZ; PDB internal.
inline void EMFContainer_Term(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2B264U)));
    target(self);
}

// RVA 0x2B508; ?FindUserModePrinterDriver@@YAPEAU_UMPD@@PEBGKH@Z; PDB internal.
[[nodiscard]] inline void* global_FindUserModePrinterDriver(const void* p0, std::uint32_t p1, std::int32_t p2) {
    using Fn = void* (*)(const void*, std::uint32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2B508U)));
    return target(p0, p1, p2);
}

// RVA 0x2B598; ?DuplicateDriverInfo5W@@YAPEAU_DRIVER_INFO_5W@@PEAU1@@Z; PDB internal.
[[nodiscard]] inline void* global_DuplicateDriverInfo5W(void* p0) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2B598U)));
    return target(p0);
}

// RVA 0x2B7C0; ?MyGetPrinterDriver@@YAPEAXPEAXK@Z; PDB internal.
[[nodiscard]] inline void* global_MyGetPrinterDriver(void* p0, std::uint32_t p1) {
    using Fn = void* (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2B7C0U)));
    return target(p0, p1);
}

// RVA 0x2C690; ?bPlay@MRSTRETCHDIBITS@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRSTRETCHDIBITS_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2C690U)));
    return target(self, p0, p1, p2);
}

// RVA 0x2CC50; ?bPlay@MRMODIFYWORLDTRANSFORM@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRMODIFYWORLDTRANSFORM_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2CC50U)));
    return target(self, p0, p1, p2);
}

// RVA 0x2CF30; ?bPlay@MRSELECTOBJECT@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRSELECTOBJECT_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2CF30U)));
    return target(self, p0, p1, p2);
}

// RVA 0x2D0B0; ?bPlay@MRRESTOREDC@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRRESTOREDC_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2D0B0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x2D2B0; ?bPlay@MRSAVEDC@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRSAVEDC_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2D2B0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x2D480; ?bPlay@MRSETWORLDTRANSFORM@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRSETWORLDTRANSFORM_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2D480U)));
    return target(self, p0, p1, p2);
}

// RVA 0x2D680; ?bPlay@MREXTSELECTCLIPRGN@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MREXTSELECTCLIPRGN_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2D680U)));
    return target(self, p0, p1, p2);
}

// RVA 0x2D8D0; ?bPlay@MREXTCREATEFONTINDIRECTW@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MREXTCREATEFONTINDIRECTW_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2D8D0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x2DD60; ?bPlay@MRSETBKMODE@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRSETBKMODE_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2DD60U)));
    return target(self, p0, p1, p2);
}

// RVA 0x2DEB0; ?bPlay@MRDELETEOBJECT@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRDELETEOBJECT_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2DEB0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x2E000; ?bPlay@MRSETTEXTCOLOR@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRSETTEXTCOLOR_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2E000U)));
    return target(self, p0, p1, p2);
}

// RVA 0x2E150; ?bPlay@MRSETMETARGN@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRSETMETARGN_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2E150U)));
    return target(self, p0, p1, p2);
}

// RVA 0x2E240; ?bPlay@MRSETTEXTALIGN@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRSETTEXTALIGN_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2E240U)));
    return target(self, p0, p1, p2);
}

// RVA 0x2E390; ?bPlay@MRFORCEUFIMAPPING@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRFORCEUFIMAPPING_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2E390U)));
    return target(self, p0, p1, p2);
}

// RVA 0x2E620; ?bPlay@MRSETCOLORSPACE@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRSETCOLORSPACE_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2E620U)));
    return target(self, p0, p1, p2);
}

// RVA 0x2F220; ?bPlay@MRMETAFILE@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRMETAFILE_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2F220U)));
    return target(self, p0, p1, p2);
}

// RVA 0x2F2E0; ?bPlay@MREOF@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MREOF_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2F2E0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x2F520; ?bPlay@MRLINETO@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRLINETO_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2F520U)));
    return target(self, p0, p1, p2);
}

// RVA 0x2F930; ?bPlay@MRFILLPATH@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRFILLPATH_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2F930U)));
    return target(self, p0, p1, p2);
}

// RVA 0x2FAB0; ?bPlay@MRCLOSEFIGURE@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRCLOSEFIGURE_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FAB0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x30F20; ?bPlay@MRDELETECOLORSPACE@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PE export.
[[nodiscard]] inline std::int32_t MRDELETECOLORSPACE_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x30F20U)));
    return target(self, p0, p1, p2);
}

// RVA 0x31AF0; ??_V@YAXPEAX@Z; PDB internal.
inline void global_operator_delete(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x31AF0U)));
    target(p0);
}

// RVA 0x32030; ??3@YAXPEAX@Z; PDB internal.
inline void global_operator_delete_2(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x32030U)));
    target(p0);
}

// RVA 0x38DD8; ?IsEmbeddedMetaFile@@YAJQEAVMF@@QEAUtagENHMETAHEADER@@PEAPEAUtagEMRGDICOMMENT_WINDOWS_METAFILE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_IsEmbeddedMetaFile(const void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(const void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x38DD8U)));
    return target(p0, p1, p2);
}

// RVA 0x38EC4; ??4BitmapInfoPtr@@QEAAAEAV0@AEAV0@@Z; PDB internal.
[[nodiscard]] inline void* BitmapInfoPtr_operator(void* self, void* p0) {
    using Fn = void* (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x38EC4U)));
    return target(self, p0);
}

// RVA 0x38F04; ?Attach@BitmapInfoPtr@@QEAAXPEAUtagBITMAPINFO@@_N@Z; PDB internal.
inline void BitmapInfoPtr_Attach(void* self, void* p0, bool p1) {
    using Fn = void (*)(void*, void*, bool);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x38F04U)));
    target(self, p0, p1);
}

// RVA 0x38FA0; ?bCheckBitmap@MR@@QEAAHPEAUtagHANDLETABLE@@KKKKKKPEAVBitmapInfoPtr@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MR_bCheckBitmap(void* self, void* p0, std::uint32_t p1, std::uint32_t p2, std::uint32_t p3, std::uint32_t p4, std::uint32_t p5, std::uint32_t p6, void* p7) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x38FA0U)));
    return target(self, p0, p1, p2, p3, p4, p5, p6, p7);
}

// RVA 0x38FB4; ?bCheckBitmapInfo@MR@@QEAAHPEAUtagHANDLETABLE@@KKKPEAVBitmapInfoPtr@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MR_bCheckBitmapInfo(void* self, void* p0, std::uint32_t p1, std::uint32_t p2, std::uint32_t p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, std::uint32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x38FB4U)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0x3906C; ?ApplyWatermarkShim@@YA_NPEAX@Z; PDB internal.
[[nodiscard]] inline bool global_ApplyWatermarkShim(void* p0) {
    using Fn = bool (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3906CU)));
    return target(p0);
}

// RVA 0x39384; ?HeapAllocOffset@PROXYPORT@@QEAAPEAEKPEAE@Z; PDB internal.
[[nodiscard]] inline void* PROXYPORT_HeapAllocOffset(void* self, std::uint32_t p0, void* p1) {
    using Fn = void* (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x39384U)));
    return target(self, p0, p1);
}

// RVA 0x395D4; ?SendRequest@PROXYPORT@@QEAAJPEAE0K_N@Z; PDB internal.
[[nodiscard]] inline std::int32_t PROXYPORT_SendRequest(void* self, void* p0, void* p1, std::uint32_t p2, bool p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t, bool);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x395D4U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x3985C; ?ThunkMemBlock@PROXYPORT@@QEAAHPEAU_OffsetPointer@@KPEAE@Z; PDB internal.
[[nodiscard]] inline std::int32_t PROXYPORT_ThunkMemBlock(void* self, void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3985CU)));
    return target(self, p0, p1, p2);
}

// RVA 0x398E8; ?ThunkStr@PROXYPORT@@QEAAHPEAU_OffsetPointer@@PEAE@Z; PDB internal.
[[nodiscard]] inline std::int32_t PROXYPORT_ThunkStr(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x398E8U)));
    return target(self, p0, p1);
}

// RVA 0x39F34; ??$Enumerate@P6AXPEAX00@Z@?$CSharedStorage@V?$CBackTraceBucketCommon@VCGdiLeakBackTraceStorageUnit@@@NSInstrumentation@@$$CCJVCGdiLeakBackTraceStorageUnit@@VCBackTrace@2@@NSInstrumentation@@QEAAXP6AXPEAX00@Z0@Z; PDB internal.
inline void CSharedStorage_class_NSInstrumentation__CBackTraceBucketCommon_class_CGdiLeakBa_e3c71539517898a1(void* self, void* p0, void* p1) {
    using Fn = void (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x39F34U)));
    target(self, p0, p1);
}

// RVA 0x3A990; ?Create@?$CBackTraceStoreExCommon@VCGdiLeakBackTraceStorageUnit@@@NSInstrumentation@@SAPEAV12@XZ; PDB internal.
[[nodiscard]] inline void* CBackTraceStoreExCommon_class_CGdiLeakBackTraceStorageUnit__Create() {
    using Fn = void* (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3A990U)));
    return target();
}

// RVA 0x3A9DC; ?Create@CGDIHandleLeakTracker@@SAPEAV1@P6AXPEAVCGdiLeakBackTraceStorageUnit@@H@ZK@Z; PDB internal.
[[nodiscard]] inline void* CGDIHandleLeakTracker_Create(void* p0, std::uint32_t p1) {
    using Fn = void* (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3A9DCU)));
    return target(p0, p1);
}

// RVA 0x3AAD0; ?Destroy@CGDIHandleLeakTracker@@SAXPEAV1@@Z; PDB internal.
inline void CGDIHandleLeakTracker_Destroy(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3AAD0U)));
    target(p0);
}

// RVA 0x3AB30; ?GdiHandleBeingTracked@@YAHPEAX@Z; PE export.
[[nodiscard]] inline std::int32_t global_GdiHandleBeingTracked(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3AB30U)));
    return target(p0);
}

// RVA 0x3AB70; ?GdiInitializeHandleTracker@@YAHPEAT_RTL_RUN_ONCE@@PEAXPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GdiInitializeHandleTracker(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3AB70U)));
    return target(p0, p1, p2);
}

// RVA 0x3AC4C; ?Initialize@?$CSharedStorage@V?$CBackTraceBucketCommon@VCGdiLeakBackTraceStorageUnit@@@NSInstrumentation@@$$CCJVCGdiLeakBackTraceStorageUnit@@VCBackTrace@2@@NSInstrumentation@@QEAA_NI@Z; PDB internal.
[[nodiscard]] inline bool CSharedStorage_class_NSInstrumentation__CBackTraceBucketCommon_class_CGdiLeakBa_a203d3249ebd755d(void* self, std::uint32_t p0) {
    using Fn = bool (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3AC4CU)));
    return target(self, p0);
}

// RVA 0x3ADB4; ?Insert@?$CSharedStorage@V?$CBackTraceBucketCommon@VCGdiLeakBackTraceStorageUnit@@@NSInstrumentation@@$$CCJVCGdiLeakBackTraceStorageUnit@@VCBackTrace@2@@NSInstrumentation@@QEAAPEAVCGdiLeakBackTraceStorageUnit@@QEBVCBackTrace@2@@Z; PDB internal.
[[nodiscard]] inline void* CSharedStorage_class_NSInstrumentation__CBackTraceBucketCommon_class_CGdiLeakBa_b480ec354f2a06ae(void* self, const void* p0) {
    using Fn = void* (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3ADB4U)));
    return target(self, p0);
}

// RVA 0x3AED4; ?LeakAnalyzer@CGDIHandleLeakTracker@@AEAAXXZ; PDB internal.
inline void CGDIHandleLeakTracker_LeakAnalyzer(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3AED4U)));
    target(self);
}

// RVA 0x3AF60; ?LeakSortingAlgo@CGDIHandleLeakTracker@@AEAA_NPEAVCGdiLeakBackTraceStorageUnit@@@Z; PDB internal.
[[nodiscard]] inline bool CGDIHandleLeakTracker_LeakSortingAlgo(void* self, void* p0) {
    using Fn = bool (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3AF60U)));
    return target(self, p0);
}

// RVA 0x3B0A4; ?Lookup@?$CSharedStorage@V?$CBackTraceBucketCommon@VCGdiLeakBackTraceStorageUnit@@@NSInstrumentation@@$$CCJVCGdiLeakBackTraceStorageUnit@@VCBackTrace@2@@NSInstrumentation@@QEBAPEAVCGdiLeakBackTraceStorageUnit@@QEBVCBackTrace@2@@Z; PDB internal.
[[nodiscard]] inline void* CSharedStorage_class_NSInstrumentation__CBackTraceBucketCommon_class_CGdiLeakBa_0421e21d2d7ccd01(const void* self, const void* p0) {
    using Fn = void* (*)(const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3B0A4U)));
    return target(self, p0);
}

// RVA 0x3B198; ?ReleaseBackTrace@?$CBackTraceStoreExCommon@VCGdiLeakBackTraceStorageUnit@@@NSInstrumentation@@QEAAXPEAX@Z; PDB internal.
inline void CBackTraceStoreExCommon_class_CGdiLeakBackTraceStorageUnit__ReleaseBackTrace(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3B198U)));
    target(self, p0);
}

// RVA 0x3B1B4; ?Remove@?$CBackTraceBucketCommon@VCGdiLeakBackTraceStorageUnit@@@NSInstrumentation@@QEAA_NQEBVCGdiLeakBackTraceStorageUnit@@@Z; PDB internal.
[[nodiscard]] inline bool CBackTraceBucketCommon_class_CGdiLeakBackTraceStorageUnit__Remove(void* self, const void* p0) {
    using Fn = bool (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3B1B4U)));
    return target(self, p0);
}

// RVA 0x3B224; ?Remove@?$CSharedStorage@V?$CBackTraceBucketCommon@VCGdiLeakBackTraceStorageUnit@@@NSInstrumentation@@$$CCJVCGdiLeakBackTraceStorageUnit@@VCBackTrace@2@@NSInstrumentation@@QEAA_NQEBVCGdiLeakBackTraceStorageUnit@@@Z; PDB internal.
[[nodiscard]] inline bool CSharedStorage_class_NSInstrumentation__CBackTraceBucketCommon_class_CGdiLeakBa_af7d89a39af73f3b(void* self, const void* p0) {
    using Fn = bool (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3B224U)));
    return target(self, p0);
}

// RVA 0x3B300; ?ReportGDILeaksToWatson@@YAXPEAVCGdiLeakBackTraceStorageUnit@@H@Z; PDB internal.
inline void global_ReportGDILeaksToWatson(void* p0, std::int32_t p1) {
    using Fn = void (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3B300U)));
    target(p0, p1);
}

// RVA 0x3BB60; ?ReportRandomApproach@CGDIHandleLeakTracker@@AEAAXXZ; PDB internal.
inline void CGDIHandleLeakTracker_ReportRandomApproach(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3BB60U)));
    target(self);
}

// RVA 0x3BCC4; ?ResetAllLeakTracking@CGDIHandleLeakTracker@@AEAAXXZ; PDB internal.
inline void CGDIHandleLeakTracker_ResetAllLeakTracking(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3BCC4U)));
    target(self);
}

// RVA 0x3C31C; ?TrackHandleDestruction@CGDIHandleLeakTracker@@QEAAXPEAX@Z; PDB internal.
inline void CGDIHandleLeakTracker_TrackHandleDestruction(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3C31CU)));
    target(self, p0);
}

// RVA 0x3C3C8; ?Uninitialize@?$CSharedStorage@V?$CBackTraceBucketCommon@VCGdiLeakBackTraceStorageUnit@@@NSInstrumentation@@$$CCJVCGdiLeakBackTraceStorageUnit@@VCBackTrace@2@@NSInstrumentation@@QEAAXXZ; PDB internal.
inline void CSharedStorage_class_NSInstrumentation__CBackTraceBucketCommon_class_CGdiLeakBa_e43772ffb808570e(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3C3C8U)));
    target(self);
}

// RVA 0x3D144; ?AddCallerEntry@CCallerAddressStorage@@AEAAXPEAXAEBVCCallerEntry@@@Z; PDB internal.
inline void CCallerAddressStorage_AddCallerEntry(void* self, void* p0, const void* p1) {
    using Fn = void (*)(void*, void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3D144U)));
    target(self, p0, p1);
}

// RVA 0x3D224; ?AddOrIncrementEntry@CCallerAddressStorage@@QEAAXPEAX@Z; PDB internal.
inline void CCallerAddressStorage_AddOrIncrementEntry(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3D224U)));
    target(self, p0);
}

// RVA 0x3D30C; ?EnsureCallerTLStorageWrapper@Type1TelemetryGlobals@@SAPEAVCCallerAddressStorageWrapper@@XZ; PDB internal.
[[nodiscard]] inline void* Type1TelemetryGlobals_EnsureCallerTLStorageWrapper() {
    using Fn = void* (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3D30CU)));
    return target();
}

// RVA 0x3D610; ?InitCallback@Type1TelemetryGlobals@@CAHPEAT_RTL_RUN_ONCE@@PEAXPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t Type1TelemetryGlobals_InitCallback(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3D610U)));
    return target(p0, p1, p2);
}

// RVA 0x3D6C0; ?PopCallerInfo@CCallerAddressStorageWrapper@@QEAAXXZ; PDB internal.
inline void CCallerAddressStorageWrapper_PopCallerInfo(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3D6C0U)));
    target(self);
}

// RVA 0x3D8C0; ?SendCallerTelemetry@CCallerAddressStorageWrapper@@QEAAXXZ; PDB internal.
inline void CCallerAddressStorageWrapper_SendCallerTelemetry(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3D8C0U)));
    target(self);
}

// RVA 0x3D9E4; ?StoreCallerTelemetry@CCallerAddressStorageWrapper@@QEAAXXZ; PDB internal.
inline void CCallerAddressStorageWrapper_StoreCallerTelemetry(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3D9E4U)));
    target(self);
}

// RVA 0x3E860; ?RegisterGDI32Provider@@YAHPEAT_RTL_RUN_ONCE@@PEAXPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_RegisterGDI32Provider(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3E860U)));
    return target(p0, p1, p2);
}

// RVA 0x3EAB0; ?PlatformFree@NSInstrumentation@@YAXPEAX@Z; PDB internal.
inline void NSInstrumentation_PlatformFree(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3EAB0U)));
    target(self, p0);
}

// RVA 0x3EAEC; ?Create@CPointerHashTable@NSInstrumentation@@SAPEAV12@_N@Z; PDB internal.
[[nodiscard]] inline void* CPointerHashTable_Create(bool p0) {
    using Fn = void* (*)(bool);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3EAECU)));
    return target(p0);
}

// RVA 0x3EBA8; ?Destroy@CPointerHashTable@NSInstrumentation@@SAXPEAV12@@Z; PDB internal.
inline void CPointerHashTable_Destroy(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3EBA8U)));
    target(p0);
}

// RVA 0x3EBEC; ?Insert@CPointerHashTable@NSInstrumentation@@QEAA_NPEBX0@Z; PDB internal.
[[nodiscard]] inline bool CPointerHashTable_Insert(void* self, const void* p0, const void* p1) {
    using Fn = bool (*)(void*, const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3EBECU)));
    return target(self, p0, p1);
}

// RVA 0x3EF48; ?Lookup@CPointerHashTable@NSInstrumentation@@QEAA_NPEBXPEAPEAX@Z; PDB internal.
[[nodiscard]] inline bool CPointerHashTable_Lookup(void* self, const void* p0, void* p1) {
    using Fn = bool (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3EF48U)));
    return target(self, p0, p1);
}

// RVA 0x3F050; ?Remove@CPointerHashTable@NSInstrumentation@@QEAA_NPEBXPEAPEAX@Z; PDB internal.
[[nodiscard]] inline bool CPointerHashTable_Remove(void* self, const void* p0, void* p1) {
    using Fn = bool (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3F050U)));
    return target(self, p0, p1);
}

// RVA 0x3F1AC; ?Resize@CPointerHashTable@NSInstrumentation@@AEAA_NXZ; PDB internal.
[[nodiscard]] inline bool CPointerHashTable_Resize(void* self) {
    using Fn = bool (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3F1ACU)));
    return target(self);
}

// RVA 0x3F2A8; ?Initialize@CPrioritizedWriterLock@NSInstrumentation@@QEAA_NXZ; PDB internal.
[[nodiscard]] inline bool CPrioritizedWriterLock_Initialize(void* self) {
    using Fn = bool (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3F2A8U)));
    return target(self);
}

// RVA 0x3F2F8; ?ReleaseShared@CPrioritizedWriterLock@NSInstrumentation@@QEAAXXZ; PDB internal.
inline void CPrioritizedWriterLock_ReleaseShared(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3F2F8U)));
    target(self);
}

// RVA 0x6FF80; ?<lambda_invoker_cdecl>@<lambda_152aa9d2a3a0648fa2fa7fcef514b376>@@CAXPEAX@Z; PDB internal.
inline void lambda_152aa9d2a3a0648fa2fa7fcef514b376___lambda_invoker_cdecl(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6FF80U)));
    target(p0);
}

// RVA 0x6FFB0; ?<lambda_invoker_cdecl>@<lambda_1ad7ecfab602a777ecf020873216a663>@@CAXPEAX@Z; PDB internal.
inline void lambda_1ad7ecfab602a777ecf020873216a663___lambda_invoker_cdecl(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6FFB0U)));
    target(p0);
}

// RVA 0x700C0; ?<lambda_invoker_cdecl>@<lambda_fee8cea507d2413a58be13acfb66740a>@@CAXPEAX@Z; PDB internal.
inline void lambda_fee8cea507d2413a58be13acfb66740a___lambda_invoker_cdecl(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x700C0U)));
    target(p0);
}

// RVA 0x75E24; ?AddFontExtRecord@EMFSpoolData@@QEAAHKK@Z; PDB internal.
[[nodiscard]] inline std::int32_t EMFSpoolData_AddFontExtRecord(void* self, std::uint32_t p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x75E24U)));
    return target(self, p0, p1);
}

// RVA 0x75EBC; ?Cleanup@EMFSpoolData@@QEAAXXZ; PDB internal.
inline void EMFSpoolData_Cleanup(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x75EBCU)));
    target(self);
}

// RVA 0x75EE8; ?CompleteEMFData@EMFSpoolData@@QEAAHKPEAPEAXPEA_K@Z; PDB internal.
[[nodiscard]] inline std::int32_t EMFSpoolData_CompleteEMFData(void* self, std::uint32_t p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x75EE8U)));
    return target(self, p0, p1, p2);
}

// RVA 0x75FF0; ?FlushFontExtRecords@EMFSpoolData@@AEAAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t EMFSpoolData_FlushFontExtRecords(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x75FF0U)));
    return target(self);
}

// RVA 0x7604C; ?FlushPage@EMFSpoolData@@QEAAHK@Z; PDB internal.
[[nodiscard]] inline std::int32_t EMFSpoolData_FlushPage(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7604CU)));
    return target(self, p0);
}

// RVA 0x76128; ?FlushTempBuffer@EMFSpoolData@@AEAAHPEAU_TempSpoolBuf@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t EMFSpoolData_FlushTempBuffer(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x76128U)));
    return target(self, p0);
}

// RVA 0x7616C; ?FreeTempBuffers@EMFSpoolData@@AEAAXH@Z; PDB internal.
inline void EMFSpoolData_FreeTempBuffers(void* self, std::int32_t p0) {
    using Fn = void (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7616CU)));
    target(self, p0);
}

// RVA 0x761E4; ?GetEMFData@EMFSpoolData@@QEAAHPEAVMDC@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t EMFSpoolData_GetEMFData(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x761E4U)));
    return target(self, p0);
}

// RVA 0x76264; ?Init@EMFSpoolData@@QEAAHPEAXH@Z; PDB internal.
[[nodiscard]] inline std::int32_t EMFSpoolData_Init(void* self, void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x76264U)));
    return target(self, p0, p1);
}

// RVA 0x762FC; ?MapFile@EMFSpoolData@@QEAAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t EMFSpoolData_MapFile(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x762FCU)));
    return target(self);
}

// RVA 0x76348; ?ResizeCurrentBuffer@EMFSpoolData@@QEAAHK@Z; PDB internal.
[[nodiscard]] inline std::int32_t EMFSpoolData_ResizeCurrentBuffer(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x76348U)));
    return target(self, p0);
}

// RVA 0x7648C; ?UnmapFile@EMFSpoolData@@QEAAXH@Z; PDB internal.
inline void EMFSpoolData_UnmapFile(void* self, std::int32_t p0) {
    using Fn = void (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7648CU)));
    target(self, p0);
}

// RVA 0x76528; ?WriteData@EMFSpoolData@@QEAAHPEAXK@Z; PDB internal.
[[nodiscard]] inline std::int32_t EMFSpoolData_WriteData(void* self, void* p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x76528U)));
    return target(self, p0, p1);
}

// RVA 0x765D0; ?WriteTempData@EMFSpoolData@@AEAAHPEAPEAU_TempSpoolBuf@@PEAXK@Z; PDB internal.
[[nodiscard]] inline std::int32_t EMFSpoolData_WriteTempData(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x765D0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x76844; ??YERECTL@@QEAAXAEAU_RECTL@@@Z; PDB internal.
inline void ERECTL_operator(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x76844U)));
    target(self, p0);
}

// RVA 0x768A0; ?CompleteEMFData@MDC@@QEAAPEAXH@Z; PDB internal.
[[nodiscard]] inline void* MDC_CompleteEMFData(void* self, std::int32_t p0) {
    using Fn = void* (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x768A0U)));
    return target(self, p0);
}

// RVA 0x768F4; ?GetDWordCheckSum@@YAKIPEAK@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_GetDWordCheckSum(std::uint32_t p0, void* p1) {
    using Fn = std::uint32_t (*)(std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x768F4U)));
    return target(p0, p1);
}

// RVA 0x76910; ?GetPtr@MDC@@QEAAPEAXII@Z; PDB internal.
[[nodiscard]] inline void* MDC_GetPtr(void* self, std::uint32_t p0, std::uint32_t p1) {
    using Fn = void* (*)(void*, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x76910U)));
    return target(self, p0, p1);
}

// RVA 0x76938; ?InternalGetEnhMetaFileDescription@@YAIPEAXIPEADH@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_InternalGetEnhMetaFileDescription(void* p0, std::uint32_t p1, void* p2, std::int32_t p3) {
    using Fn = std::uint32_t (*)(void*, std::uint32_t, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x76938U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x76AD0; ?perclClipBoundsGet@MDC@@QEAAPEAVERECTL@@XZ; PDB internal.
[[nodiscard]] inline void* MDC_perclClipBoundsGet(void* self) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x76AD0U)));
    return target(self);
}

// RVA 0x76B4C; ?perclMetaBoundsGet@MDC@@QEAAPEAVERECTL@@XZ; PDB internal.
[[nodiscard]] inline void* MDC_perclMetaBoundsGet(void* self) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x76B4CU)));
    return target(self);
}

// RVA 0x76BBC; ?vFlushBounds@MDC@@QEAAXXZ; PDB internal.
inline void MDC_vFlushBounds(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x76BBCU)));
    target(self);
}

// RVA 0x78534; ?DWordAdd4@@YAJKKKKPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_DWordAdd4(std::uint32_t p0, std::uint32_t p1, std::uint32_t p2, std::uint32_t p3, void* p4) {
    using Fn = std::int32_t (*)(std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x78534U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x78568; ?DWordAdd5@@YAJKKKKKPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_DWordAdd5(std::uint32_t p0, std::uint32_t p1, std::uint32_t p2, std::uint32_t p3, std::uint32_t p4, void* p5) {
    using Fn = std::int32_t (*)(std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x78568U)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0x785AC; ?DWordAlign4@@YAJKPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_DWordAlign4(std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x785ACU)));
    return target(p0, p1);
}

// RVA 0x785D0; ?SignedCJSCAN@@YAHJJJPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_SignedCJSCAN(std::int32_t p0, std::int32_t p1, std::int32_t p2, void* p3) {
    using Fn = std::int32_t (*)(std::int32_t, std::int32_t, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x785D0U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x78660; ?bCommit@MDC@@QEAAHAEAUtagENHMETARECORD@@IPEAUtagPALETTEENTRY@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MDC_bCommit(void* self, void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x78660U)));
    return target(self, p0, p1, p2);
}

// RVA 0x78768; ?bComputeSize@MRBRUSH@@SAHKKPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRBRUSH_bComputeSize(std::uint32_t p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(std::uint32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x78768U)));
    return target(p0, p1, p2);
}

// RVA 0x787CC; ?bComputeSize@MREXTCREATEPEN@@SAHKKKPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t MREXTCREATEPEN_bComputeSize(std::uint32_t p0, std::uint32_t p1, std::uint32_t p2, void* p3) {
    using Fn = std::int32_t (*)(std::uint32_t, std::uint32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x787CCU)));
    return target(p0, p1, p2, p3);
}

// RVA 0x7883C; ?bComputeSize@MRMASKBLT@@SAHKKKKPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRMASKBLT_bComputeSize(std::uint32_t p0, std::uint32_t p1, std::uint32_t p2, std::uint32_t p3, void* p4) {
    using Fn = std::int32_t (*)(std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7883CU)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x78878; ?bComputeSize@MRPLGBLT@@SAHKKKKPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRPLGBLT_bComputeSize(std::uint32_t p0, std::uint32_t p1, std::uint32_t p2, std::uint32_t p3, void* p4) {
    using Fn = std::int32_t (*)(std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x78878U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x788B4; ?bComputeSize@MRSETDIBITSTODEVICE@@SAHKKKPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRSETDIBITSTODEVICE_bComputeSize(std::uint32_t p0, std::uint32_t p1, std::uint32_t p2, void* p3) {
    using Fn = std::int32_t (*)(std::uint32_t, std::uint32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x788B4U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x78934; ?bComputeSize@MRSTRETCHDIBITS@@SAHKKKPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRSTRETCHDIBITS_bComputeSize(std::uint32_t p0, std::uint32_t p1, std::uint32_t p2, void* p3) {
    using Fn = std::int32_t (*)(std::uint32_t, std::uint32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x78934U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x789B4; ?bInit@MRBB@@QEAAHKPEAVMDC@@JJJJKJJPEAUtagXFORM@@KPEAUtagBITMAPINFOHEADER@@PEAXKKKK@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRBB_bInit(void* self, std::uint32_t p0, void* p1, std::int32_t p2, std::int32_t p3, std::int32_t p4, std::int32_t p5, std::uint32_t p6, std::int32_t p7, std::int32_t p8, void* p9, std::uint32_t p10, void* p11, void* p12, std::uint32_t p13, std::uint32_t p14, std::uint32_t p15, std::uint32_t p16) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*, std::int32_t, std::int32_t, std::int32_t, std::int32_t, std::uint32_t, std::int32_t, std::int32_t, void*, std::uint32_t, void*, void*, std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x789B4U)));
    return target(self, p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11, p12, p13, p14, p15, p16);
}

// RVA 0x78B94; ?bInit@MRBR@@QEAAHKPEAVMDC@@PEAXKK@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRBR_bInit(void* self, std::uint32_t p0, void* p1, void* p2, std::uint32_t p3, std::uint32_t p4) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*, void*, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x78B94U)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0x78BF8; ?bInit@MRBRUSH@@QEAAHKPEAXK0AEAUtagBITMAPINFOHEADER@@KKK@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRBRUSH_bInit(void* self, std::uint32_t p0, void* p1, std::uint32_t p2, void* p3, void* p4, std::uint32_t p5, std::uint32_t p6, std::uint32_t p7) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*, std::uint32_t, void*, void*, std::uint32_t, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x78BF8U)));
    return target(self, p0, p1, p2, p3, p4, p5, p6, p7);
}

// RVA 0x78CE8; ?bInit@MREXTCREATEPEN@@QEAAHPEAXKHPEAUtagEXTLOGPEN32@@0AEAUtagBITMAPINFOHEADER@@KK@Z; PDB internal.
[[nodiscard]] inline std::int32_t MREXTCREATEPEN_bInit(void* self, void* p0, std::uint32_t p1, std::int32_t p2, void* p3, void* p4, void* p5, std::uint32_t p6, std::uint32_t p7) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, std::int32_t, void*, void*, void*, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x78CE8U)));
    return target(self, p0, p1, p2, p3, p4, p5, p6, p7);
}

// RVA 0x78E24; ?bInit@MREXTTEXTOUT@@QEAAHKPEAVMDC@@PEAXHHIPEBUtagRECT@@PEBDHPEBHH@Z; PDB internal.
[[nodiscard]] inline std::int32_t MREXTTEXTOUT_bInit(void* self, std::uint32_t p0, void* p1, void* p2, std::int32_t p3, std::int32_t p4, std::uint32_t p5, const void* p6, const void* p7, std::int32_t p8, const void* p9, std::int32_t p10) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*, void*, std::int32_t, std::int32_t, std::uint32_t, const void*, const void*, std::int32_t, const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x78E24U)));
    return target(self, p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10);
}

// RVA 0x78F9C; ?bInit@MRMASKBLT@@QEAAHPEAVMDC@@JJJJKJJPEAUtagXFORM@@KPEAUtagBITMAPINFOHEADER@@PEAXKKKKJJ23KKKK@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRMASKBLT_bInit(void* self, void* p0, std::int32_t p1, std::int32_t p2, std::int32_t p3, std::int32_t p4, std::uint32_t p5, std::int32_t p6, std::int32_t p7, void* p8, std::uint32_t p9, void* p10, void* p11, std::uint32_t p12, std::uint32_t p13, std::uint32_t p14, std::uint32_t p15, std::int32_t p16, std::int32_t p17, void* p18, void* p19, std::uint32_t p20, std::uint32_t p21, std::uint32_t p22, std::uint32_t p23) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t, std::int32_t, std::int32_t, std::int32_t, std::uint32_t, std::int32_t, std::int32_t, void*, std::uint32_t, void*, void*, std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t, std::int32_t, std::int32_t, void*, void*, std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x78F9CU)));
    return target(self, p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11, p12, p13, p14, p15, p16, p17, p18, p19, p20, p21, p22, p23);
}

// RVA 0x79138; ?bInit@MRPLGBLT@@QEAAHPEAVMDC@@PEBUtagPOINT@@JJJJPEAUtagXFORM@@KPEAUtagBITMAPINFOHEADER@@PEAXKKKKJJ34KKKK@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRPLGBLT_bInit(void* self, void* p0, const void* p1, std::int32_t p2, std::int32_t p3, std::int32_t p4, std::int32_t p5, void* p6, std::uint32_t p7, void* p8, void* p9, std::uint32_t p10, std::uint32_t p11, std::uint32_t p12, std::uint32_t p13, std::int32_t p14, std::int32_t p15, void* p16, void* p17, std::uint32_t p18, std::uint32_t p19, std::uint32_t p20, std::uint32_t p21) {
    using Fn = std::int32_t (*)(void*, void*, const void*, std::int32_t, std::int32_t, std::int32_t, std::int32_t, void*, std::uint32_t, void*, void*, std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t, std::int32_t, std::int32_t, void*, void*, std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x79138U)));
    return target(self, p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11, p12, p13, p14, p15, p16, p17, p18, p19, p20, p21);
}

// RVA 0x793D4; ?iInit@MRE@@QEAAJKPEAXJJJJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRE_iInit(void* self, std::uint32_t p0, void* p1, std::int32_t p2, std::int32_t p3, std::int32_t p4, std::int32_t p5) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*, std::int32_t, std::int32_t, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x793D4U)));
    return target(self, p0, p1, p2, p3, p4, p5);
}

// RVA 0x79444; ?vInit@MRBDIB@@QEAAXKPEAVMDC@@JJJJJJKKPEBUtagBITMAPINFO@@KKPEBXKK2@Z; PDB internal.
inline void MRBDIB_vInit(void* self, std::uint32_t p0, void* p1, std::int32_t p2, std::int32_t p3, std::int32_t p4, std::int32_t p5, std::int32_t p6, std::int32_t p7, std::uint32_t p8, std::uint32_t p9, const void* p10, std::uint32_t p11, std::uint32_t p12, const void* p13, std::uint32_t p14, std::uint32_t p15, const void* p16) {
    using Fn = void (*)(void*, std::uint32_t, void*, std::int32_t, std::int32_t, std::int32_t, std::int32_t, std::int32_t, std::int32_t, std::uint32_t, std::uint32_t, const void*, std::uint32_t, std::uint32_t, const void*, std::uint32_t, std::uint32_t, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x79444U)));
    target(self, p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11, p12, p13, p14, p15, p16);
}

// RVA 0x79614; ?vInit@MRGDICOMMENT@@QEAAXHPEBU_COMMENTDATABUF@@@Z; PDB internal.
inline void MRGDICOMMENT_vInit(void* self, std::int32_t p0, const void* p1) {
    using Fn = void (*)(void*, std::int32_t, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x79614U)));
    target(self, p0, p1);
}

// RVA 0x79684; ?vInit@MRSETDIBITSTODEVICE@@QEAAXPEAVMDC@@JJJJKKKKKPEBXKPEBUtagBITMAPINFO@@K1K@Z; PDB internal.
inline void MRSETDIBITSTODEVICE_vInit(void* self, void* p0, std::int32_t p1, std::int32_t p2, std::int32_t p3, std::int32_t p4, std::uint32_t p5, std::uint32_t p6, std::uint32_t p7, std::uint32_t p8, std::uint32_t p9, const void* p10, std::uint32_t p11, const void* p12, std::uint32_t p13, const void* p14, std::uint32_t p15) {
    using Fn = void (*)(void*, void*, std::int32_t, std::int32_t, std::int32_t, std::int32_t, std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t, const void*, std::uint32_t, const void*, std::uint32_t, const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x79684U)));
    target(self, p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11, p12, p13, p14, p15);
}

// RVA 0x79784; ?vInit@MRSMALLTEXTOUT@@QEAAXPEAXPEAVMDC@@KHHIPEAUtagRECT@@IPEAGH@Z; PDB internal.
inline void MRSMALLTEXTOUT_vInit(void* self, void* p0, void* p1, std::uint32_t p2, std::int32_t p3, std::int32_t p4, std::uint32_t p5, void* p6, std::uint32_t p7, void* p8, std::int32_t p9) {
    using Fn = void (*)(void*, void*, void*, std::uint32_t, std::int32_t, std::int32_t, std::uint32_t, void*, std::uint32_t, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x79784U)));
    target(self, p0, p1, p2, p3, p4, p5, p6, p7, p8, p9);
}

// RVA 0x79900; ?vInit@MRSTRETCHDIBITS@@QEAAXPEAVMDC@@JJJJJJJJKKPEBXKPEBUtagBITMAPINFO@@KK1K@Z; PDB internal.
inline void MRSTRETCHDIBITS_vInit(void* self, void* p0, std::int32_t p1, std::int32_t p2, std::int32_t p3, std::int32_t p4, std::int32_t p5, std::int32_t p6, std::int32_t p7, std::int32_t p8, std::uint32_t p9, std::uint32_t p10, const void* p11, std::uint32_t p12, const void* p13, std::uint32_t p14, std::uint32_t p15, const void* p16, std::uint32_t p17) {
    using Fn = void (*)(void*, void*, std::int32_t, std::int32_t, std::int32_t, std::int32_t, std::int32_t, std::int32_t, std::int32_t, std::int32_t, std::uint32_t, std::uint32_t, const void*, std::uint32_t, const void*, std::uint32_t, std::uint32_t, const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x79900U)));
    target(self, p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11, p12, p13, p14, p15, p16, p17);
}

// RVA 0x79A2C; ?vInitBeginGroupEMF@MRGDICOMMENT@@QEAAXPEAUtagENHMETAHEADER@@@Z; PDB internal.
inline void MRGDICOMMENT_vInitBeginGroupEMF(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x79A2CU)));
    target(self, p0);
}

// RVA 0x79B2C; ?vSetMetaBounds@MDC@@QEAAXXZ; PDB internal.
inline void MDC_vSetMetaBounds(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x79B2CU)));
    target(self);
}

// RVA 0x7F9EC; ?imheAllocMHE@@YAKPEAX0@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_imheAllocMHE(void* p0, void* p1) {
    using Fn = std::uint32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7F9ECU)));
    return target(p0, p1);
}

// RVA 0x7FBA8; ?pmdcAllocMDC@@YAPEAVMDC@@PEAXPEBG10@Z; PDB internal.
[[nodiscard]] inline void* global_pmdcAllocMDC(void* p0, const void* p1, const void* p2, void* p3) {
    using Fn = void* (*)(void*, const void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7FBA8U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x7FF64; ?pmdcGetFromHdc@@YAPEAVMDC@@PEAX@Z; PDB internal.
[[nodiscard]] inline void* global_pmdcGetFromHdc(void* p0) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7FF64U)));
    return target(p0);
}

// RVA 0x7FFA0; ?vFreeMDC@@YAXPEAVMDC@@@Z; PDB internal.
inline void global_vFreeMDC(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7FFA0U)));
    target(p0);
}

// RVA 0x800F8; ?vFreeMF@@YAXPEAVMF@@@Z; PDB internal.
inline void global_vFreeMF(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x800F8U)));
    target(p0);
}

// RVA 0x80200; ?vFreeMHE@@YAXPEAXK@Z; PDB internal.
inline void global_vFreeMHE(void* p0, std::uint32_t p1) {
    using Fn = void (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x80200U)));
    target(p0, p1);
}

// RVA 0x80344; ?vInit@MRMETAFILE@@QEAAXPEAXPEBGI@Z; PDB internal.
inline void MRMETAFILE_vInit(void* self, void* p0, const void* p1, std::uint32_t p2) {
    using Fn = void (*)(void*, void*, const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x80344U)));
    target(self, p0, p1, p2);
}

// RVA 0x80AC0; ?GetNextRecordPtr@MDC@@QEAAPEAXI@Z; PDB internal.
[[nodiscard]] inline void* MDC_GetNextRecordPtr(void* self, std::uint32_t p0) {
    using Fn = void* (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x80AC0U)));
    return target(self, p0);
}

// RVA 0x80AF0; ?ObtainEOFRecordPtr@EMFContainer@@QEAAPEAUtagEMREOF@@PEAK@Z; PDB internal.
[[nodiscard]] inline void* EMFContainer_ObtainEOFRecordPtr(void* self, void* p0) {
    using Fn = void* (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x80AF0U)));
    return target(self, p0);
}

// RVA 0x80B68; ?ObtainPtr@EMFContainer@@QEAAPEAXII@Z; PDB internal.
[[nodiscard]] inline void* EMFContainer_ObtainPtr(void* self, std::uint32_t p0, std::uint32_t p1) {
    using Fn = void* (*)(void*, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x80B68U)));
    return target(self, p0, p1);
}

// RVA 0x80CB4; ?ObtainRecordPtr@EMFContainer@@QEAAPEAUtagENHMETARECORD@@I@Z; PDB internal.
[[nodiscard]] inline void* EMFContainer_ObtainRecordPtr(void* self, std::uint32_t p0) {
    using Fn = void* (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x80CB4U)));
    return target(self, p0);
}

// RVA 0x80D18; ?ReallocMem@MDC@@QEAAHK@Z; PDB internal.
[[nodiscard]] inline std::int32_t MDC_ReallocMem(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x80D18U)));
    return target(self, p0);
}

// RVA 0x80D7C; ?bFlush@MDC@@QEAAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t MDC_bFlush(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x80D7CU)));
    return target(self);
}

// RVA 0x80DD4; ?pmetalinkNext@METALINK@@QEAAPEAV1@XZ; PDB internal.
[[nodiscard]] inline void* METALINK_pmetalinkNext(void* self) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x80DD4U)));
    return target(self);
}

// RVA 0x80E10; ?pvNewRecord@MDC@@QEAAPEAXK@Z; PDB internal.
[[nodiscard]] inline void* MDC_pvNewRecord(void* self, std::uint32_t p0) {
    using Fn = void* (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x80E10U)));
    return target(self, p0);
}

// RVA 0x81060; ?vAddToMetaFilePalette@MDC@@QEAAXIPEAUtagPALETTEENTRY@@@Z; PDB internal.
inline void MDC_vAddToMetaFilePalette(void* self, std::uint32_t p0, void* p1) {
    using Fn = void (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x81060U)));
    target(self, p0, p1);
}

// RVA 0x810DC; ?vNext@METALINK@@QEAAXXZ; PDB internal.
inline void METALINK_vNext(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x810DCU)));
    target(self);
}

// RVA 0x81120; ?GetValidUserDataSize@MRESCAPE@@IEBAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t MRESCAPE_GetValidUserDataSize(const void* self) {
    using Fn = std::uint32_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x81120U)));
    return target(self);
}

// RVA 0x81200; ?bCheckRecord@MRALPHABLEND@@QEAAHPEAUtagHANDLETABLE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRALPHABLEND_bCheckRecord(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x81200U)));
    return target(self, p0);
}

// RVA 0x81200; ?bCheckRecord@MRSTRETCHBLT@@QEAAHPEAUtagHANDLETABLE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRSTRETCHBLT_bCheckRecord(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x81200U)));
    return target(self, p0);
}

// RVA 0x81200; ?bCheckRecord@MRTRANSPARENTBLT@@QEAAHPEAUtagHANDLETABLE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRTRANSPARENTBLT_bCheckRecord(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x81200U)));
    return target(self, p0);
}

// RVA 0x81260; ?bCheckRecord@MRANGLEARC@@QEAAHPEAUtagHANDLETABLE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRANGLEARC_bCheckRecord(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x81260U)));
    return target(self, p0);
}

// RVA 0x812A0; ?bCheckRecord@MRBP@@QEAAHPEAUtagHANDLETABLE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRBP_bCheckRecord(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x812A0U)));
    return target(self, p0);
}

// RVA 0x81300; ?bCheckRecord@MRBPP@@QEAAHPEAUtagHANDLETABLE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRBPP_bCheckRecord(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x81300U)));
    return target(self, p0);
}

// RVA 0x81390; ?bCheckRecord@MRBR@@QEAAHPEAUtagHANDLETABLE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRBR_bCheckRecord(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x81390U)));
    return target(self, p0);
}

// RVA 0x813F0; ?bCheckRecord@MRBRUSH@@QEAAHPEAUtagHANDLETABLE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRBRUSH_bCheckRecord(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x813F0U)));
    return target(self, p0);
}

// RVA 0x81470; ?bCheckRecord@MRCOLORMATCHTOTARGET@@QEAAHPEAUtagHANDLETABLE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRCOLORMATCHTOTARGET_bCheckRecord(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x81470U)));
    return target(self, p0);
}

// RVA 0x81500; ?bCheckRecord@MRCREATECOLORSPACE@@QEAAHPEAUtagHANDLETABLE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRCREATECOLORSPACE_bCheckRecord(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x81500U)));
    return target(self, p0);
}

// RVA 0x81570; ?bCheckRecord@MRCREATECOLORSPACEW@@QEAAHPEAUtagHANDLETABLE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRCREATECOLORSPACEW_bCheckRecord(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x81570U)));
    return target(self, p0);
}

// RVA 0x81600; ?bCheckRecord@MRCREATEPALETTE@@QEAAHPEAUtagHANDLETABLE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRCREATEPALETTE_bCheckRecord(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x81600U)));
    return target(self, p0);
}

// RVA 0x81650; ?bCheckRecord@MRCREATEPEN@@QEAAHPEAUtagHANDLETABLE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRCREATEPEN_bCheckRecord(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x81650U)));
    return target(self, p0);
}

// RVA 0x81690; ?bCheckRecord@MRDELETECOLORSPACE@@QEAAHPEAUtagHANDLETABLE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRDELETECOLORSPACE_bCheckRecord(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x81690U)));
    return target(self, p0);
}

// RVA 0x816D0; ?bCheckRecord@MRE@@QEAAHPEAUtagHANDLETABLE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRE_bCheckRecord(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x816D0U)));
    return target(self, p0);
}

// RVA 0x816D0; ?bCheckRecord@MREXTFLOODFILL@@QEAAHPEAUtagHANDLETABLE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MREXTFLOODFILL_bCheckRecord(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x816D0U)));
    return target(self, p0);
}

// RVA 0x81710; ?bCheckRecord@MREOF@@QEAAHPEAUtagHANDLETABLE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MREOF_bCheckRecord(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x81710U)));
    return target(self, p0);
}

// RVA 0x81770; ?bCheckRecord@MREPP@@QEAAHPEAUtagHANDLETABLE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MREPP_bCheckRecord(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x81770U)));
    return target(self, p0);
}

// RVA 0x817B0; ?bCheckRecord@MRESCAPE@@QEAAHPEAUtagHANDLETABLE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRESCAPE_bCheckRecord(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x817B0U)));
    return target(self, p0);
}

// RVA 0x817F0; ?bCheckRecord@MREXTCREATEFONTINDIRECTW@@QEAAHPEAUtagHANDLETABLE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MREXTCREATEFONTINDIRECTW_bCheckRecord(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x817F0U)));
    return target(self, p0);
}

// RVA 0x81860; ?bCheckRecord@MREXTCREATEPEN@@QEAAHPEAUtagHANDLETABLE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MREXTCREATEPEN_bCheckRecord(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x81860U)));
    return target(self, p0);
}

// RVA 0x81900; ?bCheckRecord@MREXTSELECTCLIPRGN@@QEAAHPEAUtagHANDLETABLE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MREXTSELECTCLIPRGN_bCheckRecord(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x81900U)));
    return target(self, p0);
}

// RVA 0x81960; ?bCheckRecord@MREXTTEXTOUT@@QEAAHPEAUtagHANDLETABLE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MREXTTEXTOUT_bCheckRecord(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x81960U)));
    return target(self, p0);
}

// RVA 0x81A60; ?bCheckRecord@MRFILLRGN@@QEAAHPEAUtagHANDLETABLE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRFILLRGN_bCheckRecord(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x81A60U)));
    return target(self, p0);
}

// RVA 0x81AC0; ?bCheckRecord@MRFORCEUFIMAPPING@@QEAAHPEAUtagHANDLETABLE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRFORCEUFIMAPPING_bCheckRecord(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x81AC0U)));
    return target(self, p0);
}

// RVA 0x81B00; ?bCheckRecord@MRFRAMERGN@@QEAAHPEAUtagHANDLETABLE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRFRAMERGN_bCheckRecord(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x81B00U)));
    return target(self, p0);
}

// RVA 0x81B60; ?bCheckRecord@MRGLSBOUNDEDRECORD@@QEAAHPEAUtagHANDLETABLE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRGLSBOUNDEDRECORD_bCheckRecord(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x81B60U)));
    return target(self, p0);
}

// RVA 0x81BC0; ?bCheckRecord@MRGLSRECORD@@QEAAHPEAUtagHANDLETABLE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRGLSRECORD_bCheckRecord(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x81BC0U)));
    return target(self, p0);
}

// RVA 0x81C20; ?bCheckRecord@MRGRADIENTFILL@@QEAAHPEAUtagHANDLETABLE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRGRADIENTFILL_bCheckRecord(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x81C20U)));
    return target(self, p0);
}

// RVA 0x81CB0; ?bCheckRecord@MRMASKBLT@@QEAAHPEAUtagHANDLETABLE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRMASKBLT_bCheckRecord(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x81CB0U)));
    return target(self, p0);
}

// RVA 0x81D30; ?bCheckRecord@MRMETAFILE@@QEAAHPEAUtagHANDLETABLE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRMETAFILE_bCheckRecord(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x81D30U)));
    return target(self, p0);
}

// RVA 0x81D70; ?bCheckRecord@MRNAMEDESCAPE@@QEAAHPEAUtagHANDLETABLE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRNAMEDESCAPE_bCheckRecord(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x81D70U)));
    return target(self, p0);
}

// RVA 0x81E20; ?bCheckRecord@MRPIXELFORMAT@@QEAAHPEAUtagHANDLETABLE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRPIXELFORMAT_bCheckRecord(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x81E20U)));
    return target(self, p0);
}

// RVA 0x81E60; ?bCheckRecord@MRPLGBLT@@QEAAHPEAUtagHANDLETABLE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRPLGBLT_bCheckRecord(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x81E60U)));
    return target(self, p0);
}

// RVA 0x81EE0; ?bCheckRecord@MRPOLYDRAW16@@QEAAHPEAUtagHANDLETABLE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRPOLYDRAW16_bCheckRecord(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x81EE0U)));
    return target(self, p0);
}

// RVA 0x81F40; ?bCheckRecord@MRPOLYDRAW@@QEAAHPEAUtagHANDLETABLE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRPOLYDRAW_bCheckRecord(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x81F40U)));
    return target(self, p0);
}

// RVA 0x81FA0; ?bCheckRecord@MRPOLYTEXTOUT@@QEAAHPEAUtagHANDLETABLE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRPOLYTEXTOUT_bCheckRecord(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x81FA0U)));
    return target(self, p0);
}

// RVA 0x820C0; ?bCheckRecord@MRROUNDRECT@@QEAAHPEAUtagHANDLETABLE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRROUNDRECT_bCheckRecord(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x820C0U)));
    return target(self, p0);
}

// RVA 0x820C0; ?bCheckRecord@MRX@@QEAAHPEAUtagHANDLETABLE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRX_bCheckRecord(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x820C0U)));
    return target(self, p0);
}

// RVA 0x82100; ?bCheckRecord@MRSETCOLORADJUSTMENT@@QEAAHPEAUtagHANDLETABLE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRSETCOLORADJUSTMENT_bCheckRecord(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x82100U)));
    return target(self, p0);
}

// RVA 0x82150; ?bCheckRecord@MRSETDIBITSTODEVICE@@QEAAHPEAUtagHANDLETABLE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRSETDIBITSTODEVICE_bCheckRecord(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x82150U)));
    return target(self, p0);
}

// RVA 0x821D0; ?bCheckRecord@MRSETICMPROFILE@@QEAAHPEAUtagHANDLETABLE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRSETICMPROFILE_bCheckRecord(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x821D0U)));
    return target(self, p0);
}

// RVA 0x82290; ?bCheckRecord@MRSETLINKEDUFIS@@QEAAHPEAUtagHANDLETABLE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRSETLINKEDUFIS_bCheckRecord(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x82290U)));
    return target(self, p0);
}

// RVA 0x822F0; ?bCheckRecord@MRSETPALETTEENTRIES@@QEAAHPEAUtagHANDLETABLE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRSETPALETTEENTRIES_bCheckRecord(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x822F0U)));
    return target(self, p0);
}

// RVA 0x82350; ?bCheckRecord@MRSETPIXELV@@QEAAHPEAUtagHANDLETABLE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRSETPIXELV_bCheckRecord(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x82350U)));
    return target(self, p0);
}

// RVA 0x82390; ?bCheckRecord@MRSTARTDOC@@QEAAHPEAUtagHANDLETABLE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRSTARTDOC_bCheckRecord(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x82390U)));
    return target(self, p0);
}

// RVA 0x823D0; ?bCheckRecord@MRSTRETCHDIBITS@@QEAAHPEAUtagHANDLETABLE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRSTRETCHDIBITS_bCheckRecord(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x823D0U)));
    return target(self, p0);
}

// RVA 0x82440; ?bCheckRecord@MRXD@@QEAAHPEAUtagHANDLETABLE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRXD_bCheckRecord(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x82440U)));
    return target(self, p0);
}

// RVA 0x8247C; ?bInit@MRCREATEPALETTE@@QEAAHPEAXKPEAUtagPALETTEENTRY@@G@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRCREATEPALETTE_bInit(void* self, void* p0, std::uint32_t p1, void* p2, std::uint16_t p3) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, void*, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8247CU)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x82518; ?bInit@MTEXT@@QEAAHPEAXHHIPEBUtagRECT@@PEBDHPEBHPEAVMR@@KH@Z; PDB internal.
[[nodiscard]] inline std::int32_t MTEXT_bInit(void* self, void* p0, std::int32_t p1, std::int32_t p2, std::uint32_t p3, const void* p4, const void* p5, std::int32_t p6, const void* p7, void* p8, std::uint32_t p9, std::int32_t p10) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t, std::int32_t, std::uint32_t, const void*, const void*, std::int32_t, const void*, void*, std::uint32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x82518U)));
    return target(self, p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10);
}

// RVA 0x826F0; ?bPlay@MRABORTPATH@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRABORTPATH_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x826F0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x82720; ?bPlay@MRALPHABLEND@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRALPHABLEND_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x82720U)));
    return target(self, p0, p1, p2);
}

// RVA 0x82910; ?bPlay@MRANGLEARC@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRANGLEARC_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x82910U)));
    return target(self, p0, p1, p2);
}

// RVA 0x82970; ?bPlay@MRARC@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRARC_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x82970U)));
    return target(self, p0, p1, p2);
}

// RVA 0x829E0; ?bPlay@MRARCTO@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRARCTO_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x829E0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x82A50; ?bPlay@MRCHORD@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRCHORD_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x82A50U)));
    return target(self, p0, p1, p2);
}

// RVA 0x82AC0; ?bPlay@MRCOLORCORRECTPALETTE@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRCOLORCORRECTPALETTE_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x82AC0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x82B50; ?bPlay@MRCOLORMATCHTOTARGET@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRCOLORMATCHTOTARGET_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x82B50U)));
    return target(self, p0, p1, p2);
}

// RVA 0x82CB0; ?bPlay@MRCREATECOLORSPACE@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRCREATECOLORSPACE_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x82CB0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x82D30; ?bPlay@MRCREATECOLORSPACEW@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRCREATECOLORSPACEW_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x82D30U)));
    return target(self, p0, p1, p2);
}

// RVA 0x82DB0; ?bPlay@MRCREATEDIBPATTERNBRUSHPT@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRCREATEDIBPATTERNBRUSHPT_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x82DB0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x82E90; ?bPlay@MRCREATEMONOBRUSH@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRCREATEMONOBRUSH_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x82E90U)));
    return target(self, p0, p1, p2);
}

// RVA 0x82F90; ?bPlay@MRCREATEPALETTE@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRCREATEPALETTE_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x82F90U)));
    return target(self, p0, p1, p2);
}

// RVA 0x83010; ?bPlay@MRCREATEPEN@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRCREATEPEN_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x83010U)));
    return target(self, p0, p1, p2);
}

// RVA 0x83090; ?bPlay@MRELLIPSE@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRELLIPSE_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x83090U)));
    return target(self, p0, p1, p2);
}

// RVA 0x830E0; ?bPlay@MRESCAPE@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRESCAPE_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x830E0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x83170; ?bPlay@MREXCLUDECLIPRECT@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MREXCLUDECLIPRECT_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x83170U)));
    return target(self, p0, p1, p2);
}

// RVA 0x831D0; ?bPlay@MREXTCREATEPEN@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MREXTCREATEPEN_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x831D0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x83370; ?bPlay@MREXTFLOODFILL@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MREXTFLOODFILL_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x83370U)));
    return target(self, p0, p1, p2);
}

// RVA 0x83500; ?bPlay@MRFILLRGN@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRFILLRGN_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x83500U)));
    return target(self, p0, p1, p2);
}

// RVA 0x835F0; ?bPlay@MRFLATTENPATH@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRFLATTENPATH_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x835F0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x83620; ?bPlay@MRFRAMERGN@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRFRAMERGN_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x83620U)));
    return target(self, p0, p1, p2);
}

// RVA 0x83720; ?bPlay@MRGLSBOUNDEDRECORD@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRGLSBOUNDEDRECORD_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x83720U)));
    return target(self, p0, p1, p2);
}

// RVA 0x83790; ?bPlay@MRGLSRECORD@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRGLSRECORD_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x83790U)));
    return target(self, p0, p1, p2);
}

// RVA 0x83800; ?bPlay@MRGRADIENTFILL@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRGRADIENTFILL_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x83800U)));
    return target(self, p0, p1, p2);
}

// RVA 0x83860; ?bPlay@MRINVERTRGN@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRINVERTRGN_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x83860U)));
    return target(self, p0, p1, p2);
}

// RVA 0x83920; ?bPlay@MRMASKBLT@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRMASKBLT_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x83920U)));
    return target(self, p0, p1, p2);
}

// RVA 0x83C20; ?bPlay@MRNAMEDESCAPE@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRNAMEDESCAPE_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x83C20U)));
    return target(self, p0, p1, p2);
}

// RVA 0x83C90; ?bPlay@MROFFSETCLIPRGN@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MROFFSETCLIPRGN_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x83C90U)));
    return target(self, p0, p1, p2);
}

// RVA 0x83CE0; ?bPlay@MRPAINTRGN@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRPAINTRGN_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x83CE0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x83DA0; ?bPlay@MRPIE@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRPIE_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x83DA0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x83E10; ?bPlay@MRPIXELFORMAT@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRPIXELFORMAT_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x83E10U)));
    return target(self, p0, p1, p2);
}

// RVA 0x83EA0; ?bPlay@MRPLGBLT@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRPLGBLT_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x83EA0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x84140; ?bPlay@MRPOLYBEZIER@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRPOLYBEZIER_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x84140U)));
    return target(self, p0, p1, p2);
}

// RVA 0x84180; ?bPlay@MRPOLYBEZIERTO@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRPOLYBEZIERTO_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x84180U)));
    return target(self, p0, p1, p2);
}

// RVA 0x841D0; ?bPlay@MRPOLYDRAW16@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRPOLYDRAW16_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x841D0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x842D0; ?bPlay@MRPOLYDRAW@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRPOLYDRAW_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x842D0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x84320; ?bPlay@MRPOLYGON@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRPOLYGON_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x84320U)));
    return target(self, p0, p1, p2);
}

// RVA 0x84360; ?bPlay@MRPOLYLINE@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRPOLYLINE_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x84360U)));
    return target(self, p0, p1, p2);
}

// RVA 0x843A0; ?bPlay@MRPOLYLINETO@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRPOLYLINETO_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x843A0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x843F0; ?bPlay@MRPOLYPOLYGON@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRPOLYPOLYGON_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x843F0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x84440; ?bPlay@MRPOLYPOLYLINE@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRPOLYPOLYLINE_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x84440U)));
    return target(self, p0, p1, p2);
}

// RVA 0x84490; ?bPlay@MRPOLYTEXTOUT@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRPOLYTEXTOUT_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x84490U)));
    return target(self, p0, p1, p2);
}

// RVA 0x84600; ?bPlay@MRREALIZEPALETTE@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRREALIZEPALETTE_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x84600U)));
    return target(self, p0, p1, p2);
}

// RVA 0x84640; ?bPlay@MRRECTANGLE@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRRECTANGLE_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x84640U)));
    return target(self, p0, p1, p2);
}

// RVA 0x84690; ?bPlay@MRRESIZEPALETTE@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRRESIZEPALETTE_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x84690U)));
    return target(self, p0, p1, p2);
}

// RVA 0x846E0; ?bPlay@MRROUNDRECT@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRROUNDRECT_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x846E0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x84740; ?bPlay@MRSCALEVIEWPORTEXTEX@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRSCALEVIEWPORTEXTEX_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x84740U)));
    return target(self, p0, p1, p2);
}

// RVA 0x847F0; ?bPlay@MRSCALEWINDOWEXTEX@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRSCALEWINDOWEXTEX_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x847F0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x848A0; ?bPlay@MRSELECTPALETTE@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRSELECTPALETTE_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x848A0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x84940; ?bPlay@MRSETARCDIRECTION@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRSETARCDIRECTION_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x84940U)));
    return target(self, p0, p1, p2);
}

// RVA 0x849B0; ?bPlay@MRSETCOLORADJUSTMENT@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRSETCOLORADJUSTMENT_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x849B0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x849F0; ?bPlay@MRSETDIBITSTODEVICE@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRSETDIBITSTODEVICE_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x849F0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x84C80; ?bPlay@MRSETICMPROFILE@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRSETICMPROFILE_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x84C80U)));
    return target(self, p0, p1, p2);
}

// RVA 0x84E20; ?bPlay@MRSETLINKEDUFIS@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRSETLINKEDUFIS_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x84E20U)));
    return target(self, p0, p1, p2);
}

// RVA 0x84E70; ?bPlay@MRSETMAPMODE@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRSETMAPMODE_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x84E70U)));
    return target(self, p0, p1, p2);
}

// RVA 0x84F00; ?bPlay@MRSETMAPPERFLAGS@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRSETMAPPERFLAGS_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x84F00U)));
    return target(self, p0, p1, p2);
}

// RVA 0x84F50; ?bPlay@MRSETPALETTEENTRIES@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRSETPALETTEENTRIES_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x84F50U)));
    return target(self, p0, p1, p2);
}

// RVA 0x84FC0; ?bPlay@MRSETPIXELV@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRSETPIXELV_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x84FC0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x85010; ?bPlay@MRSETTEXTJUSTIFICATION@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRSETTEXTJUSTIFICATION_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x85010U)));
    return target(self, p0, p1, p2);
}

// RVA 0x85050; ?bPlay@MRSETVIEWPORTEXTEX@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRSETVIEWPORTEXTEX_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x85050U)));
    return target(self, p0, p1, p2);
}

// RVA 0x850F0; ?bPlay@MRSETWINDOWEXTEX@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRSETWINDOWEXTEX_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x850F0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x85190; ?bPlay@MRSTARTDOC@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRSTARTDOC_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x85190U)));
    return target(self, p0, p1, p2);
}

// RVA 0x852E0; ?bPlay@MRSTRETCHBLT@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRSTRETCHBLT_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x852E0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x85530; ?bPlay@MRSTROKEANDFILLPATH@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRSTROKEANDFILLPATH_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x85530U)));
    return target(self, p0, p1, p2);
}

// RVA 0x85560; ?bPlay@MRSTROKEPATH@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRSTROKEPATH_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x85560U)));
    return target(self, p0, p1, p2);
}

// RVA 0x855A0; ?bPlay@MRTRANSPARENTBLT@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRTRANSPARENTBLT_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x855A0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x85790; ?bPlay@MRWIDENPATH@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRWIDENPATH_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x85790U)));
    return target(self, p0, p1, p2);
}

// RVA 0x857C0; ?bSetTransform@MF@@QEAAHPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t MF_bSetTransform(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x857C0U)));
    return target(self, p0);
}

// RVA 0x85850; ?vInit@MRBP16@@QEAAXKKPEBU_POINTL@@PEAVMDC@@@Z; PDB internal.
inline void MRBP16_vInit(void* self, std::uint32_t p0, std::uint32_t p1, const void* p2, void* p3) {
    using Fn = void (*)(void*, std::uint32_t, std::uint32_t, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x85850U)));
    target(self, p0, p1, p2, p3);
}

// RVA 0x858C4; ?vInit@MRBP@@QEAAXKKPEBU_POINTL@@PEAVMDC@@@Z; PDB internal.
inline void MRBP_vInit(void* self, std::uint32_t p0, std::uint32_t p1, const void* p2, void* p3) {
    using Fn = void (*)(void*, std::uint32_t, std::uint32_t, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x858C4U)));
    target(self, p0, p1, p2, p3);
}

// RVA 0x85920; ?vInit@MRBPP16@@QEAAXKKKPEBKPEBU_POINTL@@PEAVMDC@@@Z; PDB internal.
inline void MRBPP16_vInit(void* self, std::uint32_t p0, std::uint32_t p1, std::uint32_t p2, const void* p3, const void* p4, void* p5) {
    using Fn = void (*)(void*, std::uint32_t, std::uint32_t, std::uint32_t, const void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x85920U)));
    target(self, p0, p1, p2, p3, p4, p5);
}

// RVA 0x859B4; ?vInit@MRBPP@@QEAAXKKKPEBKPEBU_POINTL@@PEAVMDC@@@Z; PDB internal.
inline void MRBPP_vInit(void* self, std::uint32_t p0, std::uint32_t p1, std::uint32_t p2, const void* p3, const void* p4, void* p5) {
    using Fn = void (*)(void*, std::uint32_t, std::uint32_t, std::uint32_t, const void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x859B4U)));
    target(self, p0, p1, p2, p3, p4, p5);
}

// RVA 0x85A30; ?vInit@MRGRADIENTFILL@@QEAAXKPEBU_TRIVERTEX@@KQEAXKPEAVMDC@@@Z; PDB internal.
inline void MRGRADIENTFILL_vInit(void* self, std::uint32_t p0, const void* p1, std::uint32_t p2, const void* p3, std::uint32_t p4, void* p5) {
    using Fn = void (*)(void*, std::uint32_t, const void*, std::uint32_t, const void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x85A30U)));
    target(self, p0, p1, p2, p3, p4, p5);
}

// RVA 0x85AD4; ?vInit@MRPOLYDRAW16@@QEAAXPEAVMDC@@PEBU_POINTL@@PEBEK@Z; PDB internal.
inline void MRPOLYDRAW16_vInit(void* self, void* p0, const void* p1, const void* p2, std::uint32_t p3) {
    using Fn = void (*)(void*, void*, const void*, const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x85AD4U)));
    target(self, p0, p1, p2, p3);
}

// RVA 0x85B50; ?vInit@MRPOLYDRAW@@QEAAXPEAVMDC@@PEBU_POINTL@@PEBEK@Z; PDB internal.
inline void MRPOLYDRAW_vInit(void* self, void* p0, const void* p1, const void* p2, std::uint32_t p3) {
    using Fn = void (*)(void*, void*, const void*, const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x85B50U)));
    target(self, p0, p1, p2, p3);
}

// RVA 0x85BD4; ?vMarkFoundBad@MR@@QEAAXPEAUtagHANDLETABLE@@@Z; PDB internal.
inline void MR_vMarkFoundBad(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x85BD4U)));
    target(self, p0);
}

// RVA 0x85E90; ?BuildReverseCmap@ReverseCmap@@CA_NPEAUHDC__@@PEAV1@@Z; PDB internal.
[[nodiscard]] inline bool ReverseCmap_BuildReverseCmap(void* p0, void* p1) {
    using Fn = bool (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x85E90U)));
    return target(p0, p1);
}

// RVA 0x861A4; ?GetMap@ReverseCmap@@SAPEBV1@PEAUHDC__@@@Z; PDB internal.
[[nodiscard]] inline const void* ReverseCmap_GetMap(void* p0) {
    using Fn = const void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x861A4U)));
    return target(p0);
}

// RVA 0x86424; ?IsBenignHyphen@@YA_NG@Z; PDB internal.
[[nodiscard]] inline bool global_IsBenignHyphen(std::uint16_t p0) {
    using Fn = bool (*)(std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86424U)));
    return target(p0);
}

// RVA 0x86450; ?IsBenignSpace@@YA_NG@Z; PDB internal.
[[nodiscard]] inline bool global_IsBenignSpace(std::uint16_t p0) {
    using Fn = bool (*)(std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86450U)));
    return target(p0);
}

// RVA 0x864FC; ?ResolveAmbiguousMapping@ReverseCmap@@CAGGG@Z; PDB internal.
[[nodiscard]] inline std::uint16_t ReverseCmap_ResolveAmbiguousMapping(std::uint16_t p0, std::uint16_t p1) {
    using Fn = std::uint16_t (*)(std::uint16_t, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x864FCU)));
    return target(p0, p1);
}

// RVA 0x86620; ?<lambda_invoker_cdecl>@<lambda_aa194dc0bf891154933407eb98fb868a>@@CAXPEAX@Z; PDB internal.
inline void lambda_aa194dc0bf891154933407eb98fb868a___lambda_invoker_cdecl(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86620U)));
    target(p0);
}

// RVA 0x86A10; ?AbortPrinter@PROXYPORT@@QEAAHPEAX0@Z; PDB internal.
[[nodiscard]] inline std::int32_t PROXYPORT_AbortPrinter(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86A10U)));
    return target(self, p0, p1);
}

// RVA 0x86AE0; ?Close@PROXYPORT@@QEAAXXZ; PDB internal.
inline void PROXYPORT_Close(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86AE0U)));
    target(self);
}

// RVA 0x86B74; ?DocumentEvent@PROXYPORT@@QEAAHPEAX0PEAUHDC__@@HK0K0@Z; PDB internal.
[[nodiscard]] inline std::int32_t PROXYPORT_DocumentEvent(void* self, void* p0, void* p1, void* p2, std::int32_t p3, std::uint32_t p4, void* p5, std::uint32_t p6, void* p7) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, std::int32_t, std::uint32_t, void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x86B74U)));
    return target(self, p0, p1, p2, p3, p4, p5, p6, p7);
}

// RVA 0x8743C; ?EndDocPrinter@PROXYPORT@@QEAAHPEAX0@Z; PDB internal.
[[nodiscard]] inline std::int32_t PROXYPORT_EndDocPrinter(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8743CU)));
    return target(self, p0, p1);
}

// RVA 0x8750C; ?EndPagePrinter@PROXYPORT@@QEAAHPEAX0@Z; PDB internal.
[[nodiscard]] inline std::int32_t PROXYPORT_EndPagePrinter(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8750CU)));
    return target(self, p0, p1);
}

// RVA 0x87650; ?GetUserSid@@YAPEAXPEAX@Z; PDB internal.
[[nodiscard]] inline void* global_GetUserSid(void* p0) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x87650U)));
    return target(p0);
}

// RVA 0x87794; ?HeapAlloc@PROXYPORT@@QEAAPEAEK@Z; PDB internal.
[[nodiscard]] inline void* PROXYPORT_HeapAlloc(void* self, std::uint32_t p0) {
    using Fn = void* (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x87794U)));
    return target(self, p0);
}

// RVA 0x877D4; ?LoadDriver@PROXYPORT@@QEAAPEAXPEAGPEAU_PRINTER_DEFAULTSW@@PEAXH@Z; PDB internal.
[[nodiscard]] inline void* PROXYPORT_LoadDriver(void* self, void* p0, void* p1, void* p2, std::int32_t p3) {
    using Fn = void* (*)(void*, void*, void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x877D4U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x87984; ?OpenTokenAndGetUserSidAndAuthenticationIdAndIntegrityLevel@@YAPEAXPEAU_LUID@@PEAK@Z; PDB internal.
[[nodiscard]] inline void* global_OpenTokenAndGetUserSidAndAuthenticationIdAndIntegrityLevel(void* p0, void* p1) {
    using Fn = void* (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x87984U)));
    return target(p0, p1);
}

// RVA 0x87B04; ?QueryColorProfile@PROXYPORT@@QEAAHPEAX0PEAU_devicemodeW@@K0PEAK2@Z; PDB internal.
[[nodiscard]] inline std::int32_t PROXYPORT_QueryColorProfile(void* self, void* p0, void* p1, void* p2, std::uint32_t p3, void* p4, void* p5, void* p6) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, std::uint32_t, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x87B04U)));
    return target(self, p0, p1, p2, p3, p4, p5, p6);
}

// RVA 0x87D80; ?ResetPrinterW@PROXYPORT@@QEAAHPEAX0PEAU_PRINTER_DEFAULTSW@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t PROXYPORT_ResetPrinterW(void* self, void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x87D80U)));
    return target(self, p0, p1, p2);
}

// RVA 0x87EA4; ?StartDocPrinterW@PROXYPORT@@QEAAKPEAX0KPEAE@Z; PDB internal.
[[nodiscard]] inline std::uint32_t PROXYPORT_StartDocPrinterW(void* self, void* p0, void* p1, std::uint32_t p2, void* p3) {
    using Fn = std::uint32_t (*)(void*, void*, void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x87EA4U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x87FF8; ?StartPagePrinter@PROXYPORT@@QEAAHPEAX0@Z; PDB internal.
[[nodiscard]] inline std::int32_t PROXYPORT_StartPagePrinter(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x87FF8U)));
    return target(self, p0, p1);
}

// RVA 0x880D0; ?UmpdProxyRequest@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAX@Z; PDB internal.
inline void global_UmpdProxyRequest(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x880D0U)));
    target(p0, p1);
}

// RVA 0x88120; ?UnloadDriver@PROXYPORT@@QEAAXPEAX0H@Z; PDB internal.
inline void PROXYPORT_UnloadDriver(void* self, void* p0, void* p1, std::int32_t p2) {
    using Fn = void (*)(void*, void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x88120U)));
    target(self, p0, p1, p2);
}

// RVA 0x88A94; ?FailOutOfRange@?$CheckedPtr@$$CBEV?$FailAsExceptionPolicy@VFileFormatException@@@@_K@@QEBAXXZ; PDB internal.
inline void CheckedPtr_unsigned_char_const__class_FailAsExceptionPolicy_class_FileFormatExc_b4a023f47546fe19(const void* self) {
    using Fn = void (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x88A94U)));
    target(self);
}

// RVA 0x8B970; ?GetSize@CStackAllocator@@QEAAHPEAXPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CStackAllocator_GetSize(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8B970U)));
    return target(self, p0, p1);
}

// RVA 0x8B9B0; ?Realloc@CStackAllocator@@QEAAPEAXPEAXK@Z; PDB internal.
[[nodiscard]] inline void* CStackAllocator_Realloc(void* self, void* p0, std::uint32_t p1) {
    using Fn = void* (*)(void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8B9B0U)));
    return target(self, p0, p1);
}

// RVA 0x8BB74; ?LoadGlyphMetricsWithGetCharWidthA@@YAJPEAUHDC__@@PEAUSIZE_CACHE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_LoadGlyphMetricsWithGetCharWidthA(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8BB74U)));
    return target(p0, p1);
}

// RVA 0x8BC84; ?LoadGlyphMetricsWithGetGlyphOutline@@YAJPEAUHDC__@@PEAUSIZE_CACHE@@GG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_LoadGlyphMetricsWithGetGlyphOutline(void* p0, void* p1, std::uint16_t p2, std::uint16_t p3) {
    using Fn = std::int32_t (*)(void*, void*, std::uint16_t, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8BC84U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x8C010; ?ThaiBreak@@YAJPEB_WHPEBUtag_SCRIPT_ANALYSIS@@PEAUtag_SCRIPT_LOGATTR@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ThaiBreak(const void* p0, std::int32_t p1, const void* p2, void* p3) {
    using Fn = std::int32_t (*)(const void*, std::int32_t, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8C010U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x8C350; ?ThaiFreeTbl@@YAJPEAUFACE_CACHE@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ThaiFreeTbl(void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8C350U)));
    return target(p0, p1);
}

// RVA 0x8C3D0; ?ThaiLoadTbl@@YAJPEAUHDC__@@PEAUSIZE_CACHE@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ThaiLoadTbl(void* p0, void* p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8C3D0U)));
    return target(p0, p1, p2);
}

// RVA 0x8C4A0; ?ThaiPlace@@YAJPEAUHDC__@@PEAPEAXPEBGHPEBUtag_SCRIPT_VISATTR@@PEAUtag_SCRIPT_ANALYSIS@@KKPEAHPEAUtagGOFFSET@@PEAU_ABC@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ThaiPlace(void* p0, void* p1, const void* p2, std::int32_t p3, const void* p4, void* p5, std::uint32_t p6, std::uint32_t p7, void* p8, void* p9, void* p10) {
    using Fn = std::int32_t (*)(void*, void*, const void*, std::int32_t, const void*, void*, std::uint32_t, std::uint32_t, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8C4A0U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10);
}

// RVA 0x8C6F0; ?ThaiShape@@YAJPEAUHDC__@@PEAPEAXPEB_WHHPEAUtag_SCRIPT_ANALYSIS@@KKPEAG4PEAUtag_SCRIPT_VISATTR@@PEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ThaiShape(void* p0, void* p1, const void* p2, std::int32_t p3, std::int32_t p4, void* p5, std::uint32_t p6, std::uint32_t p7, void* p8, void* p9, void* p10, void* p11) {
    using Fn = std::int32_t (*)(void*, void*, const void*, std::int32_t, std::int32_t, void*, std::uint32_t, std::uint32_t, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8C6F0U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11);
}

// RVA 0x8D074; ?ThaiSimpleLoadTbl@@YAJPEAUHDC__@@PEAUFACE_CACHE@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ThaiSimpleLoadTbl(void* p0, void* p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8D074U)));
    return target(p0, p1, p2);
}

// RVA 0x8D0CC; ?AllocateLargerStringAnalysisBuffers@@YAJPEAPEAUtag_STRING_ANALYSIS@@PEBXHPEAHHK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_AllocateLargerStringAnalysisBuffers(void* p0, const void* p1, std::int32_t p2, void* p3, std::int32_t p4, std::uint32_t p5) {
    using Fn = std::int32_t (*)(void*, const void*, std::int32_t, void*, std::int32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8D0CCU)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0x8D59C; ?ApplyPiDxToItem@@YAJPEAUtag_STRING_ANALYSIS@@HPEAU_ABC@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ApplyPiDxToItem(void* p0, std::int32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8D59CU)));
    return target(p0, p1, p2);
}

// RVA 0x8D788; ?ContainsDefaultGlyphs@@YAHPEAUtag_STRING_ANALYSIS@@HH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ContainsDefaultGlyphs(void* p0, std::int32_t p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8D788U)));
    return target(p0, p1, p2);
}

// RVA 0x8D8A0; ?GCPFixMissingGlyphs@@YAXPEAUtag_STRING_ANALYSIS@@HHPEAU_ABC@@@Z; PDB internal.
inline void global_GCPFixMissingGlyphs(void* p0, std::int32_t p1, std::int32_t p2, void* p3) {
    using Fn = void (*)(void*, std::int32_t, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8D8A0U)));
    target(p0, p1, p2, p3);
}

// RVA 0x8D950; ?ScriptStringClip@@YAJPEAUtag_STRING_ANALYSIS@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ScriptStringClip(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8D950U)));
    return target(p0);
}

// RVA 0x8DC74; ?ScriptStringHackJapKorCurrency@@YAJPEAUtag_STRING_ANALYSIS@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ScriptStringHackJapKorCurrency(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8DC74U)));
    return target(p0);
}

// RVA 0x8DE40; ?SelectSansSerifFont@@YAJPEAUtag_STRING_ANALYSIS@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_SelectSansSerifFont(void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8DE40U)));
    return target(p0, p1);
}

// RVA 0x8E060; ?ApplyGcpClass@@YAFPEBUtag_SCRIPT_CONTROL@@PEBUtag_SCRIPT_STATE@@FH@Z; PDB internal.
[[nodiscard]] inline std::int16_t global_ApplyGcpClass(const void* p0, const void* p1, std::int16_t p2, std::int32_t p3) {
    using Fn = std::int16_t (*)(const void*, const void*, std::int16_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8E060U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x8E18C; ?MergePart@@YAXPEB_WHPEAUtag_SCRIPT_ITEM@@1H@Z; PDB internal.
inline void global_MergePart(const void* p0, std::int32_t p1, void* p2, void* p3, std::int32_t p4) {
    using Fn = void (*)(const void*, std::int32_t, void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8E18CU)));
    target(p0, p1, p2, p3, p4);
}

// RVA 0x8E214; ?OutControlChars@@YAHHHHPEAPEAUTOKEN@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_OutControlChars(std::int32_t p0, std::int32_t p1, std::int32_t p2, void* p3) {
    using Fn = std::int32_t (*)(std::int32_t, std::int32_t, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8E214U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x8E250; ?ScriptTokenizeGCP@@YAJPEB_WPEBEHHPEBUtag_SCRIPT_CONTROL@@PEBUtag_SCRIPT_STATE@@PEAUTOKEN@@PEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ScriptTokenizeGCP(const void* p0, const void* p1, std::int32_t p2, std::int32_t p3, const void* p4, const void* p5, void* p6, void* p7) {
    using Fn = std::int32_t (*)(const void*, const void*, std::int32_t, std::int32_t, const void*, const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8E250U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7);
}

// RVA 0x8E4E4; ?SetEmbeddingLevel@@YAXPEAUITEMISE_STATE@@HH@Z; PDB internal.
inline void global_SetEmbeddingLevel(void* p0, std::int32_t p1, std::int32_t p2) {
    using Fn = void (*)(void*, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8E4E4U)));
    target(p0, p1, p2);
}

// RVA 0x8E650; ?DeallocateCacheSlot@CUspShapingCacheWriter@@UEAAJKKPEAVIShapingCacheWriterBuffer@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CUspShapingCacheWriter_DeallocateCacheSlot(void* self, std::uint32_t p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8E650U)));
    return target(self, p0, p1, p2);
}

// RVA 0x8E680; ?ReallocMem@CUspShapingClient@@UEAAPEAXPEAXJ@Z; PDB internal.
[[nodiscard]] inline void* CUspShapingClient_ReallocMem(void* self, void* p0, std::int32_t p1) {
    using Fn = void* (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8E680U)));
    return target(self, p0, p1);
}

// RVA 0x8E6B0; ?Resize@?$AutoBuffer@_W$0BA@@@QEAAHH@Z; PDB internal.
[[nodiscard]] inline std::int32_t AutoBuffer_wchar_t__16__Resize(void* self, std::int32_t p0) {
    using Fn = std::int32_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8E6B0U)));
    return target(self, p0);
}

// RVA 0x8E750; ?FontIsValid@@YA_NPEAUHDC__@@KPEAUFONT_VALID_INFO@@@Z; PDB internal.
[[nodiscard]] inline bool global_FontIsValid(void* p0, std::uint32_t p1, void* p2) {
    using Fn = bool (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8E750U)));
    return target(p0, p1, p2);
}

// RVA 0x8E7B0; ?AddPartRun@@YAHPEAUSELECTIONLIST@@HH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_AddPartRun(void* p0, std::int32_t p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8E7B0U)));
    return target(p0, p1, p2);
}

// RVA 0x8E7F8; ?CalcBaselineDelta@@YAHPEAUSIZE_CACHE@@0@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CalcBaselineDelta(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8E7F8U)));
    return target(p0, p1);
}

// RVA 0x8E838; ?DisplaySelections@@YAJPEAUtag_STRING_ANALYSIS@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_DisplaySelections(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8E838U)));
    return target(p0);
}

// RVA 0x8E92C; ?RecordSelection@@YAHPEBUtag_STRING_ANALYSIS@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_RecordSelection(const void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8E92CU)));
    return target(p0, p1);
}

// RVA 0x8EAF8; ?SetSize@?$AutoBuffer@_W$00@@QEAAXH@Z; PDB internal.
inline void AutoBuffer_wchar_t__1__SetSize(void* self, std::int32_t p0) {
    using Fn = void (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8EAF8U)));
    target(self, p0);
}

// RVA 0x8EB70; ?AllocMem@ClientData@@UEAAHHPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t ClientData_AllocMem(void* self, std::int32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8EB70U)));
    return target(self, p0, p1);
}

// RVA 0x8EBA0; ?FreeMem@ClientData@@UEAAHPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t ClientData_FreeMem(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8EBA0U)));
    return target(self, p0);
}

// RVA 0x8EBC0; ?GetCache@ClientData@@UEAAHKPEAPEBXPEAJPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t ClientData_GetCache(void* self, std::uint32_t p0, const void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8EBC0U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x8EDA0; ?GetDefaultAdv@ClientData@@UEAAHPEBVotlList@@PEAV2@@Z; PDB internal.
[[nodiscard]] inline std::int32_t ClientData_GetDefaultAdv(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8EDA0U)));
    return target(self, p0, p1);
}

// RVA 0x8EF40; ?GetDefaultGlyphs@ClientData@@UEAAHPEBVotlList@@0PEAV2@@Z; PDB internal.
[[nodiscard]] inline std::int32_t ClientData_GetDefaultGlyphs(void* self, const void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8EF40U)));
    return target(self, p0, p1, p2);
}

// RVA 0x8EFD8; ?GetLangScriptTag@@YAJPEAUHDC__@@PEAPEAXPEAUtag_SCRIPT_ANALYSIS@@KPEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetLangScriptTag(void* p0, void* p1, void* p2, std::uint32_t p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8EFD8U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x8F010; ?GetOtlTable@ClientData@@UEAAHHPEAPEBXPEAJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t ClientData_GetOtlTable(void* self, std::int32_t p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::int32_t, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8F010U)));
    return target(self, p0, p1, p2);
}

// RVA 0x8F088; ?IsPrintingDC@@YAHPEAUHDC__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_IsPrintingDC(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8F088U)));
    return target(p0);
}

// RVA 0x8F0D0; ?OtlGetAlternateGlyphList@@YAJPEAUHDC__@@PEAPEAXPEAUtag_SCRIPT_ANALYSIS@@KKKGHPEAGPEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_OtlGetAlternateGlyphList(void* p0, void* p1, void* p2, std::uint32_t p3, std::uint32_t p4, std::uint32_t p5, std::uint16_t p6, std::int32_t p7, void* p8, void* p9) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t, std::uint32_t, std::uint32_t, std::uint16_t, std::int32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8F0D0U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9);
}

// RVA 0x8F2B4; ?OtlGetFeatureList@@YAJPEAUHDC__@@PEAPEAXPEAUtag_SCRIPT_ANALYSIS@@KKPEBKHHPEAKPEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_OtlGetFeatureList(void* p0, void* p1, void* p2, std::uint32_t p3, std::uint32_t p4, const void* p5, std::int32_t p6, std::int32_t p7, void* p8, void* p9) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t, std::uint32_t, const void*, std::int32_t, std::int32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8F2B4U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9);
}

// RVA 0x8F4F8; ?OtlGetLangsysList@@YAJPEAUHDC__@@PEAPEAXPEAUtag_SCRIPT_ANALYSIS@@KHPEAKPEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_OtlGetLangsysList(void* p0, void* p1, void* p2, std::uint32_t p3, std::int32_t p4, void* p5, void* p6) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t, std::int32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8F4F8U)));
    return target(p0, p1, p2, p3, p4, p5, p6);
}

// RVA 0x8F694; ?OtlGetScriptList@@YAJPEAUHDC__@@PEAPEAXKHPEAKPEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_OtlGetScriptList(void* p0, void* p1, std::uint32_t p2, std::int32_t p3, void* p4, void* p5) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, std::int32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8F694U)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0x8F96C; ?OtlPositionSingleGlyph@@YAJPEAUHDC__@@PEAPEAXPEAUtag_SCRIPT_ANALYSIS@@KKKJGPEAHPEAUtagGOFFSET@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_OtlPositionSingleGlyph(void* p0, void* p1, void* p2, std::uint32_t p3, std::uint32_t p4, std::uint32_t p5, std::int32_t p6, std::uint16_t p7, void* p8, void* p9) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t, std::uint32_t, std::uint32_t, std::int32_t, std::uint16_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8F96CU)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9);
}

// RVA 0x8FB88; ?OtlSubstituteSingleGlyph@@YAJPEAUHDC__@@PEAPEAXPEAUtag_SCRIPT_ANALYSIS@@KKKJGPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_OtlSubstituteSingleGlyph(void* p0, void* p1, void* p2, std::uint32_t p3, std::uint32_t p4, std::uint32_t p5, std::int32_t p6, std::uint16_t p7, void* p8) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t, std::uint32_t, std::uint32_t, std::int32_t, std::uint16_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8FB88U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8);
}

// RVA 0x8FD44; ?SetSize@?$AutoBuffer@UotlFeatureDef@@$0BE@@@QEAAXH@Z; PDB internal.
inline void AutoBuffer_struct_otlFeatureDef__20__SetSize(void* self, std::int32_t p0) {
    using Fn = void (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8FD44U)));
    target(self, p0);
}

// RVA 0x8FDC0; ?NumFreeTbl@@YAJPEAUFACE_CACHE@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_NumFreeTbl(void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8FDC0U)));
    return target(p0, p1);
}

// RVA 0x8FE10; ?NumShape@@YAJPEAUHDC__@@PEAPEAXPEB_WHHPEAUtag_SCRIPT_ANALYSIS@@KKPEAG4PEAUtag_SCRIPT_VISATTR@@PEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_NumShape(void* p0, void* p1, const void* p2, std::int32_t p3, std::int32_t p4, void* p5, std::uint32_t p6, std::uint32_t p7, void* p8, void* p9, void* p10, void* p11) {
    using Fn = std::int32_t (*)(void*, void*, const void*, std::int32_t, std::int32_t, void*, std::uint32_t, std::uint32_t, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8FE10U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11);
}

// RVA 0x900B8; ?AddToThaiPutoutList@@YAGPEAU_THAI_PUTOUTINFO_Structtag@@PEAGPEAUtag_SCRIPT_VISATTR@@PEAKG@Z; PDB internal.
[[nodiscard]] inline std::uint16_t global_AddToThaiPutoutList(void* p0, void* p1, void* p2, void* p3, std::uint16_t p4) {
    using Fn = std::uint16_t (*)(void*, void*, void*, void*, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x900B8U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x901CC; ?BuildThaiFSM@@YAJPEAUHDC__@@PEAU_THAI_SHAPE_Structtag@@PEAUFACE_CACHE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_BuildThaiFSM(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x901CCU)));
    return target(p0, p1, p2);
}

// RVA 0x92468; ?LoadThaiShapeTables@@YAJPEAUHDC__@@PEAUFACE_CACHE@@PEAPEAU_THAI_SHAPE_Structtag@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_LoadThaiShapeTables(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x92468U)));
    return target(p0, p1, p2);
}

// RVA 0x924F0; ?EngBreakEnter@@YAXPEAXH@Z; PDB internal.
inline void global_EngBreakEnter(void* p0, std::int32_t p1) {
    using Fn = void (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x924F0U)));
    target(p0, p1);
}

// RVA 0x92560; ?EngBreakLeave@@YAXPEAX@Z; PDB internal.
inline void global_EngBreakLeave(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x92560U)));
    target(p0);
}

// RVA 0x92594; ?InitThaiBreakEngine@@YAXPEAUtagTHAIBREAK@@@Z; PDB internal.
inline void global_InitThaiBreakEngine(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x92594U)));
    target(p0);
}

// RVA 0x926F4; ?UnicodeCmp@@YAHPEA_W0@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_UnicodeCmp(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x926F4U)));
    return target(p0, p1);
}

// RVA 0x92770; ?GetIndicCacheSlotIndex@@YAHK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetIndicCacheSlotIndex(std::uint32_t p0) {
    using Fn = std::int32_t (*)(std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x92770U)));
    return target(p0);
}

// RVA 0x927F0; ?GetVariationStoreValue@CUspShapingFont@@UEAAJPEBXKKKAEAJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t CUspShapingFont_GetVariationStoreValue(void* self, const void* p0, std::uint32_t p1, std::uint32_t p2, std::uint32_t p3, void* p4) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t, std::uint32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x927F0U)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0x9283C; ?HangulVerticalTextOut@CUspShapingDrawingSurface@@AEAAJPEAUHDC__@@PEAPEAXJJIPEBUtagRECT@@PEBGPEB_WJPEBJ5PEBUtagGOFFSET@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CUspShapingDrawingSurface_HangulVerticalTextOut(void* self, void* p0, void* p1, std::int32_t p2, std::int32_t p3, std::uint32_t p4, const void* p5, const void* p6, const void* p7, std::int32_t p8, const void* p9, const void* p10, const void* p11) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::int32_t, std::int32_t, std::uint32_t, const void*, const void*, const void*, std::int32_t, const void*, const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9283CU)));
    return target(self, p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11);
}

// RVA 0x93068; ?IsGlyphRotated@CUspShapingDrawingSurface@@CAHPEAUFACE_CACHE@@G@Z; PDB internal.
[[nodiscard]] inline std::int32_t CUspShapingDrawingSurface_IsGlyphRotated(void* p0, std::uint16_t p1) {
    using Fn = std::int32_t (*)(void*, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x93068U)));
    return target(p0, p1);
}

// RVA 0x930A4; ?VerticalFETextOut@CUspShapingDrawingSurface@@AEAAJPEAUHDC__@@PEAPEAXJJIPEBUtagRECT@@PEBGJPEBJ4PEBUtagGOFFSET@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CUspShapingDrawingSurface_VerticalFETextOut(void* self, void* p0, void* p1, std::int32_t p2, std::int32_t p3, std::uint32_t p4, const void* p5, const void* p6, std::int32_t p7, const void* p8, const void* p9, const void* p10) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::int32_t, std::int32_t, std::uint32_t, const void*, const void*, std::int32_t, const void*, const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x930A4U)));
    return target(self, p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10);
}

// RVA 0x935E0; ?HangulFreeTbl@@YAJPEAUFACE_CACHE@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_HangulFreeTbl(void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x935E0U)));
    return target(p0, p1);
}

// RVA 0x93640; ?HangulLoadTbl@@YAJPEAUHDC__@@PEAUSIZE_CACHE@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_HangulLoadTbl(void* p0, void* p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x93640U)));
    return target(p0, p1, p2);
}

// RVA 0x93724; ?HangulReverseCmapLookup@@YA_WPEAGPEAUHangulReverseCmap@@G@Z; PDB internal.
[[nodiscard]] inline std::uint16_t global_HangulReverseCmapLookup(void* p0, void* p1, std::uint16_t p2) {
    using Fn = std::uint16_t (*)(void*, void*, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x93724U)));
    return target(p0, p1, p2);
}

// RVA 0x937D0; ?InitReverseCmap@@YAJPEAUFACE_CACHE@@PEAUHangulFontProperties@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_InitReverseCmap(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x937D0U)));
    return target(p0, p1);
}

// RVA 0x93960; ?InitRotatedGlyphsCache@@YAJPEAUFACE_CACHE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_InitRotatedGlyphsCache(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x93960U)));
    return target(p0);
}

// RVA 0x93988; ?UpdateRotatedGlyphsCache@@YAJPEAUFACE_CACHE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_UpdateRotatedGlyphsCache(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x93988U)));
    return target(p0);
}

// RVA 0x93AF0; ?HebrewFreeTbl@@YAJPEAUFACE_CACHE@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_HebrewFreeTbl(void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x93AF0U)));
    return target(p0, p1);
}

// RVA 0x93B70; ?HebrewLoadTbl@@YAJPEAUHDC__@@PEAUSIZE_CACHE@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_HebrewLoadTbl(void* p0, void* p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x93B70U)));
    return target(p0, p1, p2);
}

// RVA 0x93C50; ?HebrewPlace@@YAJPEAUHDC__@@PEAPEAXPEBGHPEBUtag_SCRIPT_VISATTR@@PEAUtag_SCRIPT_ANALYSIS@@KKPEAHPEAUtagGOFFSET@@PEAU_ABC@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_HebrewPlace(void* p0, void* p1, const void* p2, std::int32_t p3, const void* p4, void* p5, std::uint32_t p6, std::uint32_t p7, void* p8, void* p9, void* p10) {
    using Fn = std::int32_t (*)(void*, void*, const void*, std::int32_t, const void*, void*, std::uint32_t, std::uint32_t, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x93C50U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10);
}

// RVA 0x93E00; ?HebrewShape@@YAJPEAUHDC__@@PEAPEAXPEB_WHHPEAUtag_SCRIPT_ANALYSIS@@KKPEAG4PEAUtag_SCRIPT_VISATTR@@PEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_HebrewShape(void* p0, void* p1, const void* p2, std::int32_t p3, std::int32_t p4, void* p5, std::uint32_t p6, std::uint32_t p7, void* p8, void* p9, void* p10, void* p11) {
    using Fn = std::int32_t (*)(void*, void*, const void*, std::int32_t, std::int32_t, void*, std::uint32_t, std::uint32_t, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x93E00U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11);
}

// RVA 0x94CCC; ?HebrewSimpleLoadTbl@@YAJPEAUHDC__@@PEAUFACE_CACHE@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_HebrewSimpleLoadTbl(void* p0, void* p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x94CCCU)));
    return target(p0, p1, p2);
}

// RVA 0x94D14; ?SetSize@?$AutoBuffer@E$0CA@@@QEAAXH@Z; PDB internal.
inline void AutoBuffer_unsigned_char__32__SetSize(void* self, std::int32_t p0) {
    using Fn = void (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x94D14U)));
    target(self, p0);
}

// RVA 0x94D90; ?ArabicPlace@@YAJPEAUHDC__@@PEAPEAXPEBGHPEBUtag_SCRIPT_VISATTR@@PEAUtag_SCRIPT_ANALYSIS@@KKPEAHPEAUtagGOFFSET@@PEAU_ABC@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ArabicPlace(void* p0, void* p1, const void* p2, std::int32_t p3, const void* p4, void* p5, std::uint32_t p6, std::uint32_t p7, void* p8, void* p9, void* p10) {
    using Fn = std::int32_t (*)(void*, void*, const void*, std::int32_t, const void*, void*, std::uint32_t, std::uint32_t, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x94D90U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10);
}

// RVA 0x94F20; ?ArabicShape@@YAJPEAUHDC__@@PEAPEAXPEB_WHHPEAUtag_SCRIPT_ANALYSIS@@KKPEAG4PEAUtag_SCRIPT_VISATTR@@PEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ArabicShape(void* p0, void* p1, const void* p2, std::int32_t p3, std::int32_t p4, void* p5, std::uint32_t p6, std::uint32_t p7, void* p8, void* p9, void* p10, void* p11) {
    using Fn = std::int32_t (*)(void*, void*, const void*, std::int32_t, std::int32_t, void*, std::uint32_t, std::uint32_t, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x94F20U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11);
}

// RVA 0x9B570; ?ArabicTextOut@@YAJPEAUHDC__@@PEAPEAXHHIPEBUtagRECT@@PEBUtag_SCRIPT_ANALYSIS@@PEBGHPEBH5PEBUtagGOFFSET@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ArabicTextOut(void* p0, void* p1, std::int32_t p2, std::int32_t p3, std::uint32_t p4, const void* p5, const void* p6, const void* p7, std::int32_t p8, const void* p9, const void* p10, const void* p11) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t, std::int32_t, std::uint32_t, const void*, const void*, const void*, std::int32_t, const void*, const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9B570U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11);
}

// RVA 0x9B704; ?JustifyArabicStringWithKashida@@YAJPEAGPEBH1HHKKPEAPEAEPEAPEAGPEAPEAHPEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_JustifyArabicStringWithKashida(void* p0, const void* p1, const void* p2, std::int32_t p3, std::int32_t p4, std::uint32_t p5, std::uint32_t p6, void* p7, void* p8, void* p9, void* p10) {
    using Fn = std::int32_t (*)(void*, const void*, const void*, std::int32_t, std::int32_t, std::uint32_t, std::uint32_t, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9B704U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10);
}

// RVA 0x9B90C; ?AddToPutOutList@@YAGPEAUARABIC_SHAPEStructtag@@PEAGKKPEAEH@Z; PDB internal.
[[nodiscard]] inline std::uint16_t global_AddToPutOutList(void* p0, void* p1, std::uint32_t p2, std::uint32_t p3, void* p4, std::int32_t p5) {
    using Fn = std::uint16_t (*)(void*, void*, std::uint32_t, std::uint32_t, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9B90CU)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0x9BA20; ?AllocIndex2LigMap@@YAJPEAU_INDEX2LIGINFO@@PEAULigatureSubst@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_AllocIndex2LigMap(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9BA20U)));
    return target(p0, p1);
}

// RVA 0x9BAD0; ?BuildDynamicLigInfoIntoFSM@@YAHPEAUARABIC_SHAPEStructtag@@PEAU_INDEX2LIGINFO@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_BuildDynamicLigInfoIntoFSM(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9BAD0U)));
    return target(p0, p1);
}

// RVA 0x9D8B0; ?BuildFSM@@YAJPEAUARABIC_SHAPEStructtag@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_BuildFSM(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9D8B0U)));
    return target(p0);
}

// RVA 0x9E2F8; ?ConvertGlyphsToUnicode@@YAHPEAUARABIC_SHAPEStructtag@@PEAGKPEA_W1PEAKPEAHK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ConvertGlyphsToUnicode(void* p0, void* p1, std::uint32_t p2, void* p3, void* p4, void* p5, void* p6, std::uint32_t p7) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, void*, void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9E2F8U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7);
}

// RVA 0x9E574; ?CopyStaticFSM@@YAHPEAU_FSMCELL_Structtag@@K@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CopyStaticFSM(void* p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9E574U)));
    return target(p0, p1);
}

// RVA 0x9E5D0; ?CreateDynamicDCL@@YAHPEAT_DCL_Structtag@@PEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CreateDynamicDCL(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9E5D0U)));
    return target(p0, p1);
}

// RVA 0x9E690; ?CreateIndexTable@@YAPEAXPEFAGK@Z; PDB internal.
[[nodiscard]] inline void* global_CreateIndexTable(const void* p0) {
    using Fn = void* (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9E690U)));
    return target(p0);
}

// RVA 0x9E7C0; ?CreateIsStartOfRuleTable@@YAHPEAUARABIC_SHAPEStructtag@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CreateIsStartOfRuleTable(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9E7C0U)));
    return target(p0);
}

// RVA 0x9E874; ?CreateStaticDCL@@YAHPEAT_DCL_Structtag@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CreateStaticDCL(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9E874U)));
    return target(p0);
}

// RVA 0x9EA3C; ?DeleteArabicTables@@YAJPEAUARABIC_SHAPEStructtag@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_DeleteArabicTables(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9EA3CU)));
    return target(p0);
}

// RVA 0x9EB0C; ?FGlyphsDiacritics@@YAHPEAUARABIC_SHAPEStructtag@@PEAGK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_FGlyphsDiacritics(void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9EB0CU)));
    return target(p0, p1, p2);
}

// RVA 0x9EBA8; ?FixupLamAlefInArabicFSM@@YAXPEAUARABIC_SHAPEStructtag@@PEAG1KPEA_W2@Z; PDB internal.
inline void global_FixupLamAlefInArabicFSM(void* p0, void* p1, void* p2, std::uint32_t p3, void* p4, void* p5) {
    using Fn = void (*)(void*, void*, void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9EBA8U)));
    target(p0, p1, p2, p3, p4, p5);
}

// RVA 0x9EDD0; ?GetArabicFSMSize@@YAHPEAUARABIC_SHAPEStructtag@@PEAU_INDEX2LIGINFO@@PEAULigatureSubst@@PEAGPEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetArabicFSMSize(void* p0, void* p1, void* p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9EDD0U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x9EF90; ?GetArabicLigatureAttributes@@YAHPEA_WKHPEAEH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetArabicLigatureAttributes(void* p0, std::uint32_t p1, std::int32_t p2, void* p3, std::int32_t p4) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, std::int32_t, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9EF90U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x9F074; ?GetBiDiGlyphOrigin@@YAGPEAUARABIC_SHAPEStructtag@@_WG@Z; PDB internal.
[[nodiscard]] inline std::uint16_t global_GetBiDiGlyphOrigin(void* p0, std::uint16_t p1, std::uint16_t p2) {
    using Fn = std::uint16_t (*)(void*, std::uint16_t, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9F074U)));
    return target(p0, p1, p2);
}

// RVA 0x9F0C0; ?GetFSMPutOutRec@@YAKPEAUPUTOUTINFO_Structtag@@G@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_GetFSMPutOutRec(void* p0, std::uint16_t p1) {
    using Fn = std::uint32_t (*)(void*, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9F0C0U)));
    return target(p0, p1);
}

// RVA 0x9F118; ?GetPutOutInfoSize@@YAJPEAUARABIC_SHAPEStructtag@@PEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetPutOutInfoSize(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9F118U)));
    return target(p0, p1);
}

// RVA 0x9F1E4; ?GetRuntimeStateOfLigComp@@YAKPEAU_INDEX2LIGINFO@@PEA_WKHH@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_GetRuntimeStateOfLigComp(void* p0, void* p1, std::uint32_t p2, std::int32_t p3, std::int32_t p4) {
    using Fn = std::uint32_t (*)(void*, void*, std::uint32_t, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9F1E4U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x9F3DC; ?IsArabicDiacritic@@YAHPEA_WK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_IsArabicDiacritic(void* p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9F3DCU)));
    return target(p0, p1);
}

// RVA 0x9F418; ?IsLigatureRecord@@YAHPEAUARABIC_SHAPEStructtag@@G@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_IsLigatureRecord(void* p0, std::uint16_t p1) {
    using Fn = std::int32_t (*)(void*, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9F418U)));
    return target(p0, p1);
}

// RVA 0x9F444; ?LookupRuntimeStateOfLigComp@@YAKPEAU_INDEX2LIGINFO@@PEA_WKH@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_LookupRuntimeStateOfLigComp(void* p0, void* p1, std::uint32_t p2, std::int32_t p3) {
    using Fn = std::uint32_t (*)(void*, void*, std::uint32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9F444U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x9F4E8; ?ValidateArabicString@@YAHPEA_WK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ValidateArabicString(void* p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9F4E8U)));
    return target(p0, p1);
}

// RVA 0x9F568; ?AdjustOldFontTable@@YAXPEBUtag_UNICODE2GLYPHINDEX@@KPEAG_WGH@Z; PDB internal.
inline void global_AdjustOldFontTable(const void* p0, std::uint32_t p1, void* p2, std::uint16_t p3, std::uint16_t p4, std::int32_t p5) {
    using Fn = void (*)(const void*, std::uint32_t, void*, std::uint16_t, std::uint16_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9F568U)));
    target(p0, p1, p2, p3, p4, p5);
}

// RVA 0x9F5F0; ?FillTable@@YAXPEBUtag_UNICODE2GLYPHINDEX@@KPEAG@Z; PDB internal.
inline void global_FillTable(const void* p0, std::uint32_t p1, void* p2) {
    using Fn = void (*)(const void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9F5F0U)));
    target(p0, p1, p2);
}

// RVA 0x9F628; ?GetFontNameAndMapNum@@YAHPEA_WKPEAI@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetFontNameAndMapNum(void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9F628U)));
    return target(p0, p1, p2);
}

// RVA 0x9F6F4; ?UDFLoadFile@@YAHPEA_WPEAEK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_UDFLoadFile(void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9F6F4U)));
    return target(p0, p1, p2);
}

// RVA 0x9F7A4; ?UDFLookForFile@@YAHPEA_W0PEAEK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_UDFLookForFile(void* p0, void* p1, void* p2, std::uint32_t p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9F7A4U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x9F970; ?UDFReadMap@@YAHPEAUHDC__@@PEAEKPEAI@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_UDFReadMap(void* p0, void* p1, std::uint32_t p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9F970U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x9FA20; ?FindThaiWordBreakA@@YAXPEAEH0H@Z; PDB internal.
inline void global_FindThaiWordBreakA(void* p0, std::int32_t p1, void* p2, std::int32_t p3) {
    using Fn = void (*)(void*, std::int32_t, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9FA20U)));
    target(p0, p1, p2, p3);
}

// RVA 0xA0AC4; ?bz@@YAXPEAUbz_pcb_type@@@Z; PDB internal.
inline void global_bz(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA0AC4U)));
    target(p0);
}

// RVA 0xA0BE0; ?lalr@@YAHPEAEPEAD@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_lalr(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA0BE0U)));
    return target(p0, p1);
}

// RVA 0xA0CD8; ?main_searchA@@YAHPEAUAC@@PEAE@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_main_searchA(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA0CD8U)));
    return target(p0, p1);
}

// RVA 0xA1070; ?putansA@@YAXPEAUASTA@@H@Z; PDB internal.
inline void global_putansA(void* p0, std::int32_t p1) {
    using Fn = void (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA1070U)));
    target(p0, p1);
}

// RVA 0xA10A8; ?searchA@@YAXPEAUAC@@PEAUASTA@@@Z; PDB internal.
inline void global_searchA(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA10A8U)));
    target(p0, p1);
}

// RVA 0xA11B8; ?searchaddA@@YAXPEAUAC@@PEAUASTA@@@Z; PDB internal.
inline void global_searchaddA(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA11B8U)));
    target(p0, p1);
}

// RVA 0xA129C; ?searchmaxA@@YAXPEAUAC@@PEAUASTA@@@Z; PDB internal.
inline void global_searchmaxA(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA129CU)));
    target(p0, p1);
}

// RVA 0xA14C0; ?FindUvsGlyph@@YAGPEATFONTUVSENTRY@@KKK@Z; PDB internal.
[[nodiscard]] inline std::uint16_t global_FindUvsGlyph(void* p0, std::uint32_t p1, std::uint32_t p2, std::uint32_t p3) {
    using Fn = std::uint16_t (*)(void*, std::uint32_t, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA14C0U)));
    return target(p0, p1, p2, p3);
}

// RVA 0xA1544; ?AddToHebPutoutList@@YAGPEAU_HEBREW_PUTOUTINFO_Structtag@@PEAG1GG@Z; PDB internal.
[[nodiscard]] inline std::uint16_t global_AddToHebPutoutList(void* p0, void* p1, void* p2, std::uint16_t p3, std::uint16_t p4) {
    using Fn = std::uint16_t (*)(void*, void*, void*, std::uint16_t, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA1544U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0xA1630; ?BuildDynamicLigInfoIntoFSM@@YAXPEAU_HEBREW_SHAPE_Structtag@@PEAEPEAU_HEB_LIGATURE_INFO_Structtag@@PEAU_INDEX2LIGINFO@@PEAG@Z; PDB internal.
inline void global_BuildDynamicLigInfoIntoFSM_2(void* p0, void* p1, void* p2, void* p3, void* p4) {
    using Fn = void (*)(void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA1630U)));
    target(p0, p1, p2, p3, p4);
}

// RVA 0xA19C8; ?BuildHebrewDynamicStatesFixedInputs@@YAXPEAU_HEBREW_SHAPE_Structtag@@PEAEPEAU_HEB_LIGATURE_INFO_Structtag@@PEAU_INDEX2LIGINFO@@PEAG@Z; PDB internal.
inline void global_BuildHebrewDynamicStatesFixedInputs(void* p0, void* p1, void* p2, void* p3, void* p4) {
    using Fn = void (*)(void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA19C8U)));
    target(p0, p1, p2, p3, p4);
}

// RVA 0xA1C74; ?BuildHebrewFixedStateDynamicInputs@@YAXPEAU_HEBREW_SHAPE_Structtag@@PEAU_INDEX2LIGINFO@@PEAE@Z; PDB internal.
inline void global_BuildHebrewFixedStateDynamicInputs(void* p0, void* p1, void* p2) {
    using Fn = void (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA1C74U)));
    target(p0, p1, p2);
}

// RVA 0xA1E0C; ?CreateHebrewDynamicDCL@@YAHPEAT_DCL_Structtag@@PEAE@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CreateHebrewDynamicDCL(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA1E0CU)));
    return target(p0, p1);
}

// RVA 0xA1EC8; ?CreateHebrewStaticDCL@@YAHPEAT_DCL_Structtag@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CreateHebrewStaticDCL(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA1EC8U)));
    return target(p0);
}

// RVA 0xA2004; ?GetHebrewCharClass@@YAE_W@Z; PDB internal.
[[nodiscard]] inline std::uint8_t global_GetHebrewCharClass(std::uint16_t p0) {
    using Fn = std::uint8_t (*)(std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA2004U)));
    return target(p0);
}

// RVA 0xA20B4; ?GetHebrewLigCount@@YAKPEAUHDC__@@PEAUFACE_CACHE@@PEA_WPEAGPEAU_HEB_LIGATURE_INFO_Structtag@@GPEAE@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_GetHebrewLigCount(void* p0, void* p1, void* p2, void* p3, void* p4, std::uint16_t p5, void* p6) {
    using Fn = std::uint32_t (*)(void*, void*, void*, void*, void*, std::uint16_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA20B4U)));
    return target(p0, p1, p2, p3, p4, p5, p6);
}

// RVA 0xA2178; ?GetHebrewLigStates@@YAXPEAU_INDEX2LIGINFO@@PEAU_HEB_LIGATURE_INFO_Structtag@@PEAE2PEAK@Z; PDB internal.
inline void global_GetHebrewLigStates(void* p0, void* p1, void* p2, void* p3, void* p4) {
    using Fn = void (*)(void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA2178U)));
    target(p0, p1, p2, p3, p4);
}

// RVA 0xA2274; ?GetHebrewPutoutData@@YAHPEAU_HEBREW_SHAPE_Structtag@@PEA_WKPEAG2@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetHebrewPutoutData(void* p0, void* p1, std::uint32_t p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA2274U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0xA22EC; ?GetHebrewRuntimeState@@YAKPEAU_INDEX2LIGINFO@@PEA_WK@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_GetHebrewRuntimeState(void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::uint32_t (*)(void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA22ECU)));
    return target(p0, p1, p2);
}

// RVA 0xA23B8; ?GetReorderClass@@YAE_W@Z; PDB internal.
[[nodiscard]] inline std::uint8_t global_GetReorderClass(std::uint16_t p0) {
    using Fn = std::uint8_t (*)(std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA23B8U)));
    return target(p0);
}

// RVA 0xA2444; ?LoadHebrewShapingTables@@YAJPEAUHDC__@@PEAUFACE_CACHE@@PEAPEAU_HEBREW_SHAPE_Structtag@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_LoadHebrewShapingTables(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA2444U)));
    return target(p0, p1, p2);
}

// RVA 0xA28F4; ?LookupHebrewRuntimeState@@YAKPEAU_INDEX2LIGINFO@@PEA_WK@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_LookupHebrewRuntimeState(void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::uint32_t (*)(void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA28F4U)));
    return target(p0, p1, p2);
}

// RVA 0xA298C; ?NeedsReorder@@YAHPEA_WHPEAH1@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_NeedsReorder(void* p0, std::int32_t p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, std::int32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA298CU)));
    return target(p0, p1, p2, p3);
}

// RVA 0xA2A4C; ?ReorderCluster@@YAXHPEA_W0@Z; PDB internal.
inline void global_ReorderCluster(std::int32_t p0, void* p1, void* p2) {
    using Fn = void (*)(std::int32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA2A4CU)));
    target(p0, p1, p2);
}

// RVA 0xA2A90; ?VerifyCharacterOrder@@YAXPEA_WH@Z; PDB internal.
inline void global_VerifyCharacterOrder(void* p0, std::int32_t p1) {
    using Fn = void (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA2A90U)));
    target(p0, p1);
}

// RVA 0xA2DFC; ?GCPJustification@@YAJPEAPEAGPEAPEAHPEAGPEBHPEBUtag_SCRIPT_VISATTR@@PEAHHH5KK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GCPJustification(void* p0, void* p1, void* p2, const void* p3, const void* p4, void* p5, std::int32_t p6, std::int32_t p7, void* p8, std::uint32_t p9, std::uint32_t p10) {
    using Fn = std::int32_t (*)(void*, void*, void*, const void*, const void*, void*, std::int32_t, std::int32_t, void*, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA2DFCU)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10);
}

// RVA 0xA31B0; ?GCPgenerateClass@@YAXPEAUtag_STRING_ANALYSIS@@PEAE@Z; PDB internal.
inline void global_GCPgenerateClass(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA31B0U)));
    target(p0, p1);
}

// RVA 0xA326C; ?GCPgenerateOutString@@YAXPEAUtag_STRING_ANALYSIS@@PEA_W@Z; PDB internal.
inline void global_GCPgenerateOutString(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA326CU)));
    target(p0, p1);
}

} // namespace windissect_calls
