# Function: `CloneEditable`

> **Qualified Name:** `CEventPotentialWalkIntoPed::CloneEditable`

| Property | Value |
| -------- | ----- |
| **Address** | `0x54d3d8` |
| **Signature** | `CEvent * CloneEditable(CEventPotentialWalkIntoPed * this)` |
| **Return Type** | `CEvent *` |
| **Namespace** | `CEventPotentialWalkIntoPed` |
| **Class** | `CEventPotentialWalkIntoPed` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 58 |
| **Body Range** | `0x54d3d8` .. `0x54d4bf` |

## Function Metadata

**Comment:**

Events.h:961
DWARF DIE: 7c35e1
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CEvent * CloneEditable(CEventPotentialWalkIntoPed * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x54d3d8
 * Qualified namespace: CEventPotentialWalkIntoPed
 * Class / struct (namespace): CEventPotentialWalkIntoPed
 * Signature: CEvent * CloneEditable(CEventPotentialWalkIntoPed * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * TYPE: CEvent * | CEvent
 * TYPE: int | int
 * TYPE: CPed * | CPed
 * TYPE: CEventPool * | CEventPool
 * TYPE: undefined3 | undefined3
 * TYPE: bool | bool
 * TYPE: byte | byte
 * TYPE: CEventPotentialWalkIntoPed * | CEventPotentialWalkIntoPed
 */

/* WARNING: Struct "CEventEditableResponse": ignoring multiple overlapping fields */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* WARNING: Struct "CEventPotentialWalkIntoPed": ignoring overlapping field "m_vTarget" */
/* Events.h:961
   DWARF DIE: 7c35e1
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CEvent * CloneEditable(CEventPotentialWalkIntoPed * this) */

CEvent * __thiscall CEventPotentialWalkIntoPed::CloneEditable(CEventPotentialWalkIntoPed *this)

{
  int iVar1;
  byte bVar2;
  bool bVar3;
  undefined3 uVar4;
  CEventPool *pCVar5;
  CPed *this_00;
  int iVar6;
  CEvent *pCVar7;
  
  pCVar5 = CPools::ms_pEventPool;
                    /* Begin: inline void * operator_new(size_t nSize)
                       Unresolved local var: void * mem@[???]
                       Begin: inline CEventPool * GetEventPool(void) */
  bVar3 = false;
  iVar1 = CPools::ms_pEventPool->m_nSize;
  iVar6 = CPools::ms_pEventPool->m_nFreeIndex;
  do {
                    /* Begin: inline CEvent * New(CPool<CEvent,_char_[88]> * this)
                       Unresolved local var: bool wrap@[???] */
    iVar6 = iVar6 + 1;
    pCVar5->m_nFreeIndex = iVar6;
    if (iVar6 == iVar1) {
      pCVar5->m_nFreeIndex = 0;
      if (bVar3) {
        pCVar7 = (CEvent *)0x0;
        goto LAB_0054d464;
      }
      iVar6 = 0;
      bVar3 = true;
    }
                    /* Begin: inline bool GetIsFree(CPool<CEvent,_char_[88]> * this, int32 index) */
    bVar2 = pCVar5->m_aFlags[iVar6];
  } while (-1 < (char)bVar2);
                    /* Begin: inline void SetIsFree(CPool<CEvent,_char_[88]> * this, int32 index,
                       bool bIsFree) */
  pCVar5->m_aFlags[iVar6] = bVar2 & 0x7f;
                    /* Begin: inline int32 GetReference(CPool<CEvent,_char_[88]> * this, int32
                       index) */
  bVar2 = pCVar5->m_aFlags[pCVar5->m_nFreeIndex];
                    /* Begin: inline void SetReference(CPool<CEvent,_char_[88]> * this, int32 index,
                       int32 nReference) */
  pCVar5->m_aFlags[pCVar5->m_nFreeIndex] = bVar2 & 0x80 | bVar2 + 1 & 0x7f;
  pCVar7 = (CEvent *)(pCVar5->m_aStorage + pCVar5->m_nFreeIndex);
LAB_0054d464:
                    /* Begin: inline void CEventPotentialWalkIntoPed(CEventPotentialWalkIntoPed *
                       this, CPed * pOtherPed, CVector * vTarget, int iMoveState)
                       Begin: inline void CEventEditableResponse(CEventEditableResponse * this) */
  this_00 = this->m_pOtherPed;
  iVar6 = this->m_iMoveState;
  *(undefined2 *)&pCVar7[1]._vptr_CEvent = 0xffff;
                    /* Begin: inline void CEvent(CEvent * this) */
  pCVar7->_vptr_CEvent = (_func_int **)&PTR__CEventPotentialWalkIntoPed_0092d4d0;
  pCVar7->m_iAccumulatedTime = 0;
  pCVar7->m_bIsPersistent = false;
  *(undefined3 *)&pCVar7->field_0xd = 0xc801;
  uVar4 = *(undefined3 *)&this->field_0x1d;
  pCVar7[1].m_bIsPersistent = (bool)this->field_0x1c;
  *(undefined3 *)&pCVar7[1].field_0xd = uVar4;
  *(undefined8 *)((long)&pCVar7[1]._vptr_CEvent + 4) =
       *(undefined8 *)&(this->super_CEventEditableResponse).field_0x14;
  pCVar7[2]._vptr_CEvent = (_func_int **)this_00;
  pCVar7[2].m_iAccumulatedTime = iVar6;
  CEntity::RegisterReference((CEntity *)this_00,(CEntity **)(pCVar7 + 2));
  return pCVar7;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x54d3d8` | **COPY** | `(unique, 0x10000161, 8)` | `(ram, 0xcc3bf0, 8)` | Direct copy/assignment of a value |
| 1 | `0x54d3ec` | **COPY** | `(unique, 0x10000024, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 2 | `0x54d3f4` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 3 | `0x54d3f4` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 4 | `0x54d3f4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x54d3f4` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x54d3f8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4050, 4), (const, 0x1, 4)` | Integer addition |
| 7 | `0x54d3f8` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(unique, 0x48000, 4), (register, 0x4050, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x54d3f8` | **MULTIEQUAL** | `(unique, 0x10000021, 1)` | `(unique, 0x10000024, 1), (unique, 0x10000022, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x54d3f8` | **MULTIEQUAL** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x54d3fc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (unique, 0x47c00, 4)` | Integer equality comparison (==) |
| 11 | `0x54d400` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 12 | `0x54d400` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x54d400` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000161, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x54d404` | **CBRANCH** | `` | `(ram, 0x54d418, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 15 | `0x54d408` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 16 | `0x54d408` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x54d408` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000161, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x54d40c` | **CBRANCH** | `` | `(ram, 0x54d460, 1), (unique, 0x10000021, 1)` | Conditional branch based on boolean condition |
| 19 | `0x54d410` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 20 | `0x54d414` | **COPY** | `(unique, 0x10000023, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 21 | `0x54d418` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 22 | `0x54d418` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(unique, 0x22f00, 4), (register, 0x4050, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x54d418` | **MULTIEQUAL** | `(unique, 0x10000022, 1)` | `(unique, 0x10000021, 1), (unique, 0x10000023, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x54d418` | **MULTIEQUAL** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x54d418` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000161, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x54d41c` | **INT_SEXT** | `(register, 0x4068, 8)` | `(register, 0x4050, 4)` | Sign-extend integer to a larger bit-width |
| 27 | `0x54d41c` | **INT_SEXT** | `(register, 0x4068, 8)` | `(register, 0x4050, 4)` | Sign-extend integer to a larger bit-width |
| 28 | `0x54d420` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4060, 8), (register, 0x4068, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 29 | `0x54d420` | **LOAD** | `(unique, 0x4b700, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 30 | `0x54d424` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xff, 1), (unique, 0x10000169, 1)` | Signed integer less-than (<) |
| 31 | `0x54d424` | **CBRANCH** | `` | `(ram, 0x54d3f8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 32 | `0x54d424` | **CAST** | `(unique, 0x10000169, 1)` | `(unique, 0x4b700, 1)` | Type cast without changing bit representation |
| 33 | `0x54d428` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4b700, 1), (const, 0x7f, 1)` | Bitwise AND |
| 34 | `0x54d42c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4060, 8), (register, 0x4068, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 35 | `0x54d42c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x24300, 1)` | Store value to memory address |
| 36 | `0x54d42c` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x54d430` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 38 | `0x54d430` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000161, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x54d434` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 40 | `0x54d434` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000161, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x54d434` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 42 | `0x54d434` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 43 | `0x54d438` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 44 | `0x54d438` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 45 | `0x54d43c` | **INT_ADD** | `(unique, 0x10000019, 1)` | `(unique, 0x4a300, 1), (const, 0x1, 1)` | Integer addition |
| 46 | `0x54d444` | **INT_AND** | `(unique, 0x10000016, 1)` | `(unique, 0x10000019, 1), (const, 0x7f, 1)` | Bitwise AND |
| 47 | `0x54d444` | **INT_AND** | `(unique, 0x10000015, 1)` | `(unique, 0x4a300, 1), (const, 0x80, 1)` | Bitwise AND |
| 48 | `0x54d444` | **INT_OR** | `(unique, 0x74900, 1)` | `(unique, 0x10000015, 1), (unique, 0x10000016, 1)` | Bitwise OR |
| 49 | `0x54d448` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 50 | `0x54d448` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1)` | Store value to memory address |
| 51 | `0x54d448` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x54d44c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000065, 8)` | Load value from memory address |
| 53 | `0x54d44c` | **PTRSUB** | `(unique, 0x10000065, 8)` | `(unique, 0x10000161, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x54d450` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 55 | `0x54d450` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 56 | `0x54d450` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000161, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x54d458` | **PTRADD** | `(unique, 0x1000016a, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8), (const, 0x58, 8)` | Pointer arithmetic with element-size scaling |
| 58 | `0x54d458` | **CAST** | `(register, 0x4098, 8)` | `(unique, 0x1000016a, 8)` | Type cast without changing bit representation |
| 59 | `0x54d45c` | **BRANCH** | `` | `(ram, 0x54d464, 1)` | Unconditional jump to target address |
| 60 | `0x54d460` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 61 | `0x54d464` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (register, 0x4098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x54d464` | **MULTIEQUAL** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x54d468` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 64 | `0x54d468` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x54d46c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 66 | `0x54d46c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x54d470` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000172, 8), (const, 0xffff, 2)` | Store value to memory address |
| 68 | `0x54d470` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x54d470` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x4098, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 70 | `0x54d470` | **PTRSUB** | `(unique, 0x1000008d, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x54d470` | **CAST** | `(unique, 0x10000172, 8)` | `(unique, 0x1000008d, 8)` | Type cast without changing bit representation |
| 72 | `0x54d48c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000095, 8), (unique, 0x1000017a, 8)` | Store value to memory address |
| 73 | `0x54d48c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000115, 8), (const, 0x0, 4)` | Store value to memory address |
| 74 | `0x54d48c` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x9b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x54d48c` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x54d48c` | **PTRSUB** | `(unique, 0x10000025, 8)` | `(const, 0x0, 8), (const, 0x92d4d0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x54d48c` | **PTRSUB** | `(unique, 0x10000095, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x54d48c` | **PTRSUB** | `(unique, 0x10000115, 8)` | `(register, 0x4098, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x54d48c` | **PTRSUB** | `(unique, 0x1000011d, 8)` | `(register, 0x4098, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x54d48c` | **PTRSUB** | `(unique, 0x10000125, 8)` | `(register, 0x4098, 8), (const, 0xd, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x54d48c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000011d, 8), (const, 0x0, 1)` | Store value to memory address |
| 82 | `0x54d48c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000182, 8), (const, 0xc801, 3)` | Store value to memory address |
| 83 | `0x54d48c` | **CAST** | `(unique, 0x1000017a, 8)` | `(unique, 0x10000025, 8)` | Type cast without changing bit representation |
| 84 | `0x54d48c` | **CAST** | `(unique, 0x10000182, 8)` | `(unique, 0x10000125, 8)` | Type cast without changing bit representation |
| 85 | `0x54d490` | **PTRSUB** | `(unique, 0x1000012d, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x54d490` | **PTRSUB** | `(unique, 0x10000135, 8)` | `(register, 0x4000, 8), (const, 0x1d, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x54d490` | **LOAD** | `(unique, 0x1000013d, 1)` | `(const, 0x1b1, 4), (unique, 0x1000012d, 8)` | Load value from memory address |
| 88 | `0x54d490` | **LOAD** | `(unique, 0x1000013e, 3)` | `(const, 0x1b1, 4), (unique, 0x1000018a, 8)` | Load value from memory address |
| 89 | `0x54d490` | **CAST** | `(unique, 0x1000018a, 8)` | `(unique, 0x10000135, 8)` | Type cast without changing bit representation |
| 90 | `0x54d494` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000149, 8), (unique, 0x10000192, 1)` | Store value to memory address |
| 91 | `0x54d494` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x54d494` | **PTRADD** | `(unique, 0x10000141, 8)` | `(register, 0x4098, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 93 | `0x54d494` | **PTRSUB** | `(unique, 0x10000149, 8)` | `(unique, 0x10000141, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x54d494` | **PTRADD** | `(unique, 0x10000151, 8)` | `(register, 0x4098, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 95 | `0x54d494` | **PTRSUB** | `(unique, 0x10000159, 8)` | `(unique, 0x10000151, 8), (const, 0xd, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x54d494` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000193, 8), (unique, 0x1000013e, 3)` | Store value to memory address |
| 97 | `0x54d494` | **CAST** | `(unique, 0x10000192, 1)` | `(unique, 0x1000013d, 1)` | Type cast without changing bit representation |
| 98 | `0x54d494` | **CAST** | `(unique, 0x10000193, 8)` | `(unique, 0x10000159, 8)` | Type cast without changing bit representation |
| 99 | `0x54d498` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x1000019b, 8)` | Load value from memory address |
| 100 | `0x54d498` | **PTRSUB** | `(unique, 0x100000bd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x54d498` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x100000bd, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x54d498` | **CAST** | `(unique, 0x1000019b, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 103 | `0x54d4a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x4050, 8)` | Store value to memory address |
| 104 | `0x54d4a0` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x54d4a0` | **PTRADD** | `(unique, 0x100000cd, 8)` | `(register, 0x4098, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 106 | `0x54d4a0` | **PTRSUB** | `(unique, 0x100000d5, 8)` | `(unique, 0x100000cd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x54d4a0` | **INT_ADD** | `(unique, 0x100001ab, 8)` | `(unique, 0x100001a3, 8), (const, 0x4, 8)` | Integer addition |
| 108 | `0x54d4a0` | **CAST** | `(unique, 0x100001a3, 8)` | `(unique, 0x100000d5, 8)` | Type cast without changing bit representation |
| 109 | `0x54d4a0` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x100001ab, 8)` | Type cast without changing bit representation |
| 110 | `0x54d4a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000ed, 8), (unique, 0x100001b3, 8)` | Store value to memory address |
| 111 | `0x54d4a4` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x54d4a4` | **PTRADD** | `(register, 0x4008, 8)` | `(register, 0x4098, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 113 | `0x54d4a4` | **PTRSUB** | `(unique, 0x100000ed, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x54d4a4` | **CAST** | `(unique, 0x100001b3, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 115 | `0x54d4a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 116 | `0x54d4a8` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x54d4a8` | **PTRADD** | `(unique, 0x100000f5, 8)` | `(register, 0x4098, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 118 | `0x54d4a8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000f5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x54d4ac` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x100001bb, 8), (unique, 0x100001c3, 8)` | Direct function call |
| 120 | `0x54d4ac` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0xaf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x54d4ac` | **CAST** | `(unique, 0x100001bb, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 122 | `0x54d4ac` | **CAST** | `(unique, 0x100001c3, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 123 | `0x54d4b4` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 124 | `0x54d4bc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 125 | `0x54d4bc` | **COPY** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8)` | Direct copy/assignment of a value |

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
| pCVar7 | (register, 0x4098, 8) | ? | — | 182 | 420 | 238 |
| pCVar7 | (register, 0x4098, 8) | ? | — | 313 | 425 | 112 |
| pCVar7 | (register, 0x4098, 8) | ? | — | 188 | 313 | 125 |
| iVar6 | (unique, 0x22f00, 4) | ? | — | 34 | 323 | 289 |
| iVar6 | (unique, 0x48000, 4) | ? | — | 27 | 322 | 295 |
| iVar6 | (unique, 0x48f00, 4) | ? | — | 133 | 173 | 40 |
| iVar6 | (register, 0x4050, 4) | ? | — | 34 | 322 | 288 |
| iVar6 | (register, 0x4050, 4) | ? | — | 322 | 406 | 84 |
| iVar6 | (register, 0x4050, 4) | ? | — | 323 | 324 | 1 |
| this_00 | (register, 0x4040, 8) | ? | — | 131 | 436 | 305 |
| pCVar5 | (unique, 0x10000161, 8) | ? | — | 378 | 423 | 45 |
| uVar4 | (unique, 0x1000013e, 3) | ? | — | 417 | 422 | 5 |
| bVar3 | (unique, 0x10000021, 1) | ? | — | 58 | 356 | 298 |
| bVar3 | (unique, 0x10000022, 1) | ? | — | 355 | 356 | 1 |
| bVar3 | (unique, 0x10000023, 1) | ? | — | 356 | 357 | 1 |
| bVar3 | (unique, 0x10000024, 1) | ? | — | 355 | 358 | 3 |
| bVar2 | (unique, 0x4a300, 1) | ? | — | 93 | 109 | 16 |
| bVar2 | (unique, 0x4b700, 1) | ? | — | 69 | 424 | 355 |
| iVar1 | (unique, 0x47c00, 4) | ? | — | 24 | 42 | 18 |
| this | (register, 0x4000, 8) | ? | — | 385 | 415 | 30 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CEventPotentialWalkIntoPed * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CEventPotentialWalkIntoPed * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar7 | (register, 0x4098, 8) | 0x54d464 | PTRADD@0x54d470, PTRSUB@0x54d48c, PTRSUB@0x54d48c, PTRSUB@0x54d48c, PTRSUB@0x54d48c, PT... |
| iVar6 | (register, 0x4050, 4) | 0x54d3f8 | INT_ADD@0x54d3f8 |
| iVar6 | (register, 0x4050, 4) | 0x54d418 | MULTIEQUAL@0x54d3f8, INT_SEXT@0x54d41c, INT_SEXT@0x54d41c |
| bVar3 | (unique, 0x10000021, 1) | 0x54d3f8 | CBRANCH@0x54d40c, MULTIEQUAL@0x54d418 |
| bVar3 | (unique, 0x10000022, 1) | 0x54d418 | MULTIEQUAL@0x54d3f8 |

### SSA Def-Use Graph

Nodes: 20 | Edges: 67

## Decompiler AST

Nodes: 261 | Edges: 260

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x54d3d8 | — |
| block_1 | BlockNode | B1 | 0x54d3f8 | — |
| block_2 | BlockNode | B2 | 0x54d408 | — |
| block_3 | BlockNode | B3 | 0x54d460 | — |
| block_4 | BlockNode | B4 | 0x54d410 | — |
| block_5 | BlockNode | B5 | 0x54d418 | — |
| block_6 | BlockNode | B6 | 0x54d428 | — |
| block_7 | BlockNode | B7 | 0x54d464 | — |
| stmt_0 | StmtNode | assignment | 0x54d3d8 | 0 |
| expr_1 | ExprNode | (unique, 0x10000161, 8) (ram, 0xcc3bf0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x54d3ec | 1 |
| expr_3 | ExprNode | (unique, 0x10000024, 1) (const, 0x0, 1) | — | — |
| stmt_4 | StmtNode | load | 0x54d3f4 | 2 |
| expr_5 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_6 | StmtNode | load | 0x54d3f4 | 3 |
| expr_7 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x54d3f4 | 4 |
| expr_9 | ExprNode | (unique, 0xef00, 8) (ram, 0xcc3bf0, 8), (const, 0x10, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x54d3f4 | 5 |
| expr_11 | ExprNode | (unique, 0x47f00, 8) (ram, 0xcc3bf0, 8), (const, 0x14, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x54d3f8 | 6 |
| expr_13 | ExprNode | (unique, 0x22f00, 4) (register, 0x4050, 4), (const, 0x1, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x54d3f8 | 7 |
| expr_15 | ExprNode | (register, 0x4050, 4) (unique, 0x48000, 4), (register, 0x4050, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x54d3f8 | 8 |
| expr_17 | ExprNode | (unique, 0x10000021, 1) (unique, 0x10000024, 1), (unique, 0x10000022, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x54d3f8 | 9 |
| expr_19 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x54d3fc | 10 |
| expr_21 | ExprNode | (register, 0x108, 1) (unique, 0x22f00, 4), (unique, 0x47c00, 4) | — | — |
| stmt_22 | StmtNode | store | 0x54d400 | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x54d400 | 12 |
| expr_25 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0x30, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x54d400 | 13 |
| expr_27 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000161, 8), (const, 0x14, 8) | — | — |
| stmt_28 | StmtNode | branch | 0x54d404 | 14 |
| expr_29 | ExprNode | None (ram, 0x54d418, 1), (register, 0x108, 1) | — | — |
| stmt_30 | StmtNode | store | 0x54d408 | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x54d408 | 16 |
| expr_33 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0x35, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x54d408 | 17 |
| expr_35 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000161, 8), (const, 0x14, 8) | — | — |
| stmt_36 | StmtNode | branch | 0x54d40c | 18 |
| expr_37 | ExprNode | None (ram, 0x54d460, 1), (unique, 0x10000021, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x54d410 | 19 |
| expr_39 | ExprNode | (register, 0x4050, 4) (const, 0x0, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x54d414 | 20 |
| expr_41 | ExprNode | (unique, 0x10000023, 1) (const, 0x1, 1) | — | — |
| stmt_42 | StmtNode | load | 0x54d418 | 21 |
| expr_43 | ExprNode | (register, 0x4060, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x54d418 | 22 |
| expr_45 | ExprNode | (register, 0x4050, 4) (unique, 0x22f00, 4), (register, 0x4050, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x54d418 | 23 |
| expr_47 | ExprNode | (unique, 0x10000022, 1) (unique, 0x10000021, 1), (unique, 0x10000023, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x54d418 | 24 |
| expr_49 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x54d418 | 25 |
| expr_51 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000161, 8), (const, 0x8, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x54d41c | 26 |
| expr_53 | ExprNode | (register, 0x4068, 8) (register, 0x4050, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x54d41c | 27 |
| expr_55 | ExprNode | (register, 0x4068, 8) (register, 0x4050, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x54d420 | 28 |
| expr_57 | ExprNode | (unique, 0xe300, 8) (register, 0x4060, 8), (register, 0x4068, 8), (const, 0x1... | — | — |
| stmt_58 | StmtNode | load | 0x54d420 | 29 |
| expr_59 | ExprNode | (unique, 0x4b700, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x54d424 | 30 |
| expr_61 | ExprNode | (unique, 0x30c00, 1) (const, 0xff, 1), (unique, 0x10000169, 1) | — | — |
| stmt_62 | StmtNode | branch | 0x54d424 | 31 |
| expr_63 | ExprNode | None (ram, 0x54d3f8, 1), (unique, 0x30c00, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x54d424 | 32 |
| expr_65 | ExprNode | (unique, 0x10000169, 1) (unique, 0x4b700, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x54d428 | 33 |
| expr_67 | ExprNode | (unique, 0x24300, 1) (unique, 0x4b700, 1), (const, 0x7f, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x54d42c | 34 |
| expr_69 | ExprNode | (unique, 0xe300, 8) (register, 0x4060, 8), (register, 0x4068, 8), (const, 0x1... | — | — |
| stmt_70 | StmtNode | store | 0x54d42c | 35 |
| expr_71 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x24300, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x54d42c | 36 |
| expr_73 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0x53, 4) | — | — |
| stmt_74 | StmtNode | load | 0x54d430 | 37 |
| expr_75 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x54d430 | 38 |
| expr_77 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000161, 8), (const, 0x8, 8) | — | — |
| stmt_78 | StmtNode | load | 0x54d434 | 39 |
| expr_79 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x54d434 | 40 |
| expr_81 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000161, 8), (const, 0x14, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x54d434 | 41 |
| expr_83 | ExprNode | (register, 0x4050, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x54d434 | 42 |
| expr_85 | ExprNode | (register, 0x4050, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x54d438 | 43 |
| expr_87 | ExprNode | (unique, 0xe300, 8) (register, 0x4048, 8), (register, 0x4050, 8), (const, 0x1... | — | — |
| stmt_88 | StmtNode | load | 0x54d438 | 44 |
| expr_89 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x54d43c | 45 |
| expr_91 | ExprNode | (unique, 0x10000019, 1) (unique, 0x4a300, 1), (const, 0x1, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x54d444 | 46 |
| expr_93 | ExprNode | (unique, 0x10000016, 1) (unique, 0x10000019, 1), (const, 0x7f, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x54d444 | 47 |
| expr_95 | ExprNode | (unique, 0x10000015, 1) (unique, 0x4a300, 1), (const, 0x80, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x54d444 | 48 |
| expr_97 | ExprNode | (unique, 0x74900, 1) (unique, 0x10000015, 1), (unique, 0x10000016, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x54d448 | 49 |
| expr_99 | ExprNode | (unique, 0xe300, 8) (register, 0x4048, 8), (register, 0x4050, 8), (const, 0x1... | — | — |
| stmt_100 | StmtNode | store | 0x54d448 | 50 |
| expr_101 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x54d448 | 51 |
| expr_103 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0x75, 4) | — | — |
| stmt_104 | StmtNode | load | 0x54d44c | 52 |
| expr_105 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000065, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x54d44c | 53 |
| expr_107 | ExprNode | (unique, 0x10000065, 8) (unique, 0x10000161, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | load | 0x54d450 | 54 |
| expr_109 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x54d450 | 55 |
| expr_111 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x54d450 | 56 |
| expr_113 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000161, 8), (const, 0x14, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x54d458 | 57 |
| expr_115 | ExprNode | (unique, 0x1000016a, 8) (register, 0x4048, 8), (register, 0x4040, 8), (const,... | — | — |
| stmt_116 | StmtNode | assignment | 0x54d458 | 58 |
| expr_117 | ExprNode | (register, 0x4098, 8) (unique, 0x1000016a, 8) | — | — |
| stmt_118 | StmtNode | branch | 0x54d45c | 59 |
| expr_119 | ExprNode | None (ram, 0x54d464, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x54d460 | 60 |
| expr_121 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x54d464 | 61 |
| expr_123 | ExprNode | (register, 0x4098, 8) (register, 0x4098, 8), (register, 0x4098, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x54d464 | 62 |
| expr_125 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8) | — | — |
| stmt_126 | StmtNode | load | 0x54d468 | 63 |
| expr_127 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x54d468 | 64 |
| expr_129 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_130 | StmtNode | load | 0x54d46c | 65 |
| expr_131 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x54d46c | 66 |
| expr_133 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_134 | StmtNode | store | 0x54d470 | 67 |
| expr_135 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000172, 8), (const, 0xffff, 2) | — | — |
| stmt_136 | StmtNode | assignment | 0x54d470 | 68 |
| expr_137 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0x89, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x54d470 | 69 |
| expr_139 | ExprNode | (unique, 0xbe00, 8) (register, 0x4098, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x54d470 | 70 |
| expr_141 | ExprNode | (unique, 0x1000008d, 8) (unique, 0xbe00, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x54d470 | 71 |
| expr_143 | ExprNode | (unique, 0x10000172, 8) (unique, 0x1000008d, 8) | — | — |
| stmt_144 | StmtNode | store | 0x54d48c | 72 |
| expr_145 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000095, 8), (unique, 0x1000017a, 8) | — | — |
| stmt_146 | StmtNode | store | 0x54d48c | 73 |
| expr_147 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000115, 8), (const, 0x0, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x54d48c | 74 |
| expr_149 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0x9b, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x54d48c | 75 |
| expr_151 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0x9d, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x54d48c | 76 |
| expr_153 | ExprNode | (unique, 0x10000025, 8) (const, 0x0, 8), (const, 0x92d4d0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x54d48c | 77 |
| expr_155 | ExprNode | (unique, 0x10000095, 8) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x54d48c | 78 |
| expr_157 | ExprNode | (unique, 0x10000115, 8) (register, 0x4098, 8), (const, 0x8, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x54d48c | 79 |
| expr_159 | ExprNode | (unique, 0x1000011d, 8) (register, 0x4098, 8), (const, 0xc, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x54d48c | 80 |
| expr_161 | ExprNode | (unique, 0x10000125, 8) (register, 0x4098, 8), (const, 0xd, 8) | — | — |
| stmt_162 | StmtNode | store | 0x54d48c | 81 |
| expr_163 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000011d, 8), (const, 0x0, 1) | — | — |
| stmt_164 | StmtNode | store | 0x54d48c | 82 |
| expr_165 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000182, 8), (const, 0xc801, 3) | — | — |
| stmt_166 | StmtNode | assignment | 0x54d48c | 83 |
| expr_167 | ExprNode | (unique, 0x1000017a, 8) (unique, 0x10000025, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x54d48c | 84 |
| expr_169 | ExprNode | (unique, 0x10000182, 8) (unique, 0x10000125, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x54d490 | 85 |
| expr_171 | ExprNode | (unique, 0x1000012d, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x54d490 | 86 |
| expr_173 | ExprNode | (unique, 0x10000135, 8) (register, 0x4000, 8), (const, 0x1d, 8) | — | — |
| stmt_174 | StmtNode | load | 0x54d490 | 87 |
| expr_175 | ExprNode | (unique, 0x1000013d, 1) (const, 0x1b1, 4), (unique, 0x1000012d, 8) | — | — |
| stmt_176 | StmtNode | load | 0x54d490 | 88 |
| expr_177 | ExprNode | (unique, 0x1000013e, 3) (const, 0x1b1, 4), (unique, 0x1000018a, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x54d490 | 89 |
| expr_179 | ExprNode | (unique, 0x1000018a, 8) (unique, 0x10000135, 8) | — | — |
| stmt_180 | StmtNode | store | 0x54d494 | 90 |
| expr_181 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000149, 8), (unique, 0x10000192, 1) | — | — |
| stmt_182 | StmtNode | assignment | 0x54d494 | 91 |
| expr_183 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0xa2, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x54d494 | 92 |
| expr_185 | ExprNode | (unique, 0x10000141, 8) (register, 0x4098, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x54d494 | 93 |
| expr_187 | ExprNode | (unique, 0x10000149, 8) (unique, 0x10000141, 8), (const, 0xc, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x54d494 | 94 |
| expr_189 | ExprNode | (unique, 0x10000151, 8) (register, 0x4098, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x54d494 | 95 |
| expr_191 | ExprNode | (unique, 0x10000159, 8) (unique, 0x10000151, 8), (const, 0xd, 8) | — | — |
| stmt_192 | StmtNode | store | 0x54d494 | 96 |
| expr_193 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000193, 8), (unique, 0x1000013e, 3) | — | — |
| stmt_194 | StmtNode | assignment | 0x54d494 | 97 |
| expr_195 | ExprNode | (unique, 0x10000192, 1) (unique, 0x1000013d, 1) | — | — |
| stmt_196 | StmtNode | assignment | 0x54d494 | 98 |
| expr_197 | ExprNode | (unique, 0x10000193, 8) (unique, 0x10000159, 8) | — | — |
| stmt_198 | StmtNode | load | 0x54d498 | 99 |
| expr_199 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0x1000019b, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x54d498 | 100 |
| expr_201 | ExprNode | (unique, 0x100000bd, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x54d498 | 101 |
| expr_203 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100000bd, 8), (const, 0x14, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x54d498 | 102 |
| expr_205 | ExprNode | (unique, 0x1000019b, 8) (unique, 0xcb00, 8) | — | — |
| stmt_206 | StmtNode | store | 0x54d4a0 | 103 |
| expr_207 | ExprNode | None (const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x4050, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x54d4a0 | 104 |
| expr_209 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0xa8, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x54d4a0 | 105 |
| expr_211 | ExprNode | (unique, 0x100000cd, 8) (register, 0x4098, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x54d4a0 | 106 |
| expr_213 | ExprNode | (unique, 0x100000d5, 8) (unique, 0x100000cd, 8), (const, 0x0, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x54d4a0 | 107 |
| expr_215 | ExprNode | (unique, 0x100001ab, 8) (unique, 0x100001a3, 8), (const, 0x4, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x54d4a0 | 108 |
| expr_217 | ExprNode | (unique, 0x100001a3, 8) (unique, 0x100000d5, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x54d4a0 | 109 |
| expr_219 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100001ab, 8) | — | — |
| stmt_220 | StmtNode | store | 0x54d4a4 | 110 |
| expr_221 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000ed, 8), (unique, 0x100001b3, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x54d4a4 | 111 |
| expr_223 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0xab, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x54d4a4 | 112 |
| expr_225 | ExprNode | (register, 0x4008, 8) (register, 0x4098, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x54d4a4 | 113 |
| expr_227 | ExprNode | (unique, 0x100000ed, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x54d4a4 | 114 |
| expr_229 | ExprNode | (unique, 0x100001b3, 8) (register, 0x4040, 8) | — | — |
| stmt_230 | StmtNode | store | 0x54d4a8 | 115 |
| expr_231 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x54d4a8 | 116 |
| expr_233 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0xad, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x54d4a8 | 117 |
| expr_235 | ExprNode | (unique, 0x100000f5, 8) (register, 0x4098, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x54d4a8 | 118 |
| expr_237 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000f5, 8), (const, 0x8, 8) | — | — |
| stmt_238 | StmtNode | call | 0x54d4ac | 119 |
| expr_239 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x100001bb, 8), (unique, 0x100001c3, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x54d4ac | 120 |
| expr_241 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0xaf, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x54d4ac | 121 |
| expr_243 | ExprNode | (unique, 0x100001bb, 8) (register, 0x4040, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x54d4ac | 122 |
| expr_245 | ExprNode | (unique, 0x100001c3, 8) (register, 0x4008, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x54d4b4 | 123 |
| expr_247 | ExprNode | (register, 0x4000, 8) (register, 0x4098, 8) | — | — |
| stmt_248 | StmtNode | return | 0x54d4bc | 124 |
| expr_249 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x54d4bc | 125 |
| expr_251 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x54d3d8 | (unique, 0x10000161, 8) = copy((ram, 0xcc3bf0, 8)) | (unique, 0x10000161, 8) | (ram, 0xcc3bf0, 8) | inferred |
| 1 | 0x54d3ec | (unique, 0x10000024, 1) = copy((const, 0x0, 1)) | (unique, 0x10000024, 1) | (const, 0x0, 1) | inferred |
| 2 | 0x54d3f4 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 3 | 0x54d3f4 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 4 | 0x54d3f4 | (unique, 0xef00, 8) = ptrsub((ram, 0xcc3bf0, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (ram, 0xcc3bf0, 8), (const, 0x10, 8) | inferred |
| 5 | 0x54d3f4 | (unique, 0x47f00, 8) = ptrsub((ram, 0xcc3bf0, 8), (const, 0x14, 8)) | (unique, 0x47f00, 8) | (ram, 0xcc3bf0, 8), (const, 0x14, 8) | inferred |
| 6 | 0x54d3f8 | (unique, 0x22f00, 4) = (register, 0x4050, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4050, 4), (const, 0x1, 4) | exact |
| 7 | 0x54d3f8 | (register, 0x4050, 4) = phi((unique, 0x48000, 4), (register, 0x4050, 4)) | (register, 0x4050, 4) | (unique, 0x48000, 4), (register, 0x4050, 4) | inferred |
| 8 | 0x54d3f8 | (unique, 0x10000021, 1) = phi((unique, 0x10000024, 1), (unique, 0x10000022, 1)) | (unique, 0x10000021, 1) | (unique, 0x10000024, 1), (unique, 0x10000022, 1) | inferred |
| 9 | 0x54d3f8 | (ram, 0xcc3bf0, 8) = phi((ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8) | inferred |
| 10 | 0x54d3fc | (register, 0x108, 1) = int_equal((unique, 0x22f00, 4), (unique, 0x47c00, 4)) | (register, 0x108, 1) | (unique, 0x22f00, 4), (unique, 0x47c00, 4) | inferred |
| 11 | 0x54d400 | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 12 | 0x54d400 | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0x30, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0x30, 4) | inferred |
| 13 | 0x54d400 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000161, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x10000161, 8), (const, 0x14, 8) | inferred |
| 14 | 0x54d404 | if ((register, 0x108, 1)) goto (ram, 0x54d418, 1) |  | (ram, 0x54d418, 1), (register, 0x108, 1) | inferred |
| 15 | 0x54d408 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 16 | 0x54d408 | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0x35, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0x35, 4) | inferred |
| 17 | 0x54d408 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000161, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x10000161, 8), (const, 0x14, 8) | inferred |
| 18 | 0x54d40c | if ((unique, 0x10000021, 1)) goto (ram, 0x54d460, 1) |  | (ram, 0x54d460, 1), (unique, 0x10000021, 1) | inferred |
| 19 | 0x54d410 | (register, 0x4050, 4) = copy((const, 0x0, 4)) | (register, 0x4050, 4) | (const, 0x0, 4) | inferred |
| 20 | 0x54d414 | (unique, 0x10000023, 1) = copy((const, 0x1, 1)) | (unique, 0x10000023, 1) | (const, 0x1, 1) | inferred |
| 21 | 0x54d418 | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 22 | 0x54d418 | (register, 0x4050, 4) = phi((unique, 0x22f00, 4), (register, 0x4050, 4)) | (register, 0x4050, 4) | (unique, 0x22f00, 4), (register, 0x4050, 4) | inferred |
| 23 | 0x54d418 | (unique, 0x10000022, 1) = phi((unique, 0x10000021, 1), (unique, 0x10000023, 1)) | (unique, 0x10000022, 1) | (unique, 0x10000021, 1), (unique, 0x10000023, 1) | inferred |
| 24 | 0x54d418 | (ram, 0xcc3bf0, 8) = phi((ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8) | inferred |
| 25 | 0x54d418 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000161, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000161, 8), (const, 0x8, 8) | inferred |
| 26 | 0x54d41c | (register, 0x4068, 8) = int_sext((register, 0x4050, 4)) | (register, 0x4068, 8) | (register, 0x4050, 4) | inferred |
| 27 | 0x54d41c | (register, 0x4068, 8) = int_sext((register, 0x4050, 4)) | (register, 0x4068, 8) | (register, 0x4050, 4) | inferred |
| 28 | 0x54d420 | (unique, 0xe300, 8) = ptradd((register, 0x4060, 8), (register, 0x4068, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4060, 8), (register, 0x4068, 8), (const, 0x1, 8) | inferred |
| 29 | 0x54d420 | (unique, 0x4b700, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b700, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 30 | 0x54d424 | (unique, 0x30c00, 1) = int_sless((const, 0xff, 1), (unique, 0x10000169, 1)) | (unique, 0x30c00, 1) | (const, 0xff, 1), (unique, 0x10000169, 1) | inferred |
| 31 | 0x54d424 | if ((unique, 0x30c00, 1)) goto (ram, 0x54d3f8, 1) |  | (ram, 0x54d3f8, 1), (unique, 0x30c00, 1) | inferred |
| 32 | 0x54d424 | (unique, 0x10000169, 1) = cast((unique, 0x4b700, 1)) | (unique, 0x10000169, 1) | (unique, 0x4b700, 1) | inferred |
| 33 | 0x54d428 | (unique, 0x24300, 1) = int_and((unique, 0x4b700, 1), (const, 0x7f, 1)) | (unique, 0x24300, 1) | (unique, 0x4b700, 1), (const, 0x7f, 1) | inferred |
| 34 | 0x54d42c | (unique, 0xe300, 8) = ptradd((register, 0x4060, 8), (register, 0x4068, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4060, 8), (register, 0x4068, 8), (const, 0x1, 8) | inferred |
| 35 | 0x54d42c | *((unique, 0xe300, 8)) = (unique, 0x24300, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x24300, 1) | exact |
| 36 | 0x54d42c | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0x53, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0x53, 4) | inferred |
| 37 | 0x54d430 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 38 | 0x54d430 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000161, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000161, 8), (const, 0x8, 8) | inferred |
| 39 | 0x54d434 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 40 | 0x54d434 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000161, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x10000161, 8), (const, 0x14, 8) | inferred |
| 41 | 0x54d434 | (register, 0x4050, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4050, 8) | (unique, 0x4cd00, 4) | inferred |
| 42 | 0x54d434 | (register, 0x4050, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4050, 8) | (unique, 0x4cd00, 4) | inferred |
| 43 | 0x54d438 | (unique, 0xe300, 8) = ptradd((register, 0x4048, 8), (register, 0x4050, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (register, 0x4050, 8), (const, 0x1, 8) | inferred |
| 44 | 0x54d438 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 45 | 0x54d43c | (unique, 0x10000019, 1) = (unique, 0x4a300, 1) + (const, 0x1, 1) | (unique, 0x10000019, 1) | (unique, 0x4a300, 1), (const, 0x1, 1) | exact |
| 46 | 0x54d444 | (unique, 0x10000016, 1) = int_and((unique, 0x10000019, 1), (const, 0x7f, 1)) | (unique, 0x10000016, 1) | (unique, 0x10000019, 1), (const, 0x7f, 1) | inferred |
| 47 | 0x54d444 | (unique, 0x10000015, 1) = int_and((unique, 0x4a300, 1), (const, 0x80, 1)) | (unique, 0x10000015, 1) | (unique, 0x4a300, 1), (const, 0x80, 1) | inferred |
| 48 | 0x54d444 | (unique, 0x74900, 1) = int_or((unique, 0x10000015, 1), (unique, 0x10000016, 1)) | (unique, 0x74900, 1) | (unique, 0x10000015, 1), (unique, 0x10000016, 1) | inferred |
| 49 | 0x54d448 | (unique, 0xe300, 8) = ptradd((register, 0x4048, 8), (register, 0x4050, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (register, 0x4050, 8), (const, 0x1, 8) | inferred |
| 50 | 0x54d448 | *((unique, 0xe300, 8)) = (unique, 0x74900, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1) | exact |
| 51 | 0x54d448 | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0x75, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0x75, 4) | inferred |
| 52 | 0x54d44c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000065, 8) | exact |
| 53 | 0x54d44c | (unique, 0x10000065, 8) = ptrsub((unique, 0x10000161, 8), (const, 0x0, 8)) | (unique, 0x10000065, 8) | (unique, 0x10000161, 8), (const, 0x0, 8) | inferred |
| 54 | 0x54d450 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 55 | 0x54d450 | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 56 | 0x54d450 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000161, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x10000161, 8), (const, 0x14, 8) | inferred |
| 57 | 0x54d458 | (unique, 0x1000016a, 8) = ptradd((register, 0x4048, 8), (register, 0x4040, 8), (const, 0x58, 8)) | (unique, 0x1000016a, 8) | (register, 0x4048, 8), (register, 0x4040, 8), (const, 0x58, 8) | inferred |
| 58 | 0x54d458 | (register, 0x4098, 8) = cast((unique, 0x1000016a, 8)) | (register, 0x4098, 8) | (unique, 0x1000016a, 8) | inferred |
| 59 | 0x54d45c | branch((ram, 0x54d464, 1)) |  | (ram, 0x54d464, 1) | inferred |
| 60 | 0x54d460 | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 61 | 0x54d464 | (register, 0x4098, 8) = phi((register, 0x4098, 8), (register, 0x4098, 8)) | (register, 0x4098, 8) | (register, 0x4098, 8), (register, 0x4098, 8) | inferred |
| 62 | 0x54d464 | (ram, 0xcc3bf0, 8) = phi((ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8) | inferred |
| 63 | 0x54d468 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 64 | 0x54d468 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 65 | 0x54d46c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 66 | 0x54d46c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 67 | 0x54d470 | *((unique, 0x10000172, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x10000172, 8), (const, 0xffff, 2) | exact |
| 68 | 0x54d470 | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0x89, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0x89, 4) | inferred |
| 69 | 0x54d470 | (unique, 0xbe00, 8) = ptradd((register, 0x4098, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xbe00, 8) | (register, 0x4098, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 70 | 0x54d470 | (unique, 0x1000008d, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x1000008d, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 71 | 0x54d470 | (unique, 0x10000172, 8) = cast((unique, 0x1000008d, 8)) | (unique, 0x10000172, 8) | (unique, 0x1000008d, 8) | inferred |
| 72 | 0x54d48c | *((unique, 0x10000095, 8)) = (unique, 0x1000017a, 8) |  | (const, 0x1b1, 4), (unique, 0x10000095, 8), (unique, 0x1000017a, 8) | exact |
| 73 | 0x54d48c | *((unique, 0x10000115, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000115, 8), (const, 0x0, 4) | exact |
| 74 | 0x54d48c | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0x9b, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0x9b, 4) | inferred |
| 75 | 0x54d48c | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0x9d, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0x9d, 4) | inferred |
| 76 | 0x54d48c | (unique, 0x10000025, 8) = ptrsub((const, 0x0, 8), (const, 0x92d4d0, 8)) | (unique, 0x10000025, 8) | (const, 0x0, 8), (const, 0x92d4d0, 8) | inferred |
| 77 | 0x54d48c | (unique, 0x10000095, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x10000095, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 78 | 0x54d48c | (unique, 0x10000115, 8) = ptrsub((register, 0x4098, 8), (const, 0x8, 8)) | (unique, 0x10000115, 8) | (register, 0x4098, 8), (const, 0x8, 8) | inferred |
| 79 | 0x54d48c | (unique, 0x1000011d, 8) = ptrsub((register, 0x4098, 8), (const, 0xc, 8)) | (unique, 0x1000011d, 8) | (register, 0x4098, 8), (const, 0xc, 8) | inferred |
| 80 | 0x54d48c | (unique, 0x10000125, 8) = ptrsub((register, 0x4098, 8), (const, 0xd, 8)) | (unique, 0x10000125, 8) | (register, 0x4098, 8), (const, 0xd, 8) | inferred |
| 81 | 0x54d48c | *((unique, 0x1000011d, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x1000011d, 8), (const, 0x0, 1) | exact |
| 82 | 0x54d48c | *((unique, 0x10000182, 8)) = (const, 0xc801, 3) |  | (const, 0x1b1, 4), (unique, 0x10000182, 8), (const, 0xc801, 3) | exact |
| 83 | 0x54d48c | (unique, 0x1000017a, 8) = cast((unique, 0x10000025, 8)) | (unique, 0x1000017a, 8) | (unique, 0x10000025, 8) | inferred |
| 84 | 0x54d48c | (unique, 0x10000182, 8) = cast((unique, 0x10000125, 8)) | (unique, 0x10000182, 8) | (unique, 0x10000125, 8) | inferred |
| 85 | 0x54d490 | (unique, 0x1000012d, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0x1000012d, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 86 | 0x54d490 | (unique, 0x10000135, 8) = ptrsub((register, 0x4000, 8), (const, 0x1d, 8)) | (unique, 0x10000135, 8) | (register, 0x4000, 8), (const, 0x1d, 8) | inferred |
| 87 | 0x54d490 | (unique, 0x1000013d, 1) = *((const, 0x1b1, 4)) | (unique, 0x1000013d, 1) | (const, 0x1b1, 4), (unique, 0x1000012d, 8) | exact |
| 88 | 0x54d490 | (unique, 0x1000013e, 3) = *((const, 0x1b1, 4)) | (unique, 0x1000013e, 3) | (const, 0x1b1, 4), (unique, 0x1000018a, 8) | exact |
| 89 | 0x54d490 | (unique, 0x1000018a, 8) = cast((unique, 0x10000135, 8)) | (unique, 0x1000018a, 8) | (unique, 0x10000135, 8) | inferred |
| 90 | 0x54d494 | *((unique, 0x10000149, 8)) = (unique, 0x10000192, 1) |  | (const, 0x1b1, 4), (unique, 0x10000149, 8), (unique, 0x10000192, 1) | exact |
| 91 | 0x54d494 | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0xa2, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0xa2, 4) | inferred |
| 92 | 0x54d494 | (unique, 0x10000141, 8) = ptradd((register, 0x4098, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000141, 8) | (register, 0x4098, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 93 | 0x54d494 | (unique, 0x10000149, 8) = ptrsub((unique, 0x10000141, 8), (const, 0xc, 8)) | (unique, 0x10000149, 8) | (unique, 0x10000141, 8), (const, 0xc, 8) | inferred |
| 94 | 0x54d494 | (unique, 0x10000151, 8) = ptradd((register, 0x4098, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000151, 8) | (register, 0x4098, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 95 | 0x54d494 | (unique, 0x10000159, 8) = ptrsub((unique, 0x10000151, 8), (const, 0xd, 8)) | (unique, 0x10000159, 8) | (unique, 0x10000151, 8), (const, 0xd, 8) | inferred |
| 96 | 0x54d494 | *((unique, 0x10000193, 8)) = (unique, 0x1000013e, 3) |  | (const, 0x1b1, 4), (unique, 0x10000193, 8), (unique, 0x1000013e, 3) | exact |
| 97 | 0x54d494 | (unique, 0x10000192, 1) = cast((unique, 0x1000013d, 1)) | (unique, 0x10000192, 1) | (unique, 0x1000013d, 1) | inferred |
| 98 | 0x54d494 | (unique, 0x10000193, 8) = cast((unique, 0x10000159, 8)) | (unique, 0x10000193, 8) | (unique, 0x10000159, 8) | inferred |
| 99 | 0x54d498 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x1000019b, 8) | exact |
| 100 | 0x54d498 | (unique, 0x100000bd, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000bd, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 101 | 0x54d498 | (unique, 0xcb00, 8) = ptrsub((unique, 0x100000bd, 8), (const, 0x14, 8)) | (unique, 0xcb00, 8) | (unique, 0x100000bd, 8), (const, 0x14, 8) | inferred |
| 102 | 0x54d498 | (unique, 0x1000019b, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x1000019b, 8) | (unique, 0xcb00, 8) | inferred |
| 103 | 0x54d4a0 | *((unique, 0xcb00, 8)) = (register, 0x4050, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (register, 0x4050, 8) | exact |
| 104 | 0x54d4a0 | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0xa8, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0xa8, 4) | inferred |
| 105 | 0x54d4a0 | (unique, 0x100000cd, 8) = ptradd((register, 0x4098, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x100000cd, 8) | (register, 0x4098, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 106 | 0x54d4a0 | (unique, 0x100000d5, 8) = ptrsub((unique, 0x100000cd, 8), (const, 0x0, 8)) | (unique, 0x100000d5, 8) | (unique, 0x100000cd, 8), (const, 0x0, 8) | inferred |
| 107 | 0x54d4a0 | (unique, 0x100001ab, 8) = (unique, 0x100001a3, 8) + (const, 0x4, 8) | (unique, 0x100001ab, 8) | (unique, 0x100001a3, 8), (const, 0x4, 8) | exact |
| 108 | 0x54d4a0 | (unique, 0x100001a3, 8) = cast((unique, 0x100000d5, 8)) | (unique, 0x100001a3, 8) | (unique, 0x100000d5, 8) | inferred |
| 109 | 0x54d4a0 | (unique, 0xcb00, 8) = cast((unique, 0x100001ab, 8)) | (unique, 0xcb00, 8) | (unique, 0x100001ab, 8) | inferred |
| 110 | 0x54d4a4 | *((unique, 0x100000ed, 8)) = (unique, 0x100001b3, 8) |  | (const, 0x1b1, 4), (unique, 0x100000ed, 8), (unique, 0x100001b3, 8) | exact |
| 111 | 0x54d4a4 | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0xab, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0xab, 4) | inferred |
| 112 | 0x54d4a4 | (register, 0x4008, 8) = ptradd((register, 0x4098, 8), (const, 0x2, 8), (const, 0x10, 8)) | (register, 0x4008, 8) | (register, 0x4098, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 113 | 0x54d4a4 | (unique, 0x100000ed, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000ed, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 114 | 0x54d4a4 | (unique, 0x100001b3, 8) = cast((register, 0x4040, 8)) | (unique, 0x100001b3, 8) | (register, 0x4040, 8) | inferred |
| 115 | 0x54d4a8 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 116 | 0x54d4a8 | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0xad, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0xad, 4) | inferred |
| 117 | 0x54d4a8 | (unique, 0x100000f5, 8) = ptradd((register, 0x4098, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x100000f5, 8) | (register, 0x4098, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 118 | 0x54d4a8 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000f5, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000f5, 8), (const, 0x8, 8) | inferred |
| 119 | 0x54d4ac | (ram, 0x325aa0, 8)((unique, 0x100001bb, 8), (unique, 0x100001c3, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x100001bb, 8), (unique, 0x100001c3, 8) | inferred |
| 120 | 0x54d4ac | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0xaf, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0xaf, 4) | inferred |
| 121 | 0x54d4ac | (unique, 0x100001bb, 8) = cast((register, 0x4040, 8)) | (unique, 0x100001bb, 8) | (register, 0x4040, 8) | inferred |
| 122 | 0x54d4ac | (unique, 0x100001c3, 8) = cast((register, 0x4008, 8)) | (unique, 0x100001c3, 8) | (register, 0x4008, 8) | inferred |
| 123 | 0x54d4b4 | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 124 | 0x54d4bc | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 125 | 0x54d4bc | (ram, 0xcc3bf0, 8) = copy((ram, 0xcc3bf0, 8)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x54d3d8\n0x54d3f4"]
    BB1["Block 1\n0x54d3f8\n0x54d404"]
    BB2["Block 2\n0x54d408\n0x54d40c"]
    BB3["Block 3\n0x54d460\n0x54d460"]
    BB4["Block 4\n0x54d410\n0x54d414"]
    BB5["Block 5\n0x54d418\n0x54d424"]
    BB6["Block 6\n0x54d428\n0x54d45c"]
    BB7["Block 7\n0x54d464\n0x54d4bc"]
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
| 0 | 0x54d3d8 | 0x54d3f4 | 0 | 1 |
| 1 | 0x54d3f8 | 0x54d404 | 2 | 2 |
| 2 | 0x54d408 | 0x54d40c | 1 | 2 |
| 3 | 0x54d460 | 0x54d460 | 1 | 1 |
| 4 | 0x54d410 | 0x54d414 | 1 | 1 |
| 5 | 0x54d418 | 0x54d424 | 2 | 2 |
| 6 | 0x54d428 | 0x54d45c | 1 | 1 |
| 7 | 0x54d464 | 0x54d4bc | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x54d3d8\n0x54d3f7"]
    BB1["Block 1\n0x54d3f8\n0x54d407"]
    BB2["Block 2\n0x54d408\n0x54d40f"]
    BB3["Block 3\n0x54d410\n0x54d417"]
    BB4["Block 4\n0x54d418\n0x54d427"]
    BB5["Block 5\n0x54d428\n0x54d45f"]
    BB6["Block 6\n0x54d460\n0x54d463"]
    BB7["Block 7\n0x54d464\n0x54d4bf"]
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
| 0 | 0x54d3d8 | 0x54d3f7 | 8 |
| 1 | 0x54d3f8 | 0x54d407 | 4 |
| 2 | 0x54d408 | 0x54d40f | 2 |
| 3 | 0x54d410 | 0x54d417 | 2 |
| 4 | 0x54d418 | 0x54d427 | 4 |
| 5 | 0x54d428 | 0x54d45f | 14 |
| 6 | 0x54d460 | 0x54d463 | 1 |
| 7 | 0x54d464 | 0x54d4bf | 23 |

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
| parameter | this | CEventPotentialWalkIntoPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0x10000172, 8) |
| global_write | addr: (unique, 0x10000095, 8) |
| global_write | addr: (unique, 0x10000115, 8) |
| global_write | addr: (unique, 0x1000011d, 8) |
| global_write | addr: (unique, 0x10000182, 8) |
| global_write | addr: (unique, 0x10000149, 8) |
| global_write | addr: (unique, 0x10000193, 8) |
| global_write | addr: (unique, 0xcb00, 8) |
| global_write | addr: (unique, 0x100000ed, 8) |
| global_write | addr: (unique, 0xc000, 8) |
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
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x54d4ac` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x874c98` | — | — | INDIRECTION | No | Yes |
| `0x8c13f8` | — | — | DATA | No | Yes |
| `0x92d558` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CEventPotentialWalkIntoPed::CloneEditable | CEventPotentialWalkIntoPed | WRITE | Yes | Yes |

## Class Context: `CEventPotentialWalkIntoPed`

```mermaid
classDiagram
    class CEventPotentialWalkIntoPed {
        CEventEditableResponse super_CEventEditableResponse
        CVector m_vTarget
        CPed * m_pOtherPed
        int m_iMoveState
        undefined ?
        ~CEventPotentialWalkIntoPed()
        CEventPotentialWalkIntoPed()
        CEventPotentialWalkIntoPed()
        virtual ~CEventPotentialWalkIntoPed()
        virtual ~CEventPotentialWalkIntoPed()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92d4c0`
