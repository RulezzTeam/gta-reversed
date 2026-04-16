# Struct `CTaskSimpleInAir`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/TaskJumpFall.h` |
| **Size** | 80 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Class linkage (matched name in class map)

| Property | Value |
| -------- | ----- |
| **Qualified name** | `CTaskSimpleInAir::CTaskSimpleInAir` |
| **Vtable address** | `0x93a420` |

Related class-like documentation: [`CTaskSimpleInAir`](CTaskSimpleInAir.md).

### Relationships in class graph

| Relation | Dir | Related type | Virtual |
| --- | --- | --- | --- |
| `composes` | → | [`CTaskSimple`](CTaskSimple.md) |  |
| `composes` | → | [`CVector`](CVector.md) |  |
| `composes` | → | [`CAnimBlendAssociation`](CAnimBlendAssociation.md) |  |
| `composes` | → | [`CEntity`](CEntity.md) |  |

### Methods (same class name)

| Method | Address | Virtual | Function doc |
| --- | --- | --- | --- |
| `ApplyRollAndPitch` | `0x31bb50` | No | [`function doc`](../functions/CTaskSimpleInAir_ApplyRollAndPitch_0x31bb50.md) |
| `CTaskSimpleInAir` | `0x32ec10` | No | [`function doc`](../functions/CTaskSimpleInAir_CTaskSimpleInAir_0x32ec10.md) |
| `CreateTask` | `0x3307b0` | No | [`function doc`](../functions/CTaskSimpleInAir_CreateTask_0x3307b0.md) |
| `CreateTask` | `0x685114` | No | [`function doc`](../functions/CTaskSimpleInAir_CreateTask_0x685114.md) |
| `CTaskSimpleInAir` | `0x745328` | No | [`function doc`](../functions/CTaskSimpleInAir_CTaskSimpleInAir_0x745328.md) |
| `~CTaskSimpleInAir` | `0x7453b4` | Yes | [`function doc`](../functions/CTaskSimpleInAir_dtor_CTaskSimpleInAir_0x7453b4.md) |
| `~CTaskSimpleInAir` | `0x74540c` | Yes | [`function doc`](../functions/CTaskSimpleInAir_dtor_CTaskSimpleInAir_0x74540c.md) |
| `MakeAbortable` | `0x74546c` | Yes | [`function doc`](../functions/CTaskSimpleInAir_MakeAbortable_0x74546c.md) |
| `ProcessPed` | `0x745550` | Yes | [`function doc`](../functions/CTaskSimpleInAir_ProcessPed_0x745550.md) |
| `DeleteInAirAnimCB` | `0x745c00` | No | [`function doc`](../functions/CTaskSimpleInAir_DeleteInAirAnimCB_0x745c00.md) |
| `ApplyRollAndPitch` | `0x745d98` | No | [`function doc`](../functions/CTaskSimpleInAir_ApplyRollAndPitch_0x745d98.md) |
| `Clone` | `0x74d150` | Yes | [`function doc`](../functions/CTaskSimpleInAir_Clone_0x74d150.md) |
| `GetTaskType` | `0x74d1d0` | Yes | [`function doc`](../functions/CTaskSimpleInAir_GetTaskType_0x74d1d0.md) |
| `Serialize` | `0x74d1d8` | Yes | [`function doc`](../functions/CTaskSimpleInAir_Serialize_0x74d1d8.md) |
| `0x0` | `0x0` | Yes | — |
| `GetSubTask` | `0x4ccf1c` | Yes | [`function doc`](../functions/CTaskSimple_GetSubTask_0x4ccf1c.md) |
| `IsSimpleTask` | `0x4ccf24` | Yes | [`function doc`](../functions/CTaskSimple_IsSimpleTask_0x4ccf24.md) |
| `StopTimer` | `0x4ccf34` | Yes | [`function doc`](../functions/CTask_StopTimer_0x4ccf34.md) |
| `SetPedPosition` | `0x4ccf4c` | Yes | [`function doc`](../functions/CTaskSimple_SetPedPosition_0x4ccf4c.md) |
| `~CTaskSimpleLand` | `0x745df4` | Yes | [`function doc`](../functions/CTaskSimpleLand_dtor_CTaskSimpleLand_0x745df4.md) |
| `~CTaskSimpleLand` | `0x745e3c` | Yes | [`function doc`](../functions/CTaskSimpleLand_dtor_CTaskSimpleLand_0x745e3c.md) |
| `Clone` | `0x74d2f8` | Yes | [`function doc`](../functions/CTaskSimpleLand_Clone_0x74d2f8.md) |
| `GetTaskType` | `0x74d360` | Yes | [`function doc`](../functions/CTaskSimpleLand_GetTaskType_0x74d360.md) |
| `MakeAbortable` | `0x745e8c` | Yes | [`function doc`](../functions/CTaskSimpleLand_MakeAbortable_0x745e8c.md) |
| `Serialize` | `0x74d368` | Yes | [`function doc`](../functions/CTaskSimpleLand_Serialize_0x74d368.md) |
| `ProcessPed` | `0x745f24` | Yes | [`function doc`](../functions/CTaskSimpleLand_ProcessPed_0x745f24.md) |
| `~CTaskComplexFallToDeath` | `0x746240` | Yes | [`function doc`](../functions/CTaskComplexFallToDeath_dtor_CTaskComplexFallToDeath_0x746240.md) |
| `~CTaskComplexFallToDeath` | `0x746244` | Yes | [`function doc`](../functions/CTaskComplexFallToDeath_dtor_CTaskComplexFallToDeath_0x746244.md) |
| `Clone` | `0x74d43c` | Yes | [`function doc`](../functions/CTaskComplexFallToDeath_Clone_0x74d43c.md) |
| `GetSubTask` | `0x4fddf4` | Yes | [`function doc`](../functions/CTaskComplex_GetSubTask_0x4fddf4.md) |
| `IsSimpleTask` | `0x4fddfc` | Yes | [`function doc`](../functions/CTaskComplex_IsSimpleTask_0x4fddfc.md) |
| `GetTaskType` | `0x74d4bc` | Yes | [`function doc`](../functions/CTaskComplexFallToDeath_GetTaskType_0x74d4bc.md) |
| `MakeAbortable` | `0x746268` | Yes | [`function doc`](../functions/CTaskComplexFallToDeath_MakeAbortable_0x746268.md) |
| `Serialize` | `0x74d4c4` | Yes | [`function doc`](../functions/CTaskComplexFallToDeath_Serialize_0x74d4c4.md) |
| `SetSubTask` | `0x6d7560` | Yes | [`function doc`](../functions/CTaskComplex_SetSubTask_0x6d7560.md) |
| `CreateNextSubTask` | `0x7463fc` | Yes | [`function doc`](../functions/CTaskComplexFallToDeath_CreateNextSubTask_0x7463fc.md) |
| `CreateFirstSubTask` | `0x7462dc` | Yes | [`function doc`](../functions/CTaskComplexFallToDeath_CreateFirstSubTask_0x7462dc.md) |
| `ControlSubTask` | `0x7465f0` | Yes | [`function doc`](../functions/CTaskComplexFallToDeath_ControlSubTask_0x7465f0.md) |
| `~CTaskSimpleJump` | `0x746bd8` | Yes | [`function doc`](../functions/CTaskSimpleJump_dtor_CTaskSimpleJump_0x746bd8.md) |
| `~CTaskSimpleJump` | `0x746c30` | Yes | [`function doc`](../functions/CTaskSimpleJump_dtor_CTaskSimpleJump_0x746c30.md) |
| `Clone` | `0x74d610` | Yes | [`function doc`](../functions/CTaskSimpleJump_Clone_0x74d610.md) |
| `GetTaskType` | `0x74d678` | Yes | [`function doc`](../functions/CTaskSimpleJump_GetTaskType_0x74d678.md) |
| `MakeAbortable` | `0x746c90` | Yes | [`function doc`](../functions/CTaskSimpleJump_MakeAbortable_0x746c90.md) |
| `Serialize` | `0x74d680` | Yes | [`function doc`](../functions/CTaskSimpleJump_Serialize_0x74d680.md) |
| `ProcessPed` | `0x746cbc` | Yes | [`function doc`](../functions/CTaskSimpleJump_ProcessPed_0x746cbc.md) |
| `~CTaskComplexJump` | `0x7476a4` | Yes | [`function doc`](../functions/CTaskComplexJump_dtor_CTaskComplexJump_0x7476a4.md) |
| `~CTaskComplexJump` | `0x7476a8` | Yes | [`function doc`](../functions/CTaskComplexJump_dtor_CTaskComplexJump_0x7476a8.md) |
| `Clone` | `0x74d73c` | Yes | [`function doc`](../functions/CTaskComplexJump_Clone_0x74d73c.md) |
| `GetTaskType` | `0x74d798` | Yes | [`function doc`](../functions/CTaskComplexJump_GetTaskType_0x74d798.md) |
| `MakeAbortable` | `0x7476cc` | Yes | [`function doc`](../functions/CTaskComplexJump_MakeAbortable_0x7476cc.md) |
| `Serialize` | `0x74d7a0` | Yes | [`function doc`](../functions/CTaskComplexJump_Serialize_0x74d7a0.md) |
| `CreateNextSubTask` | `0x747794` | Yes | [`function doc`](../functions/CTaskComplexJump_CreateNextSubTask_0x747794.md) |
| `CreateFirstSubTask` | `0x747b28` | Yes | [`function doc`](../functions/CTaskComplexJump_CreateFirstSubTask_0x747b28.md) |
| `ControlSubTask` | `0x747bb0` | Yes | [`function doc`](../functions/CTaskComplexJump_ControlSubTask_0x747bb0.md) |
| `~CTaskSimpleClimb` | `0x747c84` | Yes | [`function doc`](../functions/CTaskSimpleClimb_dtor_CTaskSimpleClimb_0x747c84.md) |
| `~CTaskSimpleClimb` | `0x747ce0` | Yes | [`function doc`](../functions/CTaskSimpleClimb_dtor_CTaskSimpleClimb_0x747ce0.md) |
| `Clone` | `0x74d874` | Yes | [`function doc`](../functions/CTaskSimpleClimb_Clone_0x74d874.md) |
| `GetTaskType` | `0x74d950` | Yes | [`function doc`](../functions/CTaskSimpleClimb_GetTaskType_0x74d950.md) |
| `MakeAbortable` | `0x747d80` | Yes | [`function doc`](../functions/CTaskSimpleClimb_MakeAbortable_0x747d80.md) |
| `Serialize` | `0x74d958` | Yes | [`function doc`](../functions/CTaskSimpleClimb_Serialize_0x74d958.md) |
| `ProcessPed` | `0x747e84` | Yes | [`function doc`](../functions/CTaskSimpleClimb_ProcessPed_0x747e84.md) |
| `~CTaskSimpleJetPack` | `0x74aaa0` | Yes | [`function doc`](../functions/CTaskSimpleJetPack_dtor_CTaskSimpleJetPack_0x74aaa0.md) |
| `~CTaskSimpleJetPack` | `0x74ab84` | Yes | [`function doc`](../functions/CTaskSimpleJetPack_dtor_CTaskSimpleJetPack_0x74ab84.md) |
| `Clone` | `0x74db7c` | Yes | [`function doc`](../functions/CTaskSimpleJetPack_Clone_0x74db7c.md) |
| `GetTaskType` | `0x74dc30` | Yes | [`function doc`](../functions/CTaskSimpleJetPack_GetTaskType_0x74dc30.md) |
| `MakeAbortable` | `0x74aba8` | Yes | [`function doc`](../functions/CTaskSimpleJetPack_MakeAbortable_0x74aba8.md) |
| `Serialize` | `0x74dc38` | Yes | [`function doc`](../functions/CTaskSimpleJetPack_Serialize_0x74dc38.md) |
| `ProcessPed` | `0x74aca4` | Yes | [`function doc`](../functions/CTaskSimpleJetPack_ProcessPed_0x74aca4.md) |
| `~CTaskComplexStuckInAir` | `0x74c404` | Yes | [`function doc`](../functions/CTaskComplexStuckInAir_dtor_CTaskComplexStuckInAir_0x74c404.md) |
| `~CTaskComplexStuckInAir` | `0x74c408` | Yes | [`function doc`](../functions/CTaskComplexStuckInAir_dtor_CTaskComplexStuckInAir_0x74c408.md) |
| `Clone` | `0x74de54` | Yes | [`function doc`](../functions/CTaskComplexStuckInAir_Clone_0x74de54.md) |
| `GetTaskType` | `0x74de90` | Yes | [`function doc`](../functions/CTaskComplexStuckInAir_GetTaskType_0x74de90.md) |
| `MakeAbortable` | `0x52ded0` | Yes | [`function doc`](../functions/CTaskComplex_MakeAbortable_0x52ded0.md) |
| `Serialize` | `0x74de98` | Yes | [`function doc`](../functions/CTaskComplexStuckInAir_Serialize_0x74de98.md) |
| `CreateNextSubTask` | `0x74c5fc` | Yes | [`function doc`](../functions/CTaskComplexStuckInAir_CreateNextSubTask_0x74c5fc.md) |
| `CreateFirstSubTask` | `0x74c6cc` | Yes | [`function doc`](../functions/CTaskComplexStuckInAir_CreateFirstSubTask_0x74c6cc.md) |
| `ControlSubTask` | `0x74c6f0` | Yes | [`function doc`](../functions/CTaskComplexStuckInAir_ControlSubTask_0x74c6f0.md) |
| `0x98ce0c` | `0x98ce0c` | Yes | — |
| `0x98ce14` | `0x98ce14` | Yes | — |
| `0x98ce18` | `0x98ce18` | Yes | — |
| `0x98ce20` | `0x98ce20` | Yes | — |
| `0x98ce10` | `0x98ce10` | Yes | — |
| `0xd9f4f0` | `0xd9f4f0` | Yes | — |
| `0x98ce1c` | `0x98ce1c` | Yes | — |
| `0xd9f4f4` | `0xd9f4f4` | Yes | — |
| `~CTaskComplexPartner` | `0x74f160` | Yes | [`function doc`](../functions/CTaskComplexPartner_dtor_CTaskComplexPartner_0x74f160.md) |
| `~CTaskComplexPartner` | `0x74f1b0` | Yes | [`function doc`](../functions/CTaskComplexPartner_dtor_CTaskComplexPartner_0x74f1b0.md) |
| `__cxa_pure_virtual` | `0xe3e080` | Yes | [`function doc`](../functions/EXTERNAL_cxa_pure_virtual_0xe3e080.md) |

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`CTaskSimple`](CTaskSimple.md) |
| `struct_field` | [`CVector`](CVector.md) |
| `struct_field` | [`uint8`](../types_typedefs/uint8.md) |
| `struct_field` | [`CAnimBlendAssociation`](CAnimBlendAssociation.md) |
| `struct_field` | [`CTaskTimer`](CTaskTimer.md) |
| `struct_field` | [`CEntity`](CEntity.md) |
| `param_type` | [`CTaskSimpleInAir`](CTaskSimpleInAir.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `param_type` | [`ApplyRollAndPitch`](../types_funcdefs/ApplyRollAndPitch.md) |
| `param_type` | [`Clone`](../types_funcdefs/Clone.md) |
| `param_type` | [`CTaskSimpleInAir`](CTaskSimpleInAir.md) |
| `return_type` | [`GetTaskInAir`](../types_funcdefs/GetTaskInAir.md) |
| `param_type` | [`GetTaskType`](../types_funcdefs/GetTaskType.md) |
| `param_type` | [`MakeAbortable`](../types_funcdefs/MakeAbortable.md) |
| `param_type` | [`ProcessPed`](../types_funcdefs/ProcessPed.md) |
| `param_type` | [`Serialize`](../types_funcdefs/Serialize.md) |
| `param_type` | [`~CTaskSimpleInAir`](../types_funcdefs/dtor_CTaskSimpleInAir.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | super_CTaskSimple | CTaskSimple | 16 |  |  |
| 0x10 | m_vecEdge | CVector | 12 |  |  |
| 0x1c | m_fEdgeHeading | float | 4 |  |  |
| 0x20 | m_nEdgeSurfaceType | uint8 | 1 |  |  |
| 0x28 | m_pAnim | CAnimBlendAssociation * | 8 |  |  |
| 0x30 | m_fFallVel | float | 4 |  |  |
| 0x34 | m_bIsFallingToDeath | uint8:1 | 1 | bitfield[None+None] |  |
| 0x34 | m_bIsJumping | uint8:1 | 1 | bitfield[None+None] |  |
| 0x34 | m_bTumbleWhilstFalling | uint8:1 | 1 | bitfield[None+None] |  |
| 0x38 | m_iNumStuckFrames | int | 4 |  |  |
| 0x3c | m_FallScreamTimer | CTaskTimer | 12 |  |  |
| 0x48 | m_pClimbEnt | CEntity * | 8 |  |  |

## References: `CTaskSimpleInAir`

**Ghidra Reference Manager:** *Incoming* = references **to** the symbol address(es) for this name; *Outgoing* = references **from** those addresses (bidirectional cross-reference listing). Function / class columns are resolved from the address of the instruction or data unit (best-effort).

**Incoming:** 7 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / namespace | Ref Type | Primary? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x9486b8` | — | — | DATA | Yes |
| `0x32ec1c` | CTaskSimpleInAir::CTaskSimpleInAir | CTaskSimpleInAir | COMPUTED_CALL | Yes |
| `0x8834f8` | — | — | INDIRECTION | Yes |
| `0x8fd270` | — | — | DATA | Yes |
| `0x0` | — | — | EXTERNAL | No |
| `0x951768` | — | — | DATA | Yes |

### Outgoing References

| To Address | Target function / symbol | From function | Class / ns | Ref Type | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskSimpleInAir::CTaskSimpleInAir | CTaskSimpleInAir | WRITE | Yes |
