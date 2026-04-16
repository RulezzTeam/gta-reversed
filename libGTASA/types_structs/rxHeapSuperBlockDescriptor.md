# Struct `rxHeapSuperBlockDescriptor`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/p2heap.h` |
| **Size** | 24 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`RwUInt32`](../types_typedefs/RwUInt32.md) |
| `struct_field` | [`rxHeapSuperBlockDescriptor`](rxHeapSuperBlockDescriptor.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`RxHeap`](RxHeap.md) |
| `struct_field` | [`rxHeapSuperBlockDescriptor`](rxHeapSuperBlockDescriptor.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | start | void * | 8 |  |  |
| 0x8 | size | RwUInt32 | 4 |  |  |
| 0x10 | next | rxHeapSuperBlockDescriptor * | 8 |  |  |
