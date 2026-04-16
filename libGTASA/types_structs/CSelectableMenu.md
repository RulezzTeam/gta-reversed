# Struct `CSelectableMenu`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/MenuSystem.h` |
| **Size** | 1048 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`uint8`](../types_typedefs/uint8.md) |
| `struct_field` | [`bool8`](../types_typedefs/bool8.md) |
| `struct_field` | [`int8`](../types_typedefs/int8.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | CarColsNum | uint8[64] | 64 |  |  |
| 0x40 | type | uint8 | 1 |  |  |
| 0x41 | Item | char[4][12][10] | 480 |  |  |
| 0x224 | FirstNumberToInsert | Int32[4][12] | 192 |  |  |
| 0x2e4 | SecondNumberToInsert | Int32[4][12] | 192 |  |  |
| 0x3a4 | ColumnHeader | char[4][10] | 40 |  |  |
| 0x3cc | MainHeader | char[10] | 10 |  |  |
| 0x3d6 | ItemActive | bool8[12] | 12 |  |  |
| 0x3e2 | ItemHighlight | bool8[12] | 12 |  |  |
| 0x3ee | ItemOrientation | uint8[4] | 4 |  |  |
| 0x3f2 | HeaderOrientation | int8[4] | 4 |  |  |
| 0x3f6 | TotalItemsInThisMenu | uint8 | 1 |  |  |
| 0x3f7 | TotalColumnsInThisMenu | uint8 | 1 |  |  |
| 0x3f8 | InputEnabled | bool8 | 1 |  |  |
| 0x3f9 | UseDPad | bool8 | 1 |  |  |
| 0x3fc | ColumnSize | float[4] | 16 |  |  |
| 0x40c | x_pos | float | 4 |  |  |
| 0x410 | y_pos | float | 4 |  |  |
| 0x414 | border | bool | 1 |  |  |
| 0x415 | CurrentSelectedItem | int8 | 1 |  |  |
| 0x416 | CurrentOptionInUse | int8 | 1 |  |  |
