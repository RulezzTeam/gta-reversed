# Struct `HeliSearchLight`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/Heli.h` |
| **Size** | 76 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`CVector`](CVector.md) |
| `struct_field` | [`UInt32`](../types_typedefs/UInt32.md) |
| `struct_field` | [`bool8`](../types_typedefs/bool8.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | vecSourcePosition | CVector | 12 |  |  |
| 0xc | vecTargetPosition | CVector | 12 |  |  |
| 0x18 | radius | float | 4 |  |  |
| 0x1c | brightness | float | 4 |  |  |
| 0x20 | UniqueID | UInt32 | 4 |  |  |
| 0x24 | ClipIfColliding | bool8 | 1 |  |  |
| 0x25 | bRenderGroundLight | bool8 | 1 |  |  |
| 0x28 | vecEllipseCentre | CVector | 12 |  |  |
| 0x34 | vecEllipseForward | CVector | 12 |  |  |
| 0x40 | vecEllipseSide | CVector | 12 |  |  |
