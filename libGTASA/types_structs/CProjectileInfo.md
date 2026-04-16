# Struct `CProjectileInfo`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/ProjectileInfo.h` |
| **Size** | 56 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Class linkage (matched name in class map)

| Property | Value |
| -------- | ----- |
| **Qualified name** | `CProjectileInfo::CProjectileInfo` |

Related class-like documentation: [`CProjectileInfo`](CProjectileInfo.md).

### Relationships in class graph

| Relation | Dir | Related type | Virtual |
| --- | --- | --- | --- |
| `composes` | → | [`CEntity`](CEntity.md) |  |
| `composes` | → | [`CVector`](CVector.md) |  |
| `composes` | → | [`FxSystem_c`](FxSystem_c.md) |  |

### Methods (same class name)

| Method | Address | Virtual | Function doc |
| --- | --- | --- | --- |
| `RemoveAllProjectiles` | `0x3196c0` | No | [`function doc`](../functions/CProjectileInfo_RemoveAllProjectiles_0x3196c0.md) |
| `IsProjectileInRange` | `0x31bbd0` | No | [`function doc`](../functions/CProjectileInfo_IsProjectileInRange_0x31bbd0.md) |
| `RemoveIfThisIsAProjectile` | `0x31e3e0` | No | [`function doc`](../functions/CProjectileInfo_RemoveIfThisIsAProjectile_0x31e3e0.md) |
| `Initialise` | `0x322940` | No | [`function doc`](../functions/CProjectileInfo_Initialise_0x322940.md) |
| `AddProjectile` | `0x323f80` | No | [`function doc`](../functions/CProjectileInfo_AddProjectile_0x323f80.md) |
| `RemoveDetonatorProjectiles` | `0x3243a0` | No | [`function doc`](../functions/CProjectileInfo_RemoveDetonatorProjectiles_0x3243a0.md) |
| `RemoveNotAdd` | `0x3278b0` | No | [`function doc`](../functions/CProjectileInfo_RemoveNotAdd_0x3278b0.md) |
| `Shutdown` | `0x330db0` | No | [`function doc`](../functions/CProjectileInfo_Shutdown_0x330db0.md) |
| `Update` | `0x3311d0` | No | [`function doc`](../functions/CProjectileInfo_Update_0x3311d0.md) |
| `Initialise` | `0x7fe410` | No | [`function doc`](../functions/CProjectileInfo_Initialise_0x7fe410.md) |
| `RemoveFXSystem` | `0x7fe468` | No | [`function doc`](../functions/CProjectileInfo_RemoveFXSystem_0x7fe468.md) |
| `Shutdown` | `0x7fe4b4` | No | [`function doc`](../functions/CProjectileInfo_Shutdown_0x7fe4b4.md) |
| `GetProjectileInfo` | `0x7fe508` | No | [`function doc`](../functions/CProjectileInfo_GetProjectileInfo_0x7fe508.md) |
| `AddProjectile` | `0x7fe51c` | No | [`function doc`](../functions/CProjectileInfo_AddProjectile_0x7fe51c.md) |
| `RemoveDetonatorProjectiles` | `0x7feef4` | No | [`function doc`](../functions/CProjectileInfo_RemoveDetonatorProjectiles_0x7feef4.md) |
| `RemoveProjectile` | `0x7fefc8` | No | [`function doc`](../functions/CProjectileInfo_RemoveProjectile_0x7fefc8.md) |
| `RemoveNotAdd` | `0x7ff1a8` | No | [`function doc`](../functions/CProjectileInfo_RemoveNotAdd_0x7ff1a8.md) |
| `Update` | `0x7ff218` | No | [`function doc`](../functions/CProjectileInfo_Update_0x7ff218.md) |
| `IsProjectileInRange` | `0x7ffef0` | No | [`function doc`](../functions/CProjectileInfo_IsProjectileInRange_0x7ffef0.md) |
| `RemoveAllProjectiles` | `0x800068` | No | [`function doc`](../functions/CProjectileInfo_RemoveAllProjectiles_0x800068.md) |
| `RemoveIfThisIsAProjectile` | `0x80013c` | No | [`function doc`](../functions/CProjectileInfo_RemoveIfThisIsAProjectile_0x80013c.md) |

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`eWeaponType`](../types_enums/eWeaponType.md) |
| `struct_field` | [`CEntity`](CEntity.md) |
| `struct_field` | [`UInt32`](../types_typedefs/UInt32.md) |
| `struct_field` | [`CVector`](CVector.md) |
| `struct_field` | [`FxSystem_c`](FxSystem_c.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `return_type` | [`GetProjectileInfo`](../types_funcdefs/GetProjectileInfo.md) |
| `param_type` | [`RemoveFXSystem`](../types_funcdefs/RemoveFXSystem.md) |
| `param_type` | [`RemoveProjectile`](../types_funcdefs/RemoveProjectile.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | m_eProjectileType | eWeaponType | 4 |  |  |
| 0x8 | m_pEntProjectileOwner | CEntity * | 8 |  |  |
| 0x10 | m_pTargetEntity | CEntity * | 8 |  |  |
| 0x18 | m_fTimeExpires | UInt32 | 4 |  |  |
| 0x1c | m_bProjectileActive | bool | 1 |  |  |
| 0x20 | OldCoors | CVector | 12 |  |  |
| 0x30 | m_fxSystem | FxSystem_c * | 8 |  |  |
