# Struct `ANDThread`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/ANDThread.cpp` |
| **Size** | 112 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`ANDThreadData`](ANDThreadData.md) |
| `struct_field` | [`pthread_t`](../types_typedefs/pthread_t.md) |
| `struct_field` | [`pthread_attr_t`](pthread_attr_t.md) |
| `struct_field` | [`uint`](../types_typedefs/uint.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | name | char[32] | 32 |  |  |
| 0x20 | data | ANDThreadData * | 8 |  |  |
| 0x28 | threadHandle | pthread_t | 8 |  |  |
| 0x30 | threadAttr | pthread_attr_t | 56 |  |  |
| 0x68 | isComplete | bool | 1 |  |  |
| 0x69 | isRunning | bool | 1 |  |  |
| 0x6c | affinity | uint | 4 |  |  |
