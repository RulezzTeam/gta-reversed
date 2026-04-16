# Struct `CRegisteredPointLight`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/PointLights.h` |
| **Size** | 56 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`CVector`](CVector.md) |
| `struct_field` | [`CEntity`](CEntity.md) |
| `struct_field` | [`UInt8`](../types_typedefs/UInt8.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | Coors | CVector | 12 |  |  |
| 0xc | Dir | CVector | 12 |  |  |
| 0x18 | Range | float | 4 |  |  |
| 0x1c | Red | float | 4 |  |  |
| 0x20 | Green | float | 4 |  |  |
| 0x24 | Blue | float | 4 |  |  |
| 0x28 | pCastingEntity | CEntity * | 8 |  |  |
| 0x30 | Type | UInt8 | 1 |  |  |
| 0x31 | FogEffect | UInt8 | 1 |  |  |
| 0x32 | bCastsShadowFromPlayerCarAndPed | bool | 1 |  |  |
