# Function: `GetAutoClimb`

> **Qualified Name:** `CPad::GetAutoClimb`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5ded68` |
| **Signature** | `bool GetAutoClimb(CPad * this)` |
| **Return Type** | `bool` |
| **Namespace** | `CPad` |
| **Class** | `CPad` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 49 |
| **Body Range** | `0x5ded68` .. `0x5dee2b` |

## Function Metadata

**Comment:**

Pad.cpp:3619
DWARF DIE: a15c3a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool GetAutoClimb(CPad * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5ded68
 * Qualified namespace: CPad
 * Class / struct (namespace): CPad
 * Signature: bool GetAutoClimb(CPad * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsTouched @ 0x32c260 | CTouchInterface
 * TYPE: bool | bool
 * TYPE: CPad * | CPad
 * TYPE: /DWARF/Vector2D.h/CVector2D
pack()
Structure CVector2D {
   0   float   4   x   ""
   4   float   4  | /DWARF/Vector2D.h/CVector2D
pack()
Structure CVector2D {
   0   float   4   x   ""
   4   float   4   y   ""
}
Length: 8 Alignment: 4
 * TYPE: float | float
 */

/* Pad.cpp:3619
   DWARF DIE: a15c3a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool GetAutoClimb(CPad * this) */

bool __thiscall CPad::GetAutoClimb(CPad *this)

{
  bool bVar1;
  float fVar2;
  CVector2D local_18;
  
                    /* Unresolved local var: CVector2D vecTouch@[???]
                       Begin: inline int32 Get(MobileSetting setting) */
  if (MobileSettings::settings[0x23].value == 0) {
    return false;
  }
  if ((this->NewState).LeftStickY < -0x40) {
    return true;
  }
                    /* Begin: inline void CVector2D(CVector2D * this, float x, float y) */
  local_18.x = 0.0;
  local_18.y = 0.0;
  bVar1 = CTouchInterface::IsTouched(WIDGET_PED_MOVE,&local_18,1);
                    /* Begin: lexical_block_3 - Disjoint
                       Unresolved local var: CWidgetRegionMove * pWidgetMove@[???]
                       Begin: inline CWidget * GetWidget(WidgetIDs WidgetID) */
  if (((bVar1) && (local_18.y < -32.0)) && (CTouchInterface::m_pWidgets[0xa7] != (CWidget *)0x0)) {
                    /* Begin: lexical_block_3_1
                       Unresolved local var: float fThreshold@[???]
                       Unresolved local var: float fRadians@[???]
                       Begin: inline float GetRadians(CWidgetRegionMove * this) */
    fVar2 = *(float *)&CTouchInterface::m_pWidgets[0xa7]->field_0xa4;
    if (5.8831854 < fVar2) {
      return true;
    }
    if (0.0 < fVar2 && fVar2 < 0.4) {
      return true;
    }
  }
  return false;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5ded74` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9bf0c0, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1 | `0x5ded74` | **CBRANCH** | `` | `(ram, 0x5ded8c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 2 | `0x5ded78` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 3 | `0x5ded78` | **PTRSUB** | `(unique, 0x10000037, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x5ded78` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000037, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x5ded80` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(unique, 0x4bb00, 2), (const, 0xffc0, 2)` | Signed integer less-than (<) |
| 6 | `0x5ded80` | **CBRANCH** | `` | `(ram, 0x5ded94, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 7 | `0x5ded88` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 8 | `0x5ded88` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 9 | `0x5ded88` | **COPY** | `(ram, 0x9bf0c0, 4)` | `(ram, 0x9bf0c0, 4)` | Direct copy/assignment of a value |
| 10 | `0x5ded88` | **COPY** | `(ram, 0x9d2548, 8)` | `(ram, 0x9d2548, 8)` | Direct copy/assignment of a value |
| 11 | `0x5ded90` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 12 | `0x5ded90` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 13 | `0x5ded90` | **COPY** | `(ram, 0x9bf0c0, 4)` | `(ram, 0x9bf0c0, 4)` | Direct copy/assignment of a value |
| 14 | `0x5ded90` | **COPY** | `(ram, 0x9d2548, 8)` | `(ram, 0x9d2548, 8)` | Direct copy/assignment of a value |
| 15 | `0x5deda4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffe8, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x5dedac` | **PIECE** | `(stack, 0xffffffffffffffe8, 8)` | `(stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe8, 4)` | Concatenate two values into a larger one |
| 17 | `0x5dedac` | **COPY** | `(stack, 0xffffffffffffffe8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 18 | `0x5dedac` | **COPY** | `(stack, 0xffffffffffffffec, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 19 | `0x5dedb0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32c260, 8), (const, 0xa7, 4), (unique, 0x23700, 8), (const, 0...` | Direct function call |
| 20 | `0x5dedb0` | **INDIRECT** | `(stack, 0xffffffffffffffe8, 8)` | `(stack, 0xffffffffffffffe8, 8), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x5dedb0` | **INDIRECT** | `(ram, 0x9bf0c0, 4)` | `(ram, 0x9bf0c0, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x5dedb0` | **INDIRECT** | `(ram, 0x9d2548, 8)` | `(ram, 0x9d2548, 8), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x5dedbc` | **CBRANCH** | `` | `(ram, 0x5dee20, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 24 | `0x5dedc4` | **SUBPIECE** | `(stack, 0xffffffffffffffec, 4)` | `(stack, 0xffffffffffffffe8, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 25 | `0x5dedcc` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(stack, 0xffffffffffffffec, 4), (const, 0xc2000000, 4)` | Floating-point less-than |
| 26 | `0x5dedd0` | **CBRANCH** | `` | `(ram, 0x5dee20, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 27 | `0x5dede0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9d2548, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 28 | `0x5dede0` | **CBRANCH** | `` | `(ram, 0x5dee1c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 29 | `0x5dede4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000005f, 8)` | Load value from memory address |
| 30 | `0x5dede4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0x9d2548, 8), (const, 0xa4, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x5dede4` | **CAST** | `(unique, 0x1000005f, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 32 | `0x5dedfc` | **FLOAT_LESS** | `(unique, 0x5a00, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 33 | `0x5dee00` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x3ecccccd, 4)` | Floating-point less-than |
| 34 | `0x5dee10` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(const, 0x40bc430e, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 35 | `0x5dee10` | **CBRANCH** | `` | `(ram, 0x5dee20, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 36 | `0x5dee14` | **BOOL_AND** | `(unique, 0x10000027, 1)` | `(unique, 0x5a00, 1), (register, 0x100, 1)` | Boolean AND |
| 37 | `0x5dee18` | **CBRANCH** | `` | `(ram, 0x5dee20, 1), (unique, 0x10000027, 1)` | Conditional branch based on boolean condition |
| 38 | `0x5dee28` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 39 | `0x5dee28` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 40 | `0x5dee28` | **COPY** | `(ram, 0x9bf0c0, 4)` | `(ram, 0x9bf0c0, 4)` | Direct copy/assignment of a value |
| 41 | `0x5dee28` | **COPY** | `(ram, 0x9d2548, 8)` | `(ram, 0x9d2548, 8)` | Direct copy/assignment of a value |
| 42 | `0x5dee28` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 43 | `0x5dee28` | **COPY** | `(ram, 0x9bf0c0, 4)` | `(ram, 0x9bf0c0, 4)` | Direct copy/assignment of a value |
| 44 | `0x5dee28` | **COPY** | `(ram, 0x9d2548, 8)` | `(ram, 0x9d2548, 8)` | Direct copy/assignment of a value |
| 45 | `0x5dee28` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 46 | `0x5dee28` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 47 | `0x5dee28` | **COPY** | `(ram, 0x9bf0c0, 4)` | `(ram, 0x9bf0c0, 4)` | Direct copy/assignment of a value |
| 48 | `0x5dee28` | **COPY** | `(ram, 0x9d2548, 8)` | `(ram, 0x9d2548, 8)` | Direct copy/assignment of a value |
| 49 | `0x5dee28` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SLESS | Signed integer less-than (<) |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| PIECE | Concatenate two values into a larger one |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| FLOAT_LESS | Floating-point less-than |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CAST | Type cast without changing bit representation |
| BOOL_AND | Boolean AND |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar1 | (register, 0x4000, 1) | ? | — | 53 | 61 | 8 |
| this | (register, 0x4000, 8) | ? | — | 409 | 409 | 0 |
| local_18 | (stack, 0xffffffffffffffe8, 8) | ? | — | 380 | 424 | 44 |
| local_18 | (stack, 0xffffffffffffffe8, 8) | ? | — | 379 | 380 | 1 |
| fVar2 | (register, 0x5000, 4) | ? | — | 97 | 359 | 262 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPad * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 5 | Edges: 11

## Decompiler AST

Nodes: 113 | Edges: 112

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5ded68 | — |
| block_1 | BlockNode | B1 | 0x5ded8c | — |
| block_2 | BlockNode | B2 | 0x5ded78 | — |
| block_3 | BlockNode | B3 | 0x5ded84 | — |
| block_4 | BlockNode | B4 | 0x5ded94 | — |
| block_5 | BlockNode | B5 | 0x5dedc0 | — |
| block_6 | BlockNode | B6 | 0x5dedd4 | — |
| block_7 | BlockNode | B7 | 0x5dede4 | — |
| block_8 | BlockNode | B8 | 0x5dee20 | — |
| block_9 | BlockNode | B9 | 0x5dee14 | — |
| block_10 | BlockNode | B10 | 0x5dee20 | — |
| block_11 | BlockNode | B11 | 0x5dee20 | — |
| stmt_0 | StmtNode | assignment | 0x5ded74 | 0 |
| expr_1 | ExprNode | (unique, 0x31500, 1) (ram, 0x9bf0c0, 4), (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | branch | 0x5ded74 | 1 |
| expr_3 | ExprNode | None (ram, 0x5ded8c, 1), (unique, 0x31500, 1) | — | — |
| stmt_4 | StmtNode | load | 0x5ded78 | 2 |
| expr_5 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x5ded78 | 3 |
| expr_7 | ExprNode | (unique, 0x10000037, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x5ded78 | 4 |
| expr_9 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000037, 8), (const, 0x2, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x5ded80 | 5 |
| expr_11 | ExprNode | (unique, 0x2200, 1) (unique, 0x4bb00, 2), (const, 0xffc0, 2) | — | — |
| stmt_12 | StmtNode | branch | 0x5ded80 | 6 |
| expr_13 | ExprNode | None (ram, 0x5ded94, 1), (unique, 0x2200, 1) | — | — |
| stmt_14 | StmtNode | return | 0x5ded88 | 7 |
| expr_15 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x5ded88 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x5ded88 | 9 |
| expr_19 | ExprNode | (ram, 0x9bf0c0, 4) (ram, 0x9bf0c0, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x5ded88 | 10 |
| expr_21 | ExprNode | (ram, 0x9d2548, 8) (ram, 0x9d2548, 8) | — | — |
| stmt_22 | StmtNode | return | 0x5ded90 | 11 |
| expr_23 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x5ded90 | 12 |
| expr_25 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x5ded90 | 13 |
| expr_27 | ExprNode | (ram, 0x9bf0c0, 4) (ram, 0x9bf0c0, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x5ded90 | 14 |
| expr_29 | ExprNode | (ram, 0x9d2548, 8) (ram, 0x9d2548, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x5deda4 | 15 |
| expr_31 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffe8, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x5dedac | 16 |
| expr_33 | ExprNode | (stack, 0xffffffffffffffe8, 8) (stack, 0xffffffffffffffec, 4), (stack, 0xffff... | — | — |
| stmt_34 | StmtNode | assignment | 0x5dedac | 17 |
| expr_35 | ExprNode | (stack, 0xffffffffffffffe8, 4) (const, 0x0, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x5dedac | 18 |
| expr_37 | ExprNode | (stack, 0xffffffffffffffec, 4) (const, 0x0, 4) | — | — |
| stmt_38 | StmtNode | call | 0x5dedb0 | 19 |
| expr_39 | ExprNode | (register, 0x4000, 1) (ram, 0x32c260, 8), (const, 0xa7, 4), (unique, 0x23700,... | — | — |
| stmt_40 | StmtNode | assignment | 0x5dedb0 | 20 |
| expr_41 | ExprNode | (stack, 0xffffffffffffffe8, 8) (stack, 0xffffffffffffffe8, 8), (const, 0x35, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x5dedb0 | 21 |
| expr_43 | ExprNode | (ram, 0x9bf0c0, 4) (ram, 0x9bf0c0, 4), (const, 0x35, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x5dedb0 | 22 |
| expr_45 | ExprNode | (ram, 0x9d2548, 8) (ram, 0x9d2548, 8), (const, 0x35, 4) | — | — |
| stmt_46 | StmtNode | branch | 0x5dedbc | 23 |
| expr_47 | ExprNode | None (ram, 0x5dee20, 1), (register, 0x4000, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x5dedc4 | 24 |
| expr_49 | ExprNode | (stack, 0xffffffffffffffec, 4) (stack, 0xffffffffffffffe8, 8), (const, 0x4, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x5dedcc | 25 |
| expr_51 | ExprNode | (register, 0x100, 1) (stack, 0xffffffffffffffec, 4), (const, 0xc2000000, 4) | — | — |
| stmt_52 | StmtNode | branch | 0x5dedd0 | 26 |
| expr_53 | ExprNode | None (ram, 0x5dee20, 1), (register, 0x100, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x5dede0 | 27 |
| expr_55 | ExprNode | (unique, 0x31600, 1) (ram, 0x9d2548, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | branch | 0x5dede0 | 28 |
| expr_57 | ExprNode | None (ram, 0x5dee1c, 1), (unique, 0x31600, 1) | — | — |
| stmt_58 | StmtNode | load | 0x5dede4 | 29 |
| expr_59 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1000005f, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x5dede4 | 30 |
| expr_61 | ExprNode | (unique, 0xc000, 8) (ram, 0x9d2548, 8), (const, 0xa4, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x5dede4 | 31 |
| expr_63 | ExprNode | (unique, 0x1000005f, 8) (unique, 0xc000, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x5dedfc | 32 |
| expr_65 | ExprNode | (unique, 0x5a00, 1) (const, 0x0, 4), (register, 0x5000, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x5dee00 | 33 |
| expr_67 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (const, 0x3ecccccd, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x5dee10 | 34 |
| expr_69 | ExprNode | (unique, 0x2800, 1) (const, 0x40bc430e, 4), (register, 0x5000, 4) | — | — |
| stmt_70 | StmtNode | branch | 0x5dee10 | 35 |
| expr_71 | ExprNode | None (ram, 0x5dee20, 1), (unique, 0x2800, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x5dee14 | 36 |
| expr_73 | ExprNode | (unique, 0x10000027, 1) (unique, 0x5a00, 1), (register, 0x100, 1) | — | — |
| stmt_74 | StmtNode | branch | 0x5dee18 | 37 |
| expr_75 | ExprNode | None (ram, 0x5dee20, 1), (unique, 0x10000027, 1) | — | — |
| stmt_76 | StmtNode | return | 0x5dee28 | 38 |
| expr_77 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x5dee28 | 39 |
| expr_79 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x5dee28 | 40 |
| expr_81 | ExprNode | (ram, 0x9bf0c0, 4) (ram, 0x9bf0c0, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x5dee28 | 41 |
| expr_83 | ExprNode | (ram, 0x9d2548, 8) (ram, 0x9d2548, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x5dee28 | 42 |
| expr_85 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x5dee28 | 43 |
| expr_87 | ExprNode | (ram, 0x9bf0c0, 4) (ram, 0x9bf0c0, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x5dee28 | 44 |
| expr_89 | ExprNode | (ram, 0x9d2548, 8) (ram, 0x9d2548, 8) | — | — |
| stmt_90 | StmtNode | return | 0x5dee28 | 45 |
| expr_91 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x5dee28 | 46 |
| expr_93 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x5dee28 | 47 |
| expr_95 | ExprNode | (ram, 0x9bf0c0, 4) (ram, 0x9bf0c0, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x5dee28 | 48 |
| expr_97 | ExprNode | (ram, 0x9d2548, 8) (ram, 0x9d2548, 8) | — | — |
| stmt_98 | StmtNode | return | 0x5dee28 | 49 |
| expr_99 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5ded74 | (unique, 0x31500, 1) = int_equal((ram, 0x9bf0c0, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (ram, 0x9bf0c0, 4), (const, 0x0, 4) | inferred |
| 1 | 0x5ded74 | if ((unique, 0x31500, 1)) goto (ram, 0x5ded8c, 1) |  | (ram, 0x5ded8c, 1), (unique, 0x31500, 1) | inferred |
| 2 | 0x5ded78 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 3 | 0x5ded78 | (unique, 0x10000037, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000037, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x5ded78 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000037, 8), (const, 0x2, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000037, 8), (const, 0x2, 8) | inferred |
| 5 | 0x5ded80 | (unique, 0x2200, 1) = int_sless((unique, 0x4bb00, 2), (const, 0xffc0, 2)) | (unique, 0x2200, 1) | (unique, 0x4bb00, 2), (const, 0xffc0, 2) | inferred |
| 6 | 0x5ded80 | if ((unique, 0x2200, 1)) goto (ram, 0x5ded94, 1) |  | (ram, 0x5ded94, 1), (unique, 0x2200, 1) | inferred |
| 7 | 0x5ded88 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 8 | 0x5ded88 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 9 | 0x5ded88 | (ram, 0x9bf0c0, 4) = copy((ram, 0x9bf0c0, 4)) | (ram, 0x9bf0c0, 4) | (ram, 0x9bf0c0, 4) | inferred |
| 10 | 0x5ded88 | (ram, 0x9d2548, 8) = copy((ram, 0x9d2548, 8)) | (ram, 0x9d2548, 8) | (ram, 0x9d2548, 8) | inferred |
| 11 | 0x5ded90 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 12 | 0x5ded90 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 13 | 0x5ded90 | (ram, 0x9bf0c0, 4) = copy((ram, 0x9bf0c0, 4)) | (ram, 0x9bf0c0, 4) | (ram, 0x9bf0c0, 4) | inferred |
| 14 | 0x5ded90 | (ram, 0x9d2548, 8) = copy((ram, 0x9d2548, 8)) | (ram, 0x9d2548, 8) | (ram, 0x9d2548, 8) | inferred |
| 15 | 0x5deda4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffe8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffe8, 8) | inferred |
| 16 | 0x5dedac | (stack, 0xffffffffffffffe8, 8) = piece((stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe8, 4)) | (stack, 0xffffffffffffffe8, 8) | (stack, 0xffffffffffffffec, 4), (stack, 0xffffffffffffffe8, 4) | inferred |
| 17 | 0x5dedac | (stack, 0xffffffffffffffe8, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffe8, 4) | (const, 0x0, 4) | inferred |
| 18 | 0x5dedac | (stack, 0xffffffffffffffec, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffffec, 4) | (const, 0x0, 4) | inferred |
| 19 | 0x5dedb0 | (register, 0x4000, 1) = (ram, 0x32c260, 8)((const, 0xa7, 4), (unique, 0x23700, 8), (const, 0x1, 4)) | (register, 0x4000, 1) | (ram, 0x32c260, 8), (const, 0xa7, 4), (unique, 0x23700, 8), (const,... | inferred |
| 20 | 0x5dedb0 | (stack, 0xffffffffffffffe8, 8) = indirect((stack, 0xffffffffffffffe8, 8), (const, 0x35, 4)) | (stack, 0xffffffffffffffe8, 8) | (stack, 0xffffffffffffffe8, 8), (const, 0x35, 4) | inferred |
| 21 | 0x5dedb0 | (ram, 0x9bf0c0, 4) = indirect((ram, 0x9bf0c0, 4), (const, 0x35, 4)) | (ram, 0x9bf0c0, 4) | (ram, 0x9bf0c0, 4), (const, 0x35, 4) | inferred |
| 22 | 0x5dedb0 | (ram, 0x9d2548, 8) = indirect((ram, 0x9d2548, 8), (const, 0x35, 4)) | (ram, 0x9d2548, 8) | (ram, 0x9d2548, 8), (const, 0x35, 4) | inferred |
| 23 | 0x5dedbc | if ((register, 0x4000, 1)) goto (ram, 0x5dee20, 1) |  | (ram, 0x5dee20, 1), (register, 0x4000, 1) | inferred |
| 24 | 0x5dedc4 | (stack, 0xffffffffffffffec, 4) = subpiece((stack, 0xffffffffffffffe8, 8), (const, 0x4, 8)) | (stack, 0xffffffffffffffec, 4) | (stack, 0xffffffffffffffe8, 8), (const, 0x4, 8) | inferred |
| 25 | 0x5dedcc | (register, 0x100, 1) = float_less((stack, 0xffffffffffffffec, 4), (const, 0xc2000000, 4)) | (register, 0x100, 1) | (stack, 0xffffffffffffffec, 4), (const, 0xc2000000, 4) | inferred |
| 26 | 0x5dedd0 | if ((register, 0x100, 1)) goto (ram, 0x5dee20, 1) |  | (ram, 0x5dee20, 1), (register, 0x100, 1) | inferred |
| 27 | 0x5dede0 | (unique, 0x31600, 1) = int_notequal((ram, 0x9d2548, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0x9d2548, 8), (const, 0x0, 8) | inferred |
| 28 | 0x5dede0 | if ((unique, 0x31600, 1)) goto (ram, 0x5dee1c, 1) |  | (ram, 0x5dee1c, 1), (unique, 0x31600, 1) | inferred |
| 29 | 0x5dede4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1000005f, 8) | exact |
| 30 | 0x5dede4 | (unique, 0xc000, 8) = ptrsub((ram, 0x9d2548, 8), (const, 0xa4, 8)) | (unique, 0xc000, 8) | (ram, 0x9d2548, 8), (const, 0xa4, 8) | inferred |
| 31 | 0x5dede4 | (unique, 0x1000005f, 8) = cast((unique, 0xc000, 8)) | (unique, 0x1000005f, 8) | (unique, 0xc000, 8) | inferred |
| 32 | 0x5dedfc | (unique, 0x5a00, 1) = float_less((const, 0x0, 4), (register, 0x5000, 4)) | (unique, 0x5a00, 1) | (const, 0x0, 4), (register, 0x5000, 4) | inferred |
| 33 | 0x5dee00 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x3ecccccd, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x3ecccccd, 4) | inferred |
| 34 | 0x5dee10 | (unique, 0x2800, 1) = float_less((const, 0x40bc430e, 4), (register, 0x5000, 4)) | (unique, 0x2800, 1) | (const, 0x40bc430e, 4), (register, 0x5000, 4) | inferred |
| 35 | 0x5dee10 | if ((unique, 0x2800, 1)) goto (ram, 0x5dee20, 1) |  | (ram, 0x5dee20, 1), (unique, 0x2800, 1) | inferred |
| 36 | 0x5dee14 | (unique, 0x10000027, 1) = bool_and((unique, 0x5a00, 1), (register, 0x100, 1)) | (unique, 0x10000027, 1) | (unique, 0x5a00, 1), (register, 0x100, 1) | inferred |
| 37 | 0x5dee18 | if ((unique, 0x10000027, 1)) goto (ram, 0x5dee20, 1) |  | (ram, 0x5dee20, 1), (unique, 0x10000027, 1) | inferred |
| 38 | 0x5dee28 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 39 | 0x5dee28 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 40 | 0x5dee28 | (ram, 0x9bf0c0, 4) = copy((ram, 0x9bf0c0, 4)) | (ram, 0x9bf0c0, 4) | (ram, 0x9bf0c0, 4) | inferred |
| 41 | 0x5dee28 | (ram, 0x9d2548, 8) = copy((ram, 0x9d2548, 8)) | (ram, 0x9d2548, 8) | (ram, 0x9d2548, 8) | inferred |
| 42 | 0x5dee28 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 43 | 0x5dee28 | (ram, 0x9bf0c0, 4) = copy((ram, 0x9bf0c0, 4)) | (ram, 0x9bf0c0, 4) | (ram, 0x9bf0c0, 4) | inferred |
| 44 | 0x5dee28 | (ram, 0x9d2548, 8) = copy((ram, 0x9d2548, 8)) | (ram, 0x9d2548, 8) | (ram, 0x9d2548, 8) | inferred |
| 45 | 0x5dee28 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 46 | 0x5dee28 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 47 | 0x5dee28 | (ram, 0x9bf0c0, 4) = copy((ram, 0x9bf0c0, 4)) | (ram, 0x9bf0c0, 4) | (ram, 0x9bf0c0, 4) | inferred |
| 48 | 0x5dee28 | (ram, 0x9d2548, 8) = copy((ram, 0x9d2548, 8)) | (ram, 0x9d2548, 8) | (ram, 0x9d2548, 8) | inferred |
| 49 | 0x5dee28 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -24 | local_18 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x5ded68\n0x5ded74"]
    BB1["Block 1\n0x5ded8c\n0x5ded90"]
    BB2["Block 2\n0x5ded78\n0x5ded80"]
    BB3["Block 3\n0x5ded84\n0x5ded88"]
    BB4["Block 4\n0x5ded94\n0x5dedbc"]
    BB5["Block 5\n0x5dedc0\n0x5dedd0"]
    BB6["Block 6\n0x5dedd4\n0x5dede0"]
    BB7["Block 7\n0x5dede4\n0x5dee10"]
    BB8["Block 8\n0x5dee20\n0x5dee28"]
    BB9["Block 9\n0x5dee14\n0x5dee18"]
    BB10["Block 10\n0x5dee20\n0x5dee28"]
    BB11["Block 11\n0x5dee20\n0x5dee28"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB11
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB11
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB11
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB11
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5ded68 | 0x5ded74 | 0 | 2 |
| 1 | 0x5ded8c | 0x5ded90 | 1 | 0 |
| 2 | 0x5ded78 | 0x5ded80 | 1 | 2 |
| 3 | 0x5ded84 | 0x5ded88 | 1 | 0 |
| 4 | 0x5ded94 | 0x5dedbc | 1 | 2 |
| 5 | 0x5dedc0 | 0x5dedd0 | 1 | 2 |
| 6 | 0x5dedd4 | 0x5dede0 | 1 | 2 |
| 7 | 0x5dede4 | 0x5dee10 | 1 | 2 |
| 8 | 0x5dee20 | 0x5dee28 | 1 | 0 |
| 9 | 0x5dee14 | 0x5dee18 | 1 | 2 |
| 10 | 0x5dee20 | 0x5dee28 | 1 | 0 |
| 11 | 0x5dee20 | 0x5dee28 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 11 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x5ded68\n0x5ded77"]
    BB1["Block 1\n0x5ded78\n0x5ded83"]
    BB2["Block 2\n0x5ded84\n0x5ded8b"]
    BB3["Block 3\n0x5ded8c\n0x5ded93"]
    BB4["Block 4\n0x5ded94\n0x5dedbf"]
    BB5["Block 5\n0x5dedc0\n0x5dedd3"]
    BB6["Block 6\n0x5dedd4\n0x5dede3"]
    BB7["Block 7\n0x5dede4\n0x5dee13"]
    BB8["Block 8\n0x5dee14\n0x5dee1b"]
    BB9["Block 9\n0x5dee1c\n0x5dee1f"]
    BB10["Block 10\n0x5dee20\n0x5dee2b"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB4 -->|"CONDITIONAL JUMP"| BB10
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB10
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB9
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB10
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5ded68 | 0x5ded77 | 4 |
| 1 | 0x5ded78 | 0x5ded83 | 3 |
| 2 | 0x5ded84 | 0x5ded8b | 2 |
| 3 | 0x5ded8c | 0x5ded93 | 2 |
| 4 | 0x5ded94 | 0x5dedbf | 11 |
| 5 | 0x5dedc0 | 0x5dedd3 | 5 |
| 6 | 0x5dedd4 | 0x5dede3 | 4 |
| 7 | 0x5dede4 | 0x5dee13 | 12 |
| 8 | 0x5dee14 | 0x5dee1b | 2 |
| 9 | 0x5dee1c | 0x5dee1f | 1 |
| 10 | 0x5dee20 | 0x5dee2b | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 9 |
| 4 | 11 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CPad * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x32c260, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetAutoClimb["GetAutoClimb"]
    GetAutoClimb_caller["GetAutoClimb"]
    GetAutoClimb_caller --> GetAutoClimb
    IsTouched_callee["IsTouched"]
    GetAutoClimb -->|"call"| IsTouched_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetAutoClimb` | `CPad` | `0x32d7e0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsTouched` | `CTouchInterface` | `0x32c260` | `0x5dedb0` | No | Yes | IsTouched |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x947ca0` | — | — | DATA | No | Yes |
| `0x32d7ec` | CPad::GetAutoClimb | CPad | COMPUTED_CALL | Yes | Yes |
| `0x878c40` | — | — | INDIRECTION | No | Yes |
| `0x8d1170` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x951000` | — | CPad::GetAutoClimb | CPad | DATA | Yes | Yes |

## Class Context: `CPad`

```mermaid
classDiagram
    class CPad {
        CControllerState NewState
        CControllerState OldState
        int currentPadId
        int16[10] SteeringLeftRightBuffer
        Int32 DrunkDrivingBufferUsed
        UseRocket()
        Initialise()
        GetTarget()
        GetExitTargeting()
        LastStationJustUp()
    }
    note "No inheritance relations found"
```

