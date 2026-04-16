# Struct `RwPluginRegEntry`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/batkreg.h` |
| **Size** | 112 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`RwInt32`](../types_typedefs/RwInt32.md) |
| `struct_field` | [`RwUInt32`](../types_typedefs/RwUInt32.md) |
| `struct_field` | [`RwPluginDataChunkReadCallBack`](../types_typedefs/RwPluginDataChunkReadCallBack.md) |
| `struct_field` | [`RwPluginDataChunkWriteCallBack`](../types_typedefs/RwPluginDataChunkWriteCallBack.md) |
| `struct_field` | [`RwPluginDataChunkGetSizeCallBack`](../types_typedefs/RwPluginDataChunkGetSizeCallBack.md) |
| `struct_field` | [`RwPluginDataChunkAlwaysCallBack`](../types_typedefs/RwPluginDataChunkAlwaysCallBack.md) |
| `struct_field` | [`RwPluginDataChunkRightsCallBack`](../types_typedefs/RwPluginDataChunkRightsCallBack.md) |
| `struct_field` | [`RwPluginObjectConstructor`](../types_typedefs/RwPluginObjectConstructor.md) |
| `struct_field` | [`RwPluginObjectDestructor`](../types_typedefs/RwPluginObjectDestructor.md) |
| `struct_field` | [`RwPluginObjectCopy`](../types_typedefs/RwPluginObjectCopy.md) |
| `struct_field` | [`RwPluginErrorStrCallBack`](../types_typedefs/RwPluginErrorStrCallBack.md) |
| `struct_field` | [`RwPluginRegEntry`](RwPluginRegEntry.md) |
| `struct_field` | [`RwPluginRegistry`](RwPluginRegistry.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`RwPluginRegEntry`](RwPluginRegEntry.md) |
| `struct_field` | [`RwPluginRegistry`](RwPluginRegistry.md) |
| `return_type` | [`_rpGeometryGetTKListFirstRegEntry`](../types_funcdefs/rpGeometryGetTKListFirstRegEntry.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | offset | RwInt32 | 4 |  |  |
| 0x4 | size | RwInt32 | 4 |  |  |
| 0x8 | pluginID | RwUInt32 | 4 |  |  |
| 0x10 | readCB | RwPluginDataChunkReadCallBack | 8 |  |  |
| 0x18 | writeCB | RwPluginDataChunkWriteCallBack | 8 |  |  |
| 0x20 | getSizeCB | RwPluginDataChunkGetSizeCallBack | 8 |  |  |
| 0x28 | alwaysCB | RwPluginDataChunkAlwaysCallBack | 8 |  |  |
| 0x30 | rightsCB | RwPluginDataChunkRightsCallBack | 8 |  |  |
| 0x38 | constructCB | RwPluginObjectConstructor | 8 |  |  |
| 0x40 | destructCB | RwPluginObjectDestructor | 8 |  |  |
| 0x48 | copyCB | RwPluginObjectCopy | 8 |  |  |
| 0x50 | errStrCB | RwPluginErrorStrCallBack | 8 |  |  |
| 0x58 | nextRegEntry | RwPluginRegEntry * | 8 |  |  |
| 0x60 | prevRegEntry | RwPluginRegEntry * | 8 |  |  |
| 0x68 | parentRegistry | RwPluginRegistry * | 8 |  |  |
