# Function: `MobileMenu`

> **Qualified Name:** `MobileMenu::MobileMenu`

| Property | Value |
| -------- | ----- |
| **Address** | `0x455da8` |
| **Signature** | `void MobileMenu(MobileMenu * this)` |
| **Return Type** | `void` |
| **Namespace** | `MobileMenu` |
| **Class** | `MobileMenu` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 21 |
| **Body Range** | `0x455da8` .. `0x455dfb` |

## Function Metadata

**Comment:**

MobileMenu.cpp:5265
DWARF DIE: 2cd384
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void MobileMenu(MobileMenu * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x455da8
 * Qualified namespace: MobileMenu
 * Class / struct (namespace): MobileMenu
 * Signature: void MobileMenu(MobileMenu * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: InitGameVars @ 0x323f90 | MobileMenu
 * TYPE: MobileMenu * | MobileMenu
 */

/* MobileMenu.cpp:5265
   DWARF DIE: 2cd384
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void MobileMenu(MobileMenu * this) */

void __thiscall MobileMenu::MobileMenu(MobileMenu *this)

{
  this->WantsToLoad = false;
  this->isMapMode = false;
  (this->screenStack).dataPtr = (MenuScreen **)0x0;
  (this->screenStack).numAlloced = 0;
  (this->screenStack).numEntries = 0;
  this->bgTex = (RwTexture *)0x0;
  this->pendingScreen = (MenuScreen *)0x0;
  this->NEW_MAP_SCALE = 1100.0;
  this->MAP_OFFSET_X = 320.0;
  this->MAP_OFFSET_Y = 224.0;
  this->CurrentGameNotResumable = false;
  this->InitializedForSignOut = false;
  InitGameVars(this);
  this->pointerMode = true;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x455dcc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 1 | `0x455dcc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x6d, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x455dd0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 3 | `0x455dd0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x8d, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x455dd4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000009, 8), (const, 0x0, 8)` | Store value to memory address |
| 5 | `0x455dd4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000081, 8), (const, 0x0, 4)` | Store value to memory address |
| 6 | `0x455dd4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000011, 8), (const, 0x0, 8)` | Store value to memory address |
| 7 | `0x455dd4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282300, 8), (const, 0x0, 8)` | Store value to memory address |
| 8 | `0x455dd4` | **PTRSUB** | `(unique, 0x282300, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x455dd4` | **PTRSUB** | `(unique, 0x10000039, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x455dd4` | **PTRSUB** | `(unique, 0x10000011, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x455dd4` | **PTRSUB** | `(unique, 0x10000009, 8)` | `(unique, 0x10000039, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x455dd4` | **PTRSUB** | `(unique, 0x10000079, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x455dd4` | **PTRSUB** | `(unique, 0x10000081, 8)` | `(unique, 0x10000079, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x455dd4` | **PTRSUB** | `(unique, 0x10000089, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x455dd4` | **PTRSUB** | `(unique, 0x10000091, 8)` | `(unique, 0x10000089, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x455dd4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000091, 8), (const, 0x0, 4)` | Store value to memory address |
| 17 | `0x455dd8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000099, 8), (const, 0x44898000, 4)` | Store value to memory address |
| 18 | `0x455dd8` | **PTRSUB** | `(unique, 0x10000099, 8)` | `(register, 0x4000, 8), (const, 0x78, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x455dd8` | **PTRSUB** | `(unique, 0x100000a1, 8)` | `(register, 0x4000, 8), (const, 0x7c, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x455dd8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000a1, 8), (const, 0x43a00000, 4)` | Store value to memory address |
| 21 | `0x455ddc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x43600000, 4)` | Store value to memory address |
| 22 | `0x455ddc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x455de0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000a9, 8), (const, 0x0, 1)` | Store value to memory address |
| 24 | `0x455de0` | **PTRSUB** | `(unique, 0x100000a9, 8)` | `(register, 0x4000, 8), (const, 0x74, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x455de0` | **PTRSUB** | `(unique, 0x100000b1, 8)` | `(register, 0x4000, 8), (const, 0x75, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x455de0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000b1, 8), (const, 0x0, 1)` | Store value to memory address |
| 27 | `0x455de4` | **CALL** | `` | `(ram, 0x323f90, 8), (register, 0x4000, 8)` | Direct function call |
| 28 | `0x455dec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 29 | `0x455dec` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x8e, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x455df8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 49 | 118 | 69 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | MobileMenu * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 14

## Decompiler AST

Nodes: 64 | Edges: 63

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x455da8 | — |
| stmt_0 | StmtNode | store | 0x455dcc | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_2 | StmtNode | assignment | 0x455dcc | 1 |
| expr_3 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x6d, 8) | — | — |
| stmt_4 | StmtNode | store | 0x455dd0 | 2 |
| expr_5 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x455dd0 | 3 |
| expr_7 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x8d, 8) | — | — |
| stmt_8 | StmtNode | store | 0x455dd4 | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000009, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | store | 0x455dd4 | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000081, 8), (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | store | 0x455dd4 | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000011, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | store | 0x455dd4 | 7 |
| expr_15 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282300, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x455dd4 | 8 |
| expr_17 | ExprNode | (unique, 0x282300, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x455dd4 | 9 |
| expr_19 | ExprNode | (unique, 0x10000039, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x455dd4 | 10 |
| expr_21 | ExprNode | (unique, 0x10000011, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x455dd4 | 11 |
| expr_23 | ExprNode | (unique, 0x10000009, 8) (unique, 0x10000039, 8), (const, 0x8, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x455dd4 | 12 |
| expr_25 | ExprNode | (unique, 0x10000079, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x455dd4 | 13 |
| expr_27 | ExprNode | (unique, 0x10000081, 8) (unique, 0x10000079, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x455dd4 | 14 |
| expr_29 | ExprNode | (unique, 0x10000089, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x455dd4 | 15 |
| expr_31 | ExprNode | (unique, 0x10000091, 8) (unique, 0x10000089, 8), (const, 0x4, 8) | — | — |
| stmt_32 | StmtNode | store | 0x455dd4 | 16 |
| expr_33 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000091, 8), (const, 0x0, 4) | — | — |
| stmt_34 | StmtNode | store | 0x455dd8 | 17 |
| expr_35 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000099, 8), (const, 0x44898000, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x455dd8 | 18 |
| expr_37 | ExprNode | (unique, 0x10000099, 8) (register, 0x4000, 8), (const, 0x78, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x455dd8 | 19 |
| expr_39 | ExprNode | (unique, 0x100000a1, 8) (register, 0x4000, 8), (const, 0x7c, 8) | — | — |
| stmt_40 | StmtNode | store | 0x455dd8 | 20 |
| expr_41 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000a1, 8), (const, 0x43a00000, 4) | — | — |
| stmt_42 | StmtNode | store | 0x455ddc | 21 |
| expr_43 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x43600000, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x455ddc | 22 |
| expr_45 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x80, 8) | — | — |
| stmt_46 | StmtNode | store | 0x455de0 | 23 |
| expr_47 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000a9, 8), (const, 0x0, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x455de0 | 24 |
| expr_49 | ExprNode | (unique, 0x100000a9, 8) (register, 0x4000, 8), (const, 0x74, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x455de0 | 25 |
| expr_51 | ExprNode | (unique, 0x100000b1, 8) (register, 0x4000, 8), (const, 0x75, 8) | — | — |
| stmt_52 | StmtNode | store | 0x455de0 | 26 |
| expr_53 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000b1, 8), (const, 0x0, 1) | — | — |
| stmt_54 | StmtNode | call | 0x455de4 | 27 |
| expr_55 | ExprNode | None (ram, 0x323f90, 8), (register, 0x4000, 8) | — | — |
| stmt_56 | StmtNode | store | 0x455dec | 28 |
| expr_57 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x455dec | 29 |
| expr_59 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x8e, 8) | — | — |
| stmt_60 | StmtNode | return | 0x455df8 | 30 |
| expr_61 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x455dcc | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 1 | 0x455dcc | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x6d, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x6d, 8) | inferred |
| 2 | 0x455dd0 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 3 | 0x455dd0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x8d, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x8d, 8) | inferred |
| 4 | 0x455dd4 | *((unique, 0x10000009, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000009, 8), (const, 0x0, 8) | exact |
| 5 | 0x455dd4 | *((unique, 0x10000081, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000081, 8), (const, 0x0, 4) | exact |
| 6 | 0x455dd4 | *((unique, 0x10000011, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000011, 8), (const, 0x0, 8) | exact |
| 7 | 0x455dd4 | *((unique, 0x282300, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x282300, 8), (const, 0x0, 8) | exact |
| 8 | 0x455dd4 | (unique, 0x282300, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x282300, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 9 | 0x455dd4 | (unique, 0x10000039, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000039, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 10 | 0x455dd4 | (unique, 0x10000011, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x10000011, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 11 | 0x455dd4 | (unique, 0x10000009, 8) = ptrsub((unique, 0x10000039, 8), (const, 0x8, 8)) | (unique, 0x10000009, 8) | (unique, 0x10000039, 8), (const, 0x8, 8) | inferred |
| 12 | 0x455dd4 | (unique, 0x10000079, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000079, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 13 | 0x455dd4 | (unique, 0x10000081, 8) = ptrsub((unique, 0x10000079, 8), (const, 0x0, 8)) | (unique, 0x10000081, 8) | (unique, 0x10000079, 8), (const, 0x0, 8) | inferred |
| 14 | 0x455dd4 | (unique, 0x10000089, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000089, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 15 | 0x455dd4 | (unique, 0x10000091, 8) = ptrsub((unique, 0x10000089, 8), (const, 0x4, 8)) | (unique, 0x10000091, 8) | (unique, 0x10000089, 8), (const, 0x4, 8) | inferred |
| 16 | 0x455dd4 | *((unique, 0x10000091, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000091, 8), (const, 0x0, 4) | exact |
| 17 | 0x455dd8 | *((unique, 0x10000099, 8)) = (const, 0x44898000, 4) |  | (const, 0x1b1, 4), (unique, 0x10000099, 8), (const, 0x44898000, 4) | exact |
| 18 | 0x455dd8 | (unique, 0x10000099, 8) = ptrsub((register, 0x4000, 8), (const, 0x78, 8)) | (unique, 0x10000099, 8) | (register, 0x4000, 8), (const, 0x78, 8) | inferred |
| 19 | 0x455dd8 | (unique, 0x100000a1, 8) = ptrsub((register, 0x4000, 8), (const, 0x7c, 8)) | (unique, 0x100000a1, 8) | (register, 0x4000, 8), (const, 0x7c, 8) | inferred |
| 20 | 0x455dd8 | *((unique, 0x100000a1, 8)) = (const, 0x43a00000, 4) |  | (const, 0x1b1, 4), (unique, 0x100000a1, 8), (const, 0x43a00000, 4) | exact |
| 21 | 0x455ddc | *((unique, 0xc000, 8)) = (const, 0x43600000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x43600000, 4) | exact |
| 22 | 0x455ddc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x80, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x80, 8) | inferred |
| 23 | 0x455de0 | *((unique, 0x100000a9, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100000a9, 8), (const, 0x0, 1) | exact |
| 24 | 0x455de0 | (unique, 0x100000a9, 8) = ptrsub((register, 0x4000, 8), (const, 0x74, 8)) | (unique, 0x100000a9, 8) | (register, 0x4000, 8), (const, 0x74, 8) | inferred |
| 25 | 0x455de0 | (unique, 0x100000b1, 8) = ptrsub((register, 0x4000, 8), (const, 0x75, 8)) | (unique, 0x100000b1, 8) | (register, 0x4000, 8), (const, 0x75, 8) | inferred |
| 26 | 0x455de0 | *((unique, 0x100000b1, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100000b1, 8), (const, 0x0, 1) | exact |
| 27 | 0x455de4 | (ram, 0x323f90, 8)((register, 0x4000, 8)) |  | (ram, 0x323f90, 8), (register, 0x4000, 8) | inferred |
| 28 | 0x455dec | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 29 | 0x455dec | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x8e, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x8e, 8) | inferred |
| 30 | 0x455df8 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x455da8\n0x455df8"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x455da8 | 0x455df8 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x455da8\n0x455dfb"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x455da8 | 0x455dfb | 21 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | MobileMenu * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x10000009, 8) |
| global_write | addr: (unique, 0x10000081, 8) |
| global_write | addr: (unique, 0x10000011, 8) |
| global_write | addr: (unique, 0x282300, 8) |
| global_write | addr: (unique, 0x10000091, 8) |
| global_write | addr: (unique, 0x10000099, 8) |
| global_write | addr: (unique, 0x100000a1, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100000a9, 8) |
| global_write | addr: (unique, 0x100000b1, 8) |
| call_arg | callee: (ram, 0x323f90, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    MobileMenu["MobileMenu"]
    InitGameVars_callee["InitGameVars"]
    MobileMenu -->|"call"| InitGameVars_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `InitGameVars` | `MobileMenu` | `0x323f90` | `0x455de4` | No | Yes | InitGameVars |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86e8d8` | — | — | INDIRECTION | No | Yes |
| `0x8a76c0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | MobileMenu::MobileMenu | MobileMenu | WRITE | Yes | Yes |

## Class Context: `MobileMenu`

```mermaid
classDiagram
    class MobileMenu {
        CVector2D bgUVSize
        CVector2D bgTargetCoords
        CVector2D bgCurCoords
        CVector2D bgStartCoords
        OSArray<MenuScreen_*> screenStack
        Update()
        InitForPause()
        ProcessPending()
        InitForTitle()
        InitForDownload()
    }
    note "No inheritance relations found"
```

