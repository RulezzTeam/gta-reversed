# Struct `ES2MatrixBinding`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/RQES2.h` |
| **Size** | 76 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`ES2RQShaderBinding`](ES2RQShaderBinding.md) |
| `struct_field` | [`RQMatrix`](RQMatrix.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | super_ES2RQShaderBinding | ES2RQShaderBinding | 8 |  |  |
| 0x8 | value | RQMatrix | 68 |  |  |
