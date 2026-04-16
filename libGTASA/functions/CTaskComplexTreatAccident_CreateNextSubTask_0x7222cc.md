# Function: `CreateNextSubTask`

> **Qualified Name:** `CTaskComplexTreatAccident::CreateNextSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7222cc` |
| **Signature** | `CTask * CreateNextSubTask(CTaskComplexTreatAccident * this, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexTreatAccident` |
| **Class** | `CTaskComplexTreatAccident` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 73 |
| **Body Range** | `0x7222cc` .. `0x7223ef` |

## Function Metadata

**Comment:**

TaskEmergencyServices.cpp:163
DWARF DIE: f6b92e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * CreateNextSubTask(CTaskComplexTreatAccident * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7222cc
 * Qualified namespace: CTaskComplexTreatAccident
 * Class / struct (namespace): CTaskComplexTreatAccident
 * Signature: CTask * CreateNextSubTask(CTaskComplexTreatAccident * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskSimple @ 0x32b7f0 | CTaskSimple
 * CALLEE: GetBonePosition @ 0x31c100 | CPed
 * CALLEE: GetRadianAngleBetweenPoints @ 0x328de0 | CGeneral
 * CALLEE: LimitRadianAngle @ 0x321c80 | CGeneral
 * TYPE: float | float
 * TYPE: CTask * | CTask
 * TYPE: /DWARF/batypes.h/RwV3d
pack()
Structure RwV3d {
   0   RwReal   4   x   ""
   4   RwReal   4   y   " | /DWARF/batypes.h/RwV3d
pack()
Structure RwV3d {
   0   RwReal   4   x   ""
   4   RwReal   4   y   ""
   8   RwReal   4   z   ""
}
Length: 12 Alignment: 4
 * TYPE: CPed * | CPed
 * TYPE: CMatrix * | CMatrix
 * TYPE: CAccident * | CAccident
 * TYPE: CTaskComplexTreatAccident * | CTaskComplexTreatAccident
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: byte | byte
 * TYPE: int | int
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskEmergencyServices.cpp:163
   DWARF DIE: f6b92e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * CreateNextSubTask(CTaskComplexTreatAccident * this, CPed *
   pPed) */

CTask * __thiscall
CTaskComplexTreatAccident::CreateNextSubTask(CTaskComplexTreatAccident *this,CPed *pPed)

{
  CSimpleTransform *pCVar1;
  byte bVar2;
  int iVar3;
  CTask *this_00;
  CPed *pCVar4;
  CMatrix *pCVar5;
  CAccident *pCVar6;
  float fVar7;
  RwV3d local_50;
  RwV3d local_40;
  
                    /* Unresolved local var: CTask * pNextSubTask@[???] */
  iVar3 = (*((this->super_CTaskComplex).m_pSubTask)->_vptr_CTask[5])();
  if (((iVar3 == 0x386) && (pCVar4 = this->m_pAccident->m_pInjuredPed, pCVar4 != (CPed *)0x0)) &&
     (((byte)(pCVar4->m_nPedFlags).field_0x4 >> 3 & 1) == 0)) {
                    /* Begin: lexical_block_0
                       Unresolved local var: float fHeading@[???]
                       Begin: inline uint32 GetTimeInMilliseconds(void) */
                    /* Begin: inline CTask * CreateSubTask(CTaskComplexTreatAccident * this, int
                       iSubTaskType, CPed * pPed)
                       Unresolved local var: CTask * pSubTask@[???] */
    pCVar4->m_nTimeOfDeath = CTimer::m_snTimeInMilliseconds;
    this_00 = CTask::operator_new(0x30);
    pCVar6 = this->m_pAccident;
                    /* Begin: inline void CTaskSimpleGiveCPR(CTaskSimpleGiveCPR * this, CAccident *
                       pAccident) */
    CTaskSimple::CTaskSimple((CTaskSimple *)this_00);
    bVar2 = *(byte *)&((CTask *)&this_00[1]._vptr_CTask)->_vptr_CTask;
    this_00[1].m_pParent = (CTask *)pCVar6;
    ((CTask *)&this_00[2]._vptr_CTask)->_vptr_CTask = (_func_int **)0x0;
    ((CTask *)&this_00->_vptr_CTask)->_vptr_CTask = (_func_int **)&PTR__CTaskSimpleGiveCPR_00937fc0;
    *(byte *)&((CTask *)&this_00[1]._vptr_CTask)->_vptr_CTask = bVar2 & 0xfc | 1;
                    /* Begin: inline float ComputeHeading(CTaskComplexTreatAccident * this, CPed *
                       ped)
                       Unresolved local var: CVector pos1@[???]
                       Unresolved local var: CVector pos2@[???]
                       Unresolved local var: float fDesiredHeading@[???] */
    CPed::GetBonePosition(this->m_pAccident->m_pInjuredPed,&local_40,5,false);
    CPed::GetBonePosition(this->m_pAccident->m_pInjuredPed,&local_50,1,false);
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar5 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
    pCVar1 = &(pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
    if (pCVar5 != (CMatrix *)0x0) {
      pCVar1 = (CSimpleTransform *)&pCVar5->tx;
    }
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
    fVar7 = CGeneral::GetRadianAngleBetweenPoints
                      ((local_40.x + local_50.x) * 0.5,(local_40.y + local_50.y) * 0.5,
                       (pCVar1->m_translate).super_RwV3d.x,(pCVar1->m_translate).super_RwV3d.y);
    fVar7 = CGeneral::LimitRadianAngle(fVar7);
    pPed->m_fCurrentHeading = fVar7;
                    /* Begin: inline void SetDesiredHeading(CPed * this, float fDesiredHeading) */
    pPed->m_fDesiredHeading = fVar7;
  }
  else {
    this_00 = (CTask *)0x0;
  }
  return this_00;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7222cc` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x7222e4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2 | `0x7222e4` | **PTRSUB** | `(unique, 0x10000066, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x7222e4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000066, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x7222ec` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000076, 8)` | Load value from memory address |
| 5 | `0x7222ec` | **PTRSUB** | `(unique, 0x10000076, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x7222f0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 7 | `0x7222f0` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 8 | `0x7222f4` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 9 | `0x7222f4` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x7222f4` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x7222f4` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x7222f4` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x7222f4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x7222f8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x386, 4)` | Integer equality comparison (==) |
| 15 | `0x7222fc` | **CBRANCH** | `` | `(ram, 0x7223d4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 16 | `0x722300` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 17 | `0x722300` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x722304` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000086, 8)` | Load value from memory address |
| 19 | `0x722304` | **PTRSUB** | `(unique, 0x10000086, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x722308` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 21 | `0x722308` | **CBRANCH** | `` | `(ram, 0x7223d4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 22 | `0x72230c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 23 | `0x72230c` | **PTRSUB** | `(unique, 0x10000166, 8)` | `(register, 0x4040, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x72230c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000166, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x722310` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000054, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 26 | `0x722310` | **CBRANCH** | `` | `(ram, 0x7223d4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 27 | `0x722310` | **INT_RIGHT** | `(unique, 0x10000053, 1)` | `(unique, 0x1000022e, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 28 | `0x722310` | **INT_AND** | `(unique, 0x10000054, 1)` | `(unique, 0x10000053, 1), (const, 0x1, 1)` | Bitwise AND |
| 29 | `0x722310` | **CAST** | `(unique, 0x1000022e, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 30 | `0x722324` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xcdc558, 4)` | Store value to memory address |
| 31 | `0x722324` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x722324` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x92c, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x722328` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x30, 8)` | Direct function call |
| 34 | `0x722328` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x722328` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x722328` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x722328` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x722328` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x72232c` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 40 | `0x72232c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x722334` | **CALL** | `` | `(ram, 0x32b7f0, 8), (unique, 0x1000022f, 8)` | Direct function call |
| 42 | `0x722334` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x722334` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x722334` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x722334` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x722334` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x722334` | **CAST** | `(unique, 0x1000022f, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 48 | `0x722338` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x1000023f, 8)` | Load value from memory address |
| 49 | `0x722338` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 50 | `0x722338` | **PTRSUB** | `(unique, 0x10000237, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x722338` | **PTRSUB** | `(unique, 0x1000017e, 8)` | `(unique, 0x1000009e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x722338` | **CAST** | `(unique, 0x1000009e, 8)` | `(unique, 0x10000237, 8)` | Type cast without changing bit representation |
| 53 | `0x722338` | **CAST** | `(unique, 0x1000023f, 8)` | `(unique, 0x1000017e, 8)` | Type cast without changing bit representation |
| 54 | `0x722344` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x10000247, 8)` | Store value to memory address |
| 55 | `0x722344` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000186, 8), (const, 0x0, 8)` | Store value to memory address |
| 56 | `0x722344` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x722344` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x722344` | **PTRADD** | `(unique, 0x100000a6, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 59 | `0x722344` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100000a6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x722344` | **PTRADD** | `(unique, 0x74100, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 61 | `0x722344` | **PTRSUB** | `(unique, 0x1000024f, 8)` | `(unique, 0x74100, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x722344` | **PTRSUB** | `(unique, 0x10000186, 8)` | `(unique, 0x100000be, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x722344` | **CAST** | `(unique, 0x10000247, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 64 | `0x722344` | **CAST** | `(unique, 0x100000be, 8)` | `(unique, 0x1000024f, 8)` | Type cast without changing bit representation |
| 65 | `0x722348` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0xfc, 1)` | Bitwise AND |
| 66 | `0x72234c` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x24300, 1), (const, 0x1, 1)` | Bitwise OR |
| 67 | `0x722354` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000018e, 8), (unique, 0x1000025f, 8)` | Store value to memory address |
| 68 | `0x722354` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x722354` | **PTRSUB** | `(unique, 0x10000056, 8)` | `(const, 0x0, 8), (const, 0x937fc0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x722354` | **PTRSUB** | `(unique, 0x10000257, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x722354` | **PTRSUB** | `(unique, 0x1000018e, 8)` | `(unique, 0x100000c6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x722354` | **CAST** | `(unique, 0x100000c6, 8)` | `(unique, 0x10000257, 8)` | Type cast without changing bit representation |
| 73 | `0x722354` | **CAST** | `(unique, 0x1000025f, 8)` | `(unique, 0x10000056, 8)` | Type cast without changing bit representation |
| 74 | `0x722358` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000026f, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 75 | `0x722358` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x722358` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 77 | `0x722358` | **PTRSUB** | `(unique, 0x10000267, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x722358` | **PTRSUB** | `(unique, 0x10000196, 8)` | `(unique, 0x100000d6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x722358` | **CAST** | `(unique, 0x100000d6, 8)` | `(unique, 0x10000267, 8)` | Type cast without changing bit representation |
| 80 | `0x722358` | **CAST** | `(unique, 0x1000026f, 8)` | `(unique, 0x10000196, 8)` | Type cast without changing bit representation |
| 81 | `0x72235c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 82 | `0x72235c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x722360` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x72236c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x100000ee, 8)` | Load value from memory address |
| 85 | `0x72236c` | **PTRSUB** | `(unique, 0x100000ee, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x722370` | **CALL** | `` | `(ram, 0x31c100, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (con...` | Direct function call |
| 87 | `0x722370` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x722370` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x722370` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x722370` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x722370` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x722374` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 93 | `0x722374` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x722384` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x100000fe, 8)` | Load value from memory address |
| 95 | `0x722384` | **PTRSUB** | `(unique, 0x100000fe, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x722388` | **CALL** | `` | `(ram, 0x31c100, 8), (register, 0x4000, 8), (register, 0x8, 8), (const...` | Direct function call |
| 97 | `0x722388` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x722388` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x722388` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x722388` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x722388` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x72238c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 103 | `0x72238c` | **PTRSUB** | `(unique, 0x10000106, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x72238c` | **PTRSUB** | `(unique, 0x1000019e, 8)` | `(unique, 0x10000106, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x72238c` | **PTRSUB** | `(unique, 0x100001de, 8)` | `(unique, 0x1000019e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x72238c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001de, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x722398` | **PTRSUB** | `(unique, 0x10000116, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x722398` | **PTRSUB** | `(unique, 0x100001ae, 8)` | `(unique, 0x10000116, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x722398` | **PTRSUB** | `(unique, 0x100001ee, 8)` | `(unique, 0x100001ae, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x722398` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100001ee, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x72239c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x7223a0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 113 | `0x7223a4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 114 | `0x7223a4` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000021e, 8), (unique, 0x10000226, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 115 | `0x7223a4` | **COPY** | `(unique, 0x1000021e, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 116 | `0x7223a4` | **COPY** | `(unique, 0x10000226, 8)` | `(unique, 0x10000277, 8)` | Direct copy/assignment of a value |
| 117 | `0x7223a4` | **CAST** | `(unique, 0x10000277, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 118 | `0x7223a8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffb0, 4)` | Floating-point addition |
| 119 | `0x7223ac` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffb4, 4)` | Floating-point addition |
| 120 | `0x7223b0` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x100001fe, 8)` | Load value from memory address |
| 121 | `0x7223b0` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 122 | `0x7223b0` | **PTRSUB** | `(unique, 0x1000012e, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x7223b0` | **PTRSUB** | `(unique, 0x10000136, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x7223b0` | **PTRSUB** | `(unique, 0x100001be, 8)` | `(unique, 0x1000012e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x7223b0` | **PTRSUB** | `(unique, 0x100001c6, 8)` | `(unique, 0x10000136, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x7223b0` | **PTRSUB** | `(unique, 0x100001fe, 8)` | `(unique, 0x100001be, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x7223b0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100001c6, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x7223b8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 129 | `0x7223bc` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 130 | `0x7223c0` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x328de0, 8), (register, 0x5000, 4), (register, 0x5020, 4), (re...` | Direct function call |
| 131 | `0x7223c0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x7223c4` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x321c80, 8), (register, 0x5000, 4)` | Direct function call |
| 133 | `0x7223c4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xe6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x7223c8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 135 | `0x7223c8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x7223c8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x6c4, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x7223cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 138 | `0x7223cc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x7223cc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x6c8, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x7223d0` | **BRANCH** | `` | `(ram, 0x7223d8, 1)` | Unconditional jump to target address |
| 141 | `0x7223d4` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 142 | `0x7223d8` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x40a0, 8)` | Direct copy/assignment of a value |
| 143 | `0x7223d8` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x4000, 8), (register, 0x40a0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 144 | `0x7223d8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 145 | `0x7223ec` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 146 | `0x7223ec` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| CALL | Direct function call |
| INT_OR | Bitwise OR |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| FLOAT_ADD | Floating-point addition |
| FLOAT_MULT | Floating-point multiplication |
| BRANCH | Unconditional jump to target address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar7 | (register, 0x5000, 4) | ? | — | 228 | 230 | 2 |
| fVar7 | (register, 0x5000, 4) | ? | — | 230 | 234 | 4 |
| this_00 | (register, 0x4000, 8) | ? | — | 75 | 843 | 768 |
| this_00 | (register, 0x40a0, 8) | ? | — | 236 | 464 | 228 |
| this_00 | (register, 0x40a0, 8) | ? | — | 264 | 464 | 200 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 686 | 686 | 0 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 686 | 687 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 687 | 688 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 688 | 689 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 689 | 690 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 190 | 690 | 500 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 52 | 819 | 767 |
| pCVar5 | (register, 0x4040, 8) | ? | — | 137 | 809 | 672 |
| pPed | (register, 0x4008, 8) | ? | — | 805 | 814 | 9 |
| pCVar6 | (register, 0x40b0, 8) | ? | — | 77 | 846 | 769 |
| this | (register, 0x4000, 8) | ? | — | 785 | 803 | 18 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 306 | 811 | 505 |
| pCVar1 | (unique, 0x1000021e, 8) | ? | — | 306 | 840 | 534 |
| pCVar1 | (unique, 0x10000226, 8) | ? | — | 306 | 841 | 535 |
| bVar2 | (unique, 0x4a100, 1) | ? | — | 82 | 672 | 590 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 702 | 702 | 0 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 702 | 703 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 703 | 704 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 704 | 705 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 705 | 706 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 190 | 706 | 516 |
| iVar3 | (register, 0x4000, 4) | ? | — | 36 | 42 | 6 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CTaskComplexTreatAccident * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this_00 | CTask * | (register, 0x4000, 8) |
| this | CTaskComplexTreatAccident * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| this_00 | (register, 0x40a0, 8) | 0x7223d8 | COPY@0x7223d8 |
| pCVar1 | (unique, 0x3b500, 8) | 0x7223a4 | PTRSUB@0x7223b0, PTRSUB@0x7223b0 |

### SSA Def-Use Graph

Nodes: 27 | Edges: 68

## Decompiler AST

Nodes: 303 | Edges: 302

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7222cc | — |
| block_1 | BlockNode | B1 | 0x722300 | — |
| block_2 | BlockNode | B2 | 0x72230c | — |
| block_3 | BlockNode | B3 | 0x7223d4 | — |
| block_4 | BlockNode | B4 | 0x722314 | — |
| block_5 | BlockNode | B5 | 0x7223a4 | — |
| block_6 | BlockNode | B6 | 0x7223a4 | — |
| block_7 | BlockNode | B7 | 0x7223d8 | — |
| stmt_0 | StmtNode | assignment | 0x7222cc | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_2 | StmtNode | load | 0x7222e4 | 1 |
| expr_3 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7222e4 | 2 |
| expr_5 | ExprNode | (unique, 0x10000066, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7222e4 | 3 |
| expr_7 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000066, 8), (const, 0x10, 8) | — | — |
| stmt_8 | StmtNode | load | 0x7222ec | 4 |
| expr_9 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000076, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7222ec | 5 |
| expr_11 | ExprNode | (unique, 0x10000076, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | load | 0x7222f0 | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7222f0 | 7 |
| expr_15 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_16 | StmtNode | call | 0x7222f4 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x7222f4 | 9 |
| expr_19 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0x24, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x7222f4 | 10 |
| expr_21 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0x24, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x7222f4 | 11 |
| expr_23 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0x24, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x7222f4 | 12 |
| expr_25 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0x24, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x7222f4 | 13 |
| expr_27 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x24, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x7222f8 | 14 |
| expr_29 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x386, 4) | — | — |
| stmt_30 | StmtNode | branch | 0x7222fc | 15 |
| expr_31 | ExprNode | None (ram, 0x7223d4, 1), (register, 0x108, 1) | — | — |
| stmt_32 | StmtNode | load | 0x722300 | 16 |
| expr_33 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x722300 | 17 |
| expr_35 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_36 | StmtNode | load | 0x722304 | 18 |
| expr_37 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000086, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x722304 | 19 |
| expr_39 | ExprNode | (unique, 0x10000086, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x722308 | 20 |
| expr_41 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | branch | 0x722308 | 21 |
| expr_43 | ExprNode | None (ram, 0x7223d4, 1), (unique, 0x31600, 1) | — | — |
| stmt_44 | StmtNode | load | 0x72230c | 22 |
| expr_45 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x72230c | 23 |
| expr_47 | ExprNode | (unique, 0x10000166, 8) (register, 0x4040, 8), (const, 0x584, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x72230c | 24 |
| expr_49 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000166, 8), (const, 0x4, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x722310 | 25 |
| expr_51 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000054, 1), (const, 0x0, 1) | — | — |
| stmt_52 | StmtNode | branch | 0x722310 | 26 |
| expr_53 | ExprNode | None (ram, 0x7223d4, 1), (unique, 0x30c00, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x722310 | 27 |
| expr_55 | ExprNode | (unique, 0x10000053, 1) (unique, 0x1000022e, 1), (const, 0x3, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x722310 | 28 |
| expr_57 | ExprNode | (unique, 0x10000054, 1) (unique, 0x10000053, 1), (const, 0x1, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x722310 | 29 |
| expr_59 | ExprNode | (unique, 0x1000022e, 1) (unique, 0x4a100, 1) | — | — |
| stmt_60 | StmtNode | store | 0x722324 | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xcdc558, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x722324 | 31 |
| expr_63 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x49, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x722324 | 32 |
| expr_65 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x92c, 8) | — | — |
| stmt_66 | StmtNode | call | 0x722328 | 33 |
| expr_67 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x30, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x722328 | 34 |
| expr_69 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0x4b, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x722328 | 35 |
| expr_71 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0x4b, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x722328 | 36 |
| expr_73 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0x4b, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x722328 | 37 |
| expr_75 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0x4b, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x722328 | 38 |
| expr_77 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x4b, 4) | — | — |
| stmt_78 | StmtNode | load | 0x72232c | 39 |
| expr_79 | ExprNode | (register, 0x40b0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x72232c | 40 |
| expr_81 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_82 | StmtNode | call | 0x722334 | 41 |
| expr_83 | ExprNode | None (ram, 0x32b7f0, 8), (unique, 0x1000022f, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x722334 | 42 |
| expr_85 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0x50, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x722334 | 43 |
| expr_87 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0x50, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x722334 | 44 |
| expr_89 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0x50, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x722334 | 45 |
| expr_91 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0x50, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x722334 | 46 |
| expr_93 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x50, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x722334 | 47 |
| expr_95 | ExprNode | (unique, 0x1000022f, 8) (register, 0x4000, 8) | — | — |
| stmt_96 | StmtNode | load | 0x722338 | 48 |
| expr_97 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x1000023f, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x722338 | 49 |
| expr_99 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x722338 | 50 |
| expr_101 | ExprNode | (unique, 0x10000237, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x722338 | 51 |
| expr_103 | ExprNode | (unique, 0x1000017e, 8) (unique, 0x1000009e, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x722338 | 52 |
| expr_105 | ExprNode | (unique, 0x1000009e, 8) (unique, 0x10000237, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x722338 | 53 |
| expr_107 | ExprNode | (unique, 0x1000023f, 8) (unique, 0x1000017e, 8) | — | — |
| stmt_108 | StmtNode | store | 0x722344 | 54 |
| expr_109 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x10000247, 8) | — | — |
| stmt_110 | StmtNode | store | 0x722344 | 55 |
| expr_111 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000186, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x722344 | 56 |
| expr_113 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x5b, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x722344 | 57 |
| expr_115 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x5d, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x722344 | 58 |
| expr_117 | ExprNode | (unique, 0x100000a6, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x722344 | 59 |
| expr_119 | ExprNode | (unique, 0xef00, 8) (unique, 0x100000a6, 8), (const, 0x8, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x722344 | 60 |
| expr_121 | ExprNode | (unique, 0x74100, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x722344 | 61 |
| expr_123 | ExprNode | (unique, 0x1000024f, 8) (unique, 0x74100, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x722344 | 62 |
| expr_125 | ExprNode | (unique, 0x10000186, 8) (unique, 0x100000be, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x722344 | 63 |
| expr_127 | ExprNode | (unique, 0x10000247, 8) (register, 0x40b0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x722344 | 64 |
| expr_129 | ExprNode | (unique, 0x100000be, 8) (unique, 0x1000024f, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x722348 | 65 |
| expr_131 | ExprNode | (unique, 0x24300, 1) (unique, 0x4a100, 1), (const, 0xfc, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x72234c | 66 |
| expr_133 | ExprNode | (unique, 0x59b00, 1) (unique, 0x24300, 1), (const, 0x1, 1) | — | — |
| stmt_134 | StmtNode | store | 0x722354 | 67 |
| expr_135 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000018e, 8), (unique, 0x1000025f, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x722354 | 68 |
| expr_137 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x6a, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x722354 | 69 |
| expr_139 | ExprNode | (unique, 0x10000056, 8) (const, 0x0, 8), (const, 0x937fc0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x722354 | 70 |
| expr_141 | ExprNode | (unique, 0x10000257, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x722354 | 71 |
| expr_143 | ExprNode | (unique, 0x1000018e, 8) (unique, 0x100000c6, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x722354 | 72 |
| expr_145 | ExprNode | (unique, 0x100000c6, 8) (unique, 0x10000257, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x722354 | 73 |
| expr_147 | ExprNode | (unique, 0x1000025f, 8) (unique, 0x10000056, 8) | — | — |
| stmt_148 | StmtNode | store | 0x722358 | 74 |
| expr_149 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000026f, 8), (unique, 0x59b00, 1) | — | — |
| stmt_150 | StmtNode | assignment | 0x722358 | 75 |
| expr_151 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x6d, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x722358 | 76 |
| expr_153 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x722358 | 77 |
| expr_155 | ExprNode | (unique, 0x10000267, 8) (unique, 0xbc00, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x722358 | 78 |
| expr_157 | ExprNode | (unique, 0x10000196, 8) (unique, 0x100000d6, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x722358 | 79 |
| expr_159 | ExprNode | (unique, 0x100000d6, 8) (unique, 0x10000267, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x722358 | 80 |
| expr_161 | ExprNode | (unique, 0x1000026f, 8) (unique, 0x10000196, 8) | — | — |
| stmt_162 | StmtNode | load | 0x72235c | 81 |
| expr_163 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x72235c | 82 |
| expr_165 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x722360 | 83 |
| expr_167 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_168 | StmtNode | load | 0x72236c | 84 |
| expr_169 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x100000ee, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x72236c | 85 |
| expr_171 | ExprNode | (unique, 0x100000ee, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | call | 0x722370 | 86 |
| expr_173 | ExprNode | None (ram, 0x31c100, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (const,... | — | — |
| stmt_174 | StmtNode | assignment | 0x722370 | 87 |
| expr_175 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0x7d, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x722370 | 88 |
| expr_177 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0x7d, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x722370 | 89 |
| expr_179 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0x7d, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x722370 | 90 |
| expr_181 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0x7d, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x722370 | 91 |
| expr_183 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x7d, 4) | — | — |
| stmt_184 | StmtNode | load | 0x722374 | 92 |
| expr_185 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x722374 | 93 |
| expr_187 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_188 | StmtNode | load | 0x722384 | 94 |
| expr_189 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x100000fe, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x722384 | 95 |
| expr_191 | ExprNode | (unique, 0x100000fe, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | call | 0x722388 | 96 |
| expr_193 | ExprNode | None (ram, 0x31c100, 8), (register, 0x4000, 8), (register, 0x8, 8), (const, 0... | — | — |
| stmt_194 | StmtNode | assignment | 0x722388 | 97 |
| expr_195 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0x87, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x722388 | 98 |
| expr_197 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0x87, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x722388 | 99 |
| expr_199 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0x87, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x722388 | 100 |
| expr_201 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0x87, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x722388 | 101 |
| expr_203 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x87, 4) | — | — |
| stmt_204 | StmtNode | load | 0x72238c | 102 |
| expr_205 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x72238c | 103 |
| expr_207 | ExprNode | (unique, 0x10000106, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x72238c | 104 |
| expr_209 | ExprNode | (unique, 0x1000019e, 8) (unique, 0x10000106, 8), (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x72238c | 105 |
| expr_211 | ExprNode | (unique, 0x100001de, 8) (unique, 0x1000019e, 8), (const, 0x0, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x72238c | 106 |
| expr_213 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001de, 8), (const, 0x18, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x722398 | 107 |
| expr_215 | ExprNode | (unique, 0x10000116, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x722398 | 108 |
| expr_217 | ExprNode | (unique, 0x100001ae, 8) (unique, 0x10000116, 8), (const, 0x0, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x722398 | 109 |
| expr_219 | ExprNode | (unique, 0x100001ee, 8) (unique, 0x100001ae, 8), (const, 0x0, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x722398 | 110 |
| expr_221 | ExprNode | (unique, 0x23700, 8) (unique, 0x100001ee, 8), (const, 0x8, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x72239c | 111 |
| expr_223 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x7223a0 | 112 |
| expr_225 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_226 | StmtNode | branch | 0x7223a4 | 113 |
| expr_227 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_228 | StmtNode | assignment | 0x7223a4 | 114 |
| expr_229 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000021e, 8), (unique, 0x10000226, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x7223a4 | 115 |
| expr_231 | ExprNode | (unique, 0x1000021e, 8) (unique, 0x23700, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x7223a4 | 116 |
| expr_233 | ExprNode | (unique, 0x10000226, 8) (unique, 0x10000277, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x7223a4 | 117 |
| expr_235 | ExprNode | (unique, 0x10000277, 8) (unique, 0x23700, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x7223a8 | 118 |
| expr_237 | ExprNode | (register, 0x5000, 4) (stack, 0xffffffffffffffc0, 4), (stack, 0xfffffffffffff... | — | — |
| stmt_238 | StmtNode | assignment | 0x7223ac | 119 |
| expr_239 | ExprNode | (register, 0x5020, 4) (stack, 0xffffffffffffffc4, 4), (stack, 0xfffffffffffff... | — | — |
| stmt_240 | StmtNode | load | 0x7223b0 | 120 |
| expr_241 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x100001fe, 8) | — | — |
| stmt_242 | StmtNode | load | 0x7223b0 | 121 |
| expr_243 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x7223b0 | 122 |
| expr_245 | ExprNode | (unique, 0x1000012e, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x7223b0 | 123 |
| expr_247 | ExprNode | (unique, 0x10000136, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x7223b0 | 124 |
| expr_249 | ExprNode | (unique, 0x100001be, 8) (unique, 0x1000012e, 8), (const, 0x0, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x7223b0 | 125 |
| expr_251 | ExprNode | (unique, 0x100001c6, 8) (unique, 0x10000136, 8), (const, 0x0, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x7223b0 | 126 |
| expr_253 | ExprNode | (unique, 0x100001fe, 8) (unique, 0x100001be, 8), (const, 0x0, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x7223b0 | 127 |
| expr_255 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100001c6, 8), (const, 0x4, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x7223b8 | 128 |
| expr_257 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x3f000000, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x7223bc | 129 |
| expr_259 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (const, 0x3f000000, 4) | — | — |
| stmt_260 | StmtNode | call | 0x7223c0 | 130 |
| expr_261 | ExprNode | (register, 0x5000, 4) (ram, 0x328de0, 8), (register, 0x5000, 4), (register, 0... | — | — |
| stmt_262 | StmtNode | assignment | 0x7223c0 | 131 |
| expr_263 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xe4, 4) | — | — |
| stmt_264 | StmtNode | call | 0x7223c4 | 132 |
| expr_265 | ExprNode | (register, 0x5000, 4) (ram, 0x321c80, 8), (register, 0x5000, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x7223c4 | 133 |
| expr_267 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xe6, 4) | — | — |
| stmt_268 | StmtNode | store | 0x7223c8 | 134 |
| expr_269 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x7223c8 | 135 |
| expr_271 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xe8, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x7223c8 | 136 |
| expr_273 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x6c4, 8) | — | — |
| stmt_274 | StmtNode | store | 0x7223cc | 137 |
| expr_275 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x7223cc | 138 |
| expr_277 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xea, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x7223cc | 139 |
| expr_279 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x6c8, 8) | — | — |
| stmt_280 | StmtNode | branch | 0x7223d0 | 140 |
| expr_281 | ExprNode | None (ram, 0x7223d8, 1) | — | — |
| stmt_282 | StmtNode | assignment | 0x7223d4 | 141 |
| expr_283 | ExprNode | (register, 0x40a0, 8) (const, 0x0, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x7223d8 | 142 |
| expr_285 | ExprNode | (register, 0x4000, 8) (register, 0x40a0, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x7223d8 | 143 |
| expr_287 | ExprNode | (register, 0x40a0, 8) (register, 0x4000, 8), (register, 0x40a0, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x7223d8 | 144 |
| expr_289 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_290 | StmtNode | return | 0x7223ec | 145 |
| expr_291 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x7223ec | 146 |
| expr_293 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7222cc | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 1 | 0x7222e4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 2 | 0x7222e4 | (unique, 0x10000066, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000066, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x7222e4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000066, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000066, 8), (const, 0x10, 8) | inferred |
| 4 | 0x7222ec | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000076, 8) | exact |
| 5 | 0x7222ec | (unique, 0x10000076, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000076, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 6 | 0x7222f0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 7 | 0x7222f0 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 8 | 0x7222f4 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 9 | 0x7222f4 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x24, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x24, 4) | inferred |
| 10 | 0x7222f4 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x24, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x24, 4) | inferred |
| 11 | 0x7222f4 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x24, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x24, 4) | inferred |
| 12 | 0x7222f4 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0x24, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0x24, 4) | inferred |
| 13 | 0x7222f4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x24, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x24, 4) | inferred |
| 14 | 0x7222f8 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x386, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x386, 4) | inferred |
| 15 | 0x7222fc | if ((register, 0x108, 1)) goto (ram, 0x7223d4, 1) |  | (ram, 0x7223d4, 1), (register, 0x108, 1) | inferred |
| 16 | 0x722300 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 17 | 0x722300 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 18 | 0x722304 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000086, 8) | exact |
| 19 | 0x722304 | (unique, 0x10000086, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000086, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 20 | 0x722308 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 21 | 0x722308 | if ((unique, 0x31600, 1)) goto (ram, 0x7223d4, 1) |  | (ram, 0x7223d4, 1), (unique, 0x31600, 1) | inferred |
| 22 | 0x72230c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 23 | 0x72230c | (unique, 0x10000166, 8) = ptrsub((register, 0x4040, 8), (const, 0x584, 8)) | (unique, 0x10000166, 8) | (register, 0x4040, 8), (const, 0x584, 8) | inferred |
| 24 | 0x72230c | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000166, 8), (const, 0x4, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000166, 8), (const, 0x4, 8) | inferred |
| 25 | 0x722310 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000054, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000054, 1), (const, 0x0, 1) | inferred |
| 26 | 0x722310 | if ((unique, 0x30c00, 1)) goto (ram, 0x7223d4, 1) |  | (ram, 0x7223d4, 1), (unique, 0x30c00, 1) | inferred |
| 27 | 0x722310 | (unique, 0x10000053, 1) = int_right((unique, 0x1000022e, 1), (const, 0x3, 4)) | (unique, 0x10000053, 1) | (unique, 0x1000022e, 1), (const, 0x3, 4) | inferred |
| 28 | 0x722310 | (unique, 0x10000054, 1) = int_and((unique, 0x10000053, 1), (const, 0x1, 1)) | (unique, 0x10000054, 1) | (unique, 0x10000053, 1), (const, 0x1, 1) | inferred |
| 29 | 0x722310 | (unique, 0x1000022e, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x1000022e, 1) | (unique, 0x4a100, 1) | inferred |
| 30 | 0x722324 | *((unique, 0xc000, 8)) = (ram, 0xcdc558, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xcdc558, 4) | exact |
| 31 | 0x722324 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x49, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x49, 4) | inferred |
| 32 | 0x722324 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x92c, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x92c, 8) | inferred |
| 33 | 0x722328 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x30, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x30, 8) | inferred |
| 34 | 0x722328 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x4b, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x4b, 4) | inferred |
| 35 | 0x722328 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x4b, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x4b, 4) | inferred |
| 36 | 0x722328 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x4b, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x4b, 4) | inferred |
| 37 | 0x722328 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0x4b, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0x4b, 4) | inferred |
| 38 | 0x722328 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x4b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x4b, 4) | inferred |
| 39 | 0x72232c | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 40 | 0x72232c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 41 | 0x722334 | (ram, 0x32b7f0, 8)((unique, 0x1000022f, 8)) |  | (ram, 0x32b7f0, 8), (unique, 0x1000022f, 8) | inferred |
| 42 | 0x722334 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x50, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x50, 4) | inferred |
| 43 | 0x722334 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x50, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x50, 4) | inferred |
| 44 | 0x722334 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x50, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x50, 4) | inferred |
| 45 | 0x722334 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0x50, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0x50, 4) | inferred |
| 46 | 0x722334 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x50, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x50, 4) | inferred |
| 47 | 0x722334 | (unique, 0x1000022f, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000022f, 8) | (register, 0x4000, 8) | inferred |
| 48 | 0x722338 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x1000023f, 8) | exact |
| 49 | 0x722338 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 50 | 0x722338 | (unique, 0x10000237, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x10000237, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 51 | 0x722338 | (unique, 0x1000017e, 8) = ptrsub((unique, 0x1000009e, 8), (const, 0x0, 8)) | (unique, 0x1000017e, 8) | (unique, 0x1000009e, 8), (const, 0x0, 8) | inferred |
| 52 | 0x722338 | (unique, 0x1000009e, 8) = cast((unique, 0x10000237, 8)) | (unique, 0x1000009e, 8) | (unique, 0x10000237, 8) | inferred |
| 53 | 0x722338 | (unique, 0x1000023f, 8) = cast((unique, 0x1000017e, 8)) | (unique, 0x1000023f, 8) | (unique, 0x1000017e, 8) | inferred |
| 54 | 0x722344 | *((unique, 0xef00, 8)) = (unique, 0x10000247, 8) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x10000247, 8) | exact |
| 55 | 0x722344 | *((unique, 0x10000186, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10000186, 8), (const, 0x0, 8) | exact |
| 56 | 0x722344 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x5b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x5b, 4) | inferred |
| 57 | 0x722344 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x5d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x5d, 4) | inferred |
| 58 | 0x722344 | (unique, 0x100000a6, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x100000a6, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 59 | 0x722344 | (unique, 0xef00, 8) = ptrsub((unique, 0x100000a6, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x100000a6, 8), (const, 0x8, 8) | inferred |
| 60 | 0x722344 | (unique, 0x74100, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x74100, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 61 | 0x722344 | (unique, 0x1000024f, 8) = ptrsub((unique, 0x74100, 8), (const, 0x0, 8)) | (unique, 0x1000024f, 8) | (unique, 0x74100, 8), (const, 0x0, 8) | inferred |
| 62 | 0x722344 | (unique, 0x10000186, 8) = ptrsub((unique, 0x100000be, 8), (const, 0x0, 8)) | (unique, 0x10000186, 8) | (unique, 0x100000be, 8), (const, 0x0, 8) | inferred |
| 63 | 0x722344 | (unique, 0x10000247, 8) = cast((register, 0x40b0, 8)) | (unique, 0x10000247, 8) | (register, 0x40b0, 8) | inferred |
| 64 | 0x722344 | (unique, 0x100000be, 8) = cast((unique, 0x1000024f, 8)) | (unique, 0x100000be, 8) | (unique, 0x1000024f, 8) | inferred |
| 65 | 0x722348 | (unique, 0x24300, 1) = int_and((unique, 0x4a100, 1), (const, 0xfc, 1)) | (unique, 0x24300, 1) | (unique, 0x4a100, 1), (const, 0xfc, 1) | inferred |
| 66 | 0x72234c | (unique, 0x59b00, 1) = int_or((unique, 0x24300, 1), (const, 0x1, 1)) | (unique, 0x59b00, 1) | (unique, 0x24300, 1), (const, 0x1, 1) | inferred |
| 67 | 0x722354 | *((unique, 0x1000018e, 8)) = (unique, 0x1000025f, 8) |  | (const, 0x1b1, 4), (unique, 0x1000018e, 8), (unique, 0x1000025f, 8) | exact |
| 68 | 0x722354 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x6a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x6a, 4) | inferred |
| 69 | 0x722354 | (unique, 0x10000056, 8) = ptrsub((const, 0x0, 8), (const, 0x937fc0, 8)) | (unique, 0x10000056, 8) | (const, 0x0, 8), (const, 0x937fc0, 8) | inferred |
| 70 | 0x722354 | (unique, 0x10000257, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000257, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 71 | 0x722354 | (unique, 0x1000018e, 8) = ptrsub((unique, 0x100000c6, 8), (const, 0x0, 8)) | (unique, 0x1000018e, 8) | (unique, 0x100000c6, 8), (const, 0x0, 8) | inferred |
| 72 | 0x722354 | (unique, 0x100000c6, 8) = cast((unique, 0x10000257, 8)) | (unique, 0x100000c6, 8) | (unique, 0x10000257, 8) | inferred |
| 73 | 0x722354 | (unique, 0x1000025f, 8) = cast((unique, 0x10000056, 8)) | (unique, 0x1000025f, 8) | (unique, 0x10000056, 8) | inferred |
| 74 | 0x722358 | *((unique, 0x1000026f, 8)) = (unique, 0x59b00, 1) |  | (const, 0x1b1, 4), (unique, 0x1000026f, 8), (unique, 0x59b00, 1) | exact |
| 75 | 0x722358 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x6d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x6d, 4) | inferred |
| 76 | 0x722358 | (unique, 0xbc00, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 77 | 0x722358 | (unique, 0x10000267, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x10000267, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 78 | 0x722358 | (unique, 0x10000196, 8) = ptrsub((unique, 0x100000d6, 8), (const, 0x0, 8)) | (unique, 0x10000196, 8) | (unique, 0x100000d6, 8), (const, 0x0, 8) | inferred |
| 79 | 0x722358 | (unique, 0x100000d6, 8) = cast((unique, 0x10000267, 8)) | (unique, 0x100000d6, 8) | (unique, 0x10000267, 8) | inferred |
| 80 | 0x722358 | (unique, 0x1000026f, 8) = cast((unique, 0x10000196, 8)) | (unique, 0x1000026f, 8) | (unique, 0x10000196, 8) | inferred |
| 81 | 0x72235c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 82 | 0x72235c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 83 | 0x722360 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 84 | 0x72236c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x100000ee, 8) | exact |
| 85 | 0x72236c | (unique, 0x100000ee, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000ee, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 86 | 0x722370 | (ram, 0x31c100, 8)((register, 0x4000, 8), (unique, 0x23700, 8), (const, 0x5, 4), (const, 0x0, 1)) |  | (ram, 0x31c100, 8), (register, 0x4000, 8), (unique, 0x23700, 8), (c... | inferred |
| 87 | 0x722370 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x7d, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x7d, 4) | inferred |
| 88 | 0x722370 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x7d, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x7d, 4) | inferred |
| 89 | 0x722370 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x7d, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x7d, 4) | inferred |
| 90 | 0x722370 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0x7d, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0x7d, 4) | inferred |
| 91 | 0x722370 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x7d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x7d, 4) | inferred |
| 92 | 0x722374 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 93 | 0x722374 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 94 | 0x722384 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x100000fe, 8) | exact |
| 95 | 0x722384 | (unique, 0x100000fe, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000fe, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 96 | 0x722388 | (ram, 0x31c100, 8)((register, 0x4000, 8), (register, 0x8, 8), (const, 0x1, 4), (const, 0x0, 1)) |  | (ram, 0x31c100, 8), (register, 0x4000, 8), (register, 0x8, 8), (con... | inferred |
| 97 | 0x722388 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x87, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x87, 4) | inferred |
| 98 | 0x722388 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x87, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x87, 4) | inferred |
| 99 | 0x722388 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x87, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x87, 4) | inferred |
| 100 | 0x722388 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0x87, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0x87, 4) | inferred |
| 101 | 0x722388 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x87, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x87, 4) | inferred |
| 102 | 0x72238c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 103 | 0x72238c | (unique, 0x10000106, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000106, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 104 | 0x72238c | (unique, 0x1000019e, 8) = ptrsub((unique, 0x10000106, 8), (const, 0x0, 8)) | (unique, 0x1000019e, 8) | (unique, 0x10000106, 8), (const, 0x0, 8) | inferred |
| 105 | 0x72238c | (unique, 0x100001de, 8) = ptrsub((unique, 0x1000019e, 8), (const, 0x0, 8)) | (unique, 0x100001de, 8) | (unique, 0x1000019e, 8), (const, 0x0, 8) | inferred |
| 106 | 0x72238c | (unique, 0xc200, 8) = ptrsub((unique, 0x100001de, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100001de, 8), (const, 0x18, 8) | inferred |
| 107 | 0x722398 | (unique, 0x10000116, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000116, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 108 | 0x722398 | (unique, 0x100001ae, 8) = ptrsub((unique, 0x10000116, 8), (const, 0x0, 8)) | (unique, 0x100001ae, 8) | (unique, 0x10000116, 8), (const, 0x0, 8) | inferred |
| 109 | 0x722398 | (unique, 0x100001ee, 8) = ptrsub((unique, 0x100001ae, 8), (const, 0x0, 8)) | (unique, 0x100001ee, 8) | (unique, 0x100001ae, 8), (const, 0x0, 8) | inferred |
| 110 | 0x722398 | (unique, 0x23700, 8) = ptrsub((unique, 0x100001ee, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100001ee, 8), (const, 0x8, 8) | inferred |
| 111 | 0x72239c | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 112 | 0x7223a0 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 113 | 0x7223a4 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 114 | 0x7223a4 | (unique, 0x3b500, 8) = phi((unique, 0x1000021e, 8), (unique, 0x10000226, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000021e, 8), (unique, 0x10000226, 8) | inferred |
| 115 | 0x7223a4 | (unique, 0x1000021e, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000021e, 8) | (unique, 0x23700, 8) | inferred |
| 116 | 0x7223a4 | (unique, 0x10000226, 8) = copy((unique, 0x10000277, 8)) | (unique, 0x10000226, 8) | (unique, 0x10000277, 8) | inferred |
| 117 | 0x7223a4 | (unique, 0x10000277, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000277, 8) | (unique, 0x23700, 8) | inferred |
| 118 | 0x7223a8 | (register, 0x5000, 4) = float_add((stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffb0, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffb0, 4) | inferred |
| 119 | 0x7223ac | (register, 0x5020, 4) = float_add((stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffb4, 4)) | (register, 0x5020, 4) | (stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffb4, 4) | inferred |
| 120 | 0x7223b0 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x100001fe, 8) | exact |
| 121 | 0x7223b0 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 122 | 0x7223b0 | (unique, 0x1000012e, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000012e, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 123 | 0x7223b0 | (unique, 0x10000136, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000136, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 124 | 0x7223b0 | (unique, 0x100001be, 8) = ptrsub((unique, 0x1000012e, 8), (const, 0x0, 8)) | (unique, 0x100001be, 8) | (unique, 0x1000012e, 8), (const, 0x0, 8) | inferred |
| 125 | 0x7223b0 | (unique, 0x100001c6, 8) = ptrsub((unique, 0x10000136, 8), (const, 0x0, 8)) | (unique, 0x100001c6, 8) | (unique, 0x10000136, 8), (const, 0x0, 8) | inferred |
| 126 | 0x7223b0 | (unique, 0x100001fe, 8) = ptrsub((unique, 0x100001be, 8), (const, 0x0, 8)) | (unique, 0x100001fe, 8) | (unique, 0x100001be, 8), (const, 0x0, 8) | inferred |
| 127 | 0x7223b0 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100001c6, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100001c6, 8), (const, 0x4, 8) | inferred |
| 128 | 0x7223b8 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x3f000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 129 | 0x7223bc | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (const, 0x3f000000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x3f000000, 4) | inferred |
| 130 | 0x7223c0 | (register, 0x5000, 4) = (ram, 0x328de0, 8)((register, 0x5000, 4), (register, 0x5020, 4), (register, 0x5040, 4), (register, 0x5060, 4)) | (register, 0x5000, 4) | (ram, 0x328de0, 8), (register, 0x5000, 4), (register, 0x5020, 4), (... | inferred |
| 131 | 0x7223c0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xe4, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xe4, 4) | inferred |
| 132 | 0x7223c4 | (register, 0x5000, 4) = (ram, 0x321c80, 8)((register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0x321c80, 8), (register, 0x5000, 4) | inferred |
| 133 | 0x7223c4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xe6, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xe6, 4) | inferred |
| 134 | 0x7223c8 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 135 | 0x7223c8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xe8, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xe8, 4) | inferred |
| 136 | 0x7223c8 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x6c4, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x6c4, 8) | inferred |
| 137 | 0x7223cc | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 138 | 0x7223cc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xea, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xea, 4) | inferred |
| 139 | 0x7223cc | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x6c8, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x6c8, 8) | inferred |
| 140 | 0x7223d0 | branch((ram, 0x7223d8, 1)) |  | (ram, 0x7223d8, 1) | inferred |
| 141 | 0x7223d4 | (register, 0x40a0, 8) = copy((const, 0x0, 8)) | (register, 0x40a0, 8) | (const, 0x0, 8) | inferred |
| 142 | 0x7223d8 | (register, 0x4000, 8) = copy((register, 0x40a0, 8)) | (register, 0x4000, 8) | (register, 0x40a0, 8) | inferred |
| 143 | 0x7223d8 | (register, 0x40a0, 8) = phi((register, 0x4000, 8), (register, 0x40a0, 8)) | (register, 0x40a0, 8) | (register, 0x4000, 8), (register, 0x40a0, 8) | inferred |
| 144 | 0x7223d8 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 145 | 0x7223ec | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 146 | 0x7223ec | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined4 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined4 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x7222cc\n0x7222fc"]
    BB1["Block 1\n0x722300\n0x722308"]
    BB2["Block 2\n0x72230c\n0x722310"]
    BB3["Block 3\n0x7223d4\n0x7223d4"]
    BB4["Block 4\n0x722314\n0x7223a4"]
    BB5["Block 5\n0x7223a4\n0x7223a4"]
    BB6["Block 6\n0x7223a4\n0x7223d0"]
    BB7["Block 7\n0x7223d8\n0x7223ec"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB7
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7222cc | 0x7222fc | 0 | 2 |
| 1 | 0x722300 | 0x722308 | 1 | 2 |
| 2 | 0x72230c | 0x722310 | 1 | 2 |
| 3 | 0x7223d4 | 0x7223d4 | 3 | 1 |
| 4 | 0x722314 | 0x7223a4 | 1 | 2 |
| 5 | 0x7223a4 | 0x7223a4 | 1 | 1 |
| 6 | 0x7223a4 | 0x7223d0 | 2 | 1 |
| 7 | 0x7223d8 | 0x7223ec | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 6 | **Edges:** 8

```mermaid
flowchart TD
    BB0["Block 0\n0x7222cc\n0x7222ff"]
    BB1["Block 1\n0x722300\n0x72230b"]
    BB2["Block 2\n0x72230c\n0x722313"]
    BB3["Block 3\n0x722314\n0x7223d3"]
    BB4["Block 4\n0x7223d4\n0x7223d7"]
    BB5["Block 5\n0x7223d8\n0x7223ef"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB5
    BB4 -->|"FALL THROUGH"| BB5
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7222cc | 0x7222ff | 13 |
| 1 | 0x722300 | 0x72230b | 3 |
| 2 | 0x72230c | 0x722313 | 2 |
| 3 | 0x722314 | 0x7223d3 | 48 |
| 4 | 0x7223d4 | 0x7223d7 | 1 |
| 5 | 0x7223d8 | 0x7223ef | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |
| 2 | 4 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | CTaskComplexTreatAccident * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32b7f0, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x10000186, 8) |
| global_write | addr: (unique, 0x1000018e, 8) |
| global_write | addr: (unique, 0x1000026f, 8) |
| call_arg | callee: (ram, 0x31c100, 8) |
| call_arg | callee: (ram, 0x31c100, 8) |
| call_arg | callee: (ram, 0x328de0, 8) |
| call_arg | callee: (ram, 0x321c80, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    CreateNextSubTask["CreateNextSubTask"]
    None_callee[""]
    CreateNextSubTask --->|"indirect"| None_callee
    operator_new_callee["operator_new"]
    CreateNextSubTask -->|"call"| operator_new_callee
    CTaskSimple_callee["CTaskSimple"]
    CreateNextSubTask -->|"call"| CTaskSimple_callee
    GetBonePosition_callee["GetBonePosition"]
    CreateNextSubTask -->|"call"| GetBonePosition_callee
    GetBonePosition_callee["GetBonePosition"]
    CreateNextSubTask -->|"call"| GetBonePosition_callee
    GetRadianAngleBetweenPoints_callee["GetRadianAngleBetweenPoints"]
    CreateNextSubTask -->|"call"| GetRadianAngleBetweenPoints_callee
    LimitRadianAngle_callee["LimitRadianAngle"]
    CreateNextSubTask -->|"call"| LimitRadianAngle_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x7222f4` | Yes | No |  |
| `operator_new` | `CTask` | `0x32c460` | `0x722328` | No | Yes | operator_new |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x722334` | No | Yes | CTaskSimple |
| `GetBonePosition` | `CPed` | `0x31c100` | `0x722370` | No | Yes | GetBonePosition |
| `GetBonePosition` | `CPed` | `0x31c100` | `0x722388` | No | Yes | GetBonePosition |
| `GetRadianAngleBetweenPoints` | `CGeneral` | `0x328de0` | `0x7223c0` | No | Yes | GetRadianAngleBetweenPoints |
| `LimitRadianAngle` | `CGeneral` | `0x321c80` | `0x7223c4` | No | Yes | LimitRadianAngle |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x881e40` | — | — | INDIRECTION | No | Yes |
| `0x8f7498` | — | — | DATA | No | Yes |
| `0x938078` | — | — | DATA | No | Yes |

## Class Context: `CTaskComplexTreatAccident`

```mermaid
classDiagram
    class CTaskComplexTreatAccident {
        CTaskComplex super_CTaskComplex
        CAccident * m_pAccident
        CreateTask()
        CTaskComplexTreatAccident()
        CreateTask()
        CTaskComplexTreatAccident()
        virtual ~CTaskComplexTreatAccident()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x938018`
