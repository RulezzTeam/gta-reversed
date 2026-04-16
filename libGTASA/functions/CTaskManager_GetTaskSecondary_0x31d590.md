# Function: `GetTaskSecondary`

> **Qualified Name:** `CTaskManager::GetTaskSecondary`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31d590` |
| **Signature** | `CTask * GetTaskSecondary(CTaskManager * this, int iType)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskManager` |
| **Class** | `CTaskManager` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31d590` .. `0x31d59f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31d590
 * Qualified namespace: CTaskManager
 * Class / struct (namespace): CTaskManager
 * Signature: CTask * GetTaskSecondary(CTaskManager * this, int iType)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetTaskSecondary @ 0x74e6d4 | CTaskManager
 * TYPE: int | int
 * TYPE: CTaskManager * | CTaskManager
 * TYPE: CTask * | CTask
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

CTask * __thiscall CTaskManager::GetTaskSecondary(CTaskManager *this,int iType)

{
  CTask *pCVar1;
  
  pCVar1 = GetTaskSecondary(this,iType);
  return pCVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31d59c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x74e6d4, 8), (register, 0x4000, 8), (register, 0x4008, 4)` | Direct function call |
| 1 | `0x31d59c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iType | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 11 | 12 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| iType | int | 1 |
| this | CTaskManager * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CTaskManager * | (register, 0x4000, 8) |
| pCVar1 | CTask * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31d590 | — |
| stmt_0 | StmtNode | call | 0x31d59c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x74e6d4, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x31d59c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31d59c | (register, 0x4000, 8) = (ram, 0x74e6d4, 8)((register, 0x4000, 8), (register, 0x4008, 4)) | (register, 0x4000, 8) | (ram, 0x74e6d4, 8), (register, 0x4000, 8), (register, 0x4008, 4) | inferred |
| 1 | 0x31d59c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31d590\n0x31d59c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31d590 | 0x31d59c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31d590\n0x31d59f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31d590 | 0x31d59f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | iType | int |
| parameter | this | CTaskManager * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x74e6d4, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetTaskSecondary["GetTaskSecondary"]
    MakeAbortable_caller["MakeAbortable"]
    MakeAbortable_caller --> GetTaskSecondary
    UpdateParameters_caller["UpdateParameters"]
    UpdateParameters_caller --> GetTaskSecondary
    GetTaskFighting_caller["GetTaskFighting"]
    GetTaskFighting_caller --> GetTaskSecondary
    GetTaskHold_caller["GetTaskHold"]
    GetTaskHold_caller --> GetTaskSecondary
    PlayLoadedSound_caller["PlayLoadedSound"]
    PlayLoadedSound_caller --> GetTaskSecondary
    CreateFirstSubTask_caller["CreateFirstSubTask"]
    CreateFirstSubTask_caller --> GetTaskSecondary
    SetEventResponseTask_caller["SetEventResponseTask"]
    SetEventResponseTask_caller --> GetTaskSecondary
    MakeAbortable_caller["MakeAbortable"]
    MakeAbortable_caller --> GetTaskSecondary
    MakeAbortable_caller["MakeAbortable"]
    MakeAbortable_caller --> GetTaskSecondary
    Process_caller["Process"]
    Process_caller --> GetTaskSecondary
    RebuildPlayer_caller["RebuildPlayer"]
    RebuildPlayer_caller --> GetTaskSecondary
    ClearTasks_caller["ClearTasks"]
    ClearTasks_caller --> GetTaskSecondary
    TransitionFinished_caller["TransitionFinished"]
    TransitionFinished_caller --> GetTaskSecondary
    CreateFirstSubTask_caller["CreateFirstSubTask"]
    CreateFirstSubTask_caller --> GetTaskSecondary
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> GetTaskSecondary
    AffectsPed_caller["AffectsPed"]
    AffectsPed_caller --> GetTaskSecondary
    ComputeOnFireResponse_caller["ComputeOnFireResponse"]
    ComputeOnFireResponse_caller --> GetTaskSecondary
    CreateNextSubTask_caller["CreateNextSubTask"]
    CreateNextSubTask_caller --> GetTaskSecondary
    ProcessAfterPreRender_caller["ProcessAfterPreRender"]
    ProcessAfterPreRender_caller --> GetTaskSecondary
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> GetTaskSecondary
    GetTaskDuck_caller["GetTaskDuck"]
    GetTaskDuck_caller --> GetTaskSecondary
    ComputeEventResponseTask_caller["ComputeEventResponseTask"]
    ComputeEventResponseTask_caller --> GetTaskSecondary
    MakeAbortable_caller["MakeAbortable"]
    MakeAbortable_caller --> GetTaskSecondary
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> GetTaskSecondary
    SetUpIK_caller["SetUpIK"]
    SetUpIK_caller --> GetTaskSecondary
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> GetTaskSecondary
    IsArmPointing_caller["IsArmPointing"]
    IsArmPointing_caller --> GetTaskSecondary
    CanAcceptLookAt_caller["CanAcceptLookAt"]
    CanAcceptLookAt_caller --> GetTaskSecondary
    GetLookAtOffset_caller["GetLookAtOffset"]
    GetLookAtOffset_caller --> GetTaskSecondary
    ProcessCommands2400To2499_caller["ProcessCommands2400To2499"]
    ProcessCommands2400To2499_caller --> GetTaskSecondary
    GetTaskUseGun_caller["GetTaskUseGun"]
    GetTaskUseGun_caller --> GetTaskSecondary
    ClearTaskDuckSecondary_caller["ClearTaskDuckSecondary"]
    ClearTaskDuckSecondary_caller --> GetTaskSecondary
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> GetTaskSecondary
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> GetTaskSecondary
    PointArm_caller["PointArm"]
    PointArm_caller --> GetTaskSecondary
    MakeAbortable_caller["MakeAbortable"]
    MakeAbortable_caller --> GetTaskSecondary
    MonitorSecondaryGroupTask_caller["MonitorSecondaryGroupTask"]
    MonitorSecondaryGroupTask_caller --> GetTaskSecondary
    LookAt_caller["LookAt"]
    LookAt_caller --> GetTaskSecondary
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> GetTaskSecondary
    CreateNextSubTask_caller["CreateNextSubTask"]
    CreateNextSubTask_caller --> GetTaskSecondary
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> GetTaskSecondary
    PlayerControlDucked_caller["PlayerControlDucked"]
    PlayerControlDucked_caller --> GetTaskSecondary
    CanPlayerStartMission_caller["CanPlayerStartMission"]
    CanPlayerStartMission_caller --> GetTaskSecondary
    ProcessPlayerWeapon_caller["ProcessPlayerWeapon"]
    ProcessPlayerWeapon_caller --> GetTaskSecondary
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> GetTaskSecondary
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> GetTaskSecondary
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> GetTaskSecondary
    SetUpIK_caller["SetUpIK"]
    SetUpIK_caller --> GetTaskSecondary
    SetUpIK_caller["SetUpIK"]
    SetUpIK_caller --> GetTaskSecondary
    FlushImmediately_caller["FlushImmediately"]
    FlushImmediately_caller --> GetTaskSecondary
    CalculateSearchPositionAndRanges_caller["CalculateSearchPositionAndRanges"]
    CalculateSearchPositionAndRanges_caller --> GetTaskSecondary
    SetUpIK_caller["SetUpIK"]
    SetUpIK_caller --> GetTaskSecondary
    AbortLookAt_caller["AbortLookAt"]
    AbortLookAt_caller --> GetTaskSecondary
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> GetTaskSecondary
    ComputeBuildingCollisionResponse_caller["ComputeBuildingCollisionResponse"]
    ComputeBuildingCollisionResponse_caller --> GetTaskSecondary
    CreateNextSubTask_caller["CreateNextSubTask"]
    CreateNextSubTask_caller --> GetTaskSecondary
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> GetTaskSecondary
    CanPedTargetPed_caller["CanPedTargetPed"]
    CanPedTargetPed_caller --> GetTaskSecondary
    SetTaskDuckSecondary_caller["SetTaskDuckSecondary"]
    SetTaskDuckSecondary_caller --> GetTaskSecondary
    CreateNextSubTask_caller["CreateNextSubTask"]
    CreateNextSubTask_caller --> GetTaskSecondary
    IsFacingTarget_caller["IsFacingTarget"]
    IsFacingTarget_caller --> GetTaskSecondary
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> GetTaskSecondary
    GetLookAtEntity_caller["GetLookAtEntity"]
    GetLookAtEntity_caller --> GetTaskSecondary
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> GetTaskSecondary
    AbortPointArm_caller["AbortPointArm"]
    AbortPointArm_caller --> GetTaskSecondary
    CreateNextSubTask_caller["CreateNextSubTask"]
    CreateNextSubTask_caller --> GetTaskSecondary
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> GetTaskSecondary
    GetTaskSecondary_callee["GetTaskSecondary"]
    GetTaskSecondary -->|"call"| GetTaskSecondary_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `MakeAbortable` | `CTaskSimpleThrowControl` | `0x6e15e8` |
| `UpdateParameters` | `CAEPedSpeechAudioEntity` | `0x576f88` |
| `GetTaskFighting` | `CPedIntelligence` | `0x6bcb20` |
| `GetTaskHold` | `CPedIntelligence` | `0x6bcc40` |
| `PlayLoadedSound` | `CAEPedSpeechAudioEntity` | `0x578e2c` |
| `CreateFirstSubTask` | `CTaskComplexKillPedOnFootMelee` | `0x6e53f0` |
| `SetEventResponseTask` | `CEventHandler` | `0x5506ac` |
| `MakeAbortable` | `CTaskSimpleFightingControl` | `0x6dcfc8` |
| `MakeAbortable` | `CTaskComplexFleeShooting` | `0x7270cc` |
| `Process` | `CPlayerInfo` | `0x5ed8b0` |
| `RebuildPlayer` | `CClothes` | `0x640cdc` |
| `ClearTasks` | `CPedIntelligence` | `0x6bd0fc` |
| `TransitionFinished` | `CEntryExit` | `0x4ca600` |
| `CreateFirstSubTask` | `CTaskComplexGoToPointAiming` | `0x733118` |
| `ProcessPed` | `CTaskSimpleFightingControl` | `0x6dd1a0` |
| `AffectsPed` | `CEventOnFire` | `0x54a2ac` |
| `ComputeOnFireResponse` | `CEventHandler` | `0x558558` |
| `CreateNextSubTask` | `CTaskComplexKillPedOnFootMelee` | `0x6e4c88` |
| `ProcessAfterPreRender` | `CPedIntelligence` | `0x6bdc18` |
| `ProcessPed` | `CTaskSimpleThrowControl` | `0x6e1658` |
| `GetTaskDuck` | `CPedIntelligence` | `0x6bccf4` |
| `ComputeEventResponseTask` | `CEventHandler` | `0x550bf4` |
| `MakeAbortable` | `CTaskSimpleGunControl` | `0x6e037c` |
| `ProcessPed` | `CTaskSimpleDoHandSignal` | `0x72dfac` |
| `SetUpIK` | `CTaskSimpleAchieveHeading` | `0x7321a4` |
| `ControlSubTask` | `CTaskComplexGoToPointAiming` | `0x733240` |
| `IsArmPointing` | `IKChainManager_c` | `0x6d3dcc` |
| `CanAcceptLookAt` | `IKChainManager_c` | `0x6d36b8` |
| `GetLookAtOffset` | `IKChainManager_c` | `0x6d3b40` |
| `ProcessCommands2400To2499` | `CRunningScript` | `0x507f7c` |
| `GetTaskUseGun` | `CPedIntelligence` | `0x6bcb80` |
| `ClearTaskDuckSecondary` | `CPedIntelligence` | `0x6bcff8` |
| `ControlSubTask` | `CTaskComplexGangFollower` | `0x72a4c8` |
| `ProcessPed` | `CTaskSimpleDuck` | `0x760da4` |
| `PointArm` | `IKChainManager_c` | `0x6d3b94` |
| `MakeAbortable` | `CTaskSimplePlayerOnFoot` | `0x752f10` |
| `MonitorSecondaryGroupTask` | `CTaskComplexBeInGroup` | `0x6f56e0` |
| `LookAt` | `IKChainManager_c` | `0x6d3884` |
| `ControlSubTask` | `CTaskGangHassleVehicle` | `0x72c67c` |
| `CreateNextSubTask` | `CTaskComplexGotoDoorAndOpen` | `0x73d10c` |
| `ProcessPed` | `CTaskSimpleGunControl` | `0x6e0474` |
| `PlayerControlDucked` | `CTaskSimplePlayerOnFoot` | `0x755570` |
| `CanPlayerStartMission` | `CPlayerPed` | `0x6c1fc4` |
| `ProcessPlayerWeapon` | `CTaskSimplePlayerOnFoot` | `0x75329c` |
| `ControlSubTask` | `CTaskComplexSeekEntityAiming` | `0x763d14` |
| `ControlSubTask` | `CTaskComplexFollowNodeRouteShooting` | `0x73df38` |
| `ControlSubTask` | `CTaskComplexKillPedOnFootMelee` | `0x6e5554` |
| `SetUpIK` | `CTaskSimpleGoTo` | `0x731794` |
| `SetUpIK` | `CTaskComplexAvoidEntity` | `0x738f88` |
| `FlushImmediately` | `CPedIntelligence` | `0x6bd2d0` |
| `CalculateSearchPositionAndRanges` | `CTaskComplexKillPedOnFootMelee` | `0x6e50bc` |
| `SetUpIK` | `CTaskComplexAvoidOtherPedWhileWandering` | `0x73878c` |
| `AbortLookAt` | `IKChainManager_c` | `0x6d383c` |
| `ControlSubTask` | `CTaskComplexGangLeader` | `0x7288bc` |
| `ComputeBuildingCollisionResponse` | `CEventHandler` | `0x553930` |
| `CreateNextSubTask` | `CTaskComplexGoPickUpEntity` | `0x76039c` |
| `ControlSubTask` | `CTaskComplexStareAtPed` | `0x72db5c` |
| `CanPedTargetPed` | `CPedGeometryAnalyser` | `0x6aa2a0` |
| `SetTaskDuckSecondary` | `CPedIntelligence` | `0x6bce70` |
| `CreateNextSubTask` | `CTaskComplexFollowNodeRouteShooting` | `0x73de94` |
| `IsFacingTarget` | `IKChainManager_c` | `0x6d3e58` |
| `ControlSubTask` | `CTaskGangHasslePed` | `0x72d560` |
| `GetLookAtEntity` | `IKChainManager_c` | `0x6d3b04` |
| `ControlSubTask` | `CTaskComplexFleeShooting` | `0x7271f8` |
| `AbortPointArm` | `IKChainManager_c` | `0x6d3e0c` |
| `CreateNextSubTask` | `CTaskComplexKillPedOnFootArmed` | `0x6e6818` |
| `ProcessPed` | `CTaskSimpleAffectSecondaryBehaviour` | `0x75e67c` |
| `StopCurrentSpeech` | `CAEPedSpeechAudioEntity` | `0x575dc8` |
| `IsLooking` | `IKChainManager_c` | `0x6d3808` |
| `ProcessPed` | `CTaskSimpleHoldEntity` | `0x75ee4c` |
| `GetTaskThrow` | `CPedIntelligence` | `0x6bcbe0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetTaskSecondary` | `CTaskManager` | `0x74e6d4` | `0x31d59c` | No | No |  |

## Reference Graph

**Incoming:** 176 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4cae2c` | CEntryExit::TransitionFinished | CEntryExit | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54a2fc` | CEventOnFire::AffectsPed | CEventOnFire | UNCONDITIONAL_CALL | Yes | Yes |
| `0x550740` | CEventHandler::SetEventResponseTask | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x550750` | CEventHandler::SetEventResponseTask | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5507c8` | CEventHandler::SetEventResponseTask | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5507ec` | CEventHandler::SetEventResponseTask | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x553e18` | CEventHandler::ComputeBuildingCollisionResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x558584` | CEventHandler::ComputeOnFireResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x575dfc` | CAEPedSpeechAudioEntity::StopCurrentSpeech | CAEPedSpeechAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x575e14` | CAEPedSpeechAudioEntity::StopCurrentSpeech | CAEPedSpeechAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x577160` | CAEPedSpeechAudioEntity::UpdateParameters | CAEPedSpeechAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x577178` | CAEPedSpeechAudioEntity::UpdateParameters | CAEPedSpeechAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x578f24` | CAEPedSpeechAudioEntity::PlayLoadedSound | CAEPedSpeechAudioEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ef1b4` | CPlayerInfo::Process | CPlayerInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5ef1e4` | CPlayerInfo::Process | CPlayerInfo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x640d0c` | CClothes::RebuildPlayer | CClothes | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6aa304` | CPedGeometryAnalyser::CanPedTargetPed | CPedGeometryAnalyser | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bcb38` | CPedIntelligence::GetTaskFighting | CPedIntelligence | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bcb48` | CPedIntelligence::GetTaskFighting | CPedIntelligence | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bcb68` | CPedIntelligence::GetTaskFighting | CPedIntelligence | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bcb98` | CPedIntelligence::GetTaskUseGun | CPedIntelligence | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bcba8` | CPedIntelligence::GetTaskUseGun | CPedIntelligence | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bcbc8` | CPedIntelligence::GetTaskUseGun | CPedIntelligence | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bcbf8` | CPedIntelligence::GetTaskThrow | CPedIntelligence | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bcc08` | CPedIntelligence::GetTaskThrow | CPedIntelligence | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bcc28` | CPedIntelligence::GetTaskThrow | CPedIntelligence | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bcc5c` | CPedIntelligence::GetTaskHold | CPedIntelligence | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bcc6c` | CPedIntelligence::GetTaskHold | CPedIntelligence | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bcc8c` | CPedIntelligence::GetTaskHold | CPedIntelligence | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bcd10` | CPedIntelligence::GetTaskDuck | CPedIntelligence | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bcd20` | CPedIntelligence::GetTaskDuck | CPedIntelligence | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bcd40` | CPedIntelligence::GetTaskDuck | CPedIntelligence | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bce94` | CPedIntelligence::SetTaskDuckSecondary | CPedIntelligence | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bcea4` | CPedIntelligence::SetTaskDuckSecondary | CPedIntelligence | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bcec4` | CPedIntelligence::SetTaskDuckSecondary | CPedIntelligence | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bced4` | CPedIntelligence::SetTaskDuckSecondary | CPedIntelligence | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bcee0` | CPedIntelligence::SetTaskDuckSecondary | CPedIntelligence | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bcef8` | CPedIntelligence::SetTaskDuckSecondary | CPedIntelligence | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bcf4c` | CPedIntelligence::SetTaskDuckSecondary | CPedIntelligence | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bcf5c` | CPedIntelligence::SetTaskDuckSecondary | CPedIntelligence | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bcf7c` | CPedIntelligence::SetTaskDuckSecondary | CPedIntelligence | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bcf8c` | CPedIntelligence::SetTaskDuckSecondary | CPedIntelligence | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bcf9c` | CPedIntelligence::SetTaskDuckSecondary | CPedIntelligence | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bcfbc` | CPedIntelligence::SetTaskDuckSecondary | CPedIntelligence | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bcfd8` | CPedIntelligence::SetTaskDuckSecondary | CPedIntelligence | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bd014` | CPedIntelligence::ClearTaskDuckSecondary | CPedIntelligence | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bd024` | CPedIntelligence::ClearTaskDuckSecondary | CPedIntelligence | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bd064` | CPedIntelligence::ClearTaskDuckSecondary | CPedIntelligence | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bd074` | CPedIntelligence::ClearTaskDuckSecondary | CPedIntelligence | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bd094` | CPedIntelligence::ClearTaskDuckSecondary | CPedIntelligence | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bd0a4` | CPedIntelligence::ClearTaskDuckSecondary | CPedIntelligence | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bd0b4` | CPedIntelligence::ClearTaskDuckSecondary | CPedIntelligence | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bd0d4` | CPedIntelligence::ClearTaskDuckSecondary | CPedIntelligence | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bd230` | CPedIntelligence::ClearTasks | CPedIntelligence | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bd33c` | CPedIntelligence::FlushImmediately | CPedIntelligence | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bd34c` | CPedIntelligence::FlushImmediately | CPedIntelligence | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bd36c` | CPedIntelligence::FlushImmediately | CPedIntelligence | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bd3e0` | CPedIntelligence::FlushImmediately | CPedIntelligence | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bdc4c` | CPedIntelligence::ProcessAfterPreRender | CPedIntelligence | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bdc5c` | CPedIntelligence::ProcessAfterPreRender | CPedIntelligence | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bdc78` | CPedIntelligence::ProcessAfterPreRender | CPedIntelligence | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bdc98` | CPedIntelligence::ProcessAfterPreRender | CPedIntelligence | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bdca8` | CPedIntelligence::ProcessAfterPreRender | CPedIntelligence | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bdcc8` | CPedIntelligence::ProcessAfterPreRender | CPedIntelligence | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bdce4` | CPedIntelligence::ProcessAfterPreRender | CPedIntelligence | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bdcf4` | CPedIntelligence::ProcessAfterPreRender | CPedIntelligence | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bdd14` | CPedIntelligence::ProcessAfterPreRender | CPedIntelligence | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bdd24` | CPedIntelligence::ProcessAfterPreRender | CPedIntelligence | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bdd30` | CPedIntelligence::ProcessAfterPreRender | CPedIntelligence | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bdd48` | CPedIntelligence::ProcessAfterPreRender | CPedIntelligence | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6c2050` | CPlayerPed::CanPlayerStartMission | CPlayerPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d37c0` | IKChainManager_c::CanAcceptLookAt | IKChainManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d37e0` | IKChainManager_c::CanAcceptLookAt | IKChainManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d381c` | IKChainManager_c::IsLooking | IKChainManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d3858` | IKChainManager_c::AbortLookAt | IKChainManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d38f8` | IKChainManager_c::LookAt | IKChainManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d397c` | IKChainManager_c::LookAt | IKChainManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d3ac0` | IKChainManager_c::LookAt | IKChainManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d3b18` | IKChainManager_c::GetLookAtEntity | IKChainManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d3b5c` | IKChainManager_c::GetLookAtOffset | IKChainManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d3c88` | IKChainManager_c::PointArm | IKChainManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d3cf8` | IKChainManager_c::PointArm | IKChainManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d3de8` | IKChainManager_c::IsArmPointing | IKChainManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d3e2c` | IKChainManager_c::AbortPointArm | IKChainManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6d3e74` | IKChainManager_c::IsFacingTarget | IKChainManager_c | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6dd164` | CTaskSimpleFightingControl::MakeAbortable | CTaskSimpleFightingControl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6dd234` | CTaskSimpleFightingControl::ProcessPed | CTaskSimpleFightingControl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6dd248` | CTaskSimpleFightingControl::ProcessPed | CTaskSimpleFightingControl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6dd3d8` | CTaskSimpleFightingControl::ProcessPed | CTaskSimpleFightingControl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6dd47c` | CTaskSimpleFightingControl::ProcessPed | CTaskSimpleFightingControl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e041c` | CTaskSimpleGunControl::MakeAbortable | CTaskSimpleGunControl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e0500` | CTaskSimpleGunControl::ProcessPed | CTaskSimpleGunControl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e0514` | CTaskSimpleGunControl::ProcessPed | CTaskSimpleGunControl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e0548` | CTaskSimpleGunControl::ProcessPed | CTaskSimpleGunControl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e09cc` | CTaskSimpleGunControl::ProcessPed | CTaskSimpleGunControl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e161c` | CTaskSimpleThrowControl::MakeAbortable | CTaskSimpleThrowControl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e16b4` | CTaskSimpleThrowControl::ProcessPed | CTaskSimpleThrowControl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e16c8` | CTaskSimpleThrowControl::ProcessPed | CTaskSimpleThrowControl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e16ec` | CTaskSimpleThrowControl::ProcessPed | CTaskSimpleThrowControl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e4d10` | CTaskComplexKillPedOnFootMelee::CreateNextSubTask | CTaskComplexKillPedOnFootMelee | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e4da4` | CTaskComplexKillPedOnFootMelee::CreateNextSubTask | CTaskComplexKillPedOnFootMelee | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e50fc` | CTaskComplexKillPedOnFootMelee::CalculateSearchPositionAndRanges | CTaskComplexKillPedOnFootMelee | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e5464` | CTaskComplexKillPedOnFootMelee::CreateFirstSubTask | CTaskComplexKillPedOnFootMelee | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e5638` | CTaskComplexKillPedOnFootMelee::ControlSubTask | CTaskComplexKillPedOnFootMelee | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e56cc` | CTaskComplexKillPedOnFootMelee::ControlSubTask | CTaskComplexKillPedOnFootMelee | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e6f50` | CTaskComplexKillPedOnFootArmed::CreateNextSubTask | CTaskComplexKillPedOnFootArmed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f5740` | CTaskComplexBeInGroup::MonitorSecondaryGroupTask | CTaskComplexBeInGroup | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f579c` | CTaskComplexBeInGroup::MonitorSecondaryGroupTask | CTaskComplexBeInGroup | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f57b0` | CTaskComplexBeInGroup::MonitorSecondaryGroupTask | CTaskComplexBeInGroup | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7270fc` | CTaskComplexFleeShooting::MakeAbortable | CTaskComplexFleeShooting | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72721c` | CTaskComplexFleeShooting::ControlSubTask | CTaskComplexFleeShooting | UNCONDITIONAL_CALL | Yes | Yes |
| `0x728e98` | CTaskComplexGangLeader::ControlSubTask | CTaskComplexGangLeader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72ac8c` | CTaskComplexGangFollower::ControlSubTask | CTaskComplexGangFollower | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72ca1c` | CTaskGangHassleVehicle::ControlSubTask | CTaskGangHassleVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72cd2c` | CTaskGangHassleVehicle::ControlSubTask | CTaskGangHassleVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72d700` | CTaskGangHasslePed::ControlSubTask | CTaskGangHasslePed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72ddcc` | CTaskComplexStareAtPed::ControlSubTask | CTaskComplexStareAtPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72dfdc` | CTaskSimpleDoHandSignal::ProcessPed | CTaskSimpleDoHandSignal | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7317f0` | CTaskSimpleGoTo::SetUpIK | CTaskSimpleGoTo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x732220` | CTaskSimpleAchieveHeading::SetUpIK | CTaskSimpleAchieveHeading | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73318c` | CTaskComplexGoToPointAiming::CreateFirstSubTask | CTaskComplexGoToPointAiming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7331a0` | CTaskComplexGoToPointAiming::CreateFirstSubTask | CTaskComplexGoToPointAiming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x733330` | CTaskComplexGoToPointAiming::ControlSubTask | CTaskComplexGoToPointAiming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x733378` | CTaskComplexGoToPointAiming::ControlSubTask | CTaskComplexGoToPointAiming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x733460` | CTaskComplexGoToPointAiming::ControlSubTask | CTaskComplexGoToPointAiming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7334b8` | CTaskComplexGoToPointAiming::ControlSubTask | CTaskComplexGoToPointAiming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7334e4` | CTaskComplexGoToPointAiming::ControlSubTask | CTaskComplexGoToPointAiming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x738800` | CTaskComplexAvoidOtherPedWhileWandering::SetUpIK | CTaskComplexAvoidOtherPedWhileWandering | UNCONDITIONAL_CALL | Yes | Yes |
| `0x738ffc` | CTaskComplexAvoidEntity::SetUpIK | CTaskComplexAvoidEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73d154` | CTaskComplexGotoDoorAndOpen::CreateNextSubTask | CTaskComplexGotoDoorAndOpen | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73ded4` | CTaskComplexFollowNodeRouteShooting::CreateNextSubTask | CTaskComplexFollowNodeRouteShooting | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73df64` | CTaskComplexFollowNodeRouteShooting::ControlSubTask | CTaskComplexFollowNodeRouteShooting | UNCONDITIONAL_CALL | Yes | Yes |
| `0x752f6c` | CTaskSimplePlayerOnFoot::MakeAbortable | CTaskSimplePlayerOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x752fbc` | CTaskSimplePlayerOnFoot::MakeAbortable | CTaskSimplePlayerOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x752fe8` | CTaskSimplePlayerOnFoot::MakeAbortable | CTaskSimplePlayerOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x75301c` | CTaskSimplePlayerOnFoot::MakeAbortable | CTaskSimplePlayerOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x753030` | CTaskSimplePlayerOnFoot::MakeAbortable | CTaskSimplePlayerOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x753500` | CTaskSimplePlayerOnFoot::ProcessPlayerWeapon | CTaskSimplePlayerOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x753624` | CTaskSimplePlayerOnFoot::ProcessPlayerWeapon | CTaskSimplePlayerOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x753658` | CTaskSimplePlayerOnFoot::ProcessPlayerWeapon | CTaskSimplePlayerOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7538e8` | CTaskSimplePlayerOnFoot::ProcessPlayerWeapon | CTaskSimplePlayerOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x753900` | CTaskSimplePlayerOnFoot::ProcessPlayerWeapon | CTaskSimplePlayerOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x753924` | CTaskSimplePlayerOnFoot::ProcessPlayerWeapon | CTaskSimplePlayerOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7539a4` | CTaskSimplePlayerOnFoot::ProcessPlayerWeapon | CTaskSimplePlayerOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x753a90` | CTaskSimplePlayerOnFoot::ProcessPlayerWeapon | CTaskSimplePlayerOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x753ab4` | CTaskSimplePlayerOnFoot::ProcessPlayerWeapon | CTaskSimplePlayerOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x75463c` | CTaskSimplePlayerOnFoot::ProcessPlayerWeapon | CTaskSimplePlayerOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7555a0` | CTaskSimplePlayerOnFoot::PlayerControlDucked | CTaskSimplePlayerOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x75e69c` | CTaskSimpleAffectSecondaryBehaviour::ProcessPed | CTaskSimpleAffectSecondaryBehaviour | UNCONDITIONAL_CALL | Yes | Yes |
| `0x75eeb8` | CTaskSimpleHoldEntity::ProcessPed | CTaskSimpleHoldEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x75eecc` | CTaskSimpleHoldEntity::ProcessPed | CTaskSimpleHoldEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x75eef0` | CTaskSimpleHoldEntity::ProcessPed | CTaskSimpleHoldEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x75f2bc` | CTaskSimpleHoldEntity::ProcessPed | CTaskSimpleHoldEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x75f2d0` | CTaskSimpleHoldEntity::ProcessPed | CTaskSimpleHoldEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x75f2f4` | CTaskSimpleHoldEntity::ProcessPed | CTaskSimpleHoldEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x760470` | CTaskComplexGoPickUpEntity::CreateNextSubTask | CTaskComplexGoPickUpEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x760e54` | CTaskSimpleDuck::ProcessPed | CTaskSimpleDuck | UNCONDITIONAL_CALL | Yes | Yes |
| `0x763d88` | CTaskComplexSeekEntityAiming::ControlSubTask | CTaskComplexSeekEntityAiming | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7544d0` | CTaskSimplePlayerOnFoot::ProcessPlayerWeapon | CTaskSimplePlayerOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7544e4` | CTaskSimplePlayerOnFoot::ProcessPlayerWeapon | CTaskSimplePlayerOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x754518` | CTaskSimplePlayerOnFoot::ProcessPlayerWeapon | CTaskSimplePlayerOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x754588` | CTaskSimplePlayerOnFoot::ProcessPlayerWeapon | CTaskSimplePlayerOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x754338` | CTaskSimplePlayerOnFoot::ProcessPlayerWeapon | CTaskSimplePlayerOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x75434c` | CTaskSimplePlayerOnFoot::ProcessPlayerWeapon | CTaskSimplePlayerOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x754380` | CTaskSimplePlayerOnFoot::ProcessPlayerWeapon | CTaskSimplePlayerOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x754468` | CTaskSimplePlayerOnFoot::ProcessPlayerWeapon | CTaskSimplePlayerOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7546b8` | CTaskSimplePlayerOnFoot::ProcessPlayerWeapon | CTaskSimplePlayerOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7546cc` | CTaskSimplePlayerOnFoot::ProcessPlayerWeapon | CTaskSimplePlayerOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7546fc` | CTaskSimplePlayerOnFoot::ProcessPlayerWeapon | CTaskSimplePlayerOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x754868` | CTaskSimplePlayerOnFoot::ProcessPlayerWeapon | CTaskSimplePlayerOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x508224` | CRunningScript::ProcessCommands2400To2499 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x508280` | CRunningScript::ProcessCommands2400To2499 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5099f8` | CRunningScript::ProcessCommands2400To2499 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x509a0c` | CRunningScript::ProcessCommands2400To2499 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x509a3c` | CRunningScript::ProcessCommands2400To2499 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x551500` | CEventHandler::ComputeEventResponseTask | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93f000` | — | CTaskManager::GetTaskSecondary | CTaskManager | DATA | Yes | Yes |

## Class Context: `CTaskManager`

```mermaid
classDiagram
    class CTaskManager {
        CTask *[5] m_tasks
        CTask *[6] m_tasksSecondary
        CPed * m_pPed
        GetSimplestActiveTask()
        FindActiveTaskByType()
        FindTaskByType()
        GetTaskSecondary()
        SetTaskSecondary()
    }
    note "No inheritance relations found"
```

