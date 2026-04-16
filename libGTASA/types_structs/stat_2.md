# Struct `stat`

| Property | Value |
| -------- | ----- |
| **Category** | `/stat.h` |
| **Size** | 144 bytes |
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
| 0x0 | st_dev | __dev_t | 8 |  |  |
| 0x8 | st_ino | __ino_t | 8 |  |  |
| 0x10 | st_nlink | __nlink_t | 8 |  |  |
| 0x18 | st_mode | __mode_t | 4 |  |  |
| 0x1c | st_uid | __uid_t | 4 |  |  |
| 0x20 | st_gid | __gid_t | 4 |  |  |
| 0x24 | __pad0 | int | 4 |  |  |
| 0x28 | st_rdev | __dev_t | 8 |  |  |
| 0x30 | st_size | __off_t | 8 |  |  |
| 0x38 | st_blksize | __blksize_t | 8 |  |  |
| 0x40 | st_blocks | __blkcnt_t | 8 |  |  |
| 0x48 | st_atim | timespec | 16 |  |  |
| 0x58 | st_mtim | timespec | 16 |  |  |
| 0x68 | st_ctim | timespec | 16 |  |  |
| 0x78 | __unused | long[3] | 24 |  |  |
