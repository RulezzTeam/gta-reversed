# Struct `my_input_controller`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/JDINPUT.C` |
| **Size** | 48 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`jpeg_input_controller`](jpeg_input_controller.md) |
| `struct_field` | [`boolean`](../types_typedefs/boolean.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `typedef_base` | [`my_inputctl_ptr`](../types_typedefs/my_inputctl_ptr.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | pub | jpeg_input_controller | 40 |  |  |
| 0x28 | inheaders | boolean | 1 |  |  |
