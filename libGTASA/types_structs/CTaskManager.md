# Struct `CTaskManager`

| Property | Value |
| -------- | ----- |
| **Category** | `/DWARF/TaskManager.h` |
| **Size** | 96 bytes |
| **Kind** | struct |

Cross-references (Ghidra) and relationship tables are embedded below.

## Class linkage (matched name in class map)

| Property | Value |
| -------- | ----- |
| **Qualified name** | `CTaskManager::CTaskManager` |

Related class-like documentation: [`CTaskManager`](CTaskManager.md).

### Relationships in class graph

| Relation | Dir | Related type | Virtual |
| --- | --- | --- | --- |
| `composes` | → | [`CPed`](CPed.md) |  |
| `composes` | ← | [`CPedIntelligence`](CPedIntelligence.md) |  |

### Methods (same class name)

| Method | Address | Virtual | Function doc |
| --- | --- | --- | --- |
| `GetSimplestActiveTask` | `0x31ac20` | No | [`function doc`](../functions/CTaskManager_GetSimplestActiveTask_0x31ac20.md) |
| `FindActiveTaskByType` | `0x31aee0` | No | [`function doc`](../functions/CTaskManager_FindActiveTaskByType_0x31aee0.md) |
| `FindTaskByType` | `0x31b9d0` | No | [`function doc`](../functions/CTaskManager_FindTaskByType_0x31b9d0.md) |
| `GetTaskSecondary` | `0x31d590` | No | [`function doc`](../functions/CTaskManager_GetTaskSecondary_0x31d590.md) |
| `SetTaskSecondary` | `0x31dab0` | No | [`function doc`](../functions/CTaskManager_SetTaskSecondary_0x31dab0.md) |
| `ClearTaskEventResponse` | `0x320880` | No | [`function doc`](../functions/CTaskManager_ClearTaskEventResponse_0x320880.md) |
| `FlushImmediately` | `0x322710` | No | [`function doc`](../functions/CTaskManager_FlushImmediately_0x322710.md) |
| `StopTimers` | `0x322fa0` | No | [`function doc`](../functions/CTaskManager_StopTimers_0x322fa0.md) |
| `Flush` | `0x323670` | No | [`function doc`](../functions/CTaskManager_Flush_0x323670.md) |
| `GetSimplestTask` | `0x324230` | No | [`function doc`](../functions/CTaskManager_GetSimplestTask_0x324230.md) |
| `SetTask` | `0x324b30` | No | [`function doc`](../functions/CTaskManager_SetTask_0x324b30.md) |
| `~CTaskManager` | `0x327910` | No | [`function doc`](../functions/CTaskManager_dtor_CTaskManager_0x327910.md) |
| `HasTaskSecondary` | `0x32b380` | No | [`function doc`](../functions/CTaskManager_HasTaskSecondary_0x32b380.md) |
| `GetActiveTask` | `0x32cb00` | No | [`function doc`](../functions/CTaskManager_GetActiveTask_0x32cb00.md) |
| `CTaskManager` | `0x32d6b0` | No | [`function doc`](../functions/CTaskManager_CTaskManager_0x32d6b0.md) |
| `ManageTasks` | `0x32f6f0` | No | [`function doc`](../functions/CTaskManager_ManageTasks_0x32f6f0.md) |
| `CTaskManager` | `0x74df40` | No | [`function doc`](../functions/CTaskManager_CTaskManager_0x74df40.md) |
| `~CTaskManager` | `0x74df60` | No | [`function doc`](../functions/CTaskManager_dtor_CTaskManager_0x74df60.md) |
| `SetTask` | `0x74e084` | No | [`function doc`](../functions/CTaskManager_SetTask_0x74e084.md) |
| `AddSubTasks` | `0x74e198` | No | [`function doc`](../functions/CTaskManager_AddSubTasks_0x74e198.md) |
| `GetSimplestTask` | `0x74e238` | No | [`function doc`](../functions/CTaskManager_GetSimplestTask_0x74e238.md) |
| `GetActiveTask` | `0x74e274` | No | [`function doc`](../functions/CTaskManager_GetActiveTask_0x74e274.md) |
| `GetSimplestActiveTask` | `0x74e2a4` | No | [`function doc`](../functions/CTaskManager_GetSimplestActiveTask_0x74e2a4.md) |
| `GetSimplestTask` | `0x74e308` | No | [`function doc`](../functions/CTaskManager_GetSimplestTask_0x74e308.md) |
| `FindActiveTaskByType` | `0x74e348` | No | [`function doc`](../functions/CTaskManager_FindActiveTaskByType_0x74e348.md) |
| `FindTaskByType` | `0x74e55c` | No | [`function doc`](../functions/CTaskManager_FindTaskByType_0x74e55c.md) |
| `SetTaskSecondary` | `0x74e5c8` | No | [`function doc`](../functions/CTaskManager_SetTaskSecondary_0x74e5c8.md) |
| `GetTaskSecondary` | `0x74e6d4` | No | [`function doc`](../functions/CTaskManager_GetTaskSecondary_0x74e6d4.md) |
| `HasTaskSecondary` | `0x74e6e0` | No | [`function doc`](../functions/CTaskManager_HasTaskSecondary_0x74e6e0.md) |
| `ClearTaskEventResponse` | `0x74e734` | No | [`function doc`](../functions/CTaskManager_ClearTaskEventResponse_0x74e734.md) |
| `SetNextSubTask` | `0x74e788` | No | [`function doc`](../functions/CTaskManager_SetNextSubTask_0x74e788.md) |
| `ManageTasks` | `0x74e870` | No | [`function doc`](../functions/CTaskManager_ManageTasks_0x74e870.md) |
| `ParentsControlChildren` | `0x74eaf0` | No | [`function doc`](../functions/CTaskManager_ParentsControlChildren_0x74eaf0.md) |
| `Flush` | `0x74ec28` | No | [`function doc`](../functions/CTaskManager_Flush_0x74ec28.md) |
| `FlushImmediately` | `0x74ed4c` | No | [`function doc`](../functions/CTaskManager_FlushImmediately_0x74ed4c.md) |
| `StopTimers` | `0x74effc` | No | [`function doc`](../functions/CTaskManager_StopTimers_0x74effc.md) |

## Type dependencies (data-type graph)

_Edges are derived from struct fields, typedefs, and function signatures in the Data Type Manager._

### This type references (outgoing)

| Relation | Target type |
| --- | --- |
| `struct_field` | [`CPed`](CPed.md) |
| `param_type` | [`CTaskManager`](CTaskManager.md) |
| `param_type` | [`CPed`](CPed.md) |

### Referenced by (incoming)

| Relation | Source type |
| --- | --- |
| `struct_field` | [`CPedIntelligence`](CPedIntelligence.md) |
| `param_type` | [`AddSubTasks`](../types_funcdefs/AddSubTasks.md) |
| `param_type` | [`ClearTaskEventResponse`](../types_funcdefs/ClearTaskEventResponse.md) |
| `param_type` | [`CTaskManager`](CTaskManager.md) |
| `param_type` | [`FindActiveTaskByType`](../types_funcdefs/FindActiveTaskByType.md) |
| `param_type` | [`FindTaskByType`](../types_funcdefs/FindTaskByType.md) |
| `param_type` | [`Flush`](../types_funcdefs/Flush.md) |
| `param_type` | [`FlushImmediately`](../types_funcdefs/FlushImmediately.md) |
| `param_type` | [`GetActiveTask`](../types_funcdefs/GetActiveTask.md) |
| `param_type` | [`GetSimplestActiveTask`](../types_funcdefs/GetSimplestActiveTask.md) |
| `param_type` | [`GetSimplestTask.conflict`](../types_funcdefs/GetSimplestTask.conflict.md) |
| `param_type` | [`GetTaskSecondary`](../types_funcdefs/GetTaskSecondary.md) |
| `param_type` | [`HasTaskSecondary`](../types_funcdefs/HasTaskSecondary.md) |
| `param_type` | [`ManageTasks`](../types_funcdefs/ManageTasks.md) |
| `param_type` | [`ParentsControlChildren`](../types_funcdefs/ParentsControlChildren.md) |
| `param_type` | [`SetNextSubTask`](../types_funcdefs/SetNextSubTask.md) |
| `param_type` | [`SetTask`](../types_funcdefs/SetTask.md) |
| `param_type` | [`SetTaskSecondary`](../types_funcdefs/SetTaskSecondary.md) |
| `param_type` | [`StopTimers`](../types_funcdefs/StopTimers.md) |
| `param_type` | [`~CTaskManager`](../types_funcdefs/dtor_CTaskManager.md) |

## Fields

| Offset | Name | Type | Size | Bit Field | Comment |
| --- | --- | --- | --- | --- | --- |
| 0x0 | m_tasks | CTask *[5] | 40 |  |  |
| 0x28 | m_tasksSecondary | CTask *[6] | 48 |  |  |
| 0x58 | m_pPed | CPed * | 8 |  |  |

## References: `CTaskManager`

**Ghidra Reference Manager:** *Incoming* = references **to** the symbol address(es) for this name; *Outgoing* = references **from** those addresses (bidirectional cross-reference listing). Function / class columns are resolved from the address of the instruction or data unit (best-effort).

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / namespace | Ref Type | Primary? |
| --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No |
| `0x947c08` | — | — | DATA | Yes |
| `0x32d6bc` | CTaskManager::CTaskManager | CTaskManager | COMPUTED_CALL | Yes |
| `0x8838b0` | — | — | INDIRECTION | Yes |
| `0x8fe2e0` | — | — | DATA | Yes |

### Outgoing References

| To Address | Target function / symbol | From function | Class / ns | Ref Type | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0xfffffffffffffff0` | — | CTaskManager::CTaskManager | CTaskManager | WRITE | Yes |
