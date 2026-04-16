# Struct `RWLock`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/alMain.h` |
| **Size** | 20 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`RefCount`](../types_typedefs/RefCount.md) |
| `struct_field` | [`ALenum`](../types_typedefs/ALenum.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`ALbuffer`](ALbuffer.md) |
| `struct_field` | [`UIntMap`](UIntMap.md) |
| `param_type` | [`ReadLock`](../types_funcdefs/ReadLock.md) |
| `param_type` | [`ReadUnlock`](../types_funcdefs/ReadUnlock.md) |
| `param_type` | [`RWLockInit`](../types_funcdefs/RWLockInit.md) |
| `param_type` | [`WriteLock`](../types_funcdefs/WriteLock.md) |
| `param_type` | [`WriteUnlock`](../types_funcdefs/WriteUnlock.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | read_count | RefCount | 4 |  |  |
| 0x4 | write_count | RefCount | 4 |  |  |
| 0x8 | read_lock | ALenum | 4 |  |  |
| 0xc | read_entry_lock | ALenum | 4 |  |  |
| 0x10 | write_lock | ALenum | 4 |  |  |
