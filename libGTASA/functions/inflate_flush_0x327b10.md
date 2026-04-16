# Function: `inflate_flush`

| Property | Value |
| -------- | ----- |
| **Address** | `0x327b10` |
| **Signature** | `int inflate_flush(inflate_blocks_statef * s, z_streamp.conflict z, int r)` |
| **Return Type** | `int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x327b10` .. `0x327b1f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x327b10
 * Signature: int inflate_flush(inflate_blocks_statef * s, z_streamp.conflict z, int r)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: inflate_flush @ 0x3b48e4 | (global)
 * TYPE: int | int
 * TYPE: inflate_blocks_statef * | inflate_blocks_statef
 * TYPE: typedef z_streamp.conflict z_stream * | typedef z_streamp.conflict z_stream
 */

int inflate_flush(inflate_blocks_statef *s,z_streamp_conflict z,int r)

{
  int iVar1;
  
  iVar1 = inflate_flush(s,z,r);
  return iVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x327b1c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3b48e4, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x327b1c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x327b1c` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar1 | (register, 0x4000, 4) | ? | — | 11 | 22 | 11 |
| s | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| z | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| r | (register, 0x4010, 4) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| s | inflate_blocks_statef * | 1 |
| z | typedef z_streamp.conflict z_stream * | 1 |
| r | int | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar1 | int | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 4 | Edges: 5

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x327b10 | — |
| stmt_0 | StmtNode | call | 0x327b1c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x3b48e4, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x327b1c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x327b1c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x327b1c | (register, 0x4000, 4) = (ram, 0x3b48e4, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 4)) | (register, 0x4000, 4) | (ram, 0x3b48e4, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x327b1c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x327b1c | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x327b10\n0x327b1c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x327b10 | 0x327b1c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x327b10\n0x327b1f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x327b10 | 0x327b1f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | s | inflate_blocks_statef * |
| parameter | z | typedef z_streamp.conflict z_stream * |
| parameter | r | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3b48e4, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    inflate_flush["inflate_flush"]
    inflate_blocks_caller["inflate_blocks"]
    inflate_blocks_caller --> inflate_flush
    inflate_codes_caller["inflate_codes"]
    inflate_codes_caller --> inflate_flush
    inflate_flush_callee["inflate_flush"]
    inflate_flush -->|"call"| inflate_flush_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `inflate_blocks` | `—` | `0x3b1d3c` |
| `inflate_codes` | `—` | `0x3b2a84` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `inflate_flush` | `—` | `0x3b48e4` | `0x327b1c` | No | No |  |

## Reference Graph

**Incoming:** 9 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x3b27b8` | inflate_blocks | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3b3110` | inflate_codes | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3b2e44` | inflate_codes | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3b2cb4` | inflate_codes | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3b309c` | inflate_codes | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3b2178` | inflate_blocks | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3b273c` | inflate_blocks | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3b2488` | inflate_blocks | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3b23bc` | inflate_blocks | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x944000` | — | inflate_flush | — | DATA | Yes | Yes |
