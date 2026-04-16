# Function: `CTaskComplexKillPedOnFoot`

> **Qualified Name:** `CTaskComplexKillPedOnFoot::CTaskComplexKillPedOnFoot`

| Property | Value |
| -------- | ----- |
| **Address** | `0x328040` |
| **Signature** | `void CTaskComplexKillPedOnFoot(CTaskComplexKillPedOnFoot * this, CPed * pTargetPed, int32 nDuration, uint32 nDuckingConditions, uint32 nTimeToDuck, uint32 nPercentageDuckChance, Int32 nCompetence)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexKillPedOnFoot` |
| **Class** | `CTaskComplexKillPedOnFoot` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x328040` .. `0x32804f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x328040
 * Qualified namespace: CTaskComplexKillPedOnFoot
 * Class / struct (namespace): CTaskComplexKillPedOnFoot
 * Signature: void CTaskComplexKillPedOnFoot(CTaskComplexKillPedOnFoot * this, CPed * pTargetPed, int32 nDuration, uint32 nDuckingConditions, uint32 nTimeToDuck, uint32 nPercentageDuckChance, Int32 nCompetence)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskComplexKillPedOnFoot @ 0x6e2fc0 | CTaskComplexKillPedOnFoot
 * TYPE: CTaskComplexKillPedOnFoot * | CTaskComplexKillPedOnFoot
 * TYPE: CPed * | CPed
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void __thiscall
CTaskComplexKillPedOnFoot::CTaskComplexKillPedOnFoot
          (CTaskComplexKillPedOnFoot *this,CPed *pTargetPed,int32 nDuration,
          uint32 nDuckingConditions,uint32 nTimeToDuck,uint32 nPercentageDuckChance,
          Int32 nCompetence)

{
  CTaskComplexKillPedOnFoot
            (this,pTargetPed,nDuration,nDuckingConditions,nTimeToDuck,nPercentageDuckChance,
             nCompetence);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32804c` | **CALL** | `` | `(ram, 0x6e2fc0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x32804c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| pTargetPed | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| nDuckingConditions | (register, 0x4018, 4) | ? | — | 11 | 11 | 0 |
| nDuration | (register, 0x4010, 4) | ? | — | 11 | 11 | 0 |
| nPercentageDuckChance | (register, 0x4028, 4) | ? | — | 11 | 11 | 0 |
| nTimeToDuck | (register, 0x4020, 4) | ? | — | 11 | 11 | 0 |
| nCompetence | (register, 0x4030, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexKillPedOnFoot * | 1 |
| pTargetPed | CPed * | 1 |
| nDuckingConditions | typedef uint32 dword | 1 |
| nDuration | typedef int32 sdword | 1 |
| nPercentageDuckChance | typedef uint32 dword | 1 |
| nTimeToDuck | typedef uint32 dword | 1 |
| nCompetence | typedef Int32 sdword | 1 |

### SSA Def-Use Graph

Nodes: 7 | Edges: 7

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x328040 | — |
| stmt_0 | StmtNode | call | 0x32804c | 0 |
| expr_1 | ExprNode | None (ram, 0x6e2fc0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x32804c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32804c | (ram, 0x6e2fc0, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 4), (register, 0x4018, 4), (register, 0x4020, 4), (register, 0x4028, 4), (register, 0x4030, 4)) |  | (ram, 0x6e2fc0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x32804c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x328040\n0x32804c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x328040 | 0x32804c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x328040\n0x32804f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x328040 | 0x32804f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexKillPedOnFoot * |
| parameter | pTargetPed | CPed * |
| parameter | nDuckingConditions | typedef uint32 dword |
| parameter | nDuration | typedef int32 sdword |
| parameter | nPercentageDuckChance | typedef uint32 dword |
| parameter | nTimeToDuck | typedef uint32 dword |
| parameter | nCompetence | typedef Int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6e2fc0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskComplexKillPedOnFoot["CTaskComplexKillPedOnFoot"]
    ComputeVehicleDamageResponse_caller["ComputeVehicleDamageResponse"]
    ComputeVehicleDamageResponse_caller --> CTaskComplexKillPedOnFoot
    AllocateTasks_caller["AllocateTasks"]
    AllocateTasks_caller --> CTaskComplexKillPedOnFoot
    AllocateTasks_caller["AllocateTasks"]
    AllocateTasks_caller --> CTaskComplexKillPedOnFoot
    ComputeGotKnockedOverByCarResponse_caller["ComputeGotKnockedOverByCarResponse"]
    ComputeGotKnockedOverByCarResponse_caller --> CTaskComplexKillPedOnFoot
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> CTaskComplexKillPedOnFoot
    CreateTask_caller["CreateTask"]
    CreateTask_caller --> CTaskComplexKillPedOnFoot
    ProcessCommands1900To1999_caller["ProcessCommands1900To1999"]
    ProcessCommands1900To1999_caller --> CTaskComplexKillPedOnFoot
    Update_caller["Update"]
    Update_caller --> CTaskComplexKillPedOnFoot
    ComputeDraggedOutCarResponse_caller["ComputeDraggedOutCarResponse"]
    ComputeDraggedOutCarResponse_caller --> CTaskComplexKillPedOnFoot
    ComputeLowAngerAtPlayerResponse_caller["ComputeLowAngerAtPlayerResponse"]
    ComputeLowAngerAtPlayerResponse_caller --> CTaskComplexKillPedOnFoot
    ComputeHighAngerAtPlayerResponse_caller["ComputeHighAngerAtPlayerResponse"]
    ComputeHighAngerAtPlayerResponse_caller --> CTaskComplexKillPedOnFoot
    ComputeKillPlayerBasicResponse_caller["ComputeKillPlayerBasicResponse"]
    ComputeKillPlayerBasicResponse_caller --> CTaskComplexKillPedOnFoot
    ComputeShotFiredResponse_caller["ComputeShotFiredResponse"]
    ComputeShotFiredResponse_caller --> CTaskComplexKillPedOnFoot
    ProcessCommands1500To1599_caller["ProcessCommands1500To1599"]
    ProcessCommands1500To1599_caller --> CTaskComplexKillPedOnFoot
    ComputeSpecialResponse_caller["ComputeSpecialResponse"]
    ComputeSpecialResponse_caller --> CTaskComplexKillPedOnFoot
    CreateNextSubTask_caller["CreateNextSubTask"]
    CreateNextSubTask_caller --> CTaskComplexKillPedOnFoot
    CreateNextSubTask_caller["CreateNextSubTask"]
    CreateNextSubTask_caller --> CTaskComplexKillPedOnFoot
    CreateSubTask_caller["CreateSubTask"]
    CreateSubTask_caller --> CTaskComplexKillPedOnFoot
    ComputePedThreatResponse_caller["ComputePedThreatResponse"]
    ComputePedThreatResponse_caller --> CTaskComplexKillPedOnFoot
    ComputeEventResponseTask_caller["ComputeEventResponseTask"]
    ComputeEventResponseTask_caller --> CTaskComplexKillPedOnFoot
    TellGangMembersTo_caller["TellGangMembersTo"]
    TellGangMembersTo_caller --> CTaskComplexKillPedOnFoot
    CreateSubTask_caller["CreateSubTask"]
    CreateSubTask_caller --> CTaskComplexKillPedOnFoot
    CreateDefendingGroup_caller["CreateDefendingGroup"]
    CreateDefendingGroup_caller --> CTaskComplexKillPedOnFoot
    ComputePersonalityResponseToDamage_caller["ComputePersonalityResponseToDamage"]
    ComputePersonalityResponseToDamage_caller --> CTaskComplexKillPedOnFoot
    AllocateTasks_caller["AllocateTasks"]
    AllocateTasks_caller --> CTaskComplexKillPedOnFoot
    ComputePedEnteredVehicleResponse_caller["ComputePedEnteredVehicleResponse"]
    ComputePedEnteredVehicleResponse_caller --> CTaskComplexKillPedOnFoot
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> CTaskComplexKillPedOnFoot
    GenerateRoadBlockPedsForCar_caller["GenerateRoadBlockPedsForCar"]
    GenerateRoadBlockPedsForCar_caller --> CTaskComplexKillPedOnFoot
    AllocateTasks_caller["AllocateTasks"]
    AllocateTasks_caller --> CTaskComplexKillPedOnFoot
    CreateAttackWave_caller["CreateAttackWave"]
    CreateAttackWave_caller --> CTaskComplexKillPedOnFoot
    ComputeSeenCopResponse_caller["ComputeSeenCopResponse"]
    ComputeSeenCopResponse_caller --> CTaskComplexKillPedOnFoot
    AllocateTasks_caller["AllocateTasks"]
    AllocateTasks_caller --> CTaskComplexKillPedOnFoot
    ComputeGunAimedAtResponse_caller["ComputeGunAimedAtResponse"]
    ComputeGunAimedAtResponse_caller --> CTaskComplexKillPedOnFoot
    CreateWaitingCoppers_caller["CreateWaitingCoppers"]
    CreateWaitingCoppers_caller --> CTaskComplexKillPedOnFoot
    CTaskComplexKillPedOnFoot_callee["CTaskComplexKillPedOnFoot"]
    CTaskComplexKillPedOnFoot -->|"call"| CTaskComplexKillPedOnFoot_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ComputeVehicleDamageResponse` | `CEventHandler` | `0x558c84` |
| `AllocateTasks` | `CTaskAllocatorKillOnFoot` | `0x768dec` |
| `AllocateTasks` | `CTaskAllocatorPlayerCommandAttack` | `0x7697e0` |
| `ComputeGotKnockedOverByCarResponse` | `CEventHandler` | `0x5593ec` |
| `ControlSubTask` | `CTaskGangHassleVehicle` | `0x72c67c` |
| `CreateTask` | `CTaskComplexKillPedOnFoot` | `0x68a908` |
| `ProcessCommands1900To1999` | `CRunningScript` | `0x4fc33c` |
| `Update` | `CPedToPlayerConversations` | `0x4c6c88` |
| `ComputeDraggedOutCarResponse` | `CEventHandler` | `0x553e4c` |
| `ComputeLowAngerAtPlayerResponse` | `CEventHandler` | `0x558358` |
| `ComputeHighAngerAtPlayerResponse` | `CEventHandler` | `0x558458` |
| `ComputeKillPlayerBasicResponse` | `CGroupEventHandler` | `0x6b16f8` |
| `ComputeShotFiredResponse` | `CEventHandler` | `0x555ad0` |
| `ProcessCommands1500To1599` | `CRunningScript` | `0x521678` |
| `ComputeSpecialResponse` | `CEventHandler` | `0x5590d4` |
| `CreateNextSubTask` | `CTaskComplexKillCriminal` | `0x75b480` |
| `CreateNextSubTask` | `CTaskComplexArrestPed` | `0x759100` |
| `CreateSubTask` | `CTaskComplexArrestPed` | `0x75949c` |
| `ComputePedThreatResponse` | `CEventHandler` | `0x55781c` |
| `ComputeEventResponseTask` | `CEventHandler` | `0x550bf4` |
| `TellGangMembersTo` | `CGangWars` | `0x4d0348` |
| `CreateSubTask` | `CTaskComplexKillCriminal` | `0x75b25c` |
| `CreateDefendingGroup` | `CGangWars` | `0x4d3078` |
| `ComputePersonalityResponseToDamage` | `CEventHandler` | `0x559c90` |
| `AllocateTasks` | `CTaskAllocatorKillThreatsBasic` | `0x769bd8` |
| `ComputePedEnteredVehicleResponse` | `CEventHandler` | `0x556598` |
| `ControlSubTask` | `CTaskGangHasslePed` | `0x72d560` |
| `GenerateRoadBlockPedsForCar` | `CRoadBlocks` | `0x4eeaf0` |
| `AllocateTasks` | `CTaskAllocatorKillThreatsBasicRandomGroup` | `0x76a38c` |
| `CreateAttackWave` | `CGangWars` | `0x4d212c` |
| `ComputeSeenCopResponse` | `CEventHandler` | `0x5580a4` |
| `AllocateTasks` | `CTaskAllocatorKillThreatsDriveby` | `0x76a8c8` |
| `ComputeGunAimedAtResponse` | `CEventHandler` | `0x556f84` |
| `CreateWaitingCoppers` | `CPopulation` | `0x6cfb14` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskComplexKillPedOnFoot` | `CTaskComplexKillPedOnFoot` | `0x6e2fc0` | `0x32804c` | No | No |  |

## Reference Graph

**Incoming:** 39 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x68a988` | CTaskComplexKillPedOnFoot::CreateTask | CTaskComplexKillPedOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d046c` | CGangWars::TellGangMembersTo | CGangWars | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d347c` | CGangWars::CreateDefendingGroup | CGangWars | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4d2918` | CGangWars::CreateAttackWave | CGangWars | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4ef1e8` | CRoadBlocks::GenerateRoadBlockPedsForCar | CRoadBlocks | UNCONDITIONAL_CALL | Yes | Yes |
| `0x55449c` | CEventHandler::ComputeDraggedOutCarResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x559de4` | CEventHandler::ComputePersonalityResponseToDamage | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x555d0c` | CEventHandler::ComputeShotFiredResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5567dc` | CEventHandler::ComputePedEnteredVehicleResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x557240` | CEventHandler::ComputeGunAimedAtResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x558154` | CEventHandler::ComputeSeenCopResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x558444` | CEventHandler::ComputeLowAngerAtPlayerResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x558544` | CEventHandler::ComputeHighAngerAtPlayerResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x558d70` | CEventHandler::ComputeVehicleDamageResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x558f8c` | CEventHandler::ComputeVehicleDamageResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x559268` | CEventHandler::ComputeSpecialResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x559504` | CEventHandler::ComputeGotKnockedOverByCarResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6b1768` | CGroupEventHandler::ComputeKillPlayerBasicResponse | CGroupEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6cfffc` | CPopulation::CreateWaitingCoppers | CPopulation | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72c814` | CTaskGangHassleVehicle::ControlSubTask | CTaskGangHassleVehicle | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72d7a0` | CTaskGangHasslePed::ControlSubTask | CTaskGangHasslePed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x759480` | CTaskComplexArrestPed::CreateNextSubTask | CTaskComplexArrestPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x759530` | CTaskComplexArrestPed::CreateSubTask | CTaskComplexArrestPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x75b3f8` | CTaskComplexKillCriminal::CreateSubTask | CTaskComplexKillCriminal | UNCONDITIONAL_CALL | Yes | Yes |
| `0x75b8cc` | CTaskComplexKillCriminal::CreateNextSubTask | CTaskComplexKillCriminal | UNCONDITIONAL_CALL | Yes | Yes |
| `0x769030` | CTaskAllocatorKillOnFoot::AllocateTasks | CTaskAllocatorKillOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7691f4` | CTaskAllocatorKillOnFoot::AllocateTasks | CTaskAllocatorKillOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x769930` | CTaskAllocatorPlayerCommandAttack::AllocateTasks | CTaskAllocatorPlayerCommandAttack | UNCONDITIONAL_CALL | Yes | Yes |
| `0x769d9c` | CTaskAllocatorKillThreatsBasic::AllocateTasks | CTaskAllocatorKillThreatsBasic | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76a5f8` | CTaskAllocatorKillThreatsBasicRandomGroup::AllocateTasks | CTaskAllocatorKillThreatsBasicRandomGroup | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76ab30` | CTaskAllocatorKillThreatsDriveby::AllocateTasks | CTaskAllocatorKillThreatsDriveby | UNCONDITIONAL_CALL | Yes | Yes |
| `0x557e68` | CEventHandler::ComputePedThreatResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x557eb0` | CEventHandler::ComputePedThreatResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c79a0` | CPedToPlayerConversations::Update | CPedToPlayerConversations | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4c7b4c` | CPedToPlayerConversations::Update | CPedToPlayerConversations | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fda90` | CRunningScript::ProcessCommands1900To1999 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x522a4c` | CRunningScript::ProcessCommands1500To1599 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x522f40` | CRunningScript::ProcessCommands1500To1599 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x551890` | CEventHandler::ComputeEventResponseTask | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x945000` | — | CTaskComplexKillPedOnFoot::CTaskComplexKillPedOnFoot | CTaskComplexKillPedOnFoot | DATA | Yes | Yes |

## Class Context: `CTaskComplexKillPedOnFoot`

```mermaid
classDiagram
    class CTaskComplexKillPedOnFoot {
        CTaskComplex super_CTaskComplex
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CreateTask()
        CTaskComplexKillPedOnFoot()
        ~CTaskComplexKillPedOnFoot()
        CreateTask()
        CTaskComplexKillPedOnFoot()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x933c80`
