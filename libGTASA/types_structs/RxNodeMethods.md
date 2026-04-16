# Struct `RxNodeMethods`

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
| `struct_field` | [`RxNodeBodyFn`](../types_typedefs/RxNodeBodyFn.md) |
| `struct_field` | [`RxNodeInitFn`](../types_typedefs/RxNodeInitFn.md) |
| `struct_field` | [`RxNodeTermFn`](../types_typedefs/RxNodeTermFn.md) |
| `struct_field` | [`RxPipelineNodeInitFn`](../types_typedefs/RxPipelineNodeInitFn.md) |
| `struct_field` | [`RxPipelineNodeTermFn`](../types_typedefs/RxPipelineNodeTermFn.md) |
| `struct_field` | [`RxPipelineNodeConfigFn`](../types_typedefs/RxPipelineNodeConfigFn.md) |
| `struct_field` | [`RxConfigMsgHandlerFn`](../types_typedefs/RxConfigMsgHandlerFn.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`RxNodeDefinition`](RxNodeDefinition.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | nodeBody | RxNodeBodyFn | 8 |  |  |
| 0x8 | nodeInit | RxNodeInitFn | 8 |  |  |
| 0x10 | nodeTerm | RxNodeTermFn | 8 |  |  |
| 0x18 | pipelineNodeInit | RxPipelineNodeInitFn | 8 |  |  |
| 0x20 | pipelineNodeTerm | RxPipelineNodeTermFn | 8 |  |  |
| 0x28 | pipelineNodeConfig | RxPipelineNodeConfigFn | 8 |  |  |
| 0x30 | configMsgHandler | RxConfigMsgHandlerFn | 8 |  |  |
