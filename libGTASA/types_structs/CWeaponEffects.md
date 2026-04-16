# Struct `CWeaponEffects`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/WeaponEffects.h` |
| **Size** | 44 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Class linkage (matched name in class map)

| Property | Value |
| -------- | ----- |
| **Qualified name** | `CWeaponEffects::CWeaponEffects` |

Related class-like documentation: [`CWeaponEffects`](CWeaponEffects.md).

### Relationships in class graph

| Relation | Dir | Related type | Virtual |
| --- | --- | --- | --- |
| `composes` | → | [`CVector`](CVector.md) |  |

### Methods (same class name)

| Method | Address | Virtual | Function doc |
| --- | --- | --- | --- |
| `Shutdown` | `0x31ce50` | No | [`function doc`](../functions/CWeaponEffects_Shutdown_0x31ce50.md) |
| `MarkTarget` | `0x31f180` | No | [`function doc`](../functions/CWeaponEffects_MarkTarget_0x31f180.md) |
| `ClearCrossHair` | `0x3230f0` | No | [`function doc`](../functions/CWeaponEffects_ClearCrossHair_0x3230f0.md) |
| `ClearCrossHairImmediately` | `0x3235d0` | No | [`function doc`](../functions/CWeaponEffects_ClearCrossHairImmediately_0x3235d0.md) |
| `ClearAllCrosshairs` | `0x323d70` | No | [`function doc`](../functions/CWeaponEffects_ClearAllCrosshairs_0x323d70.md) |
| `Init` | `0x32a360` | No | [`function doc`](../functions/CWeaponEffects_Init_0x32a360.md) |
| `ClearCrossHairs` | `0x32a5f0` | No | [`function doc`](../functions/CWeaponEffects_ClearCrossHairs_0x32a5f0.md) |
| `IsLockedOn` | `0x32c680` | No | [`function doc`](../functions/CWeaponEffects_IsLockedOn_0x32c680.md) |
| `Render` | `0x32fd80` | No | [`function doc`](../functions/CWeaponEffects_Render_0x32fd80.md) |
| `CWeaponEffects` | `0x808bd8` | No | [`function doc`](../functions/CWeaponEffects_CWeaponEffects_0x808bd8.md) |
| `~CWeaponEffects` | `0x808bdc` | No | [`function doc`](../functions/CWeaponEffects_dtor_CWeaponEffects_0x808bdc.md) |
| `Init` | `0x808be0` | No | [`function doc`](../functions/CWeaponEffects_Init_0x808be0.md) |
| `Shutdown` | `0x808cb0` | No | [`function doc`](../functions/CWeaponEffects_Shutdown_0x808cb0.md) |
| `IsLockedOn` | `0x808cfc` | No | [`function doc`](../functions/CWeaponEffects_IsLockedOn_0x808cfc.md) |
| `MarkTarget` | `0x808d18` | No | [`function doc`](../functions/CWeaponEffects_MarkTarget_0x808d18.md) |
| `ClearCrossHair` | `0x808d5c` | No | [`function doc`](../functions/CWeaponEffects_ClearCrossHair_0x808d5c.md) |
| `ClearCrossHairs` | `0x808d84` | No | [`function doc`](../functions/CWeaponEffects_ClearCrossHairs_0x808d84.md) |
| `ClearCrossHairImmediately` | `0x808d98` | No | [`function doc`](../functions/CWeaponEffects_ClearCrossHairImmediately_0x808d98.md) |
| `ClearAllCrosshairs` | `0x808dc4` | No | [`function doc`](../functions/CWeaponEffects_ClearAllCrosshairs_0x808dc4.md) |
| `Render` | `0x808df0` | No | [`function doc`](../functions/CWeaponEffects_Render_0x808df0.md) |

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`uint32`](../types_typedefs/uint32.md) |
| `struct_field` | [`CVector`](CVector.md) |
| `struct_field` | [`uint8`](../types_typedefs/uint8.md) |
| `param_type` | [`CWeaponEffects`](CWeaponEffects.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `param_type` | [`CWeaponEffects`](CWeaponEffects.md) |
| `param_type` | [`~CWeaponEffects`](../types_funcdefs/dtor_CWeaponEffects.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | m_bRender | bool | 1 |  |  |
| 0x4 | clearTargetTimer | uint32 | 4 |  |  |
| 0x8 | m_vecTargetPos | CVector | 12 |  |  |
| 0x14 | m_red | uint8 | 1 |  |  |
| 0x15 | m_green | uint8 | 1 |  |  |
| 0x16 | m_blue | uint8 | 1 |  |  |
| 0x17 | m_alpha | uint8 | 1 |  |  |
| 0x18 | m_fScale | float | 4 |  |  |
| 0x1c | m_fRotate | float | 4 |  |  |
| 0x20 | m_fRadius | float | 4 |  |  |
| 0x24 | m_bLockedOn | float | 4 |  |  |
| 0x28 | m_type | uint8 | 1 |  |  |

## References: `CWeaponEffects`

**Ghidra Reference Manager:** *Incoming* = references **to** the symbol address(es) for this name; *Outgoing* = references **from** those addresses (bidirectional cross-reference listing). Function / class columns are resolved from the address of the instruction or data unit (best-effort).

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / namespace | Ref Type | Primary? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x887c00` | — | — | INDIRECTION | Yes |
| `0x9106d0` | — | — | DATA | Yes |
