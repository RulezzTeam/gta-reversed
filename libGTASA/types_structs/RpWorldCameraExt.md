# Struct `RpWorldCameraExt`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/baworobj.cpp` |
| **Size** | 48 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`RpWorldSector`](RpWorldSector.md) |
| `struct_field` | [`RwInt32`](../types_typedefs/RwInt32.md) |
| `struct_field` | [`RpWorld`](RpWorld.md) |
| `struct_field` | [`RwCameraBeginUpdateFunc`](../types_typedefs/RwCameraBeginUpdateFunc.md) |
| `struct_field` | [`RwCameraEndUpdateFunc`](../types_typedefs/RwCameraEndUpdateFunc.md) |
| `struct_field` | [`RwObjectHasFrameSyncFunction`](../types_typedefs/RwObjectHasFrameSyncFunction.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | frustumSectors | RpWorldSector * * | 8 |  |  |
| 0x8 | space | RwInt32 | 4 |  |  |
| 0xc | position | RwInt32 | 4 |  |  |
| 0x10 | world | RpWorld * | 8 |  |  |
| 0x18 | oldBeginUpdate | RwCameraBeginUpdateFunc | 8 |  |  |
| 0x20 | oldEndUpdate | RwCameraEndUpdateFunc | 8 |  |  |
| 0x28 | oldSync | RwObjectHasFrameSyncFunction | 8 |  |  |
