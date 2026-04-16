# Struct `PedQueueAttrFileStructure`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/2dEffect.cpp` |
| **Size** | 56 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`int32`](../types_typedefs/int32.md) |
| `struct_field` | [`int16`](../types_typedefs/int16.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `param_type` | [`SwapEndianness<PedQueueAttrFileStructure>`](../types_funcdefs/SwapEndianness_PedQueueAttrFileStructure.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | type | int32 | 4 |  |  |
| 0x4 | dx | float | 4 |  |  |
| 0x8 | dy | float | 4 |  |  |
| 0xc | dz | float | 4 |  |  |
| 0x10 | dx2 | float | 4 |  |  |
| 0x14 | dy2 | float | 4 |  |  |
| 0x18 | dz2 | float | 4 |  |  |
| 0x1c | dx3 | float | 4 |  |  |
| 0x20 | dy3 | float | 4 |  |  |
| 0x24 | dz3 | float | 4 |  |  |
| 0x28 | cScriptName | char[8] | 8 |  |  |
| 0x30 | interest | int32 | 4 |  |  |
| 0x34 | lookAt | int16 | 2 |  |  |
| 0x36 | flags | int16 | 2 |  |  |
