# Function: `GetSizeOfHoles`

> **Qualified Name:** `CMemoryHeap::GetSizeOfHoles`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7f7124` |
| **Signature** | `int32 GetSizeOfHoles(CMemoryHeap * this)` |
| **Return Type** | `typedef int32 sdword` |
| **Namespace** | `CMemoryHeap` |
| **Class** | `CMemoryHeap` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 36 |
| **Body Range** | `0x7f7124` .. `0x7f71b3` |

## Function Metadata

**Comment:**

MemoryHeap.cpp:597
DWARF DIE: 12d5e25
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg31(sp)=???
DWARF original prototype: int32 GetSizeOfHoles(CMemoryHeap * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7f7124
 * Qualified namespace: CMemoryHeap
 * Class / struct (namespace): CMemoryHeap
 * Signature: int32 GetSizeOfHoles(CMemoryHeap * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * TYPE: HeapFreeBlockDesc * | HeapFreeBlockDesc
 * TYPE: long | long
 * TYPE: CommonSize * | CommonSize
 * TYPE: CMemoryHeap * | CMemoryHeap
 * TYPE: ulong | ulong
 * TYPE: int | int
 */

/* MemoryHeap.cpp:597
   DWARF DIE: 12d5e25
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg31(sp)=???
   DWARF original prototype: int32 GetSizeOfHoles(CMemoryHeap * this) */

int32 __thiscall CMemoryHeap::GetSizeOfHoles(CMemoryHeap *this)

{
  HeapFreeBlockDesc **ppHVar1;
  int iVar2;
  ulong uVar3;
  CommonSize *pCVar4;
  long lVar5;
  HeapFreeBlockDesc *pHVar6;
  HeapFreeBlockDesc *pHVar7;
  HeapFreeBlockDesc *pHVar8;
  
                    /* Unresolved local var: int32 count@[???]
                       Unresolved local var: int32 size@[???]
                       Unresolved local var: HeapFreeBlockDesc * pBlock@[???] */
  pHVar6 = (this->m_startFreeBlock).m_pNextFreeBlock;
  pHVar8 = &this->m_endFreeBlock;
  uVar3 = 0;
  if ((pHVar6 != pHVar8) && (pHVar6->m_pNextFreeBlock != pHVar8)) {
    uVar3 = 0;
    pHVar7 = pHVar6->m_pNextFreeBlock;
    do {
      uVar3 = (pHVar6->hb).blockSize + (uVar3 & 0xffffffff);
      if (pHVar7 == pHVar8) break;
      ppHVar1 = &pHVar7->m_pNextFreeBlock;
      pHVar6 = pHVar7;
      pHVar7 = *ppHVar1;
    } while (*ppHVar1 != pHVar8);
  }
  iVar2 = (int)uVar3;
  pCVar4 = this->m_pCommonSizes;
  if (pCVar4 != (CommonSize *)0x0) {
    lVar5 = 0;
    do {
                    /* Begin: lexical_block_0
                       Unresolved local var: int32 i@[???] */
      for (pHVar8 = pCVar4[lVar5].m_startBlock.m_pNextFreeBlock; iVar2 = (int)uVar3,
          pHVar8 != &pCVar4[lVar5].m_endBlock; pHVar8 = pHVar8->m_pNextFreeBlock) {
        uVar3 = (ulong)(uint)((int)(pHVar8->hb).blockSize + iVar2);
      }
      lVar5 = lVar5 + 1;
    } while (lVar5 != 0x40);
  }
  return iVar2;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7f7128` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x7f7128` | **PTRSUB** | `(unique, 0x1000004d, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7f7128` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000004d, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x7f712c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x7f7130` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 5 | `0x7f7134` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (unique, 0x23700, 8)` | Integer inequality comparison (!=) |
| 6 | `0x7f7138` | **CBRANCH** | `` | `(ram, 0x7f716c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 7 | `0x7f713c` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 8 | `0x7f713c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4050, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x7f7140` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 8), (unique, 0x23700, 8)` | Integer inequality comparison (!=) |
| 10 | `0x7f7144` | **CBRANCH** | `` | `(ram, 0x7f716c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 11 | `0x7f7148` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 12 | `0x7f7148` | **COPY** | `(unique, 0x10000105, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 13 | `0x7f7148` | **COPY** | `(unique, 0x10000115, 8)` | `(register, 0x4058, 8)` | Direct copy/assignment of a value |
| 14 | `0x7f714c` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0x100000e5, 8)` | Load value from memory address |
| 15 | `0x7f714c` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (unique, 0x22800, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x7f714c` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x10000105, 8), (unique, 0x1000010d, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 17 | `0x7f714c` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(unique, 0x10000115, 8), (unique, 0x1000011d, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 18 | `0x7f714c` | **PTRSUB** | `(unique, 0x1000006d, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x7f714c` | **PTRSUB** | `(unique, 0x100000e5, 8)` | `(unique, 0x1000006d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x7f7154` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 8), (unique, 0x23700, 8)` | Integer equality comparison (==) |
| 21 | `0x7f7158` | **INT_AND** | `(unique, 0xab00, 8)` | `(register, 0x4000, 8), (const, 0xffffffff, 8)` | Bitwise AND |
| 22 | `0x7f7158` | **INT_ADD** | `(unique, 0x22800, 8)` | `(register, 0x4060, 8), (unique, 0xab00, 8)` | Integer addition |
| 23 | `0x7f715c` | **CBRANCH** | `` | `(ram, 0x7f716c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 24 | `0x7f7160` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 25 | `0x7f7160` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4058, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x7f7164` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 8), (unique, 0x23700, 8)` | Integer inequality comparison (!=) |
| 27 | `0x7f7168` | **CBRANCH** | `` | `(ram, 0x7f714c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 28 | `0x7f7168` | **COPY** | `(unique, 0x1000010d, 8)` | `(register, 0x4058, 8)` | Direct copy/assignment of a value |
| 29 | `0x7f7168` | **COPY** | `(unique, 0x1000011d, 8)` | `(register, 0x4058, 8)` | Direct copy/assignment of a value |
| 30 | `0x7f716c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 31 | `0x7f716c` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (unique, 0x22800, 8), (...` | SSA phi-node: merge values from multiple control-flow paths |
| 32 | `0x7f716c` | **SUBPIECE** | `(register, 0x4000, 4)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 33 | `0x7f716c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x7f7170` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 35 | `0x7f7170` | **CBRANCH** | `` | `(ram, 0x7f71b0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 36 | `0x7f7174` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 37 | `0x7f717c` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (unique, 0x10000045, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 38 | `0x7f717c` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 39 | `0x7f7180` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 40 | `0x7f7180` | **PTRADD** | `(unique, 0x100000a5, 8)` | `(register, 0x4040, 8), (register, 0x4048, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 41 | `0x7f7180` | **PTRSUB** | `(unique, 0x100000ad, 8)` | `(unique, 0x100000a5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x7f7180` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000ad, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x7f7184` | **PTRADD** | `(unique, 0x100000bd, 8)` | `(register, 0x4040, 8), (register, 0x4048, 8), (const, 0x60, 8)` | Pointer arithmetic with element-size scaling |
| 44 | `0x7f7184` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100000bd, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x7f7188` | **INT_NOTEQUAL** | `(unique, 0x10000044, 1)` | `(unique, 0x1000003c, 8), (unique, 0x23700, 8)` | Integer inequality comparison (!=) |
| 46 | `0x7f718c` | **CBRANCH** | `` | `(ram, 0x7f71a4, 1), (unique, 0x10000044, 1)` | Conditional branch based on boolean condition |
| 47 | `0x7f718c` | **MULTIEQUAL** | `(unique, 0x1000003c, 8)` | `(register, 0x4058, 8), (register, 0x4058, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x7f718c` | **MULTIEQUAL** | `(unique, 0x10000045, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 49 | `0x7f718c` | **SUBPIECE** | `(register, 0x4000, 4)` | `(unique, 0x10000045, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 50 | `0x7f7190` | **LOAD** | `(unique, 0x100000fd, 8)` | `(const, 0x1b1, 4), (unique, 0x100000f5, 8)` | Load value from memory address |
| 51 | `0x7f7190` | **PTRSUB** | `(unique, 0x100000cd, 8)` | `(unique, 0x1000003c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x7f7190` | **PTRSUB** | `(unique, 0x100000f5, 8)` | `(unique, 0x100000cd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x7f7190` | **SUBPIECE** | `(unique, 0x48f00, 4)` | `(unique, 0x100000fd, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 54 | `0x7f7194` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 55 | `0x7f7194` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000003c, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x7f7198` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (register, 0x4000, 4)` | Integer addition |
| 57 | `0x7f7198` | **INT_ZEXT** | `(register, 0x4000, 8)` | `(unique, 0x10000125, 4)` | Zero-extend integer to a larger bit-width |
| 58 | `0x7f7198` | **CAST** | `(unique, 0x10000125, 4)` | `(unique, 0x23d00, 4)` | Type cast without changing bit representation |
| 59 | `0x7f71a4` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 60 | `0x7f71a8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x40, 8)` | Integer inequality comparison (!=) |
| 61 | `0x7f71ac` | **CBRANCH** | `` | `(ram, 0x7f717c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 62 | `0x7f71b0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 4)` | Return from current function |
| 63 | `0x7f71b0` | **COPY** | `(register, 0x4000, 4)` | `(register, 0x4000, 4)` | Direct copy/assignment of a value |
| 64 | `0x7f71b0` | **MULTIEQUAL** | `(register, 0x4000, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | SSA phi-node: merge values from multiple control-flow paths |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_EQUAL | Integer equality comparison (==) |
| INT_AND | Bitwise AND |
| INT_ADD | Integer addition |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pHVar8 | (unique, 0x23700, 8) | ? | — | 16 | 300 | 284 |
| pHVar8 | (unique, 0x1000003c, 8) | ? | — | 94 | 315 | 221 |
| pHVar8 | (register, 0x4058, 8) | ? | — | 82 | 294 | 212 |
| pHVar8 | (register, 0x4058, 8) | ? | — | 104 | 294 | 190 |
| lVar5 | (unique, 0x23700, 8) | ? | — | 126 | 258 | 132 |
| lVar5 | (register, 0x4048, 8) | ? | — | 126 | 312 | 186 |
| lVar5 | (register, 0x4048, 8) | ? | — | 75 | 258 | 183 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 72 | 312 | 240 |
| pHVar7 | (unique, 0x10000115, 8) | ? | — | 267 | 323 | 56 |
| pHVar7 | (unique, 0x1000011d, 8) | ? | — | 267 | 324 | 57 |
| pHVar7 | (register, 0x4058, 8) | ? | — | 42 | 322 | 280 |
| pHVar6 | (unique, 0x10000105, 8) | ? | — | 260 | 321 | 61 |
| pHVar6 | (unique, 0x1000010d, 8) | ? | — | 260 | 322 | 62 |
| pHVar6 | (register, 0x4050, 8) | ? | — | 260 | 302 | 42 |
| pHVar6 | (register, 0x4050, 8) | ? | — | 2 | 321 | 319 |
| ppHVar1 | (unique, 0xc200, 8) | ? | — | 59 | 303 | 244 |
| this | (register, 0x4000, 8) | ? | — | 298 | 304 | 6 |
| uVar3 | (unique, 0x22800, 8) | ? | — | 53 | 256 | 203 |
| uVar3 | (unique, 0x10000045, 8) | ? | — | 254 | 297 | 43 |
| uVar3 | (register, 0x4000, 8) | ? | — | 47 | 256 | 209 |
| uVar3 | (register, 0x4000, 8) | ? | — | 34 | 256 | 222 |
| uVar3 | (register, 0x4000, 8) | ? | — | 254 | 296 | 42 |
| uVar3 | (register, 0x4000, 8) | ? | — | 254 | 287 | 33 |
| uVar3 | (register, 0x4000, 8) | ? | — | 11 | 255 | 244 |
| uVar3 | (register, 0x4000, 8) | ? | — | 111 | 296 | 185 |
| iVar2 | (register, 0x4000, 4) | ? | — | 250 | 289 | 39 |
| iVar2 | (register, 0x4000, 4) | ? | — | 287 | 289 | 2 |
| iVar2 | (register, 0x4000, 4) | ? | — | 108 | 297 | 189 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CMemoryHeap * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| iVar2 | int | (register, 0x4000, 4) |
| iVar2 | int | (register, 0x4000, 4) |
| iVar2 | int | (register, 0x4000, 4) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pHVar8 | (unique, 0x1000003c, 8) | 0x7f718c | INT_NOTEQUAL@0x7f7188, PTRSUB@0x7f7190, PTRSUB@0x7f7194 |
| lVar5 | (register, 0x4048, 8) | 0x7f717c | PTRADD@0x7f7180, PTRADD@0x7f7184, INT_ADD@0x7f71a4 |
| pHVar7 | (register, 0x4058, 8) | 0x7f714c | INT_EQUAL@0x7f7154, PTRSUB@0x7f7160, COPY@0x7f7168 |
| pHVar6 | (register, 0x4050, 8) | 0x7f714c | PTRSUB@0x7f714c |
| uVar3 | (unique, 0x10000045, 8) | 0x7f718c | MULTIEQUAL@0x7f717c, SUBPIECE@0x7f718c |
| uVar3 | (register, 0x4000, 8) | 0x7f714c | INT_AND@0x7f7158 |
| uVar3 | (register, 0x4000, 8) | 0x7f717c | MULTIEQUAL@0x7f718c |
| uVar3 | (register, 0x4000, 8) | 0x7f716c | SUBPIECE@0x7f716c, MULTIEQUAL@0x7f717c |
| iVar2 | (register, 0x4000, 4) | 0x7f71b0 | COPY@0x7f71b0 |

### SSA Def-Use Graph

Nodes: 28 | Edges: 77

## Decompiler AST

Nodes: 143 | Edges: 142

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7f7124 | — |
| block_1 | BlockNode | B1 | 0x7f713c | — |
| block_2 | BlockNode | B2 | 0x7f7148 | — |
| block_3 | BlockNode | B3 | 0x7f714c | — |
| block_4 | BlockNode | B4 | 0x7f7160 | — |
| block_5 | BlockNode | B5 | 0x7f716c | — |
| block_6 | BlockNode | B6 | 0x7f7174 | — |
| block_7 | BlockNode | B7 | 0x7f717c | — |
| block_8 | BlockNode | B8 | 0x7f718c | — |
| block_9 | BlockNode | B9 | 0x7f7190 | — |
| block_10 | BlockNode | B10 | 0x7f71a4 | — |
| block_11 | BlockNode | B11 | 0x7f71b0 | — |
| stmt_0 | StmtNode | load | 0x7f7128 | 0 |
| expr_1 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7f7128 | 1 |
| expr_3 | ExprNode | (unique, 0x1000004d, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7f7128 | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000004d, 8), (const, 0x18, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7f712c | 3 |
| expr_7 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7f7130 | 4 |
| expr_9 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7f7134 | 5 |
| expr_11 | ExprNode | (register, 0x108, 1) (register, 0x4050, 8), (unique, 0x23700, 8) | — | — |
| stmt_12 | StmtNode | branch | 0x7f7138 | 6 |
| expr_13 | ExprNode | None (ram, 0x7f716c, 1), (register, 0x108, 1) | — | — |
| stmt_14 | StmtNode | load | 0x7f713c | 7 |
| expr_15 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7f713c | 8 |
| expr_17 | ExprNode | (unique, 0xc200, 8) (register, 0x4050, 8), (const, 0x18, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x7f7140 | 9 |
| expr_19 | ExprNode | (register, 0x108, 1) (register, 0x4058, 8), (unique, 0x23700, 8) | — | — |
| stmt_20 | StmtNode | branch | 0x7f7144 | 10 |
| expr_21 | ExprNode | None (ram, 0x7f716c, 1), (register, 0x108, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x7f7148 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x7f7148 | 12 |
| expr_25 | ExprNode | (unique, 0x10000105, 8) (register, 0x4050, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x7f7148 | 13 |
| expr_27 | ExprNode | (unique, 0x10000115, 8) (register, 0x4058, 8) | — | — |
| stmt_28 | StmtNode | load | 0x7f714c | 14 |
| expr_29 | ExprNode | (register, 0x4060, 8) (const, 0x1b1, 4), (unique, 0x100000e5, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x7f714c | 15 |
| expr_31 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (unique, 0x22800, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x7f714c | 16 |
| expr_33 | ExprNode | (register, 0x4050, 8) (unique, 0x10000105, 8), (unique, 0x1000010d, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x7f714c | 17 |
| expr_35 | ExprNode | (register, 0x4058, 8) (unique, 0x10000115, 8), (unique, 0x1000011d, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x7f714c | 18 |
| expr_37 | ExprNode | (unique, 0x1000006d, 8) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x7f714c | 19 |
| expr_39 | ExprNode | (unique, 0x100000e5, 8) (unique, 0x1000006d, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x7f7154 | 20 |
| expr_41 | ExprNode | (register, 0x108, 1) (register, 0x4058, 8), (unique, 0x23700, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x7f7158 | 21 |
| expr_43 | ExprNode | (unique, 0xab00, 8) (register, 0x4000, 8), (const, 0xffffffff, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x7f7158 | 22 |
| expr_45 | ExprNode | (unique, 0x22800, 8) (register, 0x4060, 8), (unique, 0xab00, 8) | — | — |
| stmt_46 | StmtNode | branch | 0x7f715c | 23 |
| expr_47 | ExprNode | None (ram, 0x7f716c, 1), (register, 0x108, 1) | — | — |
| stmt_48 | StmtNode | load | 0x7f7160 | 24 |
| expr_49 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x7f7160 | 25 |
| expr_51 | ExprNode | (unique, 0xc200, 8) (register, 0x4058, 8), (const, 0x18, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x7f7164 | 26 |
| expr_53 | ExprNode | (register, 0x108, 1) (register, 0x4058, 8), (unique, 0x23700, 8) | — | — |
| stmt_54 | StmtNode | branch | 0x7f7168 | 27 |
| expr_55 | ExprNode | None (ram, 0x7f714c, 1), (register, 0x108, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x7f7168 | 28 |
| expr_57 | ExprNode | (unique, 0x1000010d, 8) (register, 0x4058, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x7f7168 | 29 |
| expr_59 | ExprNode | (unique, 0x1000011d, 8) (register, 0x4058, 8) | — | — |
| stmt_60 | StmtNode | load | 0x7f716c | 30 |
| expr_61 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x7f716c | 31 |
| expr_63 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8), (unique, ... | — | — |
| stmt_64 | StmtNode | assignment | 0x7f716c | 32 |
| expr_65 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x7f716c | 33 |
| expr_67 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x60, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x7f7170 | 34 |
| expr_69 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | branch | 0x7f7170 | 35 |
| expr_71 | ExprNode | None (ram, 0x7f71b0, 1), (unique, 0x31600, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x7f7174 | 36 |
| expr_73 | ExprNode | (register, 0x4048, 8) (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x7f717c | 37 |
| expr_75 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (unique, 0x10000045, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x7f717c | 38 |
| expr_77 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (unique, 0x23700, 8) | — | — |
| stmt_78 | StmtNode | load | 0x7f7180 | 39 |
| expr_79 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x7f7180 | 40 |
| expr_81 | ExprNode | (unique, 0x100000a5, 8) (register, 0x4040, 8), (register, 0x4048, 8), (const,... | — | — |
| stmt_82 | StmtNode | assignment | 0x7f7180 | 41 |
| expr_83 | ExprNode | (unique, 0x100000ad, 8) (unique, 0x100000a5, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x7f7180 | 42 |
| expr_85 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000ad, 8), (const, 0x18, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x7f7184 | 43 |
| expr_87 | ExprNode | (unique, 0x100000bd, 8) (register, 0x4040, 8), (register, 0x4048, 8), (const,... | — | — |
| stmt_88 | StmtNode | assignment | 0x7f7184 | 44 |
| expr_89 | ExprNode | (unique, 0x23700, 8) (unique, 0x100000bd, 8), (const, 0x28, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x7f7188 | 45 |
| expr_91 | ExprNode | (unique, 0x10000044, 1) (unique, 0x1000003c, 8), (unique, 0x23700, 8) | — | — |
| stmt_92 | StmtNode | branch | 0x7f718c | 46 |
| expr_93 | ExprNode | None (ram, 0x7f71a4, 1), (unique, 0x10000044, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x7f718c | 47 |
| expr_95 | ExprNode | (unique, 0x1000003c, 8) (register, 0x4058, 8), (register, 0x4058, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x7f718c | 48 |
| expr_97 | ExprNode | (unique, 0x10000045, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x7f718c | 49 |
| expr_99 | ExprNode | (register, 0x4000, 4) (unique, 0x10000045, 8), (const, 0x0, 4) | — | — |
| stmt_100 | StmtNode | load | 0x7f7190 | 50 |
| expr_101 | ExprNode | (unique, 0x100000fd, 8) (const, 0x1b1, 4), (unique, 0x100000f5, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x7f7190 | 51 |
| expr_103 | ExprNode | (unique, 0x100000cd, 8) (unique, 0x1000003c, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x7f7190 | 52 |
| expr_105 | ExprNode | (unique, 0x100000f5, 8) (unique, 0x100000cd, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x7f7190 | 53 |
| expr_107 | ExprNode | (unique, 0x48f00, 4) (unique, 0x100000fd, 8), (const, 0x0, 4) | — | — |
| stmt_108 | StmtNode | load | 0x7f7194 | 54 |
| expr_109 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x7f7194 | 55 |
| expr_111 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000003c, 8), (const, 0x18, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x7f7198 | 56 |
| expr_113 | ExprNode | (unique, 0x23d00, 4) (unique, 0x48f00, 4), (register, 0x4000, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x7f7198 | 57 |
| expr_115 | ExprNode | (register, 0x4000, 8) (unique, 0x10000125, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x7f7198 | 58 |
| expr_117 | ExprNode | (unique, 0x10000125, 4) (unique, 0x23d00, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x7f71a4 | 59 |
| expr_119 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x1, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x7f71a8 | 60 |
| expr_121 | ExprNode | (register, 0x108, 1) (unique, 0x23700, 8), (const, 0x40, 8) | — | — |
| stmt_122 | StmtNode | branch | 0x7f71ac | 61 |
| expr_123 | ExprNode | None (ram, 0x7f717c, 1), (register, 0x108, 1) | — | — |
| stmt_124 | StmtNode | return | 0x7f71b0 | 62 |
| expr_125 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x7f71b0 | 63 |
| expr_127 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x7f71b0 | 64 |
| expr_129 | ExprNode | (register, 0x4000, 4) (register, 0x4000, 4), (register, 0x4000, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7f7128 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x7f7128 | (unique, 0x1000004d, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x1000004d, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 2 | 0x7f7128 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000004d, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000004d, 8), (const, 0x18, 8) | inferred |
| 3 | 0x7f712c | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 4 | 0x7f7130 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 5 | 0x7f7134 | (register, 0x108, 1) = int_notequal((register, 0x4050, 8), (unique, 0x23700, 8)) | (register, 0x108, 1) | (register, 0x4050, 8), (unique, 0x23700, 8) | inferred |
| 6 | 0x7f7138 | if ((register, 0x108, 1)) goto (ram, 0x7f716c, 1) |  | (ram, 0x7f716c, 1), (register, 0x108, 1) | inferred |
| 7 | 0x7f713c | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 8 | 0x7f713c | (unique, 0xc200, 8) = ptrsub((register, 0x4050, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4050, 8), (const, 0x18, 8) | inferred |
| 9 | 0x7f7140 | (register, 0x108, 1) = int_notequal((register, 0x4058, 8), (unique, 0x23700, 8)) | (register, 0x108, 1) | (register, 0x4058, 8), (unique, 0x23700, 8) | inferred |
| 10 | 0x7f7144 | if ((register, 0x108, 1)) goto (ram, 0x7f716c, 1) |  | (ram, 0x7f716c, 1), (register, 0x108, 1) | inferred |
| 11 | 0x7f7148 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 12 | 0x7f7148 | (unique, 0x10000105, 8) = copy((register, 0x4050, 8)) | (unique, 0x10000105, 8) | (register, 0x4050, 8) | inferred |
| 13 | 0x7f7148 | (unique, 0x10000115, 8) = copy((register, 0x4058, 8)) | (unique, 0x10000115, 8) | (register, 0x4058, 8) | inferred |
| 14 | 0x7f714c | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0x100000e5, 8) | exact |
| 15 | 0x7f714c | (register, 0x4000, 8) = phi((register, 0x4000, 8), (unique, 0x22800, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (unique, 0x22800, 8) | inferred |
| 16 | 0x7f714c | (register, 0x4050, 8) = phi((unique, 0x10000105, 8), (unique, 0x1000010d, 8)) | (register, 0x4050, 8) | (unique, 0x10000105, 8), (unique, 0x1000010d, 8) | inferred |
| 17 | 0x7f714c | (register, 0x4058, 8) = phi((unique, 0x10000115, 8), (unique, 0x1000011d, 8)) | (register, 0x4058, 8) | (unique, 0x10000115, 8), (unique, 0x1000011d, 8) | inferred |
| 18 | 0x7f714c | (unique, 0x1000006d, 8) = ptrsub((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x1000006d, 8) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 19 | 0x7f714c | (unique, 0x100000e5, 8) = ptrsub((unique, 0x1000006d, 8), (const, 0x0, 8)) | (unique, 0x100000e5, 8) | (unique, 0x1000006d, 8), (const, 0x0, 8) | inferred |
| 20 | 0x7f7154 | (register, 0x108, 1) = int_equal((register, 0x4058, 8), (unique, 0x23700, 8)) | (register, 0x108, 1) | (register, 0x4058, 8), (unique, 0x23700, 8) | inferred |
| 21 | 0x7f7158 | (unique, 0xab00, 8) = int_and((register, 0x4000, 8), (const, 0xffffffff, 8)) | (unique, 0xab00, 8) | (register, 0x4000, 8), (const, 0xffffffff, 8) | inferred |
| 22 | 0x7f7158 | (unique, 0x22800, 8) = (register, 0x4060, 8) + (unique, 0xab00, 8) | (unique, 0x22800, 8) | (register, 0x4060, 8), (unique, 0xab00, 8) | exact |
| 23 | 0x7f715c | if ((register, 0x108, 1)) goto (ram, 0x7f716c, 1) |  | (ram, 0x7f716c, 1), (register, 0x108, 1) | inferred |
| 24 | 0x7f7160 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 25 | 0x7f7160 | (unique, 0xc200, 8) = ptrsub((register, 0x4058, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4058, 8), (const, 0x18, 8) | inferred |
| 26 | 0x7f7164 | (register, 0x108, 1) = int_notequal((register, 0x4058, 8), (unique, 0x23700, 8)) | (register, 0x108, 1) | (register, 0x4058, 8), (unique, 0x23700, 8) | inferred |
| 27 | 0x7f7168 | if ((register, 0x108, 1)) goto (ram, 0x7f714c, 1) |  | (ram, 0x7f714c, 1), (register, 0x108, 1) | inferred |
| 28 | 0x7f7168 | (unique, 0x1000010d, 8) = copy((register, 0x4058, 8)) | (unique, 0x1000010d, 8) | (register, 0x4058, 8) | inferred |
| 29 | 0x7f7168 | (unique, 0x1000011d, 8) = copy((register, 0x4058, 8)) | (unique, 0x1000011d, 8) | (register, 0x4058, 8) | inferred |
| 30 | 0x7f716c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 31 | 0x7f716c | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8), (unique, 0x22800, 8), (unique, 0x22800, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8), (unique, 0x22800, 8),... | inferred |
| 32 | 0x7f716c | (register, 0x4000, 4) = subpiece((register, 0x4000, 8), (const, 0x0, 4)) | (register, 0x4000, 4) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 33 | 0x7f716c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 34 | 0x7f7170 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 35 | 0x7f7170 | if ((unique, 0x31600, 1)) goto (ram, 0x7f71b0, 1) |  | (ram, 0x7f71b0, 1), (unique, 0x31600, 1) | inferred |
| 36 | 0x7f7174 | (register, 0x4048, 8) = copy((const, 0x0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8) | inferred |
| 37 | 0x7f717c | (register, 0x4000, 8) = phi((register, 0x4000, 8), (unique, 0x10000045, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (unique, 0x10000045, 8) | inferred |
| 38 | 0x7f717c | (register, 0x4048, 8) = phi((register, 0x4048, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 39 | 0x7f7180 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 40 | 0x7f7180 | (unique, 0x100000a5, 8) = ptradd((register, 0x4040, 8), (register, 0x4048, 8), (const, 0x60, 8)) | (unique, 0x100000a5, 8) | (register, 0x4040, 8), (register, 0x4048, 8), (const, 0x60, 8) | inferred |
| 41 | 0x7f7180 | (unique, 0x100000ad, 8) = ptrsub((unique, 0x100000a5, 8), (const, 0x0, 8)) | (unique, 0x100000ad, 8) | (unique, 0x100000a5, 8), (const, 0x0, 8) | inferred |
| 42 | 0x7f7180 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000ad, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100000ad, 8), (const, 0x18, 8) | inferred |
| 43 | 0x7f7184 | (unique, 0x100000bd, 8) = ptradd((register, 0x4040, 8), (register, 0x4048, 8), (const, 0x60, 8)) | (unique, 0x100000bd, 8) | (register, 0x4040, 8), (register, 0x4048, 8), (const, 0x60, 8) | inferred |
| 44 | 0x7f7184 | (unique, 0x23700, 8) = ptrsub((unique, 0x100000bd, 8), (const, 0x28, 8)) | (unique, 0x23700, 8) | (unique, 0x100000bd, 8), (const, 0x28, 8) | inferred |
| 45 | 0x7f7188 | (unique, 0x10000044, 1) = int_notequal((unique, 0x1000003c, 8), (unique, 0x23700, 8)) | (unique, 0x10000044, 1) | (unique, 0x1000003c, 8), (unique, 0x23700, 8) | inferred |
| 46 | 0x7f718c | if ((unique, 0x10000044, 1)) goto (ram, 0x7f71a4, 1) |  | (ram, 0x7f71a4, 1), (unique, 0x10000044, 1) | inferred |
| 47 | 0x7f718c | (unique, 0x1000003c, 8) = phi((register, 0x4058, 8), (register, 0x4058, 8)) | (unique, 0x1000003c, 8) | (register, 0x4058, 8), (register, 0x4058, 8) | inferred |
| 48 | 0x7f718c | (unique, 0x10000045, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (unique, 0x10000045, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 49 | 0x7f718c | (register, 0x4000, 4) = subpiece((unique, 0x10000045, 8), (const, 0x0, 4)) | (register, 0x4000, 4) | (unique, 0x10000045, 8), (const, 0x0, 4) | inferred |
| 50 | 0x7f7190 | (unique, 0x100000fd, 8) = *((const, 0x1b1, 4)) | (unique, 0x100000fd, 8) | (const, 0x1b1, 4), (unique, 0x100000f5, 8) | exact |
| 51 | 0x7f7190 | (unique, 0x100000cd, 8) = ptrsub((unique, 0x1000003c, 8), (const, 0x0, 8)) | (unique, 0x100000cd, 8) | (unique, 0x1000003c, 8), (const, 0x0, 8) | inferred |
| 52 | 0x7f7190 | (unique, 0x100000f5, 8) = ptrsub((unique, 0x100000cd, 8), (const, 0x0, 8)) | (unique, 0x100000f5, 8) | (unique, 0x100000cd, 8), (const, 0x0, 8) | inferred |
| 53 | 0x7f7190 | (unique, 0x48f00, 4) = subpiece((unique, 0x100000fd, 8), (const, 0x0, 4)) | (unique, 0x48f00, 4) | (unique, 0x100000fd, 8), (const, 0x0, 4) | inferred |
| 54 | 0x7f7194 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 55 | 0x7f7194 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000003c, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000003c, 8), (const, 0x18, 8) | inferred |
| 56 | 0x7f7198 | (unique, 0x23d00, 4) = (unique, 0x48f00, 4) + (register, 0x4000, 4) | (unique, 0x23d00, 4) | (unique, 0x48f00, 4), (register, 0x4000, 4) | exact |
| 57 | 0x7f7198 | (register, 0x4000, 8) = int_zext((unique, 0x10000125, 4)) | (register, 0x4000, 8) | (unique, 0x10000125, 4) | inferred |
| 58 | 0x7f7198 | (unique, 0x10000125, 4) = cast((unique, 0x23d00, 4)) | (unique, 0x10000125, 4) | (unique, 0x23d00, 4) | inferred |
| 59 | 0x7f71a4 | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 60 | 0x7f71a8 | (register, 0x108, 1) = int_notequal((unique, 0x23700, 8), (const, 0x40, 8)) | (register, 0x108, 1) | (unique, 0x23700, 8), (const, 0x40, 8) | inferred |
| 61 | 0x7f71ac | if ((register, 0x108, 1)) goto (ram, 0x7f717c, 1) |  | (ram, 0x7f717c, 1), (register, 0x108, 1) | inferred |
| 62 | 0x7f71b0 | return (register, 0x4000, 4) |  | (const, 0x0, 8), (register, 0x4000, 4) | inferred |
| 63 | 0x7f71b0 | (register, 0x4000, 4) = copy((register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4) | inferred |
| 64 | 0x7f71b0 | (register, 0x4000, 4) = phi((register, 0x4000, 4), (register, 0x4000, 4)) | (register, 0x4000, 4) | (register, 0x4000, 4), (register, 0x4000, 4) | inferred |

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x7f7124\n0x7f7138"]
    BB1["Block 1\n0x7f713c\n0x7f7144"]
    BB2["Block 2\n0x7f7148\n0x7f7148"]
    BB3["Block 3\n0x7f714c\n0x7f715c"]
    BB4["Block 4\n0x7f7160\n0x7f7168"]
    BB5["Block 5\n0x7f716c\n0x7f7170"]
    BB6["Block 6\n0x7f7174\n0x7f7178"]
    BB7["Block 7\n0x7f717c\n0x7f718c"]
    BB8["Block 8\n0x7f718c\n0x7f718c"]
    BB9["Block 9\n0x7f7190\n0x7f71a0"]
    BB10["Block 10\n0x7f71a4\n0x7f71ac"]
    BB11["Block 11\n0x7f71b0\n0x7f71b0"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB3
    BB5 -->|"branch false"| BB11
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB8
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7f7124 | 0x7f7138 | 0 | 2 |
| 1 | 0x7f713c | 0x7f7144 | 1 | 2 |
| 2 | 0x7f7148 | 0x7f7148 | 1 | 1 |
| 3 | 0x7f714c | 0x7f715c | 2 | 2 |
| 4 | 0x7f7160 | 0x7f7168 | 1 | 2 |
| 5 | 0x7f716c | 0x7f7170 | 4 | 2 |
| 6 | 0x7f7174 | 0x7f7178 | 1 | 1 |
| 7 | 0x7f717c | 0x7f718c | 2 | 1 |
| 8 | 0x7f718c | 0x7f718c | 2 | 2 |
| 9 | 0x7f7190 | 0x7f71a0 | 1 | 1 |
| 10 | 0x7f71a4 | 0x7f71ac | 1 | 2 |
| 11 | 0x7f71b0 | 0x7f71b0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 11 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x7f7124\n0x7f713b"]
    BB1["Block 1\n0x7f713c\n0x7f7147"]
    BB2["Block 2\n0x7f7148\n0x7f714b"]
    BB3["Block 3\n0x7f714c\n0x7f715f"]
    BB4["Block 4\n0x7f7160\n0x7f716b"]
    BB5["Block 5\n0x7f716c\n0x7f7173"]
    BB6["Block 6\n0x7f7174\n0x7f717b"]
    BB7["Block 7\n0x7f717c\n0x7f718f"]
    BB8["Block 8\n0x7f7190\n0x7f71a3"]
    BB9["Block 9\n0x7f71a4\n0x7f71af"]
    BB10["Block 10\n0x7f71b0\n0x7f71b3"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB3
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB10
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB7
    BB9 -->|"FALL THROUGH"| BB10
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7f7124 | 0x7f713b | 6 |
| 1 | 0x7f713c | 0x7f7147 | 3 |
| 2 | 0x7f7148 | 0x7f714b | 1 |
| 3 | 0x7f714c | 0x7f715f | 5 |
| 4 | 0x7f7160 | 0x7f716b | 3 |
| 5 | 0x7f716c | 0x7f7173 | 2 |
| 6 | 0x7f7174 | 0x7f717b | 2 |
| 7 | 0x7f717c | 0x7f718f | 5 |
| 8 | 0x7f7190 | 0x7f71a3 | 5 |
| 9 | 0x7f71a4 | 0x7f71af | 3 |
| 10 | 0x7f71b0 | 0x7f71b3 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 0 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 8 | 10 |
| 5 | 11 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CMemoryHeap * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetSizeOfHoles["GetSizeOfHoles"]
    GetSizeOfHoles_caller["GetSizeOfHoles"]
    GetSizeOfHoles_caller --> GetSizeOfHoles
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetSizeOfHoles` | `CMemoryHeap` | `0x325300` |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x943a30` | — | — | DATA | No | Yes |
| `0x32530c` | CMemoryHeap::GetSizeOfHoles | CMemoryHeap | COMPUTED_CALL | Yes | Yes |
| `0x887420` | — | — | INDIRECTION | No | Yes |
| `0x90e600` | — | — | DATA | No | Yes |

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

