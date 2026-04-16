# Struct `script_sphere_struct`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/script.h` |
| **Size** | 24 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`Bool8`](../types_typedefs/Bool8.md) |
| `struct_field` | [`UInt8`](../types_typedefs/UInt8.md) |
| `struct_field` | [`UInt16`](../types_typedefs/UInt16.md) |
| `struct_field` | [`UInt32`](../types_typedefs/UInt32.md) |
| `struct_field` | [`CVector`](CVector.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | bUsed | Bool8 | 1 |  |  |
| 0x1 | Pad | UInt8 | 1 |  |  |
| 0x2 | ReferenceIndex | UInt16 | 2 |  |  |
| 0x4 | UniqueId | UInt32 | 4 |  |  |
| 0x8 | Centre | CVector | 12 |  |  |
| 0x14 | Radius | float | 4 |  |  |
