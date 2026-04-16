# Function: `MoveHeapBlock`

> **Qualified Name:** `CMemoryHeap::MoveHeapBlock`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7f7354` |
| **Signature** | `char * MoveHeapBlock(CMemoryHeap * this, HeapFreeBlockDesc * pNewBlock, HeapBlockDesc * pOldBlock)` |
| **Return Type** | `char *` |
| **Namespace** | `CMemoryHeap` |
| **Class** | `CMemoryHeap` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 41 |
| **Body Range** | `0x7f7354` .. `0x7f73f7` |

## Function Metadata

**Comment:**

MemoryHeap.cpp:845
DWARF DIE: 12d5ffc
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: char * MoveHeapBlock(CMemoryHeap * this, HeapFreeBlockDesc * pNewBlock, HeapBlockDesc * pOldBlock)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7f7354
 * Qualified namespace: CMemoryHeap
 * Class / struct (namespace): CMemoryHeap
 * Signature: char * MoveHeapBlock(CMemoryHeap * this, HeapFreeBlockDesc * pNewBlock, HeapBlockDesc * pOldBlock)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FillInBlockData @ 0x32fd50 | CMemoryHeap
 * CALLEE: memcpy @ 0x31bd80 | <EXTERNAL>
 * CALLEE: Free @ 0x7f6ddc | CMemoryHeap
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: HeapBlockDesc * | HeapBlockDesc
 * TYPE: CMemoryHeap * | CMemoryHeap
 * TYPE: HeapFreeBlockDesc * | HeapFreeBlockDesc
 */

/* MemoryHeap.cpp:845
   DWARF DIE: 12d5ffc
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: char * MoveHeapBlock(CMemoryHeap * this, HeapFreeBlockDesc * pNewBlock,
   HeapBlockDesc * pOldBlock) */

char * __thiscall
CMemoryHeap::MoveHeapBlock(CMemoryHeap *this,HeapFreeBlockDesc *pNewBlock,HeapBlockDesc *pOldBlock)

{
  int32 iVar1;
  HeapFreeBlockDesc **__dest;
  
                    /* Unresolved local var: int32 id@[???] */
  iVar1 = this->m_id;
                    /* Begin: inline void RemoveHeapFreeBlock(HeapFreeBlockDesc * this) */
  this->m_id = (int)pOldBlock->refId;
  __dest = &pNewBlock->m_pNextFreeBlock;
  (*__dest)->m_pPrevFreeBlock = pNewBlock->m_pPrevFreeBlock;
  pNewBlock->m_pPrevFreeBlock->m_pNextFreeBlock = *__dest;
                    /* Begin: inline HeapBlockDesc * GetNextHeapBlock(HeapBlockDesc * pB) */
  FillInBlockData(this,&pNewBlock->hb,
                  (HeapBlockDesc *)((long)&pNewBlock->m_pNextFreeBlock + (pNewBlock->hb).blockSize),
                  pOldBlock->blockSize);
  this->m_id = iVar1;
  memcpy(__dest,pOldBlock + 1,pOldBlock->blockSize);
  memMoved = (int)pOldBlock->blockSize + memMoved;
  Free(this,pOldBlock + 1);
  return (char *)__dest;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7f7368` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1 | `0x7f7368` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4010, 8), (const, 0xa, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7f7370` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3 | `0x7f7370` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x7f7378` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4)` | Store value to memory address |
| 5 | `0x7f7378` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 6 | `0x7f7378` | **INDIRECT** | `(ram, 0xe28368, 4)` | `(ram, 0xe28368, 4), (const, 0x23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x7f7378` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x7f737c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 9 | `0x7f737c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x7f7380` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (register, 0x40a8, 8)` | Load value from memory address |
| 11 | `0x7f7380` | **PTRSUB** | `(register, 0x40a8, 8)` | `(register, 0x4008, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x7f7384` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8)` | Store value to memory address |
| 13 | `0x7f7384` | **INDIRECT** | `(ram, 0xe28368, 4)` | `(ram, 0xe28368, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x7f7384` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x7f7388` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x40a8, 8)` | Load value from memory address |
| 16 | `0x7f738c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 17 | `0x7f738c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x7f7390` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8)` | Store value to memory address |
| 19 | `0x7f7390` | **INDIRECT** | `(ram, 0xe28368, 4)` | `(ram, 0xe28368, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x7f7390` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x7f7394` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000ab, 8)` | Load value from memory address |
| 22 | `0x7f7394` | **PTRSUB** | `(unique, 0x1000005b, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x7f7394` | **PTRSUB** | `(unique, 0x100000ab, 8)` | `(unique, 0x1000005b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x7f7398` | **LOAD** | `(register, 0x4018, 8)` | `(const, 0x1b1, 4), (unique, 0x10000063, 8)` | Load value from memory address |
| 25 | `0x7f7398` | **PTRSUB** | `(unique, 0x10000063, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x7f73a0` | **PTRSUB** | `(unique, 0x1000007b, 8)` | `(register, 0x4008, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x7f73a0` | **INT_ADD** | `(unique, 0x100000c3, 8)` | `(unique, 0x100000bb, 8), (register, 0x4040, 8)` | Integer addition |
| 28 | `0x7f73a0` | **CAST** | `(unique, 0x100000bb, 8)` | `(unique, 0x1000007b, 8)` | Type cast without changing bit representation |
| 29 | `0x7f73a0` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100000c3, 8)` | Type cast without changing bit representation |
| 30 | `0x7f73a4` | **CALL** | `` | `(ram, 0x32fd50, 8), (register, 0x4000, 8), (unique, 0x100000cb, 8), (...` | Direct function call |
| 31 | `0x7f73a4` | **INDIRECT** | `(ram, 0xe28368, 4)` | `(ram, 0xe28368, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x7f73a4` | **PTRSUB** | `(unique, 0x100000cb, 8)` | `(register, 0x4008, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 33 | `0x7f73a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 34 | `0x7f73a8` | **INDIRECT** | `(ram, 0xe28368, 4)` | `(ram, 0xe28368, 4), (const, 0x45, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x7f73a8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x7f73ac` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0x10000093, 8)` | Load value from memory address |
| 37 | `0x7f73ac` | **PTRSUB** | `(unique, 0x10000093, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x7f73b0` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4010, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 39 | `0x7f73bc` | **CALL** | `` | `(ram, 0x31bd80, 8), (register, 0x40a8, 8), (unique, 0x23700, 8), (reg...` | Direct function call |
| 40 | `0x7f73bc` | **INDIRECT** | `(ram, 0xe28368, 4)` | `(ram, 0xe28368, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x7f73c4` | **LOAD** | `(unique, 0x100000b3, 8)` | `(const, 0x1b1, 4), (unique, 0x100000a3, 8)` | Load value from memory address |
| 42 | `0x7f73c4` | **PTRSUB** | `(unique, 0x100000a3, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x7f73c4` | **SUBPIECE** | `(unique, 0x48f00, 4)` | `(unique, 0x100000b3, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 44 | `0x7f73d8` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (ram, 0xe28368, 4)` | Integer addition |
| 45 | `0x7f73e0` | **CALL** | `` | `(ram, 0x7f6ddc, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 46 | `0x7f73e0` | **INDIRECT** | `(ram, 0xe28368, 4)` | `(unique, 0x23d00, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x7f73ec` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x40a8, 8)` | Direct copy/assignment of a value |
| 48 | `0x7f73f4` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x100000d3, 8)` | Return from current function |
| 49 | `0x7f73f4` | **COPY** | `(ram, 0xe28368, 4)` | `(ram, 0xe28368, 4)` | Direct copy/assignment of a value |
| 50 | `0x7f73f4` | **CAST** | `(unique, 0x100000d3, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| STORE | Store value to memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| PTRADD | Pointer arithmetic with element-size scaling |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar1 | (unique, 0x48f00, 4) | ? | — | 31 | 69 | 38 |
| pOldBlock | (register, 0x4010, 8) | ? | — | 205 | 222 | 17 |
| this | (register, 0x4000, 8) | ? | — | 67 | 219 | 152 |
| pNewBlock | (register, 0x4008, 8) | ? | — | 208 | 227 | 19 |
| __dest | (register, 0x40a8, 8) | ? | — | 39 | 209 | 170 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pOldBlock | HeapBlockDesc * | 1 |
| this | CMemoryHeap * | 1 |
| pNewBlock | HeapFreeBlockDesc * | 1 |

### SSA Def-Use Graph

Nodes: 5 | Edges: 23

## Decompiler AST

Nodes: 104 | Edges: 103

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7f7354 | — |
| stmt_0 | StmtNode | load | 0x7f7368 | 0 |
| expr_1 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7f7368 | 1 |
| expr_3 | ExprNode | (unique, 0xbe00, 8) (register, 0x4010, 8), (const, 0xa, 8) | — | — |
| stmt_4 | StmtNode | load | 0x7f7370 | 2 |
| expr_5 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7f7370 | 3 |
| expr_7 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x70, 8) | — | — |
| stmt_8 | StmtNode | store | 0x7f7378 | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x7f7378 | 5 |
| expr_11 | ExprNode | (register, 0x4040, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_12 | StmtNode | assignment | 0x7f7378 | 6 |
| expr_13 | ExprNode | (ram, 0xe28368, 4) (ram, 0xe28368, 4), (const, 0x23, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x7f7378 | 7 |
| expr_15 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x70, 8) | — | — |
| stmt_16 | StmtNode | load | 0x7f737c | 8 |
| expr_17 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x7f737c | 9 |
| expr_19 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x20, 8) | — | — |
| stmt_20 | StmtNode | load | 0x7f7380 | 10 |
| expr_21 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (register, 0x40a8, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x7f7380 | 11 |
| expr_23 | ExprNode | (register, 0x40a8, 8) (register, 0x4008, 8), (const, 0x18, 8) | — | — |
| stmt_24 | StmtNode | store | 0x7f7384 | 12 |
| expr_25 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x7f7384 | 13 |
| expr_27 | ExprNode | (ram, 0xe28368, 4) (ram, 0xe28368, 4), (const, 0x29, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x7f7384 | 14 |
| expr_29 | ExprNode | (unique, 0xc200, 8) (register, 0x4048, 8), (const, 0x20, 8) | — | — |
| stmt_30 | StmtNode | load | 0x7f7388 | 15 |
| expr_31 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x40a8, 8) | — | — |
| stmt_32 | StmtNode | load | 0x7f738c | 16 |
| expr_33 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x7f738c | 17 |
| expr_35 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x20, 8) | — | — |
| stmt_36 | StmtNode | store | 0x7f7390 | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x7f7390 | 19 |
| expr_39 | ExprNode | (ram, 0xe28368, 4) (ram, 0xe28368, 4), (const, 0x2f, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x7f7390 | 20 |
| expr_41 | ExprNode | (unique, 0xc200, 8) (register, 0x4048, 8), (const, 0x18, 8) | — | — |
| stmt_42 | StmtNode | load | 0x7f7394 | 21 |
| expr_43 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000ab, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x7f7394 | 22 |
| expr_45 | ExprNode | (unique, 0x1000005b, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x7f7394 | 23 |
| expr_47 | ExprNode | (unique, 0x100000ab, 8) (unique, 0x1000005b, 8), (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | load | 0x7f7398 | 24 |
| expr_49 | ExprNode | (register, 0x4018, 8) (const, 0x1b1, 4), (unique, 0x10000063, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x7f7398 | 25 |
| expr_51 | ExprNode | (unique, 0x10000063, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x7f73a0 | 26 |
| expr_53 | ExprNode | (unique, 0x1000007b, 8) (register, 0x4008, 8), (const, 0x18, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x7f73a0 | 27 |
| expr_55 | ExprNode | (unique, 0x100000c3, 8) (unique, 0x100000bb, 8), (register, 0x4040, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x7f73a0 | 28 |
| expr_57 | ExprNode | (unique, 0x100000bb, 8) (unique, 0x1000007b, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x7f73a0 | 29 |
| expr_59 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000c3, 8) | — | — |
| stmt_60 | StmtNode | call | 0x7f73a4 | 30 |
| expr_61 | ExprNode | None (ram, 0x32fd50, 8), (register, 0x4000, 8), (unique, 0x100000cb, 8), (uni... | — | — |
| stmt_62 | StmtNode | assignment | 0x7f73a4 | 31 |
| expr_63 | ExprNode | (ram, 0xe28368, 4) (ram, 0xe28368, 4), (const, 0x43, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x7f73a4 | 32 |
| expr_65 | ExprNode | (unique, 0x100000cb, 8) (register, 0x4008, 8), (const, 0x0, 4) | — | — |
| stmt_66 | StmtNode | store | 0x7f73a8 | 33 |
| expr_67 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x7f73a8 | 34 |
| expr_69 | ExprNode | (ram, 0xe28368, 4) (ram, 0xe28368, 4), (const, 0x45, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x7f73a8 | 35 |
| expr_71 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x70, 8) | — | — |
| stmt_72 | StmtNode | load | 0x7f73ac | 36 |
| expr_73 | ExprNode | (register, 0x4010, 8) (const, 0x1b1, 4), (unique, 0x10000093, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x7f73ac | 37 |
| expr_75 | ExprNode | (unique, 0x10000093, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x7f73b0 | 38 |
| expr_77 | ExprNode | (unique, 0x23700, 8) (register, 0x4010, 8), (const, 0x1, 8), (const, 0x18, 8) | — | — |
| stmt_78 | StmtNode | call | 0x7f73bc | 39 |
| expr_79 | ExprNode | None (ram, 0x31bd80, 8), (register, 0x40a8, 8), (unique, 0x23700, 8), (regist... | — | — |
| stmt_80 | StmtNode | assignment | 0x7f73bc | 40 |
| expr_81 | ExprNode | (ram, 0xe28368, 4) (ram, 0xe28368, 4), (const, 0x52, 4) | — | — |
| stmt_82 | StmtNode | load | 0x7f73c4 | 41 |
| expr_83 | ExprNode | (unique, 0x100000b3, 8) (const, 0x1b1, 4), (unique, 0x100000a3, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x7f73c4 | 42 |
| expr_85 | ExprNode | (unique, 0x100000a3, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x7f73c4 | 43 |
| expr_87 | ExprNode | (unique, 0x48f00, 4) (unique, 0x100000b3, 8), (const, 0x0, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x7f73d8 | 44 |
| expr_89 | ExprNode | (unique, 0x23d00, 4) (unique, 0x48f00, 4), (ram, 0xe28368, 4) | — | — |
| stmt_90 | StmtNode | call | 0x7f73e0 | 45 |
| expr_91 | ExprNode | None (ram, 0x7f6ddc, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x7f73e0 | 46 |
| expr_93 | ExprNode | (ram, 0xe28368, 4) (unique, 0x23d00, 4), (const, 0x68, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x7f73ec | 47 |
| expr_95 | ExprNode | (register, 0x4000, 8) (register, 0x40a8, 8) | — | — |
| stmt_96 | StmtNode | return | 0x7f73f4 | 48 |
| expr_97 | ExprNode | None (const, 0x0, 8), (unique, 0x100000d3, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x7f73f4 | 49 |
| expr_99 | ExprNode | (ram, 0xe28368, 4) (ram, 0xe28368, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x7f73f4 | 50 |
| expr_101 | ExprNode | (unique, 0x100000d3, 8) (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7f7368 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 1 | 0x7f7368 | (unique, 0xbe00, 8) = ptrsub((register, 0x4010, 8), (const, 0xa, 8)) | (unique, 0xbe00, 8) | (register, 0x4010, 8), (const, 0xa, 8) | inferred |
| 2 | 0x7f7370 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 3 | 0x7f7370 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x70, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x70, 8) | inferred |
| 4 | 0x7f7378 | *((unique, 0xc000, 8)) = (register, 0x4040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4040, 4) | exact |
| 5 | 0x7f7378 | (register, 0x4040, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4040, 4) | (unique, 0x4bb00, 2) | inferred |
| 6 | 0x7f7378 | (ram, 0xe28368, 4) = indirect((ram, 0xe28368, 4), (const, 0x23, 4)) | (ram, 0xe28368, 4) | (ram, 0xe28368, 4), (const, 0x23, 4) | inferred |
| 7 | 0x7f7378 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x70, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x70, 8) | inferred |
| 8 | 0x7f737c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 9 | 0x7f737c | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x20, 8) | inferred |
| 10 | 0x7f7380 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (register, 0x40a8, 8) | exact |
| 11 | 0x7f7380 | (register, 0x40a8, 8) = ptrsub((register, 0x4008, 8), (const, 0x18, 8)) | (register, 0x40a8, 8) | (register, 0x4008, 8), (const, 0x18, 8) | inferred |
| 12 | 0x7f7384 | *((unique, 0xc200, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | exact |
| 13 | 0x7f7384 | (ram, 0xe28368, 4) = indirect((ram, 0xe28368, 4), (const, 0x29, 4)) | (ram, 0xe28368, 4) | (ram, 0xe28368, 4), (const, 0x29, 4) | inferred |
| 14 | 0x7f7384 | (unique, 0xc200, 8) = ptrsub((register, 0x4048, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x20, 8) | inferred |
| 15 | 0x7f7388 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x40a8, 8) | exact |
| 16 | 0x7f738c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 17 | 0x7f738c | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x20, 8) | inferred |
| 18 | 0x7f7390 | *((unique, 0xc200, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | exact |
| 19 | 0x7f7390 | (ram, 0xe28368, 4) = indirect((ram, 0xe28368, 4), (const, 0x2f, 4)) | (ram, 0xe28368, 4) | (ram, 0xe28368, 4), (const, 0x2f, 4) | inferred |
| 20 | 0x7f7390 | (unique, 0xc200, 8) = ptrsub((register, 0x4048, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x18, 8) | inferred |
| 21 | 0x7f7394 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000ab, 8) | exact |
| 22 | 0x7f7394 | (unique, 0x1000005b, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000005b, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 23 | 0x7f7394 | (unique, 0x100000ab, 8) = ptrsub((unique, 0x1000005b, 8), (const, 0x0, 8)) | (unique, 0x100000ab, 8) | (unique, 0x1000005b, 8), (const, 0x0, 8) | inferred |
| 24 | 0x7f7398 | (register, 0x4018, 8) = *((const, 0x1b1, 4)) | (register, 0x4018, 8) | (const, 0x1b1, 4), (unique, 0x10000063, 8) | exact |
| 25 | 0x7f7398 | (unique, 0x10000063, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000063, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 26 | 0x7f73a0 | (unique, 0x1000007b, 8) = ptrsub((register, 0x4008, 8), (const, 0x18, 8)) | (unique, 0x1000007b, 8) | (register, 0x4008, 8), (const, 0x18, 8) | inferred |
| 27 | 0x7f73a0 | (unique, 0x100000c3, 8) = (unique, 0x100000bb, 8) + (register, 0x4040, 8) | (unique, 0x100000c3, 8) | (unique, 0x100000bb, 8), (register, 0x4040, 8) | exact |
| 28 | 0x7f73a0 | (unique, 0x100000bb, 8) = cast((unique, 0x1000007b, 8)) | (unique, 0x100000bb, 8) | (unique, 0x1000007b, 8) | inferred |
| 29 | 0x7f73a0 | (unique, 0x23700, 8) = cast((unique, 0x100000c3, 8)) | (unique, 0x23700, 8) | (unique, 0x100000c3, 8) | inferred |
| 30 | 0x7f73a4 | (ram, 0x32fd50, 8)((register, 0x4000, 8), (unique, 0x100000cb, 8), (unique, 0x23700, 8), (register, 0x4018, 8)) |  | (ram, 0x32fd50, 8), (register, 0x4000, 8), (unique, 0x100000cb, 8),... | inferred |
| 31 | 0x7f73a4 | (ram, 0xe28368, 4) = indirect((ram, 0xe28368, 4), (const, 0x43, 4)) | (ram, 0xe28368, 4) | (ram, 0xe28368, 4), (const, 0x43, 4) | inferred |
| 32 | 0x7f73a4 | (unique, 0x100000cb, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 4)) | (unique, 0x100000cb, 8) | (register, 0x4008, 8), (const, 0x0, 4) | inferred |
| 33 | 0x7f73a8 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 34 | 0x7f73a8 | (ram, 0xe28368, 4) = indirect((ram, 0xe28368, 4), (const, 0x45, 4)) | (ram, 0xe28368, 4) | (ram, 0xe28368, 4), (const, 0x45, 4) | inferred |
| 35 | 0x7f73a8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x70, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x70, 8) | inferred |
| 36 | 0x7f73ac | (register, 0x4010, 8) = *((const, 0x1b1, 4)) | (register, 0x4010, 8) | (const, 0x1b1, 4), (unique, 0x10000093, 8) | exact |
| 37 | 0x7f73ac | (unique, 0x10000093, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000093, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 38 | 0x7f73b0 | (unique, 0x23700, 8) = ptradd((register, 0x4010, 8), (const, 0x1, 8), (const, 0x18, 8)) | (unique, 0x23700, 8) | (register, 0x4010, 8), (const, 0x1, 8), (const, 0x18, 8) | inferred |
| 39 | 0x7f73bc | (ram, 0x31bd80, 8)((register, 0x40a8, 8), (unique, 0x23700, 8), (register, 0x4010, 8)) |  | (ram, 0x31bd80, 8), (register, 0x40a8, 8), (unique, 0x23700, 8), (r... | inferred |
| 40 | 0x7f73bc | (ram, 0xe28368, 4) = indirect((ram, 0xe28368, 4), (const, 0x52, 4)) | (ram, 0xe28368, 4) | (ram, 0xe28368, 4), (const, 0x52, 4) | inferred |
| 41 | 0x7f73c4 | (unique, 0x100000b3, 8) = *((const, 0x1b1, 4)) | (unique, 0x100000b3, 8) | (const, 0x1b1, 4), (unique, 0x100000a3, 8) | exact |
| 42 | 0x7f73c4 | (unique, 0x100000a3, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100000a3, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 43 | 0x7f73c4 | (unique, 0x48f00, 4) = subpiece((unique, 0x100000b3, 8), (const, 0x0, 4)) | (unique, 0x48f00, 4) | (unique, 0x100000b3, 8), (const, 0x0, 4) | inferred |
| 44 | 0x7f73d8 | (unique, 0x23d00, 4) = (unique, 0x48f00, 4) + (ram, 0xe28368, 4) | (unique, 0x23d00, 4) | (unique, 0x48f00, 4), (ram, 0xe28368, 4) | exact |
| 45 | 0x7f73e0 | (ram, 0x7f6ddc, 8)((register, 0x4000, 8), (unique, 0x23700, 8)) |  | (ram, 0x7f6ddc, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | inferred |
| 46 | 0x7f73e0 | (ram, 0xe28368, 4) = indirect((unique, 0x23d00, 4), (const, 0x68, 4)) | (ram, 0xe28368, 4) | (unique, 0x23d00, 4), (const, 0x68, 4) | inferred |
| 47 | 0x7f73ec | (register, 0x4000, 8) = copy((register, 0x40a8, 8)) | (register, 0x4000, 8) | (register, 0x40a8, 8) | inferred |
| 48 | 0x7f73f4 | return (unique, 0x100000d3, 8) |  | (const, 0x0, 8), (unique, 0x100000d3, 8) | inferred |
| 49 | 0x7f73f4 | (ram, 0xe28368, 4) = copy((ram, 0xe28368, 4)) | (ram, 0xe28368, 4) | (ram, 0xe28368, 4) | inferred |
| 50 | 0x7f73f4 | (unique, 0x100000d3, 8) = cast((register, 0x4000, 8)) | (unique, 0x100000d3, 8) | (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7f7354\n0x7f73f4"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7f7354 | 0x7f73f4 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x7f7354\n0x7f73f7"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7f7354 | 0x7f73f7 | 41 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pOldBlock | HeapBlockDesc * |
| parameter | this | CMemoryHeap * |
| parameter | pNewBlock | HeapFreeBlockDesc * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x32fd50, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x31bd80, 8) |
| call_arg | callee: (ram, 0x7f6ddc, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x100000d3 |

## Call Graph

```mermaid
flowchart LR
    MoveHeapBlock["MoveHeapBlock"]
    FillInBlockData_callee["FillInBlockData"]
    MoveHeapBlock -->|"call"| FillInBlockData_callee
    memcpy_callee["memcpy"]
    MoveHeapBlock -->|"call"| memcpy_callee
    Free_callee["Free"]
    MoveHeapBlock -->|"call"| Free_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FillInBlockData` | `CMemoryHeap` | `0x32fd50` | `0x7f73a4` | No | Yes | FillInBlockData |
| `memcpy` | `<EXTERNAL>` | `0x31bd80` | `0x7f73bc` | No | Yes | memcpy |
| `Free` | `CMemoryHeap` | `0x7f6ddc` | `0x7f73e0` | No | No |  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x887448` | — | — | INDIRECTION | No | Yes |
| `0x90e690` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CMemoryHeap::MoveHeapBlock | CMemoryHeap | WRITE | Yes | Yes |

## Class Context: `CMemoryHeap`

```mermaid
classDiagram
    class CMemoryHeap {
        uint8 * m_pHeap
        HeapBlockDesc * m_pHeapEnd
        HeapFreeBlockDesc m_startFreeBlock
        HeapFreeBlockDesc m_endFreeBlock
        CommonSize * m_pCommonSizes
        Realloc()
        CMemoryHeap()
        GetSizeOfHoles()
        Malloc()
        Init()
    }
    note "No inheritance relations found"
```

