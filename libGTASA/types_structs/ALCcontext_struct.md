# Struct `ALCcontext_struct`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/alMain.h` |
| **Size** | 184 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`RefCount`](../types_typedefs/RefCount.md) |
| `struct_field` | [`ALlistener`](ALlistener.md) |
| `struct_field` | [`UIntMap`](UIntMap.md) |
| `struct_field` | [`ALenum`](../types_typedefs/ALenum.md) |
| `struct_field` | [`DistanceModel`](../types_enums/DistanceModel.md) |
| `struct_field` | [`ALboolean`](../types_typedefs/ALboolean.md) |
| `struct_field` | [`ALfloat`](../types_typedefs/ALfloat.md) |
| `struct_field` | [`ALsource`](ALsource.md) |
| `struct_field` | [`ALsizei`](../types_typedefs/ALsizei.md) |
| `struct_field` | [`ALeffectslot`](ALeffectslot.md) |
| `struct_field` | [`ALCdevice`](../types_typedefs/ALCdevice.md) |
| `struct_field` | [`ALCchar`](../types_typedefs/ALCchar.md) |
| `struct_field` | [`ALCcontext`](../types_typedefs/ALCcontext.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `typedef_base` | [`ALCcontext`](../types_typedefs/ALCcontext.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | ref | RefCount | 4 |  |  |
| 0x8 | Listener | ALlistener * | 8 |  |  |
| 0x10 | SourceMap | UIntMap | 40 |  |  |
| 0x38 | EffectSlotMap | UIntMap | 40 |  |  |
| 0x60 | LastError | ALenum | 4 |  |  |
| 0x64 | UpdateSources | ALenum | 4 |  |  |
| 0x68 | DistanceModel | DistanceModel | 4 |  |  |
| 0x6c | SourceDistanceModel | ALboolean | 1 |  |  |
| 0x70 | DopplerFactor | ALfloat | 4 |  |  |
| 0x74 | DopplerVelocity | ALfloat | 4 |  |  |
| 0x78 | SpeedOfSound | ALfloat | 4 |  |  |
| 0x7c | DeferUpdates | ALenum | 4 |  |  |
| 0x80 | ActiveSources | ALsource * * | 8 |  |  |
| 0x88 | ActiveSourceCount | ALsizei | 4 |  |  |
| 0x8c | MaxActiveSources | ALsizei | 4 |  |  |
| 0x90 | ActiveEffectSlots | ALeffectslot * * | 8 |  |  |
| 0x98 | ActiveEffectSlotCount | ALsizei | 4 |  |  |
| 0x9c | MaxActiveEffectSlots | ALsizei | 4 |  |  |
| 0xa0 | Device | ALCdevice * | 8 |  |  |
| 0xa8 | ExtensionList | ALCchar * | 8 |  |  |
| 0xb0 | next | ALCcontext * | 8 |  |  |
