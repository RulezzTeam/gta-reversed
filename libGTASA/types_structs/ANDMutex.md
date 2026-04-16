# Struct `ANDMutex`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/ANDThread.cpp` |
| **Size** | 48 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`pthread_mutex_t`](pthread_mutex_t.md) |
| `struct_field` | [`pthread_mutexattr_t`](../types_unions/pthread_mutexattr_t.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | mutex | pthread_mutex_t | 40 |  |  |
| 0x28 | attr | pthread_mutexattr_t | 8 |  |  |
