# Struct `gz_stream`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/gzio.c` |
| **Size** | 184 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`z_stream`](../types_typedefs/z_stream.md) |
| `struct_field` | [`FILE`](../types_typedefs/FILE.md) |
| `struct_field` | [`Byte`](../types_typedefs/Byte.md) |
| `struct_field` | [`uLong`](../types_typedefs/uLong.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `param_type` | [`check_header`](../types_funcdefs/check_header.md) |
| `param_type` | [`destroy`](../types_funcdefs/destroy.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | stream | z_stream | 112 |  |  |
| 0x70 | z_err | int | 4 |  |  |
| 0x74 | z_eof | int | 4 |  |  |
| 0x78 | file | FILE * | 8 |  |  |
| 0x80 | inbuf | Byte * | 8 |  |  |
| 0x88 | outbuf | Byte * | 8 |  |  |
| 0x90 | crc | uLong | 8 |  |  |
| 0x98 | msg | char * | 8 |  |  |
| 0xa0 | path | char * | 8 |  |  |
| 0xa8 | transparent | int | 4 |  |  |
| 0xac | mode | char | 1 |  |  |
| 0xb0 | startpos | long | 8 |  |  |
