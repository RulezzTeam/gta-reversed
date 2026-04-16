# Function: `SetDoorStatus`

> **Qualified Name:** `CDamageManager::SetDoorStatus`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32ffe0` |
| **Signature** | `void SetDoorStatus(CDamageManager * this, int32 iDoorIndex, uint32 Status)` |
| **Return Type** | `void` |
| **Namespace** | `CDamageManager` |
| **Class** | `CDamageManager` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32ffe0` .. `0x32ffef` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32ffe0
 * Qualified namespace: CDamageManager
 * Class / struct (namespace): CDamageManager
 * Signature: void SetDoorStatus(CDamageManager * this, int32 iDoorIndex, uint32 Status)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetDoorStatus @ 0x7909e4 | CDamageManager
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: CDamageManager * | CDamageManager
 */

void __thiscall CDamageManager::SetDoorStatus(CDamageManager *this,int32 iDoorIndex,uint32 Status)

{
  SetDoorStatus(this,iDoorIndex,Status);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32ffec` | **CALL** | `` | `(ram, 0x7909e4, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 1 | `0x32ffec` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| Status | (register, 0x4010, 4) | ? | — | 11 | 11 | 0 |
| iDoorIndex | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Status | typedef uint32 dword | 1 |
| iDoorIndex | typedef int32 sdword | 1 |
| this | CDamageManager * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32ffe0 | — |
| stmt_0 | StmtNode | call | 0x32ffec | 0 |
| expr_1 | ExprNode | None (ram, 0x7909e4, 8), (register, 0x4000, 8), (register, 0x4008, 4), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x32ffec | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32ffec | (ram, 0x7909e4, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4010, 4)) |  | (ram, 0x7909e4, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 1 | 0x32ffec | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32ffe0\n0x32ffec"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32ffe0 | 0x32ffec | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32ffe0\n0x32ffef"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32ffe0 | 0x32ffef | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Status | typedef uint32 dword |
| parameter | iDoorIndex | typedef int32 sdword |
| parameter | this | CDamageManager * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7909e4, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetDoorStatus["SetDoorStatus"]
    CreateNextSubTask_caller["CreateNextSubTask"]
    CreateNextSubTask_caller --> SetDoorStatus
    CreateNextSubTask_caller["CreateNextSubTask"]
    CreateNextSubTask_caller --> SetDoorStatus
    FinishAnimCarSlowDragPedOutCB_caller["FinishAnimCarSlowDragPedOutCB"]
    FinishAnimCarSlowDragPedOutCB_caller --> SetDoorStatus
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> SetDoorStatus
    CreateSubTask_caller["CreateSubTask"]
    CreateSubTask_caller --> SetDoorStatus
    StartAnim_caller["StartAnim"]
    StartAnim_caller --> SetDoorStatus
    FinishAnimFallOutCB_caller["FinishAnimFallOutCB"]
    FinishAnimFallOutCB_caller --> SetDoorStatus
    SetDoorStatus_callee["SetDoorStatus"]
    SetDoorStatus -->|"call"| SetDoorStatus_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateNextSubTask` | `CTaskComplexLeaveCar` | `0x7032ac` |
| `CreateNextSubTask` | `CTaskComplexEnterCar` | `0x6feaa8` |
| `FinishAnimCarSlowDragPedOutCB` | `CTaskSimpleCarSlowDragPedOut` | `0x713190` |
| `ProcessPed` | `CTaskSimpleCarJumpOut` | `0x711e38` |
| `CreateSubTask` | `CTaskComplexEnterCar` | `0x6fe320` |
| `StartAnim` | `CTaskSimpleCarCloseDoorFromOutside` | `0x70f740` |
| `FinishAnimFallOutCB` | `CTaskSimpleCarFallOut` | `0x7151c8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetDoorStatus` | `CDamageManager` | `0x7909e4` | `0x32ffec` | No | No |  |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6fea78` | CTaskComplexEnterCar::CreateSubTask | CTaskComplexEnterCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70f8f8` | CTaskSimpleCarCloseDoorFromOutside::StartAnim | CTaskSimpleCarCloseDoorFromOutside | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7121c0` | CTaskSimpleCarJumpOut::ProcessPed | CTaskSimpleCarJumpOut | UNCONDITIONAL_CALL | Yes | Yes |
| `0x713298` | CTaskSimpleCarSlowDragPedOut::FinishAnimCarSlowDragPedOutCB | CTaskSimpleCarSlowDragPedOut | UNCONDITIONAL_CALL | Yes | Yes |
| `0x715248` | CTaskSimpleCarFallOut::FinishAnimFallOutCB | CTaskSimpleCarFallOut | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ff7c0` | CTaskComplexEnterCar::CreateNextSubTask | CTaskComplexEnterCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ff87c` | CTaskComplexEnterCar::CreateNextSubTask | CTaskComplexEnterCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7035c4` | CTaskComplexLeaveCar::CreateNextSubTask | CTaskComplexLeaveCar | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x949000` | — | CDamageManager::SetDoorStatus | CDamageManager | DATA | Yes | Yes |

## Class Context: `CDamageManager`

```mermaid
classDiagram
    class CDamageManager {
        float fWheelDamageEffect
        uint8 m_Engine
        uint8[4] m_Wheel
        uint8[6] m_Door
        uint32 m_Lights
        SetWheelStatus()
        GetCarNodeIndexFromDoor()
        ProgressPanelDamage()
        GetDoorStatus()
        GetCarNodeIndexFromPanel()
    }
    note "No inheritance relations found"
```

