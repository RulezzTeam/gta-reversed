# Function: `GetDoorStatus`

> **Qualified Name:** `CDamageManager::GetDoorStatus`

| Property | Value |
| -------- | ----- |
| **Address** | `0x327890` |
| **Signature** | `uint32 GetDoorStatus(CDamageManager * this, int32 iDoorIndex)` |
| **Return Type** | `typedef uint32 dword` |
| **Namespace** | `CDamageManager` |
| **Class** | `CDamageManager` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x327890` .. `0x32789f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x327890
 * Qualified namespace: CDamageManager
 * Class / struct (namespace): CDamageManager
 * Signature: uint32 GetDoorStatus(CDamageManager * this, int32 iDoorIndex)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetDoorStatus @ 0x790a24 | CDamageManager
 * TYPE: CDamageManager * | CDamageManager
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: typedef int32 sdword | typedef int32 sdword
 */

uint32 __thiscall CDamageManager::GetDoorStatus(CDamageManager *this,int32 iDoorIndex)

{
  uint32 uVar1;
  
  uVar1 = GetDoorStatus(this,iDoorIndex);
  return uVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32789c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x790a24, 8), (register, 0x4000, 8), (register, 0x4008, 4)` | Direct function call |
| 1 | `0x32789c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x32789c` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| uVar1 | (register, 0x4000, 4) | ? | — | 11 | 22 | 11 |
| iDoorIndex | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CDamageManager * | 1 |
| iDoorIndex | typedef int32 sdword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| uVar1 | typedef uint32 dword | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x327890 | — |
| stmt_0 | StmtNode | call | 0x32789c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x790a24, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x32789c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x32789c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32789c | (register, 0x4000, 4) = (ram, 0x790a24, 8)((register, 0x4000, 8), (register, 0x4008, 4)) | (register, 0x4000, 4) | (ram, 0x790a24, 8), (register, 0x4000, 8), (register, 0x4008, 4) | inferred |
| 1 | 0x32789c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x32789c | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x327890\n0x32789c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x327890 | 0x32789c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x327890\n0x32789f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x327890 | 0x32789f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CDamageManager * |
| parameter | iDoorIndex | typedef int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x790a24, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetDoorStatus["GetDoorStatus"]
    CreateNextSubTask_caller["CreateNextSubTask"]
    CreateNextSubTask_caller --> GetDoorStatus
    CreateNextSubTask_caller["CreateNextSubTask"]
    CreateNextSubTask_caller --> GetDoorStatus
    ProcessArmBopping_caller["ProcessArmBopping"]
    ProcessArmBopping_caller --> GetDoorStatus
    FinishAnimCarSlowDragPedOutCB_caller["FinishAnimCarSlowDragPedOutCB"]
    FinishAnimCarSlowDragPedOutCB_caller --> GetDoorStatus
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> GetDoorStatus
    CreateSubTask_caller["CreateSubTask"]
    CreateSubTask_caller --> GetDoorStatus
    StartAnim_caller["StartAnim"]
    StartAnim_caller --> GetDoorStatus
    FinishAnimFallOutCB_caller["FinishAnimFallOutCB"]
    FinishAnimFallOutCB_caller --> GetDoorStatus
    GetDoorStatus_callee["GetDoorStatus"]
    GetDoorStatus -->|"call"| GetDoorStatus_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CreateNextSubTask` | `CTaskComplexLeaveCar` | `0x7032ac` |
| `CreateNextSubTask` | `CTaskComplexEnterCar` | `0x6feaa8` |
| `ProcessArmBopping` | `CTaskSimpleCarDrive` | `0x70621c` |
| `FinishAnimCarSlowDragPedOutCB` | `CTaskSimpleCarSlowDragPedOut` | `0x713190` |
| `ProcessPed` | `CTaskSimpleCarJumpOut` | `0x711e38` |
| `CreateSubTask` | `CTaskComplexEnterCar` | `0x6fe320` |
| `StartAnim` | `CTaskSimpleCarCloseDoorFromOutside` | `0x70f740` |
| `FinishAnimFallOutCB` | `CTaskSimpleCarFallOut` | `0x7151c8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetDoorStatus` | `CDamageManager` | `0x790a24` | `0x32789c` | No | No |  |

## Reference Graph

**Incoming:** 25 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x7064b8` | CTaskSimpleCarDrive::ProcessArmBopping | CTaskSimpleCarDrive | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fea38` | CTaskComplexEnterCar::CreateSubTask | CTaskComplexEnterCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fea4c` | CTaskComplexEnterCar::CreateSubTask | CTaskComplexEnterCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6fea64` | CTaskComplexEnterCar::CreateSubTask | CTaskComplexEnterCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70f8b8` | CTaskSimpleCarCloseDoorFromOutside::StartAnim | CTaskSimpleCarCloseDoorFromOutside | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70f8cc` | CTaskSimpleCarCloseDoorFromOutside::StartAnim | CTaskSimpleCarCloseDoorFromOutside | UNCONDITIONAL_CALL | Yes | Yes |
| `0x70f8e4` | CTaskSimpleCarCloseDoorFromOutside::StartAnim | CTaskSimpleCarCloseDoorFromOutside | UNCONDITIONAL_CALL | Yes | Yes |
| `0x712180` | CTaskSimpleCarJumpOut::ProcessPed | CTaskSimpleCarJumpOut | UNCONDITIONAL_CALL | Yes | Yes |
| `0x712194` | CTaskSimpleCarJumpOut::ProcessPed | CTaskSimpleCarJumpOut | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7121ac` | CTaskSimpleCarJumpOut::ProcessPed | CTaskSimpleCarJumpOut | UNCONDITIONAL_CALL | Yes | Yes |
| `0x713250` | CTaskSimpleCarSlowDragPedOut::FinishAnimCarSlowDragPedOutCB | CTaskSimpleCarSlowDragPedOut | UNCONDITIONAL_CALL | Yes | Yes |
| `0x713264` | CTaskSimpleCarSlowDragPedOut::FinishAnimCarSlowDragPedOutCB | CTaskSimpleCarSlowDragPedOut | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71327c` | CTaskSimpleCarSlowDragPedOut::FinishAnimCarSlowDragPedOutCB | CTaskSimpleCarSlowDragPedOut | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71520c` | CTaskSimpleCarFallOut::FinishAnimFallOutCB | CTaskSimpleCarFallOut | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71521c` | CTaskSimpleCarFallOut::FinishAnimFallOutCB | CTaskSimpleCarFallOut | UNCONDITIONAL_CALL | Yes | Yes |
| `0x715230` | CTaskSimpleCarFallOut::FinishAnimFallOutCB | CTaskSimpleCarFallOut | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ff780` | CTaskComplexEnterCar::CreateNextSubTask | CTaskComplexEnterCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ff794` | CTaskComplexEnterCar::CreateNextSubTask | CTaskComplexEnterCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ff7ac` | CTaskComplexEnterCar::CreateNextSubTask | CTaskComplexEnterCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ff82c` | CTaskComplexEnterCar::CreateNextSubTask | CTaskComplexEnterCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ff840` | CTaskComplexEnterCar::CreateNextSubTask | CTaskComplexEnterCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6ff868` | CTaskComplexEnterCar::CreateNextSubTask | CTaskComplexEnterCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x703584` | CTaskComplexLeaveCar::CreateNextSubTask | CTaskComplexLeaveCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x703598` | CTaskComplexLeaveCar::CreateNextSubTask | CTaskComplexLeaveCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7035b0` | CTaskComplexLeaveCar::CreateNextSubTask | CTaskComplexLeaveCar | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x944000` | — | CDamageManager::GetDoorStatus | CDamageManager | DATA | Yes | Yes |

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

