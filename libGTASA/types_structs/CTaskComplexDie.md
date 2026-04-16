# Struct `CTaskComplexDie`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/TaskBasic.h` |
| **Size** | 56 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Class linkage (matched name in class map)

| Property | Value |
| -------- | ----- |
| **Qualified name** | `CTaskComplexDie::CTaskComplexDie` |
| **Vtable address** | `0x9347b0` |

Related class-like documentation: [`CTaskComplexDie`](CTaskComplexDie.md).

### Relationships in class graph

| Relation | Dir | Related type | Virtual |
| --- | --- | --- | --- |
| `composes` | → | [`CTaskComplex`](CTaskComplex.md) |  |

### Methods (same class name)

| Method | Address | Virtual | Function doc |
| --- | --- | --- | --- |
| `CTaskComplexDie` | `0x31e260` | No | [`function doc`](../functions/CTaskComplexDie_CTaskComplexDie_0x31e260.md) |
| `CreateTask` | `0x31e660` | No | [`function doc`](../functions/CTaskComplexDie_CreateTask_0x31e660.md) |
| `CreateTask` | `0x684c10` | No | [`function doc`](../functions/CTaskComplexDie_CreateTask_0x684c10.md) |
| `CTaskComplexDie` | `0x6f0a24` | No | [`function doc`](../functions/CTaskComplexDie_CTaskComplexDie_0x6f0a24.md) |
| `~CTaskComplexDie` | `0x6f0acc` | Yes | [`function doc`](../functions/CTaskComplexDie_dtor_CTaskComplexDie_0x6f0acc.md) |
| `~CTaskComplexDie` | `0x6f0ad0` | Yes | [`function doc`](../functions/CTaskComplexDie_dtor_CTaskComplexDie_0x6f0ad0.md) |
| `MakeAbortable` | `0x6f0af4` | Yes | [`function doc`](../functions/CTaskComplexDie_MakeAbortable_0x6f0af4.md) |
| `SayDeathSample` | `0x6f0b18` | No | [`function doc`](../functions/CTaskComplexDie_SayDeathSample_0x6f0b18.md) |
| `CreateNextSubTask` | `0x6f0bf0` | Yes | [`function doc`](../functions/CTaskComplexDie_CreateNextSubTask_0x6f0bf0.md) |
| `CreateFirstSubTask` | `0x6f0ca0` | Yes | [`function doc`](../functions/CTaskComplexDie_CreateFirstSubTask_0x6f0ca0.md) |
| `ControlSubTask` | `0x6f0ee8` | Yes | [`function doc`](../functions/CTaskComplexDie_ControlSubTask_0x6f0ee8.md) |
| `Clone` | `0x6fad3c` | Yes | [`function doc`](../functions/CTaskComplexDie_Clone_0x6fad3c.md) |
| `GetTaskType` | `0x6fadbc` | Yes | [`function doc`](../functions/CTaskComplexDie_GetTaskType_0x6fadbc.md) |
| `Serialize` | `0x6fadc4` | Yes | [`function doc`](../functions/CTaskComplexDie_Serialize_0x6fadc4.md) |
| `0x0` | `0x0` | Yes | — |
| `GetSubTask` | `0x4fddf4` | Yes | [`function doc`](../functions/CTaskComplex_GetSubTask_0x4fddf4.md) |
| `IsSimpleTask` | `0x4fddfc` | Yes | [`function doc`](../functions/CTaskComplex_IsSimpleTask_0x4fddfc.md) |
| `StopTimer` | `0x4ccf34` | Yes | [`function doc`](../functions/CTask_StopTimer_0x4ccf34.md) |
| `SetSubTask` | `0x6d7560` | Yes | [`function doc`](../functions/CTaskComplex_SetSubTask_0x6d7560.md) |
| `~CTaskSimpleDead` | `0x6f0f48` | Yes | [`function doc`](../functions/CTaskSimpleDead_dtor_CTaskSimpleDead_0x6f0f48.md) |
| `~CTaskSimpleDead` | `0x6f0f4c` | Yes | [`function doc`](../functions/CTaskSimpleDead_dtor_CTaskSimpleDead_0x6f0f4c.md) |
| `Clone` | `0x6faf88` | Yes | [`function doc`](../functions/CTaskSimpleDead_Clone_0x6faf88.md) |
| `GetSubTask` | `0x4ccf1c` | Yes | [`function doc`](../functions/CTaskSimple_GetSubTask_0x4ccf1c.md) |
| `IsSimpleTask` | `0x4ccf24` | Yes | [`function doc`](../functions/CTaskSimple_IsSimpleTask_0x4ccf24.md) |
| `GetTaskType` | `0x6faff4` | Yes | [`function doc`](../functions/CTaskSimpleDead_GetTaskType_0x6faff4.md) |
| `MakeAbortable` | `0x6faffc` | Yes | [`function doc`](../functions/CTaskSimpleDead_MakeAbortable_0x6faffc.md) |
| `Serialize` | `0x6fb004` | Yes | [`function doc`](../functions/CTaskSimpleDead_Serialize_0x6fb004.md) |
| `ProcessPed` | `0x6f0f70` | Yes | [`function doc`](../functions/CTaskSimpleDead_ProcessPed_0x6f0f70.md) |
| `SetPedPosition` | `0x4ccf4c` | Yes | [`function doc`](../functions/CTaskSimple_SetPedPosition_0x4ccf4c.md) |
| `~CTaskSimpleTired` | `0x6f1548` | Yes | [`function doc`](../functions/CTaskSimpleTired_dtor_CTaskSimpleTired_0x6f1548.md) |
| `~CTaskSimpleTired` | `0x6f154c` | Yes | [`function doc`](../functions/CTaskSimpleTired_dtor_CTaskSimpleTired_0x6f154c.md) |
| `Clone` | `0x6fb10c` | Yes | [`function doc`](../functions/CTaskSimpleTired_Clone_0x6fb10c.md) |
| `GetTaskType` | `0x6fb160` | Yes | [`function doc`](../functions/CTaskSimpleTired_GetTaskType_0x6fb160.md) |
| `MakeAbortable` | `0x6f1730` | Yes | [`function doc`](../functions/CTaskSimpleTired_MakeAbortable_0x6f1730.md) |
| `Serialize` | `0x6fb168` | Yes | [`function doc`](../functions/CTaskSimpleTired_Serialize_0x6fb168.md) |
| `ProcessPed` | `0x6f1570` | Yes | [`function doc`](../functions/CTaskSimpleTired_ProcessPed_0x6f1570.md) |
| `~CTaskSimpleSitDown` | `0x6f17b8` | Yes | [`function doc`](../functions/CTaskSimpleSitDown_dtor_CTaskSimpleSitDown_0x6f17b8.md) |
| `~CTaskSimpleSitDown` | `0x6f1800` | Yes | [`function doc`](../functions/CTaskSimpleSitDown_dtor_CTaskSimpleSitDown_0x6f1800.md) |
| `Clone` | `0x6fb23c` | Yes | [`function doc`](../functions/CTaskSimpleSitDown_Clone_0x6fb23c.md) |
| `GetTaskType` | `0x6fb28c` | Yes | [`function doc`](../functions/CTaskSimpleSitDown_GetTaskType_0x6fb28c.md) |
| `MakeAbortable` | `0x6f1850` | Yes | [`function doc`](../functions/CTaskSimpleSitDown_MakeAbortable_0x6f1850.md) |
| `Serialize` | `0x6fb294` | Yes | [`function doc`](../functions/CTaskSimpleSitDown_Serialize_0x6fb294.md) |
| `ProcessPed` | `0x6f18f4` | Yes | [`function doc`](../functions/CTaskSimpleSitDown_ProcessPed_0x6f18f4.md) |
| `~CTaskSimpleSitIdle` | `0x6f1a1c` | Yes | [`function doc`](../functions/CTaskSimpleSitIdle_dtor_CTaskSimpleSitIdle_0x6f1a1c.md) |
| `~CTaskSimpleSitIdle` | `0x6f1a20` | Yes | [`function doc`](../functions/CTaskSimpleSitIdle_dtor_CTaskSimpleSitIdle_0x6f1a20.md) |
| `Clone` | `0x6fb350` | Yes | [`function doc`](../functions/CTaskSimpleSitIdle_Clone_0x6fb350.md) |
| `GetTaskType` | `0x6fb3b0` | Yes | [`function doc`](../functions/CTaskSimpleSitIdle_GetTaskType_0x6fb3b0.md) |
| `MakeAbortable` | `0x6f1a64` | Yes | [`function doc`](../functions/CTaskSimpleSitIdle_MakeAbortable_0x6f1a64.md) |
| `Serialize` | `0x6fb3b8` | Yes | [`function doc`](../functions/CTaskSimpleSitIdle_Serialize_0x6fb3b8.md) |
| `ProcessPed` | `0x6f1b0c` | Yes | [`function doc`](../functions/CTaskSimpleSitIdle_ProcessPed_0x6f1b0c.md) |
| `~CTaskSimpleStandUp` | `0x6f2018` | Yes | [`function doc`](../functions/CTaskSimpleStandUp_dtor_CTaskSimpleStandUp_0x6f2018.md) |
| `~CTaskSimpleStandUp` | `0x6f2060` | Yes | [`function doc`](../functions/CTaskSimpleStandUp_dtor_CTaskSimpleStandUp_0x6f2060.md) |
| `Clone` | `0x6fb4a4` | Yes | [`function doc`](../functions/CTaskSimpleStandUp_Clone_0x6fb4a4.md) |
| `GetTaskType` | `0x6fb4f4` | Yes | [`function doc`](../functions/CTaskSimpleStandUp_GetTaskType_0x6fb4f4.md) |
| `MakeAbortable` | `0x6f20b0` | Yes | [`function doc`](../functions/CTaskSimpleStandUp_MakeAbortable_0x6f20b0.md) |
| `Serialize` | `0x6fb4fc` | Yes | [`function doc`](../functions/CTaskSimpleStandUp_Serialize_0x6fb4fc.md) |
| `ProcessPed` | `0x6f2154` | Yes | [`function doc`](../functions/CTaskSimpleStandUp_ProcessPed_0x6f2154.md) |
| `~CTaskComplexSitDownThenIdleThenStandUp` | `0x6f2280` | Yes | [`function doc`](../functions/CTaskComplexSitDownThenIdleThenStandUp_dtor_CTaskComplexSitDownThenIdleThenStandUp_0x6f2280.md) |
| `~CTaskComplexSitDownThenIdleThenStandUp` | `0x6f22cc` | Yes | [`function doc`](../functions/CTaskComplexSitDownThenIdleThenStandUp_dtor_CTaskComplexSitDownThenIdleThenStandUp_0x6f22cc.md) |
| `Clone` | `0x6fb5b8` | Yes | [`function doc`](../functions/CTaskComplexSitDownThenIdleThenStandUp_Clone_0x6fb5b8.md) |
| `GetTaskType` | `0x6fb614` | Yes | [`function doc`](../functions/CTaskComplexSitDownThenIdleThenStandUp_GetTaskType_0x6fb614.md) |
| `MakeAbortable` | `0x6f2320` | Yes | [`function doc`](../functions/CTaskComplexSitDownThenIdleThenStandUp_MakeAbortable_0x6f2320.md) |
| `Serialize` | `0x6fb61c` | Yes | [`function doc`](../functions/CTaskComplexSitDownThenIdleThenStandUp_Serialize_0x6fb61c.md) |
| `CreateNextSubTask` | `0x6f2368` | Yes | [`function doc`](../functions/CTaskComplexSitDownThenIdleThenStandUp_CreateNextSubTask_0x6f2368.md) |
| `CreateFirstSubTask` | `0x6f2580` | Yes | [`function doc`](../functions/CTaskComplexSitDownThenIdleThenStandUp_CreateFirstSubTask_0x6f2580.md) |
| `ControlSubTask` | `0x6f25d8` | Yes | [`function doc`](../functions/CTaskComplexSitDownThenIdleThenStandUp_ControlSubTask_0x6f25d8.md) |
| `~CTaskComplexObserveTrafficLights` | `0x6f268c` | Yes | [`function doc`](../functions/CTaskComplexObserveTrafficLights_dtor_CTaskComplexObserveTrafficLights_0x6f268c.md) |
| `~CTaskComplexObserveTrafficLights` | `0x6f2690` | Yes | [`function doc`](../functions/CTaskComplexObserveTrafficLights_dtor_CTaskComplexObserveTrafficLights_0x6f2690.md) |
| `Clone` | `0x6fb720` | Yes | [`function doc`](../functions/CTaskComplexObserveTrafficLights_Clone_0x6fb720.md) |
| `GetTaskType` | `0x6fb764` | Yes | [`function doc`](../functions/CTaskComplexObserveTrafficLights_GetTaskType_0x6fb764.md) |
| `MakeAbortable` | `0x6f26b4` | Yes | [`function doc`](../functions/CTaskComplexObserveTrafficLights_MakeAbortable_0x6f26b4.md) |
| `Serialize` | `0x6fb76c` | Yes | [`function doc`](../functions/CTaskComplexObserveTrafficLights_Serialize_0x6fb76c.md) |
| `CreateNextSubTask` | `0x6f26bc` | Yes | [`function doc`](../functions/CTaskComplexObserveTrafficLights_CreateNextSubTask_0x6f26bc.md) |
| `CreateFirstSubTask` | `0x6f27a4` | Yes | [`function doc`](../functions/CTaskComplexObserveTrafficLights_CreateFirstSubTask_0x6f27a4.md) |
| `ControlSubTask` | `0x6f27b0` | Yes | [`function doc`](../functions/CTaskComplexObserveTrafficLights_ControlSubTask_0x6f27b0.md) |
| `~CTaskComplexObserveTrafficLightsAndAchieveHeading` | `0x6f2850` | Yes | [`function doc`](../functions/CTaskComplexObserveTrafficLightsAndAchieveHeading_dtor_CTaskComplexObserveTrafficLightsAndAchiev_0x6f2850.md) |
| `~CTaskComplexObserveTrafficLightsAndAchieveHeading` | `0x6f2854` | Yes | [`function doc`](../functions/CTaskComplexObserveTrafficLightsAndAchieveHeading_dtor_CTaskComplexObserveTrafficLightsAndAchiev_0x6f2854.md) |
| `Clone` | `0x6fb814` | Yes | [`function doc`](../functions/CTaskComplexObserveTrafficLightsAndAchieveHeading_Clone_0x6fb814.md) |
| `GetTaskType` | `0x6fb864` | Yes | [`function doc`](../functions/CTaskComplexObserveTrafficLightsAndAchieveHeading_GetTaskType_0x6fb864.md) |
| `MakeAbortable` | `0x6fb86c` | Yes | [`function doc`](../functions/CTaskComplexObserveTrafficLightsAndAchieveHeading_MakeAbortable_0x6fb86c.md) |
| `Serialize` | `0x6fb890` | Yes | [`function doc`](../functions/CTaskComplexObserveTrafficLightsAndAchieveHeading_Serialize_0x6fb890.md) |
| `CreateNextSubTask` | `0x6f2908` | Yes | [`function doc`](../functions/CTaskComplexObserveTrafficLightsAndAchieveHeading_CreateNextSubTask_0x6f2908.md) |
| `CreateFirstSubTask` | `0x6f296c` | Yes | [`function doc`](../functions/CTaskComplexObserveTrafficLightsAndAchieveHeading_CreateFirstSubTask_0x6f296c.md) |
| `ControlSubTask` | `0x6f29b8` | Yes | [`function doc`](../functions/CTaskComplexObserveTrafficLightsAndAchieveHeading_ControlSubTask_0x6f29b8.md) |
| `~CTaskComplexCrossRoadLookAndAchieveHeading` | `0x6f2a08` | Yes | [`function doc`](../functions/CTaskComplexCrossRoadLookAndAchieveHeading_dtor_CTaskComplexCrossRoadLookAndAchieveHeading_0x6f2a08.md) |

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`CTaskComplex`](CTaskComplex.md) |
| `struct_field` | [`eWeaponType`](../types_enums/eWeaponType.md) |
| `struct_field` | [`AssocGroupId`](../types_enums/AssocGroupId.md) |
| `struct_field` | [`AnimationId`](../types_enums/AnimationId.md) |
| `param_type` | [`CTaskComplexDie`](CTaskComplexDie.md) |
| `param_type` | [`eWeaponType`](../types_enums/eWeaponType.md) |
| `param_type` | [`AssocGroupId`](../types_enums/AssocGroupId.md) |
| `param_type` | [`AnimationId`](../types_enums/AnimationId.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `param_type` | [`Clone`](../types_funcdefs/Clone.md) |
| `param_type` | [`ControlSubTask`](../types_funcdefs/ControlSubTask.md) |
| `param_type` | [`CreateFirstSubTask`](../types_funcdefs/CreateFirstSubTask.md) |
| `param_type` | [`CreateNextSubTask`](../types_funcdefs/CreateNextSubTask.md) |
| `param_type` | [`CTaskComplexDie`](CTaskComplexDie.md) |
| `param_type` | [`GetTaskType`](../types_funcdefs/GetTaskType.md) |
| `param_type` | [`MakeAbortable`](../types_funcdefs/MakeAbortable.md) |
| `param_type` | [`SayDeathSample`](../types_funcdefs/SayDeathSample.md) |
| `param_type` | [`Serialize`](../types_funcdefs/Serialize.md) |
| `param_type` | [`~CTaskComplexDie`](../types_funcdefs/dtor_CTaskComplexDie.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | super_CTaskComplex | CTaskComplex | 24 |  |  |
| 0x18 | m_eMeansOfDeath | eWeaponType | 4 |  |  |
| 0x1c | m_animGroup | AssocGroupId | 4 |  |  |
| 0x20 | m_animID | AnimationId | 4 |  |  |
| 0x24 | m_fBlendDelta | float | 4 |  |  |
| 0x28 | m_fAnimSpeed | float | 4 |  |  |
| 0x2c | m_bBeingKilledByStealth | uint32:1 | 1 | bitfield[None+None] |  |
| 0x2c | m_bFallToDeathOverRailing | uint32:1 | 1 | bitfield[None+None] |  |
| 0x2c | m_bFallingToDeath | uint32:1 | 1 | bitfield[None+None] |  |
| 0x30 | m_iFallToDeathDir | int | 4 |  |  |

## References: `CTaskComplexDie`

**Ghidra Reference Manager:** *Incoming* = references **to** the symbol address(es) for this name; *Outgoing* = references **from** those addresses (bidirectional cross-reference listing). Function / class columns are resolved from the address of the instruction or data unit (best-effort).

**Incoming:** 7 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / namespace | Ref Type | Primary? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x9401e0` | — | — | DATA | Yes |
| `0x31e26c` | CTaskComplexDie::CTaskComplexDie | CTaskComplexDie | COMPUTED_CALL | Yes |
| `0x87f670` | — | — | INDIRECTION | Yes |
| `0x8ed580` | — | — | DATA | Yes |
| `0x0` | — | — | EXTERNAL | No |
| `0x94b4d0` | — | — | DATA | Yes |

### Outgoing References

| To Address | Target function / symbol | From function | Class / ns | Ref Type | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffa0` | — | CTaskComplexDie::CTaskComplexDie | CTaskComplexDie | WRITE | Yes |
