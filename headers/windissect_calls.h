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
static constexpr wchar_t module_name[10] = {0x0067, 0x0064, 0x0069, 0x0033, 0x0032, 0x002E, 0x0064, 0x006C, 0x006C, 0x0000};
const auto base = static_cast<const std::uint8_t*>(GetModuleHandleW(module_name));
if (base == nullptr) return nullptr;
const auto pe = *reinterpret_cast<const std::uint32_t*>(base + 0x3c);
const auto live_timestamp = *reinterpret_cast<const std::uint32_t*>(base + pe + 8);
const auto image_size = *reinterpret_cast<const std::uint32_t*>(base + pe + 80);
if (live_timestamp != 1664806301U || rva >= image_size) return nullptr;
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
namespace windissect_calls { inline constexpr const char* expected_binary_sha256 = "46eeeae34413e41cc012a2a65b1925d02f79ff0265eb816d75cc44c5e408c751"; }

// RVA 0x1010; ?KhmerEngineGetGlyphs@@YAJPEAVIShapingClient@@PEAVIShapingFont@@PEBUSHAPING_PROPERTIES@@PEBJPEAPEBUSHAPING_TEXTRANGE_PROPERTIES@@JAEAVCShapingString@@AEAV?$CShapingVector@G@@AEAV?$CShapingVector@USHAPING_CHARPROP@@@@JPEAGPEAUSHAPING_GLYPHPROP@@PEAJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_KhmerEngineGetGlyphs(void* p0, void* p1, const void* p2, const void* p3, const void* p4, std::int32_t p5, void* p6, void* p7, void* p8, std::int32_t p9, void* p10, void* p11, void* p12) {
    using Fn = std::int32_t (*)(void*, void*, const void*, const void*, const void*, std::int32_t, void*, void*, void*, std::int32_t, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1010U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11, p12);
}

// RVA 0x17E0; ?KhmerEngineGetGlyphPositions@@YAJPEAVIShapingClient@@PEAVIShapingFont@@PEBUSHAPING_PROPERTIES@@PEBJPEAPEBUSHAPING_TEXTRANGE_PROPERTIES@@JAEAVCShapingString@@AEAV?$CReadonlyShapingVector@G@@AEAV?$CReadonlyShapingVector@USHAPING_CHARPROP@@@@PEBGPEBUSHAPING_GLYPHPROP@@JPEAJPEAUSHAPING_GLYPHOFFSET@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_KhmerEngineGetGlyphPositions(void* p0, void* p1, const void* p2, const void* p3, const void* p4, std::int32_t p5, void* p6, void* p7, void* p8, const void* p9, const void* p10, std::int32_t p11, void* p12, void* p13) {
    using Fn = std::int32_t (*)(void*, void*, const void*, const void*, const void*, std::int32_t, void*, void*, void*, const void*, const void*, std::int32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x17E0U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11, p12, p13);
}

// RVA 0x1B70; ?HebrewEngineGetGlyphs@@YAJPEAVIShapingClient@@PEAVIShapingFont@@PEBUSHAPING_PROPERTIES@@PEBJPEAPEBUSHAPING_TEXTRANGE_PROPERTIES@@JAEAVCShapingString@@AEAV?$CShapingVector@G@@AEAV?$CShapingVector@USHAPING_CHARPROP@@@@JPEAGPEAUSHAPING_GLYPHPROP@@PEAJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_HebrewEngineGetGlyphs(void* p0, void* p1, const void* p2, const void* p3, const void* p4, std::int32_t p5, void* p6, void* p7, void* p8, std::int32_t p9, void* p10, void* p11, void* p12) {
    using Fn = std::int32_t (*)(void*, void*, const void*, const void*, const void*, std::int32_t, void*, void*, void*, std::int32_t, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1B70U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11, p12);
}

// RVA 0x2250; ?IndicEngineGetGlyphPositions@@YAJPEAVIShapingClient@@PEAVIShapingFont@@PEBUSHAPING_PROPERTIES@@PEBJPEAPEBUSHAPING_TEXTRANGE_PROPERTIES@@JAEAVCShapingString@@AEAV?$CReadonlyShapingVector@G@@AEAV?$CReadonlyShapingVector@USHAPING_CHARPROP@@@@PEBGPEBUSHAPING_GLYPHPROP@@JPEAJPEAUSHAPING_GLYPHOFFSET@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_IndicEngineGetGlyphPositions(void* p0, void* p1, const void* p2, const void* p3, const void* p4, std::int32_t p5, void* p6, void* p7, void* p8, const void* p9, const void* p10, std::int32_t p11, void* p12, void* p13) {
    using Fn = std::int32_t (*)(void*, void*, const void*, const void*, const void*, std::int32_t, void*, void*, void*, const void*, const void*, std::int32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2250U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11, p12, p13);
}

// RVA 0x2624; ?PositionOtlGlyphs@@YAJPEBUotlRunProp@@PEAVotlList@@PEBUotlFeatureSet@@11111@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_PositionOtlGlyphs(const void* p0, void* p1, const void* p2, void* p3, void* p4, void* p5, void* p6, void* p7) {
    using Fn = std::int32_t (*)(const void*, void*, const void*, void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2624U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7);
}

// RVA 0x28B8; ?Init@?$CCacheSlot@UINDIC_FONT_CACHE_DATA@@$0BAA@$0BAAAA@@ShapingLibraryInternal@@QEAAHPEAVIShapingFont@@PEAVIShapingClient@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CCacheSlot_struct_INDIC_FONT_CACHE_DATA__256__65536__Init(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x28B8U)));
    return target(self, p0, p1);
}

// RVA 0x29E8; ?NeedsReorder@ShapingLibraryInternal@@YAHPEAKHPEAH1@Z; PDB internal.
[[nodiscard]] inline std::int32_t ShapingLibraryInternal_NeedsReorder(void* self, void* p0, std::int32_t p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x29E8U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x2A8C; ?GetReorderClass@ShapingLibraryInternal@@YAEK@Z; PDB internal.
[[nodiscard]] inline std::uint8_t ShapingLibraryInternal_GetReorderClass(void* self, std::uint32_t p0) {
    using Fn = std::uint8_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2A8CU)));
    return target(self, p0);
}

// RVA 0x2AD8; ??$ShiftMembersBackwardsInArrayBySpecificAmount@K@ShapingLibraryInternal@@YAJPEAVIShapingClient@@PEAKGGGG@Z; PDB internal.
[[nodiscard]] inline std::int32_t ShapingLibraryInternal_ShiftMembersBackwardsInArrayBySpecificAmount_unsigned_long(void* self, void* p0, void* p1, std::uint16_t p2, std::uint16_t p3, std::uint16_t p4, std::uint16_t p5) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint16_t, std::uint16_t, std::uint16_t, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2AD8U)));
    return target(self, p0, p1, p2, p3, p4, p5);
}

// RVA 0x2BE0; ??$ShiftMembersBackwardsInArrayBySpecificAmount@G@ShapingLibraryInternal@@YAJPEAVIShapingClient@@PEAGGGGG@Z; PDB internal.
[[nodiscard]] inline std::int32_t ShapingLibraryInternal_ShiftMembersBackwardsInArrayBySpecificAmount_unsigned_short(void* self, void* p0, void* p1, std::uint16_t p2, std::uint16_t p3, std::uint16_t p4, std::uint16_t p5) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint16_t, std::uint16_t, std::uint16_t, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2BE0U)));
    return target(self, p0, p1, p2, p3, p4, p5);
}

// RVA 0x2D08; ??$ShiftMembersBackwardsInArrayBySpecificAmount@UotlGlyphInfo@@@ShapingLibraryInternal@@YAJPEAVIShapingClient@@PEAUotlGlyphInfo@@GGGG@Z; PDB internal.
[[nodiscard]] inline std::int32_t ShapingLibraryInternal_ShiftMembersBackwardsInArrayBySpecificAmount_struct_otlGlyphInfo(void* self, void* p0, void* p1, std::uint16_t p2, std::uint16_t p3, std::uint16_t p4, std::uint16_t p5) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint16_t, std::uint16_t, std::uint16_t, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2D08U)));
    return target(self, p0, p1, p2, p3, p4, p5);
}

// RVA 0x2E34; ?GetIndicClassificationTable@ShapingLibraryInternal@@YAPEBUIndicTriggerClassification@1@J@Z; PDB internal.
[[nodiscard]] inline const void* ShapingLibraryInternal_GetIndicClassificationTable(void* self, std::int32_t p0) {
    using Fn = const void* (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2E34U)));
    return target(self, p0);
}

// RVA 0x2EB4; ?Resize@?$MemoryBuffer@UINDIC_FONT_CACHE_DATA@@@@QEAAHJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t MemoryBuffer_struct_INDIC_FONT_CACHE_DATA__Resize(void* self, std::int32_t p0) {
    using Fn = std::int32_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2EB4U)));
    return target(self, p0);
}

// RVA 0x2F70; ?IndicEngineLoadEngine@@YAJPEAVIShapingClient@@PEAVIShapingFont@@PEAVIShapingCacheWriter@@J@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_IndicEngineLoadEngine(void* p0, void* p1, void* p2, std::int32_t p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2F70U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x34E0; ?UniversalEngineGetGlyphs@@YAJPEAVIShapingClient@@PEAVIShapingFont@@PEBUSHAPING_PROPERTIES@@PEBJPEAPEBUSHAPING_TEXTRANGE_PROPERTIES@@JAEAVCShapingString@@AEAV?$CShapingVector@G@@AEAV?$CShapingVector@USHAPING_CHARPROP@@@@JPEAGPEAUSHAPING_GLYPHPROP@@PEAJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_UniversalEngineGetGlyphs(void* p0, void* p1, const void* p2, const void* p3, const void* p4, std::int32_t p5, void* p6, void* p7, void* p8, std::int32_t p9, void* p10, void* p11, void* p12) {
    using Fn = std::int32_t (*)(void*, void*, const void*, const void*, const void*, std::int32_t, void*, void*, void*, std::int32_t, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x34E0U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11, p12);
}

// RVA 0x35A8; ?CollectUniversalFontFeatures@UniversalEngineGsubFontFeatures@ShapingLibraryInternal@@SAJPEBUSHAPING_PROPERTIES@@PEBJPEAPEBUSHAPING_TEXTRANGE_PROPERTIES@@JAEAV?$MemoryBuffer@UotlFeatureDesc@@@@GPEAG4PEA_N@Z; PDB internal.
[[nodiscard]] inline std::int32_t UniversalEngineGsubFontFeatures_CollectUniversalFontFeatures(const void* p0, const void* p1, const void* p2, std::int32_t p3, void* p4, std::uint16_t p5, void* p6, void* p7, void* p8) {
    using Fn = std::int32_t (*)(const void*, const void*, const void*, std::int32_t, void*, std::uint16_t, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x35A8U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8);
}

// RVA 0x3624; ?AddDefaultFeatures@UniversalEngineGsubFontFeatures@ShapingLibraryInternal@@CAXPEBUSHAPING_PROPERTIES@@AEAV?$MemoryBuffer@UotlFeatureDesc@@@@GPEAG@Z; PDB internal.
inline void UniversalEngineGsubFontFeatures_AddDefaultFeatures(const void* p0, void* p1, std::uint16_t p2, void* p3) {
    using Fn = void (*)(const void*, void*, std::uint16_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3624U)));
    target(p0, p1, p2, p3);
}

// RVA 0x3704; ?WriteClusterToFullBuffers@UniversalEngineShaper@@IEAAXPEAGPEAUotlGlyphInfo@@GG@Z; PDB internal.
inline void UniversalEngineShaper_WriteClusterToFullBuffers(void* self, void* p0, void* p1, std::uint16_t p2, std::uint16_t p3) {
    using Fn = void (*)(void*, void*, void*, std::uint16_t, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3704U)));
    target(self, p0, p1, p2, p3);
}

// RVA 0x37A8; ?RecordGlyphsAndGlyphProperties@UniversalEngineShaper@@IEAAJPEAGPEAUSHAPING_GLYPHPROP@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t UniversalEngineShaper_RecordGlyphsAndGlyphProperties(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x37A8U)));
    return target(self, p0, p1);
}

// RVA 0x3938; ?RecordLogicalClusters@UniversalEngineShaper@@IEAAXAEAV?$CShapingVector@G@@@Z; PDB internal.
inline void UniversalEngineShaper_RecordLogicalClusters(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3938U)));
    target(self, p0);
}

// RVA 0x3A28; ?RecordOutput@UniversalEngineShaper@@IEAAJAEAVCShapingString@@AEAV?$CShapingVector@G@@AEAV?$CShapingVector@USHAPING_CHARPROP@@@@PEAGPEAUSHAPING_GLYPHPROP@@PEAJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t UniversalEngineShaper_RecordOutput(void* self, void* p0, void* p1, void* p2, void* p3, void* p4, void* p5) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3A28U)));
    return target(self, p0, p1, p2, p3, p4, p5);
}

// RVA 0x3AC4; ?ApplyEntireRunFeatures@UniversalEngineShaper@@IEAAJAEAUotlRunProp@@AEAVotlList@@PEAUotlFeatureDesc@@GG@Z; PDB internal.
[[nodiscard]] inline std::int32_t UniversalEngineShaper_ApplyEntireRunFeatures(void* self, void* p0, void* p1, void* p2, std::uint16_t p3, std::uint16_t p4) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, std::uint16_t, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3AC4U)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0x3C20; ?ApplyPositionalAlternatesFeatures@UniversalEngineShaper@@IEAAJAEAUotlRunProp@@AEAVotlList@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t UniversalEngineShaper_ApplyPositionalAlternatesFeatures(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3C20U)));
    return target(self, p0, p1);
}

// RVA 0x3E54; ?ApplyPerClusterGSUBFeatures@UniversalEngineShaper@@IEAAJAEAUotlRunProp@@AEAVotlList@@11GPEAUotlFeatureDesc@@G@Z; PDB internal.
[[nodiscard]] inline std::int32_t UniversalEngineShaper_ApplyPerClusterGSUBFeatures(void* self, void* p0, void* p1, void* p2, void* p3, std::uint16_t p4, void* p5, std::uint16_t p6) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, void*, std::uint16_t, void*, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3E54U)));
    return target(self, p0, p1, p2, p3, p4, p5, p6);
}

// RVA 0x3F58; ?GetPreviousClusterStart@UniversalEngineShaper@@IEAAGXZ; PDB internal.
[[nodiscard]] inline std::uint16_t UniversalEngineShaper_GetPreviousClusterStart(void* self) {
    using Fn = std::uint16_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3F58U)));
    return target(self);
}

// RVA 0x3F84; ?PerformShaping@UniversalEngineShaper@@IEAAJPEBJPEAPEBUSHAPING_TEXTRANGE_PROPERTIES@@JAEAVCShapingString@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t UniversalEngineShaper_PerformShaping(void* self, const void* p0, const void* p1, std::int32_t p2, void* p3) {
    using Fn = std::int32_t (*)(void*, const void*, const void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3F84U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x41B8; ?ApplyPerClusterFeatures@UniversalEngineShaper@@IEAAJAEAUotlRunProp@@AEAVotlList@@PEAVUniversalCluster@ShapingLibraryInternal@@PEAGPEAKPEAUotlGlyphInfo@@PEAUotlFeatureDesc@@3@Z; PDB internal.
[[nodiscard]] inline std::int32_t UniversalEngineShaper_ApplyPerClusterFeatures(void* self, void* p0, void* p1, void* p2, void* p3, void* p4, void* p5, void* p6, void* p7) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x41B8U)));
    return target(self, p0, p1, p2, p3, p4, p5, p6, p7);
}

// RVA 0x44C8; ?CopySyllableIntoCharBuffer@UniversalEngineShaper@@IEAAXAEAVCShapingString@@GGPEAK@Z; PDB internal.
inline void UniversalEngineShaper_CopySyllableIntoCharBuffer(void* self, void* p0, std::uint16_t p1, std::uint16_t p2, void* p3) {
    using Fn = void (*)(void*, void*, std::uint16_t, std::uint16_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x44C8U)));
    target(self, p0, p1, p2, p3);
}

// RVA 0x4508; ?RecordShapingInfo@UniversalEngineShaper@@IEAAXPEBVUniversalCluster@ShapingLibraryInternal@@PEAW4POSITIONAL_SHAPE_TYPE@@PEA_N_N@Z; PDB internal.
inline void UniversalEngineShaper_RecordShapingInfo(void* self, const void* p0, void* p1, void* p2, bool p3) {
    using Fn = void (*)(void*, const void*, void*, void*, bool);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4508U)));
    target(self, p0, p1, p2, p3);
}

// RVA 0x46C0; ?PerformClusterShaping@UniversalEngineShaper@@MEAAJAEAVCShapingString@@AEAVotlList@@PEAUotlFeatureDesc@@AEAUotlRunProp@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t UniversalEngineShaper_PerformClusterShaping(void* self, void* p0, void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x46C0U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x49E8; ?GetGlyphs@UniversalEngineShaper@@QEAAJPEBJPEAPEBUSHAPING_TEXTRANGE_PROPERTIES@@JAEAVCShapingString@@AEAV?$CShapingVector@G@@AEAV?$CShapingVector@USHAPING_CHARPROP@@@@GPEAGPEAUSHAPING_GLYPHPROP@@PEAJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t UniversalEngineShaper_GetGlyphs(void* self, const void* p0, const void* p1, std::int32_t p2, void* p3, void* p4, void* p5, std::uint16_t p6, void* p7, void* p8, void* p9) {
    using Fn = std::int32_t (*)(void*, const void*, const void*, std::int32_t, void*, void*, void*, std::uint16_t, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x49E8U)));
    return target(self, p0, p1, p2, p3, p4, p5, p6, p7, p8, p9);
}

// RVA 0x4BE0; ?MoveChars@ShapingLibraryInternal@@YAGAEAUSylAttributes@1@AEAUReorderStatus@1@GGGPEAK@Z; PDB internal.
[[nodiscard]] inline std::uint16_t ShapingLibraryInternal_MoveChars(void* self, void* p0, void* p1, std::uint16_t p2, std::uint16_t p3, std::uint16_t p4, void* p5) {
    using Fn = std::uint16_t (*)(void*, void*, void*, std::uint16_t, std::uint16_t, std::uint16_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4BE0U)));
    return target(self, p0, p1, p2, p3, p4, p5);
}

// RVA 0x4ED0; ?ReorderMatraChars@ShapingLibraryInternal@@YAXPEBUIndicTriggerClassification@1@AEAUSylAttributes@1@AEAUReorderStatus@1@PEAK@Z; PDB internal.
inline void ShapingLibraryInternal_ReorderMatraChars(void* self, const void* p0, void* p1, void* p2, void* p3) {
    using Fn = void (*)(void*, const void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4ED0U)));
    target(self, p0, p1, p2, p3);
}

// RVA 0x5234; ?ReorderChars@ShapingLibraryInternal@@YAHPEBUIndicTriggerClassification@1@AEAUSylAttributes@1@PEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t ShapingLibraryInternal_ReorderChars(void* self, const void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5234U)));
    return target(self, p0, p1, p2);
}

// RVA 0x5380; ?StoreDefaultFontFeatures@IndicEngineGsubFontFeatures@@AEAAXPEBUSHAPING_PROPERTIES@@AEBUSylAttributes@ShapingLibraryInternal@@PEAGPEAV?$MemoryBuffer@UotlFeatureDesc@@@@@Z; PDB internal.
inline void IndicEngineGsubFontFeatures_StoreDefaultFontFeatures(void* self, const void* p0, const void* p1, void* p2, void* p3) {
    using Fn = void (*)(void*, const void*, const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5380U)));
    target(self, p0, p1, p2, p3);
}

// RVA 0x545C; ?SetFontFeature@IndicEngineGsubFontFeatures@@AEAAXAEBUSylAttributes@ShapingLibraryInternal@@PEAGAEAHKPEAV?$MemoryBuffer@UotlFeatureDesc@@@@@Z; PDB internal.
inline void IndicEngineGsubFontFeatures_SetFontFeature(void* self, const void* p0, void* p1, void* p2, std::uint32_t p3, void* p4) {
    using Fn = void (*)(void*, const void*, void*, void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x545CU)));
    target(self, p0, p1, p2, p3, p4);
}

// RVA 0x5790; ?ShouldSetFontFeature@IndicEngineGsubFontFeatures@@AEBA_NAEBUSylAttributes@ShapingLibraryInternal@@K@Z; PDB internal.
[[nodiscard]] inline bool IndicEngineGsubFontFeatures_ShouldSetFontFeature(const void* self, const void* p0, std::uint32_t p1) {
    using Fn = bool (*)(const void*, const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5790U)));
    return target(self, p0, p1);
}

// RVA 0x5844; ?GetDefaultFeatureTags@IndicEngineGsubFontFeatures@@AEBAPEBUSHAPING_FEATURELIST@@PEBUSHAPING_PROPERTIES@@@Z; PDB internal.
[[nodiscard]] inline const void* IndicEngineGsubFontFeatures_GetDefaultFeatureTags(const void* self, const void* p0) {
    using Fn = const void* (*)(const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5844U)));
    return target(self, p0);
}

// RVA 0x586C; ?CollectIndicFontFeatures@IndicEngineGsubFontFeatures@@QEAAJPEBUSHAPING_PROPERTIES@@AEBUSylAttributes@ShapingLibraryInternal@@PEAGPEAPEBUSHAPING_TEXTRANGE_PROPERTIES@@JPEAV?$MemoryBuffer@UotlFeatureDesc@@@@2@Z; PDB internal.
[[nodiscard]] inline std::int32_t IndicEngineGsubFontFeatures_CollectIndicFontFeatures(void* self, const void* p0, const void* p1, void* p2, const void* p3, std::int32_t p4, void* p5, void* p6) {
    using Fn = std::int32_t (*)(void*, const void*, const void*, void*, const void*, std::int32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x586CU)));
    return target(self, p0, p1, p2, p3, p4, p5, p6);
}

// RVA 0x58FC; ?UpdateFontClassificationTable@ShapingLibraryInternal@@YAHPEAUotlRunProp@@PEAVotlList@@1PEAUIndicTriggerClassification@1@JK@Z; PDB internal.
[[nodiscard]] inline std::int32_t ShapingLibraryInternal_UpdateFontClassificationTable(void* self, void* p0, void* p1, void* p2, void* p3, std::int32_t p4, std::uint32_t p5) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, void*, std::int32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x58FCU)));
    return target(self, p0, p1, p2, p3, p4, p5);
}

// RVA 0x5BB8; ?RecordPrefApplication@UniversalCluster@ShapingLibraryInternal@@QEAAXPEBGPEBUotlGlyphInfo@@1G@Z; PDB internal.
inline void UniversalCluster_RecordPrefApplication(void* self, const void* p0, const void* p1, const void* p2, std::uint16_t p3) {
    using Fn = void (*)(void*, const void*, const void*, const void*, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5BB8U)));
    target(self, p0, p1, p2, p3);
}

// RVA 0x5C14; ?ReorderGlyphsBackward@UniversalCluster@ShapingLibraryInternal@@IEAAJPEAVIShapingClient@@PEAGPEAUotlGlyphInfo@@GGGG@Z; PDB internal.
[[nodiscard]] inline std::int32_t UniversalCluster_ReorderGlyphsBackward(void* self, void* p0, void* p1, void* p2, std::uint16_t p3, std::uint16_t p4, std::uint16_t p5, std::uint16_t p6) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, std::uint16_t, std::uint16_t, std::uint16_t, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5C14U)));
    return target(self, p0, p1, p2, p3, p4, p5, p6);
}

// RVA 0x5CD0; ?ReorderCharsBackwardHelper_UpdateCharLocationInfo@UniversalCluster@ShapingLibraryInternal@@IEAAXPEAGGGG@Z; PDB internal.
inline void UniversalCluster_ReorderCharsBackwardHelper_UpdateCharLocationInfo(void* self, void* p0, std::uint16_t p1, std::uint16_t p2, std::uint16_t p3) {
    using Fn = void (*)(void*, void*, std::uint16_t, std::uint16_t, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5CD0U)));
    target(self, p0, p1, p2, p3);
}

// RVA 0x5D18; ?ReorderCharsBackward@UniversalCluster@ShapingLibraryInternal@@IEAAJPEAVIShapingClient@@PEAKPEAGPEAUotlGlyphInfo@@GGGG@Z; PDB internal.
[[nodiscard]] inline std::int32_t UniversalCluster_ReorderCharsBackward(void* self, void* p0, void* p1, void* p2, void* p3, std::uint16_t p4, std::uint16_t p5, std::uint16_t p6, std::uint16_t p7) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, void*, std::uint16_t, std::uint16_t, std::uint16_t, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5D18U)));
    return target(self, p0, p1, p2, p3, p4, p5, p6, p7);
}

// RVA 0x5E68; ?GetBaseCharLocForPrebaseMove@UniversalCluster@ShapingLibraryInternal@@IEAAGPEAKPEAGPEAUotlGlyphInfo@@GG@Z; PDB internal.
[[nodiscard]] inline std::uint16_t UniversalCluster_GetBaseCharLocForPrebaseMove(void* self, void* p0, void* p1, void* p2, std::uint16_t p3, std::uint16_t p4) {
    using Fn = std::uint16_t (*)(void*, void*, void*, void*, std::uint16_t, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5E68U)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0x5ECC; ?AreGlyphsIdentical@UniversalCluster@ShapingLibraryInternal@@IEBA_NPEBUotlGlyphInfo@@0PEAGG@Z; PDB internal.
[[nodiscard]] inline bool UniversalCluster_AreGlyphsIdentical(const void* self, const void* p0, const void* p1, void* p2, std::uint16_t p3) {
    using Fn = bool (*)(const void*, const void*, const void*, void*, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5ECCU)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x5EFC; ?HasValidVModPre@UniversalCluster@ShapingLibraryInternal@@IEBA_NXZ; PDB internal.
[[nodiscard]] inline bool UniversalCluster_HasValidVModPre(const void* self) {
    using Fn = bool (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5EFCU)));
    return target(self);
}

// RVA 0x5F10; ?ReorderVPre@UniversalCluster@ShapingLibraryInternal@@IEAAJPEAVIShapingClient@@PEAKPEAGPEAUotlGlyphInfo@@G@Z; PDB internal.
[[nodiscard]] inline std::int32_t UniversalCluster_ReorderVPre(void* self, void* p0, void* p1, void* p2, void* p3, std::uint16_t p4) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, void*, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5F10U)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0x5FF8; ?HandleSplitVowel@UniversalCluster@ShapingLibraryInternal@@IEAAXPEAK@Z; PDB internal.
inline void UniversalCluster_HandleSplitVowel(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x5FF8U)));
    target(self, p0);
}

// RVA 0x612C; ?RecordAppendVPre@UniversalCluster@ShapingLibraryInternal@@IEAAXG@Z; PDB internal.
inline void UniversalCluster_RecordAppendVPre(void* self, std::uint16_t p0) {
    using Fn = void (*)(void*, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x612CU)));
    target(self, p0);
}

// RVA 0x61E0; ?GetNumSplitVowelComponents@UniversalCluster@ShapingLibraryInternal@@IEBAGK@Z; PDB internal.
[[nodiscard]] inline std::uint16_t UniversalCluster_GetNumSplitVowelComponents(const void* self, std::uint32_t p0) {
    using Fn = std::uint16_t (*)(const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x61E0U)));
    return target(self, p0);
}

// RVA 0x6224; ?TryAddNextCharToCluster@UniversalCluster@ShapingLibraryInternal@@IEAA_NGKKPEAW4UNIVERSALFSM_STATE@2@PEAG@Z; PDB internal.
[[nodiscard]] inline bool UniversalCluster_TryAddNextCharToCluster(void* self, std::uint16_t p0, std::uint32_t p1, std::uint32_t p2, void* p3, void* p4) {
    using Fn = bool (*)(void*, std::uint16_t, std::uint32_t, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6224U)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0x6460; ?GetUniversalTriggerClass@UniversalCluster@ShapingLibraryInternal@@IEBAGK@Z; PDB internal.
[[nodiscard]] inline std::uint16_t UniversalCluster_GetUniversalTriggerClass(const void* self, std::uint32_t p0) {
    using Fn = std::uint16_t (*)(const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6460U)));
    return target(self, p0);
}

// RVA 0x64C4; ?GetUniversalCluster@UniversalCluster@ShapingLibraryInternal@@IEAAXAEBVCShapingString@@G@Z; PDB internal.
inline void UniversalCluster_GetUniversalCluster(void* self, const void* p0, std::uint16_t p1) {
    using Fn = void (*)(void*, const void*, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x64C4U)));
    target(self, p0, p1);
}

// RVA 0x6588; ?ReorderPrebaseTypes@UniversalCluster@ShapingLibraryInternal@@QEAAJPEAVIShapingClient@@PEAKPEAGPEAUotlGlyphInfo@@G@Z; PDB internal.
[[nodiscard]] inline std::int32_t UniversalCluster_ReorderPrebaseTypes(void* self, void* p0, void* p1, void* p2, void* p3, std::uint16_t p4) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, void*, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6588U)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0x6634; ?RecordRphfApplication@UniversalCluster@ShapingLibraryInternal@@QEAAXPEBGPEBUotlGlyphInfo@@1G@Z; PDB internal.
inline void UniversalCluster_RecordRphfApplication(void* self, const void* p0, const void* p1, const void* p2, std::uint16_t p3) {
    using Fn = void (*)(void*, const void*, const void*, const void*, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6634U)));
    target(self, p0, p1, p2, p3);
}

// RVA 0x6690; ?JoinsRight@UniversalCluster@ShapingLibraryInternal@@QEBA_NXZ; PDB internal.
[[nodiscard]] inline bool UniversalCluster_JoinsRight(const void* self) {
    using Fn = bool (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6690U)));
    return target(self);
}

// RVA 0x66C0; ?JoinsLeft@UniversalCluster@ShapingLibraryInternal@@QEBA_NXZ; PDB internal.
[[nodiscard]] inline bool UniversalCluster_JoinsLeft(const void* self) {
    using Fn = bool (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x66C0U)));
    return target(self);
}

// RVA 0x6730; ?IndicEngineGetGlyphs@@YAJPEAVIShapingClient@@PEAVIShapingFont@@PEBUSHAPING_PROPERTIES@@PEBJPEAPEBUSHAPING_TEXTRANGE_PROPERTIES@@JAEAVCShapingString@@AEAV?$CShapingVector@G@@AEAV?$CShapingVector@USHAPING_CHARPROP@@@@JPEAGPEAUSHAPING_GLYPHPROP@@PEAJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_IndicEngineGetGlyphs(void* p0, void* p1, const void* p2, const void* p3, const void* p4, std::int32_t p5, void* p6, void* p7, void* p8, std::int32_t p9, void* p10, void* p11, void* p12) {
    using Fn = std::int32_t (*)(void*, void*, const void*, const void*, const void*, std::int32_t, void*, void*, void*, std::int32_t, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6730U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11, p12);
}

// RVA 0x7124; ?ComposeLChars@@YAGAEAVCShapingString@@JPEAK@Z; PDB internal.
[[nodiscard]] inline std::uint16_t global_ComposeLChars(void* p0, std::int32_t p1, void* p2) {
    using Fn = std::uint16_t (*)(void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7124U)));
    return target(p0, p1, p2);
}

// RVA 0x73B0; ?GetSyllable@ShapingLibraryInternal@@YAXPEBUIndicTriggerClassification@1@AEAVCShapingString@@GAEAUSylAttributes@1@@Z; PDB internal.
inline void ShapingLibraryInternal_GetSyllable(void* self, const void* p0, void* p1, std::uint16_t p2, void* p3) {
    using Fn = void (*)(void*, const void*, void*, std::uint16_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x73B0U)));
    target(self, p0, p1, p2, p3);
}

// RVA 0x785C; ??ACShapingString@@QEBAKJ@Z; PDB internal.
[[nodiscard]] inline std::uint32_t CShapingString_operator(const void* self, std::int32_t p0) {
    using Fn = std::uint32_t (*)(const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x785CU)));
    return target(self, p0);
}

// RVA 0x7884; ?GetTriggerClass@ShapingLibraryInternal@@YAGPEBUIndicTriggerClassification@1@K@Z; PDB internal.
[[nodiscard]] inline std::uint16_t ShapingLibraryInternal_GetTriggerClass(void* self, const void* p0, std::uint32_t p1) {
    using Fn = std::uint16_t (*)(void*, const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7884U)));
    return target(self, p0, p1);
}

// RVA 0x798C; ?FinalizeOffsets@ShapingLibraryInternal@@YAXAEAUSylAttributes@1@AEAW4ConsonantState@1@G@Z; PDB internal.
inline void ShapingLibraryInternal_FinalizeOffsets(void* self, void* p0, void* p1, std::uint16_t p2) {
    using Fn = void (*)(void*, void*, void*, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x798CU)));
    target(self, p0, p1, p2);
}

// RVA 0x7BEC; ?apply@otlMkLigaPosLookup@@QEAAJPEAVotlList@@0AEAVotlResourceMgr@@AEBUotlMetrics@@00GGPEAGPEBE@Z; PDB internal.
[[nodiscard]] inline std::int32_t otlMkLigaPosLookup_apply(void* self, void* p0, void* p1, void* p2, const void* p3, void* p4, void* p5, std::uint16_t p6, std::uint16_t p7, void* p8, const void* p9) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, const void*, void*, void*, std::uint16_t, std::uint16_t, void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7BECU)));
    return target(self, p0, p1, p2, p3, p4, p5, p6, p7, p8, p9);
}

// RVA 0x7F74; ?apply@otlMkMkPosLookup@@QEAAJPEAVotlList@@0AEAVotlResourceMgr@@GGAEBUotlMetrics@@00GGPEAGPEBE@Z; PDB internal.
[[nodiscard]] inline std::int32_t otlMkMkPosLookup_apply(void* self, void* p0, void* p1, void* p2, std::uint16_t p3, std::uint16_t p4, const void* p5, void* p6, void* p7, std::uint16_t p8, std::uint16_t p9, void* p10, const void* p11) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, std::uint16_t, std::uint16_t, const void*, void*, void*, std::uint16_t, std::uint16_t, void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x7F74U)));
    return target(self, p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11);
}

// RVA 0x82F4; ?apply@otlMkBasePosLookup@@QEAAJPEAVotlList@@0AEAVotlResourceMgr@@AEBUotlMetrics@@00GGPEAGPEBE@Z; PDB internal.
[[nodiscard]] inline std::int32_t otlMkBasePosLookup_apply(void* self, void* p0, void* p1, void* p2, const void* p3, void* p4, void* p5, std::uint16_t p6, std::uint16_t p7, void* p8, const void* p9) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, const void*, void*, void*, std::uint16_t, std::uint16_t, void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x82F4U)));
    return target(self, p0, p1, p2, p3, p4, p5, p6, p7, p8, p9);
}

// RVA 0x8758; ?findBase@@YAFPEBVotlList@@0G@Z; PDB internal.
[[nodiscard]] inline std::int16_t global_findBase(const void* p0, const void* p1, std::uint16_t p2) {
    using Fn = std::int16_t (*)(const void*, const void*, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8758U)));
    return target(p0, p1, p2);
}

// RVA 0x8808; ?AlignAnchors@@YAXPEBVotlList@@PEAV1@1GGAEBVotlAnchor@@2AEAVotlResourceMgr@@AEBUotlMetrics@@GPEBE@Z; PDB internal.
inline void global_AlignAnchors(const void* p0, void* p1, void* p2, std::uint16_t p3, std::uint16_t p4, const void* p5, const void* p6, void* p7, const void* p8, std::uint16_t p9, const void* p10) {
    using Fn = void (*)(const void*, void*, void*, std::uint16_t, std::uint16_t, const void*, const void*, void*, const void*, std::uint16_t, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8808U)));
    target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10);
}

// RVA 0x8A00; ?getAnchor@otlAnchor@@QEBA_NGGGPEAUotlPlacement@@0PEBE@Z; PDB internal.
[[nodiscard]] inline bool otlAnchor_getAnchor(const void* self, std::uint16_t p0, std::uint16_t p1, std::uint16_t p2, void* p3, void* p4, const void* p5) {
    using Fn = bool (*)(const void*, std::uint16_t, std::uint16_t, std::uint16_t, void*, void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8A00U)));
    return target(self, p0, p1, p2, p3, p4, p5);
}

// RVA 0x8C08; ?getPointCoords@otlResourceMgr@@QEAAPEAUotlPlacement@@G@Z; PDB internal.
[[nodiscard]] inline void* otlResourceMgr_getPointCoords(void* self, std::uint16_t p0) {
    using Fn = void* (*)(void*, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8C08U)));
    return target(self, p0);
}

// RVA 0x8CA4; ?findBaseLigature@@YAFPEBVotlList@@0GPEAG@Z; PDB internal.
[[nodiscard]] inline std::int16_t global_findBaseLigature(const void* p0, const void* p1, std::uint16_t p2, void* p3) {
    using Fn = std::int16_t (*)(const void*, const void*, std::uint16_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8CA4U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x8D7C; ?CharToComponent@@YAGPEBVotlList@@0G@Z; PDB internal.
[[nodiscard]] inline std::uint16_t global_CharToComponent(const void* p0, const void* p1, std::uint16_t p2) {
    using Fn = std::uint16_t (*)(const void*, const void*, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8D7CU)));
    return target(p0, p1, p2);
}

// RVA 0x8E78; ?value@otlDeviceTable@@QEBAJG@Z; PDB internal.
[[nodiscard]] inline std::int32_t otlDeviceTable_value(const void* self, std::uint16_t p0) {
    using Fn = std::int32_t (*)(const void*, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8E78U)));
    return target(self, p0);
}

// RVA 0x8F9C; ?apply@otlMultiSubstLookup@@QEAAJPEAVotlList@@0AEAVotlResourceMgr@@GGGGPEAGPEBE@Z; PDB internal.
[[nodiscard]] inline std::int32_t otlMultiSubstLookup_apply(void* self, void* p0, void* p1, void* p2, std::uint16_t p3, std::uint16_t p4, std::uint16_t p5, std::uint16_t p6, void* p7, const void* p8) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, std::uint16_t, std::uint16_t, std::uint16_t, std::uint16_t, void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8F9CU)));
    return target(self, p0, p1, p2, p3, p4, p5, p6, p7, p8);
}

// RVA 0x9140; ?SubstituteNtoM@@YAJPEAVotlList@@0AEAVotlResourceMgr@@GGGGAEBV1@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_SubstituteNtoM(void* p0, void* p1, void* p2, std::uint16_t p3, std::uint16_t p4, std::uint16_t p5, std::uint16_t p6, const void* p7) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint16_t, std::uint16_t, std::uint16_t, std::uint16_t, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9140U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7);
}

// RVA 0x95CC; ?NextCharInLiga@@YAGPEBVotlList@@G@Z; PDB internal.
[[nodiscard]] inline std::uint16_t global_NextCharInLiga(const void* p0, std::uint16_t p1) {
    using Fn = std::uint16_t (*)(const void*, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x95CCU)));
    return target(p0, p1);
}

// RVA 0x960C; ?DeleteGlyphs@@YAXPEAVotlList@@0GG@Z; PDB internal.
inline void global_DeleteGlyphs(void* p0, void* p1, std::uint16_t p2, std::uint16_t p3) {
    using Fn = void (*)(void*, void*, std::uint16_t, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x960CU)));
    target(p0, p1, p2, p3);
}

// RVA 0x969C; ?deleteAt@otlList@@QEAAXGG@Z; PDB internal.
inline void otlList_deleteAt(void* self, std::uint16_t p0, std::uint16_t p1) {
    using Fn = void (*)(void*, std::uint16_t, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x969CU)));
    target(self, p0, p1);
}

// RVA 0x96FC; ?InsertGlyphs@@YAXPEAVotlList@@0GG@Z; PDB internal.
inline void global_InsertGlyphs(void* p0, void* p1, std::uint16_t p2, std::uint16_t p3) {
    using Fn = void (*)(void*, void*, std::uint16_t, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x96FCU)));
    target(p0, p1, p2, p3);
}

// RVA 0xA11C; ?bInit@MREXTTEXTOUT@@QEAAHKPEAVMDC@@PEAXHHIPEBUtagRECT@@PEBDHPEBHH@Z; PDB internal.
[[nodiscard]] inline std::int32_t MREXTTEXTOUT_bInit(void* self, std::uint32_t p0, void* p1, void* p2, std::int32_t p3, std::int32_t p4, std::uint32_t p5, const void* p6, const void* p7, std::int32_t p8, const void* p9, std::int32_t p10) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*, void*, std::int32_t, std::int32_t, std::uint32_t, const void*, const void*, std::int32_t, const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA11CU)));
    return target(self, p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10);
}

// RVA 0xA270; ?bInit@MTEXT@@QEAAHPEAXHHIPEBUtagRECT@@PEBDHPEBHPEAVMR@@KH@Z; PDB internal.
[[nodiscard]] inline std::int32_t MTEXT_bInit(void* self, void* p0, std::int32_t p1, std::int32_t p2, std::uint32_t p3, const void* p4, const void* p5, std::int32_t p6, const void* p7, void* p8, std::uint32_t p9, std::int32_t p10) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t, std::int32_t, std::uint32_t, const void*, const void*, std::int32_t, const void*, void*, std::uint32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA270U)));
    return target(self, p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10);
}

// RVA 0xA590; ?pmdcAllocMDC@@YAPEAVMDC@@PEAXPEBG10@Z; PDB internal.
[[nodiscard]] inline void* global_pmdcAllocMDC(void* p0, const void* p1, const void* p2, void* p3) {
    using Fn = void* (*)(void*, const void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA590U)));
    return target(p0, p1, p2, p3);
}

// RVA 0xA868; ?vInit@MRMETAFILE@@QEAAXPEAXPEBGI@Z; PDB internal.
inline void MRMETAFILE_vInit(void* self, void* p0, const void* p1, std::uint32_t p2) {
    using Fn = void (*)(void*, void*, const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA868U)));
    target(self, p0, p1, p2);
}

// RVA 0xA9FC; ?vInit@MRB@@QEAAXKPEAVMDC@@@Z; PDB internal.
inline void MRB_vInit(void* self, std::uint32_t p0, void* p1) {
    using Fn = void (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA9FCU)));
    target(self, p0, p1);
}

// RVA 0xD4C0; ?bPlay@MRELLIPSE@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRELLIPSE_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xD4C0U)));
    return target(self, p0, p1, p2);
}

// RVA 0xD5FC; ?iInit@MRE@@QEAAJKPEAXJJJJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRE_iInit(void* self, std::uint32_t p0, void* p1, std::int32_t p2, std::int32_t p3, std::int32_t p4, std::int32_t p5) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*, std::int32_t, std::int32_t, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xD5FCU)));
    return target(self, p0, p1, p2, p3, p4, p5);
}

// RVA 0xD670; ?bCheckRecord@MRB@@QEAAHPEAUtagHANDLETABLE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRB_bCheckRecord(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xD670U)));
    return target(self, p0);
}

// RVA 0xD670; ?bCheckRecord@MRCREATEBRUSHINDIRECT@@QEAAHPEAUtagHANDLETABLE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRCREATEBRUSHINDIRECT_bCheckRecord(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xD670U)));
    return target(self, p0);
}

// RVA 0xD670; ?bCheckRecord@MRDDDD@@QEAAHPEAUtagHANDLETABLE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRDDDD_bCheckRecord(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xD670U)));
    return target(self, p0);
}

// RVA 0xD670; ?bCheckRecord@MRE@@QEAAHPEAUtagHANDLETABLE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRE_bCheckRecord(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xD670U)));
    return target(self, p0);
}

// RVA 0xD704; ?vFreeMHE@@YAXPEAXK@Z; PDB internal.
inline void global_vFreeMHE(void* p0, std::uint32_t p1) {
    using Fn = void (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xD704U)));
    target(p0, p1);
}

// RVA 0xD808; ?imheAllocMHE@@YAKPEAX0@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_imheAllocMHE(void* p0, void* p1) {
    using Fn = std::uint32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xD808U)));
    return target(p0, p1);
}

// RVA 0xDB80; ?pvNewRecord@MDC@@QEAAPEAXK@Z; PDB internal.
[[nodiscard]] inline void* MDC_pvNewRecord(void* self, std::uint32_t p0) {
    using Fn = void* (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xDB80U)));
    return target(self, p0);
}

// RVA 0xDE08; ?ReallocMem@MDC@@QEAAHK@Z; PDB internal.
[[nodiscard]] inline std::int32_t MDC_ReallocMem(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xDE08U)));
    return target(self, p0);
}

// RVA 0xDE5C; ?vFlushBounds@MDC@@QEAAXXZ; PDB internal.
inline void MDC_vFlushBounds(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xDE5CU)));
    target(self);
}

// RVA 0xDF60; ?perclClipBoundsGet@MDC@@QEAAPEAVERECTL@@XZ; PDB internal.
[[nodiscard]] inline void* MDC_perclClipBoundsGet(void* self) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xDF60U)));
    return target(self);
}

// RVA 0xDF88; ?perclMetaBoundsGet@MDC@@QEAAPEAVERECTL@@XZ; PDB internal.
[[nodiscard]] inline void* MDC_perclMetaBoundsGet(void* self) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xDF88U)));
    return target(self);
}

// RVA 0xE218; ?pmdcGetFromHdc@@YAPEAVMDC@@PEAX@Z; PDB internal.
[[nodiscard]] inline void* global_pmdcGetFromHdc(void* p0) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xE218U)));
    return target(p0);
}

// RVA 0xE348; ??YERECTL@@QEAAXAEAU_RECTL@@@Z; PDB internal.
inline void ERECTL_operator(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xE348U)));
    target(self, p0);
}

// RVA 0xE3A8; ?vFreeMDC@@YAXPEAVMDC@@@Z; PDB internal.
inline void global_vFreeMDC(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xE3A8U)));
    target(p0);
}

// RVA 0xE4B0; ?bPlay@MRSETVIEWPORTEXTEX@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRSETVIEWPORTEXTEX_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xE4B0U)));
    return target(self, p0, p1, p2);
}

// RVA 0xE6C0; ?bPlay@MRSETWINDOWEXTEX@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRSETWINDOWEXTEX_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xE6C0U)));
    return target(self, p0, p1, p2);
}

// RVA 0xE900; ?HangulLoadTbl@@YAJPEAUHDC__@@PEAUSIZE_CACHE@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_HangulLoadTbl(void* p0, void* p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xE900U)));
    return target(p0, p1, p2);
}

// RVA 0xE9C4; ?InitReverseCmap@@YAJPEAUFACE_CACHE@@PEAUHangulFontProperties@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_InitReverseCmap(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xE9C4U)));
    return target(p0, p1);
}

// RVA 0xEB64; ?InitRotatedGlyphsCache@@YAJPEAUFACE_CACHE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_InitRotatedGlyphsCache(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xEB64U)));
    return target(p0);
}

// RVA 0xEC08; ?Refresh@otlEnablesCache@@AEAAXAEBVotlFeatureTable@@GPEAG1@Z; PDB internal.
inline void otlEnablesCache_Refresh(void* self, const void* p0, std::uint16_t p1, void* p2, void* p3) {
    using Fn = void (*)(void*, const void*, std::uint16_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xEC08U)));
    target(self, p0, p1, p2, p3);
}

// RVA 0xECEC; ?Refresh@otlEnablesCache@@QEAAXGPEAG0@Z; PDB internal.
inline void otlEnablesCache_Refresh_2(void* self, std::uint16_t p0, void* p1, void* p2) {
    using Fn = void (*)(void*, std::uint16_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xECECU)));
    target(self, p0, p1, p2);
}

// RVA 0xEF1C; ?apply@otlSinglePosLookup@@QEAAJPEAVotlList@@AEBUotlMetrics@@00GGPEAGPEBE@Z; PDB internal.
[[nodiscard]] inline std::int32_t otlSinglePosLookup_apply(void* self, void* p0, const void* p1, void* p2, void* p3, std::uint16_t p4, std::uint16_t p5, void* p6, const void* p7) {
    using Fn = std::int32_t (*)(void*, void*, const void*, void*, void*, std::uint16_t, std::uint16_t, void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xEF1CU)));
    return target(self, p0, p1, p2, p3, p4, p5, p6, p7);
}

// RVA 0xF2AC; ?ReleaseSizeCache@@YAJPEAUSIZE_CACHE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ReleaseSizeCache(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xF2ACU)));
    return target(p0);
}

// RVA 0xF388; ?ReleaseFaceCache@@YAJPEAUFACE_CACHE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ReleaseFaceCache(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xF388U)));
    return target(p0);
}

// RVA 0xF5C8; ?UniStorRelease@@YAJPEAX0@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_UniStorRelease(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xF5C8U)));
    return target(p0, p1);
}

// RVA 0xF660; ?HangulFreeTbl@@YAJPEAUFACE_CACHE@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_HangulFreeTbl(void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xF660U)));
    return target(p0, p1);
}

// RVA 0xF6C0; ?HebrewFreeTbl@@YAJPEAUFACE_CACHE@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_HebrewFreeTbl(void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xF6C0U)));
    return target(p0, p1);
}

// RVA 0xF720; ?ArabicFreeTbl@@YAJPEAUFACE_CACHE@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ArabicFreeTbl(void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xF720U)));
    return target(p0, p1);
}

// RVA 0xF770; ?GenericEngineSimpleGetGlyphs@@YAJPEAVIShapingClient@@PEAVIShapingFont@@PEBUCOMMON_FONT_CACHE_DATA@ShapingLibraryInternal@@PEBUSHAPING_PROPERTIES@@AEAVCShapingString@@AEAV?$CShapingVector@G@@AEAV?$CShapingVector@USHAPING_CHARPROP@@@@JPEAGPEAUSHAPING_GLYPHPROP@@PEAJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GenericEngineSimpleGetGlyphs(void* p0, void* p1, const void* p2, const void* p3, void* p4, void* p5, void* p6, std::int32_t p7, void* p8, void* p9, void* p10) {
    using Fn = std::int32_t (*)(void*, void*, const void*, const void*, void*, void*, void*, std::int32_t, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xF770U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10);
}

// RVA 0xFAE0; ?GetCharClassification@@YAJPEAVIShapingClient@@AEAVCShapingString@@PEAUSHAPING_CHAR_FLAGS@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetCharClassification(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xFAE0U)));
    return target(p0, p1, p2);
}

// RVA 0xFB50; ?ReallocMem@CUspShapingClient@@UEAAPEAXPEAXJ@Z; PDB internal.
[[nodiscard]] inline void* CUspShapingClient_ReallocMem(void* self, void* p0, std::int32_t p1) {
    using Fn = void* (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xFB50U)));
    return target(self, p0, p1);
}

// RVA 0xFBD0; ?GetCharClassification@CUspShapingClient@@UEAAJPEBKJPEAUSHAPING_CHAR_FLAGS@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CUspShapingClient_GetCharClassification(void* self, const void* p0, std::int32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xFBD0U)));
    return target(self, p0, p1, p2);
}

// RVA 0xFCE4; ?GetDefaultGlyphs@@YAJPEAVIShapingClient@@PEAVIShapingFont@@HHAEAVCShapingString@@PEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetDefaultGlyphs(void* p0, void* p1, std::int32_t p2, std::int32_t p3, void* p4, void* p5) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t, std::int32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xFCE4U)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0xFD88; ?Realloc@CStackAllocator@@QEAAPEAXPEAXK@Z; PDB internal.
[[nodiscard]] inline void* CStackAllocator_Realloc(void* self, void* p0, std::uint32_t p1) {
    using Fn = void* (*)(void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xFD88U)));
    return target(self, p0, p1);
}

// RVA 0xFE14; ?GetSize@CStackAllocator@@QEAAHPEAXPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t CStackAllocator_GetSize(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xFE14U)));
    return target(self, p0, p1);
}

// RVA 0xFE50; ?ThaiLaoEngineGetGlyphs@@YAJPEAVIShapingClient@@PEAVIShapingFont@@PEBUSHAPING_PROPERTIES@@PEBJPEAPEBUSHAPING_TEXTRANGE_PROPERTIES@@JAEAVCShapingString@@AEAV?$CShapingVector@G@@AEAV?$CShapingVector@USHAPING_CHARPROP@@@@JPEAGPEAUSHAPING_GLYPHPROP@@PEAJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ThaiLaoEngineGetGlyphs(void* p0, void* p1, const void* p2, const void* p3, const void* p4, std::int32_t p5, void* p6, void* p7, void* p8, std::int32_t p9, void* p10, void* p11, void* p12) {
    using Fn = std::int32_t (*)(void*, void*, const void*, const void*, const void*, std::int32_t, void*, void*, void*, std::int32_t, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xFE50U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11, p12);
}

// RVA 0x10654; ?FillReallocatedThaiLaoShapeBfrs@ShapingLibraryInternal@@YAGGGPEAKPEAUtag_OtlShapeInfo@1@@Z; PDB internal.
[[nodiscard]] inline std::uint16_t ShapingLibraryInternal_FillReallocatedThaiLaoShapeBfrs(void* self, std::uint16_t p0, std::uint16_t p1, void* p2, void* p3) {
    using Fn = std::uint16_t (*)(void*, std::uint16_t, std::uint16_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x10654U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x10758; ?FillReallocatedKhmerShapeBfrs@ShapingLibraryInternal@@YAGGGPEAKPEAUtag_OtlShapeInfo@1@@Z; PDB internal.
[[nodiscard]] inline std::uint16_t ShapingLibraryInternal_FillReallocatedKhmerShapeBfrs(void* self, std::uint16_t p0, std::uint16_t p1, void* p2, void* p3) {
    using Fn = std::uint16_t (*)(void*, std::uint16_t, std::uint16_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x10758U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x108A4; ?CopyShapesToReallocBfrs@ShapingLibraryInternal@@YAGGPEAK0PEAUtag_OtlShapeInfo@1@G001@Z; PDB internal.
[[nodiscard]] inline std::uint16_t ShapingLibraryInternal_CopyShapesToReallocBfrs(void* self, std::uint16_t p0, void* p1, void* p2, void* p3, std::uint16_t p4, void* p5, void* p6, void* p7) {
    using Fn = std::uint16_t (*)(void*, std::uint16_t, void*, void*, void*, std::uint16_t, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x108A4U)));
    return target(self, p0, p1, p2, p3, p4, p5, p6, p7);
}

// RVA 0x1096C; ?GetKhmerCharClass@ShapingLibraryInternal@@YAGK@Z; PDB internal.
[[nodiscard]] inline std::uint16_t ShapingLibraryInternal_GetKhmerCharClass(void* self, std::uint32_t p0) {
    using Fn = std::uint16_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1096CU)));
    return target(self, p0);
}

// RVA 0x109C0; ?GetNextChar@@YAXPEB_WJPEAK1PEAJ@Z; PDB internal.
inline void global_GetNextChar(const void* p0, std::int32_t p1, void* p2, void* p3, void* p4) {
    using Fn = void (*)(const void*, std::int32_t, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x109C0U)));
    target(p0, p1, p2, p3, p4);
}

// RVA 0x10A5C; ?GetNextChar@@YAXPEB_WJPEAKPEAJ@Z; PDB internal.
inline void global_GetNextChar_2(const void* p0, std::int32_t p1, void* p2, void* p3) {
    using Fn = void (*)(const void*, std::int32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x10A5CU)));
    target(p0, p1, p2, p3);
}

// RVA 0x10AC8; ?FindRephAnchor@ShapingLibraryInternal@@YAXPEBUIndicTriggerClassification@1@AEAUSylAttributes@1@PEAKPEAGGPEAUotlGlyphInfo@@3@Z; PDB internal.
inline void ShapingLibraryInternal_FindRephAnchor(void* self, const void* p0, void* p1, void* p2, void* p3, std::uint16_t p4, void* p5, void* p6) {
    using Fn = void (*)(void*, const void*, void*, void*, void*, std::uint16_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x10AC8U)));
    target(self, p0, p1, p2, p3, p4, p5, p6);
}

// RVA 0x10C84; ?ReorderGlyphs@ShapingLibraryInternal@@YAHPEBUIndicTriggerClassification@1@AEAUSylAttributes@1@GPEAKPEAGPEAUotlGlyphInfo@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t ShapingLibraryInternal_ReorderGlyphs(void* self, const void* p0, void* p1, std::uint16_t p2, void* p3, void* p4, void* p5) {
    using Fn = std::int32_t (*)(void*, const void*, void*, std::uint16_t, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x10C84U)));
    return target(self, p0, p1, p2, p3, p4, p5);
}

// RVA 0x10E1C; ?FindPrebaseAnchor@ShapingLibraryInternal@@YAHPEBUIndicTriggerClassification@1@AEAUSylAttributes@1@GPEAKPEAGPEAUotlGlyphInfo@@H3@Z; PDB internal.
[[nodiscard]] inline std::int32_t ShapingLibraryInternal_FindPrebaseAnchor(void* self, const void* p0, void* p1, std::uint16_t p2, void* p3, void* p4, void* p5, std::int32_t p6, void* p7) {
    using Fn = std::int32_t (*)(void*, const void*, void*, std::uint16_t, void*, void*, void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x10E1CU)));
    return target(self, p0, p1, p2, p3, p4, p5, p6, p7);
}

// RVA 0x10F90; ?ReorderGlyphForward@ShapingLibraryInternal@@YAHGGGPEAGGPEAUotlGlyphInfo@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t ShapingLibraryInternal_ReorderGlyphForward(void* self, std::uint16_t p0, std::uint16_t p1, std::uint16_t p2, void* p3, std::uint16_t p4, void* p5) {
    using Fn = std::int32_t (*)(void*, std::uint16_t, std::uint16_t, std::uint16_t, void*, std::uint16_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x10F90U)));
    return target(self, p0, p1, p2, p3, p4, p5);
}

// RVA 0x111AC; ?ReorderGlyphBackward@ShapingLibraryInternal@@YAHGGGPEAGGPEAUotlGlyphInfo@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t ShapingLibraryInternal_ReorderGlyphBackward(void* self, std::uint16_t p0, std::uint16_t p1, std::uint16_t p2, void* p3, std::uint16_t p4, void* p5) {
    using Fn = std::int32_t (*)(void*, std::uint16_t, std::uint16_t, std::uint16_t, void*, std::uint16_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x111ACU)));
    return target(self, p0, p1, p2, p3, p4, p5);
}

// RVA 0x11390; ?HangulEngineGetGlyphs@@YAJPEAVIShapingClient@@PEAVIShapingFont@@PEBUSHAPING_PROPERTIES@@PEBJPEAPEBUSHAPING_TEXTRANGE_PROPERTIES@@JAEAVCShapingString@@AEAV?$CShapingVector@G@@AEAV?$CShapingVector@USHAPING_CHARPROP@@@@JPEAGPEAUSHAPING_GLYPHPROP@@PEAJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_HangulEngineGetGlyphs(void* p0, void* p1, const void* p2, const void* p3, const void* p4, std::int32_t p5, void* p6, void* p7, void* p8, std::int32_t p9, void* p10, void* p11, void* p12) {
    using Fn = std::int32_t (*)(void*, void*, const void*, const void*, const void*, std::int32_t, void*, void*, void*, std::int32_t, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11390U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11, p12);
}

// RVA 0x11B28; ?Release@?$MemoryBuffer@K@@QEAAXXZ; PDB internal.
inline void MemoryBuffer_unsigned_long__Release(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11B28U)));
    target(self);
}

// RVA 0x11B28; ?Release@?$MemoryBuffer@Utag_OtlShapeInfo@ShapingLibraryInternal@@@@QEAAXXZ; PDB internal.
inline void MemoryBuffer_struct_ShapingLibraryInternal__tag_OtlShapeInfo__Release(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11B28U)));
    target(self);
}

// RVA 0x11B94; ?MapActiveCodePageSameAsPageZero@@YAXPEAGPEAE@Z; PDB internal.
inline void global_MapActiveCodePageSameAsPageZero(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11B94U)));
    target(p0, p1);
}

// RVA 0x11C84; ?SelectItemFont@@YAJPEAUtag_STRING_ANALYSIS@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_SelectItemFont(void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11C84U)));
    return target(p0, p1);
}

// RVA 0x11D10; ?GetIndicCacheSlotIndex@@YAHK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetIndicCacheSlotIndex(std::uint32_t p0) {
    using Fn = std::int32_t (*)(std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11D10U)));
    return target(p0);
}

// RVA 0x11DC4; ?vFreeMF@@YAXPEAVMF@@@Z; PDB internal.
inline void global_vFreeMF(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11DC4U)));
    target(p0);
}

// RVA 0x11E50; ?GetNext@DoubleWideCharMappedString@@QEAAHH@Z; PDB internal.
[[nodiscard]] inline std::int32_t DoubleWideCharMappedString_GetNext(void* self, std::int32_t p0) {
    using Fn = std::int32_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x11E50U)));
    return target(self, p0);
}

// RVA 0x12004; ?LoadArabicShapeTables@@YAJPEAUHDC__@@PEAUFACE_CACHE@@PEAPEAUARABIC_SHAPEStructtag@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_LoadArabicShapeTables(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x12004U)));
    return target(p0, p1, p2);
}

// RVA 0x121C8; ?HandleOldArabicTTFFont@@YAJPEAUHDC__@@PEAUFACE_CACHE@@PEAPEAUARABIC_SHAPEStructtag@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_HandleOldArabicTTFFont(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x121C8U)));
    return target(p0, p1, p2);
}

// RVA 0x122A0; ?ThaiLoadTbl@@YAJPEAUHDC__@@PEAUSIZE_CACHE@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ThaiLoadTbl(void* p0, void* p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x122A0U)));
    return target(p0, p1, p2);
}

// RVA 0x12350; ?ThaiSimpleLoadTbl@@YAJPEAUHDC__@@PEAUFACE_CACHE@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ThaiSimpleLoadTbl(void* p0, void* p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x12350U)));
    return target(p0, p1, p2);
}

// RVA 0x123A4; ?LoadThaiShapeTables@@YAJPEAUHDC__@@PEAUFACE_CACHE@@PEAPEAU_THAI_SHAPE_Structtag@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_LoadThaiShapeTables(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x123A4U)));
    return target(p0, p1, p2);
}

// RVA 0x12410; ?BuildThaiFSM@@YAJPEAUHDC__@@PEAU_THAI_SHAPE_Structtag@@PEAUFACE_CACHE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_BuildThaiFSM(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x12410U)));
    return target(p0, p1, p2);
}

// RVA 0x12524; ?LpkGetGlyphIndices@@YAHPEAUFACE_CACHE@@PEA_WKPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_LpkGetGlyphIndices(void* p0, void* p1, std::uint32_t p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x12524U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x12594; ?HandleArabicBitmapFont@@YAJPEAUHDC__@@PEAPEAUARABIC_SHAPEStructtag@@PEAUFACE_CACHE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_HandleArabicBitmapFont(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x12594U)));
    return target(p0, p1, p2);
}

// RVA 0x12B60; ?isSurrogatePlaneExist@@YAHPEAUFACE_CACHE@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_isSurrogatePlaneExist(void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x12B60U)));
    return target(p0, p1);
}

// RVA 0x12BA4; ?HangulReverseCmapLookup@@YA_WPEAGPEAUHangulReverseCmap@@G@Z; PDB internal.
[[nodiscard]] inline std::uint16_t global_HangulReverseCmapLookup(void* p0, void* p1, std::uint16_t p2) {
    using Fn = std::uint16_t (*)(void*, void*, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x12BA4U)));
    return target(p0, p1, p2);
}

// RVA 0x12DB0; ?HebrewLoadTbl@@YAJPEAUHDC__@@PEAUSIZE_CACHE@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_HebrewLoadTbl(void* p0, void* p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x12DB0U)));
    return target(p0, p1, p2);
}

// RVA 0x12E70; ?HebrewSimpleLoadTbl@@YAJPEAUHDC__@@PEAUFACE_CACHE@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_HebrewSimpleLoadTbl(void* p0, void* p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x12E70U)));
    return target(p0, p1, p2);
}

// RVA 0x12EB0; ?LoadHebrewShapingTables@@YAJPEAUHDC__@@PEAUFACE_CACHE@@PEAPEAU_HEBREW_SHAPE_Structtag@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_LoadHebrewShapingTables(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x12EB0U)));
    return target(p0, p1, p2);
}

// RVA 0x13090; ?bPlay@MRSETMAPMODE@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRSETMAPMODE_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x13090U)));
    return target(self, p0, p1, p2);
}

// RVA 0x13230; ?HangulEngineLoadEngine@@YAJPEAVIShapingClient@@PEAVIShapingFont@@PEAVIShapingCacheWriter@@J@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_HangulEngineLoadEngine(void* p0, void* p1, void* p2, std::int32_t p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x13230U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x134F8; ?Resize@?$MemoryBuffer@UotlFeatureDef@@@@QEAAHJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t MemoryBuffer_struct_otlFeatureDef__Resize(void* self, std::int32_t p0) {
    using Fn = std::int32_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x134F8U)));
    return target(self, p0);
}

// RVA 0x135C4; ?Init@?$CCacheSlot@UHANGUL_FONT_CACHE_DATA@@$0BCF@$0BAAAA@@ShapingLibraryInternal@@QEAAHPEAVIShapingFont@@PEAVIShapingClient@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CCacheSlot_struct_HANGUL_FONT_CACHE_DATA__293__65536__Init(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x135C4U)));
    return target(self, p0, p1);
}

// RVA 0x13688; ?Release@?$CCacheSlot@UHANGUL_FONT_CACHE_DATA@@$0BCF@$0BAAAA@@ShapingLibraryInternal@@AEAAXXZ; PDB internal.
inline void CCacheSlot_struct_HANGUL_FONT_CACHE_DATA__293__65536__Release(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x13688U)));
    target(self);
}

// RVA 0x13790; ?Clear@?$AutoBuffer@E$0CA@@@QEAAXXZ; PDB internal.
inline void AutoBuffer_unsigned_char__32__Clear(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x13790U)));
    target(self);
}

// RVA 0x13790; ?Clear@?$AutoBuffer@E$0KA@@@QEAAXXZ; PDB internal.
inline void AutoBuffer_unsigned_char__160__Clear(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x13790U)));
    target(self);
}

// RVA 0x13790; ?Clear@?$AutoBuffer@G$0BA@@@QEAAXXZ; PDB internal.
inline void AutoBuffer_unsigned_short__16__Clear(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x13790U)));
    target(self);
}

// RVA 0x13790; ?Clear@?$AutoBuffer@UotlFeatureDef@@$0BE@@@QEAAXXZ; PDB internal.
inline void AutoBuffer_struct_otlFeatureDef__20__Clear(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x13790U)));
    target(self);
}

// RVA 0x13790; ?Clear@?$AutoBuffer@Utag_SCRIPT_VISATTR@@$0BA@@@QEAAXXZ; PDB internal.
inline void AutoBuffer_struct_tag_SCRIPT_VISATTR__16__Clear(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x13790U)));
    target(self);
}

// RVA 0x13790; ?Clear@?$AutoBuffer@_W$00@@QEAAXXZ; PDB internal.
inline void AutoBuffer_wchar_t__1__Clear(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x13790U)));
    target(self);
}

// RVA 0x13790; ?Clear@?$AutoBuffer@_W$0BA@@@QEAAXXZ; PDB internal.
inline void AutoBuffer_wchar_t__16__Clear(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x13790U)));
    target(self);
}

// RVA 0x137E8; ?AnsiToUnicode@@YAJPEBDHIPEA_WPEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_AnsiToUnicode(const void* p0, std::int32_t p1, std::uint32_t p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(const void*, std::int32_t, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x137E8U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x1386C; ?AnsiDup@@YAXPEAGPEADH@Z; PDB internal.
inline void global_AnsiDup(void* p0, void* p1, std::int32_t p2) {
    using Fn = void (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1386CU)));
    target(p0, p1, p2);
}

// RVA 0x13CE0; ?KhmerEngineLoadEngine@@YAJPEAVIShapingClient@@PEAVIShapingFont@@PEAVIShapingCacheWriter@@J@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_KhmerEngineLoadEngine(void* p0, void* p1, void* p2, std::int32_t p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x13CE0U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x13E60; ?HebrewEngineLoadEngine@@YAJPEAVIShapingClient@@PEAVIShapingFont@@PEAVIShapingCacheWriter@@J@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_HebrewEngineLoadEngine(void* p0, void* p1, void* p2, std::int32_t p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x13E60U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x13F0C; ?CmapLookup@ShapingLibraryInternal@@YAGPEAVIShapingClient@@PEAVIShapingFont@@PEBUCOMMON_FONT_CACHE_DATA@1@_NK@Z; PDB internal.
[[nodiscard]] inline std::uint16_t ShapingLibraryInternal_CmapLookup(void* self, void* p0, void* p1, const void* p2, bool p3, std::uint32_t p4) {
    using Fn = std::uint16_t (*)(void*, void*, void*, const void*, bool, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x13F0CU)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0x13FA8; ?CalcNextTabPosn@@YAHPEAUtag_STRING_ANALYSIS@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CalcNextTabPosn(void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x13FA8U)));
    return target(p0, p1);
}

// RVA 0x14050; ?ThaiLaoEngineLoadEngine@@YAJPEAVIShapingClient@@PEAVIShapingFont@@PEAVIShapingCacheWriter@@J@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ThaiLaoEngineLoadEngine(void* p0, void* p1, void* p2, std::int32_t p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x14050U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x1427C; ?FontIsValid@@YA_NPEAUHDC__@@KPEAUFONT_VALID_INFO@@@Z; PDB internal.
[[nodiscard]] inline bool global_FontIsValid(void* p0, std::uint32_t p1, void* p2) {
    using Fn = bool (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1427CU)));
    return target(p0, p1, p2);
}

// RVA 0x142E8; ?LoadGdiFont@@YAJPEAUFACE_CACHE@@PEAEPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_LoadGdiFont(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x142E8U)));
    return target(p0, p1, p2);
}

// RVA 0x14658; ?AddDataToDynamicStore@@YAJPEAU_UNISTOR_CLIENT@@PEAXKKEHPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_AddDataToDynamicStore(void* p0, void* p1, std::uint32_t p2, std::uint32_t p3, std::uint8_t p4, std::int32_t p5, void* p6) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, std::uint32_t, std::uint8_t, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x14658U)));
    return target(p0, p1, p2, p3, p4, p5, p6);
}

// RVA 0x14B70; ?IsFontRegLinked@@YAHPEA_W@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_IsFontRegLinked(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x14B70U)));
    return target(p0);
}

// RVA 0x14CB8; ?UnicodeICmp@@YAHPEA_W0@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_UnicodeICmp(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x14CB8U)));
    return target(p0, p1);
}

// RVA 0x14D54; ?InitUnistor@@YAXXZ; PDB internal.
inline void global_InitUnistor() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x14D54U)));
    target();
}

// RVA 0x14F18; ?UniStorInit@@YAJPEB_WHP6AJ_KPEAPEAX@ZP6AJPEAX@Z2PEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_UniStorInit(const void* p0, std::int32_t p1, void* p2, void* p3, void* p4, void* p5) {
    using Fn = std::int32_t (*)(const void*, std::int32_t, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x14F18U)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0x1537C; ?IsDifferentFace@@YAHAEBUFACEMETRICS@@0@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_IsDifferentFace(const void* p0, const void* p1) {
    using Fn = std::int32_t (*)(const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1537CU)));
    return target(p0, p1);
}

// RVA 0x1541C; ?GetCmapFontPagesPresent@@YAHPEAUHDC__@@PEAEPEAUFONTCMAPDESC@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetCmapFontPagesPresent(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1541CU)));
    return target(p0, p1, p2);
}

// RVA 0x155F8; ?MapGlyph@@YAGHHHPEAUFONTCMAPDESC@@@Z; PDB internal.
[[nodiscard]] inline std::uint16_t global_MapGlyph(std::int32_t p0, std::int32_t p1, std::int32_t p2, void* p3) {
    using Fn = std::uint16_t (*)(std::int32_t, std::int32_t, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x155F8U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x156A0; ?LoadCmapFontGlyphs@@YAXPEAUFONTCMAPDESC@@HPEAG@Z; PDB internal.
inline void global_LoadCmapFontGlyphs(void* p0, std::int32_t p1, void* p2) {
    using Fn = void (*)(void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x156A0U)));
    target(p0, p1, p2);
}

// RVA 0x159EC; ?BuildExtenderGlyphTable@@YAJPEAUHDC__@@PEAGG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_BuildExtenderGlyphTable(void* p0, void* p1, std::uint16_t p2) {
    using Fn = std::int32_t (*)(void*, void*, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x159ECU)));
    return target(p0, p1, p2);
}

// RVA 0x15B54; ?FillOldFontUnicodePages@@YAHPEAUHDC__@@PEAUFACE_CACHE@@PEAKPEAHPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_FillOldFontUnicodePages(void* p0, void* p1, void* p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x15B54U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x15C44; ?GetFontDetails@@YAJPEAUHDC__@@PEAUFACE_CACHE@@PEAE2PEAUFONTCMAPDESC@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetFontDetails(void* p0, void* p1, void* p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x15C44U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x15EC8; ?FillCMAP@@YAJPEAUHDC__@@PEAUFONTCMAPDESC@@PEAEPEAUFACE_CACHE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_FillCMAP(void* p0, void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x15EC8U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x16318; ?LoadUvsTable@@YAJPEAUFONTCMAPDESC@@PEATFONTUVSENTRY@@PEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_LoadUvsTable(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x16318U)));
    return target(p0, p1, p2);
}

// RVA 0x165CC; ?GetFontKashidaInfo@@YAJPEAUHDC__@@PEAUFACE_CACHE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetFontKashidaInfo(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x165CCU)));
    return target(p0, p1);
}

// RVA 0x1667C; ?LoadFont@@YAJPEAUHDC__@@PEAUFACE_CACHE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_LoadFont(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1667CU)));
    return target(p0, p1);
}

// RVA 0x16BFC; ?ShlLoadFont@@YAJPEAUHDC__@@PEAUFACE_CACHE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ShlLoadFont(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x16BFCU)));
    return target(p0, p1);
}

// RVA 0x16CAC; ?Resize@?$MemoryBuffer@E@@QEAAHJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t MemoryBuffer_unsigned_char__Resize(void* self, std::int32_t p0) {
    using Fn = std::int32_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x16CACU)));
    return target(self, p0);
}

// RVA 0x16D58; ?BuildOtlCache@@YAJPEBUotlRunProp@@JPEAVotlList@@PEAXPEAJPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_BuildOtlCache(const void* p0, std::int32_t p1, void* p2, void* p3, void* p4, void* p5) {
    using Fn = std::int32_t (*)(const void*, std::int32_t, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x16D58U)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0x16DD4; ?BuildCache@@YAJAEAVotlResourceMgr@@JPEAXPEAJPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_BuildCache(void* p0, std::int32_t p1, void* p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, std::int32_t, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x16DD4U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x16F00; ?AllocateCMAPtables@@YAJPEAUFACE_CACHE@@PEAE1PEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_AllocateCMAPtables(void* p0, void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x16F00U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x17208; ?CountBits@@YAHE@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CountBits(std::uint8_t p0) {
    using Fn = std::int32_t (*)(std::uint8_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x17208U)));
    return target(p0);
}

// RVA 0x17224; ?FlipDWords@@YAXPEFAKH@Z; PDB internal.
inline void global_FlipDWords(const void* p0, std::int32_t p1) {
    using Fn = void (*)(const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x17224U)));
    target(p0, p1);
}

// RVA 0x1772C; ?FindOrCreateFaceCache@@YAJPEAUHDC__@@PEAUFACEMETRICS@@PEAPEAUFACE_CACHE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_FindOrCreateFaceCache(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1772CU)));
    return target(p0, p1, p2);
}

// RVA 0x17874; ?ppHashFaceMetrics@@YAPEAPEAUFACE_CACHE@@PEAUFACEMETRICS@@@Z; PDB internal.
[[nodiscard]] inline void* global_ppHashFaceMetrics(void* p0) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x17874U)));
    return target(p0);
}

// RVA 0x178F8; ?AllocSizeCache@@YAJHPEAPEAUSIZE_CACHE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_AllocSizeCache(std::int32_t p0, void* p1) {
    using Fn = std::int32_t (*)(std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x178F8U)));
    return target(p0, p1);
}

// RVA 0x17A34; ?UnicodeCopyString@@YAHPEA_W0H@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_UnicodeCopyString(void* p0, void* p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x17A34U)));
    return target(p0, p1, p2);
}

// RVA 0x17A90; ?EnumScripts@ShapingLibraryInternal@@YAHPEBUScriptRecord@1@HPEBEPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t ShapingLibraryInternal_EnumScripts(void* self, const void* p0, std::int32_t p1, const void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, const void*, std::int32_t, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x17A90U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x17B54; ?LoadOpenTypeSupportedScripts@ShapingLibraryInternal@@YAXPEBEKKPEAK@Z; PDB internal.
inline void ShapingLibraryInternal_LoadOpenTypeSupportedScripts(void* self, const void* p0, std::uint32_t p1, std::uint32_t p2, void* p3) {
    using Fn = void (*)(void*, const void*, std::uint32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x17B54U)));
    target(self, p0, p1, p2, p3);
}

// RVA 0x17C5C; ?BoundCheckTableListRecords@@YAHPEBEHHGPEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_BoundCheckTableListRecords(const void* p0, std::int32_t p1, std::int32_t p2, std::uint16_t p3, void* p4) {
    using Fn = std::int32_t (*)(const void*, std::int32_t, std::int32_t, std::uint16_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x17C5CU)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x17C5C; ?BoundCheckTableListRecords@ShapingLibraryInternal@@YAHPEBEHHGPEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t ShapingLibraryInternal_BoundCheckTableListRecords(void* self, const void* p0, std::int32_t p1, std::int32_t p2, std::uint16_t p3, void* p4) {
    using Fn = std::int32_t (*)(void*, const void*, std::int32_t, std::int32_t, std::uint16_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x17C5CU)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0x17CE8; ?GetFaceAndSizeMetrics@@YAJPEAUHDC__@@PEAUFACEMETRICS@@PEAUSIZEMETRICS@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetFaceAndSizeMetrics(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x17CE8U)));
    return target(p0, p1, p2);
}

// RVA 0x18084; ?GetEscapementID@@YAIJ@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_GetEscapementID(std::int32_t p0) {
    using Fn = std::uint32_t (*)(std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x18084U)));
    return target(p0);
}

// RVA 0x18724; ?ppHashFaceAndSizeMetrics@@YAPEAPEAUSIZE_CACHE@@PEAUFACEMETRICS@@PEAUSIZEMETRICS@@@Z; PDB internal.
[[nodiscard]] inline void* global_ppHashFaceAndSizeMetrics(void* p0, void* p1) {
    using Fn = void* (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x18724U)));
    return target(p0, p1);
}

// RVA 0x187CC; ?ShapingCreateFontCacheData@@YAJPEAVIShapingClient@@PEAVIShapingFont@@PEAVIShapingCacheWriter@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ShapingCreateFontCacheData(void* p0, void* p1, void* p2, std::int32_t p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x187CCU)));
    return target(p0, p1, p2, p3);
}

// RVA 0x18D60; ?AllocateCacheSlot@CUspShapingCacheWriter@@UEAAJKKJPEAPEAVIShapingCacheWriterBuffer@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CUspShapingCacheWriter_AllocateCacheSlot(void* self, std::uint32_t p0, std::uint32_t p1, std::int32_t p2, void* p3) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, std::uint32_t, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x18D60U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x18E00; ?SubmitCacheSlot@CUspShapingCacheWriter@@UEAAJKKPEAVIShapingCacheWriterBuffer@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CUspShapingCacheWriter_SubmitCacheSlot(void* self, std::uint32_t p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x18E00U)));
    return target(self, p0, p1, p2);
}

// RVA 0x19054; ?Allocate@CUspShapingCacheWriterBuffer@@QEAAJJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t CUspShapingCacheWriterBuffer_Allocate(void* self, std::int32_t p0) {
    using Fn = std::int32_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x19054U)));
    return target(self, p0);
}

// RVA 0x190B0; ?Write@CUspShapingCacheWriterBuffer@@UEAAJPEAXJJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t CUspShapingCacheWriterBuffer_Write(void* self, void* p0, std::int32_t p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x190B0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x19140; ?Length@CUspShapingCacheWriterBuffer@@UEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t CUspShapingCacheWriterBuffer_Length(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x19140U)));
    return target(self);
}

// RVA 0x19150; ?UspAcquireTempAlloc@@YAHK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_UspAcquireTempAlloc(std::uint32_t p0) {
    using Fn = std::int32_t (*)(std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x19150U)));
    return target(p0);
}

// RVA 0x192C8; ?LoadGlyphMetrics@@YAJPEAUHDC__@@PEAUSIZE_CACHE@@GK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_LoadGlyphMetrics(void* p0, void* p1, std::uint16_t p2, std::uint32_t p3) {
    using Fn = std::int32_t (*)(void*, void*, std::uint16_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x192C8U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x19398; ?LoadGlyphMetricsWithGetCharABCWidthsI@@YAJPEAUHDC__@@PEAUSIZE_CACHE@@GG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_LoadGlyphMetricsWithGetCharABCWidthsI(void* p0, void* p1, std::uint16_t p2, std::uint16_t p3) {
    using Fn = std::int32_t (*)(void*, void*, std::uint16_t, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x19398U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x19518; ?InitializeMetricBlock@@YAJPEAUSIZE_CACHE@@G@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_InitializeMetricBlock(void* p0, std::uint16_t p1) {
    using Fn = std::int32_t (*)(void*, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x19518U)));
    return target(p0, p1);
}

// RVA 0x195F0; ?CtrlPlace@@YAJPEAUHDC__@@PEAPEAXPEBGHPEBUtag_SCRIPT_VISATTR@@PEAUtag_SCRIPT_ANALYSIS@@KKPEAHPEAUtagGOFFSET@@PEAU_ABC@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CtrlPlace(void* p0, void* p1, const void* p2, std::int32_t p3, const void* p4, void* p5, std::uint32_t p6, std::uint32_t p7, void* p8, void* p9, void* p10) {
    using Fn = std::int32_t (*)(void*, void*, const void*, std::int32_t, const void*, void*, std::uint32_t, std::uint32_t, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x195F0U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10);
}

// RVA 0x196EC; ?GetRunSideBearings@@YAJPEAUHDC__@@PEAUSIZE_CACHE@@PEBGHPEBHJPEAH4@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetRunSideBearings(void* p0, void* p1, const void* p2, std::int32_t p3, const void* p4, std::int32_t p5, void* p6, void* p7) {
    using Fn = std::int32_t (*)(void*, void*, const void*, std::int32_t, const void*, std::int32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x196ECU)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7);
}

// RVA 0x197B8; ?GetGlyphABCWidth@@YAJPEAUHDC__@@PEAUSIZE_CACHE@@GPEAU_ABC@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetGlyphABCWidth(void* p0, void* p1, std::uint16_t p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, std::uint16_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x197B8U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x198B0; ?fSideBearingPresent@@YAHPEAUSIZE_CACHE@@G@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_fSideBearingPresent(void* p0, std::uint16_t p1) {
    using Fn = std::int32_t (*)(void*, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x198B0U)));
    return target(p0, p1);
}

// RVA 0x19910; ?GetGlyphAdvanceWidths@@YAJPEAUHDC__@@PEAUSIZE_CACHE@@PEBGHPEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetGlyphAdvanceWidths(void* p0, void* p1, const void* p2, std::int32_t p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, const void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x19910U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x19A5C; ?fAdvanceWidthPresent@@YAHPEAUSIZE_CACHE@@G@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_fAdvanceWidthPresent(void* p0, std::uint16_t p1) {
    using Fn = std::int32_t (*)(void*, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x19A5CU)));
    return target(p0, p1);
}

// RVA 0x19AB8; ?GetFontDesc@@YAJPEAUHDC__@@PEAHPEAPEAUFONTCMAPDESC@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetFontDesc(void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x19AB8U)));
    return target(p0, p1, p2);
}

// RVA 0x19ED4; ?FlipWords@@YAXPEAGH@Z; PDB internal.
inline void global_FlipWords(void* p0, std::int32_t p1) {
    using Fn = void (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x19ED4U)));
    target(p0, p1);
}

// RVA 0x19EFC; ?GetOtlTables@@YAJPEAUHDC__@@PEAPEAUFontDescriptor@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetOtlTables(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x19EFCU)));
    return target(p0, p1);
}

// RVA 0x1A2D4; ?UniStorFindData@@YAJPEAX0KHHPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_UniStorFindData(void* p0, void* p1, std::uint32_t p2, std::int32_t p3, std::int32_t p4, void* p5) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, std::int32_t, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1A2D4U)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0x1A3C0; ?FindDataInStaticFile@@YAJPEAU_UNISTOR_CLIENT@@PEAXKKEPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_FindDataInStaticFile(void* p0, void* p1, std::uint32_t p2, std::uint32_t p3, std::uint8_t p4, void* p5) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, std::uint32_t, std::uint8_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1A3C0U)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0x1A4B0; ?UspInitMemory@@YAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_UspInitMemory() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1A4B0U)));
    return target();
}

// RVA 0x1A578; ?GetLocalizedFontNames@@YAGPEA_WG@Z; PDB internal.
[[nodiscard]] inline std::uint16_t global_GetLocalizedFontNames(void* p0, std::uint16_t p1) {
    using Fn = std::uint16_t (*)(void*, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1A578U)));
    return target(p0, p1);
}

// RVA 0x1A7B0; ?FindOrCreateSizeCacheWithoutRealizationID@@YAJPEAUHDC__@@PEAPEAUSIZE_CACHE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_FindOrCreateSizeCacheWithoutRealizationID(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1A7B0U)));
    return target(p0, p1);
}

// RVA 0x1AB50; ?bPlay@MRSETBKCOLOR@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRSETBKCOLOR_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1AB50U)));
    return target(self, p0, p1, p2);
}

// RVA 0x1B5F0; ?bPlay@MRSETWINDOWORGEX@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRSETWINDOWORGEX_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1B5F0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x1B680; ?bPlay@MRSETICMMODE@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRSETICMMODE_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1B680U)));
    return target(self, p0, p1, p2);
}

// RVA 0x1BAA0; ?CacheFontLinkingData@@YAXXZ; PDB internal.
inline void global_CacheFontLinkingData() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1BAA0U)));
    target();
}

// RVA 0x1BF20; ?bPlay@MRSETVIEWPORTORGEX@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRSETVIEWPORTORGEX_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1BF20U)));
    return target(self, p0, p1, p2);
}

// RVA 0x1C128; ?UspShutdownMemory@@YAXXZ; PDB internal.
inline void global_UspShutdownMemory() {
    using Fn = void (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1C128U)));
    target();
}

// RVA 0x1C1E4; ?FindStartOfString@@YAPEA_WPEA_WK0K@Z; PDB internal.
[[nodiscard]] inline void* global_FindStartOfString(void* p0, std::uint32_t p1, void* p2, std::uint32_t p3) {
    using Fn = void* (*)(void*, std::uint32_t, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1C1E4U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x1C284; ?LevelIncrement@@YAPEBUtag_SCRIPT_ANALYSIS@@HH@Z; PDB internal.
[[nodiscard]] inline const void* global_LevelIncrement(std::int32_t p0, std::int32_t p1) {
    using Fn = const void* (*)(std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1C284U)));
    return target(p0, p1);
}

// RVA 0x1C7C4; ?LpkCheckForMirrorSignature@@YAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_LpkCheckForMirrorSignature() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1C7C4U)));
    return target();
}

// RVA 0x1C8E8; ?UnicodeBidiAlgorithm@@YAJPEB_WPEBUtag_SCRIPT_CONTROL@@PEBUtag_SCRIPT_STATE@@PEAUtag_SCRIPT_ITEM@@PEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_UnicodeBidiAlgorithm(const void* p0, const void* p1, const void* p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(const void*, const void*, const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1C8E8U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x1D3F8; ?OutFormat@@YAX_WPEAUITEMISE_STATE@@H@Z; PDB internal.
inline void global_OutFormat(std::uint16_t p0, void* p1, std::int32_t p2) {
    using Fn = void (*)(std::uint16_t, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1D3F8U)));
    target(p0, p1, p2);
}

// RVA 0x1D670; ?bPlay@MRSETPOLYFILLMODE@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRSETPOLYFILLMODE_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1D670U)));
    return target(self, p0, p1, p2);
}

// RVA 0x1D720; ?bPlay@MRSETTEXTALIGN@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRSETTEXTALIGN_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1D720U)));
    return target(self, p0, p1, p2);
}

// RVA 0x1DB60; ?bPlay@MRSETTEXTCOLOR@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRSETTEXTCOLOR_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1DB60U)));
    return target(self, p0, p1, p2);
}

// RVA 0x1E100; ?bSetTransform@MF@@QEAAHPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t MF_bSetTransform(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1E100U)));
    return target(self, p0);
}

// RVA 0x1E190; ?bCheckRecord@MRD@@QEAAHPEAUtagHANDLETABLE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRD_bCheckRecord(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1E190U)));
    return target(self, p0);
}

// RVA 0x1E790; ?bPlay@MRDELETEOBJECT@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRDELETEOBJECT_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1E790U)));
    return target(self, p0, p1, p2);
}

// RVA 0x1E800; ?bCheckRecord@MREXTSELECTCLIPRGN@@QEAAHPEAUtagHANDLETABLE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MREXTSELECTCLIPRGN_bCheckRecord(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1E800U)));
    return target(self, p0);
}

// RVA 0x1E860; ?bPlay@MREXTSELECTCLIPRGN@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MREXTSELECTCLIPRGN_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1E860U)));
    return target(self, p0, p1, p2);
}

// RVA 0x1EAD0; ?bCheckRecord@MREXTCREATEFONTINDIRECTW@@QEAAHPEAUtagHANDLETABLE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MREXTCREATEFONTINDIRECTW_bCheckRecord(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1EAD0U)));
    return target(self, p0);
}

// RVA 0x1EB40; ?bPlay@MREXTCREATEFONTINDIRECTW@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MREXTCREATEFONTINDIRECTW_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x1EB40U)));
    return target(self, p0, p1, p2);
}

// RVA 0x20070; ?bCheckRecord@MRDD@@QEAAHPEAUtagHANDLETABLE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRDD_bCheckRecord(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x20070U)));
    return target(self, p0);
}

// RVA 0x20120; ?bPlay@MRSETBKMODE@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRSETBKMODE_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x20120U)));
    return target(self, p0, p1, p2);
}

// RVA 0x20190; ?bValidOff@MR@@QEAAHPEAUtagHANDLETABLE@@K@Z; PDB internal.
[[nodiscard]] inline std::int32_t MR_bValidOff(void* self, void* p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x20190U)));
    return target(self, p0, p1);
}

// RVA 0x20280; ?bCheckRecord@MR@@QEAAHPEAUtagHANDLETABLE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MR_bCheckRecord(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x20280U)));
    return target(self, p0);
}

// RVA 0x202BC; ?bValidSize@MR@@QEAAHPEAUtagHANDLETABLE@@K@Z; PDB internal.
[[nodiscard]] inline std::int32_t MR_bValidSize(void* self, void* p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x202BCU)));
    return target(self, p0, p1);
}

// RVA 0x203C0; ?bPlay@MRSETWORLDTRANSFORM@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRSETWORLDTRANSFORM_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x203C0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x204A0; ?bPlay@MRMODIFYWORLDTRANSFORM@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRMODIFYWORLDTRANSFORM_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x204A0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x20704; ?SetSize@?$AutoBuffer@G$0BA@@@QEAAXH@Z; PDB internal.
inline void AutoBuffer_unsigned_short__16__SetSize(void* self, std::int32_t p0) {
    using Fn = void (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x20704U)));
    target(self, p0);
}

// RVA 0x20704; ?SetSize@?$AutoBuffer@Utag_SCRIPT_VISATTR@@$0BA@@@QEAAXH@Z; PDB internal.
inline void AutoBuffer_struct_tag_SCRIPT_VISATTR__16__SetSize(void* self, std::int32_t p0) {
    using Fn = void (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x20704U)));
    target(self, p0);
}

// RVA 0x20704; ?SetSize@?$AutoBuffer@_W$0BA@@@QEAAXH@Z; PDB internal.
inline void AutoBuffer_wchar_t__16__SetSize(void* self, std::int32_t p0) {
    using Fn = void (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x20704U)));
    target(self, p0);
}

// RVA 0x215C0; ?bProbeAndPageInAddressRange@@YAHPEAEI@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_bProbeAndPageInAddressRange(void* p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x215C0U)));
    return target(p0, p1);
}

// RVA 0x21A30; ?bPlay@MRSELECTOBJECT@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRSELECTOBJECT_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x21A30U)));
    return target(self, p0, p1, p2);
}

// RVA 0x22214; ?UspFreeAnalysisMem@@YAJPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_UspFreeAnalysisMem(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x22214U)));
    return target(p0);
}

// RVA 0x22280; ?CheckInitUspMemory@@YAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t global_CheckInitUspMemory() {
    using Fn = std::int32_t (*)();
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x22280U)));
    return target();
}

// RVA 0x22520; ?MultiPartStringOut@@YAJPEAUtag_STRING_ANALYSIS@@HHIPEBUtagRECT@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_MultiPartStringOut(void* p0, std::int32_t p1, std::int32_t p2, std::uint32_t p3, const void* p4) {
    using Fn = std::int32_t (*)(void*, std::int32_t, std::int32_t, std::uint32_t, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x22520U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x231B8; ?IsCombinableGenericTextOut@@YAHPEAUHDC__@@PEAPEAXH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_IsCombinableGenericTextOut(void* p0, void* p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x231B8U)));
    return target(p0, p1, p2);
}

// RVA 0x233C8; ?CalcBaselineDelta@@YAHPEAUSIZE_CACHE@@0@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CalcBaselineDelta(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x233C8U)));
    return target(p0, p1);
}

// RVA 0x23404; ?DisplayItem@@YAJPEAUtag_STRING_ANALYSIS@@HH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_DisplayItem(void* p0, std::int32_t p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x23404U)));
    return target(p0, p1, p2);
}

// RVA 0x237B0; ?bPlay@MRRESTOREDC@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRRESTOREDC_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x237B0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x23C10; ?bPlay@MRSAVEDC@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRSAVEDC_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x23C10U)));
    return target(self, p0, p1, p2);
}

// RVA 0x23DC0; ?bCheckRecord@MREXTTEXTOUT@@QEAAHPEAUtagHANDLETABLE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MREXTTEXTOUT_bCheckRecord(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x23DC0U)));
    return target(self, p0);
}

// RVA 0x23FF0; ?bPlay@MREXTTEXTOUT@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MREXTTEXTOUT_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x23FF0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x24C58; ?InternalStringOut@@YAJPEAUtag_STRING_ANALYSIS@@HHIPEBUtagRECT@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_InternalStringOut(void* p0, std::int32_t p1, std::int32_t p2, std::uint32_t p3, const void* p4) {
    using Fn = std::int32_t (*)(void*, std::int32_t, std::int32_t, std::uint32_t, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x24C58U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x26460; ?GenericEngineDrawGlyphs@@YAJPEAVIShapingClient@@PEAVIShapingFont@@PEBUSHAPING_PROPERTIES@@AEAVCShapingString@@AEAV?$CReadonlyShapingVector@G@@AEAV?$CReadonlyShapingVector@USHAPING_CHARPROP@@@@PEBGPEBUSHAPING_GLYPHPROP@@JPEBJ8PEBUSHAPING_GLYPHOFFSET@@PEAVIShapingDrawingSurface@@PEAXJJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GenericEngineDrawGlyphs(void* p0, void* p1, const void* p2, void* p3, void* p4, void* p5, const void* p6, const void* p7, std::int32_t p8, const void* p9, const void* p10, const void* p11, void* p12, void* p13, std::int32_t p14, std::int32_t p15) {
    using Fn = std::int32_t (*)(void*, void*, const void*, void*, void*, void*, const void*, const void*, std::int32_t, const void*, const void*, const void*, void*, void*, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x26460U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11, p12, p13, p14, p15);
}

// RVA 0x26550; ?DrawGlyphs@CUspShapingDrawingSurface@@UEAAJPEAVIShapingClient@@PEAVIShapingFont@@HHPEBGPEBJ3PEBUSHAPING_GLYPHOFFSET@@PEBHJPEAXJJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t CUspShapingDrawingSurface_DrawGlyphs(void* self, void* p0, void* p1, std::int32_t p2, std::int32_t p3, const void* p4, const void* p5, const void* p6, const void* p7, const void* p8, std::int32_t p9, void* p10, std::int32_t p11, std::int32_t p12) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::int32_t, std::int32_t, const void*, const void*, const void*, const void*, const void*, std::int32_t, void*, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x26550U)));
    return target(self, p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11, p12);
}

// RVA 0x26850; ?GenericGlyphOut@CUspShapingDrawingSurface@@CAJPEAUHDC__@@PEAPEAXJJIPEBUtagRECT@@HPEBGJPEBJ4PEBUtagGOFFSET@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CUspShapingDrawingSurface_GenericGlyphOut(void* p0, void* p1, std::int32_t p2, std::int32_t p3, std::uint32_t p4, const void* p5, std::int32_t p6, const void* p7, std::int32_t p8, const void* p9, const void* p10, const void* p11) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t, std::int32_t, std::uint32_t, const void*, std::int32_t, const void*, std::int32_t, const void*, const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x26850U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11);
}

// RVA 0x278CC; ?FontHasWesternScript@@YAHPEAUHDC__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_FontHasWesternScript(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x278CCU)));
    return target(p0);
}

// RVA 0x28A7C; ?CharClassFromCh@@YAFH@Z; PDB internal.
[[nodiscard]] inline std::int16_t global_CharClassFromCh(std::int32_t p0) {
    using Fn = std::int16_t (*)(std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x28A7CU)));
    return target(p0);
}

// RVA 0x28CD0; ??ADoubleWideCharMappedString@@QEAAHH@Z; PDB internal.
[[nodiscard]] inline std::int32_t DoubleWideCharMappedString_operator(void* self, std::int32_t p0) {
    using Fn = std::int32_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x28CD0U)));
    return target(self, p0);
}

// RVA 0x28D34; ?GDIShape@@YAJPEAUHDC__@@PEAPEAXPEB_WHHPEAUtag_SCRIPT_ANALYSIS@@KKPEAG4PEAUtag_SCRIPT_VISATTR@@PEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GDIShape(void* p0, void* p1, const void* p2, std::int32_t p3, std::int32_t p4, void* p5, std::uint32_t p6, std::uint32_t p7, void* p8, void* p9, void* p10, void* p11) {
    using Fn = std::int32_t (*)(void*, void*, const void*, std::int32_t, std::int32_t, void*, std::uint32_t, std::uint32_t, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x28D34U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11);
}

// RVA 0x28FCC; ?ValidateLogClust@@YAXHHHKPEAG@Z; PDB internal.
inline void global_ValidateLogClust(std::int32_t p0, std::int32_t p1, std::int32_t p2, std::uint32_t p3, void* p4) {
    using Fn = void (*)(std::int32_t, std::int32_t, std::int32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x28FCCU)));
    target(p0, p1, p2, p3, p4);
}

// RVA 0x29020; ?bCheckRecord@MRBP16@@QEAAHPEAUtagHANDLETABLE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRBP16_bCheckRecord(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x29020U)));
    return target(self, p0);
}

// RVA 0x29080; ?bPlay@MRBP16@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRBP16_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x29080U)));
    return target(self, p0, p1, p2);
}

// RVA 0x29260; ?bPlay@MRENDPATH@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRENDPATH_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x29260U)));
    return target(self, p0, p1, p2);
}

// RVA 0x292E0; ?bPlay@MRBEGINPATH@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRBEGINPATH_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x292E0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x29434; ?ShapingDrawGlyphs@@YAJPEAVIShapingClient@@PEAVIShapingFont@@PEBUSHAPING_PROPERTIES@@PEB_WPEBGPEBUSHAPING_CHARPROP@@J4PEBUSHAPING_GLYPHPROP@@JPEBJ7PEBUSHAPING_GLYPHOFFSET@@PEAVIShapingDrawingSurface@@PEAXJJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ShapingDrawGlyphs(void* p0, void* p1, const void* p2, const void* p3, const void* p4, const void* p5, std::int32_t p6, const void* p7, const void* p8, std::int32_t p9, const void* p10, const void* p11, const void* p12, void* p13, void* p14, std::int32_t p15, std::int32_t p16) {
    using Fn = std::int32_t (*)(void*, void*, const void*, const void*, const void*, const void*, std::int32_t, const void*, const void*, std::int32_t, const void*, const void*, const void*, void*, void*, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x29434U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11, p12, p13, p14, p15, p16);
}

// RVA 0x295F8; ?GetEscapementVector@@YAJPEAUHDC__@@HAEAUtagPOINT@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetEscapementVector(void* p0, std::int32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x295F8U)));
    return target(p0, p1, p2);
}

// RVA 0x29730; ?ShlTextOut@@YAJPEAUHDC__@@PEAPEAXHHIPEBUtagRECT@@PEBUtag_SCRIPT_ANALYSIS@@PEBGHPEBH5PEBUtagGOFFSET@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ShlTextOut(void* p0, void* p1, std::int32_t p2, std::int32_t p3, std::uint32_t p4, const void* p5, const void* p6, const void* p7, std::int32_t p8, const void* p9, const void* p10, const void* p11) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t, std::int32_t, std::uint32_t, const void*, const void*, const void*, std::int32_t, const void*, const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x29730U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11);
}

// RVA 0x29D84; ?ScriptStringAnalyzeBreaks@@YAJPEAUtag_STRING_ANALYSIS@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ScriptStringAnalyzeBreaks(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x29D84U)));
    return target(p0);
}

// RVA 0x2A018; ?ShapingGetBreakingProperties@@YAJPEAVIShapingClient@@PEBUSHAPING_PROPERTIES@@PEB_WJPEAUSHAPING_BREAKINGPROP@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ShapingGetBreakingProperties(void* p0, const void* p1, const void* p2, std::int32_t p3, void* p4) {
    using Fn = std::int32_t (*)(void*, const void*, const void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2A018U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x2A160; ?GenericEngineGetBreakingProperties@@YAJPEAVIShapingClient@@PEBUSHAPING_PROPERTIES@@AEAVCShapingString@@AEAV?$CShapingVector@USHAPING_BREAKINGPROP@@@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GenericEngineGetBreakingProperties(void* p0, const void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2A160U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x2A380; ?EncodeBreakingProperties@@YAJAEAV?$CShapingVector@USHAPING_BREAKINGPROP@@@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_EncodeBreakingProperties(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2A380U)));
    return target(p0);
}

// RVA 0x2A684; ?GDIPlace@@YAJPEAUHDC__@@PEAPEAXPEBGHPEBUtag_SCRIPT_VISATTR@@PEAUtag_SCRIPT_ANALYSIS@@KKPEAHPEAUtagGOFFSET@@PEAU_ABC@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GDIPlace(void* p0, void* p1, const void* p2, std::int32_t p3, const void* p4, void* p5, std::uint32_t p6, std::uint32_t p7, void* p8, void* p9, void* p10) {
    using Fn = std::int32_t (*)(void*, void*, const void*, std::int32_t, const void*, void*, std::uint32_t, std::uint32_t, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2A684U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10);
}

// RVA 0x2A7B0; ?bPlay@MREOF@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MREOF_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2A7B0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x2AB60; ?ShlLoadTbl@@YAJPEAUHDC__@@PEAUSIZE_CACHE@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ShlLoadTbl(void* p0, void* p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2AB60U)));
    return target(p0, p1, p2);
}

// RVA 0x2ACA8; ?ShapingLoadScriptEngine@@YAJPEAVIShapingClient@@PEAVIShapingFont@@PEAVIShapingCacheWriter@@J@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ShapingLoadScriptEngine(void* p0, void* p1, void* p2, std::int32_t p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2ACA8U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x2AD3C; ?CheckUpdateFontDescriptor@@YAJPEAUHDC__@@PEAUFACE_CACHE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CheckUpdateFontDescriptor(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2AD3CU)));
    return target(p0, p1);
}

// RVA 0x2B09C; ?ScriptCheckCache@@YAJPEAPEAXHPEAUHDC__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ScriptCheckCache(void* p0, std::int32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2B09CU)));
    return target(p0, p1, p2);
}

// RVA 0x2B13C; ?UpdateCache@@YAJPEAPEAXHPEAUHDC__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_UpdateCache(void* p0, std::int32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2B13CU)));
    return target(p0, p1, p2);
}

// RVA 0x2B5C8; ?LoadOpenTypeSupportedScripts@@YAXPEBEIIPEAI@Z; PDB internal.
inline void global_LoadOpenTypeSupportedScripts(const void* p0, std::uint32_t p1, std::uint32_t p2, void* p3) {
    using Fn = void (*)(const void*, std::uint32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2B5C8U)));
    target(p0, p1, p2, p3);
}

// RVA 0x2B6D0; ?EnumScripts@@YAHPEBUScriptRecord@@HPEBEPEAI@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_EnumScripts(const void* p0, std::int32_t p1, const void* p2, void* p3) {
    using Fn = std::int32_t (*)(const void*, std::int32_t, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2B6D0U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x2B800; ?GenericEngineLoadEngine@@YAJPEAVIShapingClient@@PEAVIShapingFont@@PEAVIShapingCacheWriter@@J@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GenericEngineLoadEngine(void* p0, void* p1, void* p2, std::int32_t p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2B800U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x2B92C; ?Resize@?$MemoryBuffer@K@@QEAAHJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t MemoryBuffer_unsigned_long__Resize(void* self, std::int32_t p0) {
    using Fn = std::int32_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2B92CU)));
    return target(self, p0);
}

// RVA 0x2B92C; ?Resize@?$MemoryBuffer@Utag_OtlShapeInfo@ShapingLibraryInternal@@@@QEAAHJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t MemoryBuffer_struct_ShapingLibraryInternal__tag_OtlShapeInfo__Resize(void* self, std::int32_t p0) {
    using Fn = std::int32_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2B92CU)));
    return target(self, p0);
}

// RVA 0x2BA20; ?Init@?$CCacheSlot@UCOMMON_FONT_CACHE_DATA@ShapingLibraryInternal@@$0A@$0BAAAC@@ShapingLibraryInternal@@QEAAHPEAVIShapingFont@@PEAVIShapingClient@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CCacheSlot_struct_ShapingLibraryInternal__COMMON_FONT_CACHE_DATA__0__65538__Init(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2BA20U)));
    return target(self, p0, p1);
}

// RVA 0x2BB10; ?Release@?$CCacheSlot@UCOMMON_FONT_CACHE_DATA@ShapingLibraryInternal@@$0A@$0BAAAC@@ShapingLibraryInternal@@AEAAXXZ; PDB internal.
inline void CCacheSlot_struct_ShapingLibraryInternal__COMMON_FONT_CACHE_DATA__0__65538__Release(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2BB10U)));
    target(self);
}

// RVA 0x2BBC4; ?ShapeStretchGlyphs@ShapingLibraryInternal@@YAJPEAVIShapingClient@@PEAVIShapingFont@@PEBUSHAPING_PROPERTIES@@PEBUCOMMON_FONT_CACHE_DATA@1@PEBKGPEAVotlList@@PEAUotlGlyphInfo@@PEAGJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t ShapingLibraryInternal_ShapeStretchGlyphs(void* self, void* p0, void* p1, const void* p2, const void* p3, const void* p4, std::uint16_t p5, void* p6, void* p7, void* p8, std::int32_t p9) {
    using Fn = std::int32_t (*)(void*, void*, void*, const void*, const void*, const void*, std::uint16_t, void*, void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2BBC4U)));
    return target(self, p0, p1, p2, p3, p4, p5, p6, p7, p8, p9);
}

// RVA 0x2BC4C; ?EncodeCharMap@ShapingLibraryInternal@@YAJGPEBUotlGlyphInfo@@JPEBGPEAUSHAPING_GLYPHPROP@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t ShapingLibraryInternal_EncodeCharMap(void* self, std::uint16_t p0, const void* p1, std::int32_t p2, const void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, std::uint16_t, const void*, std::int32_t, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2BC4CU)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0x2BD64; ?Init@?$CCacheSlot@UARABIC_FONT_CACHE_DATA@@$0BBG@$0BAAAA@@ShapingLibraryInternal@@QEAAHPEAVIShapingFont@@PEAVIShapingClient@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CCacheSlot_struct_ARABIC_FONT_CACHE_DATA__278__65536__Init(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2BD64U)));
    return target(self, p0, p1);
}

// RVA 0x2BE3C; ?Release@?$CCacheSlot@UARABIC_FONT_CACHE_DATA@@$0BBG@$0BAAAA@@ShapingLibraryInternal@@AEAAXXZ; PDB internal.
inline void CCacheSlot_struct_ARABIC_FONT_CACHE_DATA__278__65536__Release(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2BE3CU)));
    target(self);
}

// RVA 0x2BE3C; ?Release@?$CCacheSlot@UINDIC_FONT_CACHE_DATA@@$0BAA@$0BAAAA@@ShapingLibraryInternal@@AEAAXXZ; PDB internal.
inline void CCacheSlot_struct_INDIC_FONT_CACHE_DATA__256__65536__Release(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2BE3CU)));
    target(self);
}

// RVA 0x2BE3C; ?Release@?$CCacheSlot@UMYANMAR_FONT_CACHE_DATA@@$0BCE@$0BAAAA@@ShapingLibraryInternal@@AEAAXXZ; PDB internal.
inline void CCacheSlot_struct_MYANMAR_FONT_CACHE_DATA__292__65536__Release(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2BE3CU)));
    target(self);
}

// RVA 0x2BEF4; ?GetOtlPlaceCharCount@ShapingLibraryInternal@@YAGGPEBUSHAPING_GLYPHPROP@@@Z; PDB internal.
[[nodiscard]] inline std::uint16_t ShapingLibraryInternal_GetOtlPlaceCharCount(void* self, std::uint16_t p0, const void* p1) {
    using Fn = std::uint16_t (*)(void*, std::uint16_t, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2BEF4U)));
    return target(self, p0, p1);
}

// RVA 0x2BF20; ?Resize@?$MemoryBuffer@G@@QEAAHJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t MemoryBuffer_unsigned_short__Resize(void* self, std::int32_t p0) {
    using Fn = std::int32_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2BF20U)));
    return target(self, p0);
}

// RVA 0x2BFF4; ?Resize@?$MemoryBuffer@UotlGlyphInfo@@@@QEAAHJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t MemoryBuffer_struct_otlGlyphInfo__Resize(void* self, std::int32_t p0) {
    using Fn = std::int32_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2BFF4U)));
    return target(self, p0);
}

// RVA 0x2C0CC; ?RestoreCharMap@ShapingLibraryInternal@@YAXPEBGGPEAUotlGlyphInfo@@GPEAGPEBUSHAPING_GLYPHPROP@@@Z; PDB internal.
inline void ShapingLibraryInternal_RestoreCharMap(void* self, const void* p0, std::uint16_t p1, void* p2, std::uint16_t p3, void* p4, const void* p5) {
    using Fn = void (*)(void*, const void*, std::uint16_t, void*, std::uint16_t, void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2C0CCU)));
    target(self, p0, p1, p2, p3, p4, p5);
}

// RVA 0x2C250; ?Resize@?$MemoryBuffer@J@@QEAAHJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t MemoryBuffer_long__Resize(void* self, std::int32_t p0) {
    using Fn = std::int32_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2C250U)));
    return target(self, p0);
}

// RVA 0x2C31C; ?FillRpTags@@YAXAEAUotlRunProp@@PEBUSHAPING_PROPERTIES@@@Z; PDB internal.
inline void global_FillRpTags(void* p0, const void* p1) {
    using Fn = void (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2C31CU)));
    target(p0, p1);
}

// RVA 0x2C36C; ?Resize@?$MemoryBuffer@UotlFeatureDesc@@@@QEAAHJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t MemoryBuffer_struct_otlFeatureDesc__Resize(void* self, std::int32_t p0) {
    using Fn = std::int32_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2C36CU)));
    return target(self, p0);
}

// RVA 0x2C45C; ?PositionStretchGlyphs@ShapingLibraryInternal@@YAXPEBUSHAPING_PROPERTIES@@PEBGPEBUSHAPING_GLYPHPROP@@JPEAJ3PEAUSHAPING_GLYPHOFFSET@@@Z; PDB internal.
inline void ShapingLibraryInternal_PositionStretchGlyphs(void* self, const void* p0, const void* p1, const void* p2, std::int32_t p3, void* p4, void* p5, void* p6) {
    using Fn = void (*)(void*, const void*, const void*, const void*, std::int32_t, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2C45CU)));
    target(self, p0, p1, p2, p3, p4, p5, p6);
}

// RVA 0x2C4CC; ?PositionStretchGlyphs@StretchGlyphPositioner@ShapingLibraryInternal@@QEAAXXZ; PDB internal.
inline void StretchGlyphPositioner_PositionStretchGlyphs(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2C4CCU)));
    target(self);
}

// RVA 0x2C530; ?ArabicEngineGetGlyphPositions@@YAJPEAVIShapingClient@@PEAVIShapingFont@@PEBUSHAPING_PROPERTIES@@PEBJPEAPEBUSHAPING_TEXTRANGE_PROPERTIES@@JAEAVCShapingString@@AEAV?$CReadonlyShapingVector@G@@AEAV?$CReadonlyShapingVector@USHAPING_CHARPROP@@@@PEBGPEBUSHAPING_GLYPHPROP@@JPEAJPEAUSHAPING_GLYPHOFFSET@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ArabicEngineGetGlyphPositions(void* p0, void* p1, const void* p2, const void* p3, const void* p4, std::int32_t p5, void* p6, void* p7, void* p8, const void* p9, const void* p10, std::int32_t p11, void* p12, void* p13) {
    using Fn = std::int32_t (*)(void*, void*, const void*, const void*, const void*, std::int32_t, void*, void*, void*, const void*, const void*, std::int32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2C530U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11, p12, p13);
}

// RVA 0x2CAE8; ?RePositionOtlGlyphsWithFallback@ShapingLibraryInternal@@YAJPEAUotlRunProp@@PEAVotlList@@PEBUotlFeatureSet@@11111JJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t ShapingLibraryInternal_RePositionOtlGlyphsWithFallback(void* self, void* p0, void* p1, const void* p2, void* p3, void* p4, void* p5, void* p6, void* p7, std::int32_t p8, std::int32_t p9) {
    using Fn = std::int32_t (*)(void*, void*, void*, const void*, void*, void*, void*, void*, void*, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2CAE8U)));
    return target(self, p0, p1, p2, p3, p4, p5, p6, p7, p8, p9);
}

// RVA 0x2CB78; ?CombineMinorQueryErrors@@YAJJJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CombineMinorQueryErrors(std::int32_t p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2CB78U)));
    return target(p0, p1);
}

// RVA 0x2CB94; ?AddFeatureDetails@@YAXJAEBVotlFeatureRecord@@PEAUotlFeatureDef@@@Z; PDB internal.
inline void global_AddFeatureDetails(std::int32_t p0, const void* p1, void* p2) {
    using Fn = void (*)(std::int32_t, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2CB94U)));
    target(p0, p1, p2);
}

// RVA 0x2CBB8; ?IsGsubFeatureInFont@ShapingLibraryInternal@@YA_NPEAVIShapingClient@@PEAVIShapingFont@@JJ@Z; PDB internal.
[[nodiscard]] inline bool ShapingLibraryInternal_IsGsubFeatureInFont(void* self, void* p0, void* p1, std::int32_t p2, std::int32_t p3) {
    using Fn = bool (*)(void*, void*, void*, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2CBB8U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x2CCE4; ?GetOtlFeatureDefs@@YAJPEBUotlRunProp@@PEAVotlList@@1@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetOtlFeatureDefs(const void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2CCE4U)));
    return target(p0, p1, p2);
}

// RVA 0x2CFCC; ?SubstituteOtlCharsWithFallback@ShapingLibraryInternal@@YAJPEAUotlRunProp@@PEAVotlList@@PEBUotlFeatureSet@@1111JJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t ShapingLibraryInternal_SubstituteOtlCharsWithFallback(void* self, void* p0, void* p1, const void* p2, void* p3, void* p4, void* p5, void* p6, std::int32_t p7, std::int32_t p8) {
    using Fn = std::int32_t (*)(void*, void*, void*, const void*, void*, void*, void*, void*, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2CFCCU)));
    return target(self, p0, p1, p2, p3, p4, p5, p6, p7, p8);
}

// RVA 0x2D060; ?AppendFeatureDefs@@YAJJAEAVotlResourceMgr@@AEBVotlScriptListTable@@JJAEBVotlFeatureListTable@@PEAVotlList@@PEBE@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_AppendFeatureDefs(std::int32_t p0, void* p1, const void* p2, std::int32_t p3, std::int32_t p4, const void* p5, void* p6, const void* p7) {
    using Fn = std::int32_t (*)(std::int32_t, void*, const void*, std::int32_t, std::int32_t, const void*, void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2D060U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7);
}

// RVA 0x2D4D8; ?RePositionOtlGlyphs@@YAJPEBUotlRunProp@@PEAVotlList@@PEBUotlFeatureSet@@11111@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_RePositionOtlGlyphs(const void* p0, void* p1, const void* p2, void* p3, void* p4, void* p5, void* p6, void* p7) {
    using Fn = std::int32_t (*)(const void*, void*, const void*, void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2D4D8U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7);
}

// RVA 0x2D860; ?applyContextLookups@@YAJAEBVotlList@@JPEAV1@1AEAVotlResourceMgr@@GGJGAEBUotlMetrics@@11GGPEAGPEBE@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_applyContextLookups(const void* p0, std::int32_t p1, void* p2, void* p3, void* p4, std::uint16_t p5, std::uint16_t p6, std::int32_t p7, std::uint16_t p8, const void* p9, void* p10, void* p11, std::uint16_t p12, std::uint16_t p13, void* p14, const void* p15) {
    using Fn = std::int32_t (*)(const void*, std::int32_t, void*, void*, void*, std::uint16_t, std::uint16_t, std::int32_t, std::uint16_t, const void*, void*, void*, std::uint16_t, std::uint16_t, void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2D860U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11, p12, p13, p14, p15);
}

// RVA 0x2DB90; ?ArabicEngineGetGlyphs@@YAJPEAVIShapingClient@@PEAVIShapingFont@@PEBUSHAPING_PROPERTIES@@PEBJPEAPEBUSHAPING_TEXTRANGE_PROPERTIES@@JAEAVCShapingString@@AEAV?$CShapingVector@G@@AEAV?$CShapingVector@USHAPING_CHARPROP@@@@JPEAGPEAUSHAPING_GLYPHPROP@@PEAJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ArabicEngineGetGlyphs(void* p0, void* p1, const void* p2, const void* p3, const void* p4, std::int32_t p5, void* p6, void* p7, void* p8, std::int32_t p9, void* p10, void* p11, void* p12) {
    using Fn = std::int32_t (*)(void*, void*, const void*, const void*, const void*, std::int32_t, void*, void*, void*, std::int32_t, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2DB90U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11, p12);
}

// RVA 0x2EA9C; ?FreeOtlResources@@YAJPEBUotlRunProp@@PEAVotlList@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_FreeOtlResources(const void* p0, void* p1) {
    using Fn = std::int32_t (*)(const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2EA9CU)));
    return target(p0, p1);
}

// RVA 0x2EBD0; ?AppendElement@@YA_NGGGPEAG0PEAPEAUCacheEntry@@AEAVotlResourceMgr@@@Z; PDB internal.
[[nodiscard]] inline bool global_AppendElement(std::uint16_t p0, std::uint16_t p1, std::uint16_t p2, void* p3, void* p4, void* p5, void* p6) {
    using Fn = bool (*)(std::uint16_t, std::uint16_t, std::uint16_t, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2EBD0U)));
    return target(p0, p1, p2, p3, p4, p5, p6);
}

// RVA 0x2EC58; ?glyphCount@otlAlternateSetTable@@QEBAGXZ; PDB internal.
[[nodiscard]] inline std::uint16_t otlAlternateSetTable_glyphCount(const void* self) {
    using Fn = std::uint16_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2EC58U)));
    return target(self);
}

// RVA 0x2EC58; ?lookupCount@otlLookupListTable@@QEBAGXZ; PDB internal.
[[nodiscard]] inline std::uint16_t otlLookupListTable_lookupCount(const void* self) {
    using Fn = std::uint16_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2EC58U)));
    return target(self);
}

// RVA 0x2EC58; ?markClass@otlMarkRecord@@QEBAGXZ; PDB internal.
[[nodiscard]] inline std::uint16_t otlMarkRecord_markClass(const void* self) {
    using Fn = std::uint16_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2EC58U)));
    return target(self);
}

// RVA 0x2EC58; ?markCount@otlMarkArray@@QEBAGXZ; PDB internal.
[[nodiscard]] inline std::uint16_t otlMarkArray_markCount(const void* self) {
    using Fn = std::uint16_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2EC58U)));
    return target(self);
}

// RVA 0x2ECB8; ?SubstituteOtlChars@@YAJPEBUotlRunProp@@PEAVotlList@@PEBUotlFeatureSet@@PEBV2@111@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_SubstituteOtlChars(const void* p0, void* p1, const void* p2, const void* p3, void* p4, void* p5, void* p6) {
    using Fn = std::int32_t (*)(const void*, void*, const void*, const void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2ECB8U)));
    return target(p0, p1, p2, p3, p4, p5, p6);
}

// RVA 0x2EF94; ?insertAt@otlList@@QEAAXGG@Z; PDB internal.
inline void otlList_insertAt(void* self, std::uint16_t p0, std::uint16_t p1) {
    using Fn = void (*)(void*, std::uint16_t, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2EF94U)));
    target(self, p0, p1);
}

// RVA 0x2F0BC; ?apply@otlSingleSubstLookup@@QEAAJPEAVotlList@@GGPEAGPEBE@Z; PDB internal.
[[nodiscard]] inline std::int32_t otlSingleSubstLookup_apply(void* self, void* p0, std::uint16_t p1, std::uint16_t p2, void* p3, const void* p4) {
    using Fn = std::int32_t (*)(void*, void*, std::uint16_t, std::uint16_t, void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2F0BCU)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0x2F25C; ?format@otlLookupFormat@@QEBAGXZ; PDB internal.
[[nodiscard]] inline std::uint16_t otlLookupFormat_format(const void* self) {
    using Fn = std::uint16_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2F25CU)));
    return target(self);
}

// RVA 0x2F25C; ?lookupType@otlLookupTable@@QEBAGXZ; PDB internal.
[[nodiscard]] inline std::uint16_t otlLookupTable_lookupType(const void* self) {
    using Fn = std::uint16_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2F25CU)));
    return target(self);
}

// RVA 0x2F280; ?GetScriptFeatureLookupLists@@YAJJAEAVotlResourceMgr@@PEAVotlScriptListTable@@PEAVotlFeatureListTable@@PEAVotlLookupListTable@@PEAPEBE@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetScriptFeatureLookupLists(std::int32_t p0, void* p1, void* p2, void* p3, void* p4, const void* p5) {
    using Fn = std::int32_t (*)(std::int32_t, void*, void*, void*, void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2F280U)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0x2F400; ?getIndex@otlCoverage@@QEBAFGPEBE@Z; PDB internal.
[[nodiscard]] inline std::int16_t otlCoverage_getIndex(const void* self, std::uint16_t p0, const void* p1) {
    using Fn = std::int16_t (*)(const void*, std::uint16_t, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2F400U)));
    return target(self, p0, p1);
}

// RVA 0x2F600; ?coverageCount@otlGlyphSetTable@@QEBAGXZ; PDB internal.
[[nodiscard]] inline std::uint16_t otlGlyphSetTable_coverageCount(const void* self) {
    using Fn = std::uint16_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2F600U)));
    return target(self);
}

// RVA 0x2F600; ?lookupCount@otlFeatureTable@@QEBAGXZ; PDB internal.
[[nodiscard]] inline std::uint16_t otlFeatureTable_lookupCount(const void* self) {
    using Fn = std::uint16_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2F600U)));
    return target(self);
}

// RVA 0x2F620; ?isValid@otlTable@@QEBA_NXZ; PDB internal.
[[nodiscard]] inline bool otlTable_isValid(const void* self) {
    using Fn = bool (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2F620U)));
    return target(self);
}

// RVA 0x2F998; ?SubstituteOtlGlyphsWithFallback@ShapingLibraryInternal@@YAJPEAUotlRunProp@@PEAVotlList@@PEBUotlFeatureSet@@111JJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t ShapingLibraryInternal_SubstituteOtlGlyphsWithFallback(void* self, void* p0, void* p1, const void* p2, void* p3, void* p4, void* p5, std::int32_t p6, std::int32_t p7) {
    using Fn = std::int32_t (*)(void*, void*, void*, const void*, void*, void*, void*, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2F998U)));
    return target(self, p0, p1, p2, p3, p4, p5, p6, p7);
}

// RVA 0x2FA40; ?BuildTableCache@@YA_NJPEAXJAEAVotlResourceMgr@@PEAG@Z; PDB internal.
[[nodiscard]] inline bool global_BuildTableCache(std::int32_t p0, void* p1, std::int32_t p2, void* p3, void* p4) {
    using Fn = bool (*)(std::int32_t, void*, std::int32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x2FA40U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x30B00; ?AllocMem@otlResourceMgr@@QEAAPEAXH@Z; PDB internal.
[[nodiscard]] inline void* otlResourceMgr_AllocMem(void* self, std::int32_t p0) {
    using Fn = void* (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x30B00U)));
    return target(self, p0);
}

// RVA 0x30B58; ?init@otlResourceMgr@@QEAAJPEBUotlRunProp@@PEAVotlList@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t otlResourceMgr_init(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x30B58U)));
    return target(self, p0, p1);
}

// RVA 0x30C50; ?getOtlTable@otlResourceMgr@@QEAAJJPEAPEBE0@Z; PDB internal.
[[nodiscard]] inline std::int32_t otlResourceMgr_getOtlTable(void* self, std::int32_t p0, const void* p1, const void* p2) {
    using Fn = std::int32_t (*)(void*, std::int32_t, const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x30C50U)));
    return target(self, p0, p1, p2);
}

// RVA 0x30DE4; ?detach@otlResourceMgr@@QEAAXXZ; PDB internal.
inline void otlResourceMgr_detach(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x30DE4U)));
    target(self);
}

// RVA 0x30F44; ?getEnablesCacheBuf@otlResourceMgr@@QEAAPEAEG@Z; PDB internal.
[[nodiscard]] inline void* otlResourceMgr_getEnablesCacheBuf(void* self, std::uint16_t p0) {
    using Fn = void* (*)(void*, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x30F44U)));
    return target(self, p0);
}

// RVA 0x30FA0; ?SubstituteOtlGlyphs@@YAJPEBUotlRunProp@@PEAVotlList@@PEBUotlFeatureSet@@111@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_SubstituteOtlGlyphs(const void* p0, void* p1, const void* p2, void* p3, void* p4, void* p5) {
    using Fn = std::int32_t (*)(const void*, void*, const void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x30FA0U)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0x31390; ?getClass@otlClassDef@@QEBAGG@Z; PDB internal.
[[nodiscard]] inline std::uint16_t otlClassDef_getClass(const void* self, std::uint16_t p0) {
    using Fn = std::uint16_t (*)(const void*, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x31390U)));
    return target(self, p0);
}

// RVA 0x3150C; ?adjustPos@otlValueRecord@@QEBAXAEBUotlMetrics@@PEAUotlPlacement@@PEAJPEBE@Z; PDB internal.
inline void otlValueRecord_adjustPos(const void* self, const void* p0, void* p1, void* p2, const void* p3) {
    using Fn = void (*)(const void*, const void*, void*, void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3150CU)));
    target(self, p0, p1, p2, p3);
}

// RVA 0x316E0; ?apply@otlPairPosLookup@@QEAAJPEAVotlList@@0AEAVotlResourceMgr@@GGAEBUotlMetrics@@00GGPEAGPEBE@Z; PDB internal.
[[nodiscard]] inline std::int32_t otlPairPosLookup_apply(void* self, void* p0, void* p1, void* p2, std::uint16_t p3, std::uint16_t p4, const void* p5, void* p6, void* p7, std::uint16_t p8, std::uint16_t p9, void* p10, const void* p11) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, std::uint16_t, std::uint16_t, const void*, void*, void*, std::uint16_t, std::uint16_t, void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x316E0U)));
    return target(self, p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11);
}

// RVA 0x32230; ?apply@otlChainingLookup@@QEAAJJPEAVotlList@@0AEAVotlResourceMgr@@GGJGAEBUotlMetrics@@00GGPEAGPEBE@Z; PDB internal.
[[nodiscard]] inline std::int32_t otlChainingLookup_apply(void* self, std::int32_t p0, void* p1, void* p2, void* p3, std::uint16_t p4, std::uint16_t p5, std::int32_t p6, std::uint16_t p7, const void* p8, void* p9, void* p10, std::uint16_t p11, std::uint16_t p12, void* p13, const void* p14) {
    using Fn = std::int32_t (*)(void*, std::int32_t, void*, void*, void*, std::uint16_t, std::uint16_t, std::int32_t, std::uint16_t, const void*, void*, void*, std::uint16_t, std::uint16_t, void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x32230U)));
    return target(self, p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11, p12, p13, p14);
}

// RVA 0x33710; ?ApplyLookup@@YAJJPEAVotlList@@0AEAVotlResourceMgr@@AEBVotlLookupTable@@JGAEBUotlMetrics@@00GGPEAGPEBE@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ApplyLookup(std::int32_t p0, void* p1, void* p2, void* p3, const void* p4, std::int32_t p5, std::uint16_t p6, const void* p7, void* p8, void* p9, std::uint16_t p10, std::uint16_t p11, void* p12, const void* p13) {
    using Fn = std::int32_t (*)(std::int32_t, void*, void*, void*, const void*, std::int32_t, std::uint16_t, const void*, void*, void*, std::uint16_t, std::uint16_t, void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x33710U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11, p12, p13);
}

// RVA 0x34840; ?ApplyFeatures@@YAJJPEBUotlFeatureSet@@PEAVotlList@@1AEAVotlResourceMgr@@JJAEBUotlMetrics@@111@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ApplyFeatures(std::int32_t p0, const void* p1, void* p2, void* p3, void* p4, std::int32_t p5, std::int32_t p6, const void* p7, void* p8, void* p9, void* p10) {
    using Fn = std::int32_t (*)(std::int32_t, const void*, void*, void*, void*, std::int32_t, std::int32_t, const void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x34840U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10);
}

// RVA 0x35E60; ?LookupsInCache@otlCacheManager@@QEAAGXZ; PDB internal.
[[nodiscard]] inline std::uint16_t otlCacheManager_LookupsInCache(void* self) {
    using Fn = std::uint16_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x35E60U)));
    return target(self);
}

// RVA 0x35E7C; ?GlyphsSubstituted@otlCacheManager@@QEAAXPEAVotlList@@GGGAEAVotlResourceMgr@@@Z; PDB internal.
inline void otlCacheManager_GlyphsSubstituted(void* self, void* p0, std::uint16_t p1, std::uint16_t p2, std::uint16_t p3, void* p4) {
    using Fn = void (*)(void*, void*, std::uint16_t, std::uint16_t, std::uint16_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x35E7CU)));
    target(self, p0, p1, p2, p3, p4);
}

// RVA 0x35F60; ?FreeMem@COtlsClient@@UEAAJPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t COtlsClient_FreeMem(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x35F60U)));
    return target(self, p0);
}

// RVA 0x36040; ?Release@COtlsClient@@QEAAXXZ; PDB internal.
inline void COtlsClient_Release(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x36040U)));
    target(self);
}

// RVA 0x36120; ?GetCache@COtlsClient@@UEAAJKPEAPEBXPEAJPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t COtlsClient_GetCache(void* self, std::uint32_t p0, const void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x36120U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x36200; ?AllocMem@COtlsClient@@UEAAJHPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t COtlsClient_AllocMem(void* self, std::int32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x36200U)));
    return target(self, p0, p1);
}

// RVA 0x36320; ?GetDefaultGlyphs@COtlsClient@@UEAAJPEBVotlList@@PEAV2@@Z; PDB internal.
[[nodiscard]] inline std::int32_t COtlsClient_GetDefaultGlyphs(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x36320U)));
    return target(self, p0, p1);
}

// RVA 0x364A0; ?ReleaseOtlTable@COtlsClient@@UEAAXJPEBXJ@Z; PDB internal.
inline void COtlsClient_ReleaseOtlTable(void* self, std::int32_t p0, const void* p1, std::int32_t p2) {
    using Fn = void (*)(void*, std::int32_t, const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x364A0U)));
    target(self, p0, p1, p2);
}

// RVA 0x36580; ?GetOtlTable@COtlsClient@@UEAAJJPEAPEBXPEAJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t COtlsClient_GetOtlTable(void* self, std::int32_t p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::int32_t, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x36580U)));
    return target(self, p0, p1, p2);
}

// RVA 0x36800; ?GetFontTable@CUspShapingFont@@UEAAJPEAVIShapingClient@@KPEAPEBXPEAJPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CUspShapingFont_GetFontTable(void* self, void* p0, std::uint32_t p1, const void* p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x36800U)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0x36910; ?GetTextMetricsW@CUspShapingFont@@UEAAJPEAVIShapingClient@@PEAUSHAPING_TEXTMETRICS@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CUspShapingFont_GetTextMetricsW(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x36910U)));
    return target(self, p0, p1);
}

// RVA 0x36950; ?GetDefaultGlyphs@CUspShapingFont@@UEAAJPEAVIShapingClient@@HHPEBK1JPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t CUspShapingFont_GetDefaultGlyphs(void* self, void* p0, std::int32_t p1, std::int32_t p2, const void* p3, const void* p4, std::int32_t p5, void* p6) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t, std::int32_t, const void*, const void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x36950U)));
    return target(self, p0, p1, p2, p3, p4, p5, p6);
}

// RVA 0x36AD0; ?GetDefaultGlyphs@CUspShapingFont@@UEAAJPEAVIShapingClient@@HHPEB_WPEBKJPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t CUspShapingFont_GetDefaultGlyphs_2(void* self, void* p0, std::int32_t p1, std::int32_t p2, const void* p3, const void* p4, std::int32_t p5, void* p6) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t, std::int32_t, const void*, const void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x36AD0U)));
    return target(self, p0, p1, p2, p3, p4, p5, p6);
}

// RVA 0x36BE0; ?GetDefaultGlyphId@CUspShapingFont@@UEAAJPEAVIShapingClient@@PEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t CUspShapingFont_GetDefaultGlyphId(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x36BE0U)));
    return target(self, p0, p1);
}

// RVA 0x36C00; ?GetGlyphDefaultAdvanceWidths@CUspShapingFont@@UEAAJPEAVIShapingClient@@PEBGJPEAJ22@Z; PDB internal.
[[nodiscard]] inline std::int32_t CUspShapingFont_GetGlyphDefaultAdvanceWidths(void* self, void* p0, const void* p1, std::int32_t p2, void* p3, void* p4, void* p5) {
    using Fn = std::int32_t (*)(void*, void*, const void*, std::int32_t, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x36C00U)));
    return target(self, p0, p1, p2, p3, p4, p5);
}

// RVA 0x36E00; ?ReleaseFontTable@CUspShapingFont@@UEAAJPEAVIShapingClient@@KPEBXJPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CUspShapingFont_ReleaseFontTable(void* self, void* p0, std::uint32_t p1, const void* p2, std::int32_t p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, const void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x36E00U)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0x36E20; ?GetCacheSlot@CUspShapingFont@@UEAAJPEAVIShapingClient@@KKPEAPEBXPEAJPEAKPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CUspShapingFont_GetCacheSlot(void* self, void* p0, std::uint32_t p1, std::uint32_t p2, const void* p3, void* p4, void* p5, void* p6) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, std::uint32_t, const void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x36E20U)));
    return target(self, p0, p1, p2, p3, p4, p5, p6);
}

// RVA 0x36F90; ?GenericEngineGetGlyphPositions@@YAJPEAVIShapingClient@@PEAVIShapingFont@@PEBUSHAPING_PROPERTIES@@PEBJPEAPEBUSHAPING_TEXTRANGE_PROPERTIES@@JAEAVCShapingString@@AEAV?$CReadonlyShapingVector@G@@AEAV?$CReadonlyShapingVector@USHAPING_CHARPROP@@@@PEBGPEBUSHAPING_GLYPHPROP@@JPEAJPEAUSHAPING_GLYPHOFFSET@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GenericEngineGetGlyphPositions(void* p0, void* p1, const void* p2, const void* p3, const void* p4, std::int32_t p5, void* p6, void* p7, void* p8, const void* p9, const void* p10, std::int32_t p11, void* p12, void* p13) {
    using Fn = std::int32_t (*)(void*, void*, const void*, const void*, const void*, std::int32_t, void*, void*, void*, const void*, const void*, std::int32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x36F90U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11, p12, p13);
}

// RVA 0x38850; ?GenericEngineGetGlyphs@@YAJPEAVIShapingClient@@PEAVIShapingFont@@PEBUSHAPING_PROPERTIES@@PEBJPEAPEBUSHAPING_TEXTRANGE_PROPERTIES@@JAEAVCShapingString@@AEAV?$CShapingVector@G@@AEAV?$CShapingVector@USHAPING_CHARPROP@@@@JPEAGPEAUSHAPING_GLYPHPROP@@PEAJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GenericEngineGetGlyphs(void* p0, void* p1, const void* p2, const void* p3, const void* p4, std::int32_t p5, void* p6, void* p7, void* p8, std::int32_t p9, void* p10, void* p11, void* p12) {
    using Fn = std::int32_t (*)(void*, void*, const void*, const void*, const void*, std::int32_t, void*, void*, void*, std::int32_t, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x38850U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11, p12);
}

// RVA 0x3A740; ?FreeMem@CUspShapingClient@@UEAAXPEAX@Z; PDB internal.
inline void CUspShapingClient_FreeMem(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3A740U)));
    target(self, p0);
}

// RVA 0x3A7F0; ?GetCharClassification@CUspShapingClient@@UEAAJPEB_WJPEAUSHAPING_CHAR_FLAGS@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CUspShapingClient_GetCharClassification_2(void* self, const void* p0, std::int32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, const void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3A7F0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x3A9C0; ?AllocMem@CUspShapingClient@@UEAAPEAXJ@Z; PDB internal.
[[nodiscard]] inline void* CUspShapingClient_AllocMem(void* self, std::int32_t p0) {
    using Fn = void* (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3A9C0U)));
    return target(self, p0);
}

// RVA 0x3AA8C; ?Alloc@CStackAllocator@@QEAAPEAXK@Z; PDB internal.
[[nodiscard]] inline void* CStackAllocator_Alloc(void* self, std::uint32_t p0) {
    using Fn = void* (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3AA8CU)));
    return target(self, p0);
}

// RVA 0x3AB00; ?Free@CStackAllocator@@QEAAHPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t CStackAllocator_Free(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3AB00U)));
    return target(self, p0);
}

// RVA 0x3AB70; ?ScaleAndReorderOtlPlaceGlyphs@@YAXGPEAHPEAUtagGOFFSET@@HPEAUSIZE_CACHE@@PEAUtag_SCRIPT_ANALYSIS@@PEAUtag_SCRIPT_VISATTR@@@Z; PDB internal.
inline void global_ScaleAndReorderOtlPlaceGlyphs(std::uint16_t p0, void* p1, void* p2, std::int32_t p3, void* p4, void* p5, void* p6) {
    using Fn = void (*)(std::uint16_t, void*, void*, std::int32_t, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3AB70U)));
    target(p0, p1, p2, p3, p4, p5, p6);
}

// RVA 0x3ACE0; ?ShlPlaceOT@@YAJPEAUHDC__@@PEAPEAXPEBGHPEBUtag_SCRIPT_VISATTR@@PEAUtag_SCRIPT_ANALYSIS@@PEB_WHPEAGPEBUscript_charprop@@KKPEAHPEAPEAUtextrange_properties@@H8PEAUtagGOFFSET@@PEAU_ABC@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ShlPlaceOT(void* p0, void* p1, const void* p2, std::int32_t p3, const void* p4, void* p5, const void* p6, std::int32_t p7, void* p8, const void* p9, std::uint32_t p10, std::uint32_t p11, void* p12, void* p13, std::int32_t p14, void* p15, void* p16, void* p17) {
    using Fn = std::int32_t (*)(void*, void*, const void*, std::int32_t, const void*, void*, const void*, std::int32_t, void*, const void*, std::uint32_t, std::uint32_t, void*, void*, std::int32_t, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3ACE0U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11, p12, p13, p14, p15, p16, p17);
}

// RVA 0x3B3F0; ?ShlShapeOT@@YAJPEAUHDC__@@PEAPEAXPEB_WHHPEAUtag_SCRIPT_ANALYSIS@@KKPEAHPEAPEAUtextrange_properties@@HPEAG6PEAUtag_SCRIPT_VISATTR@@4@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ShlShapeOT(void* p0, void* p1, const void* p2, std::int32_t p3, std::int32_t p4, void* p5, std::uint32_t p6, std::uint32_t p7, void* p8, void* p9, std::int32_t p10, void* p11, void* p12, void* p13, void* p14) {
    using Fn = std::int32_t (*)(void*, void*, const void*, std::int32_t, std::int32_t, void*, std::uint32_t, std::uint32_t, void*, void*, std::int32_t, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3B3F0U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11, p12, p13, p14);
}

// RVA 0x3B8B0; ?ShapingGetGlyphPositions@@YAJPEAVIShapingClient@@PEAVIShapingFont@@PEBUSHAPING_PROPERTIES@@PEBJPEAPEBUSHAPING_TEXTRANGE_PROPERTIES@@JPEB_WPEBGPEBUSHAPING_CHARPROP@@J6PEBUSHAPING_GLYPHPROP@@JPEAJPEAUSHAPING_GLYPHOFFSET@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ShapingGetGlyphPositions(void* p0, void* p1, const void* p2, const void* p3, const void* p4, std::int32_t p5, const void* p6, const void* p7, const void* p8, std::int32_t p9, const void* p10, const void* p11, std::int32_t p12, void* p13, void* p14) {
    using Fn = std::int32_t (*)(void*, void*, const void*, const void*, const void*, std::int32_t, const void*, const void*, const void*, std::int32_t, const void*, const void*, std::int32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3B8B0U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11, p12, p13, p14);
}

// RVA 0x3C0A0; ?ShapingGetGlyphs@@YAJPEAVIShapingClient@@PEAVIShapingFont@@PEBUSHAPING_PROPERTIES@@PEBJPEAPEBUSHAPING_TEXTRANGE_PROPERTIES@@JPEB_WJPEAGPEAUSHAPING_CHARPROP@@J6PEAUSHAPING_GLYPHPROP@@PEAJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ShapingGetGlyphs(void* p0, void* p1, const void* p2, const void* p3, const void* p4, std::int32_t p5, const void* p6, std::int32_t p7, void* p8, void* p9, std::int32_t p10, void* p11, void* p12, void* p13) {
    using Fn = std::int32_t (*)(void*, void*, const void*, const void*, const void*, std::int32_t, const void*, std::int32_t, void*, void*, std::int32_t, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3C0A0U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11, p12, p13);
}

// RVA 0x3C4F0; ?ValidateAndEncodeLogicalClusters@@YAJAEAV?$CShapingVector@G@@J@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ValidateAndEncodeLogicalClusters(void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3C4F0U)));
    return target(p0, p1);
}

// RVA 0x3C67C; ?Cleanup@CShapingString@@AEAAXXZ; PDB internal.
inline void CShapingString_Cleanup(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3C67CU)));
    target(self);
}

// RVA 0x3C6C0; ?CopyString@CShapingString@@QEAAXPEAK@Z; PDB internal.
inline void CShapingString_CopyString(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3C6C0U)));
    target(self, p0);
}

// RVA 0x3C720; ?Init@CShapingString@@QEAAJPEAVIShapingClient@@PEB_WJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t CShapingString_Init(void* self, void* p0, const void* p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3C720U)));
    return target(self, p0, p1, p2);
}

// RVA 0x3C9B4; ?ScriptStringBreakoutMissingGlyphs@@YAJPEAUtag_STRING_ANALYSIS@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ScriptStringBreakoutMissingGlyphs(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3C9B4U)));
    return target(p0);
}

// RVA 0x3D180; ?ScriptGetCMapWithSurrogate@@YAJPEAUHDC__@@PEAPEAXPEB_WHKPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ScriptGetCMapWithSurrogate(void* p0, void* p1, const void* p2, std::int32_t p3, std::uint32_t p4, void* p5) {
    using Fn = std::int32_t (*)(void*, void*, const void*, std::int32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3D180U)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0x3D360; ?ScriptStringAnalyzeGlyphs@@YAJPEAUtag_STRING_ANALYSIS@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ScriptStringAnalyzeGlyphs(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3D360U)));
    return target(p0);
}

// RVA 0x3D750; ?RenderItem@@YAJPEAUtag_STRING_ANALYSIS@@HHPEAU_ABC@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_RenderItem(void* p0, std::int32_t p1, std::int32_t p2, void* p3) {
    using Fn = std::int32_t (*)(void*, std::int32_t, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3D750U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x3D7D0; ?RenderItemWithFallback@@YAJPEAUtag_STRING_ANALYSIS@@HHPEAU_ABC@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_RenderItemWithFallback(void* p0, std::int32_t p1, std::int32_t p2, void* p3) {
    using Fn = std::int32_t (*)(void*, std::int32_t, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3D7D0U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x3DC90; ?RenderItemNoFallback@@YAJPEAUtag_STRING_ANALYSIS@@HHPEAU_ABC@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_RenderItemNoFallback(void* p0, std::int32_t p1, std::int32_t p2, void* p3) {
    using Fn = std::int32_t (*)(void*, std::int32_t, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3DC90U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x3E960; ?FindOrCreateSizeCacheUsingRealizationID@@YAJPEAUHDC__@@PEAPEAUSIZE_CACHE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_FindOrCreateSizeCacheUsingRealizationID(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3E960U)));
    return target(p0, p1);
}

// RVA 0x3EE60; ?CanMerge@@YA_NPEAUtag_SCRIPT_ITEM@@0@Z; PDB internal.
[[nodiscard]] inline bool global_CanMerge(void* p0, void* p1) {
    using Fn = bool (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3EE60U)));
    return target(p0, p1);
}

// RVA 0x3F8A0; ?SetInputBuffers@@YAJPEAUtag_STRING_ANALYSIS@@KPEBXHH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_SetInputBuffers(void* p0, std::uint32_t p1, const void* p2, std::int32_t p3, std::int32_t p4) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, const void*, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3F8A0U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x3F9E0; ?AllocateAnalysis@@YAJKHHHPEAPEAUtag_STRING_ANALYSIS@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_AllocateAnalysis(std::uint32_t p0, std::int32_t p1, std::int32_t p2, std::int32_t p3, void* p4) {
    using Fn = std::int32_t (*)(std::uint32_t, std::int32_t, std::int32_t, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3F9E0U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0x3FCC0; ?ScriptItemizeCommon@@YAJPEB_WHHPEBUtag_SCRIPT_CONTROL@@PEBUtag_SCRIPT_STATE@@HPEAUtag_SCRIPT_ITEM@@PEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ScriptItemizeCommon(const void* p0, std::int32_t p1, std::int32_t p2, const void* p3, const void* p4, std::int32_t p5, void* p6, void* p7) {
    using Fn = std::int32_t (*)(const void*, std::int32_t, std::int32_t, const void*, const void*, std::int32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x3FCC0U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7);
}

// RVA 0x40200; ?ScriptTokenize@@YAJPEB_WHHHPEAUTOKEN@@PEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ScriptTokenize(const void* p0, std::int32_t p1, std::int32_t p2, std::int32_t p3, void* p4, void* p5) {
    using Fn = std::int32_t (*)(const void*, std::int32_t, std::int32_t, std::int32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x40200U)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0x40CC0; ?MergeCharClass@@YAFFPEAF@Z; PDB internal.
[[nodiscard]] inline std::int16_t global_MergeCharClass(std::int16_t p0, void* p1) {
    using Fn = std::int16_t (*)(std::int16_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x40CC0U)));
    return target(p0, p1);
}

// RVA 0x41050; ?SortEntries@@YAXPEAUCacheEntry@@G@Z; PDB internal.
inline void global_SortEntries(void* p0, std::uint16_t p1) {
    using Fn = void (*)(void*, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x41050U)));
    target(p0, p1);
}

// RVA 0x41790; ?WriteCache@@YA_NPEAUCacheEntry@@GPEAGGGGG@Z; PDB internal.
[[nodiscard]] inline bool global_WriteCache(void* p0, std::uint16_t p1, void* p2, std::uint16_t p3, std::uint16_t p4, std::uint16_t p5, std::uint16_t p6) {
    using Fn = bool (*)(void*, std::uint16_t, void*, std::uint16_t, std::uint16_t, std::uint16_t, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x41790U)));
    return target(p0, p1, p2, p3, p4, p5, p6);
}

// RVA 0x41A70; ?bPlay@MRCREATEBRUSHINDIRECT@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRCREATEBRUSHINDIRECT_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x41A70U)));
    return target(self, p0, p1, p2);
}

// RVA 0x421D0; ?CalculateCacheSize@@YAXPEAUCacheEntry@@GPEAG1@Z; PDB internal.
inline void global_CalculateCacheSize(void* p0, std::uint16_t p1, void* p2, void* p3) {
    using Fn = void (*)(void*, std::uint16_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x421D0U)));
    target(p0, p1, p2, p3);
}

// RVA 0x443B0; ?bPlay@MRMETAFILE@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRMETAFILE_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x443B0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x44460; ?MyGetPrinterDriver@@YAPEAXPEAXK@Z; PDB internal.
[[nodiscard]] inline void* global_MyGetPrinterDriver(void* p0, std::uint32_t p1) {
    using Fn = void* (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x44460U)));
    return target(p0, p1);
}

// RVA 0x44868; ?Merge@@YAXPEAUtag_SCRIPT_ITEM@@0@Z; PDB internal.
inline void global_Merge(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x44868U)));
    target(p0, p1);
}

// RVA 0x44978; ?Resize@?$MemoryBuffer@USHAPING_CHAR_FLAGS@@@@QEAAHJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t MemoryBuffer_struct_SHAPING_CHAR_FLAGS__Resize(void* self, std::int32_t p0) {
    using Fn = std::int32_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x44978U)));
    return target(self, p0);
}

// RVA 0x44AF0; ?CtrlShape@@YAJPEAUHDC__@@PEAPEAXPEB_WHHPEAUtag_SCRIPT_ANALYSIS@@KKPEAG4PEAUtag_SCRIPT_VISATTR@@PEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CtrlShape(void* p0, void* p1, const void* p2, std::int32_t p3, std::int32_t p4, void* p5, std::uint32_t p6, std::uint32_t p7, void* p8, void* p9, void* p10, void* p11) {
    using Fn = std::int32_t (*)(void*, void*, const void*, std::int32_t, std::int32_t, void*, std::uint32_t, std::uint32_t, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x44AF0U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11);
}

// RVA 0x44CA0; ?Layout@@YAHPEAUSCRIPT_LAYOUT@@HH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_Layout(void* p0, std::int32_t p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x44CA0U)));
    return target(p0, p1, p2);
}

// RVA 0x44EEC; ?ScriptStringExpandTabs@@YAJPEAUtag_STRING_ANALYSIS@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ScriptStringExpandTabs(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x44EECU)));
    return target(p0);
}

// RVA 0x454E4; ?ScriptXtoCluster@@YAJHHPEBUtag_SCRIPT_ANALYSIS@@HPEBGPEBHPEAH333@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ScriptXtoCluster(std::int32_t p0, std::int32_t p1, const void* p2, std::int32_t p3, const void* p4, const void* p5, void* p6, void* p7, void* p8, void* p9) {
    using Fn = std::int32_t (*)(std::int32_t, std::int32_t, const void*, std::int32_t, const void*, const void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x454E4U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9);
}

// RVA 0x45B40; ?ScriptCPtoCluster@@YAJHHPEBUtag_SCRIPT_ANALYSIS@@HPEBGPEBHPEAH333@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ScriptCPtoCluster(std::int32_t p0, std::int32_t p1, const void* p2, std::int32_t p3, const void* p4, const void* p5, void* p6, void* p7, void* p8, void* p9) {
    using Fn = std::int32_t (*)(std::int32_t, std::int32_t, const void*, std::int32_t, const void*, const void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x45B40U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9);
}

// RVA 0x45C88; ?ScriptAnalyzeCluster@@YAJHHPEBUtag_SCRIPT_ANALYSIS@@HPEBGPEBHPEAH33@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ScriptAnalyzeCluster(std::int32_t p0, std::int32_t p1, const void* p2, std::int32_t p3, const void* p4, const void* p5, void* p6, void* p7, void* p8) {
    using Fn = std::int32_t (*)(std::int32_t, std::int32_t, const void*, std::int32_t, const void*, const void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x45C88U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8);
}

// RVA 0x46030; ?DesignToPP@@YAJGGJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_DesignToPP(std::uint16_t p0, std::uint16_t p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(std::uint16_t, std::uint16_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x46030U)));
    return target(p0, p1, p2);
}

// RVA 0x46538; ?GetCharMapping@?$CShapingVector@G@@QEBAJJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t CShapingVector_unsigned_short__GetCharMapping(const void* self, std::int32_t p0) {
    using Fn = std::int32_t (*)(const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x46538U)));
    return target(self, p0);
}

// RVA 0x465B8; ?CacheSurrogateFontData@@YAXPEAUtag_STRING_ANALYSIS@@@Z; PDB internal.
inline void global_CacheSurrogateFontData(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x465B8U)));
    target(p0);
}

// RVA 0x46760; ?CreateLocalizedNameXlateTable@@YAXPEAUHKEY__@@@Z; PDB internal.
inline void global_CreateLocalizedNameXlateTable(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x46760U)));
    target(p0);
}

// RVA 0x468B4; ?CopySurrogatePlaneListFromRegKey@@YAJPEAUHKEY__@@PEAD@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CopySurrogatePlaneListFromRegKey(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x468B4U)));
    return target(p0, p1);
}

// RVA 0x46CAC; ?UniStorShutdownInternal@@YAXPEAU_UNISTOR_CLIENT@@@Z; PDB internal.
inline void global_UniStorShutdownInternal(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x46CACU)));
    target(p0);
}

// RVA 0x46D50; ?UspFreeForUniStore@@YAJPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_UspFreeForUniStore(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x46D50U)));
    return target(p0);
}

// RVA 0x46D5C; ?FreeDynamicStore@@YAXPEAU_UNISTOR_CLIENT@@@Z; PDB internal.
inline void global_FreeDynamicStore(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x46D5CU)));
    target(p0);
}

// RVA 0x46E84; ?ResolveFallbackFont@@YAXPEAUtag_STRING_ANALYSIS@@H@Z; PDB internal.
inline void global_ResolveFallbackFont(void* p0, std::int32_t p1) {
    using Fn = void (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x46E84U)));
    target(p0, p1);
}

// RVA 0x470F4; ?CreateFallbackFont@@YAJPEAUtag_STRING_ANALYSIS@@HH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CreateFallbackFont(void* p0, std::int32_t p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x470F4U)));
    return target(p0, p1, p2);
}

// RVA 0x4787C; ?ComputeBaseHeaderSize@@YAKQEAUtagENHMETAHEADER@@@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_ComputeBaseHeaderSize(const void* p0) {
    using Fn = std::uint32_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4787CU)));
    return target(p0);
}

// RVA 0x47978; ?bEmpty@ERECTL@@QEAAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t ERECTL_bEmpty(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x47978U)));
    return target(self);
}

// RVA 0x47998; ?vOrder@ERECTL@@QEAAXXZ; PDB internal.
inline void ERECTL_vOrder(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x47998U)));
    target(self);
}

// RVA 0x47A00; ?ShlPlace@@YAJPEAUHDC__@@PEAPEAXPEBGHPEBUtag_SCRIPT_VISATTR@@PEAUtag_SCRIPT_ANALYSIS@@KKPEAHPEAUtagGOFFSET@@PEAU_ABC@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ShlPlace(void* p0, void* p1, const void* p2, std::int32_t p3, const void* p4, void* p5, std::uint32_t p6, std::uint32_t p7, void* p8, void* p9, void* p10) {
    using Fn = std::int32_t (*)(void*, void*, const void*, std::int32_t, const void*, void*, std::uint32_t, std::uint32_t, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x47A00U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10);
}

// RVA 0x47A90; ?GetArabicCharClass@ShapingLibraryInternal@@YAEK@Z; PDB internal.
[[nodiscard]] inline std::uint8_t ShapingLibraryInternal_GetArabicCharClass(void* self, std::uint32_t p0) {
    using Fn = std::uint8_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x47A90U)));
    return target(self, p0);
}

// RVA 0x47BC0; ?ShlShape@@YAJPEAUHDC__@@PEAPEAXPEB_WHHPEAUtag_SCRIPT_ANALYSIS@@KKPEAG4PEAUtag_SCRIPT_VISATTR@@PEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ShlShape(void* p0, void* p1, const void* p2, std::int32_t p3, std::int32_t p4, void* p5, std::uint32_t p6, std::uint32_t p7, void* p8, void* p9, void* p10, void* p11) {
    using Fn = std::int32_t (*)(void*, void*, const void*, std::int32_t, std::int32_t, void*, std::uint32_t, std::uint32_t, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x47BC0U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11);
}

// RVA 0x47CAC; ?GetHangulCharClass@ShapingLibraryInternal@@YAEK@Z; PDB internal.
[[nodiscard]] inline std::uint8_t ShapingLibraryInternal_GetHangulCharClass(void* self, std::uint32_t p0) {
    using Fn = std::uint8_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x47CACU)));
    return target(self, p0);
}

// RVA 0x47E1C; ?GetHebrewCharClass@ShapingLibraryInternal@@YAEK@Z; PDB internal.
[[nodiscard]] inline std::uint8_t ShapingLibraryInternal_GetHebrewCharClass(void* self, std::uint32_t p0) {
    using Fn = std::uint8_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x47E1CU)));
    return target(self, p0);
}

// RVA 0x47F50; ?ArabicEngineDrawGlyphs@@YAJPEAVIShapingClient@@PEAVIShapingFont@@PEBUSHAPING_PROPERTIES@@AEAVCShapingString@@AEAV?$CReadonlyShapingVector@G@@AEAV?$CReadonlyShapingVector@USHAPING_CHARPROP@@@@PEBGPEBUSHAPING_GLYPHPROP@@JPEBJ8PEBUSHAPING_GLYPHOFFSET@@PEAVIShapingDrawingSurface@@PEAXJJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ArabicEngineDrawGlyphs(void* p0, void* p1, const void* p2, void* p3, void* p4, void* p5, const void* p6, const void* p7, std::int32_t p8, const void* p9, const void* p10, const void* p11, void* p12, void* p13, std::int32_t p14, std::int32_t p15) {
    using Fn = std::int32_t (*)(void*, void*, const void*, void*, void*, void*, const void*, const void*, std::int32_t, const void*, const void*, const void*, void*, void*, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x47F50U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11, p12, p13, p14, p15);
}

// RVA 0x481FC; ?GetThaiCharClass@ShapingLibraryInternal@@YAEK@Z; PDB internal.
[[nodiscard]] inline std::uint8_t ShapingLibraryInternal_GetThaiCharClass(void* self, std::uint32_t p0) {
    using Fn = std::uint8_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x481FCU)));
    return target(self, p0);
}

// RVA 0x48360; ?NumLoadTbl@@YAJPEAUHDC__@@PEAUSIZE_CACHE@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_NumLoadTbl(void* p0, void* p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x48360U)));
    return target(p0, p1, p2);
}

// RVA 0x48428; ?NumGdipLoadTbl@@YAJPEAUHDC__@@PEAUFACE_CACHE@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_NumGdipLoadTbl(void* p0, void* p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x48428U)));
    return target(p0, p1, p2);
}

// RVA 0x48810; ?bPlay@MRFILLPATH@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRFILLPATH_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x48810U)));
    return target(self, p0, p1, p2);
}

// RVA 0x48940; ?ArabicEngineLoadEngine@@YAJPEAVIShapingClient@@PEAVIShapingFont@@PEAVIShapingCacheWriter@@J@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ArabicEngineLoadEngine(void* p0, void* p1, void* p2, std::int32_t p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x48940U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x48B74; ?GetFontKashidaInfo@ShapingLibraryInternal@@YAJPEAVIShapingClient@@PEAVIShapingFont@@PEAGJPEAJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t ShapingLibraryInternal_GetFontKashidaInfo(void* self, void* p0, void* p1, void* p2, std::int32_t p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x48B74U)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0x48D58; ?BuildExtenderGlyphTable@ShapingLibraryInternal@@YAJPEAVIShapingClient@@PEAVIShapingFont@@PEAGK@Z; PDB internal.
[[nodiscard]] inline std::int32_t ShapingLibraryInternal_BuildExtenderGlyphTable(void* self, void* p0, void* p1, void* p2, std::uint32_t p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x48D58U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x48E78; ?IsValidPair@ShapingLibraryInternal@@YAHEE@Z; PDB internal.
[[nodiscard]] inline std::int32_t ShapingLibraryInternal_IsValidPair(void* self, std::uint8_t p0, std::uint8_t p1) {
    using Fn = std::int32_t (*)(void*, std::uint8_t, std::uint8_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x48E78U)));
    return target(self, p0, p1);
}

// RVA 0x48EC0; ?SetSize@?$AutoBuffer@E$0KA@@@QEAAXH@Z; PDB internal.
inline void AutoBuffer_unsigned_char__160__SetSize(void* self, std::int32_t p0) {
    using Fn = void (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x48EC0U)));
    target(self, p0);
}

// RVA 0x49270; ?Term@EMFContainer@@QEAAXXZ; PDB internal.
inline void EMFContainer_Term(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x49270U)));
    target(self);
}

// RVA 0x49910; ?InitialFindOrCreateSizeCache@@YAJPEAUHDC__@@PEAPEAUSIZE_CACHE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_InitialFindOrCreateSizeCache(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x49910U)));
    return target(p0, p1);
}

// RVA 0x49BB0; ?ArabicLoadTbl@@YAJPEAUHDC__@@PEAUSIZE_CACHE@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ArabicLoadTbl(void* p0, void* p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x49BB0U)));
    return target(p0, p1, p2);
}

// RVA 0x49C7C; ?FindDataInDynamicStore@@YAJPEAU_UNISTOR_CLIENT@@PEAXKKEPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_FindDataInDynamicStore(void* p0, void* p1, std::uint32_t p2, std::uint32_t p3, std::uint8_t p4, void* p5) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, std::uint32_t, std::uint8_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x49C7CU)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0x49D30; ?bPlay@MRSTRETCHDIBITS@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRSTRETCHDIBITS_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x49D30U)));
    return target(self, p0, p1, p2);
}

// RVA 0x4A0FC; ?bValidOffExt@MR@@QEAAHPEAUtagHANDLETABLE@@KK@Z; PDB internal.
[[nodiscard]] inline std::int32_t MR_bValidOffExt(void* self, void* p0, std::uint32_t p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4A0FCU)));
    return target(self, p0, p1, p2);
}

// RVA 0x4B850; ?vFreeMFAlt@@YAXPEAVMF@@H@Z; PDB internal.
inline void global_vFreeMFAlt(void* p0, std::int32_t p1) {
    using Fn = void (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4B850U)));
    target(p0, p1);
}

// RVA 0x4BB18; ?FindUserModePrinterDriver@@YAPEAU_UMPD@@PEBGKH@Z; PDB internal.
[[nodiscard]] inline void* global_FindUserModePrinterDriver(const void* p0, std::uint32_t p1, std::int32_t p2) {
    using Fn = void* (*)(const void*, std::uint32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4BB18U)));
    return target(p0, p1, p2);
}

// RVA 0x4BBA0; ?DuplicateDriverInfo5W@@YAPEAU_DRIVER_INFO_5W@@PEAU1@@Z; PDB internal.
[[nodiscard]] inline void* global_DuplicateDriverInfo5W(void* p0) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4BBA0U)));
    return target(p0);
}

// RVA 0x4CD50; ?bCheckRecord@MRFORCEUFIMAPPING@@QEAAHPEAUtagHANDLETABLE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRFORCEUFIMAPPING_bCheckRecord(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4CD50U)));
    return target(self, p0);
}

// RVA 0x4CD90; ?bPlay@MRFORCEUFIMAPPING@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRFORCEUFIMAPPING_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4CD90U)));
    return target(self, p0, p1, p2);
}

// RVA 0x4DCE0; ?bCheckRecord@MRGDICOMMENT@@QEAAHPEAUtagHANDLETABLE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRGDICOMMENT_bCheckRecord(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4DCE0U)));
    return target(self, p0);
}

// RVA 0x4DD1C; ?bIsPublicComment@MRGDICOMMENT@@QEAAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t MRGDICOMMENT_bIsPublicComment(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4DD1CU)));
    return target(self);
}

// RVA 0x4DD40; ?bPlay@MRGDICOMMENT@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRGDICOMMENT_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4DD40U)));
    return target(self, p0, p1, p2);
}

// RVA 0x4E170; ?bCheckRecord@MRBPP16@@QEAAHPEAUtagHANDLETABLE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRBPP16_bCheckRecord(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4E170U)));
    return target(self, p0);
}

// RVA 0x4E200; ?bPlay@MRBPP16@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRBPP16_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4E200U)));
    return target(self, p0, p1, p2);
}

// RVA 0x4E3D0; ?bCheckRecord@MRSMALLTEXTOUT@@QEAAHPEAUtagHANDLETABLE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRSMALLTEXTOUT_bCheckRecord(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4E3D0U)));
    return target(self, p0);
}

// RVA 0x4E480; ?bPlay@MRSMALLTEXTOUT@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRSMALLTEXTOUT_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4E480U)));
    return target(self, p0, p1, p2);
}

// RVA 0x4E5D0; ?bPlay@MRSETMETARGN@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRSETMETARGN_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4E5D0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x4E610; ?bPlay@MRINTERSECTCLIPRECT@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRINTERSECTCLIPRECT_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4E610U)));
    return target(self, p0, p1, p2);
}

// RVA 0x4E670; ?bPlay@MRSETCOLORSPACE@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRSETCOLORSPACE_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4E670U)));
    return target(self, p0, p1, p2);
}

// RVA 0x4EE70; ?bPlay@MRSETROP2@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRSETROP2_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4EE70U)));
    return target(self, p0, p1, p2);
}

// RVA 0x4EEC0; ?bPlay@MRSETLAYOUT@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRSETLAYOUT_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4EEC0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x4EF40; ?bPlay@MRSETBRUSHORGEX@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRSETBRUSHORGEX_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4EF40U)));
    return target(self, p0, p1, p2);
}

// RVA 0x4EFA8; ?pvMapView@EMFContainer@@AEAAPEAXPEA_KPEAI@Z; PDB internal.
[[nodiscard]] inline void* EMFContainer_pvMapView(void* self, void* p0, void* p1) {
    using Fn = void* (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4EFA8U)));
    return target(self, p0, p1);
}

// RVA 0x4F180; ?bPlay@MRBITBLT@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRBITBLT_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4F180U)));
    return target(self, p0, p1, p2);
}

// RVA 0x4F37C; ?bClipped@MF@@QEAAHAEAVERECTL@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MF_bClipped(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4F37CU)));
    return target(self, p0);
}

// RVA 0x4F3E0; ?bCheckRecord@MRBB@@QEAAHPEAUtagHANDLETABLE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRBB_bCheckRecord(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4F3E0U)));
    return target(self, p0);
}

// RVA 0x4F440; ?bPlay@MRSELECTCLIPPATH@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRSELECTCLIPPATH_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4F440U)));
    return target(self, p0, p1, p2);
}

// RVA 0x4F4E0; ?bPlay@MRSETMITERLIMIT@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRSETMITERLIMIT_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4F4E0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x4F540; ?bPlay@MRSETSTRETCHBLTMODE@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRSETSTRETCHBLTMODE_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4F540U)));
    return target(self, p0, p1, p2);
}

// RVA 0x4F590; ?bPlay@MRMOVETOEX@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRMOVETOEX_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4F590U)));
    return target(self, p0, p1, p2);
}

// RVA 0x4F690; ?bPlay@MRCLOSEFIGURE@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRCLOSEFIGURE_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4F690U)));
    return target(self, p0, p1, p2);
}

// RVA 0x4F7C0; ?bPlay@MRLINETO@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRLINETO_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4F7C0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x4F950; ?RecordSelection@@YAHPEBUtag_STRING_ANALYSIS@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_RecordSelection(const void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4F950U)));
    return target(p0, p1);
}

// RVA 0x4FB10; ?AddPartRun@@YAHPEAUSELECTIONLIST@@HH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_AddPartRun(void* p0, std::int32_t p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4FB10U)));
    return target(p0, p1, p2);
}

// RVA 0x4FB90; ?DisplaySelections@@YAJPEAUtag_STRING_ANALYSIS@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_DisplaySelections(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x4FB90U)));
    return target(p0);
}

// RVA 0x50F90; ?bPlay@MRDELETECOLORSPACE@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PE export.
[[nodiscard]] inline std::int32_t MRDELETECOLORSPACE_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x50F90U)));
    return target(self, p0, p1, p2);
}

// RVA 0x50FA8; ??A?$CShapingVector@G@@QEAAAEAGJ@Z; PDB internal.
[[nodiscard]] inline void* CShapingVector_unsigned_short__operator(void* self, std::int32_t p0) {
    using Fn = void* (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x50FA8U)));
    return target(self, p0);
}

// RVA 0x51340; ?ReleaseOtlTable@ClientData@@UEAAXJPEBXJ@Z; PE export.
inline void ClientData_ReleaseOtlTable(void* self, std::int32_t p0, const void* p1, std::int32_t p2) {
    using Fn = void (*)(void*, std::int32_t, const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x51340U)));
    target(self, p0, p1, p2);
}

// RVA 0x55B90; ?ShlFreeTbl@@YAJPEAUFACE_CACHE@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ShlFreeTbl(void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x55B90U)));
    return target(p0, p1);
}

// RVA 0x55C10; ?FreeGlyphPointCoords@COtlsClient@@UEAAJGPEAUotlPlacement@@@Z; PE export.
[[nodiscard]] inline std::int32_t COtlsClient_FreeGlyphPointCoords(void* self, std::uint16_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint16_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x55C10U)));
    return target(self, p0, p1);
}

// RVA 0x55C10; ?FreeGlyphPointCoords@ClientData@@UEAAJGPEAUotlPlacement@@@Z; PE export.
[[nodiscard]] inline std::int32_t ClientData_FreeGlyphPointCoords(void* self, std::uint16_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint16_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x55C10U)));
    return target(self, p0, p1);
}

// RVA 0x55C10; ?GetDefaultAdv@COtlsClient@@UEAAJPEBVotlList@@PEAV2@@Z; PE export.
[[nodiscard]] inline std::int32_t COtlsClient_GetDefaultAdv(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x55C10U)));
    return target(self, p0, p1);
}

// RVA 0x55C10; ?ReleaseCache@COtlsClient@@UEAAJKPEBXJ@Z; PE export.
[[nodiscard]] inline std::int32_t COtlsClient_ReleaseCache(void* self, std::uint32_t p0, const void* p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x55C10U)));
    return target(self, p0, p1, p2);
}

// RVA 0x55C10; ?ReleaseCache@ClientData@@UEAAJKPEBXJ@Z; PE export.
[[nodiscard]] inline std::int32_t ClientData_ReleaseCache(void* self, std::uint32_t p0, const void* p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x55C10U)));
    return target(self, p0, p1, p2);
}

// RVA 0x55C10; ?ReleaseCacheSlot@CUspShapingFont@@UEAAJPEAVIShapingClient@@KKPEBXJPEAX@Z; PE export.
[[nodiscard]] inline std::int32_t CUspShapingFont_ReleaseCacheSlot(void* self, void* p0, std::uint32_t p1, std::uint32_t p2, const void* p3, std::int32_t p4, void* p5) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, std::uint32_t, const void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x55C10U)));
    return target(self, p0, p1, p2, p3, p4, p5);
}

// RVA 0x55C10; ?bPlay@MR@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PE export.
[[nodiscard]] inline std::int32_t MR_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x55C10U)));
    return target(self, p0, p1, p2);
}

// RVA 0x55C20; ?GetGlyphPointCoords@COtlsClient@@UEAAJGPEAPEAUotlPlacement@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t COtlsClient_GetGlyphPointCoords(void* self, std::uint16_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint16_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x55C20U)));
    return target(self, p0, p1);
}

// RVA 0x55C20; ?GetGlyphPointCoords@ClientData@@UEAAJGPEAPEAUotlPlacement@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t ClientData_GetGlyphPointCoords(void* self, std::uint16_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint16_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x55C20U)));
    return target(self, p0, p1);
}

// RVA 0x55C30; ?size@otlValueRecord@@SAGG@Z; PDB internal.
[[nodiscard]] inline std::uint16_t otlValueRecord_size(std::uint16_t p0) {
    using Fn = std::uint16_t (*)(std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x55C30U)));
    return target(p0);
}

// RVA 0x6EB70; ?ObtainRecordPtr@EMFContainer@@QEAAPEAUtagENHMETARECORD@@I@Z; PDB internal.
[[nodiscard]] inline void* EMFContainer_ObtainRecordPtr(void* self, std::uint32_t p0) {
    using Fn = void* (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6EB70U)));
    return target(self, p0);
}

// RVA 0x6EBD0; ?ObtainPtr@EMFContainer@@QEAAPEAXII@Z; PDB internal.
[[nodiscard]] inline void* EMFContainer_ObtainPtr(void* self, std::uint32_t p0, std::uint32_t p1) {
    using Fn = void* (*)(void*, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6EBD0U)));
    return target(self, p0, p1);
}

// RVA 0x6ED20; ?bValidBoundedSize@MF@@QEAAHPEAXK@Z; PDB internal.
[[nodiscard]] inline std::int32_t MF_bValidBoundedSize(void* self, void* p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6ED20U)));
    return target(self, p0, p1);
}

// RVA 0x6ED50; ?bCheckRecord@MRSTRETCHDIBITS@@QEAAHPEAUtagHANDLETABLE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRSTRETCHDIBITS_bCheckRecord(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6ED50U)));
    return target(self, p0);
}

// RVA 0x6EDD0; ?bCheckRecord@MRXD@@QEAAHPEAUtagHANDLETABLE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRXD_bCheckRecord(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6EDD0U)));
    return target(self, p0);
}

// RVA 0x6EE10; ?bCheckRecord@MRROUNDRECT@@QEAAHPEAUtagHANDLETABLE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRROUNDRECT_bCheckRecord(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6EE10U)));
    return target(self, p0);
}

// RVA 0x6EE10; ?bCheckRecord@MRX@@QEAAHPEAUtagHANDLETABLE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRX_bCheckRecord(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6EE10U)));
    return target(self, p0);
}

// RVA 0x6EF78; ?Enables@otlEnablesCache@@QEAA_NPEBUotlFeatureDesc@@GG@Z; PDB internal.
[[nodiscard]] inline bool otlEnablesCache_Enables(void* self, const void* p0, std::uint16_t p1, std::uint16_t p2) {
    using Fn = bool (*)(void*, const void*, std::uint16_t, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6EF78U)));
    return target(self, p0, p1, p2);
}

// RVA 0x6F01C; ?FindLookupList@otlTableCacheData@@QEAAPEAGG@Z; PDB internal.
[[nodiscard]] inline void* otlTableCacheData_FindLookupList(void* self, std::uint16_t p0) {
    using Fn = void* (*)(void*, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6F01CU)));
    return target(self, p0);
}

// RVA 0x6F074; ?Detach@otlCacheManager@@QEAAXAEAVotlResourceMgr@@@Z; PDB internal.
inline void otlCacheManager_Detach(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x6F074U)));
    target(self, p0);
}

// RVA 0x8D458; ?AddFontExtRecord@EMFSpoolData@@QEAAHKK@Z; PDB internal.
[[nodiscard]] inline std::int32_t EMFSpoolData_AddFontExtRecord(void* self, std::uint32_t p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8D458U)));
    return target(self, p0, p1);
}

// RVA 0x8D4F0; ?Cleanup@EMFSpoolData@@QEAAXXZ; PDB internal.
inline void EMFSpoolData_Cleanup(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8D4F0U)));
    target(self);
}

// RVA 0x8D51C; ?CompleteEMFData@EMFSpoolData@@QEAAHKPEAPEAXPEA_K@Z; PDB internal.
[[nodiscard]] inline std::int32_t EMFSpoolData_CompleteEMFData(void* self, std::uint32_t p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8D51CU)));
    return target(self, p0, p1, p2);
}

// RVA 0x8D624; ?FlushFontExtRecords@EMFSpoolData@@AEAAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t EMFSpoolData_FlushFontExtRecords(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8D624U)));
    return target(self);
}

// RVA 0x8D678; ?FlushPage@EMFSpoolData@@QEAAHK@Z; PDB internal.
[[nodiscard]] inline std::int32_t EMFSpoolData_FlushPage(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8D678U)));
    return target(self, p0);
}

// RVA 0x8D750; ?FlushTempBuffer@EMFSpoolData@@AEAAHPEAU_TempSpoolBuf@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t EMFSpoolData_FlushTempBuffer(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8D750U)));
    return target(self, p0);
}

// RVA 0x8D790; ?FreeTempBuffers@EMFSpoolData@@AEAAXH@Z; PDB internal.
inline void EMFSpoolData_FreeTempBuffers(void* self, std::int32_t p0) {
    using Fn = void (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8D790U)));
    target(self, p0);
}

// RVA 0x8D800; ?GetEMFData@EMFSpoolData@@QEAAHPEAVMDC@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t EMFSpoolData_GetEMFData(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8D800U)));
    return target(self, p0);
}

// RVA 0x8D880; ?Init@EMFSpoolData@@QEAAHPEAXH@Z; PDB internal.
[[nodiscard]] inline std::int32_t EMFSpoolData_Init(void* self, void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8D880U)));
    return target(self, p0, p1);
}

// RVA 0x8D924; ?MapFile@EMFSpoolData@@QEAAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t EMFSpoolData_MapFile(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8D924U)));
    return target(self);
}

// RVA 0x8D96C; ?ResizeCurrentBuffer@EMFSpoolData@@QEAAHK@Z; PDB internal.
[[nodiscard]] inline std::int32_t EMFSpoolData_ResizeCurrentBuffer(void* self, std::uint32_t p0) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8D96CU)));
    return target(self, p0);
}

// RVA 0x8DAAC; ?UnmapFile@EMFSpoolData@@QEAAXH@Z; PDB internal.
inline void EMFSpoolData_UnmapFile(void* self, std::int32_t p0) {
    using Fn = void (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8DAACU)));
    target(self, p0);
}

// RVA 0x8DB4C; ?WriteData@EMFSpoolData@@QEAAHPEAXK@Z; PDB internal.
[[nodiscard]] inline std::int32_t EMFSpoolData_WriteData(void* self, void* p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8DB4CU)));
    return target(self, p0, p1);
}

// RVA 0x8DBF4; ?WriteTempData@EMFSpoolData@@AEAAHPEAPEAU_TempSpoolBuf@@PEAXK@Z; PDB internal.
[[nodiscard]] inline std::int32_t EMFSpoolData_WriteTempData(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8DBF4U)));
    return target(self, p0, p1, p2);
}

// RVA 0x8DE40; ?CompleteEMFData@MDC@@QEAAPEAXH@Z; PDB internal.
[[nodiscard]] inline void* MDC_CompleteEMFData(void* self, std::int32_t p0) {
    using Fn = void* (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8DE40U)));
    return target(self, p0);
}

// RVA 0x8DE94; ?GetDWordCheckSum@@YAKIPEAK@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_GetDWordCheckSum(std::uint32_t p0, void* p1) {
    using Fn = std::uint32_t (*)(std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8DE94U)));
    return target(p0, p1);
}

// RVA 0x8DEB0; ?InternalGetEnhMetaFileDescription@@YAIPEAXIPEADH@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_InternalGetEnhMetaFileDescription(void* p0, std::uint32_t p1, void* p2, std::int32_t p3) {
    using Fn = std::uint32_t (*)(void*, std::uint32_t, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8DEB0U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x8E038; ?IsEmbeddedMetaFile@@YAJQEAVMF@@QEAUtagENHMETAHEADER@@PEAPEAUtagEMRGDICOMMENT_WINDOWS_METAFILE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_IsEmbeddedMetaFile(const void* p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(const void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8E038U)));
    return target(p0, p1, p2);
}

// RVA 0x8F1E0; ?SignedCJSCAN@@YAHJJJPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_SignedCJSCAN(std::int32_t p0, std::int32_t p1, std::int32_t p2, void* p3) {
    using Fn = std::int32_t (*)(std::int32_t, std::int32_t, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8F1E0U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x8F208; ?SizeOf_MRCREATECOLORSPACEW@@YAHKPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_SizeOf_MRCREATECOLORSPACEW(std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8F208U)));
    return target(p0, p1);
}

// RVA 0x8F22C; ?SizeOf_MRESCAPE@MRESCAPE@@SAHHPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRESCAPE_SizeOf_MRESCAPE(std::int32_t p0, void* p1) {
    using Fn = std::int32_t (*)(std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8F22CU)));
    return target(p0, p1);
}

// RVA 0x8F2B0; ?bCommit@MDC@@QEAAHAEAUtagENHMETARECORD@@IPEAUtagPALETTEENTRY@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MDC_bCommit(void* self, void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8F2B0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x8F3B0; ?bInit@MRBB@@QEAAHKPEAVMDC@@JJJJKJJPEAUtagXFORM@@KPEAUtagBITMAPINFOHEADER@@PEAXKKKK@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRBB_bInit(void* self, std::uint32_t p0, void* p1, std::int32_t p2, std::int32_t p3, std::int32_t p4, std::int32_t p5, std::uint32_t p6, std::int32_t p7, std::int32_t p8, void* p9, std::uint32_t p10, void* p11, void* p12, std::uint32_t p13, std::uint32_t p14, std::uint32_t p15, std::uint32_t p16) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*, std::int32_t, std::int32_t, std::int32_t, std::int32_t, std::uint32_t, std::int32_t, std::int32_t, void*, std::uint32_t, void*, void*, std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8F3B0U)));
    return target(self, p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11, p12, p13, p14, p15, p16);
}

// RVA 0x8F570; ?bInit@MRBR@@QEAAHKPEAVMDC@@PEAXKK@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRBR_bInit(void* self, std::uint32_t p0, void* p1, void* p2, std::uint32_t p3, std::uint32_t p4) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*, void*, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8F570U)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0x8F5C4; ?bInit@MRBRUSH@@QEAAHKPEAXK0AEAUtagBITMAPINFOHEADER@@KKK@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRBRUSH_bInit(void* self, std::uint32_t p0, void* p1, std::uint32_t p2, void* p3, void* p4, std::uint32_t p5, std::uint32_t p6, std::uint32_t p7) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*, std::uint32_t, void*, void*, std::uint32_t, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8F5C4U)));
    return target(self, p0, p1, p2, p3, p4, p5, p6, p7);
}

// RVA 0x8F6B8; ?bInit@MREXTCREATEPEN@@QEAAHPEAXKHPEAUtagEXTLOGPEN32@@0AEAUtagBITMAPINFOHEADER@@KK@Z; PDB internal.
[[nodiscard]] inline std::int32_t MREXTCREATEPEN_bInit(void* self, void* p0, std::uint32_t p1, std::int32_t p2, void* p3, void* p4, void* p5, std::uint32_t p6, std::uint32_t p7) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, std::int32_t, void*, void*, void*, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8F6B8U)));
    return target(self, p0, p1, p2, p3, p4, p5, p6, p7);
}

// RVA 0x8F7F4; ?bInit@MRMASKBLT@@QEAAHPEAVMDC@@JJJJKJJPEAUtagXFORM@@KPEAUtagBITMAPINFOHEADER@@PEAXKKKKJJ23KKKK@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRMASKBLT_bInit(void* self, void* p0, std::int32_t p1, std::int32_t p2, std::int32_t p3, std::int32_t p4, std::uint32_t p5, std::int32_t p6, std::int32_t p7, void* p8, std::uint32_t p9, void* p10, void* p11, std::uint32_t p12, std::uint32_t p13, std::uint32_t p14, std::uint32_t p15, std::int32_t p16, std::int32_t p17, void* p18, void* p19, std::uint32_t p20, std::uint32_t p21, std::uint32_t p22, std::uint32_t p23) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t, std::int32_t, std::int32_t, std::int32_t, std::uint32_t, std::int32_t, std::int32_t, void*, std::uint32_t, void*, void*, std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t, std::int32_t, std::int32_t, void*, void*, std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8F7F4U)));
    return target(self, p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11, p12, p13, p14, p15, p16, p17, p18, p19, p20, p21, p22, p23);
}

// RVA 0x8F990; ?bInit@MRPLGBLT@@QEAAHPEAVMDC@@PEBUtagPOINT@@JJJJPEAUtagXFORM@@KPEAUtagBITMAPINFOHEADER@@PEAXKKKKJJ34KKKK@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRPLGBLT_bInit(void* self, void* p0, const void* p1, std::int32_t p2, std::int32_t p3, std::int32_t p4, std::int32_t p5, void* p6, std::uint32_t p7, void* p8, void* p9, std::uint32_t p10, std::uint32_t p11, std::uint32_t p12, std::uint32_t p13, std::int32_t p14, std::int32_t p15, void* p16, void* p17, std::uint32_t p18, std::uint32_t p19, std::uint32_t p20, std::uint32_t p21) {
    using Fn = std::int32_t (*)(void*, void*, const void*, std::int32_t, std::int32_t, std::int32_t, std::int32_t, void*, std::uint32_t, void*, void*, std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t, std::int32_t, std::int32_t, void*, void*, std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8F990U)));
    return target(self, p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11, p12, p13, p14, p15, p16, p17, p18, p19, p20, p21);
}

// RVA 0x8FC18; ?vInit@MRBDIB@@QEAAXKPEAVMDC@@JJJJJJKKPEBUtagBITMAPINFO@@KKPEBXKK2@Z; PDB internal.
inline void MRBDIB_vInit(void* self, std::uint32_t p0, void* p1, std::int32_t p2, std::int32_t p3, std::int32_t p4, std::int32_t p5, std::int32_t p6, std::int32_t p7, std::uint32_t p8, std::uint32_t p9, const void* p10, std::uint32_t p11, std::uint32_t p12, const void* p13, std::uint32_t p14, std::uint32_t p15, const void* p16) {
    using Fn = void (*)(void*, std::uint32_t, void*, std::int32_t, std::int32_t, std::int32_t, std::int32_t, std::int32_t, std::int32_t, std::uint32_t, std::uint32_t, const void*, std::uint32_t, std::uint32_t, const void*, std::uint32_t, std::uint32_t, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8FC18U)));
    target(self, p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11, p12, p13, p14, p15, p16);
}

// RVA 0x8FDF4; ?vInit@MRGDICOMMENT@@QEAAXHPEBU_COMMENTDATABUF@@@Z; PDB internal.
inline void MRGDICOMMENT_vInit(void* self, std::int32_t p0, const void* p1) {
    using Fn = void (*)(void*, std::int32_t, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8FDF4U)));
    target(self, p0, p1);
}

// RVA 0x8FE64; ?vInit@MRSETDIBITSTODEVICE@@QEAAXPEAVMDC@@JJJJKKKKKPEBXKPEBUtagBITMAPINFO@@K1K@Z; PDB internal.
inline void MRSETDIBITSTODEVICE_vInit(void* self, void* p0, std::int32_t p1, std::int32_t p2, std::int32_t p3, std::int32_t p4, std::uint32_t p5, std::uint32_t p6, std::uint32_t p7, std::uint32_t p8, std::uint32_t p9, const void* p10, std::uint32_t p11, const void* p12, std::uint32_t p13, const void* p14, std::uint32_t p15) {
    using Fn = void (*)(void*, void*, std::int32_t, std::int32_t, std::int32_t, std::int32_t, std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t, const void*, std::uint32_t, const void*, std::uint32_t, const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8FE64U)));
    target(self, p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11, p12, p13, p14, p15);
}

// RVA 0x8FF54; ?vInit@MRSMALLTEXTOUT@@QEAAXPEAXPEAVMDC@@KHHIPEAUtagRECT@@IPEAGH@Z; PDB internal.
inline void MRSMALLTEXTOUT_vInit(void* self, void* p0, void* p1, std::uint32_t p2, std::int32_t p3, std::int32_t p4, std::uint32_t p5, void* p6, std::uint32_t p7, void* p8, std::int32_t p9) {
    using Fn = void (*)(void*, void*, void*, std::uint32_t, std::int32_t, std::int32_t, std::uint32_t, void*, std::uint32_t, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x8FF54U)));
    target(self, p0, p1, p2, p3, p4, p5, p6, p7, p8, p9);
}

// RVA 0x900C8; ?vInit@MRSTRETCHDIBITS@@QEAAXPEAVMDC@@JJJJJJJJKKPEBXKPEBUtagBITMAPINFO@@KK1K@Z; PDB internal.
inline void MRSTRETCHDIBITS_vInit(void* self, void* p0, std::int32_t p1, std::int32_t p2, std::int32_t p3, std::int32_t p4, std::int32_t p5, std::int32_t p6, std::int32_t p7, std::int32_t p8, std::uint32_t p9, std::uint32_t p10, const void* p11, std::uint32_t p12, const void* p13, std::uint32_t p14, std::uint32_t p15, const void* p16, std::uint32_t p17) {
    using Fn = void (*)(void*, void*, std::int32_t, std::int32_t, std::int32_t, std::int32_t, std::int32_t, std::int32_t, std::int32_t, std::int32_t, std::uint32_t, std::uint32_t, const void*, std::uint32_t, const void*, std::uint32_t, std::uint32_t, const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x900C8U)));
    target(self, p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11, p12, p13, p14, p15, p16, p17);
}

// RVA 0x901F0; ?vInitBeginGroupEMF@MRGDICOMMENT@@QEAAXPEAUtagENHMETAHEADER@@@Z; PDB internal.
inline void MRGDICOMMENT_vInitBeginGroupEMF(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x901F0U)));
    target(self, p0);
}

// RVA 0x902E4; ?vSetMetaBounds@MDC@@QEAAXXZ; PDB internal.
inline void MDC_vSetMetaBounds(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x902E4U)));
    target(self);
}

// RVA 0x94FBC; ?ObtainEOFRecordPtr@EMFContainer@@QEAAPEAUtagEMREOF@@PEAK@Z; PDB internal.
[[nodiscard]] inline void* EMFContainer_ObtainEOFRecordPtr(void* self, void* p0) {
    using Fn = void* (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x94FBCU)));
    return target(self, p0);
}

// RVA 0x95034; ?bFlush@MDC@@QEAAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t MDC_bFlush(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x95034U)));
    return target(self);
}

// RVA 0x95084; ?pmetalinkNext@METALINK@@QEAAPEAV1@XZ; PDB internal.
[[nodiscard]] inline void* METALINK_pmetalinkNext(void* self) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x95084U)));
    return target(self);
}

// RVA 0x950C0; ?vAddToMetaFilePalette@MDC@@QEAAXIPEAUtagPALETTEENTRY@@@Z; PDB internal.
inline void MDC_vAddToMetaFilePalette(void* self, std::uint32_t p0, void* p1) {
    using Fn = void (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x950C0U)));
    target(self, p0, p1);
}

// RVA 0x9512C; ?vNext@METALINK@@QEAAXXZ; PDB internal.
inline void METALINK_vNext(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9512CU)));
    target(self);
}

// RVA 0x951A4; ??4BitmapInfoPtr@@QEAAAEAV0@AEAV0@@Z; PDB internal.
[[nodiscard]] inline void* BitmapInfoPtr_operator(void* self, void* p0) {
    using Fn = void* (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x951A4U)));
    return target(self, p0);
}

// RVA 0x951E4; ?Attach@BitmapInfoPtr@@QEAAXPEAUtagBITMAPINFO@@_N@Z; PDB internal.
inline void BitmapInfoPtr_Attach(void* self, void* p0, bool p1) {
    using Fn = void (*)(void*, void*, bool);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x951E4U)));
    target(self, p0, p1);
}

// RVA 0x95278; ?GetValidUserDataSize@MRESCAPE@@IEBAKXZ; PDB internal.
[[nodiscard]] inline std::uint32_t MRESCAPE_GetValidUserDataSize(const void* self) {
    using Fn = std::uint32_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x95278U)));
    return target(self);
}

// RVA 0x95378; ?bCheckBitmap@MR@@QEAAHPEAUtagHANDLETABLE@@KKKKKKPEAVBitmapInfoPtr@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MR_bCheckBitmap(void* self, void* p0, std::uint32_t p1, std::uint32_t p2, std::uint32_t p3, std::uint32_t p4, std::uint32_t p5, std::uint32_t p6, void* p7) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x95378U)));
    return target(self, p0, p1, p2, p3, p4, p5, p6, p7);
}

// RVA 0x9538C; ?bCheckBitmapInfo@MR@@QEAAHPEAUtagHANDLETABLE@@KKKPEAVBitmapInfoPtr@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MR_bCheckBitmapInfo(void* self, void* p0, std::uint32_t p1, std::uint32_t p2, std::uint32_t p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, std::uint32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9538CU)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0x953A0; ?bCheckRecord@MRANGLEARC@@QEAAHPEAUtagHANDLETABLE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRANGLEARC_bCheckRecord(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x953A0U)));
    return target(self, p0);
}

// RVA 0x953E0; ?bCheckRecord@MRBP@@QEAAHPEAUtagHANDLETABLE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRBP_bCheckRecord(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x953E0U)));
    return target(self, p0);
}

// RVA 0x95440; ?bCheckRecord@MRBPP@@QEAAHPEAUtagHANDLETABLE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRBPP_bCheckRecord(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x95440U)));
    return target(self, p0);
}

// RVA 0x954D0; ?bCheckRecord@MRBR@@QEAAHPEAUtagHANDLETABLE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRBR_bCheckRecord(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x954D0U)));
    return target(self, p0);
}

// RVA 0x95530; ?bCheckRecord@MRBRUSH@@QEAAHPEAUtagHANDLETABLE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRBRUSH_bCheckRecord(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x95530U)));
    return target(self, p0);
}

// RVA 0x955B0; ?bCheckRecord@MRCOLORMATCHTOTARGET@@QEAAHPEAUtagHANDLETABLE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRCOLORMATCHTOTARGET_bCheckRecord(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x955B0U)));
    return target(self, p0);
}

// RVA 0x95640; ?bCheckRecord@MRCREATECOLORSPACE@@QEAAHPEAUtagHANDLETABLE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRCREATECOLORSPACE_bCheckRecord(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x95640U)));
    return target(self, p0);
}

// RVA 0x956A0; ?bCheckRecord@MRCREATECOLORSPACEW@@QEAAHPEAUtagHANDLETABLE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRCREATECOLORSPACEW_bCheckRecord(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x956A0U)));
    return target(self, p0);
}

// RVA 0x95720; ?bCheckRecord@MRCREATEPALETTE@@QEAAHPEAUtagHANDLETABLE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRCREATEPALETTE_bCheckRecord(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x95720U)));
    return target(self, p0);
}

// RVA 0x95780; ?bCheckRecord@MRCREATEPEN@@QEAAHPEAUtagHANDLETABLE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRCREATEPEN_bCheckRecord(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x95780U)));
    return target(self, p0);
}

// RVA 0x957C0; ?bCheckRecord@MRDELETECOLORSPACE@@QEAAHPEAUtagHANDLETABLE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRDELETECOLORSPACE_bCheckRecord(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x957C0U)));
    return target(self, p0);
}

// RVA 0x95800; ?bCheckRecord@MREOF@@QEAAHPEAUtagHANDLETABLE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MREOF_bCheckRecord(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x95800U)));
    return target(self, p0);
}

// RVA 0x95860; ?bCheckRecord@MREPP@@QEAAHPEAUtagHANDLETABLE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MREPP_bCheckRecord(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x95860U)));
    return target(self, p0);
}

// RVA 0x958A0; ?bCheckRecord@MRESCAPE@@QEAAHPEAUtagHANDLETABLE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRESCAPE_bCheckRecord(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x958A0U)));
    return target(self, p0);
}

// RVA 0x958E0; ?bCheckRecord@MREXTCREATEPEN@@QEAAHPEAUtagHANDLETABLE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MREXTCREATEPEN_bCheckRecord(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x958E0U)));
    return target(self, p0);
}

// RVA 0x95990; ?bCheckRecord@MREXTFLOODFILL@@QEAAHPEAUtagHANDLETABLE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MREXTFLOODFILL_bCheckRecord(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x95990U)));
    return target(self, p0);
}

// RVA 0x959D0; ?bCheckRecord@MRFILLRGN@@QEAAHPEAUtagHANDLETABLE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRFILLRGN_bCheckRecord(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x959D0U)));
    return target(self, p0);
}

// RVA 0x95A30; ?bCheckRecord@MRFRAMERGN@@QEAAHPEAUtagHANDLETABLE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRFRAMERGN_bCheckRecord(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x95A30U)));
    return target(self, p0);
}

// RVA 0x95A90; ?bCheckRecord@MRGLSBOUNDEDRECORD@@QEAAHPEAUtagHANDLETABLE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRGLSBOUNDEDRECORD_bCheckRecord(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x95A90U)));
    return target(self, p0);
}

// RVA 0x95AE0; ?bCheckRecord@MRGLSRECORD@@QEAAHPEAUtagHANDLETABLE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRGLSRECORD_bCheckRecord(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x95AE0U)));
    return target(self, p0);
}

// RVA 0x95B30; ?bCheckRecord@MRGRADIENTFILL@@QEAAHPEAUtagHANDLETABLE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRGRADIENTFILL_bCheckRecord(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x95B30U)));
    return target(self, p0);
}

// RVA 0x95BC0; ?bCheckRecord@MRMASKBLT@@QEAAHPEAUtagHANDLETABLE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRMASKBLT_bCheckRecord(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x95BC0U)));
    return target(self, p0);
}

// RVA 0x95C60; ?bCheckRecord@MRMETAFILE@@QEAAHPEAUtagHANDLETABLE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRMETAFILE_bCheckRecord(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x95C60U)));
    return target(self, p0);
}

// RVA 0x95CA0; ?bCheckRecord@MRNAMEDESCAPE@@QEAAHPEAUtagHANDLETABLE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRNAMEDESCAPE_bCheckRecord(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x95CA0U)));
    return target(self, p0);
}

// RVA 0x95D50; ?bCheckRecord@MRPIXELFORMAT@@QEAAHPEAUtagHANDLETABLE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRPIXELFORMAT_bCheckRecord(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x95D50U)));
    return target(self, p0);
}

// RVA 0x95D90; ?bCheckRecord@MRPLGBLT@@QEAAHPEAUtagHANDLETABLE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRPLGBLT_bCheckRecord(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x95D90U)));
    return target(self, p0);
}

// RVA 0x95E40; ?bCheckRecord@MRPOLYDRAW16@@QEAAHPEAUtagHANDLETABLE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRPOLYDRAW16_bCheckRecord(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x95E40U)));
    return target(self, p0);
}

// RVA 0x95EA0; ?bCheckRecord@MRPOLYDRAW@@QEAAHPEAUtagHANDLETABLE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRPOLYDRAW_bCheckRecord(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x95EA0U)));
    return target(self, p0);
}

// RVA 0x95F00; ?bCheckRecord@MRPOLYTEXTOUT@@QEAAHPEAUtagHANDLETABLE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRPOLYTEXTOUT_bCheckRecord(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x95F00U)));
    return target(self, p0);
}

// RVA 0x96010; ?bCheckRecord@MRSETCOLORADJUSTMENT@@QEAAHPEAUtagHANDLETABLE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRSETCOLORADJUSTMENT_bCheckRecord(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x96010U)));
    return target(self, p0);
}

// RVA 0x96060; ?bCheckRecord@MRSETDIBITSTODEVICE@@QEAAHPEAUtagHANDLETABLE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRSETDIBITSTODEVICE_bCheckRecord(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x96060U)));
    return target(self, p0);
}

// RVA 0x960E0; ?bCheckRecord@MRSETICMPROFILE@@QEAAHPEAUtagHANDLETABLE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRSETICMPROFILE_bCheckRecord(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x960E0U)));
    return target(self, p0);
}

// RVA 0x961A0; ?bCheckRecord@MRSETLINKEDUFIS@@QEAAHPEAUtagHANDLETABLE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRSETLINKEDUFIS_bCheckRecord(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x961A0U)));
    return target(self, p0);
}

// RVA 0x96200; ?bCheckRecord@MRSETPALETTEENTRIES@@QEAAHPEAUtagHANDLETABLE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRSETPALETTEENTRIES_bCheckRecord(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x96200U)));
    return target(self, p0);
}

// RVA 0x96260; ?bCheckRecord@MRSETPIXELV@@QEAAHPEAUtagHANDLETABLE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRSETPIXELV_bCheckRecord(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x96260U)));
    return target(self, p0);
}

// RVA 0x962A0; ?bCheckRecord@MRSTARTDOC@@QEAAHPEAUtagHANDLETABLE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRSTARTDOC_bCheckRecord(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x962A0U)));
    return target(self, p0);
}

// RVA 0x962E0; ?bCheckRecord@MRALPHABLEND@@QEAAHPEAUtagHANDLETABLE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRALPHABLEND_bCheckRecord(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x962E0U)));
    return target(self, p0);
}

// RVA 0x962E0; ?bCheckRecord@MRSTRETCHBLT@@QEAAHPEAUtagHANDLETABLE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRSTRETCHBLT_bCheckRecord(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x962E0U)));
    return target(self, p0);
}

// RVA 0x962E0; ?bCheckRecord@MRTRANSPARENTBLT@@QEAAHPEAUtagHANDLETABLE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRTRANSPARENTBLT_bCheckRecord(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x962E0U)));
    return target(self, p0);
}

// RVA 0x9633C; ?bInit@MRCREATEPALETTE@@QEAAHPEAXKG@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRCREATEPALETTE_bInit(void* self, void* p0, std::uint32_t p1, std::uint16_t p2) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9633CU)));
    return target(self, p0, p1, p2);
}

// RVA 0x963E0; ?bPlay@MRABORTPATH@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRABORTPATH_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x963E0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x96410; ?bPlay@MRALPHABLEND@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRALPHABLEND_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x96410U)));
    return target(self, p0, p1, p2);
}

// RVA 0x965D0; ?bPlay@MRANGLEARC@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRANGLEARC_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x965D0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x96630; ?bPlay@MRARC@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRARC_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x96630U)));
    return target(self, p0, p1, p2);
}

// RVA 0x966A0; ?bPlay@MRARCTO@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRARCTO_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x966A0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x96710; ?bPlay@MRCHORD@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRCHORD_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x96710U)));
    return target(self, p0, p1, p2);
}

// RVA 0x96780; ?bPlay@MRCOLORCORRECTPALETTE@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRCOLORCORRECTPALETTE_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x96780U)));
    return target(self, p0, p1, p2);
}

// RVA 0x96800; ?bPlay@MRCOLORMATCHTOTARGET@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRCOLORMATCHTOTARGET_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x96800U)));
    return target(self, p0, p1, p2);
}

// RVA 0x96A40; ?bPlay@MRCREATECOLORSPACE@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRCREATECOLORSPACE_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x96A40U)));
    return target(self, p0, p1, p2);
}

// RVA 0x96AB0; ?bPlay@MRCREATECOLORSPACEW@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRCREATECOLORSPACEW_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x96AB0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x96B30; ?bPlay@MRCREATEDIBPATTERNBRUSHPT@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRCREATEDIBPATTERNBRUSHPT_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x96B30U)));
    return target(self, p0, p1, p2);
}

// RVA 0x96C00; ?bPlay@MRCREATEMONOBRUSH@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRCREATEMONOBRUSH_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x96C00U)));
    return target(self, p0, p1, p2);
}

// RVA 0x96CE0; ?bPlay@MRCREATEPALETTE@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRCREATEPALETTE_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x96CE0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x96D50; ?bPlay@MRCREATEPEN@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRCREATEPEN_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x96D50U)));
    return target(self, p0, p1, p2);
}

// RVA 0x96DC0; ?bPlay@MRESCAPE@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRESCAPE_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x96DC0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x96E40; ?bPlay@MREXCLUDECLIPRECT@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MREXCLUDECLIPRECT_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x96E40U)));
    return target(self, p0, p1, p2);
}

// RVA 0x96EA0; ?bPlay@MREXTCREATEPEN@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MREXTCREATEPEN_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x96EA0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x97030; ?bPlay@MREXTFLOODFILL@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MREXTFLOODFILL_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x97030U)));
    return target(self, p0, p1, p2);
}

// RVA 0x97190; ?bPlay@MRFILLRGN@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRFILLRGN_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x97190U)));
    return target(self, p0, p1, p2);
}

// RVA 0x97280; ?bPlay@MRFLATTENPATH@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRFLATTENPATH_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x97280U)));
    return target(self, p0, p1, p2);
}

// RVA 0x972B0; ?bPlay@MRFRAMERGN@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRFRAMERGN_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x972B0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x973A0; ?bPlay@MRGLSBOUNDEDRECORD@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRGLSBOUNDEDRECORD_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x973A0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x97410; ?bPlay@MRGLSRECORD@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRGLSRECORD_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x97410U)));
    return target(self, p0, p1, p2);
}

// RVA 0x97480; ?bPlay@MRGRADIENTFILL@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRGRADIENTFILL_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x97480U)));
    return target(self, p0, p1, p2);
}

// RVA 0x974E0; ?bPlay@MRINVERTRGN@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRINVERTRGN_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x974E0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x97590; ?bPlay@MRMASKBLT@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRMASKBLT_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x97590U)));
    return target(self, p0, p1, p2);
}

// RVA 0x97860; ?bPlay@MRNAMEDESCAPE@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRNAMEDESCAPE_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x97860U)));
    return target(self, p0, p1, p2);
}

// RVA 0x978D0; ?bPlay@MROFFSETCLIPRGN@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MROFFSETCLIPRGN_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x978D0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x97920; ?bPlay@MRPAINTRGN@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRPAINTRGN_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x97920U)));
    return target(self, p0, p1, p2);
}

// RVA 0x979D0; ?bPlay@MRPIE@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRPIE_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x979D0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x97A40; ?bPlay@MRPIXELFORMAT@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRPIXELFORMAT_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x97A40U)));
    return target(self, p0, p1, p2);
}

// RVA 0x97AD0; ?bPlay@MRPLGBLT@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRPLGBLT_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x97AD0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x97D40; ?bPlay@MRPOLYBEZIER@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRPOLYBEZIER_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x97D40U)));
    return target(self, p0, p1, p2);
}

// RVA 0x97D80; ?bPlay@MRPOLYBEZIERTO@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRPOLYBEZIERTO_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x97D80U)));
    return target(self, p0, p1, p2);
}

// RVA 0x97DC0; ?bPlay@MRPOLYDRAW16@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRPOLYDRAW16_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x97DC0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x97EB0; ?bPlay@MRPOLYDRAW@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRPOLYDRAW_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x97EB0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x97F00; ?bPlay@MRPOLYGON@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRPOLYGON_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x97F00U)));
    return target(self, p0, p1, p2);
}

// RVA 0x97F40; ?bPlay@MRPOLYLINE@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRPOLYLINE_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x97F40U)));
    return target(self, p0, p1, p2);
}

// RVA 0x97F80; ?bPlay@MRPOLYLINETO@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRPOLYLINETO_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x97F80U)));
    return target(self, p0, p1, p2);
}

// RVA 0x97FC0; ?bPlay@MRPOLYPOLYGON@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRPOLYPOLYGON_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x97FC0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x98010; ?bPlay@MRPOLYPOLYLINE@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRPOLYPOLYLINE_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x98010U)));
    return target(self, p0, p1, p2);
}

// RVA 0x98060; ?bPlay@MRPOLYTEXTOUT@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRPOLYTEXTOUT_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x98060U)));
    return target(self, p0, p1, p2);
}

// RVA 0x981D0; ?bPlay@MRREALIZEPALETTE@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRREALIZEPALETTE_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x981D0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x98210; ?bPlay@MRRECTANGLE@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRRECTANGLE_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x98210U)));
    return target(self, p0, p1, p2);
}

// RVA 0x98260; ?bPlay@MRRESIZEPALETTE@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRRESIZEPALETTE_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x98260U)));
    return target(self, p0, p1, p2);
}

// RVA 0x982B0; ?bPlay@MRROUNDRECT@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRROUNDRECT_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x982B0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x98310; ?bPlay@MRSCALEVIEWPORTEXTEX@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRSCALEVIEWPORTEXTEX_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x98310U)));
    return target(self, p0, p1, p2);
}

// RVA 0x983C0; ?bPlay@MRSCALEWINDOWEXTEX@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRSCALEWINDOWEXTEX_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x983C0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x98470; ?bPlay@MRSELECTPALETTE@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRSELECTPALETTE_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x98470U)));
    return target(self, p0, p1, p2);
}

// RVA 0x98510; ?bPlay@MRSETARCDIRECTION@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRSETARCDIRECTION_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x98510U)));
    return target(self, p0, p1, p2);
}

// RVA 0x98560; ?bPlay@MRSETCOLORADJUSTMENT@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRSETCOLORADJUSTMENT_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x98560U)));
    return target(self, p0, p1, p2);
}

// RVA 0x985A0; ?bPlay@MRSETDIBITSTODEVICE@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRSETDIBITSTODEVICE_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x985A0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x98810; ?bPlay@MRSETICMPROFILE@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRSETICMPROFILE_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x98810U)));
    return target(self, p0, p1, p2);
}

// RVA 0x98AB0; ?bPlay@MRSETLINKEDUFIS@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRSETLINKEDUFIS_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x98AB0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x98AF0; ?bPlay@MRSETMAPPERFLAGS@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRSETMAPPERFLAGS_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x98AF0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x98B40; ?bPlay@MRSETPALETTEENTRIES@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRSETPALETTEENTRIES_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x98B40U)));
    return target(self, p0, p1, p2);
}

// RVA 0x98BB0; ?bPlay@MRSETPIXELV@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRSETPIXELV_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x98BB0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x98BF0; ?bPlay@MRSETTEXTJUSTIFICATION@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRSETTEXTJUSTIFICATION_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x98BF0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x98C30; ?bPlay@MRSTARTDOC@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRSTARTDOC_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x98C30U)));
    return target(self, p0, p1, p2);
}

// RVA 0x98D50; ?bPlay@MRSTRETCHBLT@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRSTRETCHBLT_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x98D50U)));
    return target(self, p0, p1, p2);
}

// RVA 0x98F70; ?bPlay@MRSTROKEANDFILLPATH@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRSTROKEANDFILLPATH_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x98F70U)));
    return target(self, p0, p1, p2);
}

// RVA 0x98FA0; ?bPlay@MRSTROKEPATH@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRSTROKEPATH_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x98FA0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x98FD0; ?bPlay@MRTRANSPARENTBLT@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRTRANSPARENTBLT_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x98FD0U)));
    return target(self, p0, p1, p2);
}

// RVA 0x99190; ?bPlay@MRWIDENPATH@@QEAAHPEAXPEAUtagHANDLETABLE@@I@Z; PDB internal.
[[nodiscard]] inline std::int32_t MRWIDENPATH_bPlay(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x99190U)));
    return target(self, p0, p1, p2);
}

// RVA 0x991C0; ?bValidatePointCountInPolygons@@YAHPEBKKK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_bValidatePointCountInPolygons(const void* p0, std::uint32_t p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(const void*, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x991C0U)));
    return target(p0, p1, p2);
}

// RVA 0x9920C; ?vInit@MRBP16@@QEAAXKKPEBU_POINTL@@PEAVMDC@@@Z; PDB internal.
inline void MRBP16_vInit(void* self, std::uint32_t p0, std::uint32_t p1, const void* p2, void* p3) {
    using Fn = void (*)(void*, std::uint32_t, std::uint32_t, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9920CU)));
    target(self, p0, p1, p2, p3);
}

// RVA 0x99270; ?vInit@MRBPP16@@QEAAXKKKPEBKPEBU_POINTL@@PEAVMDC@@@Z; PDB internal.
inline void MRBPP16_vInit(void* self, std::uint32_t p0, std::uint32_t p1, std::uint32_t p2, const void* p3, const void* p4, void* p5) {
    using Fn = void (*)(void*, std::uint32_t, std::uint32_t, std::uint32_t, const void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x99270U)));
    target(self, p0, p1, p2, p3, p4, p5);
}

// RVA 0x992F4; ?vInit@MRBPP@@QEAAXKKKPEBKPEBU_POINTL@@PEAVMDC@@@Z; PDB internal.
inline void MRBPP_vInit(void* self, std::uint32_t p0, std::uint32_t p1, std::uint32_t p2, const void* p3, const void* p4, void* p5) {
    using Fn = void (*)(void*, std::uint32_t, std::uint32_t, std::uint32_t, const void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x992F4U)));
    target(self, p0, p1, p2, p3, p4, p5);
}

// RVA 0x99360; ?vInit@MRGRADIENTFILL@@QEAAXKPEBU_TRIVERTEX@@KQEAXKPEAVMDC@@@Z; PDB internal.
inline void MRGRADIENTFILL_vInit(void* self, std::uint32_t p0, const void* p1, std::uint32_t p2, const void* p3, std::uint32_t p4, void* p5) {
    using Fn = void (*)(void*, std::uint32_t, const void*, std::uint32_t, const void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x99360U)));
    target(self, p0, p1, p2, p3, p4, p5);
}

// RVA 0x993FC; ?vInit@MRPOLYDRAW16@@QEAAXPEAVMDC@@PEBU_POINTL@@PEBEK@Z; PDB internal.
inline void MRPOLYDRAW16_vInit(void* self, void* p0, const void* p1, const void* p2, std::uint32_t p3) {
    using Fn = void (*)(void*, void*, const void*, const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x993FCU)));
    target(self, p0, p1, p2, p3);
}

// RVA 0x99478; ?vInit@MRPOLYDRAW@@QEAAXPEAVMDC@@PEBU_POINTL@@PEBEK@Z; PDB internal.
inline void MRPOLYDRAW_vInit(void* self, void* p0, const void* p1, const void* p2, std::uint32_t p3) {
    using Fn = void (*)(void*, void*, const void*, const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x99478U)));
    target(self, p0, p1, p2, p3);
}

// RVA 0x994F8; ?vMarkFoundBad@MR@@QEAAXPEAUtagHANDLETABLE@@@Z; PDB internal.
inline void MR_vMarkFoundBad(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x994F8U)));
    target(self, p0);
}

// RVA 0x99978; ?BuildReverseCmap@ReverseCmap@@CA_NPEAUHDC__@@PEAV1@@Z; PDB internal.
[[nodiscard]] inline bool ReverseCmap_BuildReverseCmap(void* p0, void* p1) {
    using Fn = bool (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x99978U)));
    return target(p0, p1);
}

// RVA 0x99C70; ?GetMap@ReverseCmap@@SAPEBV1@PEAUHDC__@@@Z; PDB internal.
[[nodiscard]] inline const void* ReverseCmap_GetMap(void* p0) {
    using Fn = const void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x99C70U)));
    return target(p0);
}

// RVA 0x99EF0; ?IsBenignHyphen@@YA_NG@Z; PDB internal.
[[nodiscard]] inline bool global_IsBenignHyphen(std::uint16_t p0) {
    using Fn = bool (*)(std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x99EF0U)));
    return target(p0);
}

// RVA 0x99F20; ?IsBenignSpace@@YA_NG@Z; PDB internal.
[[nodiscard]] inline bool global_IsBenignSpace(std::uint16_t p0) {
    using Fn = bool (*)(std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x99F20U)));
    return target(p0);
}

// RVA 0x99FC8; ?ResolveAmbiguousMapping@ReverseCmap@@CAGGG@Z; PDB internal.
[[nodiscard]] inline std::uint16_t ReverseCmap_ResolveAmbiguousMapping(std::uint16_t p0, std::uint16_t p1) {
    using Fn = std::uint16_t (*)(std::uint16_t, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x99FC8U)));
    return target(p0, p1);
}

// RVA 0x9A440; ?AbortPrinter@PROXYPORT@@QEAAHPEAX0@Z; PDB internal.
[[nodiscard]] inline std::int32_t PROXYPORT_AbortPrinter(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9A440U)));
    return target(self, p0, p1);
}

// RVA 0x9A50C; ?Close@PROXYPORT@@QEAAXXZ; PDB internal.
inline void PROXYPORT_Close(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9A50CU)));
    target(self);
}

// RVA 0x9A57C; ?DocumentEvent@PROXYPORT@@QEAAHPEAX0PEAUHDC__@@HK0K0@Z; PDB internal.
[[nodiscard]] inline std::int32_t PROXYPORT_DocumentEvent(void* self, void* p0, void* p1, void* p2, std::int32_t p3, std::uint32_t p4, void* p5, std::uint32_t p6, void* p7) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, std::int32_t, std::uint32_t, void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9A57CU)));
    return target(self, p0, p1, p2, p3, p4, p5, p6, p7);
}

// RVA 0x9AE64; ?EndDocPrinter@PROXYPORT@@QEAAHPEAX0@Z; PDB internal.
[[nodiscard]] inline std::int32_t PROXYPORT_EndDocPrinter(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9AE64U)));
    return target(self, p0, p1);
}

// RVA 0x9AF30; ?EndPagePrinter@PROXYPORT@@QEAAHPEAX0@Z; PDB internal.
[[nodiscard]] inline std::int32_t PROXYPORT_EndPagePrinter(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9AF30U)));
    return target(self, p0, p1);
}

// RVA 0x9AFFC; ?GetUserSid@@YAPEAXPEAX@Z; PDB internal.
[[nodiscard]] inline void* global_GetUserSid(void* p0) {
    using Fn = void* (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9AFFCU)));
    return target(p0);
}

// RVA 0x9B100; ?HeapAlloc@PROXYPORT@@QEAAPEAEK@Z; PDB internal.
[[nodiscard]] inline void* PROXYPORT_HeapAlloc(void* self, std::uint32_t p0) {
    using Fn = void* (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9B100U)));
    return target(self, p0);
}

// RVA 0x9B13C; ?HeapAllocOffset@PROXYPORT@@QEAAPEAEKPEAE@Z; PDB internal.
[[nodiscard]] inline void* PROXYPORT_HeapAllocOffset(void* self, std::uint32_t p0, void* p1) {
    using Fn = void* (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9B13CU)));
    return target(self, p0, p1);
}

// RVA 0x9B160; ?LoadDriver@PROXYPORT@@QEAAPEAXPEAGPEAU_PRINTER_DEFAULTSW@@PEAXH@Z; PDB internal.
[[nodiscard]] inline void* PROXYPORT_LoadDriver(void* self, void* p0, void* p1, void* p2, std::int32_t p3) {
    using Fn = void* (*)(void*, void*, void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9B160U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x9B2B8; ?OpenTokenAndGetUserSidAndAuthenticationIdAndIntegrityLevel@@YAPEAXPEAU_LUID@@PEAK@Z; PDB internal.
[[nodiscard]] inline void* global_OpenTokenAndGetUserSidAndAuthenticationIdAndIntegrityLevel(void* p0, void* p1) {
    using Fn = void* (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9B2B8U)));
    return target(p0, p1);
}

// RVA 0x9B400; ?QueryColorProfile@PROXYPORT@@QEAAHPEAX0PEAU_devicemodeW@@K0PEAK2@Z; PDB internal.
[[nodiscard]] inline std::int32_t PROXYPORT_QueryColorProfile(void* self, void* p0, void* p1, void* p2, std::uint32_t p3, void* p4, void* p5, void* p6) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, std::uint32_t, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9B400U)));
    return target(self, p0, p1, p2, p3, p4, p5, p6);
}

// RVA 0x9B584; ?ResetPrinterW@PROXYPORT@@QEAAHPEAX0PEAU_PRINTER_DEFAULTSW@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t PROXYPORT_ResetPrinterW(void* self, void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9B584U)));
    return target(self, p0, p1, p2);
}

// RVA 0x9B6A0; ?SendRequest@PROXYPORT@@QEAAJPEAE0K_N@Z; PDB internal.
[[nodiscard]] inline std::int32_t PROXYPORT_SendRequest(void* self, void* p0, void* p1, std::uint32_t p2, bool p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t, bool);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9B6A0U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x9B8D0; ?StartDocPrinterW@PROXYPORT@@QEAAKPEAX0KPEAE@Z; PDB internal.
[[nodiscard]] inline std::uint32_t PROXYPORT_StartDocPrinterW(void* self, void* p0, void* p1, std::uint32_t p2, void* p3) {
    using Fn = std::uint32_t (*)(void*, void*, void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9B8D0U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0x9BA1C; ?StartPagePrinter@PROXYPORT@@QEAAHPEAX0@Z; PDB internal.
[[nodiscard]] inline std::int32_t PROXYPORT_StartPagePrinter(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9BA1CU)));
    return target(self, p0, p1);
}

// RVA 0x9BB68; ?ThunkMemBlock@PROXYPORT@@QEAAHPEAU_OffsetPointer@@KPEAE@Z; PDB internal.
[[nodiscard]] inline std::int32_t PROXYPORT_ThunkMemBlock(void* self, void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9BB68U)));
    return target(self, p0, p1, p2);
}

// RVA 0x9BBF0; ?ThunkStr@PROXYPORT@@QEAAHPEAU_OffsetPointer@@PEAE@Z; PDB internal.
[[nodiscard]] inline std::int32_t PROXYPORT_ThunkStr(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9BBF0U)));
    return target(self, p0, p1);
}

// RVA 0x9BC30; ?UmpdProxyRequest@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAX@Z; PDB internal.
inline void global_UmpdProxyRequest(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9BC30U)));
    target(p0, p1);
}

// RVA 0x9BC78; ?UnloadDriver@PROXYPORT@@QEAAXPEAX0H@Z; PDB internal.
inline void PROXYPORT_UnloadDriver(void* self, void* p0, void* p1, std::int32_t p2) {
    using Fn = void (*)(void*, void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9BC78U)));
    target(self, p0, p1, p2);
}

// RVA 0x9EA8C; ?UspAllocStatic@@YAJHPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_UspAllocStatic(std::int32_t p0, void* p1) {
    using Fn = std::int32_t (*)(std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9EA8CU)));
    return target(p0, p1);
}

// RVA 0x9EB80; ?LoadGlyphMetricsWithGetCharWidthA@@YAJPEAUHDC__@@PEAUSIZE_CACHE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_LoadGlyphMetricsWithGetCharWidthA(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9EB80U)));
    return target(p0, p1);
}

// RVA 0x9EC9C; ?LoadGlyphMetricsWithGetGlyphOutline@@YAJPEAUHDC__@@PEAUSIZE_CACHE@@GG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_LoadGlyphMetricsWithGetGlyphOutline(void* p0, void* p1, std::uint16_t p2, std::uint16_t p3) {
    using Fn = std::int32_t (*)(void*, void*, std::uint16_t, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9EC9CU)));
    return target(p0, p1, p2, p3);
}

// RVA 0x9EFE0; ?ThaiBreak@@YAJPEB_WHPEBUtag_SCRIPT_ANALYSIS@@PEAUtag_SCRIPT_LOGATTR@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ThaiBreak(const void* p0, std::int32_t p1, const void* p2, void* p3) {
    using Fn = std::int32_t (*)(const void*, std::int32_t, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9EFE0U)));
    return target(p0, p1, p2, p3);
}

// RVA 0x9F320; ?ThaiFreeTbl@@YAJPEAUFACE_CACHE@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ThaiFreeTbl(void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9F320U)));
    return target(p0, p1);
}

// RVA 0x9F3A0; ?ThaiPlace@@YAJPEAUHDC__@@PEAPEAXPEBGHPEBUtag_SCRIPT_VISATTR@@PEAUtag_SCRIPT_ANALYSIS@@KKPEAHPEAUtagGOFFSET@@PEAU_ABC@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ThaiPlace(void* p0, void* p1, const void* p2, std::int32_t p3, const void* p4, void* p5, std::uint32_t p6, std::uint32_t p7, void* p8, void* p9, void* p10) {
    using Fn = std::int32_t (*)(void*, void*, const void*, std::int32_t, const void*, void*, std::uint32_t, std::uint32_t, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9F3A0U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10);
}

// RVA 0x9F5D0; ?ThaiShape@@YAJPEAUHDC__@@PEAPEAXPEB_WHHPEAUtag_SCRIPT_ANALYSIS@@KKPEAG4PEAUtag_SCRIPT_VISATTR@@PEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ThaiShape(void* p0, void* p1, const void* p2, std::int32_t p3, std::int32_t p4, void* p5, std::uint32_t p6, std::uint32_t p7, void* p8, void* p9, void* p10, void* p11) {
    using Fn = std::int32_t (*)(void*, void*, const void*, std::int32_t, std::int32_t, void*, std::uint32_t, std::uint32_t, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9F5D0U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11);
}

// RVA 0x9FF9C; ?AllocateLargerStringAnalysisBuffers@@YAJPEAPEAUtag_STRING_ANALYSIS@@PEBXHPEAHHK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_AllocateLargerStringAnalysisBuffers(void* p0, const void* p1, std::int32_t p2, void* p3, std::int32_t p4, std::uint32_t p5) {
    using Fn = std::int32_t (*)(void*, const void*, std::int32_t, void*, std::int32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0x9FF9CU)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0xA0470; ?ApplyPiDxToItem@@YAJPEAUtag_STRING_ANALYSIS@@HPEAU_ABC@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ApplyPiDxToItem(void* p0, std::int32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA0470U)));
    return target(p0, p1, p2);
}

// RVA 0xA0660; ?ContainsDefaultGlyphs@@YAHPEAUtag_STRING_ANALYSIS@@HH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ContainsDefaultGlyphs(void* p0, std::int32_t p1, std::int32_t p2) {
    using Fn = std::int32_t (*)(void*, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA0660U)));
    return target(p0, p1, p2);
}

// RVA 0xA0774; ?GCPFixMissingGlyphs@@YAXPEAUtag_STRING_ANALYSIS@@HHPEAU_ABC@@@Z; PDB internal.
inline void global_GCPFixMissingGlyphs(void* p0, std::int32_t p1, std::int32_t p2, void* p3) {
    using Fn = void (*)(void*, std::int32_t, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA0774U)));
    target(p0, p1, p2, p3);
}

// RVA 0xA0824; ?ScriptStringClip@@YAJPEAUtag_STRING_ANALYSIS@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ScriptStringClip(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA0824U)));
    return target(p0);
}

// RVA 0xA0B90; ?ScriptStringHackJapKorCurrency@@YAJPEAUtag_STRING_ANALYSIS@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ScriptStringHackJapKorCurrency(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA0B90U)));
    return target(p0);
}

// RVA 0xA0D60; ?SelectSansSerifFont@@YAJPEAUtag_STRING_ANALYSIS@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_SelectSansSerifFont(void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA0D60U)));
    return target(p0, p1);
}

// RVA 0xA0F54; ?ApplyGcpClass@@YAFPEBUtag_SCRIPT_CONTROL@@PEBUtag_SCRIPT_STATE@@FH@Z; PDB internal.
[[nodiscard]] inline std::int16_t global_ApplyGcpClass(const void* p0, const void* p1, std::int16_t p2, std::int32_t p3) {
    using Fn = std::int16_t (*)(const void*, const void*, std::int16_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA0F54U)));
    return target(p0, p1, p2, p3);
}

// RVA 0xA105C; ?FindMatchingPair@@YAHPEBUtag_SCRIPT_CONTROL@@PEB_WPEAPEAUTOKEN@@PEAU2@PEAULEFT_PAIR_INFO@@HAEAH55@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_FindMatchingPair(const void* p0, const void* p1, void* p2, void* p3, void* p4, std::int32_t p5, void* p6, void* p7, void* p8) {
    using Fn = std::int32_t (*)(const void*, const void*, void*, void*, void*, std::int32_t, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA105CU)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8);
}

// RVA 0xA12B0; ?FindSplitPoint@@YAHPEB_WHPEAUtag_SCRIPT_ITEM@@1@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_FindSplitPoint(const void* p0, std::int32_t p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(const void*, std::int32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA12B0U)));
    return target(p0, p1, p2, p3);
}

// RVA 0xA1354; ?IsNextStrongLTR@@YAHHHPEAUTOKEN@@0PEBUtag_SCRIPT_CONTROL@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_IsNextStrongLTR(std::int32_t p0, std::int32_t p1, void* p2, void* p3, const void* p4) {
    using Fn = std::int32_t (*)(std::int32_t, std::int32_t, void*, void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA1354U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0xA144C; ?MergePart@@YAXPEB_WHPEAUtag_SCRIPT_ITEM@@1H@Z; PDB internal.
inline void global_MergePart(const void* p0, std::int32_t p1, void* p2, void* p3, std::int32_t p4) {
    using Fn = void (*)(const void*, std::int32_t, void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA144CU)));
    target(p0, p1, p2, p3, p4);
}

// RVA 0xA14C8; ?OutControlChars@@YAHHHHPEAPEAUTOKEN@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_OutControlChars(std::int32_t p0, std::int32_t p1, std::int32_t p2, void* p3) {
    using Fn = std::int32_t (*)(std::int32_t, std::int32_t, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA14C8U)));
    return target(p0, p1, p2, p3);
}

// RVA 0xA1500; ?ScriptTokenizeGCP@@YAJPEB_WPEBEHHPEBUtag_SCRIPT_CONTROL@@PEBUtag_SCRIPT_STATE@@PEAUTOKEN@@PEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ScriptTokenizeGCP(const void* p0, const void* p1, std::int32_t p2, std::int32_t p3, const void* p4, const void* p5, void* p6, void* p7) {
    using Fn = std::int32_t (*)(const void*, const void*, std::int32_t, std::int32_t, const void*, const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA1500U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7);
}

// RVA 0xA179C; ?SetEmbeddingLevel@@YAXPEAUITEMISE_STATE@@HH@Z; PDB internal.
inline void global_SetEmbeddingLevel(void* p0, std::int32_t p1, std::int32_t p2) {
    using Fn = void (*)(void*, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA179CU)));
    target(p0, p1, p2);
}

// RVA 0xA18F0; ?DeallocateCacheSlot@CUspShapingCacheWriter@@UEAAJKKPEAVIShapingCacheWriterBuffer@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CUspShapingCacheWriter_DeallocateCacheSlot(void* self, std::uint32_t p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA18F0U)));
    return target(self, p0, p1, p2);
}

// RVA 0xA1920; ?ShlBreak@@YAJPEB_WHPEBUtag_SCRIPT_ANALYSIS@@PEAUtag_SCRIPT_LOGATTR@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ShlBreak(const void* p0, std::int32_t p1, const void* p2, void* p3) {
    using Fn = std::int32_t (*)(const void*, std::int32_t, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA1920U)));
    return target(p0, p1, p2, p3);
}

// RVA 0xA1A00; ?SetSize@?$AutoBuffer@_W$00@@QEAAXH@Z; PDB internal.
inline void AutoBuffer_wchar_t__1__SetSize(void* self, std::int32_t p0) {
    using Fn = void (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA1A00U)));
    target(self, p0);
}

// RVA 0xA1A80; ?AllocMem@ClientData@@UEAAJHPEAPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t ClientData_AllocMem(void* self, std::int32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA1A80U)));
    return target(self, p0, p1);
}

// RVA 0xA1AB0; ?FreeMem@ClientData@@UEAAJPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t ClientData_FreeMem(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA1AB0U)));
    return target(self, p0);
}

// RVA 0xA1AD0; ?GetCache@ClientData@@UEAAJKPEAPEBXPEAJPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t ClientData_GetCache(void* self, std::uint32_t p0, const void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA1AD0U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0xA1C90; ?GetDefaultAdv@ClientData@@UEAAJPEBVotlList@@PEAV2@@Z; PDB internal.
[[nodiscard]] inline std::int32_t ClientData_GetDefaultAdv(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA1C90U)));
    return target(self, p0, p1);
}

// RVA 0xA1E10; ?GetDefaultGlyphs@ClientData@@UEAAJPEBVotlList@@PEAV2@@Z; PDB internal.
[[nodiscard]] inline std::int32_t ClientData_GetDefaultGlyphs(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA1E10U)));
    return target(self, p0, p1);
}

// RVA 0xA1EAC; ?GetLangScriptTag@@YAJPEAUHDC__@@PEAPEAXPEAUtag_SCRIPT_ANALYSIS@@KPEAJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetLangScriptTag(void* p0, void* p1, void* p2, std::uint32_t p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA1EACU)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0xA1EF0; ?GetOtlTable@ClientData@@UEAAJJPEAPEBXPEAJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t ClientData_GetOtlTable(void* self, std::int32_t p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::int32_t, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA1EF0U)));
    return target(self, p0, p1, p2);
}

// RVA 0xA1F68; ?IsPrintingDC@@YAHPEAUHDC__@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_IsPrintingDC(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA1F68U)));
    return target(p0);
}

// RVA 0xA1FA8; ?OtlGetAlternateGlyphList@@YAJPEAUHDC__@@PEAPEAXPEAUtag_SCRIPT_ANALYSIS@@KKKGHPEAGPEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_OtlGetAlternateGlyphList(void* p0, void* p1, void* p2, std::uint32_t p3, std::uint32_t p4, std::uint32_t p5, std::uint16_t p6, std::int32_t p7, void* p8, void* p9) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t, std::uint32_t, std::uint32_t, std::uint16_t, std::int32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA1FA8U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9);
}

// RVA 0xA2178; ?OtlGetFeatureList@@YAJPEAUHDC__@@PEAPEAXPEAUtag_SCRIPT_ANALYSIS@@KKPEBKHHPEAKPEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_OtlGetFeatureList(void* p0, void* p1, void* p2, std::uint32_t p3, std::uint32_t p4, const void* p5, std::int32_t p6, std::int32_t p7, void* p8, void* p9) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t, std::uint32_t, const void*, std::int32_t, std::int32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA2178U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9);
}

// RVA 0xA239C; ?OtlGetLangsysList@@YAJPEAUHDC__@@PEAPEAXPEAUtag_SCRIPT_ANALYSIS@@KHPEAKPEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_OtlGetLangsysList(void* p0, void* p1, void* p2, std::uint32_t p3, std::int32_t p4, void* p5, void* p6) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t, std::int32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA239CU)));
    return target(p0, p1, p2, p3, p4, p5, p6);
}

// RVA 0xA2528; ?OtlGetScriptList@@YAJPEAUHDC__@@PEAPEAXKHPEAKPEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_OtlGetScriptList(void* p0, void* p1, std::uint32_t p2, std::int32_t p3, void* p4, void* p5) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, std::int32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA2528U)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0xA27F0; ?OtlPositionSingleGlyph@@YAJPEAUHDC__@@PEAPEAXPEAUtag_SCRIPT_ANALYSIS@@KKKJGPEAHPEAUtagGOFFSET@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_OtlPositionSingleGlyph(void* p0, void* p1, void* p2, std::uint32_t p3, std::uint32_t p4, std::uint32_t p5, std::int32_t p6, std::uint16_t p7, void* p8, void* p9) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t, std::uint32_t, std::uint32_t, std::int32_t, std::uint16_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA27F0U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9);
}

// RVA 0xA29F4; ?OtlSubstituteSingleGlyph@@YAJPEAUHDC__@@PEAPEAXPEAUtag_SCRIPT_ANALYSIS@@KKKJGPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_OtlSubstituteSingleGlyph(void* p0, void* p1, void* p2, std::uint32_t p3, std::uint32_t p4, std::uint32_t p5, std::int32_t p6, std::uint16_t p7, void* p8) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t, std::uint32_t, std::uint32_t, std::int32_t, std::uint16_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA29F4U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8);
}

// RVA 0xA2B98; ?SetSize@?$AutoBuffer@UotlFeatureDef@@$0BE@@@QEAAXH@Z; PDB internal.
inline void AutoBuffer_struct_otlFeatureDef__20__SetSize(void* self, std::int32_t p0) {
    using Fn = void (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA2B98U)));
    target(self, p0);
}

// RVA 0xA2C10; ?NumFreeTbl@@YAJPEAUFACE_CACHE@@H@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_NumFreeTbl(void* p0, std::int32_t p1) {
    using Fn = std::int32_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA2C10U)));
    return target(p0, p1);
}

// RVA 0xA2C60; ?NumShape@@YAJPEAUHDC__@@PEAPEAXPEB_WHHPEAUtag_SCRIPT_ANALYSIS@@KKPEAG4PEAUtag_SCRIPT_VISATTR@@PEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_NumShape(void* p0, void* p1, const void* p2, std::int32_t p3, std::int32_t p4, void* p5, std::uint32_t p6, std::uint32_t p7, void* p8, void* p9, void* p10, void* p11) {
    using Fn = std::int32_t (*)(void*, void*, const void*, std::int32_t, std::int32_t, void*, std::uint32_t, std::uint32_t, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA2C60U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11);
}

// RVA 0xA2EF8; ?AddToThaiPutoutList@@YAGPEAU_THAI_PUTOUTINFO_Structtag@@PEAGPEAUtag_SCRIPT_VISATTR@@PEAKG@Z; PDB internal.
[[nodiscard]] inline std::uint16_t global_AddToThaiPutoutList(void* p0, void* p1, void* p2, void* p3, std::uint16_t p4) {
    using Fn = std::uint16_t (*)(void*, void*, void*, void*, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA2EF8U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0xA3010; ?EngBreakEnter@@YAXPEAXH@Z; PDB internal.
inline void global_EngBreakEnter(void* p0, std::int32_t p1) {
    using Fn = void (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA3010U)));
    target(p0, p1);
}

// RVA 0xA3080; ?EngBreakLeave@@YAXPEAX@Z; PDB internal.
inline void global_EngBreakLeave(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA3080U)));
    target(p0);
}

// RVA 0xA30B0; ?InitThaiBreakEngine@@YAXPEAUtagTHAIBREAK@@@Z; PDB internal.
inline void global_InitThaiBreakEngine(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA30B0U)));
    target(p0);
}

// RVA 0xA31E8; ?IsFontCffOrMM@@YAEPEAUHDC__@@@Z; PDB internal.
[[nodiscard]] inline std::uint8_t global_IsFontCffOrMM(void* p0) {
    using Fn = std::uint8_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA31E8U)));
    return target(p0);
}

// RVA 0xA3268; ?UnicodeCmp@@YAHPEA_W0@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_UnicodeCmp(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA3268U)));
    return target(p0, p1);
}

// RVA 0xA32B4; ?HangulVerticalTextOut@CUspShapingDrawingSurface@@AEAAJPEAUHDC__@@PEAPEAXJJIPEBUtagRECT@@PEBGPEB_WJPEBJ5PEBUtagGOFFSET@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CUspShapingDrawingSurface_HangulVerticalTextOut(void* self, void* p0, void* p1, std::int32_t p2, std::int32_t p3, std::uint32_t p4, const void* p5, const void* p6, const void* p7, std::int32_t p8, const void* p9, const void* p10, const void* p11) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::int32_t, std::int32_t, std::uint32_t, const void*, const void*, const void*, std::int32_t, const void*, const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA32B4U)));
    return target(self, p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11);
}

// RVA 0xA3A7C; ?IsGlyphRotated@CUspShapingDrawingSurface@@CAHPEAUFACE_CACHE@@G@Z; PDB internal.
[[nodiscard]] inline std::int32_t CUspShapingDrawingSurface_IsGlyphRotated(void* p0, std::uint16_t p1) {
    using Fn = std::int32_t (*)(void*, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA3A7CU)));
    return target(p0, p1);
}

// RVA 0xA3AC4; ?VerticalFETextOut@CUspShapingDrawingSurface@@AEAAJPEAUHDC__@@PEAPEAXJJIPEBUtagRECT@@PEBGJPEBJ4PEBUtagGOFFSET@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CUspShapingDrawingSurface_VerticalFETextOut(void* self, void* p0, void* p1, std::int32_t p2, std::int32_t p3, std::uint32_t p4, const void* p5, const void* p6, std::int32_t p7, const void* p8, const void* p9, const void* p10) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::int32_t, std::int32_t, std::uint32_t, const void*, const void*, std::int32_t, const void*, const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA3AC4U)));
    return target(self, p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10);
}

// RVA 0xA3F6C; ?UpdateRotatedGlyphsCache@@YAJPEAUFACE_CACHE@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_UpdateRotatedGlyphsCache(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA3F6CU)));
    return target(p0);
}

// RVA 0xA40D0; ?HebrewPlace@@YAJPEAUHDC__@@PEAPEAXPEBGHPEBUtag_SCRIPT_VISATTR@@PEAUtag_SCRIPT_ANALYSIS@@KKPEAHPEAUtagGOFFSET@@PEAU_ABC@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_HebrewPlace(void* p0, void* p1, const void* p2, std::int32_t p3, const void* p4, void* p5, std::uint32_t p6, std::uint32_t p7, void* p8, void* p9, void* p10) {
    using Fn = std::int32_t (*)(void*, void*, const void*, std::int32_t, const void*, void*, std::uint32_t, std::uint32_t, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA40D0U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10);
}

// RVA 0xA4270; ?HebrewShape@@YAJPEAUHDC__@@PEAPEAXPEB_WHHPEAUtag_SCRIPT_ANALYSIS@@KKPEAG4PEAUtag_SCRIPT_VISATTR@@PEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_HebrewShape(void* p0, void* p1, const void* p2, std::int32_t p3, std::int32_t p4, void* p5, std::uint32_t p6, std::uint32_t p7, void* p8, void* p9, void* p10, void* p11) {
    using Fn = std::int32_t (*)(void*, void*, const void*, std::int32_t, std::int32_t, void*, std::uint32_t, std::uint32_t, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA4270U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11);
}

// RVA 0xA520C; ?SetSize@?$AutoBuffer@E$0CA@@@QEAAXH@Z; PDB internal.
inline void AutoBuffer_unsigned_char__32__SetSize(void* self, std::int32_t p0) {
    using Fn = void (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA520CU)));
    target(self, p0);
}

// RVA 0xA5280; ?ArabicPlace@@YAJPEAUHDC__@@PEAPEAXPEBGHPEBUtag_SCRIPT_VISATTR@@PEAUtag_SCRIPT_ANALYSIS@@KKPEAHPEAUtagGOFFSET@@PEAU_ABC@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ArabicPlace(void* p0, void* p1, const void* p2, std::int32_t p3, const void* p4, void* p5, std::uint32_t p6, std::uint32_t p7, void* p8, void* p9, void* p10) {
    using Fn = std::int32_t (*)(void*, void*, const void*, std::int32_t, const void*, void*, std::uint32_t, std::uint32_t, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA5280U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10);
}

// RVA 0xA5400; ?ArabicShape@@YAJPEAUHDC__@@PEAPEAXPEB_WHHPEAUtag_SCRIPT_ANALYSIS@@KKPEAG4PEAUtag_SCRIPT_VISATTR@@PEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ArabicShape(void* p0, void* p1, const void* p2, std::int32_t p3, std::int32_t p4, void* p5, std::uint32_t p6, std::uint32_t p7, void* p8, void* p9, void* p10, void* p11) {
    using Fn = std::int32_t (*)(void*, void*, const void*, std::int32_t, std::int32_t, void*, std::uint32_t, std::uint32_t, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xA5400U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11);
}

// RVA 0xAC510; ?ArabicTextOut@@YAJPEAUHDC__@@PEAPEAXHHIPEBUtagRECT@@PEBUtag_SCRIPT_ANALYSIS@@PEBGHPEBH5PEBUtagGOFFSET@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ArabicTextOut(void* p0, void* p1, std::int32_t p2, std::int32_t p3, std::uint32_t p4, const void* p5, const void* p6, const void* p7, std::int32_t p8, const void* p9, const void* p10, const void* p11) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t, std::int32_t, std::uint32_t, const void*, const void*, const void*, std::int32_t, const void*, const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAC510U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11);
}

// RVA 0xAC698; ?JustifyArabicStringWithKashida@@YAJPEAGPEBH1HHKKPEAPEAEPEAPEAGPEAPEAHPEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_JustifyArabicStringWithKashida(void* p0, const void* p1, const void* p2, std::int32_t p3, std::int32_t p4, std::uint32_t p5, std::uint32_t p6, void* p7, void* p8, void* p9, void* p10) {
    using Fn = std::int32_t (*)(void*, const void*, const void*, std::int32_t, std::int32_t, std::uint32_t, std::uint32_t, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAC698U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10);
}

// RVA 0xAC890; ?AddToPutOutList@@YAGPEAUARABIC_SHAPEStructtag@@PEAGKKPEAEH@Z; PDB internal.
[[nodiscard]] inline std::uint16_t global_AddToPutOutList(void* p0, void* p1, std::uint32_t p2, std::uint32_t p3, void* p4, std::int32_t p5) {
    using Fn = std::uint16_t (*)(void*, void*, std::uint32_t, std::uint32_t, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAC890U)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0xAC9A4; ?AllocIndex2LigMap@@YAJPEAU_INDEX2LIGINFO@@PEAULigatureSubst@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_AllocIndex2LigMap(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAC9A4U)));
    return target(p0, p1);
}

// RVA 0xACA48; ?BuildDynamicLigInfoIntoFSM@@YAHPEAUARABIC_SHAPEStructtag@@PEAU_INDEX2LIGINFO@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_BuildDynamicLigInfoIntoFSM(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xACA48U)));
    return target(p0, p1);
}

// RVA 0xAE6F8; ?BuildFSM@@YAJPEAUARABIC_SHAPEStructtag@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_BuildFSM(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAE6F8U)));
    return target(p0);
}

// RVA 0xAF0FC; ?ConvertGlyphsToUnicode@@YAHPEAUARABIC_SHAPEStructtag@@PEAGKPEA_W1PEAKPEAHK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ConvertGlyphsToUnicode(void* p0, void* p1, std::uint32_t p2, void* p3, void* p4, void* p5, void* p6, std::uint32_t p7) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, void*, void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAF0FCU)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7);
}

// RVA 0xAF0FC; ?ConvertGlyphsToUnicode@ShapingLibraryInternal@@YAHQEAUARABIC_SHAPEStructtag@1@PEBGKPEA_WPEAGPEAKPEAHK@Z; PDB internal.
[[nodiscard]] inline std::int32_t ShapingLibraryInternal_ConvertGlyphsToUnicode(void* self, const void* p0, const void* p1, std::uint32_t p2, void* p3, void* p4, void* p5, void* p6, std::uint32_t p7) {
    using Fn = std::int32_t (*)(void*, const void*, const void*, std::uint32_t, void*, void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAF0FCU)));
    return target(self, p0, p1, p2, p3, p4, p5, p6, p7);
}

// RVA 0xAF368; ?CopyStaticFSM@@YAHPEAU_FSMCELL_Structtag@@K@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CopyStaticFSM(void* p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAF368U)));
    return target(p0, p1);
}

// RVA 0xAF368; ?CopyStaticFSM@ShapingLibraryInternal@@YAHPEAU_FSMCELL_Structtag@1@K@Z; PDB internal.
[[nodiscard]] inline std::int32_t ShapingLibraryInternal_CopyStaticFSM(void* self, void* p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAF368U)));
    return target(self, p0, p1);
}

// RVA 0xAF3CC; ?CreateDynamicDCL@@YAHPEAT_DCL_Structtag@@PEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CreateDynamicDCL(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAF3CCU)));
    return target(p0, p1);
}

// RVA 0xAF3CC; ?CreateDynamicDCL@ShapingLibraryInternal@@YAHPEAT_DCL_Structtag@1@PEBG@Z; PDB internal.
[[nodiscard]] inline std::int32_t ShapingLibraryInternal_CreateDynamicDCL(void* self, void* p0, const void* p1) {
    using Fn = std::int32_t (*)(void*, void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAF3CCU)));
    return target(self, p0, p1);
}

// RVA 0xAF490; ?CreateIndexTable@@YAPEAXPEFAGK@Z; PDB internal.
[[nodiscard]] inline void* global_CreateIndexTable(const void* p0) {
    using Fn = void* (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAF490U)));
    return target(p0);
}

// RVA 0xAF5BC; ?CreateIsStartOfRuleTable@@YAHPEAUARABIC_SHAPEStructtag@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CreateIsStartOfRuleTable(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAF5BCU)));
    return target(p0);
}

// RVA 0xAF670; ?CreateStaticDCL@@YAHPEAT_DCL_Structtag@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CreateStaticDCL(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAF670U)));
    return target(p0);
}

// RVA 0xAF830; ?DeleteArabicTables@@YAJPEAUARABIC_SHAPEStructtag@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_DeleteArabicTables(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAF830U)));
    return target(p0);
}

// RVA 0xAF8FC; ?FixupLamAlefInArabicFSM@@YAXPEAUARABIC_SHAPEStructtag@@PEAG1KPEA_W2@Z; PDB internal.
inline void global_FixupLamAlefInArabicFSM(void* p0, void* p1, void* p2, std::uint32_t p3, void* p4, void* p5) {
    using Fn = void (*)(void*, void*, void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAF8FCU)));
    target(p0, p1, p2, p3, p4, p5);
}

// RVA 0xAFB24; ?GetArabicFSMSize@@YAHPEAUARABIC_SHAPEStructtag@@PEAU_INDEX2LIGINFO@@PEAULigatureSubst@@PEAGPEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetArabicFSMSize(void* p0, void* p1, void* p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAFB24U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0xAFCD4; ?GetArabicLigatureAttributes@@YAHPEA_WKHPEAEH@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetArabicLigatureAttributes(void* p0, std::uint32_t p1, std::int32_t p2, void* p3, std::int32_t p4) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, std::int32_t, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAFCD4U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0xAFDBC; ?GetFSMPutOutRec@@YAKPEAUPUTOUTINFO_Structtag@@G@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_GetFSMPutOutRec(void* p0, std::uint16_t p1) {
    using Fn = std::uint32_t (*)(void*, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAFDBCU)));
    return target(p0, p1);
}

// RVA 0xAFDBC; ?GetFSMPutOutRec@ShapingLibraryInternal@@YAKPEAUPUTOUTINFO_Structtag@1@G@Z; PDB internal.
[[nodiscard]] inline std::uint32_t ShapingLibraryInternal_GetFSMPutOutRec(void* self, void* p0, std::uint16_t p1) {
    using Fn = std::uint32_t (*)(void*, void*, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAFDBCU)));
    return target(self, p0, p1);
}

// RVA 0xAFE14; ?GetPutOutInfoSize@@YAJPEAUARABIC_SHAPEStructtag@@PEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetPutOutInfoSize(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAFE14U)));
    return target(p0, p1);
}

// RVA 0xAFEC0; ?GetRuntimeStateOfLigComp@@YAKPEAU_INDEX2LIGINFO@@PEA_WKHH@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_GetRuntimeStateOfLigComp(void* p0, void* p1, std::uint32_t p2, std::int32_t p3, std::int32_t p4) {
    using Fn = std::uint32_t (*)(void*, void*, std::uint32_t, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xAFEC0U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0xB00A8; ?IsArabicDiacritic@@YAHPEA_WK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_IsArabicDiacritic(void* p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB00A8U)));
    return target(p0, p1);
}

// RVA 0xB00A8; ?IsArabicDiacritic@ShapingLibraryInternal@@YAHPEB_WK@Z; PDB internal.
[[nodiscard]] inline std::int32_t ShapingLibraryInternal_IsArabicDiacritic(void* self, const void* p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB00A8U)));
    return target(self, p0, p1);
}

// RVA 0xB00E0; ?IsLigatureRecord@@YAHPEAUARABIC_SHAPEStructtag@@G@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_IsLigatureRecord(void* p0, std::uint16_t p1) {
    using Fn = std::int32_t (*)(void*, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB00E0U)));
    return target(p0, p1);
}

// RVA 0xB010C; ?LookupRuntimeStateOfLigComp@@YAKPEAU_INDEX2LIGINFO@@PEA_WKH@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_LookupRuntimeStateOfLigComp(void* p0, void* p1, std::uint32_t p2, std::int32_t p3) {
    using Fn = std::uint32_t (*)(void*, void*, std::uint32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB010CU)));
    return target(p0, p1, p2, p3);
}

// RVA 0xB010C; ?LookupRuntimeStateOfLigComp@ShapingLibraryInternal@@YAKPEAU_INDEX2LIGINFO@1@PEB_WKH@Z; PDB internal.
[[nodiscard]] inline std::uint32_t ShapingLibraryInternal_LookupRuntimeStateOfLigComp(void* self, void* p0, const void* p1, std::uint32_t p2, std::int32_t p3) {
    using Fn = std::uint32_t (*)(void*, void*, const void*, std::uint32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB010CU)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0xB01B0; ?AdjustOldFontTable@@YAXPEBUtag_UNICODE2GLYPHINDEX@@KPEAG_WGH@Z; PDB internal.
inline void global_AdjustOldFontTable(const void* p0, std::uint32_t p1, void* p2, std::uint16_t p3, std::uint16_t p4, std::int32_t p5) {
    using Fn = void (*)(const void*, std::uint32_t, void*, std::uint16_t, std::uint16_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB01B0U)));
    target(p0, p1, p2, p3, p4, p5);
}

// RVA 0xB0230; ?FillTable@@YAXPEBUtag_UNICODE2GLYPHINDEX@@KPEAG@Z; PDB internal.
inline void global_FillTable(const void* p0, std::uint32_t p1, void* p2) {
    using Fn = void (*)(const void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB0230U)));
    target(p0, p1, p2);
}

// RVA 0xB026C; ?GetFontNameAndMapNum@@YAHPEA_WKPEAI@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetFontNameAndMapNum(void* p0, std::uint32_t p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB026CU)));
    return target(p0, p1, p2);
}

// RVA 0xB0334; ?UDFLoadFile@@YAHPEA_WPEAEK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_UDFLoadFile(void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB0334U)));
    return target(p0, p1, p2);
}

// RVA 0xB03DC; ?UDFLookForFile@@YAHPEA_W0PEAEK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_UDFLookForFile(void* p0, void* p1, void* p2, std::uint32_t p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB03DCU)));
    return target(p0, p1, p2, p3);
}

// RVA 0xB0588; ?UDFReadMap@@YAHPEAUHDC__@@PEAEKPEAI@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_UDFReadMap(void* p0, void* p1, std::uint32_t p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB0588U)));
    return target(p0, p1, p2, p3);
}

// RVA 0xB0630; ?FindThaiWordBreakA@@YAXPEAEH0H@Z; PDB internal.
inline void global_FindThaiWordBreakA(void* p0, std::int32_t p1, void* p2, std::int32_t p3) {
    using Fn = void (*)(void*, std::int32_t, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB0630U)));
    target(p0, p1, p2, p3);
}

// RVA 0xB170C; ?bz@@YAXPEAUbz_pcb_type@@@Z; PDB internal.
inline void global_bz(void* p0) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB170CU)));
    target(p0);
}

// RVA 0xB1830; ?lalr@@YAHPEAEPEAD@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_lalr(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB1830U)));
    return target(p0, p1);
}

// RVA 0xB1938; ?main_searchA@@YAHPEAUAC@@PEAE@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_main_searchA(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB1938U)));
    return target(p0, p1);
}

// RVA 0xB1CE4; ?putansA@@YAXPEAUASTA@@H@Z; PDB internal.
inline void global_putansA(void* p0, std::int32_t p1) {
    using Fn = void (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB1CE4U)));
    target(p0, p1);
}

// RVA 0xB1D1C; ?searchA@@YAXPEAUAC@@PEAUASTA@@@Z; PDB internal.
inline void global_searchA(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB1D1CU)));
    target(p0, p1);
}

// RVA 0xB1E34; ?searchaddA@@YAXPEAUAC@@PEAUASTA@@@Z; PDB internal.
inline void global_searchaddA(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB1E34U)));
    target(p0, p1);
}

// RVA 0xB1F1C; ?searchmaxA@@YAXPEAUAC@@PEAUASTA@@@Z; PDB internal.
inline void global_searchmaxA(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB1F1CU)));
    target(p0, p1);
}

// RVA 0xB217C; ?FindUvsGlyph@@YAGPEATFONTUVSENTRY@@KKK@Z; PDB internal.
[[nodiscard]] inline std::uint16_t global_FindUvsGlyph(void* p0, std::uint32_t p1, std::uint32_t p2, std::uint32_t p3) {
    using Fn = std::uint16_t (*)(void*, std::uint32_t, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB217CU)));
    return target(p0, p1, p2, p3);
}

// RVA 0xB21FC; ?AddToHebPutoutList@@YAGPEAU_HEBREW_PUTOUTINFO_Structtag@@PEAG1GG@Z; PDB internal.
[[nodiscard]] inline std::uint16_t global_AddToHebPutoutList(void* p0, void* p1, void* p2, std::uint16_t p3, std::uint16_t p4) {
    using Fn = std::uint16_t (*)(void*, void*, void*, std::uint16_t, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB21FCU)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0xB22E8; ?BuildDynamicLigInfoIntoFSM@@YAXPEAU_HEBREW_SHAPE_Structtag@@PEAEPEAU_HEB_LIGATURE_INFO_Structtag@@PEAU_INDEX2LIGINFO@@PEAG@Z; PDB internal.
inline void global_BuildDynamicLigInfoIntoFSM_2(void* p0, void* p1, void* p2, void* p3, void* p4) {
    using Fn = void (*)(void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB22E8U)));
    target(p0, p1, p2, p3, p4);
}

// RVA 0xB2650; ?BuildHebrewDynamicStatesFixedInputs@@YAXPEAU_HEBREW_SHAPE_Structtag@@PEAEPEAU_HEB_LIGATURE_INFO_Structtag@@PEAU_INDEX2LIGINFO@@PEAG@Z; PDB internal.
inline void global_BuildHebrewDynamicStatesFixedInputs(void* p0, void* p1, void* p2, void* p3, void* p4) {
    using Fn = void (*)(void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB2650U)));
    target(p0, p1, p2, p3, p4);
}

// RVA 0xB28F0; ?BuildHebrewFixedStateDynamicInputs@@YAXPEAU_HEBREW_SHAPE_Structtag@@PEAU_INDEX2LIGINFO@@PEAE@Z; PDB internal.
inline void global_BuildHebrewFixedStateDynamicInputs(void* p0, void* p1, void* p2) {
    using Fn = void (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB28F0U)));
    target(p0, p1, p2);
}

// RVA 0xB2A8C; ?CreateHebrewDynamicDCL@@YAHPEAT_DCL_Structtag@@PEAE@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CreateHebrewDynamicDCL(void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB2A8CU)));
    return target(p0, p1);
}

// RVA 0xB2B50; ?CreateHebrewStaticDCL@@YAHPEAT_DCL_Structtag@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_CreateHebrewStaticDCL(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB2B50U)));
    return target(p0);
}

// RVA 0xB2C90; ?GetHebrewCharClass@@YAE_W@Z; PDB internal.
[[nodiscard]] inline std::uint8_t global_GetHebrewCharClass(std::uint16_t p0) {
    using Fn = std::uint8_t (*)(std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB2C90U)));
    return target(p0);
}

// RVA 0xB2D38; ?GetHebrewLigCount@@YAKPEAUHDC__@@PEAUFACE_CACHE@@PEA_WPEAGPEAU_HEB_LIGATURE_INFO_Structtag@@GPEAE@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_GetHebrewLigCount(void* p0, void* p1, void* p2, void* p3, void* p4, std::uint16_t p5, void* p6) {
    using Fn = std::uint32_t (*)(void*, void*, void*, void*, void*, std::uint16_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB2D38U)));
    return target(p0, p1, p2, p3, p4, p5, p6);
}

// RVA 0xB2DFC; ?GetHebrewLigStates@@YAXPEAU_INDEX2LIGINFO@@PEAU_HEB_LIGATURE_INFO_Structtag@@PEAE2PEAK@Z; PDB internal.
inline void global_GetHebrewLigStates(void* p0, void* p1, void* p2, void* p3, void* p4) {
    using Fn = void (*)(void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB2DFCU)));
    target(p0, p1, p2, p3, p4);
}

// RVA 0xB2ED4; ?GetHebrewPutoutData@@YAHPEAU_HEBREW_SHAPE_Structtag@@PEA_WKPEAG2@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetHebrewPutoutData(void* p0, void* p1, std::uint32_t p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB2ED4U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0xB2F50; ?GetHebrewRuntimeState@@YAKPEAU_INDEX2LIGINFO@@PEA_WK@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_GetHebrewRuntimeState(void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::uint32_t (*)(void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB2F50U)));
    return target(p0, p1, p2);
}

// RVA 0xB3014; ?GetReorderClass@@YAE_W@Z; PDB internal.
[[nodiscard]] inline std::uint8_t global_GetReorderClass(std::uint16_t p0) {
    using Fn = std::uint8_t (*)(std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB3014U)));
    return target(p0);
}

// RVA 0xB30A0; ?LookupHebrewRuntimeState@@YAKPEAU_INDEX2LIGINFO@@PEA_WK@Z; PDB internal.
[[nodiscard]] inline std::uint32_t global_LookupHebrewRuntimeState(void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::uint32_t (*)(void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB30A0U)));
    return target(p0, p1, p2);
}

// RVA 0xB3138; ?NeedsReorder@@YAHPEA_WHPEAH1@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_NeedsReorder(void* p0, std::int32_t p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, std::int32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB3138U)));
    return target(p0, p1, p2, p3);
}

// RVA 0xB31E4; ?ReorderCluster@@YAXHPEA_W0@Z; PDB internal.
inline void global_ReorderCluster(std::int32_t p0, void* p1, void* p2) {
    using Fn = void (*)(std::int32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB31E4U)));
    target(p0, p1, p2);
}

// RVA 0xB3228; ?VerifyCharacterOrder@@YAXPEA_WH@Z; PDB internal.
inline void global_VerifyCharacterOrder(void* p0, std::int32_t p1) {
    using Fn = void (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB3228U)));
    target(p0, p1);
}

// RVA 0xB4998; ?GCPJustification@@YAJPEAPEAGPEAPEAHPEAGPEBHPEBUtag_SCRIPT_VISATTR@@PEAHHH5KK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GCPJustification(void* p0, void* p1, void* p2, const void* p3, const void* p4, void* p5, std::int32_t p6, std::int32_t p7, void* p8, std::uint32_t p9, std::uint32_t p10) {
    using Fn = std::int32_t (*)(void*, void*, void*, const void*, const void*, void*, std::int32_t, std::int32_t, void*, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB4998U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10);
}

// RVA 0xB4D30; ?GCPgenerateClass@@YAXPEAUtag_STRING_ANALYSIS@@PEAE@Z; PDB internal.
inline void global_GCPgenerateClass(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB4D30U)));
    target(p0, p1);
}

// RVA 0xB4DEC; ?GCPgenerateOutString@@YAXPEAUtag_STRING_ANALYSIS@@PEA_W@Z; PDB internal.
inline void global_GCPgenerateOutString(void* p0, void* p1) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB4DECU)));
    target(p0, p1);
}

// RVA 0xB5D40; ?DefaultFree@@YAJPEAX@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_DefaultFree(void* p0) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB5D40U)));
    return target(p0);
}

// RVA 0xB5D60; ?Resize@?$MemoryBuffer@PEAUSHAPING_TEXTRANGE_PROPERTIES@@@@QEAAHJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t MemoryBuffer_struct_SHAPING_TEXTRANGE_PROPERTIES____Resize(void* self, std::int32_t p0) {
    using Fn = std::int32_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB5D60U)));
    return target(self, p0);
}

// RVA 0xB5E70; ?RotateGlyphClusterSideways@@YAX_NJJPEAJPEBJ22PEAUSHAPING_GLYPHOFFSET@@@Z; PDB internal.
inline void global_RotateGlyphClusterSideways(bool p0, std::int32_t p1, std::int32_t p2, void* p3, const void* p4, const void* p5, const void* p6, void* p7) {
    using Fn = void (*)(bool, std::int32_t, std::int32_t, void*, const void*, const void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB5E70U)));
    target(p0, p1, p2, p3, p4, p5, p6, p7);
}

// RVA 0xB5FD4; ?RotateGlyphClustersSideways@@YAX_NJJPEBGPEAJPEBJ33PEAUSHAPING_GLYPHOFFSET@@J@Z; PDB internal.
inline void global_RotateGlyphClustersSideways(bool p0, std::int32_t p1, std::int32_t p2, const void* p3, void* p4, const void* p5, const void* p6, const void* p7, void* p8, std::int32_t p9) {
    using Fn = void (*)(bool, std::int32_t, std::int32_t, const void*, void*, const void*, const void*, const void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB5FD4U)));
    target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9);
}

// RVA 0xB6150; ?KhmerEngineGetBreakingProperties@@YAJPEAVIShapingClient@@PEBUSHAPING_PROPERTIES@@AEAVCShapingString@@AEAV?$CShapingVector@USHAPING_BREAKINGPROP@@@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_KhmerEngineGetBreakingProperties(void* p0, const void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB6150U)));
    return target(p0, p1, p2, p3);
}

// RVA 0xB6324; ?OtlErrorToSherr@@YAJJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_OtlErrorToSherr(std::int32_t p0) {
    using Fn = std::int32_t (*)(std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB6324U)));
    return target(p0);
}

// RVA 0xB6410; ?Init@?$CCacheSlot@UMYANMAR_FONT_CACHE_DATA@@$0BCE@$0BAAAA@@ShapingLibraryInternal@@QEAAHPEAVIShapingFont@@PEAVIShapingClient@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t CCacheSlot_struct_MYANMAR_FONT_CACHE_DATA__292__65536__Init(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB6410U)));
    return target(self, p0, p1);
}

// RVA 0xB6520; ?MyanmarEngineGetBreakingProperties@@YAJPEAVIShapingClient@@PEBUSHAPING_PROPERTIES@@AEAVCShapingString@@AEAV?$CShapingVector@USHAPING_BREAKINGPROP@@@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_MyanmarEngineGetBreakingProperties(void* p0, const void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB6520U)));
    return target(p0, p1, p2, p3);
}

// RVA 0xB6740; ?MyanmarEngineGetGlyphPositions@@YAJPEAVIShapingClient@@PEAVIShapingFont@@PEBUSHAPING_PROPERTIES@@PEBJPEAPEBUSHAPING_TEXTRANGE_PROPERTIES@@JAEAVCShapingString@@AEAV?$CReadonlyShapingVector@G@@AEAV?$CReadonlyShapingVector@USHAPING_CHARPROP@@@@PEBGPEBUSHAPING_GLYPHPROP@@JPEAJPEAUSHAPING_GLYPHOFFSET@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_MyanmarEngineGetGlyphPositions(void* p0, void* p1, const void* p2, const void* p3, const void* p4, std::int32_t p5, void* p6, void* p7, void* p8, const void* p9, const void* p10, std::int32_t p11, void* p12, void* p13) {
    using Fn = std::int32_t (*)(void*, void*, const void*, const void*, const void*, std::int32_t, void*, void*, void*, const void*, const void*, std::int32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB6740U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11, p12, p13);
}

// RVA 0xB6860; ?MyanmarEngineGetGlyphs@@YAJPEAVIShapingClient@@PEAVIShapingFont@@PEBUSHAPING_PROPERTIES@@PEBJPEAPEBUSHAPING_TEXTRANGE_PROPERTIES@@JAEAVCShapingString@@AEAV?$CShapingVector@G@@AEAV?$CShapingVector@USHAPING_CHARPROP@@@@JPEAGPEAUSHAPING_GLYPHPROP@@PEAJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_MyanmarEngineGetGlyphs(void* p0, void* p1, const void* p2, const void* p3, const void* p4, std::int32_t p5, void* p6, void* p7, void* p8, std::int32_t p9, void* p10, void* p11, void* p12) {
    using Fn = std::int32_t (*)(void*, void*, const void*, const void*, const void*, std::int32_t, void*, void*, void*, std::int32_t, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB6860U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11, p12);
}

// RVA 0xB6980; ?MyanmarEngineLoadEngine@@YAJPEAVIShapingClient@@PEAVIShapingFont@@PEAVIShapingCacheWriter@@J@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_MyanmarEngineLoadEngine(void* p0, void* p1, void* p2, std::int32_t p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB6980U)));
    return target(p0, p1, p2, p3);
}

// RVA 0xB6BE0; ?PerformClusterShaping@MyanmarEngineShaper@@EEAAJAEAVCShapingString@@AEAVotlList@@PEAUotlFeatureDesc@@AEAUotlRunProp@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t MyanmarEngineShaper_PerformClusterShaping(void* self, void* p0, void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB6BE0U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0xB6EC0; ?ArabicEngineGetBreakingProperties@@YAJPEAVIShapingClient@@PEBUSHAPING_PROPERTIES@@AEAVCShapingString@@AEAV?$CShapingVector@USHAPING_BREAKINGPROP@@@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ArabicEngineGetBreakingProperties(void* p0, const void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB6EC0U)));
    return target(p0, p1, p2, p3);
}

// RVA 0xB7220; ?FillReallocatedArabicShapeBfrs@ShapingLibraryInternal@@YAGGGPEAKPEAUtag_OtlShapeInfo@1@@Z; PDB internal.
[[nodiscard]] inline std::uint16_t ShapingLibraryInternal_FillReallocatedArabicShapeBfrs(void* self, std::uint16_t p0, std::uint16_t p1, void* p2, void* p3) {
    using Fn = std::uint16_t (*)(void*, std::uint16_t, std::uint16_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB7220U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0xB72D4; ?FixLtrInvalidBaseOrder@@YAJPEAUtag_OtlShapeInfo@ShapingLibraryInternal@@PEAKAEBVCShapingString@@PEAGG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_FixLtrInvalidBaseOrder(void* p0, void* p1, const void* p2, void* p3, std::uint16_t p4) {
    using Fn = std::int32_t (*)(void*, void*, const void*, void*, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB72D4U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0xB743C; ?IsArabicNumericString@ShapingLibraryInternal@@YAHAEBVCShapingString@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t ShapingLibraryInternal_IsArabicNumericString(void* self, const void* p0) {
    using Fn = std::int32_t (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB743CU)));
    return target(self, p0);
}

// RVA 0xB74C4; ?OtlJustifyWithKashida@ShapingLibraryInternal@@YAJPEAVIShapingClient@@PEBGHPEBJ2PEBUSHAPING_GLYPHOFFSET@@KKHPEAPEAEPEAPEAGPEAPEAHPEAHPEAPEAU3@@Z; PDB internal.
[[nodiscard]] inline std::int32_t ShapingLibraryInternal_OtlJustifyWithKashida(void* self, void* p0, const void* p1, std::int32_t p2, const void* p3, const void* p4, const void* p5, std::uint32_t p6, std::uint32_t p7, std::int32_t p8, void* p9, void* p10, void* p11, void* p12, void* p13) {
    using Fn = std::int32_t (*)(void*, void*, const void*, std::int32_t, const void*, const void*, const void*, std::uint32_t, std::uint32_t, std::int32_t, void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB74C4U)));
    return target(self, p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11, p12, p13);
}

// RVA 0xB779C; ?Resize@?$MemoryBuffer@USHAPING_GLYPHPROP@@@@QEAAHJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t MemoryBuffer_struct_SHAPING_GLYPHPROP__Resize(void* self, std::int32_t p0) {
    using Fn = std::int32_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB779CU)));
    return target(self, p0);
}

// RVA 0xB78A8; ?ReverseCopyArabicString@ShapingLibraryInternal@@YAXAEBVCShapingString@@PEAK@Z; PDB internal.
inline void ShapingLibraryInternal_ReverseCopyArabicString(void* self, const void* p0, void* p1) {
    using Fn = void (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB78A8U)));
    target(self, p0, p1);
}

// RVA 0xB7994; ?AddUserFeatures@IndicEngineGsubFontFeatures@@AEAAJPEBUSHAPING_PROPERTIES@@PEAPEBUSHAPING_TEXTRANGE_PROPERTIES@@JPEAV?$MemoryBuffer@UotlFeatureDesc@@@@G@Z; PDB internal.
[[nodiscard]] inline std::int32_t IndicEngineGsubFontFeatures_AddUserFeatures(void* self, const void* p0, const void* p1, std::int32_t p2, void* p3, std::uint16_t p4) {
    using Fn = std::int32_t (*)(void*, const void*, const void*, std::int32_t, void*, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB7994U)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0xB7A30; ?IndicEngineGetBreakingProperties@@YAJPEAVIShapingClient@@PEBUSHAPING_PROPERTIES@@AEAVCShapingString@@AEAV?$CShapingVector@USHAPING_BREAKINGPROP@@@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_IndicEngineGetBreakingProperties(void* p0, const void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB7A30U)));
    return target(p0, p1, p2, p3);
}

// RVA 0xB7C74; ?StoreUserFeatureRecord@IndicEngineGsubFontFeatures@@AEAAXPEBUSHAPING_PROPERTIES@@PEBUTEXTRANGE_FEATURE_RECORD@@PEAV?$MemoryBuffer@UotlFeatureDesc@@@@G@Z; PDB internal.
inline void IndicEngineGsubFontFeatures_StoreUserFeatureRecord(void* self, const void* p0, const void* p1, void* p2, std::uint16_t p3) {
    using Fn = void (*)(void*, const void*, const void*, void*, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB7C74U)));
    target(self, p0, p1, p2, p3);
}

// RVA 0xB7D30; ?StoreUserFeatures@IndicEngineGsubFontFeatures@@AEAAJPEBUSHAPING_PROPERTIES@@PEAPEBUSHAPING_TEXTRANGE_PROPERTIES@@JPEAV?$MemoryBuffer@UotlFeatureDesc@@@@G@Z; PDB internal.
[[nodiscard]] inline std::int32_t IndicEngineGsubFontFeatures_StoreUserFeatures(void* self, const void* p0, const void* p1, std::int32_t p2, void* p3, std::uint16_t p4) {
    using Fn = std::int32_t (*)(void*, const void*, const void*, std::int32_t, void*, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB7D30U)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0xB7E00; ?HebrewEngineGetBreakingProperties@@YAJPEAVIShapingClient@@PEBUSHAPING_PROPERTIES@@AEAVCShapingString@@AEAV?$CShapingVector@USHAPING_BREAKINGPROP@@@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_HebrewEngineGetBreakingProperties(void* p0, const void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB7E00U)));
    return target(p0, p1, p2, p3);
}

// RVA 0xB8020; ?HangulEngineGetBreakingProperties@@YAJPEAVIShapingClient@@PEBUSHAPING_PROPERTIES@@AEAVCShapingString@@AEAV?$CShapingVector@USHAPING_BREAKINGPROP@@@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_HangulEngineGetBreakingProperties(void* p0, const void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB8020U)));
    return target(p0, p1, p2, p3);
}

// RVA 0xB8230; ?UniversalEngineGetBreakingProperties@@YAJPEAVIShapingClient@@PEBUSHAPING_PROPERTIES@@AEAVCShapingString@@AEAV?$CShapingVector@USHAPING_BREAKINGPROP@@@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_UniversalEngineGetBreakingProperties(void* p0, const void* p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB8230U)));
    return target(p0, p1, p2, p3);
}

// RVA 0xB8454; ?RemapRunProperties@@YAJAEAVCShapingString@@PEBJPEAPEBUSHAPING_TEXTRANGE_PROPERTIES@@JJPEAJ23@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_RemapRunProperties(void* p0, const void* p1, const void* p2, std::int32_t p3, std::int32_t p4, void* p5, const void* p6, void* p7) {
    using Fn = std::int32_t (*)(void*, const void*, const void*, std::int32_t, std::int32_t, void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB8454U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7);
}

// RVA 0xB8694; ?AdjustCharMap@StretchGlyphShaper@ShapingLibraryInternal@@AEAAXXZ; PDB internal.
inline void StretchGlyphShaper_AdjustCharMap(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB8694U)));
    target(self);
}

// RVA 0xB8764; ?CalcMinSpacingWidthNeeded@StretchGlyphPositioner@ShapingLibraryInternal@@AEAAHXZ; PDB internal.
[[nodiscard]] inline std::int32_t StretchGlyphPositioner_CalcMinSpacingWidthNeeded(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB8764U)));
    return target(self);
}

// RVA 0xB8820; ?FillReallocatedShapeBfrs@ShapingLibraryInternal@@YAGGGPEAK0PEAUtag_OtlShapeInfo@1@@Z; PDB internal.
[[nodiscard]] inline std::uint16_t ShapingLibraryInternal_FillReallocatedShapeBfrs(void* self, std::uint16_t p0, std::uint16_t p1, void* p2, void* p3, void* p4) {
    using Fn = std::uint16_t (*)(void*, std::uint16_t, std::uint16_t, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB8820U)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0xB88D4; ?InsertInvalidBaseChar@ShapingLibraryInternal@@YAXPEAK0PEAUtag_OtlShapeInfo@1@@Z; PDB internal.
inline void ShapingLibraryInternal_InsertInvalidBaseChar(void* self, void* p0, void* p1, void* p2) {
    using Fn = void (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB88D4U)));
    target(self, p0, p1, p2);
}

// RVA 0xB891C; ?InsertRepeatingGlyphs@StretchGlyphShaper@ShapingLibraryInternal@@AEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t StretchGlyphShaper_InsertRepeatingGlyphs(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB891CU)));
    return target(self);
}

// RVA 0xB8A48; ?InsertRepeatingGlyphsSome@StretchGlyphShaper@ShapingLibraryInternal@@AEAAJH@Z; PDB internal.
[[nodiscard]] inline std::int32_t StretchGlyphShaper_InsertRepeatingGlyphsSome(void* self, std::int32_t p0) {
    using Fn = std::int32_t (*)(void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB8A48U)));
    return target(self, p0);
}

// RVA 0xB8B84; ?InsertSpacingGlyph@StretchGlyphShaper@ShapingLibraryInternal@@AEAAXGG@Z; PDB internal.
inline void StretchGlyphShaper_InsertSpacingGlyph(void* self, std::uint16_t p0, std::uint16_t p1) {
    using Fn = void (*)(void*, std::uint16_t, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB8B84U)));
    target(self, p0, p1);
}

// RVA 0xB8C44; ?InsertSpacingGlyphsAroundEnclosedGlyphs@StretchGlyphShaper@ShapingLibraryInternal@@AEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t StretchGlyphShaper_InsertSpacingGlyphsAroundEnclosedGlyphs(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB8C44U)));
    return target(self);
}

// RVA 0xB8CA0; ?MoveLastStretchGlyphAfterEnclosedGlyphs@StretchGlyphShaper@ShapingLibraryInternal@@AEAAXXZ; PDB internal.
inline void StretchGlyphShaper_MoveLastStretchGlyphAfterEnclosedGlyphs(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB8CA0U)));
    target(self);
}

// RVA 0xB8D48; ?PositionFixedRepeatingPair@StretchGlyphPositioner@ShapingLibraryInternal@@AEAAXPEAH000H0@Z; PDB internal.
inline void StretchGlyphPositioner_PositionFixedRepeatingPair(void* self, void* p0, void* p1, void* p2, void* p3, std::int32_t p4, void* p5) {
    using Fn = void (*)(void*, void*, void*, void*, void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB8D48U)));
    target(self, p0, p1, p2, p3, p4, p5);
}

// RVA 0xB8E5C; ?PositionStretchGlyph@StretchGlyphPositioner@ShapingLibraryInternal@@AEAAXXZ; PDB internal.
inline void StretchGlyphPositioner_PositionStretchGlyph(void* self) {
    using Fn = void (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB8E5CU)));
    target(self);
}

// RVA 0xB904C; ?ShapeStretchGlyph@StretchGlyphShaper@ShapingLibraryInternal@@AEAAJXZ; PDB internal.
[[nodiscard]] inline std::int32_t StretchGlyphShaper_ShapeStretchGlyph(void* self) {
    using Fn = std::int32_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB904CU)));
    return target(self);
}

// RVA 0xB917C; ?ShapeStretchGlyphs@StretchGlyphShaper@ShapingLibraryInternal@@QEAAJPEBK@Z; PDB internal.
[[nodiscard]] inline std::int32_t StretchGlyphShaper_ShapeStretchGlyphs(void* self, const void* p0) {
    using Fn = std::int32_t (*)(void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB917CU)));
    return target(self, p0);
}

// RVA 0xB921C; ?ShapeKhmerText@ShapingLibraryInternal@@YAJPEAKGPEAUtag_OtlShapeInfo@1@PEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t ShapingLibraryInternal_ShapeKhmerText(void* self, void* p0, std::uint16_t p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, std::uint16_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB921CU)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0xB978C; ?UShortAdd@@YAJGGPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_UShortAdd(std::uint16_t p0, std::uint16_t p1, void* p2) {
    using Fn = std::int32_t (*)(std::uint16_t, std::uint16_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB978CU)));
    return target(p0, p1, p2);
}

// RVA 0xB97B0; ?GetMyanmarSyllable@MyanmarCluster@ShapingLibraryInternal@@AEAAXAEBVCShapingString@@G@Z; PDB internal.
inline void MyanmarCluster_GetMyanmarSyllable(void* self, const void* p0, std::uint16_t p1) {
    using Fn = void (*)(void*, const void*, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB97B0U)));
    target(self, p0, p1);
}

// RVA 0xB9DD8; ?GetMyanmarTriggerClass@ShapingLibraryInternal@@YAGPEBUMyanmarTriggerClassification@1@K@Z; PDB internal.
[[nodiscard]] inline std::uint16_t ShapingLibraryInternal_GetMyanmarTriggerClass(void* self, const void* p0, std::uint32_t p1) {
    using Fn = std::uint16_t (*)(void*, const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB9DD8U)));
    return target(self, p0, p1);
}

// RVA 0xB9EB4; ?ReorderMyanmarChars@MyanmarCluster@ShapingLibraryInternal@@QEAAJPEAVIShapingClient@@PEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t MyanmarCluster_ReorderMyanmarChars(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xB9EB4U)));
    return target(self, p0, p1);
}

// RVA 0xBA05C; ?ShapeThaiLaoText@ShapingLibraryInternal@@YAJPEAKGPEAUtag_OtlShapeInfo@1@PEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t ShapingLibraryInternal_ShapeThaiLaoText(void* self, void* p0, std::uint16_t p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, std::uint16_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBA05CU)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0xBA2CC; ?ArabicSimpleLoadTbl@@YAJPEAVIShapingClient@@PEAVIShapingFont@@PEAVIShapingCacheWriter@@J@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ArabicSimpleLoadTbl(void* p0, void* p1, void* p2, std::int32_t p3) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBA2CCU)));
    return target(p0, p1, p2, p3);
}

// RVA 0xBA3F4; ?DeserializeArabicFsmData@@YAJPEBEJPEAUARABIC_SHAPEStructtag@ShapingLibraryInternal@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_DeserializeArabicFsmData(const void* p0, std::int32_t p1, void* p2) {
    using Fn = std::int32_t (*)(const void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBA3F4U)));
    return target(p0, p1, p2);
}

// RVA 0xBA5F0; ?LegacyArabicPlace@@YAJPEAVIShapingClient@@PEAVIShapingFont@@PEBUSHAPING_PROPERTIES@@PEBGJPEBUSHAPING_GLYPHPROP@@PEAJPEAUSHAPING_GLYPHOFFSET@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_LegacyArabicPlace(void* p0, void* p1, const void* p2, const void* p3, std::int32_t p4, const void* p5, void* p6, void* p7) {
    using Fn = std::int32_t (*)(void*, void*, const void*, const void*, std::int32_t, const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBA5F0U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7);
}

// RVA 0xBA700; ?LegacyArabicShape@@YAJPEAVIShapingClient@@PEAVIShapingFont@@PEBUSHAPING_PROPERTIES@@PEB_WJJPEAG4PEAUSHAPING_GLYPHPROP@@PEAJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_LegacyArabicShape(void* p0, void* p1, const void* p2, const void* p3, std::int32_t p4, std::int32_t p5, void* p6, void* p7, void* p8, void* p9) {
    using Fn = std::int32_t (*)(void*, void*, const void*, const void*, std::int32_t, std::int32_t, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xBA700U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9);
}

// RVA 0xC0894; ?ReadDataFromCache@@YAJPEBXJPEAPEAXJPEAJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ReadDataFromCache(const void* p0, std::int32_t p1, void* p2, std::int32_t p3, void* p4) {
    using Fn = std::int32_t (*)(const void*, std::int32_t, void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC0894U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0xC08C8; ?SerializeArabicFsmData@@YAJPEBUARABIC_SHAPEStructtag@ShapingLibraryInternal@@PEAVIShapingCacheWriterBuffer@@PEAJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_SerializeArabicFsmData(const void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC08C8U)));
    return target(p0, p1, p2);
}

// RVA 0xC0ADC; ?WriteDataToCache@@YAJPEAVIShapingCacheWriterBuffer@@PEAXJPEAJ@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_WriteDataToCache(void* p0, void* p1, std::int32_t p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC0ADCU)));
    return target(p0, p1, p2, p3);
}

// RVA 0xC0B48; ?ShapeArabicText@ShapingLibraryInternal@@YAJPEAKGPEBUSHAPING_PROPERTIES@@PEAUtag_OtlShapeInfo@1@PEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t ShapingLibraryInternal_ShapeArabicText(void* self, void* p0, std::uint16_t p1, const void* p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, std::uint16_t, const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC0B48U)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0xC0EAC; ?CanonicalReorderMarks@ShapingLibraryInternal@@YAXPEBUIndicTriggerClassification@1@GPEAK@Z; PDB internal.
inline void ShapingLibraryInternal_CanonicalReorderMarks(void* self, const void* p0, std::uint16_t p1, void* p2) {
    using Fn = void (*)(void*, const void*, std::uint16_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC0EACU)));
    target(self, p0, p1, p2);
}

// RVA 0xC0F6C; ?IsValidVowelMatra@ShapingLibraryInternal@@YAHKK@Z; PDB internal.
[[nodiscard]] inline std::int32_t ShapingLibraryInternal_IsValidVowelMatra(void* self, std::uint32_t p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC0F6CU)));
    return target(self, p0, p1);
}

// RVA 0xC118C; ?ReorderHalant@ShapingLibraryInternal@@YAXPEBUIndicTriggerClassification@1@AEAUSylAttributes@1@AEAUReorderStatus@1@PEAK@Z; PDB internal.
inline void ShapingLibraryInternal_ReorderHalant(void* self, const void* p0, void* p1, void* p2, void* p3) {
    using Fn = void (*)(void*, const void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC118CU)));
    target(self, p0, p1, p2, p3);
}

// RVA 0xC1310; ?ShapeHebrewText@ShapingLibraryInternal@@YAJPEAKGPEAUtag_OtlShapeInfo@1@PEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t ShapingLibraryInternal_ShapeHebrewText(void* self, void* p0, std::uint16_t p1, void* p2, void* p3) {
    using Fn = std::int32_t (*)(void*, void*, std::uint16_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC1310U)));
    return target(self, p0, p1, p2, p3);
}

// RVA 0xC17C0; ?ReorderCluster@ShapingLibraryInternal@@YAXHPEAK0@Z; PDB internal.
inline void ShapingLibraryInternal_ReorderCluster(void* self, std::int32_t p0, void* p1, void* p2) {
    using Fn = void (*)(void*, std::int32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC17C0U)));
    target(self, p0, p1, p2);
}

// RVA 0xC17FC; ?VerifyCharacterOrder@ShapingLibraryInternal@@YAXPEAKH@Z; PDB internal.
inline void ShapingLibraryInternal_VerifyCharacterOrder(void* self, void* p0, std::int32_t p1) {
    using Fn = void (*)(void*, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC17FCU)));
    target(self, p0, p1);
}

// RVA 0xC1B5C; ?FillAndReorderReallocatedHangulShapeBfrs@ShapingLibraryInternal@@YAGGPEBKPEBUtag_OtlShapeInfo@1@GPEAKPEAU21@@Z; PDB internal.
[[nodiscard]] inline std::uint16_t ShapingLibraryInternal_FillAndReorderReallocatedHangulShapeBfrs(void* self, std::uint16_t p0, const void* p1, const void* p2, std::uint16_t p3, void* p4, void* p5) {
    using Fn = std::uint16_t (*)(void*, std::uint16_t, const void*, const void*, std::uint16_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC1B5CU)));
    return target(self, p0, p1, p2, p3, p4, p5);
}

// RVA 0xC1D44; ?ShapeHangulText@ShapingLibraryInternal@@YAJPEBKGPEAUtag_OtlShapeInfo@1@PEAGPEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t ShapingLibraryInternal_ShapeHangulText(void* self, const void* p0, std::uint16_t p1, void* p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint16_t, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC1D44U)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0xC2058; ??$ShiftMembersForwardInArrayBySpecificAmount@G@ShapingLibraryInternal@@YAJPEAVIShapingClient@@PEAGGGGG@Z; PDB internal.
[[nodiscard]] inline std::int32_t ShapingLibraryInternal_ShiftMembersForwardInArrayBySpecificAmount_unsigned_short(void* self, void* p0, void* p1, std::uint16_t p2, std::uint16_t p3, std::uint16_t p4, std::uint16_t p5) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint16_t, std::uint16_t, std::uint16_t, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC2058U)));
    return target(self, p0, p1, p2, p3, p4, p5);
}

// RVA 0xC21AC; ??$ShiftMembersForwardInArrayBySpecificAmount@K@ShapingLibraryInternal@@YAJPEAVIShapingClient@@PEAKGGGG@Z; PDB internal.
[[nodiscard]] inline std::int32_t ShapingLibraryInternal_ShiftMembersForwardInArrayBySpecificAmount_unsigned_long(void* self, void* p0, void* p1, std::uint16_t p2, std::uint16_t p3, std::uint16_t p4, std::uint16_t p5) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint16_t, std::uint16_t, std::uint16_t, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC21ACU)));
    return target(self, p0, p1, p2, p3, p4, p5);
}

// RVA 0xC22D4; ??$ShiftMembersForwardInArrayBySpecificAmount@UotlGlyphInfo@@@ShapingLibraryInternal@@YAJPEAVIShapingClient@@PEAUotlGlyphInfo@@GGGG@Z; PDB internal.
[[nodiscard]] inline std::int32_t ShapingLibraryInternal_ShiftMembersForwardInArrayBySpecificAmount_struct_otlGlyphInfo(void* self, void* p0, void* p1, std::uint16_t p2, std::uint16_t p3, std::uint16_t p4, std::uint16_t p5) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint16_t, std::uint16_t, std::uint16_t, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC22D4U)));
    return target(self, p0, p1, p2, p3, p4, p5);
}

// RVA 0xC2468; ?GetBaseCharLocForRphf@UniversalCluster@ShapingLibraryInternal@@IEAAGPEBKPEBGPEBUotlGlyphInfo@@GG@Z; PDB internal.
[[nodiscard]] inline std::uint16_t UniversalCluster_GetBaseCharLocForRphf(void* self, const void* p0, const void* p1, const void* p2, std::uint16_t p3, std::uint16_t p4) {
    using Fn = std::uint16_t (*)(void*, const void*, const void*, const void*, std::uint16_t, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC2468U)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0xC24F8; ?InsertDottedCircle@UniversalCluster@ShapingLibraryInternal@@IEAAXPEAK@Z; PDB internal.
inline void UniversalCluster_InsertDottedCircle(void* self, void* p0) {
    using Fn = void (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC24F8U)));
    target(self, p0);
}

// RVA 0xC2580; ?RecordAppendConsMedPre@UniversalCluster@ShapingLibraryInternal@@IEAAXG@Z; PDB internal.
inline void UniversalCluster_RecordAppendConsMedPre(void* self, std::uint16_t p0) {
    using Fn = void (*)(void*, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC2580U)));
    target(self, p0);
}

// RVA 0xC259C; ?RecordAppendVowelModPre@UniversalCluster@ShapingLibraryInternal@@IEAAXG@Z; PDB internal.
inline void UniversalCluster_RecordAppendVowelModPre(void* self, std::uint16_t p0) {
    using Fn = void (*)(void*, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC259CU)));
    target(self, p0);
}

// RVA 0xC25B8; ?ReorderCharsForward@UniversalCluster@ShapingLibraryInternal@@IEAAJPEAVIShapingClient@@PEAKPEAGPEAUotlGlyphInfo@@GGGG@Z; PDB internal.
[[nodiscard]] inline std::int32_t UniversalCluster_ReorderCharsForward(void* self, void* p0, void* p1, void* p2, void* p3, std::uint16_t p4, std::uint16_t p5, std::uint16_t p6, std::uint16_t p7) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, void*, std::uint16_t, std::uint16_t, std::uint16_t, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC25B8U)));
    return target(self, p0, p1, p2, p3, p4, p5, p6, p7);
}

// RVA 0xC2750; ?ReorderCharsForwardHelper_UpdateCharLocationInfo@UniversalCluster@ShapingLibraryInternal@@IEAAXPEAGGGG@Z; PDB internal.
inline void UniversalCluster_ReorderCharsForwardHelper_UpdateCharLocationInfo(void* self, void* p0, std::uint16_t p1, std::uint16_t p2, std::uint16_t p3) {
    using Fn = void (*)(void*, void*, std::uint16_t, std::uint16_t, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC2750U)));
    target(self, p0, p1, p2, p3);
}

// RVA 0xC2798; ?ReorderConsMedPre@UniversalCluster@ShapingLibraryInternal@@IEAAJPEAVIShapingClient@@PEAKPEAGPEAUotlGlyphInfo@@G@Z; PDB internal.
[[nodiscard]] inline std::int32_t UniversalCluster_ReorderConsMedPre(void* self, void* p0, void* p1, void* p2, void* p3, std::uint16_t p4) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, void*, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC2798U)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0xC2880; ?ReorderGlyphsForward@UniversalCluster@ShapingLibraryInternal@@IEAAJPEAVIShapingClient@@PEAGPEAUotlGlyphInfo@@GGGG@Z; PDB internal.
[[nodiscard]] inline std::int32_t UniversalCluster_ReorderGlyphsForward(void* self, void* p0, void* p1, void* p2, std::uint16_t p3, std::uint16_t p4, std::uint16_t p5, std::uint16_t p6) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, std::uint16_t, std::uint16_t, std::uint16_t, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC2880U)));
    return target(self, p0, p1, p2, p3, p4, p5, p6);
}

// RVA 0xC291C; ?ReorderVModPre@UniversalCluster@ShapingLibraryInternal@@IEAAJPEAVIShapingClient@@PEAKPEAGPEAUotlGlyphInfo@@G@Z; PDB internal.
[[nodiscard]] inline std::int32_t UniversalCluster_ReorderVModPre(void* self, void* p0, void* p1, void* p2, void* p3, std::uint16_t p4) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, void*, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC291CU)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0xC2A04; ?AddRequiredAndUserFeatures@UniversalEngineGsubFontFeatures@ShapingLibraryInternal@@CAJPEBUSHAPING_PROPERTIES@@PEBJPEAPEBUSHAPING_TEXTRANGE_PROPERTIES@@JAEAV?$MemoryBuffer@UotlFeatureDesc@@@@GPEAG4PEA_N@Z; PDB internal.
[[nodiscard]] inline std::int32_t UniversalEngineGsubFontFeatures_AddRequiredAndUserFeatures(const void* p0, const void* p1, const void* p2, std::int32_t p3, void* p4, std::uint16_t p5, void* p6, void* p7, void* p8) {
    using Fn = std::int32_t (*)(const void*, const void*, const void*, std::int32_t, void*, std::uint16_t, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC2A04U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8);
}

// RVA 0xC2A84; ?AddRequiredFeatures@UniversalEngineGsubFontFeatures@ShapingLibraryInternal@@CAXPEBUSHAPING_PROPERTIES@@AEAV?$MemoryBuffer@UotlFeatureDesc@@@@GPEAG@Z; PDB internal.
inline void UniversalEngineGsubFontFeatures_AddRequiredFeatures(const void* p0, void* p1, std::uint16_t p2, void* p3) {
    using Fn = void (*)(const void*, void*, std::uint16_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC2A84U)));
    target(p0, p1, p2, p3);
}

// RVA 0xC2B18; ?AddUserFeatures@UniversalEngineGsubFontFeatures@ShapingLibraryInternal@@CAJPEBUSHAPING_PROPERTIES@@PEBJPEAPEBUSHAPING_TEXTRANGE_PROPERTIES@@JAEAV?$MemoryBuffer@UotlFeatureDesc@@@@GPEAG4PEA_N@Z; PDB internal.
[[nodiscard]] inline std::int32_t UniversalEngineGsubFontFeatures_AddUserFeatures(const void* p0, const void* p1, const void* p2, std::int32_t p3, void* p4, std::uint16_t p5, void* p6, void* p7, void* p8) {
    using Fn = std::int32_t (*)(const void*, const void*, const void*, std::int32_t, void*, std::uint16_t, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC2B18U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8);
}

// RVA 0xC2CBC; ?AddToPutOutList@ShapingLibraryInternal@@YAGPEAUARABIC_SHAPEStructtag@1@PEBGKKPEBEH@Z; PDB internal.
[[nodiscard]] inline std::uint16_t ShapingLibraryInternal_AddToPutOutList(void* self, void* p0, const void* p1, std::uint32_t p2, std::uint32_t p3, const void* p4, std::int32_t p5) {
    using Fn = std::uint16_t (*)(void*, void*, const void*, std::uint32_t, std::uint32_t, const void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC2CBCU)));
    return target(self, p0, p1, p2, p3, p4, p5);
}

// RVA 0xC2DD0; ?AllocIndex2LigMap@ShapingLibraryInternal@@YAJPEAVIShapingClient@@PEAU_INDEX2LIGINFO@1@PEBULigatureSubst@1@@Z; PDB internal.
[[nodiscard]] inline std::int32_t ShapingLibraryInternal_AllocIndex2LigMap(void* self, void* p0, void* p1, const void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC2DD0U)));
    return target(self, p0, p1, p2);
}

// RVA 0xC2E88; ?BuildDynamicLigInfoIntoFSM@ShapingLibraryInternal@@YAHPEAUARABIC_SHAPEStructtag@1@PEAU_INDEX2LIGINFO@1@@Z; PDB internal.
[[nodiscard]] inline std::int32_t ShapingLibraryInternal_BuildDynamicLigInfoIntoFSM(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC2E88U)));
    return target(self, p0, p1);
}

// RVA 0xC4B38; ?BuildFSM@ShapingLibraryInternal@@YAJPEAVIShapingClient@@PEAUARABIC_SHAPEStructtag@1@@Z; PDB internal.
[[nodiscard]] inline std::int32_t ShapingLibraryInternal_BuildFSM(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC4B38U)));
    return target(self, p0, p1);
}

// RVA 0xC5594; ?CheckCalculationOverflow@ShapingLibraryInternal@@YAJKPEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t ShapingLibraryInternal_CheckCalculationOverflow(void* self, std::uint32_t p0, void* p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC5594U)));
    return target(self, p0, p1);
}

// RVA 0xC55AC; ?CreateIndexTable@ShapingLibraryInternal@@YAPEAXPEAVIShapingClient@@PEFBGKPEAK@Z; PDB internal.
[[nodiscard]] inline void* ShapingLibraryInternal_CreateIndexTable(void* self, void* p0, void* p1, void* p2) {
    using Fn = void* (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC55ACU)));
    return target(self, p0, p1, p2);
}

// RVA 0xC56E8; ?CreateIsStartOfRuleTable@ShapingLibraryInternal@@YAHPEAVIShapingClient@@PEAUARABIC_SHAPEStructtag@1@@Z; PDB internal.
[[nodiscard]] inline std::int32_t ShapingLibraryInternal_CreateIsStartOfRuleTable(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC56E8U)));
    return target(self, p0, p1);
}

// RVA 0xC57D0; ?CreateStaticDCL@ShapingLibraryInternal@@YAHPEAT_DCL_Structtag@1@@Z; PDB internal.
[[nodiscard]] inline std::int32_t ShapingLibraryInternal_CreateStaticDCL(void* self, void* p0) {
    using Fn = std::int32_t (*)(void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC57D0U)));
    return target(self, p0);
}

// RVA 0xC598C; ?DeleteArabicTables@ShapingLibraryInternal@@YAJPEAVIShapingClient@@PEAUARABIC_SHAPEStructtag@1@@Z; PDB internal.
[[nodiscard]] inline std::int32_t ShapingLibraryInternal_DeleteArabicTables(void* self, void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC598CU)));
    return target(self, p0, p1);
}

// RVA 0xC5B08; ?FGlyphsDiacritics@@YAHPEAUARABIC_SHAPEStructtag@@PEAGK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_FGlyphsDiacritics(void* p0, void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC5B08U)));
    return target(p0, p1, p2);
}

// RVA 0xC5B08; ?FGlyphsDiacritics@ShapingLibraryInternal@@YAHPEAUARABIC_SHAPEStructtag@1@PEBGK@Z; PDB internal.
[[nodiscard]] inline std::int32_t ShapingLibraryInternal_FGlyphsDiacritics(void* self, void* p0, const void* p1, std::uint32_t p2) {
    using Fn = std::int32_t (*)(void*, void*, const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC5B08U)));
    return target(self, p0, p1, p2);
}

// RVA 0xC5BA4; ?FixupLamAlefInArabicFSM@ShapingLibraryInternal@@YAXPEAUARABIC_SHAPEStructtag@1@PEBG1KPEA_W2@Z; PDB internal.
inline void ShapingLibraryInternal_FixupLamAlefInArabicFSM(void* self, void* p0, const void* p1, const void* p2, std::uint32_t p3, void* p4, void* p5) {
    using Fn = void (*)(void*, void*, const void*, const void*, std::uint32_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC5BA4U)));
    target(self, p0, p1, p2, p3, p4, p5);
}

// RVA 0xC5DCC; ?GetArabicFSMSize@ShapingLibraryInternal@@YAHPEAUARABIC_SHAPEStructtag@1@PEAU_INDEX2LIGINFO@1@PEAULigatureSubst@1@PEAGPEAH@Z; PDB internal.
[[nodiscard]] inline std::int32_t ShapingLibraryInternal_GetArabicFSMSize(void* self, void* p0, void* p1, void* p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC5DCCU)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0xC5F7C; ?GetArabicLigatureAttributes@ShapingLibraryInternal@@YAHPEB_WKHPEAEH@Z; PDB internal.
[[nodiscard]] inline std::int32_t ShapingLibraryInternal_GetArabicLigatureAttributes(void* self, const void* p0, std::uint32_t p1, std::int32_t p2, void* p3, std::int32_t p4) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t, std::int32_t, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC5F7CU)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0xC6064; ?GetBiDiGlyphOrigin@@YAGPEAUARABIC_SHAPEStructtag@@_WG@Z; PDB internal.
[[nodiscard]] inline std::uint16_t global_GetBiDiGlyphOrigin(void* p0, std::uint16_t p1, std::uint16_t p2) {
    using Fn = std::uint16_t (*)(void*, std::uint16_t, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC6064U)));
    return target(p0, p1, p2);
}

// RVA 0xC6064; ?GetBiDiGlyphOrigin@ShapingLibraryInternal@@YAGPEAUARABIC_SHAPEStructtag@1@_WG@Z; PDB internal.
[[nodiscard]] inline std::uint16_t ShapingLibraryInternal_GetBiDiGlyphOrigin(void* self, void* p0, std::uint16_t p1, std::uint16_t p2) {
    using Fn = std::uint16_t (*)(void*, void*, std::uint16_t, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC6064U)));
    return target(self, p0, p1, p2);
}

// RVA 0xC60AC; ?GetPutOutInfoSize@ShapingLibraryInternal@@YAJQEAUARABIC_SHAPEStructtag@1@PEAK@Z; PDB internal.
[[nodiscard]] inline std::int32_t ShapingLibraryInternal_GetPutOutInfoSize(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC60ACU)));
    return target(self, p0, p1);
}

// RVA 0xC616C; ?GetRuntimeStateOfLigComp@ShapingLibraryInternal@@YAKPEAU_INDEX2LIGINFO@1@PEB_WKHH@Z; PDB internal.
[[nodiscard]] inline std::uint32_t ShapingLibraryInternal_GetRuntimeStateOfLigComp(void* self, void* p0, const void* p1, std::uint32_t p2, std::int32_t p3, std::int32_t p4) {
    using Fn = std::uint32_t (*)(void*, void*, const void*, std::uint32_t, std::int32_t, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC616CU)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0xC62B4; ?HandleOldArabicTTFFont@ShapingLibraryInternal@@YAJPEAVIShapingClient@@PEAVIShapingFont@@PEAPEAUARABIC_SHAPEStructtag@1@@Z; PDB internal.
[[nodiscard]] inline std::int32_t ShapingLibraryInternal_HandleOldArabicTTFFont(void* self, void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC62B4U)));
    return target(self, p0, p1, p2);
}

// RVA 0xC6E68; ?IsLigatureRecord@ShapingLibraryInternal@@YAHPEAUARABIC_SHAPEStructtag@1@G@Z; PDB internal.
[[nodiscard]] inline std::int32_t ShapingLibraryInternal_IsLigatureRecord(void* self, void* p0, std::uint16_t p1) {
    using Fn = std::int32_t (*)(void*, void*, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC6E68U)));
    return target(self, p0, p1);
}

// RVA 0xC6E94; ?LoadArabicCmap@ShapingLibraryInternal@@YAJPEAVIShapingClient@@PEAVIShapingFont@@_WGPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t ShapingLibraryInternal_LoadArabicCmap(void* self, void* p0, void* p1, std::uint16_t p2, std::uint16_t p3, void* p4) {
    using Fn = std::int32_t (*)(void*, void*, void*, std::uint16_t, std::uint16_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC6E94U)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0xC6F3C; ?LoadArabicShapeTables@ShapingLibraryInternal@@YAJPEAVIShapingClient@@PEAVIShapingFont@@PEAPEAUARABIC_SHAPEStructtag@1@@Z; PDB internal.
[[nodiscard]] inline std::int32_t ShapingLibraryInternal_LoadArabicShapeTables(void* self, void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC6F3CU)));
    return target(self, p0, p1, p2);
}

// RVA 0xC70FC; ?ProcessDiacritics@ShapingLibraryInternal@@YAXPEAUARABIC_SHAPEStructtag@1@PEAGK@Z; PDB internal.
inline void ShapingLibraryInternal_ProcessDiacritics(void* self, void* p0, void* p1, std::uint32_t p2) {
    using Fn = void (*)(void*, void*, void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC70FCU)));
    target(self, p0, p1, p2);
}

// RVA 0xC71F4; ?ValidateArabicString@@YAHPEA_WK@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ValidateArabicString(void* p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC71F4U)));
    return target(p0, p1);
}

// RVA 0xC71F4; ?ValidateArabicString@ShapingLibraryInternal@@YAHPEB_WK@Z; PDB internal.
[[nodiscard]] inline std::int32_t ShapingLibraryInternal_ValidateArabicString(void* self, const void* p0, std::uint32_t p1) {
    using Fn = std::int32_t (*)(void*, const void*, std::uint32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC71F4U)));
    return target(self, p0, p1);
}

// RVA 0xC7278; ?GetOtlGlyphAlternates@@YAJPEBUotlRunProp@@PEAVotlList@@JG1@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetOtlGlyphAlternates(const void* p0, void* p1, std::int32_t p2, std::uint16_t p3, void* p4) {
    using Fn = std::int32_t (*)(const void*, void*, std::int32_t, std::uint16_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC7278U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0xC7340; ?GetOtlLangSysList@@YAJPEBUotlRunProp@@PEAVotlList@@1@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetOtlLangSysList(const void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC7340U)));
    return target(p0, p1, p2);
}

// RVA 0xC74CC; ?GetOtlScriptList@@YAJPEBUotlRunProp@@PEAVotlList@@1@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetOtlScriptList(const void* p0, void* p1, void* p2) {
    using Fn = std::int32_t (*)(const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC74CCU)));
    return target(p0, p1, p2);
}

// RVA 0xC763C; ?RepositionOtlSingleGlyph@@YAJPEBUotlRunProp@@PEAVotlList@@JJGPEAJPEAUotlPlacement@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_RepositionOtlSingleGlyph(const void* p0, void* p1, std::int32_t p2, std::int32_t p3, std::uint16_t p4, void* p5, void* p6) {
    using Fn = std::int32_t (*)(const void*, void*, std::int32_t, std::int32_t, std::uint16_t, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC763CU)));
    return target(p0, p1, p2, p3, p4, p5, p6);
}

// RVA 0xC773C; ?SubstituteOtlSingleGlyph@@YAJPEBUotlRunProp@@PEAVotlList@@JJPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_SubstituteOtlSingleGlyph(const void* p0, void* p1, std::int32_t p2, std::int32_t p3, void* p4) {
    using Fn = std::int32_t (*)(const void*, void*, std::int32_t, std::int32_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC773CU)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0xC7848; ?EnablesFull@otlEnablesCache@@CA_NAEBVotlFeatureTable@@G@Z; PDB internal.
[[nodiscard]] inline bool otlEnablesCache_EnablesFull(const void* p0, std::uint16_t p1) {
    using Fn = bool (*)(const void*, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC7848U)));
    return target(p0, p1);
}

// RVA 0xC7894; ?AppendLangSysTags@@YAJAEBVotlScriptListTable@@JPEAVotlList@@AEAVotlResourceMgr@@PEBE@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_AppendLangSysTags(const void* p0, std::int32_t p1, void* p2, void* p3, const void* p4) {
    using Fn = std::int32_t (*)(const void*, std::int32_t, void*, void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC7894U)));
    return target(p0, p1, p2, p3, p4);
}

// RVA 0xC7A50; ?AppendScriptTags@@YAJAEBVotlScriptListTable@@PEAVotlList@@AEAVotlResourceMgr@@PEBE@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_AppendScriptTags(const void* p0, void* p1, void* p2, const void* p3) {
    using Fn = std::int32_t (*)(const void*, void*, void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC7A50U)));
    return target(p0, p1, p2, p3);
}

// RVA 0xC7B58; ?isNewTag@@YA_NGPEAVotlList@@J@Z; PDB internal.
[[nodiscard]] inline bool global_isNewTag(std::uint16_t p0, void* p1, std::int32_t p2) {
    using Fn = bool (*)(std::uint16_t, void*, std::int32_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC7B58U)));
    return target(p0, p1, p2);
}

// RVA 0xC7D2C; ?GetGlyphType@@YAJGAEBVotlClassDef@@PEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_GetGlyphType(std::uint16_t p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(std::uint16_t, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC7D2CU)));
    return target(p0, p1, p2);
}

// RVA 0xC7FAC; ?ApplyFeatureToSingleGlyph@@YAJJAEAVotlResourceMgr@@JJJJAEBUotlMetrics@@PEAGPEAJPEAUotlPlacement@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ApplyFeatureToSingleGlyph(std::int32_t p0, void* p1, std::int32_t p2, std::int32_t p3, std::int32_t p4, std::int32_t p5, const void* p6, void* p7, void* p8, void* p9) {
    using Fn = std::int32_t (*)(std::int32_t, void*, std::int32_t, std::int32_t, std::int32_t, std::int32_t, const void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC7FACU)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8, p9);
}

// RVA 0xC82B4; ?ApplyLookupToSingleGlyph@@YAJJAEBVotlLookupTable@@JAEBUotlMetrics@@PEBEPEAGPEAJPEAUotlPlacement@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_ApplyLookupToSingleGlyph(std::int32_t p0, const void* p1, std::int32_t p2, const void* p3, const void* p4, void* p5, void* p6, void* p7) {
    using Fn = std::int32_t (*)(std::int32_t, const void*, std::int32_t, const void*, const void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC82B4U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7);
}

// RVA 0xC8564; ?FillAlternatesList@@YAJAEAVotlResourceMgr@@JJJGPEAVotlList@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t global_FillAlternatesList(void* p0, std::int32_t p1, std::int32_t p2, std::int32_t p3, std::uint16_t p4, void* p5) {
    using Fn = std::int32_t (*)(void*, std::int32_t, std::int32_t, std::int32_t, std::uint16_t, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC8564U)));
    return target(p0, p1, p2, p3, p4, p5);
}

// RVA 0xC8C88; ?GetNewEnabledRangeFull@@YA_NPEBUotlFeatureSet@@PEBVotlList@@GGGPEAG2PEAJAEAVotlEnablesCache@@@Z; PDB internal.
[[nodiscard]] inline bool global_GetNewEnabledRangeFull(const void* p0, const void* p1, std::uint16_t p2, std::uint16_t p3, std::uint16_t p4, void* p5, void* p6, void* p7, void* p8) {
    using Fn = bool (*)(const void*, const void*, std::uint16_t, std::uint16_t, std::uint16_t, void*, void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC8C88U)));
    return target(p0, p1, p2, p3, p4, p5, p6, p7, p8);
}

// RVA 0xC8E48; ?IsGlyphInLookup@@YA_NGGGGAEBVotlGDefHeader@@PEBEAEBVotlClassDef@@@Z; PDB internal.
[[nodiscard]] inline bool global_IsGlyphInLookup(std::uint16_t p0, std::uint16_t p1, std::uint16_t p2, std::uint16_t p3, const void* p4, const void* p5, const void* p6) {
    using Fn = bool (*)(std::uint16_t, std::uint16_t, std::uint16_t, std::uint16_t, const void*, const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC8E48U)));
    return target(p0, p1, p2, p3, p4, p5, p6);
}

// RVA 0xC9168; ?applyToSingleGlyph@otlSingleSubstLookup@@QEAAJPEBEPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t otlSingleSubstLookup_applyToSingleGlyph(void* self, const void* p0, void* p1) {
    using Fn = std::int32_t (*)(void*, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC9168U)));
    return target(self, p0, p1);
}

// RVA 0xC9318; ?alternateSetCount@otlAlternateSubTable@@QEAAGXZ; PDB internal.
[[nodiscard]] inline std::uint16_t otlAlternateSubTable_alternateSetCount(void* self) {
    using Fn = std::uint16_t (*)(void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC9318U)));
    return target(self);
}

// RVA 0xC9338; ?apply@otlAlternateSubstLookup@@QEAAJPEAVotlList@@JGGPEAGPEBE@Z; PDB internal.
[[nodiscard]] inline std::int32_t otlAlternateSubstLookup_apply(void* self, void* p0, std::int32_t p1, std::uint16_t p2, std::uint16_t p3, void* p4, const void* p5) {
    using Fn = std::int32_t (*)(void*, void*, std::int32_t, std::uint16_t, std::uint16_t, void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC9338U)));
    return target(self, p0, p1, p2, p3, p4, p5);
}

// RVA 0xC9460; ?applyToSingleGlyph@otlAlternateSubstLookup@@QEAAJJPEBEPEAG@Z; PDB internal.
[[nodiscard]] inline std::int32_t otlAlternateSubstLookup_applyToSingleGlyph(void* self, std::int32_t p0, const void* p1, void* p2) {
    using Fn = std::int32_t (*)(void*, std::int32_t, const void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC9460U)));
    return target(self, p0, p1, p2);
}

// RVA 0xC954C; ?getAlternateCount@otlAlternateSubstLookup@@QEAAGPEBEG@Z; PDB internal.
[[nodiscard]] inline std::uint16_t otlAlternateSubstLookup_getAlternateCount(void* self, const void* p0, std::uint16_t p1) {
    using Fn = std::uint16_t (*)(void*, const void*, std::uint16_t);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC954CU)));
    return target(self, p0, p1);
}

// RVA 0xC95FC; ?apply@otlContextLookup@@QEAAJJPEAVotlList@@0AEAVotlResourceMgr@@GGJGAEBUotlMetrics@@00GGPEAGPEBE@Z; PDB internal.
[[nodiscard]] inline std::int32_t otlContextLookup_apply(void* self, std::int32_t p0, void* p1, void* p2, void* p3, std::uint16_t p4, std::uint16_t p5, std::int32_t p6, std::uint16_t p7, const void* p8, void* p9, void* p10, std::uint16_t p11, std::uint16_t p12, void* p13, const void* p14) {
    using Fn = std::int32_t (*)(void*, std::int32_t, void*, void*, void*, std::uint16_t, std::uint16_t, std::int32_t, std::uint16_t, const void*, void*, void*, std::uint16_t, std::uint16_t, void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xC95FCU)));
    return target(self, p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11, p12, p13, p14);
}

// RVA 0xCA164; ?inputGlyphCount@otlChainRuleTable@@QEBAGXZ; PDB internal.
[[nodiscard]] inline std::uint16_t otlChainRuleTable_inputGlyphCount(const void* self) {
    using Fn = std::uint16_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xCA164U)));
    return target(self);
}

// RVA 0xCA188; ?lookaheadGlyphCount@otlChainRuleTable@@QEBAGXZ; PDB internal.
[[nodiscard]] inline std::uint16_t otlChainRuleTable_lookaheadGlyphCount(const void* self) {
    using Fn = std::uint16_t (*)(const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xCA188U)));
    return target(self);
}

// RVA 0xCA1AC; ?apply@otlReverseChainingLookup@@QEAAJPEAVotlList@@0AEAVotlResourceMgr@@GGGGPEAGPEBE@Z; PDB internal.
[[nodiscard]] inline std::int32_t otlReverseChainingLookup_apply(void* self, void* p0, void* p1, void* p2, std::uint16_t p3, std::uint16_t p4, std::uint16_t p5, std::uint16_t p6, void* p7, const void* p8) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, std::uint16_t, std::uint16_t, std::uint16_t, std::uint16_t, void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xCA1ACU)));
    return target(self, p0, p1, p2, p3, p4, p5, p6, p7, p8);
}

// RVA 0xCA548; ?applyToSingleGlyph@otlSinglePosLookup@@QEAAJGAEBUotlMetrics@@PEBEPEAJPEAUotlPlacement@@@Z; PDB internal.
[[nodiscard]] inline std::int32_t otlSinglePosLookup_applyToSingleGlyph(void* self, std::uint16_t p0, const void* p1, const void* p2, void* p3, void* p4) {
    using Fn = std::int32_t (*)(void*, std::uint16_t, const void*, const void*, void*, void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xCA548U)));
    return target(self, p0, p1, p2, p3, p4);
}

// RVA 0xCA748; ?AdjustCursiveDependents@@YAXPEBVotlList@@PEAV1@GAEBUotlPlacement@@2@Z; PDB internal.
inline void global_AdjustCursiveDependents(const void* p0, void* p1, std::uint16_t p2, const void* p3, const void* p4) {
    using Fn = void (*)(const void*, void*, std::uint16_t, const void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xCA748U)));
    target(p0, p1, p2, p3, p4);
}

// RVA 0xCA7D8; ?apply@otlCursivePosLookup@@QEAAJPEAVotlList@@0AEAVotlResourceMgr@@GGAEBUotlMetrics@@00GGPEAGPEBE@Z; PDB internal.
[[nodiscard]] inline std::int32_t otlCursivePosLookup_apply(void* self, void* p0, void* p1, void* p2, std::uint16_t p3, std::uint16_t p4, const void* p5, void* p6, void* p7, std::uint16_t p8, std::uint16_t p9, void* p10, const void* p11) {
    using Fn = std::int32_t (*)(void*, void*, void*, void*, std::uint16_t, std::uint16_t, const void*, void*, void*, std::uint16_t, std::uint16_t, void*, const void*);
    auto target = reinterpret_cast<Fn>(const_cast<void*>(require(0xCA7D8U)));
    return target(self, p0, p1, p2, p3, p4, p5, p6, p7, p8, p9, p10, p11);
}

} // namespace windissect_calls
