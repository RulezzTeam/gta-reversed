# Struct `RwReqEntry`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/p2core.h` |
| **Size** | 56 bytes |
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
| `struct_field` | [`RwScopeTrace`](RwScopeTrace.md) |
| `struct_field` | [`RwReqEntry`](RwReqEntry.md) |
| `struct_field` | [`rxReq`](rxReq.md) |
| `struct_field` | [`RxPipelineNode`](RxPipelineNode.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`RwReqEntry`](RwReqEntry.md) |
| `struct_field` | [`RwScopeTrace`](RwScopeTrace.md) |
| `struct_field` | [`rxReq`](rxReq.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | clusterDef | RxClusterDefinition * | 8 |  |  |
| 0x8 | required | RxClusterValidityReq | 4 |  |  |
| 0xc | inputs | RwUInt32 | 4 |  |  |
| 0x10 | st | RwScopeTrace * | 8 |  |  |
| 0x18 | next | RwReqEntry * | 8 |  |  |
| 0x20 | req | rxReq * | 8 |  |  |
| 0x28 | outbf | RwUInt32 | 4 |  |  |
| 0x2c | assignedslot | RwUInt32 | 4 |  |  |
| 0x30 | originatingNode | RxPipelineNode * | 8 |  |  |
