# Function: `IsFinished`

> **Qualified Name:** `CTaskAllocator::IsFinished`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7696f0` |
| **Signature** | `bool IsFinished(CTaskAllocator * this, CPedGroupIntelligence * pGroupIntelligence)` |
| **Return Type** | `bool` |
| **Namespace** | `CTaskAllocator` |
| **Class** | `CTaskAllocator` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 20 |
| **Body Range** | `0x7696f0` .. `0x76973f` |

## Function Metadata

**Comment:**

taskallocator.cpp:387
DWARF DIE: 10a68df
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: bool IsFinished(CTaskAllocator * this, CPedGroupIntelligence * pGroupIntelligence)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7696f0
 * Qualified namespace: CTaskAllocator
 * Class / struct (namespace): CTaskAllocator
 * Signature: bool IsFinished(CTaskAllocator * this, CPedGroupIntelligence * pGroupIntelligence)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CPedGroupIntelligence * | CPedGroupIntelligence
 * TYPE: CTaskAllocator * | CTaskAllocator
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* taskallocator.cpp:387
   DWARF DIE: 10a68df
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: bool IsFinished(CTaskAllocator * this, CPedGroupIntelligence *
   pGroupIntelligence) */

bool __thiscall
CTaskAllocator::IsFinished(CTaskAllocator *this,CPedGroupIntelligence *pGroupIntelligence)

{
                    /* Unresolved local var: Int32 Index@[???] */
  if ((((pGroupIntelligence->m_pedTaskPairs[0].m_pTask == (CTask *)0x0) &&
       (pGroupIntelligence->m_pedTaskPairs[1].m_pTask == (CTask *)0x0)) &&
      (pGroupIntelligence->m_pedTaskPairs[2].m_pTask == (CTask *)0x0)) &&
     (((pGroupIntelligence->m_pedTaskPairs[3].m_pTask == (CTask *)0x0 &&
       (pGroupIntelligence->m_pedTaskPairs[4].m_pTask == (CTask *)0x0)) &&
      ((pGroupIntelligence->m_pedTaskPairs[5].m_pTask == (CTask *)0x0 &&
       (pGroupIntelligence->m_pedTaskPairs[6].m_pTask == (CTask *)0x0)))))) {
    return pGroupIntelligence->m_pedTaskPairs[7].m_pTask == (CTask *)0x0;
  }
  return false;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7696f0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x7696f0` | **PTRSUB** | `(unique, 0x1000000e, 8)` | `(register, 0x4008, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7696f0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000000e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x7696f4` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 4 | `0x7696f4` | **CBRANCH** | `` | `(ram, 0x769728, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 5 | `0x7696f8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 6 | `0x7696f8` | **PTRSUB** | `(unique, 0x1000001e, 8)` | `(register, 0x4008, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x7696f8` | **PTRADD** | `(unique, 0x10000096, 8)` | `(unique, 0x1000001e, 8), (const, 0x1, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 8 | `0x7696f8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000096, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x7696fc` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 10 | `0x7696fc` | **CBRANCH** | `` | `(ram, 0x769728, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 11 | `0x769700` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 12 | `0x769700` | **PTRSUB** | `(unique, 0x1000002e, 8)` | `(register, 0x4008, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x769700` | **PTRADD** | `(unique, 0x100000a6, 8)` | `(unique, 0x1000002e, 8), (const, 0x2, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 14 | `0x769700` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000a6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x769704` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 16 | `0x769704` | **CBRANCH** | `` | `(ram, 0x769728, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 17 | `0x769708` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 18 | `0x769708` | **PTRSUB** | `(unique, 0x1000003e, 8)` | `(register, 0x4008, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x769708` | **PTRADD** | `(unique, 0x100000b6, 8)` | `(unique, 0x1000003e, 8), (const, 0x3, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 20 | `0x769708` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000b6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x76970c` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 22 | `0x76970c` | **CBRANCH** | `` | `(ram, 0x769728, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 23 | `0x769710` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 24 | `0x769710` | **PTRSUB** | `(unique, 0x1000004e, 8)` | `(register, 0x4008, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x769710` | **PTRADD** | `(unique, 0x100000c6, 8)` | `(unique, 0x1000004e, 8), (const, 0x4, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 26 | `0x769710` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000c6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x769714` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 28 | `0x769714` | **CBRANCH** | `` | `(ram, 0x769728, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 29 | `0x769718` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 30 | `0x769718` | **PTRSUB** | `(unique, 0x1000005e, 8)` | `(register, 0x4008, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x769718` | **PTRADD** | `(unique, 0x100000d6, 8)` | `(unique, 0x1000005e, 8), (const, 0x5, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 32 | `0x769718` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000d6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x76971c` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 34 | `0x76971c` | **CBRANCH** | `` | `(ram, 0x769728, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 35 | `0x769720` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 36 | `0x769720` | **PTRSUB** | `(unique, 0x1000006e, 8)` | `(register, 0x4008, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x769720` | **PTRADD** | `(unique, 0x100000e6, 8)` | `(unique, 0x1000006e, 8), (const, 0x6, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 38 | `0x769720` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000e6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x769724` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 40 | `0x769724` | **CBRANCH** | `` | `(ram, 0x769730, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 41 | `0x76972c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 42 | `0x76972c` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 43 | `0x769730` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 44 | `0x769730` | **PTRSUB** | `(unique, 0x1000007e, 8)` | `(register, 0x4008, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x769730` | **PTRADD** | `(unique, 0x100000f6, 8)` | `(unique, 0x1000007e, 8), (const, 0x7, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 46 | `0x769730` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000f6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x769734` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 48 | `0x76973c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 49 | `0x76973c` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x108, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRADD | Pointer arithmetic with element-size scaling |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pGroupIntelligence | (register, 0x4008, 8) | ? | — | 62 | 76 | 14 |
| this | (register, 0x4000, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pGroupIntelligence | CPedGroupIntelligence * | 1 |
| this | CTaskAllocator * | 1 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 8

## Decompiler AST

Nodes: 110 | Edges: 109

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7696f0 | — |
| block_1 | BlockNode | B1 | 0x7696f8 | — |
| block_2 | BlockNode | B2 | 0x769700 | — |
| block_3 | BlockNode | B3 | 0x769708 | — |
| block_4 | BlockNode | B4 | 0x769710 | — |
| block_5 | BlockNode | B5 | 0x769718 | — |
| block_6 | BlockNode | B6 | 0x769720 | — |
| block_7 | BlockNode | B7 | 0x769730 | — |
| block_8 | BlockNode | B8 | 0x769728 | — |
| stmt_0 | StmtNode | load | 0x7696f0 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7696f0 | 1 |
| expr_3 | ExprNode | (unique, 0x1000000e, 8) (register, 0x4008, 8), (const, 0x18, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7696f0 | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000000e, 8), (const, 0x8, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7696f4 | 3 |
| expr_7 | ExprNode | (unique, 0x31400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | branch | 0x7696f4 | 4 |
| expr_9 | ExprNode | None (ram, 0x769728, 1), (unique, 0x31400, 1) | — | — |
| stmt_10 | StmtNode | load | 0x7696f8 | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7696f8 | 6 |
| expr_13 | ExprNode | (unique, 0x1000001e, 8) (register, 0x4008, 8), (const, 0x18, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7696f8 | 7 |
| expr_15 | ExprNode | (unique, 0x10000096, 8) (unique, 0x1000001e, 8), (const, 0x1, 8), (const, 0x2... | — | — |
| stmt_16 | StmtNode | assignment | 0x7696f8 | 8 |
| expr_17 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000096, 8), (const, 0x8, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x7696fc | 9 |
| expr_19 | ExprNode | (unique, 0x31400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | branch | 0x7696fc | 10 |
| expr_21 | ExprNode | None (ram, 0x769728, 1), (unique, 0x31400, 1) | — | — |
| stmt_22 | StmtNode | load | 0x769700 | 11 |
| expr_23 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x769700 | 12 |
| expr_25 | ExprNode | (unique, 0x1000002e, 8) (register, 0x4008, 8), (const, 0x18, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x769700 | 13 |
| expr_27 | ExprNode | (unique, 0x100000a6, 8) (unique, 0x1000002e, 8), (const, 0x2, 8), (const, 0x2... | — | — |
| stmt_28 | StmtNode | assignment | 0x769700 | 14 |
| expr_29 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000a6, 8), (const, 0x8, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x769704 | 15 |
| expr_31 | ExprNode | (unique, 0x31400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | branch | 0x769704 | 16 |
| expr_33 | ExprNode | None (ram, 0x769728, 1), (unique, 0x31400, 1) | — | — |
| stmt_34 | StmtNode | load | 0x769708 | 17 |
| expr_35 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x769708 | 18 |
| expr_37 | ExprNode | (unique, 0x1000003e, 8) (register, 0x4008, 8), (const, 0x18, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x769708 | 19 |
| expr_39 | ExprNode | (unique, 0x100000b6, 8) (unique, 0x1000003e, 8), (const, 0x3, 8), (const, 0x2... | — | — |
| stmt_40 | StmtNode | assignment | 0x769708 | 20 |
| expr_41 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000b6, 8), (const, 0x8, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x76970c | 21 |
| expr_43 | ExprNode | (unique, 0x31400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | branch | 0x76970c | 22 |
| expr_45 | ExprNode | None (ram, 0x769728, 1), (unique, 0x31400, 1) | — | — |
| stmt_46 | StmtNode | load | 0x769710 | 23 |
| expr_47 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x769710 | 24 |
| expr_49 | ExprNode | (unique, 0x1000004e, 8) (register, 0x4008, 8), (const, 0x18, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x769710 | 25 |
| expr_51 | ExprNode | (unique, 0x100000c6, 8) (unique, 0x1000004e, 8), (const, 0x4, 8), (const, 0x2... | — | — |
| stmt_52 | StmtNode | assignment | 0x769710 | 26 |
| expr_53 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000c6, 8), (const, 0x8, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x769714 | 27 |
| expr_55 | ExprNode | (unique, 0x31400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | branch | 0x769714 | 28 |
| expr_57 | ExprNode | None (ram, 0x769728, 1), (unique, 0x31400, 1) | — | — |
| stmt_58 | StmtNode | load | 0x769718 | 29 |
| expr_59 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x769718 | 30 |
| expr_61 | ExprNode | (unique, 0x1000005e, 8) (register, 0x4008, 8), (const, 0x18, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x769718 | 31 |
| expr_63 | ExprNode | (unique, 0x100000d6, 8) (unique, 0x1000005e, 8), (const, 0x5, 8), (const, 0x2... | — | — |
| stmt_64 | StmtNode | assignment | 0x769718 | 32 |
| expr_65 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000d6, 8), (const, 0x8, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x76971c | 33 |
| expr_67 | ExprNode | (unique, 0x31400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | branch | 0x76971c | 34 |
| expr_69 | ExprNode | None (ram, 0x769728, 1), (unique, 0x31400, 1) | — | — |
| stmt_70 | StmtNode | load | 0x769720 | 35 |
| expr_71 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x769720 | 36 |
| expr_73 | ExprNode | (unique, 0x1000006e, 8) (register, 0x4008, 8), (const, 0x18, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x769720 | 37 |
| expr_75 | ExprNode | (unique, 0x100000e6, 8) (unique, 0x1000006e, 8), (const, 0x6, 8), (const, 0x2... | — | — |
| stmt_76 | StmtNode | assignment | 0x769720 | 38 |
| expr_77 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000e6, 8), (const, 0x8, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x769724 | 39 |
| expr_79 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | branch | 0x769724 | 40 |
| expr_81 | ExprNode | None (ram, 0x769730, 1), (unique, 0x31600, 1) | — | — |
| stmt_82 | StmtNode | return | 0x76972c | 41 |
| expr_83 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x76972c | 42 |
| expr_85 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_86 | StmtNode | load | 0x769730 | 43 |
| expr_87 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x769730 | 44 |
| expr_89 | ExprNode | (unique, 0x1000007e, 8) (register, 0x4008, 8), (const, 0x18, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x769730 | 45 |
| expr_91 | ExprNode | (unique, 0x100000f6, 8) (unique, 0x1000007e, 8), (const, 0x7, 8), (const, 0x2... | — | — |
| stmt_92 | StmtNode | assignment | 0x769730 | 46 |
| expr_93 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000f6, 8), (const, 0x8, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x769734 | 47 |
| expr_95 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | return | 0x76973c | 48 |
| expr_97 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x76973c | 49 |
| expr_99 | ExprNode | (register, 0x4000, 1) (register, 0x108, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7696f0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x7696f0 | (unique, 0x1000000e, 8) = ptrsub((register, 0x4008, 8), (const, 0x18, 8)) | (unique, 0x1000000e, 8) | (register, 0x4008, 8), (const, 0x18, 8) | inferred |
| 2 | 0x7696f0 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000000e, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000000e, 8), (const, 0x8, 8) | inferred |
| 3 | 0x7696f4 | (unique, 0x31400, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 4 | 0x7696f4 | if ((unique, 0x31400, 1)) goto (ram, 0x769728, 1) |  | (ram, 0x769728, 1), (unique, 0x31400, 1) | inferred |
| 5 | 0x7696f8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 6 | 0x7696f8 | (unique, 0x1000001e, 8) = ptrsub((register, 0x4008, 8), (const, 0x18, 8)) | (unique, 0x1000001e, 8) | (register, 0x4008, 8), (const, 0x18, 8) | inferred |
| 7 | 0x7696f8 | (unique, 0x10000096, 8) = ptradd((unique, 0x1000001e, 8), (const, 0x1, 8), (const, 0x20, 8)) | (unique, 0x10000096, 8) | (unique, 0x1000001e, 8), (const, 0x1, 8), (const, 0x20, 8) | inferred |
| 8 | 0x7696f8 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000096, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000096, 8), (const, 0x8, 8) | inferred |
| 9 | 0x7696fc | (unique, 0x31400, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 10 | 0x7696fc | if ((unique, 0x31400, 1)) goto (ram, 0x769728, 1) |  | (ram, 0x769728, 1), (unique, 0x31400, 1) | inferred |
| 11 | 0x769700 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 12 | 0x769700 | (unique, 0x1000002e, 8) = ptrsub((register, 0x4008, 8), (const, 0x18, 8)) | (unique, 0x1000002e, 8) | (register, 0x4008, 8), (const, 0x18, 8) | inferred |
| 13 | 0x769700 | (unique, 0x100000a6, 8) = ptradd((unique, 0x1000002e, 8), (const, 0x2, 8), (const, 0x20, 8)) | (unique, 0x100000a6, 8) | (unique, 0x1000002e, 8), (const, 0x2, 8), (const, 0x20, 8) | inferred |
| 14 | 0x769700 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000a6, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000a6, 8), (const, 0x8, 8) | inferred |
| 15 | 0x769704 | (unique, 0x31400, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 16 | 0x769704 | if ((unique, 0x31400, 1)) goto (ram, 0x769728, 1) |  | (ram, 0x769728, 1), (unique, 0x31400, 1) | inferred |
| 17 | 0x769708 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 18 | 0x769708 | (unique, 0x1000003e, 8) = ptrsub((register, 0x4008, 8), (const, 0x18, 8)) | (unique, 0x1000003e, 8) | (register, 0x4008, 8), (const, 0x18, 8) | inferred |
| 19 | 0x769708 | (unique, 0x100000b6, 8) = ptradd((unique, 0x1000003e, 8), (const, 0x3, 8), (const, 0x20, 8)) | (unique, 0x100000b6, 8) | (unique, 0x1000003e, 8), (const, 0x3, 8), (const, 0x20, 8) | inferred |
| 20 | 0x769708 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000b6, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000b6, 8), (const, 0x8, 8) | inferred |
| 21 | 0x76970c | (unique, 0x31400, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 22 | 0x76970c | if ((unique, 0x31400, 1)) goto (ram, 0x769728, 1) |  | (ram, 0x769728, 1), (unique, 0x31400, 1) | inferred |
| 23 | 0x769710 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 24 | 0x769710 | (unique, 0x1000004e, 8) = ptrsub((register, 0x4008, 8), (const, 0x18, 8)) | (unique, 0x1000004e, 8) | (register, 0x4008, 8), (const, 0x18, 8) | inferred |
| 25 | 0x769710 | (unique, 0x100000c6, 8) = ptradd((unique, 0x1000004e, 8), (const, 0x4, 8), (const, 0x20, 8)) | (unique, 0x100000c6, 8) | (unique, 0x1000004e, 8), (const, 0x4, 8), (const, 0x20, 8) | inferred |
| 26 | 0x769710 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000c6, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000c6, 8), (const, 0x8, 8) | inferred |
| 27 | 0x769714 | (unique, 0x31400, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 28 | 0x769714 | if ((unique, 0x31400, 1)) goto (ram, 0x769728, 1) |  | (ram, 0x769728, 1), (unique, 0x31400, 1) | inferred |
| 29 | 0x769718 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 30 | 0x769718 | (unique, 0x1000005e, 8) = ptrsub((register, 0x4008, 8), (const, 0x18, 8)) | (unique, 0x1000005e, 8) | (register, 0x4008, 8), (const, 0x18, 8) | inferred |
| 31 | 0x769718 | (unique, 0x100000d6, 8) = ptradd((unique, 0x1000005e, 8), (const, 0x5, 8), (const, 0x20, 8)) | (unique, 0x100000d6, 8) | (unique, 0x1000005e, 8), (const, 0x5, 8), (const, 0x20, 8) | inferred |
| 32 | 0x769718 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000d6, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000d6, 8), (const, 0x8, 8) | inferred |
| 33 | 0x76971c | (unique, 0x31400, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 34 | 0x76971c | if ((unique, 0x31400, 1)) goto (ram, 0x769728, 1) |  | (ram, 0x769728, 1), (unique, 0x31400, 1) | inferred |
| 35 | 0x769720 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 36 | 0x769720 | (unique, 0x1000006e, 8) = ptrsub((register, 0x4008, 8), (const, 0x18, 8)) | (unique, 0x1000006e, 8) | (register, 0x4008, 8), (const, 0x18, 8) | inferred |
| 37 | 0x769720 | (unique, 0x100000e6, 8) = ptradd((unique, 0x1000006e, 8), (const, 0x6, 8), (const, 0x20, 8)) | (unique, 0x100000e6, 8) | (unique, 0x1000006e, 8), (const, 0x6, 8), (const, 0x20, 8) | inferred |
| 38 | 0x769720 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000e6, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000e6, 8), (const, 0x8, 8) | inferred |
| 39 | 0x769724 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 40 | 0x769724 | if ((unique, 0x31600, 1)) goto (ram, 0x769730, 1) |  | (ram, 0x769730, 1), (unique, 0x31600, 1) | inferred |
| 41 | 0x76972c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 42 | 0x76972c | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 43 | 0x769730 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 44 | 0x769730 | (unique, 0x1000007e, 8) = ptrsub((register, 0x4008, 8), (const, 0x18, 8)) | (unique, 0x1000007e, 8) | (register, 0x4008, 8), (const, 0x18, 8) | inferred |
| 45 | 0x769730 | (unique, 0x100000f6, 8) = ptradd((unique, 0x1000007e, 8), (const, 0x7, 8), (const, 0x20, 8)) | (unique, 0x100000f6, 8) | (unique, 0x1000007e, 8), (const, 0x7, 8), (const, 0x20, 8) | inferred |
| 46 | 0x769730 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000f6, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000f6, 8), (const, 0x8, 8) | inferred |
| 47 | 0x769734 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 48 | 0x76973c | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 49 | 0x76973c | (register, 0x4000, 1) = copy((register, 0x108, 1)) | (register, 0x4000, 1) | (register, 0x108, 1) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 9 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x7696f0\n0x7696f4"]
    BB1["Block 1\n0x7696f8\n0x7696fc"]
    BB2["Block 2\n0x769700\n0x769704"]
    BB3["Block 3\n0x769708\n0x76970c"]
    BB4["Block 4\n0x769710\n0x769714"]
    BB5["Block 5\n0x769718\n0x76971c"]
    BB6["Block 6\n0x769720\n0x769724"]
    BB7["Block 7\n0x769730\n0x76973c"]
    BB8["Block 8\n0x769728\n0x76972c"]
    BB0 -->|"branch false"| BB8
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB8
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB8
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB8
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB8
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7696f0 | 0x7696f4 | 0 | 2 |
| 1 | 0x7696f8 | 0x7696fc | 1 | 2 |
| 2 | 0x769700 | 0x769704 | 1 | 2 |
| 3 | 0x769708 | 0x76970c | 1 | 2 |
| 4 | 0x769710 | 0x769714 | 1 | 2 |
| 5 | 0x769718 | 0x76971c | 1 | 2 |
| 6 | 0x769720 | 0x769724 | 1 | 2 |
| 7 | 0x769730 | 0x76973c | 1 | 0 |
| 8 | 0x769728 | 0x76972c | 7 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 14

```mermaid
flowchart TD
    BB0["Block 0\n0x7696f0\n0x7696f7"]
    BB1["Block 1\n0x7696f8\n0x7696ff"]
    BB2["Block 2\n0x769700\n0x769707"]
    BB3["Block 3\n0x769708\n0x76970f"]
    BB4["Block 4\n0x769710\n0x769717"]
    BB5["Block 5\n0x769718\n0x76971f"]
    BB6["Block 6\n0x769720\n0x769727"]
    BB7["Block 7\n0x769728\n0x76972f"]
    BB8["Block 8\n0x769730\n0x76973f"]
    BB0 -->|"CONDITIONAL JUMP"| BB7
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB7
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB7
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB7
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7696f0 | 0x7696f7 | 2 |
| 1 | 0x7696f8 | 0x7696ff | 2 |
| 2 | 0x769700 | 0x769707 | 2 |
| 3 | 0x769708 | 0x76970f | 2 |
| 4 | 0x769710 | 0x769717 | 2 |
| 5 | 0x769718 | 0x76971f | 2 |
| 6 | 0x769720 | 0x769727 | 2 |
| 7 | 0x769728 | 0x76972f | 2 |
| 8 | 0x769730 | 0x76973f | 4 |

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

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pGroupIntelligence | CPedGroupIntelligence * |
| parameter | this | CTaskAllocator * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 12 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8845c0` | — | — | INDIRECTION | No | Yes |
| `0x901a80` | — | — | DATA | No | Yes |
| `0x93b8e8` | — | — | DATA | No | Yes |
| `0x93b930` | — | — | DATA | No | Yes |
| `0x93b978` | — | — | DATA | No | Yes |
| `0x93b9c0` | — | — | DATA | No | Yes |
| `0x93ba08` | — | — | DATA | No | Yes |
| `0x93ba50` | — | — | DATA | No | Yes |
| `0x93ba98` | — | — | DATA | No | Yes |
| `0x93bae0` | — | — | DATA | No | Yes |
| `0x93bb28` | — | — | DATA | No | Yes |

## Class Context: `CTaskAllocator`

```mermaid
classDiagram
    class CTaskAllocator {
        _func_int * * _vptr$CTaskAllocator
        operator_new()
        operator_new()
        operator_delete()
        virtual IsFinished()
        virtual ~CTaskAllocator()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93ba20`
