# Function: `Update`

> **Qualified Name:** `CTouchInterface::Update`

| Property | Value |
| -------- | ----- |
| **Address** | `0x46fa74` |
| **Signature** | `void Update(void)` |
| **Return Type** | `void` |
| **Namespace** | `CTouchInterface` |
| **Class** | `CTouchInterface` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 35 |
| **Body Range** | `0x46fa74` .. `0x46faff` |

## Function Metadata

**Comment:**

TouchInterface.cpp:1252
DWARF DIE: 2fe3ae
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x46fa74
 * Qualified namespace: CTouchInterface
 * Class / struct (namespace): CTouchInterface
 * Signature: void Update(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetupSteeringMode @ 0x46f018 | CTouchInterface
 * CALLEE: GetPad @ 0x32fa20 | CPad
 * CALLEE: SetEnabled @ 0x326f40 | CWidget
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: UpdateAll @ 0x32ad00 | CTapEffect
 * CALLEE: UpdateAll @ 0x31a440 | CHoldEffect
 * TYPE: CWidget * | CWidget
 * TYPE: CPad * | CPad
 * TYPE: long | long
 */

/* TouchInterface.cpp:1252
   DWARF DIE: 2fe3ae
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CTouchInterface::Update(void)

{
  CPad *pCVar1;
  CWidget *this;
  long lVar2;
  
  SetupSteeringMode();
  pCVar1 = CPad::GetPad(0);
  if (pCVar1->DisablePlayerControls != 0) {
    lVar2 = 0;
    do {
                    /* Begin: lexical_block_0
                       Unresolved local var: int ndx@[???] */
      this = *(CWidget **)((long)m_pWidgets + lVar2);
      if ((this != (CWidget *)0x0) && (((byte)this->m_nFlags >> 2 & 1) == 0)) {
        CWidget::SetEnabled(this,false);
      }
      lVar2 = lVar2 + 8;
    } while (lVar2 != 0x5f0);
  }
  lVar2 = 0;
  do {
                    /* Begin: lexical_block_1
                       Unresolved local var: int ndx@[???] */
    if (*(long **)((long)m_pWidgets + lVar2) != (long *)0x0) {
      (**(code **)(**(long **)((long)m_pWidgets + lVar2) + 0x108))();
    }
    lVar2 = lVar2 + 8;
  } while (lVar2 != 0x5f0);
  CTapEffect::UpdateAll();
  CHoldEffect::UpdateAll();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x46fa80` | **CALL** | `` | `(ram, 0x46f018, 8)` | Direct function call |
| 1 | `0x46fa88` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fa20, 8), (const, 0x0, 4)` | Direct function call |
| 2 | `0x46fa8c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 3 | `0x46fa8c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x110, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x46fa90` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 5 | `0x46fa90` | **CBRANCH** | `` | `(ram, 0x46fac4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 6 | `0x46fa9c` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 7 | `0x46faa0` | **INT_ADD** | `(unique, 0x10000078, 8)` | `(unique, 0x10000070, 8), (register, 0x4098, 8)` | Integer addition |
| 8 | `0x46faa0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 9 | `0x46faa0` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x46faa0` | **PTRSUB** | `(unique, 0x1000004c, 8)` | `(const, 0x0, 8), (const, 0x9d2010, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x46faa0` | **CAST** | `(unique, 0x10000070, 8)` | `(unique, 0x1000004c, 8)` | Type cast without changing bit representation |
| 12 | `0x46faa0` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000078, 8)` | Type cast without changing bit representation |
| 13 | `0x46faa4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 14 | `0x46faa4` | **CBRANCH** | `` | `(ram, 0x46fab8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 15 | `0x46faa8` | **LOAD** | `(unique, 0x1000006c, 4)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 16 | `0x46faa8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x8c, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x46faa8` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x1000006c, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 18 | `0x46faac` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000047, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 19 | `0x46faac` | **CBRANCH** | `` | `(ram, 0x46fab8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 20 | `0x46faac` | **INT_RIGHT** | `(unique, 0x10000046, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 21 | `0x46faac` | **INT_AND** | `(unique, 0x10000047, 1)` | `(unique, 0x10000046, 1), (const, 0x1, 1)` | Bitwise AND |
| 22 | `0x46fab4` | **CALL** | `` | `(ram, 0x326f40, 8), (register, 0x4000, 8), (const, 0x0, 1)` | Direct function call |
| 23 | `0x46fab8` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4098, 8), (const, 0x8, 8)` | Integer addition |
| 24 | `0x46fabc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x5f0, 8)` | Integer inequality comparison (!=) |
| 25 | `0x46fac0` | **CBRANCH** | `` | `(ram, 0x46faa0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 26 | `0x46facc` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 27 | `0x46fad0` | **INT_ADD** | `(unique, 0x10000088, 8)` | `(unique, 0x10000080, 8), (register, 0x4098, 8)` | Integer addition |
| 28 | `0x46fad0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 29 | `0x46fad0` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 30 | `0x46fad0` | **PTRSUB** | `(unique, 0x10000054, 8)` | `(const, 0x0, 8), (const, 0x9d2010, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x46fad0` | **CAST** | `(unique, 0x10000080, 8)` | `(unique, 0x10000054, 8)` | Type cast without changing bit representation |
| 32 | `0x46fad0` | **CAST** | `(unique, 0xe300, 8)` | `(unique, 0x10000088, 8)` | Type cast without changing bit representation |
| 33 | `0x46fad4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 34 | `0x46fad4` | **CBRANCH** | `` | `(ram, 0x46fae4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 35 | `0x46fad8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x4000, 8)` | Load value from memory address |
| 36 | `0x46fadc` | **INT_ADD** | `(unique, 0x10000090, 8)` | `(register, 0x4040, 8), (const, 0x108, 8)` | Integer addition |
| 37 | `0x46fadc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 38 | `0x46fadc` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x10000090, 8)` | Type cast without changing bit representation |
| 39 | `0x46fae0` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 40 | `0x46fae4` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4098, 8), (const, 0x8, 8)` | Integer addition |
| 41 | `0x46fae8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x5f0, 8)` | Integer inequality comparison (!=) |
| 42 | `0x46faec` | **CBRANCH** | `` | `(ram, 0x46fad0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 43 | `0x46faf0` | **CALL** | `` | `(ram, 0x32ad00, 8)` | Direct function call |
| 44 | `0x46fafc` | **CALL** | `` | `(ram, 0x31a440, 8)` | Direct function call |
| 45 | `0x46fafc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| INT_ADD | Integer addition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CAST | Type cast without changing bit representation |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_EQUAL | Integer equality comparison (==) |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| CALLIND | Indirect (virtual/computed) function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 38 | 392 | 354 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 24 | 391 | 367 |
| lVar2 | (unique, 0x23700, 8) | ? | — | 56 | 328 | 272 |
| lVar2 | (unique, 0x23700, 8) | ? | — | 93 | 326 | 233 |
| lVar2 | (register, 0x4098, 8) | ? | — | 37 | 328 | 291 |
| lVar2 | (register, 0x4098, 8) | ? | — | 33 | 328 | 295 |
| lVar2 | (register, 0x4098, 8) | ? | — | 79 | 326 | 247 |
| lVar2 | (register, 0x4098, 8) | ? | — | 75 | 326 | 251 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| lVar2 | (register, 0x4098, 8) | 0x46faa0 | INT_ADD@0x46faa0, INT_ADD@0x46fab8 |
| lVar2 | (register, 0x4098, 8) | 0x46fad0 | INT_ADD@0x46fad0, INT_ADD@0x46fae4 |

### SSA Def-Use Graph

Nodes: 8 | Edges: 22

## Decompiler AST

Nodes: 104 | Edges: 103

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x46fa74 | — |
| block_1 | BlockNode | B1 | 0x46fa94 | — |
| block_2 | BlockNode | B2 | 0x46faa0 | — |
| block_3 | BlockNode | B3 | 0x46faa8 | — |
| block_4 | BlockNode | B4 | 0x46fab0 | — |
| block_5 | BlockNode | B5 | 0x46fab8 | — |
| block_6 | BlockNode | B6 | 0x46fac4 | — |
| block_7 | BlockNode | B7 | 0x46fad0 | — |
| block_8 | BlockNode | B8 | 0x46fad8 | — |
| block_9 | BlockNode | B9 | 0x46fae4 | — |
| block_10 | BlockNode | B10 | 0x46faf0 | — |
| stmt_0 | StmtNode | call | 0x46fa80 | 0 |
| expr_1 | ExprNode | None (ram, 0x46f018, 8) | — | — |
| stmt_2 | StmtNode | call | 0x46fa88 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 8) (ram, 0x32fa20, 8), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | load | 0x46fa8c | 2 |
| expr_5 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x46fa8c | 3 |
| expr_7 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x110, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x46fa90 | 4 |
| expr_9 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a500, 2), (const, 0x0, 2) | — | — |
| stmt_10 | StmtNode | branch | 0x46fa90 | 5 |
| expr_11 | ExprNode | None (ram, 0x46fac4, 1), (unique, 0x31500, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x46fa9c | 6 |
| expr_13 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x46faa0 | 7 |
| expr_15 | ExprNode | (unique, 0x10000078, 8) (unique, 0x10000070, 8), (register, 0x4098, 8) | — | — |
| stmt_16 | StmtNode | load | 0x46faa0 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x46faa0 | 9 |
| expr_19 | ExprNode | (register, 0x4098, 8) (register, 0x4098, 8), (unique, 0x23700, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x46faa0 | 10 |
| expr_21 | ExprNode | (unique, 0x1000004c, 8) (const, 0x0, 8), (const, 0x9d2010, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x46faa0 | 11 |
| expr_23 | ExprNode | (unique, 0x10000070, 8) (unique, 0x1000004c, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x46faa0 | 12 |
| expr_25 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000078, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x46faa4 | 13 |
| expr_27 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | branch | 0x46faa4 | 14 |
| expr_29 | ExprNode | None (ram, 0x46fab8, 1), (unique, 0x31600, 1) | — | — |
| stmt_30 | StmtNode | load | 0x46faa8 | 15 |
| expr_31 | ExprNode | (unique, 0x1000006c, 4) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x46faa8 | 16 |
| expr_33 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x8c, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x46faa8 | 17 |
| expr_35 | ExprNode | (unique, 0x4a100, 1) (unique, 0x1000006c, 4), (const, 0x0, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x46faac | 18 |
| expr_37 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000047, 1), (const, 0x0, 1) | — | — |
| stmt_38 | StmtNode | branch | 0x46faac | 19 |
| expr_39 | ExprNode | None (ram, 0x46fab8, 1), (unique, 0x30c00, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x46faac | 20 |
| expr_41 | ExprNode | (unique, 0x10000046, 1) (unique, 0x4a100, 1), (const, 0x2, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x46faac | 21 |
| expr_43 | ExprNode | (unique, 0x10000047, 1) (unique, 0x10000046, 1), (const, 0x1, 1) | — | — |
| stmt_44 | StmtNode | call | 0x46fab4 | 22 |
| expr_45 | ExprNode | None (ram, 0x326f40, 8), (register, 0x4000, 8), (const, 0x0, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x46fab8 | 23 |
| expr_47 | ExprNode | (unique, 0x23700, 8) (register, 0x4098, 8), (const, 0x8, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x46fabc | 24 |
| expr_49 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0x5f0, 8) | — | — |
| stmt_50 | StmtNode | branch | 0x46fac0 | 25 |
| expr_51 | ExprNode | None (ram, 0x46faa0, 1), (register, 0x108, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x46facc | 26 |
| expr_53 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x46fad0 | 27 |
| expr_55 | ExprNode | (unique, 0x10000088, 8) (unique, 0x10000080, 8), (register, 0x4098, 8) | — | — |
| stmt_56 | StmtNode | load | 0x46fad0 | 28 |
| expr_57 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x46fad0 | 29 |
| expr_59 | ExprNode | (register, 0x4098, 8) (register, 0x4098, 8), (unique, 0x23700, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x46fad0 | 30 |
| expr_61 | ExprNode | (unique, 0x10000054, 8) (const, 0x0, 8), (const, 0x9d2010, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x46fad0 | 31 |
| expr_63 | ExprNode | (unique, 0x10000080, 8) (unique, 0x10000054, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x46fad0 | 32 |
| expr_65 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000088, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x46fad4 | 33 |
| expr_67 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | branch | 0x46fad4 | 34 |
| expr_69 | ExprNode | None (ram, 0x46fae4, 1), (unique, 0x31600, 1) | — | — |
| stmt_70 | StmtNode | load | 0x46fad8 | 35 |
| expr_71 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x4000, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x46fadc | 36 |
| expr_73 | ExprNode | (unique, 0x10000090, 8) (register, 0x4040, 8), (const, 0x108, 8) | — | — |
| stmt_74 | StmtNode | load | 0x46fadc | 37 |
| expr_75 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x46fadc | 38 |
| expr_77 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000090, 8) | — | — |
| stmt_78 | StmtNode | call | 0x46fae0 | 39 |
| expr_79 | ExprNode | None (register, 0x4040, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x46fae4 | 40 |
| expr_81 | ExprNode | (unique, 0x23700, 8) (register, 0x4098, 8), (const, 0x8, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x46fae8 | 41 |
| expr_83 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0x5f0, 8) | — | — |
| stmt_84 | StmtNode | branch | 0x46faec | 42 |
| expr_85 | ExprNode | None (ram, 0x46fad0, 1), (register, 0x108, 1) | — | — |
| stmt_86 | StmtNode | call | 0x46faf0 | 43 |
| expr_87 | ExprNode | None (ram, 0x32ad00, 8) | — | — |
| stmt_88 | StmtNode | call | 0x46fafc | 44 |
| expr_89 | ExprNode | None (ram, 0x31a440, 8) | — | — |
| stmt_90 | StmtNode | return | 0x46fafc | 45 |
| expr_91 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x46fa80 | (ram, 0x46f018, 8)() |  | (ram, 0x46f018, 8) | inferred |
| 1 | 0x46fa88 | (register, 0x4000, 8) = (ram, 0x32fa20, 8)((const, 0x0, 4)) | (register, 0x4000, 8) | (ram, 0x32fa20, 8), (const, 0x0, 4) | inferred |
| 2 | 0x46fa8c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 3 | 0x46fa8c | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x110, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x110, 8) | inferred |
| 4 | 0x46fa90 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 5 | 0x46fa90 | if ((unique, 0x31500, 1)) goto (ram, 0x46fac4, 1) |  | (ram, 0x46fac4, 1), (unique, 0x31500, 1) | inferred |
| 6 | 0x46fa9c | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 7 | 0x46faa0 | (unique, 0x10000078, 8) = (unique, 0x10000070, 8) + (register, 0x4098, 8) | (unique, 0x10000078, 8) | (unique, 0x10000070, 8), (register, 0x4098, 8) | exact |
| 8 | 0x46faa0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 9 | 0x46faa0 | (register, 0x4098, 8) = phi((register, 0x4098, 8), (unique, 0x23700, 8)) | (register, 0x4098, 8) | (register, 0x4098, 8), (unique, 0x23700, 8) | inferred |
| 10 | 0x46faa0 | (unique, 0x1000004c, 8) = ptrsub((const, 0x0, 8), (const, 0x9d2010, 8)) | (unique, 0x1000004c, 8) | (const, 0x0, 8), (const, 0x9d2010, 8) | inferred |
| 11 | 0x46faa0 | (unique, 0x10000070, 8) = cast((unique, 0x1000004c, 8)) | (unique, 0x10000070, 8) | (unique, 0x1000004c, 8) | inferred |
| 12 | 0x46faa0 | (unique, 0xe300, 8) = cast((unique, 0x10000078, 8)) | (unique, 0xe300, 8) | (unique, 0x10000078, 8) | inferred |
| 13 | 0x46faa4 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 14 | 0x46faa4 | if ((unique, 0x31600, 1)) goto (ram, 0x46fab8, 1) |  | (ram, 0x46fab8, 1), (unique, 0x31600, 1) | inferred |
| 15 | 0x46faa8 | (unique, 0x1000006c, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000006c, 4) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 16 | 0x46faa8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x8c, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x8c, 8) | inferred |
| 17 | 0x46faa8 | (unique, 0x4a100, 1) = subpiece((unique, 0x1000006c, 4), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x1000006c, 4), (const, 0x0, 4) | inferred |
| 18 | 0x46faac | (unique, 0x30c00, 1) = int_equal((unique, 0x10000047, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000047, 1), (const, 0x0, 1) | inferred |
| 19 | 0x46faac | if ((unique, 0x30c00, 1)) goto (ram, 0x46fab8, 1) |  | (ram, 0x46fab8, 1), (unique, 0x30c00, 1) | inferred |
| 20 | 0x46faac | (unique, 0x10000046, 1) = int_right((unique, 0x4a100, 1), (const, 0x2, 4)) | (unique, 0x10000046, 1) | (unique, 0x4a100, 1), (const, 0x2, 4) | inferred |
| 21 | 0x46faac | (unique, 0x10000047, 1) = int_and((unique, 0x10000046, 1), (const, 0x1, 1)) | (unique, 0x10000047, 1) | (unique, 0x10000046, 1), (const, 0x1, 1) | inferred |
| 22 | 0x46fab4 | (ram, 0x326f40, 8)((register, 0x4000, 8), (const, 0x0, 1)) |  | (ram, 0x326f40, 8), (register, 0x4000, 8), (const, 0x0, 1) | inferred |
| 23 | 0x46fab8 | (unique, 0x23700, 8) = (register, 0x4098, 8) + (const, 0x8, 8) | (unique, 0x23700, 8) | (register, 0x4098, 8), (const, 0x8, 8) | exact |
| 24 | 0x46fabc | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x5f0, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x5f0, 8) | inferred |
| 25 | 0x46fac0 | if ((register, 0x108, 1)) goto (ram, 0x46faa0, 1) |  | (ram, 0x46faa0, 1), (register, 0x108, 1) | inferred |
| 26 | 0x46facc | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 27 | 0x46fad0 | (unique, 0x10000088, 8) = (unique, 0x10000080, 8) + (register, 0x4098, 8) | (unique, 0x10000088, 8) | (unique, 0x10000080, 8), (register, 0x4098, 8) | exact |
| 28 | 0x46fad0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 29 | 0x46fad0 | (register, 0x4098, 8) = phi((register, 0x4098, 8), (unique, 0x23700, 8)) | (register, 0x4098, 8) | (register, 0x4098, 8), (unique, 0x23700, 8) | inferred |
| 30 | 0x46fad0 | (unique, 0x10000054, 8) = ptrsub((const, 0x0, 8), (const, 0x9d2010, 8)) | (unique, 0x10000054, 8) | (const, 0x0, 8), (const, 0x9d2010, 8) | inferred |
| 31 | 0x46fad0 | (unique, 0x10000080, 8) = cast((unique, 0x10000054, 8)) | (unique, 0x10000080, 8) | (unique, 0x10000054, 8) | inferred |
| 32 | 0x46fad0 | (unique, 0xe300, 8) = cast((unique, 0x10000088, 8)) | (unique, 0xe300, 8) | (unique, 0x10000088, 8) | inferred |
| 33 | 0x46fad4 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 34 | 0x46fad4 | if ((unique, 0x31600, 1)) goto (ram, 0x46fae4, 1) |  | (ram, 0x46fae4, 1), (unique, 0x31600, 1) | inferred |
| 35 | 0x46fad8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x4000, 8) | exact |
| 36 | 0x46fadc | (unique, 0x10000090, 8) = (register, 0x4040, 8) + (const, 0x108, 8) | (unique, 0x10000090, 8) | (register, 0x4040, 8), (const, 0x108, 8) | exact |
| 37 | 0x46fadc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 38 | 0x46fadc | (unique, 0xc200, 8) = cast((unique, 0x10000090, 8)) | (unique, 0xc200, 8) | (unique, 0x10000090, 8) | inferred |
| 39 | 0x46fae0 | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 40 | 0x46fae4 | (unique, 0x23700, 8) = (register, 0x4098, 8) + (const, 0x8, 8) | (unique, 0x23700, 8) | (register, 0x4098, 8), (const, 0x8, 8) | exact |
| 41 | 0x46fae8 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x5f0, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x5f0, 8) | inferred |
| 42 | 0x46faec | if ((register, 0x108, 1)) goto (ram, 0x46fad0, 1) |  | (ram, 0x46fad0, 1), (register, 0x108, 1) | inferred |
| 43 | 0x46faf0 | (ram, 0x32ad00, 8)() |  | (ram, 0x32ad00, 8) | inferred |
| 44 | 0x46fafc | (ram, 0x31a440, 8)() |  | (ram, 0x31a440, 8) | inferred |
| 45 | 0x46fafc | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 11 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x46fa74\n0x46fa90"]
    BB1["Block 1\n0x46fa94\n0x46fa9c"]
    BB2["Block 2\n0x46faa0\n0x46faa4"]
    BB3["Block 3\n0x46faa8\n0x46faac"]
    BB4["Block 4\n0x46fab0\n0x46fab4"]
    BB5["Block 5\n0x46fab8\n0x46fac0"]
    BB6["Block 6\n0x46fac4\n0x46facc"]
    BB7["Block 7\n0x46fad0\n0x46fad4"]
    BB8["Block 8\n0x46fad8\n0x46fae0"]
    BB9["Block 9\n0x46fae4\n0x46faec"]
    BB10["Block 10\n0x46faf0\n0x46fafc"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB2
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x46fa74 | 0x46fa90 | 0 | 2 |
| 1 | 0x46fa94 | 0x46fa9c | 1 | 1 |
| 2 | 0x46faa0 | 0x46faa4 | 2 | 2 |
| 3 | 0x46faa8 | 0x46faac | 1 | 2 |
| 4 | 0x46fab0 | 0x46fab4 | 1 | 1 |
| 5 | 0x46fab8 | 0x46fac0 | 3 | 2 |
| 6 | 0x46fac4 | 0x46facc | 2 | 1 |
| 7 | 0x46fad0 | 0x46fad4 | 2 | 2 |
| 8 | 0x46fad8 | 0x46fae0 | 1 | 1 |
| 9 | 0x46fae4 | 0x46faec | 2 | 2 |
| 10 | 0x46faf0 | 0x46fafc | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 11 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x46fa74\n0x46fa93"]
    BB1["Block 1\n0x46fa94\n0x46fa9f"]
    BB2["Block 2\n0x46faa0\n0x46faa7"]
    BB3["Block 3\n0x46faa8\n0x46faaf"]
    BB4["Block 4\n0x46fab0\n0x46fab7"]
    BB5["Block 5\n0x46fab8\n0x46fac3"]
    BB6["Block 6\n0x46fac4\n0x46facf"]
    BB7["Block 7\n0x46fad0\n0x46fad7"]
    BB8["Block 8\n0x46fad8\n0x46fae3"]
    BB9["Block 9\n0x46fae4\n0x46faef"]
    BB10["Block 10\n0x46faf0\n0x46faff"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB2
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB7
    BB9 -->|"FALL THROUGH"| BB10
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x46fa74 | 0x46fa93 | 8 |
| 1 | 0x46fa94 | 0x46fa9f | 3 |
| 2 | 0x46faa0 | 0x46faa7 | 2 |
| 3 | 0x46faa8 | 0x46faaf | 2 |
| 4 | 0x46fab0 | 0x46fab7 | 2 |
| 5 | 0x46fab8 | 0x46fac3 | 3 |
| 6 | 0x46fac4 | 0x46facf | 3 |
| 7 | 0x46fad0 | 0x46fad7 | 2 |
| 8 | 0x46fad8 | 0x46fae3 | 3 |
| 9 | 0x46fae4 | 0x46faef | 3 |
| 10 | 0x46faf0 | 0x46faff | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 2 | 5 |
| 0 | 6 |
| 6 | 7 |
| 7 | 8 |
| 7 | 9 |
| 9 | 10 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x46f018, 8) |
| call_arg | callee: (ram, 0x32fa20, 8) |
| call_arg | callee: (ram, 0x326f40, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x32ad00, 8) |
| call_arg | callee: (ram, 0x31a440, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Update["Update"]
    Update_caller["Update"]
    Update_caller --> Update
    SetupSteeringMode_callee["SetupSteeringMode"]
    Update -->|"call"| SetupSteeringMode_callee
    GetPad_callee["GetPad"]
    Update -->|"call"| GetPad_callee
    SetEnabled_callee["SetEnabled"]
    Update -->|"call"| SetEnabled_callee
    None_callee[""]
    Update --->|"indirect"| None_callee
    UpdateAll_callee["UpdateAll"]
    Update -->|"call"| UpdateAll_callee
    UpdateAll_callee["UpdateAll"]
    Update -->|"call"| UpdateAll_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Update` | `CTouchInterface` | `0x32cda0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetupSteeringMode` | `CTouchInterface` | `0x46f018` | `0x46fa80` | No | No |  |
| `GetPad` | `CPad` | `0x32fa20` | `0x46fa88` | No | Yes | GetPad |
| `SetEnabled` | `CWidget` | `0x326f40` | `0x46fab4` | No | Yes | SetEnabled |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x46fae0` | Yes | No |  |
| `UpdateAll` | `CTapEffect` | `0x32ad00` | `0x46faf0` | No | Yes | UpdateAll |
| `UpdateAll` | `CHoldEffect` | `0x31a440` | `0x46fafc` | No | Yes | UpdateAll |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x947780` | — | — | DATA | No | Yes |
| `0x32cdac` | CTouchInterface::Update | CTouchInterface | COMPUTED_CALL | Yes | Yes |
| `0x86f1d0` | — | — | INDIRECTION | No | Yes |
| `0x8a9c58` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CTouchInterface::Update | CTouchInterface | WRITE | Yes | Yes |

## Class Context: `CTouchInterface`

```mermaid
classDiagram
    class CTouchInterface {
        undefined ?
        DrawAll()
        IsSwipedLeft()
        GetWidgetPosition()
        SetWidgetTexture()
        IsTouchDown()
    }
    note "No inheritance relations found"
```

