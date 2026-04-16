# Function: `AddAnimation`

> **Qualified Name:** `CAnimManager::AddAnimation`

| Property | Value |
| -------- | ----- |
| **Address** | `0x566c14` |
| **Signature** | `CAnimBlendAssociation * AddAnimation(RpClump * pClump, CAnimBlendHierarchy * pHier, int32 flags)` |
| **Return Type** | `CAnimBlendAssociation *` |
| **Namespace** | `CAnimManager` |
| **Class** | `CAnimManager` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 51 |
| **Body Range** | `0x566c14` .. `0x566cdf` |

## Function Metadata

**Comment:**

AnimManager.cpp:338
DWARF DIE: 84540c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x566c14
 * Qualified namespace: CAnimManager
 * Class / struct (namespace): CAnimManager
 * Signature: CAnimBlendAssociation * AddAnimation(RpClump * pClump, CAnimBlendHierarchy * pHier, int32 flags)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator.new @ 0x31f220 | <EXTERNAL>
 * CALLEE: CAnimBlendAssociation @ 0x31c2d0 | CAnimBlendAssociation
 * CALLEE: ReferenceAnimBlock @ 0x32f990 | CAnimBlendAssociation
 * CALLEE: UncompressAnimation @ 0x566740 | CAnimManager
 * CALLEE: SyncAnimation @ 0x325e50 | CAnimBlendAssociation
 * CALLEE: Start @ 0x31bb10 | CAnimBlendAssociation
 * TYPE: ListLink * | ListLink
 * TYPE: CAnimBlendHierarchy * | CAnimBlendHierarchy
 * TYPE: RpClump * | RpClump
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: CAnimBlendAssociation * | CAnimBlendAssociation
 */

/* AnimManager.cpp:338
   DWARF DIE: 84540c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

CAnimBlendAssociation *
CAnimManager::AddAnimation(RpClump *pClump,CAnimBlendHierarchy *pHier,int32 flags)

{
  CAnimBlendAssociation *this;
  ListLink *pLVar1;
  ListLink *pLVar2;
  
                    /* Unresolved local var: CAnimBlendAssociation * pAssociation@[???]
                       Unresolved local var: CAnimBlendClumpData * pAnimBlendClump@[???]
                       Unresolved local var: CAnimBlendAssociation * pSyncAnim@[???] */
  this = operator_new(0x60);
  CAnimBlendAssociation::CAnimBlendAssociation(this,pClump,pHier);
  this->m_bitsFlag = (uint16)flags;
  CAnimBlendAssociation::ReferenceAnimBlock(this);
  UncompressAnimation(pHier);
  pLVar2 = *(ListLink **)(&(pClump->object).type + ClumpOffset);
  pLVar1 = pLVar2;
  if (((byte)this->m_bitsFlag >> 5 & 1) == 0) {
LAB_00566ca4:
    CAnimBlendAssociation::Start(this,0.0);
  }
  else {
    do {
      pLVar1 = pLVar1->pNext;
                    /* Begin: lexical_block_2
                       Unresolved local var: ListLink * pList@[???] */
      if (pLVar1 == (ListLink *)0x0) goto LAB_00566ca4;
    } while ((*(byte *)((long)&pLVar1[3].pPrev + 6) >> 5 & 1) == 0);
    CAnimBlendAssociation::SyncAnimation(this,(CAnimBlendAssociation *)&pLVar1[-1].pPrev);
                    /* Begin: inline void SetFlag(CAnimBlendAssociation * this, uint32 flag) */
    this->m_bitsFlag = this->m_bitsFlag | 1;
  }
                    /* Begin: inline void AddListLink(ListLink * pLink, ListLink * pNewLink) */
  pLVar1 = (ListLink *)0x0;
  if (pLVar2->pNext != (ListLink *)0x0) {
    pLVar2->pNext->pPrev = &this->m_list;
    pLVar1 = pLVar2->pNext;
  }
  (this->m_list).pNext = pLVar1;
  (this->m_list).pPrev = pLVar2;
  pLVar2->pNext = &this->m_list;
  return this;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x566c34` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31f220, 8), (const, 0x60, 8)` | Direct function call |
| 1 | `0x566c34` | **INDIRECT** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (const, 0x20, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x566c44` | **CALL** | `` | `(ram, 0x31c2d0, 8), (register, 0x4000, 8), (register, 0x4000, 8), (re...` | Direct function call |
| 3 | `0x566c44` | **INDIRECT** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x566c4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 5 | `0x566c4c` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(register, 0x4010, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 6 | `0x566c4c` | **INDIRECT** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (const, 0x29, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x566c4c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x46, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x566c50` | **CALL** | `` | `(ram, 0x32f990, 8), (register, 0x4000, 8)` | Direct function call |
| 9 | `0x566c50` | **INDIRECT** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (const, 0x2b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x566c58` | **CALL** | `` | `(ram, 0x566740, 8), (register, 0x4008, 8)` | Direct function call |
| 11 | `0x566c58` | **INDIRECT** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x566c64` | **LOAD** | `(unique, 0x1000010b, 2)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 13 | `0x566c64` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x46, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x566c64` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x1000010b, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 15 | `0x566c68` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0xca962c, 4)` | Sign-extend integer to a larger bit-width |
| 16 | `0x566c6c` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0x1000011d, 8)` | Load value from memory address |
| 17 | `0x566c6c` | **PTRSUB** | `(unique, 0x1000005b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x566c6c` | **PTRSUB** | `(unique, 0x100000eb, 8)` | `(unique, 0x1000005b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x566c6c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000eb, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 20 | `0x566c6c` | **CAST** | `(unique, 0x1000011d, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 21 | `0x566c70` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000003f, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 22 | `0x566c70` | **CBRANCH** | `` | `(ram, 0x566ca4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 23 | `0x566c70` | **INT_RIGHT** | `(unique, 0x1000003e, 1)` | `(unique, 0x4a100, 1), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 24 | `0x566c70` | **INT_AND** | `(unique, 0x1000003f, 1)` | `(unique, 0x1000003e, 1), (const, 0x1, 1)` | Bitwise AND |
| 25 | `0x566c70` | **COPY** | `(unique, 0x10000115, 8)` | `(register, 0x40a0, 8)` | Direct copy/assignment of a value |
| 26 | `0x566c78` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000006b, 8)` | Load value from memory address |
| 27 | `0x566c78` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x1000010d, 8), (unique, 0x10000115, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x566c78` | **PTRSUB** | `(unique, 0x1000006b, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x566c7c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 30 | `0x566c7c` | **CBRANCH** | `` | `(ram, 0x566ca4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 31 | `0x566c80` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 32 | `0x566c80` | **PTRADD** | `(unique, 0x10000073, 8)` | `(register, 0x4040, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 33 | `0x566c80` | **PTRSUB** | `(unique, 0x1000007b, 8)` | `(unique, 0x10000073, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x566c80` | **INT_ADD** | `(unique, 0x1000012d, 8)` | `(unique, 0x10000125, 8), (const, 0x6, 8)` | Integer addition |
| 35 | `0x566c80` | **CAST** | `(unique, 0x10000125, 8)` | `(unique, 0x1000007b, 8)` | Type cast without changing bit representation |
| 36 | `0x566c80` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x1000012d, 8)` | Type cast without changing bit representation |
| 37 | `0x566c84` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000041, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 38 | `0x566c84` | **CBRANCH** | `` | `(ram, 0x566c78, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 39 | `0x566c84` | **INT_RIGHT** | `(unique, 0x10000040, 1)` | `(unique, 0x4a100, 1), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 40 | `0x566c84` | **INT_AND** | `(unique, 0x10000041, 1)` | `(unique, 0x10000040, 1), (const, 0x1, 1)` | Bitwise AND |
| 41 | `0x566c84` | **COPY** | `(unique, 0x1000010d, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 42 | `0x566c88` | **PTRADD** | `(unique, 0x1000008b, 8)` | `(register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 43 | `0x566c88` | **PTRSUB** | `(register, 0x4008, 8)` | `(unique, 0x1000008b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x566c90` | **CALL** | `` | `(ram, 0x325e50, 8), (register, 0x4000, 8), (unique, 0x10000135, 8)` | Direct function call |
| 45 | `0x566c90` | **INDIRECT** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (const, 0x52, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x566c90` | **CAST** | `(unique, 0x10000135, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 47 | `0x566c94` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 48 | `0x566c94` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x46, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x566c98` | **INT_OR** | `(unique, 0x59b00, 2)` | `(unique, 0x4a500, 2), (const, 0x1, 2)` | Bitwise OR |
| 50 | `0x566c9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2)` | Store value to memory address |
| 51 | `0x566c9c` | **INDIRECT** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x566c9c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x46, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x566ca0` | **BRANCH** | `` | `(ram, 0x566cb0, 1)` | Unconditional jump to target address |
| 54 | `0x566cac` | **CALL** | `` | `(ram, 0x31bb10, 8), (register, 0x4000, 8), (const, 0x0, 4)` | Direct function call |
| 55 | `0x566cac` | **INDIRECT** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x566cb0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100000ab, 8)` | Load value from memory address |
| 57 | `0x566cb0` | **MULTIEQUAL** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (ram, 0xca962c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x566cb0` | **PTRSUB** | `(unique, 0x100000ab, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x566cb4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x566cb8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 61 | `0x566cb8` | **CBRANCH** | `` | `(ram, 0x566cc4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 62 | `0x566cb8` | **COPY** | `(unique, 0x10000043, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 63 | `0x566cbc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 64 | `0x566cbc` | **INDIRECT** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x566cbc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x566cc0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100000bb, 8)` | Load value from memory address |
| 67 | `0x566cc0` | **PTRSUB** | `(unique, 0x100000bb, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x566cc4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000cb, 8), (register, 0x4048, 8)` | Store value to memory address |
| 69 | `0x566cc4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (register, 0x40a0, 8)` | Store value to memory address |
| 70 | `0x566cc4` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x10000043, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x566cc4` | **INDIRECT** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x566cc4` | **INDIRECT** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (const, 0x70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x566cc4` | **MULTIEQUAL** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (ram, 0xca962c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 74 | `0x566cc4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x566cc4` | **PTRSUB** | `(unique, 0x100000cb, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x566cc4` | **PTRSUB** | `(unique, 0x100000d3, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x566cc4` | **PTRSUB** | `(unique, 0x74100, 8)` | `(unique, 0x100000d3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x566cc8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000e3, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 79 | `0x566cc8` | **INDIRECT** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x566cc8` | **PTRSUB** | `(unique, 0x100000e3, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x566ccc` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 82 | `0x566cdc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 83 | `0x566cdc` | **COPY** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| STORE | Store value to memory address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |
| INT_OR | Bitwise OR |
| BRANCH | Unconditional jump to target address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pLVar2 | (register, 0x40a0, 8) | ? | — | 60 | 407 | 347 |
| pHier | (register, 0x4008, 8) | ? | — | 37 | 46 | 9 |
| pClump | (register, 0x4000, 8) | ? | — | 37 | 383 | 346 |
| flags | (register, 0x4010, 4) | ? | — | 186 | 186 | 0 |
| this | (register, 0x4000, 8) | ? | — | 32 | 398 | 366 |
| pLVar1 | (unique, 0x10000043, 8) | ? | — | 271 | 365 | 94 |
| pLVar1 | (unique, 0x1000010d, 8) | ? | — | 259 | 406 | 147 |
| pLVar1 | (unique, 0x10000115, 8) | ? | — | 259 | 407 | 148 |
| pLVar1 | (register, 0x4040, 8) | ? | — | 259 | 385 | 126 |
| pLVar1 | (register, 0x4040, 8) | ? | — | 68 | 406 | 338 |
| pLVar1 | (register, 0x4048, 8) | ? | — | 110 | 271 | 161 |
| pLVar1 | (register, 0x4048, 8) | ? | — | 106 | 271 | 165 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pHier | CAnimBlendHierarchy * | 1 |
| pClump | RpClump * | 1 |
| flags | typedef int32 sdword | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pClump | RpClump * | (register, 0x4000, 8) |
| this | CAnimBlendAssociation * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pLVar1 | (register, 0x4040, 8) | 0x566c78 | PTRSUB@0x566c78 |
| pLVar1 | (register, 0x4048, 8) | 0x566cc4 | STORE@0x566cc4 |

### SSA Def-Use Graph

Nodes: 12 | Edges: 41

## Decompiler AST

Nodes: 177 | Edges: 176

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x566c14 | — |
| block_1 | BlockNode | B1 | 0x566c78 | — |
| block_2 | BlockNode | B2 | 0x566ca4 | — |
| block_3 | BlockNode | B3 | 0x566c80 | — |
| block_4 | BlockNode | B4 | 0x566c88 | — |
| block_5 | BlockNode | B5 | 0x566cb0 | — |
| block_6 | BlockNode | B6 | 0x566cbc | — |
| block_7 | BlockNode | B7 | 0x566cc4 | — |
| stmt_0 | StmtNode | call | 0x566c34 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (ram, 0x31f220, 8), (const, 0x60, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x566c34 | 1 |
| expr_3 | ExprNode | (ram, 0xca962c, 4) (ram, 0xca962c, 4), (const, 0x20, 4) | — | — |
| stmt_4 | StmtNode | call | 0x566c44 | 2 |
| expr_5 | ExprNode | None (ram, 0x31c2d0, 8), (register, 0x4000, 8), (register, 0x4000, 8), (regis... | — | — |
| stmt_6 | StmtNode | assignment | 0x566c44 | 3 |
| expr_7 | ExprNode | (ram, 0xca962c, 4) (ram, 0xca962c, 4), (const, 0x25, 4) | — | — |
| stmt_8 | StmtNode | store | 0x566c4c | 4 |
| expr_9 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | — | — |
| stmt_10 | StmtNode | assignment | 0x566c4c | 5 |
| expr_11 | ExprNode | (unique, 0x74a00, 2) (register, 0x4010, 4), (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x566c4c | 6 |
| expr_13 | ExprNode | (ram, 0xca962c, 4) (ram, 0xca962c, 4), (const, 0x29, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x566c4c | 7 |
| expr_15 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x46, 8) | — | — |
| stmt_16 | StmtNode | call | 0x566c50 | 8 |
| expr_17 | ExprNode | None (ram, 0x32f990, 8), (register, 0x4000, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x566c50 | 9 |
| expr_19 | ExprNode | (ram, 0xca962c, 4) (ram, 0xca962c, 4), (const, 0x2b, 4) | — | — |
| stmt_20 | StmtNode | call | 0x566c58 | 10 |
| expr_21 | ExprNode | None (ram, 0x566740, 8), (register, 0x4008, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x566c58 | 11 |
| expr_23 | ExprNode | (ram, 0xca962c, 4) (ram, 0xca962c, 4), (const, 0x2e, 4) | — | — |
| stmt_24 | StmtNode | load | 0x566c64 | 12 |
| expr_25 | ExprNode | (unique, 0x1000010b, 2) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x566c64 | 13 |
| expr_27 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x46, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x566c64 | 14 |
| expr_29 | ExprNode | (unique, 0x4a100, 1) (unique, 0x1000010b, 2), (const, 0x0, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x566c68 | 15 |
| expr_31 | ExprNode | (register, 0x4040, 8) (ram, 0xca962c, 4) | — | — |
| stmt_32 | StmtNode | load | 0x566c6c | 16 |
| expr_33 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0x1000011d, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x566c6c | 17 |
| expr_35 | ExprNode | (unique, 0x1000005b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x566c6c | 18 |
| expr_37 | ExprNode | (unique, 0x100000eb, 8) (unique, 0x1000005b, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x566c6c | 19 |
| expr_39 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000eb, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_40 | StmtNode | assignment | 0x566c6c | 20 |
| expr_41 | ExprNode | (unique, 0x1000011d, 8) (unique, 0xe300, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x566c70 | 21 |
| expr_43 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000003f, 1), (const, 0x0, 1) | — | — |
| stmt_44 | StmtNode | branch | 0x566c70 | 22 |
| expr_45 | ExprNode | None (ram, 0x566ca4, 1), (unique, 0x30c00, 1) | — | — |
| stmt_46 | StmtNode | assignment | 0x566c70 | 23 |
| expr_47 | ExprNode | (unique, 0x1000003e, 1) (unique, 0x4a100, 1), (const, 0x5, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x566c70 | 24 |
| expr_49 | ExprNode | (unique, 0x1000003f, 1) (unique, 0x1000003e, 1), (const, 0x1, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x566c70 | 25 |
| expr_51 | ExprNode | (unique, 0x10000115, 8) (register, 0x40a0, 8) | — | — |
| stmt_52 | StmtNode | load | 0x566c78 | 26 |
| expr_53 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000006b, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x566c78 | 27 |
| expr_55 | ExprNode | (register, 0x4040, 8) (unique, 0x1000010d, 8), (unique, 0x10000115, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x566c78 | 28 |
| expr_57 | ExprNode | (unique, 0x1000006b, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x566c7c | 29 |
| expr_59 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | branch | 0x566c7c | 30 |
| expr_61 | ExprNode | None (ram, 0x566ca4, 1), (unique, 0x31600, 1) | — | — |
| stmt_62 | StmtNode | load | 0x566c80 | 31 |
| expr_63 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x566c80 | 32 |
| expr_65 | ExprNode | (unique, 0x10000073, 8) (register, 0x4040, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x566c80 | 33 |
| expr_67 | ExprNode | (unique, 0x1000007b, 8) (unique, 0x10000073, 8), (const, 0x8, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x566c80 | 34 |
| expr_69 | ExprNode | (unique, 0x1000012d, 8) (unique, 0x10000125, 8), (const, 0x6, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x566c80 | 35 |
| expr_71 | ExprNode | (unique, 0x10000125, 8) (unique, 0x1000007b, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x566c80 | 36 |
| expr_73 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000012d, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x566c84 | 37 |
| expr_75 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000041, 1), (const, 0x0, 1) | — | — |
| stmt_76 | StmtNode | branch | 0x566c84 | 38 |
| expr_77 | ExprNode | None (ram, 0x566c78, 1), (unique, 0x30c00, 1) | — | — |
| stmt_78 | StmtNode | assignment | 0x566c84 | 39 |
| expr_79 | ExprNode | (unique, 0x10000040, 1) (unique, 0x4a100, 1), (const, 0x5, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x566c84 | 40 |
| expr_81 | ExprNode | (unique, 0x10000041, 1) (unique, 0x10000040, 1), (const, 0x1, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x566c84 | 41 |
| expr_83 | ExprNode | (unique, 0x1000010d, 8) (register, 0x4040, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x566c88 | 42 |
| expr_85 | ExprNode | (unique, 0x1000008b, 8) (register, 0x4040, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_86 | StmtNode | assignment | 0x566c88 | 43 |
| expr_87 | ExprNode | (register, 0x4008, 8) (unique, 0x1000008b, 8), (const, 0x8, 8) | — | — |
| stmt_88 | StmtNode | call | 0x566c90 | 44 |
| expr_89 | ExprNode | None (ram, 0x325e50, 8), (register, 0x4000, 8), (unique, 0x10000135, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x566c90 | 45 |
| expr_91 | ExprNode | (ram, 0xca962c, 4) (ram, 0xca962c, 4), (const, 0x52, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x566c90 | 46 |
| expr_93 | ExprNode | (unique, 0x10000135, 8) (register, 0x4008, 8) | — | — |
| stmt_94 | StmtNode | load | 0x566c94 | 47 |
| expr_95 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x566c94 | 48 |
| expr_97 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x46, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x566c98 | 49 |
| expr_99 | ExprNode | (unique, 0x59b00, 2) (unique, 0x4a500, 2), (const, 0x1, 2) | — | — |
| stmt_100 | StmtNode | store | 0x566c9c | 50 |
| expr_101 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2) | — | — |
| stmt_102 | StmtNode | assignment | 0x566c9c | 51 |
| expr_103 | ExprNode | (ram, 0xca962c, 4) (ram, 0xca962c, 4), (const, 0x5a, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x566c9c | 52 |
| expr_105 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x46, 8) | — | — |
| stmt_106 | StmtNode | branch | 0x566ca0 | 53 |
| expr_107 | ExprNode | None (ram, 0x566cb0, 1) | — | — |
| stmt_108 | StmtNode | call | 0x566cac | 54 |
| expr_109 | ExprNode | None (ram, 0x31bb10, 8), (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x566cac | 55 |
| expr_111 | ExprNode | (ram, 0xca962c, 4) (ram, 0xca962c, 4), (const, 0x91, 4) | — | — |
| stmt_112 | StmtNode | load | 0x566cb0 | 56 |
| expr_113 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x100000ab, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x566cb0 | 57 |
| expr_115 | ExprNode | (ram, 0xca962c, 4) (ram, 0xca962c, 4), (ram, 0xca962c, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x566cb0 | 58 |
| expr_117 | ExprNode | (unique, 0x100000ab, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x566cb4 | 59 |
| expr_119 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x566cb8 | 60 |
| expr_121 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | branch | 0x566cb8 | 61 |
| expr_123 | ExprNode | None (ram, 0x566cc4, 1), (unique, 0x31600, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x566cb8 | 62 |
| expr_125 | ExprNode | (unique, 0x10000043, 8) (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | store | 0x566cbc | 63 |
| expr_127 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x566cbc | 64 |
| expr_129 | ExprNode | (ram, 0xca962c, 4) (ram, 0xca962c, 4), (const, 0x68, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x566cbc | 65 |
| expr_131 | ExprNode | (unique, 0xc200, 8) (register, 0x4048, 8), (const, 0x8, 8) | — | — |
| stmt_132 | StmtNode | load | 0x566cc0 | 66 |
| expr_133 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x100000bb, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x566cc0 | 67 |
| expr_135 | ExprNode | (unique, 0x100000bb, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | store | 0x566cc4 | 68 |
| expr_137 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000cb, 8), (register, 0x4048, 8) | — | — |
| stmt_138 | StmtNode | store | 0x566cc4 | 69 |
| expr_139 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (register, 0x40a0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x566cc4 | 70 |
| expr_141 | ExprNode | (register, 0x4048, 8) (unique, 0x10000043, 8), (register, 0x4048, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x566cc4 | 71 |
| expr_143 | ExprNode | (ram, 0xca962c, 4) (ram, 0xca962c, 4), (const, 0x6e, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x566cc4 | 72 |
| expr_145 | ExprNode | (ram, 0xca962c, 4) (ram, 0xca962c, 4), (const, 0x70, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x566cc4 | 73 |
| expr_147 | ExprNode | (ram, 0xca962c, 4) (ram, 0xca962c, 4), (ram, 0xca962c, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x566cc4 | 74 |
| expr_149 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x566cc4 | 75 |
| expr_151 | ExprNode | (unique, 0x100000cb, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x566cc4 | 76 |
| expr_153 | ExprNode | (unique, 0x100000d3, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x566cc4 | 77 |
| expr_155 | ExprNode | (unique, 0x74100, 8) (unique, 0x100000d3, 8), (const, 0x8, 8) | — | — |
| stmt_156 | StmtNode | store | 0x566cc8 | 78 |
| expr_157 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000e3, 8), (unique, 0x23700, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x566cc8 | 79 |
| expr_159 | ExprNode | (ram, 0xca962c, 4) (ram, 0xca962c, 4), (const, 0x72, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x566cc8 | 80 |
| expr_161 | ExprNode | (unique, 0x100000e3, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x566ccc | 81 |
| expr_163 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_164 | StmtNode | return | 0x566cdc | 82 |
| expr_165 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x566cdc | 83 |
| expr_167 | ExprNode | (ram, 0xca962c, 4) (ram, 0xca962c, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x566c34 | (register, 0x4000, 8) = (ram, 0x31f220, 8)((const, 0x60, 8)) | (register, 0x4000, 8) | (ram, 0x31f220, 8), (const, 0x60, 8) | inferred |
| 1 | 0x566c34 | (ram, 0xca962c, 4) = indirect((ram, 0xca962c, 4), (const, 0x20, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4), (const, 0x20, 4) | inferred |
| 2 | 0x566c44 | (ram, 0x31c2d0, 8)((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x31c2d0, 8), (register, 0x4000, 8), (register, 0x4000, 8), (... | inferred |
| 3 | 0x566c44 | (ram, 0xca962c, 4) = indirect((ram, 0xca962c, 4), (const, 0x25, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4), (const, 0x25, 4) | inferred |
| 4 | 0x566c4c | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 5 | 0x566c4c | (unique, 0x74a00, 2) = subpiece((register, 0x4010, 4), (const, 0x0, 4)) | (unique, 0x74a00, 2) | (register, 0x4010, 4), (const, 0x0, 4) | inferred |
| 6 | 0x566c4c | (ram, 0xca962c, 4) = indirect((ram, 0xca962c, 4), (const, 0x29, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4), (const, 0x29, 4) | inferred |
| 7 | 0x566c4c | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x46, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x46, 8) | inferred |
| 8 | 0x566c50 | (ram, 0x32f990, 8)((register, 0x4000, 8)) |  | (ram, 0x32f990, 8), (register, 0x4000, 8) | inferred |
| 9 | 0x566c50 | (ram, 0xca962c, 4) = indirect((ram, 0xca962c, 4), (const, 0x2b, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4), (const, 0x2b, 4) | inferred |
| 10 | 0x566c58 | (ram, 0x566740, 8)((register, 0x4008, 8)) |  | (ram, 0x566740, 8), (register, 0x4008, 8) | inferred |
| 11 | 0x566c58 | (ram, 0xca962c, 4) = indirect((ram, 0xca962c, 4), (const, 0x2e, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4), (const, 0x2e, 4) | inferred |
| 12 | 0x566c64 | (unique, 0x1000010b, 2) = *((const, 0x1b1, 4)) | (unique, 0x1000010b, 2) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 13 | 0x566c64 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x46, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x46, 8) | inferred |
| 14 | 0x566c64 | (unique, 0x4a100, 1) = subpiece((unique, 0x1000010b, 2), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x1000010b, 2), (const, 0x0, 4) | inferred |
| 15 | 0x566c68 | (register, 0x4040, 8) = int_sext((ram, 0xca962c, 4)) | (register, 0x4040, 8) | (ram, 0xca962c, 4) | inferred |
| 16 | 0x566c6c | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0x1000011d, 8) | exact |
| 17 | 0x566c6c | (unique, 0x1000005b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000005b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 18 | 0x566c6c | (unique, 0x100000eb, 8) = ptrsub((unique, 0x1000005b, 8), (const, 0x0, 8)) | (unique, 0x100000eb, 8) | (unique, 0x1000005b, 8), (const, 0x0, 8) | inferred |
| 19 | 0x566c6c | (unique, 0xe300, 8) = ptradd((unique, 0x100000eb, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x100000eb, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 20 | 0x566c6c | (unique, 0x1000011d, 8) = cast((unique, 0xe300, 8)) | (unique, 0x1000011d, 8) | (unique, 0xe300, 8) | inferred |
| 21 | 0x566c70 | (unique, 0x30c00, 1) = int_equal((unique, 0x1000003f, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000003f, 1), (const, 0x0, 1) | inferred |
| 22 | 0x566c70 | if ((unique, 0x30c00, 1)) goto (ram, 0x566ca4, 1) |  | (ram, 0x566ca4, 1), (unique, 0x30c00, 1) | inferred |
| 23 | 0x566c70 | (unique, 0x1000003e, 1) = int_right((unique, 0x4a100, 1), (const, 0x5, 4)) | (unique, 0x1000003e, 1) | (unique, 0x4a100, 1), (const, 0x5, 4) | inferred |
| 24 | 0x566c70 | (unique, 0x1000003f, 1) = int_and((unique, 0x1000003e, 1), (const, 0x1, 1)) | (unique, 0x1000003f, 1) | (unique, 0x1000003e, 1), (const, 0x1, 1) | inferred |
| 25 | 0x566c70 | (unique, 0x10000115, 8) = copy((register, 0x40a0, 8)) | (unique, 0x10000115, 8) | (register, 0x40a0, 8) | inferred |
| 26 | 0x566c78 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000006b, 8) | exact |
| 27 | 0x566c78 | (register, 0x4040, 8) = phi((unique, 0x1000010d, 8), (unique, 0x10000115, 8)) | (register, 0x4040, 8) | (unique, 0x1000010d, 8), (unique, 0x10000115, 8) | inferred |
| 28 | 0x566c78 | (unique, 0x1000006b, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000006b, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 29 | 0x566c7c | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 30 | 0x566c7c | if ((unique, 0x31600, 1)) goto (ram, 0x566ca4, 1) |  | (ram, 0x566ca4, 1), (unique, 0x31600, 1) | inferred |
| 31 | 0x566c80 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 32 | 0x566c80 | (unique, 0x10000073, 8) = ptradd((register, 0x4040, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x10000073, 8) | (register, 0x4040, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 33 | 0x566c80 | (unique, 0x1000007b, 8) = ptrsub((unique, 0x10000073, 8), (const, 0x8, 8)) | (unique, 0x1000007b, 8) | (unique, 0x10000073, 8), (const, 0x8, 8) | inferred |
| 34 | 0x566c80 | (unique, 0x1000012d, 8) = (unique, 0x10000125, 8) + (const, 0x6, 8) | (unique, 0x1000012d, 8) | (unique, 0x10000125, 8), (const, 0x6, 8) | exact |
| 35 | 0x566c80 | (unique, 0x10000125, 8) = cast((unique, 0x1000007b, 8)) | (unique, 0x10000125, 8) | (unique, 0x1000007b, 8) | inferred |
| 36 | 0x566c80 | (unique, 0xbc00, 8) = cast((unique, 0x1000012d, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000012d, 8) | inferred |
| 37 | 0x566c84 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000041, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000041, 1), (const, 0x0, 1) | inferred |
| 38 | 0x566c84 | if ((unique, 0x30c00, 1)) goto (ram, 0x566c78, 1) |  | (ram, 0x566c78, 1), (unique, 0x30c00, 1) | inferred |
| 39 | 0x566c84 | (unique, 0x10000040, 1) = int_right((unique, 0x4a100, 1), (const, 0x5, 4)) | (unique, 0x10000040, 1) | (unique, 0x4a100, 1), (const, 0x5, 4) | inferred |
| 40 | 0x566c84 | (unique, 0x10000041, 1) = int_and((unique, 0x10000040, 1), (const, 0x1, 1)) | (unique, 0x10000041, 1) | (unique, 0x10000040, 1), (const, 0x1, 1) | inferred |
| 41 | 0x566c84 | (unique, 0x1000010d, 8) = copy((register, 0x4040, 8)) | (unique, 0x1000010d, 8) | (register, 0x4040, 8) | inferred |
| 42 | 0x566c88 | (unique, 0x1000008b, 8) = ptradd((register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0x10, 8)) | (unique, 0x1000008b, 8) | (register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0x10... | inferred |
| 43 | 0x566c88 | (register, 0x4008, 8) = ptrsub((unique, 0x1000008b, 8), (const, 0x8, 8)) | (register, 0x4008, 8) | (unique, 0x1000008b, 8), (const, 0x8, 8) | inferred |
| 44 | 0x566c90 | (ram, 0x325e50, 8)((register, 0x4000, 8), (unique, 0x10000135, 8)) |  | (ram, 0x325e50, 8), (register, 0x4000, 8), (unique, 0x10000135, 8) | inferred |
| 45 | 0x566c90 | (ram, 0xca962c, 4) = indirect((ram, 0xca962c, 4), (const, 0x52, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4), (const, 0x52, 4) | inferred |
| 46 | 0x566c90 | (unique, 0x10000135, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000135, 8) | (register, 0x4008, 8) | inferred |
| 47 | 0x566c94 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 48 | 0x566c94 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x46, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x46, 8) | inferred |
| 49 | 0x566c98 | (unique, 0x59b00, 2) = int_or((unique, 0x4a500, 2), (const, 0x1, 2)) | (unique, 0x59b00, 2) | (unique, 0x4a500, 2), (const, 0x1, 2) | inferred |
| 50 | 0x566c9c | *((unique, 0xbe00, 8)) = (unique, 0x59b00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2) | exact |
| 51 | 0x566c9c | (ram, 0xca962c, 4) = indirect((ram, 0xca962c, 4), (const, 0x5a, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4), (const, 0x5a, 4) | inferred |
| 52 | 0x566c9c | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x46, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x46, 8) | inferred |
| 53 | 0x566ca0 | branch((ram, 0x566cb0, 1)) |  | (ram, 0x566cb0, 1) | inferred |
| 54 | 0x566cac | (ram, 0x31bb10, 8)((register, 0x4000, 8), (const, 0x0, 4)) |  | (ram, 0x31bb10, 8), (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 55 | 0x566cac | (ram, 0xca962c, 4) = indirect((ram, 0xca962c, 4), (const, 0x91, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4), (const, 0x91, 4) | inferred |
| 56 | 0x566cb0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x100000ab, 8) | exact |
| 57 | 0x566cb0 | (ram, 0xca962c, 4) = phi((ram, 0xca962c, 4), (ram, 0xca962c, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4), (ram, 0xca962c, 4) | inferred |
| 58 | 0x566cb0 | (unique, 0x100000ab, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x100000ab, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 59 | 0x566cb4 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 60 | 0x566cb8 | (unique, 0x31600, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 61 | 0x566cb8 | if ((unique, 0x31600, 1)) goto (ram, 0x566cc4, 1) |  | (ram, 0x566cc4, 1), (unique, 0x31600, 1) | inferred |
| 62 | 0x566cb8 | (unique, 0x10000043, 8) = copy((const, 0x0, 8)) | (unique, 0x10000043, 8) | (const, 0x0, 8) | inferred |
| 63 | 0x566cbc | *((unique, 0xc200, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | exact |
| 64 | 0x566cbc | (ram, 0xca962c, 4) = indirect((ram, 0xca962c, 4), (const, 0x68, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4), (const, 0x68, 4) | inferred |
| 65 | 0x566cbc | (unique, 0xc200, 8) = ptrsub((register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 66 | 0x566cc0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x100000bb, 8) | exact |
| 67 | 0x566cc0 | (unique, 0x100000bb, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x100000bb, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 68 | 0x566cc4 | *((unique, 0x100000cb, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0x100000cb, 8), (register, 0x4048, 8) | exact |
| 69 | 0x566cc4 | *((unique, 0x74100, 8)) = (register, 0x40a0, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (register, 0x40a0, 8) | exact |
| 70 | 0x566cc4 | (register, 0x4048, 8) = phi((unique, 0x10000043, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (unique, 0x10000043, 8), (register, 0x4048, 8) | inferred |
| 71 | 0x566cc4 | (ram, 0xca962c, 4) = indirect((ram, 0xca962c, 4), (const, 0x6e, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4), (const, 0x6e, 4) | inferred |
| 72 | 0x566cc4 | (ram, 0xca962c, 4) = indirect((ram, 0xca962c, 4), (const, 0x70, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4), (const, 0x70, 4) | inferred |
| 73 | 0x566cc4 | (ram, 0xca962c, 4) = phi((ram, 0xca962c, 4), (ram, 0xca962c, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4), (ram, 0xca962c, 4) | inferred |
| 74 | 0x566cc4 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 75 | 0x566cc4 | (unique, 0x100000cb, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100000cb, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 76 | 0x566cc4 | (unique, 0x100000d3, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x100000d3, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 77 | 0x566cc4 | (unique, 0x74100, 8) = ptrsub((unique, 0x100000d3, 8), (const, 0x8, 8)) | (unique, 0x74100, 8) | (unique, 0x100000d3, 8), (const, 0x8, 8) | inferred |
| 78 | 0x566cc8 | *((unique, 0x100000e3, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0x100000e3, 8), (unique, 0x23700, 8) | exact |
| 79 | 0x566cc8 | (ram, 0xca962c, 4) = indirect((ram, 0xca962c, 4), (const, 0x72, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4), (const, 0x72, 4) | inferred |
| 80 | 0x566cc8 | (unique, 0x100000e3, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x100000e3, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 81 | 0x566ccc | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 82 | 0x566cdc | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 83 | 0x566cdc | (ram, 0xca962c, 4) = copy((ram, 0xca962c, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x566c14\n0x566c70"]
    BB1["Block 1\n0x566c78\n0x566c7c"]
    BB2["Block 2\n0x566ca4\n0x566cac"]
    BB3["Block 3\n0x566c80\n0x566c84"]
    BB4["Block 4\n0x566c88\n0x566ca0"]
    BB5["Block 5\n0x566cb0\n0x566cb8"]
    BB6["Block 6\n0x566cbc\n0x566cc0"]
    BB7["Block 7\n0x566cc4\n0x566cdc"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB5
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB1
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x566c14 | 0x566c70 | 0 | 2 |
| 1 | 0x566c78 | 0x566c7c | 2 | 2 |
| 2 | 0x566ca4 | 0x566cac | 2 | 1 |
| 3 | 0x566c80 | 0x566c84 | 1 | 2 |
| 4 | 0x566c88 | 0x566ca0 | 1 | 1 |
| 5 | 0x566cb0 | 0x566cb8 | 2 | 2 |
| 6 | 0x566cbc | 0x566cc0 | 1 | 1 |
| 7 | 0x566cc4 | 0x566cdc | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x566c14\n0x566c73"]
    BB1["Block 1\n0x566c74\n0x566c77"]
    BB2["Block 2\n0x566c78\n0x566c7f"]
    BB3["Block 3\n0x566c80\n0x566c87"]
    BB4["Block 4\n0x566c88\n0x566ca3"]
    BB5["Block 5\n0x566ca4\n0x566caf"]
    BB6["Block 6\n0x566cb0\n0x566cbb"]
    BB7["Block 7\n0x566cbc\n0x566cc3"]
    BB8["Block 8\n0x566cc4\n0x566cdf"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB2
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB6
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x566c14 | 0x566c73 | 24 |
| 1 | 0x566c74 | 0x566c77 | 1 |
| 2 | 0x566c78 | 0x566c7f | 2 |
| 3 | 0x566c80 | 0x566c87 | 2 |
| 4 | 0x566c88 | 0x566ca3 | 7 |
| 5 | 0x566ca4 | 0x566caf | 3 |
| 6 | 0x566cb0 | 0x566cbb | 3 |
| 7 | 0x566cbc | 0x566cc3 | 2 |
| 8 | 0x566cc4 | 0x566cdf | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 1 | 3 |
| 3 | 4 |
| 0 | 5 |
| 5 | 6 |
| 5 | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pHier | CAnimBlendHierarchy * |
| parameter | pClump | RpClump * |
| parameter | flags | typedef int32 sdword |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31f220, 8) |
| call_arg | callee: (ram, 0x31c2d0, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (ram, 0x32f990, 8) |
| call_arg | callee: (ram, 0x566740, 8) |
| call_arg | callee: (ram, 0x325e50, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (ram, 0x31bb10, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x100000cb, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0x100000e3, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    AddAnimation["AddAnimation"]
    AddAnimation_caller["AddAnimation"]
    AddAnimation_caller --> AddAnimation
    operator_new_callee["operator.new"]
    AddAnimation -->|"call"| operator_new_callee
    CAnimBlendAssociation_callee["CAnimBlendAssociation"]
    AddAnimation -->|"call"| CAnimBlendAssociation_callee
    ReferenceAnimBlock_callee["ReferenceAnimBlock"]
    AddAnimation -->|"call"| ReferenceAnimBlock_callee
    UncompressAnimation_callee["UncompressAnimation"]
    AddAnimation -->|"call"| UncompressAnimation_callee
    SyncAnimation_callee["SyncAnimation"]
    AddAnimation -->|"call"| SyncAnimation_callee
    Start_callee["Start"]
    AddAnimation -->|"call"| Start_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AddAnimation` | `CAnimManager` | `0x329660` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator.new` | `<EXTERNAL>` | `0x31f220` | `0x566c34` | No | Yes | operator.new |
| `CAnimBlendAssociation` | `CAnimBlendAssociation` | `0x31c2d0` | `0x566c44` | No | Yes | CAnimBlendAssociation |
| `ReferenceAnimBlock` | `CAnimBlendAssociation` | `0x32f990` | `0x566c50` | No | Yes | ReferenceAnimBlock |
| `UncompressAnimation` | `CAnimManager` | `0x566740` | `0x566c58` | No | No |  |
| `SyncAnimation` | `CAnimBlendAssociation` | `0x325e50` | `0x566c90` | No | Yes | SyncAnimation |
| `Start` | `CAnimBlendAssociation` | `0x31bb10` | `0x566cac` | No | Yes | Start |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x945be0` | — | — | DATA | No | Yes |
| `0x32966c` | CAnimManager::AddAnimation | CAnimManager | COMPUTED_CALL | Yes | Yes |
| `0x875f18` | — | — | INDIRECTION | No | Yes |
| `0x8c5a60` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CAnimManager::AddAnimation | CAnimManager | WRITE | Yes | Yes |

## Class Context: `CAnimManager`

```mermaid
classDiagram
    class CAnimManager {
        undefined ?
        AddAnimation()
        RemoveAnimBlockRef()
        CreateAnimAssocGroups()
        RemoveAnimBlock()
        Shutdown()
    }
    note "No inheritance relations found"
```

