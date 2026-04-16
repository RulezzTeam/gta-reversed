# Struct `rwImageFormat`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/baimage.h` |
| **Size** | 64 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`RwImageCallBackRead`](../types_typedefs/RwImageCallBackRead.md) |
| `struct_field` | [`RwImageCallBackWrite`](../types_typedefs/RwImageCallBackWrite.md) |
| `struct_field` | [`rwImageFormat`](rwImageFormat.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`rwImageFormat`](rwImageFormat.md) |
| `struct_field` | [`rwImageGlobals`](rwImageGlobals.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | lcExtension | RwChar[20] | 20 |  |  |
| 0x14 | ucExtension | RwChar[20] | 20 |  |  |
| 0x28 | readImage | RwImageCallBackRead | 8 |  |  |
| 0x30 | writeImage | RwImageCallBackWrite | 8 |  |  |
| 0x38 | nextFormat | rwImageFormat * | 8 |  |  |
