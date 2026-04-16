# Function: `_tr_flush_block`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31a930` |
| **Signature** | `void _tr_flush_block(deflate_state * s, charf * buf, ulg stored_len, int eof)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31a930` .. `0x31a93f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31a930
 * Signature: void _tr_flush_block(deflate_state * s, charf * buf, ulg stored_len, int eof)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: _tr_flush_block @ 0x3b4f94 | (global)
 * TYPE: deflate_state * | deflate_state
 * TYPE: charf * | charf
 * TYPE: typedef ulg ulong | typedef ulg ulong
 * TYPE: int | int
 */

void _tr_flush_block(deflate_state *s,charf *buf,ulg stored_len,int eof)

{
  _tr_flush_block(s,buf,stored_len,eof);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31a93c` | **CALL** | `` | `(ram, 0x3b4f94, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x31a93c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| s | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| buf | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| stored_len | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |
| eof | (register, 0x4018, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| s | deflate_state * | 1 |
| buf | charf * | 1 |
| stored_len | typedef ulg ulong | 1 |
| eof | int | 1 |

### SSA Def-Use Graph

Nodes: 4 | Edges: 4

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31a930 | — |
| stmt_0 | StmtNode | call | 0x31a93c | 0 |
| expr_1 | ExprNode | None (ram, 0x3b4f94, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x31a93c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31a93c | (ram, 0x3b4f94, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x4018, 4)) |  | (ram, 0x3b4f94, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x31a93c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31a930\n0x31a93c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31a930 | 0x31a93c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31a930\n0x31a93f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31a930 | 0x31a93f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | s | deflate_state * |
| parameter | buf | charf * |
| parameter | stored_len | typedef ulg ulong |
| parameter | eof | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3b4f94, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _tr_flush_block["_tr_flush_block"]
    deflate_fast_caller["deflate_fast"]
    deflate_fast_caller --> _tr_flush_block
    deflate_stored_caller["deflate_stored"]
    deflate_stored_caller --> _tr_flush_block
    deflate_slow_caller["deflate_slow"]
    deflate_slow_caller --> _tr_flush_block
    _tr_flush_block_callee["_tr_flush_block"]
    _tr_flush_block -->|"call"| _tr_flush_block_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `deflate_fast` | `—` | `0x3af270` |
| `deflate_stored` | `—` | `0x3aef44` |
| `deflate_slow` | `—` | `0x3af718` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `_tr_flush_block` | `—` | `0x3b4f94` | `0x31a93c` | No | No |  |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x3aefec` | deflate_stored | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3af0cc` | deflate_stored | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3af1b0` | deflate_stored | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3af4c4` | deflate_fast | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3af644` | deflate_fast | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3af8e0` | deflate_slow | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3afb48` | deflate_slow | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3afc68` | deflate_slow | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x93e000` | — | _tr_flush_block | — | DATA | Yes | Yes |
