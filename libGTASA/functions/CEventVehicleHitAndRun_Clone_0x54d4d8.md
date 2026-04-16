# Function: `Clone`

> **Qualified Name:** `CEventVehicleHitAndRun::Clone`

| Property | Value |
| -------- | ----- |
| **Address** | `0x54d4d8` |
| **Signature** | `CEvent * Clone(CEventVehicleHitAndRun * this)` |
| **Return Type** | `CEvent *` |
| **Namespace** | `CEventVehicleHitAndRun` |
| **Class** | `CEventVehicleHitAndRun` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 54 |
| **Body Range** | `0x54d4d8` .. `0x54d5af` |

## Function Metadata

**Comment:**

Events.h:995
DWARF DIE: 7c37cd
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CEvent * Clone(CEventVehicleHitAndRun * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x54d4d8
 * Qualified namespace: CEventVehicleHitAndRun
 * Class / struct (namespace): CEventVehicleHitAndRun
 * Signature: CEvent * Clone(CEventVehicleHitAndRun * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * TYPE: int | int
 * TYPE: CEventPool * | CEventPool
 * TYPE: bool | bool
 * TYPE: byte | byte
 * TYPE: CEvent * | CEvent
 * TYPE: CEventVehicleHitAndRun * | CEventVehicleHitAndRun
 * TYPE: CVehicle * | CVehicle
 * TYPE: CPed * | CPed
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Events.h:995
   DWARF DIE: 7c37cd
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CEvent * Clone(CEventVehicleHitAndRun * this) */

CEvent * __thiscall CEventVehicleHitAndRun::Clone(CEventVehicleHitAndRun *this)

{
  int iVar1;
  CPed *pCVar2;
  CVehicle *this_00;
  byte bVar3;
  bool bVar4;
  CEventPool *pCVar5;
  int iVar6;
  CEvent *pCVar7;
  CEvent *ppAddress;
  
  pCVar5 = CPools::ms_pEventPool;
                    /* Begin: inline void * operator_new(size_t nSize)
                       Unresolved local var: void * mem@[???]
                       Begin: inline CEventPool * GetEventPool(void) */
  bVar4 = false;
  iVar1 = CPools::ms_pEventPool->m_nSize;
  iVar6 = CPools::ms_pEventPool->m_nFreeIndex;
  do {
                    /* Begin: inline CEvent * New(CPool<CEvent,_char_[88]> * this)
                       Unresolved local var: bool wrap@[???] */
    iVar6 = iVar6 + 1;
    pCVar5->m_nFreeIndex = iVar6;
    if (iVar6 == iVar1) {
      pCVar5->m_nFreeIndex = 0;
      if (bVar4) {
        pCVar7 = (CEvent *)0x0;
        goto LAB_0054d564;
      }
      iVar6 = 0;
      bVar4 = true;
    }
                    /* Begin: inline bool GetIsFree(CPool<CEvent,_char_[88]> * this, int32 index) */
    bVar3 = pCVar5->m_aFlags[iVar6];
  } while (-1 < (char)bVar3);
                    /* Begin: inline void SetIsFree(CPool<CEvent,_char_[88]> * this, int32 index,
                       bool bIsFree) */
  pCVar5->m_aFlags[iVar6] = bVar3 & 0x7f;
                    /* Begin: inline int32 GetReference(CPool<CEvent,_char_[88]> * this, int32
                       index) */
  bVar3 = pCVar5->m_aFlags[pCVar5->m_nFreeIndex];
                    /* Begin: inline void SetReference(CPool<CEvent,_char_[88]> * this, int32 index,
                       int32 nReference) */
  pCVar5->m_aFlags[pCVar5->m_nFreeIndex] = bVar3 & 0x80 | bVar3 + 1 & 0x7f;
  pCVar7 = (CEvent *)(pCVar5->m_aStorage + pCVar5->m_nFreeIndex);
LAB_0054d564:
  pCVar2 = this->m_pKnockedDownPed;
  this_00 = this->m_pInflictor;
                    /* Begin: inline void CEventVehicleHitAndRun(CEventVehicleHitAndRun * this, CPed
                       * pKnockedDownPed, CVehicle * pInflictor)
                       Begin: inline void CEvent(CEvent * this) */
  pCVar7->m_iAccumulatedTime = 0;
  pCVar7->m_bIsPersistent = false;
  pCVar7->_vptr_CEvent = (_func_int **)&PTR__CEventVehicleHitAndRun_0092d570;
  ppAddress = pCVar7 + 1;
  ppAddress->_vptr_CEvent = (_func_int **)pCVar2;
  *(CVehicle **)&pCVar7[1].m_iAccumulatedTime = this_00;
  CEntity::RegisterReference((CEntity *)this_00,(CEntity **)&pCVar7[1].m_iAccumulatedTime);
  CEntity::RegisterReference((CEntity *)ppAddress->_vptr_CEvent,(CEntity **)ppAddress);
  return pCVar7;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x54d4d8` | **COPY** | `(unique, 0x100000d6, 8)` | `(ram, 0xcc3bf0, 8)` | Direct copy/assignment of a value |
| 1 | `0x54d4ec` | **COPY** | `(unique, 0x1000002d, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 2 | `0x54d4f4` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 3 | `0x54d4f4` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 4 | `0x54d4f4` | **PTRSUB** | `(unique, 0xef00, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x54d4f4` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x54d4f8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4050, 4), (const, 0x1, 4)` | Integer addition |
| 7 | `0x54d4f8` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(unique, 0x48000, 4), (register, 0x4050, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 8 | `0x54d4f8` | **MULTIEQUAL** | `(unique, 0x1000002a, 1)` | `(unique, 0x1000002d, 1), (unique, 0x1000002b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 9 | `0x54d4f8` | **MULTIEQUAL** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 10 | `0x54d4fc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x22f00, 4), (unique, 0x47c00, 4)` | Integer equality comparison (==) |
| 11 | `0x54d500` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 12 | `0x54d500` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x33, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x54d500` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000d6, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x54d504` | **CBRANCH** | `` | `(ram, 0x54d518, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 15 | `0x54d508` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 16 | `0x54d508` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x38, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x54d508` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000d6, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x54d50c` | **CBRANCH** | `` | `(ram, 0x54d560, 1), (unique, 0x1000002a, 1)` | Conditional branch based on boolean condition |
| 19 | `0x54d510` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 20 | `0x54d514` | **COPY** | `(unique, 0x1000002c, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 21 | `0x54d518` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 22 | `0x54d518` | **MULTIEQUAL** | `(register, 0x4050, 4)` | `(unique, 0x22f00, 4), (register, 0x4050, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 23 | `0x54d518` | **MULTIEQUAL** | `(unique, 0x1000002b, 1)` | `(unique, 0x1000002a, 1), (unique, 0x1000002c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 24 | `0x54d518` | **MULTIEQUAL** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 25 | `0x54d518` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000d6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x54d51c` | **INT_SEXT** | `(register, 0x4068, 8)` | `(register, 0x4050, 4)` | Sign-extend integer to a larger bit-width |
| 27 | `0x54d51c` | **INT_SEXT** | `(register, 0x4068, 8)` | `(register, 0x4050, 4)` | Sign-extend integer to a larger bit-width |
| 28 | `0x54d520` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4060, 8), (register, 0x4068, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 29 | `0x54d520` | **LOAD** | `(unique, 0x4b700, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 30 | `0x54d524` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xff, 1), (unique, 0x100000de, 1)` | Signed integer less-than (<) |
| 31 | `0x54d524` | **CBRANCH** | `` | `(ram, 0x54d4f8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 32 | `0x54d524` | **CAST** | `(unique, 0x100000de, 1)` | `(unique, 0x4b700, 1)` | Type cast without changing bit representation |
| 33 | `0x54d528` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4b700, 1), (const, 0x7f, 1)` | Bitwise AND |
| 34 | `0x54d52c` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4060, 8), (register, 0x4068, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 35 | `0x54d52c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x24300, 1)` | Store value to memory address |
| 36 | `0x54d52c` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x54d530` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 38 | `0x54d530` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000d6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x54d534` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 40 | `0x54d534` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000d6, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x54d534` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 42 | `0x54d534` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 43 | `0x54d538` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 44 | `0x54d538` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 45 | `0x54d53c` | **INT_ADD** | `(unique, 0x10000022, 1)` | `(unique, 0x4a300, 1), (const, 0x1, 1)` | Integer addition |
| 46 | `0x54d544` | **INT_AND** | `(unique, 0x1000001f, 1)` | `(unique, 0x10000022, 1), (const, 0x7f, 1)` | Bitwise AND |
| 47 | `0x54d544` | **INT_AND** | `(unique, 0x1000001e, 1)` | `(unique, 0x4a300, 1), (const, 0x80, 1)` | Bitwise AND |
| 48 | `0x54d544` | **INT_OR** | `(unique, 0x74900, 1)` | `(unique, 0x1000001e, 1), (unique, 0x1000001f, 1)` | Bitwise OR |
| 49 | `0x54d548` | **PTRADD** | `(unique, 0xe300, 8)` | `(register, 0x4048, 8), (register, 0x4050, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 50 | `0x54d548` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1)` | Store value to memory address |
| 51 | `0x54d548` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x54d54c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x1000006e, 8)` | Load value from memory address |
| 53 | `0x54d54c` | **PTRSUB** | `(unique, 0x1000006e, 8)` | `(unique, 0x100000d6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x54d550` | **LOAD** | `(unique, 0x4cd00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 55 | `0x54d550` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4cd00, 4)` | Sign-extend integer to a larger bit-width |
| 56 | `0x54d550` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000d6, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x54d558` | **PTRADD** | `(unique, 0x100000df, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8), (const, 0x58, 8)` | Pointer arithmetic with element-size scaling |
| 58 | `0x54d558` | **CAST** | `(register, 0x4098, 8)` | `(unique, 0x100000df, 8)` | Type cast without changing bit representation |
| 59 | `0x54d55c` | **BRANCH** | `` | `(ram, 0x54d564, 1)` | Unconditional jump to target address |
| 60 | `0x54d560` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 61 | `0x54d564` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 62 | `0x54d564` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 63 | `0x54d564` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (register, 0x4098, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x54d564` | **MULTIEQUAL** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x54d564` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x54d564` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x54d568` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 68 | `0x54d568` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x54d568` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4098, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x54d56c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 71 | `0x54d56c` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x54d56c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4098, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x54d584` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000009e, 8), (unique, 0x100000e7, 8)` | Store value to memory address |
| 74 | `0x54d584` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x54d584` | **PTRSUB** | `(unique, 0x1000002e, 8)` | `(const, 0x0, 8), (const, 0x92d570, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x54d584` | **PTRSUB** | `(unique, 0x1000009e, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x54d584` | **CAST** | `(unique, 0x100000e7, 8)` | `(unique, 0x1000002e, 8)` | Type cast without changing bit representation |
| 78 | `0x54d588` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000ae, 8), (unique, 0x100000ef, 8)` | Store value to memory address |
| 79 | `0x54d588` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x54d588` | **PTRADD** | `(register, 0x40a0, 8)` | `(register, 0x4098, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 81 | `0x54d588` | **PTRSUB** | `(unique, 0x100000ae, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x54d588` | **CAST** | `(unique, 0x100000ef, 8)` | `(unique, 0x48400, 8)` | Type cast without changing bit representation |
| 83 | `0x54d58c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100000f7, 8), (unique, 0x48700, 8)` | Store value to memory address |
| 84 | `0x54d58c` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x54d58c` | **PTRADD** | `(unique, 0x100000b6, 8)` | `(register, 0x4098, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 86 | `0x54d58c` | **PTRSUB** | `(register, 0x4008, 8)` | `(unique, 0x100000b6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x54d58c` | **CAST** | `(unique, 0x100000f7, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 88 | `0x54d590` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x100000ff, 8), (unique, 0x10000107, 8)` | Direct function call |
| 89 | `0x54d590` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x54d590` | **CAST** | `(unique, 0x100000ff, 8)` | `(unique, 0x48700, 8)` | Type cast without changing bit representation |
| 91 | `0x54d590` | **CAST** | `(unique, 0x10000107, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 92 | `0x54d594` | **LOAD** | `(unique, 0x1000010f, 8)` | `(const, 0x1b1, 4), (unique, 0x100000c6, 8)` | Load value from memory address |
| 93 | `0x54d594` | **PTRSUB** | `(unique, 0x100000c6, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x54d594` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000010f, 8)` | Type cast without changing bit representation |
| 95 | `0x54d59c` | **CALL** | `` | `(ram, 0x325aa0, 8), (register, 0x4000, 8), (unique, 0x10000117, 8)` | Direct function call |
| 96 | `0x54d59c` | **INDIRECT** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8), (const, 0xa9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x54d59c` | **CAST** | `(unique, 0x10000117, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 98 | `0x54d5a4` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 99 | `0x54d5ac` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 100 | `0x54d5ac` | **COPY** | `(ram, 0xcc3bf0, 8)` | `(ram, 0xcc3bf0, 8)` | Direct copy/assignment of a value |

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
| iVar6 | (unique, 0x22f00, 4) | ? | — | 37 | 338 | 301 |
| iVar6 | (unique, 0x48000, 4) | ? | — | 30 | 337 | 307 |
| iVar6 | (register, 0x4050, 4) | ? | — | 37 | 337 | 300 |
| iVar6 | (register, 0x4050, 4) | ? | — | 337 | 413 | 76 |
| iVar6 | (register, 0x4050, 4) | ? | — | 338 | 339 | 1 |
| pCVar5 | (unique, 0x100000d6, 8) | ? | — | 394 | 416 | 22 |
| bVar4 | (unique, 0x1000002a, 1) | ? | — | 61 | 373 | 312 |
| bVar4 | (unique, 0x1000002b, 1) | ? | — | 372 | 373 | 1 |
| bVar4 | (unique, 0x1000002c, 1) | ? | — | 373 | 374 | 1 |
| bVar4 | (unique, 0x1000002d, 1) | ? | — | 372 | 375 | 3 |
| bVar3 | (unique, 0x4a300, 1) | ? | — | 96 | 112 | 16 |
| bVar3 | (unique, 0x4b700, 1) | ? | — | 72 | 417 | 345 |
| ppAddress | (register, 0x40a0, 8) | ? | — | 406 | 425 | 19 |
| pCVar7 | (register, 0x4098, 8) | ? | — | 176 | 408 | 232 |
| pCVar7 | (register, 0x4098, 8) | ? | — | 328 | 418 | 90 |
| pCVar7 | (register, 0x4098, 8) | ? | — | 186 | 328 | 142 |
| this | (register, 0x4000, 8) | ? | — | 401 | 402 | 1 |
| this_00 | (unique, 0x48700, 8) | ? | — | 133 | 422 | 289 |
| pCVar2 | (unique, 0x48400, 8) | ? | — | 131 | 420 | 289 |
| iVar1 | (unique, 0x47c00, 4) | ? | — | 27 | 45 | 18 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CEventVehicleHitAndRun * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CEventVehicleHitAndRun * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar6 | (register, 0x4050, 4) | 0x54d4f8 | INT_ADD@0x54d4f8 |
| iVar6 | (register, 0x4050, 4) | 0x54d518 | MULTIEQUAL@0x54d4f8, INT_SEXT@0x54d51c, INT_SEXT@0x54d51c |
| bVar4 | (unique, 0x1000002a, 1) | 0x54d4f8 | CBRANCH@0x54d50c, MULTIEQUAL@0x54d518 |
| bVar4 | (unique, 0x1000002b, 1) | 0x54d518 | MULTIEQUAL@0x54d4f8 |
| pCVar7 | (register, 0x4098, 8) | 0x54d564 | PTRSUB@0x54d568, PTRSUB@0x54d56c, PTRSUB@0x54d584, PTRADD@0x54d588, PTRADD@0x54d58c, CO... |

### SSA Def-Use Graph

Nodes: 20 | Edges: 61

## Decompiler AST

Nodes: 211 | Edges: 210

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x54d4d8 | — |
| block_1 | BlockNode | B1 | 0x54d4f8 | — |
| block_2 | BlockNode | B2 | 0x54d508 | — |
| block_3 | BlockNode | B3 | 0x54d560 | — |
| block_4 | BlockNode | B4 | 0x54d510 | — |
| block_5 | BlockNode | B5 | 0x54d518 | — |
| block_6 | BlockNode | B6 | 0x54d528 | — |
| block_7 | BlockNode | B7 | 0x54d564 | — |
| stmt_0 | StmtNode | assignment | 0x54d4d8 | 0 |
| expr_1 | ExprNode | (unique, 0x100000d6, 8) (ram, 0xcc3bf0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x54d4ec | 1 |
| expr_3 | ExprNode | (unique, 0x1000002d, 1) (const, 0x0, 1) | — | — |
| stmt_4 | StmtNode | load | 0x54d4f4 | 2 |
| expr_5 | ExprNode | (unique, 0x47c00, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_6 | StmtNode | load | 0x54d4f4 | 3 |
| expr_7 | ExprNode | (unique, 0x48000, 4) (const, 0x1b1, 4), (unique, 0x47f00, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x54d4f4 | 4 |
| expr_9 | ExprNode | (unique, 0xef00, 8) (ram, 0xcc3bf0, 8), (const, 0x10, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x54d4f4 | 5 |
| expr_11 | ExprNode | (unique, 0x47f00, 8) (ram, 0xcc3bf0, 8), (const, 0x14, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x54d4f8 | 6 |
| expr_13 | ExprNode | (unique, 0x22f00, 4) (register, 0x4050, 4), (const, 0x1, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x54d4f8 | 7 |
| expr_15 | ExprNode | (register, 0x4050, 4) (unique, 0x48000, 4), (register, 0x4050, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x54d4f8 | 8 |
| expr_17 | ExprNode | (unique, 0x1000002a, 1) (unique, 0x1000002d, 1), (unique, 0x1000002b, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x54d4f8 | 9 |
| expr_19 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x54d4fc | 10 |
| expr_21 | ExprNode | (register, 0x108, 1) (unique, 0x22f00, 4), (unique, 0x47c00, 4) | — | — |
| stmt_22 | StmtNode | store | 0x54d500 | 11 |
| expr_23 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x54d500 | 12 |
| expr_25 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0x33, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x54d500 | 13 |
| expr_27 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000d6, 8), (const, 0x14, 8) | — | — |
| stmt_28 | StmtNode | branch | 0x54d504 | 14 |
| expr_29 | ExprNode | None (ram, 0x54d518, 1), (register, 0x108, 1) | — | — |
| stmt_30 | StmtNode | store | 0x54d508 | 15 |
| expr_31 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x54d508 | 16 |
| expr_33 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0x38, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x54d508 | 17 |
| expr_35 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000d6, 8), (const, 0x14, 8) | — | — |
| stmt_36 | StmtNode | branch | 0x54d50c | 18 |
| expr_37 | ExprNode | None (ram, 0x54d560, 1), (unique, 0x1000002a, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x54d510 | 19 |
| expr_39 | ExprNode | (register, 0x4050, 4) (const, 0x0, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x54d514 | 20 |
| expr_41 | ExprNode | (unique, 0x1000002c, 1) (const, 0x1, 1) | — | — |
| stmt_42 | StmtNode | load | 0x54d518 | 21 |
| expr_43 | ExprNode | (register, 0x4060, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x54d518 | 22 |
| expr_45 | ExprNode | (register, 0x4050, 4) (unique, 0x22f00, 4), (register, 0x4050, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x54d518 | 23 |
| expr_47 | ExprNode | (unique, 0x1000002b, 1) (unique, 0x1000002a, 1), (unique, 0x1000002c, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x54d518 | 24 |
| expr_49 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x54d518 | 25 |
| expr_51 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000d6, 8), (const, 0x8, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x54d51c | 26 |
| expr_53 | ExprNode | (register, 0x4068, 8) (register, 0x4050, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x54d51c | 27 |
| expr_55 | ExprNode | (register, 0x4068, 8) (register, 0x4050, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x54d520 | 28 |
| expr_57 | ExprNode | (unique, 0xe300, 8) (register, 0x4060, 8), (register, 0x4068, 8), (const, 0x1... | — | — |
| stmt_58 | StmtNode | load | 0x54d520 | 29 |
| expr_59 | ExprNode | (unique, 0x4b700, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x54d524 | 30 |
| expr_61 | ExprNode | (unique, 0x30c00, 1) (const, 0xff, 1), (unique, 0x100000de, 1) | — | — |
| stmt_62 | StmtNode | branch | 0x54d524 | 31 |
| expr_63 | ExprNode | None (ram, 0x54d4f8, 1), (unique, 0x30c00, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x54d524 | 32 |
| expr_65 | ExprNode | (unique, 0x100000de, 1) (unique, 0x4b700, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x54d528 | 33 |
| expr_67 | ExprNode | (unique, 0x24300, 1) (unique, 0x4b700, 1), (const, 0x7f, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x54d52c | 34 |
| expr_69 | ExprNode | (unique, 0xe300, 8) (register, 0x4060, 8), (register, 0x4068, 8), (const, 0x1... | — | — |
| stmt_70 | StmtNode | store | 0x54d52c | 35 |
| expr_71 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x24300, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x54d52c | 36 |
| expr_73 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0x56, 4) | — | — |
| stmt_74 | StmtNode | load | 0x54d530 | 37 |
| expr_75 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x54d530 | 38 |
| expr_77 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000d6, 8), (const, 0x8, 8) | — | — |
| stmt_78 | StmtNode | load | 0x54d534 | 39 |
| expr_79 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x54d534 | 40 |
| expr_81 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000d6, 8), (const, 0x14, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x54d534 | 41 |
| expr_83 | ExprNode | (register, 0x4050, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x54d534 | 42 |
| expr_85 | ExprNode | (register, 0x4050, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x54d538 | 43 |
| expr_87 | ExprNode | (unique, 0xe300, 8) (register, 0x4048, 8), (register, 0x4050, 8), (const, 0x1... | — | — |
| stmt_88 | StmtNode | load | 0x54d538 | 44 |
| expr_89 | ExprNode | (unique, 0x4a300, 1) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x54d53c | 45 |
| expr_91 | ExprNode | (unique, 0x10000022, 1) (unique, 0x4a300, 1), (const, 0x1, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x54d544 | 46 |
| expr_93 | ExprNode | (unique, 0x1000001f, 1) (unique, 0x10000022, 1), (const, 0x7f, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x54d544 | 47 |
| expr_95 | ExprNode | (unique, 0x1000001e, 1) (unique, 0x4a300, 1), (const, 0x80, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x54d544 | 48 |
| expr_97 | ExprNode | (unique, 0x74900, 1) (unique, 0x1000001e, 1), (unique, 0x1000001f, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x54d548 | 49 |
| expr_99 | ExprNode | (unique, 0xe300, 8) (register, 0x4048, 8), (register, 0x4050, 8), (const, 0x1... | — | — |
| stmt_100 | StmtNode | store | 0x54d548 | 50 |
| expr_101 | ExprNode | None (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x54d548 | 51 |
| expr_103 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0x78, 4) | — | — |
| stmt_104 | StmtNode | load | 0x54d54c | 52 |
| expr_105 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x1000006e, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x54d54c | 53 |
| expr_107 | ExprNode | (unique, 0x1000006e, 8) (unique, 0x100000d6, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | load | 0x54d550 | 54 |
| expr_109 | ExprNode | (unique, 0x4cd00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x54d550 | 55 |
| expr_111 | ExprNode | (register, 0x4040, 8) (unique, 0x4cd00, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x54d550 | 56 |
| expr_113 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000d6, 8), (const, 0x14, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x54d558 | 57 |
| expr_115 | ExprNode | (unique, 0x100000df, 8) (register, 0x4048, 8), (register, 0x4040, 8), (const,... | — | — |
| stmt_116 | StmtNode | assignment | 0x54d558 | 58 |
| expr_117 | ExprNode | (register, 0x4098, 8) (unique, 0x100000df, 8) | — | — |
| stmt_118 | StmtNode | branch | 0x54d55c | 59 |
| expr_119 | ExprNode | None (ram, 0x54d564, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x54d560 | 60 |
| expr_121 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | load | 0x54d564 | 61 |
| expr_123 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_124 | StmtNode | load | 0x54d564 | 62 |
| expr_125 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x54d564 | 63 |
| expr_127 | ExprNode | (register, 0x4098, 8) (register, 0x4098, 8), (register, 0x4098, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x54d564 | 64 |
| expr_129 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x54d564 | 65 |
| expr_131 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x54d564 | 66 |
| expr_133 | ExprNode | (unique, 0x48500, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_134 | StmtNode | store | 0x54d568 | 67 |
| expr_135 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x54d568 | 68 |
| expr_137 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0x8a, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x54d568 | 69 |
| expr_139 | ExprNode | (unique, 0xc000, 8) (register, 0x4098, 8), (const, 0x8, 8) | — | — |
| stmt_140 | StmtNode | store | 0x54d56c | 70 |
| expr_141 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_142 | StmtNode | assignment | 0x54d56c | 71 |
| expr_143 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0x8e, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x54d56c | 72 |
| expr_145 | ExprNode | (unique, 0xbc00, 8) (register, 0x4098, 8), (const, 0xc, 8) | — | — |
| stmt_146 | StmtNode | store | 0x54d584 | 73 |
| expr_147 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000009e, 8), (unique, 0x100000e7, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x54d584 | 74 |
| expr_149 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0x9c, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x54d584 | 75 |
| expr_151 | ExprNode | (unique, 0x1000002e, 8) (const, 0x0, 8), (const, 0x92d570, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x54d584 | 76 |
| expr_153 | ExprNode | (unique, 0x1000009e, 8) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x54d584 | 77 |
| expr_155 | ExprNode | (unique, 0x100000e7, 8) (unique, 0x1000002e, 8) | — | — |
| stmt_156 | StmtNode | store | 0x54d588 | 78 |
| expr_157 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000ae, 8), (unique, 0x100000ef, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x54d588 | 79 |
| expr_159 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0x9f, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x54d588 | 80 |
| expr_161 | ExprNode | (register, 0x40a0, 8) (register, 0x4098, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x54d588 | 81 |
| expr_163 | ExprNode | (unique, 0x100000ae, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x54d588 | 82 |
| expr_165 | ExprNode | (unique, 0x100000ef, 8) (unique, 0x48400, 8) | — | — |
| stmt_166 | StmtNode | store | 0x54d58c | 83 |
| expr_167 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100000f7, 8), (unique, 0x48700, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x54d58c | 84 |
| expr_169 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0xa2, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x54d58c | 85 |
| expr_171 | ExprNode | (unique, 0x100000b6, 8) (register, 0x4098, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x54d58c | 86 |
| expr_173 | ExprNode | (register, 0x4008, 8) (unique, 0x100000b6, 8), (const, 0x8, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x54d58c | 87 |
| expr_175 | ExprNode | (unique, 0x100000f7, 8) (register, 0x4008, 8) | — | — |
| stmt_176 | StmtNode | call | 0x54d590 | 88 |
| expr_177 | ExprNode | None (ram, 0x325aa0, 8), (unique, 0x100000ff, 8), (unique, 0x10000107, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x54d590 | 89 |
| expr_179 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0xa4, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x54d590 | 90 |
| expr_181 | ExprNode | (unique, 0x100000ff, 8) (unique, 0x48700, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x54d590 | 91 |
| expr_183 | ExprNode | (unique, 0x10000107, 8) (register, 0x4008, 8) | — | — |
| stmt_184 | StmtNode | load | 0x54d594 | 92 |
| expr_185 | ExprNode | (unique, 0x1000010f, 8) (const, 0x1b1, 4), (unique, 0x100000c6, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x54d594 | 93 |
| expr_187 | ExprNode | (unique, 0x100000c6, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x54d594 | 94 |
| expr_189 | ExprNode | (register, 0x4000, 8) (unique, 0x1000010f, 8) | — | — |
| stmt_190 | StmtNode | call | 0x54d59c | 95 |
| expr_191 | ExprNode | None (ram, 0x325aa0, 8), (register, 0x4000, 8), (unique, 0x10000117, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x54d59c | 96 |
| expr_193 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8), (const, 0xa9, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x54d59c | 97 |
| expr_195 | ExprNode | (unique, 0x10000117, 8) (register, 0x40a0, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x54d5a4 | 98 |
| expr_197 | ExprNode | (register, 0x4000, 8) (register, 0x4098, 8) | — | — |
| stmt_198 | StmtNode | return | 0x54d5ac | 99 |
| expr_199 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x54d5ac | 100 |
| expr_201 | ExprNode | (ram, 0xcc3bf0, 8) (ram, 0xcc3bf0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x54d4d8 | (unique, 0x100000d6, 8) = copy((ram, 0xcc3bf0, 8)) | (unique, 0x100000d6, 8) | (ram, 0xcc3bf0, 8) | inferred |
| 1 | 0x54d4ec | (unique, 0x1000002d, 1) = copy((const, 0x0, 1)) | (unique, 0x1000002d, 1) | (const, 0x0, 1) | inferred |
| 2 | 0x54d4f4 | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 3 | 0x54d4f4 | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 4 | 0x54d4f4 | (unique, 0xef00, 8) = ptrsub((ram, 0xcc3bf0, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (ram, 0xcc3bf0, 8), (const, 0x10, 8) | inferred |
| 5 | 0x54d4f4 | (unique, 0x47f00, 8) = ptrsub((ram, 0xcc3bf0, 8), (const, 0x14, 8)) | (unique, 0x47f00, 8) | (ram, 0xcc3bf0, 8), (const, 0x14, 8) | inferred |
| 6 | 0x54d4f8 | (unique, 0x22f00, 4) = (register, 0x4050, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4050, 4), (const, 0x1, 4) | exact |
| 7 | 0x54d4f8 | (register, 0x4050, 4) = phi((unique, 0x48000, 4), (register, 0x4050, 4)) | (register, 0x4050, 4) | (unique, 0x48000, 4), (register, 0x4050, 4) | inferred |
| 8 | 0x54d4f8 | (unique, 0x1000002a, 1) = phi((unique, 0x1000002d, 1), (unique, 0x1000002b, 1)) | (unique, 0x1000002a, 1) | (unique, 0x1000002d, 1), (unique, 0x1000002b, 1) | inferred |
| 9 | 0x54d4f8 | (ram, 0xcc3bf0, 8) = phi((ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8) | inferred |
| 10 | 0x54d4fc | (register, 0x108, 1) = int_equal((unique, 0x22f00, 4), (unique, 0x47c00, 4)) | (register, 0x108, 1) | (unique, 0x22f00, 4), (unique, 0x47c00, 4) | inferred |
| 11 | 0x54d500 | *((unique, 0xc000, 8)) = (unique, 0x22f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4) | exact |
| 12 | 0x54d500 | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0x33, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0x33, 4) | inferred |
| 13 | 0x54d500 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000d6, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x100000d6, 8), (const, 0x14, 8) | inferred |
| 14 | 0x54d504 | if ((register, 0x108, 1)) goto (ram, 0x54d518, 1) |  | (ram, 0x54d518, 1), (register, 0x108, 1) | inferred |
| 15 | 0x54d508 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 16 | 0x54d508 | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0x38, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0x38, 4) | inferred |
| 17 | 0x54d508 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000d6, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x100000d6, 8), (const, 0x14, 8) | inferred |
| 18 | 0x54d50c | if ((unique, 0x1000002a, 1)) goto (ram, 0x54d560, 1) |  | (ram, 0x54d560, 1), (unique, 0x1000002a, 1) | inferred |
| 19 | 0x54d510 | (register, 0x4050, 4) = copy((const, 0x0, 4)) | (register, 0x4050, 4) | (const, 0x0, 4) | inferred |
| 20 | 0x54d514 | (unique, 0x1000002c, 1) = copy((const, 0x1, 1)) | (unique, 0x1000002c, 1) | (const, 0x1, 1) | inferred |
| 21 | 0x54d518 | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 22 | 0x54d518 | (register, 0x4050, 4) = phi((unique, 0x22f00, 4), (register, 0x4050, 4)) | (register, 0x4050, 4) | (unique, 0x22f00, 4), (register, 0x4050, 4) | inferred |
| 23 | 0x54d518 | (unique, 0x1000002b, 1) = phi((unique, 0x1000002a, 1), (unique, 0x1000002c, 1)) | (unique, 0x1000002b, 1) | (unique, 0x1000002a, 1), (unique, 0x1000002c, 1) | inferred |
| 24 | 0x54d518 | (ram, 0xcc3bf0, 8) = phi((ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8) | inferred |
| 25 | 0x54d518 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000d6, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000d6, 8), (const, 0x8, 8) | inferred |
| 26 | 0x54d51c | (register, 0x4068, 8) = int_sext((register, 0x4050, 4)) | (register, 0x4068, 8) | (register, 0x4050, 4) | inferred |
| 27 | 0x54d51c | (register, 0x4068, 8) = int_sext((register, 0x4050, 4)) | (register, 0x4068, 8) | (register, 0x4050, 4) | inferred |
| 28 | 0x54d520 | (unique, 0xe300, 8) = ptradd((register, 0x4060, 8), (register, 0x4068, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4060, 8), (register, 0x4068, 8), (const, 0x1, 8) | inferred |
| 29 | 0x54d520 | (unique, 0x4b700, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b700, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 30 | 0x54d524 | (unique, 0x30c00, 1) = int_sless((const, 0xff, 1), (unique, 0x100000de, 1)) | (unique, 0x30c00, 1) | (const, 0xff, 1), (unique, 0x100000de, 1) | inferred |
| 31 | 0x54d524 | if ((unique, 0x30c00, 1)) goto (ram, 0x54d4f8, 1) |  | (ram, 0x54d4f8, 1), (unique, 0x30c00, 1) | inferred |
| 32 | 0x54d524 | (unique, 0x100000de, 1) = cast((unique, 0x4b700, 1)) | (unique, 0x100000de, 1) | (unique, 0x4b700, 1) | inferred |
| 33 | 0x54d528 | (unique, 0x24300, 1) = int_and((unique, 0x4b700, 1), (const, 0x7f, 1)) | (unique, 0x24300, 1) | (unique, 0x4b700, 1), (const, 0x7f, 1) | inferred |
| 34 | 0x54d52c | (unique, 0xe300, 8) = ptradd((register, 0x4060, 8), (register, 0x4068, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4060, 8), (register, 0x4068, 8), (const, 0x1, 8) | inferred |
| 35 | 0x54d52c | *((unique, 0xe300, 8)) = (unique, 0x24300, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x24300, 1) | exact |
| 36 | 0x54d52c | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0x56, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0x56, 4) | inferred |
| 37 | 0x54d530 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 38 | 0x54d530 | (unique, 0xc200, 8) = ptrsub((unique, 0x100000d6, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100000d6, 8), (const, 0x8, 8) | inferred |
| 39 | 0x54d534 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 40 | 0x54d534 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000d6, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x100000d6, 8), (const, 0x14, 8) | inferred |
| 41 | 0x54d534 | (register, 0x4050, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4050, 8) | (unique, 0x4cd00, 4) | inferred |
| 42 | 0x54d534 | (register, 0x4050, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4050, 8) | (unique, 0x4cd00, 4) | inferred |
| 43 | 0x54d538 | (unique, 0xe300, 8) = ptradd((register, 0x4048, 8), (register, 0x4050, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (register, 0x4050, 8), (const, 0x1, 8) | inferred |
| 44 | 0x54d538 | (unique, 0x4a300, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a300, 1) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 45 | 0x54d53c | (unique, 0x10000022, 1) = (unique, 0x4a300, 1) + (const, 0x1, 1) | (unique, 0x10000022, 1) | (unique, 0x4a300, 1), (const, 0x1, 1) | exact |
| 46 | 0x54d544 | (unique, 0x1000001f, 1) = int_and((unique, 0x10000022, 1), (const, 0x7f, 1)) | (unique, 0x1000001f, 1) | (unique, 0x10000022, 1), (const, 0x7f, 1) | inferred |
| 47 | 0x54d544 | (unique, 0x1000001e, 1) = int_and((unique, 0x4a300, 1), (const, 0x80, 1)) | (unique, 0x1000001e, 1) | (unique, 0x4a300, 1), (const, 0x80, 1) | inferred |
| 48 | 0x54d544 | (unique, 0x74900, 1) = int_or((unique, 0x1000001e, 1), (unique, 0x1000001f, 1)) | (unique, 0x74900, 1) | (unique, 0x1000001e, 1), (unique, 0x1000001f, 1) | inferred |
| 49 | 0x54d548 | (unique, 0xe300, 8) = ptradd((register, 0x4048, 8), (register, 0x4050, 8), (const, 0x1, 8)) | (unique, 0xe300, 8) | (register, 0x4048, 8), (register, 0x4050, 8), (const, 0x1, 8) | inferred |
| 50 | 0x54d548 | *((unique, 0xe300, 8)) = (unique, 0x74900, 1) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x74900, 1) | exact |
| 51 | 0x54d548 | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0x78, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0x78, 4) | inferred |
| 52 | 0x54d54c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x1000006e, 8) | exact |
| 53 | 0x54d54c | (unique, 0x1000006e, 8) = ptrsub((unique, 0x100000d6, 8), (const, 0x0, 8)) | (unique, 0x1000006e, 8) | (unique, 0x100000d6, 8), (const, 0x0, 8) | inferred |
| 54 | 0x54d550 | (unique, 0x4cd00, 4) = *((const, 0x1b1, 4)) | (unique, 0x4cd00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 55 | 0x54d550 | (register, 0x4040, 8) = int_sext((unique, 0x4cd00, 4)) | (register, 0x4040, 8) | (unique, 0x4cd00, 4) | inferred |
| 56 | 0x54d550 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000d6, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x100000d6, 8), (const, 0x14, 8) | inferred |
| 57 | 0x54d558 | (unique, 0x100000df, 8) = ptradd((register, 0x4048, 8), (register, 0x4040, 8), (const, 0x58, 8)) | (unique, 0x100000df, 8) | (register, 0x4048, 8), (register, 0x4040, 8), (const, 0x58, 8) | inferred |
| 58 | 0x54d558 | (register, 0x4098, 8) = cast((unique, 0x100000df, 8)) | (register, 0x4098, 8) | (unique, 0x100000df, 8) | inferred |
| 59 | 0x54d55c | branch((ram, 0x54d564, 1)) |  | (ram, 0x54d564, 1) | inferred |
| 60 | 0x54d560 | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 61 | 0x54d564 | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 62 | 0x54d564 | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 63 | 0x54d564 | (register, 0x4098, 8) = phi((register, 0x4098, 8), (register, 0x4098, 8)) | (register, 0x4098, 8) | (register, 0x4098, 8), (register, 0x4098, 8) | inferred |
| 64 | 0x54d564 | (ram, 0xcc3bf0, 8) = phi((ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (ram, 0xcc3bf0, 8) | inferred |
| 65 | 0x54d564 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 66 | 0x54d564 | (unique, 0x48500, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x48500, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 67 | 0x54d568 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 68 | 0x54d568 | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0x8a, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0x8a, 4) | inferred |
| 69 | 0x54d568 | (unique, 0xc000, 8) = ptrsub((register, 0x4098, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4098, 8), (const, 0x8, 8) | inferred |
| 70 | 0x54d56c | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 71 | 0x54d56c | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0x8e, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0x8e, 4) | inferred |
| 72 | 0x54d56c | (unique, 0xbc00, 8) = ptrsub((register, 0x4098, 8), (const, 0xc, 8)) | (unique, 0xbc00, 8) | (register, 0x4098, 8), (const, 0xc, 8) | inferred |
| 73 | 0x54d584 | *((unique, 0x1000009e, 8)) = (unique, 0x100000e7, 8) |  | (const, 0x1b1, 4), (unique, 0x1000009e, 8), (unique, 0x100000e7, 8) | exact |
| 74 | 0x54d584 | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0x9c, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0x9c, 4) | inferred |
| 75 | 0x54d584 | (unique, 0x1000002e, 8) = ptrsub((const, 0x0, 8), (const, 0x92d570, 8)) | (unique, 0x1000002e, 8) | (const, 0x0, 8), (const, 0x92d570, 8) | inferred |
| 76 | 0x54d584 | (unique, 0x1000009e, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x1000009e, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 77 | 0x54d584 | (unique, 0x100000e7, 8) = cast((unique, 0x1000002e, 8)) | (unique, 0x100000e7, 8) | (unique, 0x1000002e, 8) | inferred |
| 78 | 0x54d588 | *((unique, 0x100000ae, 8)) = (unique, 0x100000ef, 8) |  | (const, 0x1b1, 4), (unique, 0x100000ae, 8), (unique, 0x100000ef, 8) | exact |
| 79 | 0x54d588 | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0x9f, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0x9f, 4) | inferred |
| 80 | 0x54d588 | (register, 0x40a0, 8) = ptradd((register, 0x4098, 8), (const, 0x1, 8), (const, 0x10, 8)) | (register, 0x40a0, 8) | (register, 0x4098, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 81 | 0x54d588 | (unique, 0x100000ae, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x100000ae, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 82 | 0x54d588 | (unique, 0x100000ef, 8) = cast((unique, 0x48400, 8)) | (unique, 0x100000ef, 8) | (unique, 0x48400, 8) | inferred |
| 83 | 0x54d58c | *((unique, 0x100000f7, 8)) = (unique, 0x48700, 8) |  | (const, 0x1b1, 4), (unique, 0x100000f7, 8), (unique, 0x48700, 8) | exact |
| 84 | 0x54d58c | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0xa2, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0xa2, 4) | inferred |
| 85 | 0x54d58c | (unique, 0x100000b6, 8) = ptradd((register, 0x4098, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x100000b6, 8) | (register, 0x4098, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 86 | 0x54d58c | (register, 0x4008, 8) = ptrsub((unique, 0x100000b6, 8), (const, 0x8, 8)) | (register, 0x4008, 8) | (unique, 0x100000b6, 8), (const, 0x8, 8) | inferred |
| 87 | 0x54d58c | (unique, 0x100000f7, 8) = cast((register, 0x4008, 8)) | (unique, 0x100000f7, 8) | (register, 0x4008, 8) | inferred |
| 88 | 0x54d590 | (ram, 0x325aa0, 8)((unique, 0x100000ff, 8), (unique, 0x10000107, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x100000ff, 8), (unique, 0x10000107, 8) | inferred |
| 89 | 0x54d590 | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0xa4, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0xa4, 4) | inferred |
| 90 | 0x54d590 | (unique, 0x100000ff, 8) = cast((unique, 0x48700, 8)) | (unique, 0x100000ff, 8) | (unique, 0x48700, 8) | inferred |
| 91 | 0x54d590 | (unique, 0x10000107, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000107, 8) | (register, 0x4008, 8) | inferred |
| 92 | 0x54d594 | (unique, 0x1000010f, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000010f, 8) | (const, 0x1b1, 4), (unique, 0x100000c6, 8) | exact |
| 93 | 0x54d594 | (unique, 0x100000c6, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x100000c6, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 94 | 0x54d594 | (register, 0x4000, 8) = cast((unique, 0x1000010f, 8)) | (register, 0x4000, 8) | (unique, 0x1000010f, 8) | inferred |
| 95 | 0x54d59c | (ram, 0x325aa0, 8)((register, 0x4000, 8), (unique, 0x10000117, 8)) |  | (ram, 0x325aa0, 8), (register, 0x4000, 8), (unique, 0x10000117, 8) | inferred |
| 96 | 0x54d59c | (ram, 0xcc3bf0, 8) = indirect((ram, 0xcc3bf0, 8), (const, 0xa9, 4)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8), (const, 0xa9, 4) | inferred |
| 97 | 0x54d59c | (unique, 0x10000117, 8) = cast((register, 0x40a0, 8)) | (unique, 0x10000117, 8) | (register, 0x40a0, 8) | inferred |
| 98 | 0x54d5a4 | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 99 | 0x54d5ac | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 100 | 0x54d5ac | (ram, 0xcc3bf0, 8) = copy((ram, 0xcc3bf0, 8)) | (ram, 0xcc3bf0, 8) | (ram, 0xcc3bf0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x54d4d8\n0x54d4f4"]
    BB1["Block 1\n0x54d4f8\n0x54d504"]
    BB2["Block 2\n0x54d508\n0x54d50c"]
    BB3["Block 3\n0x54d560\n0x54d560"]
    BB4["Block 4\n0x54d510\n0x54d514"]
    BB5["Block 5\n0x54d518\n0x54d524"]
    BB6["Block 6\n0x54d528\n0x54d55c"]
    BB7["Block 7\n0x54d564\n0x54d5ac"]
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
| 0 | 0x54d4d8 | 0x54d4f4 | 0 | 1 |
| 1 | 0x54d4f8 | 0x54d504 | 2 | 2 |
| 2 | 0x54d508 | 0x54d50c | 1 | 2 |
| 3 | 0x54d560 | 0x54d560 | 1 | 1 |
| 4 | 0x54d510 | 0x54d514 | 1 | 1 |
| 5 | 0x54d518 | 0x54d524 | 2 | 2 |
| 6 | 0x54d528 | 0x54d55c | 1 | 1 |
| 7 | 0x54d564 | 0x54d5ac | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 10

```mermaid
flowchart TD
    BB0["Block 0\n0x54d4d8\n0x54d4f7"]
    BB1["Block 1\n0x54d4f8\n0x54d507"]
    BB2["Block 2\n0x54d508\n0x54d50f"]
    BB3["Block 3\n0x54d510\n0x54d517"]
    BB4["Block 4\n0x54d518\n0x54d527"]
    BB5["Block 5\n0x54d528\n0x54d55f"]
    BB6["Block 6\n0x54d560\n0x54d563"]
    BB7["Block 7\n0x54d564\n0x54d5af"]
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
| 0 | 0x54d4d8 | 0x54d4f7 | 8 |
| 1 | 0x54d4f8 | 0x54d507 | 4 |
| 2 | 0x54d508 | 0x54d50f | 2 |
| 3 | 0x54d510 | 0x54d517 | 2 |
| 4 | 0x54d518 | 0x54d527 | 4 |
| 5 | 0x54d528 | 0x54d55f | 14 |
| 6 | 0x54d560 | 0x54d563 | 1 |
| 7 | 0x54d564 | 0x54d5af | 19 |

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
| parameter | this | CEventVehicleHitAndRun * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x1000009e, 8) |
| global_write | addr: (unique, 0x100000ae, 8) |
| global_write | addr: (unique, 0x100000f7, 8) |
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
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x54d590` | No | Yes | RegisterReference |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x54d59c` | No | Yes | RegisterReference |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x874cb8` | — | — | INDIRECTION | No | Yes |
| `0x8c1460` | — | — | DATA | No | Yes |
| `0x92d598` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CEventVehicleHitAndRun::Clone | CEventVehicleHitAndRun | WRITE | Yes | Yes |

## Class Context: `CEventVehicleHitAndRun`

```mermaid
classDiagram
    class CEventVehicleHitAndRun {
        CEvent super_CEvent
        CPed * m_pKnockedDownPed
        CVehicle * m_pInflictor
        CEventVehicleHitAndRun()
        ~CEventVehicleHitAndRun()
        CEventVehicleHitAndRun()
        virtual ~CEventVehicleHitAndRun()
        virtual ~CEventVehicleHitAndRun()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92d560`
