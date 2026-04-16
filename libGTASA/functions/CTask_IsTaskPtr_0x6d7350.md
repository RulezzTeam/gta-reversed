# Function: `IsTaskPtr`

> **Qualified Name:** `CTask::IsTaskPtr`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6d7350` |
| **Signature** | `bool IsTaskPtr(void * pData)` |
| **Return Type** | `bool` |
| **Namespace** | `CTask` |
| **Class** | `CTask` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 29 |
| **Body Range** | `0x6d7350` .. `0x6d73c3` |

## Function Metadata

**Comment:**

Task.cpp:19
DWARF DIE: e7c444
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6d7350
 * Qualified namespace: CTask
 * Class / struct (namespace): CTask
 * Signature: bool IsTaskPtr(void * pData)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: uint8 * | uint8
 * TYPE: int | int
 * TYPE: long | long
 * TYPE: void * | void
 */

/* Task.cpp:19
   DWARF DIE: e7c444
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=??? */

bool CTask::IsTaskPtr(void *pData)

{
  int iVar1;
  uint8 *puVar2;
  long lVar3;
  
                    /* Unresolved local var: CTaskPool * pool@[???]
                       Unresolved local var: int32 i@[???]
                       Unresolved local var: CTask * pTask@[???]
                       Begin: inline CTaskPool * GetTaskPool(void) */
                    /* Begin: inline int32 GetSize(CPool<CTask,_char_[168]> * this) */
  iVar1 = CPools::ms_pTaskPool->m_nSize;
  if (iVar1 != 0) {
    lVar3 = (long)iVar1 * 0xa8;
    puVar2 = CPools::ms_pTaskPool->m_aFlags + iVar1;
    do {
      lVar3 = lVar3 + -0xa8;
      puVar2 = puVar2 + -1;
                    /* Begin: inline CTask * GetSlot(CPool<CTask,_char_[168]> * this, int32 index)
                        */
      if (((-1 < (char)*puVar2) && ((StorageType *)-lVar3 != CPools::ms_pTaskPool->m_aStorage)) &&
         ((long)pData - (long)CPools::ms_pTaskPool->m_aStorage == lVar3)) {
        return true;
      }
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  return false;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6d735c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1 | `0x6d735c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0xcc3be8, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6d7360` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 3 | `0x6d7360` | **CBRANCH** | `` | `(ram, 0x6d73b4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 4 | `0x6d7364` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 5 | `0x6d7364` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xcc3be8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x6d7368` | **INT_SEXT** | `(register, 0x4058, 8)` | `(unique, 0x48f00, 4)` | Sign-extend integer to a larger bit-width |
| 7 | `0x6d7370` | **INT_MULT** | `(register, 0x4060, 8)` | `(register, 0x4058, 8), (const, 0xa8, 8)` | Integer multiplication |
| 8 | `0x6d7374` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4050, 8), (register, 0x4058, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 9 | `0x6d7378` | **PTRADD** | `(register, 0x4050, 8)` | `(unique, 0x10000040, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 10 | `0x6d737c` | **INT_ADD** | `(register, 0x4058, 8)` | `(unique, 0x10000048, 8), (const, 0xffffffffffffff58, 8)` | Integer addition |
| 11 | `0x6d7380` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (register, 0x4050, 8)` | Load value from memory address |
| 12 | `0x6d7380` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(unique, 0x48f00, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x6d7380` | **MULTIEQUAL** | `(unique, 0x10000040, 8)` | `(unique, 0x24100, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x6d7380` | **MULTIEQUAL** | `(unique, 0x10000048, 8)` | `(register, 0x4060, 8), (register, 0x4058, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x6d7384` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xff, 1), (unique, 0x1000006b, 1)` | Signed integer less-than (<) |
| 16 | `0x6d7384` | **CBRANCH** | `` | `(ram, 0x6d73a4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 17 | `0x6d7384` | **CAST** | `(unique, 0x1000006b, 1)` | `(unique, 0x4ab00, 1)` | Type cast without changing bit representation |
| 18 | `0x6d7388` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0x10000063, 8)` | Load value from memory address |
| 19 | `0x6d7388` | **PTRSUB** | `(unique, 0x10000063, 8)` | `(ram, 0xcc3be8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x6d7390` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x10000010, 8), (register, 0x4060, 8)` | Integer inequality comparison (!=) |
| 21 | `0x6d7390` | **INT_2COMP** | `(unique, 0x1000006c, 8)` | `(register, 0x4058, 8)` | Two's complement negation (unary minus) |
| 22 | `0x6d7390` | **CAST** | `(unique, 0x10000010, 8)` | `(unique, 0x1000006c, 8)` | Type cast without changing bit representation |
| 23 | `0x6d7394` | **CBRANCH** | `` | `(ram, 0x6d73a4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 24 | `0x6d7398` | **INT_SUB** | `(register, 0x4060, 8)` | `(unique, 0x10000074, 8), (unique, 0x1000007c, 8)` | Integer subtraction |
| 25 | `0x6d7398` | **CAST** | `(unique, 0x10000074, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 26 | `0x6d7398` | **CAST** | `(unique, 0x1000007c, 8)` | `(register, 0x4060, 8)` | Type cast without changing bit representation |
| 27 | `0x6d739c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4060, 8), (register, 0x4058, 8)` | Integer equality comparison (==) |
| 28 | `0x6d73a0` | **CBRANCH** | `` | `(ram, 0x6d73bc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 29 | `0x6d73a8` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x4048, 4), (const, 0xffffffff, 4)` | Integer addition |
| 30 | `0x6d73b0` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 31 | `0x6d73b0` | **CBRANCH** | `` | `(ram, 0x6d7380, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 32 | `0x6d73b8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 33 | `0x6d73b8` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 34 | `0x6d73b8` | **COPY** | `(ram, 0xcc3be8, 8)` | `(ram, 0xcc3be8, 8)` | Direct copy/assignment of a value |
| 35 | `0x6d73c0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 36 | `0x6d73c0` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 37 | `0x6d73c0` | **COPY** | `(ram, 0xcc3be8, 8)` | `(ram, 0xcc3be8, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_MULT | Integer multiplication |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SLESS | Signed integer less-than (<) |
| CAST | Type cast without changing bit representation |
| INT_2COMP | Two's complement negation (unary minus) |
| INT_SUB | Integer subtraction |
| INT_EQUAL | Integer equality comparison (==) |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| puVar2 | (unique, 0x24100, 8) | ? | — | 18 | 150 | 132 |
| puVar2 | (unique, 0x10000040, 8) | ? | — | 22 | 150 | 128 |
| puVar2 | (register, 0x4050, 8) | ? | — | 22 | 150 | 128 |
| iVar1 | (unique, 0x48f00, 4) | ? | — | 6 | 138 | 132 |
| iVar1 | (unique, 0x78c00, 4) | ? | — | 57 | 138 | 81 |
| iVar1 | (register, 0x4048, 4) | ? | — | 57 | 138 | 81 |
| lVar3 | (unique, 0x10000048, 8) | ? | — | 23 | 151 | 128 |
| lVar3 | (register, 0x4058, 8) | ? | — | 23 | 151 | 128 |
| lVar3 | (register, 0x4060, 8) | ? | — | 14 | 151 | 137 |
| pData | (register, 0x4000, 8) | ? | — | 164 | 164 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pData | void * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| puVar2 | (unique, 0x10000040, 8) | 0x6d7380 | PTRADD@0x6d7378 |
| iVar1 | (register, 0x4048, 4) | 0x6d7380 | INT_ADD@0x6d73a8 |
| lVar3 | (unique, 0x10000048, 8) | 0x6d7380 | INT_ADD@0x6d737c |

### SSA Def-Use Graph

Nodes: 10 | Edges: 25

## Decompiler AST

Nodes: 85 | Edges: 84

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6d7350 | — |
| block_1 | BlockNode | B1 | 0x6d7364 | — |
| block_2 | BlockNode | B2 | 0x6d7380 | — |
| block_3 | BlockNode | B3 | 0x6d7388 | — |
| block_4 | BlockNode | B4 | 0x6d7398 | — |
| block_5 | BlockNode | B5 | 0x6d73bc | — |
| block_6 | BlockNode | B6 | 0x6d73a4 | — |
| block_7 | BlockNode | B7 | 0x6d73b4 | — |
| stmt_0 | StmtNode | load | 0x6d735c | 0 |
| expr_1 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6d735c | 1 |
| expr_3 | ExprNode | (unique, 0xc000, 8) (ram, 0xcc3be8, 8), (const, 0x10, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6d7360 | 2 |
| expr_5 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_6 | StmtNode | branch | 0x6d7360 | 3 |
| expr_7 | ExprNode | None (ram, 0x6d73b4, 1), (unique, 0x31500, 1) | — | — |
| stmt_8 | StmtNode | load | 0x6d7364 | 4 |
| expr_9 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6d7364 | 5 |
| expr_11 | ExprNode | (unique, 0xc200, 8) (ram, 0xcc3be8, 8), (const, 0x8, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x6d7368 | 6 |
| expr_13 | ExprNode | (register, 0x4058, 8) (unique, 0x48f00, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x6d7370 | 7 |
| expr_15 | ExprNode | (register, 0x4060, 8) (register, 0x4058, 8), (const, 0xa8, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6d7374 | 8 |
| expr_17 | ExprNode | (unique, 0x24100, 8) (register, 0x4050, 8), (register, 0x4058, 8), (const, 0x... | — | — |
| stmt_18 | StmtNode | assignment | 0x6d7378 | 9 |
| expr_19 | ExprNode | (register, 0x4050, 8) (unique, 0x10000040, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_20 | StmtNode | assignment | 0x6d737c | 10 |
| expr_21 | ExprNode | (register, 0x4058, 8) (unique, 0x10000048, 8), (const, 0xffffffffffffff58, 8) | — | — |
| stmt_22 | StmtNode | load | 0x6d7380 | 11 |
| expr_23 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (register, 0x4050, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x6d7380 | 12 |
| expr_25 | ExprNode | (register, 0x4048, 4) (unique, 0x48f00, 4), (unique, 0x78c00, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x6d7380 | 13 |
| expr_27 | ExprNode | (unique, 0x10000040, 8) (unique, 0x24100, 8), (register, 0x4050, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x6d7380 | 14 |
| expr_29 | ExprNode | (unique, 0x10000048, 8) (register, 0x4060, 8), (register, 0x4058, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x6d7384 | 15 |
| expr_31 | ExprNode | (unique, 0x30c00, 1) (const, 0xff, 1), (unique, 0x1000006b, 1) | — | — |
| stmt_32 | StmtNode | branch | 0x6d7384 | 16 |
| expr_33 | ExprNode | None (ram, 0x6d73a4, 1), (unique, 0x30c00, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x6d7384 | 17 |
| expr_35 | ExprNode | (unique, 0x1000006b, 1) (unique, 0x4ab00, 1) | — | — |
| stmt_36 | StmtNode | load | 0x6d7388 | 18 |
| expr_37 | ExprNode | (register, 0x4060, 8) (const, 0x1b1, 4), (unique, 0x10000063, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6d7388 | 19 |
| expr_39 | ExprNode | (unique, 0x10000063, 8) (ram, 0xcc3be8, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x6d7390 | 20 |
| expr_41 | ExprNode | (register, 0x108, 1) (unique, 0x10000010, 8), (register, 0x4060, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x6d7390 | 21 |
| expr_43 | ExprNode | (unique, 0x1000006c, 8) (register, 0x4058, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x6d7390 | 22 |
| expr_45 | ExprNode | (unique, 0x10000010, 8) (unique, 0x1000006c, 8) | — | — |
| stmt_46 | StmtNode | branch | 0x6d7394 | 23 |
| expr_47 | ExprNode | None (ram, 0x6d73a4, 1), (register, 0x108, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x6d7398 | 24 |
| expr_49 | ExprNode | (register, 0x4060, 8) (unique, 0x10000074, 8), (unique, 0x1000007c, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x6d7398 | 25 |
| expr_51 | ExprNode | (unique, 0x10000074, 8) (register, 0x4000, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6d7398 | 26 |
| expr_53 | ExprNode | (unique, 0x1000007c, 8) (register, 0x4060, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x6d739c | 27 |
| expr_55 | ExprNode | (register, 0x108, 1) (register, 0x4060, 8), (register, 0x4058, 8) | — | — |
| stmt_56 | StmtNode | branch | 0x6d73a0 | 28 |
| expr_57 | ExprNode | None (ram, 0x6d73bc, 1), (register, 0x108, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x6d73a8 | 29 |
| expr_59 | ExprNode | (unique, 0x78c00, 4) (register, 0x4048, 4), (const, 0xffffffff, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x6d73b0 | 30 |
| expr_61 | ExprNode | (unique, 0x31300, 1) (unique, 0x78c00, 4), (const, 0x0, 4) | — | — |
| stmt_62 | StmtNode | branch | 0x6d73b0 | 31 |
| expr_63 | ExprNode | None (ram, 0x6d7380, 1), (unique, 0x31300, 1) | — | — |
| stmt_64 | StmtNode | return | 0x6d73b8 | 32 |
| expr_65 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x6d73b8 | 33 |
| expr_67 | ExprNode | (register, 0x4000, 1) (const, 0x0, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x6d73b8 | 34 |
| expr_69 | ExprNode | (ram, 0xcc3be8, 8) (ram, 0xcc3be8, 8) | — | — |
| stmt_70 | StmtNode | return | 0x6d73c0 | 35 |
| expr_71 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x6d73c0 | 36 |
| expr_73 | ExprNode | (register, 0x4000, 1) (const, 0x1, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x6d73c0 | 37 |
| expr_75 | ExprNode | (ram, 0xcc3be8, 8) (ram, 0xcc3be8, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6d735c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 1 | 0x6d735c | (unique, 0xc000, 8) = ptrsub((ram, 0xcc3be8, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (ram, 0xcc3be8, 8), (const, 0x10, 8) | inferred |
| 2 | 0x6d7360 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 3 | 0x6d7360 | if ((unique, 0x31500, 1)) goto (ram, 0x6d73b4, 1) |  | (ram, 0x6d73b4, 1), (unique, 0x31500, 1) | inferred |
| 4 | 0x6d7364 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 5 | 0x6d7364 | (unique, 0xc200, 8) = ptrsub((ram, 0xcc3be8, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (ram, 0xcc3be8, 8), (const, 0x8, 8) | inferred |
| 6 | 0x6d7368 | (register, 0x4058, 8) = int_sext((unique, 0x48f00, 4)) | (register, 0x4058, 8) | (unique, 0x48f00, 4) | inferred |
| 7 | 0x6d7370 | (register, 0x4060, 8) = int_mult((register, 0x4058, 8), (const, 0xa8, 8)) | (register, 0x4060, 8) | (register, 0x4058, 8), (const, 0xa8, 8) | inferred |
| 8 | 0x6d7374 | (unique, 0x24100, 8) = ptradd((register, 0x4050, 8), (register, 0x4058, 8), (const, 0x1, 8)) | (unique, 0x24100, 8) | (register, 0x4050, 8), (register, 0x4058, 8), (const, 0x1, 8) | inferred |
| 9 | 0x6d7378 | (register, 0x4050, 8) = ptradd((unique, 0x10000040, 8), (const, 0xffffffffffffffff, 8), (const, 0x1, 8)) | (register, 0x4050, 8) | (unique, 0x10000040, 8), (const, 0xffffffffffffffff, 8), (const, 0x... | inferred |
| 10 | 0x6d737c | (register, 0x4058, 8) = (unique, 0x10000048, 8) + (const, 0xffffffffffffff58, 8) | (register, 0x4058, 8) | (unique, 0x10000048, 8), (const, 0xffffffffffffff58, 8) | exact |
| 11 | 0x6d7380 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (register, 0x4050, 8) | exact |
| 12 | 0x6d7380 | (register, 0x4048, 4) = phi((unique, 0x48f00, 4), (unique, 0x78c00, 4)) | (register, 0x4048, 4) | (unique, 0x48f00, 4), (unique, 0x78c00, 4) | inferred |
| 13 | 0x6d7380 | (unique, 0x10000040, 8) = phi((unique, 0x24100, 8), (register, 0x4050, 8)) | (unique, 0x10000040, 8) | (unique, 0x24100, 8), (register, 0x4050, 8) | inferred |
| 14 | 0x6d7380 | (unique, 0x10000048, 8) = phi((register, 0x4060, 8), (register, 0x4058, 8)) | (unique, 0x10000048, 8) | (register, 0x4060, 8), (register, 0x4058, 8) | inferred |
| 15 | 0x6d7384 | (unique, 0x30c00, 1) = int_sless((const, 0xff, 1), (unique, 0x1000006b, 1)) | (unique, 0x30c00, 1) | (const, 0xff, 1), (unique, 0x1000006b, 1) | inferred |
| 16 | 0x6d7384 | if ((unique, 0x30c00, 1)) goto (ram, 0x6d73a4, 1) |  | (ram, 0x6d73a4, 1), (unique, 0x30c00, 1) | inferred |
| 17 | 0x6d7384 | (unique, 0x1000006b, 1) = cast((unique, 0x4ab00, 1)) | (unique, 0x1000006b, 1) | (unique, 0x4ab00, 1) | inferred |
| 18 | 0x6d7388 | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0x10000063, 8) | exact |
| 19 | 0x6d7388 | (unique, 0x10000063, 8) = ptrsub((ram, 0xcc3be8, 8), (const, 0x0, 8)) | (unique, 0x10000063, 8) | (ram, 0xcc3be8, 8), (const, 0x0, 8) | inferred |
| 20 | 0x6d7390 | (register, 0x108, 1) = int_notequal((unique, 0x10000010, 8), (register, 0x4060, 8)) | (register, 0x108, 1) | (unique, 0x10000010, 8), (register, 0x4060, 8) | inferred |
| 21 | 0x6d7390 | (unique, 0x1000006c, 8) = int_2comp((register, 0x4058, 8)) | (unique, 0x1000006c, 8) | (register, 0x4058, 8) | inferred |
| 22 | 0x6d7390 | (unique, 0x10000010, 8) = cast((unique, 0x1000006c, 8)) | (unique, 0x10000010, 8) | (unique, 0x1000006c, 8) | inferred |
| 23 | 0x6d7394 | if ((register, 0x108, 1)) goto (ram, 0x6d73a4, 1) |  | (ram, 0x6d73a4, 1), (register, 0x108, 1) | inferred |
| 24 | 0x6d7398 | (register, 0x4060, 8) = (unique, 0x10000074, 8) - (unique, 0x1000007c, 8) | (register, 0x4060, 8) | (unique, 0x10000074, 8), (unique, 0x1000007c, 8) | exact |
| 25 | 0x6d7398 | (unique, 0x10000074, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000074, 8) | (register, 0x4000, 8) | inferred |
| 26 | 0x6d7398 | (unique, 0x1000007c, 8) = cast((register, 0x4060, 8)) | (unique, 0x1000007c, 8) | (register, 0x4060, 8) | inferred |
| 27 | 0x6d739c | (register, 0x108, 1) = int_equal((register, 0x4060, 8), (register, 0x4058, 8)) | (register, 0x108, 1) | (register, 0x4060, 8), (register, 0x4058, 8) | inferred |
| 28 | 0x6d73a0 | if ((register, 0x108, 1)) goto (ram, 0x6d73bc, 1) |  | (ram, 0x6d73bc, 1), (register, 0x108, 1) | inferred |
| 29 | 0x6d73a8 | (unique, 0x78c00, 4) = (register, 0x4048, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (register, 0x4048, 4), (const, 0xffffffff, 4) | exact |
| 30 | 0x6d73b0 | (unique, 0x31300, 1) = int_notequal((unique, 0x78c00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x78c00, 4), (const, 0x0, 4) | inferred |
| 31 | 0x6d73b0 | if ((unique, 0x31300, 1)) goto (ram, 0x6d7380, 1) |  | (ram, 0x6d7380, 1), (unique, 0x31300, 1) | inferred |
| 32 | 0x6d73b8 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 33 | 0x6d73b8 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 34 | 0x6d73b8 | (ram, 0xcc3be8, 8) = copy((ram, 0xcc3be8, 8)) | (ram, 0xcc3be8, 8) | (ram, 0xcc3be8, 8) | inferred |
| 35 | 0x6d73c0 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 36 | 0x6d73c0 | (register, 0x4000, 1) = copy((const, 0x1, 1)) | (register, 0x4000, 1) | (const, 0x1, 1) | inferred |
| 37 | 0x6d73c0 | (ram, 0xcc3be8, 8) = copy((ram, 0xcc3be8, 8)) | (ram, 0xcc3be8, 8) | (ram, 0xcc3be8, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x6d7350\n0x6d7360"]
    BB1["Block 1\n0x6d7364\n0x6d737c"]
    BB2["Block 2\n0x6d7380\n0x6d7384"]
    BB3["Block 3\n0x6d7388\n0x6d7394"]
    BB4["Block 4\n0x6d7398\n0x6d73a0"]
    BB5["Block 5\n0x6d73bc\n0x6d73c0"]
    BB6["Block 6\n0x6d73a4\n0x6d73b0"]
    BB7["Block 7\n0x6d73b4\n0x6d73b8"]
    BB0 -->|"branch false"| BB7
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB6
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6d7350 | 0x6d7360 | 0 | 2 |
| 1 | 0x6d7364 | 0x6d737c | 1 | 1 |
| 2 | 0x6d7380 | 0x6d7384 | 2 | 2 |
| 3 | 0x6d7388 | 0x6d7394 | 1 | 2 |
| 4 | 0x6d7398 | 0x6d73a0 | 1 | 2 |
| 5 | 0x6d73bc | 0x6d73c0 | 1 | 0 |
| 6 | 0x6d73a4 | 0x6d73b0 | 3 | 2 |
| 7 | 0x6d73b4 | 0x6d73b8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x6d7350\n0x6d7363"]
    BB1["Block 1\n0x6d7364\n0x6d737f"]
    BB2["Block 2\n0x6d7380\n0x6d7387"]
    BB3["Block 3\n0x6d7388\n0x6d7397"]
    BB4["Block 4\n0x6d7398\n0x6d73a3"]
    BB5["Block 5\n0x6d73a4\n0x6d73b3"]
    BB6["Block 6\n0x6d73b4\n0x6d73bb"]
    BB7["Block 7\n0x6d73bc\n0x6d73c3"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB2
    BB5 -->|"FALL THROUGH"| BB6
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6d7350 | 0x6d7363 | 5 |
| 1 | 0x6d7364 | 0x6d737f | 7 |
| 2 | 0x6d7380 | 0x6d7387 | 2 |
| 3 | 0x6d7388 | 0x6d7397 | 4 |
| 4 | 0x6d7398 | 0x6d73a3 | 3 |
| 5 | 0x6d73a4 | 0x6d73b3 | 4 |
| 6 | 0x6d73b4 | 0x6d73bb | 2 |
| 7 | 0x6d73bc | 0x6d73c3 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 2 | 6 |
| 0 | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pData | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    IsTaskPtr["IsTaskPtr"]
    IsTaskPtr_caller["IsTaskPtr"]
    IsTaskPtr_caller --> IsTaskPtr
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `IsTaskPtr` | `CTask` | `0x321fe0` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9420a0` | — | — | DATA | No | Yes |
| `0x321fec` | CTask::IsTaskPtr | CTask | COMPUTED_CALL | Yes | Yes |
| `0x87ea20` | — | — | INDIRECTION | No | Yes |
| `0x8ea110` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0x94a000` | — | CTask::IsTaskPtr | CTask | DATA | Yes | Yes |

## Class Context: `CTask`

```mermaid
classDiagram
    class CTask {
        _func_int * * _vptr$CTask
        CTask * m_pParent
        IsGoToTask()
        IsTaskPtr()
        operator_delete()
        CreateTask()
        operator_new()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9333d8`
