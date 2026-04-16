# Function: `InternalGetHelpSprite`

> **Qualified Name:** `CHIDKeyboard::InternalGetHelpSprite`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4507c0` |
| **Signature** | `CSprite2d * InternalGetHelpSprite(CHIDKeyboard * this, char * pszCharacters, HIDMapping Mapping, CVector2D * pvecUVLeftTop, CVector2D * pvecUVRightBottom)` |
| **Return Type** | `CSprite2d *` |
| **Namespace** | `CHIDKeyboard` |
| **Class** | `CHIDKeyboard` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 20 |
| **Body Range** | `0x4507c0` .. `0x45080f` |

## Function Metadata

**Comment:**

HIDKeyboard.cpp:242
DWARF DIE: 2b722a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CSprite2d * InternalGetHelpSprite(CHIDKeyboard * this, char * pszCharacters, HIDMapping Mapping, CVector2D * pvecUVLeftTop, CVector2D * pvecUVRightBottom)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4507c0
 * Qualified namespace: CHIDKeyboard
 * Class / struct (namespace): CHIDKeyboard
 * Signature: CSprite2d * InternalGetHelpSprite(CHIDKeyboard * this, char * pszCharacters, HIDMapping Mapping, CVector2D * pvecUVLeftTop, CVector2D * pvecUVRightBottom)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * TYPE: float | float
 * TYPE: CHIDKeyboard * | CHIDKeyboard
 * TYPE: char * | char
 * TYPE: HIDMapping | HIDMapping
 * TYPE: CVector2D * | CVector2D
 */

/* HIDKeyboard.cpp:242
   DWARF DIE: 2b722a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CSprite2d * InternalGetHelpSprite(CHIDKeyboard * this, char *
   pszCharacters, HIDMapping Mapping, CVector2D * pvecUVLeftTop, CVector2D * pvecUVRightBottom) */

CSprite2d * __thiscall
CHIDKeyboard::InternalGetHelpSprite
          (CHIDKeyboard *this,char *pszCharacters,HIDMapping Mapping,CVector2D *pvecUVLeftTop,
          CVector2D *pvecUVRightBottom)

{
  float extraout_s0;
  float in_s1;
  float in_s2;
  float in_s3;
  
                    /* Unresolved local var: CRect RectUVs@[???] */
  (*(this->super_CHID)._vptr_CHID[0x15])(this,pszCharacters,(ulong)Mapping,0);
  if (pvecUVLeftTop != (CVector2D *)0x0) {
    pvecUVLeftTop->x = extraout_s0;
    pvecUVLeftTop->y = in_s3;
  }
  if (pvecUVRightBottom != (CVector2D *)0x0) {
    pvecUVRightBottom->x = in_s2;
    pvecUVRightBottom->y = in_s1;
  }
  return &this->m_Sprite;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4507c0` | **INT_ZEXT** | `(register, 0x4010, 8)` | `(register, 0x4010, 4)` | Zero-extend integer to a larger bit-width |
| 1 | `0x4507d4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000003b, 8)` | Load value from memory address |
| 2 | `0x4507d4` | **PTRSUB** | `(unique, 0x1000000b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x4507d4` | **PTRSUB** | `(unique, 0x1000003b, 8)` | `(unique, 0x1000000b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x4507e4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x4507e4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x15, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 6 | `0x4507e8` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8), ...` | Indirect (virtual/computed) function call |
| 7 | `0x4507e8` | **INDIRECT** | `(register, 0x5000, 4)` | `(const, 0x0, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x4507e8` | **INDIRECT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x4507e8` | **INDIRECT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x4507e8` | **INDIRECT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x4507ec` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 12 | `0x4507ec` | **CBRANCH** | `` | `(ram, 0x4507f4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 13 | `0x4507f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000013, 8), (register, 0x5000, 4)` | Store value to memory address |
| 14 | `0x4507f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5060, 4)` | Store value to memory address |
| 15 | `0x4507f0` | **PTRSUB** | `(unique, 0x10000013, 8)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x4507f0` | **PTRSUB** | `(unique, 0x282500, 8)` | `(register, 0x4018, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x4507f4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4020, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 18 | `0x4507f4` | **CBRANCH** | `` | `(ram, 0x4507fc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 19 | `0x4507f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000023, 8), (register, 0x5040, 4)` | Store value to memory address |
| 20 | `0x4507f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 21 | `0x4507f8` | **PTRSUB** | `(unique, 0x10000023, 8)` | `(register, 0x4020, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x4507f8` | **PTRSUB** | `(unique, 0x282500, 8)` | `(register, 0x4020, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x4507fc` | **COPY** | `(register, 0x4000, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 24 | `0x4507fc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x45080c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| STORE | Store value to memory address |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| in_s1 | (register, 0x5020, 4) | ? | — | 45 | 94 | 49 |
| in_s1 | (register, 0x5020, 4) | ? | — | 94 | 94 | 0 |
| this | (register, 0x4000, 8) | ? | — | 33 | 109 | 76 |
| in_s2 | (register, 0x5040, 4) | ? | — | 43 | 95 | 52 |
| in_s2 | (register, 0x5040, 4) | ? | — | 95 | 95 | 0 |
| in_s3 | (register, 0x5060, 4) | ? | — | 39 | 96 | 57 |
| in_s3 | (register, 0x5060, 4) | ? | — | 96 | 96 | 0 |
| pszCharacters | (register, 0x4008, 8) | ? | — | 33 | 33 | 0 |
| Mapping | (register, 0x4010, 4) | ? | — | 70 | 70 | 0 |
| pvecUVLeftTop | (register, 0x4018, 8) | ? | — | 34 | 106 | 72 |
| pvecUVRightBottom | (register, 0x4020, 8) | ? | — | 40 | 108 | 68 |
| extraout_s0 | (register, 0x5000, 4) | ? | — | 37 | 93 | 56 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CHIDKeyboard * | 1 |
| pszCharacters | char * | 1 |
| Mapping | HIDMapping | 1 |
| pvecUVLeftTop | CVector2D * | 1 |
| pvecUVRightBottom | CVector2D * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CHIDKeyboard * | (register, 0x4000, 8) |

### SSA Def-Use Graph

Nodes: 12 | Edges: 22

## Decompiler AST

Nodes: 58 | Edges: 57

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4507c0 | — |
| block_1 | BlockNode | B1 | 0x4507f0 | — |
| block_2 | BlockNode | B2 | 0x4507f4 | — |
| block_3 | BlockNode | B3 | 0x4507f8 | — |
| block_4 | BlockNode | B4 | 0x4507fc | — |
| stmt_0 | StmtNode | assignment | 0x4507c0 | 0 |
| expr_1 | ExprNode | (register, 0x4010, 8) (register, 0x4010, 4) | — | — |
| stmt_2 | StmtNode | load | 0x4507d4 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000003b, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4507d4 | 2 |
| expr_5 | ExprNode | (unique, 0x1000000b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4507d4 | 3 |
| expr_7 | ExprNode | (unique, 0x1000003b, 8) (unique, 0x1000000b, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | load | 0x4507e4 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x4507e4 | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x15, 8), (const, 0x8, 8) | — | — |
| stmt_12 | StmtNode | call | 0x4507e8 | 6 |
| expr_13 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re... | — | — |
| stmt_14 | StmtNode | assignment | 0x4507e8 | 7 |
| expr_15 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4), (const, 0x21, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x4507e8 | 8 |
| expr_17 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x21, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x4507e8 | 9 |
| expr_19 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (const, 0x21, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x4507e8 | 10 |
| expr_21 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (const, 0x21, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x4507ec | 11 |
| expr_23 | ExprNode | (unique, 0x31600, 1) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | branch | 0x4507ec | 12 |
| expr_25 | ExprNode | None (ram, 0x4507f4, 1), (unique, 0x31600, 1) | — | — |
| stmt_26 | StmtNode | store | 0x4507f0 | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000013, 8), (register, 0x5000, 4) | — | — |
| stmt_28 | StmtNode | store | 0x4507f0 | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5060, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x4507f0 | 15 |
| expr_31 | ExprNode | (unique, 0x10000013, 8) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x4507f0 | 16 |
| expr_33 | ExprNode | (unique, 0x282500, 8) (register, 0x4018, 8), (const, 0x4, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x4507f4 | 17 |
| expr_35 | ExprNode | (unique, 0x31600, 1) (register, 0x4020, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | branch | 0x4507f4 | 18 |
| expr_37 | ExprNode | None (ram, 0x4507fc, 1), (unique, 0x31600, 1) | — | — |
| stmt_38 | StmtNode | store | 0x4507f8 | 19 |
| expr_39 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000023, 8), (register, 0x5040, 4) | — | — |
| stmt_40 | StmtNode | store | 0x4507f8 | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x4507f8 | 21 |
| expr_43 | ExprNode | (unique, 0x10000023, 8) (register, 0x4020, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x4507f8 | 22 |
| expr_45 | ExprNode | (unique, 0x282500, 8) (register, 0x4020, 8), (const, 0x4, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x4507fc | 23 |
| expr_47 | ExprNode | (register, 0x4000, 8) (unique, 0x23700, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x4507fc | 24 |
| expr_49 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_50 | StmtNode | return | 0x45080c | 25 |
| expr_51 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4507c0 | (register, 0x4010, 8) = int_zext((register, 0x4010, 4)) | (register, 0x4010, 8) | (register, 0x4010, 4) | inferred |
| 1 | 0x4507d4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000003b, 8) | exact |
| 2 | 0x4507d4 | (unique, 0x1000000b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000000b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x4507d4 | (unique, 0x1000003b, 8) = ptrsub((unique, 0x1000000b, 8), (const, 0x0, 8)) | (unique, 0x1000003b, 8) | (unique, 0x1000000b, 8), (const, 0x0, 8) | inferred |
| 4 | 0x4507e4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x4507e4 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x15, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x15, 8), (const, 0x8, 8) | inferred |
| 6 | 0x4507e8 | (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8), (const, 0x0, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8)... | inferred |
| 7 | 0x4507e8 | (register, 0x5000, 4) = indirect((const, 0x0, 4), (const, 0x21, 4)) | (register, 0x5000, 4) | (const, 0x0, 4), (const, 0x21, 4) | inferred |
| 8 | 0x4507e8 | (register, 0x5020, 4) = indirect((register, 0x5020, 4), (const, 0x21, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x21, 4) | inferred |
| 9 | 0x4507e8 | (register, 0x5040, 4) = indirect((register, 0x5040, 4), (const, 0x21, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (const, 0x21, 4) | inferred |
| 10 | 0x4507e8 | (register, 0x5060, 4) = indirect((register, 0x5060, 4), (const, 0x21, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (const, 0x21, 4) | inferred |
| 11 | 0x4507ec | (unique, 0x31600, 1) = int_notequal((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 12 | 0x4507ec | if ((unique, 0x31600, 1)) goto (ram, 0x4507f4, 1) |  | (ram, 0x4507f4, 1), (unique, 0x31600, 1) | inferred |
| 13 | 0x4507f0 | *((unique, 0x10000013, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000013, 8), (register, 0x5000, 4) | exact |
| 14 | 0x4507f0 | *((unique, 0x282500, 8)) = (register, 0x5060, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5060, 4) | exact |
| 15 | 0x4507f0 | (unique, 0x10000013, 8) = ptrsub((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x10000013, 8) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 16 | 0x4507f0 | (unique, 0x282500, 8) = ptrsub((register, 0x4018, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (register, 0x4018, 8), (const, 0x4, 8) | inferred |
| 17 | 0x4507f4 | (unique, 0x31600, 1) = int_notequal((register, 0x4020, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4020, 8), (const, 0x0, 8) | inferred |
| 18 | 0x4507f4 | if ((unique, 0x31600, 1)) goto (ram, 0x4507fc, 1) |  | (ram, 0x4507fc, 1), (unique, 0x31600, 1) | inferred |
| 19 | 0x4507f8 | *((unique, 0x10000023, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0x10000023, 8), (register, 0x5040, 4) | exact |
| 20 | 0x4507f8 | *((unique, 0x282500, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | exact |
| 21 | 0x4507f8 | (unique, 0x10000023, 8) = ptrsub((register, 0x4020, 8), (const, 0x0, 8)) | (unique, 0x10000023, 8) | (register, 0x4020, 8), (const, 0x0, 8) | inferred |
| 22 | 0x4507f8 | (unique, 0x282500, 8) = ptrsub((register, 0x4020, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (register, 0x4020, 8), (const, 0x4, 8) | inferred |
| 23 | 0x4507fc | (register, 0x4000, 8) = copy((unique, 0x23700, 8)) | (register, 0x4000, 8) | (unique, 0x23700, 8) | inferred |
| 24 | 0x4507fc | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 25 | 0x45080c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x4507c0\n0x4507ec"]
    BB1["Block 1\n0x4507f0\n0x4507f0"]
    BB2["Block 2\n0x4507f4\n0x4507f4"]
    BB3["Block 3\n0x4507f8\n0x4507f8"]
    BB4["Block 4\n0x4507fc\n0x45080c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4507c0 | 0x4507ec | 0 | 2 |
| 1 | 0x4507f0 | 0x4507f0 | 1 | 1 |
| 2 | 0x4507f4 | 0x4507f4 | 2 | 2 |
| 3 | 0x4507f8 | 0x4507f8 | 1 | 1 |
| 4 | 0x4507fc | 0x45080c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x4507c0\n0x4507ef"]
    BB1["Block 1\n0x4507f0\n0x4507f3"]
    BB2["Block 2\n0x4507f4\n0x4507f7"]
    BB3["Block 3\n0x4507f8\n0x4507fb"]
    BB4["Block 4\n0x4507fc\n0x45080f"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4507c0 | 0x4507ef | 12 |
| 1 | 0x4507f0 | 0x4507f3 | 1 |
| 2 | 0x4507f4 | 0x4507f7 | 1 |
| 3 | 0x4507f8 | 0x4507fb | 1 |
| 4 | 0x4507fc | 0x45080f | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CHIDKeyboard * |
| parameter | pszCharacters | char * |
| parameter | Mapping | HIDMapping |
| parameter | pvecUVLeftTop | CVector2D * |
| parameter | pvecUVRightBottom | CVector2D * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0x10000013, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0x10000023, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    InternalGetHelpSprite["InternalGetHelpSprite"]
    None_callee[""]
    InternalGetHelpSprite --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x4507e8` | Yes | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86e5b8` | — | — | INDIRECTION | No | Yes |
| `0x8a6940` | — | — | DATA | No | Yes |
| `0x9258c8` | — | — | DATA | No | Yes |
| `0x9259c0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CHIDKeyboard::InternalGetHelpSprite | CHIDKeyboard | WRITE | Yes | Yes |

## Class Context: `CHIDKeyboard`

```mermaid
classDiagram
    class CHIDKeyboard {
        CHID super_CHID
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        SaveMappingsToDisk()
        LoadMappingsFromDisk()
        ReplaceMapping()
        RestoreDefaultMappings()
        AddMapping()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x925870`
