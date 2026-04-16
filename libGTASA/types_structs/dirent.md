# Struct `dirent`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/dirent.h` |
| **Size** | 280 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`uint64_t`](../types_typedefs/uint64_t_2.md) |
| `struct_field` | [`int64_t`](../types_typedefs/int64_t_2.md) |
| `struct_field` | [`unsigned short`](../types_typedefs/unsigned_short.md) |
| `struct_field` | [`__ino_t`](../types_typedefs/ino_t.md) |
| `struct_field` | [`__off_t`](../types_typedefs/off_t.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | d_ino | uint64_t | 8 |  |  |
| 0x8 | d_off | int64_t | 8 |  |  |
| 0x10 | d_reclen | unsigned short | 2 |  |  |
| 0x12 | d_type | uchar | 1 |  |  |
| 0x13 | d_name | char[256] | 256 |  |  |
