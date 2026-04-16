# Function: `CTaskComplexGoToPointAndStandStill`

> **Qualified Name:** `CTaskComplexGoToPointAndStandStill::CTaskComplexGoToPointAndStandStill`

| Property | Value |
| -------- | ----- |
| **Address** | `0x319aa0` |
| **Signature** | `void CTaskComplexGoToPointAndStandStill(CTaskComplexGoToPointAndStandStill * this, int iMoveState, CVector * vTarget, float fTargetRadius, float fSlowDownDistance, bool bMustOvershootTarget, bool bStopExactly)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskComplexGoToPointAndStandStill` |
| **Class** | `CTaskComplexGoToPointAndStandStill` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x319aa0` .. `0x319aaf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x319aa0
 * Qualified namespace: CTaskComplexGoToPointAndStandStill
 * Class / struct (namespace): CTaskComplexGoToPointAndStandStill
 * Signature: void CTaskComplexGoToPointAndStandStill(CTaskComplexGoToPointAndStandStill * this, int iMoveState, CVector * vTarget, float fTargetRadius, float fSlowDownDistance, bool bMustOvershootTarget, bool bStopExactly)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskComplexGoToPointAndStandStill @ 0x732400 | CTaskComplexGoToPointAndStandStill
 * TYPE: bool | bool
 * TYPE: float | float
 * TYPE: CTaskComplexGoToPointAndStandStill * | CTaskComplexGoToPointAndStandStill
 * TYPE: int | int
 * TYPE: CVector * | CVector
 */

void __thiscall
CTaskComplexGoToPointAndStandStill::CTaskComplexGoToPointAndStandStill
          (CTaskComplexGoToPointAndStandStill *this,int iMoveState,CVector *vTarget,
          float fTargetRadius,float fSlowDownDistance,bool bMustOvershootTarget,bool bStopExactly)

{
  CTaskComplexGoToPointAndStandStill
            (this,iMoveState,vTarget,fTargetRadius,fSlowDownDistance,bMustOvershootTarget,
             bStopExactly);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x319aac` | **CALL** | `` | `(ram, 0x732400, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 1 | `0x319aac` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bMustOvershootTarget | (register, 0x4018, 1) | ? | — | 11 | 11 | 0 |
| fSlowDownDistance | (register, 0x5020, 4) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| bStopExactly | (register, 0x4020, 1) | ? | — | 11 | 11 | 0 |
| iMoveState | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| fTargetRadius | (register, 0x5000, 4) | ? | — | 11 | 11 | 0 |
| vTarget | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| bMustOvershootTarget | bool | 1 |
| fSlowDownDistance | float | 1 |
| this | CTaskComplexGoToPointAndStandStill * | 1 |
| bStopExactly | bool | 1 |
| iMoveState | int | 1 |
| fTargetRadius | float | 1 |
| vTarget | CVector * | 1 |

### SSA Def-Use Graph

Nodes: 7 | Edges: 7

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x319aa0 | — |
| stmt_0 | StmtNode | call | 0x319aac | 0 |
| expr_1 | ExprNode | None (ram, 0x732400, 8), (register, 0x4000, 8), (register, 0x4008, 4), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x319aac | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x319aac | (ram, 0x732400, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4010, 8), (register, 0x5000, 4), (register, 0x5020, 4), (register, 0x4018, 1), (register, 0x4020, 1)) |  | (ram, 0x732400, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 1 | 0x319aac | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x319aa0\n0x319aac"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x319aa0 | 0x319aac | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x319aa0\n0x319aaf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x319aa0 | 0x319aaf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | bMustOvershootTarget | bool |
| parameter | fSlowDownDistance | float |
| parameter | this | CTaskComplexGoToPointAndStandStill * |
| parameter | bStopExactly | bool |
| parameter | iMoveState | int |
| parameter | fTargetRadius | float |
| parameter | vTarget | CVector * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x732400, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskComplexGoToPointAndStandStill["CTaskComplexGoToPointAndStandStill"]
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> CTaskComplexGoToPointAndStandStill
    CreateSubTask_caller["CreateSubTask"]
    CreateSubTask_caller --> CTaskComplexGoToPointAndStandStill
    CreateSubTask_caller["CreateSubTask"]
    CreateSubTask_caller --> CTaskComplexGoToPointAndStandStill
    CreateSubTask_caller["CreateSubTask"]
    CreateSubTask_caller --> CTaskComplexGoToPointAndStandStill
    CreateSubTask_caller["CreateSubTask"]
    CreateSubTask_caller --> CTaskComplexGoToPointAndStandStill
    CreateFirstSubTask_caller["CreateFirstSubTask"]
    CreateFirstSubTask_caller --> CTaskComplexGoToPointAndStandStill
    CreateSubTask_caller["CreateSubTask"]
    CreateSubTask_caller --> CTaskComplexGoToPointAndStandStill
    ProcessCommands1900To1999_caller["ProcessCommands1900To1999"]
    ProcessCommands1900To1999_caller --> CTaskComplexGoToPointAndStandStill
    CreateSubTask_caller["CreateSubTask"]
    CreateSubTask_caller --> CTaskComplexGoToPointAndStandStill
    CreateSubTask_caller["CreateSubTask"]
    CreateSubTask_caller --> CTaskComplexGoToPointAndStandStill
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> CTaskComplexGoToPointAndStandStill
    CreateSubTask_caller["CreateSubTask"]
    CreateSubTask_caller --> CTaskComplexGoToPointAndStandStill
    CreateFirstSubTask_caller["CreateFirstSubTask"]
    CreateFirstSubTask_caller --> CTaskComplexGoToPointAndStandStill
    CreateSubTask_caller["CreateSubTask"]
    CreateSubTask_caller --> CTaskComplexGoToPointAndStandStill
    CreateSubTask_caller["CreateSubTask"]
    CreateSubTask_caller --> CTaskComplexGoToPointAndStandStill
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> CTaskComplexGoToPointAndStandStill
    CreateFirstSubTask_caller["CreateFirstSubTask"]
    CreateFirstSubTask_caller --> CTaskComplexGoToPointAndStandStill
    CreateSubTask_caller["CreateSubTask"]
    CreateSubTask_caller --> CTaskComplexGoToPointAndStandStill
    CreateDealWithNextAccidentTask_caller["CreateDealWithNextAccidentTask"]
    CreateDealWithNextAccidentTask_caller --> CTaskComplexGoToPointAndStandStill
    CreateNextSubTask_caller["CreateNextSubTask"]
    CreateNextSubTask_caller --> CTaskComplexGoToPointAndStandStill
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> CTaskComplexGoToPointAndStandStill
    CreateFirstSubTask_caller["CreateFirstSubTask"]
    CreateFirstSubTask_caller --> CTaskComplexGoToPointAndStandStill
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> CTaskComplexGoToPointAndStandStill
    ProcessCommands2000To2099_caller["ProcessCommands2000To2099"]
    ProcessCommands2000To2099_caller --> CTaskComplexGoToPointAndStandStill
    ProcessCommands1400To1499_caller["ProcessCommands1400To1499"]
    ProcessCommands1400To1499_caller --> CTaskComplexGoToPointAndStandStill
    CreateNextSubTask_caller["CreateNextSubTask"]
    CreateNextSubTask_caller --> CTaskComplexGoToPointAndStandStill
    CreateSubTask_caller["CreateSubTask"]
    CreateSubTask_caller --> CTaskComplexGoToPointAndStandStill
    CreateFirstSubTask_caller["CreateFirstSubTask"]
    CreateFirstSubTask_caller --> CTaskComplexGoToPointAndStandStill
    AllocateDefaultTasks_caller["AllocateDefaultTasks"]
    AllocateDefaultTasks_caller --> CTaskComplexGoToPointAndStandStill
    CreateSubTask_caller["CreateSubTask"]
    CreateSubTask_caller --> CTaskComplexGoToPointAndStandStill
    CreateTask_caller["CreateTask"]
    CreateTask_caller --> CTaskComplexGoToPointAndStandStill
    CreateNextSubTask_caller["CreateNextSubTask"]
    CreateNextSubTask_caller --> CTaskComplexGoToPointAndStandStill
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> CTaskComplexGoToPointAndStandStill
    CreateSubTask_caller["CreateSubTask"]
    CreateSubTask_caller --> CTaskComplexGoToPointAndStandStill
    CreateSubTask_caller["CreateSubTask"]
    CreateSubTask_caller --> CTaskComplexGoToPointAndStandStill
    Update_caller["Update"]
    Update_caller --> CTaskComplexGoToPointAndStandStill
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> CTaskComplexGoToPointAndStandStill
    CreateSubTask_caller["CreateSubTask"]
    CreateSubTask_caller --> CTaskComplexGoToPointAndStandStill
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> CTaskComplexGoToPointAndStandStill
    CTaskComplexGoToPointAndStandStill_callee["CTaskComplexGoToPointAndStandStill"]
    CTaskComplexGoToPointAndStandStill -->|"call"| CTaskComplexGoToPointAndStandStill_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ControlSubTask` | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorRadiusAngleOffset>` | `0x52c288` |
| `CreateSubTask` | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface>` | `0x690448` |
| `CreateSubTask` | `CTaskComplexEnterCarAsPassengerWait` | `0x70177c` |
| `CreateSubTask` | `CTaskComplexGoToBoatSteeringWheel` | `0x7154b4` |
| `CreateSubTask` | `CTaskComplexDestroyCarArmed` | `0x6eb490` |
| `CreateFirstSubTask` | `CTaskComplexGoToBoatSteeringWheel` | `0x7155ec` |
| `CreateSubTask` | `CTaskComplexSeekEntity<CEntitySeekPosCalculator>` | `0x68df1c` |
| `ProcessCommands1900To1999` | `CRunningScript` | `0x4fc33c` |
| `CreateSubTask` | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorDriving>` | `0x6929d8` |
| `CreateSubTask` | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorVehicleId>` | `0x691708` |
| `ControlSubTask` | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface>` | `0x68fcfc` |
| `CreateSubTask` | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorXYOffset>` | `0x68f194` |
| `CreateFirstSubTask` | `CTaskGoToVehicleAndLean` | `0x72e920` |
| `CreateSubTask` | `CTaskComplexFleePoint` | `0x725368` |
| `CreateSubTask` | `CTaskComplexInvestigateDeadPed` | `0x765390` |
| `ControlSubTask` | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorFixedPos>` | `0x69355c` |
| `CreateFirstSubTask` | `CTaskComplexExtinguishFireOnFoot` | `0x724664` |
| `CreateSubTask` | `CTaskComplexKillPedOnFootArmed` | `0x6e618c` |
| `CreateDealWithNextAccidentTask` | `CTaskComplexMedicTreatInjuredPed` | `0x722ee8` |
| `CreateNextSubTask` | `CTaskComplexMedicTreatInjuredPed` | `0x72281c` |
| `ControlSubTask` | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorXYOffset>` | `0x68ea48` |
| `CreateFirstSubTask` | `CTaskComplexGoPickUpEntity` | `0x760028` |
| `ControlSubTask` | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorDriving>` | `0x69228c` |
| `ProcessCommands2000To2099` | `CRunningScript` | `0x4ffdfc` |
| `ProcessCommands1400To1499` | `CRunningScript` | `0x51f598` |
| `CreateNextSubTask` | `CTaskComplexWalkRoundObject` | `0x71f090` |
| `CreateSubTask` | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorRadiusAngleOffset>` | `0x52c9d4` |
| `CreateFirstSubTask` | `CTaskComplexExtinguishFires` | `0x766848` |
| `AllocateDefaultTasks` | `CPedGroupDefaultTaskAllocatorChat` | `0x6ac108` |
| `CreateSubTask` | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard>` | `0x4fed20` |
| `CreateTask` | `CTaskComplexGoToPointAndStandStill` | `0x688964` |
| `CreateNextSubTask` | `CTaskComplexPartner` | `0x74f1b4` |
| `ControlSubTask` | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorVehicleId>` | `0x690fbc` |
| `CreateSubTask` | `CTaskComplexMedicTreatInjuredPed` | `0x722c9c` |
| `CreateSubTask` | `CTaskComplexDestroyCarMelee` | `0x6ea664` |
| `Update` | `CSetPiece` | `0x52cddc` |
| `ControlSubTask` | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard>` | `0x4fe5bc` |
| `CreateSubTask` | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorFixedPos>` | `0x693ca8` |
| `ControlSubTask` | `CTaskComplexSeekEntity<CEntitySeekPosCalculator>` | `0x68d894` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskComplexGoToPointAndStandStill` | `CTaskComplexGoToPointAndStandStill` | `0x732400` | `0x319aac` | No | No |  |

## Reference Graph

**Incoming:** 41 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4fead8` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard>::ControlSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fedd8` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard>::CreateSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52c7ac` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorRadiusAngleOffset>::ControlSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorRadiusAngleOffset> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52ca90` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorRadiusAngleOffset>::CreateSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorRadiusAngleOffset> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x688a3c` | CTaskComplexGoToPointAndStandStill::CreateTask | CTaskComplexGoToPointAndStandStill | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68db50` | CTaskComplexSeekEntity<CEntitySeekPosCalculator>::ControlSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculator> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68dfac` | CTaskComplexSeekEntity<CEntitySeekPosCalculator>::CreateSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculator> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68ef6c` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorXYOffset>::ControlSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorXYOffset> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68f250` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorXYOffset>::CreateSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorXYOffset> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x690220` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface>::ControlSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x690504` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface>::CreateSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6914e0` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorVehicleId>::ControlSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorVehicleId> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6917c4` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorVehicleId>::CreateSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorVehicleId> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6927b0` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorDriving>::ControlSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorDriving> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x692a94` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorDriving>::CreateSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorDriving> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x693a80` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorFixedPos>::ControlSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorFixedPos> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x693d64` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorFixedPos>::CreateSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorFixedPos> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ac2ec` | CPedGroupDefaultTaskAllocatorChat::AllocateDefaultTasks | CPedGroupDefaultTaskAllocatorChat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e677c` | CTaskComplexKillPedOnFootArmed::CreateSubTask | CTaskComplexKillPedOnFootArmed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ea740` | CTaskComplexDestroyCarMelee::CreateSubTask | CTaskComplexDestroyCarMelee | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6eb4f0` | CTaskComplexDestroyCarArmed::CreateSubTask | CTaskComplexDestroyCarArmed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7019ec` | CTaskComplexEnterCarAsPassengerWait::CreateSubTask | CTaskComplexEnterCarAsPassengerWait | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7155cc` | CTaskComplexGoToBoatSteeringWheel::CreateSubTask | CTaskComplexGoToBoatSteeringWheel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7156e0` | CTaskComplexGoToBoatSteeringWheel::CreateFirstSubTask | CTaskComplexGoToBoatSteeringWheel | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71f228` | CTaskComplexWalkRoundObject::CreateNextSubTask | CTaskComplexWalkRoundObject | UNCONDITIONAL_CALL | Yes | Yes |
| `0x722be8` | CTaskComplexMedicTreatInjuredPed::CreateNextSubTask | CTaskComplexMedicTreatInjuredPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7230a0` | CTaskComplexMedicTreatInjuredPed::CreateDealWithNextAccidentTask | CTaskComplexMedicTreatInjuredPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x722e9c` | CTaskComplexMedicTreatInjuredPed::CreateSubTask | CTaskComplexMedicTreatInjuredPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x724730` | CTaskComplexExtinguishFireOnFoot::CreateFirstSubTask | CTaskComplexExtinguishFireOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x725408` | CTaskComplexFleePoint::CreateSubTask | CTaskComplexFleePoint | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72e9cc` | CTaskGoToVehicleAndLean::CreateFirstSubTask | CTaskGoToVehicleAndLean | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76037c` | CTaskComplexGoPickUpEntity::CreateFirstSubTask | CTaskComplexGoPickUpEntity | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7655ac` | CTaskComplexInvestigateDeadPed::CreateSubTask | CTaskComplexInvestigateDeadPed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76691c` | CTaskComplexExtinguishFires::CreateFirstSubTask | CTaskComplexExtinguishFires | UNCONDITIONAL_CALL | Yes | Yes |
| `0x74f304` | CTaskComplexPartner::CreateNextSubTask | CTaskComplexPartner | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4fd5c0` | CRunningScript::ProcessCommands1900To1999 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52d2ec` | CSetPiece::Update | CSetPiece | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52d468` | CSetPiece::Update | CSetPiece | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52d590` | CSetPiece::Update | CSetPiece | UNCONDITIONAL_CALL | Yes | Yes |
| `0x500c30` | CRunningScript::ProcessCommands2000To2099 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x520880` | CRunningScript::ProcessCommands1400To1499 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93d000` | — | CTaskComplexGoToPointAndStandStill::CTaskComplexGoToPointAndStandStill | CTaskComplexGoToPointAndStandStill | DATA | Yes | Yes |

## Class Context: `CTaskComplexGoToPointAndStandStill`

```mermaid
classDiagram
    class CTaskComplexGoToPointAndStandStill {
        CTaskComplex super_CTaskComplex
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CTaskComplexGoToPointAndStandStill()
        CreateTask()
        CreateTask()
        CTaskComplexGoToPointAndStandStill()
        virtual ~CTaskComplexGoToPointAndStandStill()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x939040`
