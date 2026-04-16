# Struct `ES2VectorBinding`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/RQES2.h` |
| **Size** | 28 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Class linkage (matched name in class map)

| Property | Value |
| -------- | ----- |
| **Qualified name** | `ES2VectorBinding::ES2VectorBinding` |

Related class-like documentation: [`ES2VectorBinding`](ES2VectorBinding.md).

### Relationships in class graph

| Relation | Dir | Related type | Virtual |
| --- | --- | --- | --- |
| `composes` | → | [`ES2RQShaderBinding`](ES2RQShaderBinding.md) |  |

### Methods (same class name)

| Method | Address | Virtual | Function doc |
| --- | --- | --- | --- |
| `Apply` | `0x328870` | No | [`function doc`](../functions/ES2VectorBinding_Apply_0x328870.md) |
| `Apply` | `0x363178` | No | [`function doc`](../functions/ES2VectorBinding_Apply_0x363178.md) |

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`ES2RQShaderBinding`](ES2RQShaderBinding.md) |
| `struct_field` | [`RQVector`](RQVector.md) |
| `struct_field` | [`uint`](../types_typedefs/uint.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `param_type` | [`Apply`](../types_funcdefs/Apply.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | super_ES2RQShaderBinding | ES2RQShaderBinding | 8 |  |  |
| 0x8 | value | RQVector | 16 |  |  |
| 0x18 | numVals | uint | 4 |  |  |
