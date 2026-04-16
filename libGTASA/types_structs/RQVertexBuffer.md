# Struct `RQVertexBuffer`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/RQBuffer.h` |
| **Size** | 8 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Class linkage (matched name in class map)

| Property | Value |
| -------- | ----- |
| **Qualified name** | `RQVertexBuffer::RQVertexBuffer` |

Related class-like documentation: [`RQVertexBuffer`](RQVertexBuffer.md).

### Relationships in class graph

| Relation | Dir | Related type | Virtual |
| --- | --- | --- | --- |
| `composes` | ← | [`ES2VertexBuffer`](ES2VertexBuffer.md) |  |
| `composes` | ← | [`SharedGPUResource`](SharedGPUResource.md) |  |

### Methods (same class name)

| Method | Address | Virtual | Function doc |
| --- | --- | --- | --- |
| `Delete` | `0x319250` | No | [`function doc`](../functions/RQVertexBuffer_Delete_0x319250.md) |
| `Set` | `0x324eb0` | No | [`function doc`](../functions/RQVertexBuffer_Set_0x324eb0.md) |
| `Set` | `0x3271b0` | No | [`function doc`](../functions/RQVertexBuffer_Set_0x3271b0.md) |
| `Update` | `0x327300` | No | [`function doc`](../functions/RQVertexBuffer_Update_0x327300.md) |
| `Create` | `0x327840` | No | [`function doc`](../functions/RQVertexBuffer_Create_0x327840.md) |
| `SetSafe` | `0x329c80` | No | [`function doc`](../functions/RQVertexBuffer_SetSafe_0x329c80.md) |
| `Create` | `0x360420` | No | [`function doc`](../functions/RQVertexBuffer_Create_0x360420.md) |
| `SetSafe` | `0x360534` | No | [`function doc`](../functions/RQVertexBuffer_SetSafe_0x360534.md) |
| `~RQVertexBuffer` | `0x3610b0` | No | [`function doc`](../functions/RQVertexBuffer_dtor_RQVertexBuffer_0x3610b0.md) |
| `Update` | `0x367d5c` | No | [`function doc`](../functions/RQVertexBuffer_Update_0x367d5c.md) |
| `Set` | `0x367ec8` | No | [`function doc`](../functions/RQVertexBuffer_Set_0x367ec8.md) |
| `Set` | `0x3680f4` | No | [`function doc`](../functions/RQVertexBuffer_Set_0x3680f4.md) |
| `Delete` | `0x368328` | No | [`function doc`](../functions/RQVertexBuffer_Delete_0x368328.md) |

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`_func_int`](../types_funcdefs/func_int.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`ES2VertexBuffer`](ES2VertexBuffer.md) |
| `struct_field` | [`SharedGPUResource`](SharedGPUResource.md) |
| `return_type` | [`Create`](../types_funcdefs/Create.md) |
| `param_type` | [`Create`](../types_funcdefs/Create.md) |
| `param_type` | [`Delete`](../types_funcdefs/Delete.md) |
| `param_type` | [`ForceDeallocate`](../types_funcdefs/ForceDeallocate.md) |
| `param_type` | [`Set`](../types_funcdefs/Set.md) |
| `param_type` | [`Update`](../types_funcdefs/Update.md) |
| `param_type` | [`~RQVertexBuffer`](../types_funcdefs/dtor_RQVertexBuffer.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | _vptr$RQVertexBuffer | _func_int * * | 8 |  |  |
