# Function: `Render`

> **Qualified Name:** `SelectScreen::MenuSelection::Render`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4612cc` |
| **Signature** | `void Render(MenuSelection * this, SelectScreen * fromScreen, CVector2D location, CVector2D bounds, float selectAlpha)` |
| **Return Type** | `void` |
| **Namespace** | `SelectScreen::MenuSelection` |
| **Class** | `MenuSelection` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 51 |
| **Body Range** | `0x4612cc` .. `0x461397` |

## Function Metadata

**Comment:**

MobileMenu.cpp:1414
DWARF DIE: 2daa04
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Render(MenuSelection * this, SelectScreen * fromScreen, CVector2D location, CVector2D bounds, float selectAlpha)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4612cc
 * Qualified namespace: SelectScreen::MenuSelection
 * Class / struct (namespace): MenuSelection
 * Signature: void Render(MenuSelection * this, SelectScreen * fromScreen, CVector2D location, CVector2D bounds, float selectAlpha)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: ? @ (register, 0x4048, 8) | (global)
 * CALLEE: DrawTextDirect @ 0x32be50 | MenuScreen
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
 * TYPE: SelectScreen * | SelectScreen
 * TYPE: uint | uint
 * TYPE: float | float
 * TYPE: MenuSelection * | MenuSelection
 */

/* MobileMenu.cpp:1414
   DWARF DIE: 2daa04
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Render(MenuSelection * this, SelectScreen * fromScreen, CVector2D
   location, CVector2D bounds, float selectAlpha) */

void __thiscall
SelectScreen::MenuSelection::Render
          (MenuSelection *this,SelectScreen *fromScreen,CVector2D location,CVector2D bounds,
          float selectAlpha)

{
  uint uVar1;
  float extraout_s0;
  CVector2D bounds_00;
  CVector2D position;
  undefined1[8] auStack_28 [8];
  
                    /* Unresolved local var: float midY@[???]
                       Unresolved local var: float textSizeX@[???] */
  (*this->_vptr_MenuSelection[3])();
  uVar1 = (*this->_vptr_MenuSelection[5])(this);
  (*this->_vptr_MenuSelection[4])(auStack_28,this);
  bounds_00.y = selectAlpha * 2.0 + 16.0;
  bounds_00.x = bounds.x * extraout_s0;
  position.x = location.x;
  position.y = (location.y + bounds.y * 0.5 + -8.0) - selectAlpha;
  MenuScreen::DrawTextDirect
            (&fromScreen->super_MenuScreen,(GxtChar *)(ulong)uVar1,TA_Left,2,
             (CRGBA)((int)&stack0xfffffffffffffff0 + -0x18),true,position,bounds_00,false,(int *)0x0
            );
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4612cc` | **SUBPIECE** | `(register, 0x5060, 4)` | `(VARIABLE, 0x0, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1 | `0x4612cc` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2 | `0x4612e0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffff0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x4612e8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000005c, 8)` | Load value from memory address |
| 4 | `0x4612e8` | **PTRSUB** | `(unique, 0x1000005c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x4612f4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 6 | `0x4612f4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x10000034, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 7 | `0x4612f4` | **SUBPIECE** | `(unique, 0x10000034, 4)` | `(VARIABLE, 0x10, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 8 | `0x4612f8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 9 | `0x4612f8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 10 | `0x461304` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0xc1000000, 4)` | Floating-point addition |
| 11 | `0x461310` | **FLOAT_SUB** | `(register, 0x5160, 4)` | `(register, 0x5000, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 12 | `0x461314` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 13 | `0x461314` | **INDIRECT** | `(register, 0x5000, 4)` | `(const, 0x0, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x461318` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000064, 8)` | Load value from memory address |
| 15 | `0x461318` | **PTRSUB** | `(unique, 0x10000064, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x461320` | **FLOAT_MULT** | `(register, 0x5120, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 17 | `0x461324` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 18 | `0x461324` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 19 | `0x461328` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 20 | `0x461328` | **INT_ZEXT** | `(unique, 0x10000094, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 21 | `0x461328` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000094, 8)` | Type cast without changing bit representation |
| 22 | `0x46132c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000006c, 8)` | Load value from memory address |
| 23 | `0x46132c` | **PTRSUB** | `(unique, 0x1000006c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x461338` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 25 | `0x461338` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 26 | `0x46133c` | **PTRSUB** | `(register, 0x4040, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffd8, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x461340` | **CALLIND** | `` | `(register, 0x4048, 8), (register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 28 | `0x46134c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (const, 0x40000000, 4)` | Floating-point multiplication |
| 29 | `0x46134c` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(unique, 0x176400, 4), (const, 0x41800000, 4)` | Floating-point addition |
| 30 | `0x461354` | **INT_ADD** | `(register, 0x4020, 4)` | `(unique, 0x1000004c, 4), (const, 0xffffffe8, 4)` | Integer addition |
| 31 | `0x46137c` | **CALL** | `` | `(ram, 0x32be50, 8), (unique, 0x1000009c, 8), (register, 0x4000, 8), (...` | Direct function call |
| 32 | `0x46137c` | **PIECE** | `(VARIABLE, 0x0, 8)` | `(register, 0x5060, 4), (register, 0x5040, 4)` | Concatenate two values into a larger one |
| 33 | `0x46137c` | **PIECE** | `(VARIABLE, 0x10, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 34 | `0x46137c` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x10, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 35 | `0x46137c` | **SUBPIECE** | `(unique, 0x1000004c, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 36 | `0x46137c` | **COPY** | `(register, 0x5040, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 37 | `0x46137c` | **COPY** | `(register, 0x5020, 4)` | `(register, 0x5160, 4)` | Direct copy/assignment of a value |
| 38 | `0x46137c` | **PTRSUB** | `(unique, 0x1000009c, 8)` | `(register, 0x4008, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 39 | `0x46137c` | **CAST** | `(unique, 0x100000a4, 4)` | `(register, 0x4020, 4)` | Type cast without changing bit representation |
| 40 | `0x461394` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| PTRADD | Pointer arithmetic with element-size scaling |
| FLOAT_SUB | Floating-point subtraction |
| CALLIND | Indirect (virtual/computed) function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| INT_ADD | Integer addition |
| CALL | Direct function call |
| PIECE | Concatenate two values into a larger one |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bounds_00 | (VARIABLE, 0x0, 8) | ? | — | 124 | 175 | 51 |
| location | (VARIABLE, 0x10, 8) | ? | — | 276 | 446 | 170 |
| fromScreen | (register, 0x4008, 8) | ? | — | 511 | 511 | 0 |
| uVar1 | (register, 0x4000, 4) | ? | — | 81 | 223 | 142 |
| extraout_s0 | (register, 0x5000, 4) | ? | — | 72 | 452 | 380 |
| selectAlpha | (register, 0x5080, 4) | ? | — | 61 | 102 | 41 |
| bounds | (VARIABLE, 0x0, 8) | ? | — | 173 | 174 | 1 |
| position | (VARIABLE, 0x10, 8) | ? | — | 124 | 182 | 58 |
| this | (register, 0x4000, 8) | ? | — | 81 | 503 | 422 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| location | /DWARF/Vector2D.h/CVector2D pack() Structure CVector2D {    0   float   4   x   ""    4   float   4   y   "" } Length: 8 Alignment: 4  | 1 |
| fromScreen | SelectScreen * | 1 |
| selectAlpha | float | 1 |
| bounds | /DWARF/Vector2D.h/CVector2D pack() Structure CVector2D {    0   float   4   x   ""    4   float   4   y   "" } Length: 8 Alignment: 4  | 1 |
| this | MenuSelection * | 1 |

### SSA Def-Use Graph

Nodes: 9 | Edges: 20

## Decompiler AST

Nodes: 84 | Edges: 83

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4612cc | — |
| stmt_0 | StmtNode | assignment | 0x4612cc | 0 |
| expr_1 | ExprNode | (register, 0x5060, 4) (VARIABLE, 0x0, 8), (const, 0x4, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x4612cc | 1 |
| expr_3 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 8), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x4612e0 | 2 |
| expr_5 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffff0, 8) | — | — |
| stmt_6 | StmtNode | load | 0x4612e8 | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000005c, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x4612e8 | 4 |
| expr_9 | ExprNode | (unique, 0x1000005c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x4612f4 | 5 |
| expr_11 | ExprNode | (unique, 0x176400, 4) (register, 0x5060, 4), (const, 0x3f000000, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x4612f4 | 6 |
| expr_13 | ExprNode | (register, 0x5000, 4) (unique, 0x10000034, 4), (unique, 0x176400, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x4612f4 | 7 |
| expr_15 | ExprNode | (unique, 0x10000034, 4) (VARIABLE, 0x10, 8), (const, 0x4, 4) | — | — |
| stmt_16 | StmtNode | load | 0x4612f8 | 8 |
| expr_17 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x4612f8 | 9 |
| expr_19 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x461304 | 10 |
| expr_21 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0xc1000000, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x461310 | 11 |
| expr_23 | ExprNode | (register, 0x5160, 4) (register, 0x5000, 4), (register, 0x5080, 4) | — | — |
| stmt_24 | StmtNode | call | 0x461314 | 12 |
| expr_25 | ExprNode | None (register, 0x4040, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x461314 | 13 |
| expr_27 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4), (const, 0x44, 4) | — | — |
| stmt_28 | StmtNode | load | 0x461318 | 14 |
| expr_29 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000064, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x461318 | 15 |
| expr_31 | ExprNode | (unique, 0x10000064, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x461320 | 16 |
| expr_33 | ExprNode | (register, 0x5120, 4) (register, 0x5040, 4), (register, 0x5000, 4) | — | — |
| stmt_34 | StmtNode | load | 0x461324 | 17 |
| expr_35 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x461324 | 18 |
| expr_37 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_38 | StmtNode | call | 0x461328 | 19 |
| expr_39 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x461328 | 20 |
| expr_41 | ExprNode | (unique, 0x10000094, 8) (register, 0x4000, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x461328 | 21 |
| expr_43 | ExprNode | (register, 0x4000, 8) (unique, 0x10000094, 8) | — | — |
| stmt_44 | StmtNode | load | 0x46132c | 22 |
| expr_45 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000006c, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x46132c | 23 |
| expr_47 | ExprNode | (unique, 0x1000006c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | load | 0x461338 | 24 |
| expr_49 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x461338 | 25 |
| expr_51 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x4, 8), (const, 0x8, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x46133c | 26 |
| expr_53 | ExprNode | (register, 0x4040, 8) (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | — | — |
| stmt_54 | StmtNode | call | 0x461340 | 27 |
| expr_55 | ExprNode | None (register, 0x4048, 8), (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x46134c | 28 |
| expr_57 | ExprNode | (unique, 0x176400, 4) (register, 0x5080, 4), (const, 0x40000000, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x46134c | 29 |
| expr_59 | ExprNode | (register, 0x5060, 4) (unique, 0x176400, 4), (const, 0x41800000, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x461354 | 30 |
| expr_61 | ExprNode | (register, 0x4020, 4) (unique, 0x1000004c, 4), (const, 0xffffffe8, 4) | — | — |
| stmt_62 | StmtNode | call | 0x46137c | 31 |
| expr_63 | ExprNode | None (ram, 0x32be50, 8), (unique, 0x1000009c, 8), (register, 0x4000, 8), (con... | — | — |
| stmt_64 | StmtNode | assignment | 0x46137c | 32 |
| expr_65 | ExprNode | (VARIABLE, 0x0, 8) (register, 0x5060, 4), (register, 0x5040, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x46137c | 33 |
| expr_67 | ExprNode | (VARIABLE, 0x10, 8) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x46137c | 34 |
| expr_69 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x10, 8), (const, 0x0, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x46137c | 35 |
| expr_71 | ExprNode | (unique, 0x1000004c, 4) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x46137c | 36 |
| expr_73 | ExprNode | (register, 0x5040, 4) (register, 0x5120, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x46137c | 37 |
| expr_75 | ExprNode | (register, 0x5020, 4) (register, 0x5160, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x46137c | 38 |
| expr_77 | ExprNode | (unique, 0x1000009c, 8) (register, 0x4008, 8), (const, 0x0, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x46137c | 39 |
| expr_79 | ExprNode | (unique, 0x100000a4, 4) (register, 0x4020, 4) | — | — |
| stmt_80 | StmtNode | return | 0x461394 | 40 |
| expr_81 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4612cc | (register, 0x5060, 4) = subpiece((VARIABLE, 0x0, 8), (const, 0x4, 4)) | (register, 0x5060, 4) | (VARIABLE, 0x0, 8), (const, 0x4, 4) | inferred |
| 1 | 0x4612cc | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 8), (const, 0x0, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 8), (const, 0x0, 4) | inferred |
| 2 | 0x4612e0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffff0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffff0, 8) | inferred |
| 3 | 0x4612e8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000005c, 8) | exact |
| 4 | 0x4612e8 | (unique, 0x1000005c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000005c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x4612f4 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (const, 0x3f000000, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (const, 0x3f000000, 4) | inferred |
| 6 | 0x4612f4 | (register, 0x5000, 4) = float_add((unique, 0x10000034, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (unique, 0x10000034, 4), (unique, 0x176400, 4) | inferred |
| 7 | 0x4612f4 | (unique, 0x10000034, 4) = subpiece((VARIABLE, 0x10, 8), (const, 0x4, 4)) | (unique, 0x10000034, 4) | (VARIABLE, 0x10, 8), (const, 0x4, 4) | inferred |
| 8 | 0x4612f8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 9 | 0x4612f8 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 10 | 0x461304 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0xc1000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0xc1000000, 4) | inferred |
| 11 | 0x461310 | (register, 0x5160, 4) = float_sub((register, 0x5000, 4), (register, 0x5080, 4)) | (register, 0x5160, 4) | (register, 0x5000, 4), (register, 0x5080, 4) | inferred |
| 12 | 0x461314 | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 13 | 0x461314 | (register, 0x5000, 4) = indirect((const, 0x0, 4), (const, 0x44, 4)) | (register, 0x5000, 4) | (const, 0x0, 4), (const, 0x44, 4) | inferred |
| 14 | 0x461318 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000064, 8) | exact |
| 15 | 0x461318 | (unique, 0x10000064, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000064, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 16 | 0x461320 | (register, 0x5120, 4) = float_mult((register, 0x5040, 4), (register, 0x5000, 4)) | (register, 0x5120, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 17 | 0x461324 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 18 | 0x461324 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 19 | 0x461328 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 20 | 0x461328 | (unique, 0x10000094, 8) = int_zext((register, 0x4000, 4)) | (unique, 0x10000094, 8) | (register, 0x4000, 4) | inferred |
| 21 | 0x461328 | (register, 0x4000, 8) = cast((unique, 0x10000094, 8)) | (register, 0x4000, 8) | (unique, 0x10000094, 8) | inferred |
| 22 | 0x46132c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000006c, 8) | exact |
| 23 | 0x46132c | (unique, 0x1000006c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000006c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 24 | 0x461338 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 25 | 0x461338 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x4, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 26 | 0x46133c | (register, 0x4040, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffd8, 8)) | (register, 0x4040, 8) | (register, 0x8, 8), (const, 0xffffffffffffffd8, 8) | inferred |
| 27 | 0x461340 | (register, 0x4048, 8)((register, 0x4040, 8), (register, 0x4000, 8)) |  | (register, 0x4048, 8), (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 28 | 0x46134c | (unique, 0x176400, 4) = float_mult((register, 0x5080, 4), (const, 0x40000000, 4)) | (unique, 0x176400, 4) | (register, 0x5080, 4), (const, 0x40000000, 4) | inferred |
| 29 | 0x46134c | (register, 0x5060, 4) = float_add((unique, 0x176400, 4), (const, 0x41800000, 4)) | (register, 0x5060, 4) | (unique, 0x176400, 4), (const, 0x41800000, 4) | inferred |
| 30 | 0x461354 | (register, 0x4020, 4) = (unique, 0x1000004c, 4) + (const, 0xffffffe8, 4) | (register, 0x4020, 4) | (unique, 0x1000004c, 4), (const, 0xffffffe8, 4) | exact |
| 31 | 0x46137c | (ram, 0x32be50, 8)((unique, 0x1000009c, 8), (register, 0x4000, 8), (const, 0x0, 4), (const, 0x2, 4), (unique, 0x100000a4, 4), (const, 0x1, 1), (VARIABLE, 0x10, 8), (VARIABLE, 0x0, 8), (const, 0x0, 1), (const, 0x0, 8)) |  | (ram, 0x32be50, 8), (unique, 0x1000009c, 8), (register, 0x4000, 8),... | inferred |
| 32 | 0x46137c | (VARIABLE, 0x0, 8) = piece((register, 0x5060, 4), (register, 0x5040, 4)) | (VARIABLE, 0x0, 8) | (register, 0x5060, 4), (register, 0x5040, 4) | inferred |
| 33 | 0x46137c | (VARIABLE, 0x10, 8) = piece((register, 0x5020, 4), (register, 0x5000, 4)) | (VARIABLE, 0x10, 8) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 34 | 0x46137c | (register, 0x5000, 4) = subpiece((VARIABLE, 0x10, 8), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x10, 8), (const, 0x0, 4) | inferred |
| 35 | 0x46137c | (unique, 0x1000004c, 4) = subpiece((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x1000004c, 4) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 36 | 0x46137c | (register, 0x5040, 4) = copy((register, 0x5120, 4)) | (register, 0x5040, 4) | (register, 0x5120, 4) | inferred |
| 37 | 0x46137c | (register, 0x5020, 4) = copy((register, 0x5160, 4)) | (register, 0x5020, 4) | (register, 0x5160, 4) | inferred |
| 38 | 0x46137c | (unique, 0x1000009c, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 4)) | (unique, 0x1000009c, 8) | (register, 0x4008, 8), (const, 0x0, 4) | inferred |
| 39 | 0x46137c | (unique, 0x100000a4, 4) = cast((register, 0x4020, 4)) | (unique, 0x100000a4, 4) | (register, 0x4020, 4) | inferred |
| 40 | 0x461394 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4612cc\n0x461394"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4612cc | 0x461394 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x4612cc\n0x461397"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4612cc | 0x461397 | 51 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | location | /DWARF/Vector2D.h/CVector2D pack() St... |
| parameter | fromScreen | SelectScreen * |
| parameter | selectAlpha | float |
| parameter | bounds | /DWARF/Vector2D.h/CVector2D pack() St... |
| parameter | this | MenuSelection * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4048, 8) |
| call_arg | callee: (ram, 0x32be50, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Render["Render"]
    None_callee[""]
    Render --->|"indirect"| None_callee
    None_callee[""]
    Render --->|"indirect"| None_callee
    None_callee[""]
    Render --->|"indirect"| None_callee
    DrawTextDirect_callee["DrawTextDirect"]
    Render -->|"call"| DrawTextDirect_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x461314` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x461328` | Yes | No |  |
| `(register, 0x4048, 8)` | `—` | `(register, 0x4048, 8)` | `0x461340` | Yes | No |  |
| `DrawTextDirect` | `MenuScreen` | `0x32be50` | `0x46137c` | No | Yes | DrawTextDirect |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86ec68` | — | — | INDIRECTION | No | Yes |
| `0x8a8598` | — | — | DATA | No | Yes |
| `0x926958` | — | — | DATA | No | Yes |
| `0x925f48` | — | — | DATA | No | Yes |
| `0x926790` | — | — | DATA | No | Yes |
| `0x926680` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | SelectScreen::MenuSelection::Render | MenuSelection | WRITE | Yes | Yes |

## Class Context: `MenuSelection`

```mermaid
classDiagram
    class MenuSelection {
        _func_int * * _vptr$MenuSelection
        char * tag
        GetTextPercent()
        GetColor()
        GetTitle()
        SetDefault()
        Deselected()
    }
    note "No inheritance relations found"
```

