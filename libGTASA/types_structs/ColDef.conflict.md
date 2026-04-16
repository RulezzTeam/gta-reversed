# Struct `ColDef.conflict`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/ColStore.h` |
| **Size** | 44 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`CRect`](CRect.md) |
| `struct_field` | [`int16`](../types_typedefs/int16.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `param_type` | [`addColDef`](../types_funcdefs/addColDef.md) |
| `param_type` | [`getColDef`](../types_funcdefs/getColDef.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | bb | CRect | 16 |  |  |
| 0x10 | name | char[18] | 18 |  |  |
| 0x22 | firstModel | int16 | 2 |  |  |
| 0x24 | lastModel | int16 | 2 |  |  |
| 0x26 | refCount | int16 | 2 |  |  |
| 0x28 | loaded | bool | 1 |  |  |
| 0x29 | required | bool | 1 |  |  |
| 0x2a | inMemoryAlways | bool | 1 |  |  |
| 0x2b | interior | bool | 1 |  |  |
