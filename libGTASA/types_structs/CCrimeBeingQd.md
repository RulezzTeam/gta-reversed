# Struct `CCrimeBeingQd`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/Wanted.h` |
| **Size** | 40 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`eCrimeType`](../types_enums/eCrimeType.md) |
| `struct_field` | [`u_native`](../types_typedefs/u_native.md) |
| `struct_field` | [`UInt32`](../types_typedefs/UInt32.md) |
| `struct_field` | [`CVector`](CVector.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | CrimeType | eCrimeType | 4 |  |  |
| 0x8 | CrimeID | u_native | 8 |  |  |
| 0x10 | TimeOfQing | UInt32 | 4 |  |  |
| 0x14 | Coors | CVector | 12 |  |  |
| 0x20 | bAlreadyReported | bool | 1 |  |  |
| 0x21 | bPoliceDontReallyCare | bool | 1 |  |  |
