# Function: `png_get_text`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3924b4` |
| **Signature** | `int png_get_text(png_const_structrp png_ptr, png_inforp info_ptr, png_textp * text_ptr, int * num_text)` |
| **Return Type** | `int` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 17 |
| **Body Range** | `0x3924b4` .. `0x3924f7` |

## Function Metadata

**Comment:**

pngget.c:1048
DWARF DIE: 1710db
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3924b4
 * Signature: int png_get_text(png_const_structrp png_ptr, png_inforp info_ptr, png_textp * text_ptr, int * num_text)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: typedef png_inforp png_info * | typedef png_inforp png_info
 * TYPE: png_textp * | png_textp
 * TYPE: int * | int
 * TYPE: typedef png_const_structrp png_struct.conflict * | typedef png_const_structrp png_struct.conflict
 */

/* pngget.c:1048
   DWARF DIE: 1710db
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

int png_get_text(png_const_structrp png_ptr,png_inforp info_ptr,png_textp *text_ptr,int *num_text)

{
  int iVar1;
  
  if (((png_ptr == (png_const_structrp)0x0) || (info_ptr == (png_inforp)0x0)) ||
     (iVar1 = info_ptr->num_text, iVar1 < 1)) {
    if (num_text == (int *)0x0) {
      return 0;
    }
    iVar1 = 0;
    *num_text = 0;
  }
  else {
    if (text_ptr != (png_textp *)0x0) {
      *text_ptr = info_ptr->text;
    }
    if (num_text != (int *)0x0) {
      *num_text = iVar1;
      return iVar1;
    }
  }
  return iVar1;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3924b4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1 | `0x3924b4` | **CBRANCH** | `` | `(ram, 0x3924e0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x3924b8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3 | `0x3924b8` | **CBRANCH** | `` | `(ram, 0x3924e0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x3924bc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 5 | `0x3924bc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x94, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x3924c4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 7 | `0x3924c4` | **CBRANCH** | `` | `(ram, 0x3924e0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 8 | `0x3924c8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 9 | `0x3924c8` | **CBRANCH** | `` | `(ram, 0x3924d4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 10 | `0x3924cc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 11 | `0x3924cc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x3924d0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x4040, 8)` | Store value to memory address |
| 13 | `0x3924d4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 14 | `0x3924d4` | **CBRANCH** | `` | `(ram, 0x3924ec, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 15 | `0x3924d8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 16 | `0x3924dc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 17 | `0x3924dc` | **COPY** | `(register, 0x4000, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 18 | `0x3924e0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 19 | `0x3924e0` | **CBRANCH** | `` | `(ram, 0x3924f0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 20 | `0x3924e4` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 21 | `0x3924e8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4018, 8), (const, 0x0, 4)` | Store value to memory address |
| 22 | `0x3924ec` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 23 | `0x3924ec` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 24 | `0x3924ec` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(unique, 0x48f00, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x3924f4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 26 | `0x3924f4` | **COPY** | `(register, 0x4000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SLESS | Signed integer less-than (<) |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| STORE | Store value to memory address |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| info_ptr | (register, 0x4008, 8) | ? | — | 2 | 98 | 96 |
| text_ptr | (register, 0x4010, 8) | ? | — | 19 | 24 | 5 |
| num_text | (register, 0x4018, 8) | ? | — | 25 | 39 | 14 |
| iVar1 | (unique, 0x48f00, 4) | ? | — | 5 | 91 | 86 |
| iVar1 | (register, 0x4000, 4) | ? | — | 84 | 91 | 7 |
| iVar1 | (register, 0x4000, 4) | ? | — | 91 | 92 | 1 |
| png_ptr | (register, 0x4000, 8) | ? | — | 0 | 0 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| info_ptr | typedef png_inforp png_info * | 1 |
| text_ptr | png_textp * | 1 |
| num_text | int * | 1 |
| png_ptr | typedef png_const_structrp png_struct.conflict * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar1 | int | (register, 0x4000, 4) |
| iVar1 | int | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar1 | (register, 0x4000, 4) | 0x3924ec | COPY@0x3924ec |

### SSA Def-Use Graph

Nodes: 7 | Edges: 19

## Decompiler AST

Nodes: 66 | Edges: 65

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3924b4 | — |
| block_1 | BlockNode | B1 | 0x3924b8 | — |
| block_2 | BlockNode | B2 | 0x3924bc | — |
| block_3 | BlockNode | B3 | 0x3924e0 | — |
| block_4 | BlockNode | B4 | 0x3924f0 | — |
| block_5 | BlockNode | B5 | 0x3924e4 | — |
| block_6 | BlockNode | B6 | 0x3924c8 | — |
| block_7 | BlockNode | B7 | 0x3924cc | — |
| block_8 | BlockNode | B8 | 0x3924d4 | — |
| block_9 | BlockNode | B9 | 0x3924ec | — |
| block_10 | BlockNode | B10 | 0x3924d8 | — |
| stmt_0 | StmtNode | assignment | 0x3924b4 | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x3924b4 | 1 |
| expr_3 | ExprNode | None (ram, 0x3924e0, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x3924b8 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x3924b8 | 3 |
| expr_7 | ExprNode | None (ram, 0x3924e0, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | load | 0x3924bc | 4 |
| expr_9 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x3924bc | 5 |
| expr_11 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x94, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x3924c4 | 6 |
| expr_13 | ExprNode | (unique, 0x2400, 1) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_14 | StmtNode | branch | 0x3924c4 | 7 |
| expr_15 | ExprNode | None (ram, 0x3924e0, 1), (unique, 0x2400, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x3924c8 | 8 |
| expr_17 | ExprNode | (unique, 0x31600, 1) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x3924c8 | 9 |
| expr_19 | ExprNode | None (ram, 0x3924d4, 1), (unique, 0x31600, 1) | — | — |
| stmt_20 | StmtNode | load | 0x3924cc | 10 |
| expr_21 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x3924cc | 11 |
| expr_23 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0xa0, 8) | — | — |
| stmt_24 | StmtNode | store | 0x3924d0 | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x4040, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x3924d4 | 13 |
| expr_27 | ExprNode | (unique, 0x31600, 1) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | branch | 0x3924d4 | 14 |
| expr_29 | ExprNode | None (ram, 0x3924ec, 1), (unique, 0x31600, 1) | — | — |
| stmt_30 | StmtNode | store | 0x3924d8 | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x48f00, 4) | — | — |
| stmt_32 | StmtNode | return | 0x3924dc | 16 |
| expr_33 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x3924dc | 17 |
| expr_35 | ExprNode | (register, 0x4000, 4) (unique, 0x48f00, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x3924e0 | 18 |
| expr_37 | ExprNode | (unique, 0x31600, 1) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | branch | 0x3924e0 | 19 |
| expr_39 | ExprNode | None (ram, 0x3924f0, 1), (unique, 0x31600, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x3924e4 | 20 |
| expr_41 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |
| stmt_42 | StmtNode | store | 0x3924e8 | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (register, 0x4018, 8), (const, 0x0, 4) | — | — |
| stmt_44 | StmtNode | return | 0x3924ec | 22 |
| expr_45 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x3924ec | 23 |
| expr_47 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x3924ec | 24 |
| expr_49 | ExprNode | (register, 0x4000, 4) (unique, 0x48f00, 4), (register, 0x4000, 4) | — | — |
| stmt_50 | StmtNode | return | 0x3924f4 | 25 |
| expr_51 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x3924f4 | 26 |
| expr_53 | ExprNode | (register, 0x4000, 4) (const, 0x0, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3924b4 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 1 | 0x3924b4 | if ((unique, 0x31600, 1)) goto (ram, 0x3924e0, 1) |  | (ram, 0x3924e0, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x3924b8 | (unique, 0x31600, 1) = int_equal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 3 | 0x3924b8 | if ((unique, 0x31600, 1)) goto (ram, 0x3924e0, 1) |  | (ram, 0x3924e0, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x3924bc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 5 | 0x3924bc | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x94, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x94, 8) | inferred |
| 6 | 0x3924c4 | (unique, 0x2400, 1) = int_sless((unique, 0x48f00, 4), (const, 0x1, 4)) | (unique, 0x2400, 1) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 7 | 0x3924c4 | if ((unique, 0x2400, 1)) goto (ram, 0x3924e0, 1) |  | (ram, 0x3924e0, 1), (unique, 0x2400, 1) | inferred |
| 8 | 0x3924c8 | (unique, 0x31600, 1) = int_notequal((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 9 | 0x3924c8 | if ((unique, 0x31600, 1)) goto (ram, 0x3924d4, 1) |  | (ram, 0x3924d4, 1), (unique, 0x31600, 1) | inferred |
| 10 | 0x3924cc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 11 | 0x3924cc | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0xa0, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0xa0, 8) | inferred |
| 12 | 0x3924d0 | *((register, 0x4010, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (register, 0x4010, 8), (register, 0x4040, 8) | exact |
| 13 | 0x3924d4 | (unique, 0x31600, 1) = int_notequal((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 14 | 0x3924d4 | if ((unique, 0x31600, 1)) goto (ram, 0x3924ec, 1) |  | (ram, 0x3924ec, 1), (unique, 0x31600, 1) | inferred |
| 15 | 0x3924d8 | *((register, 0x4018, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (register, 0x4018, 8), (unique, 0x48f00, 4) | exact |
| 16 | 0x3924dc | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 17 | 0x3924dc | (register, 0x4000, 4) = copy((unique, 0x48f00, 4)) | (register, 0x4000, 4) | (unique, 0x48f00, 4) | inferred |
| 18 | 0x3924e0 | (unique, 0x31600, 1) = int_equal((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 19 | 0x3924e0 | if ((unique, 0x31600, 1)) goto (ram, 0x3924f0, 1) |  | (ram, 0x3924f0, 1), (unique, 0x31600, 1) | inferred |
| 20 | 0x3924e4 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |
| 21 | 0x3924e8 | *((register, 0x4018, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (register, 0x4018, 8), (const, 0x0, 4) | exact |
| 22 | 0x3924ec | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 23 | 0x3924ec | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |
| 24 | 0x3924ec | (register, 0x4000, 4) = phi((unique, 0x48f00, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (unique, 0x48f00, 4), (register, 0x4000, 4) | inferred |
| 25 | 0x3924f4 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 26 | 0x3924f4 | (register, 0x4000, 4) = copy((const, 0x0, 4)) | (register, 0x4000, 4) | (const, 0x0, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x3924b4\n0x3924b4"]
    BB1["Block 1\n0x3924b8\n0x3924b8"]
    BB2["Block 2\n0x3924bc\n0x3924c4"]
    BB3["Block 3\n0x3924e0\n0x3924e0"]
    BB4["Block 4\n0x3924f0\n0x3924f4"]
    BB5["Block 5\n0x3924e4\n0x3924e8"]
    BB6["Block 6\n0x3924c8\n0x3924c8"]
    BB7["Block 7\n0x3924cc\n0x3924d0"]
    BB8["Block 8\n0x3924d4\n0x3924d4"]
    BB9["Block 9\n0x3924ec\n0x3924ec"]
    BB10["Block 10\n0x3924d8\n0x3924dc"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB3
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB5 -->|"fallthrough"| BB9
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB10
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3924b4 | 0x3924b4 | 0 | 2 |
| 1 | 0x3924b8 | 0x3924b8 | 1 | 2 |
| 2 | 0x3924bc | 0x3924c4 | 1 | 2 |
| 3 | 0x3924e0 | 0x3924e0 | 3 | 2 |
| 4 | 0x3924f0 | 0x3924f4 | 1 | 0 |
| 5 | 0x3924e4 | 0x3924e8 | 1 | 1 |
| 6 | 0x3924c8 | 0x3924c8 | 1 | 2 |
| 7 | 0x3924cc | 0x3924d0 | 1 | 1 |
| 8 | 0x3924d4 | 0x3924d4 | 2 | 2 |
| 9 | 0x3924ec | 0x3924ec | 2 | 0 |
| 10 | 0x3924d8 | 0x3924dc | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 11 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x3924b4\n0x3924b7"]
    BB1["Block 1\n0x3924b8\n0x3924bb"]
    BB2["Block 2\n0x3924bc\n0x3924c7"]
    BB3["Block 3\n0x3924c8\n0x3924cb"]
    BB4["Block 4\n0x3924cc\n0x3924d3"]
    BB5["Block 5\n0x3924d4\n0x3924d7"]
    BB6["Block 6\n0x3924d8\n0x3924df"]
    BB7["Block 7\n0x3924e0\n0x3924e3"]
    BB8["Block 8\n0x3924e4\n0x3924eb"]
    BB9["Block 9\n0x3924ec\n0x3924ef"]
    BB10["Block 10\n0x3924f0\n0x3924f7"]
    BB0 -->|"CONDITIONAL JUMP"| BB7
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB7
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB7
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB9
    BB5 -->|"FALL THROUGH"| BB6
    BB7 -->|"CONDITIONAL JUMP"| BB10
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3924b4 | 0x3924b7 | 1 |
| 1 | 0x3924b8 | 0x3924bb | 1 |
| 2 | 0x3924bc | 0x3924c7 | 3 |
| 3 | 0x3924c8 | 0x3924cb | 1 |
| 4 | 0x3924cc | 0x3924d3 | 2 |
| 5 | 0x3924d4 | 0x3924d7 | 1 |
| 6 | 0x3924d8 | 0x3924df | 2 |
| 7 | 0x3924e0 | 0x3924e3 | 1 |
| 8 | 0x3924e4 | 0x3924eb | 2 |
| 9 | 0x3924ec | 0x3924ef | 1 |
| 10 | 0x3924f0 | 0x3924f7 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |
| 3 | 4 |
| 3 | 5 |
| 2 | 6 |
| 6 | 7 |
| 6 | 8 |
| 0 | 9 |
| 8 | 10 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | info_ptr | typedef png_inforp png_info * |
| parameter | text_ptr | png_textp * |
| parameter | num_text | int * |
| parameter | png_ptr | typedef png_const_structrp png_struct... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4010, 8) |
| global_write | addr: (register, 0x4018, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| global_write | addr: (register, 0x4018, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x869fc8` | — | — | INDIRECTION | No | Yes |
| `0x8947e0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x3924e0` | png_get_text | png_get_text | — | CONDITIONAL_JUMP | No | Yes |
