# Function: `CanCopJoinPursuit`

> **Qualified Name:** `CWanted::CanCopJoinPursuit`

| Property | Value |
| -------- | ----- |
| **Address** | `0x321f20` |
| **Signature** | `bool CanCopJoinPursuit(CWanted * this, CCopPed * pCopPed)` |
| **Return Type** | `bool` |
| **Namespace** | `CWanted` |
| **Class** | `CWanted` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x321f20` .. `0x321f2f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x321f20
 * Qualified namespace: CWanted
 * Class / struct (namespace): CWanted
 * Signature: bool CanCopJoinPursuit(CWanted * this, CCopPed * pCopPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CanCopJoinPursuit @ 0x606104 | CWanted
 * TYPE: CCopPed * | CCopPed
 * TYPE: bool | bool
 * TYPE: CWanted * | CWanted
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

bool __thiscall CWanted::CanCopJoinPursuit(CWanted *this,CCopPed *pCopPed)

{
  bool bVar1;
  
  bVar1 = CanCopJoinPursuit(this,pCopPed);
  return bVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x321f2c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x606104, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x321f2c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2 | `0x321f2c` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCopPed | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| bVar1 | (register, 0x4000, 1) | ? | — | 11 | 21 | 10 |
| this | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pCopPed | CCopPed * | 1 |
| this | CWanted * | 1 |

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
| block_0 | BlockNode | B0 | 0x321f20 | — |
| stmt_0 | StmtNode | call | 0x321f2c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x606104, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x321f2c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x321f2c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x321f2c | (register, 0x4000, 1) = (ram, 0x606104, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x606104, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x321f2c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 2 | 0x321f2c | (register, 0x4000, 1) = copy((register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x321f20\n0x321f2c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x321f20 | 0x321f2c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x321f20\n0x321f2f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x321f20 | 0x321f2f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pCopPed | CCopPed * |
| parameter | this | CWanted * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x606104, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    CanCopJoinPursuit["CanCopJoinPursuit"]
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> CanCopJoinPursuit
    CreateFirstSubTask_caller["CreateFirstSubTask"]
    CreateFirstSubTask_caller --> CanCopJoinPursuit
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> CanCopJoinPursuit
    ShouldPursuePlayer_caller["ShouldPursuePlayer"]
    ShouldPursuePlayer_caller --> CanCopJoinPursuit
    AffectsPed_caller["AffectsPed"]
    AffectsPed_caller --> CanCopJoinPursuit
    ControlSubTask_caller["ControlSubTask"]
    ControlSubTask_caller --> CanCopJoinPursuit
    CreateNextSubTask_caller["CreateNextSubTask"]
    CreateNextSubTask_caller --> CanCopJoinPursuit
    CanCopJoinPursuit_callee["CanCopJoinPursuit"]
    CanCopJoinPursuit -->|"call"| CanCopJoinPursuit_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ControlSubTask` | `CTaskComplexUseEffect` | `0x6f41a8` |
| `CreateFirstSubTask` | `CTaskComplexWanderCop` | `0x73a240` |
| `ControlSubTask` | `CTaskComplexWanderCop` | `0x73a4d8` |
| `ShouldPursuePlayer` | `CTaskComplexWanderCop` | `0x73a1d4` |
| `AffectsPed` | `CEventGunShot` | `0x542a38` |
| `ControlSubTask` | `CTaskComplexKillCriminal` | `0x75bd10` |
| `CreateNextSubTask` | `CTaskComplexCopInCar` | `0x75d068` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CanCopJoinPursuit` | `CWanted` | `0x606104` | `0x321f2c` | No | No |  |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x542ae4` | CEventGunShot::AffectsPed | CEventGunShot | UNCONDITIONAL_CALL | Yes | Yes |
| `0x6f41e4` | CTaskComplexUseEffect::ControlSubTask | CTaskComplexUseEffect | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73a2e0` | CTaskComplexWanderCop::CreateFirstSubTask | CTaskComplexWanderCop | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73a53c` | CTaskComplexWanderCop::ControlSubTask | CTaskComplexWanderCop | UNCONDITIONAL_CALL | Yes | Yes |
| `0x75bdb0` | CTaskComplexKillCriminal::ControlSubTask | CTaskComplexKillCriminal | UNCONDITIONAL_CALL | Yes | Yes |
| `0x75d19c` | CTaskComplexCopInCar::CreateNextSubTask | CTaskComplexCopInCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x73a23c` | CTaskComplexWanderCop::ShouldPursuePlayer | CTaskComplexWanderCop | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x942000` | — | CWanted::CanCopJoinPursuit | CWanted | DATA | Yes | Yes |

## Class Context: `CWanted`

```mermaid
classDiagram
    class CWanted {
        int32 m_nWantedLevel
        int32 m_nWantedLevelBeforeParole
        uint32 m_LastTimeWantedDecreased
        uint32 m_LastTimeWantedLevelChanged
        UInt32 m_TimeOfParole
        AreArmyRequired()
        SetWantedLevelNoDrop()
        WorkOutPolicePresence()
        NumOfHelisRequired()
        SetMaximumWantedLevel()
    }
    note "No inheritance relations found"
```

