# Function: `_tr_init`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31da20` |
| **Signature** | `void _tr_init(deflate_state * s)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31da20` .. `0x31da2f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31da20
 * Signature: void _tr_init(deflate_state * s)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _tr_init @ 0x3b4a44 | (global)
 * TYPE: deflate_state * | deflate_state
 */

void _tr_init(deflate_state *s)

{
  _tr_init(s);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31da2c` | **CALL** | `` | `(ram, 0x3b4a44, 8), (register, 0x4000, 8)` | Direct function call |
| 1 | `0x31da2c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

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
| block_0 | BlockNode | B0 | 0x31da20 | — |
| stmt_0 | StmtNode | call | 0x31da2c | 0 |
| expr_1 | ExprNode | None (ram, 0x3b4a44, 8), (register, 0x4000, 8) | — | — |
| stmt_2 | StmtNode | return | 0x31da2c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31da2c | (ram, 0x3b4a44, 8)((register, 0x4000, 8)) |  | (ram, 0x3b4a44, 8), (register, 0x4000, 8) | inferred |
| 1 | 0x31da2c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31da20\n0x31da2c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31da20 | 0x31da2c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31da20\n0x31da2f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31da20 | 0x31da2f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | s | deflate_state * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3b4a44, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _tr_init["_tr_init"]
    deflateReset_caller["deflateReset"]
    deflateReset_caller --> _tr_init
    _tr_init_callee["_tr_init"]
    _tr_init -->|"call"| _tr_init_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `deflateReset` | `—` | `0x3ae568` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_tr_init` | `—` | `0x3b4a44` | `0x31da2c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x3ae5e0` | deflateReset | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93f000` | — | _tr_init | — | DATA | Yes | Yes |
