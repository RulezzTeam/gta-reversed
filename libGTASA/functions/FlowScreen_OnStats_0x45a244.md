# Function: `OnStats`

> **Qualified Name:** `FlowScreen::OnStats`

| Property | Value |
| -------- | ----- |
| **Address** | `0x45a244` |
| **Signature** | `void OnStats(void)` |
| **Return Type** | `void` |
| **Namespace** | `FlowScreen` |
| **Class** | `FlowScreen` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 27 |
| **Body Range** | `0x45a244` .. `0x45a2af` |

## Function Metadata

**Comment:**

MobileMenu.cpp:4158
DWARF DIE: 2d2d4d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x45a244
 * Qualified namespace: FlowScreen
 * Class / struct (namespace): FlowScreen
 * Signature: void OnStats(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator.new @ 0x31f220 | <EXTERNAL>
 * CALLEE: StatsScreen @ 0x323870 | StatsScreen
 * CALLEE: ? @ (register, 0x4048, 8) | (global)
 * CALLEE: ProcessPending @ 0x31c250 | MobileMenu
 * TYPE: StatsScreen * | StatsScreen
 */

/* MobileMenu.cpp:4158
   DWARF DIE: 2d2d4d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void FlowScreen::OnStats(void)

{
  StatsScreen *this;
  
  this = operator_new(0x58);
  StatsScreen::StatsScreen(this);
                    /* Begin: inline void PushScreen(MenuScreen * toPush, bool immediate)
                       Begin: inline uint n(OSArray<MenuScreen_*> * this) */
  if (gMobileMenu.screenStack.numEntries != 0) {
                    /* Begin: inline MenuScreen * * Last(OSArray<MenuScreen_*> * this) */
    (*(this->super_SelectScreen).super_MenuScreen._vptr_MenuScreen[5])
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
| 0 | `0x45a254` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f220, 8), (const, 0x58, 8)` | Direct function call |
| 1 | `0x45a254` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x45a254` | **INDIRECT** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (const, 0x15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x45a254` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x45a25c` | **CALL** | `` | `(ram, 0x323870, 8), (register, 0x4000, 8)` | Direct function call |
| 5 | `0x45a25c` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x45a25c` | **INDIRECT** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (const, 0x18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x45a25c` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x45a26c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9be7a4, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 9 | `0x45a26c` | **CBRANCH** | `` | `(ram, 0x45a28c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 10 | `0x45a270` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x1000004a, 8)` | Load value from memory address |
| 11 | `0x45a270` | **PTRSUB** | `(unique, 0x10000032, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x45a270` | **PTRSUB** | `(unique, 0x10000042, 8)` | `(unique, 0x10000032, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x45a270` | **PTRSUB** | `(unique, 0x1000004a, 8)` | `(unique, 0x10000042, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x45a278` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(ram, 0x9be7a4, 4), (const, 0x1, 4)` | Integer subtraction |
| 15 | `0x45a278` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 16 | `0x45a280` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 17 | `0x45a280` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 18 | `0x45a284` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 19 | `0x45a284` | **PTRADD** | `(unique, 0xe300, 8)` | `(ram, 0x9be7a8, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 20 | `0x45a288` | **CALLIND** | `` | `(register, 0x4048, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 21 | `0x45a288` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x45a288` | **INDIRECT** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x45a288` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x45a28c` | **MULTIEQUAL** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x45a28c` | **MULTIEQUAL** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (ram, 0x9be7a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 26 | `0x45a28c` | **MULTIEQUAL** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x45a290` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9be7b0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 28 | `0x45a290` | **CBRANCH** | `` | `(ram, 0x45a2a0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 29 | `0x45a29c` | **CALL** | `` | `(ram, 0x31c250, 8), (unique, 0x1000002a, 8)` | Direct function call |
| 30 | `0x45a29c` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x45a29c` | **INDIRECT** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x45a29c` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x45a29c` | **PTRSUB** | `(unique, 0x1000002a, 8)` | `(const, 0x0, 8), (const, 0x9be780, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x45a2a0` | **MULTIEQUAL** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x45a2a0` | **MULTIEQUAL** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8), (ram, 0x9be7a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 36 | `0x45a2a4` | **COPY** | `(ram, 0x9be7b0, 8)` | `(unique, 0x1000005a, 8)` | Direct copy/assignment of a value |
| 37 | `0x45a2a4` | **CAST** | `(unique, 0x1000005a, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 38 | `0x45a2ac` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 39 | `0x45a2ac` | **COPY** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4)` | Direct copy/assignment of a value |
| 40 | `0x45a2ac` | **COPY** | `(ram, 0x9be7a8, 8)` | `(ram, 0x9be7a8, 8)` | Direct copy/assignment of a value |
| 41 | `0x45a2ac` | **COPY** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8)` | Direct copy/assignment of a value |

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
| this | (register, 0x4000, 8) | ? | — | 21 | 214 | 193 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 5

## Decompiler AST

Nodes: 90 | Edges: 89

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x45a244 | — |
| block_1 | BlockNode | B1 | 0x45a270 | — |
| block_2 | BlockNode | B2 | 0x45a28c | — |
| block_3 | BlockNode | B3 | 0x45a294 | — |
| block_4 | BlockNode | B4 | 0x45a2a0 | — |
| stmt_0 | StmtNode | call | 0x45a254 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x31f220, 8), (const, 0x58, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x45a254 | 1 |
| expr_3 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0x15, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x45a254 | 2 |
| expr_5 | ExprNode | (ram, 0x9be7a8, 8) (ram, 0x9be7a8, 8), (const, 0x15, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x45a254 | 3 |
| expr_7 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0x15, 4) | — | — |
| stmt_8 | StmtNode | call | 0x45a25c | 4 |
| expr_9 | ExprNode | None (ram, 0x323870, 8), (register, 0x4000, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x45a25c | 5 |
| expr_11 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0x18, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x45a25c | 6 |
| expr_13 | ExprNode | (ram, 0x9be7a8, 8) (ram, 0x9be7a8, 8), (const, 0x18, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x45a25c | 7 |
| expr_15 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0x18, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x45a26c | 8 |
| expr_17 | ExprNode | (unique, 0x31500, 1) (ram, 0x9be7a4, 4), (const, 0x0, 4) | — | — |
| stmt_18 | StmtNode | branch | 0x45a26c | 9 |
| expr_19 | ExprNode | None (ram, 0x45a28c, 1), (unique, 0x31500, 1) | — | — |
| stmt_20 | StmtNode | load | 0x45a270 | 10 |
| expr_21 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x1000004a, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x45a270 | 11 |
| expr_23 | ExprNode | (unique, 0x10000032, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x45a270 | 12 |
| expr_25 | ExprNode | (unique, 0x10000042, 8) (unique, 0x10000032, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x45a270 | 13 |
| expr_27 | ExprNode | (unique, 0x1000004a, 8) (unique, 0x10000042, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x45a278 | 14 |
| expr_29 | ExprNode | (unique, 0x78c00, 4) (ram, 0x9be7a4, 4), (const, 0x1, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x45a278 | 15 |
| expr_31 | ExprNode | (register, 0x4040, 8) (unique, 0x78c00, 4) | — | — |
| stmt_32 | StmtNode | load | 0x45a280 | 16 |
| expr_33 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x45a280 | 17 |
| expr_35 | ExprNode | (unique, 0xc200, 8) (register, 0x4048, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_36 | StmtNode | load | 0x45a284 | 18 |
| expr_37 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x45a284 | 19 |
| expr_39 | ExprNode | (unique, 0xe300, 8) (ram, 0x9be7a8, 8), (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_40 | StmtNode | call | 0x45a288 | 20 |
| expr_41 | ExprNode | None (register, 0x4048, 8), (register, 0x4000, 8), (register, 0x4008, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x45a288 | 21 |
| expr_43 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0x31, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x45a288 | 22 |
| expr_45 | ExprNode | (ram, 0x9be7a8, 8) (ram, 0x9be7a8, 8), (const, 0x31, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x45a288 | 23 |
| expr_47 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0x31, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x45a28c | 24 |
| expr_49 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x45a28c | 25 |
| expr_51 | ExprNode | (ram, 0x9be7a8, 8) (ram, 0x9be7a8, 8), (ram, 0x9be7a8, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x45a28c | 26 |
| expr_53 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x45a290 | 27 |
| expr_55 | ExprNode | (unique, 0x31600, 1) (ram, 0x9be7b0, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | branch | 0x45a290 | 28 |
| expr_57 | ExprNode | None (ram, 0x45a2a0, 1), (unique, 0x31600, 1) | — | — |
| stmt_58 | StmtNode | call | 0x45a29c | 29 |
| expr_59 | ExprNode | None (ram, 0x31c250, 8), (unique, 0x1000002a, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x45a29c | 30 |
| expr_61 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0x3a, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x45a29c | 31 |
| expr_63 | ExprNode | (ram, 0x9be7a8, 8) (ram, 0x9be7a8, 8), (const, 0x3a, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x45a29c | 32 |
| expr_65 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0x3a, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x45a29c | 33 |
| expr_67 | ExprNode | (unique, 0x1000002a, 8) (const, 0x0, 8), (const, 0x9be780, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x45a2a0 | 34 |
| expr_69 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x45a2a0 | 35 |
| expr_71 | ExprNode | (ram, 0x9be7a8, 8) (ram, 0x9be7a8, 8), (ram, 0x9be7a8, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x45a2a4 | 36 |
| expr_73 | ExprNode | (ram, 0x9be7b0, 8) (unique, 0x1000005a, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x45a2a4 | 37 |
| expr_75 | ExprNode | (unique, 0x1000005a, 8) (register, 0x4000, 8) | — | — |
| stmt_76 | StmtNode | return | 0x45a2ac | 38 |
| expr_77 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x45a2ac | 39 |
| expr_79 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x45a2ac | 40 |
| expr_81 | ExprNode | (ram, 0x9be7a8, 8) (ram, 0x9be7a8, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x45a2ac | 41 |
| expr_83 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x45a254 | (register, 0x4000, 8) = (ram, 0x31f220, 8)((const, 0x58, 8)) | (register, 0x4000, 8) | (ram, 0x31f220, 8), (const, 0x58, 8) | inferred |
| 1 | 0x45a254 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x15, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x15, 4) | inferred |
| 2 | 0x45a254 | (ram, 0x9be7a8, 8) = indirect((ram, 0x9be7a8, 8), (const, 0x15, 4)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (const, 0x15, 4) | inferred |
| 3 | 0x45a254 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x15, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x15, 4) | inferred |
| 4 | 0x45a25c | (ram, 0x323870, 8)((register, 0x4000, 8)) |  | (ram, 0x323870, 8), (register, 0x4000, 8) | inferred |
| 5 | 0x45a25c | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x18, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x18, 4) | inferred |
| 6 | 0x45a25c | (ram, 0x9be7a8, 8) = indirect((ram, 0x9be7a8, 8), (const, 0x18, 4)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (const, 0x18, 4) | inferred |
| 7 | 0x45a25c | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x18, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x18, 4) | inferred |
| 8 | 0x45a26c | (unique, 0x31500, 1) = int_notequal((ram, 0x9be7a4, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (ram, 0x9be7a4, 4), (const, 0x0, 4) | inferred |
| 9 | 0x45a26c | if ((unique, 0x31500, 1)) goto (ram, 0x45a28c, 1) |  | (ram, 0x45a28c, 1), (unique, 0x31500, 1) | inferred |
| 10 | 0x45a270 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x1000004a, 8) | exact |
| 11 | 0x45a270 | (unique, 0x10000032, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000032, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 12 | 0x45a270 | (unique, 0x10000042, 8) = ptrsub((unique, 0x10000032, 8), (const, 0x0, 8)) | (unique, 0x10000042, 8) | (unique, 0x10000032, 8), (const, 0x0, 8) | inferred |
| 13 | 0x45a270 | (unique, 0x1000004a, 8) = ptrsub((unique, 0x10000042, 8), (const, 0x0, 8)) | (unique, 0x1000004a, 8) | (unique, 0x10000042, 8), (const, 0x0, 8) | inferred |
| 14 | 0x45a278 | (unique, 0x78c00, 4) = (ram, 0x9be7a4, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (ram, 0x9be7a4, 4), (const, 0x1, 4) | exact |
| 15 | 0x45a278 | (register, 0x4040, 8) = int_zext((unique, 0x78c00, 4)) | (register, 0x4040, 8) | (unique, 0x78c00, 4) | inferred |
| 16 | 0x45a280 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 17 | 0x45a280 | (unique, 0xc200, 8) = ptradd((register, 0x4048, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 18 | 0x45a284 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 19 | 0x45a284 | (unique, 0xe300, 8) = ptradd((ram, 0x9be7a8, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (ram, 0x9be7a8, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 20 | 0x45a288 | (register, 0x4048, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (register, 0x4048, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 21 | 0x45a288 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x31, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x31, 4) | inferred |
| 22 | 0x45a288 | (ram, 0x9be7a8, 8) = indirect((ram, 0x9be7a8, 8), (const, 0x31, 4)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (const, 0x31, 4) | inferred |
| 23 | 0x45a288 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x31, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x31, 4) | inferred |
| 24 | 0x45a28c | (ram, 0x9be7a4, 4) = phi((ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4) | inferred |
| 25 | 0x45a28c | (ram, 0x9be7a8, 8) = phi((ram, 0x9be7a8, 8), (ram, 0x9be7a8, 8)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (ram, 0x9be7a8, 8) | inferred |
| 26 | 0x45a28c | (ram, 0x9be7b0, 8) = phi((ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8) | inferred |
| 27 | 0x45a290 | (unique, 0x31600, 1) = int_notequal((ram, 0x9be7b0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0x9be7b0, 8), (const, 0x0, 8) | inferred |
| 28 | 0x45a290 | if ((unique, 0x31600, 1)) goto (ram, 0x45a2a0, 1) |  | (ram, 0x45a2a0, 1), (unique, 0x31600, 1) | inferred |
| 29 | 0x45a29c | (ram, 0x31c250, 8)((unique, 0x1000002a, 8)) |  | (ram, 0x31c250, 8), (unique, 0x1000002a, 8) | inferred |
| 30 | 0x45a29c | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x3a, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x3a, 4) | inferred |
| 31 | 0x45a29c | (ram, 0x9be7a8, 8) = indirect((ram, 0x9be7a8, 8), (const, 0x3a, 4)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (const, 0x3a, 4) | inferred |
| 32 | 0x45a29c | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x3a, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x3a, 4) | inferred |
| 33 | 0x45a29c | (unique, 0x1000002a, 8) = ptrsub((const, 0x0, 8), (const, 0x9be780, 8)) | (unique, 0x1000002a, 8) | (const, 0x0, 8), (const, 0x9be780, 8) | inferred |
| 34 | 0x45a2a0 | (ram, 0x9be7a4, 4) = phi((ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4) | inferred |
| 35 | 0x45a2a0 | (ram, 0x9be7a8, 8) = phi((ram, 0x9be7a8, 8), (ram, 0x9be7a8, 8)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8), (ram, 0x9be7a8, 8) | inferred |
| 36 | 0x45a2a4 | (ram, 0x9be7b0, 8) = copy((unique, 0x1000005a, 8)) | (ram, 0x9be7b0, 8) | (unique, 0x1000005a, 8) | inferred |
| 37 | 0x45a2a4 | (unique, 0x1000005a, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000005a, 8) | (register, 0x4000, 8) | inferred |
| 38 | 0x45a2ac | return  |  | (const, 0x0, 8) | inferred |
| 39 | 0x45a2ac | (ram, 0x9be7a4, 4) = copy((ram, 0x9be7a4, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4) | inferred |
| 40 | 0x45a2ac | (ram, 0x9be7a8, 8) = copy((ram, 0x9be7a8, 8)) | (ram, 0x9be7a8, 8) | (ram, 0x9be7a8, 8) | inferred |
| 41 | 0x45a2ac | (ram, 0x9be7b0, 8) = copy((ram, 0x9be7b0, 8)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x45a244\n0x45a26c"]
    BB1["Block 1\n0x45a270\n0x45a288"]
    BB2["Block 2\n0x45a28c\n0x45a290"]
    BB3["Block 3\n0x45a294\n0x45a29c"]
    BB4["Block 4\n0x45a2a0\n0x45a2ac"]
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
| 0 | 0x45a244 | 0x45a26c | 0 | 2 |
| 1 | 0x45a270 | 0x45a288 | 1 | 1 |
| 2 | 0x45a28c | 0x45a290 | 2 | 2 |
| 3 | 0x45a294 | 0x45a29c | 1 | 1 |
| 4 | 0x45a2a0 | 0x45a2ac | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 5 | **Edges:** 6

```mermaid
flowchart TD
    BB0["Block 0\n0x45a244\n0x45a26f"]
    BB1["Block 1\n0x45a270\n0x45a28b"]
    BB2["Block 2\n0x45a28c\n0x45a293"]
    BB3["Block 3\n0x45a294\n0x45a29f"]
    BB4["Block 4\n0x45a2a0\n0x45a2af"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x45a244 | 0x45a26f | 11 |
| 1 | 0x45a270 | 0x45a28b | 7 |
| 2 | 0x45a28c | 0x45a293 | 2 |
| 3 | 0x45a294 | 0x45a29f | 3 |
| 4 | 0x45a2a0 | 0x45a2af | 4 |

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
| call_arg | callee: (ram, 0x323870, 8) |
| call_arg | callee: (register, 0x4048, 8) |
| call_arg | callee: (ram, 0x31c250, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    OnStats["OnStats"]
    operator_new_callee["operator.new"]
    OnStats -->|"call"| operator_new_callee
    StatsScreen_callee["StatsScreen"]
    OnStats -->|"call"| StatsScreen_callee
    None_callee[""]
    OnStats --->|"indirect"| None_callee
    ProcessPending_callee["ProcessPending"]
    OnStats -->|"call"| ProcessPending_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator.new` | `<EXTERNAL>` | `0x31f220` | `0x45a254` | No | Yes | operator.new |
| `StatsScreen` | `StatsScreen` | `0x323870` | `0x45a25c` | No | Yes | StatsScreen |
| `(register, 0x4048, 8)` | `—` | `(register, 0x4048, 8)` | `0x45a288` | Yes | No |  |
| `ProcessPending` | `MobileMenu` | `0x31c250` | `0x45a29c` | No | Yes | ProcessPending |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x94d878` | — | — | DATA | No | Yes |
| `0x86ea78` | — | — | INDIRECTION | No | Yes |
| `0x8a7d40` | — | — | DATA | No | Yes |
| `0x4582f8` | MainMenuScreen::AddAllItems | MainMenuScreen | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | FlowScreen::OnStats | FlowScreen | WRITE | Yes | Yes |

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
