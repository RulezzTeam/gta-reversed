# Struct `CSimpleVariablesSaveStructure`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/GenericGameStorage.h` |
| **Size** | 428 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Class linkage (matched name in class map)

| Property | Value |
| -------- | ----- |
| **Qualified name** | `CSimpleVariablesSaveStructure::CSimpleVariablesSaveStructure` |

Related class-like documentation: [`CSimpleVariablesSaveStructure`](CSimpleVariablesSaveStructure.md).

### Relationships in class graph

| Relation | Dir | Related type | Virtual |
| --- | --- | --- | --- |
| `composes` | → | [`CVector`](CVector.md) |  |

### Methods (same class name)

| Method | Address | Virtual | Function doc |
| --- | --- | --- | --- |
| `Construct` | `0x324b20` | No | [`function doc`](../functions/CSimpleVariablesSaveStructure_Construct_0x324b20.md) |
| `Extract` | `0x3275c0` | No | [`function doc`](../functions/CSimpleVariablesSaveStructure_Extract_0x3275c0.md) |
| `Construct` | `0x675d44` | No | [`function doc`](../functions/CSimpleVariablesSaveStructure_Construct_0x675d44.md) |
| `Extract` | `0x67618c` | No | [`function doc`](../functions/CSimpleVariablesSaveStructure_Extract_0x67618c.md) |

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`uint32`](../types_typedefs/uint32.md) |
| `struct_field` | [`uint8`](../types_typedefs/uint8.md) |
| `struct_field` | [`eLevelName`](../types_enums/eLevelName.md) |
| `struct_field` | [`CVector`](CVector.md) |
| `struct_field` | [`UInt32`](../types_typedefs/UInt32.md) |
| `struct_field` | [`UInt8`](../types_typedefs/UInt8.md) |
| `struct_field` | [`UInt16`](../types_typedefs/UInt16.md) |
| `struct_field` | [`Int32`](../types_typedefs/Int32.md) |
| `struct_field` | [`eVisibleArea`](../types_enums/eVisibleArea.md) |
| `struct_field` | [`eWantedLevel`](../types_enums/eWantedLevel.md) |
| `struct_field` | [`int32`](../types_typedefs/int32.md) |
| `struct_field` | [`bool8`](../types_typedefs/bool8.md) |
| `struct_field` | [`int8`](../types_typedefs/int8.md) |
| `struct_field` | [`Int8`](../types_typedefs/Int8.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `param_type` | [`Construct`](../types_funcdefs/Construct.md) |
| `param_type` | [`Extract`](../types_funcdefs/Extract.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | m_VersionNumber | uint32 | 4 |  |  |
| 0x4 | m_MissionName | GxtChar[100] | 200 |  |  |
| 0xcc | m_MissionPackGame | uint8 | 1 |  |  |
| 0xd0 | m_CurrLevel | eLevelName | 4 |  |  |
| 0xd4 | m_CameraPosition | CVector | 12 |  |  |
| 0xe0 | m_MillisecondsPerGameMinute | UInt32 | 4 |  |  |
| 0xe4 | m_LastClockTick | UInt32 | 4 |  |  |
| 0xe8 | m_GameClockMonths | UInt8 | 1 |  |  |
| 0xe9 | m_GameClockDays | UInt8 | 1 |  |  |
| 0xea | m_GameClockHours | UInt8 | 1 |  |  |
| 0xeb | m_GameClockMinutes | UInt8 | 1 |  |  |
| 0xec | m_CurrentDay | UInt8 | 1 |  |  |
| 0xed | m_StoredGameClockMonths | UInt8 | 1 |  |  |
| 0xee | m_StoredGameClockDays | UInt8 | 1 |  |  |
| 0xef | m_StoredGameClockHours | UInt8 | 1 |  |  |
| 0xf0 | m_StoredGameClockMinutes | UInt8 | 1 |  |  |
| 0xf1 | m_ClockStored | UInt8 | 1 |  |  |
| 0xf2 | m_PadMode | UInt16 | 2 |  |  |
| 0xf4 | m_bHasPlayerCheated | bool | 1 |  |  |
| 0xf8 | m_TimeInMilliseconds | UInt32 | 4 |  |  |
| 0xfc | m_TimeScale | float | 4 |  |  |
| 0x100 | m_TimeStep | float | 4 |  |  |
| 0x104 | m_TimeStepNonClipped | float | 4 |  |  |
| 0x108 | m_FrameCounter | UInt32 | 4 |  |  |
| 0x10c | m_OldWeatherType | UInt16 | 2 |  |  |
| 0x10e | m_NewWeatherType | UInt16 | 2 |  |  |
| 0x110 | m_ForcedWeatherType | UInt16 | 2 |  |  |
| 0x114 | m_InterpolationValue | float | 4 |  |  |
| 0x118 | m_WeatherTypeInList | Int32 | 4 |  |  |
| 0x11c | m_Rain | float | 4 |  |  |
| 0x120 | m_CarZoom | Int32 | 4 |  |  |
| 0x124 | m_PedZoom | Int32 | 4 |  |  |
| 0x128 | m_CurrArea | eVisibleArea | 4 |  |  |
| 0x12c | m_InvertLook4Pad | bool | 1 |  |  |
| 0x130 | m_ExtraColour | Int32 | 4 |  |  |
| 0x134 | m_ExtraColourOn | bool | 1 |  |  |
| 0x138 | m_ExtraColourInter | float | 4 |  |  |
| 0x13c | m_ExtraColourWeatherType | Int32 | 4 |  |  |
| 0x140 | m_WaterConfiguration | Int32 | 4 |  |  |
| 0x144 | m_bLARiots | bool | 1 |  |  |
| 0x145 | m_bLARiots_NoPoliceCars | bool | 1 |  |  |
| 0x148 | m_MaximumWantedLevel | eWantedLevel | 4 |  |  |
| 0x14c | m_nMaximumWantedLevel | int32 | 4 |  |  |
| 0x150 | m_frenchGame | bool8 | 1 |  |  |
| 0x151 | m_germanGame | bool8 | 1 |  |  |
| 0x152 | m_nastyGame | bool8 | 1 |  |  |
| 0x154 | m_SavedRadioPosition | UInt32[11] | 44 |  |  |
| 0x180 | m_bCineyCamMessageDisplayed | int8 | 1 |  |  |
| 0x181 | m_BlurOn | bool | 1 |  |  |
| 0x182 | m_PrefsMusicVolume | Int8 | 1 |  |  |
| 0x183 | m_PrefsSfxVolume | Int8 | 1 |  |  |
| 0x184 | m_PrefsUseVibration | bool8 | 1 |  |  |
| 0x185 | m_PrefsRadioStation | Int8 | 1 |  |  |
| 0x186 | m_PrefsShowSubtitles | bool8 | 1 |  |  |
| 0x187 | m_PrefsLanguage | int8 | 1 |  |  |
| 0x188 | m_PrefsUseWideScreen | bool8 | 1 |  |  |
| 0x18c | m_ScreenXOffset | int32 | 4 |  |  |
| 0x190 | m_ScreenYOffset | int32 | 4 |  |  |
| 0x194 | m_PrefsDisplayHud | bool8 | 1 |  |  |
| 0x198 | m_PrefsRadarMode | Int32 | 4 |  |  |
| 0x19c | m_PrefsUseBass | bool8 | 1 |  |  |
| 0x19d | m_PrefsAutoRetune | bool8 | 1 |  |  |
| 0x19e | m_PrefsAudioOutputMode | Int8 | 1 |  |  |
| 0x1a0 | m_waypoint_blip | int32 | 4 |  |  |
| 0x1a4 | m_bHasDisplayedPlayerQuitEnterCarHelpText | bool | 1 |  |  |
| 0x1a5 | m_bTaxiNitroCheat | bool | 1 |  |  |
| 0x1a6 | m_bPimpCheat | bool | 1 |  |  |
| 0x1a8 | m_CPIndex | int | 4 |  |  |
