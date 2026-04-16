# Struct `RQIndexBuffer`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/RQBuffer.h` |
| **Size** | 16 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Class linkage (matched name in class map)

| Property | Value |
| -------- | ----- |
| **Qualified name** | `RQIndexBuffer::RQIndexBuffer` |

Related class-like documentation: [`RQIndexBuffer`](RQIndexBuffer.md).

### Relationships in class graph

| Relation | Dir | Related type | Virtual |
| --- | --- | --- | --- |
| `composes` | ← | [`SharedGPUResource`](SharedGPUResource.md) |  |
| `composes` | ← | [`ES2IndexBuffer`](ES2IndexBuffer.md) |  |

### Methods (same class name)

| Method | Address | Virtual | Function doc |
| --- | --- | --- | --- |
| `Delete` | `0x31ae80` | No | [`function doc`](../functions/RQIndexBuffer_Delete_0x31ae80.md) |
| `Create` | `0x31e4a0` | No | [`function doc`](../functions/RQIndexBuffer_Create_0x31e4a0.md) |
| `SetSafe` | `0x321960` | No | [`function doc`](../functions/RQIndexBuffer_SetSafe_0x321960.md) |
| `Set` | `0x32bd70` | No | [`function doc`](../functions/RQIndexBuffer_Set_0x32bd70.md) |
| `Set` | `0x32fe90` | No | [`function doc`](../functions/RQIndexBuffer_Set_0x32fe90.md) |
| `Update` | `0x3316d0` | No | [`function doc`](../functions/RQIndexBuffer_Update_0x3316d0.md) |
| `Create` | `0x360740` | No | [`function doc`](../functions/RQIndexBuffer_Create_0x360740.md) |
| `SetSafe` | `0x360860` | No | [`function doc`](../functions/RQIndexBuffer_SetSafe_0x360860.md) |
| `~RQIndexBuffer` | `0x3610b8` | No | [`function doc`](../functions/RQIndexBuffer_dtor_RQIndexBuffer_0x3610b8.md) |
| `Update` | `0x3684c0` | No | [`function doc`](../functions/RQIndexBuffer_Update_0x3684c0.md) |
| `Set` | `0x368644` | No | [`function doc`](../functions/RQIndexBuffer_Set_0x368644.md) |
| `Set` | `0x368748` | No | [`function doc`](../functions/RQIndexBuffer_Set_0x368748.md) |
| `Delete` | `0x36897c` | No | [`function doc`](../functions/RQIndexBuffer_Delete_0x36897c.md) |

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`_func_int`](../types_funcdefs/func_int.md) |
| `struct_field` | [`RQIndexBufferFormat`](../types_enums/RQIndexBufferFormat.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`ES2IndexBuffer`](ES2IndexBuffer.md) |
| `struct_field` | [`SharedGPUResource`](SharedGPUResource.md) |
| `return_type` | [`Create`](../types_funcdefs/Create.md) |
| `param_type` | [`Create`](../types_funcdefs/Create.md) |
| `param_type` | [`Delete`](../types_funcdefs/Delete.md) |
| `param_type` | [`ForceDeallocate`](../types_funcdefs/ForceDeallocate.md) |
| `param_type` | [`Set`](../types_funcdefs/Set.md) |
| `param_type` | [`Update`](../types_funcdefs/Update.md) |
| `param_type` | [`~RQIndexBuffer`](../types_funcdefs/dtor_RQIndexBuffer.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | _vptr$RQIndexBuffer | _func_int * * | 8 |  |  |
| 0x8 | format | RQIndexBufferFormat | 4 |  |  |
