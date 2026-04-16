# Function: `png_write_image`

| Property | Value |
| -------- | ----- |
| **Address** | `0x3a65cc` |
| **Signature** | `void png_write_image(png_structrp png_ptr, png_bytepp image)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 32 |
| **Body Range** | `0x3a65cc` .. `0x3a664b` |

## Function Metadata

**Comment:**

pngwrite.c:601
DWARF DIE: 188bfa
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x3a65cc
 * Signature: void png_write_image(png_structrp png_ptr, png_bytepp image)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: png_set_interlace_handling @ 0x32e150 | (global)
 * CALLEE: png_write_row @ 0x3a6278 | (global)
 * TYPE: long | long
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: typedef png_structrp png_struct * | typedef png_structrp png_struct
 * TYPE: typedef png_bytepp png_byte * * | typedef png_bytepp png_byte
 */

/* pngwrite.c:601
   DWARF DIE: 188bfa
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void png_write_image(png_structrp png_ptr,png_bytepp image)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  long lVar4;
  
                    /* Unresolved local var: png_bytepp rp@[???]
                       Unresolved local var: int pass@[???]
                       Unresolved local var: int num_pass@[???]
                       Unresolved local var: png_uint_32 i@[???] */
  if ((png_ptr != (png_structrp)0x0) && (iVar1 = png_set_interlace_handling(png_ptr), 0 < iVar1)) {
    uVar2 = png_ptr->height;
    iVar3 = 0;
    do {
      if (uVar2 != 0) {
        lVar4 = 0;
        do {
          png_write_row(png_ptr,image[lVar4]);
          uVar2 = png_ptr->height;
          lVar4 = lVar4 + 1;
        } while ((uint)lVar4 < uVar2);
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 != iVar1);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x3a65e8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1 | `0x3a65e8` | **CBRANCH** | `` | `(ram, 0x3a6638, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x3a65f0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32e150, 8), (register, 0x4000, 8)` | Direct function call |
| 3 | `0x3a65fc` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (register, 0x4000, 4)` | Signed integer less-than (<) |
| 4 | `0x3a65fc` | **CBRANCH** | `` | `(ram, 0x3a6638, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 5 | `0x3a6600` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 6 | `0x3a6600` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x234, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x3a6604` | **COPY** | `(register, 0x40b0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 8 | `0x3a6608` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 9 | `0x3a6608` | **CBRANCH** | `` | `(ram, 0x3a662c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 10 | `0x3a6608` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x48f00, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 11 | `0x3a6608` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(register, 0x40b0, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 12 | `0x3a660c` | **COPY** | `(register, 0x40b8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 13 | `0x3a6610` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 14 | `0x3a6610` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x3a6610` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4008, 8), (register, 0x40b8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 16 | `0x3a6618` | **CALL** | `` | `(ram, 0x3a6278, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 17 | `0x3a661c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 18 | `0x3a661c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x234, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x3a6620` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b8, 8), (const, 0x1, 8)` | Integer addition |
| 20 | `0x3a6624` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x40b8, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than (<) |
| 21 | `0x3a6624` | **SUBPIECE** | `(register, 0x40b8, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 22 | `0x3a6628` | **CBRANCH** | `` | `(ram, 0x3a6610, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 23 | `0x3a662c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40b0, 4), (const, 0x1, 4)` | Integer addition |
| 24 | `0x3a662c` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x3a6630` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (register, 0x4000, 4)` | Integer inequality comparison (!=) |
| 26 | `0x3a6634` | **CBRANCH** | `` | `(ram, 0x3a6608, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 27 | `0x3a6648` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INT_SLESS | Signed integer less-than (<) |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| INT_LESS | Unsigned integer less-than (<) |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar4 | (unique, 0x23700, 8) | ? | — | 70 | 278 | 208 |
| lVar4 | (register, 0x40b8, 8) | ? | — | 70 | 342 | 272 |
| lVar4 | (register, 0x40b8, 8) | ? | — | 55 | 278 | 223 |
| uVar2 | (unique, 0x48f00, 4) | ? | — | 49 | 289 | 240 |
| uVar2 | (unique, 0x48f00, 4) | ? | — | 65 | 290 | 225 |
| uVar2 | (register, 0x4040, 4) | ? | — | 53 | 290 | 237 |
| uVar2 | (register, 0x4040, 4) | ? | — | 289 | 290 | 1 |
| iVar3 | (unique, 0x22f00, 4) | ? | — | 88 | 293 | 205 |
| iVar3 | (register, 0x40b0, 4) | ? | — | 88 | 293 | 205 |
| iVar3 | (register, 0x40b0, 4) | ? | — | 292 | 293 | 1 |
| png_ptr | (register, 0x4000, 8) | ? | — | 30 | 343 | 313 |
| iVar1 | (register, 0x4000, 4) | ? | — | 34 | 96 | 62 |
| image | (register, 0x4008, 8) | ? | — | 342 | 342 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| png_ptr | typedef png_structrp png_struct * | 1 |
| image | typedef png_bytepp png_byte * * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar4 | (register, 0x40b8, 8) | 0x3a6610 | PTRADD@0x3a6610, INT_ADD@0x3a6620 |
| uVar2 | (register, 0x4040, 4) | 0x3a6608 | INT_NOTEQUAL@0x3a6608, MULTIEQUAL@0x3a662c |
| uVar2 | (register, 0x4040, 4) | 0x3a662c | MULTIEQUAL@0x3a6608 |
| iVar3 | (register, 0x40b0, 4) | 0x3a6608 | INT_ADD@0x3a662c |

### SSA Def-Use Graph

Nodes: 13 | Edges: 34

## Decompiler AST

Nodes: 65 | Edges: 64

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x3a65cc | — |
| block_1 | BlockNode | B1 | 0x3a65ec | — |
| block_2 | BlockNode | B2 | 0x3a6600 | — |
| block_3 | BlockNode | B3 | 0x3a6608 | — |
| block_4 | BlockNode | B4 | 0x3a660c | — |
| block_5 | BlockNode | B5 | 0x3a6610 | — |
| block_6 | BlockNode | B6 | 0x3a662c | — |
| block_7 | BlockNode | B7 | 0x3a6638 | — |
| stmt_0 | StmtNode | assignment | 0x3a65e8 | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x3a65e8 | 1 |
| expr_3 | ExprNode | None (ram, 0x3a6638, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | call | 0x3a65f0 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 4) (ram, 0x32e150, 8), (register, 0x4000, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x3a65fc | 3 |
| expr_7 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (register, 0x4000, 4) | — | — |
| stmt_8 | StmtNode | branch | 0x3a65fc | 4 |
| expr_9 | ExprNode | None (ram, 0x3a6638, 1), (unique, 0x2400, 1) | — | — |
| stmt_10 | StmtNode | load | 0x3a6600 | 5 |
| expr_11 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x3a6600 | 6 |
| expr_13 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x234, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x3a6604 | 7 |
| expr_15 | ExprNode | (register, 0x40b0, 4) (const, 0x0, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x3a6608 | 8 |
| expr_17 | ExprNode | (unique, 0x31500, 1) (register, 0x4040, 4), (const, 0x0, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x3a6608 | 9 |
| expr_19 | ExprNode | None (ram, 0x3a662c, 1), (unique, 0x31500, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x3a6608 | 10 |
| expr_21 | ExprNode | (register, 0x4040, 4) (unique, 0x48f00, 4), (register, 0x4040, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x3a6608 | 11 |
| expr_23 | ExprNode | (register, 0x40b0, 4) (register, 0x40b0, 4), (unique, 0x22f00, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x3a660c | 12 |
| expr_25 | ExprNode | (register, 0x40b8, 8) (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | load | 0x3a6610 | 13 |
| expr_27 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x3a6610 | 14 |
| expr_29 | ExprNode | (register, 0x40b8, 8) (register, 0x40b8, 8), (unique, 0x23700, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x3a6610 | 15 |
| expr_31 | ExprNode | (unique, 0xe300, 8) (register, 0x4008, 8), (register, 0x40b8, 8), (const, 0x8... | — | — |
| stmt_32 | StmtNode | call | 0x3a6618 | 16 |
| expr_33 | ExprNode | None (ram, 0x3a6278, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_34 | StmtNode | load | 0x3a661c | 17 |
| expr_35 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x3a661c | 18 |
| expr_37 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x234, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x3a6620 | 19 |
| expr_39 | ExprNode | (unique, 0x23700, 8) (register, 0x40b8, 8), (const, 0x1, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x3a6624 | 20 |
| expr_41 | ExprNode | (register, 0x105, 1) (register, 0x40b8, 4), (unique, 0x48f00, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x3a6624 | 21 |
| expr_43 | ExprNode | (register, 0x40b8, 4) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_44 | StmtNode | branch | 0x3a6628 | 22 |
| expr_45 | ExprNode | None (ram, 0x3a6610, 1), (register, 0x105, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x3a662c | 23 |
| expr_47 | ExprNode | (unique, 0x22f00, 4) (register, 0x40b0, 4), (const, 0x1, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x3a662c | 24 |
| expr_49 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (unique, 0x48f00, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x3a6630 | 25 |
| expr_51 | ExprNode | (register, 0x108, 1) (unique, 0x22f00, 4), (register, 0x4000, 4) | — | — |
| stmt_52 | StmtNode | branch | 0x3a6634 | 26 |
| expr_53 | ExprNode | None (ram, 0x3a6608, 1), (register, 0x108, 1) | — | — |
| stmt_54 | StmtNode | return | 0x3a6648 | 27 |
| expr_55 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x3a65e8 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 1 | 0x3a65e8 | if ((unique, 0x31600, 1)) goto (ram, 0x3a6638, 1) |  | (ram, 0x3a6638, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x3a65f0 | (register, 0x4000, 4) = (ram, 0x32e150, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x32e150, 8), (register, 0x4000, 8) | inferred |
| 3 | 0x3a65fc | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (register, 0x4000, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (register, 0x4000, 4) | inferred |
| 4 | 0x3a65fc | if ((unique, 0x2400, 1)) goto (ram, 0x3a6638, 1) |  | (ram, 0x3a6638, 1), (unique, 0x2400, 1) | inferred |
| 5 | 0x3a6600 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 6 | 0x3a6600 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x234, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x234, 8) | inferred |
| 7 | 0x3a6604 | (register, 0x40b0, 4) = copy((const, 0x0, 4)) | (register, 0x40b0, 4) | (const, 0x0, 4) | inferred |
| 8 | 0x3a6608 | (unique, 0x31500, 1) = int_notequal((register, 0x4040, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4040, 4), (const, 0x0, 4) | inferred |
| 9 | 0x3a6608 | if ((unique, 0x31500, 1)) goto (ram, 0x3a662c, 1) |  | (ram, 0x3a662c, 1), (unique, 0x31500, 1) | inferred |
| 10 | 0x3a6608 | (register, 0x4040, 4) = phi((unique, 0x48f00, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (unique, 0x48f00, 4), (register, 0x4040, 4) | inferred |
| 11 | 0x3a6608 | (register, 0x40b0, 4) = phi((register, 0x40b0, 4), (unique, 0x22f00, 4)) | (register, 0x40b0, 4) | (register, 0x40b0, 4), (unique, 0x22f00, 4) | inferred |
| 12 | 0x3a660c | (register, 0x40b8, 8) = copy((const, 0x0, 8)) | (register, 0x40b8, 8) | (const, 0x0, 8) | inferred |
| 13 | 0x3a6610 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 14 | 0x3a6610 | (register, 0x40b8, 8) = phi((register, 0x40b8, 8), (unique, 0x23700, 8)) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (unique, 0x23700, 8) | inferred |
| 15 | 0x3a6610 | (unique, 0xe300, 8) = ptradd((register, 0x4008, 8), (register, 0x40b8, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (register, 0x4008, 8), (register, 0x40b8, 8), (const, 0x8, 8) | inferred |
| 16 | 0x3a6618 | (ram, 0x3a6278, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x3a6278, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 17 | 0x3a661c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 18 | 0x3a661c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x234, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x234, 8) | inferred |
| 19 | 0x3a6620 | (unique, 0x23700, 8) = (register, 0x40b8, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40b8, 8), (const, 0x1, 8) | exact |
| 20 | 0x3a6624 | (register, 0x105, 1) = int_less((register, 0x40b8, 4), (unique, 0x48f00, 4)) | (register, 0x105, 1) | (register, 0x40b8, 4), (unique, 0x48f00, 4) | inferred |
| 21 | 0x3a6624 | (register, 0x40b8, 4) = subpiece((unique, 0x23700, 8), (const, 0x0, 4)) | (register, 0x40b8, 4) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 22 | 0x3a6628 | if ((register, 0x105, 1)) goto (ram, 0x3a6610, 1) |  | (ram, 0x3a6610, 1), (register, 0x105, 1) | inferred |
| 23 | 0x3a662c | (unique, 0x22f00, 4) = (register, 0x40b0, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x40b0, 4), (const, 0x1, 4) | exact |
| 24 | 0x3a662c | (register, 0x4040, 4) = phi((register, 0x4040, 4), (unique, 0x48f00, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (unique, 0x48f00, 4) | inferred |
| 25 | 0x3a6630 | (register, 0x108, 1) = int_notequal((unique, 0x22f00, 4), (register, 0x4000, 4)) | (register, 0x108, 1) | (unique, 0x22f00, 4), (register, 0x4000, 4) | inferred |
| 26 | 0x3a6634 | if ((register, 0x108, 1)) goto (ram, 0x3a6608, 1) |  | (ram, 0x3a6608, 1), (register, 0x108, 1) | inferred |
| 27 | 0x3a6648 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x3a65cc\n0x3a65e8"]
    BB1["Block 1\n0x3a65ec\n0x3a65fc"]
    BB2["Block 2\n0x3a6600\n0x3a6604"]
    BB3["Block 3\n0x3a6608\n0x3a6608"]
    BB4["Block 4\n0x3a660c\n0x3a660c"]
    BB5["Block 5\n0x3a6610\n0x3a6628"]
    BB6["Block 6\n0x3a662c\n0x3a6634"]
    BB7["Block 7\n0x3a6638\n0x3a6648"]
    BB0 -->|"branch false"| BB7
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB7
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB5
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x3a65cc | 0x3a65e8 | 0 | 2 |
| 1 | 0x3a65ec | 0x3a65fc | 1 | 2 |
| 2 | 0x3a6600 | 0x3a6604 | 1 | 1 |
| 3 | 0x3a6608 | 0x3a6608 | 2 | 2 |
| 4 | 0x3a660c | 0x3a660c | 1 | 1 |
| 5 | 0x3a6610 | 0x3a6628 | 2 | 2 |
| 6 | 0x3a662c | 0x3a6634 | 2 | 2 |
| 7 | 0x3a6638 | 0x3a6648 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x3a65cc\n0x3a65eb"]
    BB1["Block 1\n0x3a65ec\n0x3a65ff"]
    BB2["Block 2\n0x3a6600\n0x3a6607"]
    BB3["Block 3\n0x3a6608\n0x3a660b"]
    BB4["Block 4\n0x3a660c\n0x3a660f"]
    BB5["Block 5\n0x3a6610\n0x3a662b"]
    BB6["Block 6\n0x3a662c\n0x3a6637"]
    BB7["Block 7\n0x3a6638\n0x3a664b"]
    BB0 -->|"CONDITIONAL JUMP"| BB7
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB7
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB3
    BB6 -->|"FALL THROUGH"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x3a65cc | 0x3a65eb | 8 |
| 1 | 0x3a65ec | 0x3a65ff | 5 |
| 2 | 0x3a6600 | 0x3a6607 | 2 |
| 3 | 0x3a6608 | 0x3a660b | 1 |
| 4 | 0x3a660c | 0x3a660f | 1 |
| 5 | 0x3a6610 | 0x3a662b | 7 |
| 6 | 0x3a662c | 0x3a6637 | 3 |
| 7 | 0x3a6638 | 0x3a664b | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 3 | 6 |
| 0 | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | png_ptr | typedef png_structrp png_struct * |
| parameter | image | typedef png_bytepp png_byte * * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32e150, 8) |
| call_arg | callee: (ram, 0x3a6278, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    png_write_image["png_write_image"]
    png_write_image_caller["png_write_image"]
    png_write_image_caller --> png_write_image
    png_set_interlace_handling_callee["png_set_interlace_handling"]
    png_write_image -->|"call"| png_set_interlace_handling_callee
    png_write_row_callee["png_write_row"]
    png_write_image -->|"call"| png_write_row_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `png_write_image` | `—` | `0x31d200` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `png_set_interlace_handling` | `—` | `0x32e150` | `0x3a65f0` | No | Yes | png_set_interlace_handling |
| `png_write_row` | `—` | `0x3a6278` | `0x3a6618` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93f9b0` | — | — | DATA | No | Yes |
| `0x31d20c` | png_write_image | — | COMPUTED_CALL | Yes | Yes |
| `0x86a6f0` | — | — | INDIRECTION | No | Yes |
| `0x8964d0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | png_write_image | — | WRITE | Yes | Yes |
