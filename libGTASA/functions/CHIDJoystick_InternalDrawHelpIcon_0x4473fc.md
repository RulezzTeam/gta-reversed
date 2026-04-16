# Function: `InternalDrawHelpIcon`

> **Qualified Name:** `CHIDJoystick::InternalDrawHelpIcon`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4473fc` |
| **Signature** | `void InternalDrawHelpIcon(CHIDJoystick * this, char * pszCharacters, HIDMapping Mapping, float fX, float fY, float fHeight, int nAlpha, bool bNegated)` |
| **Return Type** | `void` |
| **Namespace** | `CHIDJoystick` |
| **Class** | `CHIDJoystick` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 53 |
| **Body Range** | `0x4473fc` .. `0x4474cf` |

## Function Metadata

**Comment:**

HIDJoystick.cpp:82
DWARF DIE: 28d6fe
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void InternalDrawHelpIcon(CHIDJoystick * this, char * pszCharacters, HIDMapping Mapping, float fX, float fY, float fHeight, int nAlpha, bool bNegated)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4473fc
 * Qualified namespace: CHIDJoystick
 * Class / struct (namespace): CHIDJoystick
 * Signature: void InternalDrawHelpIcon(CHIDJoystick * this, char * pszCharacters, HIDMapping Mapping, float fX, float fY, float fHeight, int nAlpha, bool bNegated)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: CRGBA @ 0x327980 | CRGBA
 * CALLEE: Draw @ 0x327030 | CSprite2d
 * TYPE: HIDMapping | HIDMapping
 * TYPE: float | float
 * TYPE: int | int
 * TYPE: bool | bool
 * TYPE: /DWARF/Rect.h/CRect
pack()
Structure CRect {
   0   float   4   left   ""
   4   float   4   top   " | /DWARF/Rect.h/CRect
pack()
Structure CRect {
   0   float   4   left   ""
   4   float   4   top   ""
   8   float   4   right   ""
   12   float   4   bottom   ""
}
Length: 16 Alignment: 4
 * TYPE: CHIDJoystick * | CHIDJoystick
 * TYPE: char * | char
 */

/* HIDJoystick.cpp:82
   DWARF DIE: 28d6fe
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void InternalDrawHelpIcon(CHIDJoystick * this, char * pszCharacters,
   HIDMapping Mapping, float fX, float fY, float fHeight, int nAlpha, bool bNegated) */

void __thiscall
CHIDJoystick::InternalDrawHelpIcon
          (CHIDJoystick *this,char *pszCharacters,HIDMapping Mapping,float fX,float fY,float fHeight
          ,int nAlpha,bool bNegated)

{
  float tu1;
  float tv3;
  float tu2;
  float in_s3;
  CRect local_70;
  CRGBA aCStack_58 [2];
  
  if ((this->m_Sprite).mpTexture != (RwTexture *)0x0) {
                    /* Begin: lexical_block_0
                       Unresolved local var: CRect RectUVs@[???] */
    tu2 = fHeight;
    tv3 = fY;
    (*(this->super_CHID)._vptr_CHID[0x15])(this,pszCharacters,(ulong)Mapping,(ulong)(bNegated & 1));
    local_70.right = fX + fHeight;
    local_70.top = fY + fHeight;
    local_70.left = fX;
    local_70.bottom = fY;
                    /* Begin: inline void CRect(CRect * this, float leftArg, float bottomArg, float
                       rightArg, float topArg) */
    CRGBA::CRGBA(aCStack_58,0xc0,0xc0,0xc0,(UInt8)nAlpha);
    CSprite2d::Draw(&this->m_Sprite,&local_70,aCStack_58,tu1,in_s3,tu2,in_s3,tu1,tv3,tu2,tv3);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4473fc` | **INT_ZEXT** | `(register, 0x4010, 8)` | `(register, 0x4010, 4)` | Zero-extend integer to a larger bit-width |
| 1 | `0x4473fc` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x447420` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000003c, 8)` | Load value from memory address |
| 3 | `0x447420` | **PTRSUB** | `(register, 0x4098, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x447420` | **PTRSUB** | `(unique, 0x1000003c, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x447434` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 6 | `0x447434` | **CBRANCH** | `` | `(ram, 0x4474b0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 7 | `0x447438` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000005c, 8)` | Load value from memory address |
| 8 | `0x447438` | **PTRSUB** | `(unique, 0x10000044, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x447438` | **PTRSUB** | `(unique, 0x1000005c, 8)` | `(unique, 0x10000044, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x44743c` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4020, 4), (const, 0x1, 4)` | Bitwise AND |
| 11 | `0x44743c` | **INT_ZEXT** | `(register, 0x4018, 8)` | `(unique, 0x24300, 4)` | Zero-extend integer to a larger bit-width |
| 12 | `0x44743c` | **INT_ZEXT** | `(register, 0x4020, 4)` | `(register, 0x4020, 1)` | Zero-extend integer to a larger bit-width |
| 13 | `0x447440` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 14 | `0x447440` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x15, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 15 | `0x447444` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8), ...` | Indirect (virtual/computed) function call |
| 16 | `0x447444` | **INDIRECT** | `(register, 0x5000, 4)` | `(const, 0x0, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x447444` | **INDIRECT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x447444` | **INDIRECT** | `(register, 0x5040, 4)` | `(unique, 0x10000074, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x447444` | **INDIRECT** | `(register, 0x5020, 4)` | `(unique, 0x10000078, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x447444` | **COPY** | `(unique, 0x10000074, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 21 | `0x447444` | **COPY** | `(unique, 0x10000078, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 22 | `0x447450` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point addition |
| 23 | `0x447454` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point addition |
| 24 | `0x447458` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa8, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x44747c` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0xc0, 1), (const, 0...` | Direct function call |
| 26 | `0x44747c` | **SUBPIECE** | `(register, 0x4020, 1)` | `(register, 0x4018, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 27 | `0x44747c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(unique, 0x1000006c, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x44747c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(register, 0x5020, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x44747c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(register, 0x5000, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x44747c` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(unique, 0x10000070, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x44747c` | **COPY** | `(unique, 0x1000006c, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 32 | `0x44747c` | **COPY** | `(unique, 0x10000070, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 33 | `0x447484` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa8, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x4474ac` | **CALL** | `` | `(ram, 0x327030, 8), (register, 0x4098, 8), (register, 0x8, 8), (uniqu...` | Direct function call |
| 35 | `0x4474ac` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x4474ac` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x4474ac` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x4474ac` | **INDIRECT** | `(stack, 0xffffffffffffff9c, 4)` | `(stack, 0xffffffffffffff9c, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x4474cc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_AND | Bitwise AND |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| FLOAT_ADD | Floating-point addition |
| CALL | Direct function call |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| Mapping | (register, 0x4010, 4) | ? | — | 198 | 198 | 0 |
| fX | (register, 0x5000, 4) | ? | — | 64 | 634 | 570 |
| fY | (register, 0x5020, 4) | ? | — | 69 | 637 | 568 |
| fHeight | (register, 0x5040, 4) | ? | — | 64 | 636 | 572 |
| tu1 | (register, 0x5000, 4) | ? | — | 141 | 558 | 417 |
| nAlpha | (register, 0x4018, 4) | ? | — | 294 | 294 | 0 |
| bNegated | (register, 0x4020, 1) | ? | — | 295 | 295 | 0 |
| local_70 | (unique, 0x1000006c, 4) | ? | — | 560 | 634 | 74 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 560 | 561 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 561 | 561 | 0 |
| this | (register, 0x4000, 8) | ? | — | 57 | 629 | 572 |
| tv3 | (unique, 0x10000078, 4) | ? | — | 625 | 637 | 12 |
| tv3 | (register, 0x5020, 4) | ? | — | 141 | 625 | 484 |
| tu2 | (unique, 0x10000074, 4) | ? | — | 623 | 636 | 13 |
| tu2 | (register, 0x5040, 4) | ? | — | 141 | 623 | 482 |
| in_s3 | (register, 0x5060, 4) | ? | — | 141 | 621 | 480 |
| in_s3 | (register, 0x5060, 4) | ? | — | 621 | 621 | 0 |
| pszCharacters | (register, 0x4008, 8) | ? | — | 57 | 57 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| Mapping | HIDMapping | 1 |
| fX | float | 1 |
| fY | float | 1 |
| fHeight | float | 1 |
| nAlpha | int | 1 |
| bNegated | bool | 1 |
| this | CHIDJoystick * | 1 |
| pszCharacters | char * | 1 |

### SSA Def-Use Graph

Nodes: 18 | Edges: 37

## Decompiler AST

Nodes: 84 | Edges: 83

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4473fc | — |
| block_1 | BlockNode | B1 | 0x447438 | — |
| block_2 | BlockNode | B2 | 0x4474b0 | — |
| stmt_0 | StmtNode | assignment | 0x4473fc | 0 |
| expr_1 | ExprNode | (register, 0x4010, 8) (register, 0x4010, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x4473fc | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_4 | StmtNode | load | 0x447420 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000003c, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x447420 | 3 |
| expr_7 | ExprNode | (register, 0x4098, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x447420 | 4 |
| expr_9 | ExprNode | (unique, 0x1000003c, 8) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x447434 | 5 |
| expr_11 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | branch | 0x447434 | 6 |
| expr_13 | ExprNode | None (ram, 0x4474b0, 1), (unique, 0x31600, 1) | — | — |
| stmt_14 | StmtNode | load | 0x447438 | 7 |
| expr_15 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000005c, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x447438 | 8 |
| expr_17 | ExprNode | (unique, 0x10000044, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x447438 | 9 |
| expr_19 | ExprNode | (unique, 0x1000005c, 8) (unique, 0x10000044, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x44743c | 10 |
| expr_21 | ExprNode | (unique, 0x24300, 4) (register, 0x4020, 4), (const, 0x1, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x44743c | 11 |
| expr_23 | ExprNode | (register, 0x4018, 8) (unique, 0x24300, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x44743c | 12 |
| expr_25 | ExprNode | (register, 0x4020, 4) (register, 0x4020, 1) | — | — |
| stmt_26 | StmtNode | load | 0x447440 | 13 |
| expr_27 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x447440 | 14 |
| expr_29 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x15, 8), (const, 0x8, 8) | — | — |
| stmt_30 | StmtNode | call | 0x447444 | 15 |
| expr_31 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re... | — | — |
| stmt_32 | StmtNode | assignment | 0x447444 | 16 |
| expr_33 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4), (const, 0x39, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x447444 | 17 |
| expr_35 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (const, 0x39, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x447444 | 18 |
| expr_37 | ExprNode | (register, 0x5040, 4) (unique, 0x10000074, 4), (const, 0x39, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x447444 | 19 |
| expr_39 | ExprNode | (register, 0x5020, 4) (unique, 0x10000078, 4), (const, 0x39, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x447444 | 20 |
| expr_41 | ExprNode | (unique, 0x10000074, 4) (register, 0x5040, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x447444 | 21 |
| expr_43 | ExprNode | (unique, 0x10000078, 4) (register, 0x5020, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x447450 | 22 |
| expr_45 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x447454 | 23 |
| expr_47 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5040, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x447458 | 24 |
| expr_49 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | — | — |
| stmt_50 | StmtNode | call | 0x44747c | 25 |
| expr_51 | ExprNode | None (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0xc0, 1), (const, 0xc0... | — | — |
| stmt_52 | StmtNode | assignment | 0x44747c | 26 |
| expr_53 | ExprNode | (register, 0x4020, 1) (register, 0x4018, 4), (const, 0x0, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x44747c | 27 |
| expr_55 | ExprNode | (stack, 0xffffffffffffff90, 4) (unique, 0x1000006c, 4), (const, 0x6a, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x44747c | 28 |
| expr_57 | ExprNode | (stack, 0xffffffffffffff94, 4) (register, 0x5020, 4), (const, 0x6a, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x44747c | 29 |
| expr_59 | ExprNode | (stack, 0xffffffffffffff98, 4) (register, 0x5000, 4), (const, 0x6a, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x44747c | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffff9c, 4) (unique, 0x10000070, 4), (const, 0x6a, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x44747c | 31 |
| expr_63 | ExprNode | (unique, 0x1000006c, 4) (register, 0x5000, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x44747c | 32 |
| expr_65 | ExprNode | (unique, 0x10000070, 4) (register, 0x5020, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x447484 | 33 |
| expr_67 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | — | — |
| stmt_68 | StmtNode | call | 0x4474ac | 34 |
| expr_69 | ExprNode | None (ram, 0x327030, 8), (register, 0x4098, 8), (register, 0x8, 8), (unique, ... | — | — |
| stmt_70 | StmtNode | assignment | 0x4474ac | 35 |
| expr_71 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x8d, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x4474ac | 36 |
| expr_73 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x8d, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x4474ac | 37 |
| expr_75 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x8d, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x4474ac | 38 |
| expr_77 | ExprNode | (stack, 0xffffffffffffff9c, 4) (stack, 0xffffffffffffff9c, 4), (const, 0x8d, 4) | — | — |
| stmt_78 | StmtNode | return | 0x4474cc | 39 |
| expr_79 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4473fc | (register, 0x4010, 8) = int_zext((register, 0x4010, 4)) | (register, 0x4010, 8) | (register, 0x4010, 4) | inferred |
| 1 | 0x4473fc | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 2 | 0x447420 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000003c, 8) | exact |
| 3 | 0x447420 | (register, 0x4098, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (register, 0x4098, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 4 | 0x447420 | (unique, 0x1000003c, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x1000003c, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 5 | 0x447434 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 6 | 0x447434 | if ((unique, 0x31600, 1)) goto (ram, 0x4474b0, 1) |  | (ram, 0x4474b0, 1), (unique, 0x31600, 1) | inferred |
| 7 | 0x447438 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000005c, 8) | exact |
| 8 | 0x447438 | (unique, 0x10000044, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000044, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 9 | 0x447438 | (unique, 0x1000005c, 8) = ptrsub((unique, 0x10000044, 8), (const, 0x0, 8)) | (unique, 0x1000005c, 8) | (unique, 0x10000044, 8), (const, 0x0, 8) | inferred |
| 10 | 0x44743c | (unique, 0x24300, 4) = int_and((register, 0x4020, 4), (const, 0x1, 4)) | (unique, 0x24300, 4) | (register, 0x4020, 4), (const, 0x1, 4) | inferred |
| 11 | 0x44743c | (register, 0x4018, 8) = int_zext((unique, 0x24300, 4)) | (register, 0x4018, 8) | (unique, 0x24300, 4) | inferred |
| 12 | 0x44743c | (register, 0x4020, 4) = int_zext((register, 0x4020, 1)) | (register, 0x4020, 4) | (register, 0x4020, 1) | inferred |
| 13 | 0x447440 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 14 | 0x447440 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x15, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x15, 8), (const, 0x8, 8) | inferred |
| 15 | 0x447444 | (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x4010, 8), (register, 0x4018, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8)... | inferred |
| 16 | 0x447444 | (register, 0x5000, 4) = indirect((const, 0x0, 4), (const, 0x39, 4)) | (register, 0x5000, 4) | (const, 0x0, 4), (const, 0x39, 4) | inferred |
| 17 | 0x447444 | (register, 0x5060, 4) = indirect((register, 0x5060, 4), (const, 0x39, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (const, 0x39, 4) | inferred |
| 18 | 0x447444 | (register, 0x5040, 4) = indirect((unique, 0x10000074, 4), (const, 0x39, 4)) | (register, 0x5040, 4) | (unique, 0x10000074, 4), (const, 0x39, 4) | inferred |
| 19 | 0x447444 | (register, 0x5020, 4) = indirect((unique, 0x10000078, 4), (const, 0x39, 4)) | (register, 0x5020, 4) | (unique, 0x10000078, 4), (const, 0x39, 4) | inferred |
| 20 | 0x447444 | (unique, 0x10000074, 4) = copy((register, 0x5040, 4)) | (unique, 0x10000074, 4) | (register, 0x5040, 4) | inferred |
| 21 | 0x447444 | (unique, 0x10000078, 4) = copy((register, 0x5020, 4)) | (unique, 0x10000078, 4) | (register, 0x5020, 4) | inferred |
| 22 | 0x447450 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 23 | 0x447454 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (register, 0x5040, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 24 | 0x447458 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | inferred |
| 25 | 0x44747c | (ram, 0x327980, 8)((unique, 0x23700, 8), (const, 0xc0, 1), (const, 0xc0, 1), (const, 0xc0, 1), (register, 0x4020, 1)) |  | (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0xc0, 1), (const,... | inferred |
| 26 | 0x44747c | (register, 0x4020, 1) = subpiece((register, 0x4018, 4), (const, 0x0, 4)) | (register, 0x4020, 1) | (register, 0x4018, 4), (const, 0x0, 4) | inferred |
| 27 | 0x44747c | (stack, 0xffffffffffffff90, 4) = indirect((unique, 0x1000006c, 4), (const, 0x6a, 4)) | (stack, 0xffffffffffffff90, 4) | (unique, 0x1000006c, 4), (const, 0x6a, 4) | inferred |
| 28 | 0x44747c | (stack, 0xffffffffffffff94, 4) = indirect((register, 0x5020, 4), (const, 0x6a, 4)) | (stack, 0xffffffffffffff94, 4) | (register, 0x5020, 4), (const, 0x6a, 4) | inferred |
| 29 | 0x44747c | (stack, 0xffffffffffffff98, 4) = indirect((register, 0x5000, 4), (const, 0x6a, 4)) | (stack, 0xffffffffffffff98, 4) | (register, 0x5000, 4), (const, 0x6a, 4) | inferred |
| 30 | 0x44747c | (stack, 0xffffffffffffff9c, 4) = indirect((unique, 0x10000070, 4), (const, 0x6a, 4)) | (stack, 0xffffffffffffff9c, 4) | (unique, 0x10000070, 4), (const, 0x6a, 4) | inferred |
| 31 | 0x44747c | (unique, 0x1000006c, 4) = copy((register, 0x5000, 4)) | (unique, 0x1000006c, 4) | (register, 0x5000, 4) | inferred |
| 32 | 0x44747c | (unique, 0x10000070, 4) = copy((register, 0x5020, 4)) | (unique, 0x10000070, 4) | (register, 0x5020, 4) | inferred |
| 33 | 0x447484 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa8, 8) | inferred |
| 34 | 0x4474ac | (ram, 0x327030, 8)((register, 0x4098, 8), (register, 0x8, 8), (unique, 0x23700, 8), (register, 0x5000, 4), (register, 0x5060, 4), (register, 0x5040, 4), (register, 0x5060, 4), (register, 0x5000, 4), (register, 0x5020, 4), (register, 0x5040, 4), (register, 0x5020, 4)) |  | (ram, 0x327030, 8), (register, 0x4098, 8), (register, 0x8, 8), (uni... | inferred |
| 35 | 0x4474ac | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x8d, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x8d, 4) | inferred |
| 36 | 0x4474ac | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x8d, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x8d, 4) | inferred |
| 37 | 0x4474ac | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x8d, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x8d, 4) | inferred |
| 38 | 0x4474ac | (stack, 0xffffffffffffff9c, 4) = indirect((stack, 0xffffffffffffff9c, 4), (const, 0x8d, 4)) | (stack, 0xffffffffffffff9c, 4) | (stack, 0xffffffffffffff9c, 4), (const, 0x8d, 4) | inferred |
| 39 | 0x4474cc | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -112 | local_70 | undefined4 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined4 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x4473fc\n0x447434"]
    BB1["Block 1\n0x447438\n0x4474ac"]
    BB2["Block 2\n0x4474b0\n0x4474cc"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4473fc | 0x447434 | 0 | 2 |
| 1 | 0x447438 | 0x4474ac | 1 | 1 |
| 2 | 0x4474b0 | 0x4474cc | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x4473fc\n0x447437"]
    BB1["Block 1\n0x447438\n0x4474af"]
    BB2["Block 2\n0x4474b0\n0x4474cf"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4473fc | 0x447437 | 15 |
| 1 | 0x447438 | 0x4474af | 30 |
| 2 | 0x4474b0 | 0x4474cf | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | Mapping | HIDMapping |
| parameter | fX | float |
| parameter | fY | float |
| parameter | fHeight | float |
| parameter | nAlpha | int |
| parameter | bNegated | bool |
| parameter | this | CHIDJoystick * |
| parameter | pszCharacters | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x327030, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    InternalDrawHelpIcon["InternalDrawHelpIcon"]
    None_callee[""]
    InternalDrawHelpIcon --->|"indirect"| None_callee
    CRGBA_callee["CRGBA"]
    InternalDrawHelpIcon -->|"call"| CRGBA_callee
    Draw_callee["Draw"]
    InternalDrawHelpIcon -->|"call"| Draw_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x447444` | Yes | No |  |
| `CRGBA` | `CRGBA` | `0x327980` | `0x44747c` | No | Yes | CRGBA |
| `Draw` | `CSprite2d` | `0x327030` | `0x4474ac` | No | Yes | Draw |

## Reference Graph

**Incoming:** 13 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86e408` | — | — | INDIRECTION | No | Yes |
| `0x8a6208` | — | — | DATA | No | Yes |
| `0x925138` | — | — | DATA | No | Yes |
| `0x9251f8` | — | — | DATA | No | Yes |
| `0x9252b8` | — | — | DATA | No | Yes |
| `0x925378` | — | — | DATA | No | Yes |
| `0x925438` | — | — | DATA | No | Yes |
| `0x9254f8` | — | — | DATA | No | Yes |
| `0x9255b8` | — | — | DATA | No | Yes |
| `0x925678` | — | — | DATA | No | Yes |
| `0x925738` | — | — | DATA | No | Yes |
| `0x9257f8` | — | — | DATA | No | Yes |

## Class Context: `CHIDJoystick`

```mermaid
classDiagram
    class CHIDJoystick {
        CHID super_CHID
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        GetButtonID()
        AddMapping()
        CHIDJoystick()
        CHIDJoystick()
        virtual InternalDrawHelpIcon()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9250e8`
