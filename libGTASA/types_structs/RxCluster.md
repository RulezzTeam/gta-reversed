# Struct `RxCluster`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/p2core.h` |
| **Size** | 48 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`RwUInt16`](../types_typedefs/RwUInt16.md) |
| `struct_field` | [`RwUInt32`](../types_typedefs/RwUInt32.md) |
| `struct_field` | [`RxPipelineCluster`](RxPipelineCluster.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `return_type` | [`RxClusterDestroyData`](../types_funcdefs/RxClusterDestroyData.md) |
| `param_type` | [`RxClusterDestroyData`](../types_funcdefs/RxClusterDestroyData.md) |
| `param_type` | [`RxClusterGetAttributes`](../types_funcdefs/RxClusterGetAttributes.md) |
| `return_type` | [`RxClusterInitializeData`](../types_funcdefs/RxClusterInitializeData.md) |
| `param_type` | [`RxClusterInitializeData`](../types_funcdefs/RxClusterInitializeData.md) |
| `return_type` | [`RxClusterLockWrite`](../types_funcdefs/RxClusterLockWrite.md) |
| `return_type` | [`RxClusterResizeData`](../types_funcdefs/RxClusterResizeData.md) |
| `param_type` | [`RxClusterResizeData`](../types_funcdefs/RxClusterResizeData.md) |
| `return_type` | [`RxClusterSetAttributes`](../types_funcdefs/RxClusterSetAttributes.md) |
| `param_type` | [`RxClusterSetAttributes`](../types_funcdefs/RxClusterSetAttributes.md) |
| `return_type` | [`RxClusterSetData`](../types_funcdefs/RxClusterSetData.md) |
| `param_type` | [`RxClusterSetData`](../types_funcdefs/RxClusterSetData.md) |
| `return_type` | [`RxClusterSetExternalData`](../types_funcdefs/RxClusterSetExternalData.md) |
| `param_type` | [`RxClusterSetExternalData`](../types_funcdefs/RxClusterSetExternalData.md) |
| `return_type` | [`RxClusterSetStride`](../types_funcdefs/RxClusterSetStride.md) |
| `param_type` | [`RxClusterSetStride`](../types_funcdefs/RxClusterSetStride.md) |
| `param_type` | [`RxClusterUnlock`](../types_funcdefs/RxClusterUnlock.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | flags | RwUInt16 | 2 |  |  |
| 0x2 | stride | RwUInt16 | 2 |  |  |
| 0x8 | data | void * | 8 |  |  |
| 0x10 | currentData | void * | 8 |  |  |
| 0x18 | numAlloced | RwUInt32 | 4 |  |  |
| 0x1c | numUsed | RwUInt32 | 4 |  |  |
| 0x20 | clusterRef | RxPipelineCluster * | 8 |  |  |
| 0x28 | attributes | RwUInt32 | 4 |  |  |
