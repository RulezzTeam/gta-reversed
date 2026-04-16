# Function: `FlushImmediately`

> **Qualified Name:** `CEventHandler::FlushImmediately`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3240a0` |
| **Signature** | `void FlushImmediately(CEventHandler * this)` |
| **Return Type** | `void` |
| **Namespace** | `CEventHandler` |
| **Class** | `CEventHandler` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x3240a0` .. `0x3240af` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3240a0
 * Qualified namespace: CEventHandler
 * Class / struct (namespace): CEventHandler
 * Signature: void FlushImmediately(CEventHandler * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FlushImmediately @ 0x551b18 | CEventHandler
 * TYPE: CEventHandler * | CEventHandler
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */

void __thiscall CEventHandler::FlushImmediately(CEventHandler *this)

{
  FlushImmediately(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3240ac` | **CALL** | `` | `(ram, 0x551b18, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x3240ac` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | CEventHandler * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3240a0 | — |
| stmt_0 | StmtNode | call | 0x3240ac | 0 |
| expr_1 | ExprNode | None (ram, 0x551b18, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x3240ac | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3240ac | (ram, 0x551b18, 8)((register, 0x4000, 8)) |  | (ram, 0x551b18, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x3240ac | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3240a0\n0x3240ac"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3240a0 | 0x3240ac | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3240a0\n0x3240af"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3240a0 | 0x3240af | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CEventHandler * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x551b18, 8) |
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
| `FlushImmediately` | `CEventHandler` | `0x551b18` | `0x3240ac` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x6bd430` | CPedIntelligence::FlushImmediately | CPedIntelligence | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x943000` | — | CEventHandler::FlushImmediately | CEventHandler | DATA | Yes | Yes |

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

