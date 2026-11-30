#pragma once
#include "../windissect_forwards.h"

// Reconstructed from gdi32.dll by Windissect. 8 member(s).
class IndicEngineGsubFontFeatures {
public:
    // Category: Method | Source: PDB Internal
    // Symbol: ?CollectIndicFontFeatures@IndicEngineGsubFontFeatures@@QEAAJPEBUSHAPING_PROPERTIES@@AEBUSylAttributes@ShapingLibraryInternal@@PEAGPEAPEBUSHAPING_TEXTRANGE_PROPERTIES@@JPEAV?$MemoryBuffer@UotlFeatureDesc@@@@2@Z
    long CollectIndicFontFeatures(SHAPING_PROPERTIES const *, ::ShapingLibraryInternal::SylAttributes const &, unsigned short *, SHAPING_TEXTRANGE_PROPERTIES const * *, long, WindissectOpaque *, unsigned short *);
private:
    // Category: Method | Source: PDB Internal
    // Symbol: ?AddUserFeatures@IndicEngineGsubFontFeatures@@AEAAJPEBUSHAPING_PROPERTIES@@PEAPEBUSHAPING_TEXTRANGE_PROPERTIES@@JPEAV?$MemoryBuffer@UotlFeatureDesc@@@@G@Z
    long AddUserFeatures(SHAPING_PROPERTIES const *, SHAPING_TEXTRANGE_PROPERTIES const * *, long, WindissectOpaque *, unsigned short);
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?GetDefaultFeatureTags@IndicEngineGsubFontFeatures@@AEBAPEBUSHAPING_FEATURELIST@@PEBUSHAPING_PROPERTIES@@@Z
    SHAPING_FEATURELIST const * GetDefaultFeatureTags(SHAPING_PROPERTIES const *) const;
    // Category: Accessor | Source: PDB Internal
    // Symbol: ?SetFontFeature@IndicEngineGsubFontFeatures@@AEAAXAEBUSylAttributes@ShapingLibraryInternal@@PEAGAEAHKPEAV?$MemoryBuffer@UotlFeatureDesc@@@@@Z
    void SetFontFeature(::ShapingLibraryInternal::SylAttributes const &, unsigned short *, int &, unsigned long, WindissectOpaque *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?ShouldSetFontFeature@IndicEngineGsubFontFeatures@@AEBA_NAEBUSylAttributes@ShapingLibraryInternal@@K@Z
    bool ShouldSetFontFeature(::ShapingLibraryInternal::SylAttributes const &, unsigned long) const;
    // Category: Method | Source: PDB Internal
    // Symbol: ?StoreDefaultFontFeatures@IndicEngineGsubFontFeatures@@AEAAXPEBUSHAPING_PROPERTIES@@AEBUSylAttributes@ShapingLibraryInternal@@PEAGPEAV?$MemoryBuffer@UotlFeatureDesc@@@@@Z
    void StoreDefaultFontFeatures(SHAPING_PROPERTIES const *, ::ShapingLibraryInternal::SylAttributes const &, unsigned short *, WindissectOpaque *);
    // Category: Method | Source: PDB Internal
    // Symbol: ?StoreUserFeatureRecord@IndicEngineGsubFontFeatures@@AEAAXPEBUSHAPING_PROPERTIES@@PEBUTEXTRANGE_FEATURE_RECORD@@PEAV?$MemoryBuffer@UotlFeatureDesc@@@@G@Z
    void StoreUserFeatureRecord(SHAPING_PROPERTIES const *, TEXTRANGE_FEATURE_RECORD const *, WindissectOpaque *, unsigned short);
    // Category: Method | Source: PDB Internal
    // Symbol: ?StoreUserFeatures@IndicEngineGsubFontFeatures@@AEAAJPEBUSHAPING_PROPERTIES@@PEAPEBUSHAPING_TEXTRANGE_PROPERTIES@@JPEAV?$MemoryBuffer@UotlFeatureDesc@@@@G@Z
    long StoreUserFeatures(SHAPING_PROPERTIES const *, SHAPING_TEXTRANGE_PROPERTIES const * *, long, WindissectOpaque *, unsigned short);
};
