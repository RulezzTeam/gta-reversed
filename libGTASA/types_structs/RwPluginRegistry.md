# Struct `RwPluginRegistry`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/batkreg.h` |
| **Size** | 32 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`RwInt32`](../types_typedefs/RwInt32.md) |
| `struct_field` | [`RwPluginRegEntry`](RwPluginRegEntry.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`RwPluginRegEntry`](RwPluginRegEntry.md) |
| `param_type` | [`_rwPluginRegistryAddPlgnStrmlwysCB`](../types_funcdefs/rwPluginRegistryAddPlgnStrmlwysCB.md) |
| `param_type` | [`_rwPluginRegistryAddPlgnStrmRightsCB`](../types_funcdefs/rwPluginRegistryAddPlgnStrmRightsCB.md) |
| `param_type` | [`_rwPluginRegistryAddPlugin`](../types_funcdefs/rwPluginRegistryAddPlugin.md) |
| `param_type` | [`_rwPluginRegistryAddPluginStream`](../types_funcdefs/rwPluginRegistryAddPluginStream.md) |
| `return_type` | [`_rwPluginRegistryCopyObject`](../types_funcdefs/rwPluginRegistryCopyObject.md) |
| `param_type` | [`_rwPluginRegistryCopyObject`](../types_funcdefs/rwPluginRegistryCopyObject.md) |
| `return_type` | [`_rwPluginRegistryDeInitObject`](../types_funcdefs/rwPluginRegistryDeInitObject.md) |
| `param_type` | [`_rwPluginRegistryDeInitObject`](../types_funcdefs/rwPluginRegistryDeInitObject.md) |
| `param_type` | [`_rwPluginRegistryGetPluginOffset`](../types_funcdefs/rwPluginRegistryGetPluginOffset.md) |
| `param_type` | [`_rwPluginRegistryGetSize`](../types_funcdefs/rwPluginRegistryGetSize.md) |
| `return_type` | [`_rwPluginRegistryInitObject`](../types_funcdefs/rwPluginRegistryInitObject.md) |
| `param_type` | [`_rwPluginRegistryInitObject`](../types_funcdefs/rwPluginRegistryInitObject.md) |
| `return_type` | [`_rwPluginRegistryInvokeRights`](../types_funcdefs/rwPluginRegistryInvokeRights.md) |
| `param_type` | [`_rwPluginRegistryInvokeRights`](../types_funcdefs/rwPluginRegistryInvokeRights.md) |
| `return_type` | [`_rwPluginRegistryReadDataChunks`](../types_funcdefs/rwPluginRegistryReadDataChunks.md) |
| `param_type` | [`_rwPluginRegistryReadDataChunks`](../types_funcdefs/rwPluginRegistryReadDataChunks.md) |
| `param_type` | [`_rwPluginRegistrySetStaticPluginsSize`](../types_funcdefs/rwPluginRegistrySetStaticPluginsSize.md) |
| `return_type` | [`_rwPluginRegistrySkipDataChunks`](../types_funcdefs/rwPluginRegistrySkipDataChunks.md) |
| `param_type` | [`_rwPluginRegistrySkipDataChunks`](../types_funcdefs/rwPluginRegistrySkipDataChunks.md) |
| `return_type` | [`_rwPluginRegistryWriteDataChunks`](../types_funcdefs/rwPluginRegistryWriteDataChunks.md) |
| `param_type` | [`_rwPluginRegistryWriteDataChunks`](../types_funcdefs/rwPluginRegistryWriteDataChunks.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | sizeOfStruct | RwInt32 | 4 |  |  |
| 0x4 | origSizeOfStruct | RwInt32 | 4 |  |  |
| 0x8 | maxSizeOfStruct | RwInt32 | 4 |  |  |
| 0xc | staticAlloc | RwInt32 | 4 |  |  |
| 0x10 | firstRegEntry | RwPluginRegEntry * | 8 |  |  |
| 0x18 | lastRegEntry | RwPluginRegEntry * | 8 |  |  |
