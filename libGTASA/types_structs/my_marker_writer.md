# Struct `my_marker_writer`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/JCMARKER.C` |
| **Size** | 64 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`jpeg_marker_writer`](jpeg_marker_writer.md) |
| `struct_field` | [`uint`](../types_typedefs/uint.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `typedef_base` | [`my_marker_ptr`](../types_typedefs/my_marker_ptr.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | pub | jpeg_marker_writer | 56 |  |  |
| 0x38 | last_restart_interval | uint | 4 |  |  |
