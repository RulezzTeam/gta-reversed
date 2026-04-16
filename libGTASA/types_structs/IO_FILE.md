# Struct `_IO_FILE`

| Property | Value |
| -------- | ----- |
| **Category** | `/stdio.h` |
| **Size** | 216 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`_IO_marker`](IO_marker.md) |
| `struct_field` | [`_IO_FILE`](IO_FILE.md) |
| `struct_field` | [`__off_t`](../types_typedefs/off_t.md) |
| `struct_field` | [`_IO_lock_t`](../types_typedefs/IO_lock_t.md) |
| `struct_field` | [`__off64_t`](../types_typedefs/off64_t.md) |
| `struct_field` | [`size_t`](../types_typedefs/size_t.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`_IO_FILE`](IO_FILE.md) |
| `struct_field` | [`_IO_marker`](IO_marker.md) |
| `typedef_base` | [`FILE`](../types_typedefs/FILE.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | _flags | int | 4 |  |  |
| 0x8 | _IO_read_ptr | char * | 8 |  |  |
| 0x10 | _IO_read_end | char * | 8 |  |  |
| 0x18 | _IO_read_base | char * | 8 |  |  |
| 0x20 | _IO_write_base | char * | 8 |  |  |
| 0x28 | _IO_write_ptr | char * | 8 |  |  |
| 0x30 | _IO_write_end | char * | 8 |  |  |
| 0x38 | _IO_buf_base | char * | 8 |  |  |
| 0x40 | _IO_buf_end | char * | 8 |  |  |
| 0x48 | _IO_save_base | char * | 8 |  |  |
| 0x50 | _IO_backup_base | char * | 8 |  |  |
| 0x58 | _IO_save_end | char * | 8 |  |  |
| 0x60 | _markers | _IO_marker * | 8 |  |  |
| 0x68 | _chain | _IO_FILE * | 8 |  |  |
| 0x70 | _fileno | int | 4 |  |  |
| 0x74 | _flags2 | int | 4 |  |  |
| 0x78 | _old_offset | __off_t | 8 |  |  |
| 0x80 | _cur_column | ushort | 2 |  |  |
| 0x82 | _vtable_offset | char | 1 |  |  |
| 0x83 | _shortbuf | char[1] | 1 |  |  |
| 0x88 | _lock | _IO_lock_t * | 8 |  |  |
| 0x90 | _offset | __off64_t | 8 |  |  |
| 0x98 | __pad1 | void * | 8 |  |  |
| 0xa0 | __pad2 | void * | 8 |  |  |
| 0xa8 | __pad3 | void * | 8 |  |  |
| 0xb0 | __pad4 | void * | 8 |  |  |
| 0xb8 | __pad5 | size_t | 8 |  |  |
| 0xc0 | _mode | int | 4 |  |  |
| 0xc4 | _unused2 | char[20] | 20 |  |  |
