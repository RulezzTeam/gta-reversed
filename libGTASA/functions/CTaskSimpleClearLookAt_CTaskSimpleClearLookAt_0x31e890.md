# Function: `CTaskSimpleClearLookAt`

> **Qualified Name:** `CTaskSimpleClearLookAt::CTaskSimpleClearLookAt`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31e890` |
| **Signature** | `void CTaskSimpleClearLookAt(CTaskSimpleClearLookAt * this)` |
| **Return Type** | `void` |
| **Namespace** | `CTaskSimpleClearLookAt` |
| **Class** | `CTaskSimpleClearLookAt` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31e890` .. `0x31e89f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31e890
 * Qualified namespace: CTaskSimpleClearLookAt
 * Class / struct (namespace): CTaskSimpleClearLookAt
 * Signature: void CTaskSimpleClearLookAt(CTaskSimpleClearLookAt * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CTaskSimpleClearLookAt @ 0x6f8020 | CTaskSimpleClearLookAt
 * TYPE: CTaskSimpleClearLookAt * | CTaskSimpleClearLookAt
 */

void __thiscall CTaskSimpleClearLookAt::CTaskSimpleClearLookAt(CTaskSimpleClearLookAt *this)

{
  CTaskSimpleClearLookAt(this);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31e89c` | **CALL** | `` | `(ram, 0x6f8020, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x31e89c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| this | CTaskSimpleClearLookAt * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31e890 | — |
| stmt_0 | StmtNode | call | 0x31e89c | 0 |
| expr_1 | ExprNode | None (ram, 0x6f8020, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31e89c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31e89c | (ram, 0x6f8020, 8)((register, 0x4000, 8)) |  | (ram, 0x6f8020, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x31e89c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31e890\n0x31e89c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31e890 | 0x31e89c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31e890\n0x31e89f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31e890 | 0x31e89f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskSimpleClearLookAt * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x6f8020, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    CTaskSimpleClearLookAt["CTaskSimpleClearLookAt"]
    ProcessCommands1600To1699_caller["ProcessCommands1600To1699"]
    ProcessCommands1600To1699_caller --> CTaskSimpleClearLookAt
    CTaskSimpleClearLookAt_callee["CTaskSimpleClearLookAt"]
    CTaskSimpleClearLookAt -->|"call"| CTaskSimpleClearLookAt_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessCommands1600To1699` | `CRunningScript` | `0x52627c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CTaskSimpleClearLookAt` | `CTaskSimpleClearLookAt` | `0x6f8020` | `0x31e89c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x52852c` | CRunningScript::ProcessCommands1600To1699 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x940000` | — | CTaskSimpleClearLookAt::CTaskSimpleClearLookAt | CTaskSimpleClearLookAt | DATA | Yes | Yes |

## Class Context: `CTaskSimpleClearLookAt`

```mermaid
classDiagram
    class CTaskSimpleClearLookAt {
        CTaskSimple super_CTaskSimple
        CTaskSimpleClearLookAt()
        CTaskSimpleClearLookAt()
        virtual ~CTaskSimpleClearLookAt()
        virtual ~CTaskSimpleClearLookAt()
        virtual MakeAbortable()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9356d8`
