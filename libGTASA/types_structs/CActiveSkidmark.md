# Struct `CActiveSkidmark`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/skidmarks.h` |
| **Size** | 344 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`UInt32`](../types_typedefs/UInt32.md) |
| `struct_field` | [`eSkidmarkType`](../types_enums/eSkidmarkType.md) |
| `struct_field` | [`Int16`](../types_typedefs/Int16.md) |
| `struct_field` | [`UInt8`](../types_typedefs/UInt8.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | aPoints | CVector[16] | 192 |  |  |
| 0xc0 | SidesX | float[16] | 64 |  |  |
| 0x100 | SidesY | float[16] | 64 |  |  |
| 0x140 | ID | UInt32 | 4 |  |  |
| 0x144 | LastPointStoredTime | UInt32 | 4 |  |  |
| 0x148 | FadeOutTime | UInt32 | 4 |  |  |
| 0x14c | RemoveTime | UInt32 | 4 |  |  |
| 0x150 | Type | eSkidmarkType | 4 |  |  |
| 0x154 | NumPoints | Int16 | 2 |  |  |
| 0x156 | Status | UInt8 | 1 |  |  |
| 0x157 | bUpdatedThisFrame | bool | 1 |  |  |
