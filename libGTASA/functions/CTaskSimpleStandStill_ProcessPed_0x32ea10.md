# Function: `ProcessPed`

> **Qualified Name:** `CTaskSimpleStandStill::ProcessPed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32ea10` |
| **Signature** | `bool ProcessPed(CTaskSimpleStandStill * this, CPed * pPed)` |
| **Return Type** | `bool` |
| **Namespace** | `CTaskSimpleStandStill` |
| **Class** | `CTaskSimpleStandStill` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32ea10` .. `0x32ea1f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32ea10
 * Qualified namespace: CTaskSimpleStandStill
 * Class / struct (namespace): CTaskSimpleStandStill
 * Signature: bool ProcessPed(CTaskSimpleStandStill * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ProcessPed @ 0x6ef6ec | CTaskSimpleStandStill
 * TYPE: bool | bool
 * TYPE: CTaskSimpleStandStill * | CTaskSimpleStandStill
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

bool __thiscall CTaskSimpleStandStill::ProcessPed(CTaskSimpleStandStill *this,CPed *pPed)

{
  bool bVar1;
  
  bVar1 = ProcessPed(this,pPed);
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32ea1c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x6ef6ec, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x32ea1c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2 | `0x32ea1c` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar1 | (register, 0x4000, 1) | ? | — | 11 | 21 | 10 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| pPed | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskSimpleStandStill * | 1 |
| pPed | CPed * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32ea10 | — |
| stmt_0 | StmtNode | call | 0x32ea1c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x6ef6ec, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x32ea1c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x32ea1c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32ea1c | (register, 0x4000, 1) = (ram, 0x6ef6ec, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x6ef6ec, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x32ea1c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 2 | 0x32ea1c | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32ea10\n0x32ea1c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32ea10 | 0x32ea1c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32ea10\n0x32ea1f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32ea10 | 0x32ea1f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimpleStandStill * |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6ef6ec, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    ProcessPed["ProcessPed"]
    MakeAbortable_caller["MakeAbortable"]
    MakeAbortable_caller --> ProcessPed
    CreateNextSubTask_caller["CreateNextSubTask"]
    CreateNextSubTask_caller --> ProcessPed
    CreateNextSubTask_caller["CreateNextSubTask"]
    CreateNextSubTask_caller --> ProcessPed
    CreateNextSubTask_caller["CreateNextSubTask"]
    CreateNextSubTask_caller --> ProcessPed
    CreateSubTask_caller["CreateSubTask"]
    CreateSubTask_caller --> ProcessPed
    CreateNextSubTask_caller["CreateNextSubTask"]
    CreateNextSubTask_caller --> ProcessPed
    CreateNextSubTask_caller["CreateNextSubTask"]
    CreateNextSubTask_caller --> ProcessPed
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> ProcessPed
    CreateNextSubTask_caller["CreateNextSubTask"]
    CreateNextSubTask_caller --> ProcessPed
    CreateSubTask_caller["CreateSubTask"]
    CreateSubTask_caller --> ProcessPed
    CreateNextSubTask_caller["CreateNextSubTask"]
    CreateNextSubTask_caller --> ProcessPed
    CreateNextSubTask_caller["CreateNextSubTask"]
    CreateNextSubTask_caller --> ProcessPed
    CreateNextSubTask_caller["CreateNextSubTask"]
    CreateNextSubTask_caller --> ProcessPed
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> ProcessPed
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> ProcessPed
    CreateNextSubTask_caller["CreateNextSubTask"]
    CreateNextSubTask_caller --> ProcessPed
    CreateNextSubTask_caller["CreateNextSubTask"]
    CreateNextSubTask_caller --> ProcessPed
    CreateSubTask_caller["CreateSubTask"]
    CreateSubTask_caller --> ProcessPed
    CreateFirstSubTask_caller["CreateFirstSubTask"]
    CreateFirstSubTask_caller --> ProcessPed
    MakeAbortable_caller["MakeAbortable"]
    MakeAbortable_caller --> ProcessPed
    CreateNextSubTask_caller["CreateNextSubTask"]
    CreateNextSubTask_caller --> ProcessPed
    CreateSubTask_caller["CreateSubTask"]
    CreateSubTask_caller --> ProcessPed
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> ProcessPed
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> ProcessPed
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> ProcessPed
    ProcessPed_callee["ProcessPed"]
    ProcessPed -->|"call"| ProcessPed_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `MakeAbortable` | `CTaskSimpleGoToPoint` | `0x731a8c` |
| `CreateNextSubTask` | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard>` | `0x4fe268` |
| `CreateNextSubTask` | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface>` | `0x68f9a8` |
| `CreateNextSubTask` | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorXYOffset>` | `0x68e6f4` |
| `CreateSubTask` | `CTaskComplexKillPedOnFootMelee` | `0x6e5168` |
| `CreateNextSubTask` | `CTaskComplexDestroyCarMelee` | `0x6ea87c` |
| `CreateNextSubTask` | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorRadiusAngleOffset>` | `0x52bf34` |
| `ControlSubTask` | `CTaskComplexKillPedOnFootMelee` | `0x6e5554` |
| `CreateNextSubTask` | `CTaskComplexSeekEntity<CEntitySeekPosCalculator>` | `0x68d574` |
| `CreateSubTask` | `CTaskComplexKillPedOnFootArmed` | `0x6e618c` |
| `CreateNextSubTask` | `CTaskComplexKillPedOnFoot` | `0x6e3148` |
| `CreateNextSubTask` | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorVehicleId>` | `0x690c68` |
| `CreateNextSubTask` | `CTaskComplexKillPedOnFootMelee` | `0x6e4c88` |
| `ProcessPed` | `CTaskSimpleWaitUntilPedIsOutCar` | `0x71607c` |
| `ProcessPed` | `CTaskSimpleCreateCarAndGetIn` | `0x715c74` |
| `CreateNextSubTask` | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorDriving>` | `0x691f38` |
| `CreateNextSubTask` | `CTaskComplexSeekEntity<CEntitySeekPosCalculatorFixedPos>` | `0x693208` |
| `CreateSubTask` | `CTaskComplexKillPedOnFoot` | `0x6e34b4` |
| `CreateFirstSubTask` | `CTaskComplexWalkRoundCar` | `0x71d2a8` |
| `MakeAbortable` | `CTaskComplexEnterCar` | `0x6fde48` |
| `CreateNextSubTask` | `CTaskComplexKillPedOnFootArmed` | `0x6e6818` |
| `CreateSubTask` | `CTaskComplexDestroyCarMelee` | `0x6ea664` |
| `ControlSubTask` | `CTaskComplexFollowLeaderInFormation` | `0x763128` |
| `ProcessPed` | `CTaskSimpleSlideToCoord` | `0x73d6d8` |
| `ProcessPed` | `CTaskSimpleCarGoToPointNearDoorUntilDoorNotInUse` | `0x710724` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ProcessPed` | `CTaskSimpleStandStill` | `0x6ef6ec` | `0x32ea1c` | No | No |  |

## Reference Graph

**Incoming:** 27 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4fe408` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard>::CreateNextSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52c0d8` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorRadiusAngleOffset>::CreateNextSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorRadiusAngleOffset> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68d6f8` | CTaskComplexSeekEntity<CEntitySeekPosCalculator>::CreateNextSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculator> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68e898` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorXYOffset>::CreateNextSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorXYOffset> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68fb4c` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface>::CreateNextSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x690e0c` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorVehicleId>::CreateNextSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorVehicleId> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6920dc` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorDriving>::CreateNextSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorDriving> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6933ac` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorFixedPos>::CreateNextSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorFixedPos> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e3460` | CTaskComplexKillPedOnFoot::CreateNextSubTask | CTaskComplexKillPedOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e364c` | CTaskComplexKillPedOnFoot::CreateSubTask | CTaskComplexKillPedOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e504c` | CTaskComplexKillPedOnFootMelee::CreateNextSubTask | CTaskComplexKillPedOnFootMelee | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e52b0` | CTaskComplexKillPedOnFootMelee::CreateSubTask | CTaskComplexKillPedOnFootMelee | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e59e4` | CTaskComplexKillPedOnFootMelee::ControlSubTask | CTaskComplexKillPedOnFootMelee | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e64cc` | CTaskComplexKillPedOnFootArmed::CreateSubTask | CTaskComplexKillPedOnFootArmed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e73f8` | CTaskComplexKillPedOnFootArmed::CreateNextSubTask | CTaskComplexKillPedOnFootArmed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ea80c` | CTaskComplexDestroyCarMelee::CreateSubTask | CTaskComplexDestroyCarMelee | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6eabc0` | CTaskComplexDestroyCarMelee::CreateNextSubTask | CTaskComplexDestroyCarMelee | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fdeb8` | CTaskComplexEnterCar::MakeAbortable | CTaskComplexEnterCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x710820` | CTaskSimpleCarGoToPointNearDoorUntilDoorNotInUse::ProcessPed | CTaskSimpleCarGoToPointNearDoorUntilDoorNotInUse | UNCONDITIONAL_CALL | Yes | Yes |
| `0x715d18` | CTaskSimpleCreateCarAndGetIn::ProcessPed | CTaskSimpleCreateCarAndGetIn | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7160c8` | CTaskSimpleWaitUntilPedIsOutCar::ProcessPed | CTaskSimpleWaitUntilPedIsOutCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71d4d8` | CTaskComplexWalkRoundCar::CreateFirstSubTask | CTaskComplexWalkRoundCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x731b14` | CTaskSimpleGoToPoint::MakeAbortable | CTaskSimpleGoToPoint | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73d780` | CTaskSimpleSlideToCoord::ProcessPed | CTaskSimpleSlideToCoord | UNCONDITIONAL_CALL | Yes | Yes |
| `0x76328c` | CTaskComplexFollowLeaderInFormation::ControlSubTask | CTaskComplexFollowLeaderInFormation | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e6954` | CTaskComplexKillPedOnFootArmed::CreateNextSubTask | CTaskComplexKillPedOnFootArmed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e6c84` | CTaskComplexKillPedOnFootArmed::CreateNextSubTask | CTaskComplexKillPedOnFootArmed | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x948000` | — | CTaskSimpleStandStill::ProcessPed | CTaskSimpleStandStill | DATA | Yes | Yes |

## Class Context: `CTaskSimpleStandStill`

```mermaid
classDiagram
    class CTaskSimpleStandStill {
        CTaskSimple super_CTaskSimple
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        ~CTaskSimpleStandStill()
        CTaskSimpleStandStill()
        ProcessPed()
        CTaskSimpleStandStill()
        CTaskSimpleStandStill()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9343f8`
