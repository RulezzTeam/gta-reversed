# Function: `CloneEditable`

> **Qualified Name:** `CEventDraggedOutCar::CloneEditable`

| Property | Value |
| -------- | ----- |
| **Address** | `0x54ccc4` |
| **Signature** | `CEvent * CloneEditable(CEventDraggedOutCar * this)` |
| **Return Type** | `CEvent *` |
| **Namespace** | `CEventDraggedOutCar` |
| **Class** | `CEventDraggedOutCar` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 62 |
| **Body Range** | `0x54ccc4` .. `0x54cdbb` |

## Function Metadata

**Comment:**

Events.h:577
DWARF DIE: 7c2743
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CEvent * CloneEditable(CEventDraggedOutCar * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x54ccc4
 * Qualified namespace: CEventDraggedOutCar
 * Class / struct (namespace): CEventDraggedOutCar
 * Signature: CEvent * CloneEditable(CEventDraggedOutCar * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * TYPE: CEventDraggedOutCar * | CEventDraggedOutCar
 * TYPE: bool | bool
 * TYPE: CVehicle * | CVehicle
 * TYPE: int | int
 * TYPE: CPed * | CPed
 * TYPE: CEventPool * | CEventPool
 * TYPE: byte | byte
 * TYPE: CEvent * | CEvent
 */

/* WARNING: Struct "CEventEditableResponse": ignoring multiple overlapping fields */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Events.h:577
   DWARF DIE: 7c2743
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CEvent * CloneEditable(CEventDraggedOutCar * this) */

CEvent * __thiscall CEventDraggedOutCar::CloneEditable(CEventDraggedOutCar *this)

{
  int iVar1;
  CVehicle *this_00;
  bool bVar2;
  byte bVar3;
  CEventPool *pCVar4;
  CPed *this_01;
  int iVar5;
  CEvent *pCVar6;
  int *ppAddress;
  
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
        goto LAB_0054cd50;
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
LAB_0054cd50:
                    /* Begin: inline void CEventDraggedOutCar(CEventDraggedOutCar * this, CVehicle *
                       pVehicle, CPed * pDraggingPed, bool bIsDriver) */
  this_01 = this->m_pDraggingPed;
  this_00 = this->m_pVehicle;
  bVar2 = this->m_bWasDriver;
                    /* Begin: inline void CEventEditableResponse(CEventEditableResponse * this)
                       Begin: inline void CEvent(CEvent * this) */
  *(undefined2 *)&pCVar6[1]._vptr_CEvent = 0xffff;
  pCVar6->_vptr_CEvent = (_func_int **)&PTR__CEventDraggedOutCar_0092cfe0;
  pCVar6->m_iAccumulatedTime = 0;
  pCVar6->m_bIsPersistent = false;
  *(undefined3 *)&pCVar6->field_0xd = 0xc801;
  ppAddress = &pCVar6[1].m_iAccumulatedTime;
  *(CPed **)ppAddress = this_01;
  pCVar6[2]._vptr_CEvent = (_func_int **)this_00;
  *(bool *)&pCVar6[2].m_iAccumulatedTime = bVar2;
  if (this_00 != (CVehicle *)0x0) {
    CEntity::RegisterReference((CEntity *)this_00,(CEntity **)(pCVar6 + 2));
    this_01 = *(CPed **)ppAddress;
  }
  if (this_01 != (CPed *)0x0) {
    CEntity::RegisterReference((CEntity *)this_01,(CEntity **)ppAddress);
  }
  return pCVar6;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x54ccc4` | **COPY** | `(unique, 0x10000108, 8)` | `(ram, 0xcc3bf0, 8)` | Direct copy/assignment of a value |
| 1 | `0x54ccd8` | **COPY** | `(unique, 0x1000002d, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 2 | `0x54cce0` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 3 | `0x54cce0` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 4 | `0x54cce0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x54cce0` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x54cce4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4050, 4), (const, 0x1, 4)` | Integer addition |
| 7 | `0x54cce4` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(unique, 0x48000, 4), (register, 0x4050, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x54cce4` | **MULTIEQUAL** | `(unique, 0x1000002a, 1)` | `(unique, 0x1000002d, 1), (unique, 0x1000002b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x54cce4` | **MULTIEQUAL** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x54cce8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (unique, 0x47c00, 4)` | Integer equality comparison (==) |
| 11 | `0x54ccec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 12 | `0x54ccec` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x54ccec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000108, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x54ccf0` | **CBRANCH** | `` | `(ram, 0x54cd04, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 15 | `0x54ccf4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 16 | `0x54ccf4` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x54ccf4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000108, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x54ccf8` | **CBRANCH** | `` | `(ram, 0x54cd4c, 1), (unique, 0x1000002a, 1)` | Conditional branch based on boolean condition |
| 19 | `0x54ccfc` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 20 | `0x54cd00` | **COPY** | `(unique, 0x1000002c, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 21 | `0x54cd04` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 22 | `0x54cd04` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(unique, 0x22f00, 4), (register, 0x4050, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x54cd04` | **MULTIEQUAL** | `(unique, 0x1000002b, 1)` | `(unique, 0x1000002a, 1), (unique, 0x1000002c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x54cd04` | **MULTIEQUAL** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x54cd04` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000108, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x54cd08` | **INT_SEXT** | `(register, 0x4068, 8)` | `(register, 0x4050, 4)` | Sign-extend integer to a larger bit-width |
| 27 | `0x54cd08` | **INT_SEXT** | `(register, 0x4068, 8)` | `(register, 0x4050, 4)` | Sign-extend integer to a larger bit-width |
| 28 | `0x54cd0c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4060, 8), (register, 0x4068, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 29 | `0x54cd0c` | **LOAD** | `(unique, 0x4b700, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 30 | `0x54cd10` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xff, 1), (unique, 0x10000110, 1)` | Signed integer less-than (<) |
| 31 | `0x54cd10` | **CBRANCH** | `` | `(ram, 0x54cce4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 32 | `0x54cd10` | **CAST** | `(unique, 0x10000110, 1)` | `(unique, 0x4b700, 1)` | Type cast without changing bit representation |
| 33 | `0x54cd14` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4b700, 1), (const, 0x7f, 1)` | Bitwise AND |
| 34 | `0x54cd18` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4060, 8), (register, 0x4068, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 35 | `0x54cd18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x24300, 1)` | Store value to memory address |
| 36 | `0x54cd18` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x54cd1c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 38 | `0x54cd1c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000108, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x54cd20` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 40 | `0x54cd20` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000108, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x54cd20` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 42 | `0x54cd20` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 43 | `0x54cd24` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 44 | `0x54cd24` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 45 | `0x54cd28` | **INT_ADD** | `(unique, 0x10000022, 1)` | `(unique, 0x4a300, 1), (const, 0x1, 1)` | Integer addition |
| 46 | `0x54cd30` | **INT_AND** | `(unique, 0x1000001f, 1)` | `(unique, 0x10000022, 1), (const, 0x7f, 1)` | Bitwise AND |
| 47 | `0x54cd30` | **INT_AND** | `(unique, 0x1000001e, 1)` | `(unique, 0x4a300, 1), (const, 0x80, 1)` | Bitwise AND |
| 48 | `0x54cd30` | **INT_OR** | `(unique, 0x74900, 1)` | `(unique, 0x1000001e, 1), (unique, 0x1000001f, 1)` | Bitwise OR |
| 49 | `0x54cd34` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 50 | `0x54cd34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1)` | Store value to memory address |
| 51 | `0x54cd34` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x54cd38` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000070, 8)` | Load value from memory address |
| 53 | `0x54cd38` | **PTRSUB** | `(unique, 0x10000070, 8)` | `(unique, 0x10000108, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x54cd3c` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 55 | `0x54cd3c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 56 | `0x54cd3c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000108, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x54cd44` | **PTRADD** | `(unique, 0x10000111, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8), (const, 0x58, 8)` | Pointer arithmetic with element-size scaling |
| 58 | `0x54cd44` | **CAST** | `(register, 0x4098, 8)` | `(unique, 0x10000111, 8)` | Type cast without changing bit representation |
| 59 | `0x54cd48` | **BRANCH** | `` | `(ram, 0x54cd50, 1)` | Unconditional jump to target address |
| 60 | `0x54cd4c` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 61 | `0x54cd50` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (register, 0x4098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x54cd50` | **MULTIEQUAL** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x54cd54` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 64 | `0x54cd54` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 65 | `0x54cd54` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x54cd54` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x54cd58` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 68 | `0x54cd58` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x54cd74` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000119, 8), (const, 0xffff, 2)` | Store value to memory address |
| 70 | `0x54cd74` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x54cd74` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x4098, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 72 | `0x54cd74` | **PTRSUB** | `(unique, 0x100000a0, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x54cd74` | **CAST** | `(unique, 0x10000119, 8)` | `(unique, 0x100000a0, 8)` | Type cast without changing bit representation |
| 74 | `0x54cd7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000a8, 8), (unique, 0x10000121, 8)` | Store value to memory address |
| 75 | `0x54cd7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000f0, 8), (const, 0x0, 4)` | Store value to memory address |
| 76 | `0x54cd7c` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0xa3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x54cd7c` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x54cd7c` | **PTRSUB** | `(unique, 0x10000030, 8)` | `(const, 0x0, 8), (const, 0x92cfe0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x54cd7c` | **PTRSUB** | `(unique, 0x100000a8, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x54cd7c` | **PTRSUB** | `(unique, 0x100000f0, 8)` | `(register, 0x4098, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x54cd7c` | **PTRSUB** | `(unique, 0x100000f8, 8)` | `(register, 0x4098, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x54cd7c` | **PTRSUB** | `(unique, 0x10000100, 8)` | `(register, 0x4098, 8), (const, 0xd, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x54cd7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000f8, 8), (const, 0x0, 1)` | Store value to memory address |
| 84 | `0x54cd7c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000129, 8), (const, 0xc801, 3)` | Store value to memory address |
| 85 | `0x54cd7c` | **CAST** | `(unique, 0x10000121, 8)` | `(unique, 0x10000030, 8)` | Type cast without changing bit representation |
| 86 | `0x54cd7c` | **CAST** | `(unique, 0x10000129, 8)` | `(unique, 0x10000100, 8)` | Type cast without changing bit representation |
| 87 | `0x54cd80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000131, 8), (unique, 0x48400, 8)` | Store value to memory address |
| 88 | `0x54cd80` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x54cd80` | **PTRADD** | `(unique, 0x100000b8, 8)` | `(register, 0x4098, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 90 | `0x54cd80` | **PTRSUB** | `(register, 0x40a0, 8)` | `(unique, 0x100000b8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x54cd80` | **CAST** | `(unique, 0x10000131, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 92 | `0x54cd84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000d0, 8), (unique, 0x10000139, 8)` | Store value to memory address |
| 93 | `0x54cd84` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0xab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x54cd84` | **PTRADD** | `(register, 0x4008, 8)` | `(register, 0x4098, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 95 | `0x54cd84` | **PTRSUB** | `(unique, 0x100000d0, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x54cd84` | **CAST** | `(unique, 0x10000139, 8)` | `(unique, 0x48700, 8)` | Type cast without changing bit representation |
| 97 | `0x54cd88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000141, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 98 | `0x54cd88` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x54cd88` | **PTRADD** | `(unique, 0x100000d8, 8)` | `(register, 0x4098, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 100 | `0x54cd88` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000d8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x54cd88` | **CAST** | `(unique, 0x10000141, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 102 | `0x54cd8c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x48700, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 103 | `0x54cd8c` | **CBRANCH** | `` | `(ram, 0x54cd9c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 104 | `0x54cd94` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x10000149, 8), (unique, 0x10000151, 8)` | Direct function call |
| 105 | `0x54cd94` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x54cd94` | **CAST** | `(unique, 0x10000149, 8)` | `(unique, 0x48700, 8)` | Type cast without changing bit representation |
| 107 | `0x54cd94` | **CAST** | `(unique, 0x10000151, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 108 | `0x54cd98` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000159, 8)` | Load value from memory address |
| 109 | `0x54cd98` | **CAST** | `(unique, 0x10000159, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 110 | `0x54cd9c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 111 | `0x54cd9c` | **CBRANCH** | `` | `(ram, 0x54cdac, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 112 | `0x54cd9c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x48400, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 113 | `0x54cd9c` | **MULTIEQUAL** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 114 | `0x54cda8` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x10000161, 8), (unique, 0x10000169, 8)` | Direct function call |
| 115 | `0x54cda8` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x54cda8` | **CAST** | `(unique, 0x10000161, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 117 | `0x54cda8` | **CAST** | `(unique, 0x10000169, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 118 | `0x54cdac` | **MULTIEQUAL** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 119 | `0x54cdb0` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 120 | `0x54cdb8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 121 | `0x54cdb8` | **COPY** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8)` | Direct copy/assignment of a value |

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
| this | (register, 0x4000, 8) | ? | — | 478 | 480 | 2 |
| bVar2 | (unique, 0x4a100, 1) | ? | — | 138 | 174 | 36 |
| bVar2 | (unique, 0x1000002a, 1) | ? | — | 61 | 445 | 384 |
| bVar2 | (unique, 0x1000002b, 1) | ? | — | 444 | 445 | 1 |
| bVar2 | (unique, 0x1000002c, 1) | ? | — | 445 | 446 | 1 |
| bVar2 | (unique, 0x1000002d, 1) | ? | — | 444 | 447 | 3 |
| this_00 | (unique, 0x48700, 8) | ? | — | 134 | 510 | 376 |
| iVar1 | (unique, 0x47c00, 4) | ? | — | 27 | 45 | 18 |
| iVar5 | (unique, 0x22f00, 4) | ? | — | 37 | 398 | 361 |
| iVar5 | (unique, 0x48000, 4) | ? | — | 30 | 397 | 367 |
| iVar5 | (register, 0x4050, 4) | ? | — | 37 | 397 | 360 |
| iVar5 | (register, 0x4050, 4) | ? | — | 397 | 493 | 96 |
| iVar5 | (register, 0x4050, 4) | ? | — | 398 | 399 | 1 |
| this_01 | (unique, 0x48400, 8) | ? | — | 132 | 323 | 191 |
| this_01 | (register, 0x4040, 8) | ? | — | 182 | 513 | 331 |
| this_01 | (register, 0x4040, 8) | ? | — | 181 | 323 | 142 |
| pCVar4 | (unique, 0x10000108, 8) | ? | — | 471 | 501 | 30 |
| bVar3 | (unique, 0x4a300, 1) | ? | — | 96 | 112 | 16 |
| bVar3 | (unique, 0x4b700, 1) | ? | — | 72 | 502 | 430 |
| ppAddress | (register, 0x40a0, 8) | ? | — | 486 | 514 | 28 |
| pCVar6 | (register, 0x4098, 8) | ? | — | 194 | 498 | 304 |
| pCVar6 | (register, 0x4098, 8) | ? | — | 386 | 503 | 117 |
| pCVar6 | (register, 0x4098, 8) | ? | — | 204 | 386 | 182 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CEventDraggedOutCar * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CEventDraggedOutCar * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar2 | (unique, 0x1000002a, 1) | 0x54cce4 | CBRANCH@0x54ccf8, MULTIEQUAL@0x54cd04 |
| bVar2 | (unique, 0x1000002b, 1) | 0x54cd04 | MULTIEQUAL@0x54cce4 |
| iVar5 | (register, 0x4050, 4) | 0x54cce4 | INT_ADD@0x54cce4 |
| iVar5 | (register, 0x4050, 4) | 0x54cd04 | MULTIEQUAL@0x54cce4, INT_SEXT@0x54cd08, INT_SEXT@0x54cd08 |
| this_01 | (register, 0x4040, 8) | 0x54cd9c | INT_NOTEQUAL@0x54cd9c, CAST@0x54cda8 |
| pCVar6 | (register, 0x4098, 8) | 0x54cd50 | PTRADD@0x54cd74, PTRSUB@0x54cd7c, PTRSUB@0x54cd7c, PTRSUB@0x54cd7c, PTRSUB@0x54cd7c, PT... |

### SSA Def-Use Graph

Nodes: 23 | Edges: 74

## Decompiler AST

Nodes: 257 | Edges: 256

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x54ccc4 | — |
| block_1 | BlockNode | B1 | 0x54cce4 | — |
| block_2 | BlockNode | B2 | 0x54ccf4 | — |
| block_3 | BlockNode | B3 | 0x54cd4c | — |
| block_4 | BlockNode | B4 | 0x54ccfc | — |
| block_5 | BlockNode | B5 | 0x54cd04 | — |
| block_6 | BlockNode | B6 | 0x54cd14 | — |
| block_7 | BlockNode | B7 | 0x54cd50 | — |
| block_8 | BlockNode | B8 | 0x54cd90 | — |
| block_9 | BlockNode | B9 | 0x54cd9c | — |
| block_10 | BlockNode | B10 | 0x54cda0 | — |
| block_11 | BlockNode | B11 | 0x54cdac | — |
| stmt_0 | StmtNode | assignment | 0x54ccc4 | 0 |
| expr_1 | ExprNode | (unique, 0x10000108, 8) (ram, 0xcc3bf0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x54ccd8 | 1 |
| expr_3 | ExprNode | (unique, 0x1000002d, 1) (const, 0x0, 1) | — | — |
| stmt_4 | StmtNode | load | 0x54cce0 | 2 |
| expr_5 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_6 | StmtNode | load | 0x54cce0 | 3 |
| expr_7 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x54cce0 | 4 |
| expr_9 | ExprNode | (unique, 0xef00, 8) (ram, 0xcc3bf0, 8), (const, 0x10, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x54cce0 | 5 |
| expr_11 | ExprNode | (unique, 0x47f00, 8) (ram, 0xcc3bf0, 8), (const, 0x14, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x54cce4 | 6 |
| expr_13 | ExprNode | (unique, 0x22f00, 4) (register, 0x4050, 4), (const, 0x1, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x54cce4 | 7 |
| expr_15 | ExprNode | (register, 0x4050, 4) (unique, 0x48000, 4), (register, 0x4050, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x54cce4 | 8 |
| expr_17 | ExprNode | (unique, 0x1000002a, 1) (unique, 0x1000002d, 1), (unique, 0x1000002b, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x54cce4 | 9 |
| expr_19 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x54cce8 | 10 |
| expr_21 | ExprNode | (register, 0x108, 1) (unique, 0x22f00, 4), (unique, 0x47c00, 4) | — | — |
| stmt_22 | StmtNode | store | 0x54ccec | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x54ccec | 12 |
| expr_25 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0x33, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x54ccec | 13 |
| expr_27 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000108, 8), (const, 0x14, 8) | — | — |
| stmt_28 | StmtNode | branch | 0x54ccf0 | 14 |
| expr_29 | ExprNode | None (ram, 0x54cd04, 1), (register, 0x108, 1) | — | — |
| stmt_30 | StmtNode | store | 0x54ccf4 | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x54ccf4 | 16 |
| expr_33 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0x38, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x54ccf4 | 17 |
| expr_35 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000108, 8), (const, 0x14, 8) | — | — |
| stmt_36 | StmtNode | branch | 0x54ccf8 | 18 |
| expr_37 | ExprNode | None (ram, 0x54cd4c, 1), (unique, 0x1000002a, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x54ccfc | 19 |
| expr_39 | ExprNode | (register, 0x4050, 4) (const, 0x0, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x54cd00 | 20 |
| expr_41 | ExprNode | (unique, 0x1000002c, 1) (const, 0x1, 1) | — | — |
| stmt_42 | StmtNode | load | 0x54cd04 | 21 |
| expr_43 | ExprNode | (register, 0x4060, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x54cd04 | 22 |
| expr_45 | ExprNode | (register, 0x4050, 4) (unique, 0x22f00, 4), (register, 0x4050, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x54cd04 | 23 |
| expr_47 | ExprNode | (unique, 0x1000002b, 1) (unique, 0x1000002a, 1), (unique, 0x1000002c, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x54cd04 | 24 |
| expr_49 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x54cd04 | 25 |
| expr_51 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000108, 8), (const, 0x8, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x54cd08 | 26 |
| expr_53 | ExprNode | (register, 0x4068, 8) (register, 0x4050, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x54cd08 | 27 |
| expr_55 | ExprNode | (register, 0x4068, 8) (register, 0x4050, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x54cd0c | 28 |
| expr_57 | ExprNode | (unique, 0xe300, 8) (register, 0x4060, 8), (register, 0x4068, 8), (const, 0x1... | — | — |
| stmt_58 | StmtNode | load | 0x54cd0c | 29 |
| expr_59 | ExprNode | (unique, 0x4b700, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x54cd10 | 30 |
| expr_61 | ExprNode | (unique, 0x30c00, 1) (const, 0xff, 1), (unique, 0x10000110, 1) | — | — |
| stmt_62 | StmtNode | branch | 0x54cd10 | 31 |
| expr_63 | ExprNode | None (ram, 0x54cce4, 1), (unique, 0x30c00, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x54cd10 | 32 |
| expr_65 | ExprNode | (unique, 0x10000110, 1) (unique, 0x4b700, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x54cd14 | 33 |
| expr_67 | ExprNode | (unique, 0x24300, 1) (unique, 0x4b700, 1), (const, 0x7f, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x54cd18 | 34 |
| expr_69 | ExprNode | (unique, 0xe300, 8) (register, 0x4060, 8), (register, 0x4068, 8), (const, 0x1... | — | — |
| stmt_70 | StmtNode | store | 0x54cd18 | 35 |
| expr_71 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x24300, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x54cd18 | 36 |
| expr_73 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0x56, 4) | — | — |
| stmt_74 | StmtNode | load | 0x54cd1c | 37 |
| expr_75 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x54cd1c | 38 |
| expr_77 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000108, 8), (const, 0x8, 8) | — | — |
| stmt_78 | StmtNode | load | 0x54cd20 | 39 |
| expr_79 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x54cd20 | 40 |
| expr_81 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000108, 8), (const, 0x14, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x54cd20 | 41 |
| expr_83 | ExprNode | (register, 0x4050, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x54cd20 | 42 |
| expr_85 | ExprNode | (register, 0x4050, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x54cd24 | 43 |
| expr_87 | ExprNode | (unique, 0xe300, 8) (register, 0x4048, 8), (register, 0x4050, 8), (const, 0x1... | — | — |
| stmt_88 | StmtNode | load | 0x54cd24 | 44 |
| expr_89 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x54cd28 | 45 |
| expr_91 | ExprNode | (unique, 0x10000022, 1) (unique, 0x4a300, 1), (const, 0x1, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x54cd30 | 46 |
| expr_93 | ExprNode | (unique, 0x1000001f, 1) (unique, 0x10000022, 1), (const, 0x7f, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x54cd30 | 47 |
| expr_95 | ExprNode | (unique, 0x1000001e, 1) (unique, 0x4a300, 1), (const, 0x80, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x54cd30 | 48 |
| expr_97 | ExprNode | (unique, 0x74900, 1) (unique, 0x1000001e, 1), (unique, 0x1000001f, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x54cd34 | 49 |
| expr_99 | ExprNode | (unique, 0xe300, 8) (register, 0x4048, 8), (register, 0x4050, 8), (const, 0x1... | — | — |
| stmt_100 | StmtNode | store | 0x54cd34 | 50 |
| expr_101 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x54cd34 | 51 |
| expr_103 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0x78, 4) | — | — |
| stmt_104 | StmtNode | load | 0x54cd38 | 52 |
| expr_105 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000070, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x54cd38 | 53 |
| expr_107 | ExprNode | (unique, 0x10000070, 8) (unique, 0x10000108, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | load | 0x54cd3c | 54 |
| expr_109 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x54cd3c | 55 |
| expr_111 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x54cd3c | 56 |
| expr_113 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000108, 8), (const, 0x14, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x54cd44 | 57 |
| expr_115 | ExprNode | (unique, 0x10000111, 8) (register, 0x4048, 8), (register, 0x4040, 8), (const,... | — | — |
| stmt_116 | StmtNode | assignment | 0x54cd44 | 58 |
| expr_117 | ExprNode | (register, 0x4098, 8) (unique, 0x10000111, 8) | — | — |
| stmt_118 | StmtNode | branch | 0x54cd48 | 59 |
| expr_119 | ExprNode | None (ram, 0x54cd50, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x54cd4c | 60 |
| expr_121 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x54cd50 | 61 |
| expr_123 | ExprNode | (register, 0x4098, 8) (register, 0x4098, 8), (register, 0x4098, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x54cd50 | 62 |
| expr_125 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8) | — | — |
| stmt_126 | StmtNode | load | 0x54cd54 | 63 |
| expr_127 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_128 | StmtNode | load | 0x54cd54 | 64 |
| expr_129 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x54cd54 | 65 |
| expr_131 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x54cd54 | 66 |
| expr_133 | ExprNode | (unique, 0x48500, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_134 | StmtNode | load | 0x54cd58 | 67 |
| expr_135 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x54cd58 | 68 |
| expr_137 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_138 | StmtNode | store | 0x54cd74 | 69 |
| expr_139 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000119, 8), (const, 0xffff, 2) | — | — |
| stmt_140 | StmtNode | assignment | 0x54cd74 | 70 |
| expr_141 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0x98, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x54cd74 | 71 |
| expr_143 | ExprNode | (unique, 0xbe00, 8) (register, 0x4098, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x54cd74 | 72 |
| expr_145 | ExprNode | (unique, 0x100000a0, 8) (unique, 0xbe00, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x54cd74 | 73 |
| expr_147 | ExprNode | (unique, 0x10000119, 8) (unique, 0x100000a0, 8) | — | — |
| stmt_148 | StmtNode | store | 0x54cd7c | 74 |
| expr_149 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000a8, 8), (unique, 0x10000121, 8) | — | — |
| stmt_150 | StmtNode | store | 0x54cd7c | 75 |
| expr_151 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000f0, 8), (const, 0x0, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x54cd7c | 76 |
| expr_153 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0xa3, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x54cd7c | 77 |
| expr_155 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0xa5, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x54cd7c | 78 |
| expr_157 | ExprNode | (unique, 0x10000030, 8) (const, 0x0, 8), (const, 0x92cfe0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x54cd7c | 79 |
| expr_159 | ExprNode | (unique, 0x100000a8, 8) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x54cd7c | 80 |
| expr_161 | ExprNode | (unique, 0x100000f0, 8) (register, 0x4098, 8), (const, 0x8, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x54cd7c | 81 |
| expr_163 | ExprNode | (unique, 0x100000f8, 8) (register, 0x4098, 8), (const, 0xc, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x54cd7c | 82 |
| expr_165 | ExprNode | (unique, 0x10000100, 8) (register, 0x4098, 8), (const, 0xd, 8) | — | — |
| stmt_166 | StmtNode | store | 0x54cd7c | 83 |
| expr_167 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000f8, 8), (const, 0x0, 1) | — | — |
| stmt_168 | StmtNode | store | 0x54cd7c | 84 |
| expr_169 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000129, 8), (const, 0xc801, 3) | — | — |
| stmt_170 | StmtNode | assignment | 0x54cd7c | 85 |
| expr_171 | ExprNode | (unique, 0x10000121, 8) (unique, 0x10000030, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x54cd7c | 86 |
| expr_173 | ExprNode | (unique, 0x10000129, 8) (unique, 0x10000100, 8) | — | — |
| stmt_174 | StmtNode | store | 0x54cd80 | 87 |
| expr_175 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000131, 8), (unique, 0x48400, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x54cd80 | 88 |
| expr_177 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0xa8, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x54cd80 | 89 |
| expr_179 | ExprNode | (unique, 0x100000b8, 8) (register, 0x4098, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x54cd80 | 90 |
| expr_181 | ExprNode | (register, 0x40a0, 8) (unique, 0x100000b8, 8), (const, 0x8, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x54cd80 | 91 |
| expr_183 | ExprNode | (unique, 0x10000131, 8) (register, 0x40a0, 8) | — | — |
| stmt_184 | StmtNode | store | 0x54cd84 | 92 |
| expr_185 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000d0, 8), (unique, 0x10000139, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x54cd84 | 93 |
| expr_187 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0xab, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x54cd84 | 94 |
| expr_189 | ExprNode | (register, 0x4008, 8) (register, 0x4098, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x54cd84 | 95 |
| expr_191 | ExprNode | (unique, 0x100000d0, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x54cd84 | 96 |
| expr_193 | ExprNode | (unique, 0x10000139, 8) (unique, 0x48700, 8) | — | — |
| stmt_194 | StmtNode | store | 0x54cd88 | 97 |
| expr_195 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000141, 8), (unique, 0x4a100, 1) | — | — |
| stmt_196 | StmtNode | assignment | 0x54cd88 | 98 |
| expr_197 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0xae, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x54cd88 | 99 |
| expr_199 | ExprNode | (unique, 0x100000d8, 8) (register, 0x4098, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x54cd88 | 100 |
| expr_201 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000d8, 8), (const, 0x8, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x54cd88 | 101 |
| expr_203 | ExprNode | (unique, 0x10000141, 8) (unique, 0xbc00, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x54cd8c | 102 |
| expr_205 | ExprNode | (unique, 0x31600, 1) (unique, 0x48700, 8), (const, 0x0, 8) | — | — |
| stmt_206 | StmtNode | branch | 0x54cd8c | 103 |
| expr_207 | ExprNode | None (ram, 0x54cd9c, 1), (unique, 0x31600, 1) | — | — |
| stmt_208 | StmtNode | call | 0x54cd94 | 104 |
| expr_209 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x10000149, 8), (unique, 0x10000151, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x54cd94 | 105 |
| expr_211 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0xb3, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x54cd94 | 106 |
| expr_213 | ExprNode | (unique, 0x10000149, 8) (unique, 0x48700, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x54cd94 | 107 |
| expr_215 | ExprNode | (unique, 0x10000151, 8) (register, 0x4008, 8) | — | — |
| stmt_216 | StmtNode | load | 0x54cd98 | 108 |
| expr_217 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000159, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x54cd98 | 109 |
| expr_219 | ExprNode | (unique, 0x10000159, 8) (register, 0x40a0, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x54cd9c | 110 |
| expr_221 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_222 | StmtNode | branch | 0x54cd9c | 111 |
| expr_223 | ExprNode | None (ram, 0x54cdac, 1), (unique, 0x31600, 1) | — | — |
| stmt_224 | StmtNode | assignment | 0x54cd9c | 112 |
| expr_225 | ExprNode | (register, 0x4040, 8) (unique, 0x48400, 8), (register, 0x4040, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x54cd9c | 113 |
| expr_227 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8) | — | — |
| stmt_228 | StmtNode | call | 0x54cda8 | 114 |
| expr_229 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x10000161, 8), (unique, 0x10000169, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x54cda8 | 115 |
| expr_231 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0xbb, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x54cda8 | 116 |
| expr_233 | ExprNode | (unique, 0x10000161, 8) (register, 0x4040, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x54cda8 | 117 |
| expr_235 | ExprNode | (unique, 0x10000169, 8) (register, 0x40a0, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x54cdac | 118 |
| expr_237 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x54cdb0 | 119 |
| expr_239 | ExprNode | (register, 0x4000, 8) (register, 0x4098, 8) | — | — |
| stmt_240 | StmtNode | return | 0x54cdb8 | 120 |
| expr_241 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x54cdb8 | 121 |
| expr_243 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x54ccc4 | (unique, 0x10000108, 8) = copy((ram, 0xcc3bf0, 8)) | (unique, 0x10000108, 8) | (ram, 0xcc3bf0, 8) | inferred |
| 1 | 0x54ccd8 | (unique, 0x1000002d, 1) = copy((const, 0x0, 1)) | (unique, 0x1000002d, 1) | (const, 0x0, 1) | inferred |
| 2 | 0x54cce0 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 3 | 0x54cce0 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 4 | 0x54cce0 | (unique, 0xef00, 8) = ptrsub((ram, 0xcc3bf0, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (ram, 0xcc3bf0, 8), (const, 0x10, 8) | inferred |
| 5 | 0x54cce0 | (unique, 0x47f00, 8) = ptrsub((ram, 0xcc3bf0, 8), (const, 0x14, 8)) | (unique, 0x47f00, 8) | (ram, 0xcc3bf0, 8), (const, 0x14, 8) | inferred |
| 6 | 0x54cce4 | (unique, 0x22f00, 4) = (register, 0x4050, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4050, 4), (const, 0x1, 4) | exact |
| 7 | 0x54cce4 | (register, 0x4050, 4) = phi((unique, 0x48000, 4), (register, 0x4050, 4)) | (register, 0x4050, 4) | (unique, 0x48000, 4), (register, 0x4050, 4) | inferred |
| 8 | 0x54cce4 | (unique, 0x1000002a, 1) = phi((unique, 0x1000002d, 1), (unique, 0x1000002b, 1)) | (unique, 0x1000002a, 1) | (unique, 0x1000002d, 1), (unique, 0x1000002b, 1) | inferred |
| 9 | 0x54cce4 | (ram, 0xcc3bf0, 8) = phi((ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8) | inferred |
| 10 | 0x54cce8 | (register, 0x108, 1) = int_equal((unique, 0x22f00, 4), (unique, 0x47c00, 4)) | (register, 0x108, 1) | (unique, 0x22f00, 4), (unique, 0x47c00, 4) | inferred |
| 11 | 0x54ccec | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 12 | 0x54ccec | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0x33, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0x33, 4) | inferred |
| 13 | 0x54ccec | (unique, 0xc000, 8) = ptrsub((unique, 0x10000108, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x10000108, 8), (const, 0x14, 8) | inferred |
| 14 | 0x54ccf0 | if ((register, 0x108, 1)) goto (ram, 0x54cd04, 1) |  | (ram, 0x54cd04, 1), (register, 0x108, 1) | inferred |
| 15 | 0x54ccf4 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 16 | 0x54ccf4 | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0x38, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0x38, 4) | inferred |
| 17 | 0x54ccf4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000108, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x10000108, 8), (const, 0x14, 8) | inferred |
| 18 | 0x54ccf8 | if ((unique, 0x1000002a, 1)) goto (ram, 0x54cd4c, 1) |  | (ram, 0x54cd4c, 1), (unique, 0x1000002a, 1) | inferred |
| 19 | 0x54ccfc | (register, 0x4050, 4) = copy((const, 0x0, 4)) | (register, 0x4050, 4) | (const, 0x0, 4) | inferred |
| 20 | 0x54cd00 | (unique, 0x1000002c, 1) = copy((const, 0x1, 1)) | (unique, 0x1000002c, 1) | (const, 0x1, 1) | inferred |
| 21 | 0x54cd04 | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 22 | 0x54cd04 | (register, 0x4050, 4) = phi((unique, 0x22f00, 4), (register, 0x4050, 4)) | (register, 0x4050, 4) | (unique, 0x22f00, 4), (register, 0x4050, 4) | inferred |
| 23 | 0x54cd04 | (unique, 0x1000002b, 1) = phi((unique, 0x1000002a, 1), (unique, 0x1000002c, 1)) | (unique, 0x1000002b, 1) | (unique, 0x1000002a, 1), (unique, 0x1000002c, 1) | inferred |
| 24 | 0x54cd04 | (ram, 0xcc3bf0, 8) = phi((ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8) | inferred |
| 25 | 0x54cd04 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000108, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000108, 8), (const, 0x8, 8) | inferred |
| 26 | 0x54cd08 | (register, 0x4068, 8) = int_sext((register, 0x4050, 4)) | (register, 0x4068, 8) | (register, 0x4050, 4) | inferred |
| 27 | 0x54cd08 | (register, 0x4068, 8) = int_sext((register, 0x4050, 4)) | (register, 0x4068, 8) | (register, 0x4050, 4) | inferred |
| 28 | 0x54cd0c | (unique, 0xe300, 8) = ptradd((register, 0x4060, 8), (register, 0x4068, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4060, 8), (register, 0x4068, 8), (const, 0x1, 8) | inferred |
| 29 | 0x54cd0c | (unique, 0x4b700, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b700, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 30 | 0x54cd10 | (unique, 0x30c00, 1) = int_sless((const, 0xff, 1), (unique, 0x10000110, 1)) | (unique, 0x30c00, 1) | (const, 0xff, 1), (unique, 0x10000110, 1) | inferred |
| 31 | 0x54cd10 | if ((unique, 0x30c00, 1)) goto (ram, 0x54cce4, 1) |  | (ram, 0x54cce4, 1), (unique, 0x30c00, 1) | inferred |
| 32 | 0x54cd10 | (unique, 0x10000110, 1) = cast((unique, 0x4b700, 1)) | (unique, 0x10000110, 1) | (unique, 0x4b700, 1) | inferred |
| 33 | 0x54cd14 | (unique, 0x24300, 1) = int_and((unique, 0x4b700, 1), (const, 0x7f, 1)) | (unique, 0x24300, 1) | (unique, 0x4b700, 1), (const, 0x7f, 1) | inferred |
| 34 | 0x54cd18 | (unique, 0xe300, 8) = ptradd((register, 0x4060, 8), (register, 0x4068, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4060, 8), (register, 0x4068, 8), (const, 0x1, 8) | inferred |
| 35 | 0x54cd18 | *((unique, 0xe300, 8)) = (unique, 0x24300, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x24300, 1) | exact |
| 36 | 0x54cd18 | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0x56, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0x56, 4) | inferred |
| 37 | 0x54cd1c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 38 | 0x54cd1c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000108, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000108, 8), (const, 0x8, 8) | inferred |
| 39 | 0x54cd20 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 40 | 0x54cd20 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000108, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x10000108, 8), (const, 0x14, 8) | inferred |
| 41 | 0x54cd20 | (register, 0x4050, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4050, 8) | (unique, 0x4cd00, 4) | inferred |
| 42 | 0x54cd20 | (register, 0x4050, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4050, 8) | (unique, 0x4cd00, 4) | inferred |
| 43 | 0x54cd24 | (unique, 0xe300, 8) = ptradd((register, 0x4048, 8), (register, 0x4050, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (register, 0x4050, 8), (const, 0x1, 8) | inferred |
| 44 | 0x54cd24 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 45 | 0x54cd28 | (unique, 0x10000022, 1) = (unique, 0x4a300, 1) + (const, 0x1, 1) | (unique, 0x10000022, 1) | (unique, 0x4a300, 1), (const, 0x1, 1) | exact |
| 46 | 0x54cd30 | (unique, 0x1000001f, 1) = int_and((unique, 0x10000022, 1), (const, 0x7f, 1)) | (unique, 0x1000001f, 1) | (unique, 0x10000022, 1), (const, 0x7f, 1) | inferred |
| 47 | 0x54cd30 | (unique, 0x1000001e, 1) = int_and((unique, 0x4a300, 1), (const, 0x80, 1)) | (unique, 0x1000001e, 1) | (unique, 0x4a300, 1), (const, 0x80, 1) | inferred |
| 48 | 0x54cd30 | (unique, 0x74900, 1) = int_or((unique, 0x1000001e, 1), (unique, 0x1000001f, 1)) | (unique, 0x74900, 1) | (unique, 0x1000001e, 1), (unique, 0x1000001f, 1) | inferred |
| 49 | 0x54cd34 | (unique, 0xe300, 8) = ptradd((register, 0x4048, 8), (register, 0x4050, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (register, 0x4050, 8), (const, 0x1, 8) | inferred |
| 50 | 0x54cd34 | *((unique, 0xe300, 8)) = (unique, 0x74900, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1) | exact |
| 51 | 0x54cd34 | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0x78, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0x78, 4) | inferred |
| 52 | 0x54cd38 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000070, 8) | exact |
| 53 | 0x54cd38 | (unique, 0x10000070, 8) = ptrsub((unique, 0x10000108, 8), (const, 0x0, 8)) | (unique, 0x10000070, 8) | (unique, 0x10000108, 8), (const, 0x0, 8) | inferred |
| 54 | 0x54cd3c | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 55 | 0x54cd3c | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 56 | 0x54cd3c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000108, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x10000108, 8), (const, 0x14, 8) | inferred |
| 57 | 0x54cd44 | (unique, 0x10000111, 8) = ptradd((register, 0x4048, 8), (register, 0x4040, 8), (const, 0x58, 8)) | (unique, 0x10000111, 8) | (register, 0x4048, 8), (register, 0x4040, 8), (const, 0x58, 8) | inferred |
| 58 | 0x54cd44 | (register, 0x4098, 8) = cast((unique, 0x10000111, 8)) | (register, 0x4098, 8) | (unique, 0x10000111, 8) | inferred |
| 59 | 0x54cd48 | branch((ram, 0x54cd50, 1)) |  | (ram, 0x54cd50, 1) | inferred |
| 60 | 0x54cd4c | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 61 | 0x54cd50 | (register, 0x4098, 8) = phi((register, 0x4098, 8), (register, 0x4098, 8)) | (register, 0x4098, 8) | (register, 0x4098, 8), (register, 0x4098, 8) | inferred |
| 62 | 0x54cd50 | (ram, 0xcc3bf0, 8) = phi((ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8) | inferred |
| 63 | 0x54cd54 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 64 | 0x54cd54 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 65 | 0x54cd54 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 66 | 0x54cd54 | (unique, 0x48500, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x48500, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 67 | 0x54cd58 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 68 | 0x54cd58 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 69 | 0x54cd74 | *((unique, 0x10000119, 8)) = (const, 0xffff, 2) |  | (const, 0x1b1, 4), (unique, 0x10000119, 8), (const, 0xffff, 2) | exact |
| 70 | 0x54cd74 | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0x98, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0x98, 4) | inferred |
| 71 | 0x54cd74 | (unique, 0xbe00, 8) = ptradd((register, 0x4098, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xbe00, 8) | (register, 0x4098, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 72 | 0x54cd74 | (unique, 0x100000a0, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x100000a0, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 73 | 0x54cd74 | (unique, 0x10000119, 8) = cast((unique, 0x100000a0, 8)) | (unique, 0x10000119, 8) | (unique, 0x100000a0, 8) | inferred |
| 74 | 0x54cd7c | *((unique, 0x100000a8, 8)) = (unique, 0x10000121, 8) |  | (const, 0x1b1, 4), (unique, 0x100000a8, 8), (unique, 0x10000121, 8) | exact |
| 75 | 0x54cd7c | *((unique, 0x100000f0, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100000f0, 8), (const, 0x0, 4) | exact |
| 76 | 0x54cd7c | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0xa3, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0xa3, 4) | inferred |
| 77 | 0x54cd7c | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0xa5, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0xa5, 4) | inferred |
| 78 | 0x54cd7c | (unique, 0x10000030, 8) = ptrsub((const, 0x0, 8), (const, 0x92cfe0, 8)) | (unique, 0x10000030, 8) | (const, 0x0, 8), (const, 0x92cfe0, 8) | inferred |
| 79 | 0x54cd7c | (unique, 0x100000a8, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x100000a8, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 80 | 0x54cd7c | (unique, 0x100000f0, 8) = ptrsub((register, 0x4098, 8), (const, 0x8, 8)) | (unique, 0x100000f0, 8) | (register, 0x4098, 8), (const, 0x8, 8) | inferred |
| 81 | 0x54cd7c | (unique, 0x100000f8, 8) = ptrsub((register, 0x4098, 8), (const, 0xc, 8)) | (unique, 0x100000f8, 8) | (register, 0x4098, 8), (const, 0xc, 8) | inferred |
| 82 | 0x54cd7c | (unique, 0x10000100, 8) = ptrsub((register, 0x4098, 8), (const, 0xd, 8)) | (unique, 0x10000100, 8) | (register, 0x4098, 8), (const, 0xd, 8) | inferred |
| 83 | 0x54cd7c | *((unique, 0x100000f8, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100000f8, 8), (const, 0x0, 1) | exact |
| 84 | 0x54cd7c | *((unique, 0x10000129, 8)) = (const, 0xc801, 3) |  | (const, 0x1b1, 4), (unique, 0x10000129, 8), (const, 0xc801, 3) | exact |
| 85 | 0x54cd7c | (unique, 0x10000121, 8) = cast((unique, 0x10000030, 8)) | (unique, 0x10000121, 8) | (unique, 0x10000030, 8) | inferred |
| 86 | 0x54cd7c | (unique, 0x10000129, 8) = cast((unique, 0x10000100, 8)) | (unique, 0x10000129, 8) | (unique, 0x10000100, 8) | inferred |
| 87 | 0x54cd80 | *((unique, 0x10000131, 8)) = (unique, 0x48400, 8) |  | (const, 0x1b1, 4), (unique, 0x10000131, 8), (unique, 0x48400, 8) | exact |
| 88 | 0x54cd80 | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0xa8, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0xa8, 4) | inferred |
| 89 | 0x54cd80 | (unique, 0x100000b8, 8) = ptradd((register, 0x4098, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x100000b8, 8) | (register, 0x4098, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 90 | 0x54cd80 | (register, 0x40a0, 8) = ptrsub((unique, 0x100000b8, 8), (const, 0x8, 8)) | (register, 0x40a0, 8) | (unique, 0x100000b8, 8), (const, 0x8, 8) | inferred |
| 91 | 0x54cd80 | (unique, 0x10000131, 8) = cast((register, 0x40a0, 8)) | (unique, 0x10000131, 8) | (register, 0x40a0, 8) | inferred |
| 92 | 0x54cd84 | *((unique, 0x100000d0, 8)) = (unique, 0x10000139, 8) |  | (const, 0x1b1, 4), (unique, 0x100000d0, 8), (unique, 0x10000139, 8) | exact |
| 93 | 0x54cd84 | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0xab, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0xab, 4) | inferred |
| 94 | 0x54cd84 | (register, 0x4008, 8) = ptradd((register, 0x4098, 8), (const, 0x2, 8), (const, 0x10, 8)) | (register, 0x4008, 8) | (register, 0x4098, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 95 | 0x54cd84 | (unique, 0x100000d0, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000d0, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 96 | 0x54cd84 | (unique, 0x10000139, 8) = cast((unique, 0x48700, 8)) | (unique, 0x10000139, 8) | (unique, 0x48700, 8) | inferred |
| 97 | 0x54cd88 | *((unique, 0x10000141, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0x10000141, 8), (unique, 0x4a100, 1) | exact |
| 98 | 0x54cd88 | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0xae, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0xae, 4) | inferred |
| 99 | 0x54cd88 | (unique, 0x100000d8, 8) = ptradd((register, 0x4098, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x100000d8, 8) | (register, 0x4098, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 100 | 0x54cd88 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000d8, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000d8, 8), (const, 0x8, 8) | inferred |
| 101 | 0x54cd88 | (unique, 0x10000141, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x10000141, 8) | (unique, 0xbc00, 8) | inferred |
| 102 | 0x54cd8c | (unique, 0x31600, 1) = int_notequal((unique, 0x48700, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (unique, 0x48700, 8), (const, 0x0, 8) | inferred |
| 103 | 0x54cd8c | if ((unique, 0x31600, 1)) goto (ram, 0x54cd9c, 1) |  | (ram, 0x54cd9c, 1), (unique, 0x31600, 1) | inferred |
| 104 | 0x54cd94 | (ram, 0x325aa0, 8)((unique, 0x10000149, 8), (unique, 0x10000151, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x10000149, 8), (unique, 0x10000151, 8) | inferred |
| 105 | 0x54cd94 | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0xb3, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0xb3, 4) | inferred |
| 106 | 0x54cd94 | (unique, 0x10000149, 8) = cast((unique, 0x48700, 8)) | (unique, 0x10000149, 8) | (unique, 0x48700, 8) | inferred |
| 107 | 0x54cd94 | (unique, 0x10000151, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000151, 8) | (register, 0x4008, 8) | inferred |
| 108 | 0x54cd98 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000159, 8) | exact |
| 109 | 0x54cd98 | (unique, 0x10000159, 8) = cast((register, 0x40a0, 8)) | (unique, 0x10000159, 8) | (register, 0x40a0, 8) | inferred |
| 110 | 0x54cd9c | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 111 | 0x54cd9c | if ((unique, 0x31600, 1)) goto (ram, 0x54cdac, 1) |  | (ram, 0x54cdac, 1), (unique, 0x31600, 1) | inferred |
| 112 | 0x54cd9c | (register, 0x4040, 8) = phi((unique, 0x48400, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (unique, 0x48400, 8), (register, 0x4040, 8) | inferred |
| 113 | 0x54cd9c | (ram, 0xcc3bf0, 8) = phi((ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8) | inferred |
| 114 | 0x54cda8 | (ram, 0x325aa0, 8)((unique, 0x10000161, 8), (unique, 0x10000169, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x10000161, 8), (unique, 0x10000169, 8) | inferred |
| 115 | 0x54cda8 | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0xbb, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0xbb, 4) | inferred |
| 116 | 0x54cda8 | (unique, 0x10000161, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000161, 8) | (register, 0x4040, 8) | inferred |
| 117 | 0x54cda8 | (unique, 0x10000169, 8) = cast((register, 0x40a0, 8)) | (unique, 0x10000169, 8) | (register, 0x40a0, 8) | inferred |
| 118 | 0x54cdac | (ram, 0xcc3bf0, 8) = phi((ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8) | inferred |
| 119 | 0x54cdb0 | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 120 | 0x54cdb8 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 121 | 0x54cdb8 | (ram, 0xcc3bf0, 8) = copy((ram, 0xcc3bf0, 8)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x54ccc4\n0x54cce0"]
    BB1["Block 1\n0x54cce4\n0x54ccf0"]
    BB2["Block 2\n0x54ccf4\n0x54ccf8"]
    BB3["Block 3\n0x54cd4c\n0x54cd4c"]
    BB4["Block 4\n0x54ccfc\n0x54cd00"]
    BB5["Block 5\n0x54cd04\n0x54cd10"]
    BB6["Block 6\n0x54cd14\n0x54cd48"]
    BB7["Block 7\n0x54cd50\n0x54cd8c"]
    BB8["Block 8\n0x54cd90\n0x54cd98"]
    BB9["Block 9\n0x54cd9c\n0x54cd9c"]
    BB10["Block 10\n0x54cda0\n0x54cda8"]
    BB11["Block 11\n0x54cdac\n0x54cdb8"]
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
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x54ccc4 | 0x54cce0 | 0 | 1 |
| 1 | 0x54cce4 | 0x54ccf0 | 2 | 2 |
| 2 | 0x54ccf4 | 0x54ccf8 | 1 | 2 |
| 3 | 0x54cd4c | 0x54cd4c | 1 | 1 |
| 4 | 0x54ccfc | 0x54cd00 | 1 | 1 |
| 5 | 0x54cd04 | 0x54cd10 | 2 | 2 |
| 6 | 0x54cd14 | 0x54cd48 | 1 | 1 |
| 7 | 0x54cd50 | 0x54cd8c | 2 | 2 |
| 8 | 0x54cd90 | 0x54cd98 | 1 | 1 |
| 9 | 0x54cd9c | 0x54cd9c | 2 | 2 |
| 10 | 0x54cda0 | 0x54cda8 | 1 | 1 |
| 11 | 0x54cdac | 0x54cdb8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 12 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x54ccc4\n0x54cce3"]
    BB1["Block 1\n0x54cce4\n0x54ccf3"]
    BB2["Block 2\n0x54ccf4\n0x54ccfb"]
    BB3["Block 3\n0x54ccfc\n0x54cd03"]
    BB4["Block 4\n0x54cd04\n0x54cd13"]
    BB5["Block 5\n0x54cd14\n0x54cd4b"]
    BB6["Block 6\n0x54cd4c\n0x54cd4f"]
    BB7["Block 7\n0x54cd50\n0x54cd8f"]
    BB8["Block 8\n0x54cd90\n0x54cd9b"]
    BB9["Block 9\n0x54cd9c\n0x54cd9f"]
    BB10["Block 10\n0x54cda0\n0x54cdab"]
    BB11["Block 11\n0x54cdac\n0x54cdbb"]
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
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x54ccc4 | 0x54cce3 | 8 |
| 1 | 0x54cce4 | 0x54ccf3 | 4 |
| 2 | 0x54ccf4 | 0x54ccfb | 2 |
| 3 | 0x54ccfc | 0x54cd03 | 2 |
| 4 | 0x54cd04 | 0x54cd13 | 4 |
| 5 | 0x54cd14 | 0x54cd4b | 14 |
| 6 | 0x54cd4c | 0x54cd4f | 1 |
| 7 | 0x54cd50 | 0x54cd8f | 16 |
| 8 | 0x54cd90 | 0x54cd9b | 3 |
| 9 | 0x54cd9c | 0x54cd9f | 1 |
| 10 | 0x54cda0 | 0x54cdab | 3 |
| 11 | 0x54cdac | 0x54cdbb | 4 |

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
| 9 | 10 |
| 9 | 11 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CEventDraggedOutCar * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0x10000119, 8) |
| global_write | addr: (unique, 0x100000a8, 8) |
| global_write | addr: (unique, 0x100000f0, 8) |
| global_write | addr: (unique, 0x100000f8, 8) |
| global_write | addr: (unique, 0x10000129, 8) |
| global_write | addr: (unique, 0x10000131, 8) |
| global_write | addr: (unique, 0x100000d0, 8) |
| global_write | addr: (unique, 0x10000141, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    CloneEditable["CloneEditable"]
    RegisterReference_callee["RegisterReference"]
    CloneEditable -->|"call"| RegisterReference_callee
    RegisterReference_callee["RegisterReference"]
    CloneEditable -->|"call"| RegisterReference_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x54cd94` | No | Yes | RegisterReference |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x54cda8` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x874b60` | — | — | INDIRECTION | No | Yes |
| `0x8c1020` | — | — | DATA | No | Yes |
| `0x92d068` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CEventDraggedOutCar::CloneEditable | CEventDraggedOutCar | WRITE | Yes | Yes |

## Class Context: `CEventDraggedOutCar`

```mermaid
classDiagram
    class CEventDraggedOutCar {
        CEventEditableResponse super_CEventEditableResponse
        CPed * m_pDraggingPed
        CVehicle * m_pVehicle
        bool m_bWasDriver
        CEventDraggedOutCar()
        ~CEventDraggedOutCar()
        CEventDraggedOutCar()
        virtual ~CEventDraggedOutCar()
        virtual ~CEventDraggedOutCar()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92cfd0`
