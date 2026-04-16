# Struct `ES2RQShaderBinding`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/RQES2.h` |
| **Size** | 8 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Class linkage (matched name in class map)

| Property | Value |
| -------- | ----- |
| **Qualified name** | `ES2RQShaderBinding::ES2RQShaderBinding` |

Related class-like documentation: [`ES2RQShaderBinding`](ES2RQShaderBinding.md).

### Relationships in class graph

| Relation | Dir | Related type | Virtual |
| --- | --- | --- | --- |
| `composes` | ← | [`ES2VectorBinding`](ES2VectorBinding.md) |  |

### Methods (same class name)

| Method | Address | Virtual | Function doc |
| --- | --- | --- | --- |
| `Setup` | `0x36151c` | No | [`function doc`](../functions/ES2RQShaderBinding_Setup_0x36151c.md) |

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`GLint`](../types_typedefs/GLint.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`ES2MatrixBinding`](ES2MatrixBinding.md) |
| `struct_field` | [`ES2VectorBinding`](ES2VectorBinding.md) |
| `param_type` | [`Setup`](../types_funcdefs/Setup.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | uniformID | GLint | 4 |  |  |
| 0x4 | isDirty | bool | 1 |  |  |
