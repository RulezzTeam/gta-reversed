# Struct `CPedIK`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/PedIK.h` |
| **Size** | 40 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Class linkage (matched name in class map)

| Property | Value |
| -------- | ----- |
| **Qualified name** | `CPedIK::CPedIK` |

Related class-like documentation: [`CPedIK`](CPedIK.md).

### Relationships in class graph

| Relation | Dir | Related type | Virtual |
| --- | --- | --- | --- |
| `composes` | → | [`CPed`](CPed.md) |  |
| `composes` | ← | [`CPed`](CPed.md) |  |

### Methods (same class name)

| Method | Address | Virtual | Function doc |
| --- | --- | --- | --- |
| `CPedIK` | `0x31c490` | No | [`function doc`](../functions/CPedIK_CPedIK_0x31c490.md) |
| `PointGunInDirection` | `0x323a20` | No | [`function doc`](../functions/CPedIK_PointGunInDirection_0x323a20.md) |
| `PitchForSlope` | `0x327050` | No | [`function doc`](../functions/CPedIK_PitchForSlope_0x327050.md) |
| `RotateTorso` | `0x32ba20` | No | [`function doc`](../functions/CPedIK_RotateTorso_0x32ba20.md) |
| `PointGunAtPosition` | `0x32bc30` | No | [`function doc`](../functions/CPedIK_PointGunAtPosition_0x32bc30.md) |
| `RotateTorsoForArm` | `0x32c7d0` | No | [`function doc`](../functions/CPedIK_RotateTorsoForArm_0x32c7d0.md) |
| `CPedIK` | `0x6b4324` | No | [`function doc`](../functions/CPedIK_CPedIK_0x6b4324.md) |
| `GetWorldMatrix` | `0x6b4334` | No | [`function doc`](../functions/CPedIK_GetWorldMatrix_0x6b4334.md) |
| `ExtractYawAndPitchWorld` | `0x6b4394` | No | [`function doc`](../functions/CPedIK_ExtractYawAndPitchWorld_0x6b4394.md) |
| `MoveLimb` | `0x6b4464` | No | [`function doc`](../functions/CPedIK_MoveLimb_0x6b4464.md) |
| `MoveLimb` | `0x6b4530` | No | [`function doc`](../functions/CPedIK_MoveLimb_0x6b4530.md) |
| `PointGunAtPosition` | `0x6b45a0` | No | [`function doc`](../functions/CPedIK_PointGunAtPosition_0x6b45a0.md) |
| `PointGunInDirection` | `0x6b46d4` | No | [`function doc`](../functions/CPedIK_PointGunInDirection_0x6b46d4.md) |
| `RotateTorso` | `0x6b4a0c` | No | [`function doc`](../functions/CPedIK_RotateTorso_0x6b4a0c.md) |
| `RotateTorsoForArm` | `0x6b4ac0` | No | [`function doc`](../functions/CPedIK_RotateTorsoForArm_0x6b4ac0.md) |
| `PitchForSlope` | `0x6b4c1c` | No | [`function doc`](../functions/CPedIK_PitchForSlope_0x6b4c1c.md) |

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`CPed`](CPed.md) |
| `struct_field` | [`LimbOrientation`](LimbOrientation.md) |
| `struct_field` | [`uint32`](../types_typedefs/uint32.md) |
| `param_type` | [`CPedIK`](CPedIK.md) |
| `param_type` | [`CPed`](CPed.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`CPed`](CPed.md) |
| `param_type` | [`CPedIK`](CPedIK.md) |
| `param_type` | [`ExtractYawAndPitchWorld`](../types_funcdefs/ExtractYawAndPitchWorld.md) |
| `param_type` | [`MoveLimb`](../types_funcdefs/MoveLimb.md) |
| `param_type` | [`MoveLimb.conflict`](../types_funcdefs/MoveLimb.conflict.md) |
| `param_type` | [`PitchForSlope`](../types_funcdefs/PitchForSlope.md) |
| `param_type` | [`PointGunAtPosition`](../types_funcdefs/PointGunAtPosition.md) |
| `param_type` | [`PointGunInDirection`](../types_funcdefs/PointGunInDirection.md) |
| `param_type` | [`RotateTorso`](../types_funcdefs/RotateTorso.md) |
| `param_type` | [`RotateTorsoForArm`](../types_funcdefs/RotateTorsoForArm.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | m_pPed | CPed * | 8 |  |  |
| 0x8 | m_torsoOrien | LimbOrientation | 8 |  |  |
| 0x10 | m_fSlopePitch | float | 4 |  |  |
| 0x14 | m_fSlopePitchLimitMult | float | 4 |  |  |
| 0x18 | m_fSlopeRoll | float | 4 |  |  |
| 0x1c | m_fBodyRoll | float | 4 |  |  |
| 0x20 | m_flags | uint32 | 4 |  |  |

## References: `CPedIK`

**Ghidra Reference Manager:** *Incoming* = references **to** the symbol address(es) for this name; *Outgoing* = references **from** those addresses (bidirectional cross-reference listing). Function / class columns are resolved from the address of the instruction or data unit (best-effort).

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / namespace | Ref Type | Primary? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x93f2f8` | — | — | DATA | Yes |
| `0x31c49c` | CPedIK::CPedIK | CPedIK | COMPUTED_CALL | Yes |
| `0x87d838` | — | — | INDIRECTION | Yes |
| `0x8e5790` | — | — | DATA | Yes |
