# Struct `script_searchlight_struct`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/script.h` |
| **Size** | 152 bytes |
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
| `struct_field` | [`CVector`](CVector.md) |
| `struct_field` | [`CEntity`](CEntity.md) |
| `struct_field` | [`CObject`](CObject.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | bUsed | Bool8 | 1 |  |  |
| 0x1 | bClipIfColliding | Bool8 | 1 |  |  |
| 0x2 | bRenderGroundLight | Bool8 | 1 |  |  |
| 0x3 | SearchLightState | UInt8 | 1 |  |  |
| 0x4 | ReferenceIndex | UInt16 | 2 |  |  |
| 0x8 | SearchLightSource | CVector | 12 |  |  |
| 0x14 | SearchLightPointAt | CVector | 12 |  |  |
| 0x20 | Radius | float | 4 |  |  |
| 0x24 | SourceRadius | float | 4 |  |  |
| 0x28 | SearchLightPoint1 | CVector | 12 |  |  |
| 0x34 | SearchLightPoint2 | CVector | 12 |  |  |
| 0x40 | MoveSpeed | float | 4 |  |  |
| 0x48 | pSearchLightSourceEntity | CEntity * | 8 |  |  |
| 0x50 | pSearchLightTargetEntity | CEntity * | 8 |  |  |
| 0x58 | pSearchLightBase | CObject * | 8 |  |  |
| 0x60 | pSearchLightHousing | CObject * | 8 |  |  |
| 0x68 | pSearchLightBulb | CObject * | 8 |  |  |
| 0x70 | vecEllipseCentre | CVector | 12 |  |  |
| 0x7c | vecEllipseForward | CVector | 12 |  |  |
| 0x88 | vecEllipseSide | CVector | 12 |  |  |
