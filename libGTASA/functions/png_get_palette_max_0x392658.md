# Function: `png_get_palette_max`

| Property | Value |
| -------- | ----- |
| **Address** | `0x392658` |
| **Signature** | `int png_get_palette_max(png_const_structp png_ptr, png_const_infop info_ptr)` |
| **Return Type** | `int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 6 |
| **Body Range** | `0x392658` .. `0x39266f` |

## Function Metadata

**Comment:**

pngget.c:1238
DWARF DIE: 1713b4
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x392658
 * Signature: int png_get_palette_max(png_const_structp png_ptr, png_const_infop info_ptr)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: int | int
 * TYPE: typedef png_const_structp png_struct.conflict * | typedef png_const_structp png_struct.conflict
 * TYPE: typedef png_const_infop png_info * | typedef png_const_infop png_info
 */

/* pngget.c:1238
   DWARF DIE: 1713b4
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

int png_get_palette_max(png_const_structp png_ptr,png_const_infop info_ptr)

{
  int iVar1;
  
  iVar1 = -1;
  if ((png_ptr != (png_const_structp)0x0) && (info_ptr != (png_const_infop)0x0)) {
    iVar1 = png_ptr->num_palette_max;
  }
  return iVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x39265c` | **COPY** | `(register, 0x4000, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 1 | `0x392660` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2 | `0x392660` | **CBRANCH** | `` | `(ram, 0x39266c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 3 | `0x392664` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 4 | `0x392664` | **CBRANCH** | `` | `(ram, 0x39266c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 5 | `0x392668` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 6 | `0x392668` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x294, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x39266c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 8 | `0x39266c` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 9 | `0x39266c` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| RETURN | Return from current function |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar1 | (unique, 0x48f00, 4) | ? | — | 7 | 17 | 10 |
| iVar1 | (register, 0x4000, 4) | ? | — | 14 | 17 | 3 |
| iVar1 | (register, 0x4000, 4) | ? | — | 17 | 18 | 1 |
| png_ptr | (register, 0x4000, 8) | ? | — | 2 | 21 | 19 |
| info_ptr | (register, 0x4008, 8) | ? | — | 4 | 4 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| png_ptr | typedef png_const_structp png_struct.conflict * | 1 |
| info_ptr | typedef png_const_infop png_info * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar1 | (register, 0x4000, 4) | 0x39266c | COPY@0x39266c |

### SSA Def-Use Graph

Nodes: 5 | Edges: 10

## Decompiler AST

Nodes: 25 | Edges: 24

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x392658 | — |
| block_1 | BlockNode | B1 | 0x392664 | — |
| block_2 | BlockNode | B2 | 0x392668 | — |
| block_3 | BlockNode | B3 | 0x39266c | — |
| stmt_0 | StmtNode | assignment | 0x39265c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 4) (const, 0xffffffff, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x392660 | 1 |
| expr_3 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | branch | 0x392660 | 2 |
| expr_5 | ExprNode | None (ram, 0x39266c, 1), (unique, 0x31600, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x392664 | 3 |
| expr_7 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | branch | 0x392664 | 4 |
| expr_9 | ExprNode | None (ram, 0x39266c, 1), (unique, 0x31600, 1) | — | — |
| stmt_10 | StmtNode | load | 0x392668 | 5 |
| expr_11 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x392668 | 6 |
| expr_13 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x294, 8) | — | — |
| stmt_14 | StmtNode | return | 0x39266c | 7 |
| expr_15 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x39266c | 8 |
| expr_17 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x39266c | 9 |
| expr_19 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4), (register, 0x4000, 4), (unique, ... | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x39265c | (register, 0x4000, 4) = copy((const, 0xffffffff, 4)) | (register, 0x4000, 4) | (const, 0xffffffff, 4) | inferred |
| 1 | 0x392660 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x392660 | if ((unique, 0x31600, 1)) goto (ram, 0x39266c, 1) |  | (ram, 0x39266c, 1), (unique, 0x31600, 1) | inferred |
| 3 | 0x392664 | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 4 | 0x392664 | if ((unique, 0x31600, 1)) goto (ram, 0x39266c, 1) |  | (ram, 0x39266c, 1), (unique, 0x31600, 1) | inferred |
| 5 | 0x392668 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 6 | 0x392668 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x294, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x294, 8) | inferred |
| 7 | 0x39266c | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 8 | 0x39266c | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |
| 9 | 0x39266c | (register, 0x4000, 4) = phi((register, 0x4000, 4), (register, 0x4000, 4), (unique, 0x48f00, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (register, 0x4000, 4), (unique, 0x48f00, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x392658\n0x392660"]
    BB1["Block 1\n0x392664\n0x392664"]
    BB2["Block 2\n0x392668\n0x392668"]
    BB3["Block 3\n0x39266c\n0x39266c"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x392658 | 0x392660 | 0 | 2 |
| 1 | 0x392664 | 0x392664 | 1 | 2 |
| 2 | 0x392668 | 0x392668 | 1 | 1 |
| 3 | 0x39266c | 0x39266c | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x392658\n0x392663"]
    BB1["Block 1\n0x392664\n0x392667"]
    BB2["Block 2\n0x392668\n0x39266b"]
    BB3["Block 3\n0x39266c\n0x39266f"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x392658 | 0x392663 | 3 |
| 1 | 0x392664 | 0x392667 | 1 |
| 2 | 0x392668 | 0x39266b | 1 |
| 3 | 0x39266c | 0x39266f | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | png_ptr | typedef png_const_structp png_struct.... |
| parameter | info_ptr | typedef png_const_infop png_info * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86a030` | — | — | INDIRECTION | No | Yes |
| `0x894918` | — | — | DATA | No | Yes |
