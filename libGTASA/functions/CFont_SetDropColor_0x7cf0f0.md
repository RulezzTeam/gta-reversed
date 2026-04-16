# Function: `SetDropColor`

> **Qualified Name:** `CFont::SetDropColor`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7cf0f0` |
| **Signature** | `void SetDropColor(CRGBA Color)` |
| **Return Type** | `void` |
| **Namespace** | `CFont` |
| **Class** | `CFont` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 22 |
| **Body Range** | `0x7cf0f0` .. `0x7cf147` |

## Function Metadata

**Comment:**

font.cpp:2617
DWARF DIE: 1230b4b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7cf0f0
 * Qualified namespace: CFont
 * Class / struct (namespace): CFont
 * Signature: void SetDropColor(CRGBA Color)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0x10a, 4) | (global)
 * TYPE: /DWARF/color.h/CRGBA
pack()
Structure CRGBA {
   0   RwRGBA   4   super_RwRGBA   ""
}
Length: 4 Alig | /DWARF/color.h/CRGBA
pack()
Structure CRGBA {
   0   RwRGBA   4   super_RwRGBA   ""
}
Length: 4 Alignment: 1
 * TYPE: float | float
 * TYPE: RwUInt8 * | RwUInt8
 */

/* font.cpp:2617
   DWARF DIE: 1230b4b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

void CFont::SetDropColor(CRGBA Color)

{
  RwUInt8 *pRVar1;
  float fVar2;
  
                    /* Begin: inline CRGBA * operator=(CRGBA * this, CRGBA * r) */
  pRVar1 = (RwUInt8 *)(ulong)(uint)Color.super_RwRGBA.super_RwRGBA_Base.field_0;
  Details.DropColor.super_RwRGBA.super_RwRGBA_Base.field_0.field_0.red = *pRVar1;
  Details.DropColor.super_RwRGBA.super_RwRGBA_Base.field_0.field_0.green = pRVar1[1];
  Details.DropColor.super_RwRGBA.super_RwRGBA_Base.field_0.field_0.blue = pRVar1[2];
  Details.DropColor.super_RwRGBA.super_RwRGBA_Base.field_0.field_0.alpha = pRVar1[3];
  if (Details.AlphaFade < 255.0) {
                    /* Begin: lexical_block_1
                       Unresolved local var: float Temp@[???] */
    fVar2 = (float)NEON_ucvtf((uint)Details.Color.super_RwRGBA.super_RwRGBA_Base.field_0.field_0.
                                    alpha);
    Details.DropColor.super_RwRGBA.super_RwRGBA_Base.field_0.field_0.alpha =
         (RwUInt8)(int)((Details.AlphaFade * fVar2) / 255.0);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7cf0f0` | **INT_ZEXT** | `(unique, 0x10000012, 8)` | `(unique, 0x1000000e, 4)` | Zero-extend integer to a larger bit-width |
| 1 | `0x7cf0f0` | **CAST** | `(unique, 0x1000000e, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 2 | `0x7cf0f0` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000012, 8)` | Type cast without changing bit representation |
| 3 | `0x7cf0f4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 4 | `0x7cf104` | **COPY** | `(ram, 0xdcc35b, 1)` | `(unique, 0x4a100, 1)` | Direct copy/assignment of a value |
| 5 | `0x7cf108` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 6 | `0x7cf108` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 7 | `0x7cf110` | **COPY** | `(ram, 0xdcc35c, 1)` | `(unique, 0x4a100, 1)` | Direct copy/assignment of a value |
| 8 | `0x7cf114` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 9 | `0x7cf114` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 10 | `0x7cf118` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(ram, 0xdcc344, 4), (const, 0x437f0000, 4)` | Floating-point less-than |
| 11 | `0x7cf11c` | **COPY** | `(ram, 0xdcc35d, 1)` | `(unique, 0x4a100, 1)` | Direct copy/assignment of a value |
| 12 | `0x7cf120` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 13 | `0x7cf120` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 14 | `0x7cf128` | **CBRANCH** | `` | `(ram, 0x7cf144, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 15 | `0x7cf12c` | **INT_ZEXT** | `(register, 0x5040, 4)` | `(ram, 0xdcc327, 1)` | Zero-extend integer to a larger bit-width |
| 16 | `0x7cf130` | **CALLOTHER** | `(unique, 0x1000001a, 4)` | `(const, 0x10a, 4), (register, 0x5040, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 17 | `0x7cf130` | **CAST** | `(register, 0x5040, 4)` | `(unique, 0x1000001a, 4)` | Type cast without changing bit representation |
| 18 | `0x7cf134` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(ram, 0xdcc344, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 19 | `0x7cf138` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (const, 0x437f0000, 4)` | Floating-point division |
| 20 | `0x7cf13c` | **TRUNC** | `(register, 0x4048, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 21 | `0x7cf140` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(register, 0x4048, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 22 | `0x7cf144` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 23 | `0x7cf144` | **COPY** | `(ram, 0xdcc327, 1)` | `(ram, 0xdcc327, 1)` | Direct copy/assignment of a value |
| 24 | `0x7cf144` | **COPY** | `(ram, 0xdcc344, 4)` | `(ram, 0xdcc344, 4)` | Direct copy/assignment of a value |
| 25 | `0x7cf144` | **COPY** | `(ram, 0xdcc35b, 1)` | `(ram, 0xdcc35b, 1)` | Direct copy/assignment of a value |
| 26 | `0x7cf144` | **COPY** | `(ram, 0xdcc35c, 1)` | `(ram, 0xdcc35c, 1)` | Direct copy/assignment of a value |
| 27 | `0x7cf144` | **COPY** | `(ram, 0xdcc35d, 1)` | `(ram, 0xdcc35d, 1)` | Direct copy/assignment of a value |
| 28 | `0x7cf144` | **COPY** | `(ram, 0xdcc35e, 1)` | `(ram, 0xdcc35e, 1)` | Direct copy/assignment of a value |
| 29 | `0x7cf144` | **MULTIEQUAL** | `(ram, 0xdcc35e, 1)` | `(unique, 0x4a100, 1), (unique, 0x74700, 1)` | SSA phi-node: merge values from multiple control-flow paths |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| LOAD | Load value from memory address |
| COPY | Direct copy/assignment of a value |
| PTRADD | Pointer arithmetic with element-size scaling |
| FLOAT_LESS | Floating-point less-than |
| CBRANCH | Conditional branch based on boolean condition |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_DIV | Floating-point division |
| TRUNC | P-code operation |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| RETURN | Return from current function |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| Color | (register, 0x4000, 4) | ? | — | 152 | 152 | 0 |
| fVar2 | (register, 0x5040, 4) | ? | — | 61 | 154 | 93 |
| pRVar1 | (register, 0x4000, 8) | ? | — | 2 | 153 | 151 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Color | /DWARF/color.h/CRGBA pack() Structure CRGBA {    0   RwRGBA   4   super_RwRGBA   "" } Length: 4 Alignment: 1  | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 8

## Decompiler AST

Nodes: 64 | Edges: 63

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7cf0f0 | — |
| block_1 | BlockNode | B1 | 0x7cf12c | — |
| block_2 | BlockNode | B2 | 0x7cf144 | — |
| stmt_0 | StmtNode | assignment | 0x7cf0f0 | 0 |
| expr_1 | ExprNode | (unique, 0x10000012, 8) (unique, 0x1000000e, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x7cf0f0 | 1 |
| expr_3 | ExprNode | (unique, 0x1000000e, 4) (register, 0x4000, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x7cf0f0 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 8) (unique, 0x10000012, 8) | — | — |
| stmt_6 | StmtNode | load | 0x7cf0f4 | 3 |
| expr_7 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (register, 0x4000, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7cf104 | 4 |
| expr_9 | ExprNode | (ram, 0xdcc35b, 1) (unique, 0x4a100, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x7cf108 | 5 |
| expr_11 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8) | — | — |
| stmt_12 | StmtNode | load | 0x7cf108 | 6 |
| expr_13 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7cf110 | 7 |
| expr_15 | ExprNode | (ram, 0xdcc35c, 1) (unique, 0x4a100, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x7cf114 | 8 |
| expr_17 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x1, 8) | — | — |
| stmt_18 | StmtNode | load | 0x7cf114 | 9 |
| expr_19 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x7cf118 | 10 |
| expr_21 | ExprNode | (register, 0x100, 1) (ram, 0xdcc344, 4), (const, 0x437f0000, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x7cf11c | 11 |
| expr_23 | ExprNode | (ram, 0xdcc35d, 1) (unique, 0x4a100, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x7cf120 | 12 |
| expr_25 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x3, 8), (const, 0x1, 8) | — | — |
| stmt_26 | StmtNode | load | 0x7cf120 | 13 |
| expr_27 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_28 | StmtNode | branch | 0x7cf128 | 14 |
| expr_29 | ExprNode | None (ram, 0x7cf144, 1), (register, 0x100, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x7cf12c | 15 |
| expr_31 | ExprNode | (register, 0x5040, 4) (ram, 0xdcc327, 1) | — | — |
| stmt_32 | StmtNode | call | 0x7cf130 | 16 |
| expr_33 | ExprNode | (unique, 0x1000001a, 4) (const, 0x10a, 4), (register, 0x5040, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x7cf130 | 17 |
| expr_35 | ExprNode | (register, 0x5040, 4) (unique, 0x1000001a, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x7cf134 | 18 |
| expr_37 | ExprNode | (register, 0x5020, 4) (ram, 0xdcc344, 4), (register, 0x5040, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x7cf138 | 19 |
| expr_39 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (const, 0x437f0000, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x7cf13c | 20 |
| expr_41 | ExprNode | (register, 0x4048, 4) (register, 0x5000, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x7cf140 | 21 |
| expr_43 | ExprNode | (unique, 0x74700, 1) (register, 0x4048, 4), (const, 0x0, 4) | — | — |
| stmt_44 | StmtNode | return | 0x7cf144 | 22 |
| expr_45 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x7cf144 | 23 |
| expr_47 | ExprNode | (ram, 0xdcc327, 1) (ram, 0xdcc327, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x7cf144 | 24 |
| expr_49 | ExprNode | (ram, 0xdcc344, 4) (ram, 0xdcc344, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x7cf144 | 25 |
| expr_51 | ExprNode | (ram, 0xdcc35b, 1) (ram, 0xdcc35b, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x7cf144 | 26 |
| expr_53 | ExprNode | (ram, 0xdcc35c, 1) (ram, 0xdcc35c, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x7cf144 | 27 |
| expr_55 | ExprNode | (ram, 0xdcc35d, 1) (ram, 0xdcc35d, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x7cf144 | 28 |
| expr_57 | ExprNode | (ram, 0xdcc35e, 1) (ram, 0xdcc35e, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x7cf144 | 29 |
| expr_59 | ExprNode | (ram, 0xdcc35e, 1) (unique, 0x4a100, 1), (unique, 0x74700, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7cf0f0 | (unique, 0x10000012, 8) = int_zext((unique, 0x1000000e, 4)) | (unique, 0x10000012, 8) | (unique, 0x1000000e, 4) | inferred |
| 1 | 0x7cf0f0 | (unique, 0x1000000e, 4) = cast((register, 0x4000, 4)) | (unique, 0x1000000e, 4) | (register, 0x4000, 4) | inferred |
| 2 | 0x7cf0f0 | (register, 0x4000, 8) = cast((unique, 0x10000012, 8)) | (register, 0x4000, 8) | (unique, 0x10000012, 8) | inferred |
| 3 | 0x7cf0f4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 4 | 0x7cf104 | (ram, 0xdcc35b, 1) = copy((unique, 0x4a100, 1)) | (ram, 0xdcc35b, 1) | (unique, 0x4a100, 1) | inferred |
| 5 | 0x7cf108 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 6 | 0x7cf108 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 7 | 0x7cf110 | (ram, 0xdcc35c, 1) = copy((unique, 0x4a100, 1)) | (ram, 0xdcc35c, 1) | (unique, 0x4a100, 1) | inferred |
| 8 | 0x7cf114 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 9 | 0x7cf114 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 10 | 0x7cf118 | (register, 0x100, 1) = float_less((ram, 0xdcc344, 4), (const, 0x437f0000, 4)) | (register, 0x100, 1) | (ram, 0xdcc344, 4), (const, 0x437f0000, 4) | inferred |
| 11 | 0x7cf11c | (ram, 0xdcc35d, 1) = copy((unique, 0x4a100, 1)) | (ram, 0xdcc35d, 1) | (unique, 0x4a100, 1) | inferred |
| 12 | 0x7cf120 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 13 | 0x7cf120 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 14 | 0x7cf128 | if ((register, 0x100, 1)) goto (ram, 0x7cf144, 1) |  | (ram, 0x7cf144, 1), (register, 0x100, 1) | inferred |
| 15 | 0x7cf12c | (register, 0x5040, 4) = int_zext((ram, 0xdcc327, 1)) | (register, 0x5040, 4) | (ram, 0xdcc327, 1) | inferred |
| 16 | 0x7cf130 | (unique, 0x1000001a, 4) = (const, 0x10a, 4)((register, 0x5040, 4)) | (unique, 0x1000001a, 4) | (const, 0x10a, 4), (register, 0x5040, 4) | inferred |
| 17 | 0x7cf130 | (register, 0x5040, 4) = cast((unique, 0x1000001a, 4)) | (register, 0x5040, 4) | (unique, 0x1000001a, 4) | inferred |
| 18 | 0x7cf134 | (register, 0x5020, 4) = float_mult((ram, 0xdcc344, 4), (register, 0x5040, 4)) | (register, 0x5020, 4) | (ram, 0xdcc344, 4), (register, 0x5040, 4) | inferred |
| 19 | 0x7cf138 | (register, 0x5000, 4) = float_div((register, 0x5020, 4), (const, 0x437f0000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (const, 0x437f0000, 4) | inferred |
| 20 | 0x7cf13c | (register, 0x4048, 4) = trunc((register, 0x5000, 4)) | (register, 0x4048, 4) | (register, 0x5000, 4) | inferred |
| 21 | 0x7cf140 | (unique, 0x74700, 1) = subpiece((register, 0x4048, 4), (const, 0x0, 4)) | (unique, 0x74700, 1) | (register, 0x4048, 4), (const, 0x0, 4) | inferred |
| 22 | 0x7cf144 | return  |  | (const, 0x0, 8) | inferred |
| 23 | 0x7cf144 | (ram, 0xdcc327, 1) = copy((ram, 0xdcc327, 1)) | (ram, 0xdcc327, 1) | (ram, 0xdcc327, 1) | inferred |
| 24 | 0x7cf144 | (ram, 0xdcc344, 4) = copy((ram, 0xdcc344, 4)) | (ram, 0xdcc344, 4) | (ram, 0xdcc344, 4) | inferred |
| 25 | 0x7cf144 | (ram, 0xdcc35b, 1) = copy((ram, 0xdcc35b, 1)) | (ram, 0xdcc35b, 1) | (ram, 0xdcc35b, 1) | inferred |
| 26 | 0x7cf144 | (ram, 0xdcc35c, 1) = copy((ram, 0xdcc35c, 1)) | (ram, 0xdcc35c, 1) | (ram, 0xdcc35c, 1) | inferred |
| 27 | 0x7cf144 | (ram, 0xdcc35d, 1) = copy((ram, 0xdcc35d, 1)) | (ram, 0xdcc35d, 1) | (ram, 0xdcc35d, 1) | inferred |
| 28 | 0x7cf144 | (ram, 0xdcc35e, 1) = copy((ram, 0xdcc35e, 1)) | (ram, 0xdcc35e, 1) | (ram, 0xdcc35e, 1) | inferred |
| 29 | 0x7cf144 | (ram, 0xdcc35e, 1) = phi((unique, 0x4a100, 1), (unique, 0x74700, 1)) | (ram, 0xdcc35e, 1) | (unique, 0x4a100, 1), (unique, 0x74700, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x7cf0f0\n0x7cf128"]
    BB1["Block 1\n0x7cf12c\n0x7cf140"]
    BB2["Block 2\n0x7cf144\n0x7cf144"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7cf0f0 | 0x7cf128 | 0 | 2 |
| 1 | 0x7cf12c | 0x7cf140 | 1 | 1 |
| 2 | 0x7cf144 | 0x7cf144 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x7cf0f0\n0x7cf12b"]
    BB1["Block 1\n0x7cf12c\n0x7cf143"]
    BB2["Block 2\n0x7cf144\n0x7cf147"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7cf0f0 | 0x7cf12b | 15 |
| 1 | 0x7cf12c | 0x7cf143 | 6 |
| 2 | 0x7cf144 | 0x7cf147 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Color | /DWARF/color.h/CRGBA pack() Structure... |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0x10a, 4) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    SetDropColor["SetDropColor"]
    SetDropColor_caller["SetDropColor"]
    SetDropColor_caller --> SetDropColor
    None_callee[""]
    SetDropColor -->|"call"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetDropColor` | `CFont` | `0x32c8a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0x10a, 4)` | `—` | `(const, 0x10a, 4)` | `0x7cf130` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x947500` | — | — | DATA | No | Yes |
| `0x32c8ac` | CFont::SetDropColor | CFont | COMPUTED_CALL | Yes | Yes |
| `0x8864f0` | — | — | INDIRECTION | No | Yes |
| `0x90a2b8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x950000` | — | CFont::SetDropColor | CFont | DATA | Yes | Yes |

## Class Context: `CFont`

```mermaid
classDiagram
    class CFont {
        undefined ?
        GetStringWidth()
        SetEdge()
        Shutdown()
        AddJapaneseTexture()
        ClearSpecialLanguages()
    }
    note "No inheritance relations found"
```

