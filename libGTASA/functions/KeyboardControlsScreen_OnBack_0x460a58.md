# Function: `OnBack`

> **Qualified Name:** `KeyboardControlsScreen::OnBack`

| Property | Value |
| -------- | ----- |
| **Address** | `0x460a58` |
| **Signature** | `void OnBack(KeyboardControlsScreen * this)` |
| **Return Type** | `void` |
| **Namespace** | `KeyboardControlsScreen` |
| **Class** | `KeyboardControlsScreen` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 25 |
| **Body Range** | `0x460a58` .. `0x460abb` |

## Function Metadata

**Comment:**

MobileMenu.cpp:2703
DWARF DIE: 2da177
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void OnBack(KeyboardControlsScreen * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x460a58
 * Qualified namespace: KeyboardControlsScreen
 * Class / struct (namespace): KeyboardControlsScreen
 * Signature: void OnBack(KeyboardControlsScreen * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4050, 8) | (global)
 * CALLEE: RemoveTopScreen @ 0x320e90 | MobileMenu
 * TYPE: KeyboardControlsScreen * | KeyboardControlsScreen
 */

/* MobileMenu.cpp:2703
   DWARF DIE: 2da177
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void OnBack(KeyboardControlsScreen * this) */

void __thiscall KeyboardControlsScreen::OnBack(KeyboardControlsScreen *this)

{
  if ((bInputDialogActive & 1) != 0) {
    bInputDialogActive = 0;
    return;
  }
                    /* Begin: inline void OnBack(MenuScreen * this)
                       Begin: inline void PopScreen(bool immediate)
                       Begin: inline uint n(OSArray<MenuScreen_*> * this) */
  if (1 < gMobileMenu.screenStack.numEntries) {
    (*gMobileMenu.screenStack.dataPtr[gMobileMenu.screenStack.numEntries - 2]->_vptr_MenuScreen[5])
              (gMobileMenu.screenStack.dataPtr[gMobileMenu.screenStack.numEntries - 2],
               gMobileMenu.screenStack.dataPtr[gMobileMenu.screenStack.numEntries - 1]);
  }
  MobileMenu::RemoveTopScreen(&gMobileMenu,false,false);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x460a60` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000022, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1 | `0x460a60` | **CBRANCH** | `` | `(ram, 0x460a6c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 2 | `0x460a60` | **INT_AND** | `(unique, 0x10000022, 1)` | `(ram, 0x9be8d8, 1), (const, 0x1, 1)` | Bitwise AND |
| 3 | `0x460a64` | **COPY** | `(ram, 0x9be8d8, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 4 | `0x460a68` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 5 | `0x460a68` | **COPY** | `(ram, 0x9be8d8, 1)` | `(ram, 0x9be8d8, 1)` | Direct copy/assignment of a value |
| 6 | `0x460a68` | **COPY** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4)` | Direct copy/assignment of a value |
| 7 | `0x460a68` | **COPY** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8)` | Direct copy/assignment of a value |
| 8 | `0x460a78` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x1, 4), (ram, 0x9be7a4, 4)` | Unsigned integer less-than (<) |
| 9 | `0x460a78` | **INT_SUB** | `(unique, 0x7a800, 4)` | `(ram, 0x9be7a4, 4), (const, 0x2, 4)` | Integer subtraction |
| 10 | `0x460a7c` | **CBRANCH** | `` | `(ram, 0x460aa8, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 11 | `0x460a8c` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(ram, 0x9be7a4, 4), (const, 0x1, 4)` | Integer subtraction |
| 12 | `0x460a8c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 13 | `0x460a90` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x7a800, 4)` | Zero-extend integer to a larger bit-width |
| 14 | `0x460a90` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 15 | `0x460a90` | **PTRADD** | `(unique, 0xe300, 8)` | `(ram, 0x9be7a8, 8), (unique, 0xab00, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 16 | `0x460a94` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 17 | `0x460a94` | **PTRADD** | `(unique, 0xe300, 8)` | `(ram, 0x9be7a8, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 18 | `0x460a98` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x1000003d, 8)` | Load value from memory address |
| 19 | `0x460a98` | **PTRSUB** | `(unique, 0x1000003d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x460a9c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 21 | `0x460a9c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4050, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 22 | `0x460aa0` | **CALLIND** | `` | `(register, 0x4050, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 23 | `0x460aa0` | **INDIRECT** | `(ram, 0x9be8d8, 1)` | `(ram, 0x9be8d8, 1), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x460aa0` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x460aa0` | **INDIRECT** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x460aa8` | **MULTIEQUAL** | `(ram, 0x9be8d8, 1)` | `(ram, 0x9be8d8, 1), (ram, 0x9be8d8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x460aa8` | **MULTIEQUAL** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x460aa8` | **MULTIEQUAL** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (ram, 0x9be7a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x460ab8` | **CALL** | `` | `(ram, 0x320e90, 8), (unique, 0x10000025, 8), (const, 0x0, 1), (const,...` | Direct function call |
| 30 | `0x460ab8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 31 | `0x460ab8` | **INDIRECT** | `(ram, 0x9be8d8, 1)` | `(ram, 0x9be8d8, 1), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x460ab8` | **COPY** | `(ram, 0x9be8d8, 1)` | `(ram, 0x9be8d8, 1)` | Direct copy/assignment of a value |
| 33 | `0x460ab8` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x460ab8` | **COPY** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4)` | Direct copy/assignment of a value |
| 35 | `0x460ab8` | **INDIRECT** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x460ab8` | **COPY** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8)` | Direct copy/assignment of a value |
| 37 | `0x460ab8` | **PTRSUB** | `(unique, 0x10000025, 8)` | `(const, 0x0, 8), (const, 0x9be780, 8)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_AND | Bitwise AND |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |
| INT_LESS | Unsigned integer less-than (<) |
| INT_SUB | Integer subtraction |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| LOAD | Load value from memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALLIND | Indirect (virtual/computed) function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALL | Direct function call |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | KeyboardControlsScreen * | 1 |

## Decompiler AST

Nodes: 82 | Edges: 81

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x460a58 | — |
| block_1 | BlockNode | B1 | 0x460a6c | — |
| block_2 | BlockNode | B2 | 0x460a80 | — |
| block_3 | BlockNode | B3 | 0x460aa8 | — |
| block_4 | BlockNode | B4 | 0x460a64 | — |
| stmt_0 | StmtNode | assignment | 0x460a60 | 0 |
| expr_1 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000022, 1), (const, 0x0, 1) | — | — |
| stmt_2 | StmtNode | branch | 0x460a60 | 1 |
| expr_3 | ExprNode | None (ram, 0x460a6c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x460a60 | 2 |
| expr_5 | ExprNode | (unique, 0x10000022, 1) (ram, 0x9be8d8, 1), (const, 0x1, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x460a64 | 3 |
| expr_7 | ExprNode | (ram, 0x9be8d8, 1) (const, 0x0, 1) | — | — |
| stmt_8 | StmtNode | return | 0x460a68 | 4 |
| expr_9 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x460a68 | 5 |
| expr_11 | ExprNode | (ram, 0x9be8d8, 1) (ram, 0x9be8d8, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x460a68 | 6 |
| expr_13 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x460a68 | 7 |
| expr_15 | ExprNode | (ram, 0x9be7a8, 8) (ram, 0x9be7a8, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x460a78 | 8 |
| expr_17 | ExprNode | (register, 0x105, 1) (const, 0x1, 4), (ram, 0x9be7a4, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x460a78 | 9 |
| expr_19 | ExprNode | (unique, 0x7a800, 4) (ram, 0x9be7a4, 4), (const, 0x2, 4) | — | — |
| stmt_20 | StmtNode | branch | 0x460a7c | 10 |
| expr_21 | ExprNode | None (ram, 0x460aa8, 1), (register, 0x105, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x460a8c | 11 |
| expr_23 | ExprNode | (unique, 0x78c00, 4) (ram, 0x9be7a4, 4), (const, 0x1, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x460a8c | 12 |
| expr_25 | ExprNode | (register, 0x4040, 8) (unique, 0x78c00, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x460a90 | 13 |
| expr_27 | ExprNode | (unique, 0xab00, 8) (unique, 0x7a800, 4) | — | — |
| stmt_28 | StmtNode | load | 0x460a90 | 14 |
| expr_29 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x460a90 | 15 |
| expr_31 | ExprNode | (unique, 0xe300, 8) (ram, 0x9be7a8, 8), (unique, 0xab00, 8), (const, 0x8, 8) | — | — |
| stmt_32 | StmtNode | load | 0x460a94 | 16 |
| expr_33 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x460a94 | 17 |
| expr_35 | ExprNode | (unique, 0xe300, 8) (ram, 0x9be7a8, 8), (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_36 | StmtNode | load | 0x460a98 | 18 |
| expr_37 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0x1000003d, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x460a98 | 19 |
| expr_39 | ExprNode | (unique, 0x1000003d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | load | 0x460a9c | 20 |
| expr_41 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x460a9c | 21 |
| expr_43 | ExprNode | (unique, 0xc200, 8) (register, 0x4050, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_44 | StmtNode | call | 0x460aa0 | 22 |
| expr_45 | ExprNode | None (register, 0x4050, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x460aa0 | 23 |
| expr_47 | ExprNode | (ram, 0x9be8d8, 1) (ram, 0x9be8d8, 1), (const, 0x3d, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x460aa0 | 24 |
| expr_49 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0x3d, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x460aa0 | 25 |
| expr_51 | ExprNode | (ram, 0x9be7a8, 8) (ram, 0x9be7a8, 8), (const, 0x3d, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x460aa8 | 26 |
| expr_53 | ExprNode | (ram, 0x9be8d8, 1) (ram, 0x9be8d8, 1), (ram, 0x9be8d8, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x460aa8 | 27 |
| expr_55 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x460aa8 | 28 |
| expr_57 | ExprNode | (ram, 0x9be7a8, 8) (ram, 0x9be7a8, 8), (ram, 0x9be7a8, 8) | — | — |
| stmt_58 | StmtNode | call | 0x460ab8 | 29 |
| expr_59 | ExprNode | None (ram, 0x320e90, 8), (unique, 0x10000025, 8), (const, 0x0, 1), (const, 0x... | — | — |
| stmt_60 | StmtNode | return | 0x460ab8 | 30 |
| expr_61 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x460ab8 | 31 |
| expr_63 | ExprNode | (ram, 0x9be8d8, 1) (ram, 0x9be8d8, 1), (const, 0x4c, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x460ab8 | 32 |
| expr_65 | ExprNode | (ram, 0x9be8d8, 1) (ram, 0x9be8d8, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x460ab8 | 33 |
| expr_67 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0x4c, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x460ab8 | 34 |
| expr_69 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x460ab8 | 35 |
| expr_71 | ExprNode | (ram, 0x9be7a8, 8) (ram, 0x9be7a8, 8), (const, 0x4c, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x460ab8 | 36 |
| expr_73 | ExprNode | (ram, 0x9be7a8, 8) (ram, 0x9be7a8, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x460ab8 | 37 |
| expr_75 | ExprNode | (unique, 0x10000025, 8) (const, 0x0, 8), (const, 0x9be780, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x460a60 | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000022, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000022, 1), (const, 0x0, 1) | inferred |
| 1 | 0x460a60 | if ((unique, 0x30c00, 1)) goto (ram, 0x460a6c, 1) |  | (ram, 0x460a6c, 1), (unique, 0x30c00, 1) | inferred |
| 2 | 0x460a60 | (unique, 0x10000022, 1) = int_and((ram, 0x9be8d8, 1), (const, 0x1, 1)) | (unique, 0x10000022, 1) | (ram, 0x9be8d8, 1), (const, 0x1, 1) | inferred |
| 3 | 0x460a64 | (ram, 0x9be8d8, 1) = copy((const, 0x0, 1)) | (ram, 0x9be8d8, 1) | (const, 0x0, 1) | inferred |
| 4 | 0x460a68 | return  |  | (const, 0x0, 8) | inferred |
| 5 | 0x460a68 | (ram, 0x9be8d8, 1) = copy((ram, 0x9be8d8, 1)) | (ram, 0x9be8d8, 1) | (ram, 0x9be8d8, 1) | inferred |
| 6 | 0x460a68 | (ram, 0x9be7a4, 4) = copy((ram, 0x9be7a4, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4) | inferred |
| 7 | 0x460a68 | (ram, 0x9be7a8, 8) = copy((ram, 0x9be7a8, 8)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8) | inferred |
| 8 | 0x460a78 | (register, 0x105, 1) = int_less((const, 0x1, 4), (ram, 0x9be7a4, 4)) | (register, 0x105, 1) | (const, 0x1, 4), (ram, 0x9be7a4, 4) | inferred |
| 9 | 0x460a78 | (unique, 0x7a800, 4) = (ram, 0x9be7a4, 4) - (const, 0x2, 4) | (unique, 0x7a800, 4) | (ram, 0x9be7a4, 4), (const, 0x2, 4) | exact |
| 10 | 0x460a7c | if ((register, 0x105, 1)) goto (ram, 0x460aa8, 1) |  | (ram, 0x460aa8, 1), (register, 0x105, 1) | inferred |
| 11 | 0x460a8c | (unique, 0x78c00, 4) = (ram, 0x9be7a4, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (ram, 0x9be7a4, 4), (const, 0x1, 4) | exact |
| 12 | 0x460a8c | (register, 0x4040, 8) = int_zext((unique, 0x78c00, 4)) | (register, 0x4040, 8) | (unique, 0x78c00, 4) | inferred |
| 13 | 0x460a90 | (unique, 0xab00, 8) = int_zext((unique, 0x7a800, 4)) | (unique, 0xab00, 8) | (unique, 0x7a800, 4) | inferred |
| 14 | 0x460a90 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 15 | 0x460a90 | (unique, 0xe300, 8) = ptradd((ram, 0x9be7a8, 8), (unique, 0xab00, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (ram, 0x9be7a8, 8), (unique, 0xab00, 8), (const, 0x8, 8) | inferred |
| 16 | 0x460a94 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 17 | 0x460a94 | (unique, 0xe300, 8) = ptradd((ram, 0x9be7a8, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (ram, 0x9be7a8, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 18 | 0x460a98 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x1000003d, 8) | exact |
| 19 | 0x460a98 | (unique, 0x1000003d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000003d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 20 | 0x460a9c | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 21 | 0x460a9c | (unique, 0xc200, 8) = ptradd((register, 0x4050, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4050, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 22 | 0x460aa0 | (register, 0x4050, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (register, 0x4050, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 23 | 0x460aa0 | (ram, 0x9be8d8, 1) = indirect((ram, 0x9be8d8, 1), (const, 0x3d, 4)) | (ram, 0x9be8d8, 1) | (ram, 0x9be8d8, 1), (const, 0x3d, 4) | inferred |
| 24 | 0x460aa0 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x3d, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x3d, 4) | inferred |
| 25 | 0x460aa0 | (ram, 0x9be7a8, 8) = indirect((ram, 0x9be7a8, 8), (const, 0x3d, 4)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (const, 0x3d, 4) | inferred |
| 26 | 0x460aa8 | (ram, 0x9be8d8, 1) = phi((ram, 0x9be8d8, 1), (ram, 0x9be8d8, 1)) | (ram, 0x9be8d8, 1) | (ram, 0x9be8d8, 1), (ram, 0x9be8d8, 1) | inferred |
| 27 | 0x460aa8 | (ram, 0x9be7a4, 4) = phi((ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4) | inferred |
| 28 | 0x460aa8 | (ram, 0x9be7a8, 8) = phi((ram, 0x9be7a8, 8), (ram, 0x9be7a8, 8)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (ram, 0x9be7a8, 8) | inferred |
| 29 | 0x460ab8 | (ram, 0x320e90, 8)((unique, 0x10000025, 8), (const, 0x0, 1), (const, 0x0, 1)) |  | (ram, 0x320e90, 8), (unique, 0x10000025, 8), (const, 0x0, 1), (cons... | inferred |
| 30 | 0x460ab8 | return  |  | (const, 0x0, 8) | inferred |
| 31 | 0x460ab8 | (ram, 0x9be8d8, 1) = indirect((ram, 0x9be8d8, 1), (const, 0x4c, 4)) | (ram, 0x9be8d8, 1) | (ram, 0x9be8d8, 1), (const, 0x4c, 4) | inferred |
| 32 | 0x460ab8 | (ram, 0x9be8d8, 1) = copy((ram, 0x9be8d8, 1)) | (ram, 0x9be8d8, 1) | (ram, 0x9be8d8, 1) | inferred |
| 33 | 0x460ab8 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x4c, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x4c, 4) | inferred |
| 34 | 0x460ab8 | (ram, 0x9be7a4, 4) = copy((ram, 0x9be7a4, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4) | inferred |
| 35 | 0x460ab8 | (ram, 0x9be7a8, 8) = indirect((ram, 0x9be7a8, 8), (const, 0x4c, 4)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (const, 0x4c, 4) | inferred |
| 36 | 0x460ab8 | (ram, 0x9be7a8, 8) = copy((ram, 0x9be7a8, 8)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8) | inferred |
| 37 | 0x460ab8 | (unique, 0x10000025, 8) = ptrsub((const, 0x0, 8), (const, 0x9be780, 8)) | (unique, 0x10000025, 8) | (const, 0x0, 8), (const, 0x9be780, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x460a58\n0x460a60"]
    BB1["Block 1\n0x460a6c\n0x460a7c"]
    BB2["Block 2\n0x460a80\n0x460aa4"]
    BB3["Block 3\n0x460aa8\n0x460ab8"]
    BB4["Block 4\n0x460a64\n0x460a68"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB4
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x460a58 | 0x460a60 | 0 | 2 |
| 1 | 0x460a6c | 0x460a7c | 1 | 2 |
| 2 | 0x460a80 | 0x460aa4 | 1 | 1 |
| 3 | 0x460aa8 | 0x460ab8 | 2 | 0 |
| 4 | 0x460a64 | 0x460a68 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x460a58\n0x460a63"]
    BB1["Block 1\n0x460a64\n0x460a6b"]
    BB2["Block 2\n0x460a6c\n0x460a7f"]
    BB3["Block 3\n0x460a80\n0x460aa7"]
    BB4["Block 4\n0x460aa8\n0x460abb"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x460a58 | 0x460a63 | 3 |
| 1 | 0x460a64 | 0x460a6b | 2 |
| 2 | 0x460a6c | 0x460a7f | 5 |
| 3 | 0x460a80 | 0x460aa7 | 10 |
| 4 | 0x460aa8 | 0x460abb | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 0 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | KeyboardControlsScreen * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (register, 0x4050, 8) |
| call_arg | callee: (ram, 0x320e90, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    OnBack["OnBack"]
    None_callee[""]
    OnBack --->|"indirect"| None_callee
    RemoveTopScreen_callee["RemoveTopScreen"]
    OnBack -->|"call"| RemoveTopScreen_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4050, 8)` | `—` | `(register, 0x4050, 8)` | `0x460aa0` | Yes | No |  |
| `RemoveTopScreen` | `MobileMenu` | `0x320e90` | `0x460ab8` | No | Yes | RemoveTopScreen |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x86ebd0` | — | — | INDIRECTION | No | Yes |
| `0x8a8340` | — | — | DATA | No | Yes |
| `0x925e70` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x9be000` | — | KeyboardControlsScreen::OnBack | KeyboardControlsScreen | DATA | Yes | Yes |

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
