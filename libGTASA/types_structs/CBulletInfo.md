# Struct `CBulletInfo`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/BulletInfo.h` |
| **Size** | 56 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Class linkage (matched name in class map)

| Property | Value |
| -------- | ----- |
| **Qualified name** | `CBulletInfo::CBulletInfo` |

Related class-like documentation: [`CBulletInfo`](CBulletInfo.md).

### Relationships in class graph

| Relation | Dir | Related type | Virtual |
| --- | --- | --- | --- |
| `composes` | → | [`CEntity`](CEntity.md) |  |
| `composes` | → | [`CVector`](CVector.md) |  |

### Methods (same class name)

| Method | Address | Virtual | Function doc |
| --- | --- | --- | --- |
| `AddBullet` | `0x31a160` | No | [`function doc`](../functions/CBulletInfo_AddBullet_0x31a160.md) |
| `Shutdown` | `0x3275f0` | No | [`function doc`](../functions/CBulletInfo_Shutdown_0x3275f0.md) |
| `Initialise` | `0x3283d0` | No | [`function doc`](../functions/CBulletInfo_Initialise_0x3283d0.md) |
| `Update` | `0x32aaa0` | No | [`function doc`](../functions/CBulletInfo_Update_0x32aaa0.md) |
| `Initialise` | `0x7fc4c8` | No | [`function doc`](../functions/CBulletInfo_Initialise_0x7fc4c8.md) |
| `Shutdown` | `0x7fc558` | No | [`function doc`](../functions/CBulletInfo_Shutdown_0x7fc558.md) |
| `AddBullet` | `0x7fc55c` | No | [`function doc`](../functions/CBulletInfo_AddBullet_0x7fc55c.md) |
| `Update` | `0x7fc638` | No | [`function doc`](../functions/CBulletInfo_Update_0x7fc638.md) |

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`eWeaponType`](../types_enums/eWeaponType.md) |
| `struct_field` | [`CEntity`](CEntity.md) |
| `struct_field` | [`CVector`](CVector.md) |
| `struct_field` | [`Int16`](../types_typedefs/Int16.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | m_eBulletType | eWeaponType | 4 |  |  |
| 0x8 | m_pEntBulletOwner | CEntity * | 8 |  |  |
| 0x10 | m_fTimeExpires | float | 4 |  |  |
| 0x14 | m_bBulletActive | bool | 1 |  |  |
| 0x18 | m_vecPosition | CVector | 12 |  |  |
| 0x24 | m_vecVelocity | CVector | 12 |  |  |
| 0x30 | m_nBulletDamage | Int16 | 2 |  |  |
