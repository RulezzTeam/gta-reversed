# Struct `MatFXDualData`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/effectPipesMBR.h` |
| **Size** | 16 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`RwTexture`](RwTexture.md) |
| `struct_field` | [`RwBlendFunction`](../types_enums/RwBlendFunction.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `param_type` | [`_rpMatFXSetupDualRenderState`](../types_funcdefs/rpMatFXSetupDualRenderState.md) |
| `union_field` | [`MatFXEffectUnion`](../types_unions/MatFXEffectUnion.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | texture | RwTexture * | 8 |  |  |
| 0x8 | srcBlendMode | RwBlendFunction | 4 |  |  |
| 0xc | dstBlendMode | RwBlendFunction | 4 |  |  |
