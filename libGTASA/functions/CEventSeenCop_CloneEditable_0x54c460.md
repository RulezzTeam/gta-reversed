# Function: `CloneEditable`

> **Qualified Name:** `CEventSeenCop::CloneEditable`

| Property | Value |
| -------- | ----- |
| **Address** | `0x54c460` |
| **Signature** | `CEvent * CloneEditable(CEventSeenCop * this)` |
| **Return Type** | `CEvent *` |
| **Namespace** | `CEventSeenCop` |
| **Class** | `CEventSeenCop` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 56 |
| **Body Range** | `0x54c460` .. `0x54c53f` |

## Function Metadata

**Comment:**

Events.h:1622
DWARF DIE: 7c157e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CEvent * CloneEditable(CEventSeenCop * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x54c460
 * Qualified namespace: CEventSeenCop
 * Class / struct (namespace): CEventSeenCop
 * Signature: CEvent * CloneEditable(CEventSeenCop * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * TYPE: bool | bool
 * TYPE: CEventPool * | CEventPool
 * TYPE: int | int
 * TYPE: byte | byte
 * TYPE: CEventSeenCop * | CEventSeenCop
 * TYPE: CEvent * | CEvent
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CEventEditableResponse": ignoring multiple overlapping fields */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Events.h:1622
   DWARF DIE: 7c157e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CEvent * CloneEditable(CEventSeenCop * this) */

CEvent * __thiscall CEventSeenCop::CloneEditable(CEventSeenCop *this)

{
  int iVar1;
  byte bVar2;
  bool bVar3;
  CEventPool *pCVar4;
  CPed *this_00;
  int iVar5;
  CEvent *pCVar6;
  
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
        pCVar6 = (CEvent *)0x0;
        goto LAB_0054c4ec;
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
  pCVar6 = (CEvent *)(pCVar4->m_aStorage + pCVar4->m_nFreeIndex);
LAB_0054c4ec:
                    /* Begin: inline void CEventSeenCop(CEventSeenCop * this, CPed *
                       pAcquaintancePed)
                       Begin: inline void CEventAcquaintancePed(CEventAcquaintancePed * this, CPed *
                       pAcquaintancePed) */
  this_00 = (this->super_CEventAcquaintancePed).m_pAcquaintancePed;
                    /* Begin: inline void CEventEditableResponse(CEventEditableResponse * this)
                       Begin: inline void CEvent(CEvent * this) */
  pCVar6->_vptr_CEvent = (_func_int **)&PTR__CEventAcquaintancePed_0092db78;
  pCVar6->m_iAccumulatedTime = 0;
  pCVar6->m_bIsPersistent = false;
  *(undefined3 *)&pCVar6->field_0xd = 0xc801;
  *(undefined2 *)&pCVar6[1]._vptr_CEvent = 0xffff;
  *(CPed **)&pCVar6[1].m_iAccumulatedTime = this_00;
  if (this_00 != (CPed *)0x0) {
    CEntity::RegisterReference((CEntity *)this_00,(CEntity **)&pCVar6[1].m_iAccumulatedTime);
  }
  pCVar6->_vptr_CEvent = (_func_int **)&PTR__CEventAcquaintancePed_0092e990;
  return pCVar6;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x54c460` | **COPY** | `(unique, 0x100000ee, 8)` | `(ram, 0xcc3bf0, 8)` | Direct copy/assignment of a value |
| 1 | `0x54c474` | **COPY** | `(unique, 0x10000024, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 2 | `0x54c47c` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 3 | `0x54c47c` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 4 | `0x54c47c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x54c47c` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x54c480` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4050, 4), (const, 0x1, 4)` | Integer addition |
| 7 | `0x54c480` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(unique, 0x48000, 4), (register, 0x4050, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x54c480` | **MULTIEQUAL** | `(unique, 0x10000021, 1)` | `(unique, 0x10000024, 1), (unique, 0x10000022, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x54c480` | **MULTIEQUAL** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x54c484` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (unique, 0x47c00, 4)` | Integer equality comparison (==) |
| 11 | `0x54c488` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 12 | `0x54c488` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x54c488` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000ee, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x54c48c` | **CBRANCH** | `` | `(ram, 0x54c4a0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 15 | `0x54c490` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 16 | `0x54c490` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x54c490` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000ee, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x54c494` | **CBRANCH** | `` | `(ram, 0x54c4e8, 1), (unique, 0x10000021, 1)` | Conditional branch based on boolean condition |
| 19 | `0x54c498` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 20 | `0x54c49c` | **COPY** | `(unique, 0x10000023, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 21 | `0x54c4a0` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 22 | `0x54c4a0` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(unique, 0x22f00, 4), (register, 0x4050, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x54c4a0` | **MULTIEQUAL** | `(unique, 0x10000022, 1)` | `(unique, 0x10000021, 1), (unique, 0x10000023, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x54c4a0` | **MULTIEQUAL** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x54c4a0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000ee, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x54c4a4` | **INT_SEXT** | `(register, 0x4068, 8)` | `(register, 0x4050, 4)` | Sign-extend integer to a larger bit-width |
| 27 | `0x54c4a4` | **INT_SEXT** | `(register, 0x4068, 8)` | `(register, 0x4050, 4)` | Sign-extend integer to a larger bit-width |
| 28 | `0x54c4a8` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4060, 8), (register, 0x4068, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 29 | `0x54c4a8` | **LOAD** | `(unique, 0x4b700, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 30 | `0x54c4ac` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xff, 1), (unique, 0x100000f6, 1)` | Signed integer less-than (<) |
| 31 | `0x54c4ac` | **CBRANCH** | `` | `(ram, 0x54c480, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 32 | `0x54c4ac` | **CAST** | `(unique, 0x100000f6, 1)` | `(unique, 0x4b700, 1)` | Type cast without changing bit representation |
| 33 | `0x54c4b0` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4b700, 1), (const, 0x7f, 1)` | Bitwise AND |
| 34 | `0x54c4b4` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4060, 8), (register, 0x4068, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 35 | `0x54c4b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x24300, 1)` | Store value to memory address |
| 36 | `0x54c4b4` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x54c4b8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 38 | `0x54c4b8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000ee, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x54c4bc` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 40 | `0x54c4bc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000ee, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x54c4bc` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 42 | `0x54c4bc` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 43 | `0x54c4c0` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 44 | `0x54c4c0` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 45 | `0x54c4c4` | **INT_ADD** | `(unique, 0x10000019, 1)` | `(unique, 0x4a300, 1), (const, 0x1, 1)` | Integer addition |
| 46 | `0x54c4cc` | **INT_AND** | `(unique, 0x10000016, 1)` | `(unique, 0x10000019, 1), (const, 0x7f, 1)` | Bitwise AND |
| 47 | `0x54c4cc` | **INT_AND** | `(unique, 0x10000015, 1)` | `(unique, 0x4a300, 1), (const, 0x80, 1)` | Bitwise AND |
| 48 | `0x54c4cc` | **INT_OR** | `(unique, 0x74900, 1)` | `(unique, 0x10000015, 1), (unique, 0x10000016, 1)` | Bitwise OR |
| 49 | `0x54c4d0` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 50 | `0x54c4d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1)` | Store value to memory address |
| 51 | `0x54c4d0` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x54c4d4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x1000006e, 8)` | Load value from memory address |
| 53 | `0x54c4d4` | **PTRSUB** | `(unique, 0x1000006e, 8)` | `(unique, 0x100000ee, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x54c4d8` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 55 | `0x54c4d8` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 56 | `0x54c4d8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000ee, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x54c4e0` | **PTRADD** | `(unique, 0x100000f7, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8), (const, 0x58, 8)` | Pointer arithmetic with element-size scaling |
| 58 | `0x54c4e0` | **CAST** | `(register, 0x4098, 8)` | `(unique, 0x100000f7, 8)` | Type cast without changing bit representation |
| 59 | `0x54c4e4` | **BRANCH** | `` | `(ram, 0x54c4ec, 1)` | Unconditional jump to target address |
| 60 | `0x54c4e8` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 61 | `0x54c4ec` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (register, 0x4098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x54c4ec` | **MULTIEQUAL** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x54c4f0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 64 | `0x54c4f0` | **PTRSUB** | `(unique, 0x1000007e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x54c4f0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000007e, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x54c508` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000008e, 8), (unique, 0x100000ff, 8)` | Store value to memory address |
| 67 | `0x54c508` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000d6, 8), (const, 0x0, 4)` | Store value to memory address |
| 68 | `0x54c508` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x54c508` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x54c508` | **PTRSUB** | `(unique, 0x10000026, 8)` | `(const, 0x0, 8), (const, 0x92db78, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x54c508` | **PTRSUB** | `(unique, 0x1000008e, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x54c508` | **PTRSUB** | `(unique, 0x100000d6, 8)` | `(register, 0x4098, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x54c508` | **PTRSUB** | `(unique, 0x100000de, 8)` | `(register, 0x4098, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x54c508` | **PTRSUB** | `(unique, 0x100000e6, 8)` | `(register, 0x4098, 8), (const, 0xd, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x54c508` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000de, 8), (const, 0x0, 1)` | Store value to memory address |
| 76 | `0x54c508` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000107, 8), (const, 0xc801, 3)` | Store value to memory address |
| 77 | `0x54c508` | **CAST** | `(unique, 0x100000ff, 8)` | `(unique, 0x10000026, 8)` | Type cast without changing bit representation |
| 78 | `0x54c508` | **CAST** | `(unique, 0x10000107, 8)` | `(unique, 0x100000e6, 8)` | Type cast without changing bit representation |
| 79 | `0x54c510` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000010f, 8), (const, 0xffff, 2)` | Store value to memory address |
| 80 | `0x54c510` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x54c510` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x4098, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 82 | `0x54c510` | **PTRSUB** | `(unique, 0x100000a6, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x54c510` | **CAST** | `(unique, 0x1000010f, 8)` | `(unique, 0x100000a6, 8)` | Type cast without changing bit representation |
| 84 | `0x54c514` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000117, 8), (register, 0x4000, 8)` | Store value to memory address |
| 85 | `0x54c514` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x54c514` | **PTRADD** | `(unique, 0x100000ae, 8)` | `(register, 0x4098, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 87 | `0x54c514` | **PTRSUB** | `(register, 0x4008, 8)` | `(unique, 0x100000ae, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x54c514` | **CAST** | `(unique, 0x10000117, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 89 | `0x54c518` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 90 | `0x54c518` | **CBRANCH** | `` | `(ram, 0x54c520, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 91 | `0x54c51c` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x1000011f, 8), (unique, 0x10000127, 8)` | Direct function call |
| 92 | `0x54c51c` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x54c51c` | **CAST** | `(unique, 0x1000011f, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 94 | `0x54c51c` | **CAST** | `(unique, 0x10000127, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 95 | `0x54c520` | **MULTIEQUAL** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 96 | `0x54c528` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 97 | `0x54c530` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000be, 8), (unique, 0x1000012f, 8)` | Store value to memory address |
| 98 | `0x54c530` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x54c530` | **PTRSUB** | `(unique, 0x1000002e, 8)` | `(const, 0x0, 8), (const, 0x92e990, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x54c530` | **PTRSUB** | `(unique, 0x100000be, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x54c530` | **CAST** | `(unique, 0x1000012f, 8)` | `(unique, 0x1000002e, 8)` | Type cast without changing bit representation |
| 102 | `0x54c53c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 103 | `0x54c53c` | **COPY** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8)` | Direct copy/assignment of a value |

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
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CALL | Direct function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar3 | (unique, 0x10000021, 1) | ? | — | 58 | 372 | 314 |
| bVar3 | (unique, 0x10000022, 1) | ? | — | 371 | 372 | 1 |
| bVar3 | (unique, 0x10000023, 1) | ? | — | 372 | 373 | 1 |
| bVar3 | (unique, 0x10000024, 1) | ? | — | 371 | 374 | 3 |
| pCVar4 | (unique, 0x100000ee, 8) | ? | — | 395 | 422 | 27 |
| iVar1 | (unique, 0x47c00, 4) | ? | — | 24 | 42 | 18 |
| bVar2 | (unique, 0x4a300, 1) | ? | — | 93 | 109 | 16 |
| bVar2 | (unique, 0x4b700, 1) | ? | — | 69 | 423 | 354 |
| this | (register, 0x4000, 8) | ? | — | 402 | 402 | 0 |
| pCVar6 | (register, 0x4098, 8) | ? | — | 165 | 419 | 254 |
| pCVar6 | (register, 0x4098, 8) | ? | — | 327 | 424 | 97 |
| pCVar6 | (register, 0x4098, 8) | ? | — | 186 | 327 | 141 |
| this_00 | (register, 0x4000, 8) | ? | — | 129 | 429 | 300 |
| iVar5 | (unique, 0x22f00, 4) | ? | — | 34 | 338 | 304 |
| iVar5 | (unique, 0x48000, 4) | ? | — | 27 | 337 | 310 |
| iVar5 | (register, 0x4050, 4) | ? | — | 34 | 337 | 303 |
| iVar5 | (register, 0x4050, 4) | ? | — | 337 | 414 | 77 |
| iVar5 | (register, 0x4050, 4) | ? | — | 338 | 339 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CEventSeenCop * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CEventSeenCop * | (register, 0x4000, 8) |
| this_00 | CPed * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar3 | (unique, 0x10000021, 1) | 0x54c480 | CBRANCH@0x54c494, MULTIEQUAL@0x54c4a0 |
| bVar3 | (unique, 0x10000022, 1) | 0x54c4a0 | MULTIEQUAL@0x54c480 |
| pCVar6 | (register, 0x4098, 8) | 0x54c4ec | PTRSUB@0x54c508, PTRSUB@0x54c508, PTRSUB@0x54c508, PTRSUB@0x54c508, PTRADD@0x54c510, PT... |
| iVar5 | (register, 0x4050, 4) | 0x54c480 | INT_ADD@0x54c480 |
| iVar5 | (register, 0x4050, 4) | 0x54c4a0 | MULTIEQUAL@0x54c480, INT_SEXT@0x54c4a4, INT_SEXT@0x54c4a4 |

### SSA Def-Use Graph

Nodes: 18 | Edges: 57

## Decompiler AST

Nodes: 219 | Edges: 218

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x54c460 | — |
| block_1 | BlockNode | B1 | 0x54c480 | — |
| block_2 | BlockNode | B2 | 0x54c490 | — |
| block_3 | BlockNode | B3 | 0x54c4e8 | — |
| block_4 | BlockNode | B4 | 0x54c498 | — |
| block_5 | BlockNode | B5 | 0x54c4a0 | — |
| block_6 | BlockNode | B6 | 0x54c4b0 | — |
| block_7 | BlockNode | B7 | 0x54c4ec | — |
| block_8 | BlockNode | B8 | 0x54c51c | — |
| block_9 | BlockNode | B9 | 0x54c520 | — |
| stmt_0 | StmtNode | assignment | 0x54c460 | 0 |
| expr_1 | ExprNode | (unique, 0x100000ee, 8) (ram, 0xcc3bf0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x54c474 | 1 |
| expr_3 | ExprNode | (unique, 0x10000024, 1) (const, 0x0, 1) | — | — |
| stmt_4 | StmtNode | load | 0x54c47c | 2 |
| expr_5 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_6 | StmtNode | load | 0x54c47c | 3 |
| expr_7 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x54c47c | 4 |
| expr_9 | ExprNode | (unique, 0xef00, 8) (ram, 0xcc3bf0, 8), (const, 0x10, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x54c47c | 5 |
| expr_11 | ExprNode | (unique, 0x47f00, 8) (ram, 0xcc3bf0, 8), (const, 0x14, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x54c480 | 6 |
| expr_13 | ExprNode | (unique, 0x22f00, 4) (register, 0x4050, 4), (const, 0x1, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x54c480 | 7 |
| expr_15 | ExprNode | (register, 0x4050, 4) (unique, 0x48000, 4), (register, 0x4050, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x54c480 | 8 |
| expr_17 | ExprNode | (unique, 0x10000021, 1) (unique, 0x10000024, 1), (unique, 0x10000022, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x54c480 | 9 |
| expr_19 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x54c484 | 10 |
| expr_21 | ExprNode | (register, 0x108, 1) (unique, 0x22f00, 4), (unique, 0x47c00, 4) | — | — |
| stmt_22 | StmtNode | store | 0x54c488 | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x54c488 | 12 |
| expr_25 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0x30, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x54c488 | 13 |
| expr_27 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000ee, 8), (const, 0x14, 8) | — | — |
| stmt_28 | StmtNode | branch | 0x54c48c | 14 |
| expr_29 | ExprNode | None (ram, 0x54c4a0, 1), (register, 0x108, 1) | — | — |
| stmt_30 | StmtNode | store | 0x54c490 | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x54c490 | 16 |
| expr_33 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0x35, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x54c490 | 17 |
| expr_35 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000ee, 8), (const, 0x14, 8) | — | — |
| stmt_36 | StmtNode | branch | 0x54c494 | 18 |
| expr_37 | ExprNode | None (ram, 0x54c4e8, 1), (unique, 0x10000021, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x54c498 | 19 |
| expr_39 | ExprNode | (register, 0x4050, 4) (const, 0x0, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x54c49c | 20 |
| expr_41 | ExprNode | (unique, 0x10000023, 1) (const, 0x1, 1) | — | — |
| stmt_42 | StmtNode | load | 0x54c4a0 | 21 |
| expr_43 | ExprNode | (register, 0x4060, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x54c4a0 | 22 |
| expr_45 | ExprNode | (register, 0x4050, 4) (unique, 0x22f00, 4), (register, 0x4050, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x54c4a0 | 23 |
| expr_47 | ExprNode | (unique, 0x10000022, 1) (unique, 0x10000021, 1), (unique, 0x10000023, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x54c4a0 | 24 |
| expr_49 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x54c4a0 | 25 |
| expr_51 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000ee, 8), (const, 0x8, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x54c4a4 | 26 |
| expr_53 | ExprNode | (register, 0x4068, 8) (register, 0x4050, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x54c4a4 | 27 |
| expr_55 | ExprNode | (register, 0x4068, 8) (register, 0x4050, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x54c4a8 | 28 |
| expr_57 | ExprNode | (unique, 0xe300, 8) (register, 0x4060, 8), (register, 0x4068, 8), (const, 0x1... | — | — |
| stmt_58 | StmtNode | load | 0x54c4a8 | 29 |
| expr_59 | ExprNode | (unique, 0x4b700, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x54c4ac | 30 |
| expr_61 | ExprNode | (unique, 0x30c00, 1) (const, 0xff, 1), (unique, 0x100000f6, 1) | — | — |
| stmt_62 | StmtNode | branch | 0x54c4ac | 31 |
| expr_63 | ExprNode | None (ram, 0x54c480, 1), (unique, 0x30c00, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x54c4ac | 32 |
| expr_65 | ExprNode | (unique, 0x100000f6, 1) (unique, 0x4b700, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x54c4b0 | 33 |
| expr_67 | ExprNode | (unique, 0x24300, 1) (unique, 0x4b700, 1), (const, 0x7f, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x54c4b4 | 34 |
| expr_69 | ExprNode | (unique, 0xe300, 8) (register, 0x4060, 8), (register, 0x4068, 8), (const, 0x1... | — | — |
| stmt_70 | StmtNode | store | 0x54c4b4 | 35 |
| expr_71 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x24300, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x54c4b4 | 36 |
| expr_73 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0x53, 4) | — | — |
| stmt_74 | StmtNode | load | 0x54c4b8 | 37 |
| expr_75 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x54c4b8 | 38 |
| expr_77 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000ee, 8), (const, 0x8, 8) | — | — |
| stmt_78 | StmtNode | load | 0x54c4bc | 39 |
| expr_79 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x54c4bc | 40 |
| expr_81 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000ee, 8), (const, 0x14, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x54c4bc | 41 |
| expr_83 | ExprNode | (register, 0x4050, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x54c4bc | 42 |
| expr_85 | ExprNode | (register, 0x4050, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x54c4c0 | 43 |
| expr_87 | ExprNode | (unique, 0xe300, 8) (register, 0x4048, 8), (register, 0x4050, 8), (const, 0x1... | — | — |
| stmt_88 | StmtNode | load | 0x54c4c0 | 44 |
| expr_89 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x54c4c4 | 45 |
| expr_91 | ExprNode | (unique, 0x10000019, 1) (unique, 0x4a300, 1), (const, 0x1, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x54c4cc | 46 |
| expr_93 | ExprNode | (unique, 0x10000016, 1) (unique, 0x10000019, 1), (const, 0x7f, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x54c4cc | 47 |
| expr_95 | ExprNode | (unique, 0x10000015, 1) (unique, 0x4a300, 1), (const, 0x80, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x54c4cc | 48 |
| expr_97 | ExprNode | (unique, 0x74900, 1) (unique, 0x10000015, 1), (unique, 0x10000016, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x54c4d0 | 49 |
| expr_99 | ExprNode | (unique, 0xe300, 8) (register, 0x4048, 8), (register, 0x4050, 8), (const, 0x1... | — | — |
| stmt_100 | StmtNode | store | 0x54c4d0 | 50 |
| expr_101 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x54c4d0 | 51 |
| expr_103 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0x75, 4) | — | — |
| stmt_104 | StmtNode | load | 0x54c4d4 | 52 |
| expr_105 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x1000006e, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x54c4d4 | 53 |
| expr_107 | ExprNode | (unique, 0x1000006e, 8) (unique, 0x100000ee, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | load | 0x54c4d8 | 54 |
| expr_109 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x54c4d8 | 55 |
| expr_111 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x54c4d8 | 56 |
| expr_113 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000ee, 8), (const, 0x14, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x54c4e0 | 57 |
| expr_115 | ExprNode | (unique, 0x100000f7, 8) (register, 0x4048, 8), (register, 0x4040, 8), (const,... | — | — |
| stmt_116 | StmtNode | assignment | 0x54c4e0 | 58 |
| expr_117 | ExprNode | (register, 0x4098, 8) (unique, 0x100000f7, 8) | — | — |
| stmt_118 | StmtNode | branch | 0x54c4e4 | 59 |
| expr_119 | ExprNode | None (ram, 0x54c4ec, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x54c4e8 | 60 |
| expr_121 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x54c4ec | 61 |
| expr_123 | ExprNode | (register, 0x4098, 8) (register, 0x4098, 8), (register, 0x4098, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x54c4ec | 62 |
| expr_125 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8) | — | — |
| stmt_126 | StmtNode | load | 0x54c4f0 | 63 |
| expr_127 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x54c4f0 | 64 |
| expr_129 | ExprNode | (unique, 0x1000007e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x54c4f0 | 65 |
| expr_131 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000007e, 8), (const, 0x18, 8) | — | — |
| stmt_132 | StmtNode | store | 0x54c508 | 66 |
| expr_133 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000008e, 8), (unique, 0x100000ff, 8) | — | — |
| stmt_134 | StmtNode | store | 0x54c508 | 67 |
| expr_135 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000d6, 8), (const, 0x0, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x54c508 | 68 |
| expr_137 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0x92, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x54c508 | 69 |
| expr_139 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0x94, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x54c508 | 70 |
| expr_141 | ExprNode | (unique, 0x10000026, 8) (const, 0x0, 8), (const, 0x92db78, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x54c508 | 71 |
| expr_143 | ExprNode | (unique, 0x1000008e, 8) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x54c508 | 72 |
| expr_145 | ExprNode | (unique, 0x100000d6, 8) (register, 0x4098, 8), (const, 0x8, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x54c508 | 73 |
| expr_147 | ExprNode | (unique, 0x100000de, 8) (register, 0x4098, 8), (const, 0xc, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x54c508 | 74 |
| expr_149 | ExprNode | (unique, 0x100000e6, 8) (register, 0x4098, 8), (const, 0xd, 8) | — | — |
| stmt_150 | StmtNode | store | 0x54c508 | 75 |
| expr_151 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000de, 8), (const, 0x0, 1) | — | — |
| stmt_152 | StmtNode | store | 0x54c508 | 76 |
| expr_153 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000107, 8), (const, 0xc801, 3) | — | — |
| stmt_154 | StmtNode | assignment | 0x54c508 | 77 |
| expr_155 | ExprNode | (unique, 0x100000ff, 8) (unique, 0x10000026, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x54c508 | 78 |
| expr_157 | ExprNode | (unique, 0x10000107, 8) (unique, 0x100000e6, 8) | — | — |
| stmt_158 | StmtNode | store | 0x54c510 | 79 |
| expr_159 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000010f, 8), (const, 0xffff, 2) | — | — |
| stmt_160 | StmtNode | assignment | 0x54c510 | 80 |
| expr_161 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0x9a, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x54c510 | 81 |
| expr_163 | ExprNode | (unique, 0xbe00, 8) (register, 0x4098, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x54c510 | 82 |
| expr_165 | ExprNode | (unique, 0x100000a6, 8) (unique, 0xbe00, 8), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x54c510 | 83 |
| expr_167 | ExprNode | (unique, 0x1000010f, 8) (unique, 0x100000a6, 8) | — | — |
| stmt_168 | StmtNode | store | 0x54c514 | 84 |
| expr_169 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000117, 8), (register, 0x4000, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x54c514 | 85 |
| expr_171 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0x9d, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x54c514 | 86 |
| expr_173 | ExprNode | (unique, 0x100000ae, 8) (register, 0x4098, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x54c514 | 87 |
| expr_175 | ExprNode | (register, 0x4008, 8) (unique, 0x100000ae, 8), (const, 0x8, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x54c514 | 88 |
| expr_177 | ExprNode | (unique, 0x10000117, 8) (register, 0x4008, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x54c518 | 89 |
| expr_179 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | branch | 0x54c518 | 90 |
| expr_181 | ExprNode | None (ram, 0x54c520, 1), (unique, 0x31600, 1) | — | — |
| stmt_182 | StmtNode | call | 0x54c51c | 91 |
| expr_183 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x1000011f, 8), (unique, 0x10000127, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x54c51c | 92 |
| expr_185 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0xa1, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x54c51c | 93 |
| expr_187 | ExprNode | (unique, 0x1000011f, 8) (register, 0x4000, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x54c51c | 94 |
| expr_189 | ExprNode | (unique, 0x10000127, 8) (register, 0x4008, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x54c520 | 95 |
| expr_191 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x54c528 | 96 |
| expr_193 | ExprNode | (register, 0x4000, 8) (register, 0x4098, 8) | — | — |
| stmt_194 | StmtNode | store | 0x54c530 | 97 |
| expr_195 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000be, 8), (unique, 0x1000012f, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x54c530 | 98 |
| expr_197 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0xae, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x54c530 | 99 |
| expr_199 | ExprNode | (unique, 0x1000002e, 8) (const, 0x0, 8), (const, 0x92e990, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x54c530 | 100 |
| expr_201 | ExprNode | (unique, 0x100000be, 8) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x54c530 | 101 |
| expr_203 | ExprNode | (unique, 0x1000012f, 8) (unique, 0x1000002e, 8) | — | — |
| stmt_204 | StmtNode | return | 0x54c53c | 102 |
| expr_205 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x54c53c | 103 |
| expr_207 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x54c460 | (unique, 0x100000ee, 8) = copy((ram, 0xcc3bf0, 8)) | (unique, 0x100000ee, 8) | (ram, 0xcc3bf0, 8) | inferred |
| 1 | 0x54c474 | (unique, 0x10000024, 1) = copy((const, 0x0, 1)) | (unique, 0x10000024, 1) | (const, 0x0, 1) | inferred |
| 2 | 0x54c47c | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 3 | 0x54c47c | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 4 | 0x54c47c | (unique, 0xef00, 8) = ptrsub((ram, 0xcc3bf0, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (ram, 0xcc3bf0, 8), (const, 0x10, 8) | inferred |
| 5 | 0x54c47c | (unique, 0x47f00, 8) = ptrsub((ram, 0xcc3bf0, 8), (const, 0x14, 8)) | (unique, 0x47f00, 8) | (ram, 0xcc3bf0, 8), (const, 0x14, 8) | inferred |
| 6 | 0x54c480 | (unique, 0x22f00, 4) = (register, 0x4050, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4050, 4), (const, 0x1, 4) | exact |
| 7 | 0x54c480 | (register, 0x4050, 4) = phi((unique, 0x48000, 4), (register, 0x4050, 4)) | (register, 0x4050, 4) | (unique, 0x48000, 4), (register, 0x4050, 4) | inferred |
| 8 | 0x54c480 | (unique, 0x10000021, 1) = phi((unique, 0x10000024, 1), (unique, 0x10000022, 1)) | (unique, 0x10000021, 1) | (unique, 0x10000024, 1), (unique, 0x10000022, 1) | inferred |
| 9 | 0x54c480 | (ram, 0xcc3bf0, 8) = phi((ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8) | inferred |
| 10 | 0x54c484 | (register, 0x108, 1) = int_equal((unique, 0x22f00, 4), (unique, 0x47c00, 4)) | (register, 0x108, 1) | (unique, 0x22f00, 4), (unique, 0x47c00, 4) | inferred |
| 11 | 0x54c488 | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 12 | 0x54c488 | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0x30, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0x30, 4) | inferred |
| 13 | 0x54c488 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000ee, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x100000ee, 8), (const, 0x14, 8) | inferred |
| 14 | 0x54c48c | if ((register, 0x108, 1)) goto (ram, 0x54c4a0, 1) |  | (ram, 0x54c4a0, 1), (register, 0x108, 1) | inferred |
| 15 | 0x54c490 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 16 | 0x54c490 | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0x35, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0x35, 4) | inferred |
| 17 | 0x54c490 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000ee, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x100000ee, 8), (const, 0x14, 8) | inferred |
| 18 | 0x54c494 | if ((unique, 0x10000021, 1)) goto (ram, 0x54c4e8, 1) |  | (ram, 0x54c4e8, 1), (unique, 0x10000021, 1) | inferred |
| 19 | 0x54c498 | (register, 0x4050, 4) = copy((const, 0x0, 4)) | (register, 0x4050, 4) | (const, 0x0, 4) | inferred |
| 20 | 0x54c49c | (unique, 0x10000023, 1) = copy((const, 0x1, 1)) | (unique, 0x10000023, 1) | (const, 0x1, 1) | inferred |
| 21 | 0x54c4a0 | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 22 | 0x54c4a0 | (register, 0x4050, 4) = phi((unique, 0x22f00, 4), (register, 0x4050, 4)) | (register, 0x4050, 4) | (unique, 0x22f00, 4), (register, 0x4050, 4) | inferred |
| 23 | 0x54c4a0 | (unique, 0x10000022, 1) = phi((unique, 0x10000021, 1), (unique, 0x10000023, 1)) | (unique, 0x10000022, 1) | (unique, 0x10000021, 1), (unique, 0x10000023, 1) | inferred |
| 24 | 0x54c4a0 | (ram, 0xcc3bf0, 8) = phi((ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8) | inferred |
| 25 | 0x54c4a0 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000ee, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000ee, 8), (const, 0x8, 8) | inferred |
| 26 | 0x54c4a4 | (register, 0x4068, 8) = int_sext((register, 0x4050, 4)) | (register, 0x4068, 8) | (register, 0x4050, 4) | inferred |
| 27 | 0x54c4a4 | (register, 0x4068, 8) = int_sext((register, 0x4050, 4)) | (register, 0x4068, 8) | (register, 0x4050, 4) | inferred |
| 28 | 0x54c4a8 | (unique, 0xe300, 8) = ptradd((register, 0x4060, 8), (register, 0x4068, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4060, 8), (register, 0x4068, 8), (const, 0x1, 8) | inferred |
| 29 | 0x54c4a8 | (unique, 0x4b700, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b700, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 30 | 0x54c4ac | (unique, 0x30c00, 1) = int_sless((const, 0xff, 1), (unique, 0x100000f6, 1)) | (unique, 0x30c00, 1) | (const, 0xff, 1), (unique, 0x100000f6, 1) | inferred |
| 31 | 0x54c4ac | if ((unique, 0x30c00, 1)) goto (ram, 0x54c480, 1) |  | (ram, 0x54c480, 1), (unique, 0x30c00, 1) | inferred |
| 32 | 0x54c4ac | (unique, 0x100000f6, 1) = cast((unique, 0x4b700, 1)) | (unique, 0x100000f6, 1) | (unique, 0x4b700, 1) | inferred |
| 33 | 0x54c4b0 | (unique, 0x24300, 1) = int_and((unique, 0x4b700, 1), (const, 0x7f, 1)) | (unique, 0x24300, 1) | (unique, 0x4b700, 1), (const, 0x7f, 1) | inferred |
| 34 | 0x54c4b4 | (unique, 0xe300, 8) = ptradd((register, 0x4060, 8), (register, 0x4068, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4060, 8), (register, 0x4068, 8), (const, 0x1, 8) | inferred |
| 35 | 0x54c4b4 | *((unique, 0xe300, 8)) = (unique, 0x24300, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x24300, 1) | exact |
| 36 | 0x54c4b4 | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0x53, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0x53, 4) | inferred |
| 37 | 0x54c4b8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 38 | 0x54c4b8 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000ee, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000ee, 8), (const, 0x8, 8) | inferred |
| 39 | 0x54c4bc | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 40 | 0x54c4bc | (unique, 0xc000, 8) = ptrsub((unique, 0x100000ee, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x100000ee, 8), (const, 0x14, 8) | inferred |
| 41 | 0x54c4bc | (register, 0x4050, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4050, 8) | (unique, 0x4cd00, 4) | inferred |
| 42 | 0x54c4bc | (register, 0x4050, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4050, 8) | (unique, 0x4cd00, 4) | inferred |
| 43 | 0x54c4c0 | (unique, 0xe300, 8) = ptradd((register, 0x4048, 8), (register, 0x4050, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (register, 0x4050, 8), (const, 0x1, 8) | inferred |
| 44 | 0x54c4c0 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 45 | 0x54c4c4 | (unique, 0x10000019, 1) = (unique, 0x4a300, 1) + (const, 0x1, 1) | (unique, 0x10000019, 1) | (unique, 0x4a300, 1), (const, 0x1, 1) | exact |
| 46 | 0x54c4cc | (unique, 0x10000016, 1) = int_and((unique, 0x10000019, 1), (const, 0x7f, 1)) | (unique, 0x10000016, 1) | (unique, 0x10000019, 1), (const, 0x7f, 1) | inferred |
| 47 | 0x54c4cc | (unique, 0x10000015, 1) = int_and((unique, 0x4a300, 1), (const, 0x80, 1)) | (unique, 0x10000015, 1) | (unique, 0x4a300, 1), (const, 0x80, 1) | inferred |
| 48 | 0x54c4cc | (unique, 0x74900, 1) = int_or((unique, 0x10000015, 1), (unique, 0x10000016, 1)) | (unique, 0x74900, 1) | (unique, 0x10000015, 1), (unique, 0x10000016, 1) | inferred |
| 49 | 0x54c4d0 | (unique, 0xe300, 8) = ptradd((register, 0x4048, 8), (register, 0x4050, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (register, 0x4050, 8), (const, 0x1, 8) | inferred |
| 50 | 0x54c4d0 | *((unique, 0xe300, 8)) = (unique, 0x74900, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1) | exact |
| 51 | 0x54c4d0 | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0x75, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0x75, 4) | inferred |
| 52 | 0x54c4d4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x1000006e, 8) | exact |
| 53 | 0x54c4d4 | (unique, 0x1000006e, 8) = ptrsub((unique, 0x100000ee, 8), (const, 0x0, 8)) | (unique, 0x1000006e, 8) | (unique, 0x100000ee, 8), (const, 0x0, 8) | inferred |
| 54 | 0x54c4d8 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 55 | 0x54c4d8 | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 56 | 0x54c4d8 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000ee, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x100000ee, 8), (const, 0x14, 8) | inferred |
| 57 | 0x54c4e0 | (unique, 0x100000f7, 8) = ptradd((register, 0x4048, 8), (register, 0x4040, 8), (const, 0x58, 8)) | (unique, 0x100000f7, 8) | (register, 0x4048, 8), (register, 0x4040, 8), (const, 0x58, 8) | inferred |
| 58 | 0x54c4e0 | (register, 0x4098, 8) = cast((unique, 0x100000f7, 8)) | (register, 0x4098, 8) | (unique, 0x100000f7, 8) | inferred |
| 59 | 0x54c4e4 | branch((ram, 0x54c4ec, 1)) |  | (ram, 0x54c4ec, 1) | inferred |
| 60 | 0x54c4e8 | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 61 | 0x54c4ec | (register, 0x4098, 8) = phi((register, 0x4098, 8), (register, 0x4098, 8)) | (register, 0x4098, 8) | (register, 0x4098, 8), (register, 0x4098, 8) | inferred |
| 62 | 0x54c4ec | (ram, 0xcc3bf0, 8) = phi((ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8) | inferred |
| 63 | 0x54c4f0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 64 | 0x54c4f0 | (unique, 0x1000007e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000007e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 65 | 0x54c4f0 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000007e, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000007e, 8), (const, 0x18, 8) | inferred |
| 66 | 0x54c508 | *((unique, 0x1000008e, 8)) = (unique, 0x100000ff, 8) |  | (const, 0x1b1, 4), (unique, 0x1000008e, 8), (unique, 0x100000ff, 8) | exact |
| 67 | 0x54c508 | *((unique, 0x100000d6, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100000d6, 8), (const, 0x0, 4) | exact |
| 68 | 0x54c508 | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0x92, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0x92, 4) | inferred |
| 69 | 0x54c508 | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0x94, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0x94, 4) | inferred |
| 70 | 0x54c508 | (unique, 0x10000026, 8) = ptrsub((const, 0x0, 8), (const, 0x92db78, 8)) | (unique, 0x10000026, 8) | (const, 0x0, 8), (const, 0x92db78, 8) | inferred |
| 71 | 0x54c508 | (unique, 0x1000008e, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x1000008e, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 72 | 0x54c508 | (unique, 0x100000d6, 8) = ptrsub((register, 0x4098, 8), (const, 0x8, 8)) | (unique, 0x100000d6, 8) | (register, 0x4098, 8), (const, 0x8, 8) | inferred |
| 73 | 0x54c508 | (unique, 0x100000de, 8) = ptrsub((register, 0x4098, 8), (const, 0xc, 8)) | (unique, 0x100000de, 8) | (register, 0x4098, 8), (const, 0xc, 8) | inferred |
| 74 | 0x54c508 | (unique, 0x100000e6, 8) = ptrsub((register, 0x4098, 8), (const, 0xd, 8)) | (unique, 0x100000e6, 8) | (register, 0x4098, 8), (const, 0xd, 8) | inferred |
| 75 | 0x54c508 | *((unique, 0x100000de, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100000de, 8), (const, 0x0, 1) | exact |
| 76 | 0x54c508 | *((unique, 0x10000107, 8)) = (const, 0xc801, 3) |  | (const, 0x1b1, 4), (unique, 0x10000107, 8), (const, 0xc801, 3) | exact |
| 77 | 0x54c508 | (unique, 0x100000ff, 8) = cast((unique, 0x10000026, 8)) | (unique, 0x100000ff, 8) | (unique, 0x10000026, 8) | inferred |
| 78 | 0x54c508 | (unique, 0x10000107, 8) = cast((unique, 0x100000e6, 8)) | (unique, 0x10000107, 8) | (unique, 0x100000e6, 8) | inferred |
| 79 | 0x54c510 | *((unique, 0x1000010f, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x1000010f, 8), (const, 0xffff, 2) | exact |
| 80 | 0x54c510 | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0x9a, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0x9a, 4) | inferred |
| 81 | 0x54c510 | (unique, 0xbe00, 8) = ptradd((register, 0x4098, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xbe00, 8) | (register, 0x4098, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 82 | 0x54c510 | (unique, 0x100000a6, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x100000a6, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 83 | 0x54c510 | (unique, 0x1000010f, 8) = cast((unique, 0x100000a6, 8)) | (unique, 0x1000010f, 8) | (unique, 0x100000a6, 8) | inferred |
| 84 | 0x54c514 | *((unique, 0x10000117, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0x10000117, 8), (register, 0x4000, 8) | exact |
| 85 | 0x54c514 | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0x9d, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0x9d, 4) | inferred |
| 86 | 0x54c514 | (unique, 0x100000ae, 8) = ptradd((register, 0x4098, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x100000ae, 8) | (register, 0x4098, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 87 | 0x54c514 | (register, 0x4008, 8) = ptrsub((unique, 0x100000ae, 8), (const, 0x8, 8)) | (register, 0x4008, 8) | (unique, 0x100000ae, 8), (const, 0x8, 8) | inferred |
| 88 | 0x54c514 | (unique, 0x10000117, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000117, 8) | (register, 0x4008, 8) | inferred |
| 89 | 0x54c518 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 90 | 0x54c518 | if ((unique, 0x31600, 1)) goto (ram, 0x54c520, 1) |  | (ram, 0x54c520, 1), (unique, 0x31600, 1) | inferred |
| 91 | 0x54c51c | (ram, 0x325aa0, 8)((unique, 0x1000011f, 8), (unique, 0x10000127, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x1000011f, 8), (unique, 0x10000127, 8) | inferred |
| 92 | 0x54c51c | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0xa1, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0xa1, 4) | inferred |
| 93 | 0x54c51c | (unique, 0x1000011f, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000011f, 8) | (register, 0x4000, 8) | inferred |
| 94 | 0x54c51c | (unique, 0x10000127, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000127, 8) | (register, 0x4008, 8) | inferred |
| 95 | 0x54c520 | (ram, 0xcc3bf0, 8) = phi((ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8) | inferred |
| 96 | 0x54c528 | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 97 | 0x54c530 | *((unique, 0x100000be, 8)) = (unique, 0x1000012f, 8) |  | (const, 0x1b1, 4), (unique, 0x100000be, 8), (unique, 0x1000012f, 8) | exact |
| 98 | 0x54c530 | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0xae, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0xae, 4) | inferred |
| 99 | 0x54c530 | (unique, 0x1000002e, 8) = ptrsub((const, 0x0, 8), (const, 0x92e990, 8)) | (unique, 0x1000002e, 8) | (const, 0x0, 8), (const, 0x92e990, 8) | inferred |
| 100 | 0x54c530 | (unique, 0x100000be, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x100000be, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 101 | 0x54c530 | (unique, 0x1000012f, 8) = cast((unique, 0x1000002e, 8)) | (unique, 0x1000012f, 8) | (unique, 0x1000002e, 8) | inferred |
| 102 | 0x54c53c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 103 | 0x54c53c | (ram, 0xcc3bf0, 8) = copy((ram, 0xcc3bf0, 8)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x54c460\n0x54c47c"]
    BB1["Block 1\n0x54c480\n0x54c48c"]
    BB2["Block 2\n0x54c490\n0x54c494"]
    BB3["Block 3\n0x54c4e8\n0x54c4e8"]
    BB4["Block 4\n0x54c498\n0x54c49c"]
    BB5["Block 5\n0x54c4a0\n0x54c4ac"]
    BB6["Block 6\n0x54c4b0\n0x54c4e4"]
    BB7["Block 7\n0x54c4ec\n0x54c518"]
    BB8["Block 8\n0x54c51c\n0x54c51c"]
    BB9["Block 9\n0x54c520\n0x54c53c"]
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
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x54c460 | 0x54c47c | 0 | 1 |
| 1 | 0x54c480 | 0x54c48c | 2 | 2 |
| 2 | 0x54c490 | 0x54c494 | 1 | 2 |
| 3 | 0x54c4e8 | 0x54c4e8 | 1 | 1 |
| 4 | 0x54c498 | 0x54c49c | 1 | 1 |
| 5 | 0x54c4a0 | 0x54c4ac | 2 | 2 |
| 6 | 0x54c4b0 | 0x54c4e4 | 1 | 1 |
| 7 | 0x54c4ec | 0x54c518 | 2 | 2 |
| 8 | 0x54c51c | 0x54c51c | 1 | 1 |
| 9 | 0x54c520 | 0x54c53c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 10 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x54c460\n0x54c47f"]
    BB1["Block 1\n0x54c480\n0x54c48f"]
    BB2["Block 2\n0x54c490\n0x54c497"]
    BB3["Block 3\n0x54c498\n0x54c49f"]
    BB4["Block 4\n0x54c4a0\n0x54c4af"]
    BB5["Block 5\n0x54c4b0\n0x54c4e7"]
    BB6["Block 6\n0x54c4e8\n0x54c4eb"]
    BB7["Block 7\n0x54c4ec\n0x54c51b"]
    BB8["Block 8\n0x54c51c\n0x54c51f"]
    BB9["Block 9\n0x54c520\n0x54c53f"]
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
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x54c460 | 0x54c47f | 8 |
| 1 | 0x54c480 | 0x54c48f | 4 |
| 2 | 0x54c490 | 0x54c497 | 2 |
| 3 | 0x54c498 | 0x54c49f | 2 |
| 4 | 0x54c4a0 | 0x54c4af | 4 |
| 5 | 0x54c4b0 | 0x54c4e7 | 14 |
| 6 | 0x54c4e8 | 0x54c4eb | 1 |
| 7 | 0x54c4ec | 0x54c51b | 12 |
| 8 | 0x54c51c | 0x54c51f | 1 |
| 9 | 0x54c520 | 0x54c53f | 8 |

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
| 7 | 8 |
| 7 | 9 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CEventSeenCop * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0x1000008e, 8) |
| global_write | addr: (unique, 0x100000d6, 8) |
| global_write | addr: (unique, 0x100000de, 8) |
| global_write | addr: (unique, 0x10000107, 8) |
| global_write | addr: (unique, 0x1000010f, 8) |
| global_write | addr: (unique, 0x10000117, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| global_write | addr: (unique, 0x100000be, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    CloneEditable["CloneEditable"]
    RegisterReference_callee["RegisterReference"]
    CloneEditable -->|"call"| RegisterReference_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x54c51c` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x874a08` | — | — | INDIRECTION | No | Yes |
| `0x8c0b78` | — | — | DATA | No | Yes |
| `0x92ea18` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CEventSeenCop::CloneEditable | CEventSeenCop | WRITE | Yes | Yes |

## Class Context: `CEventSeenCop`

```mermaid
classDiagram
    class CEventSeenCop {
        CEventAcquaintancePed super_CEventAcquaintancePed
        virtual AffectsPed()
        virtual ~CEventSeenCop()
        virtual GetEventType()
        virtual GetEventPriority()
        virtual CloneEditable()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92e980`
