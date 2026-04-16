# Struct `_IO_marker`

| Property | Value |
| -------- | ----- |
| **Category** | `/libio.h` |
| **Size** | 24 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`_IO_marker`](IO_marker.md) |
| `struct_field` | [`_IO_FILE`](IO_FILE.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`_IO_FILE`](IO_FILE.md) |
| `struct_field` | [`_IO_marker`](IO_marker.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | _next | _IO_marker * | 8 |  |  |
| 0x8 | _sbuf | _IO_FILE * | 8 |  |  |
| 0x10 | _pos | int | 4 |  |  |
