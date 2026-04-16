# Struct `RQVertexState`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/RQBuffer.h` |
| **Size** | 8 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Class linkage (matched name in class map)

| Property | Value |
| -------- | ----- |
| **Qualified name** | `RQVertexState::RQVertexState` |

Related class-like documentation: [`RQVertexState`](RQVertexState.md).

### Relationships in class graph

| Relation | Dir | Related type | Virtual |
| --- | --- | --- | --- |
| `composes` | ← | [`ArrayState`](ArrayState.md) |  |
| `composes` | ← | [`ES2VertexState`](ES2VertexState.md) |  |

### Methods (same class name)

| Method | Address | Virtual | Function doc |
| --- | --- | --- | --- |
| `Delete` | `0x330210` | No | [`function doc`](../functions/RQVertexState_Delete_0x330210.md) |
| `Create` | `0x360a6c` | No | [`function doc`](../functions/RQVertexState_Create_0x360a6c.md) |
| `~RQVertexState` | `0x3610c4` | No | [`function doc`](../functions/RQVertexState_dtor_RQVertexState_0x3610c4.md) |
| `Apply` | `0x367fd8` | No | [`function doc`](../functions/RQVertexState_Apply_0x367fd8.md) |
| `Delete` | `0x368c64` | No | [`function doc`](../functions/RQVertexState_Delete_0x368c64.md) |

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`_func_int`](../types_funcdefs/func_int.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`ArrayState`](ArrayState.md) |
| `struct_field` | [`ES2VertexState`](ES2VertexState.md) |
| `param_type` | [`Apply`](../types_funcdefs/Apply.md) |
| `return_type` | [`Create`](../types_funcdefs/Create.md) |
| `param_type` | [`Delete`](../types_funcdefs/Delete.md) |
| `param_type` | [`~RQVertexState`](../types_funcdefs/dtor_RQVertexState.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | _vptr$RQVertexState | _func_int * * | 8 |  |  |
