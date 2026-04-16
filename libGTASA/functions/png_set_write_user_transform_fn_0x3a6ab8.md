# Function: `png_set_write_user_transform_fn`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3a6ab8` |
| **Signature** | `void png_set_write_user_transform_fn(png_structrp png_ptr, png_user_transform_ptr write_user_transform_fn)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 6 |
| **Body Range** | `0x3a6ab8` .. `0x3a6acf` |

## Function Metadata

**Comment:**

pngwrite.c:1327
DWARF DIE: 189083
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3a6ab8
 * Signature: void png_set_write_user_transform_fn(png_structrp png_ptr, png_user_transform_ptr write_user_transform_fn)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef png_structrp png_struct * | typedef png_structrp png_struct
 * TYPE: typedef png_user_transform_ptr _func_void_png_structp_png_row_infop_png_bytep * | typedef png_user_transform_ptr _func_void_png_structp_png_row_infop_png_bytep
 */

/* pngwrite.c:1327
   DWARF DIE: 189083
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void png_set_write_user_transform_fn
               (png_structrp png_ptr,png_user_transform_ptr write_user_transform_fn)

{
  if (png_ptr != (png_structrp)0x0) {
    png_ptr->write_user_transform_fn = write_user_transform_fn;
    png_ptr->transformations = png_ptr->transformations | 0x100000;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3a6ab8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1 | `0x3a6ab8` | **CBRANCH** | `` | `(ram, 0x3a6acc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x3a6abc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3 | `0x3a6abc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x16c, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x3a6ac0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8)` | Store value to memory address |
| 5 | `0x3a6ac0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x150, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x3a6ac4` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x48f00, 4), (const, 0x100000, 4)` | Bitwise OR |
| 7 | `0x3a6ac8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4)` | Store value to memory address |
| 8 | `0x3a6ac8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x16c, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x3a6acc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| INT_OR | Bitwise OR |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| png_ptr | (register, 0x4000, 8) | ? | — | 0 | 25 | 25 |
| write_user_transform_fn | (register, 0x4008, 8) | ? | — | 6 | 6 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| png_ptr | typedef png_structrp png_struct * | 1 |
| write_user_transform_fn | typedef png_user_transform_ptr _func_void_png_structp_png_row_infop_png_bytep * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 5

## Decompiler AST

Nodes: 24 | Edges: 23

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3a6ab8 | — |
| block_1 | BlockNode | B1 | 0x3a6abc | — |
| block_2 | BlockNode | B2 | 0x3a6acc | — |
| stmt_0 | StmtNode | assignment | 0x3a6ab8 | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x3a6ab8 | 1 |
| expr_3 | ExprNode | None (ram, 0x3a6acc, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | load | 0x3a6abc | 2 |
| expr_5 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3a6abc | 3 |
| expr_7 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x16c, 8) | — | — |
| stmt_8 | StmtNode | store | 0x3a6ac0 | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x3a6ac0 | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x150, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x3a6ac4 | 6 |
| expr_13 | ExprNode | (unique, 0x59b00, 4) (unique, 0x48f00, 4), (const, 0x100000, 4) | — | — |
| stmt_14 | StmtNode | store | 0x3a6ac8 | 7 |
| expr_15 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x3a6ac8 | 8 |
| expr_17 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x16c, 8) | — | — |
| stmt_18 | StmtNode | return | 0x3a6acc | 9 |
| expr_19 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3a6ab8 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 1 | 0x3a6ab8 | if ((unique, 0x31600, 1)) goto (ram, 0x3a6acc, 1) |  | (ram, 0x3a6acc, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x3a6abc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 3 | 0x3a6abc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x16c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x16c, 8) | inferred |
| 4 | 0x3a6ac0 | *((unique, 0xc200, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8) | exact |
| 5 | 0x3a6ac0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x150, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x150, 8) | inferred |
| 6 | 0x3a6ac4 | (unique, 0x59b00, 4) = int_or((unique, 0x48f00, 4), (const, 0x100000, 4)) | (unique, 0x59b00, 4) | (unique, 0x48f00, 4), (const, 0x100000, 4) | inferred |
| 7 | 0x3a6ac8 | *((unique, 0xc000, 8)) = (unique, 0x59b00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x59b00, 4) | exact |
| 8 | 0x3a6ac8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x16c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x16c, 8) | inferred |
| 9 | 0x3a6acc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x3a6ab8\n0x3a6ab8"]
    BB1["Block 1\n0x3a6abc\n0x3a6ac8"]
    BB2["Block 2\n0x3a6acc\n0x3a6acc"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3a6ab8 | 0x3a6ab8 | 0 | 2 |
| 1 | 0x3a6abc | 0x3a6ac8 | 1 | 1 |
| 2 | 0x3a6acc | 0x3a6acc | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x3a6ab8\n0x3a6abb"]
    BB1["Block 1\n0x3a6abc\n0x3a6acb"]
    BB2["Block 2\n0x3a6acc\n0x3a6acf"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3a6ab8 | 0x3a6abb | 1 |
| 1 | 0x3a6abc | 0x3a6acb | 4 |
| 2 | 0x3a6acc | 0x3a6acf | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | png_ptr | typedef png_structrp png_struct * |
| parameter | write_user_transform_fn | typedef png_user_transform_ptr _func_... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86a780` | — | — | INDIRECTION | No | Yes |
| `0x8966d0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x3a6acc` | png_set_write_user_transform_fn | png_set_write_user_transform_fn | — | CONDITIONAL_JUMP | No | Yes |
