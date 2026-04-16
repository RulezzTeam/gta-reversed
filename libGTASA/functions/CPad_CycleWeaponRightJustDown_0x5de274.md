# Function: `CycleWeaponRightJustDown`

> **Qualified Name:** `CPad::CycleWeaponRightJustDown`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5de274` |
| **Signature** | `bool CycleWeaponRightJustDown(CPad * this)` |
| **Return Type** | `bool` |
| **Namespace** | `CPad` |
| **Class** | `CPad` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 37 |
| **Body Range** | `0x5de274` .. `0x5de307` |

## Function Metadata

**Comment:**

Pad.cpp:3221
DWARF DIE: a14b7e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool CycleWeaponRightJustDown(CPad * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5de274
 * Qualified namespace: CPad
 * Class / struct (namespace): CPad
 * Signature: bool CycleWeaponRightJustDown(CPad * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: PassesDisplayConditions @ 0x331090 | CWidgetPlayerInfo
 * CALLEE: IsSwipedRight @ 0x3258f0 | CTouchInterface
 * TYPE: CPad * | CPad
 * TYPE: bool | bool
 */

/* WARNING: Struct "CWidgetPlayerInfo": ignoring overlapping field "m_LastWanted" */
/* Pad.cpp:3221
   DWARF DIE: a14b7e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool CycleWeaponRightJustDown(CPad * this) */

bool __thiscall CPad::CycleWeaponRightJustDown(CPad *this)

{
  bool bVar1;
  
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: CWidgetPlayerInfo * pWidgetPlayerInfo@[???]
                       Begin: inline CWidget * GetWidget(WidgetIDs WidgetID) */
  if ((((this->DisablePlayerControls == 0) &&
       ((!CTimer::m_UserPause && this->bDisablePlayerCycleWeapon == '\0') && !CTimer::m_CodePause))
      && (CTouchInterface::m_pWidgets[0xa0] != (CWidget *)0x0)) &&
     (((CTouchInterface::m_pWidgets[0xa0]->m_fTapHoldTime <
        CTouchInterface::m_pWidgets[0xa0]->m_fHoldEffectPeriod &&
       (bVar1 = CWidgetPlayerInfo::PassesDisplayConditions
                          ((CWidgetPlayerInfo *)CTouchInterface::m_pWidgets[0xa0]), bVar1)) &&
      (bVar1 = CTouchInterface::IsSwipedRight(WIDGET_PLAYER_INFO,1), bVar1)))) {
    return true;
  }
  return false;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5de280` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1 | `0x5de280` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x110, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x5de284` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 3 | `0x5de284` | **CBRANCH** | `` | `(ram, 0x5de2b4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 4 | `0x5de28c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 5 | `0x5de28c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x131, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x5de2b0` | **BOOL_AND** | `(unique, 0x31500, 1)` | `(unique, 0x10000017, 1), (unique, 0x10000018, 1)` | Boolean AND |
| 7 | `0x5de2b0` | **CBRANCH** | `` | `(ram, 0x5de2c8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 8 | `0x5de2b0` | **BOOL_AND** | `(unique, 0x10000017, 1)` | `(unique, 0x10000019, 1), (unique, 0x1000001a, 1)` | Boolean AND |
| 9 | `0x5de2b0` | **BOOL_NEGATE** | `(unique, 0x10000018, 1)` | `(ram, 0xcdc595, 1)` | Boolean NOT (logical negation) |
| 10 | `0x5de2b0` | **BOOL_NEGATE** | `(unique, 0x10000019, 1)` | `(ram, 0xcdc594, 1)` | Boolean NOT (logical negation) |
| 11 | `0x5de2b0` | **INT_EQUAL** | `(unique, 0x1000001a, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 12 | `0x5de2b4` | **MULTIEQUAL** | `(ram, 0x9d2510, 8)` | `(ram, 0x9d2510, 8), (ram, 0x9d2510, 8), (ram, 0x9d2510, 8), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x5de2b4` | **MULTIEQUAL** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x5de2b4` | **MULTIEQUAL** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x5de2b8` | **COPY** | `(ram, 0x9d2510, 8)` | `(ram, 0x9d2510, 8)` | Direct copy/assignment of a value |
| 16 | `0x5de2b8` | **COPY** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1)` | Direct copy/assignment of a value |
| 17 | `0x5de2b8` | **COPY** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1)` | Direct copy/assignment of a value |
| 18 | `0x5de2c4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 19 | `0x5de2c4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 20 | `0x5de2c4` | **COPY** | `(ram, 0x9d2510, 8)` | `(ram, 0x9d2510, 8)` | Direct copy/assignment of a value |
| 21 | `0x5de2c4` | **COPY** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1)` | Direct copy/assignment of a value |
| 22 | `0x5de2c4` | **COPY** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1)` | Direct copy/assignment of a value |
| 23 | `0x5de2c4` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 24 | `0x5de2c4` | **COPY** | `(ram, 0x9d2510, 8)` | `(ram, 0x9d2510, 8)` | Direct copy/assignment of a value |
| 25 | `0x5de2c4` | **COPY** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1)` | Direct copy/assignment of a value |
| 26 | `0x5de2c4` | **COPY** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1)` | Direct copy/assignment of a value |
| 27 | `0x5de2c4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 28 | `0x5de2d4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0x9d2510, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 29 | `0x5de2d4` | **CBRANCH** | `` | `(ram, 0x5de2b4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 30 | `0x5de2d8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 31 | `0x5de2d8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0x9d2510, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x5de2dc` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 33 | `0x5de2dc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0x9d2510, 8), (const, 0xa0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x5de2e0` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 35 | `0x5de2e4` | **CBRANCH** | `` | `(ram, 0x5de2b4, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 36 | `0x5de2e8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x331090, 8), (unique, 0x10000043, 8)` | Direct function call |
| 37 | `0x5de2e8` | **INDIRECT** | `(ram, 0x9d2510, 8)` | `(ram, 0x9d2510, 8), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x5de2e8` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x5de2e8` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x5de2e8` | **CAST** | `(unique, 0x10000043, 8)` | `(ram, 0x9d2510, 8)` | Type cast without changing bit representation |
| 41 | `0x5de2ec` | **CBRANCH** | `` | `(ram, 0x5de2b4, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 42 | `0x5de2fc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x3258f0, 8), (const, 0xa0, 4), (const, 0x1, 4)` | Direct function call |
| 43 | `0x5de2fc` | **INDIRECT** | `(ram, 0x9d2510, 8)` | `(ram, 0x9d2510, 8), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x5de2fc` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x5de2fc` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x5de300` | **CBRANCH** | `` | `(ram, 0x5de2b4, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| BOOL_AND | Boolean AND |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| FLOAT_LESS | Floating-point less-than |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CAST | Type cast without changing bit representation |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 326 | 327 | 1 |
| bVar1 | (register, 0x4000, 1) | ? | — | 92 | 97 | 5 |
| bVar1 | (register, 0x4000, 1) | ? | — | 102 | 107 | 5 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CPad * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | bool | (register, 0x4000, 1) |
| bVar1 | bool | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 3 | Edges: 6

## Decompiler AST

Nodes: 103 | Edges: 102

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5de274 | — |
| block_1 | BlockNode | B1 | 0x5de288 | — |
| block_2 | BlockNode | B2 | 0x5de2c8 | — |
| block_3 | BlockNode | B3 | 0x5de2d8 | — |
| block_4 | BlockNode | B4 | 0x5de2e8 | — |
| block_5 | BlockNode | B5 | 0x5de2f0 | — |
| block_6 | BlockNode | B6 | 0x5de2b8 | — |
| block_7 | BlockNode | B7 | 0x5de2b4 | — |
| stmt_0 | StmtNode | load | 0x5de280 | 0 |
| expr_1 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5de280 | 1 |
| expr_3 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x110, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5de284 | 2 |
| expr_5 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a500, 2), (const, 0x0, 2) | — | — |
| stmt_6 | StmtNode | branch | 0x5de284 | 3 |
| expr_7 | ExprNode | None (ram, 0x5de2b4, 1), (unique, 0x31300, 1) | — | — |
| stmt_8 | StmtNode | load | 0x5de28c | 4 |
| expr_9 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x5de28c | 5 |
| expr_11 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x131, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x5de2b0 | 6 |
| expr_13 | ExprNode | (unique, 0x31500, 1) (unique, 0x10000017, 1), (unique, 0x10000018, 1) | — | — |
| stmt_14 | StmtNode | branch | 0x5de2b0 | 7 |
| expr_15 | ExprNode | None (ram, 0x5de2c8, 1), (unique, 0x31500, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x5de2b0 | 8 |
| expr_17 | ExprNode | (unique, 0x10000017, 1) (unique, 0x10000019, 1), (unique, 0x1000001a, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x5de2b0 | 9 |
| expr_19 | ExprNode | (unique, 0x10000018, 1) (ram, 0xcdc595, 1) | — | — |
| stmt_20 | StmtNode | assignment | 0x5de2b0 | 10 |
| expr_21 | ExprNode | (unique, 0x10000019, 1) (ram, 0xcdc594, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x5de2b0 | 11 |
| expr_23 | ExprNode | (unique, 0x1000001a, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x5de2b4 | 12 |
| expr_25 | ExprNode | (ram, 0x9d2510, 8) (ram, 0x9d2510, 8), (ram, 0x9d2510, 8), (ram, 0x9d2510, 8)... | — | — |
| stmt_26 | StmtNode | assignment | 0x5de2b4 | 13 |
| expr_27 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xcdc594, 1)... | — | — |
| stmt_28 | StmtNode | assignment | 0x5de2b4 | 14 |
| expr_29 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xcdc595, 1)... | — | — |
| stmt_30 | StmtNode | assignment | 0x5de2b8 | 15 |
| expr_31 | ExprNode | (ram, 0x9d2510, 8) (ram, 0x9d2510, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x5de2b8 | 16 |
| expr_33 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x5de2b8 | 17 |
| expr_35 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1) | — | — |
| stmt_36 | StmtNode | return | 0x5de2c4 | 18 |
| expr_37 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x5de2c4 | 19 |
| expr_39 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x5de2c4 | 20 |
| expr_41 | ExprNode | (ram, 0x9d2510, 8) (ram, 0x9d2510, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x5de2c4 | 21 |
| expr_43 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x5de2c4 | 22 |
| expr_45 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x5de2c4 | 23 |
| expr_47 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x5de2c4 | 24 |
| expr_49 | ExprNode | (ram, 0x9d2510, 8) (ram, 0x9d2510, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x5de2c4 | 25 |
| expr_51 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x5de2c4 | 26 |
| expr_53 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1) | — | — |
| stmt_54 | StmtNode | return | 0x5de2c4 | 27 |
| expr_55 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x5de2d4 | 28 |
| expr_57 | ExprNode | (unique, 0x31600, 1) (ram, 0x9d2510, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | branch | 0x5de2d4 | 29 |
| expr_59 | ExprNode | None (ram, 0x5de2b4, 1), (unique, 0x31600, 1) | — | — |
| stmt_60 | StmtNode | load | 0x5de2d8 | 30 |
| expr_61 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x5de2d8 | 31 |
| expr_63 | ExprNode | (unique, 0xc000, 8) (ram, 0x9d2510, 8), (const, 0x50, 8) | — | — |
| stmt_64 | StmtNode | load | 0x5de2dc | 32 |
| expr_65 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x5de2dc | 33 |
| expr_67 | ExprNode | (unique, 0xc000, 8) (ram, 0x9d2510, 8), (const, 0xa0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x5de2e0 | 34 |
| expr_69 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_70 | StmtNode | branch | 0x5de2e4 | 35 |
| expr_71 | ExprNode | None (ram, 0x5de2b4, 1), (register, 0x100, 1) | — | — |
| stmt_72 | StmtNode | call | 0x5de2e8 | 36 |
| expr_73 | ExprNode | (register, 0x4000, 1) (ram, 0x331090, 8), (unique, 0x10000043, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x5de2e8 | 37 |
| expr_75 | ExprNode | (ram, 0x9d2510, 8) (ram, 0x9d2510, 8), (const, 0x5c, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x5de2e8 | 38 |
| expr_77 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (const, 0x5c, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x5de2e8 | 39 |
| expr_79 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (const, 0x5c, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x5de2e8 | 40 |
| expr_81 | ExprNode | (unique, 0x10000043, 8) (ram, 0x9d2510, 8) | — | — |
| stmt_82 | StmtNode | branch | 0x5de2ec | 41 |
| expr_83 | ExprNode | None (ram, 0x5de2b4, 1), (register, 0x4000, 1) | — | — |
| stmt_84 | StmtNode | call | 0x5de2fc | 42 |
| expr_85 | ExprNode | (register, 0x4000, 1) (ram, 0x3258f0, 8), (const, 0xa0, 4), (const, 0x1, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x5de2fc | 43 |
| expr_87 | ExprNode | (ram, 0x9d2510, 8) (ram, 0x9d2510, 8), (const, 0x66, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x5de2fc | 44 |
| expr_89 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (const, 0x66, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x5de2fc | 45 |
| expr_91 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (const, 0x66, 4) | — | — |
| stmt_92 | StmtNode | branch | 0x5de300 | 46 |
| expr_93 | ExprNode | None (ram, 0x5de2b4, 1), (register, 0x4000, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5de280 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 1 | 0x5de280 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x110, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x110, 8) | inferred |
| 2 | 0x5de284 | (unique, 0x31300, 1) = int_equal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31300, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 3 | 0x5de284 | if ((unique, 0x31300, 1)) goto (ram, 0x5de2b4, 1) |  | (ram, 0x5de2b4, 1), (unique, 0x31300, 1) | inferred |
| 4 | 0x5de28c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 5 | 0x5de28c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x131, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x131, 8) | inferred |
| 6 | 0x5de2b0 | (unique, 0x31500, 1) = bool_and((unique, 0x10000017, 1), (unique, 0x10000018, 1)) | (unique, 0x31500, 1) | (unique, 0x10000017, 1), (unique, 0x10000018, 1) | inferred |
| 7 | 0x5de2b0 | if ((unique, 0x31500, 1)) goto (ram, 0x5de2c8, 1) |  | (ram, 0x5de2c8, 1), (unique, 0x31500, 1) | inferred |
| 8 | 0x5de2b0 | (unique, 0x10000017, 1) = bool_and((unique, 0x10000019, 1), (unique, 0x1000001a, 1)) | (unique, 0x10000017, 1) | (unique, 0x10000019, 1), (unique, 0x1000001a, 1) | inferred |
| 9 | 0x5de2b0 | (unique, 0x10000018, 1) = bool_negate((ram, 0xcdc595, 1)) | (unique, 0x10000018, 1) | (ram, 0xcdc595, 1) | inferred |
| 10 | 0x5de2b0 | (unique, 0x10000019, 1) = bool_negate((ram, 0xcdc594, 1)) | (unique, 0x10000019, 1) | (ram, 0xcdc594, 1) | inferred |
| 11 | 0x5de2b0 | (unique, 0x1000001a, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x1000001a, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 12 | 0x5de2b4 | (ram, 0x9d2510, 8) = phi((ram, 0x9d2510, 8), (ram, 0x9d2510, 8), (ram, 0x9d2510, 8), (ram, 0x9d2510, 8), (ram, 0x9d2510, 8), (ram, 0x9d2510, 8)) | (ram, 0x9d2510, 8) | (ram, 0x9d2510, 8), (ram, 0x9d2510, 8), (ram, 0x9d2510, 8), (ram, 0... | inferred |
| 13 | 0x5de2b4 | (ram, 0xcdc594, 1) = phi((ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xcdc594, 1)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0... | inferred |
| 14 | 0x5de2b4 | (ram, 0xcdc595, 1) = phi((ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xcdc595, 1)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0... | inferred |
| 15 | 0x5de2b8 | (ram, 0x9d2510, 8) = copy((ram, 0x9d2510, 8)) | (ram, 0x9d2510, 8) | (ram, 0x9d2510, 8) | inferred |
| 16 | 0x5de2b8 | (ram, 0xcdc594, 1) = copy((ram, 0xcdc594, 1)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1) | inferred |
| 17 | 0x5de2b8 | (ram, 0xcdc595, 1) = copy((ram, 0xcdc595, 1)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1) | inferred |
| 18 | 0x5de2c4 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 19 | 0x5de2c4 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 20 | 0x5de2c4 | (ram, 0x9d2510, 8) = copy((ram, 0x9d2510, 8)) | (ram, 0x9d2510, 8) | (ram, 0x9d2510, 8) | inferred |
| 21 | 0x5de2c4 | (ram, 0xcdc594, 1) = copy((ram, 0xcdc594, 1)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1) | inferred |
| 22 | 0x5de2c4 | (ram, 0xcdc595, 1) = copy((ram, 0xcdc595, 1)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1) | inferred |
| 23 | 0x5de2c4 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 24 | 0x5de2c4 | (ram, 0x9d2510, 8) = copy((ram, 0x9d2510, 8)) | (ram, 0x9d2510, 8) | (ram, 0x9d2510, 8) | inferred |
| 25 | 0x5de2c4 | (ram, 0xcdc594, 1) = copy((ram, 0xcdc594, 1)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1) | inferred |
| 26 | 0x5de2c4 | (ram, 0xcdc595, 1) = copy((ram, 0xcdc595, 1)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1) | inferred |
| 27 | 0x5de2c4 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 28 | 0x5de2d4 | (unique, 0x31600, 1) = int_notequal((ram, 0x9d2510, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0x9d2510, 8), (const, 0x0, 8) | inferred |
| 29 | 0x5de2d4 | if ((unique, 0x31600, 1)) goto (ram, 0x5de2b4, 1) |  | (ram, 0x5de2b4, 1), (unique, 0x31600, 1) | inferred |
| 30 | 0x5de2d8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 31 | 0x5de2d8 | (unique, 0xc000, 8) = ptrsub((ram, 0x9d2510, 8), (const, 0x50, 8)) | (unique, 0xc000, 8) | (ram, 0x9d2510, 8), (const, 0x50, 8) | inferred |
| 32 | 0x5de2dc | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 33 | 0x5de2dc | (unique, 0xc000, 8) = ptrsub((ram, 0x9d2510, 8), (const, 0xa0, 8)) | (unique, 0xc000, 8) | (ram, 0x9d2510, 8), (const, 0xa0, 8) | inferred |
| 34 | 0x5de2e0 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 35 | 0x5de2e4 | if ((register, 0x100, 1)) goto (ram, 0x5de2b4, 1) |  | (ram, 0x5de2b4, 1), (register, 0x100, 1) | inferred |
| 36 | 0x5de2e8 | (register, 0x4000, 1) = (ram, 0x331090, 8)((unique, 0x10000043, 8)) | (register, 0x4000, 1) | (ram, 0x331090, 8), (unique, 0x10000043, 8) | inferred |
| 37 | 0x5de2e8 | (ram, 0x9d2510, 8) = indirect((ram, 0x9d2510, 8), (const, 0x5c, 4)) | (ram, 0x9d2510, 8) | (ram, 0x9d2510, 8), (const, 0x5c, 4) | inferred |
| 38 | 0x5de2e8 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0x5c, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0x5c, 4) | inferred |
| 39 | 0x5de2e8 | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0x5c, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0x5c, 4) | inferred |
| 40 | 0x5de2e8 | (unique, 0x10000043, 8) = cast((ram, 0x9d2510, 8)) | (unique, 0x10000043, 8) | (ram, 0x9d2510, 8) | inferred |
| 41 | 0x5de2ec | if ((register, 0x4000, 1)) goto (ram, 0x5de2b4, 1) |  | (ram, 0x5de2b4, 1), (register, 0x4000, 1) | inferred |
| 42 | 0x5de2fc | (register, 0x4000, 1) = (ram, 0x3258f0, 8)((const, 0xa0, 4), (const, 0x1, 4)) | (register, 0x4000, 1) | (ram, 0x3258f0, 8), (const, 0xa0, 4), (const, 0x1, 4) | inferred |
| 43 | 0x5de2fc | (ram, 0x9d2510, 8) = indirect((ram, 0x9d2510, 8), (const, 0x66, 4)) | (ram, 0x9d2510, 8) | (ram, 0x9d2510, 8), (const, 0x66, 4) | inferred |
| 44 | 0x5de2fc | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0x66, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0x66, 4) | inferred |
| 45 | 0x5de2fc | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0x66, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0x66, 4) | inferred |
| 46 | 0x5de300 | if ((register, 0x4000, 1)) goto (ram, 0x5de2b4, 1) |  | (ram, 0x5de2b4, 1), (register, 0x4000, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x5de274\n0x5de284"]
    BB1["Block 1\n0x5de288\n0x5de2b0"]
    BB2["Block 2\n0x5de2c8\n0x5de2d4"]
    BB3["Block 3\n0x5de2d8\n0x5de2e4"]
    BB4["Block 4\n0x5de2e8\n0x5de2ec"]
    BB5["Block 5\n0x5de2f0\n0x5de300"]
    BB6["Block 6\n0x5de2b8\n0x5de2c4"]
    BB7["Block 7\n0x5de2b4\n0x5de2c4"]
    BB0 -->|"branch false"| BB7
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB7
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB7
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB7
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5de274 | 0x5de284 | 0 | 2 |
| 1 | 0x5de288 | 0x5de2b0 | 1 | 2 |
| 2 | 0x5de2c8 | 0x5de2d4 | 1 | 2 |
| 3 | 0x5de2d8 | 0x5de2e4 | 1 | 2 |
| 4 | 0x5de2e8 | 0x5de2ec | 1 | 2 |
| 5 | 0x5de2f0 | 0x5de300 | 1 | 2 |
| 6 | 0x5de2b8 | 0x5de2c4 | 1 | 0 |
| 7 | 0x5de2b4 | 0x5de2c4 | 6 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x5de274\n0x5de287"]
    BB1["Block 1\n0x5de288\n0x5de2b3"]
    BB2["Block 2\n0x5de2b4\n0x5de2b7"]
    BB3["Block 3\n0x5de2b8\n0x5de2c7"]
    BB4["Block 4\n0x5de2c8\n0x5de2d7"]
    BB5["Block 5\n0x5de2d8\n0x5de2e7"]
    BB6["Block 6\n0x5de2e8\n0x5de2ef"]
    BB7["Block 7\n0x5de2f0\n0x5de303"]
    BB8["Block 8\n0x5de304\n0x5de307"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB4 -->|"CONDITIONAL JUMP"| BB2
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB2
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB2
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB2
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5de274 | 0x5de287 | 5 |
| 1 | 0x5de288 | 0x5de2b3 | 11 |
| 2 | 0x5de2b4 | 0x5de2b7 | 1 |
| 3 | 0x5de2b8 | 0x5de2c7 | 4 |
| 4 | 0x5de2c8 | 0x5de2d7 | 4 |
| 5 | 0x5de2d8 | 0x5de2e7 | 4 |
| 6 | 0x5de2e8 | 0x5de2ef | 2 |
| 7 | 0x5de2f0 | 0x5de303 | 5 |
| 8 | 0x5de304 | 0x5de307 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 0 | 7 |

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
| call_arg | callee: (ram, 0x331090, 8) |
| call_arg | callee: (ram, 0x3258f0, 8) |

## Call Graph

```mermaid
flowchart LR
    CycleWeaponRightJustDown["CycleWeaponRightJustDown"]
    CycleWeaponRightJustDown_caller["CycleWeaponRightJustDown"]
    CycleWeaponRightJustDown_caller --> CycleWeaponRightJustDown
    PassesDisplayConditions_callee["PassesDisplayConditions"]
    CycleWeaponRightJustDown -->|"call"| PassesDisplayConditions_callee
    IsSwipedRight_callee["IsSwipedRight"]
    CycleWeaponRightJustDown -->|"call"| IsSwipedRight_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `CycleWeaponRightJustDown` | `CPad` | `0x31d320` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `PassesDisplayConditions` | `CWidgetPlayerInfo` | `0x331090` | `0x5de2e8` | No | Yes | PassesDisplayConditions |
| `IsSwipedRight` | `CTouchInterface` | `0x3258f0` | `0x5de2fc` | No | Yes | IsSwipedRight |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93fa40` | — | — | DATA | No | Yes |
| `0x31d32c` | CPad::CycleWeaponRightJustDown | CPad | COMPUTED_CALL | Yes | Yes |
| `0x878bc8` | — | — | INDIRECTION | No | Yes |
| `0x8d0fa8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CPad::CycleWeaponRightJustDown | CPad | WRITE | Yes | Yes |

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

