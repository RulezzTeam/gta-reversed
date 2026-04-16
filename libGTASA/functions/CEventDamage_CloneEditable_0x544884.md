# Function: `CloneEditable`

> **Qualified Name:** `CEventDamage::CloneEditable`

| Property | Value |
| -------- | ----- |
| **Address** | `0x544884` |
| **Signature** | `CEvent * CloneEditable(CEventDamage * this)` |
| **Return Type** | `CEvent *` |
| **Namespace** | `CEventDamage` |
| **Class** | `CEventDamage` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 62 |
| **Body Range** | `0x544884` .. `0x54497b` |

## Function Metadata

**Comment:**

Events.cpp:2203
DWARF DIE: 7b2a42
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CEvent * CloneEditable(CEventDamage * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x544884
 * Qualified namespace: CEventDamage
 * Class / struct (namespace): CEventDamage
 * Signature: CEvent * CloneEditable(CEventDamage * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: From @ 0x5447a4 | CEventDamage
 * TYPE: byte | byte
 * TYPE: bool | bool
 * TYPE: int | int
 * TYPE: CEventDamage * | CEventDamage
 * TYPE: CEventPool * | CEventPool
 */

/* WARNING: Struct "CEventEditableResponse": ignoring multiple overlapping fields */
/* Events.cpp:2203
   DWARF DIE: 7b2a42
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CEvent * CloneEditable(CEventDamage * this) */

CEvent * __thiscall CEventDamage::CloneEditable(CEventDamage *this)

{
  int iVar1;
  byte bVar2;
  bool bVar3;
  CEventPool *pCVar4;
  int iVar5;
  CEventDamage *this_00;
  
                    /* Unresolved local var: CEventDamage * pEvent@[???] */
  pCVar4 = CPools::ms_pEventPool;
                    /* Begin: inline void * operator_new(size_t nSize)
                       Unresolved local var: void * mem@[???]
                       Begin: inline CEventPool * GetEventPool(void) */
  bVar3 = false;
  iVar1 = CPools::ms_pEventPool->m_nSize;
  iVar5 = CPools::ms_pEventPool->m_nFreeIndex;
  do {
                    /* Begin: inline CEvent * New(CPool<CEvent,_char_[88]> * this)
                       Unresolved local var: bool wrap@[???] */
    iVar5 = iVar5 + 1;
    pCVar4->m_nFreeIndex = iVar5;
    if (iVar5 == iVar1) {
      pCVar4->m_nFreeIndex = 0;
      if (bVar3) {
        this_00 = (CEventDamage *)0x0;
        goto LAB_00544914;
      }
      iVar5 = 0;
      bVar3 = true;
    }
                    /* Begin: inline bool GetIsFree(CPool<CEvent,_char_[88]> * this, int32 index) */
    bVar2 = pCVar4->m_aFlags[iVar5];
  } while (-1 < (char)bVar2);
                    /* Begin: inline void SetIsFree(CPool<CEvent,_char_[88]> * this, int32 index,
                       bool bIsFree) */
  pCVar4->m_aFlags[iVar5] = bVar2 & 0x7f;
                    /* Begin: inline int32 GetReference(CPool<CEvent,_char_[88]> * this, int32
                       index) */
  bVar2 = pCVar4->m_aFlags[pCVar4->m_nFreeIndex];
                    /* Begin: inline void SetReference(CPool<CEvent,_char_[88]> * this, int32 index,
                       int32 nReference) */
  pCVar4->m_aFlags[pCVar4->m_nFreeIndex] = bVar2 & 0x80 | bVar2 + 1 & 0x7f;
  this_00 = (CEventDamage *)(pCVar4->m_aStorage + pCVar4->m_nFreeIndex);
LAB_00544914:
                    /* Begin: inline void CEventDamage(CEventDamage * this, CEventDamage * src) */
                    /* Begin: inline void CEventEditableResponse(CEventEditableResponse * this)
                       Begin: inline void CEvent(CEvent * this) */
  (this_00->super_CEventEditableResponse).m_iFacialTaskType = -1;
                    /* Begin: inline void CPedDamageResponse(CPedDamageResponse * this) */
  (this_00->m_pedDamageResponse).m_bKilled = false;
  (this_00->m_pedDamageResponse).m_bInstantKill = false;
  (this_00->m_pedDamageResponse).m_bDamageCalculated = false;
  (this_00->m_pedDamageResponse).m_bAffectsPed = false;
  (this_00->super_CEventEditableResponse).super_CEvent._vptr_CEvent =
       (_func_int **)&PTR__CEventDamage_0092d080;
  (this_00->super_CEventEditableResponse).super_CEvent.m_iAccumulatedTime = 0;
  (this_00->super_CEventEditableResponse).super_CEvent.m_bIsPersistent = false;
  *(undefined3 *)&(this_00->super_CEventEditableResponse).super_CEvent.field_0xd = 0xc801;
  (this_00->m_pedDamageResponse).m_fHealthLost = 0.0;
  (this_00->m_pedDamageResponse).m_fArmourLost = 0.0;
  From(this_00,this);
  this_00->m_nAnimId = this->m_nAnimId;
  this_00->field_0x2d = this_00->field_0x2d & 0xef | this->field_0x2d & 0x10;
  return (CEvent *)this_00;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x544884` | **COPY** | `(unique, 0x100001c5, 8)` | `(ram, 0xcc3bf0, 8)` | Direct copy/assignment of a value |
| 1 | `0x54489c` | **COPY** | `(unique, 0x10000024, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 2 | `0x5448a4` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 3 | `0x5448a4` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 4 | `0x5448a4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x5448a4` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x5448a8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4050, 4), (const, 0x1, 4)` | Integer addition |
| 7 | `0x5448a8` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(unique, 0x48000, 4), (register, 0x4050, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x5448a8` | **MULTIEQUAL** | `(unique, 0x10000021, 1)` | `(unique, 0x10000024, 1), (unique, 0x10000022, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x5448a8` | **MULTIEQUAL** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x5448ac` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (unique, 0x47c00, 4)` | Integer equality comparison (==) |
| 11 | `0x5448b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 12 | `0x5448b0` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x5448b0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001c5, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x5448b4` | **CBRANCH** | `` | `(ram, 0x5448c8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 15 | `0x5448b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 16 | `0x5448b8` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x39, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x5448b8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001c5, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x5448bc` | **CBRANCH** | `` | `(ram, 0x544910, 1), (unique, 0x10000021, 1)` | Conditional branch based on boolean condition |
| 19 | `0x5448c0` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 20 | `0x5448c4` | **COPY** | `(unique, 0x10000023, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 21 | `0x5448c8` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 22 | `0x5448c8` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(unique, 0x22f00, 4), (register, 0x4050, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x5448c8` | **MULTIEQUAL** | `(unique, 0x10000022, 1)` | `(unique, 0x10000021, 1), (unique, 0x10000023, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x5448c8` | **MULTIEQUAL** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x5448c8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001c5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x5448cc` | **INT_SEXT** | `(register, 0x4068, 8)` | `(register, 0x4050, 4)` | Sign-extend integer to a larger bit-width |
| 27 | `0x5448cc` | **INT_SEXT** | `(register, 0x4068, 8)` | `(register, 0x4050, 4)` | Sign-extend integer to a larger bit-width |
| 28 | `0x5448d0` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4060, 8), (register, 0x4068, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 29 | `0x5448d0` | **LOAD** | `(unique, 0x4b700, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 30 | `0x5448d4` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xff, 1), (unique, 0x100001cd, 1)` | Signed integer less-than (<) |
| 31 | `0x5448d4` | **CBRANCH** | `` | `(ram, 0x5448a8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 32 | `0x5448d4` | **CAST** | `(unique, 0x100001cd, 1)` | `(unique, 0x4b700, 1)` | Type cast without changing bit representation |
| 33 | `0x5448d8` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4b700, 1), (const, 0x7f, 1)` | Bitwise AND |
| 34 | `0x5448dc` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4060, 8), (register, 0x4068, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 35 | `0x5448dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x24300, 1)` | Store value to memory address |
| 36 | `0x5448dc` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x5448e0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 38 | `0x5448e0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001c5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x5448e4` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 40 | `0x5448e4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001c5, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x5448e4` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 42 | `0x5448e4` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 43 | `0x5448e8` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 44 | `0x5448e8` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 45 | `0x5448ec` | **INT_ADD** | `(unique, 0x10000019, 1)` | `(unique, 0x4a300, 1), (const, 0x1, 1)` | Integer addition |
| 46 | `0x5448f4` | **INT_AND** | `(unique, 0x10000016, 1)` | `(unique, 0x10000019, 1), (const, 0x7f, 1)` | Bitwise AND |
| 47 | `0x5448f4` | **INT_AND** | `(unique, 0x10000015, 1)` | `(unique, 0x4a300, 1), (const, 0x80, 1)` | Bitwise AND |
| 48 | `0x5448f4` | **INT_OR** | `(unique, 0x74900, 1)` | `(unique, 0x10000015, 1), (unique, 0x10000016, 1)` | Bitwise OR |
| 49 | `0x5448f8` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 50 | `0x5448f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1)` | Store value to memory address |
| 51 | `0x5448f8` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x5448fc` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000065, 8)` | Load value from memory address |
| 53 | `0x5448fc` | **PTRSUB** | `(unique, 0x10000065, 8)` | `(unique, 0x100001c5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x544900` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 55 | `0x544900` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 56 | `0x544900` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001c5, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x544908` | **PTRADD** | `(unique, 0x100001ce, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8), (const, 0x58, 8)` | Pointer arithmetic with element-size scaling |
| 58 | `0x544908` | **CAST** | `(register, 0x40a0, 8)` | `(unique, 0x100001ce, 8)` | Type cast without changing bit representation |
| 59 | `0x54490c` | **BRANCH** | `` | `(ram, 0x544914, 1)` | Unconditional jump to target address |
| 60 | `0x544910` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 61 | `0x544914` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (register, 0x40a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x544914` | **MULTIEQUAL** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x544928` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xffff, 2)` | Store value to memory address |
| 64 | `0x544928` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x544928` | **PTRSUB** | `(unique, 0x10000075, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x544928` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000075, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x544938` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000125, 8), (const, 0x0, 1)` | Store value to memory address |
| 68 | `0x544938` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x544938` | **PTRSUB** | `(unique, 0x1000011d, 8)` | `(register, 0x40a0, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x544938` | **PTRSUB** | `(unique, 0x10000125, 8)` | `(unique, 0x1000011d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x544938` | **PTRSUB** | `(unique, 0x1000012d, 8)` | `(register, 0x40a0, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x544938` | **PTRSUB** | `(unique, 0x10000135, 8)` | `(unique, 0x1000012d, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x544938` | **PTRSUB** | `(unique, 0x1000013d, 8)` | `(register, 0x40a0, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x544938` | **PTRSUB** | `(unique, 0x10000145, 8)` | `(unique, 0x1000013d, 8), (const, 0xa, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x544938` | **PTRSUB** | `(unique, 0x1000014d, 8)` | `(register, 0x40a0, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x544938` | **PTRSUB** | `(unique, 0x10000155, 8)` | `(unique, 0x1000014d, 8), (const, 0xb, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x544938` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000135, 8), (const, 0x0, 1)` | Store value to memory address |
| 78 | `0x544938` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000145, 8), (const, 0x0, 1)` | Store value to memory address |
| 79 | `0x544938` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000155, 8), (const, 0x0, 1)` | Store value to memory address |
| 80 | `0x54493c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000010d, 8), (unique, 0x100001d6, 8)` | Store value to memory address |
| 81 | `0x54493c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000016d, 8), (const, 0x0, 4)` | Store value to memory address |
| 82 | `0x54493c` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x54493c` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x54493c` | **PTRSUB** | `(unique, 0x10000025, 8)` | `(const, 0x0, 8), (const, 0x92d080, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x54493c` | **PTRSUB** | `(unique, 0x10000095, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x54493c` | **PTRSUB** | `(unique, 0x100000f5, 8)` | `(unique, 0x10000095, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x54493c` | **PTRSUB** | `(unique, 0x1000010d, 8)` | `(unique, 0x100000f5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x54493c` | **PTRSUB** | `(unique, 0x1000015d, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x54493c` | **PTRSUB** | `(unique, 0x10000165, 8)` | `(unique, 0x1000015d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x54493c` | **PTRSUB** | `(unique, 0x1000016d, 8)` | `(unique, 0x10000165, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x54493c` | **PTRSUB** | `(unique, 0x10000175, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x54493c` | **PTRSUB** | `(unique, 0x1000017d, 8)` | `(unique, 0x10000175, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x54493c` | **PTRSUB** | `(unique, 0x10000185, 8)` | `(unique, 0x1000017d, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x54493c` | **PTRSUB** | `(unique, 0x1000018d, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x54493c` | **PTRSUB** | `(unique, 0x10000195, 8)` | `(unique, 0x1000018d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x54493c` | **PTRSUB** | `(unique, 0x1000019d, 8)` | `(unique, 0x10000195, 8), (const, 0xd, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x54493c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000185, 8), (const, 0x0, 1)` | Store value to memory address |
| 98 | `0x54493c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001de, 8), (const, 0xc801, 3)` | Store value to memory address |
| 99 | `0x54493c` | **CAST** | `(unique, 0x100001d6, 8)` | `(unique, 0x10000025, 8)` | Type cast without changing bit representation |
| 100 | `0x54493c` | **CAST** | `(unique, 0x100001de, 8)` | `(unique, 0x1000019d, 8)` | Type cast without changing bit representation |
| 101 | `0x544940` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001ad, 8), (const, 0x0, 4)` | Store value to memory address |
| 102 | `0x544940` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x544940` | **PTRSUB** | `(unique, 0x100001a5, 8)` | `(register, 0x40a0, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x544940` | **PTRSUB** | `(unique, 0x100001ad, 8)` | `(unique, 0x100001a5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x544940` | **PTRSUB** | `(unique, 0x100001b5, 8)` | `(register, 0x40a0, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x544940` | **PTRSUB** | `(unique, 0x100001bd, 8)` | `(unique, 0x100001b5, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x544940` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001bd, 8), (const, 0x0, 4)` | Store value to memory address |
| 108 | `0x544944` | **CALL** | `` | `(ram, 0x5447a4, 8), (register, 0x40a0, 8), (register, 0x4000, 8)` | Direct function call |
| 109 | `0x544944` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x544948` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 111 | `0x544948` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x54494c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 113 | `0x54494c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x40a0, 8), (const, 0x2d, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x544954` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x40a0, 8)` | Direct copy/assignment of a value |
| 115 | `0x544958` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 116 | `0x544958` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x544958` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a0, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x54495c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 119 | `0x54495c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2d, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x544960` | **INT_AND** | `(unique, 0x24900, 1)` | `(unique, 0x4a100, 1), (const, 0xef, 1)` | Bitwise AND |
| 121 | `0x544964` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0x10, 1)` | Bitwise AND |
| 122 | `0x544968` | **INT_OR** | `(unique, 0x5a100, 1)` | `(unique, 0x24900, 1), (unique, 0x24300, 1)` | Bitwise OR |
| 123 | `0x54496c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x5a100, 1)` | Store value to memory address |
| 124 | `0x54496c` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x54496c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x40a0, 8), (const, 0x2d, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x544978` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x100001e6, 8)` | Return from current function |
| 127 | `0x544978` | **COPY** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8)` | Direct copy/assignment of a value |
| 128 | `0x544978` | **CAST** | `(unique, 0x100001e6, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| COPY | Direct copy/assignment of a value |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_ADD | Integer addition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_EQUAL | Integer equality comparison (==) |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SLESS | Signed integer less-than (<) |
| CAST | Type cast without changing bit representation |
| INT_AND | Bitwise AND |
| INT_OR | Bitwise OR |
| BRANCH | Unconditional jump to target address |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar2 | (unique, 0x4a300, 1) | ? | — | 97 | 113 | 16 |
| bVar2 | (unique, 0x4b700, 1) | ? | — | 73 | 478 | 405 |
| bVar3 | (unique, 0x10000021, 1) | ? | — | 62 | 396 | 334 |
| bVar3 | (unique, 0x10000022, 1) | ? | — | 395 | 396 | 1 |
| bVar3 | (unique, 0x10000023, 1) | ? | — | 396 | 397 | 1 |
| bVar3 | (unique, 0x10000024, 1) | ? | — | 395 | 398 | 3 |
| iVar1 | (unique, 0x47c00, 4) | ? | — | 28 | 46 | 18 |
| this | (register, 0x4000, 8) | ? | — | 165 | 436 | 271 |
| this_00 | (register, 0x40a0, 8) | ? | — | 165 | 474 | 309 |
| this_00 | (register, 0x40a0, 8) | ? | — | 334 | 479 | 145 |
| this_00 | (register, 0x40a0, 8) | ? | — | 203 | 334 | 131 |
| pCVar4 | (unique, 0x100001c5, 8) | ? | — | 418 | 477 | 59 |
| iVar5 | (unique, 0x22f00, 4) | ? | — | 38 | 344 | 306 |
| iVar5 | (unique, 0x48000, 4) | ? | — | 31 | 343 | 312 |
| iVar5 | (register, 0x4050, 4) | ? | — | 38 | 343 | 305 |
| iVar5 | (register, 0x4050, 4) | ? | — | 343 | 447 | 104 |
| iVar5 | (register, 0x4050, 4) | ? | — | 344 | 345 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CEventDamage * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar3 | (unique, 0x10000021, 1) | 0x5448a8 | CBRANCH@0x5448bc, MULTIEQUAL@0x5448c8 |
| bVar3 | (unique, 0x10000022, 1) | 0x5448c8 | MULTIEQUAL@0x5448a8 |
| this_00 | (register, 0x40a0, 8) | 0x544914 | PTRSUB@0x544928, PTRSUB@0x544938, PTRSUB@0x544938, PTRSUB@0x544938, PTRSUB@0x544938, PT... |
| iVar5 | (register, 0x4050, 4) | 0x5448a8 | INT_ADD@0x5448a8 |
| iVar5 | (register, 0x4050, 4) | 0x5448c8 | MULTIEQUAL@0x5448a8, INT_SEXT@0x5448cc, INT_SEXT@0x5448cc |

### SSA Def-Use Graph

Nodes: 17 | Edges: 63

## Decompiler AST

Nodes: 267 | Edges: 266

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x544884 | — |
| block_1 | BlockNode | B1 | 0x5448a8 | — |
| block_2 | BlockNode | B2 | 0x5448b8 | — |
| block_3 | BlockNode | B3 | 0x544910 | — |
| block_4 | BlockNode | B4 | 0x5448c0 | — |
| block_5 | BlockNode | B5 | 0x5448c8 | — |
| block_6 | BlockNode | B6 | 0x5448d8 | — |
| block_7 | BlockNode | B7 | 0x544914 | — |
| stmt_0 | StmtNode | assignment | 0x544884 | 0 |
| expr_1 | ExprNode | (unique, 0x100001c5, 8) (ram, 0xcc3bf0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x54489c | 1 |
| expr_3 | ExprNode | (unique, 0x10000024, 1) (const, 0x0, 1) | — | — |
| stmt_4 | StmtNode | load | 0x5448a4 | 2 |
| expr_5 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_6 | StmtNode | load | 0x5448a4 | 3 |
| expr_7 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x5448a4 | 4 |
| expr_9 | ExprNode | (unique, 0xef00, 8) (ram, 0xcc3bf0, 8), (const, 0x10, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x5448a4 | 5 |
| expr_11 | ExprNode | (unique, 0x47f00, 8) (ram, 0xcc3bf0, 8), (const, 0x14, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x5448a8 | 6 |
| expr_13 | ExprNode | (unique, 0x22f00, 4) (register, 0x4050, 4), (const, 0x1, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x5448a8 | 7 |
| expr_15 | ExprNode | (register, 0x4050, 4) (unique, 0x48000, 4), (register, 0x4050, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x5448a8 | 8 |
| expr_17 | ExprNode | (unique, 0x10000021, 1) (unique, 0x10000024, 1), (unique, 0x10000022, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x5448a8 | 9 |
| expr_19 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x5448ac | 10 |
| expr_21 | ExprNode | (register, 0x108, 1) (unique, 0x22f00, 4), (unique, 0x47c00, 4) | — | — |
| stmt_22 | StmtNode | store | 0x5448b0 | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x5448b0 | 12 |
| expr_25 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0x34, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x5448b0 | 13 |
| expr_27 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001c5, 8), (const, 0x14, 8) | — | — |
| stmt_28 | StmtNode | branch | 0x5448b4 | 14 |
| expr_29 | ExprNode | None (ram, 0x5448c8, 1), (register, 0x108, 1) | — | — |
| stmt_30 | StmtNode | store | 0x5448b8 | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x5448b8 | 16 |
| expr_33 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0x39, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x5448b8 | 17 |
| expr_35 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001c5, 8), (const, 0x14, 8) | — | — |
| stmt_36 | StmtNode | branch | 0x5448bc | 18 |
| expr_37 | ExprNode | None (ram, 0x544910, 1), (unique, 0x10000021, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x5448c0 | 19 |
| expr_39 | ExprNode | (register, 0x4050, 4) (const, 0x0, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x5448c4 | 20 |
| expr_41 | ExprNode | (unique, 0x10000023, 1) (const, 0x1, 1) | — | — |
| stmt_42 | StmtNode | load | 0x5448c8 | 21 |
| expr_43 | ExprNode | (register, 0x4060, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x5448c8 | 22 |
| expr_45 | ExprNode | (register, 0x4050, 4) (unique, 0x22f00, 4), (register, 0x4050, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x5448c8 | 23 |
| expr_47 | ExprNode | (unique, 0x10000022, 1) (unique, 0x10000021, 1), (unique, 0x10000023, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x5448c8 | 24 |
| expr_49 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x5448c8 | 25 |
| expr_51 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001c5, 8), (const, 0x8, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x5448cc | 26 |
| expr_53 | ExprNode | (register, 0x4068, 8) (register, 0x4050, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x5448cc | 27 |
| expr_55 | ExprNode | (register, 0x4068, 8) (register, 0x4050, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x5448d0 | 28 |
| expr_57 | ExprNode | (unique, 0xe300, 8) (register, 0x4060, 8), (register, 0x4068, 8), (const, 0x1... | — | — |
| stmt_58 | StmtNode | load | 0x5448d0 | 29 |
| expr_59 | ExprNode | (unique, 0x4b700, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x5448d4 | 30 |
| expr_61 | ExprNode | (unique, 0x30c00, 1) (const, 0xff, 1), (unique, 0x100001cd, 1) | — | — |
| stmt_62 | StmtNode | branch | 0x5448d4 | 31 |
| expr_63 | ExprNode | None (ram, 0x5448a8, 1), (unique, 0x30c00, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x5448d4 | 32 |
| expr_65 | ExprNode | (unique, 0x100001cd, 1) (unique, 0x4b700, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x5448d8 | 33 |
| expr_67 | ExprNode | (unique, 0x24300, 1) (unique, 0x4b700, 1), (const, 0x7f, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x5448dc | 34 |
| expr_69 | ExprNode | (unique, 0xe300, 8) (register, 0x4060, 8), (register, 0x4068, 8), (const, 0x1... | — | — |
| stmt_70 | StmtNode | store | 0x5448dc | 35 |
| expr_71 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x24300, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x5448dc | 36 |
| expr_73 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0x57, 4) | — | — |
| stmt_74 | StmtNode | load | 0x5448e0 | 37 |
| expr_75 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x5448e0 | 38 |
| expr_77 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001c5, 8), (const, 0x8, 8) | — | — |
| stmt_78 | StmtNode | load | 0x5448e4 | 39 |
| expr_79 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x5448e4 | 40 |
| expr_81 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001c5, 8), (const, 0x14, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x5448e4 | 41 |
| expr_83 | ExprNode | (register, 0x4050, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x5448e4 | 42 |
| expr_85 | ExprNode | (register, 0x4050, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x5448e8 | 43 |
| expr_87 | ExprNode | (unique, 0xe300, 8) (register, 0x4048, 8), (register, 0x4050, 8), (const, 0x1... | — | — |
| stmt_88 | StmtNode | load | 0x5448e8 | 44 |
| expr_89 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x5448ec | 45 |
| expr_91 | ExprNode | (unique, 0x10000019, 1) (unique, 0x4a300, 1), (const, 0x1, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x5448f4 | 46 |
| expr_93 | ExprNode | (unique, 0x10000016, 1) (unique, 0x10000019, 1), (const, 0x7f, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x5448f4 | 47 |
| expr_95 | ExprNode | (unique, 0x10000015, 1) (unique, 0x4a300, 1), (const, 0x80, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x5448f4 | 48 |
| expr_97 | ExprNode | (unique, 0x74900, 1) (unique, 0x10000015, 1), (unique, 0x10000016, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x5448f8 | 49 |
| expr_99 | ExprNode | (unique, 0xe300, 8) (register, 0x4048, 8), (register, 0x4050, 8), (const, 0x1... | — | — |
| stmt_100 | StmtNode | store | 0x5448f8 | 50 |
| expr_101 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x5448f8 | 51 |
| expr_103 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0x79, 4) | — | — |
| stmt_104 | StmtNode | load | 0x5448fc | 52 |
| expr_105 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000065, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x5448fc | 53 |
| expr_107 | ExprNode | (unique, 0x10000065, 8) (unique, 0x100001c5, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | load | 0x544900 | 54 |
| expr_109 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x544900 | 55 |
| expr_111 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x544900 | 56 |
| expr_113 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001c5, 8), (const, 0x14, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x544908 | 57 |
| expr_115 | ExprNode | (unique, 0x100001ce, 8) (register, 0x4048, 8), (register, 0x4040, 8), (const,... | — | — |
| stmt_116 | StmtNode | assignment | 0x544908 | 58 |
| expr_117 | ExprNode | (register, 0x40a0, 8) (unique, 0x100001ce, 8) | — | — |
| stmt_118 | StmtNode | branch | 0x54490c | 59 |
| expr_119 | ExprNode | None (ram, 0x544914, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x544910 | 60 |
| expr_121 | ExprNode | (register, 0x40a0, 8) (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x544914 | 61 |
| expr_123 | ExprNode | (register, 0x40a0, 8) (register, 0x40a0, 8), (register, 0x40a0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x544914 | 62 |
| expr_125 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8) | — | — |
| stmt_126 | StmtNode | store | 0x544928 | 63 |
| expr_127 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xffff, 2) | — | — |
| stmt_128 | StmtNode | assignment | 0x544928 | 64 |
| expr_129 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0x8e, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x544928 | 65 |
| expr_131 | ExprNode | (unique, 0x10000075, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x544928 | 66 |
| expr_133 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000075, 8), (const, 0x10, 8) | — | — |
| stmt_134 | StmtNode | store | 0x544938 | 67 |
| expr_135 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000125, 8), (const, 0x0, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x544938 | 68 |
| expr_137 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0x9a, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x544938 | 69 |
| expr_139 | ExprNode | (unique, 0x1000011d, 8) (register, 0x40a0, 8), (const, 0x40, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x544938 | 70 |
| expr_141 | ExprNode | (unique, 0x10000125, 8) (unique, 0x1000011d, 8), (const, 0x8, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x544938 | 71 |
| expr_143 | ExprNode | (unique, 0x1000012d, 8) (register, 0x40a0, 8), (const, 0x40, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x544938 | 72 |
| expr_145 | ExprNode | (unique, 0x10000135, 8) (unique, 0x1000012d, 8), (const, 0x9, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x544938 | 73 |
| expr_147 | ExprNode | (unique, 0x1000013d, 8) (register, 0x40a0, 8), (const, 0x40, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x544938 | 74 |
| expr_149 | ExprNode | (unique, 0x10000145, 8) (unique, 0x1000013d, 8), (const, 0xa, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x544938 | 75 |
| expr_151 | ExprNode | (unique, 0x1000014d, 8) (register, 0x40a0, 8), (const, 0x40, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x544938 | 76 |
| expr_153 | ExprNode | (unique, 0x10000155, 8) (unique, 0x1000014d, 8), (const, 0xb, 8) | — | — |
| stmt_154 | StmtNode | store | 0x544938 | 77 |
| expr_155 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000135, 8), (const, 0x0, 1) | — | — |
| stmt_156 | StmtNode | store | 0x544938 | 78 |
| expr_157 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000145, 8), (const, 0x0, 1) | — | — |
| stmt_158 | StmtNode | store | 0x544938 | 79 |
| expr_159 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000155, 8), (const, 0x0, 1) | — | — |
| stmt_160 | StmtNode | store | 0x54493c | 80 |
| expr_161 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000010d, 8), (unique, 0x100001d6, 8) | — | — |
| stmt_162 | StmtNode | store | 0x54493c | 81 |
| expr_163 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000016d, 8), (const, 0x0, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x54493c | 82 |
| expr_165 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0x9e, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x54493c | 83 |
| expr_167 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0xa0, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x54493c | 84 |
| expr_169 | ExprNode | (unique, 0x10000025, 8) (const, 0x0, 8), (const, 0x92d080, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x54493c | 85 |
| expr_171 | ExprNode | (unique, 0x10000095, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x54493c | 86 |
| expr_173 | ExprNode | (unique, 0x100000f5, 8) (unique, 0x10000095, 8), (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x54493c | 87 |
| expr_175 | ExprNode | (unique, 0x1000010d, 8) (unique, 0x100000f5, 8), (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x54493c | 88 |
| expr_177 | ExprNode | (unique, 0x1000015d, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x54493c | 89 |
| expr_179 | ExprNode | (unique, 0x10000165, 8) (unique, 0x1000015d, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x54493c | 90 |
| expr_181 | ExprNode | (unique, 0x1000016d, 8) (unique, 0x10000165, 8), (const, 0x8, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x54493c | 91 |
| expr_183 | ExprNode | (unique, 0x10000175, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x54493c | 92 |
| expr_185 | ExprNode | (unique, 0x1000017d, 8) (unique, 0x10000175, 8), (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x54493c | 93 |
| expr_187 | ExprNode | (unique, 0x10000185, 8) (unique, 0x1000017d, 8), (const, 0xc, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x54493c | 94 |
| expr_189 | ExprNode | (unique, 0x1000018d, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x54493c | 95 |
| expr_191 | ExprNode | (unique, 0x10000195, 8) (unique, 0x1000018d, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x54493c | 96 |
| expr_193 | ExprNode | (unique, 0x1000019d, 8) (unique, 0x10000195, 8), (const, 0xd, 8) | — | — |
| stmt_194 | StmtNode | store | 0x54493c | 97 |
| expr_195 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000185, 8), (const, 0x0, 1) | — | — |
| stmt_196 | StmtNode | store | 0x54493c | 98 |
| expr_197 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001de, 8), (const, 0xc801, 3) | — | — |
| stmt_198 | StmtNode | assignment | 0x54493c | 99 |
| expr_199 | ExprNode | (unique, 0x100001d6, 8) (unique, 0x10000025, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x54493c | 100 |
| expr_201 | ExprNode | (unique, 0x100001de, 8) (unique, 0x1000019d, 8) | — | — |
| stmt_202 | StmtNode | store | 0x544940 | 101 |
| expr_203 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001ad, 8), (const, 0x0, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x544940 | 102 |
| expr_205 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0xa3, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x544940 | 103 |
| expr_207 | ExprNode | (unique, 0x100001a5, 8) (register, 0x40a0, 8), (const, 0x40, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x544940 | 104 |
| expr_209 | ExprNode | (unique, 0x100001ad, 8) (unique, 0x100001a5, 8), (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x544940 | 105 |
| expr_211 | ExprNode | (unique, 0x100001b5, 8) (register, 0x40a0, 8), (const, 0x40, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x544940 | 106 |
| expr_213 | ExprNode | (unique, 0x100001bd, 8) (unique, 0x100001b5, 8), (const, 0x4, 8) | — | — |
| stmt_214 | StmtNode | store | 0x544940 | 107 |
| expr_215 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001bd, 8), (const, 0x0, 4) | — | — |
| stmt_216 | StmtNode | call | 0x544944 | 108 |
| expr_217 | ExprNode | None (ram, 0x5447a4, 8), (register, 0x40a0, 8), (register, 0x4000, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x544944 | 109 |
| expr_219 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0xa5, 4) | — | — |
| stmt_220 | StmtNode | load | 0x544948 | 110 |
| expr_221 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x544948 | 111 |
| expr_223 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_224 | StmtNode | load | 0x54494c | 112 |
| expr_225 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x54494c | 113 |
| expr_227 | ExprNode | (unique, 0xbc00, 8) (register, 0x40a0, 8), (const, 0x2d, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x544954 | 114 |
| expr_229 | ExprNode | (register, 0x4000, 8) (register, 0x40a0, 8) | — | — |
| stmt_230 | StmtNode | store | 0x544958 | 115 |
| expr_231 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x544958 | 116 |
| expr_233 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0xaf, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x544958 | 117 |
| expr_235 | ExprNode | (unique, 0xc000, 8) (register, 0x40a0, 8), (const, 0x34, 8) | — | — |
| stmt_236 | StmtNode | load | 0x54495c | 118 |
| expr_237 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x54495c | 119 |
| expr_239 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x2d, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x544960 | 120 |
| expr_241 | ExprNode | (unique, 0x24900, 1) (unique, 0x4a100, 1), (const, 0xef, 1) | — | — |
| stmt_242 | StmtNode | assignment | 0x544964 | 121 |
| expr_243 | ExprNode | (unique, 0x24300, 1) (unique, 0x4a100, 1), (const, 0x10, 1) | — | — |
| stmt_244 | StmtNode | assignment | 0x544968 | 122 |
| expr_245 | ExprNode | (unique, 0x5a100, 1) (unique, 0x24900, 1), (unique, 0x24300, 1) | — | — |
| stmt_246 | StmtNode | store | 0x54496c | 123 |
| expr_247 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x5a100, 1) | — | — |
| stmt_248 | StmtNode | assignment | 0x54496c | 124 |
| expr_249 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0xbb, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x54496c | 125 |
| expr_251 | ExprNode | (unique, 0xbc00, 8) (register, 0x40a0, 8), (const, 0x2d, 8) | — | — |
| stmt_252 | StmtNode | return | 0x544978 | 126 |
| expr_253 | ExprNode | None (const, 0x0, 8), (unique, 0x100001e6, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x544978 | 127 |
| expr_255 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x544978 | 128 |
| expr_257 | ExprNode | (unique, 0x100001e6, 8) (register, 0x4000, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x544884 | (unique, 0x100001c5, 8) = copy((ram, 0xcc3bf0, 8)) | (unique, 0x100001c5, 8) | (ram, 0xcc3bf0, 8) | inferred |
| 1 | 0x54489c | (unique, 0x10000024, 1) = copy((const, 0x0, 1)) | (unique, 0x10000024, 1) | (const, 0x0, 1) | inferred |
| 2 | 0x5448a4 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 3 | 0x5448a4 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 4 | 0x5448a4 | (unique, 0xef00, 8) = ptrsub((ram, 0xcc3bf0, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (ram, 0xcc3bf0, 8), (const, 0x10, 8) | inferred |
| 5 | 0x5448a4 | (unique, 0x47f00, 8) = ptrsub((ram, 0xcc3bf0, 8), (const, 0x14, 8)) | (unique, 0x47f00, 8) | (ram, 0xcc3bf0, 8), (const, 0x14, 8) | inferred |
| 6 | 0x5448a8 | (unique, 0x22f00, 4) = (register, 0x4050, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4050, 4), (const, 0x1, 4) | exact |
| 7 | 0x5448a8 | (register, 0x4050, 4) = phi((unique, 0x48000, 4), (register, 0x4050, 4)) | (register, 0x4050, 4) | (unique, 0x48000, 4), (register, 0x4050, 4) | inferred |
| 8 | 0x5448a8 | (unique, 0x10000021, 1) = phi((unique, 0x10000024, 1), (unique, 0x10000022, 1)) | (unique, 0x10000021, 1) | (unique, 0x10000024, 1), (unique, 0x10000022, 1) | inferred |
| 9 | 0x5448a8 | (ram, 0xcc3bf0, 8) = phi((ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8) | inferred |
| 10 | 0x5448ac | (register, 0x108, 1) = int_equal((unique, 0x22f00, 4), (unique, 0x47c00, 4)) | (register, 0x108, 1) | (unique, 0x22f00, 4), (unique, 0x47c00, 4) | inferred |
| 11 | 0x5448b0 | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 12 | 0x5448b0 | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0x34, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0x34, 4) | inferred |
| 13 | 0x5448b0 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001c5, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x100001c5, 8), (const, 0x14, 8) | inferred |
| 14 | 0x5448b4 | if ((register, 0x108, 1)) goto (ram, 0x5448c8, 1) |  | (ram, 0x5448c8, 1), (register, 0x108, 1) | inferred |
| 15 | 0x5448b8 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 16 | 0x5448b8 | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0x39, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0x39, 4) | inferred |
| 17 | 0x5448b8 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001c5, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x100001c5, 8), (const, 0x14, 8) | inferred |
| 18 | 0x5448bc | if ((unique, 0x10000021, 1)) goto (ram, 0x544910, 1) |  | (ram, 0x544910, 1), (unique, 0x10000021, 1) | inferred |
| 19 | 0x5448c0 | (register, 0x4050, 4) = copy((const, 0x0, 4)) | (register, 0x4050, 4) | (const, 0x0, 4) | inferred |
| 20 | 0x5448c4 | (unique, 0x10000023, 1) = copy((const, 0x1, 1)) | (unique, 0x10000023, 1) | (const, 0x1, 1) | inferred |
| 21 | 0x5448c8 | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 22 | 0x5448c8 | (register, 0x4050, 4) = phi((unique, 0x22f00, 4), (register, 0x4050, 4)) | (register, 0x4050, 4) | (unique, 0x22f00, 4), (register, 0x4050, 4) | inferred |
| 23 | 0x5448c8 | (unique, 0x10000022, 1) = phi((unique, 0x10000021, 1), (unique, 0x10000023, 1)) | (unique, 0x10000022, 1) | (unique, 0x10000021, 1), (unique, 0x10000023, 1) | inferred |
| 24 | 0x5448c8 | (ram, 0xcc3bf0, 8) = phi((ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8) | inferred |
| 25 | 0x5448c8 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001c5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100001c5, 8), (const, 0x8, 8) | inferred |
| 26 | 0x5448cc | (register, 0x4068, 8) = int_sext((register, 0x4050, 4)) | (register, 0x4068, 8) | (register, 0x4050, 4) | inferred |
| 27 | 0x5448cc | (register, 0x4068, 8) = int_sext((register, 0x4050, 4)) | (register, 0x4068, 8) | (register, 0x4050, 4) | inferred |
| 28 | 0x5448d0 | (unique, 0xe300, 8) = ptradd((register, 0x4060, 8), (register, 0x4068, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4060, 8), (register, 0x4068, 8), (const, 0x1, 8) | inferred |
| 29 | 0x5448d0 | (unique, 0x4b700, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b700, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 30 | 0x5448d4 | (unique, 0x30c00, 1) = int_sless((const, 0xff, 1), (unique, 0x100001cd, 1)) | (unique, 0x30c00, 1) | (const, 0xff, 1), (unique, 0x100001cd, 1) | inferred |
| 31 | 0x5448d4 | if ((unique, 0x30c00, 1)) goto (ram, 0x5448a8, 1) |  | (ram, 0x5448a8, 1), (unique, 0x30c00, 1) | inferred |
| 32 | 0x5448d4 | (unique, 0x100001cd, 1) = cast((unique, 0x4b700, 1)) | (unique, 0x100001cd, 1) | (unique, 0x4b700, 1) | inferred |
| 33 | 0x5448d8 | (unique, 0x24300, 1) = int_and((unique, 0x4b700, 1), (const, 0x7f, 1)) | (unique, 0x24300, 1) | (unique, 0x4b700, 1), (const, 0x7f, 1) | inferred |
| 34 | 0x5448dc | (unique, 0xe300, 8) = ptradd((register, 0x4060, 8), (register, 0x4068, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4060, 8), (register, 0x4068, 8), (const, 0x1, 8) | inferred |
| 35 | 0x5448dc | *((unique, 0xe300, 8)) = (unique, 0x24300, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x24300, 1) | exact |
| 36 | 0x5448dc | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0x57, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0x57, 4) | inferred |
| 37 | 0x5448e0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 38 | 0x5448e0 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001c5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100001c5, 8), (const, 0x8, 8) | inferred |
| 39 | 0x5448e4 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 40 | 0x5448e4 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001c5, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x100001c5, 8), (const, 0x14, 8) | inferred |
| 41 | 0x5448e4 | (register, 0x4050, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4050, 8) | (unique, 0x4cd00, 4) | inferred |
| 42 | 0x5448e4 | (register, 0x4050, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4050, 8) | (unique, 0x4cd00, 4) | inferred |
| 43 | 0x5448e8 | (unique, 0xe300, 8) = ptradd((register, 0x4048, 8), (register, 0x4050, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (register, 0x4050, 8), (const, 0x1, 8) | inferred |
| 44 | 0x5448e8 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 45 | 0x5448ec | (unique, 0x10000019, 1) = (unique, 0x4a300, 1) + (const, 0x1, 1) | (unique, 0x10000019, 1) | (unique, 0x4a300, 1), (const, 0x1, 1) | exact |
| 46 | 0x5448f4 | (unique, 0x10000016, 1) = int_and((unique, 0x10000019, 1), (const, 0x7f, 1)) | (unique, 0x10000016, 1) | (unique, 0x10000019, 1), (const, 0x7f, 1) | inferred |
| 47 | 0x5448f4 | (unique, 0x10000015, 1) = int_and((unique, 0x4a300, 1), (const, 0x80, 1)) | (unique, 0x10000015, 1) | (unique, 0x4a300, 1), (const, 0x80, 1) | inferred |
| 48 | 0x5448f4 | (unique, 0x74900, 1) = int_or((unique, 0x10000015, 1), (unique, 0x10000016, 1)) | (unique, 0x74900, 1) | (unique, 0x10000015, 1), (unique, 0x10000016, 1) | inferred |
| 49 | 0x5448f8 | (unique, 0xe300, 8) = ptradd((register, 0x4048, 8), (register, 0x4050, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (register, 0x4050, 8), (const, 0x1, 8) | inferred |
| 50 | 0x5448f8 | *((unique, 0xe300, 8)) = (unique, 0x74900, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1) | exact |
| 51 | 0x5448f8 | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0x79, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0x79, 4) | inferred |
| 52 | 0x5448fc | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000065, 8) | exact |
| 53 | 0x5448fc | (unique, 0x10000065, 8) = ptrsub((unique, 0x100001c5, 8), (const, 0x0, 8)) | (unique, 0x10000065, 8) | (unique, 0x100001c5, 8), (const, 0x0, 8) | inferred |
| 54 | 0x544900 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 55 | 0x544900 | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 56 | 0x544900 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001c5, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x100001c5, 8), (const, 0x14, 8) | inferred |
| 57 | 0x544908 | (unique, 0x100001ce, 8) = ptradd((register, 0x4048, 8), (register, 0x4040, 8), (const, 0x58, 8)) | (unique, 0x100001ce, 8) | (register, 0x4048, 8), (register, 0x4040, 8), (const, 0x58, 8) | inferred |
| 58 | 0x544908 | (register, 0x40a0, 8) = cast((unique, 0x100001ce, 8)) | (register, 0x40a0, 8) | (unique, 0x100001ce, 8) | inferred |
| 59 | 0x54490c | branch((ram, 0x544914, 1)) |  | (ram, 0x544914, 1) | inferred |
| 60 | 0x544910 | (register, 0x40a0, 8) = copy((const, 0x0, 8)) | (register, 0x40a0, 8) | (const, 0x0, 8) | inferred |
| 61 | 0x544914 | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (register, 0x40a0, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (register, 0x40a0, 8) | inferred |
| 62 | 0x544914 | (ram, 0xcc3bf0, 8) = phi((ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8) | inferred |
| 63 | 0x544928 | *((unique, 0xbe00, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0xffff, 2) | exact |
| 64 | 0x544928 | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0x8e, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0x8e, 4) | inferred |
| 65 | 0x544928 | (unique, 0x10000075, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x10000075, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 66 | 0x544928 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000075, 8), (const, 0x10, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000075, 8), (const, 0x10, 8) | inferred |
| 67 | 0x544938 | *((unique, 0x10000125, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000125, 8), (const, 0x0, 1) | exact |
| 68 | 0x544938 | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0x9a, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0x9a, 4) | inferred |
| 69 | 0x544938 | (unique, 0x1000011d, 8) = ptrsub((register, 0x40a0, 8), (const, 0x40, 8)) | (unique, 0x1000011d, 8) | (register, 0x40a0, 8), (const, 0x40, 8) | inferred |
| 70 | 0x544938 | (unique, 0x10000125, 8) = ptrsub((unique, 0x1000011d, 8), (const, 0x8, 8)) | (unique, 0x10000125, 8) | (unique, 0x1000011d, 8), (const, 0x8, 8) | inferred |
| 71 | 0x544938 | (unique, 0x1000012d, 8) = ptrsub((register, 0x40a0, 8), (const, 0x40, 8)) | (unique, 0x1000012d, 8) | (register, 0x40a0, 8), (const, 0x40, 8) | inferred |
| 72 | 0x544938 | (unique, 0x10000135, 8) = ptrsub((unique, 0x1000012d, 8), (const, 0x9, 8)) | (unique, 0x10000135, 8) | (unique, 0x1000012d, 8), (const, 0x9, 8) | inferred |
| 73 | 0x544938 | (unique, 0x1000013d, 8) = ptrsub((register, 0x40a0, 8), (const, 0x40, 8)) | (unique, 0x1000013d, 8) | (register, 0x40a0, 8), (const, 0x40, 8) | inferred |
| 74 | 0x544938 | (unique, 0x10000145, 8) = ptrsub((unique, 0x1000013d, 8), (const, 0xa, 8)) | (unique, 0x10000145, 8) | (unique, 0x1000013d, 8), (const, 0xa, 8) | inferred |
| 75 | 0x544938 | (unique, 0x1000014d, 8) = ptrsub((register, 0x40a0, 8), (const, 0x40, 8)) | (unique, 0x1000014d, 8) | (register, 0x40a0, 8), (const, 0x40, 8) | inferred |
| 76 | 0x544938 | (unique, 0x10000155, 8) = ptrsub((unique, 0x1000014d, 8), (const, 0xb, 8)) | (unique, 0x10000155, 8) | (unique, 0x1000014d, 8), (const, 0xb, 8) | inferred |
| 77 | 0x544938 | *((unique, 0x10000135, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000135, 8), (const, 0x0, 1) | exact |
| 78 | 0x544938 | *((unique, 0x10000145, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000145, 8), (const, 0x0, 1) | exact |
| 79 | 0x544938 | *((unique, 0x10000155, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000155, 8), (const, 0x0, 1) | exact |
| 80 | 0x54493c | *((unique, 0x1000010d, 8)) = (unique, 0x100001d6, 8) |  | (const, 0x1b1, 4), (unique, 0x1000010d, 8), (unique, 0x100001d6, 8) | exact |
| 81 | 0x54493c | *((unique, 0x1000016d, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000016d, 8), (const, 0x0, 4) | exact |
| 82 | 0x54493c | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0x9e, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0x9e, 4) | inferred |
| 83 | 0x54493c | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0xa0, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0xa0, 4) | inferred |
| 84 | 0x54493c | (unique, 0x10000025, 8) = ptrsub((const, 0x0, 8), (const, 0x92d080, 8)) | (unique, 0x10000025, 8) | (const, 0x0, 8), (const, 0x92d080, 8) | inferred |
| 85 | 0x54493c | (unique, 0x10000095, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x10000095, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 86 | 0x54493c | (unique, 0x100000f5, 8) = ptrsub((unique, 0x10000095, 8), (const, 0x0, 8)) | (unique, 0x100000f5, 8) | (unique, 0x10000095, 8), (const, 0x0, 8) | inferred |
| 87 | 0x54493c | (unique, 0x1000010d, 8) = ptrsub((unique, 0x100000f5, 8), (const, 0x0, 8)) | (unique, 0x1000010d, 8) | (unique, 0x100000f5, 8), (const, 0x0, 8) | inferred |
| 88 | 0x54493c | (unique, 0x1000015d, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x1000015d, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 89 | 0x54493c | (unique, 0x10000165, 8) = ptrsub((unique, 0x1000015d, 8), (const, 0x0, 8)) | (unique, 0x10000165, 8) | (unique, 0x1000015d, 8), (const, 0x0, 8) | inferred |
| 90 | 0x54493c | (unique, 0x1000016d, 8) = ptrsub((unique, 0x10000165, 8), (const, 0x8, 8)) | (unique, 0x1000016d, 8) | (unique, 0x10000165, 8), (const, 0x8, 8) | inferred |
| 91 | 0x54493c | (unique, 0x10000175, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x10000175, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 92 | 0x54493c | (unique, 0x1000017d, 8) = ptrsub((unique, 0x10000175, 8), (const, 0x0, 8)) | (unique, 0x1000017d, 8) | (unique, 0x10000175, 8), (const, 0x0, 8) | inferred |
| 93 | 0x54493c | (unique, 0x10000185, 8) = ptrsub((unique, 0x1000017d, 8), (const, 0xc, 8)) | (unique, 0x10000185, 8) | (unique, 0x1000017d, 8), (const, 0xc, 8) | inferred |
| 94 | 0x54493c | (unique, 0x1000018d, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x1000018d, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 95 | 0x54493c | (unique, 0x10000195, 8) = ptrsub((unique, 0x1000018d, 8), (const, 0x0, 8)) | (unique, 0x10000195, 8) | (unique, 0x1000018d, 8), (const, 0x0, 8) | inferred |
| 96 | 0x54493c | (unique, 0x1000019d, 8) = ptrsub((unique, 0x10000195, 8), (const, 0xd, 8)) | (unique, 0x1000019d, 8) | (unique, 0x10000195, 8), (const, 0xd, 8) | inferred |
| 97 | 0x54493c | *((unique, 0x10000185, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000185, 8), (const, 0x0, 1) | exact |
| 98 | 0x54493c | *((unique, 0x100001de, 8)) = (const, 0xc801, 3) |  | (const, 0x1b1, 4), (unique, 0x100001de, 8), (const, 0xc801, 3) | exact |
| 99 | 0x54493c | (unique, 0x100001d6, 8) = cast((unique, 0x10000025, 8)) | (unique, 0x100001d6, 8) | (unique, 0x10000025, 8) | inferred |
| 100 | 0x54493c | (unique, 0x100001de, 8) = cast((unique, 0x1000019d, 8)) | (unique, 0x100001de, 8) | (unique, 0x1000019d, 8) | inferred |
| 101 | 0x544940 | *((unique, 0x100001ad, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100001ad, 8), (const, 0x0, 4) | exact |
| 102 | 0x544940 | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0xa3, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0xa3, 4) | inferred |
| 103 | 0x544940 | (unique, 0x100001a5, 8) = ptrsub((register, 0x40a0, 8), (const, 0x40, 8)) | (unique, 0x100001a5, 8) | (register, 0x40a0, 8), (const, 0x40, 8) | inferred |
| 104 | 0x544940 | (unique, 0x100001ad, 8) = ptrsub((unique, 0x100001a5, 8), (const, 0x0, 8)) | (unique, 0x100001ad, 8) | (unique, 0x100001a5, 8), (const, 0x0, 8) | inferred |
| 105 | 0x544940 | (unique, 0x100001b5, 8) = ptrsub((register, 0x40a0, 8), (const, 0x40, 8)) | (unique, 0x100001b5, 8) | (register, 0x40a0, 8), (const, 0x40, 8) | inferred |
| 106 | 0x544940 | (unique, 0x100001bd, 8) = ptrsub((unique, 0x100001b5, 8), (const, 0x4, 8)) | (unique, 0x100001bd, 8) | (unique, 0x100001b5, 8), (const, 0x4, 8) | inferred |
| 107 | 0x544940 | *((unique, 0x100001bd, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100001bd, 8), (const, 0x0, 4) | exact |
| 108 | 0x544944 | (ram, 0x5447a4, 8)((register, 0x40a0, 8), (register, 0x4000, 8)) |  | (ram, 0x5447a4, 8), (register, 0x40a0, 8), (register, 0x4000, 8) | inferred |
| 109 | 0x544944 | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0xa5, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0xa5, 4) | inferred |
| 110 | 0x544948 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 111 | 0x544948 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 112 | 0x54494c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 113 | 0x54494c | (unique, 0xbc00, 8) = ptrsub((register, 0x40a0, 8), (const, 0x2d, 8)) | (unique, 0xbc00, 8) | (register, 0x40a0, 8), (const, 0x2d, 8) | inferred |
| 114 | 0x544954 | (register, 0x4000, 8) = copy((register, 0x40a0, 8)) | (register, 0x4000, 8) | (register, 0x40a0, 8) | inferred |
| 115 | 0x544958 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 116 | 0x544958 | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0xaf, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0xaf, 4) | inferred |
| 117 | 0x544958 | (unique, 0xc000, 8) = ptrsub((register, 0x40a0, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x40a0, 8), (const, 0x34, 8) | inferred |
| 118 | 0x54495c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 119 | 0x54495c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2d, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2d, 8) | inferred |
| 120 | 0x544960 | (unique, 0x24900, 1) = int_and((unique, 0x4a100, 1), (const, 0xef, 1)) | (unique, 0x24900, 1) | (unique, 0x4a100, 1), (const, 0xef, 1) | inferred |
| 121 | 0x544964 | (unique, 0x24300, 1) = int_and((unique, 0x4a100, 1), (const, 0x10, 1)) | (unique, 0x24300, 1) | (unique, 0x4a100, 1), (const, 0x10, 1) | inferred |
| 122 | 0x544968 | (unique, 0x5a100, 1) = int_or((unique, 0x24900, 1), (unique, 0x24300, 1)) | (unique, 0x5a100, 1) | (unique, 0x24900, 1), (unique, 0x24300, 1) | inferred |
| 123 | 0x54496c | *((unique, 0xbc00, 8)) = (unique, 0x5a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x5a100, 1) | exact |
| 124 | 0x54496c | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0xbb, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0xbb, 4) | inferred |
| 125 | 0x54496c | (unique, 0xbc00, 8) = ptrsub((register, 0x40a0, 8), (const, 0x2d, 8)) | (unique, 0xbc00, 8) | (register, 0x40a0, 8), (const, 0x2d, 8) | inferred |
| 126 | 0x544978 | return (unique, 0x100001e6, 8) |  | (const, 0x0, 8), (unique, 0x100001e6, 8) | inferred |
| 127 | 0x544978 | (ram, 0xcc3bf0, 8) = copy((ram, 0xcc3bf0, 8)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8) | inferred |
| 128 | 0x544978 | (unique, 0x100001e6, 8) = cast((register, 0x4000, 8)) | (unique, 0x100001e6, 8) | (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x544884\n0x5448a4"]
    BB1["Block 1\n0x5448a8\n0x5448b4"]
    BB2["Block 2\n0x5448b8\n0x5448bc"]
    BB3["Block 3\n0x544910\n0x544910"]
    BB4["Block 4\n0x5448c0\n0x5448c4"]
    BB5["Block 5\n0x5448c8\n0x5448d4"]
    BB6["Block 6\n0x5448d8\n0x54490c"]
    BB7["Block 7\n0x544914\n0x544978"]
    BB0 -->|"fallthrough"| BB1
    BB1 -->|"branch false"| BB5
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB7
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB1
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x544884 | 0x5448a4 | 0 | 1 |
| 1 | 0x5448a8 | 0x5448b4 | 2 | 2 |
| 2 | 0x5448b8 | 0x5448bc | 1 | 2 |
| 3 | 0x544910 | 0x544910 | 1 | 1 |
| 4 | 0x5448c0 | 0x5448c4 | 1 | 1 |
| 5 | 0x5448c8 | 0x5448d4 | 2 | 2 |
| 6 | 0x5448d8 | 0x54490c | 1 | 1 |
| 7 | 0x544914 | 0x544978 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x544884\n0x5448a7"]
    BB1["Block 1\n0x5448a8\n0x5448b7"]
    BB2["Block 2\n0x5448b8\n0x5448bf"]
    BB3["Block 3\n0x5448c0\n0x5448c7"]
    BB4["Block 4\n0x5448c8\n0x5448d7"]
    BB5["Block 5\n0x5448d8\n0x54490f"]
    BB6["Block 6\n0x544910\n0x544913"]
    BB7["Block 7\n0x544914\n0x54497b"]
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB6
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB1
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB7
    BB6 -->|"FALL THROUGH"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x544884 | 0x5448a7 | 9 |
| 1 | 0x5448a8 | 0x5448b7 | 4 |
| 2 | 0x5448b8 | 0x5448bf | 2 |
| 3 | 0x5448c0 | 0x5448c7 | 2 |
| 4 | 0x5448c8 | 0x5448d7 | 4 |
| 5 | 0x5448d8 | 0x54490f | 14 |
| 6 | 0x544910 | 0x544913 | 1 |
| 7 | 0x544914 | 0x54497b | 26 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 2 | 4 |
| 1 | 5 |
| 5 | 6 |
| 1 | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CEventDamage * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0x10000125, 8) |
| global_write | addr: (unique, 0x10000135, 8) |
| global_write | addr: (unique, 0x10000145, 8) |
| global_write | addr: (unique, 0x10000155, 8) |
| global_write | addr: (unique, 0x1000010d, 8) |
| global_write | addr: (unique, 0x1000016d, 8) |
| global_write | addr: (unique, 0x10000185, 8) |
| global_write | addr: (unique, 0x100001de, 8) |
| global_write | addr: (unique, 0x100001ad, 8) |
| global_write | addr: (unique, 0x100001bd, 8) |
| call_arg | callee: (ram, 0x5447a4, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x100001e6 |

## Call Graph

```mermaid
flowchart LR
    CloneEditable["CloneEditable"]
    From_callee["From"]
    CloneEditable -->|"call"| From_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `From` | `CEventDamage` | `0x5447a4` | `0x544944` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8742b8` | — | — | INDIRECTION | No | Yes |
| `0x8bf160` | — | — | DATA | No | Yes |
| `0x92d108` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CEventDamage::CloneEditable | CEventDamage | WRITE | Yes | Yes |

## Class Context: `CEventDamage`

```mermaid
classDiagram
    class CEventDamage {
        CEventEditableResponse super_CEventEditableResponse
        CEntity * m_pInflictor
        uint32 m_nDamageTime
        eWeaponType m_eWeaponUsed
        ePedPieceTypes m_eHitZone
        ComputeDeathAnim()
        ~CEventDamage()
        ProcessDamage()
        CEventDamage()
        AffectsPed()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92d070`
