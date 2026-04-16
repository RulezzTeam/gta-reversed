# Struct `CPedDamageResponseCalculator`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/Events.h` |
| **Size** | 24 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Class linkage (matched name in class map)

| Property | Value |
| -------- | ----- |
| **Qualified name** | `CPedDamageResponseCalculator::CPedDamageResponseCalculator` |

Related class-like documentation: [`CPedDamageResponseCalculator`](CPedDamageResponseCalculator.md).

### Relationships in class graph

| Relation | Dir | Related type | Virtual |
| --- | --- | --- | --- |
| `composes` | → | [`CEntity`](CEntity.md) |  |

### Methods (same class name)

| Method | Address | Virtual | Function doc |
| --- | --- | --- | --- |
| `ComputeDamageResponse` | `0x31b5f0` | No | [`function doc`](../functions/CPedDamageResponseCalculator_ComputeDamageResponse_0x31b5f0.md) |
| `~CPedDamageResponseCalculator` | `0x3299b0` | No | [`function doc`](../functions/CPedDamageResponseCalculator_dtor_CPedDamageResponseCalculator_0x3299b0.md) |
| `CPedDamageResponseCalculator` | `0x330c00` | No | [`function doc`](../functions/CPedDamageResponseCalculator_CPedDamageResponseCalculator_0x330c00.md) |
| `CPedDamageResponseCalculator` | `0x543b58` | No | [`function doc`](../functions/CPedDamageResponseCalculator_CPedDamageResponseCalculator_0x543b58.md) |
| `~CPedDamageResponseCalculator` | `0x543b70` | No | [`function doc`](../functions/CPedDamageResponseCalculator_dtor_CPedDamageResponseCalculator_0x543b70.md) |
| `ComputeDamageResponse` | `0x543b74` | No | [`function doc`](../functions/CPedDamageResponseCalculator_ComputeDamageResponse_0x543b74.md) |
| `AccountForPedDamageStats` | `0x543efc` | No | [`function doc`](../functions/CPedDamageResponseCalculator_AccountForPedDamageStats_0x543efc.md) |
| `AccountForPedArmour` | `0x544044` | No | [`function doc`](../functions/CPedDamageResponseCalculator_AccountForPedArmour_0x544044.md) |
| `ComputeWillKillPed` | `0x54410c` | No | [`function doc`](../functions/CPedDamageResponseCalculator_ComputeWillKillPed_0x54410c.md) |
| `IsBleedingWeapon` | `0x544320` | No | [`function doc`](../functions/CPedDamageResponseCalculator_IsBleedingWeapon_0x544320.md) |
| `AdjustPedDamage` | `0x544370` | No | [`function doc`](../functions/CPedDamageResponseCalculator_AdjustPedDamage_0x544370.md) |
| `ComputeWillForceDeath` | `0x54441c` | No | [`function doc`](../functions/CPedDamageResponseCalculator_ComputeWillForceDeath_0x54441c.md) |

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`CEntity`](CEntity.md) |
| `struct_field` | [`ePedPieceTypes`](../types_enums/ePedPieceTypes.md) |
| `struct_field` | [`eWeaponType`](../types_enums/eWeaponType.md) |
| `param_type` | [`CPedDamageResponseCalculator`](CPedDamageResponseCalculator.md) |
| `param_type` | [`CEntity`](CEntity.md) |
| `param_type` | [`eWeaponType`](../types_enums/eWeaponType.md) |
| `param_type` | [`ePedPieceTypes`](../types_enums/ePedPieceTypes.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `param_type` | [`AccountForPedArmour`](../types_funcdefs/AccountForPedArmour.md) |
| `param_type` | [`AccountForPedDamageStats`](../types_funcdefs/AccountForPedDamageStats.md) |
| `param_type` | [`AdjustPedDamage`](../types_funcdefs/AdjustPedDamage.md) |
| `param_type` | [`ComputeDamageResponse`](../types_funcdefs/ComputeDamageResponse.md) |
| `param_type` | [`ComputeWillForceDeath`](../types_funcdefs/ComputeWillForceDeath.md) |
| `param_type` | [`ComputeWillKillPed`](../types_funcdefs/ComputeWillKillPed.md) |
| `param_type` | [`CPedDamageResponseCalculator`](CPedDamageResponseCalculator.md) |
| `param_type` | [`IsBleedingWeapon`](../types_funcdefs/IsBleedingWeapon.md) |
| `param_type` | [`~CPedDamageResponseCalculator`](../types_funcdefs/dtor_CPedDamageResponseCalculator.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | m_pInflictor | CEntity * | 8 |  |  |
| 0x8 | m_fRawDamage | float | 4 |  |  |
| 0xc | m_eHitZone | ePedPieceTypes | 4 |  |  |
| 0x10 | m_eWeaponUsed | eWeaponType | 4 |  |  |
| 0x14 | m_bJumpedOutOfMovingCar | bool | 1 |  |  |

## References: `CPedDamageResponseCalculator`

**Ghidra Reference Manager:** *Incoming* = references **to** the symbol address(es) for this name; *Outgoing* = references **from** those addresses (bidirectional cross-reference listing). Function / class columns are resolved from the address of the instruction or data unit (best-effort).

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / namespace | Ref Type | Primary? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x9496b0` | — | — | DATA | Yes |
| `0x330c0c` | CPedDamageResponseCalculator::CPedDamageResponseCalculator | CPedDamageResponseCalculator | COMPUTED_CALL | Yes |
| `0x874248` | — | — | INDIRECTION | Yes |
| `0x8befa0` | — | — | DATA | Yes |
