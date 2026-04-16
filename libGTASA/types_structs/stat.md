# Struct `stat`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/stat.h` |
| **Size** | 128 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`dev_t`](../types_typedefs/dev_t_2.md) |
| `struct_field` | [`ino_t`](../types_typedefs/ino_t_3.md) |
| `struct_field` | [`mode_t`](../types_typedefs/mode_t_3.md) |
| `struct_field` | [`nlink_t`](../types_typedefs/nlink_t_3.md) |
| `struct_field` | [`uid_t`](../types_typedefs/uid_t_3.md) |
| `struct_field` | [`gid_t`](../types_typedefs/gid_t_3.md) |
| `struct_field` | [`off_t`](../types_typedefs/off_t_2.md) |
| `struct_field` | [`timespec`](timespec.md) |
| `struct_field` | [`uint`](../types_typedefs/uint.md) |
| `struct_field` | [`__dev_t`](../types_typedefs/dev_t.md) |
| `struct_field` | [`__ino_t`](../types_typedefs/ino_t.md) |
| `struct_field` | [`__nlink_t`](../types_typedefs/nlink_t.md) |
| `struct_field` | [`__mode_t`](../types_typedefs/mode_t.md) |
| `struct_field` | [`__uid_t`](../types_typedefs/uid_t.md) |
| `struct_field` | [`__gid_t`](../types_typedefs/gid_t.md) |
| `struct_field` | [`__off_t`](../types_typedefs/off_t.md) |
| `struct_field` | [`__blksize_t`](../types_typedefs/blksize_t.md) |
| `struct_field` | [`__blkcnt_t`](../types_typedefs/blkcnt_t.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | st_dev | dev_t | 8 |  |  |
| 0x8 | st_ino | ino_t | 8 |  |  |
| 0x10 | st_mode | mode_t | 4 |  |  |
| 0x14 | st_nlink | nlink_t | 4 |  |  |
| 0x18 | st_uid | uid_t | 4 |  |  |
| 0x1c | st_gid | gid_t | 4 |  |  |
| 0x20 | st_rdev | dev_t | 8 |  |  |
| 0x28 | __pad1 | ulong | 8 |  |  |
| 0x30 | st_size | off_t | 8 |  |  |
| 0x38 | st_blksize | int | 4 |  |  |
| 0x3c | __pad2 | int | 4 |  |  |
| 0x40 | st_blocks | long | 8 |  |  |
| 0x48 | st_atim | timespec | 16 |  |  |
| 0x58 | st_mtim | timespec | 16 |  |  |
| 0x68 | st_ctim | timespec | 16 |  |  |
| 0x78 | __unused4 | uint | 4 |  |  |
| 0x7c | __unused5 | uint | 4 |  |  |
