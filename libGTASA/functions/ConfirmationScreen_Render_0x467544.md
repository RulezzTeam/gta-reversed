# Function: `Render`

> **Qualified Name:** `ConfirmationScreen::Render`

| Property | Value |
| -------- | ----- |
| **Address** | `0x467544` |
| **Signature** | `void Render(ConfirmationScreen * this, int stackPos)` |
| **Return Type** | `void` |
| **Namespace** | `ConfirmationScreen` |
| **Class** | `ConfirmationScreen` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 51 |
| **Body Range** | `0x467544` .. `0x46760f` |

## Function Metadata

**Comment:**

MobileMenu.cpp:2066
DWARF DIE: 2df313
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Render(ConfirmationScreen * this, int stackPos)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x467544
 * Qualified namespace: ConfirmationScreen
 * Class / struct (namespace): ConfirmationScreen
 * Signature: void Render(ConfirmationScreen * this, int stackPos)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Render @ 0x32a7a0 | CharSelectScreen
 * CALLEE: CRGBA @ 0x327980 | CRGBA
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: Get @ 0x319730 | CText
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
 * TYPE: undefined8 | undefined8
 * TYPE: ConfirmationScreen * | ConfirmationScreen
 * TYPE: int | int
 * TYPE: /DWARF/bacolor.h/RwRGBA_Base/anon_union_4_2_77b2c258_for_RwRGBA_Base_0
pack()
Union anon_union_4_2_7 | /DWARF/bacolor.h/RwRGBA_Base/anon_union_4_2_77b2c258_for_RwRGBA_Base_0
pack()
Union anon_union_4_2_77b2c258_for_RwRGBA_Base_0 {
   0   anon_struct_4_4_e9d388ff_for_anon_union_4_2_77b2c258_for_RwRGBA_Base_0_0   4   field_0   ""
   0   RwUInt8[4]   4   col   ""
}
Length: 4 Alignment: 1
 * TYPE: float | float
 * TYPE: char * | char
 * TYPE: GxtChar * | GxtChar
 */

/* MobileMenu.cpp:2066
   DWARF DIE: 2df313
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Render(ConfirmationScreen * this, int stackPos) */

void __thiscall ConfirmationScreen::Render(ConfirmationScreen *this,int stackPos)

{
  GxtChar *text;
  char *Ident;
  float extraout_s0;
  undefined8 extraout_d0;
  CVector2D bounds;
  CVector2D position;
  anon_union_4_2_77b2c258_for_RwRGBA_Base_0 local_38;
  anon_union_4_2_77b2c258_for_RwRGBA_Base_0 local_34;
  
  CharSelectScreen::Render(&this->super_CharSelectScreen,stackPos);
  Ident = this->subtitle;
  CRGBA::CRGBA((CRGBA *)&local_38.field_0,0xf0,0xf0,0xf0,0xff);
  (*(this->super_CharSelectScreen).super_SelectScreen.super_MenuScreen._vptr_MenuScreen[0xc])(this);
  (*(this->super_CharSelectScreen).super_SelectScreen.super_MenuScreen._vptr_MenuScreen[0xc])(this);
                    /* Begin: inline CVector2D DrawText(MenuScreen * this, char * tag, TextAlign
                       alignment, int style, CRGBA color, bool shadow, CVector2D position, CVector2D
                       bounds, bool wrap) */
  text = CText::Get(&TheText,Ident);
  local_34 = local_38;
  bounds.y = 18.0;
  bounds.x = 630.0 - extraout_s0;
  position.x = (float)extraout_d0;
  position.y = 70.0;
  MenuScreen::DrawTextDirect
            ((MenuScreen *)this,text,TA_Left,1,(RwRGBA)SUB84(&local_34,0),true,position,bounds,true,
             (int *)0x0);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x46755c` | **CALL** | `` | `(ram, 0x32a7a0, 8), (unique, 0x100000ae, 8), (register, 0x4008, 4)` | Direct function call |
| 1 | `0x46755c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x46755c` | **PTRSUB** | `(unique, 0x100000ae, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 3 | `0x467560` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4 | `0x467560` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x467564` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc8, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x467578` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x100000be, 8), (const, 0xf0, 1), (const...` | Direct function call |
| 7 | `0x467578` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x467578` | **PTRSUB** | `(unique, 0x100000b6, 8)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 9 | `0x467578` | **CAST** | `(unique, 0x100000be, 8)` | `(unique, 0x100000b6, 8)` | Type cast without changing bit representation |
| 10 | `0x46757c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000008e, 8)` | Load value from memory address |
| 11 | `0x46757c` | **PTRSUB** | `(unique, 0x10000056, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x46757c` | **PTRSUB** | `(unique, 0x1000006e, 8)` | `(unique, 0x10000056, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x46757c` | **PTRSUB** | `(unique, 0x1000007e, 8)` | `(unique, 0x1000006e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x46757c` | **PTRSUB** | `(unique, 0x1000008e, 8)` | `(unique, 0x1000007e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x467584` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 16 | `0x467584` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xc, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x467588` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 18 | `0x467588` | **INDIRECT** | `(register, 0x5000, 8)` | `(const, 0x0, 8), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x467588` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x46758c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000096, 8)` | Load value from memory address |
| 21 | `0x46758c` | **PTRSUB** | `(unique, 0x1000005e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x46758c` | **PTRSUB** | `(unique, 0x10000076, 8)` | `(unique, 0x1000005e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x46758c` | **PTRSUB** | `(unique, 0x10000086, 8)` | `(unique, 0x10000076, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x46758c` | **PTRSUB** | `(unique, 0x10000096, 8)` | `(unique, 0x10000086, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x467598` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 26 | `0x467598` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xc, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x46759c` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 28 | `0x46759c` | **INDIRECT** | `(register, 0x5000, 4)` | `(const, 0x0, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x46759c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x4675b4` | **FLOAT_SUB** | `(register, 0x5120, 4)` | `(const, 0x441d8000, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 31 | `0x4675b8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x1000003e, 8), (register, 0x40a0, 8)` | Direct function call |
| 32 | `0x4675b8` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x4675b8` | **PTRSUB** | `(unique, 0x1000003e, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x4675cc` | **COPY** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffc8, 4)` | Direct copy/assignment of a value |
| 35 | `0x4675d8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffcc, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x4675f8` | **CALL** | `` | `(ram, 0x32be50, 8), (unique, 0x100000ca, 8), (register, 0x4000, 8), (...` | Direct function call |
| 37 | `0x4675f8` | **PIECE** | `(VARIABLE, 0x0, 8)` | `(register, 0x5060, 4), (register, 0x5040, 4)` | Concatenate two values into a larger one |
| 38 | `0x4675f8` | **PIECE** | `(VARIABLE, 0x10, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 39 | `0x4675f8` | **SUBPIECE** | `(unique, 0x100000c6, 4)` | `(unique, 0x23700, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 40 | `0x4675f8` | **SUBPIECE** | `(register, 0x5000, 4)` | `(register, 0x5000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 41 | `0x4675f8` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 4)` | `(stack, 0xffffffffffffffcc, 4), (const, 0x7e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x4675f8` | **COPY** | `(register, 0x5060, 4)` | `(const, 0x41900000, 4)` | Direct copy/assignment of a value |
| 43 | `0x4675f8` | **COPY** | `(register, 0x5040, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 44 | `0x4675f8` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x428c0000, 4)` | Direct copy/assignment of a value |
| 45 | `0x4675f8` | **CAST** | `(register, 0x4020, 4)` | `(unique, 0x100000c6, 4)` | Type cast without changing bit representation |
| 46 | `0x4675f8` | **CAST** | `(unique, 0x100000ca, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 47 | `0x46760c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| FLOAT_SUB | Floating-point subtraction |
| COPY | Direct copy/assignment of a value |
| PIECE | Concatenate two values into a larger one |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bounds | (VARIABLE, 0x0, 8) | ? | — | 126 | 173 | 47 |
| extraout_d0 | (register, 0x5000, 8) | ? | — | 289 | 296 | 7 |
| this | (register, 0x4000, 8) | ? | — | 57 | 526 | 469 |
| stackPos | (register, 0x4008, 4) | ? | — | 26 | 26 | 0 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 98 | 468 | 370 |
| local_34 | (stack, 0xffffffffffffffcc, 4) | ? | — | 468 | 468 | 0 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 457 | 457 | 0 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 457 | 458 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 458 | 459 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 459 | 460 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 460 | 461 | 1 |
| local_38 | (stack, 0xffffffffffffffc8, 4) | ? | — | 98 | 461 | 363 |
| position | (VARIABLE, 0x10, 8) | ? | — | 126 | 178 | 52 |
| extraout_s0 | (register, 0x5000, 4) | ? | — | 80 | 451 | 371 |
| Ident | (register, 0x40a0, 8) | ? | — | 28 | 86 | 58 |
| text | (register, 0x4000, 8) | ? | — | 86 | 126 | 40 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | ConfirmationScreen * | 1 |
| stackPos | int | 1 |

### SSA Def-Use Graph

Nodes: 16 | Edges: 34

## Decompiler AST

Nodes: 98 | Edges: 97

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x467544 | — |
| stmt_0 | StmtNode | call | 0x46755c | 0 |
| expr_1 | ExprNode | None (ram, 0x32a7a0, 8), (unique, 0x100000ae, 8), (register, 0x4008, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x46755c | 1 |
| expr_3 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x1a, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x46755c | 2 |
| expr_5 | ExprNode | (unique, 0x100000ae, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | load | 0x467560 | 3 |
| expr_7 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x467560 | 4 |
| expr_9 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x467564 | 5 |
| expr_11 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | — | — |
| stmt_12 | StmtNode | call | 0x467578 | 6 |
| expr_13 | ExprNode | None (ram, 0x327980, 8), (unique, 0x100000be, 8), (const, 0xf0, 1), (const, 0... | — | — |
| stmt_14 | StmtNode | assignment | 0x467578 | 7 |
| expr_15 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x31, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x467578 | 8 |
| expr_17 | ExprNode | (unique, 0x100000b6, 8) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x467578 | 9 |
| expr_19 | ExprNode | (unique, 0x100000be, 8) (unique, 0x100000b6, 8) | — | — |
| stmt_20 | StmtNode | load | 0x46757c | 10 |
| expr_21 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000008e, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x46757c | 11 |
| expr_23 | ExprNode | (unique, 0x10000056, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x46757c | 12 |
| expr_25 | ExprNode | (unique, 0x1000006e, 8) (unique, 0x10000056, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x46757c | 13 |
| expr_27 | ExprNode | (unique, 0x1000007e, 8) (unique, 0x1000006e, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x46757c | 14 |
| expr_29 | ExprNode | (unique, 0x1000008e, 8) (unique, 0x1000007e, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | load | 0x467584 | 15 |
| expr_31 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x467584 | 16 |
| expr_33 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0xc, 8), (const, 0x8, 8) | — | — |
| stmt_34 | StmtNode | call | 0x467588 | 17 |
| expr_35 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x467588 | 18 |
| expr_37 | ExprNode | (register, 0x5000, 8) (const, 0x0, 8), (const, 0x39, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x467588 | 19 |
| expr_39 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x39, 4) | — | — |
| stmt_40 | StmtNode | load | 0x46758c | 20 |
| expr_41 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000096, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x46758c | 21 |
| expr_43 | ExprNode | (unique, 0x1000005e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x46758c | 22 |
| expr_45 | ExprNode | (unique, 0x10000076, 8) (unique, 0x1000005e, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x46758c | 23 |
| expr_47 | ExprNode | (unique, 0x10000086, 8) (unique, 0x10000076, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x46758c | 24 |
| expr_49 | ExprNode | (unique, 0x10000096, 8) (unique, 0x10000086, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | load | 0x467598 | 25 |
| expr_51 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x467598 | 26 |
| expr_53 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0xc, 8), (const, 0x8, 8) | — | — |
| stmt_54 | StmtNode | call | 0x46759c | 27 |
| expr_55 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x46759c | 28 |
| expr_57 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4), (const, 0x44, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x46759c | 29 |
| expr_59 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x44, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x4675b4 | 30 |
| expr_61 | ExprNode | (register, 0x5120, 4) (const, 0x441d8000, 4), (register, 0x5000, 4) | — | — |
| stmt_62 | StmtNode | call | 0x4675b8 | 31 |
| expr_63 | ExprNode | (register, 0x4000, 8) (ram, 0x319730, 8), (unique, 0x1000003e, 8), (register,... | — | — |
| stmt_64 | StmtNode | assignment | 0x4675b8 | 32 |
| expr_65 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x56, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x4675b8 | 33 |
| expr_67 | ExprNode | (unique, 0x1000003e, 8) (const, 0x0, 8), (const, 0xda0888, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x4675cc | 34 |
| expr_69 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffc8, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x4675d8 | 35 |
| expr_71 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffcc, 8) | — | — |
| stmt_72 | StmtNode | call | 0x4675f8 | 36 |
| expr_73 | ExprNode | None (ram, 0x32be50, 8), (unique, 0x100000ca, 8), (register, 0x4000, 8), (con... | — | — |
| stmt_74 | StmtNode | assignment | 0x4675f8 | 37 |
| expr_75 | ExprNode | (VARIABLE, 0x0, 8) (register, 0x5060, 4), (register, 0x5040, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x4675f8 | 38 |
| expr_77 | ExprNode | (VARIABLE, 0x10, 8) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x4675f8 | 39 |
| expr_79 | ExprNode | (unique, 0x100000c6, 4) (unique, 0x23700, 8), (const, 0x0, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x4675f8 | 40 |
| expr_81 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 8), (const, 0x0, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x4675f8 | 41 |
| expr_83 | ExprNode | (stack, 0xffffffffffffffcc, 4) (stack, 0xffffffffffffffcc, 4), (const, 0x7e, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x4675f8 | 42 |
| expr_85 | ExprNode | (register, 0x5060, 4) (const, 0x41900000, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x4675f8 | 43 |
| expr_87 | ExprNode | (register, 0x5040, 4) (register, 0x5120, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x4675f8 | 44 |
| expr_89 | ExprNode | (register, 0x5020, 4) (const, 0x428c0000, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x4675f8 | 45 |
| expr_91 | ExprNode | (register, 0x4020, 4) (unique, 0x100000c6, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x4675f8 | 46 |
| expr_93 | ExprNode | (unique, 0x100000ca, 8) (register, 0x4000, 8) | — | — |
| stmt_94 | StmtNode | return | 0x46760c | 47 |
| expr_95 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x46755c | (ram, 0x32a7a0, 8)((unique, 0x100000ae, 8), (register, 0x4008, 4)) |  | (ram, 0x32a7a0, 8), (unique, 0x100000ae, 8), (register, 0x4008, 4) | inferred |
| 1 | 0x46755c | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x1a, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x1a, 4) | inferred |
| 2 | 0x46755c | (unique, 0x100000ae, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x100000ae, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 3 | 0x467560 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 4 | 0x467560 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 5 | 0x467564 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | inferred |
| 6 | 0x467578 | (ram, 0x327980, 8)((unique, 0x100000be, 8), (const, 0xf0, 1), (const, 0xf0, 1), (const, 0xf0, 1), (const, 0xff, 1)) |  | (ram, 0x327980, 8), (unique, 0x100000be, 8), (const, 0xf0, 1), (con... | inferred |
| 7 | 0x467578 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x31, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x31, 4) | inferred |
| 8 | 0x467578 | (unique, 0x100000b6, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x100000b6, 8) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 9 | 0x467578 | (unique, 0x100000be, 8) = cast((unique, 0x100000b6, 8)) | (unique, 0x100000be, 8) | (unique, 0x100000b6, 8) | inferred |
| 10 | 0x46757c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000008e, 8) | exact |
| 11 | 0x46757c | (unique, 0x10000056, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000056, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 12 | 0x46757c | (unique, 0x1000006e, 8) = ptrsub((unique, 0x10000056, 8), (const, 0x0, 8)) | (unique, 0x1000006e, 8) | (unique, 0x10000056, 8), (const, 0x0, 8) | inferred |
| 13 | 0x46757c | (unique, 0x1000007e, 8) = ptrsub((unique, 0x1000006e, 8), (const, 0x0, 8)) | (unique, 0x1000007e, 8) | (unique, 0x1000006e, 8), (const, 0x0, 8) | inferred |
| 14 | 0x46757c | (unique, 0x1000008e, 8) = ptrsub((unique, 0x1000007e, 8), (const, 0x0, 8)) | (unique, 0x1000008e, 8) | (unique, 0x1000007e, 8), (const, 0x0, 8) | inferred |
| 15 | 0x467584 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 16 | 0x467584 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0xc, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0xc, 8), (const, 0x8, 8) | inferred |
| 17 | 0x467588 | (register, 0x4040, 8)((register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 18 | 0x467588 | (register, 0x5000, 8) = indirect((const, 0x0, 8), (const, 0x39, 4)) | (register, 0x5000, 8) | (const, 0x0, 8), (const, 0x39, 4) | inferred |
| 19 | 0x467588 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x39, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x39, 4) | inferred |
| 20 | 0x46758c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000096, 8) | exact |
| 21 | 0x46758c | (unique, 0x1000005e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000005e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 22 | 0x46758c | (unique, 0x10000076, 8) = ptrsub((unique, 0x1000005e, 8), (const, 0x0, 8)) | (unique, 0x10000076, 8) | (unique, 0x1000005e, 8), (const, 0x0, 8) | inferred |
| 23 | 0x46758c | (unique, 0x10000086, 8) = ptrsub((unique, 0x10000076, 8), (const, 0x0, 8)) | (unique, 0x10000086, 8) | (unique, 0x10000076, 8), (const, 0x0, 8) | inferred |
| 24 | 0x46758c | (unique, 0x10000096, 8) = ptrsub((unique, 0x10000086, 8), (const, 0x0, 8)) | (unique, 0x10000096, 8) | (unique, 0x10000086, 8), (const, 0x0, 8) | inferred |
| 25 | 0x467598 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 26 | 0x467598 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0xc, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0xc, 8), (const, 0x8, 8) | inferred |
| 27 | 0x46759c | (register, 0x4040, 8)((register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 28 | 0x46759c | (register, 0x5000, 4) = indirect((const, 0x0, 4), (const, 0x44, 4)) | (register, 0x5000, 4) | (const, 0x0, 4), (const, 0x44, 4) | inferred |
| 29 | 0x46759c | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x44, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x44, 4) | inferred |
| 30 | 0x4675b4 | (register, 0x5120, 4) = float_sub((const, 0x441d8000, 4), (register, 0x5000, 4)) | (register, 0x5120, 4) | (const, 0x441d8000, 4), (register, 0x5000, 4) | inferred |
| 31 | 0x4675b8 | (register, 0x4000, 8) = (ram, 0x319730, 8)((unique, 0x1000003e, 8), (register, 0x40a0, 8)) | (register, 0x4000, 8) | (ram, 0x319730, 8), (unique, 0x1000003e, 8), (register, 0x40a0, 8) | inferred |
| 32 | 0x4675b8 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x56, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x56, 4) | inferred |
| 33 | 0x4675b8 | (unique, 0x1000003e, 8) = ptrsub((const, 0x0, 8), (const, 0xda0888, 8)) | (unique, 0x1000003e, 8) | (const, 0x0, 8), (const, 0xda0888, 8) | inferred |
| 34 | 0x4675cc | (stack, 0xffffffffffffffcc, 4) = copy((stack, 0xffffffffffffffc8, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffc8, 4) | inferred |
| 35 | 0x4675d8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffcc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffcc, 8) | inferred |
| 36 | 0x4675f8 | (ram, 0x32be50, 8)((unique, 0x100000ca, 8), (register, 0x4000, 8), (const, 0x0, 4), (const, 0x1, 4), (register, 0x4020, 4), (const, 0x1, 1), (VARIABLE, 0x10, 8), (VARIABLE, 0x0, 8), (const, 0x1, 1), (const, 0x0, 8)) |  | (ram, 0x32be50, 8), (unique, 0x100000ca, 8), (register, 0x4000, 8),... | inferred |
| 37 | 0x4675f8 | (VARIABLE, 0x0, 8) = piece((register, 0x5060, 4), (register, 0x5040, 4)) | (VARIABLE, 0x0, 8) | (register, 0x5060, 4), (register, 0x5040, 4) | inferred |
| 38 | 0x4675f8 | (VARIABLE, 0x10, 8) = piece((register, 0x5020, 4), (register, 0x5000, 4)) | (VARIABLE, 0x10, 8) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 39 | 0x4675f8 | (unique, 0x100000c6, 4) = subpiece((unique, 0x23700, 8), (const, 0x0, 4)) | (unique, 0x100000c6, 4) | (unique, 0x23700, 8), (const, 0x0, 4) | inferred |
| 40 | 0x4675f8 | (register, 0x5000, 4) = subpiece((register, 0x5000, 8), (const, 0x0, 4)) | (register, 0x5000, 4) | (register, 0x5000, 8), (const, 0x0, 4) | inferred |
| 41 | 0x4675f8 | (stack, 0xffffffffffffffcc, 4) = indirect((stack, 0xffffffffffffffcc, 4), (const, 0x7e, 4)) | (stack, 0xffffffffffffffcc, 4) | (stack, 0xffffffffffffffcc, 4), (const, 0x7e, 4) | inferred |
| 42 | 0x4675f8 | (register, 0x5060, 4) = copy((const, 0x41900000, 4)) | (register, 0x5060, 4) | (const, 0x41900000, 4) | inferred |
| 43 | 0x4675f8 | (register, 0x5040, 4) = copy((register, 0x5120, 4)) | (register, 0x5040, 4) | (register, 0x5120, 4) | inferred |
| 44 | 0x4675f8 | (register, 0x5020, 4) = copy((const, 0x428c0000, 4)) | (register, 0x5020, 4) | (const, 0x428c0000, 4) | inferred |
| 45 | 0x4675f8 | (register, 0x4020, 4) = cast((unique, 0x100000c6, 4)) | (register, 0x4020, 4) | (unique, 0x100000c6, 4) | inferred |
| 46 | 0x4675f8 | (unique, 0x100000ca, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000ca, 8) | (register, 0x4000, 8) | inferred |
| 47 | 0x46760c | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -56 | local_38 | undefined4 | local | 0 | 0 | 0 |
| -52 | local_34 | undefined4 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x467544\n0x46760c"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x467544 | 0x46760c | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x467544\n0x46760f"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x467544 | 0x46760f | 51 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | ConfirmationScreen * |
| parameter | stackPos | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32a7a0, 8) |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x319730, 8) |
| call_arg | callee: (ram, 0x32be50, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Render["Render"]
    Render_callee["Render"]
    Render -->|"call"| Render_callee
    CRGBA_callee["CRGBA"]
    Render -->|"call"| CRGBA_callee
    None_callee[""]
    Render --->|"indirect"| None_callee
    None_callee[""]
    Render --->|"indirect"| None_callee
    Get_callee["Get"]
    Render -->|"call"| Get_callee
    DrawTextDirect_callee["DrawTextDirect"]
    Render -->|"call"| DrawTextDirect_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Render` | `CharSelectScreen` | `0x32a7a0` | `0x46755c` | No | Yes | Render |
| `CRGBA` | `CRGBA` | `0x327980` | `0x467578` | No | Yes | CRGBA |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x467588` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x46759c` | Yes | No |  |
| `Get` | `CText` | `0x319730` | `0x4675b8` | No | Yes | Get |
| `DrawTextDirect` | `MenuScreen` | `0x32be50` | `0x4675f8` | No | Yes | DrawTextDirect |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86ef28` | — | — | INDIRECTION | No | Yes |
| `0x8a9128` | — | — | DATA | No | Yes |
| `0x926b28` | — | — | DATA | No | Yes |

## Class Context: `ConfirmationScreen`

```mermaid
classDiagram
    class ConfirmationScreen {
        CharSelectScreen super_CharSelectScreen
        char * subtitle
        GetStartY()
        Render()
    }
    note "No inheritance relations found"
```

