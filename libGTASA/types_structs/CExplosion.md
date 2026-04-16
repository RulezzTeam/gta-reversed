# Struct `CExplosion`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/Explosion.h` |
| **Size** | 136 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Class linkage (matched name in class map)

| Property | Value |
| -------- | ----- |
| **Qualified name** | `CExplosion::CExplosion` |

Related class-like documentation: [`CExplosion`](CExplosion.md).

### Relationships in class graph

| Relation | Dir | Related type | Virtual |
| --- | --- | --- | --- |
| `composes` | → | [`CVector`](CVector.md) |  |
| `composes` | → | [`CEntity`](CEntity.md) |  |

### Methods (same class name)

| Method | Address | Virtual | Function doc |
| --- | --- | --- | --- |
| `AddExplosion` | `0x31b380` | No | [`function doc`](../functions/CExplosion_AddExplosion_0x31b380.md) |
| `Update` | `0x31daf0` | No | [`function doc`](../functions/CExplosion_Update_0x31daf0.md) |
| `RemoveAllExplosionsInArea` | `0x322aa0` | No | [`function doc`](../functions/CExplosion_RemoveAllExplosionsInArea_0x322aa0.md) |
| `Initialise` | `0x324170` | No | [`function doc`](../functions/CExplosion_Initialise_0x324170.md) |
| `Shutdown` | `0x3276e0` | No | [`function doc`](../functions/CExplosion_Shutdown_0x3276e0.md) |
| `TestForExplosionInArea` | `0x327ce0` | No | [`function doc`](../functions/CExplosion_TestForExplosionInArea_0x327ce0.md) |
| `Initialise` | `0x7fce14` | No | [`function doc`](../functions/CExplosion_Initialise_0x7fce14.md) |
| `ClearAllExplosions` | `0x7fce98` | No | [`function doc`](../functions/CExplosion_ClearAllExplosions_0x7fce98.md) |
| `Shutdown` | `0x7fcf1c` | No | [`function doc`](../functions/CExplosion_Shutdown_0x7fcf1c.md) |
| `GetExplosionActiveCounter` | `0x7fcf20` | No | [`function doc`](../functions/CExplosion_GetExplosionActiveCounter_0x7fcf20.md) |
| `ResetExplosionActiveCounter` | `0x7fcf3c` | No | [`function doc`](../functions/CExplosion_ResetExplosionActiveCounter_0x7fcf3c.md) |
| `DoesExplosionMakeSound` | `0x7fcf58` | No | [`function doc`](../functions/CExplosion_DoesExplosionMakeSound_0x7fcf58.md) |
| `GetExplosionType` | `0x7fcf74` | No | [`function doc`](../functions/CExplosion_GetExplosionType_0x7fcf74.md) |
| `GetExplosionPosition` | `0x7fcf90` | No | [`function doc`](../functions/CExplosion_GetExplosionPosition_0x7fcf90.md) |
| `AddExplosion` | `0x7fcfac` | No | [`function doc`](../functions/CExplosion_AddExplosion_0x7fcfac.md) |
| `Update` | `0x7fdc88` | No | [`function doc`](../functions/CExplosion_Update_0x7fdc88.md) |
| `TestForExplosionInArea` | `0x7fe334` | No | [`function doc`](../functions/CExplosion_TestForExplosionInArea_0x7fe334.md) |
| `RemoveAllExplosionsInArea` | `0x7fe3b8` | No | [`function doc`](../functions/CExplosion_RemoveAllExplosionsInArea_0x7fe3b8.md) |

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`eExplosionType`](../types_enums/eExplosionType.md) |
| `struct_field` | [`CVector`](CVector.md) |
| `struct_field` | [`CEntity`](CEntity.md) |
| `struct_field` | [`UInt8`](../types_typedefs/UInt8.md) |
| `struct_field` | [`bool8`](../types_typedefs/bool8.md) |
| `struct_field` | [`uint32`](../types_typedefs/uint32.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | m_eExplosionType | eExplosionType | 4 |  |  |
| 0x4 | m_vecExplosionPosition | CVector | 12 |  |  |
| 0x10 | m_fExplosionRadius | float | 4 |  |  |
| 0x14 | m_fExplosionPropagationRate | float | 4 |  |  |
| 0x18 | m_pEntExplosionOwner | CEntity * | 8 |  |  |
| 0x20 | m_pExplodingEntity | CEntity * | 8 |  |  |
| 0x28 | m_TimeExpires | float | 4 |  |  |
| 0x2c | m_DamagePercentage | float | 4 |  |  |
| 0x30 | m_cExplosionActive | UInt8 | 1 |  |  |
| 0x31 | m_nTriggerExplosionSfx | UInt8 | 1 |  |  |
| 0x32 | m_bMakeSound | bool8 | 1 |  |  |
| 0x34 | m_ParticleTimer | float | 4 |  |  |
| 0x38 | m_ActivationTime | uint32 | 4 |  |  |
| 0x3c | m_fExplosionForce | float | 4 |  |  |
| 0x40 | m_fGroundZ | float | 4 |  |  |
| 0x44 | m_fuelTime | uint32 | 4 |  |  |
| 0x48 | m_fuelDir | CVector[3] | 36 |  |  |
| 0x6c | m_fuelOffsetDist | float[3] | 12 |  |  |
| 0x78 | m_fuelSpeed | float[3] | 12 |  |  |
