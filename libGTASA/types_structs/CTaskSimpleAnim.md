# Struct `CTaskSimpleAnim`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/TaskAnims.h` |
| **Size** | 32 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Class linkage (matched name in class map)

| Property | Value |
| -------- | ----- |
| **Qualified name** | `CTaskSimpleAnim::CTaskSimpleAnim` |
| **Vtable address** | `0x933510` |

Related class-like documentation: [`CTaskSimpleAnim`](CTaskSimpleAnim.md).

### Relationships in class graph

| Relation | Dir | Related type | Virtual |
| --- | --- | --- | --- |
| `composes` | → | [`CTaskSimple`](CTaskSimple.md) |  |
| `composes` | → | [`CAnimBlendAssociation`](CAnimBlendAssociation.md) |  |
| `composes` | ← | [`CTaskSimplePlayHandSignalAnim`](CTaskSimplePlayHandSignalAnim.md) |  |
| `composes` | ← | [`CTaskSimpleRunAnimLoopedMiddle`](CTaskSimpleRunAnimLoopedMiddle.md) |  |
| `composes` | ← | [`CTaskSimpleRunNamedAnim`](CTaskSimpleRunNamedAnim.md) |  |
| `composes` | ← | [`CTaskSimpleRunTimedAnim`](CTaskSimpleRunTimedAnim.md) |  |
| `composes` | ← | [`CTaskSimpleRunAnim`](CTaskSimpleRunAnim.md) |  |

### Methods (same class name)

| Method | Address | Virtual | Function doc |
| --- | --- | --- | --- |
| `MakeAbortable` | `0x31c840` | No | [`function doc`](../functions/CTaskSimpleAnim_MakeAbortable_0x31c840.md) |
| `~CTaskSimpleAnim` | `0x320c80` | No | [`function doc`](../functions/CTaskSimpleAnim_dtor_CTaskSimpleAnim_0x320c80.md) |
| `CTaskSimpleAnim` | `0x326090` | No | [`function doc`](../functions/CTaskSimpleAnim_CTaskSimpleAnim_0x326090.md) |
| `CTaskSimpleAnim` | `0x6d75a8` | No | [`function doc`](../functions/CTaskSimpleAnim_CTaskSimpleAnim_0x6d75a8.md) |
| `~CTaskSimpleAnim` | `0x6d75f0` | Yes | [`function doc`](../functions/CTaskSimpleAnim_dtor_CTaskSimpleAnim_0x6d75f0.md) |
| `MakeAbortable` | `0x6d75f4` | Yes | [`function doc`](../functions/CTaskSimpleAnim_MakeAbortable_0x6d75f4.md) |
| `FinishRunAnimCB` | `0x6d7758` | No | [`function doc`](../functions/CTaskSimpleAnim_FinishRunAnimCB_0x6d7758.md) |
| `~CTaskSimpleAnim` | `0x6d8e6c` | Yes | [`function doc`](../functions/CTaskSimpleAnim_dtor_CTaskSimpleAnim_0x6d8e6c.md) |
| `0x0` | `0x0` | Yes | — |
| `__cxa_pure_virtual` | `0xe3e080` | Yes | [`function doc`](../functions/EXTERNAL_cxa_pure_virtual_0xe3e080.md) |
| `GetSubTask` | `0x4ccf1c` | Yes | [`function doc`](../functions/CTaskSimple_GetSubTask_0x4ccf1c.md) |
| `IsSimpleTask` | `0x4ccf24` | Yes | [`function doc`](../functions/CTaskSimple_IsSimpleTask_0x4ccf24.md) |
| `StopTimer` | `0x4ccf34` | Yes | [`function doc`](../functions/CTask_StopTimer_0x4ccf34.md) |
| `Serialize` | `0x682960` | Yes | [`function doc`](../functions/CTask_Serialize_0x682960.md) |
| `SetPedPosition` | `0x4ccf4c` | Yes | [`function doc`](../functions/CTaskSimple_SetPedPosition_0x4ccf4c.md) |
| `~CTaskSimpleRunAnim` | `0x6d9154` | Yes | [`function doc`](../functions/CTaskSimpleRunAnim_dtor_CTaskSimpleRunAnim_0x6d9154.md) |
| `Clone` | `0x6d91e4` | Yes | [`function doc`](../functions/CTaskSimpleRunAnim_Clone_0x6d91e4.md) |
| `GetTaskType` | `0x524d0c` | Yes | [`function doc`](../functions/CTaskSimpleRunAnim_GetTaskType_0x524d0c.md) |
| `ProcessPed` | `0x6d785c` | Yes | [`function doc`](../functions/CTaskSimpleRunAnim_ProcessPed_0x6d785c.md) |
| `~CTaskSimpleRunNamedAnim` | `0x6d8ef4` | Yes | [`function doc`](../functions/CTaskSimpleRunNamedAnim_dtor_CTaskSimpleRunNamedAnim_0x6d8ef4.md) |
| `Clone` | `0x6d8f84` | Yes | [`function doc`](../functions/CTaskSimpleRunNamedAnim_Clone_0x6d8f84.md) |
| `GetTaskType` | `0x6d8fe8` | Yes | [`function doc`](../functions/CTaskSimpleRunNamedAnim_GetTaskType_0x6d8fe8.md) |
| `Serialize` | `0x6d8ff0` | Yes | [`function doc`](../functions/CTaskSimpleRunNamedAnim_Serialize_0x6d8ff0.md) |
| `ProcessPed` | `0x6d7a10` | Yes | [`function doc`](../functions/CTaskSimpleRunNamedAnim_ProcessPed_0x6d7a10.md) |
| `~CTaskSimpleRunTimedAnim` | `0x6d9260` | Yes | [`function doc`](../functions/CTaskSimpleRunTimedAnim_dtor_CTaskSimpleRunTimedAnim_0x6d9260.md) |
| `Clone` | `0x6d92f0` | Yes | [`function doc`](../functions/CTaskSimpleRunTimedAnim_Clone_0x6d92f0.md) |
| `GetTaskType` | `0x524e4c` | Yes | [`function doc`](../functions/CTaskSimpleRunTimedAnim_GetTaskType_0x524e4c.md) |
| `Serialize` | `0x6d9384` | Yes | [`function doc`](../functions/CTaskSimpleRunTimedAnim_Serialize_0x6d9384.md) |
| `ProcessPed` | `0x6d7f58` | Yes | [`function doc`](../functions/CTaskSimpleRunTimedAnim_ProcessPed_0x6d7f58.md) |
| `~CTaskSimpleRunAnimLoopedMiddle` | `0x6d94f0` | Yes | [`function doc`](../functions/CTaskSimpleRunAnimLoopedMiddle_dtor_CTaskSimpleRunAnimLoopedMiddle_0x6d94f0.md) |
| `Clone` | `0x6d9580` | Yes | [`function doc`](../functions/CTaskSimpleRunAnimLoopedMiddle_Clone_0x6d9580.md) |
| `GetTaskType` | `0x6d96f0` | Yes | [`function doc`](../functions/CTaskSimpleRunAnimLoopedMiddle_GetTaskType_0x6d96f0.md) |
| `ProcessPed` | `0x6d8218` | Yes | [`function doc`](../functions/CTaskSimpleRunAnimLoopedMiddle_ProcessPed_0x6d8218.md) |
| `~CTaskSimplePlayHandSignalAnim` | `0x6d845c` | Yes | [`function doc`](../functions/CTaskSimplePlayHandSignalAnim_dtor_CTaskSimplePlayHandSignalAnim_0x6d845c.md) |
| `~CTaskSimplePlayHandSignalAnim` | `0x6d855c` | Yes | [`function doc`](../functions/CTaskSimplePlayHandSignalAnim_dtor_CTaskSimplePlayHandSignalAnim_0x6d855c.md) |
| `Clone` | `0x6d96f8` | Yes | [`function doc`](../functions/CTaskSimplePlayHandSignalAnim_Clone_0x6d96f8.md) |
| `GetTaskType` | `0x6d9778` | Yes | [`function doc`](../functions/CTaskSimplePlayHandSignalAnim_GetTaskType_0x6d9778.md) |
| `MakeAbortable` | `0x6d8844` | Yes | [`function doc`](../functions/CTaskSimplePlayHandSignalAnim_MakeAbortable_0x6d8844.md) |
| `Serialize` | `0x6d9780` | Yes | [`function doc`](../functions/CTaskSimplePlayHandSignalAnim_Serialize_0x6d9780.md) |
| `ProcessPed` | `0x6d8580` | Yes | [`function doc`](../functions/CTaskSimplePlayHandSignalAnim_ProcessPed_0x6d8580.md) |
| `~CTaskComplexPlayHandSignalAnim` | `0x6d889c` | Yes | [`function doc`](../functions/CTaskComplexPlayHandSignalAnim_dtor_CTaskComplexPlayHandSignalAnim_0x6d889c.md) |
| `~CTaskComplexPlayHandSignalAnim` | `0x6d89d0` | Yes | [`function doc`](../functions/CTaskComplexPlayHandSignalAnim_dtor_CTaskComplexPlayHandSignalAnim_0x6d89d0.md) |
| `Clone` | `0x6d98d0` | Yes | [`function doc`](../functions/CTaskComplexPlayHandSignalAnim_Clone_0x6d98d0.md) |
| `GetSubTask` | `0x4fddf4` | Yes | [`function doc`](../functions/CTaskComplex_GetSubTask_0x4fddf4.md) |
| `IsSimpleTask` | `0x4fddfc` | Yes | [`function doc`](../functions/CTaskComplex_IsSimpleTask_0x4fddfc.md) |
| `GetTaskType` | `0x6d992c` | Yes | [`function doc`](../functions/CTaskComplexPlayHandSignalAnim_GetTaskType_0x6d992c.md) |
| `MakeAbortable` | `0x52ded0` | Yes | [`function doc`](../functions/CTaskComplex_MakeAbortable_0x52ded0.md) |
| `Serialize` | `0x6d9934` | Yes | [`function doc`](../functions/CTaskComplexPlayHandSignalAnim_Serialize_0x6d9934.md) |
| `SetSubTask` | `0x6d7560` | Yes | [`function doc`](../functions/CTaskComplex_SetSubTask_0x6d7560.md) |
| `CreateNextSubTask` | `0x6d8c7c` | Yes | [`function doc`](../functions/CTaskComplexPlayHandSignalAnim_CreateNextSubTask_0x6d8c7c.md) |
| `CreateFirstSubTask` | `0x6d8b88` | Yes | [`function doc`](../functions/CTaskComplexPlayHandSignalAnim_CreateFirstSubTask_0x6d8b88.md) |
| `ControlSubTask` | `0x6d8c84` | Yes | [`function doc`](../functions/CTaskComplexPlayHandSignalAnim_ControlSubTask_0x6d8c84.md) |
| `~CTaskSimpleFight` | `0x6d9ad4` | Yes | [`function doc`](../functions/CTaskSimpleFight_dtor_CTaskSimpleFight_0x6d9ad4.md) |
| `~CTaskSimpleFight` | `0x6d9b84` | Yes | [`function doc`](../functions/CTaskSimpleFight_dtor_CTaskSimpleFight_0x6d9b84.md) |
| `Clone` | `0x6edd2c` | Yes | [`function doc`](../functions/CTaskSimpleFight_Clone_0x6edd2c.md) |
| `GetTaskType` | `0x6eddd8` | Yes | [`function doc`](../functions/CTaskSimpleFight_GetTaskType_0x6eddd8.md) |
| `MakeAbortable` | `0x6d9ba8` | Yes | [`function doc`](../functions/CTaskSimpleFight_MakeAbortable_0x6d9ba8.md) |
| `ProcessPed` | `0x6d9ebc` | Yes | [`function doc`](../functions/CTaskSimpleFight_ProcessPed_0x6d9ebc.md) |
| `~CTaskSimpleFightingControl` | `0x6dcf40` | Yes | [`function doc`](../functions/CTaskSimpleFightingControl_dtor_CTaskSimpleFightingControl_0x6dcf40.md) |
| `~CTaskSimpleFightingControl` | `0x6dcf80` | Yes | [`function doc`](../functions/CTaskSimpleFightingControl_dtor_CTaskSimpleFightingControl_0x6dcf80.md) |
| `Clone` | `0x6edde0` | Yes | [`function doc`](../functions/CTaskSimpleFightingControl_Clone_0x6edde0.md) |
| `GetTaskType` | `0x6ede5c` | Yes | [`function doc`](../functions/CTaskSimpleFightingControl_GetTaskType_0x6ede5c.md) |
| `MakeAbortable` | `0x6dcfc8` | Yes | [`function doc`](../functions/CTaskSimpleFightingControl_MakeAbortable_0x6dcfc8.md) |
| `ProcessPed` | `0x6dd1a0` | Yes | [`function doc`](../functions/CTaskSimpleFightingControl_ProcessPed_0x6dd1a0.md) |
| `~CTaskSimpleUseGun` | `0x6dd8fc` | Yes | [`function doc`](../functions/CTaskSimpleUseGun_dtor_CTaskSimpleUseGun_0x6dd8fc.md) |
| `~CTaskSimpleUseGun` | `0x6dd954` | Yes | [`function doc`](../functions/CTaskSimpleUseGun_dtor_CTaskSimpleUseGun_0x6dd954.md) |
| `Clone` | `0x6ede64` | Yes | [`function doc`](../functions/CTaskSimpleUseGun_Clone_0x6ede64.md) |
| `GetTaskType` | `0x6edf28` | Yes | [`function doc`](../functions/CTaskSimpleUseGun_GetTaskType_0x6edf28.md) |

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`CTaskSimple`](CTaskSimple.md) |
| `struct_field` | [`CAnimBlendAssociation`](CAnimBlendAssociation.md) |
| `param_type` | [`CTaskSimpleAnim`](CTaskSimpleAnim.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`CTaskSimplePlayHandSignalAnim`](CTaskSimplePlayHandSignalAnim.md) |
| `struct_field` | [`CTaskSimpleRunAnim`](CTaskSimpleRunAnim.md) |
| `struct_field` | [`CTaskSimpleRunAnimLoopedMiddle`](CTaskSimpleRunAnimLoopedMiddle.md) |
| `struct_field` | [`CTaskSimpleRunNamedAnim`](CTaskSimpleRunNamedAnim.md) |
| `struct_field` | [`CTaskSimpleRunTimedAnim`](CTaskSimpleRunTimedAnim.md) |
| `param_type` | [`CTaskSimpleAnim`](CTaskSimpleAnim.md) |
| `param_type` | [`MakeAbortable`](../types_funcdefs/MakeAbortable.md) |
| `param_type` | [`~CTaskSimpleAnim`](../types_funcdefs/dtor_CTaskSimpleAnim.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | super_CTaskSimple | CTaskSimple | 16 |  | merged filler bytes into base subobject (size from type `CTaskSimple`) |
| 0x10 | m_pAnim | CAnimBlendAssociation * | 8 |  |  |
| 0x18 | m_bDontBlendOut | uint8:1 | 1 | bitfield[None+None] |  |
| 0x18 | m_bDontInterrupt | uint8:1 | 1 | bitfield[None+None] |  |
| 0x18 | m_bHoldLastFrame | uint8:1 | 1 | bitfield[None+None] |  |
| 0x18 | m_bIsFinished | uint8:1 | 1 | bitfield[None+None] |  |
| 0x18 | m_bOffsetAtEnd | uint8:1 | 1 | bitfield[None+None] |  |
| 0x18 | m_bOffsetAvailable | uint8:1 | 1 | bitfield[None+None] |  |
| 0x18 | m_bRunInSequence | uint8:1 | 1 | bitfield[None+None] |  |
| 0x19 | [padding] | byte[7] | 7 |  | merged 7 filler slot(s) |

## References: `CTaskSimpleAnim`

**Ghidra Reference Manager:** *Incoming* = references **to** the symbol address(es) for this name; *Outgoing* = references **from** those addresses (bidirectional cross-reference listing). Function / class columns are resolved from the address of the instruction or data unit (best-effort).

**Incoming:** 7 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / namespace | Ref Type | Primary? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x9440f8` | — | — | DATA | Yes |
| `0x32609c` | CTaskSimpleAnim::CTaskSimpleAnim | CTaskSimpleAnim | COMPUTED_CALL | Yes |
| `0x87ea70` | — | — | INDIRECTION | Yes |
| `0x8ea218` | — | — | DATA | Yes |
| `0x0` | — | — | EXTERNAL | No |
| `0x94c908` | — | — | DATA | Yes |

### Outgoing References

| To Address | Target function / symbol | From function | Class / ns | Ref Type | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTaskSimpleAnim::CTaskSimpleAnim | CTaskSimpleAnim | WRITE | Yes |
