# Function: `WhereShouldMemoryMove`

> **Qualified Name:** `CMemoryHeap::WhereShouldMemoryMove`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7f73f8` |
| **Signature** | `HeapFreeBlockDesc * WhereShouldMemoryMove(CMemoryHeap * this, void * pMem)` |
| **Return Type** | `HeapFreeBlockDesc *` |
| **Namespace** | `CMemoryHeap` |
| **Class** | `CMemoryHeap` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 40 |
| **Body Range** | `0x7f73f8` .. `0x7f7497` |

## Function Metadata

**Comment:**

MemoryHeap.cpp:923
DWARF DIE: 12d6082
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: HeapFreeBlockDesc * WhereShouldMemoryMove(CMemoryHeap * this, void * pMem)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7f73f8
 * Qualified namespace: CMemoryHeap
 * Class / struct (namespace): CMemoryHeap
 * Signature: HeapFreeBlockDesc * WhereShouldMemoryMove(CMemoryHeap * this, void * pMem)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: CMemoryHeap * | CMemoryHeap
 * TYPE: int | int
 * TYPE: ulong * | ulong
 * TYPE: HeapFreeBlockDesc * | HeapFreeBlockDesc
 * TYPE: void * | void
 */

/* MemoryHeap.cpp:923
   DWARF DIE: 12d6082
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: HeapFreeBlockDesc * WhereShouldMemoryMove(CMemoryHeap * this, void *
   pMem) */

HeapFreeBlockDesc * __thiscall CMemoryHeap::WhereShouldMemoryMove(CMemoryHeap *this,void *pMem)

{
  int iVar1;
  ulong *puVar2;
  HeapFreeBlockDesc *pHVar3;
  ulong uVar4;
  ulong uVar5;
  
                    /* Unresolved local var: HeapBlockDesc * pBlock@[???]
                       Unresolved local var: HeapFreeBlockDesc * pNewBlock@[???]
                       Unresolved local var: HeapBlockDesc * pNextBlock@[???]
                       Unresolved local var: int32 totalSize@[???] */
  puVar2 = (ulong *)((long)pMem + -0x18);
  uVar4 = *puVar2;
  uVar5 = uVar4;
  if (*(char *)((long)puVar2 + uVar4 + 0x20) == '\0') {
    uVar5 = *(long *)((long)puVar2 + uVar4 + 0x18) + (uVar4 & 0xffffffff) + 0x18;
  }
  iVar1 = (int)uVar5;
  if (*(char *)(*(undefined8 **)((long)pMem + -8) + 1) == '\0') {
    iVar1 = (int)**(undefined8 **)((long)pMem + -8) + iVar1 + 0x18;
  }
  if ((long)iVar1 != uVar4) {
    pHVar3 = &this->m_startFreeBlock;
    do {
      pHVar3 = pHVar3->m_pNextFreeBlock;
                    /* Begin: inline HeapFreeBlockDesc * FindSmallestFreeBlock(HeapFreeBlockDesc *
                       this, int32 size)
                       Unresolved local var: HeapFreeBlockDesc * pBlock@[???] */
      uVar5 = (pHVar3->hb).blockSize;
    } while (uVar5 < (ulong)(long)(int)uVar4);
    if (uVar5 < (long)iVar1 - 0x18U) {
      if (this->m_restrictMemoryMove == false) {
        return pHVar3;
      }
      if ((float)uVar5 < (float)uVar4 * 1.25 + 24.0) {
        return pHVar3;
      }
    }
  }
  return (HeapFreeBlockDesc *)0x0;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7f73fc` | **INT_ADD** | `(unique, 0x1000008c, 8)` | `(unique, 0x10000084, 8), (const, 0xffffffffffffffe8, 8)` | Integer addition |
| 1 | `0x7f73fc` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 2 | `0x7f73fc` | **CAST** | `(unique, 0x10000084, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 3 | `0x7f73fc` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x1000008c, 8)` | Type cast without changing bit representation |
| 4 | `0x7f7404` | **INT_ADD** | `(unique, 0x1000009c, 8)` | `(unique, 0x10000094, 8), (unique, 0x10000034, 8)` | Integer addition |
| 5 | `0x7f7404` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 6 | `0x7f7404` | **INT_ADD** | `(unique, 0x10000034, 8)` | `(register, 0x4048, 8), (const, 0x20, 8)` | Integer addition |
| 7 | `0x7f7404` | **CAST** | `(unique, 0x10000094, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 8 | `0x7f7404` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x1000009c, 8)` | Type cast without changing bit representation |
| 9 | `0x7f7408` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 10 | `0x7f7408` | **CBRANCH** | `` | `(ram, 0x7f7414, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 11 | `0x7f7408` | **COPY** | `(unique, 0x1000007c, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 12 | `0x7f7414` | **INT_ADD** | `(unique, 0x100000ac, 8)` | `(unique, 0x100000a4, 8), (unique, 0x1000003c, 8)` | Integer addition |
| 13 | `0x7f7414` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 14 | `0x7f7414` | **INT_ADD** | `(unique, 0x1000003c, 8)` | `(register, 0x4048, 8), (const, 0x18, 8)` | Integer addition |
| 15 | `0x7f7414` | **CAST** | `(unique, 0x100000a4, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 16 | `0x7f7414` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100000ac, 8)` | Type cast without changing bit representation |
| 17 | `0x7f7418` | **INT_AND** | `(unique, 0xab00, 8)` | `(register, 0x4048, 8), (const, 0xffffffff, 8)` | Bitwise AND |
| 18 | `0x7f7418` | **INT_ADD** | `(unique, 0x22800, 8)` | `(register, 0x4040, 8), (unique, 0xab00, 8)` | Integer addition |
| 19 | `0x7f741c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(unique, 0x22800, 8), (const, 0x18, 8)` | Integer addition |
| 20 | `0x7f741c` | **COPY** | `(unique, 0x10000074, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 21 | `0x7f7420` | **INT_ADD** | `(unique, 0x100000bc, 8)` | `(unique, 0x100000b4, 8), (const, 0xfffffffffffffff8, 8)` | Integer addition |
| 22 | `0x7f7420` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 23 | `0x7f7420` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x10000074, 8), (unique, 0x1000007c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x7f7420` | **SUBPIECE** | `(register, 0x4040, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 25 | `0x7f7420` | **CAST** | `(unique, 0x100000b4, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 26 | `0x7f7420` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x100000bc, 8)` | Type cast without changing bit representation |
| 27 | `0x7f7424` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x100000c4, 8)` | Load value from memory address |
| 28 | `0x7f7424` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4050, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 29 | `0x7f7424` | **CAST** | `(unique, 0x100000c4, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 30 | `0x7f7428` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 31 | `0x7f7428` | **CBRANCH** | `` | `(ram, 0x7f7438, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 32 | `0x7f742c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (register, 0x4050, 8)` | Load value from memory address |
| 33 | `0x7f7430` | **INT_ADD** | `(unique, 0x10000016, 4)` | `(unique, 0x1000001e, 4), (register, 0x4040, 4)` | Integer addition |
| 34 | `0x7f7434` | **INT_ADD** | `(register, 0x4040, 4)` | `(unique, 0x10000016, 4), (const, 0x18, 4)` | Integer addition |
| 35 | `0x7f7434` | **SUBPIECE** | `(unique, 0x1000001e, 4)` | `(register, 0x4050, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 36 | `0x7f7438` | **INT_SEXT** | `(register, 0x4050, 8)` | `(register, 0x4040, 4)` | Sign-extend integer to a larger bit-width |
| 37 | `0x7f7438` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x7f743c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (register, 0x4048, 8)` | Integer inequality comparison (!=) |
| 39 | `0x7f7440` | **CBRANCH** | `` | `(ram, 0x7f748c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 40 | `0x7f7444` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x7f7448` | **INT_SEXT** | `(register, 0x4060, 8)` | `(register, 0x4048, 4)` | Sign-extend integer to a larger bit-width |
| 42 | `0x7f7448` | **SUBPIECE** | `(register, 0x4048, 4)` | `(register, 0x4048, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 43 | `0x7f744c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 44 | `0x7f744c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 45 | `0x7f744c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x7f7450` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0x1000006c, 8)` | Load value from memory address |
| 47 | `0x7f7450` | **PTRSUB** | `(unique, 0x1000005c, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x7f7450` | **PTRSUB** | `(unique, 0x1000006c, 8)` | `(unique, 0x1000005c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x7f7454` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x4058, 8), (unique, 0x100000cc, 8)` | Unsigned integer less-than (<) |
| 50 | `0x7f7454` | **CAST** | `(unique, 0x100000cc, 8)` | `(register, 0x4060, 8)` | Type cast without changing bit representation |
| 51 | `0x7f7458` | **CBRANCH** | `` | `(ram, 0x7f744c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 52 | `0x7f745c` | **INT_SUB** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (const, 0x18, 8)` | Integer subtraction |
| 53 | `0x7f7460` | **INT_LESS** | `(register, 0x105, 1)` | `(register, 0x4058, 8), (register, 0x4050, 8)` | Unsigned integer less-than (<) |
| 54 | `0x7f7464` | **CBRANCH** | `` | `(ram, 0x7f748c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 55 | `0x7f7468` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 56 | `0x7f7468` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x7f746c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 58 | `0x7f746c` | **CBRANCH** | `` | `(ram, 0x7f7490, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 59 | `0x7f7470` | **INT_ZEXT** | `(unique, 0x2b9a00, 9)` | `(register, 0x4048, 8)` | Zero-extend integer to a larger bit-width |
| 60 | `0x7f7470` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x2b9a00, 9)` | P-code operation |
| 61 | `0x7f747c` | **INT_ZEXT** | `(unique, 0x2b9a00, 9)` | `(register, 0x4058, 8)` | Zero-extend integer to a larger bit-width |
| 62 | `0x7f747c` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x2b9a00, 9)` | P-code operation |
| 63 | `0x7f7480` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0x3fa00000, 4)` | Floating-point multiplication |
| 64 | `0x7f7480` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(unique, 0x176400, 4), (const, 0x41c00000, 4)` | Floating-point addition |
| 65 | `0x7f7488` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 66 | `0x7f7488` | **CBRANCH** | `` | `(ram, 0x7f7490, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 67 | `0x7f7490` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 68 | `0x7f7490` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 69 | `0x7f7490` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 70 | `0x7f7494` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 71 | `0x7f7494` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 72 | `0x7f7494` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ADD | Integer addition |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| INT_AND | Bitwise AND |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_LESS | Unsigned integer less-than (<) |
| INT_SUB | Integer subtraction |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESS | Floating-point less-than |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 332 | 335 | 3 |
| iVar1 | (register, 0x4040, 4) | ? | — | 43 | 306 | 263 |
| iVar1 | (register, 0x4040, 4) | ? | — | 32 | 306 | 274 |
| iVar1 | (register, 0x4040, 4) | ? | — | 39 | 306 | 267 |
| puVar2 | (register, 0x4040, 8) | ? | — | 2 | 349 | 347 |
| pHVar3 | (unique, 0x23700, 8) | ? | — | 246 | 332 | 86 |
| pHVar3 | (register, 0x4040, 8) | ? | — | 246 | 333 | 87 |
| pHVar3 | (register, 0x4040, 8) | ? | — | 63 | 341 | 278 |
| uVar4 | (register, 0x4048, 8) | ? | — | 2 | 344 | 342 |
| uVar5 | (unique, 0x10000074, 8) | ? | — | 250 | 343 | 93 |
| uVar5 | (unique, 0x1000007c, 8) | ? | — | 250 | 344 | 94 |
| uVar5 | (register, 0x4040, 8) | ? | — | 250 | 304 | 54 |
| uVar5 | (register, 0x4058, 8) | ? | — | 65 | 109 | 44 |
| pMem | (register, 0x4008, 8) | ? | — | 345 | 351 | 6 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CMemoryHeap * | 1 |
| pMem | void * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CMemoryHeap * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar1 | (register, 0x4040, 4) | 0x7f7438 | INT_SEXT@0x7f7438 |
| pHVar3 | (register, 0x4040, 8) | 0x7f744c | PTRSUB@0x7f744c |
| uVar5 | (register, 0x4040, 8) | 0x7f7420 | SUBPIECE@0x7f7420 |

### SSA Def-Use Graph

Nodes: 14 | Edges: 42

## Decompiler AST

Nodes: 160 | Edges: 159

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7f73f8 | — |
| block_1 | BlockNode | B1 | 0x7f7414 | — |
| block_2 | BlockNode | B2 | 0x7f7420 | — |
| block_3 | BlockNode | B3 | 0x7f742c | — |
| block_4 | BlockNode | B4 | 0x7f7438 | — |
| block_5 | BlockNode | B5 | 0x7f7444 | — |
| block_6 | BlockNode | B6 | 0x7f744c | — |
| block_7 | BlockNode | B7 | 0x7f745c | — |
| block_8 | BlockNode | B8 | 0x7f7468 | — |
| block_9 | BlockNode | B9 | 0x7f7490 | — |
| block_10 | BlockNode | B10 | 0x7f7470 | — |
| block_11 | BlockNode | B11 | 0x7f7490 | — |
| block_12 | BlockNode | B12 | 0x7f748c | — |
| stmt_0 | StmtNode | assignment | 0x7f73fc | 0 |
| expr_1 | ExprNode | (unique, 0x1000008c, 8) (unique, 0x10000084, 8), (const, 0xffffffffffffffe8, 8) | — | — |
| stmt_2 | StmtNode | load | 0x7f73fc | 1 |
| expr_3 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7f73fc | 2 |
| expr_5 | ExprNode | (unique, 0x10000084, 8) (register, 0x4008, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7f73fc | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (unique, 0x1000008c, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7f7404 | 4 |
| expr_9 | ExprNode | (unique, 0x1000009c, 8) (unique, 0x10000094, 8), (unique, 0x10000034, 8) | — | — |
| stmt_10 | StmtNode | load | 0x7f7404 | 5 |
| expr_11 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7f7404 | 6 |
| expr_13 | ExprNode | (unique, 0x10000034, 8) (register, 0x4048, 8), (const, 0x20, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7f7404 | 7 |
| expr_15 | ExprNode | (unique, 0x10000094, 8) (register, 0x4040, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7f7404 | 8 |
| expr_17 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000009c, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x7f7408 | 9 |
| expr_19 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_20 | StmtNode | branch | 0x7f7408 | 10 |
| expr_21 | ExprNode | None (ram, 0x7f7414, 1), (unique, 0x31500, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x7f7408 | 11 |
| expr_23 | ExprNode | (unique, 0x1000007c, 8) (register, 0x4048, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x7f7414 | 12 |
| expr_25 | ExprNode | (unique, 0x100000ac, 8) (unique, 0x100000a4, 8), (unique, 0x1000003c, 8) | — | — |
| stmt_26 | StmtNode | load | 0x7f7414 | 13 |
| expr_27 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x7f7414 | 14 |
| expr_29 | ExprNode | (unique, 0x1000003c, 8) (register, 0x4048, 8), (const, 0x18, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x7f7414 | 15 |
| expr_31 | ExprNode | (unique, 0x100000a4, 8) (register, 0x4040, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x7f7414 | 16 |
| expr_33 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000ac, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x7f7418 | 17 |
| expr_35 | ExprNode | (unique, 0xab00, 8) (register, 0x4048, 8), (const, 0xffffffff, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x7f7418 | 18 |
| expr_37 | ExprNode | (unique, 0x22800, 8) (register, 0x4040, 8), (unique, 0xab00, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x7f741c | 19 |
| expr_39 | ExprNode | (unique, 0x23700, 8) (unique, 0x22800, 8), (const, 0x18, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x7f741c | 20 |
| expr_41 | ExprNode | (unique, 0x10000074, 8) (unique, 0x23700, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x7f7420 | 21 |
| expr_43 | ExprNode | (unique, 0x100000bc, 8) (unique, 0x100000b4, 8), (const, 0xfffffffffffffff8, 8) | — | — |
| stmt_44 | StmtNode | load | 0x7f7420 | 22 |
| expr_45 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x7f7420 | 23 |
| expr_47 | ExprNode | (register, 0x4040, 8) (unique, 0x10000074, 8), (unique, 0x1000007c, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x7f7420 | 24 |
| expr_49 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 8), (const, 0x0, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x7f7420 | 25 |
| expr_51 | ExprNode | (unique, 0x100000b4, 8) (register, 0x4008, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x7f7420 | 26 |
| expr_53 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100000bc, 8) | — | — |
| stmt_54 | StmtNode | load | 0x7f7424 | 27 |
| expr_55 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x100000c4, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x7f7424 | 28 |
| expr_57 | ExprNode | (unique, 0xbc00, 8) (register, 0x4050, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x7f7424 | 29 |
| expr_59 | ExprNode | (unique, 0x100000c4, 8) (unique, 0xbc00, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x7f7428 | 30 |
| expr_61 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_62 | StmtNode | branch | 0x7f7428 | 31 |
| expr_63 | ExprNode | None (ram, 0x7f7438, 1), (unique, 0x31300, 1) | — | — |
| stmt_64 | StmtNode | load | 0x7f742c | 32 |
| expr_65 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (register, 0x4050, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x7f7430 | 33 |
| expr_67 | ExprNode | (unique, 0x10000016, 4) (unique, 0x1000001e, 4), (register, 0x4040, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x7f7434 | 34 |
| expr_69 | ExprNode | (register, 0x4040, 4) (unique, 0x10000016, 4), (const, 0x18, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x7f7434 | 35 |
| expr_71 | ExprNode | (unique, 0x1000001e, 4) (register, 0x4050, 8), (const, 0x0, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x7f7438 | 36 |
| expr_73 | ExprNode | (register, 0x4050, 8) (register, 0x4040, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x7f7438 | 37 |
| expr_75 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 4), (register, 0x4040, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x7f743c | 38 |
| expr_77 | ExprNode | (register, 0x108, 1) (register, 0x4050, 8), (register, 0x4048, 8) | — | — |
| stmt_78 | StmtNode | branch | 0x7f7440 | 39 |
| expr_79 | ExprNode | None (ram, 0x7f748c, 1), (register, 0x108, 1) | — | — |
| stmt_80 | StmtNode | assignment | 0x7f7444 | 40 |
| expr_81 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x7f7448 | 41 |
| expr_83 | ExprNode | (register, 0x4060, 8) (register, 0x4048, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x7f7448 | 42 |
| expr_85 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 8), (const, 0x0, 4) | — | — |
| stmt_86 | StmtNode | load | 0x7f744c | 43 |
| expr_87 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x7f744c | 44 |
| expr_89 | ExprNode | (register, 0x4040, 8) (unique, 0x23700, 8), (register, 0x4040, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x7f744c | 45 |
| expr_91 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_92 | StmtNode | load | 0x7f7450 | 46 |
| expr_93 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0x1000006c, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x7f7450 | 47 |
| expr_95 | ExprNode | (unique, 0x1000005c, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x7f7450 | 48 |
| expr_97 | ExprNode | (unique, 0x1000006c, 8) (unique, 0x1000005c, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x7f7454 | 49 |
| expr_99 | ExprNode | (register, 0x105, 1) (register, 0x4058, 8), (unique, 0x100000cc, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x7f7454 | 50 |
| expr_101 | ExprNode | (unique, 0x100000cc, 8) (register, 0x4060, 8) | — | — |
| stmt_102 | StmtNode | branch | 0x7f7458 | 51 |
| expr_103 | ExprNode | None (ram, 0x7f744c, 1), (register, 0x105, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x7f745c | 52 |
| expr_105 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (const, 0x18, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x7f7460 | 53 |
| expr_107 | ExprNode | (register, 0x105, 1) (register, 0x4058, 8), (register, 0x4050, 8) | — | — |
| stmt_108 | StmtNode | branch | 0x7f7464 | 54 |
| expr_109 | ExprNode | None (ram, 0x7f748c, 1), (register, 0x105, 1) | — | — |
| stmt_110 | StmtNode | load | 0x7f7468 | 55 |
| expr_111 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x7f7468 | 56 |
| expr_113 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x7f746c | 57 |
| expr_115 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_116 | StmtNode | branch | 0x7f746c | 58 |
| expr_117 | ExprNode | None (ram, 0x7f7490, 1), (unique, 0x31500, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x7f7470 | 59 |
| expr_119 | ExprNode | (unique, 0x2b9a00, 9) (register, 0x4048, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x7f7470 | 60 |
| expr_121 | ExprNode | (register, 0x5020, 4) (unique, 0x2b9a00, 9) | — | — |
| stmt_122 | StmtNode | assignment | 0x7f747c | 61 |
| expr_123 | ExprNode | (unique, 0x2b9a00, 9) (register, 0x4058, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x7f747c | 62 |
| expr_125 | ExprNode | (register, 0x5000, 4) (unique, 0x2b9a00, 9) | — | — |
| stmt_126 | StmtNode | assignment | 0x7f7480 | 63 |
| expr_127 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (const, 0x3fa00000, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x7f7480 | 64 |
| expr_129 | ExprNode | (register, 0x5020, 4) (unique, 0x176400, 4), (const, 0x41c00000, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x7f7488 | 65 |
| expr_131 | ExprNode | (unique, 0x2800, 1) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_132 | StmtNode | branch | 0x7f7488 | 66 |
| expr_133 | ExprNode | None (ram, 0x7f7490, 1), (unique, 0x2800, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x7f7490 | 67 |
| expr_135 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x7f7490 | 68 |
| expr_137 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x7f7490 | 69 |
| expr_139 | ExprNode | (register, 0x4000, 8) (register, 0x4040, 8) | — | — |
| stmt_140 | StmtNode | return | 0x7f7494 | 70 |
| expr_141 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_142 | StmtNode | return | 0x7f7494 | 71 |
| expr_143 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_144 | StmtNode | return | 0x7f7494 | 72 |
| expr_145 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7f73fc | (unique, 0x1000008c, 8) = (unique, 0x10000084, 8) + (const, 0xffffffffffffffe8, 8) | (unique, 0x1000008c, 8) | (unique, 0x10000084, 8), (const, 0xffffffffffffffe8, 8) | exact |
| 1 | 0x7f73fc | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 2 | 0x7f73fc | (unique, 0x10000084, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000084, 8) | (register, 0x4008, 8) | inferred |
| 3 | 0x7f73fc | (register, 0x4040, 8) = cast((unique, 0x1000008c, 8)) | (register, 0x4040, 8) | (unique, 0x1000008c, 8) | inferred |
| 4 | 0x7f7404 | (unique, 0x1000009c, 8) = (unique, 0x10000094, 8) + (unique, 0x10000034, 8) | (unique, 0x1000009c, 8) | (unique, 0x10000094, 8), (unique, 0x10000034, 8) | exact |
| 5 | 0x7f7404 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 6 | 0x7f7404 | (unique, 0x10000034, 8) = (register, 0x4048, 8) + (const, 0x20, 8) | (unique, 0x10000034, 8) | (register, 0x4048, 8), (const, 0x20, 8) | exact |
| 7 | 0x7f7404 | (unique, 0x10000094, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000094, 8) | (register, 0x4040, 8) | inferred |
| 8 | 0x7f7404 | (unique, 0xbc00, 8) = cast((unique, 0x1000009c, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000009c, 8) | inferred |
| 9 | 0x7f7408 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 10 | 0x7f7408 | if ((unique, 0x31500, 1)) goto (ram, 0x7f7414, 1) |  | (ram, 0x7f7414, 1), (unique, 0x31500, 1) | inferred |
| 11 | 0x7f7408 | (unique, 0x1000007c, 8) = copy((register, 0x4048, 8)) | (unique, 0x1000007c, 8) | (register, 0x4048, 8) | inferred |
| 12 | 0x7f7414 | (unique, 0x100000ac, 8) = (unique, 0x100000a4, 8) + (unique, 0x1000003c, 8) | (unique, 0x100000ac, 8) | (unique, 0x100000a4, 8), (unique, 0x1000003c, 8) | exact |
| 13 | 0x7f7414 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 14 | 0x7f7414 | (unique, 0x1000003c, 8) = (register, 0x4048, 8) + (const, 0x18, 8) | (unique, 0x1000003c, 8) | (register, 0x4048, 8), (const, 0x18, 8) | exact |
| 15 | 0x7f7414 | (unique, 0x100000a4, 8) = cast((register, 0x4040, 8)) | (unique, 0x100000a4, 8) | (register, 0x4040, 8) | inferred |
| 16 | 0x7f7414 | (unique, 0xc200, 8) = cast((unique, 0x100000ac, 8)) | (unique, 0xc200, 8) | (unique, 0x100000ac, 8) | inferred |
| 17 | 0x7f7418 | (unique, 0xab00, 8) = int_and((register, 0x4048, 8), (const, 0xffffffff, 8)) | (unique, 0xab00, 8) | (register, 0x4048, 8), (const, 0xffffffff, 8) | inferred |
| 18 | 0x7f7418 | (unique, 0x22800, 8) = (register, 0x4040, 8) + (unique, 0xab00, 8) | (unique, 0x22800, 8) | (register, 0x4040, 8), (unique, 0xab00, 8) | exact |
| 19 | 0x7f741c | (unique, 0x23700, 8) = (unique, 0x22800, 8) + (const, 0x18, 8) | (unique, 0x23700, 8) | (unique, 0x22800, 8), (const, 0x18, 8) | exact |
| 20 | 0x7f741c | (unique, 0x10000074, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000074, 8) | (unique, 0x23700, 8) | inferred |
| 21 | 0x7f7420 | (unique, 0x100000bc, 8) = (unique, 0x100000b4, 8) + (const, 0xfffffffffffffff8, 8) | (unique, 0x100000bc, 8) | (unique, 0x100000b4, 8), (const, 0xfffffffffffffff8, 8) | exact |
| 22 | 0x7f7420 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 23 | 0x7f7420 | (register, 0x4040, 8) = phi((unique, 0x10000074, 8), (unique, 0x1000007c, 8)) | (register, 0x4040, 8) | (unique, 0x10000074, 8), (unique, 0x1000007c, 8) | inferred |
| 24 | 0x7f7420 | (register, 0x4040, 4) = subpiece((register, 0x4040, 8), (const, 0x0, 4)) | (register, 0x4040, 4) | (register, 0x4040, 8), (const, 0x0, 4) | inferred |
| 25 | 0x7f7420 | (unique, 0x100000b4, 8) = cast((register, 0x4008, 8)) | (unique, 0x100000b4, 8) | (register, 0x4008, 8) | inferred |
| 26 | 0x7f7420 | (unique, 0xcb00, 8) = cast((unique, 0x100000bc, 8)) | (unique, 0xcb00, 8) | (unique, 0x100000bc, 8) | inferred |
| 27 | 0x7f7424 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x100000c4, 8) | exact |
| 28 | 0x7f7424 | (unique, 0xbc00, 8) = ptradd((register, 0x4050, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (register, 0x4050, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 29 | 0x7f7424 | (unique, 0x100000c4, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x100000c4, 8) | (unique, 0xbc00, 8) | inferred |
| 30 | 0x7f7428 | (unique, 0x31300, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 31 | 0x7f7428 | if ((unique, 0x31300, 1)) goto (ram, 0x7f7438, 1) |  | (ram, 0x7f7438, 1), (unique, 0x31300, 1) | inferred |
| 32 | 0x7f742c | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (register, 0x4050, 8) | exact |
| 33 | 0x7f7430 | (unique, 0x10000016, 4) = (unique, 0x1000001e, 4) + (register, 0x4040, 4) | (unique, 0x10000016, 4) | (unique, 0x1000001e, 4), (register, 0x4040, 4) | exact |
| 34 | 0x7f7434 | (register, 0x4040, 4) = (unique, 0x10000016, 4) + (const, 0x18, 4) | (register, 0x4040, 4) | (unique, 0x10000016, 4), (const, 0x18, 4) | exact |
| 35 | 0x7f7434 | (unique, 0x1000001e, 4) = subpiece((register, 0x4050, 8), (const, 0x0, 4)) | (unique, 0x1000001e, 4) | (register, 0x4050, 8), (const, 0x0, 4) | inferred |
| 36 | 0x7f7438 | (register, 0x4050, 8) = int_sext((register, 0x4040, 4)) | (register, 0x4050, 8) | (register, 0x4040, 4) | inferred |
| 37 | 0x7f7438 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (register, 0x4040, 4) | inferred |
| 38 | 0x7f743c | (register, 0x108, 1) = int_notequal((register, 0x4050, 8), (register, 0x4048, 8)) | (register, 0x108, 1) | (register, 0x4050, 8), (register, 0x4048, 8) | inferred |
| 39 | 0x7f7440 | if ((register, 0x108, 1)) goto (ram, 0x7f748c, 1) |  | (ram, 0x7f748c, 1), (register, 0x108, 1) | inferred |
| 40 | 0x7f7444 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 41 | 0x7f7448 | (register, 0x4060, 8) = int_sext((register, 0x4048, 4)) | (register, 0x4060, 8) | (register, 0x4048, 4) | inferred |
| 42 | 0x7f7448 | (register, 0x4048, 4) = subpiece((register, 0x4048, 8), (const, 0x0, 4)) | (register, 0x4048, 4) | (register, 0x4048, 8), (const, 0x0, 4) | inferred |
| 43 | 0x7f744c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 44 | 0x7f744c | (register, 0x4040, 8) = phi((unique, 0x23700, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 45 | 0x7f744c | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 46 | 0x7f7450 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0x1000006c, 8) | exact |
| 47 | 0x7f7450 | (unique, 0x1000005c, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000005c, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 48 | 0x7f7450 | (unique, 0x1000006c, 8) = ptrsub((unique, 0x1000005c, 8), (const, 0x0, 8)) | (unique, 0x1000006c, 8) | (unique, 0x1000005c, 8), (const, 0x0, 8) | inferred |
| 49 | 0x7f7454 | (register, 0x105, 1) = int_less((register, 0x4058, 8), (unique, 0x100000cc, 8)) | (register, 0x105, 1) | (register, 0x4058, 8), (unique, 0x100000cc, 8) | inferred |
| 50 | 0x7f7454 | (unique, 0x100000cc, 8) = cast((register, 0x4060, 8)) | (unique, 0x100000cc, 8) | (register, 0x4060, 8) | inferred |
| 51 | 0x7f7458 | if ((register, 0x105, 1)) goto (ram, 0x7f744c, 1) |  | (ram, 0x7f744c, 1), (register, 0x105, 1) | inferred |
| 52 | 0x7f745c | (register, 0x4050, 8) = (register, 0x4050, 8) - (const, 0x18, 8) | (register, 0x4050, 8) | (register, 0x4050, 8), (const, 0x18, 8) | exact |
| 53 | 0x7f7460 | (register, 0x105, 1) = int_less((register, 0x4058, 8), (register, 0x4050, 8)) | (register, 0x105, 1) | (register, 0x4058, 8), (register, 0x4050, 8) | inferred |
| 54 | 0x7f7464 | if ((register, 0x105, 1)) goto (ram, 0x7f748c, 1) |  | (ram, 0x7f748c, 1), (register, 0x105, 1) | inferred |
| 55 | 0x7f7468 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 56 | 0x7f7468 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 57 | 0x7f746c | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 58 | 0x7f746c | if ((unique, 0x31500, 1)) goto (ram, 0x7f7490, 1) |  | (ram, 0x7f7490, 1), (unique, 0x31500, 1) | inferred |
| 59 | 0x7f7470 | (unique, 0x2b9a00, 9) = int_zext((register, 0x4048, 8)) | (unique, 0x2b9a00, 9) | (register, 0x4048, 8) | inferred |
| 60 | 0x7f7470 | (register, 0x5020, 4) = int2float((unique, 0x2b9a00, 9)) | (register, 0x5020, 4) | (unique, 0x2b9a00, 9) | inferred |
| 61 | 0x7f747c | (unique, 0x2b9a00, 9) = int_zext((register, 0x4058, 8)) | (unique, 0x2b9a00, 9) | (register, 0x4058, 8) | inferred |
| 62 | 0x7f747c | (register, 0x5000, 4) = int2float((unique, 0x2b9a00, 9)) | (register, 0x5000, 4) | (unique, 0x2b9a00, 9) | inferred |
| 63 | 0x7f7480 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (const, 0x3fa00000, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (const, 0x3fa00000, 4) | inferred |
| 64 | 0x7f7480 | (register, 0x5020, 4) = float_add((unique, 0x176400, 4), (const, 0x41c00000, 4)) | (register, 0x5020, 4) | (unique, 0x176400, 4), (const, 0x41c00000, 4) | inferred |
| 65 | 0x7f7488 | (unique, 0x2800, 1) = float_less((register, 0x5000, 4), (register, 0x5020, 4)) | (unique, 0x2800, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 66 | 0x7f7488 | if ((unique, 0x2800, 1)) goto (ram, 0x7f7490, 1) |  | (ram, 0x7f7490, 1), (unique, 0x2800, 1) | inferred |
| 67 | 0x7f7490 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 68 | 0x7f7490 | (register, 0x4000, 8) = copy((register, 0x4040, 8)) | (register, 0x4000, 8) | (register, 0x4040, 8) | inferred |
| 69 | 0x7f7490 | (register, 0x4000, 8) = copy((register, 0x4040, 8)) | (register, 0x4000, 8) | (register, 0x4040, 8) | inferred |
| 70 | 0x7f7494 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 71 | 0x7f7494 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 72 | 0x7f7494 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 17

```mermaid
flowchart TD
    BB0["Block 0\n0x7f73f8\n0x7f7408"]
    BB1["Block 1\n0x7f7414\n0x7f741c"]
    BB2["Block 2\n0x7f7420\n0x7f7428"]
    BB3["Block 3\n0x7f742c\n0x7f7434"]
    BB4["Block 4\n0x7f7438\n0x7f7440"]
    BB5["Block 5\n0x7f7444\n0x7f7448"]
    BB6["Block 6\n0x7f744c\n0x7f7458"]
    BB7["Block 7\n0x7f745c\n0x7f7464"]
    BB8["Block 8\n0x7f7468\n0x7f746c"]
    BB9["Block 9\n0x7f7490\n0x7f7494"]
    BB10["Block 10\n0x7f7470\n0x7f7488"]
    BB11["Block 11\n0x7f7490\n0x7f7494"]
    BB12["Block 12\n0x7f748c\n0x7f7494"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB12
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB6
    BB7 -->|"branch false"| BB12
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB11
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7f73f8 | 0x7f7408 | 0 | 2 |
| 1 | 0x7f7414 | 0x7f741c | 1 | 1 |
| 2 | 0x7f7420 | 0x7f7428 | 2 | 2 |
| 3 | 0x7f742c | 0x7f7434 | 1 | 1 |
| 4 | 0x7f7438 | 0x7f7440 | 2 | 2 |
| 5 | 0x7f7444 | 0x7f7448 | 1 | 1 |
| 6 | 0x7f744c | 0x7f7458 | 2 | 2 |
| 7 | 0x7f745c | 0x7f7464 | 1 | 2 |
| 8 | 0x7f7468 | 0x7f746c | 1 | 2 |
| 9 | 0x7f7490 | 0x7f7494 | 1 | 0 |
| 10 | 0x7f7470 | 0x7f7488 | 1 | 2 |
| 11 | 0x7f7490 | 0x7f7494 | 1 | 0 |
| 12 | 0x7f748c | 0x7f7494 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 13 | **Edges:** 19

```mermaid
flowchart TD
    BB0["Block 0\n0x7f73f8\n0x7f740b"]
    BB1["Block 1\n0x7f740c\n0x7f7413"]
    BB2["Block 2\n0x7f7414\n0x7f741f"]
    BB3["Block 3\n0x7f7420\n0x7f742b"]
    BB4["Block 4\n0x7f742c\n0x7f7437"]
    BB5["Block 5\n0x7f7438\n0x7f7443"]
    BB6["Block 6\n0x7f7444\n0x7f744b"]
    BB7["Block 7\n0x7f744c\n0x7f745b"]
    BB8["Block 8\n0x7f745c\n0x7f7467"]
    BB9["Block 9\n0x7f7468\n0x7f746f"]
    BB10["Block 10\n0x7f7470\n0x7f748b"]
    BB11["Block 11\n0x7f748c\n0x7f748f"]
    BB12["Block 12\n0x7f7490\n0x7f7497"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB11
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB11
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB12
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7f73f8 | 0x7f740b | 5 |
| 1 | 0x7f740c | 0x7f7413 | 2 |
| 2 | 0x7f7414 | 0x7f741f | 3 |
| 3 | 0x7f7420 | 0x7f742b | 3 |
| 4 | 0x7f742c | 0x7f7437 | 3 |
| 5 | 0x7f7438 | 0x7f7443 | 3 |
| 6 | 0x7f7444 | 0x7f744b | 2 |
| 7 | 0x7f744c | 0x7f745b | 4 |
| 8 | 0x7f745c | 0x7f7467 | 3 |
| 9 | 0x7f7468 | 0x7f746f | 2 |
| 10 | 0x7f7470 | 0x7f748b | 7 |
| 11 | 0x7f748c | 0x7f748f | 1 |
| 12 | 0x7f7490 | 0x7f7497 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 10 |
| 8 | 11 |
| 4 | 12 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CMemoryHeap * |
| parameter | pMem | void * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x887450` | — | — | INDIRECTION | No | Yes |
| `0x90e6b8` | — | — | DATA | No | Yes |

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

