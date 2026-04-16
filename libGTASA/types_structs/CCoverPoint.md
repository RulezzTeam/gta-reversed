# Struct `CCoverPoint`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/cover.h` |
| **Size** | 40 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Class linkage (matched name in class map)

| Property | Value |
| -------- | ----- |
| **Qualified name** | `CCoverPoint::CCoverPoint` |

Related class-like documentation: [`CCoverPoint`](CCoverPoint.md).

### Relationships in class graph

| Relation | Dir | Related type | Virtual |
| --- | --- | --- | --- |
| `composes` | → | [`CVector`](CVector.md) |  |
| `composes` | → | [`CEntity`](CEntity.md) |  |
| `composes` | ← | [`CPed`](CPed.md) |  |

### Methods (same class name)

| Method | Address | Virtual | Function doc |
| --- | --- | --- | --- |
| `ReleaseCoverPointForPed` | `0x321930` | No | [`function doc`](../functions/CCoverPoint_ReleaseCoverPointForPed_0x321930.md) |
| `CanAccomodateAnotherPed` | `0x6d676c` | No | [`function doc`](../functions/CCoverPoint_CanAccomodateAnotherPed_0x6d676c.md) |
| `ReserveCoverPointForPed` | `0x6d6800` | No | [`function doc`](../functions/CCoverPoint_ReserveCoverPointForPed_0x6d6800.md) |
| `ReleaseCoverPointForPed` | `0x6d6b48` | No | [`function doc`](../functions/CCoverPoint_ReleaseCoverPointForPed_0x6d6b48.md) |

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`Int8`](../types_typedefs/Int8.md) |
| `struct_field` | [`UInt8`](../types_typedefs/UInt8.md) |
| `struct_field` | [`CVector`](CVector.md) |
| `struct_field` | [`CEntity`](CEntity.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`CPed`](CPed.md) |
| `param_type` | [`CanAccomodateAnotherPed`](../types_funcdefs/CanAccomodateAnotherPed.md) |
| `param_type` | [`DoesCoverPointStillProvideCover`](../types_funcdefs/DoesCoverPointStillProvideCover.md) |
| `return_type` | [`FindAndReserveCoverPoint`](../types_funcdefs/FindAndReserveCoverPoint.md) |
| `param_type` | [`FindCoordinatesCoverPoint`](../types_funcdefs/FindCoordinatesCoverPoint.md) |
| `param_type` | [`ReleaseCoverPointForPed`](../types_funcdefs/ReleaseCoverPointForPed.md) |
| `param_type` | [`RemoveCoverPointIfEntityLost`](../types_funcdefs/RemoveCoverPointIfEntityLost.md) |
| `param_type` | [`ReserveCoverPointForPed`](../types_funcdefs/ReserveCoverPointForPed.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | m_Type | Int8 | 1 |  |  |
| 0x1 | m_Usage | Int8 | 1 |  |  |
| 0x2 | m_CoverDirection | UInt8 | 1 |  |  |
| 0x4 | m_Coors | CVector | 12 |  |  |
| 0x10 | m_pEntity | CEntity * | 8 |  |  |
| 0x18 | m_pPedsUsingThisCover | CPed *[2] | 16 |  |  |
