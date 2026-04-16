# Struct `_struct_1445`

| Property | Value |
| -------- | ----- |
| **Category** | `/siginfo.h` |
| **Size** | 32 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`__pid_t`](../types_typedefs/pid_t.md) |
| `struct_field` | [`__uid_t`](../types_typedefs/uid_t.md) |
| `struct_field` | [`__clock_t`](../types_typedefs/clock_t.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `union_field` | [`_union_1441`](../types_unions/union_1441.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | si_pid | __pid_t | 4 |  |  |
| 0x4 | si_uid | __uid_t | 4 |  |  |
| 0x8 | si_status | int | 4 |  |  |
| 0x10 | si_utime | __clock_t | 8 |  |  |
| 0x18 | si_stime | __clock_t | 8 |  |  |
