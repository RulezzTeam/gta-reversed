# Function: `Clone`

> **Qualified Name:** `CEventPedCollisionWithPed::Clone`

| Property | Value |
| -------- | ----- |
| **Address** | `0x54c974` |
| **Signature** | `CEvent * Clone(CEventPedCollisionWithPed * this)` |
| **Return Type** | `CEvent *` |
| **Namespace** | `CEventPedCollisionWithPed` |
| **Class** | `CEventPedCollisionWithPed` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 65 |
| **Body Range** | `0x54c974` .. `0x54ca77` |

## Function Metadata

**Comment:**

Events.h:414
DWARF DIE: 7c211d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CEvent * Clone(CEventPedCollisionWithPed * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x54c974
 * Qualified namespace: CEventPedCollisionWithPed
 * Class / struct (namespace): CEventPedCollisionWithPed
 * Signature: CEvent * Clone(CEventPedCollisionWithPed * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * TYPE: int | int
 * TYPE: float | float
 * TYPE: byte | byte
 * TYPE: bool | bool
 * TYPE: CEventPedCollisionWithPed * | CEventPedCollisionWithPed
 * TYPE: undefined8 | undefined8
 * TYPE: CEvent * | CEvent
 * TYPE: undefined1 | undefined1
 * TYPE: CEventPool * | CEventPool
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* WARNING: Struct "CEventPedCollisionWithPed": ignoring overlapping field "m_iPieceType" */
/* Events.h:414
   DWARF DIE: 7c211d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CEvent * Clone(CEventPedCollisionWithPed * this) */

CEvent * __thiscall CEventPedCollisionWithPed::Clone(CEventPedCollisionWithPed *this)

{
  int iVar1;
  float fVar2;
  byte bVar3;
  bool bVar4;
  undefined1 uVar5;
  undefined1 uVar6;
  CEventPool *pCVar7;
  CPed *this_00;
  undefined8 uVar8;
  int iVar9;
  CEvent *pCVar10;
  
  pCVar7 = CPools::ms_pEventPool;
                    /* Begin: inline void * operator_new(size_t nSize)
                       Unresolved local var: void * mem@[???]
                       Begin: inline CEventPool * GetEventPool(void) */
  bVar4 = false;
  iVar1 = CPools::ms_pEventPool->m_nSize;
  iVar9 = CPools::ms_pEventPool->m_nFreeIndex;
  do {
                    /* Begin: inline CEvent * New(CPool<CEvent,_char_[88]> * this)
                       Unresolved local var: bool wrap@[???] */
    iVar9 = iVar9 + 1;
    pCVar7->m_nFreeIndex = iVar9;
    if (iVar9 == iVar1) {
      pCVar7->m_nFreeIndex = 0;
      if (bVar4) {
        pCVar10 = (CEvent *)0x0;
        goto LAB_0054ca00;
      }
      iVar9 = 0;
      bVar4 = true;
    }
                    /* Begin: inline bool GetIsFree(CPool<CEvent,_char_[88]> * this, int32 index) */
    bVar3 = pCVar7->m_aFlags[iVar9];
  } while (-1 < (char)bVar3);
                    /* Begin: inline void SetIsFree(CPool<CEvent,_char_[88]> * this, int32 index,
                       bool bIsFree) */
  pCVar7->m_aFlags[iVar9] = bVar3 & 0x7f;
                    /* Begin: inline int32 GetReference(CPool<CEvent,_char_[88]> * this, int32
                       index) */
  bVar3 = pCVar7->m_aFlags[pCVar7->m_nFreeIndex];
                    /* Begin: inline void SetReference(CPool<CEvent,_char_[88]> * this, int32 index,
                       int32 nReference) */
  pCVar7->m_aFlags[pCVar7->m_nFreeIndex] = bVar3 & 0x80 | bVar3 + 1 & 0x7f;
  pCVar10 = (CEvent *)(pCVar7->m_aStorage + pCVar7->m_nFreeIndex);
LAB_0054ca00:
  uVar5 = (this->super_CEvent).field_0xe;
  uVar6 = (this->super_CEvent).field_0xf;
  fVar2 = this->m_fImpulseMagnitude;
  this_00 = this->m_pOtherPed;
  iVar9 = *(int *)&this->m_iPedMoveState;
                    /* Begin: inline void CEventPedCollisionWithPed(CEventPedCollisionWithPed *
                       this, uint16 nPieceType, float fImpulseMagnitude, CPed * pPed, CVector *
                       vNormal, CVector * vPos, int iPedMoveState, int iOtherPedMoveState)
                       Begin: inline void CEvent(CEvent * this) */
  pCVar10->m_iAccumulatedTime = 0;
  pCVar10->m_bIsPersistent = false;
  pCVar10->field_0xe = uVar5;
  pCVar10->field_0xf = uVar6;
  *(float *)&pCVar10[1]._vptr_CEvent = fVar2;
  pCVar10->_vptr_CEvent = (_func_int **)&PTR__CEventPedCollisionWithPed_0092ce18;
  *(CPed **)&pCVar10[1].m_iAccumulatedTime = this_00;
  pCVar10[2].m_iAccumulatedTime = (int)(this->m_vNormal).super_RwV3d.z;
  pCVar10[2]._vptr_CEvent = *(_func_int ***)&(this->m_vNormal).super_RwV3d;
  *(RwReal *)((long)&pCVar10[3]._vptr_CEvent + 4) = (this->m_vPos).super_RwV3d.z;
  uVar8 = *(undefined8 *)&(this->m_vPos).super_RwV3d;
  pCVar10[3].m_iAccumulatedTime = iVar9;
  *(undefined8 *)&pCVar10[2].m_bIsPersistent = uVar8;
  if (this_00 != (CPed *)0x0) {
    CEntity::RegisterReference((CEntity *)this_00,(CEntity **)&pCVar10[1].m_iAccumulatedTime);
  }
  return pCVar10;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x54c974` | **COPY** | `(unique, 0x100001e8, 8)` | `(ram, 0xcc3bf0, 8)` | Direct copy/assignment of a value |
| 1 | `0x54c988` | **COPY** | `(unique, 0x10000024, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 2 | `0x54c990` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 3 | `0x54c990` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 4 | `0x54c990` | **PTRSUB** | `(unique, 0xef00, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x54c990` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x54c994` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4050, 4), (const, 0x1, 4)` | Integer addition |
| 7 | `0x54c994` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(unique, 0x48000, 4), (register, 0x4050, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x54c994` | **MULTIEQUAL** | `(unique, 0x10000021, 1)` | `(unique, 0x10000024, 1), (unique, 0x10000022, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x54c994` | **MULTIEQUAL** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x54c998` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (unique, 0x47c00, 4)` | Integer equality comparison (==) |
| 11 | `0x54c99c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 12 | `0x54c99c` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x54c99c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001e8, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x54c9a0` | **CBRANCH** | `` | `(ram, 0x54c9b4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 15 | `0x54c9a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 16 | `0x54c9a4` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x54c9a4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001e8, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x54c9a8` | **CBRANCH** | `` | `(ram, 0x54c9fc, 1), (unique, 0x10000021, 1)` | Conditional branch based on boolean condition |
| 19 | `0x54c9ac` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 20 | `0x54c9b0` | **COPY** | `(unique, 0x10000023, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 21 | `0x54c9b4` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 22 | `0x54c9b4` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(unique, 0x22f00, 4), (register, 0x4050, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x54c9b4` | **MULTIEQUAL** | `(unique, 0x10000022, 1)` | `(unique, 0x10000021, 1), (unique, 0x10000023, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x54c9b4` | **MULTIEQUAL** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x54c9b4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001e8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x54c9b8` | **INT_SEXT** | `(register, 0x4068, 8)` | `(register, 0x4050, 4)` | Sign-extend integer to a larger bit-width |
| 27 | `0x54c9b8` | **INT_SEXT** | `(register, 0x4068, 8)` | `(register, 0x4050, 4)` | Sign-extend integer to a larger bit-width |
| 28 | `0x54c9bc` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4060, 8), (register, 0x4068, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 29 | `0x54c9bc` | **LOAD** | `(unique, 0x4b700, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 30 | `0x54c9c0` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xff, 1), (unique, 0x100001f0, 1)` | Signed integer less-than (<) |
| 31 | `0x54c9c0` | **CBRANCH** | `` | `(ram, 0x54c994, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 32 | `0x54c9c0` | **CAST** | `(unique, 0x100001f0, 1)` | `(unique, 0x4b700, 1)` | Type cast without changing bit representation |
| 33 | `0x54c9c4` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4b700, 1), (const, 0x7f, 1)` | Bitwise AND |
| 34 | `0x54c9c8` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4060, 8), (register, 0x4068, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 35 | `0x54c9c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x24300, 1)` | Store value to memory address |
| 36 | `0x54c9c8` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x54c9cc` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 38 | `0x54c9cc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001e8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x54c9d0` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 40 | `0x54c9d0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001e8, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x54c9d0` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 42 | `0x54c9d0` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 43 | `0x54c9d4` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 44 | `0x54c9d4` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 45 | `0x54c9d8` | **INT_ADD** | `(unique, 0x10000019, 1)` | `(unique, 0x4a300, 1), (const, 0x1, 1)` | Integer addition |
| 46 | `0x54c9e0` | **INT_AND** | `(unique, 0x10000016, 1)` | `(unique, 0x10000019, 1), (const, 0x7f, 1)` | Bitwise AND |
| 47 | `0x54c9e0` | **INT_AND** | `(unique, 0x10000015, 1)` | `(unique, 0x4a300, 1), (const, 0x80, 1)` | Bitwise AND |
| 48 | `0x54c9e0` | **INT_OR** | `(unique, 0x74900, 1)` | `(unique, 0x10000015, 1), (unique, 0x10000016, 1)` | Bitwise OR |
| 49 | `0x54c9e4` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 50 | `0x54c9e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1)` | Store value to memory address |
| 51 | `0x54c9e4` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x54c9e8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000066, 8)` | Load value from memory address |
| 53 | `0x54c9e8` | **PTRSUB** | `(unique, 0x10000066, 8)` | `(unique, 0x100001e8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x54c9ec` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 55 | `0x54c9ec` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 56 | `0x54c9ec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001e8, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x54c9f4` | **PTRADD** | `(unique, 0x100001f1, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8), (const, 0x58, 8)` | Pointer arithmetic with element-size scaling |
| 58 | `0x54c9f4` | **CAST** | `(register, 0x4098, 8)` | `(unique, 0x100001f1, 8)` | Type cast without changing bit representation |
| 59 | `0x54c9f8` | **BRANCH** | `` | `(ram, 0x54ca00, 1)` | Unconditional jump to target address |
| 60 | `0x54c9fc` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 61 | `0x54ca00` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (register, 0x4098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x54ca00` | **MULTIEQUAL** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x54ca00` | **PTRSUB** | `(unique, 0x100001b6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x54ca00` | **PTRSUB** | `(unique, 0x100001be, 8)` | `(unique, 0x100001b6, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x54ca00` | **PTRSUB** | `(unique, 0x100001c6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x54ca00` | **PTRSUB** | `(unique, 0x100001ce, 8)` | `(unique, 0x100001c6, 8), (const, 0xf, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x54ca00` | **LOAD** | `(unique, 0x100001d6, 1)` | `(const, 0x1b1, 4), (unique, 0x100001be, 8)` | Load value from memory address |
| 68 | `0x54ca00` | **LOAD** | `(unique, 0x100001d7, 1)` | `(const, 0x1b1, 4), (unique, 0x100001ce, 8)` | Load value from memory address |
| 69 | `0x54ca04` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 70 | `0x54ca04` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x54ca08` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 72 | `0x54ca08` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x54ca0c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100001f9, 8)` | Load value from memory address |
| 74 | `0x54ca0c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x54ca0c` | **CAST** | `(unique, 0x100001f9, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 76 | `0x54ca10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 77 | `0x54ca10` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x54ca10` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4098, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x54ca14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 80 | `0x54ca14` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x54ca14` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4098, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x54ca24` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001d8, 8), (unique, 0x100001d6, 1)` | Store value to memory address |
| 83 | `0x54ca24` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x54ca24` | **PTRSUB** | `(unique, 0x100001d8, 8)` | `(register, 0x4098, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x54ca24` | **PTRSUB** | `(unique, 0x100001e0, 8)` | `(register, 0x4098, 8), (const, 0xf, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x54ca24` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001e0, 8), (unique, 0x100001d7, 1)` | Store value to memory address |
| 87 | `0x54ca28` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000201, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 88 | `0x54ca28` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x54ca28` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4098, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 90 | `0x54ca28` | **PTRSUB** | `(unique, 0x100000be, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x54ca28` | **CAST** | `(unique, 0x10000201, 8)` | `(unique, 0x100000be, 8)` | Type cast without changing bit representation |
| 92 | `0x54ca30` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000c6, 8), (unique, 0x10000209, 8)` | Store value to memory address |
| 93 | `0x54ca30` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x54ca30` | **PTRSUB** | `(unique, 0x10000026, 8)` | `(const, 0x0, 8), (const, 0x92ce18, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x54ca30` | **PTRSUB** | `(unique, 0x100000c6, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x54ca30` | **CAST** | `(unique, 0x10000209, 8)` | `(unique, 0x10000026, 8)` | Type cast without changing bit representation |
| 97 | `0x54ca34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000211, 8), (register, 0x4040, 8)` | Store value to memory address |
| 98 | `0x54ca34` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x54ca34` | **PTRADD** | `(unique, 0x100000ce, 8)` | `(register, 0x4098, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 100 | `0x54ca34` | **PTRSUB** | `(register, 0x4008, 8)` | `(unique, 0x100000ce, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x54ca34` | **CAST** | `(unique, 0x10000211, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 102 | `0x54ca38` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 103 | `0x54ca38` | **PTRSUB** | `(unique, 0x100000de, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x54ca38` | **PTRSUB** | `(unique, 0x10000186, 8)` | `(unique, 0x100000de, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x54ca38` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000186, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x54ca3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000219, 4)` | Store value to memory address |
| 107 | `0x54ca3c` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0xaa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x54ca3c` | **PTRADD** | `(unique, 0x100000ee, 8)` | `(register, 0x4098, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 109 | `0x54ca3c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000ee, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x54ca3c` | **CAST** | `(unique, 0x10000219, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 111 | `0x54ca40` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x1000021d, 8)` | Load value from memory address |
| 112 | `0x54ca40` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x54ca40` | **PTRSUB** | `(unique, 0x10000106, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x54ca40` | **CAST** | `(unique, 0x1000021d, 8)` | `(unique, 0x10000106, 8)` | Type cast without changing bit representation |
| 115 | `0x54ca44` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000116, 8), (register, 0x4048, 8)` | Store value to memory address |
| 116 | `0x54ca44` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x54ca44` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4098, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 118 | `0x54ca44` | **PTRSUB** | `(unique, 0x10000116, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x54ca48` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 120 | `0x54ca48` | **PTRSUB** | `(unique, 0x1000011e, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x54ca48` | **PTRSUB** | `(unique, 0x10000196, 8)` | `(unique, 0x1000011e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x54ca48` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000196, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x54ca4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 124 | `0x54ca4c` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0xb3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x54ca4c` | **PTRADD** | `(unique, 0x1000012e, 8)` | `(register, 0x4098, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 126 | `0x54ca4c` | **PTRSUB** | `(unique, 0x10000136, 8)` | `(unique, 0x1000012e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x54ca4c` | **INT_ADD** | `(unique, 0x1000022d, 8)` | `(unique, 0x10000225, 8), (const, 0x4, 8)` | Integer addition |
| 128 | `0x54ca4c` | **CAST** | `(unique, 0x10000225, 8)` | `(unique, 0x10000136, 8)` | Type cast without changing bit representation |
| 129 | `0x54ca4c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000022d, 8)` | Type cast without changing bit representation |
| 130 | `0x54ca50` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000235, 8)` | Load value from memory address |
| 131 | `0x54ca50` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x54ca50` | **PTRSUB** | `(unique, 0x1000014e, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x54ca50` | **CAST** | `(unique, 0x10000235, 8)` | `(unique, 0x1000014e, 8)` | Type cast without changing bit representation |
| 134 | `0x54ca54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 135 | `0x54ca54` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0xb7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x54ca54` | **PTRADD** | `(unique, 0x10000156, 8)` | `(register, 0x4098, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 137 | `0x54ca54` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000156, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x54ca58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000023d, 8), (register, 0x4048, 8)` | Store value to memory address |
| 139 | `0x54ca58` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x54ca58` | **PTRADD** | `(unique, 0x10000166, 8)` | `(register, 0x4098, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 141 | `0x54ca58` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x10000166, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x54ca58` | **CAST** | `(unique, 0x1000023d, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 143 | `0x54ca5c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 144 | `0x54ca5c` | **CBRANCH** | `` | `(ram, 0x54ca68, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 145 | `0x54ca64` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x10000245, 8), (unique, 0x1000024d, 8)` | Direct function call |
| 146 | `0x54ca64` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x54ca64` | **CAST** | `(unique, 0x10000245, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 148 | `0x54ca64` | **CAST** | `(unique, 0x1000024d, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 149 | `0x54ca68` | **MULTIEQUAL** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 150 | `0x54ca6c` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 151 | `0x54ca74` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 152 | `0x54ca74` | **COPY** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8)` | Direct copy/assignment of a value |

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
| iVar1 | (unique, 0x47c00, 4) | ? | — | 24 | 42 | 18 |
| fVar2 | (unique, 0x48f00, 4) | ? | — | 131 | 153 | 22 |
| bVar3 | (unique, 0x4a300, 1) | ? | — | 93 | 109 | 16 |
| bVar3 | (unique, 0x4b700, 1) | ? | — | 69 | 490 | 421 |
| bVar4 | (unique, 0x10000021, 1) | ? | — | 58 | 401 | 343 |
| bVar4 | (unique, 0x10000022, 1) | ? | — | 400 | 401 | 1 |
| bVar4 | (unique, 0x10000023, 1) | ? | — | 401 | 402 | 1 |
| bVar4 | (unique, 0x10000024, 1) | ? | — | 400 | 403 | 3 |
| this | (register, 0x4000, 8) | ? | — | 438 | 482 | 44 |
| uVar8 | (register, 0x4048, 8) | ? | — | 181 | 186 | 5 |
| iVar9 | (unique, 0x22f00, 4) | ? | — | 34 | 361 | 327 |
| iVar9 | (unique, 0x48000, 4) | ? | — | 27 | 360 | 333 |
| iVar9 | (unique, 0x48f00, 4) | ? | — | 136 | 183 | 47 |
| iVar9 | (register, 0x4050, 4) | ? | — | 34 | 360 | 326 |
| iVar9 | (register, 0x4050, 4) | ? | — | 360 | 477 | 117 |
| iVar9 | (register, 0x4050, 4) | ? | — | 361 | 362 | 1 |
| pCVar10 | (register, 0x4098, 8) | ? | — | 198 | 487 | 289 |
| pCVar10 | (register, 0x4098, 8) | ? | — | 350 | 491 | 141 |
| pCVar10 | (register, 0x4098, 8) | ? | — | 204 | 350 | 146 |
| uVar5 | (unique, 0x100001d6, 1) | ? | — | 151 | 484 | 333 |
| uVar6 | (unique, 0x100001d7, 1) | ? | — | 485 | 488 | 3 |
| pCVar7 | (unique, 0x100001e8, 8) | ? | — | 429 | 489 | 60 |
| this_00 | (register, 0x4040, 8) | ? | — | 134 | 502 | 368 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CEventPedCollisionWithPed * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CEventPedCollisionWithPed * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar4 | (unique, 0x10000021, 1) | 0x54c994 | CBRANCH@0x54c9a8, MULTIEQUAL@0x54c9b4 |
| bVar4 | (unique, 0x10000022, 1) | 0x54c9b4 | MULTIEQUAL@0x54c994 |
| iVar9 | (register, 0x4050, 4) | 0x54c994 | INT_ADD@0x54c994 |
| iVar9 | (register, 0x4050, 4) | 0x54c9b4 | MULTIEQUAL@0x54c994, INT_SEXT@0x54c9b8, INT_SEXT@0x54c9b8 |
| pCVar10 | (register, 0x4098, 8) | 0x54ca00 | PTRSUB@0x54ca10, PTRSUB@0x54ca14, PTRSUB@0x54ca24, PTRSUB@0x54ca24, PTRADD@0x54ca28, PT... |

### SSA Def-Use Graph

Nodes: 23 | Edges: 80

## Decompiler AST

Nodes: 317 | Edges: 316

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x54c974 | — |
| block_1 | BlockNode | B1 | 0x54c994 | — |
| block_2 | BlockNode | B2 | 0x54c9a4 | — |
| block_3 | BlockNode | B3 | 0x54c9fc | — |
| block_4 | BlockNode | B4 | 0x54c9ac | — |
| block_5 | BlockNode | B5 | 0x54c9b4 | — |
| block_6 | BlockNode | B6 | 0x54c9c4 | — |
| block_7 | BlockNode | B7 | 0x54ca00 | — |
| block_8 | BlockNode | B8 | 0x54ca60 | — |
| block_9 | BlockNode | B9 | 0x54ca68 | — |
| stmt_0 | StmtNode | assignment | 0x54c974 | 0 |
| expr_1 | ExprNode | (unique, 0x100001e8, 8) (ram, 0xcc3bf0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x54c988 | 1 |
| expr_3 | ExprNode | (unique, 0x10000024, 1) (const, 0x0, 1) | — | — |
| stmt_4 | StmtNode | load | 0x54c990 | 2 |
| expr_5 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_6 | StmtNode | load | 0x54c990 | 3 |
| expr_7 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x54c990 | 4 |
| expr_9 | ExprNode | (unique, 0xef00, 8) (ram, 0xcc3bf0, 8), (const, 0x10, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x54c990 | 5 |
| expr_11 | ExprNode | (unique, 0x47f00, 8) (ram, 0xcc3bf0, 8), (const, 0x14, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x54c994 | 6 |
| expr_13 | ExprNode | (unique, 0x22f00, 4) (register, 0x4050, 4), (const, 0x1, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x54c994 | 7 |
| expr_15 | ExprNode | (register, 0x4050, 4) (unique, 0x48000, 4), (register, 0x4050, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x54c994 | 8 |
| expr_17 | ExprNode | (unique, 0x10000021, 1) (unique, 0x10000024, 1), (unique, 0x10000022, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x54c994 | 9 |
| expr_19 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x54c998 | 10 |
| expr_21 | ExprNode | (register, 0x108, 1) (unique, 0x22f00, 4), (unique, 0x47c00, 4) | — | — |
| stmt_22 | StmtNode | store | 0x54c99c | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x54c99c | 12 |
| expr_25 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0x30, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x54c99c | 13 |
| expr_27 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001e8, 8), (const, 0x14, 8) | — | — |
| stmt_28 | StmtNode | branch | 0x54c9a0 | 14 |
| expr_29 | ExprNode | None (ram, 0x54c9b4, 1), (register, 0x108, 1) | — | — |
| stmt_30 | StmtNode | store | 0x54c9a4 | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x54c9a4 | 16 |
| expr_33 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0x35, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x54c9a4 | 17 |
| expr_35 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001e8, 8), (const, 0x14, 8) | — | — |
| stmt_36 | StmtNode | branch | 0x54c9a8 | 18 |
| expr_37 | ExprNode | None (ram, 0x54c9fc, 1), (unique, 0x10000021, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x54c9ac | 19 |
| expr_39 | ExprNode | (register, 0x4050, 4) (const, 0x0, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x54c9b0 | 20 |
| expr_41 | ExprNode | (unique, 0x10000023, 1) (const, 0x1, 1) | — | — |
| stmt_42 | StmtNode | load | 0x54c9b4 | 21 |
| expr_43 | ExprNode | (register, 0x4060, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x54c9b4 | 22 |
| expr_45 | ExprNode | (register, 0x4050, 4) (unique, 0x22f00, 4), (register, 0x4050, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x54c9b4 | 23 |
| expr_47 | ExprNode | (unique, 0x10000022, 1) (unique, 0x10000021, 1), (unique, 0x10000023, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x54c9b4 | 24 |
| expr_49 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x54c9b4 | 25 |
| expr_51 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001e8, 8), (const, 0x8, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x54c9b8 | 26 |
| expr_53 | ExprNode | (register, 0x4068, 8) (register, 0x4050, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x54c9b8 | 27 |
| expr_55 | ExprNode | (register, 0x4068, 8) (register, 0x4050, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x54c9bc | 28 |
| expr_57 | ExprNode | (unique, 0xe300, 8) (register, 0x4060, 8), (register, 0x4068, 8), (const, 0x1... | — | — |
| stmt_58 | StmtNode | load | 0x54c9bc | 29 |
| expr_59 | ExprNode | (unique, 0x4b700, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x54c9c0 | 30 |
| expr_61 | ExprNode | (unique, 0x30c00, 1) (const, 0xff, 1), (unique, 0x100001f0, 1) | — | — |
| stmt_62 | StmtNode | branch | 0x54c9c0 | 31 |
| expr_63 | ExprNode | None (ram, 0x54c994, 1), (unique, 0x30c00, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x54c9c0 | 32 |
| expr_65 | ExprNode | (unique, 0x100001f0, 1) (unique, 0x4b700, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x54c9c4 | 33 |
| expr_67 | ExprNode | (unique, 0x24300, 1) (unique, 0x4b700, 1), (const, 0x7f, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x54c9c8 | 34 |
| expr_69 | ExprNode | (unique, 0xe300, 8) (register, 0x4060, 8), (register, 0x4068, 8), (const, 0x1... | — | — |
| stmt_70 | StmtNode | store | 0x54c9c8 | 35 |
| expr_71 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x24300, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x54c9c8 | 36 |
| expr_73 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0x53, 4) | — | — |
| stmt_74 | StmtNode | load | 0x54c9cc | 37 |
| expr_75 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x54c9cc | 38 |
| expr_77 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001e8, 8), (const, 0x8, 8) | — | — |
| stmt_78 | StmtNode | load | 0x54c9d0 | 39 |
| expr_79 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x54c9d0 | 40 |
| expr_81 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001e8, 8), (const, 0x14, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x54c9d0 | 41 |
| expr_83 | ExprNode | (register, 0x4050, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x54c9d0 | 42 |
| expr_85 | ExprNode | (register, 0x4050, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x54c9d4 | 43 |
| expr_87 | ExprNode | (unique, 0xe300, 8) (register, 0x4048, 8), (register, 0x4050, 8), (const, 0x1... | — | — |
| stmt_88 | StmtNode | load | 0x54c9d4 | 44 |
| expr_89 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x54c9d8 | 45 |
| expr_91 | ExprNode | (unique, 0x10000019, 1) (unique, 0x4a300, 1), (const, 0x1, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x54c9e0 | 46 |
| expr_93 | ExprNode | (unique, 0x10000016, 1) (unique, 0x10000019, 1), (const, 0x7f, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x54c9e0 | 47 |
| expr_95 | ExprNode | (unique, 0x10000015, 1) (unique, 0x4a300, 1), (const, 0x80, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x54c9e0 | 48 |
| expr_97 | ExprNode | (unique, 0x74900, 1) (unique, 0x10000015, 1), (unique, 0x10000016, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x54c9e4 | 49 |
| expr_99 | ExprNode | (unique, 0xe300, 8) (register, 0x4048, 8), (register, 0x4050, 8), (const, 0x1... | — | — |
| stmt_100 | StmtNode | store | 0x54c9e4 | 50 |
| expr_101 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x54c9e4 | 51 |
| expr_103 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0x75, 4) | — | — |
| stmt_104 | StmtNode | load | 0x54c9e8 | 52 |
| expr_105 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000066, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x54c9e8 | 53 |
| expr_107 | ExprNode | (unique, 0x10000066, 8) (unique, 0x100001e8, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | load | 0x54c9ec | 54 |
| expr_109 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x54c9ec | 55 |
| expr_111 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x54c9ec | 56 |
| expr_113 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001e8, 8), (const, 0x14, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x54c9f4 | 57 |
| expr_115 | ExprNode | (unique, 0x100001f1, 8) (register, 0x4048, 8), (register, 0x4040, 8), (const,... | — | — |
| stmt_116 | StmtNode | assignment | 0x54c9f4 | 58 |
| expr_117 | ExprNode | (register, 0x4098, 8) (unique, 0x100001f1, 8) | — | — |
| stmt_118 | StmtNode | branch | 0x54c9f8 | 59 |
| expr_119 | ExprNode | None (ram, 0x54ca00, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x54c9fc | 60 |
| expr_121 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x54ca00 | 61 |
| expr_123 | ExprNode | (register, 0x4098, 8) (register, 0x4098, 8), (register, 0x4098, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x54ca00 | 62 |
| expr_125 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x54ca00 | 63 |
| expr_127 | ExprNode | (unique, 0x100001b6, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x54ca00 | 64 |
| expr_129 | ExprNode | (unique, 0x100001be, 8) (unique, 0x100001b6, 8), (const, 0xe, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x54ca00 | 65 |
| expr_131 | ExprNode | (unique, 0x100001c6, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x54ca00 | 66 |
| expr_133 | ExprNode | (unique, 0x100001ce, 8) (unique, 0x100001c6, 8), (const, 0xf, 8) | — | — |
| stmt_134 | StmtNode | load | 0x54ca00 | 67 |
| expr_135 | ExprNode | (unique, 0x100001d6, 1) (const, 0x1b1, 4), (unique, 0x100001be, 8) | — | — |
| stmt_136 | StmtNode | load | 0x54ca00 | 68 |
| expr_137 | ExprNode | (unique, 0x100001d7, 1) (const, 0x1b1, 4), (unique, 0x100001ce, 8) | — | — |
| stmt_138 | StmtNode | load | 0x54ca04 | 69 |
| expr_139 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x54ca04 | 70 |
| expr_141 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_142 | StmtNode | load | 0x54ca08 | 71 |
| expr_143 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x54ca08 | 72 |
| expr_145 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_146 | StmtNode | load | 0x54ca0c | 73 |
| expr_147 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100001f9, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x54ca0c | 74 |
| expr_149 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x54ca0c | 75 |
| expr_151 | ExprNode | (unique, 0x100001f9, 8) (unique, 0xc000, 8) | — | — |
| stmt_152 | StmtNode | store | 0x54ca10 | 76 |
| expr_153 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x54ca10 | 77 |
| expr_155 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0x8c, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x54ca10 | 78 |
| expr_157 | ExprNode | (unique, 0xc000, 8) (register, 0x4098, 8), (const, 0x8, 8) | — | — |
| stmt_158 | StmtNode | store | 0x54ca14 | 79 |
| expr_159 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x54ca14 | 80 |
| expr_161 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0x90, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x54ca14 | 81 |
| expr_163 | ExprNode | (unique, 0xbc00, 8) (register, 0x4098, 8), (const, 0xc, 8) | — | — |
| stmt_164 | StmtNode | store | 0x54ca24 | 82 |
| expr_165 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001d8, 8), (unique, 0x100001d6, 1) | — | — |
| stmt_166 | StmtNode | assignment | 0x54ca24 | 83 |
| expr_167 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0x97, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x54ca24 | 84 |
| expr_169 | ExprNode | (unique, 0x100001d8, 8) (register, 0x4098, 8), (const, 0xe, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x54ca24 | 85 |
| expr_171 | ExprNode | (unique, 0x100001e0, 8) (register, 0x4098, 8), (const, 0xf, 8) | — | — |
| stmt_172 | StmtNode | store | 0x54ca24 | 86 |
| expr_173 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001e0, 8), (unique, 0x100001d7, 1) | — | — |
| stmt_174 | StmtNode | store | 0x54ca28 | 87 |
| expr_175 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000201, 8), (unique, 0x48f00, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x54ca28 | 88 |
| expr_177 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0x99, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x54ca28 | 89 |
| expr_179 | ExprNode | (unique, 0xc000, 8) (register, 0x4098, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x54ca28 | 90 |
| expr_181 | ExprNode | (unique, 0x100000be, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x54ca28 | 91 |
| expr_183 | ExprNode | (unique, 0x10000201, 8) (unique, 0x100000be, 8) | — | — |
| stmt_184 | StmtNode | store | 0x54ca30 | 92 |
| expr_185 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000c6, 8), (unique, 0x10000209, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x54ca30 | 93 |
| expr_187 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0xa2, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x54ca30 | 94 |
| expr_189 | ExprNode | (unique, 0x10000026, 8) (const, 0x0, 8), (const, 0x92ce18, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x54ca30 | 95 |
| expr_191 | ExprNode | (unique, 0x100000c6, 8) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x54ca30 | 96 |
| expr_193 | ExprNode | (unique, 0x10000209, 8) (unique, 0x10000026, 8) | — | — |
| stmt_194 | StmtNode | store | 0x54ca34 | 97 |
| expr_195 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000211, 8), (register, 0x4040, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x54ca34 | 98 |
| expr_197 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0xa5, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x54ca34 | 99 |
| expr_199 | ExprNode | (unique, 0x100000ce, 8) (register, 0x4098, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x54ca34 | 100 |
| expr_201 | ExprNode | (register, 0x4008, 8) (unique, 0x100000ce, 8), (const, 0x8, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x54ca34 | 101 |
| expr_203 | ExprNode | (unique, 0x10000211, 8) (register, 0x4008, 8) | — | — |
| stmt_204 | StmtNode | load | 0x54ca38 | 102 |
| expr_205 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x54ca38 | 103 |
| expr_207 | ExprNode | (unique, 0x100000de, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x54ca38 | 104 |
| expr_209 | ExprNode | (unique, 0x10000186, 8) (unique, 0x100000de, 8), (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x54ca38 | 105 |
| expr_211 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000186, 8), (const, 0x8, 8) | — | — |
| stmt_212 | StmtNode | store | 0x54ca3c | 106 |
| expr_213 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000219, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x54ca3c | 107 |
| expr_215 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0xaa, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x54ca3c | 108 |
| expr_217 | ExprNode | (unique, 0x100000ee, 8) (register, 0x4098, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x54ca3c | 109 |
| expr_219 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000ee, 8), (const, 0x8, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x54ca3c | 110 |
| expr_221 | ExprNode | (unique, 0x10000219, 4) (unique, 0x48f00, 4) | — | — |
| stmt_222 | StmtNode | load | 0x54ca40 | 111 |
| expr_223 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x1000021d, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x54ca40 | 112 |
| expr_225 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x54ca40 | 113 |
| expr_227 | ExprNode | (unique, 0x10000106, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x54ca40 | 114 |
| expr_229 | ExprNode | (unique, 0x1000021d, 8) (unique, 0x10000106, 8) | — | — |
| stmt_230 | StmtNode | store | 0x54ca44 | 115 |
| expr_231 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000116, 8), (register, 0x4048, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x54ca44 | 116 |
| expr_233 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0xae, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x54ca44 | 117 |
| expr_235 | ExprNode | (unique, 0xc200, 8) (register, 0x4098, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x54ca44 | 118 |
| expr_237 | ExprNode | (unique, 0x10000116, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_238 | StmtNode | load | 0x54ca48 | 119 |
| expr_239 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x54ca48 | 120 |
| expr_241 | ExprNode | (unique, 0x1000011e, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x54ca48 | 121 |
| expr_243 | ExprNode | (unique, 0x10000196, 8) (unique, 0x1000011e, 8), (const, 0x0, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x54ca48 | 122 |
| expr_245 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000196, 8), (const, 0x8, 8) | — | — |
| stmt_246 | StmtNode | store | 0x54ca4c | 123 |
| expr_247 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x54ca4c | 124 |
| expr_249 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0xb3, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x54ca4c | 125 |
| expr_251 | ExprNode | (unique, 0x1000012e, 8) (register, 0x4098, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x54ca4c | 126 |
| expr_253 | ExprNode | (unique, 0x10000136, 8) (unique, 0x1000012e, 8), (const, 0x0, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x54ca4c | 127 |
| expr_255 | ExprNode | (unique, 0x1000022d, 8) (unique, 0x10000225, 8), (const, 0x4, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x54ca4c | 128 |
| expr_257 | ExprNode | (unique, 0x10000225, 8) (unique, 0x10000136, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x54ca4c | 129 |
| expr_259 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000022d, 8) | — | — |
| stmt_260 | StmtNode | load | 0x54ca50 | 130 |
| expr_261 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000235, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x54ca50 | 131 |
| expr_263 | ExprNode | (unique, 0xcb00, 8) (register, 0x4000, 8), (const, 0x2c, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x54ca50 | 132 |
| expr_265 | ExprNode | (unique, 0x1000014e, 8) (unique, 0xcb00, 8), (const, 0x0, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x54ca50 | 133 |
| expr_267 | ExprNode | (unique, 0x10000235, 8) (unique, 0x1000014e, 8) | — | — |
| stmt_268 | StmtNode | store | 0x54ca54 | 134 |
| expr_269 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x54ca54 | 135 |
| expr_271 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0xb7, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x54ca54 | 136 |
| expr_273 | ExprNode | (unique, 0x10000156, 8) (register, 0x4098, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x54ca54 | 137 |
| expr_275 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000156, 8), (const, 0x8, 8) | — | — |
| stmt_276 | StmtNode | store | 0x54ca58 | 138 |
| expr_277 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000023d, 8), (register, 0x4048, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x54ca58 | 139 |
| expr_279 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0xba, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x54ca58 | 140 |
| expr_281 | ExprNode | (unique, 0x10000166, 8) (register, 0x4098, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x54ca58 | 141 |
| expr_283 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000166, 8), (const, 0xc, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x54ca58 | 142 |
| expr_285 | ExprNode | (unique, 0x1000023d, 8) (unique, 0xcb00, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x54ca5c | 143 |
| expr_287 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_288 | StmtNode | branch | 0x54ca5c | 144 |
| expr_289 | ExprNode | None (ram, 0x54ca68, 1), (unique, 0x31600, 1) | — | — |
| stmt_290 | StmtNode | call | 0x54ca64 | 145 |
| expr_291 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x10000245, 8), (unique, 0x1000024d, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x54ca64 | 146 |
| expr_293 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0xbf, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x54ca64 | 147 |
| expr_295 | ExprNode | (unique, 0x10000245, 8) (register, 0x4040, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x54ca64 | 148 |
| expr_297 | ExprNode | (unique, 0x1000024d, 8) (register, 0x4008, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x54ca68 | 149 |
| expr_299 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x54ca6c | 150 |
| expr_301 | ExprNode | (register, 0x4000, 8) (register, 0x4098, 8) | — | — |
| stmt_302 | StmtNode | return | 0x54ca74 | 151 |
| expr_303 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x54ca74 | 152 |
| expr_305 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x54c974 | (unique, 0x100001e8, 8) = copy((ram, 0xcc3bf0, 8)) | (unique, 0x100001e8, 8) | (ram, 0xcc3bf0, 8) | inferred |
| 1 | 0x54c988 | (unique, 0x10000024, 1) = copy((const, 0x0, 1)) | (unique, 0x10000024, 1) | (const, 0x0, 1) | inferred |
| 2 | 0x54c990 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 3 | 0x54c990 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 4 | 0x54c990 | (unique, 0xef00, 8) = ptrsub((ram, 0xcc3bf0, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (ram, 0xcc3bf0, 8), (const, 0x10, 8) | inferred |
| 5 | 0x54c990 | (unique, 0x47f00, 8) = ptrsub((ram, 0xcc3bf0, 8), (const, 0x14, 8)) | (unique, 0x47f00, 8) | (ram, 0xcc3bf0, 8), (const, 0x14, 8) | inferred |
| 6 | 0x54c994 | (unique, 0x22f00, 4) = (register, 0x4050, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4050, 4), (const, 0x1, 4) | exact |
| 7 | 0x54c994 | (register, 0x4050, 4) = phi((unique, 0x48000, 4), (register, 0x4050, 4)) | (register, 0x4050, 4) | (unique, 0x48000, 4), (register, 0x4050, 4) | inferred |
| 8 | 0x54c994 | (unique, 0x10000021, 1) = phi((unique, 0x10000024, 1), (unique, 0x10000022, 1)) | (unique, 0x10000021, 1) | (unique, 0x10000024, 1), (unique, 0x10000022, 1) | inferred |
| 9 | 0x54c994 | (ram, 0xcc3bf0, 8) = phi((ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8) | inferred |
| 10 | 0x54c998 | (register, 0x108, 1) = int_equal((unique, 0x22f00, 4), (unique, 0x47c00, 4)) | (register, 0x108, 1) | (unique, 0x22f00, 4), (unique, 0x47c00, 4) | inferred |
| 11 | 0x54c99c | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 12 | 0x54c99c | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0x30, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0x30, 4) | inferred |
| 13 | 0x54c99c | (unique, 0xc000, 8) = ptrsub((unique, 0x100001e8, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x100001e8, 8), (const, 0x14, 8) | inferred |
| 14 | 0x54c9a0 | if ((register, 0x108, 1)) goto (ram, 0x54c9b4, 1) |  | (ram, 0x54c9b4, 1), (register, 0x108, 1) | inferred |
| 15 | 0x54c9a4 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 16 | 0x54c9a4 | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0x35, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0x35, 4) | inferred |
| 17 | 0x54c9a4 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001e8, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x100001e8, 8), (const, 0x14, 8) | inferred |
| 18 | 0x54c9a8 | if ((unique, 0x10000021, 1)) goto (ram, 0x54c9fc, 1) |  | (ram, 0x54c9fc, 1), (unique, 0x10000021, 1) | inferred |
| 19 | 0x54c9ac | (register, 0x4050, 4) = copy((const, 0x0, 4)) | (register, 0x4050, 4) | (const, 0x0, 4) | inferred |
| 20 | 0x54c9b0 | (unique, 0x10000023, 1) = copy((const, 0x1, 1)) | (unique, 0x10000023, 1) | (const, 0x1, 1) | inferred |
| 21 | 0x54c9b4 | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 22 | 0x54c9b4 | (register, 0x4050, 4) = phi((unique, 0x22f00, 4), (register, 0x4050, 4)) | (register, 0x4050, 4) | (unique, 0x22f00, 4), (register, 0x4050, 4) | inferred |
| 23 | 0x54c9b4 | (unique, 0x10000022, 1) = phi((unique, 0x10000021, 1), (unique, 0x10000023, 1)) | (unique, 0x10000022, 1) | (unique, 0x10000021, 1), (unique, 0x10000023, 1) | inferred |
| 24 | 0x54c9b4 | (ram, 0xcc3bf0, 8) = phi((ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8) | inferred |
| 25 | 0x54c9b4 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001e8, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100001e8, 8), (const, 0x8, 8) | inferred |
| 26 | 0x54c9b8 | (register, 0x4068, 8) = int_sext((register, 0x4050, 4)) | (register, 0x4068, 8) | (register, 0x4050, 4) | inferred |
| 27 | 0x54c9b8 | (register, 0x4068, 8) = int_sext((register, 0x4050, 4)) | (register, 0x4068, 8) | (register, 0x4050, 4) | inferred |
| 28 | 0x54c9bc | (unique, 0xe300, 8) = ptradd((register, 0x4060, 8), (register, 0x4068, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4060, 8), (register, 0x4068, 8), (const, 0x1, 8) | inferred |
| 29 | 0x54c9bc | (unique, 0x4b700, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b700, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 30 | 0x54c9c0 | (unique, 0x30c00, 1) = int_sless((const, 0xff, 1), (unique, 0x100001f0, 1)) | (unique, 0x30c00, 1) | (const, 0xff, 1), (unique, 0x100001f0, 1) | inferred |
| 31 | 0x54c9c0 | if ((unique, 0x30c00, 1)) goto (ram, 0x54c994, 1) |  | (ram, 0x54c994, 1), (unique, 0x30c00, 1) | inferred |
| 32 | 0x54c9c0 | (unique, 0x100001f0, 1) = cast((unique, 0x4b700, 1)) | (unique, 0x100001f0, 1) | (unique, 0x4b700, 1) | inferred |
| 33 | 0x54c9c4 | (unique, 0x24300, 1) = int_and((unique, 0x4b700, 1), (const, 0x7f, 1)) | (unique, 0x24300, 1) | (unique, 0x4b700, 1), (const, 0x7f, 1) | inferred |
| 34 | 0x54c9c8 | (unique, 0xe300, 8) = ptradd((register, 0x4060, 8), (register, 0x4068, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4060, 8), (register, 0x4068, 8), (const, 0x1, 8) | inferred |
| 35 | 0x54c9c8 | *((unique, 0xe300, 8)) = (unique, 0x24300, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x24300, 1) | exact |
| 36 | 0x54c9c8 | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0x53, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0x53, 4) | inferred |
| 37 | 0x54c9cc | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 38 | 0x54c9cc | (unique, 0xc200, 8) = ptrsub((unique, 0x100001e8, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100001e8, 8), (const, 0x8, 8) | inferred |
| 39 | 0x54c9d0 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 40 | 0x54c9d0 | (unique, 0xc000, 8) = ptrsub((unique, 0x100001e8, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x100001e8, 8), (const, 0x14, 8) | inferred |
| 41 | 0x54c9d0 | (register, 0x4050, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4050, 8) | (unique, 0x4cd00, 4) | inferred |
| 42 | 0x54c9d0 | (register, 0x4050, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4050, 8) | (unique, 0x4cd00, 4) | inferred |
| 43 | 0x54c9d4 | (unique, 0xe300, 8) = ptradd((register, 0x4048, 8), (register, 0x4050, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (register, 0x4050, 8), (const, 0x1, 8) | inferred |
| 44 | 0x54c9d4 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 45 | 0x54c9d8 | (unique, 0x10000019, 1) = (unique, 0x4a300, 1) + (const, 0x1, 1) | (unique, 0x10000019, 1) | (unique, 0x4a300, 1), (const, 0x1, 1) | exact |
| 46 | 0x54c9e0 | (unique, 0x10000016, 1) = int_and((unique, 0x10000019, 1), (const, 0x7f, 1)) | (unique, 0x10000016, 1) | (unique, 0x10000019, 1), (const, 0x7f, 1) | inferred |
| 47 | 0x54c9e0 | (unique, 0x10000015, 1) = int_and((unique, 0x4a300, 1), (const, 0x80, 1)) | (unique, 0x10000015, 1) | (unique, 0x4a300, 1), (const, 0x80, 1) | inferred |
| 48 | 0x54c9e0 | (unique, 0x74900, 1) = int_or((unique, 0x10000015, 1), (unique, 0x10000016, 1)) | (unique, 0x74900, 1) | (unique, 0x10000015, 1), (unique, 0x10000016, 1) | inferred |
| 49 | 0x54c9e4 | (unique, 0xe300, 8) = ptradd((register, 0x4048, 8), (register, 0x4050, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (register, 0x4050, 8), (const, 0x1, 8) | inferred |
| 50 | 0x54c9e4 | *((unique, 0xe300, 8)) = (unique, 0x74900, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1) | exact |
| 51 | 0x54c9e4 | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0x75, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0x75, 4) | inferred |
| 52 | 0x54c9e8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000066, 8) | exact |
| 53 | 0x54c9e8 | (unique, 0x10000066, 8) = ptrsub((unique, 0x100001e8, 8), (const, 0x0, 8)) | (unique, 0x10000066, 8) | (unique, 0x100001e8, 8), (const, 0x0, 8) | inferred |
| 54 | 0x54c9ec | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 55 | 0x54c9ec | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 56 | 0x54c9ec | (unique, 0xc000, 8) = ptrsub((unique, 0x100001e8, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x100001e8, 8), (const, 0x14, 8) | inferred |
| 57 | 0x54c9f4 | (unique, 0x100001f1, 8) = ptradd((register, 0x4048, 8), (register, 0x4040, 8), (const, 0x58, 8)) | (unique, 0x100001f1, 8) | (register, 0x4048, 8), (register, 0x4040, 8), (const, 0x58, 8) | inferred |
| 58 | 0x54c9f4 | (register, 0x4098, 8) = cast((unique, 0x100001f1, 8)) | (register, 0x4098, 8) | (unique, 0x100001f1, 8) | inferred |
| 59 | 0x54c9f8 | branch((ram, 0x54ca00, 1)) |  | (ram, 0x54ca00, 1) | inferred |
| 60 | 0x54c9fc | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 61 | 0x54ca00 | (register, 0x4098, 8) = phi((register, 0x4098, 8), (register, 0x4098, 8)) | (register, 0x4098, 8) | (register, 0x4098, 8), (register, 0x4098, 8) | inferred |
| 62 | 0x54ca00 | (ram, 0xcc3bf0, 8) = phi((ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8) | inferred |
| 63 | 0x54ca00 | (unique, 0x100001b6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001b6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 64 | 0x54ca00 | (unique, 0x100001be, 8) = ptrsub((unique, 0x100001b6, 8), (const, 0xe, 8)) | (unique, 0x100001be, 8) | (unique, 0x100001b6, 8), (const, 0xe, 8) | inferred |
| 65 | 0x54ca00 | (unique, 0x100001c6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001c6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 66 | 0x54ca00 | (unique, 0x100001ce, 8) = ptrsub((unique, 0x100001c6, 8), (const, 0xf, 8)) | (unique, 0x100001ce, 8) | (unique, 0x100001c6, 8), (const, 0xf, 8) | inferred |
| 67 | 0x54ca00 | (unique, 0x100001d6, 1) = *((const, 0x1b1, 4)) | (unique, 0x100001d6, 1) | (const, 0x1b1, 4), (unique, 0x100001be, 8) | exact |
| 68 | 0x54ca00 | (unique, 0x100001d7, 1) = *((const, 0x1b1, 4)) | (unique, 0x100001d7, 1) | (const, 0x1b1, 4), (unique, 0x100001ce, 8) | exact |
| 69 | 0x54ca04 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 70 | 0x54ca04 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 71 | 0x54ca08 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 72 | 0x54ca08 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 73 | 0x54ca0c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100001f9, 8) | exact |
| 74 | 0x54ca0c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 75 | 0x54ca0c | (unique, 0x100001f9, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100001f9, 8) | (unique, 0xc000, 8) | inferred |
| 76 | 0x54ca10 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 77 | 0x54ca10 | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0x8c, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0x8c, 4) | inferred |
| 78 | 0x54ca10 | (unique, 0xc000, 8) = ptrsub((register, 0x4098, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4098, 8), (const, 0x8, 8) | inferred |
| 79 | 0x54ca14 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 80 | 0x54ca14 | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0x90, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0x90, 4) | inferred |
| 81 | 0x54ca14 | (unique, 0xbc00, 8) = ptrsub((register, 0x4098, 8), (const, 0xc, 8)) | (unique, 0xbc00, 8) | (register, 0x4098, 8), (const, 0xc, 8) | inferred |
| 82 | 0x54ca24 | *((unique, 0x100001d8, 8)) = (unique, 0x100001d6, 1) |  | (const, 0x1b1, 4), (unique, 0x100001d8, 8), (unique, 0x100001d6, 1) | exact |
| 83 | 0x54ca24 | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0x97, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0x97, 4) | inferred |
| 84 | 0x54ca24 | (unique, 0x100001d8, 8) = ptrsub((register, 0x4098, 8), (const, 0xe, 8)) | (unique, 0x100001d8, 8) | (register, 0x4098, 8), (const, 0xe, 8) | inferred |
| 85 | 0x54ca24 | (unique, 0x100001e0, 8) = ptrsub((register, 0x4098, 8), (const, 0xf, 8)) | (unique, 0x100001e0, 8) | (register, 0x4098, 8), (const, 0xf, 8) | inferred |
| 86 | 0x54ca24 | *((unique, 0x100001e0, 8)) = (unique, 0x100001d7, 1) |  | (const, 0x1b1, 4), (unique, 0x100001e0, 8), (unique, 0x100001d7, 1) | exact |
| 87 | 0x54ca28 | *((unique, 0x10000201, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x10000201, 8), (unique, 0x48f00, 4) | exact |
| 88 | 0x54ca28 | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0x99, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0x99, 4) | inferred |
| 89 | 0x54ca28 | (unique, 0xc000, 8) = ptradd((register, 0x4098, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4098, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 90 | 0x54ca28 | (unique, 0x100000be, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100000be, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 91 | 0x54ca28 | (unique, 0x10000201, 8) = cast((unique, 0x100000be, 8)) | (unique, 0x10000201, 8) | (unique, 0x100000be, 8) | inferred |
| 92 | 0x54ca30 | *((unique, 0x100000c6, 8)) = (unique, 0x10000209, 8) |  | (const, 0x1b1, 4), (unique, 0x100000c6, 8), (unique, 0x10000209, 8) | exact |
| 93 | 0x54ca30 | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0xa2, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0xa2, 4) | inferred |
| 94 | 0x54ca30 | (unique, 0x10000026, 8) = ptrsub((const, 0x0, 8), (const, 0x92ce18, 8)) | (unique, 0x10000026, 8) | (const, 0x0, 8), (const, 0x92ce18, 8) | inferred |
| 95 | 0x54ca30 | (unique, 0x100000c6, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x100000c6, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 96 | 0x54ca30 | (unique, 0x10000209, 8) = cast((unique, 0x10000026, 8)) | (unique, 0x10000209, 8) | (unique, 0x10000026, 8) | inferred |
| 97 | 0x54ca34 | *((unique, 0x10000211, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0x10000211, 8), (register, 0x4040, 8) | exact |
| 98 | 0x54ca34 | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0xa5, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0xa5, 4) | inferred |
| 99 | 0x54ca34 | (unique, 0x100000ce, 8) = ptradd((register, 0x4098, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x100000ce, 8) | (register, 0x4098, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 100 | 0x54ca34 | (register, 0x4008, 8) = ptrsub((unique, 0x100000ce, 8), (const, 0x8, 8)) | (register, 0x4008, 8) | (unique, 0x100000ce, 8), (const, 0x8, 8) | inferred |
| 101 | 0x54ca34 | (unique, 0x10000211, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000211, 8) | (register, 0x4008, 8) | inferred |
| 102 | 0x54ca38 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 103 | 0x54ca38 | (unique, 0x100000de, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x100000de, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 104 | 0x54ca38 | (unique, 0x10000186, 8) = ptrsub((unique, 0x100000de, 8), (const, 0x0, 8)) | (unique, 0x10000186, 8) | (unique, 0x100000de, 8), (const, 0x0, 8) | inferred |
| 105 | 0x54ca38 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000186, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000186, 8), (const, 0x8, 8) | inferred |
| 106 | 0x54ca3c | *((unique, 0xc000, 8)) = (unique, 0x10000219, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x10000219, 4) | exact |
| 107 | 0x54ca3c | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0xaa, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0xaa, 4) | inferred |
| 108 | 0x54ca3c | (unique, 0x100000ee, 8) = ptradd((register, 0x4098, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x100000ee, 8) | (register, 0x4098, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 109 | 0x54ca3c | (unique, 0xc000, 8) = ptrsub((unique, 0x100000ee, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100000ee, 8), (const, 0x8, 8) | inferred |
| 110 | 0x54ca3c | (unique, 0x10000219, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x10000219, 4) | (unique, 0x48f00, 4) | inferred |
| 111 | 0x54ca40 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x1000021d, 8) | exact |
| 112 | 0x54ca40 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 113 | 0x54ca40 | (unique, 0x10000106, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000106, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 114 | 0x54ca40 | (unique, 0x1000021d, 8) = cast((unique, 0x10000106, 8)) | (unique, 0x1000021d, 8) | (unique, 0x10000106, 8) | inferred |
| 115 | 0x54ca44 | *((unique, 0x10000116, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0x10000116, 8), (register, 0x4048, 8) | exact |
| 116 | 0x54ca44 | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0xae, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0xae, 4) | inferred |
| 117 | 0x54ca44 | (unique, 0xc200, 8) = ptradd((register, 0x4098, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4098, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 118 | 0x54ca44 | (unique, 0x10000116, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000116, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 119 | 0x54ca48 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 120 | 0x54ca48 | (unique, 0x1000011e, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0x1000011e, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 121 | 0x54ca48 | (unique, 0x10000196, 8) = ptrsub((unique, 0x1000011e, 8), (const, 0x0, 8)) | (unique, 0x10000196, 8) | (unique, 0x1000011e, 8), (const, 0x0, 8) | inferred |
| 122 | 0x54ca48 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000196, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000196, 8), (const, 0x8, 8) | inferred |
| 123 | 0x54ca4c | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 124 | 0x54ca4c | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0xb3, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0xb3, 4) | inferred |
| 125 | 0x54ca4c | (unique, 0x1000012e, 8) = ptradd((register, 0x4098, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x1000012e, 8) | (register, 0x4098, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 126 | 0x54ca4c | (unique, 0x10000136, 8) = ptrsub((unique, 0x1000012e, 8), (const, 0x0, 8)) | (unique, 0x10000136, 8) | (unique, 0x1000012e, 8), (const, 0x0, 8) | inferred |
| 127 | 0x54ca4c | (unique, 0x1000022d, 8) = (unique, 0x10000225, 8) + (const, 0x4, 8) | (unique, 0x1000022d, 8) | (unique, 0x10000225, 8), (const, 0x4, 8) | exact |
| 128 | 0x54ca4c | (unique, 0x10000225, 8) = cast((unique, 0x10000136, 8)) | (unique, 0x10000225, 8) | (unique, 0x10000136, 8) | inferred |
| 129 | 0x54ca4c | (unique, 0xc000, 8) = cast((unique, 0x1000022d, 8)) | (unique, 0xc000, 8) | (unique, 0x1000022d, 8) | inferred |
| 130 | 0x54ca50 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000235, 8) | exact |
| 131 | 0x54ca50 | (unique, 0xcb00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0xcb00, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 132 | 0x54ca50 | (unique, 0x1000014e, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 8)) | (unique, 0x1000014e, 8) | (unique, 0xcb00, 8), (const, 0x0, 8) | inferred |
| 133 | 0x54ca50 | (unique, 0x10000235, 8) = cast((unique, 0x1000014e, 8)) | (unique, 0x10000235, 8) | (unique, 0x1000014e, 8) | inferred |
| 134 | 0x54ca54 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 135 | 0x54ca54 | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0xb7, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0xb7, 4) | inferred |
| 136 | 0x54ca54 | (unique, 0x10000156, 8) = ptradd((register, 0x4098, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x10000156, 8) | (register, 0x4098, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 137 | 0x54ca54 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000156, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000156, 8), (const, 0x8, 8) | inferred |
| 138 | 0x54ca58 | *((unique, 0x1000023d, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0x1000023d, 8), (register, 0x4048, 8) | exact |
| 139 | 0x54ca58 | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0xba, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0xba, 4) | inferred |
| 140 | 0x54ca58 | (unique, 0x10000166, 8) = ptradd((register, 0x4098, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x10000166, 8) | (register, 0x4098, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 141 | 0x54ca58 | (unique, 0xcb00, 8) = ptrsub((unique, 0x10000166, 8), (const, 0xc, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000166, 8), (const, 0xc, 8) | inferred |
| 142 | 0x54ca58 | (unique, 0x1000023d, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x1000023d, 8) | (unique, 0xcb00, 8) | inferred |
| 143 | 0x54ca5c | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 144 | 0x54ca5c | if ((unique, 0x31600, 1)) goto (ram, 0x54ca68, 1) |  | (ram, 0x54ca68, 1), (unique, 0x31600, 1) | inferred |
| 145 | 0x54ca64 | (ram, 0x325aa0, 8)((unique, 0x10000245, 8), (unique, 0x1000024d, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x10000245, 8), (unique, 0x1000024d, 8) | inferred |
| 146 | 0x54ca64 | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0xbf, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0xbf, 4) | inferred |
| 147 | 0x54ca64 | (unique, 0x10000245, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000245, 8) | (register, 0x4040, 8) | inferred |
| 148 | 0x54ca64 | (unique, 0x1000024d, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000024d, 8) | (register, 0x4008, 8) | inferred |
| 149 | 0x54ca68 | (ram, 0xcc3bf0, 8) = phi((ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8) | inferred |
| 150 | 0x54ca6c | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 151 | 0x54ca74 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 152 | 0x54ca74 | (ram, 0xcc3bf0, 8) = copy((ram, 0xcc3bf0, 8)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 10 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x54c974\n0x54c990"]
    BB1["Block 1\n0x54c994\n0x54c9a0"]
    BB2["Block 2\n0x54c9a4\n0x54c9a8"]
    BB3["Block 3\n0x54c9fc\n0x54c9fc"]
    BB4["Block 4\n0x54c9ac\n0x54c9b0"]
    BB5["Block 5\n0x54c9b4\n0x54c9c0"]
    BB6["Block 6\n0x54c9c4\n0x54c9f8"]
    BB7["Block 7\n0x54ca00\n0x54ca5c"]
    BB8["Block 8\n0x54ca60\n0x54ca64"]
    BB9["Block 9\n0x54ca68\n0x54ca74"]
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
| 0 | 0x54c974 | 0x54c990 | 0 | 1 |
| 1 | 0x54c994 | 0x54c9a0 | 2 | 2 |
| 2 | 0x54c9a4 | 0x54c9a8 | 1 | 2 |
| 3 | 0x54c9fc | 0x54c9fc | 1 | 1 |
| 4 | 0x54c9ac | 0x54c9b0 | 1 | 1 |
| 5 | 0x54c9b4 | 0x54c9c0 | 2 | 2 |
| 6 | 0x54c9c4 | 0x54c9f8 | 1 | 1 |
| 7 | 0x54ca00 | 0x54ca5c | 2 | 2 |
| 8 | 0x54ca60 | 0x54ca64 | 1 | 1 |
| 9 | 0x54ca68 | 0x54ca74 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 10 | **Edges:** 13

```mermaid
flowchart TD
    BB0["Block 0\n0x54c974\n0x54c993"]
    BB1["Block 1\n0x54c994\n0x54c9a3"]
    BB2["Block 2\n0x54c9a4\n0x54c9ab"]
    BB3["Block 3\n0x54c9ac\n0x54c9b3"]
    BB4["Block 4\n0x54c9b4\n0x54c9c3"]
    BB5["Block 5\n0x54c9c4\n0x54c9fb"]
    BB6["Block 6\n0x54c9fc\n0x54c9ff"]
    BB7["Block 7\n0x54ca00\n0x54ca5f"]
    BB8["Block 8\n0x54ca60\n0x54ca67"]
    BB9["Block 9\n0x54ca68\n0x54ca77"]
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
| 0 | 0x54c974 | 0x54c993 | 8 |
| 1 | 0x54c994 | 0x54c9a3 | 4 |
| 2 | 0x54c9a4 | 0x54c9ab | 2 |
| 3 | 0x54c9ac | 0x54c9b3 | 2 |
| 4 | 0x54c9b4 | 0x54c9c3 | 4 |
| 5 | 0x54c9c4 | 0x54c9fb | 14 |
| 6 | 0x54c9fc | 0x54c9ff | 1 |
| 7 | 0x54ca00 | 0x54ca5f | 24 |
| 8 | 0x54ca60 | 0x54ca67 | 2 |
| 9 | 0x54ca68 | 0x54ca77 | 4 |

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
| parameter | this | CEventPedCollisionWithPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x100001d8, 8) |
| global_write | addr: (unique, 0x100001e0, 8) |
| global_write | addr: (unique, 0x10000201, 8) |
| global_write | addr: (unique, 0x100000c6, 8) |
| global_write | addr: (unique, 0x10000211, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000116, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x1000023d, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    Clone["Clone"]
    RegisterReference_callee["RegisterReference"]
    Clone -->|"call"| RegisterReference_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x54ca64` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x874af8` | — | — | INDIRECTION | No | Yes |
| `0x8c0ed0` | — | — | DATA | No | Yes |
| `0x92ce40` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CEventPedCollisionWithPed::Clone | CEventPedCollisionWithPed | WRITE | Yes | Yes |

## Class Context: `CEventPedCollisionWithPed`

```mermaid
classDiagram
    class CEventPedCollisionWithPed {
        CEvent super_CEvent
        uint16 m_iPieceType
        float m_fImpulseMagnitude
        undefined ?
        undefined ?
        CEventPedCollisionWithPed()
        CEventPedCollisionWithPed()
        ~CEventPedCollisionWithPed()
        ~CEventPedCollisionWithPed()
        CEventPedCollisionWithPed()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92ce08`
