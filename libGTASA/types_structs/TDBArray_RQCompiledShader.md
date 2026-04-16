# Struct `TDBArray<RQCompiledShader>`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/batexdb.h` |
| **Size** | 16 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Class linkage (matched name in class map)

| Property | Value |
| -------- | ----- |
| **Qualified name** | `TDBArray<RQCompiledShader>::TDBArray<RQCompiledShader>` |

Related class-like documentation: [`TDBArray<RQCompiledShader>`](TDBArray_RQCompiledShader.md).

### Methods (same class name)

| Method | Address | Virtual | Function doc |
| --- | --- | --- | --- |
| `~TDBArray` | `0x363144` | No | [`function doc`](../functions/TDBArray_RQCompiledShader_dtor_TDBArray_0x363144.md) |

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`uint`](../types_typedefs/uint.md) |
| `struct_field` | [`RQCompiledShader`](RQCompiledShader.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `param_type` | [`GetCompiledShaderWithCode`](../types_funcdefs/GetCompiledShaderWithCode.md) |
| `param_type` | [`~TDBArray`](../types_funcdefs/dtor_TDBArray.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | numAlloced | uint | 4 |  |  |
| 0x4 | numEntries | uint | 4 |  |  |
| 0x8 | dataPtr | RQCompiledShader * | 8 |  |  |
