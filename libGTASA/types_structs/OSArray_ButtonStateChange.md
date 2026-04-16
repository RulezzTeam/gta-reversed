# Struct `OSArray<ButtonStateChange>`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/LIBArray.h` |
| **Size** | 16 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`uint`](../types_typedefs/uint.md) |
| `struct_field` | [`ButtonStateChange`](ButtonStateChange.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`ButtonContainer<100>`](ButtonContainer_100.md) |
| `struct_field` | [`ButtonContainer<16>`](ButtonContainer_16.md) |
| `struct_field` | [`ButtonContainer<3>`](ButtonContainer_3.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | numAlloced | uint | 4 |  |  |
| 0x4 | numEntries | uint | 4 |  |  |
| 0x8 | dataPtr | ButtonStateChange * | 8 |  |  |
