# Struct `stProfileData`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/Telemetry.cpp` |
| **Size** | 16 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`enumTele`](../types_enums/enumTele.md) |
| `struct_field` | [`anon_union_4_2_2a4d3d2f_for_stProfileData_3`](../types_unions/anon_union_4_2_2a4d3d2f_for_stProfileData_3.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | type | enumTele | 4 |  |  |
| 0x4 | id | int | 4 |  |  |
| 0x8 | index | int | 4 |  |  |
| 0xc | field_3 | anon_union_4_2_2a4d3d2f_for_stProfileData_3 | 4 |  |  |
