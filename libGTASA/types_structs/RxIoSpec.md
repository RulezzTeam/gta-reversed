# Struct `RxIoSpec`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/p2core.h` |
| **Size** | 40 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`RwUInt32`](../types_typedefs/RwUInt32.md) |
| `struct_field` | [`RxClusterRef`](RxClusterRef.md) |
| `struct_field` | [`RxClusterValidityReq`](../types_enums/RxClusterValidityReq.md) |
| `struct_field` | [`RxOutputSpec`](RxOutputSpec.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`RxNodeDefinition`](RxNodeDefinition.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | numClustersOfInterest | RwUInt32 | 4 |  |  |
| 0x8 | clustersOfInterest | RxClusterRef * | 8 |  |  |
| 0x10 | inputRequirements | RxClusterValidityReq * | 8 |  |  |
| 0x18 | numOutputs | RwUInt32 | 4 |  |  |
| 0x20 | outputs | RxOutputSpec * | 8 |  |  |
