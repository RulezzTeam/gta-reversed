# Function: `CloneEditable`

> **Qualified Name:** `CEventDeadPed::CloneEditable`

| Property | Value |
| -------- | ----- |
| **Address** | `0x54cedc` |
| **Signature** | `CEvent * CloneEditable(CEventDeadPed * this)` |
| **Return Type** | `CEvent *` |
| **Namespace** | `CEventDeadPed` |
| **Class** | `CEventDeadPed` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 57 |
| **Body Range** | `0x54cedc` .. `0x54cfbf` |

## Function Metadata

**Comment:**

Events.h:799
DWARF DIE: 7c2c0d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CEvent * CloneEditable(CEventDeadPed * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x54cedc
 * Qualified namespace: CEventDeadPed
 * Class / struct (namespace): CEventDeadPed
 * Signature: CEvent * CloneEditable(CEventDeadPed * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * TYPE: byte | byte
 * TYPE: CEventPool * | CEventPool
 * TYPE: int | int
 * TYPE: bool | bool
 * TYPE: CEventDeadPed * | CEventDeadPed
 * TYPE: CEvent * | CEvent
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CEventEditableResponse": ignoring multiple overlapping fields */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Events.h:799
   DWARF DIE: 7c2c0d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CEvent * CloneEditable(CEventDeadPed * this) */

CEvent * __thiscall CEventDeadPed::CloneEditable(CEventDeadPed *this)

{
  int iVar1;
  bool bVar2;
  byte bVar3;
  CEventPool *pCVar4;
  CPed *this_00;
  int iVar5;
  CEvent *pCVar6;
  
  pCVar4 = CPools::ms_pEventPool;
                    /* Begin: inline void * operator_new(size_t nSize)
                       Unresolved local var: void * mem@[???]
                       Begin: inline CEventPool * GetEventPool(void) */
  bVar2 = false;
  iVar1 = CPools::ms_pEventPool->m_nSize;
  iVar5 = CPools::ms_pEventPool->m_nFreeIndex;
  do {
                    /* Begin: inline CEvent * New(CPool<CEvent,_char_[88]> * this)
                       Unresolved local var: bool wrap@[???] */
    iVar5 = iVar5 + 1;
    pCVar4->m_nFreeIndex = iVar5;
    if (iVar5 == iVar1) {
      pCVar4->m_nFreeIndex = 0;
      if (bVar2) {
        pCVar6 = (CEvent *)0x0;
        goto LAB_0054cf68;
      }
      iVar5 = 0;
      bVar2 = true;
    }
                    /* Begin: inline bool GetIsFree(CPool<CEvent,_char_[88]> * this, int32 index) */
    bVar3 = pCVar4->m_aFlags[iVar5];
  } while (-1 < (char)bVar3);
                    /* Begin: inline void SetIsFree(CPool<CEvent,_char_[88]> * this, int32 index,
                       bool bIsFree) */
  pCVar4->m_aFlags[iVar5] = bVar3 & 0x7f;
                    /* Begin: inline int32 GetReference(CPool<CEvent,_char_[88]> * this, int32
                       index) */
  bVar3 = pCVar4->m_aFlags[pCVar4->m_nFreeIndex];
                    /* Begin: inline void SetReference(CPool<CEvent,_char_[88]> * this, int32 index,
                       int32 nReference) */
  pCVar4->m_aFlags[pCVar4->m_nFreeIndex] = bVar3 & 0x80 | bVar3 + 1 & 0x7f;
  pCVar6 = (CEvent *)(pCVar4->m_aStorage + pCVar4->m_nFreeIndex);
LAB_0054cf68:
                    /* Begin: inline void CEventDeadPed(CEventDeadPed * this, CPed * pDeadPed, bool
                       bHasDrowned, int iTimeOfDeath) */
  this_00 = this->m_pDeadPed;
  bVar2 = this->m_bHasDrowned;
  iVar5 = this->m_iTimeOfDeath;
                    /* Begin: inline void CEventEditableResponse(CEventEditableResponse * this)
                       Begin: inline void CEvent(CEvent * this) */
  *(undefined2 *)&pCVar6[1]._vptr_CEvent = 0xffff;
  pCVar6->_vptr_CEvent = (_func_int **)&PTR__CEventDeadPed_0092d1b8;
  pCVar6->m_iAccumulatedTime = 0;
  pCVar6->m_bIsPersistent = false;
  *(undefined3 *)&pCVar6->field_0xd = 0xc801;
  *(CPed **)&pCVar6[1].m_iAccumulatedTime = this_00;
  *(bool *)&pCVar6[2]._vptr_CEvent = bVar2;
  *(int *)((long)&pCVar6[2]._vptr_CEvent + 4) = iVar5;
  if (this_00 != (CPed *)0x0) {
    CEntity::RegisterReference((CEntity *)this_00,(CEntity **)&pCVar6[1].m_iAccumulatedTime);
  }
  return pCVar6;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x54cedc` | **COPY** | `(unique, 0x10000106, 8)` | `(ram, 0xcc3bf0, 8)` | Direct copy/assignment of a value |
| 1 | `0x54cef0` | **COPY** | `(unique, 0x10000024, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 2 | `0x54cef8` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 3 | `0x54cef8` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 4 | `0x54cef8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x54cef8` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x54cefc` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4050, 4), (const, 0x1, 4)` | Integer addition |
| 7 | `0x54cefc` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(unique, 0x48000, 4), (register, 0x4050, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x54cefc` | **MULTIEQUAL** | `(unique, 0x10000021, 1)` | `(unique, 0x10000024, 1), (unique, 0x10000022, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x54cefc` | **MULTIEQUAL** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x54cf00` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (unique, 0x47c00, 4)` | Integer equality comparison (==) |
| 11 | `0x54cf04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 12 | `0x54cf04` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x54cf04` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000106, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x54cf08` | **CBRANCH** | `` | `(ram, 0x54cf1c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 15 | `0x54cf0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 16 | `0x54cf0c` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x54cf0c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000106, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x54cf10` | **CBRANCH** | `` | `(ram, 0x54cf64, 1), (unique, 0x10000021, 1)` | Conditional branch based on boolean condition |
| 19 | `0x54cf14` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 20 | `0x54cf18` | **COPY** | `(unique, 0x10000023, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 21 | `0x54cf1c` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 22 | `0x54cf1c` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(unique, 0x22f00, 4), (register, 0x4050, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x54cf1c` | **MULTIEQUAL** | `(unique, 0x10000022, 1)` | `(unique, 0x10000021, 1), (unique, 0x10000023, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x54cf1c` | **MULTIEQUAL** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x54cf1c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000106, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x54cf20` | **INT_SEXT** | `(register, 0x4068, 8)` | `(register, 0x4050, 4)` | Sign-extend integer to a larger bit-width |
| 27 | `0x54cf20` | **INT_SEXT** | `(register, 0x4068, 8)` | `(register, 0x4050, 4)` | Sign-extend integer to a larger bit-width |
| 28 | `0x54cf24` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4060, 8), (register, 0x4068, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 29 | `0x54cf24` | **LOAD** | `(unique, 0x4b700, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 30 | `0x54cf28` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xff, 1), (unique, 0x1000010e, 1)` | Signed integer less-than (<) |
| 31 | `0x54cf28` | **CBRANCH** | `` | `(ram, 0x54cefc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 32 | `0x54cf28` | **CAST** | `(unique, 0x1000010e, 1)` | `(unique, 0x4b700, 1)` | Type cast without changing bit representation |
| 33 | `0x54cf2c` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4b700, 1), (const, 0x7f, 1)` | Bitwise AND |
| 34 | `0x54cf30` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4060, 8), (register, 0x4068, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 35 | `0x54cf30` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x24300, 1)` | Store value to memory address |
| 36 | `0x54cf30` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x54cf34` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 38 | `0x54cf34` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000106, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x54cf38` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 40 | `0x54cf38` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000106, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x54cf38` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 42 | `0x54cf38` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 43 | `0x54cf3c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 44 | `0x54cf3c` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 45 | `0x54cf40` | **INT_ADD** | `(unique, 0x10000019, 1)` | `(unique, 0x4a300, 1), (const, 0x1, 1)` | Integer addition |
| 46 | `0x54cf48` | **INT_AND** | `(unique, 0x10000016, 1)` | `(unique, 0x10000019, 1), (const, 0x7f, 1)` | Bitwise AND |
| 47 | `0x54cf48` | **INT_AND** | `(unique, 0x10000015, 1)` | `(unique, 0x4a300, 1), (const, 0x80, 1)` | Bitwise AND |
| 48 | `0x54cf48` | **INT_OR** | `(unique, 0x74900, 1)` | `(unique, 0x10000015, 1), (unique, 0x10000016, 1)` | Bitwise OR |
| 49 | `0x54cf4c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 50 | `0x54cf4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1)` | Store value to memory address |
| 51 | `0x54cf4c` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x54cf50` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000066, 8)` | Load value from memory address |
| 53 | `0x54cf50` | **PTRSUB** | `(unique, 0x10000066, 8)` | `(unique, 0x10000106, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x54cf54` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 55 | `0x54cf54` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 56 | `0x54cf54` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000106, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x54cf5c` | **PTRADD** | `(unique, 0x1000010f, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8), (const, 0x58, 8)` | Pointer arithmetic with element-size scaling |
| 58 | `0x54cf5c` | **CAST** | `(register, 0x4098, 8)` | `(unique, 0x1000010f, 8)` | Type cast without changing bit representation |
| 59 | `0x54cf60` | **BRANCH** | `` | `(ram, 0x54cf68, 1)` | Unconditional jump to target address |
| 60 | `0x54cf64` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 61 | `0x54cf68` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (register, 0x4098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x54cf68` | **MULTIEQUAL** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x54cf6c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 64 | `0x54cf6c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x54cf70` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 66 | `0x54cf70` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x54cf74` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 68 | `0x54cf74` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x54cf8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000117, 8), (const, 0xffff, 2)` | Store value to memory address |
| 70 | `0x54cf8c` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x54cf8c` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x4098, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 72 | `0x54cf8c` | **PTRSUB** | `(unique, 0x10000096, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x54cf8c` | **CAST** | `(unique, 0x10000117, 8)` | `(unique, 0x10000096, 8)` | Type cast without changing bit representation |
| 74 | `0x54cf94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000009e, 8), (unique, 0x1000011f, 8)` | Store value to memory address |
| 75 | `0x54cf94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000ee, 8), (const, 0x0, 4)` | Store value to memory address |
| 76 | `0x54cf94` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x54cf94` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x54cf94` | **PTRSUB** | `(unique, 0x10000026, 8)` | `(const, 0x0, 8), (const, 0x92d1b8, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x54cf94` | **PTRSUB** | `(unique, 0x1000009e, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x54cf94` | **PTRSUB** | `(unique, 0x100000ee, 8)` | `(register, 0x4098, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x54cf94` | **PTRSUB** | `(unique, 0x100000f6, 8)` | `(register, 0x4098, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x54cf94` | **PTRSUB** | `(unique, 0x100000fe, 8)` | `(register, 0x4098, 8), (const, 0xd, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x54cf94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000f6, 8), (const, 0x0, 1)` | Store value to memory address |
| 84 | `0x54cf94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000127, 8), (const, 0xc801, 3)` | Store value to memory address |
| 85 | `0x54cf94` | **CAST** | `(unique, 0x1000011f, 8)` | `(unique, 0x10000026, 8)` | Type cast without changing bit representation |
| 86 | `0x54cf94` | **CAST** | `(unique, 0x10000127, 8)` | `(unique, 0x100000fe, 8)` | Type cast without changing bit representation |
| 87 | `0x54cf98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000012f, 8), (register, 0x4040, 8)` | Store value to memory address |
| 88 | `0x54cf98` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x54cf98` | **PTRADD** | `(unique, 0x100000ae, 8)` | `(register, 0x4098, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 90 | `0x54cf98` | **PTRSUB** | `(register, 0x4008, 8)` | `(unique, 0x100000ae, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x54cf98` | **CAST** | `(unique, 0x1000012f, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 92 | `0x54cf9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000137, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 93 | `0x54cf9c` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x54cf9c` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4098, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 95 | `0x54cf9c` | **PTRSUB** | `(unique, 0x100000c6, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x54cf9c` | **CAST** | `(unique, 0x10000137, 8)` | `(unique, 0x100000c6, 8)` | Type cast without changing bit representation |
| 97 | `0x54cfa0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 98 | `0x54cfa0` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x54cfa0` | **PTRADD** | `(unique, 0x100000ce, 8)` | `(register, 0x4098, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 100 | `0x54cfa0` | **PTRSUB** | `(unique, 0x100000d6, 8)` | `(unique, 0x100000ce, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x54cfa0` | **INT_ADD** | `(unique, 0x10000147, 8)` | `(unique, 0x1000013f, 8), (const, 0x4, 8)` | Integer addition |
| 102 | `0x54cfa0` | **CAST** | `(unique, 0x1000013f, 8)` | `(unique, 0x100000d6, 8)` | Type cast without changing bit representation |
| 103 | `0x54cfa0` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000147, 8)` | Type cast without changing bit representation |
| 104 | `0x54cfa4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 105 | `0x54cfa4` | **CBRANCH** | `` | `(ram, 0x54cfb0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 106 | `0x54cfac` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x1000014f, 8), (unique, 0x10000157, 8)` | Direct function call |
| 107 | `0x54cfac` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0xad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x54cfac` | **CAST** | `(unique, 0x1000014f, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 109 | `0x54cfac` | **CAST** | `(unique, 0x10000157, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 110 | `0x54cfb0` | **MULTIEQUAL** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 111 | `0x54cfb4` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 112 | `0x54cfbc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 113 | `0x54cfbc` | **COPY** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8)` | Direct copy/assignment of a value |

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
| bVar3 | (unique, 0x4a300, 1) | ? | — | 93 | 109 | 16 |
| bVar3 | (unique, 0x4b700, 1) | ? | — | 69 | 434 | 365 |
| pCVar4 | (unique, 0x10000106, 8) | ? | — | 402 | 433 | 31 |
| iVar1 | (unique, 0x47c00, 4) | ? | — | 24 | 42 | 18 |
| bVar2 | (unique, 0x4a100, 1) | ? | — | 131 | 166 | 35 |
| bVar2 | (unique, 0x10000021, 1) | ? | — | 58 | 379 | 321 |
| bVar2 | (unique, 0x10000022, 1) | ? | — | 378 | 379 | 1 |
| bVar2 | (unique, 0x10000023, 1) | ? | — | 379 | 380 | 1 |
| bVar2 | (unique, 0x10000024, 1) | ? | — | 378 | 381 | 3 |
| this | (register, 0x4000, 8) | ? | — | 409 | 411 | 2 |
| pCVar6 | (register, 0x4098, 8) | ? | — | 180 | 430 | 250 |
| pCVar6 | (register, 0x4098, 8) | ? | — | 330 | 435 | 105 |
| pCVar6 | (register, 0x4098, 8) | ? | — | 186 | 330 | 144 |
| this_00 | (register, 0x4040, 8) | ? | — | 129 | 443 | 314 |
| iVar5 | (unique, 0x22f00, 4) | ? | — | 34 | 341 | 307 |
| iVar5 | (unique, 0x48000, 4) | ? | — | 27 | 340 | 313 |
| iVar5 | (unique, 0x48f00, 4) | ? | — | 134 | 168 | 34 |
| iVar5 | (register, 0x4050, 4) | ? | — | 34 | 340 | 306 |
| iVar5 | (register, 0x4050, 4) | ? | — | 340 | 425 | 85 |
| iVar5 | (register, 0x4050, 4) | ? | — | 341 | 342 | 1 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CEventDeadPed * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CEventDeadPed * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar2 | (unique, 0x10000021, 1) | 0x54cefc | CBRANCH@0x54cf10, MULTIEQUAL@0x54cf1c |
| bVar2 | (unique, 0x10000022, 1) | 0x54cf1c | MULTIEQUAL@0x54cefc |
| pCVar6 | (register, 0x4098, 8) | 0x54cf68 | PTRADD@0x54cf8c, PTRSUB@0x54cf94, PTRSUB@0x54cf94, PTRSUB@0x54cf94, PTRSUB@0x54cf94, PT... |
| iVar5 | (register, 0x4050, 4) | 0x54cefc | INT_ADD@0x54cefc |
| iVar5 | (register, 0x4050, 4) | 0x54cf1c | MULTIEQUAL@0x54cefc, INT_SEXT@0x54cf20, INT_SEXT@0x54cf20 |

### SSA Def-Use Graph

Nodes: 20 | Edges: 64

## Decompiler AST

Nodes: 239 | Edges: 238

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x54cedc | — |
| block_1 | BlockNode | B1 | 0x54cefc | — |
| block_2 | BlockNode | B2 | 0x54cf0c | — |
| block_3 | BlockNode | B3 | 0x54cf64 | — |
| block_4 | BlockNode | B4 | 0x54cf14 | — |
| block_5 | BlockNode | B5 | 0x54cf1c | — |
| block_6 | BlockNode | B6 | 0x54cf2c | — |
| block_7 | BlockNode | B7 | 0x54cf68 | — |
| block_8 | BlockNode | B8 | 0x54cfa8 | — |
| block_9 | BlockNode | B9 | 0x54cfb0 | — |
| stmt_0 | StmtNode | assignment | 0x54cedc | 0 |
| expr_1 | ExprNode | (unique, 0x10000106, 8) (ram, 0xcc3bf0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x54cef0 | 1 |
| expr_3 | ExprNode | (unique, 0x10000024, 1) (const, 0x0, 1) | — | — |
| stmt_4 | StmtNode | load | 0x54cef8 | 2 |
| expr_5 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_6 | StmtNode | load | 0x54cef8 | 3 |
| expr_7 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x54cef8 | 4 |
| expr_9 | ExprNode | (unique, 0xef00, 8) (ram, 0xcc3bf0, 8), (const, 0x10, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x54cef8 | 5 |
| expr_11 | ExprNode | (unique, 0x47f00, 8) (ram, 0xcc3bf0, 8), (const, 0x14, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x54cefc | 6 |
| expr_13 | ExprNode | (unique, 0x22f00, 4) (register, 0x4050, 4), (const, 0x1, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x54cefc | 7 |
| expr_15 | ExprNode | (register, 0x4050, 4) (unique, 0x48000, 4), (register, 0x4050, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x54cefc | 8 |
| expr_17 | ExprNode | (unique, 0x10000021, 1) (unique, 0x10000024, 1), (unique, 0x10000022, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x54cefc | 9 |
| expr_19 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x54cf00 | 10 |
| expr_21 | ExprNode | (register, 0x108, 1) (unique, 0x22f00, 4), (unique, 0x47c00, 4) | — | — |
| stmt_22 | StmtNode | store | 0x54cf04 | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x54cf04 | 12 |
| expr_25 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0x30, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x54cf04 | 13 |
| expr_27 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000106, 8), (const, 0x14, 8) | — | — |
| stmt_28 | StmtNode | branch | 0x54cf08 | 14 |
| expr_29 | ExprNode | None (ram, 0x54cf1c, 1), (register, 0x108, 1) | — | — |
| stmt_30 | StmtNode | store | 0x54cf0c | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x54cf0c | 16 |
| expr_33 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0x35, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x54cf0c | 17 |
| expr_35 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000106, 8), (const, 0x14, 8) | — | — |
| stmt_36 | StmtNode | branch | 0x54cf10 | 18 |
| expr_37 | ExprNode | None (ram, 0x54cf64, 1), (unique, 0x10000021, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x54cf14 | 19 |
| expr_39 | ExprNode | (register, 0x4050, 4) (const, 0x0, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x54cf18 | 20 |
| expr_41 | ExprNode | (unique, 0x10000023, 1) (const, 0x1, 1) | — | — |
| stmt_42 | StmtNode | load | 0x54cf1c | 21 |
| expr_43 | ExprNode | (register, 0x4060, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x54cf1c | 22 |
| expr_45 | ExprNode | (register, 0x4050, 4) (unique, 0x22f00, 4), (register, 0x4050, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x54cf1c | 23 |
| expr_47 | ExprNode | (unique, 0x10000022, 1) (unique, 0x10000021, 1), (unique, 0x10000023, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x54cf1c | 24 |
| expr_49 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x54cf1c | 25 |
| expr_51 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000106, 8), (const, 0x8, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x54cf20 | 26 |
| expr_53 | ExprNode | (register, 0x4068, 8) (register, 0x4050, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x54cf20 | 27 |
| expr_55 | ExprNode | (register, 0x4068, 8) (register, 0x4050, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x54cf24 | 28 |
| expr_57 | ExprNode | (unique, 0xe300, 8) (register, 0x4060, 8), (register, 0x4068, 8), (const, 0x1... | — | — |
| stmt_58 | StmtNode | load | 0x54cf24 | 29 |
| expr_59 | ExprNode | (unique, 0x4b700, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x54cf28 | 30 |
| expr_61 | ExprNode | (unique, 0x30c00, 1) (const, 0xff, 1), (unique, 0x1000010e, 1) | — | — |
| stmt_62 | StmtNode | branch | 0x54cf28 | 31 |
| expr_63 | ExprNode | None (ram, 0x54cefc, 1), (unique, 0x30c00, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x54cf28 | 32 |
| expr_65 | ExprNode | (unique, 0x1000010e, 1) (unique, 0x4b700, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x54cf2c | 33 |
| expr_67 | ExprNode | (unique, 0x24300, 1) (unique, 0x4b700, 1), (const, 0x7f, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x54cf30 | 34 |
| expr_69 | ExprNode | (unique, 0xe300, 8) (register, 0x4060, 8), (register, 0x4068, 8), (const, 0x1... | — | — |
| stmt_70 | StmtNode | store | 0x54cf30 | 35 |
| expr_71 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x24300, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x54cf30 | 36 |
| expr_73 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0x53, 4) | — | — |
| stmt_74 | StmtNode | load | 0x54cf34 | 37 |
| expr_75 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x54cf34 | 38 |
| expr_77 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000106, 8), (const, 0x8, 8) | — | — |
| stmt_78 | StmtNode | load | 0x54cf38 | 39 |
| expr_79 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x54cf38 | 40 |
| expr_81 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000106, 8), (const, 0x14, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x54cf38 | 41 |
| expr_83 | ExprNode | (register, 0x4050, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x54cf38 | 42 |
| expr_85 | ExprNode | (register, 0x4050, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x54cf3c | 43 |
| expr_87 | ExprNode | (unique, 0xe300, 8) (register, 0x4048, 8), (register, 0x4050, 8), (const, 0x1... | — | — |
| stmt_88 | StmtNode | load | 0x54cf3c | 44 |
| expr_89 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x54cf40 | 45 |
| expr_91 | ExprNode | (unique, 0x10000019, 1) (unique, 0x4a300, 1), (const, 0x1, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x54cf48 | 46 |
| expr_93 | ExprNode | (unique, 0x10000016, 1) (unique, 0x10000019, 1), (const, 0x7f, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x54cf48 | 47 |
| expr_95 | ExprNode | (unique, 0x10000015, 1) (unique, 0x4a300, 1), (const, 0x80, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x54cf48 | 48 |
| expr_97 | ExprNode | (unique, 0x74900, 1) (unique, 0x10000015, 1), (unique, 0x10000016, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x54cf4c | 49 |
| expr_99 | ExprNode | (unique, 0xe300, 8) (register, 0x4048, 8), (register, 0x4050, 8), (const, 0x1... | — | — |
| stmt_100 | StmtNode | store | 0x54cf4c | 50 |
| expr_101 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x54cf4c | 51 |
| expr_103 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0x75, 4) | — | — |
| stmt_104 | StmtNode | load | 0x54cf50 | 52 |
| expr_105 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000066, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x54cf50 | 53 |
| expr_107 | ExprNode | (unique, 0x10000066, 8) (unique, 0x10000106, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | load | 0x54cf54 | 54 |
| expr_109 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x54cf54 | 55 |
| expr_111 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x54cf54 | 56 |
| expr_113 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000106, 8), (const, 0x14, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x54cf5c | 57 |
| expr_115 | ExprNode | (unique, 0x1000010f, 8) (register, 0x4048, 8), (register, 0x4040, 8), (const,... | — | — |
| stmt_116 | StmtNode | assignment | 0x54cf5c | 58 |
| expr_117 | ExprNode | (register, 0x4098, 8) (unique, 0x1000010f, 8) | — | — |
| stmt_118 | StmtNode | branch | 0x54cf60 | 59 |
| expr_119 | ExprNode | None (ram, 0x54cf68, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x54cf64 | 60 |
| expr_121 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x54cf68 | 61 |
| expr_123 | ExprNode | (register, 0x4098, 8) (register, 0x4098, 8), (register, 0x4098, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x54cf68 | 62 |
| expr_125 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8) | — | — |
| stmt_126 | StmtNode | load | 0x54cf6c | 63 |
| expr_127 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x54cf6c | 64 |
| expr_129 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_130 | StmtNode | load | 0x54cf70 | 65 |
| expr_131 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x54cf70 | 66 |
| expr_133 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_134 | StmtNode | load | 0x54cf74 | 67 |
| expr_135 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x54cf74 | 68 |
| expr_137 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x24, 8) | — | — |
| stmt_138 | StmtNode | store | 0x54cf8c | 69 |
| expr_139 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000117, 8), (const, 0xffff, 2) | — | — |
| stmt_140 | StmtNode | assignment | 0x54cf8c | 70 |
| expr_141 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0x93, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x54cf8c | 71 |
| expr_143 | ExprNode | (unique, 0xbe00, 8) (register, 0x4098, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x54cf8c | 72 |
| expr_145 | ExprNode | (unique, 0x10000096, 8) (unique, 0xbe00, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x54cf8c | 73 |
| expr_147 | ExprNode | (unique, 0x10000117, 8) (unique, 0x10000096, 8) | — | — |
| stmt_148 | StmtNode | store | 0x54cf94 | 74 |
| expr_149 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000009e, 8), (unique, 0x1000011f, 8) | — | — |
| stmt_150 | StmtNode | store | 0x54cf94 | 75 |
| expr_151 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000ee, 8), (const, 0x0, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x54cf94 | 76 |
| expr_153 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0x9e, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x54cf94 | 77 |
| expr_155 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0xa0, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x54cf94 | 78 |
| expr_157 | ExprNode | (unique, 0x10000026, 8) (const, 0x0, 8), (const, 0x92d1b8, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x54cf94 | 79 |
| expr_159 | ExprNode | (unique, 0x1000009e, 8) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x54cf94 | 80 |
| expr_161 | ExprNode | (unique, 0x100000ee, 8) (register, 0x4098, 8), (const, 0x8, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x54cf94 | 81 |
| expr_163 | ExprNode | (unique, 0x100000f6, 8) (register, 0x4098, 8), (const, 0xc, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x54cf94 | 82 |
| expr_165 | ExprNode | (unique, 0x100000fe, 8) (register, 0x4098, 8), (const, 0xd, 8) | — | — |
| stmt_166 | StmtNode | store | 0x54cf94 | 83 |
| expr_167 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000f6, 8), (const, 0x0, 1) | — | — |
| stmt_168 | StmtNode | store | 0x54cf94 | 84 |
| expr_169 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000127, 8), (const, 0xc801, 3) | — | — |
| stmt_170 | StmtNode | assignment | 0x54cf94 | 85 |
| expr_171 | ExprNode | (unique, 0x1000011f, 8) (unique, 0x10000026, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x54cf94 | 86 |
| expr_173 | ExprNode | (unique, 0x10000127, 8) (unique, 0x100000fe, 8) | — | — |
| stmt_174 | StmtNode | store | 0x54cf98 | 87 |
| expr_175 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000012f, 8), (register, 0x4040, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x54cf98 | 88 |
| expr_177 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0xa3, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x54cf98 | 89 |
| expr_179 | ExprNode | (unique, 0x100000ae, 8) (register, 0x4098, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x54cf98 | 90 |
| expr_181 | ExprNode | (register, 0x4008, 8) (unique, 0x100000ae, 8), (const, 0x8, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x54cf98 | 91 |
| expr_183 | ExprNode | (unique, 0x1000012f, 8) (register, 0x4008, 8) | — | — |
| stmt_184 | StmtNode | store | 0x54cf9c | 92 |
| expr_185 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000137, 8), (unique, 0x4a100, 1) | — | — |
| stmt_186 | StmtNode | assignment | 0x54cf9c | 93 |
| expr_187 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0xa6, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x54cf9c | 94 |
| expr_189 | ExprNode | (unique, 0xbc00, 8) (register, 0x4098, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x54cf9c | 95 |
| expr_191 | ExprNode | (unique, 0x100000c6, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x54cf9c | 96 |
| expr_193 | ExprNode | (unique, 0x10000137, 8) (unique, 0x100000c6, 8) | — | — |
| stmt_194 | StmtNode | store | 0x54cfa0 | 97 |
| expr_195 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x54cfa0 | 98 |
| expr_197 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0xa8, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x54cfa0 | 99 |
| expr_199 | ExprNode | (unique, 0x100000ce, 8) (register, 0x4098, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x54cfa0 | 100 |
| expr_201 | ExprNode | (unique, 0x100000d6, 8) (unique, 0x100000ce, 8), (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x54cfa0 | 101 |
| expr_203 | ExprNode | (unique, 0x10000147, 8) (unique, 0x1000013f, 8), (const, 0x4, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x54cfa0 | 102 |
| expr_205 | ExprNode | (unique, 0x1000013f, 8) (unique, 0x100000d6, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x54cfa0 | 103 |
| expr_207 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000147, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x54cfa4 | 104 |
| expr_209 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | branch | 0x54cfa4 | 105 |
| expr_211 | ExprNode | None (ram, 0x54cfb0, 1), (unique, 0x31600, 1) | — | — |
| stmt_212 | StmtNode | call | 0x54cfac | 106 |
| expr_213 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x1000014f, 8), (unique, 0x10000157, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x54cfac | 107 |
| expr_215 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0xad, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x54cfac | 108 |
| expr_217 | ExprNode | (unique, 0x1000014f, 8) (register, 0x4040, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x54cfac | 109 |
| expr_219 | ExprNode | (unique, 0x10000157, 8) (register, 0x4008, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x54cfb0 | 110 |
| expr_221 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x54cfb4 | 111 |
| expr_223 | ExprNode | (register, 0x4000, 8) (register, 0x4098, 8) | — | — |
| stmt_224 | StmtNode | return | 0x54cfbc | 112 |
| expr_225 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x54cfbc | 113 |
| expr_227 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x54cedc | (unique, 0x10000106, 8) = copy((ram, 0xcc3bf0, 8)) | (unique, 0x10000106, 8) | (ram, 0xcc3bf0, 8) | inferred |
| 1 | 0x54cef0 | (unique, 0x10000024, 1) = copy((const, 0x0, 1)) | (unique, 0x10000024, 1) | (const, 0x0, 1) | inferred |
| 2 | 0x54cef8 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 3 | 0x54cef8 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 4 | 0x54cef8 | (unique, 0xef00, 8) = ptrsub((ram, 0xcc3bf0, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (ram, 0xcc3bf0, 8), (const, 0x10, 8) | inferred |
| 5 | 0x54cef8 | (unique, 0x47f00, 8) = ptrsub((ram, 0xcc3bf0, 8), (const, 0x14, 8)) | (unique, 0x47f00, 8) | (ram, 0xcc3bf0, 8), (const, 0x14, 8) | inferred |
| 6 | 0x54cefc | (unique, 0x22f00, 4) = (register, 0x4050, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4050, 4), (const, 0x1, 4) | exact |
| 7 | 0x54cefc | (register, 0x4050, 4) = phi((unique, 0x48000, 4), (register, 0x4050, 4)) | (register, 0x4050, 4) | (unique, 0x48000, 4), (register, 0x4050, 4) | inferred |
| 8 | 0x54cefc | (unique, 0x10000021, 1) = phi((unique, 0x10000024, 1), (unique, 0x10000022, 1)) | (unique, 0x10000021, 1) | (unique, 0x10000024, 1), (unique, 0x10000022, 1) | inferred |
| 9 | 0x54cefc | (ram, 0xcc3bf0, 8) = phi((ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8) | inferred |
| 10 | 0x54cf00 | (register, 0x108, 1) = int_equal((unique, 0x22f00, 4), (unique, 0x47c00, 4)) | (register, 0x108, 1) | (unique, 0x22f00, 4), (unique, 0x47c00, 4) | inferred |
| 11 | 0x54cf04 | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 12 | 0x54cf04 | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0x30, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0x30, 4) | inferred |
| 13 | 0x54cf04 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000106, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x10000106, 8), (const, 0x14, 8) | inferred |
| 14 | 0x54cf08 | if ((register, 0x108, 1)) goto (ram, 0x54cf1c, 1) |  | (ram, 0x54cf1c, 1), (register, 0x108, 1) | inferred |
| 15 | 0x54cf0c | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 16 | 0x54cf0c | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0x35, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0x35, 4) | inferred |
| 17 | 0x54cf0c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000106, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x10000106, 8), (const, 0x14, 8) | inferred |
| 18 | 0x54cf10 | if ((unique, 0x10000021, 1)) goto (ram, 0x54cf64, 1) |  | (ram, 0x54cf64, 1), (unique, 0x10000021, 1) | inferred |
| 19 | 0x54cf14 | (register, 0x4050, 4) = copy((const, 0x0, 4)) | (register, 0x4050, 4) | (const, 0x0, 4) | inferred |
| 20 | 0x54cf18 | (unique, 0x10000023, 1) = copy((const, 0x1, 1)) | (unique, 0x10000023, 1) | (const, 0x1, 1) | inferred |
| 21 | 0x54cf1c | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 22 | 0x54cf1c | (register, 0x4050, 4) = phi((unique, 0x22f00, 4), (register, 0x4050, 4)) | (register, 0x4050, 4) | (unique, 0x22f00, 4), (register, 0x4050, 4) | inferred |
| 23 | 0x54cf1c | (unique, 0x10000022, 1) = phi((unique, 0x10000021, 1), (unique, 0x10000023, 1)) | (unique, 0x10000022, 1) | (unique, 0x10000021, 1), (unique, 0x10000023, 1) | inferred |
| 24 | 0x54cf1c | (ram, 0xcc3bf0, 8) = phi((ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8) | inferred |
| 25 | 0x54cf1c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000106, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000106, 8), (const, 0x8, 8) | inferred |
| 26 | 0x54cf20 | (register, 0x4068, 8) = int_sext((register, 0x4050, 4)) | (register, 0x4068, 8) | (register, 0x4050, 4) | inferred |
| 27 | 0x54cf20 | (register, 0x4068, 8) = int_sext((register, 0x4050, 4)) | (register, 0x4068, 8) | (register, 0x4050, 4) | inferred |
| 28 | 0x54cf24 | (unique, 0xe300, 8) = ptradd((register, 0x4060, 8), (register, 0x4068, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4060, 8), (register, 0x4068, 8), (const, 0x1, 8) | inferred |
| 29 | 0x54cf24 | (unique, 0x4b700, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b700, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 30 | 0x54cf28 | (unique, 0x30c00, 1) = int_sless((const, 0xff, 1), (unique, 0x1000010e, 1)) | (unique, 0x30c00, 1) | (const, 0xff, 1), (unique, 0x1000010e, 1) | inferred |
| 31 | 0x54cf28 | if ((unique, 0x30c00, 1)) goto (ram, 0x54cefc, 1) |  | (ram, 0x54cefc, 1), (unique, 0x30c00, 1) | inferred |
| 32 | 0x54cf28 | (unique, 0x1000010e, 1) = cast((unique, 0x4b700, 1)) | (unique, 0x1000010e, 1) | (unique, 0x4b700, 1) | inferred |
| 33 | 0x54cf2c | (unique, 0x24300, 1) = int_and((unique, 0x4b700, 1), (const, 0x7f, 1)) | (unique, 0x24300, 1) | (unique, 0x4b700, 1), (const, 0x7f, 1) | inferred |
| 34 | 0x54cf30 | (unique, 0xe300, 8) = ptradd((register, 0x4060, 8), (register, 0x4068, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4060, 8), (register, 0x4068, 8), (const, 0x1, 8) | inferred |
| 35 | 0x54cf30 | *((unique, 0xe300, 8)) = (unique, 0x24300, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x24300, 1) | exact |
| 36 | 0x54cf30 | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0x53, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0x53, 4) | inferred |
| 37 | 0x54cf34 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 38 | 0x54cf34 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000106, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000106, 8), (const, 0x8, 8) | inferred |
| 39 | 0x54cf38 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 40 | 0x54cf38 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000106, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x10000106, 8), (const, 0x14, 8) | inferred |
| 41 | 0x54cf38 | (register, 0x4050, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4050, 8) | (unique, 0x4cd00, 4) | inferred |
| 42 | 0x54cf38 | (register, 0x4050, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4050, 8) | (unique, 0x4cd00, 4) | inferred |
| 43 | 0x54cf3c | (unique, 0xe300, 8) = ptradd((register, 0x4048, 8), (register, 0x4050, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (register, 0x4050, 8), (const, 0x1, 8) | inferred |
| 44 | 0x54cf3c | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 45 | 0x54cf40 | (unique, 0x10000019, 1) = (unique, 0x4a300, 1) + (const, 0x1, 1) | (unique, 0x10000019, 1) | (unique, 0x4a300, 1), (const, 0x1, 1) | exact |
| 46 | 0x54cf48 | (unique, 0x10000016, 1) = int_and((unique, 0x10000019, 1), (const, 0x7f, 1)) | (unique, 0x10000016, 1) | (unique, 0x10000019, 1), (const, 0x7f, 1) | inferred |
| 47 | 0x54cf48 | (unique, 0x10000015, 1) = int_and((unique, 0x4a300, 1), (const, 0x80, 1)) | (unique, 0x10000015, 1) | (unique, 0x4a300, 1), (const, 0x80, 1) | inferred |
| 48 | 0x54cf48 | (unique, 0x74900, 1) = int_or((unique, 0x10000015, 1), (unique, 0x10000016, 1)) | (unique, 0x74900, 1) | (unique, 0x10000015, 1), (unique, 0x10000016, 1) | inferred |
| 49 | 0x54cf4c | (unique, 0xe300, 8) = ptradd((register, 0x4048, 8), (register, 0x4050, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (register, 0x4050, 8), (const, 0x1, 8) | inferred |
| 50 | 0x54cf4c | *((unique, 0xe300, 8)) = (unique, 0x74900, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1) | exact |
| 51 | 0x54cf4c | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0x75, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0x75, 4) | inferred |
| 52 | 0x54cf50 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000066, 8) | exact |
| 53 | 0x54cf50 | (unique, 0x10000066, 8) = ptrsub((unique, 0x10000106, 8), (const, 0x0, 8)) | (unique, 0x10000066, 8) | (unique, 0x10000106, 8), (const, 0x0, 8) | inferred |
| 54 | 0x54cf54 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 55 | 0x54cf54 | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 56 | 0x54cf54 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000106, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x10000106, 8), (const, 0x14, 8) | inferred |
| 57 | 0x54cf5c | (unique, 0x1000010f, 8) = ptradd((register, 0x4048, 8), (register, 0x4040, 8), (const, 0x58, 8)) | (unique, 0x1000010f, 8) | (register, 0x4048, 8), (register, 0x4040, 8), (const, 0x58, 8) | inferred |
| 58 | 0x54cf5c | (register, 0x4098, 8) = cast((unique, 0x1000010f, 8)) | (register, 0x4098, 8) | (unique, 0x1000010f, 8) | inferred |
| 59 | 0x54cf60 | branch((ram, 0x54cf68, 1)) |  | (ram, 0x54cf68, 1) | inferred |
| 60 | 0x54cf64 | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 61 | 0x54cf68 | (register, 0x4098, 8) = phi((register, 0x4098, 8), (register, 0x4098, 8)) | (register, 0x4098, 8) | (register, 0x4098, 8), (register, 0x4098, 8) | inferred |
| 62 | 0x54cf68 | (ram, 0xcc3bf0, 8) = phi((ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8) | inferred |
| 63 | 0x54cf6c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 64 | 0x54cf6c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 65 | 0x54cf70 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 66 | 0x54cf70 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 67 | 0x54cf74 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 68 | 0x54cf74 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x24, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x24, 8) | inferred |
| 69 | 0x54cf8c | *((unique, 0x10000117, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x10000117, 8), (const, 0xffff, 2) | exact |
| 70 | 0x54cf8c | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0x93, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0x93, 4) | inferred |
| 71 | 0x54cf8c | (unique, 0xbe00, 8) = ptradd((register, 0x4098, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xbe00, 8) | (register, 0x4098, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 72 | 0x54cf8c | (unique, 0x10000096, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x10000096, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 73 | 0x54cf8c | (unique, 0x10000117, 8) = cast((unique, 0x10000096, 8)) | (unique, 0x10000117, 8) | (unique, 0x10000096, 8) | inferred |
| 74 | 0x54cf94 | *((unique, 0x1000009e, 8)) = (unique, 0x1000011f, 8) |  | (const, 0x1b1, 4), (unique, 0x1000009e, 8), (unique, 0x1000011f, 8) | exact |
| 75 | 0x54cf94 | *((unique, 0x100000ee, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100000ee, 8), (const, 0x0, 4) | exact |
| 76 | 0x54cf94 | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0x9e, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0x9e, 4) | inferred |
| 77 | 0x54cf94 | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0xa0, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0xa0, 4) | inferred |
| 78 | 0x54cf94 | (unique, 0x10000026, 8) = ptrsub((const, 0x0, 8), (const, 0x92d1b8, 8)) | (unique, 0x10000026, 8) | (const, 0x0, 8), (const, 0x92d1b8, 8) | inferred |
| 79 | 0x54cf94 | (unique, 0x1000009e, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x1000009e, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 80 | 0x54cf94 | (unique, 0x100000ee, 8) = ptrsub((register, 0x4098, 8), (const, 0x8, 8)) | (unique, 0x100000ee, 8) | (register, 0x4098, 8), (const, 0x8, 8) | inferred |
| 81 | 0x54cf94 | (unique, 0x100000f6, 8) = ptrsub((register, 0x4098, 8), (const, 0xc, 8)) | (unique, 0x100000f6, 8) | (register, 0x4098, 8), (const, 0xc, 8) | inferred |
| 82 | 0x54cf94 | (unique, 0x100000fe, 8) = ptrsub((register, 0x4098, 8), (const, 0xd, 8)) | (unique, 0x100000fe, 8) | (register, 0x4098, 8), (const, 0xd, 8) | inferred |
| 83 | 0x54cf94 | *((unique, 0x100000f6, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100000f6, 8), (const, 0x0, 1) | exact |
| 84 | 0x54cf94 | *((unique, 0x10000127, 8)) = (const, 0xc801, 3) |  | (const, 0x1b1, 4), (unique, 0x10000127, 8), (const, 0xc801, 3) | exact |
| 85 | 0x54cf94 | (unique, 0x1000011f, 8) = cast((unique, 0x10000026, 8)) | (unique, 0x1000011f, 8) | (unique, 0x10000026, 8) | inferred |
| 86 | 0x54cf94 | (unique, 0x10000127, 8) = cast((unique, 0x100000fe, 8)) | (unique, 0x10000127, 8) | (unique, 0x100000fe, 8) | inferred |
| 87 | 0x54cf98 | *((unique, 0x1000012f, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0x1000012f, 8), (register, 0x4040, 8) | exact |
| 88 | 0x54cf98 | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0xa3, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0xa3, 4) | inferred |
| 89 | 0x54cf98 | (unique, 0x100000ae, 8) = ptradd((register, 0x4098, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x100000ae, 8) | (register, 0x4098, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 90 | 0x54cf98 | (register, 0x4008, 8) = ptrsub((unique, 0x100000ae, 8), (const, 0x8, 8)) | (register, 0x4008, 8) | (unique, 0x100000ae, 8), (const, 0x8, 8) | inferred |
| 91 | 0x54cf98 | (unique, 0x1000012f, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000012f, 8) | (register, 0x4008, 8) | inferred |
| 92 | 0x54cf9c | *((unique, 0x10000137, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0x10000137, 8), (unique, 0x4a100, 1) | exact |
| 93 | 0x54cf9c | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0xa6, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0xa6, 4) | inferred |
| 94 | 0x54cf9c | (unique, 0xbc00, 8) = ptradd((register, 0x4098, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (register, 0x4098, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 95 | 0x54cf9c | (unique, 0x100000c6, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x100000c6, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 96 | 0x54cf9c | (unique, 0x10000137, 8) = cast((unique, 0x100000c6, 8)) | (unique, 0x10000137, 8) | (unique, 0x100000c6, 8) | inferred |
| 97 | 0x54cfa0 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 98 | 0x54cfa0 | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0xa8, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0xa8, 4) | inferred |
| 99 | 0x54cfa0 | (unique, 0x100000ce, 8) = ptradd((register, 0x4098, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x100000ce, 8) | (register, 0x4098, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 100 | 0x54cfa0 | (unique, 0x100000d6, 8) = ptrsub((unique, 0x100000ce, 8), (const, 0x0, 8)) | (unique, 0x100000d6, 8) | (unique, 0x100000ce, 8), (const, 0x0, 8) | inferred |
| 101 | 0x54cfa0 | (unique, 0x10000147, 8) = (unique, 0x1000013f, 8) + (const, 0x4, 8) | (unique, 0x10000147, 8) | (unique, 0x1000013f, 8), (const, 0x4, 8) | exact |
| 102 | 0x54cfa0 | (unique, 0x1000013f, 8) = cast((unique, 0x100000d6, 8)) | (unique, 0x1000013f, 8) | (unique, 0x100000d6, 8) | inferred |
| 103 | 0x54cfa0 | (unique, 0xc000, 8) = cast((unique, 0x10000147, 8)) | (unique, 0xc000, 8) | (unique, 0x10000147, 8) | inferred |
| 104 | 0x54cfa4 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 105 | 0x54cfa4 | if ((unique, 0x31600, 1)) goto (ram, 0x54cfb0, 1) |  | (ram, 0x54cfb0, 1), (unique, 0x31600, 1) | inferred |
| 106 | 0x54cfac | (ram, 0x325aa0, 8)((unique, 0x1000014f, 8), (unique, 0x10000157, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x1000014f, 8), (unique, 0x10000157, 8) | inferred |
| 107 | 0x54cfac | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0xad, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0xad, 4) | inferred |
| 108 | 0x54cfac | (unique, 0x1000014f, 8) = cast((register, 0x4040, 8)) | (unique, 0x1000014f, 8) | (register, 0x4040, 8) | inferred |
| 109 | 0x54cfac | (unique, 0x10000157, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000157, 8) | (register, 0x4008, 8) | inferred |
| 110 | 0x54cfb0 | (ram, 0xcc3bf0, 8) = phi((ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8) | inferred |
| 111 | 0x54cfb4 | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 112 | 0x54cfbc | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 113 | 0x54cfbc | (ram, 0xcc3bf0, 8) = copy((ram, 0xcc3bf0, 8)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x54cedc\n0x54cef8"]
    BB1["Block 1\n0x54cefc\n0x54cf08"]
    BB2["Block 2\n0x54cf0c\n0x54cf10"]
    BB3["Block 3\n0x54cf64\n0x54cf64"]
    BB4["Block 4\n0x54cf14\n0x54cf18"]
    BB5["Block 5\n0x54cf1c\n0x54cf28"]
    BB6["Block 6\n0x54cf2c\n0x54cf60"]
    BB7["Block 7\n0x54cf68\n0x54cfa4"]
    BB8["Block 8\n0x54cfa8\n0x54cfac"]
    BB9["Block 9\n0x54cfb0\n0x54cfbc"]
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
| 0 | 0x54cedc | 0x54cef8 | 0 | 1 |
| 1 | 0x54cefc | 0x54cf08 | 2 | 2 |
| 2 | 0x54cf0c | 0x54cf10 | 1 | 2 |
| 3 | 0x54cf64 | 0x54cf64 | 1 | 1 |
| 4 | 0x54cf14 | 0x54cf18 | 1 | 1 |
| 5 | 0x54cf1c | 0x54cf28 | 2 | 2 |
| 6 | 0x54cf2c | 0x54cf60 | 1 | 1 |
| 7 | 0x54cf68 | 0x54cfa4 | 2 | 2 |
| 8 | 0x54cfa8 | 0x54cfac | 1 | 1 |
| 9 | 0x54cfb0 | 0x54cfbc | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 10 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x54cedc\n0x54cefb"]
    BB1["Block 1\n0x54cefc\n0x54cf0b"]
    BB2["Block 2\n0x54cf0c\n0x54cf13"]
    BB3["Block 3\n0x54cf14\n0x54cf1b"]
    BB4["Block 4\n0x54cf1c\n0x54cf2b"]
    BB5["Block 5\n0x54cf2c\n0x54cf63"]
    BB6["Block 6\n0x54cf64\n0x54cf67"]
    BB7["Block 7\n0x54cf68\n0x54cfa7"]
    BB8["Block 8\n0x54cfa8\n0x54cfaf"]
    BB9["Block 9\n0x54cfb0\n0x54cfbf"]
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
| 0 | 0x54cedc | 0x54cefb | 8 |
| 1 | 0x54cefc | 0x54cf0b | 4 |
| 2 | 0x54cf0c | 0x54cf13 | 2 |
| 3 | 0x54cf14 | 0x54cf1b | 2 |
| 4 | 0x54cf1c | 0x54cf2b | 4 |
| 5 | 0x54cf2c | 0x54cf63 | 14 |
| 6 | 0x54cf64 | 0x54cf67 | 1 |
| 7 | 0x54cf68 | 0x54cfa7 | 16 |
| 8 | 0x54cfa8 | 0x54cfaf | 2 |
| 9 | 0x54cfb0 | 0x54cfbf | 4 |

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
| parameter | this | CEventDeadPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0x10000117, 8) |
| global_write | addr: (unique, 0x1000009e, 8) |
| global_write | addr: (unique, 0x100000ee, 8) |
| global_write | addr: (unique, 0x100000f6, 8) |
| global_write | addr: (unique, 0x10000127, 8) |
| global_write | addr: (unique, 0x1000012f, 8) |
| global_write | addr: (unique, 0x10000137, 8) |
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
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x54cfac` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x874bd8` | — | — | INDIRECTION | No | Yes |
| `0x8c1190` | — | — | DATA | No | Yes |
| `0x92d240` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CEventDeadPed::CloneEditable | CEventDeadPed | WRITE | Yes | Yes |

## Class Context: `CEventDeadPed`

```mermaid
classDiagram
    class CEventDeadPed {
        CEventEditableResponse super_CEventEditableResponse
        CPed * m_pDeadPed
        bool m_bHasDrowned
        int m_iTimeOfDeath
        ~CEventDeadPed()
        CEventDeadPed()
        CEventDeadPed()
        virtual ~CEventDeadPed()
        virtual ~CEventDeadPed()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92d1a8`
