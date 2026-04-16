# Function: `~CTaskSimpleStandStill`

> **Qualified Name:** `CTaskSimpleStandStill::~CTaskSimpleStandStill`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31d0b0` |
| **Signature** | `void ~CTaskSimpleStandStill(CTaskSimpleStandStill * this)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleStandStill` |
| **Class** | `CTaskSimpleStandStill` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31d0b0` .. `0x31d0bf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31d0b0
 * Qualified namespace: CTaskSimpleStandStill
 * Class / struct (namespace): CTaskSimpleStandStill
 * Signature: void ~CTaskSimpleStandStill(CTaskSimpleStandStill * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ~CTaskSimpleStandStill @ 0x6f9a78 | CTaskSimpleStandStill
 * TYPE: CTaskSimpleStandStill * | CTaskSimpleStandStill
 */

void __thiscall CTaskSimpleStandStill::~CTaskSimpleStandStill(CTaskSimpleStandStill *this)

{
  ~CTaskSimpleStandStill(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31d0bc` | **CALL** | `` | `(ram, 0x6f9a78, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x31d0bc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskSimpleStandStill * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31d0b0 | — |
| stmt_0 | StmtNode | call | 0x31d0bc | 0 |
| expr_1 | ExprNode | None (ram, 0x6f9a78, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31d0bc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31d0bc | (ram, 0x6f9a78, 8)((register, 0x4000, 8)) |  | (ram, 0x6f9a78, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x31d0bc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31d0b0\n0x31d0bc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31d0b0 | 0x31d0bc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31d0b0\n0x31d0bf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31d0b0 | 0x31d0bf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimpleStandStill * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6f9a78, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _CTaskSimpleStandStill["~CTaskSimpleStandStill"]
    MakeAbortable_caller["MakeAbortable"]
    MakeAbortable_caller --> _CTaskSimpleStandStill
    CreateNextSubTask_caller["CreateNextSubTask"]
    CreateNextSubTask_caller --> _CTaskSimpleStandStill
    CreateNextSubTask_caller["CreateNextSubTask"]
    CreateNextSubTask_caller --> _CTaskSimpleStandStill
    CreateNextSubTask_caller["CreateNextSubTask"]
    CreateNextSubTask_caller --> _CTaskSimpleStandStill
    CreateSubTask_caller["CreateSubTask"]
    CreateSubTask_caller --> _CTaskSimpleStandStill
    CreateNextSubTask_caller["CreateNextSubTask"]
    CreateNextSubTask_caller --> _CTaskSimpleStandStill
    CreateNextSubTask_caller["CreateNextSubTask"]
    CreateNextSubTask_caller --> _CTaskSimpleStandStill
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> _CTaskSimpleStandStill
    CreateNextSubTask_caller["CreateNextSubTask"]
    CreateNextSubTask_caller --> _CTaskSimpleStandStill
    CreateSubTask_caller["CreateSubTask"]
    CreateSubTask_caller --> _CTaskSimpleStandStill
    CreateNextSubTask_caller["CreateNextSubTask"]
    CreateNextSubTask_caller --> _CTaskSimpleStandStill
    CreateNextSubTask_caller["CreateNextSubTask"]
    CreateNextSubTask_caller --> _CTaskSimpleStandStill
    CreateNextSubTask_caller["CreateNextSubTask"]
    CreateNextSubTask_caller --> _CTaskSimpleStandStill
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> _CTaskSimpleStandStill
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> _CTaskSimpleStandStill
    CreateNextSubTask_caller["CreateNextSubTask"]
    CreateNextSubTask_caller --> _CTaskSimpleStandStill
    CreateNextSubTask_caller["CreateNextSubTask"]
    CreateNextSubTask_caller --> _CTaskSimpleStandStill
    CreateSubTask_caller["CreateSubTask"]
    CreateSubTask_caller --> _CTaskSimpleStandStill
    CreateFirstSubTask_caller["CreateFirstSubTask"]
    CreateFirstSubTask_caller --> _CTaskSimpleStandStill
    MakeAbortable_caller["MakeAbortable"]
    MakeAbortable_caller --> _CTaskSimpleStandStill
    CreateNextSubTask_caller["CreateNextSubTask"]
    CreateNextSubTask_caller --> _CTaskSimpleStandStill
    CreateSubTask_caller["CreateSubTask"]
    CreateSubTask_caller --> _CTaskSimpleStandStill
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> _CTaskSimpleStandStill
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> _CTaskSimpleStandStill
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> _CTaskSimpleStandStill
    _CTaskSimpleStandStill_callee["~CTaskSimpleStandStill"]
    _CTaskSimpleStandStill -->|"call"| _CTaskSimpleStandStill_callee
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
| `~CTaskSimpleStandStill` | `CTaskSimpleStandStill` | `0x6f9a78` | `0x31d0bc` | No | No |  |

## Reference Graph

**Incoming:** 27 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4fe410` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard>::CreateNextSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52c0e0` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorRadiusAngleOffset>::CreateNextSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorRadiusAngleOffset> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68d700` | CTaskComplexSeekEntity<CEntitySeekPosCalculator>::CreateNextSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculator> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68e8a0` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorXYOffset>::CreateNextSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorXYOffset> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x68fb54` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface>::CreateNextSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorEntitySurface> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x690e14` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorVehicleId>::CreateNextSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorVehicleId> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6920e4` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorDriving>::CreateNextSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorDriving> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6933b4` | CTaskComplexSeekEntity<CEntitySeekPosCalculatorFixedPos>::CreateNextSubTask | CTaskComplexSeekEntity<CEntitySeekPosCalculatorFixedPos> | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e34ac` | CTaskComplexKillPedOnFoot::CreateNextSubTask | CTaskComplexKillPedOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e3698` | CTaskComplexKillPedOnFoot::CreateSubTask | CTaskComplexKillPedOnFoot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e5054` | CTaskComplexKillPedOnFootMelee::CreateNextSubTask | CTaskComplexKillPedOnFootMelee | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e52b8` | CTaskComplexKillPedOnFootMelee::CreateSubTask | CTaskComplexKillPedOnFootMelee | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e59ec` | CTaskComplexKillPedOnFootMelee::ControlSubTask | CTaskComplexKillPedOnFootMelee | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e64d4` | CTaskComplexKillPedOnFootArmed::CreateSubTask | CTaskComplexKillPedOnFootArmed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e7400` | CTaskComplexKillPedOnFootArmed::CreateNextSubTask | CTaskComplexKillPedOnFootArmed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ea814` | CTaskComplexDestroyCarMelee::CreateSubTask | CTaskComplexDestroyCarMelee | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6eabc8` | CTaskComplexDestroyCarMelee::CreateNextSubTask | CTaskComplexDestroyCarMelee | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fdf30` | CTaskComplexEnterCar::MakeAbortable | CTaskComplexEnterCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x710828` | CTaskSimpleCarGoToPointNearDoorUntilDoorNotInUse::ProcessPed | CTaskSimpleCarGoToPointNearDoorUntilDoorNotInUse | UNCONDITIONAL_CALL | Yes | Yes |
| `0x715f24` | CTaskSimpleCreateCarAndGetIn::ProcessPed | CTaskSimpleCreateCarAndGetIn | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7160e8` | CTaskSimpleWaitUntilPedIsOutCar::ProcessPed | CTaskSimpleWaitUntilPedIsOutCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71d538` | CTaskComplexWalkRoundCar::CreateFirstSubTask | CTaskComplexWalkRoundCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x731b1c` | CTaskSimpleGoToPoint::MakeAbortable | CTaskSimpleGoToPoint | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73d7c8` | CTaskSimpleSlideToCoord::ProcessPed | CTaskSimpleSlideToCoord | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7632c4` | CTaskComplexFollowLeaderInFormation::ControlSubTask | CTaskComplexFollowLeaderInFormation | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e695c` | CTaskComplexKillPedOnFootArmed::CreateNextSubTask | CTaskComplexKillPedOnFootArmed | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6e6c8c` | CTaskComplexKillPedOnFootArmed::CreateNextSubTask | CTaskComplexKillPedOnFootArmed | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93f000` | — | CTaskSimpleStandStill::~CTaskSimpleStandStill | CTaskSimpleStandStill | DATA | Yes | Yes |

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
