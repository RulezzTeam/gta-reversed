# Struct `RQCompiledShader`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/RQES2Shader.cpp` |
| **Size** | 8 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`uint`](../types_typedefs/uint.md) |
| `struct_field` | [`GLuint`](../types_typedefs/GLuint.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`TDBArray<RQCompiledShader>`](TDBArray_RQCompiledShader.md) |
| `return_type` | [`GetCompiledShaderWithCode`](../types_funcdefs/GetCompiledShaderWithCode.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | codeHash | uint | 4 |  |  |
| 0x4 | shaderId | GLuint | 4 |  |  |
