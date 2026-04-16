# Function: `CEventRevived`

> **Qualified Name:** `CEventRevived::CEventRevived`

| Property | Value |
| -------- | ----- |
| **Address** | `0x330cb0` |
| **Signature** | `void CEventRevived(CEventRevived * this)` |
| **Return Type** | `void` |
| **Namespace** | `CEventRevived` |
| **Class** | `CEventRevived` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x330cb0` .. `0x330cbf` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x330cb0
 * Qualified namespace: CEventRevived
 * Class / struct (namespace): CEventRevived
 * Signature: void CEventRevived(CEventRevived * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CEventRevived @ 0x547414 | CEventRevived
 * TYPE: CEventRevived * | CEventRevived
 */

void __thiscall CEventRevived::CEventRevived(CEventRevived *this)

{
  CEventRevived(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x330cbc` | **CALL** | `` | `(ram, 0x547414, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x330cbc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | CEventRevived * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x330cb0 | — |
| stmt_0 | StmtNode | call | 0x330cbc | 0 |
| expr_1 | ExprNode | None (ram, 0x547414, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x330cbc | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x330cbc | (ram, 0x547414, 8)((register, 0x4000, 8)) |  | (ram, 0x547414, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x330cbc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x330cb0\n0x330cbc"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x330cb0 | 0x330cbc | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x330cb0\n0x330cbf"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x330cb0 | 0x330cbf | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CEventRevived * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x547414, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CEventRevived["CEventRevived"]
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> CEventRevived
    ReviveDeadPed_caller["ReviveDeadPed"]
    ReviveDeadPed_caller --> CEventRevived
    CEventRevived_callee["CEventRevived"]
    CEventRevived -->|"call"| CEventRevived_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessPed` | `CTaskSimpleGiveCPR` | `0x721f78` |
| `ReviveDeadPed` | `CTaskSimpleGiveCPR` | `0x722048` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CEventRevived` | `CEventRevived` | `0x547414` | `0x330cbc` | No | No |  |

## Reference Graph

**Incoming:** 2 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x722014` | CTaskSimpleGiveCPR::ProcessPed | CTaskSimpleGiveCPR | UNCONDITIONAL_CALL | Yes | Yes |
| `0x72208c` | CTaskSimpleGiveCPR::ReviveDeadPed | CTaskSimpleGiveCPR | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x949000` | — | CEventRevived::CEventRevived | CEventRevived | DATA | Yes | Yes |

## Class Context: `CEventRevived`

```mermaid
classDiagram
    class CEventRevived {
        CEvent super_CEvent
        CEventRevived()
        CEventRevived()
        virtual ~CEventRevived()
        virtual AffectsPed()
        virtual GetEventType()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92d698`
