# Struct `CPermanentShadow`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/Shadows.h` |
| **Size** | 64 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`CVector`](CVector.md) |
| `struct_field` | [`UInt32`](../types_typedefs/UInt32.md) |
| `struct_field` | [`RwTexture`](RwTexture.md) |
| `struct_field` | [`Int16`](../types_typedefs/Int16.md) |
| `struct_field` | [`UInt8`](../types_typedefs/UInt8.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | Coors | CVector | 12 |  |  |
| 0xc | ForwardX | float | 4 |  |  |
| 0x10 | ForwardY | float | 4 |  |  |
| 0x14 | SideX | float | 4 |  |  |
| 0x18 | SideY | float | 4 |  |  |
| 0x1c | ShadowDepth | float | 4 |  |  |
| 0x20 | TextureScale | float | 4 |  |  |
| 0x24 | StartTime | UInt32 | 4 |  |  |
| 0x28 | Duration | UInt32 | 4 |  |  |
| 0x30 | pTex | RwTexture * | 8 |  |  |
| 0x38 | Brightness | Int16 | 2 |  |  |
| 0x3a | Type | UInt8 | 1 |  |  |
| 0x3b | Red | UInt8 | 1 |  |  |
| 0x3c | Green | UInt8 | 1 |  |  |
| 0x3d | Blue | UInt8 | 1 |  |  |
