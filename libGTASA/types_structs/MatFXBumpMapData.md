# Struct `MatFXBumpMapData`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/effectPipesMBR.h` |
| **Size** | 32 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`RwFrame`](RwFrame.md) |
| `struct_field` | [`RwTexture`](RwTexture.md) |
| `struct_field` | [`RwReal`](../types_typedefs/RwReal.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `union_field` | [`MatFXEffectUnion`](../types_unions/MatFXEffectUnion.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | frame | RwFrame * | 8 |  |  |
| 0x8 | texture | RwTexture * | 8 |  |  |
| 0x10 | bumpTexture | RwTexture * | 8 |  |  |
| 0x18 | coef | RwReal | 4 |  |  |
| 0x1c | invBumpWidth | RwReal | 4 |  |  |
