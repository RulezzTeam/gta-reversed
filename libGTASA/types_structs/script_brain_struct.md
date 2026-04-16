# Struct `script_brain_struct`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/script.h` |
| **Size** | 20 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`Int16`](../types_typedefs/Int16.md) |
| `struct_field` | [`Int8`](../types_typedefs/Int8.md) |
| `struct_field` | [`Bool8`](../types_typedefs/Bool8.md) |
| `struct_field` | [`anon_union_8_2_5220455f_for_script_brain_struct_5`](../types_unions/anon_union_8_2_5220455f_for_script_brain_struct_5.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | StreamedScriptIndex | Int16 | 2 |  |  |
| 0x2 | TypeOfBrain | Int8 | 1 |  |  |
| 0x3 | ObjectGroupingID | Int8 | 1 |  |  |
| 0x4 | bBrainActive | Bool8 | 1 |  |  |
| 0x8 | ObjectBrainActivationRange | float | 4 |  |  |
| 0xc | field_5 | anon_union_8_2_5220455f_for_script_brain_struct_5 | 8 |  |  |
