# Struct `EFXEAXREVERBPROPERTIES`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/efx-presets.h` |
| **Size** | 108 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`anon_struct_140_2_2091dbc6`](anon_struct_140_2_2091dbc6.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | flDensity | float | 4 |  |  |
| 0x4 | flDiffusion | float | 4 |  |  |
| 0x8 | flGain | float | 4 |  |  |
| 0xc | flGainHF | float | 4 |  |  |
| 0x10 | flGainLF | float | 4 |  |  |
| 0x14 | flDecayTime | float | 4 |  |  |
| 0x18 | flDecayHFRatio | float | 4 |  |  |
| 0x1c | flDecayLFRatio | float | 4 |  |  |
| 0x20 | flReflectionsGain | float | 4 |  |  |
| 0x24 | flReflectionsDelay | float | 4 |  |  |
| 0x28 | flReflectionsPan | float[3] | 12 |  |  |
| 0x34 | flLateReverbGain | float | 4 |  |  |
| 0x38 | flLateReverbDelay | float | 4 |  |  |
| 0x3c | flLateReverbPan | float[3] | 12 |  |  |
| 0x48 | flEchoTime | float | 4 |  |  |
| 0x4c | flEchoDepth | float | 4 |  |  |
| 0x50 | flModulationTime | float | 4 |  |  |
| 0x54 | flModulationDepth | float | 4 |  |  |
| 0x58 | flAirAbsorptionGainHF | float | 4 |  |  |
| 0x5c | flHFReference | float | 4 |  |  |
| 0x60 | flLFReference | float | 4 |  |  |
| 0x64 | flRoomRolloffFactor | float | 4 |  |  |
| 0x68 | iDecayHFLimit | int | 4 |  |  |
