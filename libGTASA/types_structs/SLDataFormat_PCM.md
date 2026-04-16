# Struct `SLDataFormat_PCM_`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/OpenSLES.h` |
| **Size** | 28 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`SLuint32`](../types_typedefs/SLuint32.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `typedef_base` | [`SLDataFormat_PCM`](../types_typedefs/SLDataFormat_PCM.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | formatType | SLuint32 | 4 |  |  |
| 0x4 | numChannels | SLuint32 | 4 |  |  |
| 0x8 | samplesPerSec | SLuint32 | 4 |  |  |
| 0xc | bitsPerSample | SLuint32 | 4 |  |  |
| 0x10 | containerSize | SLuint32 | 4 |  |  |
| 0x14 | channelMask | SLuint32 | 4 |  |  |
| 0x18 | endianness | SLuint32 | 4 |  |  |
