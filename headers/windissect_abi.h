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
    {"const CUspShapingCacheWriterBuffer::`vftable'", 0xCAB48U, 2U, "msvc-??_7-plus-pe-rdata", "likely"},
    {"const CUspShapingDrawingSurface::`vftable'", 0xCB148U, 1U, "msvc-??_7-plus-pe-rdata", "likely"},
    {"const COtlsClient::`vftable'", 0xCB150U, 11U, "msvc-??_7-plus-pe-rdata", "likely"},
    {"const UniversalEngineShaper::`vftable'", 0xD30C0U, 1U, "msvc-??_7-plus-pe-rdata", "likely"},
    {"const CUspShapingCacheWriter::`vftable'", 0x142900U, 3U, "msvc-??_7-plus-pe-rdata", "likely"},
    {"const CUspShapingFont::`vftable'", 0x142938U, 9U, "msvc-??_7-plus-pe-rdata", "likely"},
    {"const CUspShapingClient::`vftable'", 0x142980U, 5U, "msvc-??_7-plus-pe-rdata", "likely"},
    {"const ClientData::`vftable'", 0x145480U, 15U, "msvc-??_7-plus-pe-rdata", "likely"},
    {"const MyanmarEngineShaper::`vftable'", 0x145580U, 1U, "msvc-??_7-plus-pe-rdata", "likely"},
    {nullptr, 0, 0, nullptr, nullptr},
};
inline constexpr std::size_t vtable_count = (sizeof(vtables) / sizeof(vtables[0])) - 1;
inline constexpr VTableSlotLayout vtable_slots[] = {
    {0xCAB48U, 0U, 0x19900U, "?Write@CUspShapingCacheWriterBuffer@@UEAAJPEAXJJ@Z", "public: virtual long __cdecl CUspShapingCacheWriterBuffer::Write(void *, long, long)", false, 0},
    {0xCAB48U, 1U, 0x19990U, "?Length@CUspShapingCacheWriterBuffer@@UEAAJXZ", "public: virtual long __cdecl CUspShapingCacheWriterBuffer::Length(void)", false, 0},
    {0xCB148U, 0U, 0x26BE0U, "?DrawGlyphs@CUspShapingDrawingSurface@@UEAAJPEAVIShapingClient@@PEAVIShapingFont@@HHPEBGPEBJ3PEBUSHAPING_GLYPHOFFSET@@PEBHJPEAXJJ@Z", "public: virtual long __cdecl CUspShapingDrawingSurface::DrawGlyphs(class IShapingClient *, class IShapingFont *, int, int, unsigned short const *, long const *, long const *, struct SHAPING_GLYPHOFFSET const *, int const *, long, void *, long, long)", false, 0},
    {0xCB150U, 0U, 0x36860U, "?GetOtlTable@COtlsClient@@UEAAJJPEAPEBXPEAJ@Z", "public: virtual long __cdecl COtlsClient::GetOtlTable(long, void const * *, long *)", false, 0},
    {0xCB150U, 1U, 0x36780U, "?ReleaseOtlTable@COtlsClient@@UEAAXJPEBXJ@Z", "public: virtual void __cdecl COtlsClient::ReleaseOtlTable(long, void const *, long)", false, 0},
    {0xCB150U, 2U, 0x36770U, "?ReallocOtlList@COtlsClient@@UEAAJPEAVotlList@@GGW4otlReallocOptions@@@Z", "public: virtual long __cdecl COtlsClient::ReallocOtlList(class otlList *, unsigned short, unsigned short, enum otlReallocOptions)", false, 0},
    {0xCB150U, 3U, 0x36600U, "?GetDefaultGlyphs@COtlsClient@@UEAAJPEBVotlList@@PEAV2@@Z", "public: virtual long __cdecl COtlsClient::GetDefaultGlyphs(class otlList const *, class otlList *)", false, 0},
    {0xCB150U, 4U, 0x57520U, nullptr, nullptr, true, 0},
    {0xCB150U, 5U, 0x57530U, "?GetGlyphPointCoords@COtlsClient@@UEAAJGPEAPEAUotlPlacement@@@Z", "public: virtual long __cdecl COtlsClient::GetGlyphPointCoords(unsigned short, struct otlPlacement * *)", false, 0},
    {0xCB150U, 6U, 0x57520U, nullptr, nullptr, true, 0},
    {0xCB150U, 7U, 0x364E0U, "?AllocMem@COtlsClient@@UEAAJHPEAPEAX@Z", "public: virtual long __cdecl COtlsClient::AllocMem(int, void * *)", false, 0},
    {0xCB150U, 8U, 0x36240U, "?FreeMem@COtlsClient@@UEAAJPEAX@Z", "public: virtual long __cdecl COtlsClient::FreeMem(void *)", false, 0},
    {0xCB150U, 9U, 0x36400U, "?GetCache@COtlsClient@@UEAAJKPEAPEBXPEAJPEAK@Z", "public: virtual long __cdecl COtlsClient::GetCache(unsigned long, void const * *, long *, unsigned long *)", false, 0},
    {0xCB150U, 10U, 0x57520U, nullptr, nullptr, true, 0},
    {0xD30C0U, 0U, 0x4DD0U, "?PerformClusterShaping@UniversalEngineShaper@@MEAAJAEAVCShapingString@@AEAVotlList@@PEAUotlFeatureDesc@@AEAUotlRunProp@@@Z", "protected: virtual long __cdecl UniversalEngineShaper::PerformClusterShaping(class CShapingString &, class otlList &, struct otlFeatureDesc *, struct otlRunProp &)", false, 0},
    {0x142900U, 0U, 0x195B0U, "?AllocateCacheSlot@CUspShapingCacheWriter@@UEAAJKKJPEAPEAVIShapingCacheWriterBuffer@@@Z", "public: virtual long __cdecl CUspShapingCacheWriter::AllocateCacheSlot(unsigned long, unsigned long, long, class IShapingCacheWriterBuffer * *)", false, 0},
    {0x142900U, 1U, 0x19650U, "?SubmitCacheSlot@CUspShapingCacheWriter@@UEAAJKKPEAVIShapingCacheWriterBuffer@@@Z", "public: virtual long __cdecl CUspShapingCacheWriter::SubmitCacheSlot(unsigned long, unsigned long, class IShapingCacheWriterBuffer *)", false, 0},
    {0x142900U, 2U, 0x9FFF0U, "?DeallocateCacheSlot@CUspShapingCacheWriter@@UEAAJKKPEAVIShapingCacheWriterBuffer@@@Z", "public: virtual long __cdecl CUspShapingCacheWriter::DeallocateCacheSlot(unsigned long, unsigned long, class IShapingCacheWriterBuffer *)", false, 0},
    {0x142938U, 0U, 0x36BF0U, "?GetTextMetricsW@CUspShapingFont@@UEAAJPEAVIShapingClient@@PEAUSHAPING_TEXTMETRICS@@@Z", "public: virtual long __cdecl CUspShapingFont::GetTextMetricsW(class IShapingClient *, struct SHAPING_TEXTMETRICS *)", false, 0},
    {0x142938U, 1U, 0x36C30U, "?GetDefaultGlyphs@CUspShapingFont@@UEAAJPEAVIShapingClient@@HHPEBK1JPEAG@Z", "public: virtual long __cdecl CUspShapingFont::GetDefaultGlyphs(class IShapingClient *, int, int, unsigned long const *, unsigned long const *, long, unsigned short *)", false, 0},
    {0x142938U, 2U, 0x36DB0U, "?GetDefaultGlyphs@CUspShapingFont@@UEAAJPEAVIShapingClient@@HHPEB_WPEBKJPEAG@Z", "public: virtual long __cdecl CUspShapingFont::GetDefaultGlyphs(class IShapingClient *, int, int, wchar_t const *, unsigned long const *, long, unsigned short *)", false, 0},
    {0x142938U, 3U, 0x36EC0U, "?GetDefaultGlyphId@CUspShapingFont@@UEAAJPEAVIShapingClient@@PEAG@Z", "public: virtual long __cdecl CUspShapingFont::GetDefaultGlyphId(class IShapingClient *, unsigned short *)", false, 0},
    {0x142938U, 4U, 0x36EE0U, "?GetGlyphDefaultAdvanceWidths@CUspShapingFont@@UEAAJPEAVIShapingClient@@PEBGJPEAJ22@Z", "public: virtual long __cdecl CUspShapingFont::GetGlyphDefaultAdvanceWidths(class IShapingClient *, unsigned short const *, long, long *, long *, long *)", false, 0},
    {0x142938U, 5U, 0x36AE0U, "?GetFontTable@CUspShapingFont@@UEAAJPEAVIShapingClient@@KPEAPEBXPEAJPEAPEAX@Z", "public: virtual long __cdecl CUspShapingFont::GetFontTable(class IShapingClient *, unsigned long, void const * *, long *, void * *)", false, 0},
    {0x142938U, 6U, 0x370E0U, "?ReleaseFontTable@CUspShapingFont@@UEAAJPEAVIShapingClient@@KPEBXJPEAX@Z", "public: virtual long __cdecl CUspShapingFont::ReleaseFontTable(class IShapingClient *, unsigned long, void const *, long, void *)", false, 0},
    {0x142938U, 7U, 0x37100U, "?GetCacheSlot@CUspShapingFont@@UEAAJPEAVIShapingClient@@KKPEAPEBXPEAJPEAKPEAPEAX@Z", "public: virtual long __cdecl CUspShapingFont::GetCacheSlot(class IShapingClient *, unsigned long, unsigned long, void const * *, long *, unsigned long *, void * *)", false, 0},
    {0x142938U, 8U, 0x57520U, "?ReleaseCacheSlot@CUspShapingFont@@UEAAJPEAVIShapingClient@@KKPEBXJPEAX@Z", "public: virtual long __cdecl CUspShapingFont::ReleaseCacheSlot(class IShapingClient *, unsigned long, unsigned long, void const *, long, void *)", false, 0},
    {0x142980U, 0U, 0x3ACA0U, "?AllocMem@CUspShapingClient@@UEAAPEAXJ@Z", "public: virtual void * __cdecl CUspShapingClient::AllocMem(long)", false, 0},
    {0x142980U, 1U, 0x3AA20U, "?FreeMem@CUspShapingClient@@UEAAXPEAX@Z", "public: virtual void __cdecl CUspShapingClient::FreeMem(void *)", false, 0},
    {0x142980U, 2U, 0x10EB0U, "?ReallocMem@CUspShapingClient@@UEAAPEAXPEAXJ@Z", "public: virtual void * __cdecl CUspShapingClient::ReallocMem(void *, long)", false, 0},
    {0x142980U, 3U, 0x3AAD0U, "?GetCharClassification@CUspShapingClient@@UEAAJPEB_WJPEAUSHAPING_CHAR_FLAGS@@@Z", "public: virtual long __cdecl CUspShapingClient::GetCharClassification(wchar_t const *, long, struct SHAPING_CHAR_FLAGS *)", false, 0},
    {0x142980U, 4U, 0x10F30U, "?GetCharClassification@CUspShapingClient@@UEAAJPEBKJPEAUSHAPING_CHAR_FLAGS@@@Z", "public: virtual long __cdecl CUspShapingClient::GetCharClassification(unsigned long const *, long, struct SHAPING_CHAR_FLAGS *)", false, 0},
    {0x145480U, 0U, 0xA05F0U, "?GetOtlTable@ClientData@@UEAAJJPEAPEBXPEAJ@Z", "public: virtual long __cdecl ClientData::GetOtlTable(long, void const * *, long *)", false, 0},
    {0x145480U, 1U, 0x52C50U, "?ReleaseOtlTable@ClientData@@UEAAXJPEBXJ@Z", "public: virtual void __cdecl ClientData::ReleaseOtlTable(long, void const *, long)", false, 0},
    {0x145480U, 2U, 0x574C0U, "?ReallocOtlList@ClientData@@UEAAJPEAVotlList@@GGW4otlReallocOptions@@@Z", "public: virtual long __cdecl ClientData::ReallocOtlList(class otlList *, unsigned short, unsigned short, enum otlReallocOptions)", false, 0},
    {0x145480U, 3U, 0xA0510U, "?GetDefaultGlyphs@ClientData@@UEAAJPEBVotlList@@PEAV2@@Z", "public: virtual long __cdecl ClientData::GetDefaultGlyphs(class otlList const *, class otlList *)", false, 0},
    {0x145480U, 4U, 0xA0390U, "?GetDefaultAdv@ClientData@@UEAAJPEBVotlList@@PEAV2@@Z", "public: virtual long __cdecl ClientData::GetDefaultAdv(class otlList const *, class otlList *)", false, 0},
    {0x145480U, 5U, 0x57530U, "?GetGlyphPointCoords@ClientData@@UEAAJGPEAPEAUotlPlacement@@@Z", "public: virtual long __cdecl ClientData::GetGlyphPointCoords(unsigned short, struct otlPlacement * *)", false, 0},
    {0x145480U, 6U, 0x57520U, nullptr, nullptr, true, 0},
    {0x145480U, 7U, 0xA0180U, "?AllocMem@ClientData@@UEAAJHPEAPEAX@Z", "public: virtual long __cdecl ClientData::AllocMem(int, void * *)", false, 0},
    {0x145480U, 8U, 0xA01B0U, "?FreeMem@ClientData@@UEAAJPEAX@Z", "public: virtual long __cdecl ClientData::FreeMem(void *)", false, 0},
    {0x145480U, 9U, 0xA01D0U, "?GetCache@ClientData@@UEAAJKPEAPEBXPEAJPEAK@Z", "public: virtual long __cdecl ClientData::GetCache(unsigned long, void const * *, long *, unsigned long *)", false, 0},
    {0x145480U, 10U, 0x57520U, nullptr, nullptr, true, 0},
    {0x145480U, 11U, 0x574D0U, nullptr, nullptr, true, 0},
    {0x145480U, 12U, 0xAEFC0U, nullptr, nullptr, true, 0},
    {0x145480U, 13U, 0xAF090U, nullptr, nullptr, true, 0},
    {0x145480U, 14U, 0xAF330U, nullptr, nullptr, true, 0},
    {0x145580U, 0U, 0xB51D0U, "?PerformClusterShaping@MyanmarEngineShaper@@EEAAJAEAVCShapingString@@AEAVotlList@@PEAUotlFeatureDesc@@AEAUotlRunProp@@@Z", "private: virtual long __cdecl MyanmarEngineShaper::PerformClusterShaping(class CShapingString &, class otlList &, struct otlFeatureDesc *, struct otlRunProp &)", false, 0},
    {0, 0, 0, nullptr, nullptr, true, 0},
};
inline constexpr std::size_t vtable_slot_count = (sizeof(vtable_slots) / sizeof(vtable_slots[0])) - 1;
}
