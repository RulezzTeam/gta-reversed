# Struct `RQShader`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/RQShader.h` |
| **Size** | 8 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Class linkage (matched name in class map)

| Property | Value |
| -------- | ----- |
| **Qualified name** | `RQShader::RQShader` |

Related class-like documentation: [`RQShader`](RQShader.md).

### Relationships in class graph

| Relation | Dir | Related type | Virtual |
| --- | --- | --- | --- |
| `composes` | ← | [`ES2Shader`](ES2Shader.md) |  |
| `composes` | ← | [`EmuShader`](EmuShader.md) |  |

### Methods (same class name)

| Method | Address | Virtual | Function doc |
| --- | --- | --- | --- |
| `BuildSource` | `0x3251e0` | No | [`function doc`](../functions/RQShader_BuildSource_0x3251e0.md) |
| `BuildSource` | `0x364c4c` | No | [`function doc`](../functions/RQShader_BuildSource_0x364c4c.md) |

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`_func_int`](../types_funcdefs/func_int.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`EmuShader`](EmuShader.md) |
| `struct_field` | [`ES2Shader`](ES2Shader.md) |
| `return_type` | [`RQCreateShader`](../types_funcdefs/RQCreateShader.md) |
| `param_type` | [`RQDeleteShader`](../types_funcdefs/RQDeleteShader.md) |
| `param_type` | [`RQDrawIndexed`](../types_funcdefs/RQDrawIndexed.md) |
| `param_type` | [`RQDrawNonIndexed`](../types_funcdefs/RQDrawNonIndexed.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | _vptr$RQShader | _func_int * * | 8 |  |  |
