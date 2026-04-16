# Struct `MatFXEffectData`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/effectPipes.h` |
| **Size** | 40 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`MatFXEffectUnion`](../types_unions/MatFXEffectUnion.md) |
| `struct_field` | [`RpMatFXMaterialFlags`](../types_enums/RpMatFXMaterialFlags.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | data | MatFXEffectUnion | 32 |  |  |
| 0x20 | flag | RpMatFXMaterialFlags | 4 |  |  |
