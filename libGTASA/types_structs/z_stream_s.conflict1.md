# Struct `z_stream_s.conflict1`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/zlib.h` |
| **Size** | 112 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`Bytef`](../types_typedefs/Bytef.md) |
| `struct_field` | [`uInt`](../types_typedefs/uInt.md) |
| `struct_field` | [`uLong`](../types_typedefs/uLong.md) |
| `struct_field` | [`internal_state.conflict1`](internal_state.conflict1.md) |
| `struct_field` | [`alloc_func`](../types_typedefs/alloc_func.md) |
| `struct_field` | [`free_func`](../types_typedefs/free_func.md) |
| `struct_field` | [`voidpf`](../types_typedefs/voidpf.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `typedef_base` | [`z_stream.conflict1`](../types_typedefs/z_stream.conflict1.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | next_in | Bytef * | 8 |  |  |
| 0x8 | avail_in | uInt | 4 |  |  |
| 0x10 | total_in | uLong | 8 |  |  |
| 0x18 | next_out | Bytef * | 8 |  |  |
| 0x20 | avail_out | uInt | 4 |  |  |
| 0x28 | total_out | uLong | 8 |  |  |
| 0x30 | msg | char * | 8 |  |  |
| 0x38 | state | internal_state.conflict1 * | 8 |  |  |
| 0x40 | zalloc | alloc_func | 8 |  |  |
| 0x48 | zfree | free_func | 8 |  |  |
| 0x50 | opaque | voidpf | 8 |  |  |
| 0x58 | data_type | int | 4 |  |  |
| 0x60 | adler | uLong | 8 |  |  |
| 0x68 | reserved | uLong | 8 |  |  |
