# Function: `GetMoveStateFromGoToTask`

> **Qualified Name:** `CPedIntelligence::GetMoveStateFromGoToTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x327a60` |
| **Signature** | `int GetMoveStateFromGoToTask(CPedIntelligence * this)` |
| **Return Type** | `int` |
| **Namespace** | `CPedIntelligence` |
| **Class** | `CPedIntelligence` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x327a60` .. `0x327a6f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x327a60
 * Qualified namespace: CPedIntelligence
 * Class / struct (namespace): CPedIntelligence
 * Signature: int GetMoveStateFromGoToTask(CPedIntelligence * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetMoveStateFromGoToTask @ 0x6b779c | CPedIntelligence
 * TYPE: CPedIntelligence * | CPedIntelligence
 * TYPE: int | int
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

int __thiscall CPedIntelligence::GetMoveStateFromGoToTask(CPedIntelligence *this)

{
  int iVar1;
  
  iVar1 = GetMoveStateFromGoToTask(this);
  return iVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x327a6c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x6b779c, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x327a6c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x327a6c` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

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
| this | CPedIntelligence * | 1 |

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
| block_0 | BlockNode | B0 | 0x327a60 | — |
| stmt_0 | StmtNode | call | 0x327a6c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x6b779c, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x327a6c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x327a6c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x327a6c | (register, 0x4000, 4) = (ram, 0x6b779c, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x6b779c, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x327a6c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x327a6c | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x327a60\n0x327a6c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x327a60 | 0x327a6c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x327a60\n0x327a6f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x327a60 | 0x327a6f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPedIntelligence * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6b779c, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetMoveStateFromGoToTask["GetMoveStateFromGoToTask"]
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> GetMoveStateFromGoToTask
    ComputePotentialPedCollideResponse_caller["ComputePotentialPedCollideResponse"]
    ComputePotentialPedCollideResponse_caller --> GetMoveStateFromGoToTask
    ComputePedCollisionWithPedResponse_caller["ComputePedCollisionWithPedResponse"]
    ComputePedCollisionWithPedResponse_caller --> GetMoveStateFromGoToTask
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> GetMoveStateFromGoToTask
    GetMoveStateFromGoToTask_callee["GetMoveStateFromGoToTask"]
    GetMoveStateFromGoToTask -->|"call"| GetMoveStateFromGoToTask_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ControlSubTask` | `CTaskComplexWalkAlongsidePed` | `0x75146c` |
| `ComputePotentialPedCollideResponse` | `CEventHandler` | `0x5563dc` |
| `ComputePedCollisionWithPedResponse` | `CEventHandler` | `0x552030` |
| `ControlSubTask` | `CTaskComplexGangFollower` | `0x72a4c8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetMoveStateFromGoToTask` | `CPedIntelligence` | `0x6b779c` | `0x327a6c` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x55227c` | CEventHandler::ComputePedCollisionWithPedResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5564c4` | CEventHandler::ComputePotentialPedCollideResponse | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72a550` | CTaskComplexGangFollower::ControlSubTask | CTaskComplexGangFollower | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7514dc` | CTaskComplexWalkAlongsidePed::ControlSubTask | CTaskComplexWalkAlongsidePed | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x944000` | — | CPedIntelligence::GetMoveStateFromGoToTask | CPedIntelligence | DATA | Yes | Yes |

## Class Context: `CPedIntelligence`

```mermaid
classDiagram
    class CPedIntelligence {
        CPed * m_pPed
        CTaskManager m_taskManager
        CEventHandler m_eventHandler
        CEventGroup m_eventGroup
        int m_iDecisionMakerType
        GetUsingParachute()
        TestForStealthKill()
        GetEffectInUse()
        IsInSeeingRange()
        SetSeeingRange()
    }
    note "No inheritance relations found"
```

