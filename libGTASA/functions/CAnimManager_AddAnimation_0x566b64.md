# Function: `AddAnimation`

> **Qualified Name:** `CAnimManager::AddAnimation`

| Property | Value |
| -------- | ----- |
| **Address** | `0x566b64` |
| **Signature** | `CAnimBlendAssociation * AddAnimation(RpClump * pClump, AssocGroupId groupId, AnimationId animId)` |
| **Return Type** | `CAnimBlendAssociation *` |
| **Namespace** | `CAnimManager` |
| **Class** | `CAnimManager` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 44 |
| **Body Range** | `0x566b64` .. `0x566c13` |

## Function Metadata

**Comment:**

AnimManager.cpp:280
DWARF DIE: 845290
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x566b64
 * Qualified namespace: CAnimManager
 * Class / struct (namespace): CAnimManager
 * Signature: CAnimBlendAssociation * AddAnimation(RpClump * pClump, AssocGroupId groupId, AnimationId animId)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CopyAnimation @ 0x31ddb0 | CAnimBlendAssocGroup
 * CALLEE: SyncAnimation @ 0x325e50 | CAnimBlendAssociation
 * CALLEE: Start @ 0x31bb10 | CAnimBlendAssociation
 * TYPE: RpClump * | RpClump
 * TYPE: ListLink * | ListLink
 * TYPE: AnimationId | AnimationId
 * TYPE: AssocGroupId | AssocGroupId
 * TYPE: CAnimBlendAssociation * | CAnimBlendAssociation
 */

/* AnimManager.cpp:280
   DWARF DIE: 845290
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

CAnimBlendAssociation *
CAnimManager::AddAnimation(RpClump *pClump,AssocGroupId groupId,AnimationId animId)

{
  CAnimBlendAssociation *this;
  ListLink *pLVar1;
  ListLink *pLVar2;
  
                    /* Unresolved local var: CAnimBlendAssociation * pAssociation@[???]
                       Unresolved local var: CAnimBlendClumpData * pAnimBlendClump@[???]
                       Unresolved local var: CAnimBlendAssociation * pSyncAnim@[???] */
                    /* Begin: inline CAnimBlendAssociation * CreateAnimAssociation(AssocGroupId
                       groupId, AnimationId animId) */
  this = CAnimBlendAssocGroup::CopyAnimation(ms_aAnimAssocGroups + groupId,animId);
  pLVar2 = *(ListLink **)(&(pClump->object).type + ClumpOffset);
  pLVar1 = pLVar2;
  if (((byte)this->m_bitsFlag >> 5 & 1) == 0) {
LAB_00566bdc:
    CAnimBlendAssociation::Start(this,0.0);
  }
  else {
    do {
      pLVar1 = pLVar1->pNext;
                    /* Begin: lexical_block_2
                       Unresolved local var: ListLink * pList@[???] */
      if (pLVar1 == (ListLink *)0x0) goto LAB_00566bdc;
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
| 0 | `0x566b78` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(register, 0x4008, 4)` | Zero-extend integer to a larger bit-width |
| 1 | `0x566b88` | **PTRADD** | `(unique, 0x24100, 8)` | `(ram, 0xca88a8, 8), (register, 0x4048, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 2 | `0x566b8c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31ddb0, 8), (unique, 0x24100, 8), (register, 0x4010, 4)` | Direct function call |
| 3 | `0x566b8c` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x566b8c` | **INDIRECT** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x566b9c` | **LOAD** | `(unique, 0x100000f0, 2)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 6 | `0x566b9c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x46, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x566b9c` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x100000f0, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 8 | `0x566ba0` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0xca962c, 4)` | Sign-extend integer to a larger bit-width |
| 9 | `0x566ba4` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0x10000102, 8)` | Load value from memory address |
| 10 | `0x566ba4` | **PTRSUB** | `(unique, 0x10000040, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x566ba4` | **PTRSUB** | `(unique, 0x100000d0, 8)` | `(unique, 0x10000040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x566ba4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100000d0, 8), (register, 0x4040, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 13 | `0x566ba4` | **CAST** | `(unique, 0x10000102, 8)` | `(unique, 0xe300, 8)` | Type cast without changing bit representation |
| 14 | `0x566ba8` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000024, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 15 | `0x566ba8` | **CBRANCH** | `` | `(ram, 0x566bdc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 16 | `0x566ba8` | **INT_RIGHT** | `(unique, 0x10000023, 1)` | `(unique, 0x4a100, 1), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 17 | `0x566ba8` | **INT_AND** | `(unique, 0x10000024, 1)` | `(unique, 0x10000023, 1), (const, 0x1, 1)` | Bitwise AND |
| 18 | `0x566ba8` | **COPY** | `(unique, 0x100000fa, 8)` | `(register, 0x40a0, 8)` | Direct copy/assignment of a value |
| 19 | `0x566bb0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000050, 8)` | Load value from memory address |
| 20 | `0x566bb0` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x100000f2, 8), (unique, 0x100000fa, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 21 | `0x566bb0` | **PTRSUB** | `(unique, 0x10000050, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x566bb4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 23 | `0x566bb4` | **CBRANCH** | `` | `(ram, 0x566bdc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 24 | `0x566bb8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 25 | `0x566bb8` | **PTRADD** | `(unique, 0x10000058, 8)` | `(register, 0x4040, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 26 | `0x566bb8` | **PTRSUB** | `(unique, 0x10000060, 8)` | `(unique, 0x10000058, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x566bb8` | **INT_ADD** | `(unique, 0x10000112, 8)` | `(unique, 0x1000010a, 8), (const, 0x6, 8)` | Integer addition |
| 28 | `0x566bb8` | **CAST** | `(unique, 0x1000010a, 8)` | `(unique, 0x10000060, 8)` | Type cast without changing bit representation |
| 29 | `0x566bb8` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000112, 8)` | Type cast without changing bit representation |
| 30 | `0x566bbc` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000026, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 31 | `0x566bbc` | **CBRANCH** | `` | `(ram, 0x566bb0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 32 | `0x566bbc` | **INT_RIGHT** | `(unique, 0x10000025, 1)` | `(unique, 0x4a100, 1), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 33 | `0x566bbc` | **INT_AND** | `(unique, 0x10000026, 1)` | `(unique, 0x10000025, 1), (const, 0x1, 1)` | Bitwise AND |
| 34 | `0x566bbc` | **COPY** | `(unique, 0x100000f2, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 35 | `0x566bc0` | **PTRADD** | `(unique, 0x10000070, 8)` | `(register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 36 | `0x566bc0` | **PTRSUB** | `(register, 0x4008, 8)` | `(unique, 0x10000070, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x566bc8` | **CALL** | `` | `(ram, 0x325e50, 8), (register, 0x4000, 8), (unique, 0x1000011a, 8)` | Direct function call |
| 38 | `0x566bc8` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x566bc8` | **INDIRECT** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x566bc8` | **CAST** | `(unique, 0x1000011a, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 41 | `0x566bcc` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 42 | `0x566bcc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x46, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x566bd0` | **INT_OR** | `(unique, 0x59b00, 2)` | `(unique, 0x4a500, 2), (const, 0x1, 2)` | Bitwise OR |
| 44 | `0x566bd4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2)` | Store value to memory address |
| 45 | `0x566bd4` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x566bd4` | **INDIRECT** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x566bd4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x46, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x566bd8` | **BRANCH** | `` | `(ram, 0x566be8, 1)` | Unconditional jump to target address |
| 49 | `0x566be4` | **CALL** | `` | `(ram, 0x31bb10, 8), (register, 0x4000, 8), (const, 0x0, 4)` | Direct function call |
| 50 | `0x566be4` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x566be4` | **INDIRECT** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x566be8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000090, 8)` | Load value from memory address |
| 53 | `0x566be8` | **MULTIEQUAL** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (ram, 0xca88a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x566be8` | **MULTIEQUAL** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (ram, 0xca962c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x566be8` | **PTRSUB** | `(unique, 0x10000090, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x566bec` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x566bf0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 58 | `0x566bf0` | **CBRANCH** | `` | `(ram, 0x566bfc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 59 | `0x566bf0` | **COPY** | `(unique, 0x10000028, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 60 | `0x566bf4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 61 | `0x566bf4` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x566bf4` | **INDIRECT** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x566bf4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x566bf8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100000a0, 8)` | Load value from memory address |
| 65 | `0x566bf8` | **PTRSUB** | `(unique, 0x100000a0, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x566bfc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000b0, 8), (register, 0x4048, 8)` | Store value to memory address |
| 67 | `0x566bfc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (register, 0x40a0, 8)` | Store value to memory address |
| 68 | `0x566bfc` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x10000028, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 69 | `0x566bfc` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x566bfc` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x566bfc` | **MULTIEQUAL** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (ram, 0xca88a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 72 | `0x566bfc` | **INDIRECT** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x566bfc` | **INDIRECT** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x566bfc` | **MULTIEQUAL** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (ram, 0xca962c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 75 | `0x566bfc` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x566bfc` | **PTRSUB** | `(unique, 0x100000b0, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x566bfc` | **PTRSUB** | `(unique, 0x100000b8, 8)` | `(register, 0x4000, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x566bfc` | **PTRSUB** | `(unique, 0x74100, 8)` | `(unique, 0x100000b8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x566c00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000c8, 8), (unique, 0x23700, 8)` | Store value to memory address |
| 80 | `0x566c00` | **INDIRECT** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x566c00` | **INDIRECT** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x566c00` | **PTRSUB** | `(unique, 0x100000c8, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x566c08` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 84 | `0x566c10` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 85 | `0x566c10` | **COPY** | `(ram, 0xca88a8, 8)` | `(ram, 0xca88a8, 8)` | Direct copy/assignment of a value |
| 86 | `0x566c10` | **COPY** | `(ram, 0xca962c, 4)` | `(ram, 0xca962c, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |
| INT_OR | Bitwise OR |
| STORE | Store value to memory address |
| BRANCH | Unconditional jump to target address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pClump | (register, 0x4000, 8) | ? | — | 301 | 301 | 0 |
| pLVar2 | (register, 0x40a0, 8) | ? | — | 51 | 325 | 274 |
| animId | (register, 0x4010, 4) | ? | — | 36 | 36 | 0 |
| pLVar1 | (unique, 0x10000028, 8) | ? | — | 223 | 276 | 53 |
| pLVar1 | (unique, 0x100000f2, 8) | ? | — | 214 | 324 | 110 |
| pLVar1 | (unique, 0x100000fa, 8) | ? | — | 214 | 325 | 111 |
| pLVar1 | (register, 0x4040, 8) | ? | — | 214 | 303 | 89 |
| pLVar1 | (register, 0x4040, 8) | ? | — | 59 | 324 | 265 |
| pLVar1 | (register, 0x4048, 8) | ? | — | 101 | 223 | 122 |
| pLVar1 | (register, 0x4048, 8) | ? | — | 97 | 223 | 126 |
| groupId | (register, 0x4008, 4) | ? | — | 22 | 22 | 0 |
| this | (register, 0x4000, 8) | ? | — | 36 | 316 | 280 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pClump | RpClump * | 1 |
| animId | AnimationId | 1 |
| groupId | AssocGroupId | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pClump | RpClump * | (register, 0x4000, 8) |
| this | CAnimBlendAssociation * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pLVar1 | (register, 0x4040, 8) | 0x566bb0 | PTRSUB@0x566bb0 |
| pLVar1 | (register, 0x4048, 8) | 0x566bfc | STORE@0x566bfc |

### SSA Def-Use Graph

Nodes: 12 | Edges: 36

## Decompiler AST

Nodes: 183 | Edges: 182

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x566b64 | — |
| block_1 | BlockNode | B1 | 0x566bb0 | — |
| block_2 | BlockNode | B2 | 0x566bdc | — |
| block_3 | BlockNode | B3 | 0x566bb8 | — |
| block_4 | BlockNode | B4 | 0x566bc0 | — |
| block_5 | BlockNode | B5 | 0x566be8 | — |
| block_6 | BlockNode | B6 | 0x566bf4 | — |
| block_7 | BlockNode | B7 | 0x566bfc | — |
| stmt_0 | StmtNode | assignment | 0x566b78 | 0 |
| expr_1 | ExprNode | (register, 0x4048, 8) (register, 0x4008, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x566b88 | 1 |
| expr_3 | ExprNode | (unique, 0x24100, 8) (ram, 0xca88a8, 8), (register, 0x4048, 8), (const, 0x20, 8) | — | — |
| stmt_4 | StmtNode | call | 0x566b8c | 2 |
| expr_5 | ExprNode | (register, 0x4000, 8) (ram, 0x31ddb0, 8), (unique, 0x24100, 8), (register, 0x... | — | — |
| stmt_6 | StmtNode | assignment | 0x566b8c | 3 |
| expr_7 | ExprNode | (ram, 0xca88a8, 8) (ram, 0xca88a8, 8), (const, 0x24, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x566b8c | 4 |
| expr_9 | ExprNode | (ram, 0xca962c, 4) (ram, 0xca962c, 4), (const, 0x24, 4) | — | — |
| stmt_10 | StmtNode | load | 0x566b9c | 5 |
| expr_11 | ExprNode | (unique, 0x100000f0, 2) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x566b9c | 6 |
| expr_13 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x46, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x566b9c | 7 |
| expr_15 | ExprNode | (unique, 0x4a100, 1) (unique, 0x100000f0, 2), (const, 0x0, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x566ba0 | 8 |
| expr_17 | ExprNode | (register, 0x4040, 8) (ram, 0xca962c, 4) | — | — |
| stmt_18 | StmtNode | load | 0x566ba4 | 9 |
| expr_19 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0x10000102, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x566ba4 | 10 |
| expr_21 | ExprNode | (unique, 0x10000040, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x566ba4 | 11 |
| expr_23 | ExprNode | (unique, 0x100000d0, 8) (unique, 0x10000040, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x566ba4 | 12 |
| expr_25 | ExprNode | (unique, 0xe300, 8) (unique, 0x100000d0, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_26 | StmtNode | assignment | 0x566ba4 | 13 |
| expr_27 | ExprNode | (unique, 0x10000102, 8) (unique, 0xe300, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x566ba8 | 14 |
| expr_29 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000024, 1), (const, 0x0, 1) | — | — |
| stmt_30 | StmtNode | branch | 0x566ba8 | 15 |
| expr_31 | ExprNode | None (ram, 0x566bdc, 1), (unique, 0x30c00, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x566ba8 | 16 |
| expr_33 | ExprNode | (unique, 0x10000023, 1) (unique, 0x4a100, 1), (const, 0x5, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x566ba8 | 17 |
| expr_35 | ExprNode | (unique, 0x10000024, 1) (unique, 0x10000023, 1), (const, 0x1, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x566ba8 | 18 |
| expr_37 | ExprNode | (unique, 0x100000fa, 8) (register, 0x40a0, 8) | — | — |
| stmt_38 | StmtNode | load | 0x566bb0 | 19 |
| expr_39 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000050, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x566bb0 | 20 |
| expr_41 | ExprNode | (register, 0x4040, 8) (unique, 0x100000f2, 8), (unique, 0x100000fa, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x566bb0 | 21 |
| expr_43 | ExprNode | (unique, 0x10000050, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x566bb4 | 22 |
| expr_45 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | branch | 0x566bb4 | 23 |
| expr_47 | ExprNode | None (ram, 0x566bdc, 1), (unique, 0x31600, 1) | — | — |
| stmt_48 | StmtNode | load | 0x566bb8 | 24 |
| expr_49 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x566bb8 | 25 |
| expr_51 | ExprNode | (unique, 0x10000058, 8) (register, 0x4040, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x566bb8 | 26 |
| expr_53 | ExprNode | (unique, 0x10000060, 8) (unique, 0x10000058, 8), (const, 0x8, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x566bb8 | 27 |
| expr_55 | ExprNode | (unique, 0x10000112, 8) (unique, 0x1000010a, 8), (const, 0x6, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x566bb8 | 28 |
| expr_57 | ExprNode | (unique, 0x1000010a, 8) (unique, 0x10000060, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x566bb8 | 29 |
| expr_59 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000112, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x566bbc | 30 |
| expr_61 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000026, 1), (const, 0x0, 1) | — | — |
| stmt_62 | StmtNode | branch | 0x566bbc | 31 |
| expr_63 | ExprNode | None (ram, 0x566bb0, 1), (unique, 0x30c00, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x566bbc | 32 |
| expr_65 | ExprNode | (unique, 0x10000025, 1) (unique, 0x4a100, 1), (const, 0x5, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x566bbc | 33 |
| expr_67 | ExprNode | (unique, 0x10000026, 1) (unique, 0x10000025, 1), (const, 0x1, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x566bbc | 34 |
| expr_69 | ExprNode | (unique, 0x100000f2, 8) (register, 0x4040, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x566bc0 | 35 |
| expr_71 | ExprNode | (unique, 0x10000070, 8) (register, 0x4040, 8), (const, 0xffffffffffffffff, 8)... | — | — |
| stmt_72 | StmtNode | assignment | 0x566bc0 | 36 |
| expr_73 | ExprNode | (register, 0x4008, 8) (unique, 0x10000070, 8), (const, 0x8, 8) | — | — |
| stmt_74 | StmtNode | call | 0x566bc8 | 37 |
| expr_75 | ExprNode | None (ram, 0x325e50, 8), (register, 0x4000, 8), (unique, 0x1000011a, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x566bc8 | 38 |
| expr_77 | ExprNode | (ram, 0xca88a8, 8) (ram, 0xca88a8, 8), (const, 0x49, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x566bc8 | 39 |
| expr_79 | ExprNode | (ram, 0xca962c, 4) (ram, 0xca962c, 4), (const, 0x49, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x566bc8 | 40 |
| expr_81 | ExprNode | (unique, 0x1000011a, 8) (register, 0x4008, 8) | — | — |
| stmt_82 | StmtNode | load | 0x566bcc | 41 |
| expr_83 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x566bcc | 42 |
| expr_85 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x46, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x566bd0 | 43 |
| expr_87 | ExprNode | (unique, 0x59b00, 2) (unique, 0x4a500, 2), (const, 0x1, 2) | — | — |
| stmt_88 | StmtNode | store | 0x566bd4 | 44 |
| expr_89 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2) | — | — |
| stmt_90 | StmtNode | assignment | 0x566bd4 | 45 |
| expr_91 | ExprNode | (ram, 0xca88a8, 8) (ram, 0xca88a8, 8), (const, 0x51, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x566bd4 | 46 |
| expr_93 | ExprNode | (ram, 0xca962c, 4) (ram, 0xca962c, 4), (const, 0x51, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x566bd4 | 47 |
| expr_95 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x46, 8) | — | — |
| stmt_96 | StmtNode | branch | 0x566bd8 | 48 |
| expr_97 | ExprNode | None (ram, 0x566be8, 1) | — | — |
| stmt_98 | StmtNode | call | 0x566be4 | 49 |
| expr_99 | ExprNode | None (ram, 0x31bb10, 8), (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x566be4 | 50 |
| expr_101 | ExprNode | (ram, 0xca88a8, 8) (ram, 0xca88a8, 8), (const, 0x82, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x566be4 | 51 |
| expr_103 | ExprNode | (ram, 0xca962c, 4) (ram, 0xca962c, 4), (const, 0x82, 4) | — | — |
| stmt_104 | StmtNode | load | 0x566be8 | 52 |
| expr_105 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000090, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x566be8 | 53 |
| expr_107 | ExprNode | (ram, 0xca88a8, 8) (ram, 0xca88a8, 8), (ram, 0xca88a8, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x566be8 | 54 |
| expr_109 | ExprNode | (ram, 0xca962c, 4) (ram, 0xca962c, 4), (ram, 0xca962c, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x566be8 | 55 |
| expr_111 | ExprNode | (unique, 0x10000090, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x566bec | 56 |
| expr_113 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x566bf0 | 57 |
| expr_115 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | branch | 0x566bf0 | 58 |
| expr_117 | ExprNode | None (ram, 0x566bfc, 1), (unique, 0x31600, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x566bf0 | 59 |
| expr_119 | ExprNode | (unique, 0x10000028, 8) (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | store | 0x566bf4 | 60 |
| expr_121 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x566bf4 | 61 |
| expr_123 | ExprNode | (ram, 0xca88a8, 8) (ram, 0xca88a8, 8), (const, 0x5f, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x566bf4 | 62 |
| expr_125 | ExprNode | (ram, 0xca962c, 4) (ram, 0xca962c, 4), (const, 0x5f, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x566bf4 | 63 |
| expr_127 | ExprNode | (unique, 0xc200, 8) (register, 0x4048, 8), (const, 0x8, 8) | — | — |
| stmt_128 | StmtNode | load | 0x566bf8 | 64 |
| expr_129 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x100000a0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x566bf8 | 65 |
| expr_131 | ExprNode | (unique, 0x100000a0, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | store | 0x566bfc | 66 |
| expr_133 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000b0, 8), (register, 0x4048, 8) | — | — |
| stmt_134 | StmtNode | store | 0x566bfc | 67 |
| expr_135 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (register, 0x40a0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x566bfc | 68 |
| expr_137 | ExprNode | (register, 0x4048, 8) (unique, 0x10000028, 8), (register, 0x4048, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x566bfc | 69 |
| expr_139 | ExprNode | (ram, 0xca88a8, 8) (ram, 0xca88a8, 8), (const, 0x65, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x566bfc | 70 |
| expr_141 | ExprNode | (ram, 0xca88a8, 8) (ram, 0xca88a8, 8), (const, 0x67, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x566bfc | 71 |
| expr_143 | ExprNode | (ram, 0xca88a8, 8) (ram, 0xca88a8, 8), (ram, 0xca88a8, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x566bfc | 72 |
| expr_145 | ExprNode | (ram, 0xca962c, 4) (ram, 0xca962c, 4), (const, 0x65, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x566bfc | 73 |
| expr_147 | ExprNode | (ram, 0xca962c, 4) (ram, 0xca962c, 4), (const, 0x67, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x566bfc | 74 |
| expr_149 | ExprNode | (ram, 0xca962c, 4) (ram, 0xca962c, 4), (ram, 0xca962c, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x566bfc | 75 |
| expr_151 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x566bfc | 76 |
| expr_153 | ExprNode | (unique, 0x100000b0, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x566bfc | 77 |
| expr_155 | ExprNode | (unique, 0x100000b8, 8) (register, 0x4000, 8), (const, 0x8, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x566bfc | 78 |
| expr_157 | ExprNode | (unique, 0x74100, 8) (unique, 0x100000b8, 8), (const, 0x8, 8) | — | — |
| stmt_158 | StmtNode | store | 0x566c00 | 79 |
| expr_159 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000c8, 8), (unique, 0x23700, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x566c00 | 80 |
| expr_161 | ExprNode | (ram, 0xca88a8, 8) (ram, 0xca88a8, 8), (const, 0x69, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x566c00 | 81 |
| expr_163 | ExprNode | (ram, 0xca962c, 4) (ram, 0xca962c, 4), (const, 0x69, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x566c00 | 82 |
| expr_165 | ExprNode | (unique, 0x100000c8, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x566c08 | 83 |
| expr_167 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8) | — | — |
| stmt_168 | StmtNode | return | 0x566c10 | 84 |
| expr_169 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x566c10 | 85 |
| expr_171 | ExprNode | (ram, 0xca88a8, 8) (ram, 0xca88a8, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x566c10 | 86 |
| expr_173 | ExprNode | (ram, 0xca962c, 4) (ram, 0xca962c, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x566b78 | (register, 0x4048, 8) = int_zext((register, 0x4008, 4)) | (register, 0x4048, 8) | (register, 0x4008, 4) | inferred |
| 1 | 0x566b88 | (unique, 0x24100, 8) = ptradd((ram, 0xca88a8, 8), (register, 0x4048, 8), (const, 0x20, 8)) | (unique, 0x24100, 8) | (ram, 0xca88a8, 8), (register, 0x4048, 8), (const, 0x20, 8) | inferred |
| 2 | 0x566b8c | (register, 0x4000, 8) = (ram, 0x31ddb0, 8)((unique, 0x24100, 8), (register, 0x4010, 4)) | (register, 0x4000, 8) | (ram, 0x31ddb0, 8), (unique, 0x24100, 8), (register, 0x4010, 4) | inferred |
| 3 | 0x566b8c | (ram, 0xca88a8, 8) = indirect((ram, 0xca88a8, 8), (const, 0x24, 4)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (const, 0x24, 4) | inferred |
| 4 | 0x566b8c | (ram, 0xca962c, 4) = indirect((ram, 0xca962c, 4), (const, 0x24, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4), (const, 0x24, 4) | inferred |
| 5 | 0x566b9c | (unique, 0x100000f0, 2) = *((const, 0x1b1, 4)) | (unique, 0x100000f0, 2) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 6 | 0x566b9c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x46, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x46, 8) | inferred |
| 7 | 0x566b9c | (unique, 0x4a100, 1) = subpiece((unique, 0x100000f0, 2), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x100000f0, 2), (const, 0x0, 4) | inferred |
| 8 | 0x566ba0 | (register, 0x4040, 8) = int_sext((ram, 0xca962c, 4)) | (register, 0x4040, 8) | (ram, 0xca962c, 4) | inferred |
| 9 | 0x566ba4 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0x10000102, 8) | exact |
| 10 | 0x566ba4 | (unique, 0x10000040, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000040, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 11 | 0x566ba4 | (unique, 0x100000d0, 8) = ptrsub((unique, 0x10000040, 8), (const, 0x0, 8)) | (unique, 0x100000d0, 8) | (unique, 0x10000040, 8), (const, 0x0, 8) | inferred |
| 12 | 0x566ba4 | (unique, 0xe300, 8) = ptradd((unique, 0x100000d0, 8), (register, 0x4040, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (unique, 0x100000d0, 8), (register, 0x4040, 8), (const, 0x1, 8) | inferred |
| 13 | 0x566ba4 | (unique, 0x10000102, 8) = cast((unique, 0xe300, 8)) | (unique, 0x10000102, 8) | (unique, 0xe300, 8) | inferred |
| 14 | 0x566ba8 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000024, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000024, 1), (const, 0x0, 1) | inferred |
| 15 | 0x566ba8 | if ((unique, 0x30c00, 1)) goto (ram, 0x566bdc, 1) |  | (ram, 0x566bdc, 1), (unique, 0x30c00, 1) | inferred |
| 16 | 0x566ba8 | (unique, 0x10000023, 1) = int_right((unique, 0x4a100, 1), (const, 0x5, 4)) | (unique, 0x10000023, 1) | (unique, 0x4a100, 1), (const, 0x5, 4) | inferred |
| 17 | 0x566ba8 | (unique, 0x10000024, 1) = int_and((unique, 0x10000023, 1), (const, 0x1, 1)) | (unique, 0x10000024, 1) | (unique, 0x10000023, 1), (const, 0x1, 1) | inferred |
| 18 | 0x566ba8 | (unique, 0x100000fa, 8) = copy((register, 0x40a0, 8)) | (unique, 0x100000fa, 8) | (register, 0x40a0, 8) | inferred |
| 19 | 0x566bb0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000050, 8) | exact |
| 20 | 0x566bb0 | (register, 0x4040, 8) = phi((unique, 0x100000f2, 8), (unique, 0x100000fa, 8)) | (register, 0x4040, 8) | (unique, 0x100000f2, 8), (unique, 0x100000fa, 8) | inferred |
| 21 | 0x566bb0 | (unique, 0x10000050, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000050, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 22 | 0x566bb4 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 23 | 0x566bb4 | if ((unique, 0x31600, 1)) goto (ram, 0x566bdc, 1) |  | (ram, 0x566bdc, 1), (unique, 0x31600, 1) | inferred |
| 24 | 0x566bb8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 25 | 0x566bb8 | (unique, 0x10000058, 8) = ptradd((register, 0x4040, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x10000058, 8) | (register, 0x4040, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 26 | 0x566bb8 | (unique, 0x10000060, 8) = ptrsub((unique, 0x10000058, 8), (const, 0x8, 8)) | (unique, 0x10000060, 8) | (unique, 0x10000058, 8), (const, 0x8, 8) | inferred |
| 27 | 0x566bb8 | (unique, 0x10000112, 8) = (unique, 0x1000010a, 8) + (const, 0x6, 8) | (unique, 0x10000112, 8) | (unique, 0x1000010a, 8), (const, 0x6, 8) | exact |
| 28 | 0x566bb8 | (unique, 0x1000010a, 8) = cast((unique, 0x10000060, 8)) | (unique, 0x1000010a, 8) | (unique, 0x10000060, 8) | inferred |
| 29 | 0x566bb8 | (unique, 0xbc00, 8) = cast((unique, 0x10000112, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000112, 8) | inferred |
| 30 | 0x566bbc | (unique, 0x30c00, 1) = int_equal((unique, 0x10000026, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000026, 1), (const, 0x0, 1) | inferred |
| 31 | 0x566bbc | if ((unique, 0x30c00, 1)) goto (ram, 0x566bb0, 1) |  | (ram, 0x566bb0, 1), (unique, 0x30c00, 1) | inferred |
| 32 | 0x566bbc | (unique, 0x10000025, 1) = int_right((unique, 0x4a100, 1), (const, 0x5, 4)) | (unique, 0x10000025, 1) | (unique, 0x4a100, 1), (const, 0x5, 4) | inferred |
| 33 | 0x566bbc | (unique, 0x10000026, 1) = int_and((unique, 0x10000025, 1), (const, 0x1, 1)) | (unique, 0x10000026, 1) | (unique, 0x10000025, 1), (const, 0x1, 1) | inferred |
| 34 | 0x566bbc | (unique, 0x100000f2, 8) = copy((register, 0x4040, 8)) | (unique, 0x100000f2, 8) | (register, 0x4040, 8) | inferred |
| 35 | 0x566bc0 | (unique, 0x10000070, 8) = ptradd((register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0x10, 8)) | (unique, 0x10000070, 8) | (register, 0x4040, 8), (const, 0xffffffffffffffff, 8), (const, 0x10... | inferred |
| 36 | 0x566bc0 | (register, 0x4008, 8) = ptrsub((unique, 0x10000070, 8), (const, 0x8, 8)) | (register, 0x4008, 8) | (unique, 0x10000070, 8), (const, 0x8, 8) | inferred |
| 37 | 0x566bc8 | (ram, 0x325e50, 8)((register, 0x4000, 8), (unique, 0x1000011a, 8)) |  | (ram, 0x325e50, 8), (register, 0x4000, 8), (unique, 0x1000011a, 8) | inferred |
| 38 | 0x566bc8 | (ram, 0xca88a8, 8) = indirect((ram, 0xca88a8, 8), (const, 0x49, 4)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (const, 0x49, 4) | inferred |
| 39 | 0x566bc8 | (ram, 0xca962c, 4) = indirect((ram, 0xca962c, 4), (const, 0x49, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4), (const, 0x49, 4) | inferred |
| 40 | 0x566bc8 | (unique, 0x1000011a, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000011a, 8) | (register, 0x4008, 8) | inferred |
| 41 | 0x566bcc | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 42 | 0x566bcc | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x46, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x46, 8) | inferred |
| 43 | 0x566bd0 | (unique, 0x59b00, 2) = int_or((unique, 0x4a500, 2), (const, 0x1, 2)) | (unique, 0x59b00, 2) | (unique, 0x4a500, 2), (const, 0x1, 2) | inferred |
| 44 | 0x566bd4 | *((unique, 0xbe00, 8)) = (unique, 0x59b00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2) | exact |
| 45 | 0x566bd4 | (ram, 0xca88a8, 8) = indirect((ram, 0xca88a8, 8), (const, 0x51, 4)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (const, 0x51, 4) | inferred |
| 46 | 0x566bd4 | (ram, 0xca962c, 4) = indirect((ram, 0xca962c, 4), (const, 0x51, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4), (const, 0x51, 4) | inferred |
| 47 | 0x566bd4 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x46, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x46, 8) | inferred |
| 48 | 0x566bd8 | branch((ram, 0x566be8, 1)) |  | (ram, 0x566be8, 1) | inferred |
| 49 | 0x566be4 | (ram, 0x31bb10, 8)((register, 0x4000, 8), (const, 0x0, 4)) |  | (ram, 0x31bb10, 8), (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 50 | 0x566be4 | (ram, 0xca88a8, 8) = indirect((ram, 0xca88a8, 8), (const, 0x82, 4)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (const, 0x82, 4) | inferred |
| 51 | 0x566be4 | (ram, 0xca962c, 4) = indirect((ram, 0xca962c, 4), (const, 0x82, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4), (const, 0x82, 4) | inferred |
| 52 | 0x566be8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000090, 8) | exact |
| 53 | 0x566be8 | (ram, 0xca88a8, 8) = phi((ram, 0xca88a8, 8), (ram, 0xca88a8, 8)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (ram, 0xca88a8, 8) | inferred |
| 54 | 0x566be8 | (ram, 0xca962c, 4) = phi((ram, 0xca962c, 4), (ram, 0xca962c, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4), (ram, 0xca962c, 4) | inferred |
| 55 | 0x566be8 | (unique, 0x10000090, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x10000090, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 56 | 0x566bec | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 57 | 0x566bf0 | (unique, 0x31600, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 58 | 0x566bf0 | if ((unique, 0x31600, 1)) goto (ram, 0x566bfc, 1) |  | (ram, 0x566bfc, 1), (unique, 0x31600, 1) | inferred |
| 59 | 0x566bf0 | (unique, 0x10000028, 8) = copy((const, 0x0, 8)) | (unique, 0x10000028, 8) | (const, 0x0, 8) | inferred |
| 60 | 0x566bf4 | *((unique, 0xc200, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x23700, 8) | exact |
| 61 | 0x566bf4 | (ram, 0xca88a8, 8) = indirect((ram, 0xca88a8, 8), (const, 0x5f, 4)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (const, 0x5f, 4) | inferred |
| 62 | 0x566bf4 | (ram, 0xca962c, 4) = indirect((ram, 0xca962c, 4), (const, 0x5f, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4), (const, 0x5f, 4) | inferred |
| 63 | 0x566bf4 | (unique, 0xc200, 8) = ptrsub((register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 64 | 0x566bf8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x100000a0, 8) | exact |
| 65 | 0x566bf8 | (unique, 0x100000a0, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x100000a0, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 66 | 0x566bfc | *((unique, 0x100000b0, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0x100000b0, 8), (register, 0x4048, 8) | exact |
| 67 | 0x566bfc | *((unique, 0x74100, 8)) = (register, 0x40a0, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (register, 0x40a0, 8) | exact |
| 68 | 0x566bfc | (register, 0x4048, 8) = phi((unique, 0x10000028, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (unique, 0x10000028, 8), (register, 0x4048, 8) | inferred |
| 69 | 0x566bfc | (ram, 0xca88a8, 8) = indirect((ram, 0xca88a8, 8), (const, 0x65, 4)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (const, 0x65, 4) | inferred |
| 70 | 0x566bfc | (ram, 0xca88a8, 8) = indirect((ram, 0xca88a8, 8), (const, 0x67, 4)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (const, 0x67, 4) | inferred |
| 71 | 0x566bfc | (ram, 0xca88a8, 8) = phi((ram, 0xca88a8, 8), (ram, 0xca88a8, 8)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (ram, 0xca88a8, 8) | inferred |
| 72 | 0x566bfc | (ram, 0xca962c, 4) = indirect((ram, 0xca962c, 4), (const, 0x65, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4), (const, 0x65, 4) | inferred |
| 73 | 0x566bfc | (ram, 0xca962c, 4) = indirect((ram, 0xca962c, 4), (const, 0x67, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4), (const, 0x67, 4) | inferred |
| 74 | 0x566bfc | (ram, 0xca962c, 4) = phi((ram, 0xca962c, 4), (ram, 0xca962c, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4), (ram, 0xca962c, 4) | inferred |
| 75 | 0x566bfc | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 76 | 0x566bfc | (unique, 0x100000b0, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100000b0, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 77 | 0x566bfc | (unique, 0x100000b8, 8) = ptrsub((register, 0x4000, 8), (const, 0x8, 8)) | (unique, 0x100000b8, 8) | (register, 0x4000, 8), (const, 0x8, 8) | inferred |
| 78 | 0x566bfc | (unique, 0x74100, 8) = ptrsub((unique, 0x100000b8, 8), (const, 0x8, 8)) | (unique, 0x74100, 8) | (unique, 0x100000b8, 8), (const, 0x8, 8) | inferred |
| 79 | 0x566c00 | *((unique, 0x100000c8, 8)) = (unique, 0x23700, 8) |  | (const, 0x1b1, 4), (unique, 0x100000c8, 8), (unique, 0x23700, 8) | exact |
| 80 | 0x566c00 | (ram, 0xca88a8, 8) = indirect((ram, 0xca88a8, 8), (const, 0x69, 4)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8), (const, 0x69, 4) | inferred |
| 81 | 0x566c00 | (ram, 0xca962c, 4) = indirect((ram, 0xca962c, 4), (const, 0x69, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4), (const, 0x69, 4) | inferred |
| 82 | 0x566c00 | (unique, 0x100000c8, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x100000c8, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 83 | 0x566c08 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 84 | 0x566c10 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 85 | 0x566c10 | (ram, 0xca88a8, 8) = copy((ram, 0xca88a8, 8)) | (ram, 0xca88a8, 8) | (ram, 0xca88a8, 8) | inferred |
| 86 | 0x566c10 | (ram, 0xca962c, 4) = copy((ram, 0xca962c, 4)) | (ram, 0xca962c, 4) | (ram, 0xca962c, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x566b64\n0x566ba8"]
    BB1["Block 1\n0x566bb0\n0x566bb4"]
    BB2["Block 2\n0x566bdc\n0x566be4"]
    BB3["Block 3\n0x566bb8\n0x566bbc"]
    BB4["Block 4\n0x566bc0\n0x566bd8"]
    BB5["Block 5\n0x566be8\n0x566bf0"]
    BB6["Block 6\n0x566bf4\n0x566bf8"]
    BB7["Block 7\n0x566bfc\n0x566c10"]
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
| 0 | 0x566b64 | 0x566ba8 | 0 | 2 |
| 1 | 0x566bb0 | 0x566bb4 | 2 | 2 |
| 2 | 0x566bdc | 0x566be4 | 2 | 1 |
| 3 | 0x566bb8 | 0x566bbc | 1 | 2 |
| 4 | 0x566bc0 | 0x566bd8 | 1 | 1 |
| 5 | 0x566be8 | 0x566bf0 | 2 | 2 |
| 6 | 0x566bf4 | 0x566bf8 | 1 | 1 |
| 7 | 0x566bfc | 0x566c10 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 9 | **Edges:** 12

```mermaid
flowchart TD
    BB0["Block 0\n0x566b64\n0x566bab"]
    BB1["Block 1\n0x566bac\n0x566baf"]
    BB2["Block 2\n0x566bb0\n0x566bb7"]
    BB3["Block 3\n0x566bb8\n0x566bbf"]
    BB4["Block 4\n0x566bc0\n0x566bdb"]
    BB5["Block 5\n0x566bdc\n0x566be7"]
    BB6["Block 6\n0x566be8\n0x566bf3"]
    BB7["Block 7\n0x566bf4\n0x566bfb"]
    BB8["Block 8\n0x566bfc\n0x566c13"]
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
| 0 | 0x566b64 | 0x566bab | 18 |
| 1 | 0x566bac | 0x566baf | 1 |
| 2 | 0x566bb0 | 0x566bb7 | 2 |
| 3 | 0x566bb8 | 0x566bbf | 2 |
| 4 | 0x566bc0 | 0x566bdb | 7 |
| 5 | 0x566bdc | 0x566be7 | 3 |
| 6 | 0x566be8 | 0x566bf3 | 3 |
| 7 | 0x566bf4 | 0x566bfb | 2 |
| 8 | 0x566bfc | 0x566c13 | 6 |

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
| parameter | pClump | RpClump * |
| parameter | animId | AnimationId |
| parameter | groupId | AssocGroupId |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x31ddb0, 8) |
| call_arg | callee: (ram, 0x325e50, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (ram, 0x31bb10, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x100000b0, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0x100000c8, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    AddAnimation["AddAnimation"]
    AddAnimation_caller["AddAnimation"]
    AddAnimation_caller --> AddAnimation
    CopyAnimation_callee["CopyAnimation"]
    AddAnimation -->|"call"| CopyAnimation_callee
    SyncAnimation_callee["SyncAnimation"]
    AddAnimation -->|"call"| SyncAnimation_callee
    Start_callee["Start"]
    AddAnimation -->|"call"| Start_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `AddAnimation` | `CAnimManager` | `0x319800` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CopyAnimation` | `CAnimBlendAssocGroup` | `0x31ddb0` | `0x566b8c` | No | Yes | CopyAnimation |
| `SyncAnimation` | `CAnimBlendAssociation` | `0x325e50` | `0x566bc8` | No | Yes | SyncAnimation |
| `Start` | `CAnimBlendAssociation` | `0x31bb10` | `0x566be4` | No | Yes | Start |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93dcb0` | — | — | DATA | No | Yes |
| `0x31980c` | CAnimManager::AddAnimation | CAnimManager | COMPUTED_CALL | Yes | Yes |
| `0x875f10` | — | — | INDIRECTION | No | Yes |
| `0x8c5a40` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CAnimManager::AddAnimation | CAnimManager | WRITE | Yes | Yes |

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

