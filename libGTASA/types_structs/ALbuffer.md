# Struct `ALbuffer`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/alBuffer.h` |
| **Size** | 80 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`ALvoid`](../types_typedefs/ALvoid.md) |
| `struct_field` | [`ALsizei`](../types_typedefs/ALsizei.md) |
| `struct_field` | [`ALenum`](../types_typedefs/ALenum.md) |
| `struct_field` | [`FmtChannels`](../types_enums/FmtChannels.md) |
| `struct_field` | [`FmtType`](../types_enums/FmtType.md) |
| `struct_field` | [`UserFmtChannels`](../types_enums/UserFmtChannels.md) |
| `struct_field` | [`UserFmtType`](../types_enums/UserFmtType.md) |
| `struct_field` | [`RefCount`](../types_typedefs/RefCount.md) |
| `struct_field` | [`RWLock`](RWLock.md) |
| `struct_field` | [`ALuint`](../types_typedefs/ALuint.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`ALbufferlistitem`](ALbufferlistitem.md) |
| `param_type` | [`LoadData`](../types_funcdefs/LoadData.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | data | ALvoid * | 8 |  |  |
| 0x8 | Frequency | ALsizei | 4 |  |  |
| 0xc | Format | ALenum | 4 |  |  |
| 0x10 | SampleLen | ALsizei | 4 |  |  |
| 0x14 | FmtChannels | FmtChannels | 4 |  |  |
| 0x18 | FmtType | FmtType | 4 |  |  |
| 0x1c | OriginalChannels | UserFmtChannels | 4 |  |  |
| 0x20 | OriginalType | UserFmtType | 4 |  |  |
| 0x24 | OriginalSize | ALsizei | 4 |  |  |
| 0x28 | LoopStart | ALsizei | 4 |  |  |
| 0x2c | LoopEnd | ALsizei | 4 |  |  |
| 0x30 | ref | RefCount | 4 |  |  |
| 0x34 | lock | RWLock | 20 |  |  |
| 0x48 | id | ALuint | 4 |  |  |
