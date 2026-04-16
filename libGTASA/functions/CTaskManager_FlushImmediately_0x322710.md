# Function: `FlushImmediately`

> **Qualified Name:** `CTaskManager::FlushImmediately`

| Property | Value |
| -------- | ----- |
| **Address** | `0x322710` |
| **Signature** | `void FlushImmediately(CTaskManager * this)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskManager` |
| **Class** | `CTaskManager` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x322710` .. `0x32271f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x322710
 * Qualified namespace: CTaskManager
 * Class / struct (namespace): CTaskManager
 * Signature: void FlushImmediately(CTaskManager * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FlushImmediately @ 0x74ed4c | CTaskManager
 * TYPE: CTaskManager * | CTaskManager
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void __thiscall CTaskManager::FlushImmediately(CTaskManager *this)

{
  FlushImmediately(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32271c` | **CALL** | `` | `(ram, 0x74ed4c, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x32271c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | CTaskManager * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x322710 | — |
| stmt_0 | StmtNode | call | 0x32271c | 0 |
| expr_1 | ExprNode | None (ram, 0x74ed4c, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x32271c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32271c | (ram, 0x74ed4c, 8)((register, 0x4000, 8)) |  | (ram, 0x74ed4c, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x32271c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x322710\n0x32271c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x322710 | 0x32271c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x322710\n0x32271f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x322710 | 0x32271f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskManager * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x74ed4c, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    FlushImmediately["FlushImmediately"]
    FlushImmediately_caller["FlushImmediately"]
    FlushImmediately_caller --> FlushImmediately
    FlushImmediately_callee["FlushImmediately"]
    FlushImmediately -->|"call"| FlushImmediately_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `FlushImmediately` | `CPedIntelligence` | `0x6bd2d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FlushImmediately` | `CTaskManager` | `0x74ed4c` | `0x32271c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6bd438` | CPedIntelligence::FlushImmediately | CPedIntelligence | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x942000` | — | CTaskManager::FlushImmediately | CTaskManager | DATA | Yes | Yes |

## Class Context: `CTaskManager`

```mermaid
classDiagram
    class CTaskManager {
        CTask *[5] m_tasks
        CTask *[6] m_tasksSecondary
        CPed * m_pPed
        GetSimplestActiveTask()
        FindActiveTaskByType()
        FindTaskByType()
        GetTaskSecondary()
        SetTaskSecondary()
    }
    note "No inheritance relations found"
```

