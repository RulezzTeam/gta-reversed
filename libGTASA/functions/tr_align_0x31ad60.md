# Function: `_tr_align`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31ad60` |
| **Signature** | `void _tr_align(deflate_state * s)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31ad60` .. `0x31ad6f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31ad60
 * Signature: void _tr_align(deflate_state * s)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _tr_align @ 0x3b4cf0 | (global)
 * TYPE: deflate_state * | deflate_state
 */

void _tr_align(deflate_state *s)

{
  _tr_align(s);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31ad6c` | **CALL** | `` | `(ram, 0x3b4cf0, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x31ad6c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| s | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| s | deflate_state * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 1

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31ad60 | — |
| stmt_0 | StmtNode | call | 0x31ad6c | 0 |
| expr_1 | ExprNode | None (ram, 0x3b4cf0, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31ad6c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31ad6c | (ram, 0x3b4cf0, 8)((register, 0x4000, 8)) |  | (ram, 0x3b4cf0, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x31ad6c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31ad60\n0x31ad6c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31ad60 | 0x31ad6c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31ad60\n0x31ad6f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31ad60 | 0x31ad6f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | s | deflate_state * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3b4cf0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _tr_align["_tr_align"]
    deflate_caller["deflate"]
    deflate_caller --> _tr_align
    _tr_align_callee["_tr_align"]
    _tr_align -->|"call"| _tr_align_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `deflate` | `—` | `0x3ae86c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_tr_align` | `—` | `0x3b4cf0` | `0x31ad6c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x3aeb94` | deflate | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93e000` | — | _tr_align | — | DATA | Yes | Yes |
