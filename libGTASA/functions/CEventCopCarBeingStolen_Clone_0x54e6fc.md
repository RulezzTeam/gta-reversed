# Function: `Clone`

> **Qualified Name:** `CEventCopCarBeingStolen::Clone`

| Property | Value |
| -------- | ----- |
| **Address** | `0x54e6fc` |
| **Signature** | `CEvent * Clone(CEventCopCarBeingStolen * this)` |
| **Return Type** | `CEvent *` |
| **Namespace** | `CEventCopCarBeingStolen` |
| **Class** | `CEventCopCarBeingStolen` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 57 |
| **Body Range** | `0x54e6fc` .. `0x54e7df` |

## Function Metadata

**Comment:**

Events.h:2714
DWARF DIE: 7c5dab
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CEvent * Clone(CEventCopCarBeingStolen * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x54e6fc
 * Qualified namespace: CEventCopCarBeingStolen
 * Class / struct (namespace): CEventCopCarBeingStolen
 * Signature: CEvent * Clone(CEventCopCarBeingStolen * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * TYPE: CEventCopCarBeingStolen * | CEventCopCarBeingStolen
 * TYPE: CPed * | CPed
 * TYPE: byte | byte
 * TYPE: int | int
 * TYPE: CVehicle * | CVehicle
 * TYPE: bool | bool
 * TYPE: CEventPool * | CEventPool
 * TYPE: CEvent * | CEvent
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Events.h:2714
   DWARF DIE: 7c5dab
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CEvent * Clone(CEventCopCarBeingStolen * this) */

CEvent * __thiscall CEventCopCarBeingStolen::Clone(CEventCopCarBeingStolen *this)

{
  int iVar1;
  CPed *this_00;
  byte bVar2;
  bool bVar3;
  CEventPool *pCVar4;
  CVehicle *this_01;
  int iVar5;
  CEvent *pCVar6;
  int *ppAddress;
  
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
        goto LAB_0054e788;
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
LAB_0054e788:
  this_00 = this->m_pCriminal;
  this_01 = this->m_pTargetVehicle;
                    /* Begin: inline void CEventCopCarBeingStolen(CEventCopCarBeingStolen * this,
                       CPed * pCriminal, CVehicle * pTargetVehicle)
                       Begin: inline void CEvent(CEvent * this) */
  pCVar6->m_iAccumulatedTime = 0;
  pCVar6->m_bIsPersistent = false;
  pCVar6->_vptr_CEvent = (_func_int **)&PTR__CEventCopCarBeingStolen_0092e228;
  pCVar6[1]._vptr_CEvent = (_func_int **)this_00;
  ppAddress = &pCVar6[1].m_iAccumulatedTime;
  *(CVehicle **)ppAddress = this_01;
  if (this_00 != (CPed *)0x0) {
    CEntity::RegisterReference((CEntity *)this_00,(CEntity **)(pCVar6 + 1));
    this_01 = *(CVehicle **)ppAddress;
  }
  if (this_01 != (CVehicle *)0x0) {
    CEntity::RegisterReference((CEntity *)this_01,(CEntity **)ppAddress);
  }
  return pCVar6;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x54e6fc` | **COPY** | `(unique, 0x100000d0, 8)` | `(ram, 0xcc3bf0, 8)` | Direct copy/assignment of a value |
| 1 | `0x54e710` | **COPY** | `(unique, 0x1000002d, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 2 | `0x54e718` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 3 | `0x54e718` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 4 | `0x54e718` | **PTRSUB** | `(unique, 0xef00, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x54e718` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x54e71c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4050, 4), (const, 0x1, 4)` | Integer addition |
| 7 | `0x54e71c` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(unique, 0x48000, 4), (register, 0x4050, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x54e71c` | **MULTIEQUAL** | `(unique, 0x1000002a, 1)` | `(unique, 0x1000002d, 1), (unique, 0x1000002b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x54e71c` | **MULTIEQUAL** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x54e720` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (unique, 0x47c00, 4)` | Integer equality comparison (==) |
| 11 | `0x54e724` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 12 | `0x54e724` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x54e724` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000d0, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x54e728` | **CBRANCH** | `` | `(ram, 0x54e73c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 15 | `0x54e72c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 16 | `0x54e72c` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x54e72c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000d0, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x54e730` | **CBRANCH** | `` | `(ram, 0x54e784, 1), (unique, 0x1000002a, 1)` | Conditional branch based on boolean condition |
| 19 | `0x54e734` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 20 | `0x54e738` | **COPY** | `(unique, 0x1000002c, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 21 | `0x54e73c` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 22 | `0x54e73c` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(unique, 0x22f00, 4), (register, 0x4050, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x54e73c` | **MULTIEQUAL** | `(unique, 0x1000002b, 1)` | `(unique, 0x1000002a, 1), (unique, 0x1000002c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x54e73c` | **MULTIEQUAL** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x54e73c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000d0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x54e740` | **INT_SEXT** | `(register, 0x4068, 8)` | `(register, 0x4050, 4)` | Sign-extend integer to a larger bit-width |
| 27 | `0x54e740` | **INT_SEXT** | `(register, 0x4068, 8)` | `(register, 0x4050, 4)` | Sign-extend integer to a larger bit-width |
| 28 | `0x54e744` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4060, 8), (register, 0x4068, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 29 | `0x54e744` | **LOAD** | `(unique, 0x4b700, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 30 | `0x54e748` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xff, 1), (unique, 0x100000d8, 1)` | Signed integer less-than (<) |
| 31 | `0x54e748` | **CBRANCH** | `` | `(ram, 0x54e71c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 32 | `0x54e748` | **CAST** | `(unique, 0x100000d8, 1)` | `(unique, 0x4b700, 1)` | Type cast without changing bit representation |
| 33 | `0x54e74c` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4b700, 1), (const, 0x7f, 1)` | Bitwise AND |
| 34 | `0x54e750` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4060, 8), (register, 0x4068, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 35 | `0x54e750` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x24300, 1)` | Store value to memory address |
| 36 | `0x54e750` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x54e754` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 38 | `0x54e754` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000d0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x54e758` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 40 | `0x54e758` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000d0, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x54e758` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 42 | `0x54e758` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 43 | `0x54e75c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 44 | `0x54e75c` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 45 | `0x54e760` | **INT_ADD** | `(unique, 0x10000022, 1)` | `(unique, 0x4a300, 1), (const, 0x1, 1)` | Integer addition |
| 46 | `0x54e768` | **INT_AND** | `(unique, 0x1000001f, 1)` | `(unique, 0x10000022, 1), (const, 0x7f, 1)` | Bitwise AND |
| 47 | `0x54e768` | **INT_AND** | `(unique, 0x1000001e, 1)` | `(unique, 0x4a300, 1), (const, 0x80, 1)` | Bitwise AND |
| 48 | `0x54e768` | **INT_OR** | `(unique, 0x74900, 1)` | `(unique, 0x1000001e, 1), (unique, 0x1000001f, 1)` | Bitwise OR |
| 49 | `0x54e76c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 50 | `0x54e76c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1)` | Store value to memory address |
| 51 | `0x54e76c` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x54e770` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000070, 8)` | Load value from memory address |
| 53 | `0x54e770` | **PTRSUB** | `(unique, 0x10000070, 8)` | `(unique, 0x100000d0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x54e774` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 55 | `0x54e774` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 56 | `0x54e774` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000d0, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x54e77c` | **PTRADD** | `(unique, 0x100000d9, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8), (const, 0x58, 8)` | Pointer arithmetic with element-size scaling |
| 58 | `0x54e77c` | **CAST** | `(register, 0x4098, 8)` | `(unique, 0x100000d9, 8)` | Type cast without changing bit representation |
| 59 | `0x54e780` | **BRANCH** | `` | `(ram, 0x54e788, 1)` | Unconditional jump to target address |
| 60 | `0x54e784` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 61 | `0x54e788` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 62 | `0x54e788` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 63 | `0x54e788` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (register, 0x4098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x54e788` | **MULTIEQUAL** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x54e788` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x54e788` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x54e78c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 68 | `0x54e78c` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x54e78c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4098, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x54e790` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 71 | `0x54e790` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x54e790` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4098, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x54e7a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000a0, 8), (unique, 0x100000e1, 8)` | Store value to memory address |
| 74 | `0x54e7a8` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x54e7a8` | **PTRSUB** | `(unique, 0x10000030, 8)` | `(const, 0x0, 8), (const, 0x92e228, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x54e7a8` | **PTRSUB** | `(unique, 0x100000a0, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x54e7a8` | **CAST** | `(unique, 0x100000e1, 8)` | `(unique, 0x10000030, 8)` | Type cast without changing bit representation |
| 78 | `0x54e7ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000b0, 8), (unique, 0x100000e9, 8)` | Store value to memory address |
| 79 | `0x54e7ac` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x54e7ac` | **PTRADD** | `(register, 0x4008, 8)` | `(register, 0x4098, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 81 | `0x54e7ac` | **PTRSUB** | `(unique, 0x100000b0, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x54e7ac` | **CAST** | `(unique, 0x100000e9, 8)` | `(unique, 0x48400, 8)` | Type cast without changing bit representation |
| 83 | `0x54e7b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000f1, 8), (unique, 0x48700, 8)` | Store value to memory address |
| 84 | `0x54e7b0` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x54e7b0` | **PTRADD** | `(unique, 0x100000b8, 8)` | `(register, 0x4098, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 86 | `0x54e7b0` | **PTRSUB** | `(register, 0x40a0, 8)` | `(unique, 0x100000b8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x54e7b0` | **CAST** | `(unique, 0x100000f1, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 88 | `0x54e7b4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 89 | `0x54e7b4` | **CBRANCH** | `` | `(ram, 0x54e7c4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 90 | `0x54e7bc` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x100000f9, 8), (unique, 0x10000101, 8)` | Direct function call |
| 91 | `0x54e7bc` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x54e7bc` | **CAST** | `(unique, 0x100000f9, 8)` | `(unique, 0x48400, 8)` | Type cast without changing bit representation |
| 93 | `0x54e7bc` | **CAST** | `(unique, 0x10000101, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 94 | `0x54e7c0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000109, 8)` | Load value from memory address |
| 95 | `0x54e7c0` | **CAST** | `(unique, 0x10000109, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 96 | `0x54e7c4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 97 | `0x54e7c4` | **CBRANCH** | `` | `(ram, 0x54e7d0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 98 | `0x54e7c4` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x48700, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 99 | `0x54e7c4` | **MULTIEQUAL** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 100 | `0x54e7cc` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x10000111, 8), (unique, 0x10000119, 8)` | Direct function call |
| 101 | `0x54e7cc` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x54e7cc` | **CAST** | `(unique, 0x10000111, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 103 | `0x54e7cc` | **CAST** | `(unique, 0x10000119, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 104 | `0x54e7d0` | **MULTIEQUAL** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 105 | `0x54e7d4` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 106 | `0x54e7dc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 107 | `0x54e7dc` | **COPY** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8)` | Direct copy/assignment of a value |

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
| this | (register, 0x4000, 8) | ? | — | 457 | 458 | 1 |
| this_00 | (unique, 0x48400, 8) | ? | — | 131 | 477 | 346 |
| bVar2 | (unique, 0x4a300, 1) | ? | — | 96 | 112 | 16 |
| bVar2 | (unique, 0x4b700, 1) | ? | — | 72 | 472 | 400 |
| iVar1 | (unique, 0x47c00, 4) | ? | — | 27 | 45 | 18 |
| this_01 | (unique, 0x48700, 8) | ? | — | 133 | 301 | 168 |
| this_01 | (register, 0x4000, 8) | ? | — | 170 | 480 | 310 |
| this_01 | (register, 0x4000, 8) | ? | — | 169 | 301 | 132 |
| iVar5 | (unique, 0x22f00, 4) | ? | — | 37 | 382 | 345 |
| iVar5 | (unique, 0x48000, 4) | ? | — | 30 | 381 | 351 |
| iVar5 | (register, 0x4050, 4) | ? | — | 37 | 381 | 344 |
| iVar5 | (register, 0x4050, 4) | ? | — | 381 | 468 | 87 |
| iVar5 | (register, 0x4050, 4) | ? | — | 382 | 383 | 1 |
| bVar3 | (unique, 0x1000002a, 1) | ? | — | 61 | 425 | 364 |
| bVar3 | (unique, 0x1000002b, 1) | ? | — | 424 | 425 | 1 |
| bVar3 | (unique, 0x1000002c, 1) | ? | — | 425 | 426 | 1 |
| bVar3 | (unique, 0x1000002d, 1) | ? | — | 424 | 427 | 3 |
| pCVar4 | (unique, 0x100000d0, 8) | ? | — | 450 | 471 | 21 |
| pCVar6 | (register, 0x4098, 8) | ? | — | 181 | 464 | 283 |
| pCVar6 | (register, 0x4098, 8) | ? | — | 370 | 473 | 103 |
| pCVar6 | (register, 0x4098, 8) | ? | — | 191 | 370 | 179 |
| ppAddress | (register, 0x40a0, 8) | ? | — | 465 | 481 | 16 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CEventCopCarBeingStolen * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CEventCopCarBeingStolen * | (register, 0x4000, 8) |
| this_01 | CVehicle * | (register, 0x4000, 8) |
| this_01 | CVehicle * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| this_01 | (register, 0x4000, 8) | 0x54e7c4 | INT_NOTEQUAL@0x54e7c4, CAST@0x54e7cc |
| iVar5 | (register, 0x4050, 4) | 0x54e71c | INT_ADD@0x54e71c |
| iVar5 | (register, 0x4050, 4) | 0x54e73c | MULTIEQUAL@0x54e71c, INT_SEXT@0x54e740, INT_SEXT@0x54e740 |
| bVar3 | (unique, 0x1000002a, 1) | 0x54e71c | CBRANCH@0x54e730, MULTIEQUAL@0x54e73c |
| bVar3 | (unique, 0x1000002b, 1) | 0x54e73c | MULTIEQUAL@0x54e71c |
| pCVar6 | (register, 0x4098, 8) | 0x54e788 | PTRSUB@0x54e78c, PTRSUB@0x54e790, PTRSUB@0x54e7a8, PTRADD@0x54e7ac, PTRADD@0x54e7b0, CO... |

### SSA Def-Use Graph

Nodes: 22 | Edges: 68

## Decompiler AST

Nodes: 229 | Edges: 228

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x54e6fc | — |
| block_1 | BlockNode | B1 | 0x54e71c | — |
| block_2 | BlockNode | B2 | 0x54e72c | — |
| block_3 | BlockNode | B3 | 0x54e784 | — |
| block_4 | BlockNode | B4 | 0x54e734 | — |
| block_5 | BlockNode | B5 | 0x54e73c | — |
| block_6 | BlockNode | B6 | 0x54e74c | — |
| block_7 | BlockNode | B7 | 0x54e788 | — |
| block_8 | BlockNode | B8 | 0x54e7b8 | — |
| block_9 | BlockNode | B9 | 0x54e7c4 | — |
| block_10 | BlockNode | B10 | 0x54e7c8 | — |
| block_11 | BlockNode | B11 | 0x54e7d0 | — |
| stmt_0 | StmtNode | assignment | 0x54e6fc | 0 |
| expr_1 | ExprNode | (unique, 0x100000d0, 8) (ram, 0xcc3bf0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x54e710 | 1 |
| expr_3 | ExprNode | (unique, 0x1000002d, 1) (const, 0x0, 1) | — | — |
| stmt_4 | StmtNode | load | 0x54e718 | 2 |
| expr_5 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_6 | StmtNode | load | 0x54e718 | 3 |
| expr_7 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x54e718 | 4 |
| expr_9 | ExprNode | (unique, 0xef00, 8) (ram, 0xcc3bf0, 8), (const, 0x10, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x54e718 | 5 |
| expr_11 | ExprNode | (unique, 0x47f00, 8) (ram, 0xcc3bf0, 8), (const, 0x14, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x54e71c | 6 |
| expr_13 | ExprNode | (unique, 0x22f00, 4) (register, 0x4050, 4), (const, 0x1, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x54e71c | 7 |
| expr_15 | ExprNode | (register, 0x4050, 4) (unique, 0x48000, 4), (register, 0x4050, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x54e71c | 8 |
| expr_17 | ExprNode | (unique, 0x1000002a, 1) (unique, 0x1000002d, 1), (unique, 0x1000002b, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x54e71c | 9 |
| expr_19 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x54e720 | 10 |
| expr_21 | ExprNode | (register, 0x108, 1) (unique, 0x22f00, 4), (unique, 0x47c00, 4) | — | — |
| stmt_22 | StmtNode | store | 0x54e724 | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x54e724 | 12 |
| expr_25 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0x33, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x54e724 | 13 |
| expr_27 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000d0, 8), (const, 0x14, 8) | — | — |
| stmt_28 | StmtNode | branch | 0x54e728 | 14 |
| expr_29 | ExprNode | None (ram, 0x54e73c, 1), (register, 0x108, 1) | — | — |
| stmt_30 | StmtNode | store | 0x54e72c | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x54e72c | 16 |
| expr_33 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0x38, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x54e72c | 17 |
| expr_35 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000d0, 8), (const, 0x14, 8) | — | — |
| stmt_36 | StmtNode | branch | 0x54e730 | 18 |
| expr_37 | ExprNode | None (ram, 0x54e784, 1), (unique, 0x1000002a, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x54e734 | 19 |
| expr_39 | ExprNode | (register, 0x4050, 4) (const, 0x0, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x54e738 | 20 |
| expr_41 | ExprNode | (unique, 0x1000002c, 1) (const, 0x1, 1) | — | — |
| stmt_42 | StmtNode | load | 0x54e73c | 21 |
| expr_43 | ExprNode | (register, 0x4060, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x54e73c | 22 |
| expr_45 | ExprNode | (register, 0x4050, 4) (unique, 0x22f00, 4), (register, 0x4050, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x54e73c | 23 |
| expr_47 | ExprNode | (unique, 0x1000002b, 1) (unique, 0x1000002a, 1), (unique, 0x1000002c, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x54e73c | 24 |
| expr_49 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x54e73c | 25 |
| expr_51 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000d0, 8), (const, 0x8, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x54e740 | 26 |
| expr_53 | ExprNode | (register, 0x4068, 8) (register, 0x4050, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x54e740 | 27 |
| expr_55 | ExprNode | (register, 0x4068, 8) (register, 0x4050, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x54e744 | 28 |
| expr_57 | ExprNode | (unique, 0xe300, 8) (register, 0x4060, 8), (register, 0x4068, 8), (const, 0x1... | — | — |
| stmt_58 | StmtNode | load | 0x54e744 | 29 |
| expr_59 | ExprNode | (unique, 0x4b700, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x54e748 | 30 |
| expr_61 | ExprNode | (unique, 0x30c00, 1) (const, 0xff, 1), (unique, 0x100000d8, 1) | — | — |
| stmt_62 | StmtNode | branch | 0x54e748 | 31 |
| expr_63 | ExprNode | None (ram, 0x54e71c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x54e748 | 32 |
| expr_65 | ExprNode | (unique, 0x100000d8, 1) (unique, 0x4b700, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x54e74c | 33 |
| expr_67 | ExprNode | (unique, 0x24300, 1) (unique, 0x4b700, 1), (const, 0x7f, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x54e750 | 34 |
| expr_69 | ExprNode | (unique, 0xe300, 8) (register, 0x4060, 8), (register, 0x4068, 8), (const, 0x1... | — | — |
| stmt_70 | StmtNode | store | 0x54e750 | 35 |
| expr_71 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x24300, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x54e750 | 36 |
| expr_73 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0x56, 4) | — | — |
| stmt_74 | StmtNode | load | 0x54e754 | 37 |
| expr_75 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x54e754 | 38 |
| expr_77 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000d0, 8), (const, 0x8, 8) | — | — |
| stmt_78 | StmtNode | load | 0x54e758 | 39 |
| expr_79 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x54e758 | 40 |
| expr_81 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000d0, 8), (const, 0x14, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x54e758 | 41 |
| expr_83 | ExprNode | (register, 0x4050, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x54e758 | 42 |
| expr_85 | ExprNode | (register, 0x4050, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x54e75c | 43 |
| expr_87 | ExprNode | (unique, 0xe300, 8) (register, 0x4048, 8), (register, 0x4050, 8), (const, 0x1... | — | — |
| stmt_88 | StmtNode | load | 0x54e75c | 44 |
| expr_89 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x54e760 | 45 |
| expr_91 | ExprNode | (unique, 0x10000022, 1) (unique, 0x4a300, 1), (const, 0x1, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x54e768 | 46 |
| expr_93 | ExprNode | (unique, 0x1000001f, 1) (unique, 0x10000022, 1), (const, 0x7f, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x54e768 | 47 |
| expr_95 | ExprNode | (unique, 0x1000001e, 1) (unique, 0x4a300, 1), (const, 0x80, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x54e768 | 48 |
| expr_97 | ExprNode | (unique, 0x74900, 1) (unique, 0x1000001e, 1), (unique, 0x1000001f, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x54e76c | 49 |
| expr_99 | ExprNode | (unique, 0xe300, 8) (register, 0x4048, 8), (register, 0x4050, 8), (const, 0x1... | — | — |
| stmt_100 | StmtNode | store | 0x54e76c | 50 |
| expr_101 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x54e76c | 51 |
| expr_103 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0x78, 4) | — | — |
| stmt_104 | StmtNode | load | 0x54e770 | 52 |
| expr_105 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000070, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x54e770 | 53 |
| expr_107 | ExprNode | (unique, 0x10000070, 8) (unique, 0x100000d0, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | load | 0x54e774 | 54 |
| expr_109 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x54e774 | 55 |
| expr_111 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x54e774 | 56 |
| expr_113 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000d0, 8), (const, 0x14, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x54e77c | 57 |
| expr_115 | ExprNode | (unique, 0x100000d9, 8) (register, 0x4048, 8), (register, 0x4040, 8), (const,... | — | — |
| stmt_116 | StmtNode | assignment | 0x54e77c | 58 |
| expr_117 | ExprNode | (register, 0x4098, 8) (unique, 0x100000d9, 8) | — | — |
| stmt_118 | StmtNode | branch | 0x54e780 | 59 |
| expr_119 | ExprNode | None (ram, 0x54e788, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x54e784 | 60 |
| expr_121 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | load | 0x54e788 | 61 |
| expr_123 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_124 | StmtNode | load | 0x54e788 | 62 |
| expr_125 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x54e788 | 63 |
| expr_127 | ExprNode | (register, 0x4098, 8) (register, 0x4098, 8), (register, 0x4098, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x54e788 | 64 |
| expr_129 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x54e788 | 65 |
| expr_131 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x54e788 | 66 |
| expr_133 | ExprNode | (unique, 0x48500, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_134 | StmtNode | store | 0x54e78c | 67 |
| expr_135 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x54e78c | 68 |
| expr_137 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0x8a, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x54e78c | 69 |
| expr_139 | ExprNode | (unique, 0xc000, 8) (register, 0x4098, 8), (const, 0x8, 8) | — | — |
| stmt_140 | StmtNode | store | 0x54e790 | 70 |
| expr_141 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_142 | StmtNode | assignment | 0x54e790 | 71 |
| expr_143 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0x8e, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x54e790 | 72 |
| expr_145 | ExprNode | (unique, 0xbc00, 8) (register, 0x4098, 8), (const, 0xc, 8) | — | — |
| stmt_146 | StmtNode | store | 0x54e7a8 | 73 |
| expr_147 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000a0, 8), (unique, 0x100000e1, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x54e7a8 | 74 |
| expr_149 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0x9c, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x54e7a8 | 75 |
| expr_151 | ExprNode | (unique, 0x10000030, 8) (const, 0x0, 8), (const, 0x92e228, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x54e7a8 | 76 |
| expr_153 | ExprNode | (unique, 0x100000a0, 8) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x54e7a8 | 77 |
| expr_155 | ExprNode | (unique, 0x100000e1, 8) (unique, 0x10000030, 8) | — | — |
| stmt_156 | StmtNode | store | 0x54e7ac | 78 |
| expr_157 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000b0, 8), (unique, 0x100000e9, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x54e7ac | 79 |
| expr_159 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0x9f, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x54e7ac | 80 |
| expr_161 | ExprNode | (register, 0x4008, 8) (register, 0x4098, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x54e7ac | 81 |
| expr_163 | ExprNode | (unique, 0x100000b0, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x54e7ac | 82 |
| expr_165 | ExprNode | (unique, 0x100000e9, 8) (unique, 0x48400, 8) | — | — |
| stmt_166 | StmtNode | store | 0x54e7b0 | 83 |
| expr_167 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000f1, 8), (unique, 0x48700, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x54e7b0 | 84 |
| expr_169 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0xa2, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x54e7b0 | 85 |
| expr_171 | ExprNode | (unique, 0x100000b8, 8) (register, 0x4098, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x54e7b0 | 86 |
| expr_173 | ExprNode | (register, 0x40a0, 8) (unique, 0x100000b8, 8), (const, 0x8, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x54e7b0 | 87 |
| expr_175 | ExprNode | (unique, 0x100000f1, 8) (register, 0x40a0, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x54e7b4 | 88 |
| expr_177 | ExprNode | (unique, 0x31600, 1) (unique, 0x48400, 8), (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | branch | 0x54e7b4 | 89 |
| expr_179 | ExprNode | None (ram, 0x54e7c4, 1), (unique, 0x31600, 1) | — | — |
| stmt_180 | StmtNode | call | 0x54e7bc | 90 |
| expr_181 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x100000f9, 8), (unique, 0x10000101, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x54e7bc | 91 |
| expr_183 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0xa7, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x54e7bc | 92 |
| expr_185 | ExprNode | (unique, 0x100000f9, 8) (unique, 0x48400, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x54e7bc | 93 |
| expr_187 | ExprNode | (unique, 0x10000101, 8) (register, 0x4008, 8) | — | — |
| stmt_188 | StmtNode | load | 0x54e7c0 | 94 |
| expr_189 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x10000109, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x54e7c0 | 95 |
| expr_191 | ExprNode | (unique, 0x10000109, 8) (register, 0x40a0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x54e7c4 | 96 |
| expr_193 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | branch | 0x54e7c4 | 97 |
| expr_195 | ExprNode | None (ram, 0x54e7d0, 1), (unique, 0x31600, 1) | — | — |
| stmt_196 | StmtNode | assignment | 0x54e7c4 | 98 |
| expr_197 | ExprNode | (register, 0x4000, 8) (unique, 0x48700, 8), (register, 0x4000, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x54e7c4 | 99 |
| expr_199 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8) | — | — |
| stmt_200 | StmtNode | call | 0x54e7cc | 100 |
| expr_201 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x10000111, 8), (unique, 0x10000119, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x54e7cc | 101 |
| expr_203 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0xae, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x54e7cc | 102 |
| expr_205 | ExprNode | (unique, 0x10000111, 8) (register, 0x4000, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x54e7cc | 103 |
| expr_207 | ExprNode | (unique, 0x10000119, 8) (register, 0x40a0, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x54e7d0 | 104 |
| expr_209 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x54e7d4 | 105 |
| expr_211 | ExprNode | (register, 0x4000, 8) (register, 0x4098, 8) | — | — |
| stmt_212 | StmtNode | return | 0x54e7dc | 106 |
| expr_213 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x54e7dc | 107 |
| expr_215 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x54e6fc | (unique, 0x100000d0, 8) = copy((ram, 0xcc3bf0, 8)) | (unique, 0x100000d0, 8) | (ram, 0xcc3bf0, 8) | inferred |
| 1 | 0x54e710 | (unique, 0x1000002d, 1) = copy((const, 0x0, 1)) | (unique, 0x1000002d, 1) | (const, 0x0, 1) | inferred |
| 2 | 0x54e718 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 3 | 0x54e718 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 4 | 0x54e718 | (unique, 0xef00, 8) = ptrsub((ram, 0xcc3bf0, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (ram, 0xcc3bf0, 8), (const, 0x10, 8) | inferred |
| 5 | 0x54e718 | (unique, 0x47f00, 8) = ptrsub((ram, 0xcc3bf0, 8), (const, 0x14, 8)) | (unique, 0x47f00, 8) | (ram, 0xcc3bf0, 8), (const, 0x14, 8) | inferred |
| 6 | 0x54e71c | (unique, 0x22f00, 4) = (register, 0x4050, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4050, 4), (const, 0x1, 4) | exact |
| 7 | 0x54e71c | (register, 0x4050, 4) = phi((unique, 0x48000, 4), (register, 0x4050, 4)) | (register, 0x4050, 4) | (unique, 0x48000, 4), (register, 0x4050, 4) | inferred |
| 8 | 0x54e71c | (unique, 0x1000002a, 1) = phi((unique, 0x1000002d, 1), (unique, 0x1000002b, 1)) | (unique, 0x1000002a, 1) | (unique, 0x1000002d, 1), (unique, 0x1000002b, 1) | inferred |
| 9 | 0x54e71c | (ram, 0xcc3bf0, 8) = phi((ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8) | inferred |
| 10 | 0x54e720 | (register, 0x108, 1) = int_equal((unique, 0x22f00, 4), (unique, 0x47c00, 4)) | (register, 0x108, 1) | (unique, 0x22f00, 4), (unique, 0x47c00, 4) | inferred |
| 11 | 0x54e724 | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 12 | 0x54e724 | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0x33, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0x33, 4) | inferred |
| 13 | 0x54e724 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000d0, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x100000d0, 8), (const, 0x14, 8) | inferred |
| 14 | 0x54e728 | if ((register, 0x108, 1)) goto (ram, 0x54e73c, 1) |  | (ram, 0x54e73c, 1), (register, 0x108, 1) | inferred |
| 15 | 0x54e72c | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 16 | 0x54e72c | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0x38, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0x38, 4) | inferred |
| 17 | 0x54e72c | (unique, 0xc000, 8) = ptrsub((unique, 0x100000d0, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x100000d0, 8), (const, 0x14, 8) | inferred |
| 18 | 0x54e730 | if ((unique, 0x1000002a, 1)) goto (ram, 0x54e784, 1) |  | (ram, 0x54e784, 1), (unique, 0x1000002a, 1) | inferred |
| 19 | 0x54e734 | (register, 0x4050, 4) = copy((const, 0x0, 4)) | (register, 0x4050, 4) | (const, 0x0, 4) | inferred |
| 20 | 0x54e738 | (unique, 0x1000002c, 1) = copy((const, 0x1, 1)) | (unique, 0x1000002c, 1) | (const, 0x1, 1) | inferred |
| 21 | 0x54e73c | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 22 | 0x54e73c | (register, 0x4050, 4) = phi((unique, 0x22f00, 4), (register, 0x4050, 4)) | (register, 0x4050, 4) | (unique, 0x22f00, 4), (register, 0x4050, 4) | inferred |
| 23 | 0x54e73c | (unique, 0x1000002b, 1) = phi((unique, 0x1000002a, 1), (unique, 0x1000002c, 1)) | (unique, 0x1000002b, 1) | (unique, 0x1000002a, 1), (unique, 0x1000002c, 1) | inferred |
| 24 | 0x54e73c | (ram, 0xcc3bf0, 8) = phi((ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8) | inferred |
| 25 | 0x54e73c | (unique, 0xc200, 8) = ptrsub((unique, 0x100000d0, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000d0, 8), (const, 0x8, 8) | inferred |
| 26 | 0x54e740 | (register, 0x4068, 8) = int_sext((register, 0x4050, 4)) | (register, 0x4068, 8) | (register, 0x4050, 4) | inferred |
| 27 | 0x54e740 | (register, 0x4068, 8) = int_sext((register, 0x4050, 4)) | (register, 0x4068, 8) | (register, 0x4050, 4) | inferred |
| 28 | 0x54e744 | (unique, 0xe300, 8) = ptradd((register, 0x4060, 8), (register, 0x4068, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4060, 8), (register, 0x4068, 8), (const, 0x1, 8) | inferred |
| 29 | 0x54e744 | (unique, 0x4b700, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b700, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 30 | 0x54e748 | (unique, 0x30c00, 1) = int_sless((const, 0xff, 1), (unique, 0x100000d8, 1)) | (unique, 0x30c00, 1) | (const, 0xff, 1), (unique, 0x100000d8, 1) | inferred |
| 31 | 0x54e748 | if ((unique, 0x30c00, 1)) goto (ram, 0x54e71c, 1) |  | (ram, 0x54e71c, 1), (unique, 0x30c00, 1) | inferred |
| 32 | 0x54e748 | (unique, 0x100000d8, 1) = cast((unique, 0x4b700, 1)) | (unique, 0x100000d8, 1) | (unique, 0x4b700, 1) | inferred |
| 33 | 0x54e74c | (unique, 0x24300, 1) = int_and((unique, 0x4b700, 1), (const, 0x7f, 1)) | (unique, 0x24300, 1) | (unique, 0x4b700, 1), (const, 0x7f, 1) | inferred |
| 34 | 0x54e750 | (unique, 0xe300, 8) = ptradd((register, 0x4060, 8), (register, 0x4068, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4060, 8), (register, 0x4068, 8), (const, 0x1, 8) | inferred |
| 35 | 0x54e750 | *((unique, 0xe300, 8)) = (unique, 0x24300, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x24300, 1) | exact |
| 36 | 0x54e750 | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0x56, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0x56, 4) | inferred |
| 37 | 0x54e754 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 38 | 0x54e754 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000d0, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000d0, 8), (const, 0x8, 8) | inferred |
| 39 | 0x54e758 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 40 | 0x54e758 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000d0, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x100000d0, 8), (const, 0x14, 8) | inferred |
| 41 | 0x54e758 | (register, 0x4050, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4050, 8) | (unique, 0x4cd00, 4) | inferred |
| 42 | 0x54e758 | (register, 0x4050, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4050, 8) | (unique, 0x4cd00, 4) | inferred |
| 43 | 0x54e75c | (unique, 0xe300, 8) = ptradd((register, 0x4048, 8), (register, 0x4050, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (register, 0x4050, 8), (const, 0x1, 8) | inferred |
| 44 | 0x54e75c | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 45 | 0x54e760 | (unique, 0x10000022, 1) = (unique, 0x4a300, 1) + (const, 0x1, 1) | (unique, 0x10000022, 1) | (unique, 0x4a300, 1), (const, 0x1, 1) | exact |
| 46 | 0x54e768 | (unique, 0x1000001f, 1) = int_and((unique, 0x10000022, 1), (const, 0x7f, 1)) | (unique, 0x1000001f, 1) | (unique, 0x10000022, 1), (const, 0x7f, 1) | inferred |
| 47 | 0x54e768 | (unique, 0x1000001e, 1) = int_and((unique, 0x4a300, 1), (const, 0x80, 1)) | (unique, 0x1000001e, 1) | (unique, 0x4a300, 1), (const, 0x80, 1) | inferred |
| 48 | 0x54e768 | (unique, 0x74900, 1) = int_or((unique, 0x1000001e, 1), (unique, 0x1000001f, 1)) | (unique, 0x74900, 1) | (unique, 0x1000001e, 1), (unique, 0x1000001f, 1) | inferred |
| 49 | 0x54e76c | (unique, 0xe300, 8) = ptradd((register, 0x4048, 8), (register, 0x4050, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (register, 0x4050, 8), (const, 0x1, 8) | inferred |
| 50 | 0x54e76c | *((unique, 0xe300, 8)) = (unique, 0x74900, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1) | exact |
| 51 | 0x54e76c | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0x78, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0x78, 4) | inferred |
| 52 | 0x54e770 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000070, 8) | exact |
| 53 | 0x54e770 | (unique, 0x10000070, 8) = ptrsub((unique, 0x100000d0, 8), (const, 0x0, 8)) | (unique, 0x10000070, 8) | (unique, 0x100000d0, 8), (const, 0x0, 8) | inferred |
| 54 | 0x54e774 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 55 | 0x54e774 | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 56 | 0x54e774 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000d0, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x100000d0, 8), (const, 0x14, 8) | inferred |
| 57 | 0x54e77c | (unique, 0x100000d9, 8) = ptradd((register, 0x4048, 8), (register, 0x4040, 8), (const, 0x58, 8)) | (unique, 0x100000d9, 8) | (register, 0x4048, 8), (register, 0x4040, 8), (const, 0x58, 8) | inferred |
| 58 | 0x54e77c | (register, 0x4098, 8) = cast((unique, 0x100000d9, 8)) | (register, 0x4098, 8) | (unique, 0x100000d9, 8) | inferred |
| 59 | 0x54e780 | branch((ram, 0x54e788, 1)) |  | (ram, 0x54e788, 1) | inferred |
| 60 | 0x54e784 | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 61 | 0x54e788 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 62 | 0x54e788 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 63 | 0x54e788 | (register, 0x4098, 8) = phi((register, 0x4098, 8), (register, 0x4098, 8)) | (register, 0x4098, 8) | (register, 0x4098, 8), (register, 0x4098, 8) | inferred |
| 64 | 0x54e788 | (ram, 0xcc3bf0, 8) = phi((ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8) | inferred |
| 65 | 0x54e788 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 66 | 0x54e788 | (unique, 0x48500, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x48500, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 67 | 0x54e78c | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 68 | 0x54e78c | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0x8a, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0x8a, 4) | inferred |
| 69 | 0x54e78c | (unique, 0xc000, 8) = ptrsub((register, 0x4098, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4098, 8), (const, 0x8, 8) | inferred |
| 70 | 0x54e790 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 71 | 0x54e790 | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0x8e, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0x8e, 4) | inferred |
| 72 | 0x54e790 | (unique, 0xbc00, 8) = ptrsub((register, 0x4098, 8), (const, 0xc, 8)) | (unique, 0xbc00, 8) | (register, 0x4098, 8), (const, 0xc, 8) | inferred |
| 73 | 0x54e7a8 | *((unique, 0x100000a0, 8)) = (unique, 0x100000e1, 8) |  | (const, 0x1b1, 4), (unique, 0x100000a0, 8), (unique, 0x100000e1, 8) | exact |
| 74 | 0x54e7a8 | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0x9c, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0x9c, 4) | inferred |
| 75 | 0x54e7a8 | (unique, 0x10000030, 8) = ptrsub((const, 0x0, 8), (const, 0x92e228, 8)) | (unique, 0x10000030, 8) | (const, 0x0, 8), (const, 0x92e228, 8) | inferred |
| 76 | 0x54e7a8 | (unique, 0x100000a0, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x100000a0, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 77 | 0x54e7a8 | (unique, 0x100000e1, 8) = cast((unique, 0x10000030, 8)) | (unique, 0x100000e1, 8) | (unique, 0x10000030, 8) | inferred |
| 78 | 0x54e7ac | *((unique, 0x100000b0, 8)) = (unique, 0x100000e9, 8) |  | (const, 0x1b1, 4), (unique, 0x100000b0, 8), (unique, 0x100000e9, 8) | exact |
| 79 | 0x54e7ac | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0x9f, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0x9f, 4) | inferred |
| 80 | 0x54e7ac | (register, 0x4008, 8) = ptradd((register, 0x4098, 8), (const, 0x1, 8), (const, 0x10, 8)) | (register, 0x4008, 8) | (register, 0x4098, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 81 | 0x54e7ac | (unique, 0x100000b0, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100000b0, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 82 | 0x54e7ac | (unique, 0x100000e9, 8) = cast((unique, 0x48400, 8)) | (unique, 0x100000e9, 8) | (unique, 0x48400, 8) | inferred |
| 83 | 0x54e7b0 | *((unique, 0x100000f1, 8)) = (unique, 0x48700, 8) |  | (const, 0x1b1, 4), (unique, 0x100000f1, 8), (unique, 0x48700, 8) | exact |
| 84 | 0x54e7b0 | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0xa2, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0xa2, 4) | inferred |
| 85 | 0x54e7b0 | (unique, 0x100000b8, 8) = ptradd((register, 0x4098, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x100000b8, 8) | (register, 0x4098, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 86 | 0x54e7b0 | (register, 0x40a0, 8) = ptrsub((unique, 0x100000b8, 8), (const, 0x8, 8)) | (register, 0x40a0, 8) | (unique, 0x100000b8, 8), (const, 0x8, 8) | inferred |
| 87 | 0x54e7b0 | (unique, 0x100000f1, 8) = cast((register, 0x40a0, 8)) | (unique, 0x100000f1, 8) | (register, 0x40a0, 8) | inferred |
| 88 | 0x54e7b4 | (unique, 0x31600, 1) = int_notequal((unique, 0x48400, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 89 | 0x54e7b4 | if ((unique, 0x31600, 1)) goto (ram, 0x54e7c4, 1) |  | (ram, 0x54e7c4, 1), (unique, 0x31600, 1) | inferred |
| 90 | 0x54e7bc | (ram, 0x325aa0, 8)((unique, 0x100000f9, 8), (unique, 0x10000101, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x100000f9, 8), (unique, 0x10000101, 8) | inferred |
| 91 | 0x54e7bc | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0xa7, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0xa7, 4) | inferred |
| 92 | 0x54e7bc | (unique, 0x100000f9, 8) = cast((unique, 0x48400, 8)) | (unique, 0x100000f9, 8) | (unique, 0x48400, 8) | inferred |
| 93 | 0x54e7bc | (unique, 0x10000101, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000101, 8) | (register, 0x4008, 8) | inferred |
| 94 | 0x54e7c0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x10000109, 8) | exact |
| 95 | 0x54e7c0 | (unique, 0x10000109, 8) = cast((register, 0x40a0, 8)) | (unique, 0x10000109, 8) | (register, 0x40a0, 8) | inferred |
| 96 | 0x54e7c4 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 97 | 0x54e7c4 | if ((unique, 0x31600, 1)) goto (ram, 0x54e7d0, 1) |  | (ram, 0x54e7d0, 1), (unique, 0x31600, 1) | inferred |
| 98 | 0x54e7c4 | (register, 0x4000, 8) = phi((unique, 0x48700, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (unique, 0x48700, 8), (register, 0x4000, 8) | inferred |
| 99 | 0x54e7c4 | (ram, 0xcc3bf0, 8) = phi((ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8) | inferred |
| 100 | 0x54e7cc | (ram, 0x325aa0, 8)((unique, 0x10000111, 8), (unique, 0x10000119, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x10000111, 8), (unique, 0x10000119, 8) | inferred |
| 101 | 0x54e7cc | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0xae, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0xae, 4) | inferred |
| 102 | 0x54e7cc | (unique, 0x10000111, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000111, 8) | (register, 0x4000, 8) | inferred |
| 103 | 0x54e7cc | (unique, 0x10000119, 8) = cast((register, 0x40a0, 8)) | (unique, 0x10000119, 8) | (register, 0x40a0, 8) | inferred |
| 104 | 0x54e7d0 | (ram, 0xcc3bf0, 8) = phi((ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8) | inferred |
| 105 | 0x54e7d4 | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 106 | 0x54e7dc | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 107 | 0x54e7dc | (ram, 0xcc3bf0, 8) = copy((ram, 0xcc3bf0, 8)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 12 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x54e6fc\n0x54e718"]
    BB1["Block 1\n0x54e71c\n0x54e728"]
    BB2["Block 2\n0x54e72c\n0x54e730"]
    BB3["Block 3\n0x54e784\n0x54e784"]
    BB4["Block 4\n0x54e734\n0x54e738"]
    BB5["Block 5\n0x54e73c\n0x54e748"]
    BB6["Block 6\n0x54e74c\n0x54e780"]
    BB7["Block 7\n0x54e788\n0x54e7b4"]
    BB8["Block 8\n0x54e7b8\n0x54e7c0"]
    BB9["Block 9\n0x54e7c4\n0x54e7c4"]
    BB10["Block 10\n0x54e7c8\n0x54e7cc"]
    BB11["Block 11\n0x54e7d0\n0x54e7dc"]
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
| 0 | 0x54e6fc | 0x54e718 | 0 | 1 |
| 1 | 0x54e71c | 0x54e728 | 2 | 2 |
| 2 | 0x54e72c | 0x54e730 | 1 | 2 |
| 3 | 0x54e784 | 0x54e784 | 1 | 1 |
| 4 | 0x54e734 | 0x54e738 | 1 | 1 |
| 5 | 0x54e73c | 0x54e748 | 2 | 2 |
| 6 | 0x54e74c | 0x54e780 | 1 | 1 |
| 7 | 0x54e788 | 0x54e7b4 | 2 | 2 |
| 8 | 0x54e7b8 | 0x54e7c0 | 1 | 1 |
| 9 | 0x54e7c4 | 0x54e7c4 | 2 | 2 |
| 10 | 0x54e7c8 | 0x54e7cc | 1 | 1 |
| 11 | 0x54e7d0 | 0x54e7dc | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 12 | **Edges:** 16

```mermaid
flowchart TD
    BB0["Block 0\n0x54e6fc\n0x54e71b"]
    BB1["Block 1\n0x54e71c\n0x54e72b"]
    BB2["Block 2\n0x54e72c\n0x54e733"]
    BB3["Block 3\n0x54e734\n0x54e73b"]
    BB4["Block 4\n0x54e73c\n0x54e74b"]
    BB5["Block 5\n0x54e74c\n0x54e783"]
    BB6["Block 6\n0x54e784\n0x54e787"]
    BB7["Block 7\n0x54e788\n0x54e7b7"]
    BB8["Block 8\n0x54e7b8\n0x54e7c3"]
    BB9["Block 9\n0x54e7c4\n0x54e7c7"]
    BB10["Block 10\n0x54e7c8\n0x54e7cf"]
    BB11["Block 11\n0x54e7d0\n0x54e7df"]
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
| 0 | 0x54e6fc | 0x54e71b | 8 |
| 1 | 0x54e71c | 0x54e72b | 4 |
| 2 | 0x54e72c | 0x54e733 | 2 |
| 3 | 0x54e734 | 0x54e73b | 2 |
| 4 | 0x54e73c | 0x54e74b | 4 |
| 5 | 0x54e74c | 0x54e783 | 14 |
| 6 | 0x54e784 | 0x54e787 | 1 |
| 7 | 0x54e788 | 0x54e7b7 | 12 |
| 8 | 0x54e7b8 | 0x54e7c3 | 3 |
| 9 | 0x54e7c4 | 0x54e7c7 | 1 |
| 10 | 0x54e7c8 | 0x54e7cf | 2 |
| 11 | 0x54e7d0 | 0x54e7df | 4 |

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
| parameter | this | CEventCopCarBeingStolen * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x100000a0, 8) |
| global_write | addr: (unique, 0x100000b0, 8) |
| global_write | addr: (unique, 0x100000f1, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| call_arg | callee: (ram, 0x325aa0, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    Clone["Clone"]
    RegisterReference_callee["RegisterReference"]
    Clone -->|"call"| RegisterReference_callee
    RegisterReference_callee["RegisterReference"]
    Clone -->|"call"| RegisterReference_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x54e7bc` | No | Yes | RegisterReference |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x54e7cc` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x874f80` | — | — | INDIRECTION | No | Yes |
| `0x8c1d40` | — | — | DATA | No | Yes |
| `0x92e250` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CEventCopCarBeingStolen::Clone | CEventCopCarBeingStolen | WRITE | Yes | Yes |

## Class Context: `CEventCopCarBeingStolen`

```mermaid
classDiagram
    class CEventCopCarBeingStolen {
        CEvent super_CEvent
        CPed * m_pCriminal
        CVehicle * m_pTargetVehicle
        ~CEventCopCarBeingStolen()
        CEventCopCarBeingStolen()
        CEventCopCarBeingStolen()
        virtual ~CEventCopCarBeingStolen()
        virtual ~CEventCopCarBeingStolen()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92e218`
