# Function: `ResetDamageStatus`

> **Qualified Name:** `CDamageManager::ResetDamageStatus`

| Property | Value |
| -------- | ----- |
| **Address** | `0x790934` |
| **Signature** | `void ResetDamageStatus(CDamageManager * this)` |
| **Return Type** | `void` |
| **Namespace** | `CDamageManager` |
| **Class** | `CDamageManager` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 5 |
| **Body Range** | `0x790934` .. `0x790947` |

## Function Metadata

**Comment:**

DamageMgr.cpp:102
DWARF DIE: 1127381
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void ResetDamageStatus(CDamageManager * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x790934
 * Qualified namespace: CDamageManager
 * Class / struct (namespace): CDamageManager
 * Signature: void ResetDamageStatus(CDamageManager * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CDamageManager * | CDamageManager
 */

/* DamageMgr.cpp:102
   DWARF DIE: 1127381
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void ResetDamageStatus(CDamageManager * this) */

void __thiscall CDamageManager::ResetDamageStatus(CDamageManager *this)

{
                    /* Unresolved local var: Int32 C@[???] */
  this->m_Lights = 0;
  this->m_Panels = 0;
  this->m_Door[5] = '\0';
  this->m_Door[3] = '\0';
  this->m_Door[4] = '\0';
  this->m_Engine = '\0';
  this->m_Wheel[0] = '\0';
  this->m_Wheel[1] = '\0';
  this->m_Wheel[2] = '\0';
  this->m_Wheel[3] = '\0';
  this->m_Door[0] = '\0';
  this->m_Door[1] = '\0';
  this->m_Door[2] = '\0';
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x790934` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000030, 8), (const, 0x0, 4)` | Store value to memory address |
| 1 | `0x790934` | **PTRSUB** | `(unique, 0x10000030, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x790934` | **PTRSUB** | `(unique, 0x10000038, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x790934` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000038, 8), (const, 0x0, 4)` | Store value to memory address |
| 4 | `0x790938` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 5 | `0x790938` | **PTRSUB** | `(unique, 0x10000008, 8)` | `(register, 0x4000, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x790938` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000008, 8), (const, 0x5, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x79093c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000048, 8), (const, 0x0, 1)` | Store value to memory address |
| 8 | `0x79093c` | **PTRSUB** | `(unique, 0x10000040, 8)` | `(register, 0x4000, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x79093c` | **PTRADD** | `(unique, 0x10000048, 8)` | `(unique, 0x10000040, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 10 | `0x79093c` | **PTRSUB** | `(unique, 0x10000050, 8)` | `(register, 0x4000, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x79093c` | **PTRADD** | `(unique, 0x10000058, 8)` | `(unique, 0x10000050, 8), (const, 0x4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 12 | `0x79093c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000058, 8), (const, 0x0, 1)` | Store value to memory address |
| 13 | `0x790940` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000060, 8), (const, 0x0, 1)` | Store value to memory address |
| 14 | `0x790940` | **PTRSUB** | `(unique, 0x10000060, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x790940` | **PTRSUB** | `(unique, 0x10000068, 8)` | `(register, 0x4000, 8), (const, 0x5, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x790940` | **PTRADD** | `(unique, 0x10000070, 8)` | `(unique, 0x10000068, 8), (const, 0x0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x790940` | **PTRSUB** | `(unique, 0x10000078, 8)` | `(register, 0x4000, 8), (const, 0x5, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x790940` | **PTRADD** | `(unique, 0x10000080, 8)` | `(unique, 0x10000078, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 19 | `0x790940` | **PTRSUB** | `(unique, 0x10000088, 8)` | `(register, 0x4000, 8), (const, 0x5, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x790940` | **PTRADD** | `(unique, 0x10000090, 8)` | `(unique, 0x10000088, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 21 | `0x790940` | **PTRSUB** | `(unique, 0x10000098, 8)` | `(register, 0x4000, 8), (const, 0x5, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x790940` | **PTRADD** | `(unique, 0x100000a0, 8)` | `(unique, 0x10000098, 8), (const, 0x3, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 23 | `0x790940` | **PTRSUB** | `(unique, 0x100000a8, 8)` | `(register, 0x4000, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x790940` | **PTRADD** | `(unique, 0x100000b0, 8)` | `(unique, 0x100000a8, 8), (const, 0x0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 25 | `0x790940` | **PTRSUB** | `(unique, 0x100000b8, 8)` | `(register, 0x4000, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x790940` | **PTRADD** | `(unique, 0x100000c0, 8)` | `(unique, 0x100000b8, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 27 | `0x790940` | **PTRSUB** | `(unique, 0x100000c8, 8)` | `(register, 0x4000, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x790940` | **PTRADD** | `(unique, 0x100000d0, 8)` | `(unique, 0x100000c8, 8), (const, 0x2, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 29 | `0x790940` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000070, 8), (const, 0x0, 1)` | Store value to memory address |
| 30 | `0x790940` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000080, 8), (const, 0x0, 1)` | Store value to memory address |
| 31 | `0x790940` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000090, 8), (const, 0x0, 1)` | Store value to memory address |
| 32 | `0x790940` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000a0, 8), (const, 0x0, 1)` | Store value to memory address |
| 33 | `0x790940` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000b0, 8), (const, 0x0, 1)` | Store value to memory address |
| 34 | `0x790940` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000c0, 8), (const, 0x0, 1)` | Store value to memory address |
| 35 | `0x790940` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000d0, 8), (const, 0x0, 1)` | Store value to memory address |
| 36 | `0x790944` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| STORE | Store value to memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 20 | 46 | 26 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CDamageManager * | 1 |

### SSA Def-Use Graph

Nodes: 1 | Edges: 13

## Decompiler AST

Nodes: 76 | Edges: 75

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x790934 | — |
| stmt_0 | StmtNode | store | 0x790934 | 0 |
| expr_1 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000030, 8), (const, 0x0, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x790934 | 1 |
| expr_3 | ExprNode | (unique, 0x10000030, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x790934 | 2 |
| expr_5 | ExprNode | (unique, 0x10000038, 8) (register, 0x4000, 8), (const, 0x14, 8) | — | — |
| stmt_6 | StmtNode | store | 0x790934 | 3 |
| expr_7 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000038, 8), (const, 0x0, 4) | — | — |
| stmt_8 | StmtNode | store | 0x790938 | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x790938 | 5 |
| expr_11 | ExprNode | (unique, 0x10000008, 8) (register, 0x4000, 8), (const, 0x9, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x790938 | 6 |
| expr_13 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000008, 8), (const, 0x5, 8), (const, 0x1, 8) | — | — |
| stmt_14 | StmtNode | store | 0x79093c | 7 |
| expr_15 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000048, 8), (const, 0x0, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x79093c | 8 |
| expr_17 | ExprNode | (unique, 0x10000040, 8) (register, 0x4000, 8), (const, 0x9, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x79093c | 9 |
| expr_19 | ExprNode | (unique, 0x10000048, 8) (unique, 0x10000040, 8), (const, 0x3, 8), (const, 0x1... | — | — |
| stmt_20 | StmtNode | assignment | 0x79093c | 10 |
| expr_21 | ExprNode | (unique, 0x10000050, 8) (register, 0x4000, 8), (const, 0x9, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x79093c | 11 |
| expr_23 | ExprNode | (unique, 0x10000058, 8) (unique, 0x10000050, 8), (const, 0x4, 8), (const, 0x1... | — | — |
| stmt_24 | StmtNode | store | 0x79093c | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000058, 8), (const, 0x0, 1) | — | — |
| stmt_26 | StmtNode | store | 0x790940 | 13 |
| expr_27 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000060, 8), (const, 0x0, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x790940 | 14 |
| expr_29 | ExprNode | (unique, 0x10000060, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x790940 | 15 |
| expr_31 | ExprNode | (unique, 0x10000068, 8) (register, 0x4000, 8), (const, 0x5, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x790940 | 16 |
| expr_33 | ExprNode | (unique, 0x10000070, 8) (unique, 0x10000068, 8), (const, 0x0, 8), (const, 0x1... | — | — |
| stmt_34 | StmtNode | assignment | 0x790940 | 17 |
| expr_35 | ExprNode | (unique, 0x10000078, 8) (register, 0x4000, 8), (const, 0x5, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x790940 | 18 |
| expr_37 | ExprNode | (unique, 0x10000080, 8) (unique, 0x10000078, 8), (const, 0x1, 8), (const, 0x1... | — | — |
| stmt_38 | StmtNode | assignment | 0x790940 | 19 |
| expr_39 | ExprNode | (unique, 0x10000088, 8) (register, 0x4000, 8), (const, 0x5, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x790940 | 20 |
| expr_41 | ExprNode | (unique, 0x10000090, 8) (unique, 0x10000088, 8), (const, 0x2, 8), (const, 0x1... | — | — |
| stmt_42 | StmtNode | assignment | 0x790940 | 21 |
| expr_43 | ExprNode | (unique, 0x10000098, 8) (register, 0x4000, 8), (const, 0x5, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x790940 | 22 |
| expr_45 | ExprNode | (unique, 0x100000a0, 8) (unique, 0x10000098, 8), (const, 0x3, 8), (const, 0x1... | — | — |
| stmt_46 | StmtNode | assignment | 0x790940 | 23 |
| expr_47 | ExprNode | (unique, 0x100000a8, 8) (register, 0x4000, 8), (const, 0x9, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x790940 | 24 |
| expr_49 | ExprNode | (unique, 0x100000b0, 8) (unique, 0x100000a8, 8), (const, 0x0, 8), (const, 0x1... | — | — |
| stmt_50 | StmtNode | assignment | 0x790940 | 25 |
| expr_51 | ExprNode | (unique, 0x100000b8, 8) (register, 0x4000, 8), (const, 0x9, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x790940 | 26 |
| expr_53 | ExprNode | (unique, 0x100000c0, 8) (unique, 0x100000b8, 8), (const, 0x1, 8), (const, 0x1... | — | — |
| stmt_54 | StmtNode | assignment | 0x790940 | 27 |
| expr_55 | ExprNode | (unique, 0x100000c8, 8) (register, 0x4000, 8), (const, 0x9, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x790940 | 28 |
| expr_57 | ExprNode | (unique, 0x100000d0, 8) (unique, 0x100000c8, 8), (const, 0x2, 8), (const, 0x1... | — | — |
| stmt_58 | StmtNode | store | 0x790940 | 29 |
| expr_59 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000070, 8), (const, 0x0, 1) | — | — |
| stmt_60 | StmtNode | store | 0x790940 | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000080, 8), (const, 0x0, 1) | — | — |
| stmt_62 | StmtNode | store | 0x790940 | 31 |
| expr_63 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000090, 8), (const, 0x0, 1) | — | — |
| stmt_64 | StmtNode | store | 0x790940 | 32 |
| expr_65 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000a0, 8), (const, 0x0, 1) | — | — |
| stmt_66 | StmtNode | store | 0x790940 | 33 |
| expr_67 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000b0, 8), (const, 0x0, 1) | — | — |
| stmt_68 | StmtNode | store | 0x790940 | 34 |
| expr_69 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000c0, 8), (const, 0x0, 1) | — | — |
| stmt_70 | StmtNode | store | 0x790940 | 35 |
| expr_71 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000d0, 8), (const, 0x0, 1) | — | — |
| stmt_72 | StmtNode | return | 0x790944 | 36 |
| expr_73 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x790934 | *((unique, 0x10000030, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000030, 8), (const, 0x0, 4) | exact |
| 1 | 0x790934 | (unique, 0x10000030, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x10000030, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 2 | 0x790934 | (unique, 0x10000038, 8) = ptrsub((register, 0x4000, 8), (const, 0x14, 8)) | (unique, 0x10000038, 8) | (register, 0x4000, 8), (const, 0x14, 8) | inferred |
| 3 | 0x790934 | *((unique, 0x10000038, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000038, 8), (const, 0x0, 4) | exact |
| 4 | 0x790938 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 5 | 0x790938 | (unique, 0x10000008, 8) = ptrsub((register, 0x4000, 8), (const, 0x9, 8)) | (unique, 0x10000008, 8) | (register, 0x4000, 8), (const, 0x9, 8) | inferred |
| 6 | 0x790938 | (unique, 0xbc00, 8) = ptradd((unique, 0x10000008, 8), (const, 0x5, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000008, 8), (const, 0x5, 8), (const, 0x1, 8) | inferred |
| 7 | 0x79093c | *((unique, 0x10000048, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000048, 8), (const, 0x0, 1) | exact |
| 8 | 0x79093c | (unique, 0x10000040, 8) = ptrsub((register, 0x4000, 8), (const, 0x9, 8)) | (unique, 0x10000040, 8) | (register, 0x4000, 8), (const, 0x9, 8) | inferred |
| 9 | 0x79093c | (unique, 0x10000048, 8) = ptradd((unique, 0x10000040, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0x10000048, 8) | (unique, 0x10000040, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 10 | 0x79093c | (unique, 0x10000050, 8) = ptrsub((register, 0x4000, 8), (const, 0x9, 8)) | (unique, 0x10000050, 8) | (register, 0x4000, 8), (const, 0x9, 8) | inferred |
| 11 | 0x79093c | (unique, 0x10000058, 8) = ptradd((unique, 0x10000050, 8), (const, 0x4, 8), (const, 0x1, 8)) | (unique, 0x10000058, 8) | (unique, 0x10000050, 8), (const, 0x4, 8), (const, 0x1, 8) | inferred |
| 12 | 0x79093c | *((unique, 0x10000058, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000058, 8), (const, 0x0, 1) | exact |
| 13 | 0x790940 | *((unique, 0x10000060, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000060, 8), (const, 0x0, 1) | exact |
| 14 | 0x790940 | (unique, 0x10000060, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0x10000060, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 15 | 0x790940 | (unique, 0x10000068, 8) = ptrsub((register, 0x4000, 8), (const, 0x5, 8)) | (unique, 0x10000068, 8) | (register, 0x4000, 8), (const, 0x5, 8) | inferred |
| 16 | 0x790940 | (unique, 0x10000070, 8) = ptradd((unique, 0x10000068, 8), (const, 0x0, 8), (const, 0x1, 8)) | (unique, 0x10000070, 8) | (unique, 0x10000068, 8), (const, 0x0, 8), (const, 0x1, 8) | inferred |
| 17 | 0x790940 | (unique, 0x10000078, 8) = ptrsub((register, 0x4000, 8), (const, 0x5, 8)) | (unique, 0x10000078, 8) | (register, 0x4000, 8), (const, 0x5, 8) | inferred |
| 18 | 0x790940 | (unique, 0x10000080, 8) = ptradd((unique, 0x10000078, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x10000080, 8) | (unique, 0x10000078, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 19 | 0x790940 | (unique, 0x10000088, 8) = ptrsub((register, 0x4000, 8), (const, 0x5, 8)) | (unique, 0x10000088, 8) | (register, 0x4000, 8), (const, 0x5, 8) | inferred |
| 20 | 0x790940 | (unique, 0x10000090, 8) = ptradd((unique, 0x10000088, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0x10000090, 8) | (unique, 0x10000088, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 21 | 0x790940 | (unique, 0x10000098, 8) = ptrsub((register, 0x4000, 8), (const, 0x5, 8)) | (unique, 0x10000098, 8) | (register, 0x4000, 8), (const, 0x5, 8) | inferred |
| 22 | 0x790940 | (unique, 0x100000a0, 8) = ptradd((unique, 0x10000098, 8), (const, 0x3, 8), (const, 0x1, 8)) | (unique, 0x100000a0, 8) | (unique, 0x10000098, 8), (const, 0x3, 8), (const, 0x1, 8) | inferred |
| 23 | 0x790940 | (unique, 0x100000a8, 8) = ptrsub((register, 0x4000, 8), (const, 0x9, 8)) | (unique, 0x100000a8, 8) | (register, 0x4000, 8), (const, 0x9, 8) | inferred |
| 24 | 0x790940 | (unique, 0x100000b0, 8) = ptradd((unique, 0x100000a8, 8), (const, 0x0, 8), (const, 0x1, 8)) | (unique, 0x100000b0, 8) | (unique, 0x100000a8, 8), (const, 0x0, 8), (const, 0x1, 8) | inferred |
| 25 | 0x790940 | (unique, 0x100000b8, 8) = ptrsub((register, 0x4000, 8), (const, 0x9, 8)) | (unique, 0x100000b8, 8) | (register, 0x4000, 8), (const, 0x9, 8) | inferred |
| 26 | 0x790940 | (unique, 0x100000c0, 8) = ptradd((unique, 0x100000b8, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0x100000c0, 8) | (unique, 0x100000b8, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 27 | 0x790940 | (unique, 0x100000c8, 8) = ptrsub((register, 0x4000, 8), (const, 0x9, 8)) | (unique, 0x100000c8, 8) | (register, 0x4000, 8), (const, 0x9, 8) | inferred |
| 28 | 0x790940 | (unique, 0x100000d0, 8) = ptradd((unique, 0x100000c8, 8), (const, 0x2, 8), (const, 0x1, 8)) | (unique, 0x100000d0, 8) | (unique, 0x100000c8, 8), (const, 0x2, 8), (const, 0x1, 8) | inferred |
| 29 | 0x790940 | *((unique, 0x10000070, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000070, 8), (const, 0x0, 1) | exact |
| 30 | 0x790940 | *((unique, 0x10000080, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000080, 8), (const, 0x0, 1) | exact |
| 31 | 0x790940 | *((unique, 0x10000090, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000090, 8), (const, 0x0, 1) | exact |
| 32 | 0x790940 | *((unique, 0x100000a0, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100000a0, 8), (const, 0x0, 1) | exact |
| 33 | 0x790940 | *((unique, 0x100000b0, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100000b0, 8), (const, 0x0, 1) | exact |
| 34 | 0x790940 | *((unique, 0x100000c0, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100000c0, 8), (const, 0x0, 1) | exact |
| 35 | 0x790940 | *((unique, 0x100000d0, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100000d0, 8), (const, 0x0, 1) | exact |
| 36 | 0x790944 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x790934\n0x790944"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x790934 | 0x790944 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x790934\n0x790947"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x790934 | 0x790947 | 5 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CDamageManager * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000030, 8) |
| global_write | addr: (unique, 0x10000038, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x10000048, 8) |
| global_write | addr: (unique, 0x10000058, 8) |
| global_write | addr: (unique, 0x10000060, 8) |
| global_write | addr: (unique, 0x10000070, 8) |
| global_write | addr: (unique, 0x10000080, 8) |
| global_write | addr: (unique, 0x10000090, 8) |
| global_write | addr: (unique, 0x100000a0, 8) |
| global_write | addr: (unique, 0x100000b0, 8) |
| global_write | addr: (unique, 0x100000c0, 8) |
| global_write | addr: (unique, 0x100000d0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ResetDamageStatus["ResetDamageStatus"]
    ResetDamageStatus_caller["ResetDamageStatus"]
    ResetDamageStatus_caller --> ResetDamageStatus
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ResetDamageStatus` | `CDamageManager` | `0x321040` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9418d0` | — | — | DATA | No | Yes |
| `0x32104c` | CDamageManager::ResetDamageStatus | CDamageManager | COMPUTED_CALL | Yes | Yes |
| `0x8850b8` | — | — | INDIRECTION | No | Yes |
| `0x9049d8` | — | — | DATA | No | Yes |

## Class Context: `CDamageManager`

```mermaid
classDiagram
    class CDamageManager {
        float fWheelDamageEffect
        uint8 m_Engine
        uint8[4] m_Wheel
        uint8[6] m_Door
        uint32 m_Lights
        SetWheelStatus()
        GetCarNodeIndexFromDoor()
        ProgressPanelDamage()
        GetDoorStatus()
        GetCarNodeIndexFromPanel()
    }
    note "No inheritance relations found"
```

