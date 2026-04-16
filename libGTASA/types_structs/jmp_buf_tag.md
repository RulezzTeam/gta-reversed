# Struct `__jmp_buf_tag`

| Property | Value |
| -------- | ----- |
| **Category** | `/pthread.h` |
| **Size** | 200 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`__jmp_buf`](../types_typedefs/jmp_buf.md) |
| `struct_field` | [`__sigset_t`](sigset_t.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | __jmpbuf | __jmp_buf | 64 |  |  |
| 0x40 | __mask_was_saved | int | 4 |  |  |
| 0x48 | __saved_mask | __sigset_t | 128 |  |  |
