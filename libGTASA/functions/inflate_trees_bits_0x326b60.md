# Function: `inflate_trees_bits`

| Property | Value |
| -------- | ----- |
| **Address** | `0x326b60` |
| **Signature** | `int inflate_trees_bits(uIntf * c, uIntf * bb, inflate_huft * * tb, inflate_huft * hp, z_streamp.conflict z)` |
| **Return Type** | `int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x326b60` .. `0x326b6f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x326b60
 * Signature: int inflate_trees_bits(uIntf * c, uIntf * bb, inflate_huft * * tb, inflate_huft * hp, z_streamp.conflict z)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: inflate_trees_bits @ 0x3b4040 | (global)
 * TYPE: uIntf * | uIntf
 * TYPE: inflate_huft * * | inflate_huft
 * TYPE: typedef z_streamp.conflict z_stream * | typedef z_streamp.conflict z_stream
 * TYPE: int | int
 */

int inflate_trees_bits(uIntf *c,uIntf *bb,inflate_huft **tb,inflate_huft *hp,z_streamp_conflict z)

{
  int iVar1;
  
  iVar1 = inflate_trees_bits(c,bb,tb,hp,z);
  return iVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x326b6c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3b4040, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 1 | `0x326b6c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x326b6c` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| c | (register, 0x4000, 8) | ? | — | 11 | 11 | 0 |
| bb | (register, 0x4008, 8) | ? | — | 11 | 11 | 0 |
| tb | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |
| hp | (register, 0x4018, 8) | ? | — | 11 | 11 | 0 |
| z | (register, 0x4020, 8) | ? | — | 11 | 11 | 0 |
| iVar1 | (register, 0x4000, 4) | ? | — | 11 | 21 | 10 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| c | uIntf * | 1 |
| bb | uIntf * | 1 |
| tb | inflate_huft * * | 1 |
| hp | inflate_huft * | 1 |
| z | typedef z_streamp.conflict z_stream * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar1 | int | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 6 | Edges: 7

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x326b60 | — |
| stmt_0 | StmtNode | call | 0x326b6c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x3b4040, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x326b6c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x326b6c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x326b6c | (register, 0x4000, 4) = (ram, 0x3b4040, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x4018, 8), (register, 0x4020, 8)) | (register, 0x4000, 4) | (ram, 0x3b4040, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 1 | 0x326b6c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x326b6c | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x326b60\n0x326b6c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x326b60 | 0x326b6c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x326b60\n0x326b6f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x326b60 | 0x326b6f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | c | uIntf * |
| parameter | bb | uIntf * |
| parameter | tb | inflate_huft * * |
| parameter | hp | inflate_huft * |
| parameter | z | typedef z_streamp.conflict z_stream * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3b4040, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    inflate_trees_bits["inflate_trees_bits"]
    inflate_blocks_caller["inflate_blocks"]
    inflate_blocks_caller --> inflate_trees_bits
    inflate_trees_bits_callee["inflate_trees_bits"]
    inflate_trees_bits -->|"call"| inflate_trees_bits_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `inflate_blocks` | `—` | `0x3b1d3c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `inflate_trees_bits` | `—` | `0x3b4040` | `0x326b6c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x3b1ee4` | inflate_blocks | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x944000` | — | inflate_trees_bits | — | DATA | Yes | Yes |
