# Function: `GetCurrentEventType`

> **Qualified Name:** `CEventHandler::GetCurrentEventType`

| Property | Value |
| -------- | ----- |
| **Address** | `0x328800` |
| **Signature** | `int GetCurrentEventType(CEventHandler * this)` |
| **Return Type** | `int` |
| **Namespace** | `CEventHandler` |
| **Class** | `CEventHandler` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x328800` .. `0x32880f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x328800
 * Qualified namespace: CEventHandler
 * Class / struct (namespace): CEventHandler
 * Signature: int GetCurrentEventType(CEventHandler * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetCurrentEventType @ 0x550684 | CEventHandler
 * TYPE: CEventHandler * | CEventHandler
 * TYPE: int | int
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

int __thiscall CEventHandler::GetCurrentEventType(CEventHandler *this)

{
  int iVar1;
  
  iVar1 = GetCurrentEventType(this);
  return iVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32880c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x550684, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32880c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x32880c` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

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
| iVar1 | (register, 0x4000, 4) | ? | — | 11 | 21 | 10 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CEventHandler * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar1 | int | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 3

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x328800 | — |
| stmt_0 | StmtNode | call | 0x32880c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x550684, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32880c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x32880c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32880c | (register, 0x4000, 4) = (ram, 0x550684, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x550684, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32880c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x32880c | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x328800\n0x32880c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x328800 | 0x32880c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x328800\n0x32880f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x328800 | 0x32880f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CEventHandler * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x550684, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetCurrentEventType["GetCurrentEventType"]
    GetEventPriority_caller["GetEventPriority"]
    GetEventPriority_caller --> GetCurrentEventType
    AffectsPed_caller["AffectsPed"]
    AffectsPed_caller --> GetCurrentEventType
    AffectsPed_caller["AffectsPed"]
    AffectsPed_caller --> GetCurrentEventType
    HasPedHitHead_caller["HasPedHitHead"]
    HasPedHitHead_caller --> GetCurrentEventType
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> GetCurrentEventType
    GetCurrentEventType_callee["GetCurrentEventType"]
    GetCurrentEventType -->|"call"| GetCurrentEventType_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetEventPriority` | `CEventStuckInAir` | `0x54a9ec` |
| `AffectsPed` | `CEventPotentialWalkIntoBuilding` | `0x54a51c` |
| `AffectsPed` | `CEventBuildingCollision` | `0x543720` |
| `HasPedHitHead` | `CTaskSimpleJump` | `0x746e74` |
| `ControlSubTask` | `CTaskComplexKillCriminal` | `0x75bd10` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetCurrentEventType` | `CEventHandler` | `0x550684` | `0x32880c` | No | No |  |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x5437f8` | CEventBuildingCollision::AffectsPed | CEventBuildingCollision | UNCONDITIONAL_CALL | Yes | Yes |
| `0x543834` | CEventBuildingCollision::AffectsPed | CEventBuildingCollision | UNCONDITIONAL_CALL | Yes | Yes |
| `0x543884` | CEventBuildingCollision::AffectsPed | CEventBuildingCollision | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54a574` | CEventPotentialWalkIntoBuilding::AffectsPed | CEventPotentialWalkIntoBuilding | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54a5a4` | CEventPotentialWalkIntoBuilding::AffectsPed | CEventPotentialWalkIntoBuilding | UNCONDITIONAL_CALL | Yes | Yes |
| `0x54aa0c` | CEventStuckInAir::GetEventPriority | CEventStuckInAir | UNCONDITIONAL_CALL | Yes | Yes |
| `0x746ea4` | CTaskSimpleJump::HasPedHitHead | CTaskSimpleJump | UNCONDITIONAL_CALL | Yes | Yes |
| `0x75bf20` | CTaskComplexKillCriminal::ControlSubTask | CTaskComplexKillCriminal | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x945000` | — | CEventHandler::GetCurrentEventType | CEventHandler | DATA | Yes | Yes |

## Class Context: `CEventHandler`

```mermaid
classDiagram
    class CEventHandler {
        CPed * m_pPed
        CEventHandlerHistory m_history
        CTask * m_pTaskPhysResponse
        CTask * m_pTaskEventResponse
        CTaskSimple * m_pTaskSecondaryAim
        ~CEventHandler()
        IsTemporaryEvent()
        CEventHandler()
        ComputeEventResponseTask()
        RegisterKill()
    }
    note "No inheritance relations found"
```

