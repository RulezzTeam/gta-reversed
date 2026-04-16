# Function: `Delete`

> **Qualified Name:** `RQVertexState::Delete`

| Property | Value |
| -------- | ----- |
| **Address** | `0x330210` |
| **Signature** | `void Delete(RQVertexState * state)` |
| **Return Type** | `void` |
| **Namespace** | `RQVertexState` |
| **Class** | `RQVertexState` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x330210` .. `0x33021f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x330210
 * Qualified namespace: RQVertexState
 * Class / struct (namespace): RQVertexState
 * Signature: void Delete(RQVertexState * state)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Delete @ 0x368c64 | RQVertexState
 * TYPE: RQVertexState * | RQVertexState
 */

void RQVertexState::Delete(RQVertexState *state)

{
  Delete(state);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x33021c` | **CALL** | `` | `(ram, 0x368c64, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x33021c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| state | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| state | RQVertexState * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x330210 | — |
| stmt_0 | StmtNode | call | 0x33021c | 0 |
| expr_1 | ExprNode | None (ram, 0x368c64, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x33021c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x33021c | (ram, 0x368c64, 8)((register, 0x4000, 8)) |  | (ram, 0x368c64, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x33021c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x330210\n0x33021c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x330210 | 0x33021c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x330210\n0x33021f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x330210 | 0x33021f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | state | RQVertexState * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x368c64, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Delete["Delete"]
    _ArrayState_caller["~ArrayState"]
    _ArrayState_caller --> Delete
    Delete_callee["Delete"]
    Delete -->|"call"| Delete_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `~ArrayState` | `ArrayState` | `0x3508e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Delete` | `RQVertexState` | `0x368c64` | `0x33021c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x350984` | ArrayState::~ArrayState | ArrayState | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x949000` | — | RQVertexState::Delete | RQVertexState | DATA | Yes | Yes |

## Class Context: `RQVertexState`

```mermaid
classDiagram
    class RQVertexState {
        _func_int * * _vptr$RQVertexState
        Delete()
        Create()
        ~RQVertexState()
        Apply()
        Delete()
    }
    note "No inheritance relations found"
```

