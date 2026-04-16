# Struct `RwResEntry`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/baresour.h` |
| **Size** | 48 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`RwLLLink`](RwLLLink.md) |
| `struct_field` | [`RwInt32`](../types_typedefs/RwInt32.md) |
| `struct_field` | [`RwResEntry`](RwResEntry.md) |
| `struct_field` | [`RwResEntryDestroyNotify`](../types_typedefs/RwResEntryDestroyNotify.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`RpAtomic`](RpAtomic.md) |
| `struct_field` | [`RpGeometry`](RpGeometry.md) |
| `struct_field` | [`RpWorldSector`](RpWorldSector.md) |
| `struct_field` | [`RwResEntry`](RwResEntry.md) |
| `param_type` | [`_func_RwBool_void_ptr_RwResEntry_ptr_RpMeshHeader_ptr_RwBool_RxOpenGLAllInOneInstanceCallBack`](../types_funcdefs/func_RwBool_void_ptr_RwResEntry_ptr_RpMeshHeader_ptr_RwBool_RxOpenGLAllInOneInstanceCallBack.md) |
| `param_type` | [`_func_void_RwResEntry_ptr`](../types_funcdefs/func_void_RwResEntry_ptr.md) |
| `param_type` | [`_func_void_RwResEntry_ptr_void_ptr_RwUInt8_RwUInt32`](../types_funcdefs/func_void_RwResEntry_ptr_void_ptr_RwUInt8_RwUInt32.md) |
| `param_type` | [`_rpMatFXOpenGLAllInOneRenderCB`](../types_funcdefs/rpMatFXOpenGLAllInOneRenderCB.md) |
| `param_type` | [`_rxOpenGLDefaultAllInOneRenderCB`](../types_funcdefs/rxOpenGLDefaultAllInOneRenderCB.md) |
| `return_type` | [`_rxOpenGLInstance`](../types_funcdefs/rxOpenGLInstance.md) |
| `param_type` | [`_rxOpenGLInstance`](../types_funcdefs/rxOpenGLInstance.md) |
| `param_type` | [`CustomPipeRenderCB`](../types_funcdefs/CustomPipeRenderCB.md) |
| `param_type` | [`openglDefaultAtomicReinstanceCB`](../types_funcdefs/openglDefaultAtomicReinstanceCB.md) |
| `param_type` | [`openglResEntryDestructor`](../types_funcdefs/openglResEntryDestructor.md) |
| `param_type` | [`openglSkinAllInOneAtomicReinstanceCB`](../types_funcdefs/openglSkinAllInOneAtomicReinstanceCB.md) |
| `return_type` | [`RwResourcesAllocateResEntry`](../types_funcdefs/RwResourcesAllocateResEntry.md) |
| `param_type` | [`RwResourcesAllocateResEntry`](../types_funcdefs/RwResourcesAllocateResEntry.md) |
| `param_type` | [`RwResourcesFreeResEntry`](../types_funcdefs/RwResourcesFreeResEntry.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | link | RwLLLink | 16 |  |  |
| 0x10 | size | RwInt32 | 4 |  |  |
| 0x18 | owner | void * | 8 |  |  |
| 0x20 | ownerRef | RwResEntry * * | 8 |  |  |
| 0x28 | destroyNotify | RwResEntryDestroyNotify | 8 |  |  |
