# Struct `RpOpenGLLightAttentuation`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/opengllights.h` |
| **Size** | 12 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`RwReal`](../types_typedefs/RwReal.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`_rpOpenGLLightData`](rpOpenGLLightData.md) |
| `return_type` | [`RpOpenGLLightGetAttenuationParams`](../types_funcdefs/RpOpenGLLightGetAttenuationParams.md) |
| `param_type` | [`RpOpenGLLightSetAttenuationParams`](../types_funcdefs/RpOpenGLLightSetAttenuationParams.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | constant | RwReal | 4 |  |  |
| 0x4 | linear | RwReal | 4 |  |  |
| 0x8 | quadratic | RwReal | 4 |  |  |
