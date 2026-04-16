# Struct `rpTextureChunkInfo`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/babintex.h` |
| **Size** | 12 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`RwTextureFilterMode`](../types_enums/RwTextureFilterMode.md) |
| `struct_field` | [`RwTextureAddressMode`](../types_enums/RwTextureAddressMode.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `typedef_base` | [`RwTextureChunkInfo`](../types_typedefs/RwTextureChunkInfo.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | filtering | RwTextureFilterMode | 4 |  |  |
| 0x4 | addressingU | RwTextureAddressMode | 4 |  |  |
| 0x8 | addressingV | RwTextureAddressMode | 4 |  |  |
