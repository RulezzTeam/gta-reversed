# Struct `anon_struct_108_23_7349303e_for_Reverb`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/alEffect.h/ALeffect` |
| **Size** | 108 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`ALfloat`](../types_typedefs/ALfloat.md) |
| `struct_field` | [`ALboolean`](../types_typedefs/ALboolean.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`ALeffect`](ALeffect.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | Density | ALfloat | 4 |  |  |
| 0x4 | Diffusion | ALfloat | 4 |  |  |
| 0x8 | Gain | ALfloat | 4 |  |  |
| 0xc | GainHF | ALfloat | 4 |  |  |
| 0x10 | DecayTime | ALfloat | 4 |  |  |
| 0x14 | DecayHFRatio | ALfloat | 4 |  |  |
| 0x18 | ReflectionsGain | ALfloat | 4 |  |  |
| 0x1c | ReflectionsDelay | ALfloat | 4 |  |  |
| 0x20 | LateReverbGain | ALfloat | 4 |  |  |
| 0x24 | LateReverbDelay | ALfloat | 4 |  |  |
| 0x28 | AirAbsorptionGainHF | ALfloat | 4 |  |  |
| 0x2c | RoomRolloffFactor | ALfloat | 4 |  |  |
| 0x30 | DecayHFLimit | ALboolean | 1 |  |  |
| 0x34 | GainLF | ALfloat | 4 |  |  |
| 0x38 | DecayLFRatio | ALfloat | 4 |  |  |
| 0x3c | ReflectionsPan | ALfloat[3] | 12 |  |  |
| 0x48 | LateReverbPan | ALfloat[3] | 12 |  |  |
| 0x54 | EchoTime | ALfloat | 4 |  |  |
| 0x58 | EchoDepth | ALfloat | 4 |  |  |
| 0x5c | ModulationTime | ALfloat | 4 |  |  |
| 0x60 | ModulationDepth | ALfloat | 4 |  |  |
| 0x64 | HFReference | ALfloat | 4 |  |  |
| 0x68 | LFReference | ALfloat | 4 |  |  |
