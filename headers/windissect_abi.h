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
    {"const CUspShapingDrawingSurface::`vftable'", 0xCB128U, 1U, "msvc-??_7-plus-pe-rdata", "likely"},
    {"const COtlsClient::`vftable'", 0xCB130U, 11U, "msvc-??_7-plus-pe-rdata", "likely"},
    {"const UniversalEngineShaper::`vftable'", 0xD30A0U, 1U, "msvc-??_7-plus-pe-rdata", "likely"},
    {"const CUspShapingCacheWriter::`vftable'", 0x142940U, 3U, "msvc-??_7-plus-pe-rdata", "likely"},
    {"const CUspShapingFont::`vftable'", 0x142978U, 9U, "msvc-??_7-plus-pe-rdata", "likely"},
    {"const CUspShapingClient::`vftable'", 0x1429C0U, 5U, "msvc-??_7-plus-pe-rdata", "likely"},
    {"const ClientData::`vftable'", 0x1454C0U, 15U, "msvc-??_7-plus-pe-rdata", "likely"},
    {"const MyanmarEngineShaper::`vftable'", 0x1455C0U, 1U, "msvc-??_7-plus-pe-rdata", "likely"},
    {nullptr, 0, 0, nullptr, nullptr},
};
inline constexpr std::size_t vtable_count = (sizeof(vtables) / sizeof(vtables[0])) - 1;
inline constexpr VTableSlotLayout vtable_slots[] = {
    {0xCAB48U, 0U, 0x19C50U, "?Write@CUspShapingCacheWriterBuffer@@UEAAJPEAXJJ@Z", "public: virtual long __cdecl CUspShapingCacheWriterBuffer::Write(void *, long, long)", false, 0},
    {0xCAB48U, 1U, 0x19CE0U, "?Length@CUspShapingCacheWriterBuffer@@UEAAJXZ", "public: virtual long __cdecl CUspShapingCacheWriterBuffer::Length(void)", false, 0},
    {0xCB128U, 0U, 0x270A0U, "?DrawGlyphs@CUspShapingDrawingSurface@@UEAAJPEAVIShapingClient@@PEAVIShapingFont@@HHPEBGPEBJ3PEBUSHAPING_GLYPHOFFSET@@PEBHJPEAXJJ@Z", "public: virtual long __cdecl CUspShapingDrawingSurface::DrawGlyphs(class IShapingClient *, class IShapingFont *, int, int, unsigned short const *, long const *, long const *, struct SHAPING_GLYPHOFFSET const *, int const *, long, void *, long, long)", false, 0},
    {0xCB130U, 0U, 0x36CD0U, "?GetOtlTable@COtlsClient@@UEAAJJPEAPEBXPEAJ@Z", "public: virtual long __cdecl COtlsClient::GetOtlTable(long, void const * *, long *)", false, 0},
    {0xCB130U, 1U, 0x36BF0U, "?ReleaseOtlTable@COtlsClient@@UEAAXJPEBXJ@Z", "public: virtual void __cdecl COtlsClient::ReleaseOtlTable(long, void const *, long)", false, 0},
    {0xCB130U, 2U, 0x36BE0U, "?ReallocOtlList@COtlsClient@@UEAAJPEAVotlList@@GGW4otlReallocOptions@@@Z", "public: virtual long __cdecl COtlsClient::ReallocOtlList(class otlList *, unsigned short, unsigned short, enum otlReallocOptions)", false, 0},
    {0xCB130U, 3U, 0x36A70U, "?GetDefaultGlyphs@COtlsClient@@UEAAJPEBVotlList@@PEAV2@@Z", "public: virtual long __cdecl COtlsClient::GetDefaultGlyphs(class otlList const *, class otlList *)", false, 0},
    {0xCB130U, 4U, 0x58110U, nullptr, nullptr, true, 0},
    {0xCB130U, 5U, 0x58120U, "?GetGlyphPointCoords@COtlsClient@@UEAAJGPEAPEAUotlPlacement@@@Z", "public: virtual long __cdecl COtlsClient::GetGlyphPointCoords(unsigned short, struct otlPlacement * *)", false, 0},
    {0xCB130U, 6U, 0x58110U, nullptr, nullptr, true, 0},
    {0xCB130U, 7U, 0x36950U, "?AllocMem@COtlsClient@@UEAAJHPEAPEAX@Z", "public: virtual long __cdecl COtlsClient::AllocMem(int, void * *)", false, 0},
    {0xCB130U, 8U, 0x366B0U, "?FreeMem@COtlsClient@@UEAAJPEAX@Z", "public: virtual long __cdecl COtlsClient::FreeMem(void *)", false, 0},
    {0xCB130U, 9U, 0x36870U, "?GetCache@COtlsClient@@UEAAJKPEAPEBXPEAJPEAK@Z", "public: virtual long __cdecl COtlsClient::GetCache(unsigned long, void const * *, long *, unsigned long *)", false, 0},
    {0xCB130U, 10U, 0x58110U, nullptr, nullptr, true, 0},
    {0xD30A0U, 0U, 0x4DD0U, "?PerformClusterShaping@UniversalEngineShaper@@MEAAJAEAVCShapingString@@AEAVotlList@@PEAUotlFeatureDesc@@AEAUotlRunProp@@@Z", "protected: virtual long __cdecl UniversalEngineShaper::PerformClusterShaping(class CShapingString &, class otlList &, struct otlFeatureDesc *, struct otlRunProp &)", false, 0},
    {0x142940U, 0U, 0x19900U, "?AllocateCacheSlot@CUspShapingCacheWriter@@UEAAJKKJPEAPEAVIShapingCacheWriterBuffer@@@Z", "public: virtual long __cdecl CUspShapingCacheWriter::AllocateCacheSlot(unsigned long, unsigned long, long, class IShapingCacheWriterBuffer * *)", false, 0},
    {0x142940U, 1U, 0x199A0U, "?SubmitCacheSlot@CUspShapingCacheWriter@@UEAAJKKPEAVIShapingCacheWriterBuffer@@@Z", "public: virtual long __cdecl CUspShapingCacheWriter::SubmitCacheSlot(unsigned long, unsigned long, class IShapingCacheWriterBuffer *)", false, 0},
    {0x142940U, 2U, 0xA0DB0U, "?DeallocateCacheSlot@CUspShapingCacheWriter@@UEAAJKKPEAVIShapingCacheWriterBuffer@@@Z", "public: virtual long __cdecl CUspShapingCacheWriter::DeallocateCacheSlot(unsigned long, unsigned long, class IShapingCacheWriterBuffer *)", false, 0},
    {0x142978U, 0U, 0x37060U, "?GetTextMetricsW@CUspShapingFont@@UEAAJPEAVIShapingClient@@PEAUSHAPING_TEXTMETRICS@@@Z", "public: virtual long __cdecl CUspShapingFont::GetTextMetricsW(class IShapingClient *, struct SHAPING_TEXTMETRICS *)", false, 0},
    {0x142978U, 1U, 0x370A0U, "?GetDefaultGlyphs@CUspShapingFont@@UEAAJPEAVIShapingClient@@HHPEBK1JPEAG@Z", "public: virtual long __cdecl CUspShapingFont::GetDefaultGlyphs(class IShapingClient *, int, int, unsigned long const *, unsigned long const *, long, unsigned short *)", false, 0},
    {0x142978U, 2U, 0x37220U, "?GetDefaultGlyphs@CUspShapingFont@@UEAAJPEAVIShapingClient@@HHPEB_WPEBKJPEAG@Z", "public: virtual long __cdecl CUspShapingFont::GetDefaultGlyphs(class IShapingClient *, int, int, wchar_t const *, unsigned long const *, long, unsigned short *)", false, 0},
    {0x142978U, 3U, 0x37330U, "?GetDefaultGlyphId@CUspShapingFont@@UEAAJPEAVIShapingClient@@PEAG@Z", "public: virtual long __cdecl CUspShapingFont::GetDefaultGlyphId(class IShapingClient *, unsigned short *)", false, 0},
    {0x142978U, 4U, 0x37350U, "?GetGlyphDefaultAdvanceWidths@CUspShapingFont@@UEAAJPEAVIShapingClient@@PEBGJPEAJ22@Z", "public: virtual long __cdecl CUspShapingFont::GetGlyphDefaultAdvanceWidths(class IShapingClient *, unsigned short const *, long, long *, long *, long *)", false, 0},
    {0x142978U, 5U, 0x36F50U, "?GetFontTable@CUspShapingFont@@UEAAJPEAVIShapingClient@@KPEAPEBXPEAJPEAPEAX@Z", "public: virtual long __cdecl CUspShapingFont::GetFontTable(class IShapingClient *, unsigned long, void const * *, long *, void * *)", false, 0},
    {0x142978U, 6U, 0x37550U, "?ReleaseFontTable@CUspShapingFont@@UEAAJPEAVIShapingClient@@KPEBXJPEAX@Z", "public: virtual long __cdecl CUspShapingFont::ReleaseFontTable(class IShapingClient *, unsigned long, void const *, long, void *)", false, 0},
    {0x142978U, 7U, 0x37570U, "?GetCacheSlot@CUspShapingFont@@UEAAJPEAVIShapingClient@@KKPEAPEBXPEAJPEAKPEAPEAX@Z", "public: virtual long __cdecl CUspShapingFont::GetCacheSlot(class IShapingClient *, unsigned long, unsigned long, void const * *, long *, unsigned long *, void * *)", false, 0},
    {0x142978U, 8U, 0x58110U, "?ReleaseCacheSlot@CUspShapingFont@@UEAAJPEAVIShapingClient@@KKPEBXJPEAX@Z", "public: virtual long __cdecl CUspShapingFont::ReleaseCacheSlot(class IShapingClient *, unsigned long, unsigned long, void const *, long, void *)", false, 0},
    {0x1429C0U, 0U, 0x3B110U, "?AllocMem@CUspShapingClient@@UEAAPEAXJ@Z", "public: virtual void * __cdecl CUspShapingClient::AllocMem(long)", false, 0},
    {0x1429C0U, 1U, 0x3AE90U, "?FreeMem@CUspShapingClient@@UEAAXPEAX@Z", "public: virtual void __cdecl CUspShapingClient::FreeMem(void *)", false, 0},
    {0x1429C0U, 2U, 0x11020U, "?ReallocMem@CUspShapingClient@@UEAAPEAXPEAXJ@Z", "public: virtual void * __cdecl CUspShapingClient::ReallocMem(void *, long)", false, 0},
    {0x1429C0U, 3U, 0x3AF40U, "?GetCharClassification@CUspShapingClient@@UEAAJPEB_WJPEAUSHAPING_CHAR_FLAGS@@@Z", "public: virtual long __cdecl CUspShapingClient::GetCharClassification(wchar_t const *, long, struct SHAPING_CHAR_FLAGS *)", false, 0},
    {0x1429C0U, 4U, 0x110A0U, "?GetCharClassification@CUspShapingClient@@UEAAJPEBKJPEAUSHAPING_CHAR_FLAGS@@@Z", "public: virtual long __cdecl CUspShapingClient::GetCharClassification(unsigned long const *, long, struct SHAPING_CHAR_FLAGS *)", false, 0},
    {0x1454C0U, 0U, 0xA13B0U, "?GetOtlTable@ClientData@@UEAAJJPEAPEBXPEAJ@Z", "public: virtual long __cdecl ClientData::GetOtlTable(long, void const * *, long *)", false, 0},
    {0x1454C0U, 1U, 0x53840U, "?ReleaseOtlTable@ClientData@@UEAAXJPEBXJ@Z", "public: virtual void __cdecl ClientData::ReleaseOtlTable(long, void const *, long)", false, 0},
    {0x1454C0U, 2U, 0x580B0U, "?ReallocOtlList@ClientData@@UEAAJPEAVotlList@@GGW4otlReallocOptions@@@Z", "public: virtual long __cdecl ClientData::ReallocOtlList(class otlList *, unsigned short, unsigned short, enum otlReallocOptions)", false, 0},
    {0x1454C0U, 3U, 0xA12D0U, "?GetDefaultGlyphs@ClientData@@UEAAJPEBVotlList@@PEAV2@@Z", "public: virtual long __cdecl ClientData::GetDefaultGlyphs(class otlList const *, class otlList *)", false, 0},
    {0x1454C0U, 4U, 0xA1150U, "?GetDefaultAdv@ClientData@@UEAAJPEBVotlList@@PEAV2@@Z", "public: virtual long __cdecl ClientData::GetDefaultAdv(class otlList const *, class otlList *)", false, 0},
    {0x1454C0U, 5U, 0x58120U, "?GetGlyphPointCoords@ClientData@@UEAAJGPEAPEAUotlPlacement@@@Z", "public: virtual long __cdecl ClientData::GetGlyphPointCoords(unsigned short, struct otlPlacement * *)", false, 0},
    {0x1454C0U, 6U, 0x58110U, nullptr, nullptr, true, 0},
    {0x1454C0U, 7U, 0xA0F40U, "?AllocMem@ClientData@@UEAAJHPEAPEAX@Z", "public: virtual long __cdecl ClientData::AllocMem(int, void * *)", false, 0},
    {0x1454C0U, 8U, 0xA0F70U, "?FreeMem@ClientData@@UEAAJPEAX@Z", "public: virtual long __cdecl ClientData::FreeMem(void *)", false, 0},
    {0x1454C0U, 9U, 0xA0F90U, "?GetCache@ClientData@@UEAAJKPEAPEBXPEAJPEAK@Z", "public: virtual long __cdecl ClientData::GetCache(unsigned long, void const * *, long *, unsigned long *)", false, 0},
    {0x1454C0U, 10U, 0x58110U, nullptr, nullptr, true, 0},
    {0x1454C0U, 11U, 0x580C0U, nullptr, nullptr, true, 0},
    {0x1454C0U, 12U, 0xAFCF0U, nullptr, nullptr, true, 0},
    {0x1454C0U, 13U, 0xAFDC0U, nullptr, nullptr, true, 0},
    {0x1454C0U, 14U, 0xB0060U, nullptr, nullptr, true, 0},
    {0x1455C0U, 0U, 0xB5F00U, "?PerformClusterShaping@MyanmarEngineShaper@@EEAAJAEAVCShapingString@@AEAVotlList@@PEAUotlFeatureDesc@@AEAUotlRunProp@@@Z", "private: virtual long __cdecl MyanmarEngineShaper::PerformClusterShaping(class CShapingString &, class otlList &, struct otlFeatureDesc *, struct otlRunProp &)", false, 0},
    {0, 0, 0, nullptr, nullptr, true, 0},
};
inline constexpr std::size_t vtable_slot_count = (sizeof(vtable_slots) / sizeof(vtable_slots[0])) - 1;
}
