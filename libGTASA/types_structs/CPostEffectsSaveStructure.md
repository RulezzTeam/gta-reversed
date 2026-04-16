# Struct `CPostEffectsSaveStructure`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/posteffects.h` |
| **Size** | 348 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Class linkage (matched name in class map)

| Property | Value |
| -------- | ----- |
| **Qualified name** | `CPostEffectsSaveStructure::CPostEffectsSaveStructure` |

Related class-like documentation: [`CPostEffectsSaveStructure`](CPostEffectsSaveStructure.md).

### Relationships in class graph

| Relation | Dir | Related type | Virtual |
| --- | --- | --- | --- |
| `composes` | → | [`CRGBA`](CRGBA.md) |  |

### Methods (same class name)

| Method | Address | Virtual | Function doc |
| --- | --- | --- | --- |
| `CopyValues` | `0x682a8c` | No | [`function doc`](../functions/CPostEffectsSaveStructure_CopyValues_0x682a8c.md) |

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`int32`](../types_typedefs/int32.md) |
| `struct_field` | [`Int32`](../types_typedefs/Int32.md) |
| `struct_field` | [`CRGBA`](CRGBA.md) |
| `struct_field` | [`RwRGBAReal`](RwRGBAReal.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `param_type` | [`CopyValues`](../types_funcdefs/CopyValues.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | m_colour1Multiplier | float | 4 |  |  |
| 0x4 | m_colour2Multiplier | float | 4 |  |  |
| 0x8 | m_extraMultiplier | float | 4 |  |  |
| 0xc | SCREEN_EXTRA_MULT_CHANGE_RATE | float | 4 |  |  |
| 0x10 | SCREEN_EXTRA_MULT_BASE_CAP | float | 4 |  |  |
| 0x14 | SCREEN_EXTRA_MULT_BASE_MULT | float | 4 |  |  |
| 0x18 | m_colourLeftUOffset | int32 | 4 |  |  |
| 0x1c | m_colourRightUOffset | int32 | 4 |  |  |
| 0x20 | m_colourTopVOffset | int32 | 4 |  |  |
| 0x24 | m_colourBottomVOffset | int32 | 4 |  |  |
| 0x28 | m_bSeamRemover | bool | 1 |  |  |
| 0x29 | m_bSeamRemoverSeamSearchMode | bool | 1 |  |  |
| 0x2a | m_bSeamRemoverDebugMode | bool | 1 |  |  |
| 0x2c | m_SeamRemoverMode | Int32 | 4 |  |  |
| 0x30 | m_SeamRemoverShiftTopLeft | Int32 | 4 |  |  |
| 0x34 | m_SeamRemoverShiftBottomRight | Int32 | 4 |  |  |
| 0x38 | m_smokeyEnable | bool | 1 |  |  |
| 0x3c | m_smokeyStrength | int32 | 4 |  |  |
| 0x40 | m_smokeyDistance | int32 | 4 |  |  |
| 0x44 | m_waterEnable | bool | 1 |  |  |
| 0x48 | m_VisionFXDayNightBalance | float | 4 |  |  |
| 0x4c | m_bHeatHazeFX | bool | 1 |  |  |
| 0x4d | m_bHeatHazeMaskModeTest | bool | 1 |  |  |
| 0x50 | m_HeatHazeFXHourOfDayStart | Int32 | 4 |  |  |
| 0x54 | m_HeatHazeFXHourOfDayEnd | Int32 | 4 |  |  |
| 0x58 | m_fHeatHazeFXFadeSpeed | float | 4 |  |  |
| 0x5c | m_fHeatHazeFXInsideBuildingFadeSpeed | float | 4 |  |  |
| 0x60 | m_HeatHazeFXType | Int32 | 4 |  |  |
| 0x64 | m_HeatHazeFXTypeLast | Int32 | 4 |  |  |
| 0x68 | m_HeatHazeFXIntensity | Int32 | 4 |  |  |
| 0x6c | m_HeatHazeFXRandomShift | Int32 | 4 |  |  |
| 0x70 | m_HeatHazeFXSpeedMin | Int32 | 4 |  |  |
| 0x74 | m_HeatHazeFXSpeedMax | Int32 | 4 |  |  |
| 0x78 | m_HeatHazeFXScanSizeX | Int32 | 4 |  |  |
| 0x7c | m_HeatHazeFXScanSizeY | Int32 | 4 |  |  |
| 0x80 | m_HeatHazeFXRenderSizeX | Int32 | 4 |  |  |
| 0x84 | m_HeatHazeFXRenderSizeY | Int32 | 4 |  |  |
| 0x88 | m_bDarknessFilter | bool | 1 |  |  |
| 0x8c | m_DarknessFilterAlpha | Int32 | 4 |  |  |
| 0x90 | m_DarknessFilterAlphaDefault | Int32 | 4 |  |  |
| 0x94 | m_DarknessFilterRadiosityIntensityLimit | Int32 | 4 |  |  |
| 0x98 | m_bCCTV | bool | 1 |  |  |
| 0x99 | m_CCTVcol | CRGBA | 4 |  |  |
| 0x9d | m_bFog | bool | 1 |  |  |
| 0x9e | m_bSpeedFX | bool | 1 |  |  |
| 0x9f | m_bSpeedFXTestMode | bool | 1 |  |  |
| 0xa0 | m_SpeedFXAlpha | Int32 | 4 |  |  |
| 0xa4 | m_bSpeedFXUserFlag | bool | 1 |  |  |
| 0xa5 | m_bSpeedFXUserFlagCurrentFrame | bool | 1 |  |  |
| 0xa8 | m_fSpeedFXManualSpeedCurrentFrame | float | 4 |  |  |
| 0xac | m_bInCutscene | bool | 1 |  |  |
| 0xad | m_bNightVision | bool | 1 |  |  |
| 0xb0 | m_NightVisionGrainStrength | Int32 | 4 |  |  |
| 0xb4 | m_NightVisionMainCol | CRGBA | 4 |  |  |
| 0xb8 | m_fNightVisionSwitchOnFXTime | float | 4 |  |  |
| 0xbc | m_fNightVisionSwitchOnFXCount | float | 4 |  |  |
| 0xc0 | m_fInfraredVisionSwitchOnFXCount | float | 4 |  |  |
| 0xc4 | m_bInfraredVision | bool | 1 |  |  |
| 0xc8 | m_InfraredVisionGrainStrength | Int32 | 4 |  |  |
| 0xcc | m_fInfraredVisionFilterRadius | float | 4 |  |  |
| 0xd0 | m_fInfraredVisionHeatObjectCol | RwRGBAReal | 16 |  |  |
| 0xe0 | m_InfraredVisionCol | CRGBA | 4 |  |  |
| 0xe4 | m_InfraredVisionMainCol | CRGBA | 4 |  |  |
| 0xe8 | m_bRadiosity | bool | 1 |  |  |
| 0xe9 | m_bRadiosityLinearFilter | bool | 1 |  |  |
| 0xea | m_bRadiosityStripCopyMode | bool | 1 |  |  |
| 0xec | m_RadiosityPixelsX | Int32 | 4 |  |  |
| 0xf0 | m_RadiosityPixelsY | Int32 | 4 |  |  |
| 0xf4 | m_RadiosityFilterPasses | Int32 | 4 |  |  |
| 0xf8 | m_RadiosityRenderPasses | Int32 | 4 |  |  |
| 0xfc | m_RadiosityIntensityLimit | Int32 | 4 |  |  |
| 0x100 | m_RadiosityIntensity | Int32 | 4 |  |  |
| 0x104 | m_RadiosityFilterUCorrection | Int32 | 4 |  |  |
| 0x108 | m_RadiosityFilterVCorrection | Int32 | 4 |  |  |
| 0x10c | m_bRadiosityDebug | bool | 1 |  |  |
| 0x10d | m_bRadiosityBypassTimeCycleIntensityLimit | bool | 1 |  |  |
| 0x10e | m_bDisableAllPostEffect | bool | 1 |  |  |
| 0x10f | m_bSavePhotoFromScript | bool | 1 |  |  |
| 0x110 | m_bGrainEnable | bool | 1 |  |  |
| 0x114 | m_grainStrength | int32 | 4 |  |  |
| 0x118 | m_bHilightEnable | bool | 1 |  |  |
| 0x11c | m_hilightStrength | int32 | 4 |  |  |
| 0x120 | m_hilightScale | int32 | 4 |  |  |
| 0x124 | m_hilightOffset | int32 | 4 |  |  |
| 0x128 | m_hilightMblur | bool | 1 |  |  |
| 0x12c | m_waterStrength | int32 | 4 |  |  |
| 0x130 | m_xoffset | float | 4 |  |  |
| 0x134 | m_yoffset | float | 4 |  |  |
| 0x138 | m_waterSpeed | float | 4 |  |  |
| 0x13c | m_waterFreq | float | 4 |  |  |
| 0x140 | m_waterCol | CRGBA | 4 |  |  |
| 0x144 | m_bWaterDepthDarkness | bool | 1 |  |  |
| 0x148 | m_fWaterFullDarknessDepth | float | 4 |  |  |
| 0x14c | m_fWaterFXStartUnderWaterness | float | 4 |  |  |
| 0x150 | m_bRainEnable | bool | 1 |  |  |
| 0x151 | m_bColorEnable | bool | 1 |  |  |
| 0x154 | m_defScreenXPosn | int32 | 4 |  |  |
| 0x158 | m_defScreenYPosn | int32 | 4 |  |  |
