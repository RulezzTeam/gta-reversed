# Struct `rpMatFXMaterialData`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/effectPipes.h` |
| **Size** | 88 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`RpMatFXMaterialFlags`](../types_enums/RpMatFXMaterialFlags.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `return_type` | [`MatFXMaterialDataClean`](../types_funcdefs/MatFXMaterialDataClean.md) |
| `param_type` | [`MatFXMaterialDataClean`](../types_funcdefs/MatFXMaterialDataClean.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | data | MatFXEffectData[2] | 80 |  |  |
| 0x50 | flags | RpMatFXMaterialFlags | 4 |  |  |
