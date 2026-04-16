# Function: `ChangeLawEnforcerState`

> **Qualified Name:** `CVehicle::ChangeLawEnforcerState`

| Property | Value |
| -------- | ----- |
| **Address** | `0x330530` |
| **Signature** | `void ChangeLawEnforcerState(CVehicle * this, Bool8 NewState)` |
| **Return Type** | `void` |
| **Namespace** | `CVehicle` |
| **Class** | `CVehicle` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x330530` .. `0x33053f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x330530
 * Qualified namespace: CVehicle
 * Class / struct (namespace): CVehicle
 * Signature: void ChangeLawEnforcerState(CVehicle * this, Bool8 NewState)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ChangeLawEnforcerState @ 0x7a9410 | CVehicle
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 * TYPE: CVehicle * | CVehicle
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void __thiscall CVehicle::ChangeLawEnforcerState(CVehicle *this,Bool8 NewState)

{
  ChangeLawEnforcerState(this,NewState);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x33053c` | **CALL** | `` | `(ram, 0x7a9410, 8), (register, 0x4000, 8), (register, 0x4008, 1)` | Direct function call |
| 1 | `0x33053c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| NewState | (register, 0x4008, 1) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| NewState | typedef Bool8 uchar | 1 |
| this | CVehicle * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x330530 | — |
| stmt_0 | StmtNode | call | 0x33053c | 0 |
| expr_1 | ExprNode | None (ram, 0x7a9410, 8), (register, 0x4000, 8), (register, 0x4008, 1) | — | — |
| stmt_2 | StmtNode | return | 0x33053c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x33053c | (ram, 0x7a9410, 8)((register, 0x4000, 8), (register, 0x4008, 1)) |  | (ram, 0x7a9410, 8), (register, 0x4000, 8), (register, 0x4008, 1) | inferred |
| 1 | 0x33053c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x330530\n0x33053c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x330530 | 0x33053c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x330530\n0x33053f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x330530 | 0x33053f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | NewState | typedef Bool8 uchar |
| parameter | this | CVehicle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7a9410, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ChangeLawEnforcerState["ChangeLawEnforcerState"]
    CreatePoliceChase_caller["CreatePoliceChase"]
    CreatePoliceChase_caller --> ChangeLawEnforcerState
    GenerateOneRandomCar_caller["GenerateOneRandomCar"]
    GenerateOneRandomCar_caller --> ChangeLawEnforcerState
    BlowUpCar_caller["BlowUpCar"]
    BlowUpCar_caller --> ChangeLawEnforcerState
    RemoveThisPed_caller["RemoveThisPed"]
    RemoveThisPed_caller --> ChangeLawEnforcerState
    CreateNextSubTask_caller["CreateNextSubTask"]
    CreateNextSubTask_caller --> ChangeLawEnforcerState
    BlowUpCar_caller["BlowUpCar"]
    BlowUpCar_caller --> ChangeLawEnforcerState
    TryToGenerateCopCar_caller["TryToGenerateCopCar"]
    TryToGenerateCopCar_caller --> ChangeLawEnforcerState
    BlowUpCar_caller["BlowUpCar"]
    BlowUpCar_caller --> ChangeLawEnforcerState
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> ChangeLawEnforcerState
    BlowUpCarCutSceneNoExtras_caller["BlowUpCarCutSceneNoExtras"]
    BlowUpCarCutSceneNoExtras_caller --> ChangeLawEnforcerState
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> ChangeLawEnforcerState
    BlowUpCar_caller["BlowUpCar"]
    BlowUpCar_caller --> ChangeLawEnforcerState
    BlowUpCar_caller["BlowUpCar"]
    BlowUpCar_caller --> ChangeLawEnforcerState
    ChangeLawEnforcerState_callee["ChangeLawEnforcerState"]
    ChangeLawEnforcerState -->|"call"| ChangeLawEnforcerState_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreatePoliceChase` | `CCarCtrl` | `0x4aefb4` |
| `GenerateOneRandomCar` | `CCarCtrl` | `0x4abc94` |
| `BlowUpCar` | `CPlane` | `0x79d5b0` |
| `RemoveThisPed` | `CTheScripts` | `0x519eb8` |
| `CreateNextSubTask` | `CTaskComplexCopInCar` | `0x75d068` |
| `BlowUpCar` | `CAutomobile` | `0x77d3ac` |
| `TryToGenerateCopCar` | `CSetPiece` | `0x52dac8` |
| `BlowUpCar` | `CHeli` | `0x796998` |
| `ProcessPed` | `CTaskSimpleCarSetPedOut` | `0x710dc4` |
| `BlowUpCarCutSceneNoExtras` | `CAutomobile` | `0x77d804` |
| `ProcessPed` | `CTaskSimpleCarSetPedSlowDraggedOut` | `0x71392c` |
| `BlowUpCar` | `CBoat` | `0x78e6dc` |
| `BlowUpCar` | `CBike` | `0x787708` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ChangeLawEnforcerState` | `CVehicle` | `0x7a9410` | `0x33053c` | No | No |  |

## Reference Graph

**Incoming:** 13 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x4ada08` | CCarCtrl::GenerateOneRandomCar | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4af334` | CCarCtrl::CreatePoliceChase | CCarCtrl | UNCONDITIONAL_CALL | Yes | Yes |
| `0x519f50` | CTheScripts::RemoveThisPed | CTheScripts | UNCONDITIONAL_CALL | Yes | Yes |
| `0x52dc84` | CSetPiece::TryToGenerateCopCar | CSetPiece | UNCONDITIONAL_CALL | Yes | Yes |
| `0x710f04` | CTaskSimpleCarSetPedOut::ProcessPed | CTaskSimpleCarSetPedOut | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7139fc` | CTaskSimpleCarSetPedSlowDraggedOut::ProcessPed | CTaskSimpleCarSetPedSlowDraggedOut | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77d688` | CAutomobile::BlowUpCar | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x77da70` | CAutomobile::BlowUpCarCutSceneNoExtras | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7877e0` | CBike::BlowUpCar | CBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x78e7ac` | CBoat::BlowUpCar | CBoat | UNCONDITIONAL_CALL | Yes | Yes |
| `0x796c8c` | CHeli::BlowUpCar | CHeli | UNCONDITIONAL_CALL | Yes | Yes |
| `0x79d960` | CPlane::BlowUpCar | CPlane | UNCONDITIONAL_CALL | Yes | Yes |
| `0x75d0f4` | CTaskComplexCopInCar::CreateNextSubTask | CTaskComplexCopInCar | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x949000` | — | CVehicle::ChangeLawEnforcerState | CVehicle | DATA | Yes | Yes |

## Class Context: `CVehicle`

```mermaid
classDiagram
    class CVehicle {
        CPhysical super_CPhysical
        CAEVehicleAudioEntity m_VehicleAudioEntity
        undefined ?
        undefined ?
        undefined ?
        RemovePassenger()
        UsesSiren()
        IsSphereTouchingVehicle()
        SetComponentVisibility()
        GetRemapIndex()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93d270`
