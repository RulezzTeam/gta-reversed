# Function: `inflate_codes_free`

| Property | Value |
| -------- | ----- |
| **Address** | `0x323d80` |
| **Signature** | `void inflate_codes_free(inflate_codes_statef.conflict * c, z_streamp.conflict z)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x323d80` .. `0x323d8f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x323d80
 * Signature: void inflate_codes_free(inflate_codes_statef.conflict * c, z_streamp.conflict z)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: inflate_codes_free @ 0x3b3150 | (global)
 * TYPE: inflate_codes_statef.conflict * | inflate_codes_statef.conflict
 * TYPE: typedef z_streamp.conflict z_stream * | typedef z_streamp.conflict z_stream
 */

void inflate_codes_free(inflate_codes_statef_conflict *c,z_streamp_conflict z)

{
  inflate_codes_free(c,z);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x323d8c` | **CALL** | `` | `(ram, 0x3b3150, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1 | `0x323d8c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| c | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| z | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| c | inflate_codes_statef.conflict * | 1 |
| z | typedef z_streamp.conflict z_stream * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 6 | Edges: 5

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x323d80 | — |
| stmt_0 | StmtNode | call | 0x323d8c | 0 |
| expr_1 | ExprNode | None (ram, 0x3b3150, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_2 | StmtNode | return | 0x323d8c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x323d8c | (ram, 0x3b3150, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x3b3150, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 1 | 0x323d8c | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x323d80\n0x323d8c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x323d80 | 0x323d8c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x323d80\n0x323d8f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x323d80 | 0x323d8f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | c | inflate_codes_statef.conflict * |
| parameter | z | typedef z_streamp.conflict z_stream * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3b3150, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    inflate_codes_free["inflate_codes_free"]
    inflate_blocks_reset_caller["inflate_blocks_reset"]
    inflate_blocks_reset_caller --> inflate_codes_free
    inflate_blocks_caller["inflate_blocks"]
    inflate_blocks_caller --> inflate_codes_free
    inflate_blocks_free_caller["inflate_blocks_free"]
    inflate_blocks_free_caller --> inflate_codes_free
    inflate_codes_free_callee["inflate_codes_free"]
    inflate_codes_free -->|"call"| inflate_codes_free_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `inflate_blocks_reset` | `—` | `0x3b1bd0` |
| `inflate_blocks` | `—` | `0x3b1d3c` |
| `inflate_blocks_free` | `—` | `0x3b2930` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `inflate_codes_free` | `—` | `0x3b3150` | `0x323d8c` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x3b1c20` | inflate_blocks_reset | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3b2974` | inflate_blocks_free | — | UNCONDITIONAL_CALL | Yes | Yes |
| `0x3b2288` | inflate_blocks | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x942000` | — | inflate_codes_free | — | DATA | Yes | Yes |
