# Function: `inflate_trees_fixed`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3b48b4` |
| **Signature** | `int inflate_trees_fixed(uIntf * bl, uIntf * bd, inflate_huft * * tl, inflate_huft * * td, z_streamp.conflict z)` |
| **Return Type** | `int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 12 |
| **Body Range** | `0x3b48b4` .. `0x3b48e3` |

## Function Metadata

**Comment:**

inftrees.c:399
DWARF DIE: 198a95
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3b48b4
 * Signature: int inflate_trees_fixed(uIntf * bl, uIntf * bd, inflate_huft * * tl, inflate_huft * * td, z_streamp.conflict z)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: inflate_huft * * | inflate_huft
 * TYPE: typedef z_streamp.conflict z_stream * | typedef z_streamp.conflict z_stream
 * TYPE: uIntf * | uIntf
 */

/* inftrees.c:399
   DWARF DIE: 198a95
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

int inflate_trees_fixed(uIntf *bl,uIntf *bd,inflate_huft **tl,inflate_huft **td,z_streamp_conflict z
                       )

{
  *bl = 9;
  *bd = 5;
  *tl = fixed_tl;
  *td = fixed_td;
  return 0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3b48cc` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x9, 4)` | Store value to memory address |
| 1 | `0x3b48d4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (const, 0x5, 4)` | Store value to memory address |
| 2 | `0x3b48d8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4010, 8), (unique, 0x10000000, 8)` | Store value to memory address |
| 3 | `0x3b48d8` | **PTRSUB** | `(unique, 0x10000000, 8)` | `(const, 0x0, 8), (const, 0x95ac7c, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x3b48dc` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x10000008, 8)` | Store value to memory address |
| 5 | `0x3b48dc` | **PTRSUB** | `(unique, 0x10000008, 8)` | `(const, 0x0, 8), (const, 0x95bc7c, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x3b48e0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 7 | `0x3b48e0` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| td | (register, 0x4018, 8) | ? | — | 27 | 27 | 0 |
| z | (register, 0x4020, 8) | ? | — | — | — | — |
| bl | (register, 0x4000, 8) | ? | — | 19 | 19 | 0 |
| bd | (register, 0x4008, 8) | ? | — | 23 | 23 | 0 |
| tl | (register, 0x4010, 8) | ? | — | 25 | 25 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| td | inflate_huft * * | 1 |
| z | typedef z_streamp.conflict z_stream * | 1 |
| bl | uIntf * | 1 |
| bd | uIntf * | 1 |
| tl | inflate_huft * * | 1 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 4

## Decompiler AST

Nodes: 18 | Edges: 17

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3b48b4 | — |
| stmt_0 | StmtNode | store | 0x3b48cc | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x9, 4) | — | — |
| stmt_2 | StmtNode | store | 0x3b48d4 | 1 |
| expr_3 | ExprNode | None (const, 0x1b1, 4), (register, 0x4008, 8), (const, 0x5, 4) | — | — |
| stmt_4 | StmtNode | store | 0x3b48d8 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (register, 0x4010, 8), (unique, 0x10000000, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3b48d8 | 3 |
| expr_7 | ExprNode | (unique, 0x10000000, 8) (const, 0x0, 8), (const, 0x95ac7c, 8) | — | — |
| stmt_8 | StmtNode | store | 0x3b48dc | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x10000008, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x3b48dc | 5 |
| expr_11 | ExprNode | (unique, 0x10000008, 8) (const, 0x0, 8), (const, 0x95bc7c, 8) | — | — |
| stmt_12 | StmtNode | return | 0x3b48e0 | 6 |
| expr_13 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x3b48e0 | 7 |
| expr_15 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3b48cc | *((register, 0x4000, 8)) = (const, 0x9, 4) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (const, 0x9, 4) | exact |
| 1 | 0x3b48d4 | *((register, 0x4008, 8)) = (const, 0x5, 4) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (const, 0x5, 4) | exact |
| 2 | 0x3b48d8 | *((register, 0x4010, 8)) = (unique, 0x10000000, 8) |  | (const, 0x1b1, 4), (register, 0x4010, 8), (unique, 0x10000000, 8) | exact |
| 3 | 0x3b48d8 | (unique, 0x10000000, 8) = ptrsub((const, 0x0, 8), (const, 0x95ac7c, 8)) | (unique, 0x10000000, 8) | (const, 0x0, 8), (const, 0x95ac7c, 8) | inferred |
| 4 | 0x3b48dc | *((register, 0x4018, 8)) = (unique, 0x10000008, 8) |  | (const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x10000008, 8) | exact |
| 5 | 0x3b48dc | (unique, 0x10000008, 8) = ptrsub((const, 0x0, 8), (const, 0x95bc7c, 8)) | (unique, 0x10000008, 8) | (const, 0x0, 8), (const, 0x95bc7c, 8) | inferred |
| 6 | 0x3b48e0 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 7 | 0x3b48e0 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3b48b4\n0x3b48e0"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3b48b4 | 0x3b48e0 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x3b48b4\n0x3b48e3"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3b48b4 | 0x3b48e3 | 12 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | td | inflate_huft * * |
| parameter | z | typedef z_streamp.conflict z_stream * |
| parameter | bl | uIntf * |
| parameter | bd | uIntf * |
| parameter | tl | inflate_huft * * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4000, 8) |
| global_write | addr: (register, 0x4008, 8) |
| global_write | addr: (register, 0x4010, 8) |
| global_write | addr: (register, 0x4018, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    inflate_trees_fixed["inflate_trees_fixed"]
    inflate_trees_fixed_caller["inflate_trees_fixed"]
    inflate_trees_fixed_caller --> inflate_trees_fixed
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `inflate_trees_fixed` | `—` | `0x32f1d0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x948998` | — | — | DATA | No | Yes |
| `0x32f1dc` | inflate_trees_fixed | — | COMPUTED_CALL | Yes | Yes |
| `0x86ab20` | — | — | INDIRECTION | No | Yes |
| `0x897760` | — | — | DATA | No | Yes |
