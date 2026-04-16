# Struct `CShotInfo`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/ShotInfo.h` |
| **Size** | 48 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Class linkage (matched name in class map)

| Property | Value |
| -------- | ----- |
| **Qualified name** | `CShotInfo::CShotInfo` |

Related class-like documentation: [`CShotInfo`](CShotInfo.md).

### Relationships in class graph

| Relation | Dir | Related type | Virtual |
| --- | --- | --- | --- |
| `composes` | → | [`CVector`](CVector.md) |  |
| `composes` | → | [`CEntity`](CEntity.md) |  |

### Methods (same class name)

| Method | Address | Virtual | Function doc |
| --- | --- | --- | --- |
| `Initialise` | `0x31bee0` | No | [`function doc`](../functions/CShotInfo_Initialise_0x31bee0.md) |
| `GetPositionOfPossibleFlame` | `0x3211d0` | No | [`function doc`](../functions/CShotInfo_GetPositionOfPossibleFlame_0x3211d0.md) |
| `AddShot` | `0x32a560` | No | [`function doc`](../functions/CShotInfo_AddShot_0x32a560.md) |
| `Update` | `0x32f4a0` | No | [`function doc`](../functions/CShotInfo_Update_0x32f4a0.md) |
| `Shutdown` | `0x330240` | No | [`function doc`](../functions/CShotInfo_Shutdown_0x330240.md) |
| `Initialise` | `0x80020c` | No | [`function doc`](../functions/CShotInfo_Initialise_0x80020c.md) |
| `Shutdown` | `0x800290` | No | [`function doc`](../functions/CShotInfo_Shutdown_0x800290.md) |
| `AddShot` | `0x800294` | No | [`function doc`](../functions/CShotInfo_AddShot_0x800294.md) |
| `Update` | `0x8004a8` | No | [`function doc`](../functions/CShotInfo_Update_0x8004a8.md) |
| `GetPositionOfPossibleFlame` | `0x800954` | No | [`function doc`](../functions/CShotInfo_GetPositionOfPossibleFlame_0x800954.md) |

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`eWeaponType`](../types_enums/eWeaponType.md) |
| `struct_field` | [`CVector`](CVector.md) |
| `struct_field` | [`CEntity`](CEntity.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | m_eShotType | eWeaponType | 4 |  |  |
| 0x4 | m_vecShotPosition | CVector | 12 |  |  |
| 0x10 | m_vecShotVelocity | CVector | 12 |  |  |
| 0x1c | m_fShotRadius | float | 4 |  |  |
| 0x20 | m_pEntShotOwner | CEntity * | 8 |  |  |
| 0x28 | m_fTimeExpires | float | 4 |  |  |
| 0x2c | m_bShotActive | bool | 1 |  |  |
| 0x2d | m_bSprayPaintDone | bool | 1 |  |  |
