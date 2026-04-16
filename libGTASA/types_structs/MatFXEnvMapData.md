# Struct `MatFXEnvMapData`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/effectPipes.h` |
| **Size** | 24 bytes |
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
| `struct_field` | [`RwBool`](../types_typedefs/RwBool.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `param_type` | [`_func_void_RxOpenGLMeshInstanceData_ptr_MatFXEnvMapData_ptr`](../types_funcdefs/func_void_RxOpenGLMeshInstanceData_ptr_MatFXEnvMapData_ptr.md) |
| `union_field` | [`MatFXEffectUnion`](../types_unions/MatFXEffectUnion.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | frame | RwFrame * | 8 |  |  |
| 0x8 | texture | RwTexture * | 8 |  |  |
| 0x10 | coef | RwReal | 4 |  |  |
| 0x14 | useFrameBufferAlpha | RwBool | 4 |  |  |
