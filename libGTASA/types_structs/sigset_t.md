# Struct `__sigset_t`

| Property | Value |
| -------- | ----- |
| **Category** | `/sigset.h` |
| **Size** | 128 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`__jmp_buf_tag`](jmp_buf_tag.md) |
| `struct_field` | [`sigaction`](sigaction.md) |
| `typedef_base` | [`sigset_t`](sigset_t_2.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | __val | ulong[16] | 128 |  |  |
