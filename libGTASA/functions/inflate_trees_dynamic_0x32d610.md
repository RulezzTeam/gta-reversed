# Function: `inflate_trees_dynamic`

| Property | Value |
| -------- | ----- |
| **Address** | `0x32d610` |
| **Signature** | `int inflate_trees_dynamic(uInt nl, uInt nd, uIntf * c, uIntf * bl, uIntf * bd, inflate_huft * * tl, inflate_huft * * td, inflate_huft * hp, z_streamp.conflict z)` |
| **Return Type** | `int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.plt` |
| **Block Flags** | `rx` |
| **Is Thunk** | Yes |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 4 |
| **Body Range** | `0x32d610` .. `0x32d61f` |

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x32d610
 * Signature: int inflate_trees_dynamic(uInt nl, uInt nd, uIntf * c, uIntf * bl, uIntf * bd, inflate_huft * * tl, inflate_huft * * td, inflate_huft * hp, z_streamp.conflict z)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: inflate_trees_dynamic @ 0x3b4704 | (global)
 * TYPE: typedef uInt uint | typedef uInt uint
 * TYPE: uIntf * | uIntf
 * TYPE: int | int
 * TYPE: inflate_huft * * | inflate_huft
 * TYPE: typedef z_streamp.conflict z_stream * | typedef z_streamp.conflict z_stream
 */

int inflate_trees_dynamic
              (uInt nl,uInt nd,uIntf *c,uIntf *bl,uIntf *bd,inflate_huft **tl,inflate_huft **td,
              inflate_huft *hp,z_streamp_conflict z)

{
  int iVar1;
  
  iVar1 = inflate_trees_dynamic(nl,nd,c,bl,bd,tl,td,hp,z);
  return iVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x32d61c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3b4704, 8), (register, 0x4000, 4), (register, 0x4008, 4), (re...` | Direct function call |
| 1 | `0x32d61c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 2 | `0x32d61c` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| nl | (register, 0x4000, 4) | ? | — | 11 | 11 | 0 |
| nd | (register, 0x4008, 4) | ? | — | 11 | 11 | 0 |
| c | (register, 0x4010, 8) | ? | — | 11 | 11 | 0 |
| bl | (register, 0x4018, 8) | ? | — | 11 | 11 | 0 |
| iVar1 | (register, 0x4000, 4) | ? | — | 11 | 24 | 13 |
| bd | (register, 0x4020, 8) | ? | — | 11 | 11 | 0 |
| tl | (register, 0x4028, 8) | ? | — | 11 | 11 | 0 |
| td | (register, 0x4030, 8) | ? | — | 11 | 11 | 0 |
| hp | (register, 0x4038, 8) | ? | — | 11 | 11 | 0 |
| z | (stack, 0x0, 8) | ? | — | 11 | 11 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| nl | typedef uInt uint | 1 |
| nd | typedef uInt uint | 1 |
| c | uIntf * | 1 |
| bl | uIntf * | 1 |
| bd | uIntf * | 1 |
| tl | inflate_huft * * | 1 |
| td | inflate_huft * * | 1 |
| hp | inflate_huft * | 1 |
| z | typedef z_streamp.conflict z_stream * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| nl | typedef uInt uint | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |

### SSA Def-Use Graph

Nodes: 10 | Edges: 11

## Decompiler AST

Nodes: 8 | Edges: 7

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x32d610 | — |
| stmt_0 | StmtNode | call | 0x32d61c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (ram, 0x3b4704, 8), (register, 0x4000, 4), (register, 0... | — | — |
| stmt_2 | StmtNode | return | 0x32d61c | 1 |
| expr_3 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x32d61c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x32d61c | (register, 0x4000, 4) = (ram, 0x3b4704, 8)((register, 0x4000, 4), (register, 0x4008, 4), (register, 0x4010, 8), (register, 0x4018, 8), (register, 0x4020, 8), (register, 0x4028, 8), (register, 0x4030, 8), (register, 0x4038, 8), (stack, 0x0, 8)) | (register, 0x4000, 4) | (ram, 0x3b4704, 8), (register, 0x4000, 4), (register, 0x4008, 4), (... | inferred |
| 1 | 0x32d61c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 2 | 0x32d61c | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| 0 | z | typedef z_streamp.conflict z_stream * | parameter | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32d610\n0x32d61c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x32d610 | 0x32d61c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x32d610\n0x32d61f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x32d610 | 0x32d61f | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | nl | typedef uInt uint |
| parameter | nd | typedef uInt uint |
| parameter | c | uIntf * |
| parameter | bl | uIntf * |
| parameter | bd | uIntf * |
| parameter | tl | inflate_huft * * |
| parameter | td | inflate_huft * * |
| parameter | hp | inflate_huft * |
| parameter | z | typedef z_streamp.conflict z_stream * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3b4704, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    inflate_trees_dynamic["inflate_trees_dynamic"]
    inflate_blocks_caller["inflate_blocks"]
    inflate_blocks_caller --> inflate_trees_dynamic
    inflate_trees_dynamic_callee["inflate_trees_dynamic"]
    inflate_trees_dynamic -->|"call"| inflate_trees_dynamic_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `inflate_blocks` | `—` | `0x3b1d3c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `inflate_trees_dynamic` | `—` | `0x3b4704` | `0x32d61c` | No | No |  |

## Reference Graph

**Incoming:** 1 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x3b2114` | inflate_blocks | — | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x947000` | — | inflate_trees_dynamic | — | DATA | Yes | Yes |
