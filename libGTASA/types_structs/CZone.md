# Struct `CZone`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/zones.h` |
| **Size** | 32 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Class linkage (matched name in class map)

| Property | Value |
| -------- | ----- |
| **Qualified name** | `CZone::CZone` |

Related class-like documentation: [`CZone`](CZone.md).

### Relationships in class graph

| Relation | Dir | Related type | Virtual |
| --- | --- | --- | --- |
| `composes` | ← | [`CPlaceName`](CPlaceName.md) |  |

### Methods (same class name)

| Method | Address | Virtual | Function doc |
| --- | --- | --- | --- |
| `GetTranslatedName` | `0x321a20` | No | [`function doc`](../functions/CZone_GetTranslatedName_0x321a20.md) |
| `GetTranslatedName` | `0x612058` | No | [`function doc`](../functions/CZone_GetTranslatedName_0x612058.md) |

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`UInt64`](../types_typedefs/UInt64.md) |
| `struct_field` | [`Int16`](../types_typedefs/Int16.md) |
| `struct_field` | [`UInt16`](../types_typedefs/UInt16.md) |
| `struct_field` | [`UInt8`](../types_typedefs/UInt8.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`CPlaceName`](CPlaceName.md) |
| `param_type` | [`Calc2DDistanceBetween2Zones`](../types_funcdefs/Calc2DDistanceBetween2Zones.md) |
| `return_type` | [`FindSmallestZoneForPosition`](../types_funcdefs/FindSmallestZoneForPosition.md) |
| `return_type` | [`GetMapZone`](../types_funcdefs/GetMapZone.md) |
| `return_type` | [`GetNavigationZone`](../types_funcdefs/GetNavigationZone.md) |
| `param_type` | [`GetTranslatedName`](../types_funcdefs/GetTranslatedName.md) |
| `param_type` | [`GetZoneInfo`](../types_funcdefs/GetZoneInfo.md) |
| `param_type` | [`PointLiesWithinZone`](../types_funcdefs/PointLiesWithinZone.md) |
| `param_type` | [`ZoneIsEntirelyContainedWithinOtherZone`](../types_funcdefs/ZoneIsEntirelyContainedWithinOtherZone.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | InfoLabel | UInt64 | 8 |  |  |
| 0x8 | TextLabel | UInt64 | 8 |  |  |
| 0x10 | x1 | Int16 | 2 |  |  |
| 0x12 | y1 | Int16 | 2 |  |  |
| 0x14 | z1 | Int16 | 2 |  |  |
| 0x16 | x2 | Int16 | 2 |  |  |
| 0x18 | y2 | Int16 | 2 |  |  |
| 0x1a | z2 | Int16 | 2 |  |  |
| 0x1c | ZoneInfoIndex | UInt16 | 2 |  |  |
| 0x1e | ZoneType | UInt8 | 1 |  |  |
| 0x1f | Level | UInt8 | 1 |  |  |
