# Function: `LookAt`

> **Qualified Name:** `IKChainManager_c::LookAt`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31ff90` |
| **Signature** | `void LookAt(IKChainManager_c * this, char * idString, CPed * pPed, CEntity * pEntity, int32 time, int32 offsetBoneTag, RwV3d * pOffsetPos, bool8 useTorso, float speed, int32 blendTime, int32 priority, bool8 fromScript)` |
| **Return Type** | `void` |
| **Namespace** | `IKChainManager_c` |
| **Class** | `IKChainManager_c` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31ff90` .. `0x31ff9f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31ff90
 * Qualified namespace: IKChainManager_c
 * Class / struct (namespace): IKChainManager_c
 * Signature: void LookAt(IKChainManager_c * this, char * idString, CPed * pPed, CEntity * pEntity, int32 time, int32 offsetBoneTag, RwV3d * pOffsetPos, bool8 useTorso, float speed, int32 blendTime, int32 priority, bool8 fromScript)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: LookAt @ 0x6d3884 | IKChainManager_c
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: CEntity * | CEntity
 * TYPE: RwV3d * | RwV3d
 * TYPE: float | float
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: IKChainManager_c * | IKChainManager_c
 * TYPE: CPed * | CPed
 * TYPE: char * | char
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void __thiscall
IKChainManager_c::LookAt
          (IKChainManager_c *this,char *idString,CPed *pPed,CEntity *pEntity,int32 time,
          int32 offsetBoneTag,RwV3d *pOffsetPos,bool8 useTorso,float speed,int32 blendTime,
          int32 priority,bool8 fromScript)

{
  LookAt(this,idString,pPed,pEntity,time,offsetBoneTag,pOffsetPos,useTorso,speed,blendTime,priority,
         fromScript);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31ff9c` | **CALL** | `` | `(ram, 0x6d3884, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x31ff9c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| time | (register, 0x4020, 4) | ? | — | 11 | 11 | 0 |
| pEntity | (register, 0x4018, 8) | ? | — | 11 | 11 | 0 |
| pOffsetPos | (register, 0x4030, 8) | ? | — | 11 | 11 | 0 |
| offsetBoneTag | (register, 0x4028, 4) | ? | — | 11 | 11 | 0 |
| speed | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |
| useTorso | (register, 0x4038, 1) | ? | — | 11 | 11 | 0 |
| priority | (stack, 0x8, 4) | ? | — | 11 | 11 | 0 |
| blendTime | (stack, 0x0, 4) | ? | — | 11 | 11 | 0 |
| fromScript | (stack, 0x10, 1) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| pPed | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |
| idString | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| time | typedef int32 sdword | 1 |
| pEntity | CEntity * | 1 |
| pOffsetPos | RwV3d * | 1 |
| offsetBoneTag | typedef int32 sdword | 1 |
| speed | float | 1 |
| useTorso | typedef bool8 uchar | 1 |
| priority | typedef int32 sdword | 1 |
| blendTime | typedef int32 sdword | 1 |
| fromScript | typedef bool8 uchar | 1 |
| this | IKChainManager_c * | 1 |
| pPed | CPed * | 1 |
| idString | char * | 1 |

### SSA Def-Use Graph

Nodes: 12 | Edges: 12

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31ff90 | — |
| stmt_0 | StmtNode | call | 0x31ff9c | 0 |
| expr_1 | ExprNode | None (ram, 0x6d3884, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x31ff9c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31ff9c | (ram, 0x6d3884, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x4018, 8), (register, 0x4020, 4), (register, 0x4028, 4), (register, 0x4030, 8), (register, 0x4038, 1), (register, 0x5000, 4), (stack, 0x0, 4), (stack, 0x8, 4), (stack, 0x10, 1)) |  | (ram, 0x6d3884, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x31ff9c | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| 0 | blendTime | typedef int32 sdword | parameter | 0 | 0 | 0 |
| 8 | priority | typedef int32 sdword | parameter | 0 | 0 | 0 |
| 16 | fromScript | typedef bool8 uchar | parameter | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31ff90\n0x31ff9c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31ff90 | 0x31ff9c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31ff90\n0x31ff9f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31ff90 | 0x31ff9f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | time | typedef int32 sdword |
| parameter | pEntity | CEntity * |
| parameter | pOffsetPos | RwV3d * |
| parameter | offsetBoneTag | typedef int32 sdword |
| parameter | speed | float |
| parameter | useTorso | typedef bool8 uchar |
| parameter | priority | typedef int32 sdword |
| parameter | blendTime | typedef int32 sdword |
| parameter | fromScript | typedef bool8 uchar |
| parameter | this | IKChainManager_c * |
| parameter | pPed | CPed * |
| parameter | idString | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6d3884, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    LookAt["LookAt"]
    ComputePlayerCollisionWithPedResponse_caller["ComputePlayerCollisionWithPedResponse"]
    ComputePlayerCollisionWithPedResponse_caller --> LookAt
    CreateFirstSubTask_caller["CreateFirstSubTask"]
    CreateFirstSubTask_caller --> LookAt
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> LookAt
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> LookAt
    ComputeDeadPedResponse_caller["ComputeDeadPedResponse"]
    ComputeDeadPedResponse_caller --> LookAt
    Update_caller["Update"]
    Update_caller --> LookAt
    ComputePedCollisionWithPedResponse_caller["ComputePedCollisionWithPedResponse"]
    ComputePedCollisionWithPedResponse_caller --> LookAt
    AimGun_caller["AimGun"]
    AimGun_caller --> LookAt
    ProcessPlayerWeapon_caller["ProcessPlayerWeapon"]
    ProcessPlayerWeapon_caller --> LookAt
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> LookAt
    CreateFirstSubTask_caller["CreateFirstSubTask"]
    CreateFirstSubTask_caller --> LookAt
    Process_FollowPed_SA_caller["Process_FollowPed_SA"]
    Process_FollowPed_SA_caller --> LookAt
    ComputeVehicleCollisionResponse_caller["ComputeVehicleCollisionResponse"]
    ComputeVehicleCollisionResponse_caller --> LookAt
    ComputeGreetResponse_caller["ComputeGreetResponse"]
    ComputeGreetResponse_caller --> LookAt
    CreateFirstSubTask_caller["CreateFirstSubTask"]
    CreateFirstSubTask_caller --> LookAt
    CreateSubTask_caller["CreateSubTask"]
    CreateSubTask_caller --> LookAt
    ProcessCommands1600To1699_caller["ProcessCommands1600To1699"]
    ProcessCommands1600To1699_caller --> LookAt
    CreateNextSubTask_caller["CreateNextSubTask"]
    CreateNextSubTask_caller --> LookAt
    SetUpIK_caller["SetUpIK"]
    SetUpIK_caller --> LookAt
    SetUpIK_caller["SetUpIK"]
    SetUpIK_caller --> LookAt
    TriggerLookAt_caller["TriggerLookAt"]
    TriggerLookAt_caller --> LookAt
    CreateFirstSubTask_caller["CreateFirstSubTask"]
    CreateFirstSubTask_caller --> LookAt
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> LookAt
    SetUpIK_caller["SetUpIK"]
    SetUpIK_caller --> LookAt
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> LookAt
    ComputeBuildingCollisionResponse_caller["ComputeBuildingCollisionResponse"]
    ComputeBuildingCollisionResponse_caller --> LookAt
    ComputePedCollisionWithPlayerResponse_caller["ComputePedCollisionWithPlayerResponse"]
    ComputePedCollisionWithPlayerResponse_caller --> LookAt
    CreateFirstSubTask_caller["CreateFirstSubTask"]
    CreateFirstSubTask_caller --> LookAt
    ComputeSexyVehicleResponse_caller["ComputeSexyVehicleResponse"]
    ComputeSexyVehicleResponse_caller --> LookAt
    ReactToVehicleDamage_caller["ReactToVehicleDamage"]
    ReactToVehicleDamage_caller --> LookAt
    ComputeEventResponseTask_caller["ComputeEventResponseTask"]
    ComputeEventResponseTask_caller --> LookAt
    ComputeDoDealResponse_caller["ComputeDoDealResponse"]
    ComputeDoDealResponse_caller --> LookAt
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> LookAt
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> LookAt
    ProcessCommands1400To1499_caller["ProcessCommands1400To1499"]
    ProcessCommands1400To1499_caller --> LookAt
    CreateNextSubTask_caller["CreateNextSubTask"]
    CreateNextSubTask_caller --> LookAt
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> LookAt
    SetUpIK_caller["SetUpIK"]
    SetUpIK_caller --> LookAt
    LookAtInterestingEntities_caller["LookAtInterestingEntities"]
    LookAtInterestingEntities_caller --> LookAt
    AffectsPed_caller["AffectsPed"]
    AffectsPed_caller --> LookAt
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> LookAt
    CreateFirstSubTask_caller["CreateFirstSubTask"]
    CreateFirstSubTask_caller --> LookAt
    CreateNextSubTask_AfterSimpleCarAlign_caller["CreateNextSubTask_AfterSimpleCarAlign"]
    CreateNextSubTask_AfterSimpleCarAlign_caller --> LookAt
    TriggerIK_caller["TriggerIK"]
    TriggerIK_caller --> LookAt
    ComputeVehiclePotentialCollisionResponse_caller["ComputeVehiclePotentialCollisionResponse"]
    ComputeVehiclePotentialCollisionResponse_caller --> LookAt
    ScanForStuff_caller["ScanForStuff"]
    ScanForStuff_caller --> LookAt
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> LookAt
    LookAt_callee["LookAt"]
    LookAt -->|"call"| LookAt_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ComputePlayerCollisionWithPedResponse` | `CEventHandler` | `0x5532c0` |
| `CreateFirstSubTask` | `CTaskComplexTreatAccident` | `0x7225d4` |
| `ProcessPed` | `CTaskInteriorSitInChair` | `0x7421c0` |
| `ControlSubTask` | `CTaskGangHassleVehicle` | `0x72c67c` |
| `ComputeDeadPedResponse` | `CEventHandler` | `0x555000` |
| `Update` | `CPedToPlayerConversations` | `0x4c6c88` |
| `ComputePedCollisionWithPedResponse` | `CEventHandler` | `0x552030` |
| `AimGun` | `CTaskSimpleUseGun` | `0x6deef4` |
| `ProcessPlayerWeapon` | `CTaskSimplePlayerOnFoot` | `0x75329c` |
| `ControlSubTask` | `CTaskComplexBeInCouple` | `0x752144` |
| `CreateFirstSubTask` | `CTaskComplexSignalAtPed` | `0x72e304` |
| `Process_FollowPed_SA` | `CCam` | `0x5a22b8` |
| `ComputeVehicleCollisionResponse` | `CEventHandler` | `0x551b7c` |
| `ComputeGreetResponse` | `CGroupEventHandler` | `0x6b125c` |
| `CreateFirstSubTask` | `CTaskComplexInvestigateDeadPed` | `0x7655c8` |
| `CreateSubTask` | `CTaskComplexInvestigateDeadPed` | `0x765390` |
| `ProcessCommands1600To1699` | `CRunningScript` | `0x52627c` |
| `CreateNextSubTask` | `CTaskComplexInvestigateDeadPed` | `0x765258` |
| `SetUpIK` | `CTaskSimpleGoTo` | `0x731794` |
| `SetUpIK` | `CTaskComplexAvoidEntity` | `0x738f88` |
| `TriggerLookAt` | `CEventEditableResponse` | `0x54279c` |
| `CreateFirstSubTask` | `CTaskComplexInvestigateDisturbance` | `0x73dc30` |
| `ControlSubTask` | `CTaskComplexSmartFleePoint` | `0x726520` |
| `SetUpIK` | `CTaskComplexAvoidOtherPedWhileWandering` | `0x73878c` |
| `ControlSubTask` | `CTaskComplexGangLeader` | `0x7288bc` |
| `ComputeBuildingCollisionResponse` | `CEventHandler` | `0x553930` |
| `ComputePedCollisionWithPlayerResponse` | `CEventHandler` | `0x552adc` |
| `CreateFirstSubTask` | `CTaskComplexSmartFleeEntity` | `0x726b58` |
| `ComputeSexyVehicleResponse` | `CEventHandler` | `0x55615c` |
| `ReactToVehicleDamage` | `CVehicle` | `0x7b3f7c` |
| `ComputeEventResponseTask` | `CEventHandler` | `0x550bf4` |
| `ComputeDoDealResponse` | `CGroupEventHandler` | `0x6b0f8c` |
| `ProcessPed` | `CTaskSimpleTriggerLookAt` | `0x6f7fac` |
| `ControlSubTask` | `CTaskComplexStareAtPed` | `0x72db5c` |
| `ProcessCommands1400To1499` | `CRunningScript` | `0x51f598` |
| `CreateNextSubTask` | `CTaskComplexProstituteSolicit` | `0x730174` |
| `ProcessPed` | `CTaskSimpleSitIdle` | `0x6f1b0c` |
| `SetUpIK` | `CTaskSimpleAchieveHeading` | `0x7321a4` |
| `LookAtInterestingEntities` | `CPedIntelligence` | `0x6bd914` |
| `AffectsPed` | `CEventAttractor` | `0x547c88` |
| `ControlSubTask` | `CTaskComplexFleePoint` | `0x7258e8` |
| `CreateFirstSubTask` | `CTaskComplexFleeEntity` | `0x725d9c` |
| `CreateNextSubTask_AfterSimpleCarAlign` | `CTaskComplexEnterCar` | `0x6ffee0` |
| `TriggerIK` | `CTaskSimpleCarDrive` | `0x704aec` |
| `ComputeVehiclePotentialCollisionResponse` | `CEventHandler` | `0x555220` |
| `ScanForStuff` | `CTaskInteriorBeInShop` | `0x7411e8` |
| `ControlSubTask` | `CTaskComplexGangFollower` | `0x72a4c8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `LookAt` | `IKChainManager_c` | `0x6d3884` | `0x31ff9c` | No | No |  |

## Reference Graph

**Incoming:** 73 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x704bac` | CTaskSimpleCarDrive::TriggerIK | CTaskSimpleCarDrive | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54283c` | CEventEditableResponse::TriggerLookAt | CEventEditableResponse | UNCONDITIONAL_CALL | Yes | Yes |
| `0x547f58` | CEventAttractor::AffectsPed | CEventAttractor | UNCONDITIONAL_CALL | Yes | Yes |
| `0x551df8` | CEventHandler::ComputeVehicleCollisionResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x551f6c` | CEventHandler::ComputeVehicleCollisionResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55236c` | CEventHandler::ComputePedCollisionWithPedResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55245c` | CEventHandler::ComputePedCollisionWithPedResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x552510` | CEventHandler::ComputePedCollisionWithPedResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x552560` | CEventHandler::ComputePedCollisionWithPedResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55264c` | CEventHandler::ComputePedCollisionWithPedResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x552700` | CEventHandler::ComputePedCollisionWithPedResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x552794` | CEventHandler::ComputePedCollisionWithPedResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5527ec` | CEventHandler::ComputePedCollisionWithPedResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x552de0` | CEventHandler::ComputePedCollisionWithPlayerResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x552ed0` | CEventHandler::ComputePedCollisionWithPlayerResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x553094` | CEventHandler::ComputePedCollisionWithPlayerResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5534d0` | CEventHandler::ComputePlayerCollisionWithPedResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5535d8` | CEventHandler::ComputePlayerCollisionWithPedResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x553660` | CEventHandler::ComputePlayerCollisionWithPedResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x553728` | CEventHandler::ComputePlayerCollisionWithPedResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5537b0` | CEventHandler::ComputePlayerCollisionWithPedResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x553840` | CEventHandler::ComputePlayerCollisionWithPedResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x553e04` | CEventHandler::ComputeBuildingCollisionResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x555148` | CEventHandler::ComputeDeadPedResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5554ac` | CEventHandler::ComputeVehiclePotentialCollisionResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x555a04` | CEventHandler::ComputeVehiclePotentialCollisionResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5561f4` | CEventHandler::ComputeSexyVehicleResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5a3084` | CCam::Process_FollowPed_SA | CCam | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b11d8` | CGroupEventHandler::ComputeDoDealResponse | CGroupEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b14cc` | CGroupEventHandler::ComputeGreetResponse | CGroupEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6bdae0` | CPedIntelligence::LookAtInterestingEntities | CPedIntelligence | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6df158` | CTaskSimpleUseGun::AimGun | CTaskSimpleUseGun | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6df27c` | CTaskSimpleUseGun::AimGun | CTaskSimpleUseGun | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6df450` | CTaskSimpleUseGun::AimGun | CTaskSimpleUseGun | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6df574` | CTaskSimpleUseGun::AimGun | CTaskSimpleUseGun | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f1e84` | CTaskSimpleSitIdle::ProcessPed | CTaskSimpleSitIdle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f800c` | CTaskSimpleTriggerLookAt::ProcessPed | CTaskSimpleTriggerLookAt | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7004fc` | CTaskComplexEnterCar::CreateNextSubTask_AfterSimpleCarAlign | CTaskComplexEnterCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7005b0` | CTaskComplexEnterCar::CreateNextSubTask_AfterSimpleCarAlign | CTaskComplexEnterCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x722674` | CTaskComplexTreatAccident::CreateFirstSubTask | CTaskComplexTreatAccident | UNCONDITIONAL_CALL | Yes | Yes |
| `0x725a2c` | CTaskComplexFleePoint::ControlSubTask | CTaskComplexFleePoint | UNCONDITIONAL_CALL | Yes | Yes |
| `0x725e64` | CTaskComplexFleeEntity::CreateFirstSubTask | CTaskComplexFleeEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7267e8` | CTaskComplexSmartFleePoint::ControlSubTask | CTaskComplexSmartFleePoint | UNCONDITIONAL_CALL | Yes | Yes |
| `0x726c38` | CTaskComplexSmartFleeEntity::CreateFirstSubTask | CTaskComplexSmartFleeEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x728cb4` | CTaskComplexGangLeader::ControlSubTask | CTaskComplexGangLeader | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72aa7c` | CTaskComplexGangFollower::ControlSubTask | CTaskComplexGangFollower | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72c93c` | CTaskGangHassleVehicle::ControlSubTask | CTaskGangHassleVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72dd2c` | CTaskComplexStareAtPed::ControlSubTask | CTaskComplexStareAtPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72dea4` | CTaskComplexStareAtPed::ControlSubTask | CTaskComplexStareAtPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72e3d8` | CTaskComplexSignalAtPed::CreateFirstSubTask | CTaskComplexSignalAtPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x730224` | CTaskComplexProstituteSolicit::CreateNextSubTask | CTaskComplexProstituteSolicit | UNCONDITIONAL_CALL | Yes | Yes |
| `0x730284` | CTaskComplexProstituteSolicit::CreateNextSubTask | CTaskComplexProstituteSolicit | UNCONDITIONAL_CALL | Yes | Yes |
| `0x731958` | CTaskSimpleGoTo::SetUpIK | CTaskSimpleGoTo | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7322f0` | CTaskSimpleAchieveHeading::SetUpIK | CTaskSimpleAchieveHeading | UNCONDITIONAL_CALL | Yes | Yes |
| `0x738950` | CTaskComplexAvoidOtherPedWhileWandering::SetUpIK | CTaskComplexAvoidOtherPedWhileWandering | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73914c` | CTaskComplexAvoidEntity::SetUpIK | CTaskComplexAvoidEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73ddd0` | CTaskComplexInvestigateDisturbance::CreateFirstSubTask | CTaskComplexInvestigateDisturbance | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7412e8` | CTaskInteriorBeInShop::ScanForStuff | CTaskInteriorBeInShop | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7426b8` | CTaskInteriorSitInChair::ProcessPed | CTaskInteriorSitInChair | UNCONDITIONAL_CALL | Yes | Yes |
| `0x752660` | CTaskComplexBeInCouple::ControlSubTask | CTaskComplexBeInCouple | UNCONDITIONAL_CALL | Yes | Yes |
| `0x75270c` | CTaskComplexBeInCouple::ControlSubTask | CTaskComplexBeInCouple | UNCONDITIONAL_CALL | Yes | Yes |
| `0x753e40` | CTaskSimplePlayerOnFoot::ProcessPlayerWeapon | CTaskSimplePlayerOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x765318` | CTaskComplexInvestigateDeadPed::CreateNextSubTask | CTaskComplexInvestigateDeadPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x765498` | CTaskComplexInvestigateDeadPed::CreateSubTask | CTaskComplexInvestigateDeadPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76569c` | CTaskComplexInvestigateDeadPed::CreateFirstSubTask | CTaskComplexInvestigateDeadPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b404c` | CVehicle::ReactToVehicleDamage | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7b40e8` | CVehicle::ReactToVehicleDamage | CVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c7e34` | CPedToPlayerConversations::Update | CPedToPlayerConversations | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c7e70` | CPedToPlayerConversations::Update | CPedToPlayerConversations | UNCONDITIONAL_CALL | Yes | Yes |
| `0x528724` | CRunningScript::ProcessCommands1600To1699 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52a9e8` | — | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52136c` | CRunningScript::ProcessCommands1400To1499 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55115c` | CEventHandler::ComputeEventResponseTask | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x941000` | — | IKChainManager_c::LookAt | IKChainManager_c | DATA | Yes | Yes |

## Class Context: `IKChainManager_c`

```mermaid
classDiagram
    class IKChainManager_c {
        IKChain_c[32] m_ikChains
        List_c m_ikChainList
        List_c m_ikChainPool
        IsArmPointing()
        IKChainManager_c()
        IsLooking()
        AddIKChain()
        LookAt()
    }
    note "No inheritance relations found"
```

