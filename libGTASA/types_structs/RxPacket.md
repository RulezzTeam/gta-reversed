# Struct `RxPacket`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/p2core.h` |
| **Size** | 88 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`RwUInt16`](../types_typedefs/RwUInt16.md) |
| `struct_field` | [`RxPipeline`](RxPipeline.md) |
| `struct_field` | [`RwUInt32`](../types_typedefs/RwUInt32.md) |
| `struct_field` | [`RxPipelineCluster`](RxPipelineCluster.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`RxPipeline`](RxPipeline.md) |
| `param_type` | [`_rxPacketDestroy`](../types_funcdefs/rxPacketDestroy.md) |
| `param_type` | [`RxClusterLockWrite`](../types_funcdefs/RxClusterLockWrite.md) |
| `return_type` | [`RxPacketCreate`](../types_funcdefs/RxPacketCreate.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | flags | RwUInt16 | 2 |  |  |
| 0x2 | numClusters | RwUInt16 | 2 |  |  |
| 0x8 | pipeline | RxPipeline * | 8 |  |  |
| 0x10 | inputToClusterSlot | RwUInt32 * | 8 |  |  |
| 0x18 | slotsContinue | RwUInt32 * | 8 |  |  |
| 0x20 | slotClusterRefs | RxPipelineCluster * * | 8 |  |  |
| 0x28 | clusters | RxCluster[1] | 48 |  |  |
