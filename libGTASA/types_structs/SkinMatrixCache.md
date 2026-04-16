# Struct `SkinMatrixCache`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/skin.h` |
| **Size** | 16 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`RwMatrix`](../types_typedefs/RwMatrix.md) |
| `struct_field` | [`SkinUnaligned`](../types_typedefs/SkinUnaligned.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`SkinGlobals`](SkinGlobals.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | aligned | RwMatrix * | 8 |  |  |
| 0x8 | unaligned | SkinUnaligned | 8 |  |  |
