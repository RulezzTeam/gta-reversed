# Struct `MatFXUVAnimData`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/effectPipes.h` |
| **Size** | 16 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`RwMatrix`](../types_typedefs/RwMatrix.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `union_field` | [`MatFXEffectUnion`](../types_unions/MatFXEffectUnion.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | baseTransform | RwMatrix * | 8 |  |  |
| 0x8 | dualTransform | RwMatrix * | 8 |  |  |
