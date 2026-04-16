# Function: `OnBriefs`

> **Qualified Name:** `FlowScreen::OnBriefs`

| Property | Value |
| -------- | ----- |
| **Address** | `0x45a2b0` |
| **Signature** | `void OnBriefs(void)` |
| **Return Type** | `void` |
| **Namespace** | `FlowScreen` |
| **Class** | `FlowScreen` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 27 |
| **Body Range** | `0x45a2b0` .. `0x45a31b` |

## Function Metadata

**Comment:**

MobileMenu.cpp:4154
DWARF DIE: 2d2dd9
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x45a2b0
 * Qualified namespace: FlowScreen
 * Class / struct (namespace): FlowScreen
 * Signature: void OnBriefs(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator.new @ 0x31f220 | <EXTERNAL>
 * CALLEE: BriefScreen @ 0x319280 | BriefScreen
 * CALLEE: ? @ (register, 0x4048, 8) | (global)
 * CALLEE: ProcessPending @ 0x31c250 | MobileMenu
 * TYPE: BriefScreen * | BriefScreen
 */

/* MobileMenu.cpp:4154
   DWARF DIE: 2d2dd9
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void FlowScreen::OnBriefs(void)

{
  BriefScreen *this;
  
  this = operator_new(0x70);
  BriefScreen::BriefScreen(this);
                    /* Begin: inline void PushScreen(MenuScreen * toPush, bool immediate)
                       Begin: inline uint n(OSArray<MenuScreen_*> * this) */
  if (gMobileMenu.screenStack.numEntries != 0) {
                    /* Begin: inline MenuScreen * * Last(OSArray<MenuScreen_*> * this) */
    (*(this->super_CharSelectScreen).super_SelectScreen.super_MenuScreen._vptr_MenuScreen[5])
              (this,gMobileMenu.screenStack.dataPtr[gMobileMenu.screenStack.numEntries - 1]);
  }
                    /* Begin: inline void AddScreen(MobileMenu * this, MenuScreen * toAdd, bool
                       immediate) */
  if (gMobileMenu.pendingScreen != (MenuScreen *)0x0) {
    MobileMenu::ProcessPending(&gMobileMenu);
  }
  gMobileMenu.pendingScreen = (MenuScreen *)this;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x45a2c0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f220, 8), (const, 0x70, 8)` | Direct function call |
| 1 | `0x45a2c0` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x45a2c0` | **INDIRECT** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (const, 0x17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x45a2c0` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x45a2c8` | **CALL** | `` | `(ram, 0x319280, 8), (register, 0x4000, 8)` | Direct function call |
| 5 | `0x45a2c8` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x45a2c8` | **INDIRECT** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x45a2c8` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x45a2d8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9be7a4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 9 | `0x45a2d8` | **CBRANCH** | `` | `(ram, 0x45a2f8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 10 | `0x45a2dc` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000052, 8)` | Load value from memory address |
| 11 | `0x45a2dc` | **PTRSUB** | `(unique, 0x10000032, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x45a2dc` | **PTRSUB** | `(unique, 0x10000042, 8)` | `(unique, 0x10000032, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x45a2dc` | **PTRSUB** | `(unique, 0x1000004a, 8)` | `(unique, 0x10000042, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x45a2dc` | **PTRSUB** | `(unique, 0x10000052, 8)` | `(unique, 0x1000004a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x45a2e4` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(ram, 0x9be7a4, 4), (const, 0x1, 4)` | Integer subtraction |
| 16 | `0x45a2e4` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 17 | `0x45a2ec` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 18 | `0x45a2ec` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 19 | `0x45a2f0` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 20 | `0x45a2f0` | **PTRADD** | `(unique, 0xe300, 8)` | `(ram, 0x9be7a8, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 21 | `0x45a2f4` | **CALLIND** | `` | `(register, 0x4048, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 22 | `0x45a2f4` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x45a2f4` | **INDIRECT** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x45a2f4` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x45a2f8` | **MULTIEQUAL** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x45a2f8` | **MULTIEQUAL** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (ram, 0x9be7a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x45a2f8` | **MULTIEQUAL** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x45a2fc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9be7b0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 29 | `0x45a2fc` | **CBRANCH** | `` | `(ram, 0x45a30c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 30 | `0x45a308` | **CALL** | `` | `(ram, 0x31c250, 8), (unique, 0x1000002a, 8)` | Direct function call |
| 31 | `0x45a308` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x45a308` | **INDIRECT** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x45a308` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x45a308` | **PTRSUB** | `(unique, 0x1000002a, 8)` | `(const, 0x0, 8), (const, 0x9be780, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x45a30c` | **MULTIEQUAL** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x45a30c` | **MULTIEQUAL** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (ram, 0x9be7a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x45a310` | **COPY** | `(ram, 0x9be7b0, 8)` | `(unique, 0x10000062, 8)` | Direct copy/assignment of a value |
| 38 | `0x45a310` | **CAST** | `(unique, 0x10000062, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 39 | `0x45a318` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 40 | `0x45a318` | **COPY** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4)` | Direct copy/assignment of a value |
| 41 | `0x45a318` | **COPY** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8)` | Direct copy/assignment of a value |
| 42 | `0x45a318` | **COPY** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SUB | Integer subtraction |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 23 | 217 | 194 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 5

## Decompiler AST

Nodes: 92 | Edges: 91

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x45a2b0 | — |
| block_1 | BlockNode | B1 | 0x45a2dc | — |
| block_2 | BlockNode | B2 | 0x45a2f8 | — |
| block_3 | BlockNode | B3 | 0x45a300 | — |
| block_4 | BlockNode | B4 | 0x45a30c | — |
| stmt_0 | StmtNode | call | 0x45a2c0 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x31f220, 8), (const, 0x70, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x45a2c0 | 1 |
| expr_3 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0x17, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x45a2c0 | 2 |
| expr_5 | ExprNode | (ram, 0x9be7a8, 8) (ram, 0x9be7a8, 8), (const, 0x17, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x45a2c0 | 3 |
| expr_7 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0x17, 4) | — | — |
| stmt_8 | StmtNode | call | 0x45a2c8 | 4 |
| expr_9 | ExprNode | None (ram, 0x319280, 8), (register, 0x4000, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x45a2c8 | 5 |
| expr_11 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0x1a, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x45a2c8 | 6 |
| expr_13 | ExprNode | (ram, 0x9be7a8, 8) (ram, 0x9be7a8, 8), (const, 0x1a, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x45a2c8 | 7 |
| expr_15 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0x1a, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x45a2d8 | 8 |
| expr_17 | ExprNode | (unique, 0x31500, 1) (ram, 0x9be7a4, 4), (const, 0x0, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x45a2d8 | 9 |
| expr_19 | ExprNode | None (ram, 0x45a2f8, 1), (unique, 0x31500, 1) | — | — |
| stmt_20 | StmtNode | load | 0x45a2dc | 10 |
| expr_21 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000052, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x45a2dc | 11 |
| expr_23 | ExprNode | (unique, 0x10000032, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x45a2dc | 12 |
| expr_25 | ExprNode | (unique, 0x10000042, 8) (unique, 0x10000032, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x45a2dc | 13 |
| expr_27 | ExprNode | (unique, 0x1000004a, 8) (unique, 0x10000042, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x45a2dc | 14 |
| expr_29 | ExprNode | (unique, 0x10000052, 8) (unique, 0x1000004a, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x45a2e4 | 15 |
| expr_31 | ExprNode | (unique, 0x78c00, 4) (ram, 0x9be7a4, 4), (const, 0x1, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x45a2e4 | 16 |
| expr_33 | ExprNode | (register, 0x4040, 8) (unique, 0x78c00, 4) | — | — |
| stmt_34 | StmtNode | load | 0x45a2ec | 17 |
| expr_35 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x45a2ec | 18 |
| expr_37 | ExprNode | (unique, 0xc200, 8) (register, 0x4048, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_38 | StmtNode | load | 0x45a2f0 | 19 |
| expr_39 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x45a2f0 | 20 |
| expr_41 | ExprNode | (unique, 0xe300, 8) (ram, 0x9be7a8, 8), (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_42 | StmtNode | call | 0x45a2f4 | 21 |
| expr_43 | ExprNode | None (register, 0x4048, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x45a2f4 | 22 |
| expr_45 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0x33, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x45a2f4 | 23 |
| expr_47 | ExprNode | (ram, 0x9be7a8, 8) (ram, 0x9be7a8, 8), (const, 0x33, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x45a2f4 | 24 |
| expr_49 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0x33, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x45a2f8 | 25 |
| expr_51 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x45a2f8 | 26 |
| expr_53 | ExprNode | (ram, 0x9be7a8, 8) (ram, 0x9be7a8, 8), (ram, 0x9be7a8, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x45a2f8 | 27 |
| expr_55 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x45a2fc | 28 |
| expr_57 | ExprNode | (unique, 0x31600, 1) (ram, 0x9be7b0, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | branch | 0x45a2fc | 29 |
| expr_59 | ExprNode | None (ram, 0x45a30c, 1), (unique, 0x31600, 1) | — | — |
| stmt_60 | StmtNode | call | 0x45a308 | 30 |
| expr_61 | ExprNode | None (ram, 0x31c250, 8), (unique, 0x1000002a, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x45a308 | 31 |
| expr_63 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0x3c, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x45a308 | 32 |
| expr_65 | ExprNode | (ram, 0x9be7a8, 8) (ram, 0x9be7a8, 8), (const, 0x3c, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x45a308 | 33 |
| expr_67 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0x3c, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x45a308 | 34 |
| expr_69 | ExprNode | (unique, 0x1000002a, 8) (const, 0x0, 8), (const, 0x9be780, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x45a30c | 35 |
| expr_71 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x45a30c | 36 |
| expr_73 | ExprNode | (ram, 0x9be7a8, 8) (ram, 0x9be7a8, 8), (ram, 0x9be7a8, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x45a310 | 37 |
| expr_75 | ExprNode | (ram, 0x9be7b0, 8) (unique, 0x10000062, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x45a310 | 38 |
| expr_77 | ExprNode | (unique, 0x10000062, 8) (register, 0x4000, 8) | — | — |
| stmt_78 | StmtNode | return | 0x45a318 | 39 |
| expr_79 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x45a318 | 40 |
| expr_81 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x45a318 | 41 |
| expr_83 | ExprNode | (ram, 0x9be7a8, 8) (ram, 0x9be7a8, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x45a318 | 42 |
| expr_85 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x45a2c0 | (register, 0x4000, 8) = (ram, 0x31f220, 8)((const, 0x70, 8)) | (register, 0x4000, 8) | (ram, 0x31f220, 8), (const, 0x70, 8) | inferred |
| 1 | 0x45a2c0 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x17, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x17, 4) | inferred |
| 2 | 0x45a2c0 | (ram, 0x9be7a8, 8) = indirect((ram, 0x9be7a8, 8), (const, 0x17, 4)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (const, 0x17, 4) | inferred |
| 3 | 0x45a2c0 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x17, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x17, 4) | inferred |
| 4 | 0x45a2c8 | (ram, 0x319280, 8)((register, 0x4000, 8)) |  | (ram, 0x319280, 8), (register, 0x4000, 8) | inferred |
| 5 | 0x45a2c8 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x1a, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x1a, 4) | inferred |
| 6 | 0x45a2c8 | (ram, 0x9be7a8, 8) = indirect((ram, 0x9be7a8, 8), (const, 0x1a, 4)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (const, 0x1a, 4) | inferred |
| 7 | 0x45a2c8 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x1a, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x1a, 4) | inferred |
| 8 | 0x45a2d8 | (unique, 0x31500, 1) = int_notequal((ram, 0x9be7a4, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (ram, 0x9be7a4, 4), (const, 0x0, 4) | inferred |
| 9 | 0x45a2d8 | if ((unique, 0x31500, 1)) goto (ram, 0x45a2f8, 1) |  | (ram, 0x45a2f8, 1), (unique, 0x31500, 1) | inferred |
| 10 | 0x45a2dc | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000052, 8) | exact |
| 11 | 0x45a2dc | (unique, 0x10000032, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000032, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 12 | 0x45a2dc | (unique, 0x10000042, 8) = ptrsub((unique, 0x10000032, 8), (const, 0x0, 8)) | (unique, 0x10000042, 8) | (unique, 0x10000032, 8), (const, 0x0, 8) | inferred |
| 13 | 0x45a2dc | (unique, 0x1000004a, 8) = ptrsub((unique, 0x10000042, 8), (const, 0x0, 8)) | (unique, 0x1000004a, 8) | (unique, 0x10000042, 8), (const, 0x0, 8) | inferred |
| 14 | 0x45a2dc | (unique, 0x10000052, 8) = ptrsub((unique, 0x1000004a, 8), (const, 0x0, 8)) | (unique, 0x10000052, 8) | (unique, 0x1000004a, 8), (const, 0x0, 8) | inferred |
| 15 | 0x45a2e4 | (unique, 0x78c00, 4) = (ram, 0x9be7a4, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (ram, 0x9be7a4, 4), (const, 0x1, 4) | exact |
| 16 | 0x45a2e4 | (register, 0x4040, 8) = int_zext((unique, 0x78c00, 4)) | (register, 0x4040, 8) | (unique, 0x78c00, 4) | inferred |
| 17 | 0x45a2ec | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 18 | 0x45a2ec | (unique, 0xc200, 8) = ptradd((register, 0x4048, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 19 | 0x45a2f0 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 20 | 0x45a2f0 | (unique, 0xe300, 8) = ptradd((ram, 0x9be7a8, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (ram, 0x9be7a8, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 21 | 0x45a2f4 | (register, 0x4048, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (register, 0x4048, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 22 | 0x45a2f4 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x33, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x33, 4) | inferred |
| 23 | 0x45a2f4 | (ram, 0x9be7a8, 8) = indirect((ram, 0x9be7a8, 8), (const, 0x33, 4)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (const, 0x33, 4) | inferred |
| 24 | 0x45a2f4 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x33, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x33, 4) | inferred |
| 25 | 0x45a2f8 | (ram, 0x9be7a4, 4) = phi((ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4) | inferred |
| 26 | 0x45a2f8 | (ram, 0x9be7a8, 8) = phi((ram, 0x9be7a8, 8), (ram, 0x9be7a8, 8)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (ram, 0x9be7a8, 8) | inferred |
| 27 | 0x45a2f8 | (ram, 0x9be7b0, 8) = phi((ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8) | inferred |
| 28 | 0x45a2fc | (unique, 0x31600, 1) = int_notequal((ram, 0x9be7b0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0x9be7b0, 8), (const, 0x0, 8) | inferred |
| 29 | 0x45a2fc | if ((unique, 0x31600, 1)) goto (ram, 0x45a30c, 1) |  | (ram, 0x45a30c, 1), (unique, 0x31600, 1) | inferred |
| 30 | 0x45a308 | (ram, 0x31c250, 8)((unique, 0x1000002a, 8)) |  | (ram, 0x31c250, 8), (unique, 0x1000002a, 8) | inferred |
| 31 | 0x45a308 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x3c, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x3c, 4) | inferred |
| 32 | 0x45a308 | (ram, 0x9be7a8, 8) = indirect((ram, 0x9be7a8, 8), (const, 0x3c, 4)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (const, 0x3c, 4) | inferred |
| 33 | 0x45a308 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x3c, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x3c, 4) | inferred |
| 34 | 0x45a308 | (unique, 0x1000002a, 8) = ptrsub((const, 0x0, 8), (const, 0x9be780, 8)) | (unique, 0x1000002a, 8) | (const, 0x0, 8), (const, 0x9be780, 8) | inferred |
| 35 | 0x45a30c | (ram, 0x9be7a4, 4) = phi((ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4) | inferred |
| 36 | 0x45a30c | (ram, 0x9be7a8, 8) = phi((ram, 0x9be7a8, 8), (ram, 0x9be7a8, 8)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (ram, 0x9be7a8, 8) | inferred |
| 37 | 0x45a310 | (ram, 0x9be7b0, 8) = copy((unique, 0x10000062, 8)) | (ram, 0x9be7b0, 8) | (unique, 0x10000062, 8) | inferred |
| 38 | 0x45a310 | (unique, 0x10000062, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000062, 8) | (register, 0x4000, 8) | inferred |
| 39 | 0x45a318 | return  |  | (const, 0x0, 8) | inferred |
| 40 | 0x45a318 | (ram, 0x9be7a4, 4) = copy((ram, 0x9be7a4, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4) | inferred |
| 41 | 0x45a318 | (ram, 0x9be7a8, 8) = copy((ram, 0x9be7a8, 8)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8) | inferred |
| 42 | 0x45a318 | (ram, 0x9be7b0, 8) = copy((ram, 0x9be7b0, 8)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x45a2b0\n0x45a2d8"]
    BB1["Block 1\n0x45a2dc\n0x45a2f4"]
    BB2["Block 2\n0x45a2f8\n0x45a2fc"]
    BB3["Block 3\n0x45a300\n0x45a308"]
    BB4["Block 4\n0x45a30c\n0x45a318"]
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
| 0 | 0x45a2b0 | 0x45a2d8 | 0 | 2 |
| 1 | 0x45a2dc | 0x45a2f4 | 1 | 1 |
| 2 | 0x45a2f8 | 0x45a2fc | 2 | 2 |
| 3 | 0x45a300 | 0x45a308 | 1 | 1 |
| 4 | 0x45a30c | 0x45a318 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x45a2b0\n0x45a2db"]
    BB1["Block 1\n0x45a2dc\n0x45a2f7"]
    BB2["Block 2\n0x45a2f8\n0x45a2ff"]
    BB3["Block 3\n0x45a300\n0x45a30b"]
    BB4["Block 4\n0x45a30c\n0x45a31b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x45a2b0 | 0x45a2db | 11 |
| 1 | 0x45a2dc | 0x45a2f7 | 7 |
| 2 | 0x45a2f8 | 0x45a2ff | 2 |
| 3 | 0x45a300 | 0x45a30b | 3 |
| 4 | 0x45a30c | 0x45a31b | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31f220, 8) |
| call_arg | callee: (ram, 0x319280, 8) |
| call_arg | callee: (register, 0x4048, 8) |
| call_arg | callee: (ram, 0x31c250, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    OnBriefs["OnBriefs"]
    operator_new_callee["operator.new"]
    OnBriefs -->|"call"| operator_new_callee
    BriefScreen_callee["BriefScreen"]
    OnBriefs -->|"call"| BriefScreen_callee
    None_callee[""]
    OnBriefs --->|"indirect"| None_callee
    ProcessPending_callee["ProcessPending"]
    OnBriefs -->|"call"| ProcessPending_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator.new` | `<EXTERNAL>` | `0x31f220` | `0x45a2c0` | No | Yes | operator.new |
| `BriefScreen` | `BriefScreen` | `0x319280` | `0x45a2c8` | No | Yes | BriefScreen |
| `(register, 0x4048, 8)` | `—` | `(register, 0x4048, 8)` | `0x45a2f4` | Yes | No |  |
| `ProcessPending` | `MobileMenu` | `0x31c250` | `0x45a308` | No | Yes | ProcessPending |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x94d350` | — | — | DATA | No | Yes |
| `0x86ea80` | — | — | INDIRECTION | No | Yes |
| `0x8a7d60` | — | — | DATA | No | Yes |
| `0x4583c4` | MainMenuScreen::AddAllItems | MainMenuScreen | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | FlowScreen::OnBriefs | FlowScreen | WRITE | Yes | Yes |

## Class Context: `FlowScreen`

```mermaid
classDiagram
    class FlowScreen {
        MenuScreen super_MenuScreen
        bool isPauseScreen
        undefined ?
        undefined ?
        RwTexture * presentsTex
        FlowScreen()
        Update()
        ~FlowScreen()
        DrawFeatheredQuad()
        FlowScreen()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x925b10`
