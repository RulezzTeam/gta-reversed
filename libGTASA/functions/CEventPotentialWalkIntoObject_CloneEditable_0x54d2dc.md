# Function: `CloneEditable`

> **Qualified Name:** `CEventPotentialWalkIntoObject::CloneEditable`

| Property | Value |
| -------- | ----- |
| **Address** | `0x54d2dc` |
| **Signature** | `CEvent * CloneEditable(CEventPotentialWalkIntoObject * this)` |
| **Return Type** | `CEvent *` |
| **Namespace** | `CEventPotentialWalkIntoObject` |
| **Class** | `CEventPotentialWalkIntoObject` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 55 |
| **Body Range** | `0x54d2dc` .. `0x54d3b7` |

## Function Metadata

**Comment:**

Events.h:930
DWARF DIE: 7c33cb
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CEvent * CloneEditable(CEventPotentialWalkIntoObject * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x54d2dc
 * Qualified namespace: CEventPotentialWalkIntoObject
 * Class / struct (namespace): CEventPotentialWalkIntoObject
 * Signature: CEvent * CloneEditable(CEventPotentialWalkIntoObject * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * TYPE: CEventPotentialWalkIntoObject * | CEventPotentialWalkIntoObject
 * TYPE: bool | bool
 * TYPE: CEventPool * | CEventPool
 * TYPE: int | int
 * TYPE: byte | byte
 * TYPE: CEvent * | CEvent
 * TYPE: CObject * | CObject
 */

/* WARNING: Struct "CEventEditableResponse": ignoring multiple overlapping fields */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* Events.h:930
   DWARF DIE: 7c33cb
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CEvent * CloneEditable(CEventPotentialWalkIntoObject * this) */

CEvent * __thiscall
CEventPotentialWalkIntoObject::CloneEditable(CEventPotentialWalkIntoObject *this)

{
  int iVar1;
  byte bVar2;
  bool bVar3;
  CEventPool *pCVar4;
  CObject *this_00;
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
        goto LAB_0054d368;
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
LAB_0054d368:
                    /* Begin: inline void
                       CEventPotentialWalkIntoObject(CEventPotentialWalkIntoObject * this, CObject *
                       pObject, int iMoveState) */
  this_00 = this->m_pObject;
  iVar5 = this->m_iMoveState;
                    /* Begin: inline void CEventEditableResponse(CEventEditableResponse * this)
                       Begin: inline void CEvent(CEvent * this) */
  *(undefined2 *)&pCVar6[1]._vptr_CEvent = 0xffff;
  pCVar6->_vptr_CEvent = (_func_int **)&PTR__CEventPotentialWalkIntoObject_0092d430;
  pCVar6->m_iAccumulatedTime = 0;
  pCVar6->m_bIsPersistent = false;
  *(undefined3 *)&pCVar6->field_0xd = 0xc801;
  *(CObject **)&pCVar6[1].m_iAccumulatedTime = this_00;
  *(int *)&pCVar6[2]._vptr_CEvent = iVar5;
  if (this_00 != (CObject *)0x0) {
    CEntity::RegisterReference((CEntity *)this_00,(CEntity **)&pCVar6[1].m_iAccumulatedTime);
  }
  return pCVar6;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x54d2dc` | **COPY** | `(unique, 0x100000e6, 8)` | `(ram, 0xcc3bf0, 8)` | Direct copy/assignment of a value |
| 1 | `0x54d2f0` | **COPY** | `(unique, 0x10000024, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 2 | `0x54d2f8` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 3 | `0x54d2f8` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 4 | `0x54d2f8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x54d2f8` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x54d2fc` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4050, 4), (const, 0x1, 4)` | Integer addition |
| 7 | `0x54d2fc` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(unique, 0x48000, 4), (register, 0x4050, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x54d2fc` | **MULTIEQUAL** | `(unique, 0x10000021, 1)` | `(unique, 0x10000024, 1), (unique, 0x10000022, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x54d2fc` | **MULTIEQUAL** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x54d300` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (unique, 0x47c00, 4)` | Integer equality comparison (==) |
| 11 | `0x54d304` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 12 | `0x54d304` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x54d304` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000e6, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x54d308` | **CBRANCH** | `` | `(ram, 0x54d31c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 15 | `0x54d30c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 16 | `0x54d30c` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x54d30c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000e6, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x54d310` | **CBRANCH** | `` | `(ram, 0x54d364, 1), (unique, 0x10000021, 1)` | Conditional branch based on boolean condition |
| 19 | `0x54d314` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 20 | `0x54d318` | **COPY** | `(unique, 0x10000023, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 21 | `0x54d31c` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 22 | `0x54d31c` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(unique, 0x22f00, 4), (register, 0x4050, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x54d31c` | **MULTIEQUAL** | `(unique, 0x10000022, 1)` | `(unique, 0x10000021, 1), (unique, 0x10000023, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x54d31c` | **MULTIEQUAL** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x54d31c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000e6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x54d320` | **INT_SEXT** | `(register, 0x4068, 8)` | `(register, 0x4050, 4)` | Sign-extend integer to a larger bit-width |
| 27 | `0x54d320` | **INT_SEXT** | `(register, 0x4068, 8)` | `(register, 0x4050, 4)` | Sign-extend integer to a larger bit-width |
| 28 | `0x54d324` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4060, 8), (register, 0x4068, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 29 | `0x54d324` | **LOAD** | `(unique, 0x4b700, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 30 | `0x54d328` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xff, 1), (unique, 0x100000ee, 1)` | Signed integer less-than (<) |
| 31 | `0x54d328` | **CBRANCH** | `` | `(ram, 0x54d2fc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 32 | `0x54d328` | **CAST** | `(unique, 0x100000ee, 1)` | `(unique, 0x4b700, 1)` | Type cast without changing bit representation |
| 33 | `0x54d32c` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4b700, 1), (const, 0x7f, 1)` | Bitwise AND |
| 34 | `0x54d330` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4060, 8), (register, 0x4068, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 35 | `0x54d330` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x24300, 1)` | Store value to memory address |
| 36 | `0x54d330` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x54d334` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 38 | `0x54d334` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000e6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x54d338` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 40 | `0x54d338` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000e6, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x54d338` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 42 | `0x54d338` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 43 | `0x54d33c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 44 | `0x54d33c` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 45 | `0x54d340` | **INT_ADD** | `(unique, 0x10000019, 1)` | `(unique, 0x4a300, 1), (const, 0x1, 1)` | Integer addition |
| 46 | `0x54d348` | **INT_AND** | `(unique, 0x10000016, 1)` | `(unique, 0x10000019, 1), (const, 0x7f, 1)` | Bitwise AND |
| 47 | `0x54d348` | **INT_AND** | `(unique, 0x10000015, 1)` | `(unique, 0x4a300, 1), (const, 0x80, 1)` | Bitwise AND |
| 48 | `0x54d348` | **INT_OR** | `(unique, 0x74900, 1)` | `(unique, 0x10000015, 1), (unique, 0x10000016, 1)` | Bitwise OR |
| 49 | `0x54d34c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 50 | `0x54d34c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1)` | Store value to memory address |
| 51 | `0x54d34c` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x54d350` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000066, 8)` | Load value from memory address |
| 53 | `0x54d350` | **PTRSUB** | `(unique, 0x10000066, 8)` | `(unique, 0x100000e6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x54d354` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 55 | `0x54d354` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 56 | `0x54d354` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000e6, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x54d35c` | **PTRADD** | `(unique, 0x100000ef, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8), (const, 0x58, 8)` | Pointer arithmetic with element-size scaling |
| 58 | `0x54d35c` | **CAST** | `(register, 0x4098, 8)` | `(unique, 0x100000ef, 8)` | Type cast without changing bit representation |
| 59 | `0x54d360` | **BRANCH** | `` | `(ram, 0x54d368, 1)` | Unconditional jump to target address |
| 60 | `0x54d364` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 61 | `0x54d368` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (register, 0x4098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x54d368` | **MULTIEQUAL** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x54d36c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 64 | `0x54d36c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x54d370` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 66 | `0x54d370` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x54d388` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000f7, 8), (const, 0xffff, 2)` | Store value to memory address |
| 68 | `0x54d388` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x54d388` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x4098, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 70 | `0x54d388` | **PTRSUB** | `(unique, 0x1000008e, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x54d388` | **CAST** | `(unique, 0x100000f7, 8)` | `(unique, 0x1000008e, 8)` | Type cast without changing bit representation |
| 72 | `0x54d390` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000096, 8), (unique, 0x100000ff, 8)` | Store value to memory address |
| 73 | `0x54d390` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000ce, 8), (const, 0x0, 4)` | Store value to memory address |
| 74 | `0x54d390` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x54d390` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x54d390` | **PTRSUB** | `(unique, 0x10000026, 8)` | `(const, 0x0, 8), (const, 0x92d430, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x54d390` | **PTRSUB** | `(unique, 0x10000096, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x54d390` | **PTRSUB** | `(unique, 0x100000ce, 8)` | `(register, 0x4098, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x54d390` | **PTRSUB** | `(unique, 0x100000d6, 8)` | `(register, 0x4098, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x54d390` | **PTRSUB** | `(unique, 0x100000de, 8)` | `(register, 0x4098, 8), (const, 0xd, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x54d390` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000d6, 8), (const, 0x0, 1)` | Store value to memory address |
| 82 | `0x54d390` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000107, 8), (const, 0xc801, 3)` | Store value to memory address |
| 83 | `0x54d390` | **CAST** | `(unique, 0x100000ff, 8)` | `(unique, 0x10000026, 8)` | Type cast without changing bit representation |
| 84 | `0x54d390` | **CAST** | `(unique, 0x10000107, 8)` | `(unique, 0x100000de, 8)` | Type cast without changing bit representation |
| 85 | `0x54d394` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000010f, 8), (register, 0x4040, 8)` | Store value to memory address |
| 86 | `0x54d394` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x54d394` | **PTRADD** | `(unique, 0x100000a6, 8)` | `(register, 0x4098, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 88 | `0x54d394` | **PTRSUB** | `(register, 0x4008, 8)` | `(unique, 0x100000a6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x54d394` | **CAST** | `(unique, 0x1000010f, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 90 | `0x54d398` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000117, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 91 | `0x54d398` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x54d398` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4098, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 93 | `0x54d398` | **PTRSUB** | `(unique, 0x100000be, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x54d398` | **CAST** | `(unique, 0x10000117, 8)` | `(unique, 0x100000be, 8)` | Type cast without changing bit representation |
| 95 | `0x54d39c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 96 | `0x54d39c` | **CBRANCH** | `` | `(ram, 0x54d3a8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 97 | `0x54d3a4` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x1000011f, 8), (unique, 0x10000127, 8)` | Direct function call |
| 98 | `0x54d3a4` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x54d3a4` | **CAST** | `(unique, 0x1000011f, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 100 | `0x54d3a4` | **CAST** | `(unique, 0x10000127, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 101 | `0x54d3a8` | **MULTIEQUAL** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 102 | `0x54d3ac` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 103 | `0x54d3b4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 104 | `0x54d3b4` | **COPY** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8)` | Direct copy/assignment of a value |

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
| this | (register, 0x4000, 8) | ? | — | 397 | 398 | 1 |
| bVar3 | (unique, 0x10000021, 1) | ? | — | 58 | 368 | 310 |
| bVar3 | (unique, 0x10000022, 1) | ? | — | 367 | 368 | 1 |
| bVar3 | (unique, 0x10000023, 1) | ? | — | 368 | 369 | 1 |
| bVar3 | (unique, 0x10000024, 1) | ? | — | 367 | 370 | 3 |
| pCVar4 | (unique, 0x100000e6, 8) | ? | — | 390 | 417 | 27 |
| iVar1 | (unique, 0x47c00, 4) | ? | — | 24 | 42 | 18 |
| bVar2 | (unique, 0x4a300, 1) | ? | — | 93 | 109 | 16 |
| bVar2 | (unique, 0x4b700, 1) | ? | — | 69 | 418 | 349 |
| pCVar6 | (register, 0x4098, 8) | ? | — | 174 | 414 | 240 |
| pCVar6 | (register, 0x4098, 8) | ? | — | 322 | 419 | 97 |
| pCVar6 | (register, 0x4098, 8) | ? | — | 180 | 322 | 142 |
| this_00 | (register, 0x4040, 8) | ? | — | 129 | 425 | 296 |
| iVar5 | (unique, 0x22f00, 4) | ? | — | 34 | 333 | 299 |
| iVar5 | (unique, 0x48000, 4) | ? | — | 27 | 332 | 305 |
| iVar5 | (unique, 0x48f00, 4) | ? | — | 131 | 162 | 31 |
| iVar5 | (register, 0x4050, 4) | ? | — | 34 | 332 | 298 |
| iVar5 | (register, 0x4050, 4) | ? | — | 332 | 409 | 77 |
| iVar5 | (register, 0x4050, 4) | ? | — | 333 | 334 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CEventPotentialWalkIntoObject * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CEventPotentialWalkIntoObject * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar3 | (unique, 0x10000021, 1) | 0x54d2fc | CBRANCH@0x54d310, MULTIEQUAL@0x54d31c |
| bVar3 | (unique, 0x10000022, 1) | 0x54d31c | MULTIEQUAL@0x54d2fc |
| pCVar6 | (register, 0x4098, 8) | 0x54d368 | PTRADD@0x54d388, PTRSUB@0x54d390, PTRSUB@0x54d390, PTRSUB@0x54d390, PTRSUB@0x54d390, PT... |
| iVar5 | (register, 0x4050, 4) | 0x54d2fc | INT_ADD@0x54d2fc |
| iVar5 | (register, 0x4050, 4) | 0x54d31c | MULTIEQUAL@0x54d2fc, INT_SEXT@0x54d320, INT_SEXT@0x54d320 |

### SSA Def-Use Graph

Nodes: 19 | Edges: 60

## Decompiler AST

Nodes: 221 | Edges: 220

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x54d2dc | — |
| block_1 | BlockNode | B1 | 0x54d2fc | — |
| block_2 | BlockNode | B2 | 0x54d30c | — |
| block_3 | BlockNode | B3 | 0x54d364 | — |
| block_4 | BlockNode | B4 | 0x54d314 | — |
| block_5 | BlockNode | B5 | 0x54d31c | — |
| block_6 | BlockNode | B6 | 0x54d32c | — |
| block_7 | BlockNode | B7 | 0x54d368 | — |
| block_8 | BlockNode | B8 | 0x54d3a0 | — |
| block_9 | BlockNode | B9 | 0x54d3a8 | — |
| stmt_0 | StmtNode | assignment | 0x54d2dc | 0 |
| expr_1 | ExprNode | (unique, 0x100000e6, 8) (ram, 0xcc3bf0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x54d2f0 | 1 |
| expr_3 | ExprNode | (unique, 0x10000024, 1) (const, 0x0, 1) | — | — |
| stmt_4 | StmtNode | load | 0x54d2f8 | 2 |
| expr_5 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_6 | StmtNode | load | 0x54d2f8 | 3 |
| expr_7 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x54d2f8 | 4 |
| expr_9 | ExprNode | (unique, 0xef00, 8) (ram, 0xcc3bf0, 8), (const, 0x10, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x54d2f8 | 5 |
| expr_11 | ExprNode | (unique, 0x47f00, 8) (ram, 0xcc3bf0, 8), (const, 0x14, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x54d2fc | 6 |
| expr_13 | ExprNode | (unique, 0x22f00, 4) (register, 0x4050, 4), (const, 0x1, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x54d2fc | 7 |
| expr_15 | ExprNode | (register, 0x4050, 4) (unique, 0x48000, 4), (register, 0x4050, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x54d2fc | 8 |
| expr_17 | ExprNode | (unique, 0x10000021, 1) (unique, 0x10000024, 1), (unique, 0x10000022, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x54d2fc | 9 |
| expr_19 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x54d300 | 10 |
| expr_21 | ExprNode | (register, 0x108, 1) (unique, 0x22f00, 4), (unique, 0x47c00, 4) | — | — |
| stmt_22 | StmtNode | store | 0x54d304 | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x54d304 | 12 |
| expr_25 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0x30, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x54d304 | 13 |
| expr_27 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000e6, 8), (const, 0x14, 8) | — | — |
| stmt_28 | StmtNode | branch | 0x54d308 | 14 |
| expr_29 | ExprNode | None (ram, 0x54d31c, 1), (register, 0x108, 1) | — | — |
| stmt_30 | StmtNode | store | 0x54d30c | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x54d30c | 16 |
| expr_33 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0x35, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x54d30c | 17 |
| expr_35 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000e6, 8), (const, 0x14, 8) | — | — |
| stmt_36 | StmtNode | branch | 0x54d310 | 18 |
| expr_37 | ExprNode | None (ram, 0x54d364, 1), (unique, 0x10000021, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x54d314 | 19 |
| expr_39 | ExprNode | (register, 0x4050, 4) (const, 0x0, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x54d318 | 20 |
| expr_41 | ExprNode | (unique, 0x10000023, 1) (const, 0x1, 1) | — | — |
| stmt_42 | StmtNode | load | 0x54d31c | 21 |
| expr_43 | ExprNode | (register, 0x4060, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x54d31c | 22 |
| expr_45 | ExprNode | (register, 0x4050, 4) (unique, 0x22f00, 4), (register, 0x4050, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x54d31c | 23 |
| expr_47 | ExprNode | (unique, 0x10000022, 1) (unique, 0x10000021, 1), (unique, 0x10000023, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x54d31c | 24 |
| expr_49 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x54d31c | 25 |
| expr_51 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000e6, 8), (const, 0x8, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x54d320 | 26 |
| expr_53 | ExprNode | (register, 0x4068, 8) (register, 0x4050, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x54d320 | 27 |
| expr_55 | ExprNode | (register, 0x4068, 8) (register, 0x4050, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x54d324 | 28 |
| expr_57 | ExprNode | (unique, 0xe300, 8) (register, 0x4060, 8), (register, 0x4068, 8), (const, 0x1... | — | — |
| stmt_58 | StmtNode | load | 0x54d324 | 29 |
| expr_59 | ExprNode | (unique, 0x4b700, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x54d328 | 30 |
| expr_61 | ExprNode | (unique, 0x30c00, 1) (const, 0xff, 1), (unique, 0x100000ee, 1) | — | — |
| stmt_62 | StmtNode | branch | 0x54d328 | 31 |
| expr_63 | ExprNode | None (ram, 0x54d2fc, 1), (unique, 0x30c00, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x54d328 | 32 |
| expr_65 | ExprNode | (unique, 0x100000ee, 1) (unique, 0x4b700, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x54d32c | 33 |
| expr_67 | ExprNode | (unique, 0x24300, 1) (unique, 0x4b700, 1), (const, 0x7f, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x54d330 | 34 |
| expr_69 | ExprNode | (unique, 0xe300, 8) (register, 0x4060, 8), (register, 0x4068, 8), (const, 0x1... | — | — |
| stmt_70 | StmtNode | store | 0x54d330 | 35 |
| expr_71 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x24300, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x54d330 | 36 |
| expr_73 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0x53, 4) | — | — |
| stmt_74 | StmtNode | load | 0x54d334 | 37 |
| expr_75 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x54d334 | 38 |
| expr_77 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000e6, 8), (const, 0x8, 8) | — | — |
| stmt_78 | StmtNode | load | 0x54d338 | 39 |
| expr_79 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x54d338 | 40 |
| expr_81 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000e6, 8), (const, 0x14, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x54d338 | 41 |
| expr_83 | ExprNode | (register, 0x4050, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x54d338 | 42 |
| expr_85 | ExprNode | (register, 0x4050, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x54d33c | 43 |
| expr_87 | ExprNode | (unique, 0xe300, 8) (register, 0x4048, 8), (register, 0x4050, 8), (const, 0x1... | — | — |
| stmt_88 | StmtNode | load | 0x54d33c | 44 |
| expr_89 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x54d340 | 45 |
| expr_91 | ExprNode | (unique, 0x10000019, 1) (unique, 0x4a300, 1), (const, 0x1, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x54d348 | 46 |
| expr_93 | ExprNode | (unique, 0x10000016, 1) (unique, 0x10000019, 1), (const, 0x7f, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x54d348 | 47 |
| expr_95 | ExprNode | (unique, 0x10000015, 1) (unique, 0x4a300, 1), (const, 0x80, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x54d348 | 48 |
| expr_97 | ExprNode | (unique, 0x74900, 1) (unique, 0x10000015, 1), (unique, 0x10000016, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x54d34c | 49 |
| expr_99 | ExprNode | (unique, 0xe300, 8) (register, 0x4048, 8), (register, 0x4050, 8), (const, 0x1... | — | — |
| stmt_100 | StmtNode | store | 0x54d34c | 50 |
| expr_101 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x54d34c | 51 |
| expr_103 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0x75, 4) | — | — |
| stmt_104 | StmtNode | load | 0x54d350 | 52 |
| expr_105 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000066, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x54d350 | 53 |
| expr_107 | ExprNode | (unique, 0x10000066, 8) (unique, 0x100000e6, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | load | 0x54d354 | 54 |
| expr_109 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x54d354 | 55 |
| expr_111 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x54d354 | 56 |
| expr_113 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000e6, 8), (const, 0x14, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x54d35c | 57 |
| expr_115 | ExprNode | (unique, 0x100000ef, 8) (register, 0x4048, 8), (register, 0x4040, 8), (const,... | — | — |
| stmt_116 | StmtNode | assignment | 0x54d35c | 58 |
| expr_117 | ExprNode | (register, 0x4098, 8) (unique, 0x100000ef, 8) | — | — |
| stmt_118 | StmtNode | branch | 0x54d360 | 59 |
| expr_119 | ExprNode | None (ram, 0x54d368, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x54d364 | 60 |
| expr_121 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x54d368 | 61 |
| expr_123 | ExprNode | (register, 0x4098, 8) (register, 0x4098, 8), (register, 0x4098, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x54d368 | 62 |
| expr_125 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8) | — | — |
| stmt_126 | StmtNode | load | 0x54d36c | 63 |
| expr_127 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x54d36c | 64 |
| expr_129 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_130 | StmtNode | load | 0x54d370 | 65 |
| expr_131 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x54d370 | 66 |
| expr_133 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_134 | StmtNode | store | 0x54d388 | 67 |
| expr_135 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000f7, 8), (const, 0xffff, 2) | — | — |
| stmt_136 | StmtNode | assignment | 0x54d388 | 68 |
| expr_137 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0x90, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x54d388 | 69 |
| expr_139 | ExprNode | (unique, 0xbe00, 8) (register, 0x4098, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x54d388 | 70 |
| expr_141 | ExprNode | (unique, 0x1000008e, 8) (unique, 0xbe00, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x54d388 | 71 |
| expr_143 | ExprNode | (unique, 0x100000f7, 8) (unique, 0x1000008e, 8) | — | — |
| stmt_144 | StmtNode | store | 0x54d390 | 72 |
| expr_145 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000096, 8), (unique, 0x100000ff, 8) | — | — |
| stmt_146 | StmtNode | store | 0x54d390 | 73 |
| expr_147 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000ce, 8), (const, 0x0, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x54d390 | 74 |
| expr_149 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0x9b, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x54d390 | 75 |
| expr_151 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0x9d, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x54d390 | 76 |
| expr_153 | ExprNode | (unique, 0x10000026, 8) (const, 0x0, 8), (const, 0x92d430, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x54d390 | 77 |
| expr_155 | ExprNode | (unique, 0x10000096, 8) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x54d390 | 78 |
| expr_157 | ExprNode | (unique, 0x100000ce, 8) (register, 0x4098, 8), (const, 0x8, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x54d390 | 79 |
| expr_159 | ExprNode | (unique, 0x100000d6, 8) (register, 0x4098, 8), (const, 0xc, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x54d390 | 80 |
| expr_161 | ExprNode | (unique, 0x100000de, 8) (register, 0x4098, 8), (const, 0xd, 8) | — | — |
| stmt_162 | StmtNode | store | 0x54d390 | 81 |
| expr_163 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000d6, 8), (const, 0x0, 1) | — | — |
| stmt_164 | StmtNode | store | 0x54d390 | 82 |
| expr_165 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000107, 8), (const, 0xc801, 3) | — | — |
| stmt_166 | StmtNode | assignment | 0x54d390 | 83 |
| expr_167 | ExprNode | (unique, 0x100000ff, 8) (unique, 0x10000026, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x54d390 | 84 |
| expr_169 | ExprNode | (unique, 0x10000107, 8) (unique, 0x100000de, 8) | — | — |
| stmt_170 | StmtNode | store | 0x54d394 | 85 |
| expr_171 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000010f, 8), (register, 0x4040, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x54d394 | 86 |
| expr_173 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0xa0, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x54d394 | 87 |
| expr_175 | ExprNode | (unique, 0x100000a6, 8) (register, 0x4098, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x54d394 | 88 |
| expr_177 | ExprNode | (register, 0x4008, 8) (unique, 0x100000a6, 8), (const, 0x8, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x54d394 | 89 |
| expr_179 | ExprNode | (unique, 0x1000010f, 8) (register, 0x4008, 8) | — | — |
| stmt_180 | StmtNode | store | 0x54d398 | 90 |
| expr_181 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000117, 8), (unique, 0x48f00, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x54d398 | 91 |
| expr_183 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0xa2, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x54d398 | 92 |
| expr_185 | ExprNode | (unique, 0xc000, 8) (register, 0x4098, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x54d398 | 93 |
| expr_187 | ExprNode | (unique, 0x100000be, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x54d398 | 94 |
| expr_189 | ExprNode | (unique, 0x10000117, 8) (unique, 0x100000be, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x54d39c | 95 |
| expr_191 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | branch | 0x54d39c | 96 |
| expr_193 | ExprNode | None (ram, 0x54d3a8, 1), (unique, 0x31600, 1) | — | — |
| stmt_194 | StmtNode | call | 0x54d3a4 | 97 |
| expr_195 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x1000011f, 8), (unique, 0x10000127, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x54d3a4 | 98 |
| expr_197 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0xa7, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x54d3a4 | 99 |
| expr_199 | ExprNode | (unique, 0x1000011f, 8) (register, 0x4040, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x54d3a4 | 100 |
| expr_201 | ExprNode | (unique, 0x10000127, 8) (register, 0x4008, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x54d3a8 | 101 |
| expr_203 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x54d3ac | 102 |
| expr_205 | ExprNode | (register, 0x4000, 8) (register, 0x4098, 8) | — | — |
| stmt_206 | StmtNode | return | 0x54d3b4 | 103 |
| expr_207 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x54d3b4 | 104 |
| expr_209 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x54d2dc | (unique, 0x100000e6, 8) = copy((ram, 0xcc3bf0, 8)) | (unique, 0x100000e6, 8) | (ram, 0xcc3bf0, 8) | inferred |
| 1 | 0x54d2f0 | (unique, 0x10000024, 1) = copy((const, 0x0, 1)) | (unique, 0x10000024, 1) | (const, 0x0, 1) | inferred |
| 2 | 0x54d2f8 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 3 | 0x54d2f8 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 4 | 0x54d2f8 | (unique, 0xef00, 8) = ptrsub((ram, 0xcc3bf0, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (ram, 0xcc3bf0, 8), (const, 0x10, 8) | inferred |
| 5 | 0x54d2f8 | (unique, 0x47f00, 8) = ptrsub((ram, 0xcc3bf0, 8), (const, 0x14, 8)) | (unique, 0x47f00, 8) | (ram, 0xcc3bf0, 8), (const, 0x14, 8) | inferred |
| 6 | 0x54d2fc | (unique, 0x22f00, 4) = (register, 0x4050, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4050, 4), (const, 0x1, 4) | exact |
| 7 | 0x54d2fc | (register, 0x4050, 4) = phi((unique, 0x48000, 4), (register, 0x4050, 4)) | (register, 0x4050, 4) | (unique, 0x48000, 4), (register, 0x4050, 4) | inferred |
| 8 | 0x54d2fc | (unique, 0x10000021, 1) = phi((unique, 0x10000024, 1), (unique, 0x10000022, 1)) | (unique, 0x10000021, 1) | (unique, 0x10000024, 1), (unique, 0x10000022, 1) | inferred |
| 9 | 0x54d2fc | (ram, 0xcc3bf0, 8) = phi((ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8) | inferred |
| 10 | 0x54d300 | (register, 0x108, 1) = int_equal((unique, 0x22f00, 4), (unique, 0x47c00, 4)) | (register, 0x108, 1) | (unique, 0x22f00, 4), (unique, 0x47c00, 4) | inferred |
| 11 | 0x54d304 | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 12 | 0x54d304 | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0x30, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0x30, 4) | inferred |
| 13 | 0x54d304 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000e6, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x100000e6, 8), (const, 0x14, 8) | inferred |
| 14 | 0x54d308 | if ((register, 0x108, 1)) goto (ram, 0x54d31c, 1) |  | (ram, 0x54d31c, 1), (register, 0x108, 1) | inferred |
| 15 | 0x54d30c | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 16 | 0x54d30c | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0x35, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0x35, 4) | inferred |
| 17 | 0x54d30c | (unique, 0xc000, 8) = ptrsub((unique, 0x100000e6, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x100000e6, 8), (const, 0x14, 8) | inferred |
| 18 | 0x54d310 | if ((unique, 0x10000021, 1)) goto (ram, 0x54d364, 1) |  | (ram, 0x54d364, 1), (unique, 0x10000021, 1) | inferred |
| 19 | 0x54d314 | (register, 0x4050, 4) = copy((const, 0x0, 4)) | (register, 0x4050, 4) | (const, 0x0, 4) | inferred |
| 20 | 0x54d318 | (unique, 0x10000023, 1) = copy((const, 0x1, 1)) | (unique, 0x10000023, 1) | (const, 0x1, 1) | inferred |
| 21 | 0x54d31c | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 22 | 0x54d31c | (register, 0x4050, 4) = phi((unique, 0x22f00, 4), (register, 0x4050, 4)) | (register, 0x4050, 4) | (unique, 0x22f00, 4), (register, 0x4050, 4) | inferred |
| 23 | 0x54d31c | (unique, 0x10000022, 1) = phi((unique, 0x10000021, 1), (unique, 0x10000023, 1)) | (unique, 0x10000022, 1) | (unique, 0x10000021, 1), (unique, 0x10000023, 1) | inferred |
| 24 | 0x54d31c | (ram, 0xcc3bf0, 8) = phi((ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8) | inferred |
| 25 | 0x54d31c | (unique, 0xc200, 8) = ptrsub((unique, 0x100000e6, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000e6, 8), (const, 0x8, 8) | inferred |
| 26 | 0x54d320 | (register, 0x4068, 8) = int_sext((register, 0x4050, 4)) | (register, 0x4068, 8) | (register, 0x4050, 4) | inferred |
| 27 | 0x54d320 | (register, 0x4068, 8) = int_sext((register, 0x4050, 4)) | (register, 0x4068, 8) | (register, 0x4050, 4) | inferred |
| 28 | 0x54d324 | (unique, 0xe300, 8) = ptradd((register, 0x4060, 8), (register, 0x4068, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4060, 8), (register, 0x4068, 8), (const, 0x1, 8) | inferred |
| 29 | 0x54d324 | (unique, 0x4b700, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b700, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 30 | 0x54d328 | (unique, 0x30c00, 1) = int_sless((const, 0xff, 1), (unique, 0x100000ee, 1)) | (unique, 0x30c00, 1) | (const, 0xff, 1), (unique, 0x100000ee, 1) | inferred |
| 31 | 0x54d328 | if ((unique, 0x30c00, 1)) goto (ram, 0x54d2fc, 1) |  | (ram, 0x54d2fc, 1), (unique, 0x30c00, 1) | inferred |
| 32 | 0x54d328 | (unique, 0x100000ee, 1) = cast((unique, 0x4b700, 1)) | (unique, 0x100000ee, 1) | (unique, 0x4b700, 1) | inferred |
| 33 | 0x54d32c | (unique, 0x24300, 1) = int_and((unique, 0x4b700, 1), (const, 0x7f, 1)) | (unique, 0x24300, 1) | (unique, 0x4b700, 1), (const, 0x7f, 1) | inferred |
| 34 | 0x54d330 | (unique, 0xe300, 8) = ptradd((register, 0x4060, 8), (register, 0x4068, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4060, 8), (register, 0x4068, 8), (const, 0x1, 8) | inferred |
| 35 | 0x54d330 | *((unique, 0xe300, 8)) = (unique, 0x24300, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x24300, 1) | exact |
| 36 | 0x54d330 | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0x53, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0x53, 4) | inferred |
| 37 | 0x54d334 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 38 | 0x54d334 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000e6, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000e6, 8), (const, 0x8, 8) | inferred |
| 39 | 0x54d338 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 40 | 0x54d338 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000e6, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x100000e6, 8), (const, 0x14, 8) | inferred |
| 41 | 0x54d338 | (register, 0x4050, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4050, 8) | (unique, 0x4cd00, 4) | inferred |
| 42 | 0x54d338 | (register, 0x4050, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4050, 8) | (unique, 0x4cd00, 4) | inferred |
| 43 | 0x54d33c | (unique, 0xe300, 8) = ptradd((register, 0x4048, 8), (register, 0x4050, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (register, 0x4050, 8), (const, 0x1, 8) | inferred |
| 44 | 0x54d33c | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 45 | 0x54d340 | (unique, 0x10000019, 1) = (unique, 0x4a300, 1) + (const, 0x1, 1) | (unique, 0x10000019, 1) | (unique, 0x4a300, 1), (const, 0x1, 1) | exact |
| 46 | 0x54d348 | (unique, 0x10000016, 1) = int_and((unique, 0x10000019, 1), (const, 0x7f, 1)) | (unique, 0x10000016, 1) | (unique, 0x10000019, 1), (const, 0x7f, 1) | inferred |
| 47 | 0x54d348 | (unique, 0x10000015, 1) = int_and((unique, 0x4a300, 1), (const, 0x80, 1)) | (unique, 0x10000015, 1) | (unique, 0x4a300, 1), (const, 0x80, 1) | inferred |
| 48 | 0x54d348 | (unique, 0x74900, 1) = int_or((unique, 0x10000015, 1), (unique, 0x10000016, 1)) | (unique, 0x74900, 1) | (unique, 0x10000015, 1), (unique, 0x10000016, 1) | inferred |
| 49 | 0x54d34c | (unique, 0xe300, 8) = ptradd((register, 0x4048, 8), (register, 0x4050, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (register, 0x4050, 8), (const, 0x1, 8) | inferred |
| 50 | 0x54d34c | *((unique, 0xe300, 8)) = (unique, 0x74900, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1) | exact |
| 51 | 0x54d34c | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0x75, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0x75, 4) | inferred |
| 52 | 0x54d350 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000066, 8) | exact |
| 53 | 0x54d350 | (unique, 0x10000066, 8) = ptrsub((unique, 0x100000e6, 8), (const, 0x0, 8)) | (unique, 0x10000066, 8) | (unique, 0x100000e6, 8), (const, 0x0, 8) | inferred |
| 54 | 0x54d354 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 55 | 0x54d354 | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 56 | 0x54d354 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000e6, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x100000e6, 8), (const, 0x14, 8) | inferred |
| 57 | 0x54d35c | (unique, 0x100000ef, 8) = ptradd((register, 0x4048, 8), (register, 0x4040, 8), (const, 0x58, 8)) | (unique, 0x100000ef, 8) | (register, 0x4048, 8), (register, 0x4040, 8), (const, 0x58, 8) | inferred |
| 58 | 0x54d35c | (register, 0x4098, 8) = cast((unique, 0x100000ef, 8)) | (register, 0x4098, 8) | (unique, 0x100000ef, 8) | inferred |
| 59 | 0x54d360 | branch((ram, 0x54d368, 1)) |  | (ram, 0x54d368, 1) | inferred |
| 60 | 0x54d364 | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 61 | 0x54d368 | (register, 0x4098, 8) = phi((register, 0x4098, 8), (register, 0x4098, 8)) | (register, 0x4098, 8) | (register, 0x4098, 8), (register, 0x4098, 8) | inferred |
| 62 | 0x54d368 | (ram, 0xcc3bf0, 8) = phi((ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8) | inferred |
| 63 | 0x54d36c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 64 | 0x54d36c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 65 | 0x54d370 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 66 | 0x54d370 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 67 | 0x54d388 | *((unique, 0x100000f7, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x100000f7, 8), (const, 0xffff, 2) | exact |
| 68 | 0x54d388 | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0x90, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0x90, 4) | inferred |
| 69 | 0x54d388 | (unique, 0xbe00, 8) = ptradd((register, 0x4098, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xbe00, 8) | (register, 0x4098, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 70 | 0x54d388 | (unique, 0x1000008e, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x1000008e, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 71 | 0x54d388 | (unique, 0x100000f7, 8) = cast((unique, 0x1000008e, 8)) | (unique, 0x100000f7, 8) | (unique, 0x1000008e, 8) | inferred |
| 72 | 0x54d390 | *((unique, 0x10000096, 8)) = (unique, 0x100000ff, 8) |  | (const, 0x1b1, 4), (unique, 0x10000096, 8), (unique, 0x100000ff, 8) | exact |
| 73 | 0x54d390 | *((unique, 0x100000ce, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100000ce, 8), (const, 0x0, 4) | exact |
| 74 | 0x54d390 | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0x9b, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0x9b, 4) | inferred |
| 75 | 0x54d390 | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0x9d, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0x9d, 4) | inferred |
| 76 | 0x54d390 | (unique, 0x10000026, 8) = ptrsub((const, 0x0, 8), (const, 0x92d430, 8)) | (unique, 0x10000026, 8) | (const, 0x0, 8), (const, 0x92d430, 8) | inferred |
| 77 | 0x54d390 | (unique, 0x10000096, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x10000096, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 78 | 0x54d390 | (unique, 0x100000ce, 8) = ptrsub((register, 0x4098, 8), (const, 0x8, 8)) | (unique, 0x100000ce, 8) | (register, 0x4098, 8), (const, 0x8, 8) | inferred |
| 79 | 0x54d390 | (unique, 0x100000d6, 8) = ptrsub((register, 0x4098, 8), (const, 0xc, 8)) | (unique, 0x100000d6, 8) | (register, 0x4098, 8), (const, 0xc, 8) | inferred |
| 80 | 0x54d390 | (unique, 0x100000de, 8) = ptrsub((register, 0x4098, 8), (const, 0xd, 8)) | (unique, 0x100000de, 8) | (register, 0x4098, 8), (const, 0xd, 8) | inferred |
| 81 | 0x54d390 | *((unique, 0x100000d6, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100000d6, 8), (const, 0x0, 1) | exact |
| 82 | 0x54d390 | *((unique, 0x10000107, 8)) = (const, 0xc801, 3) |  | (const, 0x1b1, 4), (unique, 0x10000107, 8), (const, 0xc801, 3) | exact |
| 83 | 0x54d390 | (unique, 0x100000ff, 8) = cast((unique, 0x10000026, 8)) | (unique, 0x100000ff, 8) | (unique, 0x10000026, 8) | inferred |
| 84 | 0x54d390 | (unique, 0x10000107, 8) = cast((unique, 0x100000de, 8)) | (unique, 0x10000107, 8) | (unique, 0x100000de, 8) | inferred |
| 85 | 0x54d394 | *((unique, 0x1000010f, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0x1000010f, 8), (register, 0x4040, 8) | exact |
| 86 | 0x54d394 | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0xa0, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0xa0, 4) | inferred |
| 87 | 0x54d394 | (unique, 0x100000a6, 8) = ptradd((register, 0x4098, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x100000a6, 8) | (register, 0x4098, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 88 | 0x54d394 | (register, 0x4008, 8) = ptrsub((unique, 0x100000a6, 8), (const, 0x8, 8)) | (register, 0x4008, 8) | (unique, 0x100000a6, 8), (const, 0x8, 8) | inferred |
| 89 | 0x54d394 | (unique, 0x1000010f, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000010f, 8) | (register, 0x4008, 8) | inferred |
| 90 | 0x54d398 | *((unique, 0x10000117, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000117, 8), (unique, 0x48f00, 4) | exact |
| 91 | 0x54d398 | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0xa2, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0xa2, 4) | inferred |
| 92 | 0x54d398 | (unique, 0xc000, 8) = ptradd((register, 0x4098, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4098, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 93 | 0x54d398 | (unique, 0x100000be, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100000be, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 94 | 0x54d398 | (unique, 0x10000117, 8) = cast((unique, 0x100000be, 8)) | (unique, 0x10000117, 8) | (unique, 0x100000be, 8) | inferred |
| 95 | 0x54d39c | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 96 | 0x54d39c | if ((unique, 0x31600, 1)) goto (ram, 0x54d3a8, 1) |  | (ram, 0x54d3a8, 1), (unique, 0x31600, 1) | inferred |
| 97 | 0x54d3a4 | (ram, 0x325aa0, 8)((unique, 0x1000011f, 8), (unique, 0x10000127, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x1000011f, 8), (unique, 0x10000127, 8) | inferred |
| 98 | 0x54d3a4 | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0xa7, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0xa7, 4) | inferred |
| 99 | 0x54d3a4 | (unique, 0x1000011f, 8) = cast((register, 0x4040, 8)) | (unique, 0x1000011f, 8) | (register, 0x4040, 8) | inferred |
| 100 | 0x54d3a4 | (unique, 0x10000127, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000127, 8) | (register, 0x4008, 8) | inferred |
| 101 | 0x54d3a8 | (ram, 0xcc3bf0, 8) = phi((ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8) | inferred |
| 102 | 0x54d3ac | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 103 | 0x54d3b4 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 104 | 0x54d3b4 | (ram, 0xcc3bf0, 8) = copy((ram, 0xcc3bf0, 8)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x54d2dc\n0x54d2f8"]
    BB1["Block 1\n0x54d2fc\n0x54d308"]
    BB2["Block 2\n0x54d30c\n0x54d310"]
    BB3["Block 3\n0x54d364\n0x54d364"]
    BB4["Block 4\n0x54d314\n0x54d318"]
    BB5["Block 5\n0x54d31c\n0x54d328"]
    BB6["Block 6\n0x54d32c\n0x54d360"]
    BB7["Block 7\n0x54d368\n0x54d39c"]
    BB8["Block 8\n0x54d3a0\n0x54d3a4"]
    BB9["Block 9\n0x54d3a8\n0x54d3b4"]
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
| 0 | 0x54d2dc | 0x54d2f8 | 0 | 1 |
| 1 | 0x54d2fc | 0x54d308 | 2 | 2 |
| 2 | 0x54d30c | 0x54d310 | 1 | 2 |
| 3 | 0x54d364 | 0x54d364 | 1 | 1 |
| 4 | 0x54d314 | 0x54d318 | 1 | 1 |
| 5 | 0x54d31c | 0x54d328 | 2 | 2 |
| 6 | 0x54d32c | 0x54d360 | 1 | 1 |
| 7 | 0x54d368 | 0x54d39c | 2 | 2 |
| 8 | 0x54d3a0 | 0x54d3a4 | 1 | 1 |
| 9 | 0x54d3a8 | 0x54d3b4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 10 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x54d2dc\n0x54d2fb"]
    BB1["Block 1\n0x54d2fc\n0x54d30b"]
    BB2["Block 2\n0x54d30c\n0x54d313"]
    BB3["Block 3\n0x54d314\n0x54d31b"]
    BB4["Block 4\n0x54d31c\n0x54d32b"]
    BB5["Block 5\n0x54d32c\n0x54d363"]
    BB6["Block 6\n0x54d364\n0x54d367"]
    BB7["Block 7\n0x54d368\n0x54d39f"]
    BB8["Block 8\n0x54d3a0\n0x54d3a7"]
    BB9["Block 9\n0x54d3a8\n0x54d3b7"]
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
| 0 | 0x54d2dc | 0x54d2fb | 8 |
| 1 | 0x54d2fc | 0x54d30b | 4 |
| 2 | 0x54d30c | 0x54d313 | 2 |
| 3 | 0x54d314 | 0x54d31b | 2 |
| 4 | 0x54d31c | 0x54d32b | 4 |
| 5 | 0x54d32c | 0x54d363 | 14 |
| 6 | 0x54d364 | 0x54d367 | 1 |
| 7 | 0x54d368 | 0x54d39f | 14 |
| 8 | 0x54d3a0 | 0x54d3a7 | 2 |
| 9 | 0x54d3a8 | 0x54d3b7 | 4 |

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
| parameter | this | CEventPotentialWalkIntoObject * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0x100000f7, 8) |
| global_write | addr: (unique, 0x10000096, 8) |
| global_write | addr: (unique, 0x100000ce, 8) |
| global_write | addr: (unique, 0x100000d6, 8) |
| global_write | addr: (unique, 0x10000107, 8) |
| global_write | addr: (unique, 0x1000010f, 8) |
| global_write | addr: (unique, 0x10000117, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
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
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x54d3a4` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x874c70` | — | — | INDIRECTION | No | Yes |
| `0x8c1378` | — | — | DATA | No | Yes |
| `0x92d4b8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CEventPotentialWalkIntoObject::CloneEditable | CEventPotentialWalkIntoObject | WRITE | Yes | Yes |

## Class Context: `CEventPotentialWalkIntoObject`

```mermaid
classDiagram
    class CEventPotentialWalkIntoObject {
        CEventEditableResponse super_CEventEditableResponse
        CObject * m_pObject
        int m_iMoveState
        ~CEventPotentialWalkIntoObject()
        CEventPotentialWalkIntoObject()
        CEventPotentialWalkIntoObject()
        virtual ~CEventPotentialWalkIntoObject()
        virtual ~CEventPotentialWalkIntoObject()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92d420`
