# Struct `CZoneDef`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/zonecull.h` |
| **Size** | 16 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Class linkage (matched name in class map)

| Property | Value |
| -------- | ----- |
| **Qualified name** | `CZoneDef::CZoneDef` |

Related class-like documentation: [`CZoneDef`](CZoneDef.md).

### Methods (same class name)

| Method | Address | Virtual | Function doc |
| --- | --- | --- | --- |
| `FindCenter` | `0x329810` | No | [`function doc`](../functions/CZoneDef_FindCenter_0x329810.md) |
| `FindCenter` | `0x7f3d40` | No | [`function doc`](../functions/CZoneDef_FindCenter_0x7f3d40.md) |
| `FindBoundingBox` | `0x7f3db4` | No | [`function doc`](../functions/CZoneDef_FindBoundingBox_0x7f3db4.md) |
| `IsPointWithin` | `0x7f3e68` | No | [`function doc`](../functions/CZoneDef_IsPointWithin_0x7f3e68.md) |

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`Int16`](../types_typedefs/Int16.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`CAttributeZone`](CAttributeZone.md) |
| `struct_field` | [`CMirrorAttributeZone`](CMirrorAttributeZone.md) |
| `param_type` | [`FindBoundingBox`](../types_funcdefs/FindBoundingBox.md) |
| `param_type` | [`FindCenter`](../types_funcdefs/FindCenter.md) |
| `param_type` | [`IsPointWithin`](../types_funcdefs/IsPointWithin.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | CornerX | Int16 | 2 |  |  |
| 0x2 | CornerY | Int16 | 2 |  |  |
| 0x4 | Vec1X | Int16 | 2 |  |  |
| 0x6 | Vec1Y | Int16 | 2 |  |  |
| 0x8 | Vec2X | Int16 | 2 |  |  |
| 0xa | Vec2Y | Int16 | 2 |  |  |
| 0xc | MinZ | Int16 | 2 |  |  |
| 0xe | MaxZ | Int16 | 2 |  |  |
