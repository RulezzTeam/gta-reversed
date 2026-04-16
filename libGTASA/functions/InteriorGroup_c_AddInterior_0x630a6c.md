# Function: `AddInterior`

> **Qualified Name:** `InteriorGroup_c::AddInterior`

| Property | Value |
| -------- | ----- |
| **Address** | `0x630a6c` |
| **Signature** | `void AddInterior(InteriorGroup_c * this, Interior_c * pInterior)` |
| **Return Type** | `void` |
| **Namespace** | `InteriorGroup_c` |
| **Class** | `InteriorGroup_c` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 29 |
| **Body Range** | `0x630a6c` .. `0x630adf` |

## Function Metadata

**Comment:**

InteriorGroup.cpp:166
DWARF DIE: b495ff
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void AddInterior(InteriorGroup_c * this, Interior_c * pInterior)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x630a6c
 * Qualified namespace: InteriorGroup_c
 * Class / struct (namespace): InteriorGroup_c
 * Signature: void AddInterior(InteriorGroup_c * this, Interior_c * pInterior)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: Interior_c * | Interior_c
 * TYPE: InteriorGroup_c * | InteriorGroup_c
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* InteriorGroup.cpp:166
   DWARF DIE: b495ff
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void AddInterior(InteriorGroup_c * this, Interior_c * pInterior) */

void __thiscall InteriorGroup_c::AddInterior(InteriorGroup_c *this,Interior_c *pInterior)

{
  Interior_c **ppIVar1;
  
  ppIVar1 = this->m_pInteriors;
                    /* Begin: lexical_block_0
                       Unresolved local var: int32 i@[???] */
  if (((((*ppIVar1 == (Interior_c *)0x0) ||
        (ppIVar1 = this->m_pInteriors + 1, *ppIVar1 == (Interior_c *)0x0)) ||
       (ppIVar1 = this->m_pInteriors + 2, *ppIVar1 == (Interior_c *)0x0)) ||
      ((ppIVar1 = this->m_pInteriors + 3, *ppIVar1 == (Interior_c *)0x0 ||
       (ppIVar1 = this->m_pInteriors + 4, *ppIVar1 == (Interior_c *)0x0)))) ||
     ((ppIVar1 = this->m_pInteriors + 5, *ppIVar1 == (Interior_c *)0x0 ||
      ((ppIVar1 = this->m_pInteriors + 6, *ppIVar1 == (Interior_c *)0x0 ||
       (ppIVar1 = this->m_pInteriors + 7, *ppIVar1 == (Interior_c *)0x0)))))) {
    *ppIVar1 = pInterior;
    this->m_numInteriors = this->m_numInteriors + '\x01';
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x630a70` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 1 | `0x630a70` | **PTRSUB** | `(register, 0x4040, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x630a74` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3 | `0x630a74` | **CBRANCH** | `` | `(ram, 0x630acc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x630a7c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 5 | `0x630a7c` | **PTRSUB** | `(unique, 0x10000009, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x630a7c` | **PTRADD** | `(register, 0x4040, 8)` | `(unique, 0x10000009, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x630a80` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 8 | `0x630a80` | **CBRANCH** | `` | `(ram, 0x630acc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 9 | `0x630a88` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 10 | `0x630a88` | **PTRSUB** | `(unique, 0x10000019, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x630a88` | **PTRADD** | `(register, 0x4040, 8)` | `(unique, 0x10000019, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 12 | `0x630a8c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 13 | `0x630a8c` | **CBRANCH** | `` | `(ram, 0x630acc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 14 | `0x630a94` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 15 | `0x630a94` | **PTRSUB** | `(unique, 0x10000029, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x630a94` | **PTRADD** | `(register, 0x4040, 8)` | `(unique, 0x10000029, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x630a98` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 18 | `0x630a98` | **CBRANCH** | `` | `(ram, 0x630acc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 19 | `0x630aa0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 20 | `0x630aa0` | **PTRSUB** | `(unique, 0x10000039, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x630aa0` | **PTRADD** | `(register, 0x4040, 8)` | `(unique, 0x10000039, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 22 | `0x630aa4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 23 | `0x630aa4` | **CBRANCH** | `` | `(ram, 0x630acc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 24 | `0x630aac` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 25 | `0x630aac` | **PTRSUB** | `(unique, 0x10000049, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x630aac` | **PTRADD** | `(register, 0x4040, 8)` | `(unique, 0x10000049, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x630ab0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 28 | `0x630ab0` | **CBRANCH** | `` | `(ram, 0x630acc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 29 | `0x630ab8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 30 | `0x630ab8` | **PTRSUB** | `(unique, 0x10000059, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x630ab8` | **PTRADD** | `(register, 0x4040, 8)` | `(unique, 0x10000059, 8), (const, 0x6, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 32 | `0x630abc` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 33 | `0x630abc` | **CBRANCH** | `` | `(ram, 0x630acc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 34 | `0x630ac4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 35 | `0x630ac4` | **PTRSUB** | `(unique, 0x10000069, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x630ac4` | **PTRADD** | `(register, 0x4040, 8)` | `(unique, 0x10000069, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 37 | `0x630ac8` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 38 | `0x630ac8` | **CBRANCH** | `` | `(ram, 0x630adc, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 39 | `0x630acc` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x4008, 8)` | Store value to memory address |
| 40 | `0x630acc` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 41 | `0x630ad0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 42 | `0x630ad0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1b, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x630ad4` | **INT_ADD** | `(unique, 0x22f00, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer addition |
| 44 | `0x630ad8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x22f00, 1)` | Store value to memory address |
| 45 | `0x630ad8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1b, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x630adc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRADD | Pointer arithmetic with element-size scaling |
| STORE | Store value to memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pInterior | (register, 0x4008, 8) | ? | — | 41 | 41 | 0 |
| this | (register, 0x4000, 8) | ? | — | 89 | 105 | 16 |
| ppIVar1 | (register, 0x4040, 8) | ? | — | 41 | 76 | 35 |
| ppIVar1 | (register, 0x4040, 8) | ? | — | 2 | 89 | 87 |
| ppIVar1 | (register, 0x4040, 8) | ? | — | 7 | 106 | 99 |
| ppIVar1 | (register, 0x4040, 8) | ? | — | 12 | 107 | 95 |
| ppIVar1 | (register, 0x4040, 8) | ? | — | 17 | 108 | 91 |
| ppIVar1 | (register, 0x4040, 8) | ? | — | 22 | 109 | 87 |
| ppIVar1 | (register, 0x4040, 8) | ? | — | 27 | 110 | 83 |
| ppIVar1 | (register, 0x4040, 8) | ? | — | 32 | 111 | 79 |
| ppIVar1 | (register, 0x4040, 8) | ? | — | 37 | 112 | 75 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pInterior | Interior_c * | 1 |
| this | InteriorGroup_c * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| ppIVar1 | (register, 0x4040, 8) | 0x630acc | STORE@0x630acc |

### SSA Def-Use Graph

Nodes: 11 | Edges: 37

## Decompiler AST

Nodes: 105 | Edges: 104

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x630a6c | — |
| block_1 | BlockNode | B1 | 0x630a78 | — |
| block_2 | BlockNode | B2 | 0x630a84 | — |
| block_3 | BlockNode | B3 | 0x630a90 | — |
| block_4 | BlockNode | B4 | 0x630a9c | — |
| block_5 | BlockNode | B5 | 0x630aa8 | — |
| block_6 | BlockNode | B6 | 0x630ab4 | — |
| block_7 | BlockNode | B7 | 0x630ac0 | — |
| block_8 | BlockNode | B8 | 0x630acc | — |
| block_9 | BlockNode | B9 | 0x630adc | — |
| stmt_0 | StmtNode | load | 0x630a70 | 0 |
| expr_1 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x630a70 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x630a74 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x630a74 | 3 |
| expr_7 | ExprNode | None (ram, 0x630acc, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | load | 0x630a7c | 4 |
| expr_9 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x630a7c | 5 |
| expr_11 | ExprNode | (unique, 0x10000009, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x630a7c | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (unique, 0x10000009, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x630a80 | 7 |
| expr_15 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | branch | 0x630a80 | 8 |
| expr_17 | ExprNode | None (ram, 0x630acc, 1), (unique, 0x31600, 1) | — | — |
| stmt_18 | StmtNode | load | 0x630a88 | 9 |
| expr_19 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x630a88 | 10 |
| expr_21 | ExprNode | (unique, 0x10000019, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x630a88 | 11 |
| expr_23 | ExprNode | (register, 0x4040, 8) (unique, 0x10000019, 8), (const, 0x2, 8), (const, 0x8, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x630a8c | 12 |
| expr_25 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | branch | 0x630a8c | 13 |
| expr_27 | ExprNode | None (ram, 0x630acc, 1), (unique, 0x31600, 1) | — | — |
| stmt_28 | StmtNode | load | 0x630a94 | 14 |
| expr_29 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x630a94 | 15 |
| expr_31 | ExprNode | (unique, 0x10000029, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x630a94 | 16 |
| expr_33 | ExprNode | (register, 0x4040, 8) (unique, 0x10000029, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x630a98 | 17 |
| expr_35 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | branch | 0x630a98 | 18 |
| expr_37 | ExprNode | None (ram, 0x630acc, 1), (unique, 0x31600, 1) | — | — |
| stmt_38 | StmtNode | load | 0x630aa0 | 19 |
| expr_39 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x630aa0 | 20 |
| expr_41 | ExprNode | (unique, 0x10000039, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x630aa0 | 21 |
| expr_43 | ExprNode | (register, 0x4040, 8) (unique, 0x10000039, 8), (const, 0x4, 8), (const, 0x8, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x630aa4 | 22 |
| expr_45 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | branch | 0x630aa4 | 23 |
| expr_47 | ExprNode | None (ram, 0x630acc, 1), (unique, 0x31600, 1) | — | — |
| stmt_48 | StmtNode | load | 0x630aac | 24 |
| expr_49 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x630aac | 25 |
| expr_51 | ExprNode | (unique, 0x10000049, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x630aac | 26 |
| expr_53 | ExprNode | (register, 0x4040, 8) (unique, 0x10000049, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x630ab0 | 27 |
| expr_55 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | branch | 0x630ab0 | 28 |
| expr_57 | ExprNode | None (ram, 0x630acc, 1), (unique, 0x31600, 1) | — | — |
| stmt_58 | StmtNode | load | 0x630ab8 | 29 |
| expr_59 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x630ab8 | 30 |
| expr_61 | ExprNode | (unique, 0x10000059, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x630ab8 | 31 |
| expr_63 | ExprNode | (register, 0x4040, 8) (unique, 0x10000059, 8), (const, 0x6, 8), (const, 0x8, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x630abc | 32 |
| expr_65 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | branch | 0x630abc | 33 |
| expr_67 | ExprNode | None (ram, 0x630acc, 1), (unique, 0x31600, 1) | — | — |
| stmt_68 | StmtNode | load | 0x630ac4 | 34 |
| expr_69 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x630ac4 | 35 |
| expr_71 | ExprNode | (unique, 0x10000069, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x630ac4 | 36 |
| expr_73 | ExprNode | (register, 0x4040, 8) (unique, 0x10000069, 8), (const, 0x7, 8), (const, 0x8, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x630ac8 | 37 |
| expr_75 | ExprNode | (unique, 0x31400, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | branch | 0x630ac8 | 38 |
| expr_77 | ExprNode | None (ram, 0x630adc, 1), (unique, 0x31400, 1) | — | — |
| stmt_78 | StmtNode | store | 0x630acc | 39 |
| expr_79 | ExprNode | None (const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x4008, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x630acc | 40 |
| expr_81 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8), (register... | — | — |
| stmt_82 | StmtNode | load | 0x630ad0 | 41 |
| expr_83 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x630ad0 | 42 |
| expr_85 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1b, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x630ad4 | 43 |
| expr_87 | ExprNode | (unique, 0x22f00, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_88 | StmtNode | store | 0x630ad8 | 44 |
| expr_89 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x22f00, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x630ad8 | 45 |
| expr_91 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1b, 8) | — | — |
| stmt_92 | StmtNode | return | 0x630adc | 46 |
| expr_93 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x630a70 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 1 | 0x630a70 | (register, 0x4040, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (register, 0x4040, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 2 | 0x630a74 | (unique, 0x31600, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 3 | 0x630a74 | if ((unique, 0x31600, 1)) goto (ram, 0x630acc, 1) |  | (ram, 0x630acc, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x630a7c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 5 | 0x630a7c | (unique, 0x10000009, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000009, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 6 | 0x630a7c | (register, 0x4040, 8) = ptradd((unique, 0x10000009, 8), (const, 0x1, 8), (const, 0x8, 8)) | (register, 0x4040, 8) | (unique, 0x10000009, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 7 | 0x630a80 | (unique, 0x31600, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 8 | 0x630a80 | if ((unique, 0x31600, 1)) goto (ram, 0x630acc, 1) |  | (ram, 0x630acc, 1), (unique, 0x31600, 1) | inferred |
| 9 | 0x630a88 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 10 | 0x630a88 | (unique, 0x10000019, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000019, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 11 | 0x630a88 | (register, 0x4040, 8) = ptradd((unique, 0x10000019, 8), (const, 0x2, 8), (const, 0x8, 8)) | (register, 0x4040, 8) | (unique, 0x10000019, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 12 | 0x630a8c | (unique, 0x31600, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 13 | 0x630a8c | if ((unique, 0x31600, 1)) goto (ram, 0x630acc, 1) |  | (ram, 0x630acc, 1), (unique, 0x31600, 1) | inferred |
| 14 | 0x630a94 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 15 | 0x630a94 | (unique, 0x10000029, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000029, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 16 | 0x630a94 | (register, 0x4040, 8) = ptradd((unique, 0x10000029, 8), (const, 0x3, 8), (const, 0x8, 8)) | (register, 0x4040, 8) | (unique, 0x10000029, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 17 | 0x630a98 | (unique, 0x31600, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 18 | 0x630a98 | if ((unique, 0x31600, 1)) goto (ram, 0x630acc, 1) |  | (ram, 0x630acc, 1), (unique, 0x31600, 1) | inferred |
| 19 | 0x630aa0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 20 | 0x630aa0 | (unique, 0x10000039, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000039, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 21 | 0x630aa0 | (register, 0x4040, 8) = ptradd((unique, 0x10000039, 8), (const, 0x4, 8), (const, 0x8, 8)) | (register, 0x4040, 8) | (unique, 0x10000039, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 22 | 0x630aa4 | (unique, 0x31600, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 23 | 0x630aa4 | if ((unique, 0x31600, 1)) goto (ram, 0x630acc, 1) |  | (ram, 0x630acc, 1), (unique, 0x31600, 1) | inferred |
| 24 | 0x630aac | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 25 | 0x630aac | (unique, 0x10000049, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000049, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 26 | 0x630aac | (register, 0x4040, 8) = ptradd((unique, 0x10000049, 8), (const, 0x5, 8), (const, 0x8, 8)) | (register, 0x4040, 8) | (unique, 0x10000049, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 27 | 0x630ab0 | (unique, 0x31600, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 28 | 0x630ab0 | if ((unique, 0x31600, 1)) goto (ram, 0x630acc, 1) |  | (ram, 0x630acc, 1), (unique, 0x31600, 1) | inferred |
| 29 | 0x630ab8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 30 | 0x630ab8 | (unique, 0x10000059, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000059, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 31 | 0x630ab8 | (register, 0x4040, 8) = ptradd((unique, 0x10000059, 8), (const, 0x6, 8), (const, 0x8, 8)) | (register, 0x4040, 8) | (unique, 0x10000059, 8), (const, 0x6, 8), (const, 0x8, 8) | inferred |
| 32 | 0x630abc | (unique, 0x31600, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 33 | 0x630abc | if ((unique, 0x31600, 1)) goto (ram, 0x630acc, 1) |  | (ram, 0x630acc, 1), (unique, 0x31600, 1) | inferred |
| 34 | 0x630ac4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 35 | 0x630ac4 | (unique, 0x10000069, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x10000069, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 36 | 0x630ac4 | (register, 0x4040, 8) = ptradd((unique, 0x10000069, 8), (const, 0x7, 8), (const, 0x8, 8)) | (register, 0x4040, 8) | (unique, 0x10000069, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 37 | 0x630ac8 | (unique, 0x31400, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 38 | 0x630ac8 | if ((unique, 0x31400, 1)) goto (ram, 0x630adc, 1) |  | (ram, 0x630adc, 1), (unique, 0x31400, 1) | inferred |
| 39 | 0x630acc | *((register, 0x4040, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (register, 0x4040, 8), (register, 0x4008, 8) | exact |
| 40 | 0x630acc | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8), (register, 0x4040, 8)... | inferred |
| 41 | 0x630ad0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 42 | 0x630ad0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1b, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1b, 8) | inferred |
| 43 | 0x630ad4 | (unique, 0x22f00, 1) = (unique, 0x4a100, 1) + (const, 0x1, 1) | (unique, 0x22f00, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | exact |
| 44 | 0x630ad8 | *((unique, 0xbc00, 8)) = (unique, 0x22f00, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x22f00, 1) | exact |
| 45 | 0x630ad8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1b, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1b, 8) | inferred |
| 46 | 0x630adc | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x630a6c\n0x630a74"]
    BB1["Block 1\n0x630a78\n0x630a80"]
    BB2["Block 2\n0x630a84\n0x630a8c"]
    BB3["Block 3\n0x630a90\n0x630a98"]
    BB4["Block 4\n0x630a9c\n0x630aa4"]
    BB5["Block 5\n0x630aa8\n0x630ab0"]
    BB6["Block 6\n0x630ab4\n0x630abc"]
    BB7["Block 7\n0x630ac0\n0x630ac8"]
    BB8["Block 8\n0x630acc\n0x630ad8"]
    BB9["Block 9\n0x630adc\n0x630adc"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB8
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB8
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB8
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB8
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB8
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB8
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x630a6c | 0x630a74 | 0 | 2 |
| 1 | 0x630a78 | 0x630a80 | 1 | 2 |
| 2 | 0x630a84 | 0x630a8c | 1 | 2 |
| 3 | 0x630a90 | 0x630a98 | 1 | 2 |
| 4 | 0x630a9c | 0x630aa4 | 1 | 2 |
| 5 | 0x630aa8 | 0x630ab0 | 1 | 2 |
| 6 | 0x630ab4 | 0x630abc | 1 | 2 |
| 7 | 0x630ac0 | 0x630ac8 | 1 | 2 |
| 8 | 0x630acc | 0x630ad8 | 8 | 1 |
| 9 | 0x630adc | 0x630adc | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 10 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x630a6c\n0x630a77"]
    BB1["Block 1\n0x630a78\n0x630a83"]
    BB2["Block 2\n0x630a84\n0x630a8f"]
    BB3["Block 3\n0x630a90\n0x630a9b"]
    BB4["Block 4\n0x630a9c\n0x630aa7"]
    BB5["Block 5\n0x630aa8\n0x630ab3"]
    BB6["Block 6\n0x630ab4\n0x630abf"]
    BB7["Block 7\n0x630ac0\n0x630acb"]
    BB8["Block 8\n0x630acc\n0x630adb"]
    BB9["Block 9\n0x630adc\n0x630adf"]
    BB0 -->|"CONDITIONAL JUMP"| BB8
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB8
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB8
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB8
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB8
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x630a6c | 0x630a77 | 3 |
| 1 | 0x630a78 | 0x630a83 | 3 |
| 2 | 0x630a84 | 0x630a8f | 3 |
| 3 | 0x630a90 | 0x630a9b | 3 |
| 4 | 0x630a9c | 0x630aa7 | 3 |
| 5 | 0x630aa8 | 0x630ab3 | 3 |
| 6 | 0x630ab4 | 0x630abf | 3 |
| 7 | 0x630ac0 | 0x630acb | 3 |
| 8 | 0x630acc | 0x630adb | 4 |
| 9 | 0x630adc | 0x630adf | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 0 | 8 |
| 0 | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pInterior | Interior_c * |
| parameter | this | InteriorGroup_c * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    AddInterior["AddInterior"]
    AddInterior_caller["AddInterior"]
    AddInterior_caller --> AddInterior
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AddInterior` | `InteriorGroup_c` | `0x32f440` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x948ad0` | — | — | DATA | No | Yes |
| `0x32f44c` | InteriorGroup_c::AddInterior | InteriorGroup_c | COMPUTED_CALL | Yes | Yes |
| `0x87a730` | — | — | INDIRECTION | No | Yes |
| `0x8d85d0` | — | — | DATA | No | Yes |

## Class Context: `InteriorGroup_c`

```mermaid
classDiagram
    class InteriorGroup_c {
        ListItem_c super_ListItem_c
        CEntity * m_pEntity
        int8 m_id
        int8 m_groupId
        int8 m_groupType
        Exit()
        Setup()
        FindInteriorInfo()
        Init()
        GetPed()
    }
    note "No inheritance relations found"
```

