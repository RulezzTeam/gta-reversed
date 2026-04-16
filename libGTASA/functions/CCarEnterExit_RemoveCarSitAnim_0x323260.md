# Function: `RemoveCarSitAnim`

> **Qualified Name:** `CCarEnterExit::RemoveCarSitAnim`

| Property | Value |
| -------- | ----- |
| **Address** | `0x323260` |
| **Signature** | `void RemoveCarSitAnim(CPed * ped)` |
| **Return Type** | `void` |
| **Namespace** | `CCarEnterExit` |
| **Class** | `CCarEnterExit` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x323260` .. `0x32326f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x323260
 * Qualified namespace: CCarEnterExit
 * Class / struct (namespace): CCarEnterExit
 * Signature: void RemoveCarSitAnim(CPed * ped)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RemoveCarSitAnim @ 0x719650 | CCarEnterExit
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void CCarEnterExit::RemoveCarSitAnim(CPed *ped)

{
  RemoveCarSitAnim(ped);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32326c` | **CALL** | `` | `(ram, 0x719650, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32326c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| ped | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| ped | CPed * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x323260 | — |
| stmt_0 | StmtNode | call | 0x32326c | 0 |
| expr_1 | ExprNode | None (ram, 0x719650, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32326c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32326c | (ram, 0x719650, 8)((register, 0x4000, 8)) |  | (ram, 0x719650, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32326c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x323260\n0x32326c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x323260 | 0x32326c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x323260\n0x32326f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x323260 | 0x32326f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | ped | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x719650, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    RemoveCarSitAnim["RemoveCarSitAnim"]
    StartAnim_caller["StartAnim"]
    StartAnim_caller --> RemoveCarSitAnim
    StartAnim_caller["StartAnim"]
    StartAnim_caller --> RemoveCarSitAnim
    StartAnim_caller["StartAnim"]
    StartAnim_caller --> RemoveCarSitAnim
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> RemoveCarSitAnim
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> RemoveCarSitAnim
    SetPedOutCar_caller["SetPedOutCar"]
    SetPedOutCar_caller --> RemoveCarSitAnim
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> RemoveCarSitAnim
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> RemoveCarSitAnim
    RemoveCarSitAnim_callee["RemoveCarSitAnim"]
    RemoveCarSitAnim -->|"call"| RemoveCarSitAnim_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `StartAnim` | `CTaskSimpleCarFallOut` | `0x7150e8` |
| `StartAnim` | `CTaskSimpleCarSlowBeDraggedOut` | `0x7136b4` |
| `StartAnim` | `CTaskSimpleCarGetOut` | `0x71198c` |
| `ProcessPed` | `CTaskSimpleCarSetPedOut` | `0x710dc4` |
| `ProcessPed` | `CTaskSimpleCarFallOut` | `0x714fc4` |
| `SetPedOutCar` | `CEventKnockOffBike` | `0x548ae8` |
| `ProcessPed` | `CTaskSimpleCarJumpOut` | `0x711e38` |
| `ProcessPed` | `CTaskSimpleCarSlowBeDraggedOut` | `0x7134fc` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RemoveCarSitAnim` | `CCarEnterExit` | `0x719650` | `0x32326c` | No | No |  |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x548b90` | CEventKnockOffBike::SetPedOutCar | CEventKnockOffBike | UNCONDITIONAL_CALL | Yes | Yes |
| `0x710e24` | CTaskSimpleCarSetPedOut::ProcessPed | CTaskSimpleCarSetPedOut | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7119ac` | CTaskSimpleCarGetOut::StartAnim | CTaskSimpleCarGetOut | UNCONDITIONAL_CALL | Yes | Yes |
| `0x712014` | CTaskSimpleCarJumpOut::ProcessPed | CTaskSimpleCarJumpOut | UNCONDITIONAL_CALL | Yes | Yes |
| `0x713588` | CTaskSimpleCarSlowBeDraggedOut::ProcessPed | CTaskSimpleCarSlowBeDraggedOut | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7136d0` | CTaskSimpleCarSlowBeDraggedOut::StartAnim | CTaskSimpleCarSlowBeDraggedOut | UNCONDITIONAL_CALL | Yes | Yes |
| `0x715074` | CTaskSimpleCarFallOut::ProcessPed | CTaskSimpleCarFallOut | UNCONDITIONAL_CALL | Yes | Yes |
| `0x715104` | CTaskSimpleCarFallOut::StartAnim | CTaskSimpleCarFallOut | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x942000` | — | CCarEnterExit::RemoveCarSitAnim | CCarEnterExit | DATA | Yes | Yes |

## Class Context: `CCarEnterExit`

```mermaid
classDiagram
    class CCarEnterExit {
        undefined ?
        GetNearestCarPassengerDoor()
        IsCarQuickJackPossible()
        RemoveGetInAnims()
        SetPedInCarDirect()
        IsRoomForPedToLeaveCar()
    }
    note "No inheritance relations found"
```

