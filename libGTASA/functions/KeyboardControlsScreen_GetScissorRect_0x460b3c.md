# Function: `GetScissorRect`

> **Qualified Name:** `KeyboardControlsScreen::GetScissorRect`

| Property | Value |
| -------- | ----- |
| **Address** | `0x460b3c` |
| **Signature** | `CRect GetScissorRect(KeyboardControlsScreen * this)` |
| **Return Type** | `/DWARF/Rect.h/CRect pack() Structure CRect {    0   float   4   left   ""    4   float   4   top   ""    8   float   4   right   ""    12   float   4   bottom   "" } Length: 16 Alignment: 4 ` |
| **Namespace** | `KeyboardControlsScreen` |
| **Class** | `KeyboardControlsScreen` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 39 |
| **Body Range** | `0x460b3c` .. `0x460bd7` |

## Function Metadata

**Comment:**

MobileMenu.cpp:2691
DWARF DIE: 2da302
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CRect GetScissorRect(KeyboardControlsScreen * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x460b3c
 * Qualified namespace: KeyboardControlsScreen
 * Class / struct (namespace): KeyboardControlsScreen
 * Signature: CRect GetScissorRect(KeyboardControlsScreen * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: OS_ScreenGetHeight @ 0x32bfe0 | (global)
 * CALLEE: OS_ScreenGetWidth @ 0x32f290 | (global)
 * TYPE: float | float
 * TYPE: uint | uint
 * TYPE: KeyboardControlsScreen * | KeyboardControlsScreen
 * TYPE: undefined1[16] | undefined1[16
 */

/* MobileMenu.cpp:2691
   DWARF DIE: 2da302
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CRect GetScissorRect(KeyboardControlsScreen * this) */

CRect __thiscall KeyboardControlsScreen::GetScissorRect(KeyboardControlsScreen *this)

{
  undefined1[16] auVar1 [16];
  uint uVar2;
  uint uVar3;
  float extraout_s0;
  float extraout_s0_00;
  float extraout_s0_01;
  float fVar4;
  
                    /* Unresolved local var: float fTop@[???]
                       Unresolved local var: float fBottom@[???] */
  (*(this->super_SelectScreen).super_MenuScreen._vptr_MenuScreen[0x10])();
  uVar2 = OS_ScreenGetHeight();
  fVar4 = (extraout_s0 / 480.0) * (float)uVar2;
  (*(this->super_SelectScreen).super_MenuScreen._vptr_MenuScreen[0x12])(this);
  (*(this->super_SelectScreen).super_MenuScreen._vptr_MenuScreen[0x10])(this);
  uVar2 = OS_ScreenGetHeight();
  uVar3 = OS_ScreenGetWidth();
  auVar1._8_4_ = fVar4;
  auVar1._4_4_ = (float)uVar3;
  auVar1._0_4_ = fVar4 + (float)uVar2 * ((extraout_s0_00 - extraout_s0_01) / 480.0);
  auVar1._12_4_ = 0;
  return (CRect)(auVar1 << 0x20);
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x460b54` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000b2, 8)` | Load value from memory address |
| 1 | `0x460b54` | **PTRSUB** | `(unique, 0x10000082, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x460b54` | **PTRSUB** | `(unique, 0x1000009a, 8)` | `(unique, 0x10000082, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x460b54` | **PTRSUB** | `(unique, 0x100000b2, 8)` | `(unique, 0x1000009a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x460b58` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x460b58` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x10, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 6 | `0x460b5c` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 7 | `0x460b5c` | **INDIRECT** | `(register, 0x5000, 4)` | `(const, 0x0, 4), (const, 0x1c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x460b68` | **FLOAT_DIV** | `(register, 0x5100, 4)` | `(register, 0x5000, 4), (const, 0x43f00000, 4)` | Floating-point division |
| 9 | `0x460b6c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32bfe0, 8)` | Direct function call |
| 10 | `0x460b70` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000ba, 8)` | Load value from memory address |
| 11 | `0x460b70` | **PTRSUB** | `(unique, 0x1000008a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x460b70` | **PTRSUB** | `(unique, 0x100000a2, 8)` | `(unique, 0x1000008a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x460b70` | **PTRSUB** | `(unique, 0x100000ba, 8)` | `(unique, 0x100000a2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x460b74` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 15 | `0x460b74` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 16 | `0x460b7c` | **FLOAT_MULT** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 17 | `0x460b80` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 18 | `0x460b80` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x12, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 19 | `0x460b84` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 20 | `0x460b84` | **INDIRECT** | `(register, 0x5000, 4)` | `(const, 0x0, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x460b88` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000c2, 8)` | Load value from memory address |
| 22 | `0x460b88` | **PTRSUB** | `(unique, 0x10000092, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x460b88` | **PTRSUB** | `(unique, 0x100000aa, 8)` | `(unique, 0x10000092, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x460b88` | **PTRSUB** | `(unique, 0x100000c2, 8)` | `(unique, 0x100000aa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x460b94` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 26 | `0x460b94` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x10, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x460b98` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 28 | `0x460b98` | **INDIRECT** | `(register, 0x5000, 4)` | `(const, 0x0, 4), (const, 0x48, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x460b9c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 30 | `0x460ba0` | **FLOAT_DIV** | `(register, 0x5120, 4)` | `(register, 0x5000, 4), (const, 0x43f00000, 4)` | Floating-point division |
| 31 | `0x460ba4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32bfe0, 8)` | Direct function call |
| 32 | `0x460ba8` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 33 | `0x460ba8` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 34 | `0x460bac` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5120, 4)` | Floating-point multiplication |
| 35 | `0x460bac` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(register, 0x5100, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 36 | `0x460bb0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32f290, 8)` | Direct function call |
| 37 | `0x460bc8` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 38 | `0x460bc8` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 39 | `0x460bd4` | **RETURN** | `` | `(const, 0x0, 8), (VARIABLE, 0x0, 16)` | Return from current function |
| 40 | `0x460bd4` | **INT_LEFT** | `(unique, 0x100000e2, 16)` | `(unique, 0x10000072, 16), (const, 0x20, 4)` | Left bit shift |
| 41 | `0x460bd4` | **PIECE** | `(unique, 0x10000076, 8)` | `(unique, 0x1000007a, 4), (unique, 0x10000076, 4)` | Concatenate two values into a larger one |
| 42 | `0x460bd4` | **PIECE** | `(unique, 0x10000072, 12)` | `(unique, 0x10000076, 8), (unique, 0x10000072, 4)` | Concatenate two values into a larger one |
| 43 | `0x460bd4` | **PIECE** | `(unique, 0x10000072, 16)` | `(unique, 0x1000007e, 4), (unique, 0x10000072, 12)` | Concatenate two values into a larger one |
| 44 | `0x460bd4` | **COPY** | `(unique, 0x1000007e, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 45 | `0x460bd4` | **COPY** | `(unique, 0x1000007a, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 46 | `0x460bd4` | **COPY** | `(unique, 0x10000076, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 47 | `0x460bd4` | **COPY** | `(unique, 0x10000072, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 48 | `0x460bd4` | **CAST** | `(VARIABLE, 0x0, 16)` | `(unique, 0x100000e2, 16)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| FLOAT_DIV | Floating-point division |
| CALL | Direct function call |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_ADD | Floating-point addition |
| RETURN | Return from current function |
| INT_LEFT | Left bit shift |
| PIECE | Concatenate two values into a larger one |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar4 | (register, 0x5100, 4) | ? | — | 52 | 499 | 447 |
| extraout_s0_01 | (register, 0x5000, 4) | ? | — | 73 | 239 | 166 |
| uVar3 | (register, 0x4000, 4) | ? | — | 94 | 119 | 25 |
| uVar2 | (register, 0x4000, 4) | ? | — | 42 | 45 | 3 |
| uVar2 | (register, 0x4000, 4) | ? | — | 84 | 85 | 1 |
| extraout_s0_00 | (register, 0x5000, 4) | ? | — | 73 | 238 | 165 |
| extraout_s0 | (register, 0x5000, 4) | ? | — | 36 | 236 | 200 |
| this | (register, 0x4000, 8) | ? | — | 61 | 488 | 427 |
| auVar1 | (unique, 0x10000072, 16) | ? | — | 157 | 449 | 292 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | KeyboardControlsScreen * | 1 |

### SSA Def-Use Graph

Nodes: 9 | Edges: 22

## Decompiler AST

Nodes: 100 | Edges: 99

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x460b3c | — |
| stmt_0 | StmtNode | load | 0x460b54 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000b2, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x460b54 | 1 |
| expr_3 | ExprNode | (unique, 0x10000082, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x460b54 | 2 |
| expr_5 | ExprNode | (unique, 0x1000009a, 8) (unique, 0x10000082, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x460b54 | 3 |
| expr_7 | ExprNode | (unique, 0x100000b2, 8) (unique, 0x1000009a, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | load | 0x460b58 | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x460b58 | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x10, 8), (const, 0x8, 8) | — | — |
| stmt_12 | StmtNode | call | 0x460b5c | 6 |
| expr_13 | ExprNode | None (register, 0x4040, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x460b5c | 7 |
| expr_15 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4), (const, 0x1c, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x460b68 | 8 |
| expr_17 | ExprNode | (register, 0x5100, 4) (register, 0x5000, 4), (const, 0x43f00000, 4) | — | — |
| stmt_18 | StmtNode | call | 0x460b6c | 9 |
| expr_19 | ExprNode | (register, 0x4000, 4) (ram, 0x32bfe0, 8) | — | — |
| stmt_20 | StmtNode | load | 0x460b70 | 10 |
| expr_21 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000ba, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x460b70 | 11 |
| expr_23 | ExprNode | (unique, 0x1000008a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x460b70 | 12 |
| expr_25 | ExprNode | (unique, 0x100000a2, 8) (unique, 0x1000008a, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x460b70 | 13 |
| expr_27 | ExprNode | (unique, 0x100000ba, 8) (unique, 0x100000a2, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x460b74 | 14 |
| expr_29 | ExprNode | (unique, 0x2b9700, 8) (register, 0x4000, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x460b74 | 15 |
| expr_31 | ExprNode | (register, 0x5000, 4) (unique, 0x2b9700, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x460b7c | 16 |
| expr_33 | ExprNode | (register, 0x5100, 4) (register, 0x5100, 4), (register, 0x5000, 4) | — | — |
| stmt_34 | StmtNode | load | 0x460b80 | 17 |
| expr_35 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x460b80 | 18 |
| expr_37 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x12, 8), (const, 0x8, 8) | — | — |
| stmt_38 | StmtNode | call | 0x460b84 | 19 |
| expr_39 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x460b84 | 20 |
| expr_41 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4), (const, 0x3d, 4) | — | — |
| stmt_42 | StmtNode | load | 0x460b88 | 21 |
| expr_43 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000c2, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x460b88 | 22 |
| expr_45 | ExprNode | (unique, 0x10000092, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x460b88 | 23 |
| expr_47 | ExprNode | (unique, 0x100000aa, 8) (unique, 0x10000092, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x460b88 | 24 |
| expr_49 | ExprNode | (unique, 0x100000c2, 8) (unique, 0x100000aa, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | load | 0x460b94 | 25 |
| expr_51 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x460b94 | 26 |
| expr_53 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x10, 8), (const, 0x8, 8) | — | — |
| stmt_54 | StmtNode | call | 0x460b98 | 27 |
| expr_55 | ExprNode | None (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x460b98 | 28 |
| expr_57 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4), (const, 0x48, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x460b9c | 29 |
| expr_59 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x460ba0 | 30 |
| expr_61 | ExprNode | (register, 0x5120, 4) (register, 0x5000, 4), (const, 0x43f00000, 4) | — | — |
| stmt_62 | StmtNode | call | 0x460ba4 | 31 |
| expr_63 | ExprNode | (register, 0x4000, 4) (ram, 0x32bfe0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x460ba8 | 32 |
| expr_65 | ExprNode | (unique, 0x2b9700, 8) (register, 0x4000, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x460ba8 | 33 |
| expr_67 | ExprNode | (register, 0x5000, 4) (unique, 0x2b9700, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x460bac | 34 |
| expr_69 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5120, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x460bac | 35 |
| expr_71 | ExprNode | (register, 0x5120, 4) (register, 0x5100, 4), (unique, 0x176400, 4) | — | — |
| stmt_72 | StmtNode | call | 0x460bb0 | 36 |
| expr_73 | ExprNode | (register, 0x4000, 4) (ram, 0x32f290, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x460bc8 | 37 |
| expr_75 | ExprNode | (unique, 0x2b9700, 8) (register, 0x4000, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x460bc8 | 38 |
| expr_77 | ExprNode | (register, 0x5040, 4) (unique, 0x2b9700, 8) | — | — |
| stmt_78 | StmtNode | return | 0x460bd4 | 39 |
| expr_79 | ExprNode | None (const, 0x0, 8), (VARIABLE, 0x0, 16) | — | — |
| stmt_80 | StmtNode | assignment | 0x460bd4 | 40 |
| expr_81 | ExprNode | (unique, 0x100000e2, 16) (unique, 0x10000072, 16), (const, 0x20, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x460bd4 | 41 |
| expr_83 | ExprNode | (unique, 0x10000076, 8) (unique, 0x1000007a, 4), (unique, 0x10000076, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x460bd4 | 42 |
| expr_85 | ExprNode | (unique, 0x10000072, 12) (unique, 0x10000076, 8), (unique, 0x10000072, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x460bd4 | 43 |
| expr_87 | ExprNode | (unique, 0x10000072, 16) (unique, 0x1000007e, 4), (unique, 0x10000072, 12) | — | — |
| stmt_88 | StmtNode | assignment | 0x460bd4 | 44 |
| expr_89 | ExprNode | (unique, 0x1000007e, 4) (const, 0x0, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x460bd4 | 45 |
| expr_91 | ExprNode | (unique, 0x1000007a, 4) (register, 0x5100, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x460bd4 | 46 |
| expr_93 | ExprNode | (unique, 0x10000076, 4) (register, 0x5040, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x460bd4 | 47 |
| expr_95 | ExprNode | (unique, 0x10000072, 4) (register, 0x5120, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x460bd4 | 48 |
| expr_97 | ExprNode | (VARIABLE, 0x0, 16) (unique, 0x100000e2, 16) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x460b54 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000b2, 8) | exact |
| 1 | 0x460b54 | (unique, 0x10000082, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000082, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x460b54 | (unique, 0x1000009a, 8) = ptrsub((unique, 0x10000082, 8), (const, 0x0, 8)) | (unique, 0x1000009a, 8) | (unique, 0x10000082, 8), (const, 0x0, 8) | inferred |
| 3 | 0x460b54 | (unique, 0x100000b2, 8) = ptrsub((unique, 0x1000009a, 8), (const, 0x0, 8)) | (unique, 0x100000b2, 8) | (unique, 0x1000009a, 8), (const, 0x0, 8) | inferred |
| 4 | 0x460b58 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x460b58 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x10, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x10, 8), (const, 0x8, 8) | inferred |
| 6 | 0x460b5c | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 7 | 0x460b5c | (register, 0x5000, 4) = indirect((const, 0x0, 4), (const, 0x1c, 4)) | (register, 0x5000, 4) | (const, 0x0, 4), (const, 0x1c, 4) | inferred |
| 8 | 0x460b68 | (register, 0x5100, 4) = float_div((register, 0x5000, 4), (const, 0x43f00000, 4)) | (register, 0x5100, 4) | (register, 0x5000, 4), (const, 0x43f00000, 4) | inferred |
| 9 | 0x460b6c | (register, 0x4000, 4) = (ram, 0x32bfe0, 8)() | (register, 0x4000, 4) | (ram, 0x32bfe0, 8) | inferred |
| 10 | 0x460b70 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000ba, 8) | exact |
| 11 | 0x460b70 | (unique, 0x1000008a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000008a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 12 | 0x460b70 | (unique, 0x100000a2, 8) = ptrsub((unique, 0x1000008a, 8), (const, 0x0, 8)) | (unique, 0x100000a2, 8) | (unique, 0x1000008a, 8), (const, 0x0, 8) | inferred |
| 13 | 0x460b70 | (unique, 0x100000ba, 8) = ptrsub((unique, 0x100000a2, 8), (const, 0x0, 8)) | (unique, 0x100000ba, 8) | (unique, 0x100000a2, 8), (const, 0x0, 8) | inferred |
| 14 | 0x460b74 | (unique, 0x2b9700, 8) = int_zext((register, 0x4000, 4)) | (unique, 0x2b9700, 8) | (register, 0x4000, 4) | inferred |
| 15 | 0x460b74 | (register, 0x5000, 4) = int2float((unique, 0x2b9700, 8)) | (register, 0x5000, 4) | (unique, 0x2b9700, 8) | inferred |
| 16 | 0x460b7c | (register, 0x5100, 4) = float_mult((register, 0x5100, 4), (register, 0x5000, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (register, 0x5000, 4) | inferred |
| 17 | 0x460b80 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 18 | 0x460b80 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x12, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x12, 8), (const, 0x8, 8) | inferred |
| 19 | 0x460b84 | (register, 0x4040, 8)((register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 20 | 0x460b84 | (register, 0x5000, 4) = indirect((const, 0x0, 4), (const, 0x3d, 4)) | (register, 0x5000, 4) | (const, 0x0, 4), (const, 0x3d, 4) | inferred |
| 21 | 0x460b88 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000c2, 8) | exact |
| 22 | 0x460b88 | (unique, 0x10000092, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000092, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 23 | 0x460b88 | (unique, 0x100000aa, 8) = ptrsub((unique, 0x10000092, 8), (const, 0x0, 8)) | (unique, 0x100000aa, 8) | (unique, 0x10000092, 8), (const, 0x0, 8) | inferred |
| 24 | 0x460b88 | (unique, 0x100000c2, 8) = ptrsub((unique, 0x100000aa, 8), (const, 0x0, 8)) | (unique, 0x100000c2, 8) | (unique, 0x100000aa, 8), (const, 0x0, 8) | inferred |
| 25 | 0x460b94 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 26 | 0x460b94 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x10, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x10, 8), (const, 0x8, 8) | inferred |
| 27 | 0x460b98 | (register, 0x4040, 8)((register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 28 | 0x460b98 | (register, 0x5000, 4) = indirect((const, 0x0, 4), (const, 0x48, 4)) | (register, 0x5000, 4) | (const, 0x0, 4), (const, 0x48, 4) | inferred |
| 29 | 0x460b9c | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 30 | 0x460ba0 | (register, 0x5120, 4) = float_div((register, 0x5000, 4), (const, 0x43f00000, 4)) | (register, 0x5120, 4) | (register, 0x5000, 4), (const, 0x43f00000, 4) | inferred |
| 31 | 0x460ba4 | (register, 0x4000, 4) = (ram, 0x32bfe0, 8)() | (register, 0x4000, 4) | (ram, 0x32bfe0, 8) | inferred |
| 32 | 0x460ba8 | (unique, 0x2b9700, 8) = int_zext((register, 0x4000, 4)) | (unique, 0x2b9700, 8) | (register, 0x4000, 4) | inferred |
| 33 | 0x460ba8 | (register, 0x5000, 4) = int2float((unique, 0x2b9700, 8)) | (register, 0x5000, 4) | (unique, 0x2b9700, 8) | inferred |
| 34 | 0x460bac | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5120, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5120, 4) | inferred |
| 35 | 0x460bac | (register, 0x5120, 4) = float_add((register, 0x5100, 4), (unique, 0x176400, 4)) | (register, 0x5120, 4) | (register, 0x5100, 4), (unique, 0x176400, 4) | inferred |
| 36 | 0x460bb0 | (register, 0x4000, 4) = (ram, 0x32f290, 8)() | (register, 0x4000, 4) | (ram, 0x32f290, 8) | inferred |
| 37 | 0x460bc8 | (unique, 0x2b9700, 8) = int_zext((register, 0x4000, 4)) | (unique, 0x2b9700, 8) | (register, 0x4000, 4) | inferred |
| 38 | 0x460bc8 | (register, 0x5040, 4) = int2float((unique, 0x2b9700, 8)) | (register, 0x5040, 4) | (unique, 0x2b9700, 8) | inferred |
| 39 | 0x460bd4 | return (VARIABLE, 0x0, 16) |  | (const, 0x0, 8), (VARIABLE, 0x0, 16) | inferred |
| 40 | 0x460bd4 | (unique, 0x100000e2, 16) = int_left((unique, 0x10000072, 16), (const, 0x20, 4)) | (unique, 0x100000e2, 16) | (unique, 0x10000072, 16), (const, 0x20, 4) | inferred |
| 41 | 0x460bd4 | (unique, 0x10000076, 8) = piece((unique, 0x1000007a, 4), (unique, 0x10000076, 4)) | (unique, 0x10000076, 8) | (unique, 0x1000007a, 4), (unique, 0x10000076, 4) | inferred |
| 42 | 0x460bd4 | (unique, 0x10000072, 12) = piece((unique, 0x10000076, 8), (unique, 0x10000072, 4)) | (unique, 0x10000072, 12) | (unique, 0x10000076, 8), (unique, 0x10000072, 4) | inferred |
| 43 | 0x460bd4 | (unique, 0x10000072, 16) = piece((unique, 0x1000007e, 4), (unique, 0x10000072, 12)) | (unique, 0x10000072, 16) | (unique, 0x1000007e, 4), (unique, 0x10000072, 12) | inferred |
| 44 | 0x460bd4 | (unique, 0x1000007e, 4) = copy((const, 0x0, 4)) | (unique, 0x1000007e, 4) | (const, 0x0, 4) | inferred |
| 45 | 0x460bd4 | (unique, 0x1000007a, 4) = copy((register, 0x5100, 4)) | (unique, 0x1000007a, 4) | (register, 0x5100, 4) | inferred |
| 46 | 0x460bd4 | (unique, 0x10000076, 4) = copy((register, 0x5040, 4)) | (unique, 0x10000076, 4) | (register, 0x5040, 4) | inferred |
| 47 | 0x460bd4 | (unique, 0x10000072, 4) = copy((register, 0x5120, 4)) | (unique, 0x10000072, 4) | (register, 0x5120, 4) | inferred |
| 48 | 0x460bd4 | (VARIABLE, 0x0, 16) = cast((unique, 0x100000e2, 16)) | (VARIABLE, 0x0, 16) | (unique, 0x100000e2, 16) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined8 | local | 0 | 0 | 0 |
| -24 | local_18 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x460b3c\n0x460bd4"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x460b3c | 0x460bd4 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x460b3c\n0x460bd7"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x460b3c | 0x460bd7 | 39 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | KeyboardControlsScreen * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x32bfe0, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x32bfe0, 8) |
| call_arg | callee: (ram, 0x32f290, 8) |
| return | ['(const, 0x0, 8)', '(VARIABLE, 0x0, 16) |

## Call Graph

```mermaid
flowchart LR
    GetScissorRect["GetScissorRect"]
    None_callee[""]
    GetScissorRect --->|"indirect"| None_callee
    OS_ScreenGetHeight_callee["OS_ScreenGetHeight"]
    GetScissorRect -->|"call"| OS_ScreenGetHeight_callee
    None_callee[""]
    GetScissorRect --->|"indirect"| None_callee
    None_callee[""]
    GetScissorRect --->|"indirect"| None_callee
    OS_ScreenGetHeight_callee["OS_ScreenGetHeight"]
    GetScissorRect -->|"call"| OS_ScreenGetHeight_callee
    OS_ScreenGetWidth_callee["OS_ScreenGetWidth"]
    GetScissorRect -->|"call"| OS_ScreenGetWidth_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x460b5c` | Yes | No |  |
| `OS_ScreenGetHeight` | `—` | `0x32bfe0` | `0x460b6c` | No | Yes | OS_ScreenGetHeight |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x460b84` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x460b98` | Yes | No |  |
| `OS_ScreenGetHeight` | `—` | `0x32bfe0` | `0x460ba4` | No | Yes | OS_ScreenGetHeight |
| `OS_ScreenGetWidth` | `—` | `0x32f290` | `0x460bb0` | No | Yes | OS_ScreenGetWidth |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86ec08` | — | — | INDIRECTION | No | Yes |
| `0x8a83f8` | — | — | DATA | No | Yes |
| `0x925ec0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | KeyboardControlsScreen::GetScissorRect | KeyboardControlsScreen | WRITE | Yes | Yes |

## Class Context: `KeyboardControlsScreen`

```mermaid
classDiagram
    class KeyboardControlsScreen {
        SelectScreen super_SelectScreen
        OSArray<MappingStruct> m_MappingStructs
        float m_fAnchorY
        float m_fScrollY
        CRect m_RectOnFoot
        KeyboardControlsScreen()
        IsConflictedControl()
        RemapKey()
        ManageScrolling()
        DoOnFootMappings()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x925e18`
