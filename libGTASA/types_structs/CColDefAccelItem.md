# Struct `CColDefAccelItem`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/ColAccel.h` |
| **Size** | 24 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`CRect`](CRect.md) |
| `struct_field` | [`int16`](../types_typedefs/int16.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | bb | CRect | 16 |  |  |
| 0x10 | firstModel | int16 | 2 |  |  |
| 0x12 | lastModel | int16 | 2 |  |  |
| 0x14 | inMemoryAlways | bool | 1 |  |  |
| 0x15 | interior | bool | 1 |  |  |
