# Struct `RxPipelineRequiresCluster`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/p2core.h` |
| **Size** | 16 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`RxClusterDefinition`](RxClusterDefinition.md) |
| `struct_field` | [`RxClusterValidityReq`](../types_enums/RxClusterValidityReq.md) |
| `struct_field` | [`RwUInt32`](../types_typedefs/RwUInt32.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`RxPipeline`](RxPipeline.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | clusterDef | RxClusterDefinition * | 8 |  |  |
| 0x8 | rqdOrOpt | RxClusterValidityReq | 4 |  |  |
| 0xc | slotIndex | RwUInt32 | 4 |  |  |
