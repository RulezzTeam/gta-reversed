# Function: `InsertOrderedHeapFreeBlock`

> **Qualified Name:** `HeapFreeBlockDesc::InsertOrderedHeapFreeBlock`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7f6ad4` |
| **Signature** | `void InsertOrderedHeapFreeBlock(HeapFreeBlockDesc * this, HeapFreeBlockDesc * pBlock)` |
| **Return Type** | `void` |
| **Namespace** | `HeapFreeBlockDesc` |
| **Class** | `HeapFreeBlockDesc` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 13 |
| **Body Range** | `0x7f6ad4` .. `0x7f6b07` |

## Function Metadata

**Comment:**

MemoryHeap.cpp:101
DWARF DIE: 12d5438
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: void InsertOrderedHeapFreeBlock(HeapFreeBlockDesc * this, HeapFreeBlockDesc * pBlock)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7f6ad4
 * Qualified namespace: HeapFreeBlockDesc
 * Class / struct (namespace): HeapFreeBlockDesc
 * Signature: void InsertOrderedHeapFreeBlock(HeapFreeBlockDesc * this, HeapFreeBlockDesc * pBlock)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: HeapFreeBlockDesc * | HeapFreeBlockDesc
 */

/* MemoryHeap.cpp:101
   DWARF DIE: 12d5438
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: void InsertOrderedHeapFreeBlock(HeapFreeBlockDesc * this,
   HeapFreeBlockDesc * pBlock) */

void __thiscall
HeapFreeBlockDesc::InsertOrderedHeapFreeBlock(HeapFreeBlockDesc *this,HeapFreeBlockDesc *pBlock)

{
  HeapFreeBlockDesc *pHVar1;
  
                    /* Unresolved local var: HeapFreeBlockDesc * pBlock2@[???] */
  do {
    this = this->m_pNextFreeBlock;
                    /* Begin: inline HeapFreeBlockDesc * FindSmallestFreeBlock(HeapFreeBlockDesc *
                       this, int32 size)
                       Unresolved local var: HeapFreeBlockDesc * pBlock@[???] */
  } while ((this->hb).blockSize < (ulong)(long)(int)(pBlock->hb).blockSize);
  pHVar1 = this->m_pPrevFreeBlock;
                    /* Begin: inline void InsertHeapFreeBlock(HeapFreeBlockDesc * this,
                       HeapFreeBlockDesc * pBlock) */
  pBlock->m_pNextFreeBlock = pHVar1->m_pNextFreeBlock;
  pHVar1->m_pNextFreeBlock->m_pPrevFreeBlock = pBlock;
  pBlock->m_pPrevFreeBlock = pHVar1;
  pHVar1->m_pNextFreeBlock = pBlock;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7f6ad4` | **LOAD** | `(unique, 0x10000060, 8)` | `(const, 0x1b1, 4), (unique, 0x10000050, 8)` | Load value from memory address |
| 1 | `0x7f6ad4` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 2 | `0x7f6ad4` | **PTRSUB** | `(unique, 0x10000000, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x7f6ad4` | **PTRSUB** | `(unique, 0x10000050, 8)` | `(unique, 0x10000000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x7f6ad4` | **SUBPIECE** | `(unique, 0x4cd00, 4)` | `(unique, 0x10000060, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 5 | `0x7f6ad8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 6 | `0x7f6ad8` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 7 | `0x7f6ad8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x7f6adc` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000058, 8)` | Load value from memory address |
| 9 | `0x7f6adc` | **PTRSUB** | `(unique, 0x10000010, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x7f6adc` | **PTRSUB** | `(unique, 0x10000058, 8)` | `(unique, 0x10000010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x7f6ae0` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x4048, 8), (unique, 0x10000068, 8)` | Unsigned integer less-than (<) |
| 12 | `0x7f6ae0` | **CAST** | `(unique, 0x10000068, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 13 | `0x7f6ae4` | **CBRANCH** | `` | `(ram, 0x7f6ad8, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 14 | `0x7f6ae8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 15 | `0x7f6ae8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x7f6aec` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 17 | `0x7f6aec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x7f6af0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8)` | Store value to memory address |
| 19 | `0x7f6af0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x7f6af4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 21 | `0x7f6af4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x7f6af8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8)` | Store value to memory address |
| 23 | `0x7f6af8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x7f6afc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8)` | Store value to memory address |
| 25 | `0x7f6afc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x7f6b00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8)` | Store value to memory address |
| 27 | `0x7f6b00` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x7f6b04` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_LESS | Unsigned integer less-than (<) |
| CAST | Type cast without changing bit representation |
| CBRANCH | Conditional branch based on boolean condition |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pHVar1 | (register, 0x4040, 8) | ? | — | 19 | 57 | 38 |
| this | (register, 0x4000, 8) | ? | — | 46 | 49 | 3 |
| this | (register, 0x4000, 8) | ? | — | 46 | 46 | 0 |
| this | (register, 0x4000, 8) | ? | — | 4 | 51 | 47 |
| pBlock | (register, 0x4008, 8) | ? | — | 27 | 56 | 29 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | HeapFreeBlockDesc * | 3 |
| pBlock | HeapFreeBlockDesc * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| this | (register, 0x4000, 8) | 0x7f6ad8 | PTRSUB@0x7f6ad8 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 17

## Decompiler AST

Nodes: 62 | Edges: 61

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7f6ad4 | — |
| block_1 | BlockNode | B1 | 0x7f6ad8 | — |
| block_2 | BlockNode | B2 | 0x7f6ae8 | — |
| stmt_0 | StmtNode | load | 0x7f6ad4 | 0 |
| expr_1 | ExprNode | (unique, 0x10000060, 8) (const, 0x1b1, 4), (unique, 0x10000050, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7f6ad4 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x7f6ad4 | 2 |
| expr_5 | ExprNode | (unique, 0x10000000, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7f6ad4 | 3 |
| expr_7 | ExprNode | (unique, 0x10000050, 8) (unique, 0x10000000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7f6ad4 | 4 |
| expr_9 | ExprNode | (unique, 0x4cd00, 4) (unique, 0x10000060, 8), (const, 0x0, 4) | — | — |
| stmt_10 | StmtNode | load | 0x7f6ad8 | 5 |
| expr_11 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7f6ad8 | 6 |
| expr_13 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7f6ad8 | 7 |
| expr_15 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_16 | StmtNode | load | 0x7f6adc | 8 |
| expr_17 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000058, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x7f6adc | 9 |
| expr_19 | ExprNode | (unique, 0x10000010, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x7f6adc | 10 |
| expr_21 | ExprNode | (unique, 0x10000058, 8) (unique, 0x10000010, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x7f6ae0 | 11 |
| expr_23 | ExprNode | (register, 0x105, 1) (register, 0x4048, 8), (unique, 0x10000068, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x7f6ae0 | 12 |
| expr_25 | ExprNode | (unique, 0x10000068, 8) (register, 0x4040, 8) | — | — |
| stmt_26 | StmtNode | branch | 0x7f6ae4 | 13 |
| expr_27 | ExprNode | None (ram, 0x7f6ad8, 1), (register, 0x105, 1) | — | — |
| stmt_28 | StmtNode | load | 0x7f6ae8 | 14 |
| expr_29 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x7f6ae8 | 15 |
| expr_31 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_32 | StmtNode | load | 0x7f6aec | 16 |
| expr_33 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x7f6aec | 17 |
| expr_35 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_36 | StmtNode | store | 0x7f6af0 | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x7f6af0 | 19 |
| expr_39 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x18, 8) | — | — |
| stmt_40 | StmtNode | load | 0x7f6af4 | 20 |
| expr_41 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x7f6af4 | 21 |
| expr_43 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_44 | StmtNode | store | 0x7f6af8 | 22 |
| expr_45 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x7f6af8 | 23 |
| expr_47 | ExprNode | (unique, 0xc200, 8) (register, 0x4048, 8), (const, 0x20, 8) | — | — |
| stmt_48 | StmtNode | store | 0x7f6afc | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x7f6afc | 25 |
| expr_51 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x20, 8) | — | — |
| stmt_52 | StmtNode | store | 0x7f6b00 | 26 |
| expr_53 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x7f6b00 | 27 |
| expr_55 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_56 | StmtNode | return | 0x7f6b04 | 28 |
| expr_57 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7f6ad4 | (unique, 0x10000060, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000060, 8) | (const, 0x1b1, 4), (unique, 0x10000050, 8) | exact |
| 1 | 0x7f6ad4 | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 2 | 0x7f6ad4 | (unique, 0x10000000, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000000, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 3 | 0x7f6ad4 | (unique, 0x10000050, 8) = ptrsub((unique, 0x10000000, 8), (const, 0x0, 8)) | (unique, 0x10000050, 8) | (unique, 0x10000000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x7f6ad4 | (unique, 0x4cd00, 4) = subpiece((unique, 0x10000060, 8), (const, 0x0, 4)) | (unique, 0x4cd00, 4) | (unique, 0x10000060, 8), (const, 0x0, 4) | inferred |
| 5 | 0x7f6ad8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 6 | 0x7f6ad8 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 7 | 0x7f6ad8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 8 | 0x7f6adc | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000058, 8) | exact |
| 9 | 0x7f6adc | (unique, 0x10000010, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000010, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 10 | 0x7f6adc | (unique, 0x10000058, 8) = ptrsub((unique, 0x10000010, 8), (const, 0x0, 8)) | (unique, 0x10000058, 8) | (unique, 0x10000010, 8), (const, 0x0, 8) | inferred |
| 11 | 0x7f6ae0 | (register, 0x105, 1) = int_less((register, 0x4048, 8), (unique, 0x10000068, 8)) | (register, 0x105, 1) | (register, 0x4048, 8), (unique, 0x10000068, 8) | inferred |
| 12 | 0x7f6ae0 | (unique, 0x10000068, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000068, 8) | (register, 0x4040, 8) | inferred |
| 13 | 0x7f6ae4 | if ((register, 0x105, 1)) goto (ram, 0x7f6ad8, 1) |  | (ram, 0x7f6ad8, 1), (register, 0x105, 1) | inferred |
| 14 | 0x7f6ae8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 15 | 0x7f6ae8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 16 | 0x7f6aec | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 17 | 0x7f6aec | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 18 | 0x7f6af0 | *((unique, 0xc200, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8) | exact |
| 19 | 0x7f6af0 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x18, 8) | inferred |
| 20 | 0x7f6af4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 21 | 0x7f6af4 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 22 | 0x7f6af8 | *((unique, 0xc200, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8) | exact |
| 23 | 0x7f6af8 | (unique, 0xc200, 8) = ptrsub((register, 0x4048, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x20, 8) | inferred |
| 24 | 0x7f6afc | *((unique, 0xc200, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | exact |
| 25 | 0x7f6afc | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x20, 8) | inferred |
| 26 | 0x7f6b00 | *((unique, 0xc200, 8)) = (register, 0x4008, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4008, 8) | exact |
| 27 | 0x7f6b00 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 28 | 0x7f6b04 | return  |  | (const, 0x0, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x7f6ad4\n0x7f6ad4"]
    BB1["Block 1\n0x7f6ad8\n0x7f6ae4"]
    BB2["Block 2\n0x7f6ae8\n0x7f6b04"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB1
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7f6ad4 | 0x7f6ad4 | 0 | 1 |
| 1 | 0x7f6ad8 | 0x7f6ae4 | 2 | 2 |
| 2 | 0x7f6ae8 | 0x7f6b04 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x7f6ad4\n0x7f6ad7"]
    BB1["Block 1\n0x7f6ad8\n0x7f6ae7"]
    BB2["Block 2\n0x7f6ae8\n0x7f6b07"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7f6ad4 | 0x7f6ad7 | 1 |
| 1 | 0x7f6ad8 | 0x7f6ae7 | 4 |
| 2 | 0x7f6ae8 | 0x7f6b07 | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | HeapFreeBlockDesc * |
| parameter | pBlock | HeapFreeBlockDesc * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)'] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8873c0` | — | — | INDIRECTION | No | Yes |
| `0x90e4a0` | — | — | DATA | No | Yes |

## Class Context: `HeapFreeBlockDesc`

```mermaid
classDiagram
    class HeapFreeBlockDesc {
        HeapBlockDesc hb
        HeapFreeBlockDesc * m_pNextFreeBlock
        HeapFreeBlockDesc * m_pPrevFreeBlock
        RemoveHeapFreeBlock()
        InsertHeapFreeBlock()
        FindSmallestFreeBlock()
        InsertOrderedHeapFreeBlock()
        ReplaceHeapFreeBlock()
    }
    note "No inheritance relations found"
```

