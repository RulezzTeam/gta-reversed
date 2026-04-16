# Function: `Init`

> **Qualified Name:** `CMatrixLinkList::Init`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5eb3a0` |
| **Signature** | `void Init(CMatrixLinkList * this, int32 size)` |
| **Return Type** | `void` |
| **Namespace** | `CMatrixLinkList` |
| **Class** | `CMatrixLinkList` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 73 |
| **Body Range** | `0x5eb3a0` .. `0x5eb4c3` |

## Function Metadata

**Comment:**

Placeable.cpp:45
DWARF DIE: a359e7
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Init(CMatrixLinkList * this, int32 size)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5eb3a0
 * Qualified namespace: CMatrixLinkList
 * Class / struct (namespace): CMatrixLinkList
 * Signature: void Init(CMatrixLinkList * this, int32 size)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator.new[] @ 0x32d3c0 | <EXTERNAL>
 * TYPE: CMatrixLink * | CMatrixLink
 * TYPE: ulong | ulong
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: CMatrixLinkList * | CMatrixLinkList
 * TYPE: int | int
 * TYPE: long | long
 * TYPE: undefined1[16] | undefined1[16
 */

/* Placeable.cpp:45
   DWARF DIE: a359e7
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Init(CMatrixLinkList * this, int32 size) */

void __thiscall CMatrixLinkList::Init(CMatrixLinkList *this,int32 size)

{
  ulong uVar1;
  CMatrixLink *pCVar2;
  CMatrixLink *pCVar3;
  undefined1[16] auVar4 [16];
  ulong *puVar5;
  ulong *puVar6;
  long lVar7;
  CMatrixLink *pCVar8;
  long lVar9;
  int iVar10;
  CMatrixLink *pCVar11;
  ulong uVar12;
  
  uVar12 = (ulong)size;
  auVar4._8_8_ = 0;
  auVar4._0_8_ = uVar12;
  uVar1 = (long)size * 0x68 + 8;
  if (SUB168(auVar4 * ZEXT816(0x68),8) != 0 || 0xfffffffffffffff7 < (ulong)((long)size * 0x68)) {
    uVar1 = 0xffffffffffffffff;
  }
  puVar5 = operator_new__(uVar1);
  *puVar5 = uVar12;
  if (size != 0) {
    lVar7 = uVar12 * 0x68;
    puVar6 = puVar5 + 10;
    do {
                    /* Begin: inline void CMatrixLink(CMatrixLink * this)
                       Begin: inline void CMatrix(CMatrix * this) */
      puVar6[-1] = 0;
      *(undefined4 *)puVar6 = 0;
      lVar7 = lVar7 + -0x68;
      puVar6 = puVar6 + 0xd;
    } while (lVar7 != 0);
  }
  pCVar2 = &this->m_firstFreeLink;
  this->m_pStore = (CMatrixLink *)(puVar5 + 1);
  (this->m_lastLink1).m_pPrev = &this->m_firstLink1;
  (this->m_firstLink1).m_pNext = &this->m_lastLink1;
  (this->m_firstLink2).m_pNext = &this->m_lastLink2;
  (this->m_lastLink2).m_pPrev = &this->m_firstLink2;
  (this->m_firstFreeLink).m_pNext = &this->m_lastFreeLink;
  (this->m_lastFreeLink).m_pPrev = pCVar2;
  if (size != 0) {
    lVar7 = uVar12 - 1;
    pCVar8 = (CMatrixLink *)(puVar5 + 1) + lVar7;
                    /* Begin: inline void Insert(CMatrixLink * this, CMatrixLink * pLink) */
    pCVar8->m_pNext = &this->m_lastFreeLink;
    ((this->m_firstFreeLink).m_pNext)->m_pPrev = pCVar8;
    pCVar8->m_pPrev = pCVar2;
    (this->m_firstFreeLink).m_pNext = pCVar8;
    if ((int)lVar7 != 0) {
      lVar9 = uVar12 * 0x68 + -0xd0;
      iVar10 = 1 - size;
      do {
        pCVar11 = this->m_pStore;
        lVar7 = lVar7 + -1;
        iVar10 = iVar10 + 1;
        pCVar3 = (CMatrixLink *)((long)&(pCVar11->matrix).xx + lVar9);
        pCVar3->m_pNext = pCVar8;
        pCVar8 = pCVar11 + lVar7;
        lVar9 = lVar9 + -0x68;
        ((this->m_firstFreeLink).m_pNext)->m_pPrev = pCVar3;
        pCVar3->m_pPrev = pCVar2;
        (this->m_firstFreeLink).m_pNext = pCVar3;
      } while (iVar10 != 0);
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5eb3b4` | **INT_SEXT** | `(register, 0x40a8, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 1 | `0x5eb3bc` | **PIECE** | `(unique, 0x84a00, 16)` | `(unique, 0x84a08, 8), (unique, 0x84a00, 8)` | Concatenate two values into a larger one |
| 2 | `0x5eb3bc` | **INT_ZEXT** | `(unique, 0x84b00, 16)` | `(const, 0x68, 8)` | Zero-extend integer to a larger bit-width |
| 3 | `0x5eb3bc` | **INT_MULT** | `(unique, 0x84d00, 16)` | `(unique, 0x84a00, 16), (unique, 0x84b00, 16)` | Integer multiplication |
| 4 | `0x5eb3bc` | **SUBPIECE** | `(register, 0x4048, 8)` | `(unique, 0x84d00, 16), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 5 | `0x5eb3bc` | **COPY** | `(unique, 0x84a08, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 6 | `0x5eb3bc` | **COPY** | `(unique, 0x84a00, 8)` | `(register, 0x40a8, 8)` | Direct copy/assignment of a value |
| 7 | `0x5eb3c0` | **INT_SEXT** | `(unique, 0x70200, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 8 | `0x5eb3c0` | **INT_MULT** | `(register, 0x4040, 8)` | `(unique, 0x70200, 8), (const, 0x68, 8)` | Integer multiplication |
| 9 | `0x5eb3c4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 10 | `0x5eb3cc` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0xfffffffffffffff7, 8), (unique, 0x10000205, 8)` | Unsigned integer less-than (<) |
| 11 | `0x5eb3cc` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Integer addition |
| 12 | `0x5eb3cc` | **CAST** | `(unique, 0x10000205, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 13 | `0x5eb3e0` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x10000047, 1)` | Conditional branch based on boolean condition |
| 14 | `0x5eb3e0` | **COPY** | `(unique, 0x3d000, 8)` | `(const, 0xffffffffffffffff, 8)` | Direct copy/assignment of a value |
| 15 | `0x5eb3e0` | **MULTIEQUAL** | `(unique, 0x3d000, 8)` | `(unique, 0x23700, 8), (unique, 0x3d000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x5eb3e0` | **BOOL_OR** | `(unique, 0x10000047, 1)` | `(register, 0x108, 1), (register, 0x105, 1)` | Boolean OR |
| 17 | `0x5eb3e4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32d3c0, 8), (unique, 0x3d000, 8)` | Direct function call |
| 18 | `0x5eb3ec` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x40a8, 8)` | Store value to memory address |
| 19 | `0x5eb3ec` | **PTRADD** | `(unique, 0x1000020d, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 20 | `0x5eb3ec` | **CAST** | `(register, 0x4050, 8)` | `(unique, 0x1000020d, 8)` | Type cast without changing bit representation |
| 21 | `0x5eb3f0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4008, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 22 | `0x5eb3f0` | **CBRANCH** | `` | `(ram, 0x5eb410, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 23 | `0x5eb3f8` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0xa, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 24 | `0x5eb3fc` | **INT_MULT** | `(register, 0x4048, 8)` | `(register, 0x40a8, 8), (const, 0x68, 8)` | Integer multiplication |
| 25 | `0x5eb3fc` | **COPY** | `(unique, 0x100001f5, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 26 | `0x5eb400` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8)` | Store value to memory address |
| 27 | `0x5eb400` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x100001f5, 8), (unique, 0x100001fd, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x5eb400` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 29 | `0x5eb400` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 30 | `0x5eb404` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000215, 8), (const, 0x0, 4)` | Store value to memory address |
| 31 | `0x5eb404` | **PTRADD** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0xd, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 32 | `0x5eb404` | **CAST** | `(unique, 0x10000215, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 33 | `0x5eb408` | **INT_ADD** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0xffffffffffffff98, 8)` | Integer addition |
| 34 | `0x5eb40c` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 35 | `0x5eb40c` | **CBRANCH** | `` | `(ram, 0x5eb400, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 36 | `0x5eb40c` | **COPY** | `(unique, 0x100001fd, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 37 | `0x5eb410` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x5eb414` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x138, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x5eb418` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0xd0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x5eb41c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x208, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x5eb420` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x1a0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x5eb424` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4050, 8)` | Store value to memory address |
| 43 | `0x5eb424` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x270, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x5eb428` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000021d, 8)` | Store value to memory address |
| 45 | `0x5eb428` | **PTRSUB** | `(unique, 0x1000009d, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x5eb428` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000009d, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x5eb428` | **PTRSUB** | `(unique, 0x1000021d, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 48 | `0x5eb42c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 49 | `0x5eb42c` | **PTRSUB** | `(unique, 0x100000ad, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x5eb42c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000ad, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x5eb430` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 52 | `0x5eb430` | **PTRSUB** | `(unique, 0x100000bd, 8)` | `(register, 0x4000, 8), (const, 0xd0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x5eb430` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000bd, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x5eb434` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 55 | `0x5eb434` | **PTRSUB** | `(unique, 0x100000cd, 8)` | `(register, 0x4000, 8), (const, 0x138, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x5eb434` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000cd, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x5eb438` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 58 | `0x5eb438` | **PTRSUB** | `(unique, 0x100000dd, 8)` | `(register, 0x4000, 8), (const, 0x1a0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x5eb438` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000dd, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x5eb43c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 61 | `0x5eb43c` | **PTRSUB** | `(unique, 0x100000ed, 8)` | `(register, 0x4000, 8), (const, 0x208, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x5eb43c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000ed, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x5eb440` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4008, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 64 | `0x5eb440` | **CBRANCH** | `` | `(ram, 0x5eb4b4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 65 | `0x5eb444` | **INT_SUB** | `(register, 0x4048, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8)` | Integer subtraction |
| 66 | `0x5eb44c` | **PTRADD** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (register, 0x4048, 8), (const, 0x68, 8)` | Pointer arithmetic with element-size scaling |
| 67 | `0x5eb450` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 68 | `0x5eb450` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4050, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x5eb454` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 70 | `0x5eb454` | **PTRSUB** | `(unique, 0x1000010d, 8)` | `(register, 0x4000, 8), (const, 0x1a0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x5eb454` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000010d, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x5eb458` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4050, 8)` | Store value to memory address |
| 73 | `0x5eb458` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4058, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x5eb45c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 75 | `0x5eb45c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4050, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x5eb460` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4050, 8)` | Store value to memory address |
| 77 | `0x5eb460` | **PTRSUB** | `(unique, 0x1000012d, 8)` | `(register, 0x4000, 8), (const, 0x1a0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x5eb460` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000012d, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x5eb464` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4048, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 80 | `0x5eb464` | **CBRANCH** | `` | `(ram, 0x5eb4b4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 81 | `0x5eb464` | **SUBPIECE** | `(register, 0x4048, 4)` | `(register, 0x4048, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 82 | `0x5eb470` | **INT_MULT** | `(register, 0x4060, 8)` | `(register, 0x40a8, 8), (const, 0x68, 8)` | Integer multiplication |
| 83 | `0x5eb474` | **INT_ADD** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (const, 0xffffffffffffff30, 8)` | Integer addition |
| 84 | `0x5eb478` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(const, 0x1, 4), (register, 0x4008, 4)` | Integer subtraction |
| 85 | `0x5eb47c` | **LOAD** | `(register, 0x4070, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 86 | `0x5eb47c` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 87 | `0x5eb47c` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (register, 0x4070, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 88 | `0x5eb47c` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (register, 0x4060, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 89 | `0x5eb47c` | **MULTIEQUAL** | `(register, 0x4068, 4)` | `(unique, 0x79a00, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 90 | `0x5eb47c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x270, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x5eb480` | **INT_ADD** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 92 | `0x5eb484` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4068, 4), (const, 0x1, 4)` | Integer addition |
| 93 | `0x5eb488` | **PTRSUB** | `(unique, 0x10000145, 8)` | `(register, 0x4070, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x5eb488` | **PTRSUB** | `(unique, 0x100001d5, 8)` | `(unique, 0x10000145, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x5eb488` | **INT_ADD** | `(unique, 0x1000022d, 8)` | `(unique, 0x10000225, 8), (register, 0x4060, 8)` | Integer addition |
| 96 | `0x5eb488` | **CAST** | `(unique, 0x10000225, 8)` | `(unique, 0x100001d5, 8)` | Type cast without changing bit representation |
| 97 | `0x5eb488` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x1000022d, 8)` | Type cast without changing bit representation |
| 98 | `0x5eb48c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4050, 8)` | Store value to memory address |
| 99 | `0x5eb48c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x24100, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x5eb490` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 101 | `0x5eb490` | **PTRSUB** | `(unique, 0x1000015d, 8)` | `(register, 0x4000, 8), (const, 0x1a0, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x5eb490` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000015d, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x5eb498` | **PTRADD** | `(register, 0x4070, 8)` | `(register, 0x4070, 8), (register, 0x4048, 8), (const, 0x68, 8)` | Pointer arithmetic with element-size scaling |
| 104 | `0x5eb49c` | **INT_ADD** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (const, 0xffffffffffffff98, 8)` | Integer addition |
| 105 | `0x5eb4a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x24100, 8)` | Store value to memory address |
| 106 | `0x5eb4a0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4050, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x5eb4a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 108 | `0x5eb4a8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x24100, 8), (const, 0x58, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x5eb4ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x24100, 8)` | Store value to memory address |
| 110 | `0x5eb4ac` | **PTRSUB** | `(unique, 0x10000185, 8)` | `(register, 0x4000, 8), (const, 0x1a0, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x5eb4ac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000185, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x5eb4b0` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x22f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 113 | `0x5eb4b0` | **CBRANCH** | `` | `(ram, 0x5eb47c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 114 | `0x5eb4c0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PIECE | Concatenate two values into a larger one |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_MULT | Integer multiplication |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| COPY | Direct copy/assignment of a value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_LESS | Unsigned integer less-than (<) |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| BOOL_OR | Boolean OR |
| CALL | Direct function call |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SUB | Integer subtraction |
| LOAD | Load value from memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar2 | (unique, 0x23700, 8) | ? | — | 153 | 368 | 215 |
| uVar1 | (unique, 0x23700, 8) | ? | — | 49 | 256 | 207 |
| uVar1 | (unique, 0x3d000, 8) | ? | — | 76 | 256 | 180 |
| uVar1 | (unique, 0x3d000, 8) | ? | — | 73 | 256 | 183 |
| size | (register, 0x4008, 4) | ? | — | 23 | 176 | 153 |
| this | (register, 0x4000, 8) | ? | — | 364 | 420 | 56 |
| iVar10 | (unique, 0x22f00, 4) | ? | — | 184 | 339 | 155 |
| iVar10 | (unique, 0x79a00, 4) | ? | — | 176 | 339 | 163 |
| iVar10 | (register, 0x4068, 4) | ? | — | 184 | 339 | 155 |
| lVar9 | (register, 0x4060, 8) | ? | — | 201 | 410 | 209 |
| lVar9 | (register, 0x4060, 8) | ? | — | 175 | 310 | 135 |
| lVar9 | (register, 0x4060, 8) | ? | — | 201 | 310 | 109 |
| pCVar8 | (register, 0x4050, 8) | ? | — | 196 | 305 | 109 |
| pCVar8 | (register, 0x4050, 8) | ? | — | 165 | 387 | 222 |
| pCVar8 | (register, 0x4070, 8) | ? | — | 305 | 396 | 91 |
| lVar7 | (register, 0x4048, 8) | ? | — | 102 | 301 | 199 |
| lVar7 | (register, 0x4048, 8) | ? | — | 92 | 301 | 209 |
| lVar7 | (register, 0x4048, 8) | ? | — | 102 | 301 | 199 |
| lVar7 | (register, 0x4048, 8) | ? | — | 180 | 299 | 119 |
| lVar7 | (register, 0x4048, 8) | ? | — | 156 | 382 | 226 |
| lVar7 | (register, 0x4048, 8) | ? | — | 180 | 396 | 216 |
| puVar6 | (unique, 0x100001f5, 8) | ? | — | 291 | 415 | 124 |
| puVar6 | (unique, 0x100001fd, 8) | ? | — | 291 | 416 | 125 |
| puVar6 | (register, 0x4040, 8) | ? | — | 291 | 419 | 128 |
| puVar5 | (register, 0x4000, 8) | ? | — | 76 | 361 | 285 |
| auVar4 | (unique, 0x84a00, 16) | ? | — | 25 | 27 | 2 |
| pCVar3 | (unique, 0x24100, 8) | ? | — | 203 | 422 | 219 |
| uVar12 | (register, 0x40a8, 8) | ? | — | 23 | 414 | 391 |
| pCVar11 | (register, 0x4070, 8) | ? | — | 179 | 396 | 217 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| size | typedef int32 sdword | 1 |
| this | CMatrixLinkList * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar1 | (unique, 0x3d000, 8) | 0x5eb3e0 | CALL@0x5eb3e4 |
| iVar10 | (register, 0x4068, 4) | 0x5eb47c | INT_ADD@0x5eb484 |
| lVar9 | (register, 0x4060, 8) | 0x5eb47c | INT_ADD@0x5eb488, INT_ADD@0x5eb49c |
| pCVar8 | (register, 0x4050, 8) | 0x5eb47c | STORE@0x5eb48c |
| lVar7 | (register, 0x4048, 8) | 0x5eb400 | INT_ADD@0x5eb408 |
| lVar7 | (register, 0x4048, 8) | 0x5eb47c | INT_ADD@0x5eb480 |
| puVar6 | (register, 0x4040, 8) | 0x5eb400 | PTRADD@0x5eb400, PTRADD@0x5eb404, CAST@0x5eb404 |

### SSA Def-Use Graph

Nodes: 29 | Edges: 101

## Decompiler AST

Nodes: 241 | Edges: 240

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5eb3a0 | — |
| block_1 | BlockNode | B1 | 0x5eb3e0 | — |
| block_2 | BlockNode | B2 | 0x5eb3e0 | — |
| block_3 | BlockNode | B3 | 0x5eb3f4 | — |
| block_4 | BlockNode | B4 | 0x5eb400 | — |
| block_5 | BlockNode | B5 | 0x5eb410 | — |
| block_6 | BlockNode | B6 | 0x5eb444 | — |
| block_7 | BlockNode | B7 | 0x5eb468 | — |
| block_8 | BlockNode | B8 | 0x5eb47c | — |
| block_9 | BlockNode | B9 | 0x5eb4b4 | — |
| stmt_0 | StmtNode | assignment | 0x5eb3b4 | 0 |
| expr_1 | ExprNode | (register, 0x40a8, 8) (register, 0x4008, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x5eb3bc | 1 |
| expr_3 | ExprNode | (unique, 0x84a00, 16) (unique, 0x84a08, 8), (unique, 0x84a00, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x5eb3bc | 2 |
| expr_5 | ExprNode | (unique, 0x84b00, 16) (const, 0x68, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x5eb3bc | 3 |
| expr_7 | ExprNode | (unique, 0x84d00, 16) (unique, 0x84a00, 16), (unique, 0x84b00, 16) | — | — |
| stmt_8 | StmtNode | assignment | 0x5eb3bc | 4 |
| expr_9 | ExprNode | (register, 0x4048, 8) (unique, 0x84d00, 16), (const, 0x8, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x5eb3bc | 5 |
| expr_11 | ExprNode | (unique, 0x84a08, 8) (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x5eb3bc | 6 |
| expr_13 | ExprNode | (unique, 0x84a00, 8) (register, 0x40a8, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x5eb3c0 | 7 |
| expr_15 | ExprNode | (unique, 0x70200, 8) (register, 0x4008, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x5eb3c0 | 8 |
| expr_17 | ExprNode | (register, 0x4040, 8) (unique, 0x70200, 8), (const, 0x68, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x5eb3c4 | 9 |
| expr_19 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x5eb3cc | 10 |
| expr_21 | ExprNode | (register, 0x105, 1) (const, 0xfffffffffffffff7, 8), (unique, 0x10000205, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x5eb3cc | 11 |
| expr_23 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x5eb3cc | 12 |
| expr_25 | ExprNode | (unique, 0x10000205, 8) (register, 0x4040, 8) | — | — |
| stmt_26 | StmtNode | branch | 0x5eb3e0 | 13 |
| expr_27 | ExprNode | None (const, 0x2, 1), (unique, 0x10000047, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x5eb3e0 | 14 |
| expr_29 | ExprNode | (unique, 0x3d000, 8) (const, 0xffffffffffffffff, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x5eb3e0 | 15 |
| expr_31 | ExprNode | (unique, 0x3d000, 8) (unique, 0x23700, 8), (unique, 0x3d000, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x5eb3e0 | 16 |
| expr_33 | ExprNode | (unique, 0x10000047, 1) (register, 0x108, 1), (register, 0x105, 1) | — | — |
| stmt_34 | StmtNode | call | 0x5eb3e4 | 17 |
| expr_35 | ExprNode | (register, 0x4000, 8) (ram, 0x32d3c0, 8), (unique, 0x3d000, 8) | — | — |
| stmt_36 | StmtNode | store | 0x5eb3ec | 18 |
| expr_37 | ExprNode | None (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x40a8, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x5eb3ec | 19 |
| expr_39 | ExprNode | (unique, 0x1000020d, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x5eb3ec | 20 |
| expr_41 | ExprNode | (register, 0x4050, 8) (unique, 0x1000020d, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x5eb3f0 | 21 |
| expr_43 | ExprNode | (unique, 0x31500, 1) (register, 0x4008, 4), (const, 0x0, 4) | — | — |
| stmt_44 | StmtNode | branch | 0x5eb3f0 | 22 |
| expr_45 | ExprNode | None (ram, 0x5eb410, 1), (unique, 0x31500, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x5eb3f8 | 23 |
| expr_47 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0xa, 8), (const, 0x8, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x5eb3fc | 24 |
| expr_49 | ExprNode | (register, 0x4048, 8) (register, 0x40a8, 8), (const, 0x68, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x5eb3fc | 25 |
| expr_51 | ExprNode | (unique, 0x100001f5, 8) (unique, 0x23700, 8) | — | — |
| stmt_52 | StmtNode | store | 0x5eb400 | 26 |
| expr_53 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x5eb400 | 27 |
| expr_55 | ExprNode | (register, 0x4040, 8) (unique, 0x100001f5, 8), (unique, 0x100001fd, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x5eb400 | 28 |
| expr_57 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (register, 0x4048, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x5eb400 | 29 |
| expr_59 | ExprNode | (unique, 0xcb00, 8) (register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (c... | — | — |
| stmt_60 | StmtNode | store | 0x5eb404 | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000215, 8), (const, 0x0, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x5eb404 | 31 |
| expr_63 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0xd, 8), (const, 0x8, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x5eb404 | 32 |
| expr_65 | ExprNode | (unique, 0x10000215, 8) (register, 0x4040, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x5eb408 | 33 |
| expr_67 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0xffffffffffffff98, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x5eb40c | 34 |
| expr_69 | ExprNode | (unique, 0x31400, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | branch | 0x5eb40c | 35 |
| expr_71 | ExprNode | None (ram, 0x5eb400, 1), (unique, 0x31400, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x5eb40c | 36 |
| expr_73 | ExprNode | (unique, 0x100001fd, 8) (register, 0x4040, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x5eb410 | 37 |
| expr_75 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x5eb414 | 38 |
| expr_77 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x138, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x5eb418 | 39 |
| expr_79 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0xd0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x5eb41c | 40 |
| expr_81 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x208, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x5eb420 | 41 |
| expr_83 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x1a0, 8) | — | — |
| stmt_84 | StmtNode | store | 0x5eb424 | 42 |
| expr_85 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4050, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x5eb424 | 43 |
| expr_87 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x270, 8) | — | — |
| stmt_88 | StmtNode | store | 0x5eb428 | 44 |
| expr_89 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000021d, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x5eb428 | 45 |
| expr_91 | ExprNode | (unique, 0x1000009d, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x5eb428 | 46 |
| expr_93 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000009d, 8), (const, 0x58, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x5eb428 | 47 |
| expr_95 | ExprNode | (unique, 0x1000021d, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_96 | StmtNode | store | 0x5eb42c | 48 |
| expr_97 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x5eb42c | 49 |
| expr_99 | ExprNode | (unique, 0x100000ad, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x5eb42c | 50 |
| expr_101 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000ad, 8), (const, 0x60, 8) | — | — |
| stmt_102 | StmtNode | store | 0x5eb430 | 51 |
| expr_103 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x5eb430 | 52 |
| expr_105 | ExprNode | (unique, 0x100000bd, 8) (register, 0x4000, 8), (const, 0xd0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x5eb430 | 53 |
| expr_107 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000bd, 8), (const, 0x60, 8) | — | — |
| stmt_108 | StmtNode | store | 0x5eb434 | 54 |
| expr_109 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x5eb434 | 55 |
| expr_111 | ExprNode | (unique, 0x100000cd, 8) (register, 0x4000, 8), (const, 0x138, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x5eb434 | 56 |
| expr_113 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000cd, 8), (const, 0x58, 8) | — | — |
| stmt_114 | StmtNode | store | 0x5eb438 | 57 |
| expr_115 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x5eb438 | 58 |
| expr_117 | ExprNode | (unique, 0x100000dd, 8) (register, 0x4000, 8), (const, 0x1a0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x5eb438 | 59 |
| expr_119 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000dd, 8), (const, 0x60, 8) | — | — |
| stmt_120 | StmtNode | store | 0x5eb43c | 60 |
| expr_121 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x5eb43c | 61 |
| expr_123 | ExprNode | (unique, 0x100000ed, 8) (register, 0x4000, 8), (const, 0x208, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x5eb43c | 62 |
| expr_125 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000ed, 8), (const, 0x58, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x5eb440 | 63 |
| expr_127 | ExprNode | (unique, 0x31500, 1) (register, 0x4008, 4), (const, 0x0, 4) | — | — |
| stmt_128 | StmtNode | branch | 0x5eb440 | 64 |
| expr_129 | ExprNode | None (ram, 0x5eb4b4, 1), (unique, 0x31500, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x5eb444 | 65 |
| expr_131 | ExprNode | (register, 0x4048, 8) (register, 0x40a8, 8), (const, 0x1, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x5eb44c | 66 |
| expr_133 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (register, 0x4048, 8), (const, 0... | — | — |
| stmt_134 | StmtNode | store | 0x5eb450 | 67 |
| expr_135 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x5eb450 | 68 |
| expr_137 | ExprNode | (unique, 0xc200, 8) (register, 0x4050, 8), (const, 0x60, 8) | — | — |
| stmt_138 | StmtNode | load | 0x5eb454 | 69 |
| expr_139 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x5eb454 | 70 |
| expr_141 | ExprNode | (unique, 0x1000010d, 8) (register, 0x4000, 8), (const, 0x1a0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x5eb454 | 71 |
| expr_143 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000010d, 8), (const, 0x60, 8) | — | — |
| stmt_144 | StmtNode | store | 0x5eb458 | 72 |
| expr_145 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4050, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x5eb458 | 73 |
| expr_147 | ExprNode | (unique, 0xc200, 8) (register, 0x4058, 8), (const, 0x58, 8) | — | — |
| stmt_148 | StmtNode | store | 0x5eb45c | 74 |
| expr_149 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x5eb45c | 75 |
| expr_151 | ExprNode | (unique, 0xc200, 8) (register, 0x4050, 8), (const, 0x58, 8) | — | — |
| stmt_152 | StmtNode | store | 0x5eb460 | 76 |
| expr_153 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4050, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x5eb460 | 77 |
| expr_155 | ExprNode | (unique, 0x1000012d, 8) (register, 0x4000, 8), (const, 0x1a0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x5eb460 | 78 |
| expr_157 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000012d, 8), (const, 0x60, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x5eb464 | 79 |
| expr_159 | ExprNode | (unique, 0x31500, 1) (register, 0x4048, 4), (const, 0x0, 4) | — | — |
| stmt_160 | StmtNode | branch | 0x5eb464 | 80 |
| expr_161 | ExprNode | None (ram, 0x5eb4b4, 1), (unique, 0x31500, 1) | — | — |
| stmt_162 | StmtNode | assignment | 0x5eb464 | 81 |
| expr_163 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 8), (const, 0x0, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x5eb470 | 82 |
| expr_165 | ExprNode | (register, 0x4060, 8) (register, 0x40a8, 8), (const, 0x68, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x5eb474 | 83 |
| expr_167 | ExprNode | (register, 0x4060, 8) (register, 0x4060, 8), (const, 0xffffffffffffff30, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x5eb478 | 84 |
| expr_169 | ExprNode | (unique, 0x79a00, 4) (const, 0x1, 4), (register, 0x4008, 4) | — | — |
| stmt_170 | StmtNode | load | 0x5eb47c | 85 |
| expr_171 | ExprNode | (register, 0x4070, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x5eb47c | 86 |
| expr_173 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (register, 0x4048, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x5eb47c | 87 |
| expr_175 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (register, 0x4070, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x5eb47c | 88 |
| expr_177 | ExprNode | (register, 0x4060, 8) (register, 0x4060, 8), (register, 0x4060, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x5eb47c | 89 |
| expr_179 | ExprNode | (register, 0x4068, 4) (unique, 0x79a00, 4), (unique, 0x22f00, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x5eb47c | 90 |
| expr_181 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x270, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x5eb480 | 91 |
| expr_183 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0xffffffffffffffff, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x5eb484 | 92 |
| expr_185 | ExprNode | (unique, 0x22f00, 4) (register, 0x4068, 4), (const, 0x1, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x5eb488 | 93 |
| expr_187 | ExprNode | (unique, 0x10000145, 8) (register, 0x4070, 8), (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x5eb488 | 94 |
| expr_189 | ExprNode | (unique, 0x100001d5, 8) (unique, 0x10000145, 8), (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x5eb488 | 95 |
| expr_191 | ExprNode | (unique, 0x1000022d, 8) (unique, 0x10000225, 8), (register, 0x4060, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x5eb488 | 96 |
| expr_193 | ExprNode | (unique, 0x10000225, 8) (unique, 0x100001d5, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x5eb488 | 97 |
| expr_195 | ExprNode | (unique, 0x24100, 8) (unique, 0x1000022d, 8) | — | — |
| stmt_196 | StmtNode | store | 0x5eb48c | 98 |
| expr_197 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4050, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x5eb48c | 99 |
| expr_199 | ExprNode | (unique, 0xc200, 8) (unique, 0x24100, 8), (const, 0x60, 8) | — | — |
| stmt_200 | StmtNode | load | 0x5eb490 | 100 |
| expr_201 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x5eb490 | 101 |
| expr_203 | ExprNode | (unique, 0x1000015d, 8) (register, 0x4000, 8), (const, 0x1a0, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x5eb490 | 102 |
| expr_205 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000015d, 8), (const, 0x60, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x5eb498 | 103 |
| expr_207 | ExprNode | (register, 0x4070, 8) (register, 0x4070, 8), (register, 0x4048, 8), (const, 0... | — | — |
| stmt_208 | StmtNode | assignment | 0x5eb49c | 104 |
| expr_209 | ExprNode | (register, 0x4060, 8) (register, 0x4060, 8), (const, 0xffffffffffffff98, 8) | — | — |
| stmt_210 | StmtNode | store | 0x5eb4a0 | 105 |
| expr_211 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x24100, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x5eb4a0 | 106 |
| expr_213 | ExprNode | (unique, 0xc200, 8) (register, 0x4050, 8), (const, 0x58, 8) | — | — |
| stmt_214 | StmtNode | store | 0x5eb4a8 | 107 |
| expr_215 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x5eb4a8 | 108 |
| expr_217 | ExprNode | (unique, 0xc200, 8) (unique, 0x24100, 8), (const, 0x58, 8) | — | — |
| stmt_218 | StmtNode | store | 0x5eb4ac | 109 |
| expr_219 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x24100, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x5eb4ac | 110 |
| expr_221 | ExprNode | (unique, 0x10000185, 8) (register, 0x4000, 8), (const, 0x1a0, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x5eb4ac | 111 |
| expr_223 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000185, 8), (const, 0x60, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x5eb4b0 | 112 |
| expr_225 | ExprNode | (unique, 0x31300, 1) (unique, 0x22f00, 4), (const, 0x0, 4) | — | — |
| stmt_226 | StmtNode | branch | 0x5eb4b0 | 113 |
| expr_227 | ExprNode | None (ram, 0x5eb47c, 1), (unique, 0x31300, 1) | — | — |
| stmt_228 | StmtNode | return | 0x5eb4c0 | 114 |
| expr_229 | ExprNode | None (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5eb3b4 | (register, 0x40a8, 8) = int_sext((register, 0x4008, 4)) | (register, 0x40a8, 8) | (register, 0x4008, 4) | inferred |
| 1 | 0x5eb3bc | (unique, 0x84a00, 16) = piece((unique, 0x84a08, 8), (unique, 0x84a00, 8)) | (unique, 0x84a00, 16) | (unique, 0x84a08, 8), (unique, 0x84a00, 8) | inferred |
| 2 | 0x5eb3bc | (unique, 0x84b00, 16) = int_zext((const, 0x68, 8)) | (unique, 0x84b00, 16) | (const, 0x68, 8) | inferred |
| 3 | 0x5eb3bc | (unique, 0x84d00, 16) = int_mult((unique, 0x84a00, 16), (unique, 0x84b00, 16)) | (unique, 0x84d00, 16) | (unique, 0x84a00, 16), (unique, 0x84b00, 16) | inferred |
| 4 | 0x5eb3bc | (register, 0x4048, 8) = subpiece((unique, 0x84d00, 16), (const, 0x8, 4)) | (register, 0x4048, 8) | (unique, 0x84d00, 16), (const, 0x8, 4) | inferred |
| 5 | 0x5eb3bc | (unique, 0x84a08, 8) = copy((const, 0x0, 8)) | (unique, 0x84a08, 8) | (const, 0x0, 8) | inferred |
| 6 | 0x5eb3bc | (unique, 0x84a00, 8) = copy((register, 0x40a8, 8)) | (unique, 0x84a00, 8) | (register, 0x40a8, 8) | inferred |
| 7 | 0x5eb3c0 | (unique, 0x70200, 8) = int_sext((register, 0x4008, 4)) | (unique, 0x70200, 8) | (register, 0x4008, 4) | inferred |
| 8 | 0x5eb3c0 | (register, 0x4040, 8) = int_mult((unique, 0x70200, 8), (const, 0x68, 8)) | (register, 0x4040, 8) | (unique, 0x70200, 8), (const, 0x68, 8) | inferred |
| 9 | 0x5eb3c4 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 10 | 0x5eb3cc | (register, 0x105, 1) = int_less((const, 0xfffffffffffffff7, 8), (unique, 0x10000205, 8)) | (register, 0x105, 1) | (const, 0xfffffffffffffff7, 8), (unique, 0x10000205, 8) | inferred |
| 11 | 0x5eb3cc | (unique, 0x23700, 8) = (register, 0x4040, 8) + (const, 0x8, 8) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x8, 8) | exact |
| 12 | 0x5eb3cc | (unique, 0x10000205, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000205, 8) | (register, 0x4040, 8) | inferred |
| 13 | 0x5eb3e0 | if ((unique, 0x10000047, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x10000047, 1) | inferred |
| 14 | 0x5eb3e0 | (unique, 0x3d000, 8) = copy((const, 0xffffffffffffffff, 8)) | (unique, 0x3d000, 8) | (const, 0xffffffffffffffff, 8) | inferred |
| 15 | 0x5eb3e0 | (unique, 0x3d000, 8) = phi((unique, 0x23700, 8), (unique, 0x3d000, 8)) | (unique, 0x3d000, 8) | (unique, 0x23700, 8), (unique, 0x3d000, 8) | inferred |
| 16 | 0x5eb3e0 | (unique, 0x10000047, 1) = bool_or((register, 0x108, 1), (register, 0x105, 1)) | (unique, 0x10000047, 1) | (register, 0x108, 1), (register, 0x105, 1) | inferred |
| 17 | 0x5eb3e4 | (register, 0x4000, 8) = (ram, 0x32d3c0, 8)((unique, 0x3d000, 8)) | (register, 0x4000, 8) | (ram, 0x32d3c0, 8), (unique, 0x3d000, 8) | inferred |
| 18 | 0x5eb3ec | *((register, 0x4000, 8)) = (register, 0x40a8, 8) |  | (const, 0x1b1, 4), (register, 0x4000, 8), (register, 0x40a8, 8) | exact |
| 19 | 0x5eb3ec | (unique, 0x1000020d, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x1000020d, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 20 | 0x5eb3ec | (register, 0x4050, 8) = cast((unique, 0x1000020d, 8)) | (register, 0x4050, 8) | (unique, 0x1000020d, 8) | inferred |
| 21 | 0x5eb3f0 | (unique, 0x31500, 1) = int_notequal((register, 0x4008, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4008, 4), (const, 0x0, 4) | inferred |
| 22 | 0x5eb3f0 | if ((unique, 0x31500, 1)) goto (ram, 0x5eb410, 1) |  | (ram, 0x5eb410, 1), (unique, 0x31500, 1) | inferred |
| 23 | 0x5eb3f8 | (unique, 0x23700, 8) = ptradd((register, 0x4000, 8), (const, 0xa, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0xa, 8), (const, 0x8, 8) | inferred |
| 24 | 0x5eb3fc | (register, 0x4048, 8) = int_mult((register, 0x40a8, 8), (const, 0x68, 8)) | (register, 0x4048, 8) | (register, 0x40a8, 8), (const, 0x68, 8) | inferred |
| 25 | 0x5eb3fc | (unique, 0x100001f5, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100001f5, 8) | (unique, 0x23700, 8) | inferred |
| 26 | 0x5eb400 | *((unique, 0xcb00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | exact |
| 27 | 0x5eb400 | (register, 0x4040, 8) = phi((unique, 0x100001f5, 8), (unique, 0x100001fd, 8)) | (register, 0x4040, 8) | (unique, 0x100001f5, 8), (unique, 0x100001fd, 8) | inferred |
| 28 | 0x5eb400 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (register, 0x4048, 8) | inferred |
| 29 | 0x5eb400 | (unique, 0xcb00, 8) = ptradd((register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8)) | (unique, 0xcb00, 8) | (register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8) | inferred |
| 30 | 0x5eb404 | *((unique, 0x10000215, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000215, 8), (const, 0x0, 4) | exact |
| 31 | 0x5eb404 | (register, 0x4040, 8) = ptradd((register, 0x4040, 8), (const, 0xd, 8), (const, 0x8, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0xd, 8), (const, 0x8, 8) | inferred |
| 32 | 0x5eb404 | (unique, 0x10000215, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000215, 8) | (register, 0x4040, 8) | inferred |
| 33 | 0x5eb408 | (register, 0x4048, 8) = (register, 0x4048, 8) + (const, 0xffffffffffffff98, 8) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0xffffffffffffff98, 8) | exact |
| 34 | 0x5eb40c | (unique, 0x31400, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 35 | 0x5eb40c | if ((unique, 0x31400, 1)) goto (ram, 0x5eb400, 1) |  | (ram, 0x5eb400, 1), (unique, 0x31400, 1) | inferred |
| 36 | 0x5eb40c | (unique, 0x100001fd, 8) = copy((register, 0x4040, 8)) | (unique, 0x100001fd, 8) | (register, 0x4040, 8) | inferred |
| 37 | 0x5eb410 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 38 | 0x5eb414 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x138, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x138, 8) | inferred |
| 39 | 0x5eb418 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0xd0, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0xd0, 8) | inferred |
| 40 | 0x5eb41c | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x208, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x208, 8) | inferred |
| 41 | 0x5eb420 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x1a0, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x1a0, 8) | inferred |
| 42 | 0x5eb424 | *((unique, 0xc200, 8)) = (register, 0x4050, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4050, 8) | exact |
| 43 | 0x5eb424 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x270, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x270, 8) | inferred |
| 44 | 0x5eb428 | *((unique, 0xc200, 8)) = (unique, 0x1000021d, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000021d, 8) | exact |
| 45 | 0x5eb428 | (unique, 0x1000009d, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (unique, 0x1000009d, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 46 | 0x5eb428 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000009d, 8), (const, 0x58, 8)) | (unique, 0xc200, 8) | (unique, 0x1000009d, 8), (const, 0x58, 8) | inferred |
| 47 | 0x5eb428 | (unique, 0x1000021d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000021d, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 48 | 0x5eb42c | *((unique, 0xc200, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | exact |
| 49 | 0x5eb42c | (unique, 0x100000ad, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000ad, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 50 | 0x5eb42c | (unique, 0xc200, 8) = ptrsub((unique, 0x100000ad, 8), (const, 0x60, 8)) | (unique, 0xc200, 8) | (unique, 0x100000ad, 8), (const, 0x60, 8) | inferred |
| 51 | 0x5eb430 | *((unique, 0xc200, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | exact |
| 52 | 0x5eb430 | (unique, 0x100000bd, 8) = ptrsub((register, 0x4000, 8), (const, 0xd0, 8)) | (unique, 0x100000bd, 8) | (register, 0x4000, 8), (const, 0xd0, 8) | inferred |
| 53 | 0x5eb430 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000bd, 8), (const, 0x60, 8)) | (unique, 0xc200, 8) | (unique, 0x100000bd, 8), (const, 0x60, 8) | inferred |
| 54 | 0x5eb434 | *((unique, 0xc200, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | exact |
| 55 | 0x5eb434 | (unique, 0x100000cd, 8) = ptrsub((register, 0x4000, 8), (const, 0x138, 8)) | (unique, 0x100000cd, 8) | (register, 0x4000, 8), (const, 0x138, 8) | inferred |
| 56 | 0x5eb434 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000cd, 8), (const, 0x58, 8)) | (unique, 0xc200, 8) | (unique, 0x100000cd, 8), (const, 0x58, 8) | inferred |
| 57 | 0x5eb438 | *((unique, 0xc200, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | exact |
| 58 | 0x5eb438 | (unique, 0x100000dd, 8) = ptrsub((register, 0x4000, 8), (const, 0x1a0, 8)) | (unique, 0x100000dd, 8) | (register, 0x4000, 8), (const, 0x1a0, 8) | inferred |
| 59 | 0x5eb438 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000dd, 8), (const, 0x60, 8)) | (unique, 0xc200, 8) | (unique, 0x100000dd, 8), (const, 0x60, 8) | inferred |
| 60 | 0x5eb43c | *((unique, 0xc200, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | exact |
| 61 | 0x5eb43c | (unique, 0x100000ed, 8) = ptrsub((register, 0x4000, 8), (const, 0x208, 8)) | (unique, 0x100000ed, 8) | (register, 0x4000, 8), (const, 0x208, 8) | inferred |
| 62 | 0x5eb43c | (unique, 0xc200, 8) = ptrsub((unique, 0x100000ed, 8), (const, 0x58, 8)) | (unique, 0xc200, 8) | (unique, 0x100000ed, 8), (const, 0x58, 8) | inferred |
| 63 | 0x5eb440 | (unique, 0x31500, 1) = int_notequal((register, 0x4008, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4008, 4), (const, 0x0, 4) | inferred |
| 64 | 0x5eb440 | if ((unique, 0x31500, 1)) goto (ram, 0x5eb4b4, 1) |  | (ram, 0x5eb4b4, 1), (unique, 0x31500, 1) | inferred |
| 65 | 0x5eb444 | (register, 0x4048, 8) = (register, 0x40a8, 8) - (const, 0x1, 8) | (register, 0x4048, 8) | (register, 0x40a8, 8), (const, 0x1, 8) | exact |
| 66 | 0x5eb44c | (register, 0x4050, 8) = ptradd((register, 0x4050, 8), (register, 0x4048, 8), (const, 0x68, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (register, 0x4048, 8), (const, 0x68, 8) | inferred |
| 67 | 0x5eb450 | *((unique, 0xc200, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | exact |
| 68 | 0x5eb450 | (unique, 0xc200, 8) = ptrsub((register, 0x4050, 8), (const, 0x60, 8)) | (unique, 0xc200, 8) | (register, 0x4050, 8), (const, 0x60, 8) | inferred |
| 69 | 0x5eb454 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 70 | 0x5eb454 | (unique, 0x1000010d, 8) = ptrsub((register, 0x4000, 8), (const, 0x1a0, 8)) | (unique, 0x1000010d, 8) | (register, 0x4000, 8), (const, 0x1a0, 8) | inferred |
| 71 | 0x5eb454 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000010d, 8), (const, 0x60, 8)) | (unique, 0xc200, 8) | (unique, 0x1000010d, 8), (const, 0x60, 8) | inferred |
| 72 | 0x5eb458 | *((unique, 0xc200, 8)) = (register, 0x4050, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4050, 8) | exact |
| 73 | 0x5eb458 | (unique, 0xc200, 8) = ptrsub((register, 0x4058, 8), (const, 0x58, 8)) | (unique, 0xc200, 8) | (register, 0x4058, 8), (const, 0x58, 8) | inferred |
| 74 | 0x5eb45c | *((unique, 0xc200, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | exact |
| 75 | 0x5eb45c | (unique, 0xc200, 8) = ptrsub((register, 0x4050, 8), (const, 0x58, 8)) | (unique, 0xc200, 8) | (register, 0x4050, 8), (const, 0x58, 8) | inferred |
| 76 | 0x5eb460 | *((unique, 0xc200, 8)) = (register, 0x4050, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4050, 8) | exact |
| 77 | 0x5eb460 | (unique, 0x1000012d, 8) = ptrsub((register, 0x4000, 8), (const, 0x1a0, 8)) | (unique, 0x1000012d, 8) | (register, 0x4000, 8), (const, 0x1a0, 8) | inferred |
| 78 | 0x5eb460 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000012d, 8), (const, 0x60, 8)) | (unique, 0xc200, 8) | (unique, 0x1000012d, 8), (const, 0x60, 8) | inferred |
| 79 | 0x5eb464 | (unique, 0x31500, 1) = int_notequal((register, 0x4048, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4048, 4), (const, 0x0, 4) | inferred |
| 80 | 0x5eb464 | if ((unique, 0x31500, 1)) goto (ram, 0x5eb4b4, 1) |  | (ram, 0x5eb4b4, 1), (unique, 0x31500, 1) | inferred |
| 81 | 0x5eb464 | (register, 0x4048, 4) = subpiece((register, 0x4048, 8), (const, 0x0, 4)) | (register, 0x4048, 4) | (register, 0x4048, 8), (const, 0x0, 4) | inferred |
| 82 | 0x5eb470 | (register, 0x4060, 8) = int_mult((register, 0x40a8, 8), (const, 0x68, 8)) | (register, 0x4060, 8) | (register, 0x40a8, 8), (const, 0x68, 8) | inferred |
| 83 | 0x5eb474 | (register, 0x4060, 8) = (register, 0x4060, 8) + (const, 0xffffffffffffff30, 8) | (register, 0x4060, 8) | (register, 0x4060, 8), (const, 0xffffffffffffff30, 8) | exact |
| 84 | 0x5eb478 | (unique, 0x79a00, 4) = (const, 0x1, 4) - (register, 0x4008, 4) | (unique, 0x79a00, 4) | (const, 0x1, 4), (register, 0x4008, 4) | exact |
| 85 | 0x5eb47c | (register, 0x4070, 8) = *((const, 0x1b1, 4)) | (register, 0x4070, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 86 | 0x5eb47c | (register, 0x4048, 8) = phi((register, 0x4048, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (register, 0x4048, 8) | inferred |
| 87 | 0x5eb47c | (register, 0x4050, 8) = phi((register, 0x4050, 8), (register, 0x4070, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (register, 0x4070, 8) | inferred |
| 88 | 0x5eb47c | (register, 0x4060, 8) = phi((register, 0x4060, 8), (register, 0x4060, 8)) | (register, 0x4060, 8) | (register, 0x4060, 8), (register, 0x4060, 8) | inferred |
| 89 | 0x5eb47c | (register, 0x4068, 4) = phi((unique, 0x79a00, 4), (unique, 0x22f00, 4)) | (register, 0x4068, 4) | (unique, 0x79a00, 4), (unique, 0x22f00, 4) | inferred |
| 90 | 0x5eb47c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x270, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x270, 8) | inferred |
| 91 | 0x5eb480 | (register, 0x4048, 8) = (register, 0x4048, 8) + (const, 0xffffffffffffffff, 8) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0xffffffffffffffff, 8) | exact |
| 92 | 0x5eb484 | (unique, 0x22f00, 4) = (register, 0x4068, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4068, 4), (const, 0x1, 4) | exact |
| 93 | 0x5eb488 | (unique, 0x10000145, 8) = ptrsub((register, 0x4070, 8), (const, 0x0, 8)) | (unique, 0x10000145, 8) | (register, 0x4070, 8), (const, 0x0, 8) | inferred |
| 94 | 0x5eb488 | (unique, 0x100001d5, 8) = ptrsub((unique, 0x10000145, 8), (const, 0x0, 8)) | (unique, 0x100001d5, 8) | (unique, 0x10000145, 8), (const, 0x0, 8) | inferred |
| 95 | 0x5eb488 | (unique, 0x1000022d, 8) = (unique, 0x10000225, 8) + (register, 0x4060, 8) | (unique, 0x1000022d, 8) | (unique, 0x10000225, 8), (register, 0x4060, 8) | exact |
| 96 | 0x5eb488 | (unique, 0x10000225, 8) = cast((unique, 0x100001d5, 8)) | (unique, 0x10000225, 8) | (unique, 0x100001d5, 8) | inferred |
| 97 | 0x5eb488 | (unique, 0x24100, 8) = cast((unique, 0x1000022d, 8)) | (unique, 0x24100, 8) | (unique, 0x1000022d, 8) | inferred |
| 98 | 0x5eb48c | *((unique, 0xc200, 8)) = (register, 0x4050, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4050, 8) | exact |
| 99 | 0x5eb48c | (unique, 0xc200, 8) = ptrsub((unique, 0x24100, 8), (const, 0x60, 8)) | (unique, 0xc200, 8) | (unique, 0x24100, 8), (const, 0x60, 8) | inferred |
| 100 | 0x5eb490 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 101 | 0x5eb490 | (unique, 0x1000015d, 8) = ptrsub((register, 0x4000, 8), (const, 0x1a0, 8)) | (unique, 0x1000015d, 8) | (register, 0x4000, 8), (const, 0x1a0, 8) | inferred |
| 102 | 0x5eb490 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000015d, 8), (const, 0x60, 8)) | (unique, 0xc200, 8) | (unique, 0x1000015d, 8), (const, 0x60, 8) | inferred |
| 103 | 0x5eb498 | (register, 0x4070, 8) = ptradd((register, 0x4070, 8), (register, 0x4048, 8), (const, 0x68, 8)) | (register, 0x4070, 8) | (register, 0x4070, 8), (register, 0x4048, 8), (const, 0x68, 8) | inferred |
| 104 | 0x5eb49c | (register, 0x4060, 8) = (register, 0x4060, 8) + (const, 0xffffffffffffff98, 8) | (register, 0x4060, 8) | (register, 0x4060, 8), (const, 0xffffffffffffff98, 8) | exact |
| 105 | 0x5eb4a0 | *((unique, 0xc200, 8)) = (unique, 0x24100, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x24100, 8) | exact |
| 106 | 0x5eb4a0 | (unique, 0xc200, 8) = ptrsub((register, 0x4050, 8), (const, 0x58, 8)) | (unique, 0xc200, 8) | (register, 0x4050, 8), (const, 0x58, 8) | inferred |
| 107 | 0x5eb4a8 | *((unique, 0xc200, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | exact |
| 108 | 0x5eb4a8 | (unique, 0xc200, 8) = ptrsub((unique, 0x24100, 8), (const, 0x58, 8)) | (unique, 0xc200, 8) | (unique, 0x24100, 8), (const, 0x58, 8) | inferred |
| 109 | 0x5eb4ac | *((unique, 0xc200, 8)) = (unique, 0x24100, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x24100, 8) | exact |
| 110 | 0x5eb4ac | (unique, 0x10000185, 8) = ptrsub((register, 0x4000, 8), (const, 0x1a0, 8)) | (unique, 0x10000185, 8) | (register, 0x4000, 8), (const, 0x1a0, 8) | inferred |
| 111 | 0x5eb4ac | (unique, 0xc200, 8) = ptrsub((unique, 0x10000185, 8), (const, 0x60, 8)) | (unique, 0xc200, 8) | (unique, 0x10000185, 8), (const, 0x60, 8) | inferred |
| 112 | 0x5eb4b0 | (unique, 0x31300, 1) = int_notequal((unique, 0x22f00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x22f00, 4), (const, 0x0, 4) | inferred |
| 113 | 0x5eb4b0 | if ((unique, 0x31300, 1)) goto (ram, 0x5eb47c, 1) |  | (ram, 0x5eb47c, 1), (unique, 0x31300, 1) | inferred |
| 114 | 0x5eb4c0 | return  |  | (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 15

```mermaid
flowchart TD
    BB0["Block 0\n0x5eb3a0\n0x5eb3e0"]
    BB1["Block 1\n0x5eb3e0\n0x5eb3e0"]
    BB2["Block 2\n0x5eb3e0\n0x5eb3f0"]
    BB3["Block 3\n0x5eb3f4\n0x5eb3fc"]
    BB4["Block 4\n0x5eb400\n0x5eb40c"]
    BB5["Block 5\n0x5eb410\n0x5eb440"]
    BB6["Block 6\n0x5eb444\n0x5eb464"]
    BB7["Block 7\n0x5eb468\n0x5eb478"]
    BB8["Block 8\n0x5eb47c\n0x5eb4b0"]
    BB9["Block 9\n0x5eb4b4\n0x5eb4c0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB2
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB4
    BB5 -->|"branch false"| BB9
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB8
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5eb3a0 | 0x5eb3e0 | 0 | 2 |
| 1 | 0x5eb3e0 | 0x5eb3e0 | 1 | 1 |
| 2 | 0x5eb3e0 | 0x5eb3f0 | 2 | 2 |
| 3 | 0x5eb3f4 | 0x5eb3fc | 1 | 1 |
| 4 | 0x5eb400 | 0x5eb40c | 2 | 2 |
| 5 | 0x5eb410 | 0x5eb440 | 2 | 2 |
| 6 | 0x5eb444 | 0x5eb464 | 1 | 2 |
| 7 | 0x5eb468 | 0x5eb478 | 1 | 1 |
| 8 | 0x5eb47c | 0x5eb4b0 | 2 | 2 |
| 9 | 0x5eb4b4 | 0x5eb4c0 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x5eb3a0\n0x5eb3f3"]
    BB1["Block 1\n0x5eb3f4\n0x5eb3ff"]
    BB2["Block 2\n0x5eb400\n0x5eb40f"]
    BB3["Block 3\n0x5eb410\n0x5eb443"]
    BB4["Block 4\n0x5eb444\n0x5eb467"]
    BB5["Block 5\n0x5eb468\n0x5eb47b"]
    BB6["Block 6\n0x5eb47c\n0x5eb4b3"]
    BB7["Block 7\n0x5eb4b4\n0x5eb4c3"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB7
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB7
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB6
    BB6 -->|"FALL THROUGH"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5eb3a0 | 0x5eb3f3 | 21 |
| 1 | 0x5eb3f4 | 0x5eb3ff | 3 |
| 2 | 0x5eb400 | 0x5eb40f | 4 |
| 3 | 0x5eb410 | 0x5eb443 | 13 |
| 4 | 0x5eb444 | 0x5eb467 | 9 |
| 5 | 0x5eb468 | 0x5eb47b | 5 |
| 6 | 0x5eb47c | 0x5eb4b3 | 14 |
| 7 | 0x5eb4b4 | 0x5eb4c3 | 4 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 2 | 3 |
| 3 | 4 |
| 2 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 5 | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | size | typedef int32 sdword |
| parameter | this | CMatrixLinkList * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32d3c0, 8) |
| global_write | addr: (register, 0x4000, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0x10000215, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Init["Init"]
    operator_new___callee["operator.new[]"]
    Init -->|"call"| operator_new___callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator.new[]` | `<EXTERNAL>` | `0x32d3c0` | `0x5eb3e4` | No | Yes | operator.new[] |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x878f48` | — | — | INDIRECTION | No | Yes |
| `0x8d1fe0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CMatrixLinkList::Init | CMatrixLinkList | WRITE | Yes | Yes |

## Class Context: `CMatrixLinkList`

```mermaid
classDiagram
    class CMatrixLinkList {
        CMatrixLink m_firstLink1
        CMatrixLink m_lastLink1
        CMatrixLink m_firstLink2
        CMatrixLink m_lastLink2
        CMatrixLink m_firstFreeLink
        Init()
        Shutdown()
        AddToList1()
        AddToList2()
        MoveToList1()
    }
    note "No inheritance relations found"
```

