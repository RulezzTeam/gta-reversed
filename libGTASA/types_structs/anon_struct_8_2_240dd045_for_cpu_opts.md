# Struct `anon_struct_8_2_240dd045_for_cpu_opts`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/frame.h/mpg123_handle_struct` |
| **Size** | 8 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`optdec`](../types_enums/optdec.md) |
| `struct_field` | [`optcla`](../types_enums/optcla.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`mpg123_handle_struct`](mpg123_handle_struct.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | type | optdec | 4 |  |  |
| 0x4 | class | optcla | 4 |  |  |
