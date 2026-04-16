# Function: `inflate_blocks_reset`

| Property | Value |
| -------- | ----- |
| **Address** | `0x31fa40` |
| **Signature** | `void inflate_blocks_reset(inflate_blocks_statef * s, z_streamp.conflict z, uLongf * c)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x31fa40` .. `0x31fa4f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x31fa40
 * Signature: void inflate_blocks_reset(inflate_blocks_statef * s, z_streamp.conflict z, uLongf * c)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: inflate_blocks_reset @ 0x3b1bd0 | (global)
 * TYPE: inflate_blocks_statef * | inflate_blocks_statef
 * TYPE: typedef z_streamp.conflict z_stream * | typedef z_streamp.conflict z_stream
 * TYPE: uLongf * | uLongf
 */

void inflate_blocks_reset(inflate_blocks_statef *s,z_streamp_conflict z,uLongf *c)

{
  inflate_blocks_reset(s,z,c);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x31fa4c` | **CALL** | `` | `(ram, 0x3b1bd0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x31fa4c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| s | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| z | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| c | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| s | inflate_blocks_statef * | 1 |
| z | typedef z_streamp.conflict z_stream * | 1 |
| c | uLongf * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 3

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x31fa40 | — |
| stmt_0 | StmtNode | call | 0x31fa4c | 0 |
| expr_1 | ExprNode | None (ram, 0x3b1bd0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (regis... | — | — |
| stmt_2 | StmtNode | return | 0x31fa4c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x31fa4c | (ram, 0x3b1bd0, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8)) |  | (ram, 0x3b1bd0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x31fa4c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31fa40\n0x31fa4c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x31fa40 | 0x31fa4c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x31fa40\n0x31fa4f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x31fa40 | 0x31fa4f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | s | inflate_blocks_statef * |
| parameter | z | typedef z_streamp.conflict z_stream * |
| parameter | c | uLongf * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3b1bd0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    inflate_blocks_reset["inflate_blocks_reset"]
    inflateSync_caller["inflateSync"]
    inflateSync_caller --> inflate_blocks_reset
    inflate_caller["inflate"]
    inflate_caller --> inflate_blocks_reset
    inflateInit2__caller["inflateInit2_"]
    inflateInit2__caller --> inflate_blocks_reset
    inflateReset_caller["inflateReset"]
    inflateReset_caller --> inflate_blocks_reset
    inflate_blocks_reset_callee["inflate_blocks_reset"]
    inflate_blocks_reset -->|"call"| inflate_blocks_reset_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `inflateSync` | `—` | `0x3b3ec4` |
| `inflate` | `—` | `0x3b38e8` |
| `inflateInit2_` | `—` | `0x3b3720` |
| `inflateReset` | `—` | `0x3b365c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `inflate_blocks_reset` | `—` | `0x3b1bd0` | `0x31fa4c` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x3b36a0` | inflateReset | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3b381c` | inflateInit2_ | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3b3ff8` | inflateSync | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3b3a24` | inflate | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x940000` | — | inflate_blocks_reset | — | DATA | Yes | Yes |
