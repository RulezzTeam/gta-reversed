# Function: `NoFunc`

> **Qualified Name:** `YesNoScreen::NoFunc`

| Property | Value |
| -------- | ----- |
| **Address** | `0x467660` |
| **Signature** | `void NoFunc(SelectScreen * screen, int data)` |
| **Return Type** | `void` |
| **Namespace** | `YesNoScreen` |
| **Class** | `YesNoScreen` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 31 |
| **Body Range** | `0x467660` .. `0x4676db` |

## Function Metadata

**Comment:**

MobileMenu.cpp:2083
DWARF DIE: 2df42b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x467660
 * Qualified namespace: YesNoScreen
 * Class / struct (namespace): YesNoScreen
 * Signature: void NoFunc(SelectScreen * screen, int data)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4050, 8) | (global)
 * CALLEE: RemoveTopScreen @ 0x320e90 | MobileMenu
 * CALLEE: ? @ (register, 0x4000, 8) | (global)
 * TYPE: undefined * | undefined
 * TYPE: SelectScreen * | SelectScreen
 * TYPE: int | int
 */

/* MobileMenu.cpp:2083
   DWARF DIE: 2df42b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void YesNoScreen::NoFunc(SelectScreen *screen,int data)

{
  code *UNRECOVERED_JUMPTABLE;
  
                    /* Unresolved local var: YesNoScreen * nScreen@[???] */
                    /* Begin: inline void PopScreen(bool immediate)
                       Begin: inline uint n(OSArray<MenuScreen_*> * this) */
  UNRECOVERED_JUMPTABLE = *(code **)&screen[1].selected;
  if (1 < gMobileMenu.screenStack.numEntries) {
    (*gMobileMenu.screenStack.dataPtr[gMobileMenu.screenStack.numEntries - 2]->_vptr_MenuScreen[5])
              (gMobileMenu.screenStack.dataPtr[gMobileMenu.screenStack.numEntries - 2],
               gMobileMenu.screenStack.dataPtr[gMobileMenu.screenStack.numEntries - 1]);
  }
  MobileMenu::RemoveTopScreen(&gMobileMenu,false,false);
  if (UNRECOVERED_JUMPTABLE != (code *)0x0) {
                    /* Begin: lexical_block_1
                       Unresolved local var: _func_void_void_ptr * callFunc@[???] */
                    /* WARNING: Could not recover jumptable at 0x004676cc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)(0);
    return;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x467674` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000065, 8)` | Load value from memory address |
| 1 | `0x467674` | **PTRADD** | `(unique, 0x10000035, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 2 | `0x467674` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000035, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x467674` | **CAST** | `(unique, 0x10000065, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 4 | `0x467680` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x1, 4), (ram, 0x9be7a4, 4)` | Unsigned integer less-than (<) |
| 5 | `0x467680` | **INT_SUB** | `(unique, 0x7a800, 4)` | `(ram, 0x9be7a4, 4), (const, 0x2, 4)` | Integer subtraction |
| 6 | `0x467684` | **CBRANCH** | `` | `(ram, 0x4676a4, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 7 | `0x46768c` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(ram, 0x9be7a4, 4), (const, 0x1, 4)` | Integer subtraction |
| 8 | `0x46768c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 9 | `0x467690` | **INT_ZEXT** | `(unique, 0xab00, 8)` | `(unique, 0x7a800, 4)` | Zero-extend integer to a larger bit-width |
| 10 | `0x467690` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 11 | `0x467690` | **PTRADD** | `(unique, 0xe300, 8)` | `(ram, 0x9be7a8, 8), (unique, 0xab00, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 12 | `0x467694` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 13 | `0x467694` | **PTRADD** | `(unique, 0xe300, 8)` | `(ram, 0x9be7a8, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 14 | `0x467698` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x10000055, 8)` | Load value from memory address |
| 15 | `0x467698` | **PTRSUB** | `(unique, 0x10000055, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x46769c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 17 | `0x46769c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4050, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 18 | `0x4676a0` | **CALLIND** | `` | `(register, 0x4050, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 19 | `0x4676a0` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x4676a0` | **INDIRECT** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x4676a4` | **MULTIEQUAL** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 22 | `0x4676a4` | **MULTIEQUAL** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (ram, 0x9be7a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x4676b4` | **CALL** | `` | `(ram, 0x320e90, 8), (unique, 0x1000002d, 8), (const, 0x0, 1), (const,...` | Direct function call |
| 24 | `0x4676b4` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x4676b4` | **INDIRECT** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (const, 0x42, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x4676b4` | **PTRSUB** | `(unique, 0x1000002d, 8)` | `(const, 0x0, 8), (const, 0x9be780, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x4676bc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 28 | `0x4676bc` | **CBRANCH** | `` | `(ram, 0x4676d0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 29 | `0x4676cc` | **CALLIND** | `` | `(register, 0x4000, 8), (const, 0x0, 8)` | Indirect (virtual/computed) function call |
| 30 | `0x4676cc` | **RETURN** | `` | `(const, 0x1, 4)` | Return from current function |
| 31 | `0x4676cc` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x4676cc` | **COPY** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4)` | Direct copy/assignment of a value |
| 33 | `0x4676cc` | **INDIRECT** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x4676cc` | **COPY** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8)` | Direct copy/assignment of a value |
| 35 | `0x4676d8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 36 | `0x4676d8` | **COPY** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4)` | Direct copy/assignment of a value |
| 37 | `0x4676d8` | **COPY** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| INT_LESS | Unsigned integer less-than (<) |
| INT_SUB | Integer subtraction |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CALLIND | Indirect (virtual/computed) function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALL | Direct function call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| UNRECOVERED_JUMPTABLE | (register, 0x4000, 8) | ? | — | 18 | 86 | 68 |
| screen | (register, 0x4000, 8) | ? | — | 224 | 224 | 0 |
| data | (register, 0x4008, 4) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| screen | SelectScreen * | 1 |
| data | int | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 4

## Decompiler AST

Nodes: 82 | Edges: 81

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x467660 | — |
| block_1 | BlockNode | B1 | 0x467688 | — |
| block_2 | BlockNode | B2 | 0x4676a4 | — |
| block_3 | BlockNode | B3 | 0x4676d0 | — |
| block_4 | BlockNode | B4 | 0x4676c0 | — |
| stmt_0 | StmtNode | load | 0x467674 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x10000065, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x467674 | 1 |
| expr_3 | ExprNode | (unique, 0x10000035, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x48, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x467674 | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000035, 8), (const, 0x30, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x467674 | 3 |
| expr_7 | ExprNode | (unique, 0x10000065, 8) (unique, 0xc200, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x467680 | 4 |
| expr_9 | ExprNode | (register, 0x105, 1) (const, 0x1, 4), (ram, 0x9be7a4, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x467680 | 5 |
| expr_11 | ExprNode | (unique, 0x7a800, 4) (ram, 0x9be7a4, 4), (const, 0x2, 4) | — | — |
| stmt_12 | StmtNode | branch | 0x467684 | 6 |
| expr_13 | ExprNode | None (ram, 0x4676a4, 1), (register, 0x105, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x46768c | 7 |
| expr_15 | ExprNode | (unique, 0x78c00, 4) (ram, 0x9be7a4, 4), (const, 0x1, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x46768c | 8 |
| expr_17 | ExprNode | (register, 0x4040, 8) (unique, 0x78c00, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x467690 | 9 |
| expr_19 | ExprNode | (unique, 0xab00, 8) (unique, 0x7a800, 4) | — | — |
| stmt_20 | StmtNode | load | 0x467690 | 10 |
| expr_21 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x467690 | 11 |
| expr_23 | ExprNode | (unique, 0xe300, 8) (ram, 0x9be7a8, 8), (unique, 0xab00, 8), (const, 0x8, 8) | — | — |
| stmt_24 | StmtNode | load | 0x467694 | 12 |
| expr_25 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x467694 | 13 |
| expr_27 | ExprNode | (unique, 0xe300, 8) (ram, 0x9be7a8, 8), (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_28 | StmtNode | load | 0x467698 | 14 |
| expr_29 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0x10000055, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x467698 | 15 |
| expr_31 | ExprNode | (unique, 0x10000055, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | load | 0x46769c | 16 |
| expr_33 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x46769c | 17 |
| expr_35 | ExprNode | (unique, 0xc200, 8) (register, 0x4050, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_36 | StmtNode | call | 0x4676a0 | 18 |
| expr_37 | ExprNode | None (register, 0x4050, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x4676a0 | 19 |
| expr_39 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0x39, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x4676a0 | 20 |
| expr_41 | ExprNode | (ram, 0x9be7a8, 8) (ram, 0x9be7a8, 8), (const, 0x39, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x4676a4 | 21 |
| expr_43 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x4676a4 | 22 |
| expr_45 | ExprNode | (ram, 0x9be7a8, 8) (ram, 0x9be7a8, 8), (ram, 0x9be7a8, 8) | — | — |
| stmt_46 | StmtNode | call | 0x4676b4 | 23 |
| expr_47 | ExprNode | None (ram, 0x320e90, 8), (unique, 0x1000002d, 8), (const, 0x0, 1), (const, 0x... | — | — |
| stmt_48 | StmtNode | assignment | 0x4676b4 | 24 |
| expr_49 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0x42, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x4676b4 | 25 |
| expr_51 | ExprNode | (ram, 0x9be7a8, 8) (ram, 0x9be7a8, 8), (const, 0x42, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x4676b4 | 26 |
| expr_53 | ExprNode | (unique, 0x1000002d, 8) (const, 0x0, 8), (const, 0x9be780, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x4676bc | 27 |
| expr_55 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | branch | 0x4676bc | 28 |
| expr_57 | ExprNode | None (ram, 0x4676d0, 1), (unique, 0x31600, 1) | — | — |
| stmt_58 | StmtNode | call | 0x4676cc | 29 |
| expr_59 | ExprNode | None (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | return | 0x4676cc | 30 |
| expr_61 | ExprNode | None (const, 0x1, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x4676cc | 31 |
| expr_63 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0x56, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x4676cc | 32 |
| expr_65 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x4676cc | 33 |
| expr_67 | ExprNode | (ram, 0x9be7a8, 8) (ram, 0x9be7a8, 8), (const, 0x56, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x4676cc | 34 |
| expr_69 | ExprNode | (ram, 0x9be7a8, 8) (ram, 0x9be7a8, 8) | — | — |
| stmt_70 | StmtNode | return | 0x4676d8 | 35 |
| expr_71 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x4676d8 | 36 |
| expr_73 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x4676d8 | 37 |
| expr_75 | ExprNode | (ram, 0x9be7a8, 8) (ram, 0x9be7a8, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x467674 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x10000065, 8) | exact |
| 1 | 0x467674 | (unique, 0x10000035, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x48, 8)) | (unique, 0x10000035, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x48, 8) | inferred |
| 2 | 0x467674 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000035, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (unique, 0x10000035, 8), (const, 0x30, 8) | inferred |
| 3 | 0x467674 | (unique, 0x10000065, 8) = cast((unique, 0xc200, 8)) | (unique, 0x10000065, 8) | (unique, 0xc200, 8) | inferred |
| 4 | 0x467680 | (register, 0x105, 1) = int_less((const, 0x1, 4), (ram, 0x9be7a4, 4)) | (register, 0x105, 1) | (const, 0x1, 4), (ram, 0x9be7a4, 4) | inferred |
| 5 | 0x467680 | (unique, 0x7a800, 4) = (ram, 0x9be7a4, 4) - (const, 0x2, 4) | (unique, 0x7a800, 4) | (ram, 0x9be7a4, 4), (const, 0x2, 4) | exact |
| 6 | 0x467684 | if ((register, 0x105, 1)) goto (ram, 0x4676a4, 1) |  | (ram, 0x4676a4, 1), (register, 0x105, 1) | inferred |
| 7 | 0x46768c | (unique, 0x78c00, 4) = (ram, 0x9be7a4, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (ram, 0x9be7a4, 4), (const, 0x1, 4) | exact |
| 8 | 0x46768c | (register, 0x4040, 8) = int_zext((unique, 0x78c00, 4)) | (register, 0x4040, 8) | (unique, 0x78c00, 4) | inferred |
| 9 | 0x467690 | (unique, 0xab00, 8) = int_zext((unique, 0x7a800, 4)) | (unique, 0xab00, 8) | (unique, 0x7a800, 4) | inferred |
| 10 | 0x467690 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 11 | 0x467690 | (unique, 0xe300, 8) = ptradd((ram, 0x9be7a8, 8), (unique, 0xab00, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (ram, 0x9be7a8, 8), (unique, 0xab00, 8), (const, 0x8, 8) | inferred |
| 12 | 0x467694 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 13 | 0x467694 | (unique, 0xe300, 8) = ptradd((ram, 0x9be7a8, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (ram, 0x9be7a8, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 14 | 0x467698 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x10000055, 8) | exact |
| 15 | 0x467698 | (unique, 0x10000055, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000055, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 16 | 0x46769c | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 17 | 0x46769c | (unique, 0xc200, 8) = ptradd((register, 0x4050, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4050, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 18 | 0x4676a0 | (register, 0x4050, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (register, 0x4050, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 19 | 0x4676a0 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x39, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x39, 4) | inferred |
| 20 | 0x4676a0 | (ram, 0x9be7a8, 8) = indirect((ram, 0x9be7a8, 8), (const, 0x39, 4)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (const, 0x39, 4) | inferred |
| 21 | 0x4676a4 | (ram, 0x9be7a4, 4) = phi((ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4) | inferred |
| 22 | 0x4676a4 | (ram, 0x9be7a8, 8) = phi((ram, 0x9be7a8, 8), (ram, 0x9be7a8, 8)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (ram, 0x9be7a8, 8) | inferred |
| 23 | 0x4676b4 | (ram, 0x320e90, 8)((unique, 0x1000002d, 8), (const, 0x0, 1), (const, 0x0, 1)) |  | (ram, 0x320e90, 8), (unique, 0x1000002d, 8), (const, 0x0, 1), (cons... | inferred |
| 24 | 0x4676b4 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x42, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x42, 4) | inferred |
| 25 | 0x4676b4 | (ram, 0x9be7a8, 8) = indirect((ram, 0x9be7a8, 8), (const, 0x42, 4)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (const, 0x42, 4) | inferred |
| 26 | 0x4676b4 | (unique, 0x1000002d, 8) = ptrsub((const, 0x0, 8), (const, 0x9be780, 8)) | (unique, 0x1000002d, 8) | (const, 0x0, 8), (const, 0x9be780, 8) | inferred |
| 27 | 0x4676bc | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 28 | 0x4676bc | if ((unique, 0x31600, 1)) goto (ram, 0x4676d0, 1) |  | (ram, 0x4676d0, 1), (unique, 0x31600, 1) | inferred |
| 29 | 0x4676cc | (register, 0x4000, 8)((const, 0x0, 8)) |  | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 30 | 0x4676cc | return  |  | (const, 0x1, 4) | inferred |
| 31 | 0x4676cc | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x56, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x56, 4) | inferred |
| 32 | 0x4676cc | (ram, 0x9be7a4, 4) = copy((ram, 0x9be7a4, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4) | inferred |
| 33 | 0x4676cc | (ram, 0x9be7a8, 8) = indirect((ram, 0x9be7a8, 8), (const, 0x56, 4)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (const, 0x56, 4) | inferred |
| 34 | 0x4676cc | (ram, 0x9be7a8, 8) = copy((ram, 0x9be7a8, 8)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8) | inferred |
| 35 | 0x4676d8 | return  |  | (const, 0x0, 8) | inferred |
| 36 | 0x4676d8 | (ram, 0x9be7a4, 4) = copy((ram, 0x9be7a4, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4) | inferred |
| 37 | 0x4676d8 | (ram, 0x9be7a8, 8) = copy((ram, 0x9be7a8, 8)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -24 | local_18 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x467660\n0x467684"]
    BB1["Block 1\n0x467688\n0x4676a0"]
    BB2["Block 2\n0x4676a4\n0x4676bc"]
    BB3["Block 3\n0x4676d0\n0x4676d8"]
    BB4["Block 4\n0x4676c0\n0x4676cc"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x467660 | 0x467684 | 0 | 2 |
| 1 | 0x467688 | 0x4676a0 | 1 | 1 |
| 2 | 0x4676a4 | 0x4676bc | 2 | 2 |
| 3 | 0x4676d0 | 0x4676d8 | 1 | 0 |
| 4 | 0x4676c0 | 0x4676cc | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 5

```mermaid
flowchart TD
    BB0["Block 0\n0x467660\n0x467687"]
    BB1["Block 1\n0x467688\n0x4676a3"]
    BB2["Block 2\n0x4676a4\n0x4676bf"]
    BB3["Block 3\n0x4676c0\n0x4676cf"]
    BB4["Block 4\n0x4676d0\n0x4676db"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x467660 | 0x467687 | 10 |
| 1 | 0x467688 | 0x4676a3 | 7 |
| 2 | 0x4676a4 | 0x4676bf | 7 |
| 3 | 0x4676c0 | 0x4676cf | 4 |
| 4 | 0x4676d0 | 0x4676db | 3 |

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
| parameter | screen | SelectScreen * |
| parameter | data | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4050, 8) |
| call_arg | callee: (ram, 0x320e90, 8) |
| call_arg | callee: (register, 0x4000, 8) |
| return | ['(const, 0x1, 4)'] |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    NoFunc["NoFunc"]
    None_callee[""]
    NoFunc --->|"indirect"| None_callee
    RemoveTopScreen_callee["RemoveTopScreen"]
    NoFunc -->|"call"| RemoveTopScreen_callee
    None_callee[""]
    NoFunc --->|"indirect"| None_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4050, 8)` | `—` | `(register, 0x4050, 8)` | `0x4676a0` | Yes | No |  |
| `RemoveTopScreen` | `MobileMenu` | `0x320e90` | `0x4676b4` | No | Yes | RemoveTopScreen |
| `(register, 0x4000, 8)` | `—` | `(register, 0x4000, 8)` | `0x4676cc` | Yes | No |  |

## Reference Graph

**Incoming:** 10 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x94c900` | — | — | DATA | No | Yes |
| `0x86ef38` | — | — | INDIRECTION | No | Yes |
| `0x8a9170` | — | — | DATA | No | Yes |
| `0x4578cc` | MobileMenu::InitForRetry | MobileMenu | DATA | No | Yes |
| `0x457ba4` | MobileMenu::InitForNag | MobileMenu | DATA | No | Yes |
| `0x46692c` | DeleteScreen::DeleteScreenSelection::HandleInput | DeleteScreenSelection | DATA | No | Yes |
| `0x466e20` | DownloadScreen::Render | DownloadScreen | DATA | No | Yes |
| `0x467068` | SaveScreen::SaveScreenSelection::HandleInput | SaveScreenSelection | DATA | No | Yes |
| `0x4665f0` | LoadScreen::LoadScreenSelection::HandleInput | LoadScreenSelection | DATA | No | Yes |

## Class Context: `YesNoScreen`

```mermaid
classDiagram
    class YesNoScreen {
        ConfirmationScreen super_ConfirmationScreen
        _func_void_void_ptr * yesFunc
        void * yesData
        _func_void_void_ptr * noFunc
        NoFunc()
        YesFunc()
        virtual ~YesNoScreen()
        virtual Render()
        virtual 0x0()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x926a48`
