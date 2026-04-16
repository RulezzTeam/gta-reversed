# Function: `ControlSubTask`

> **Qualified Name:** `CTaskComplexUseSwatRope::ControlSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7241ac` |
| **Signature** | `CTask * ControlSubTask(CTaskComplexUseSwatRope * this, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexUseSwatRope` |
| **Class** | `CTaskComplexUseSwatRope` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 131 |
| **Body Range** | `0x7241ac` .. `0x7243b7` |

## Function Metadata

**Comment:**

TaskEmergencyServices.cpp:1485
DWARF DIE: f6ee19
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * ControlSubTask(CTaskComplexUseSwatRope * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7241ac
 * Qualified namespace: CTaskComplexUseSwatRope
 * Class / struct (namespace): CTaskComplexUseSwatRope
 * Signature: CTask * ControlSubTask(CTaskComplexUseSwatRope * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: FindZCoorForPed @ 0x32e3c0 | CPedPlacement
 * CALLEE: FindCoorsAlongRope @ 0x31ee60 | CRopes
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskSimple @ 0x32b7f0 | CTaskSimple
 * CALLEE: Say @ 0x325d10 | CPed
 * TYPE: CTask * | CTask
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: bool | bool
 * TYPE: CTaskComplexUseSwatRope * | CTaskComplexUseSwatRope
 * TYPE: CPed * | CPed
 * TYPE: float | float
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
 * TYPE: /DWARF/Vector.h/CVector
pack()
Structure CVector {
   0   RwV3d   12   super_RwV3d   ""
}
Length: 12 | /DWARF/Vector.h/CVector
pack()
Structure CVector {
   0   RwV3d   12   super_RwV3d   ""
}
Length: 12 Alignment: 4
 * TYPE: CHeli * | CHeli
 * TYPE: CMatrix * | CMatrix
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskEmergencyServices.cpp:1485
   DWARF DIE: f6ee19
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * ControlSubTask(CTaskComplexUseSwatRope * this, CPed * pPed) */

CTask * __thiscall CTaskComplexUseSwatRope::ControlSubTask(CTaskComplexUseSwatRope *this,CPed *pPed)

{
  CSimpleTransform *pCVar1;
  CSimpleTransform *pCVar2;
  bool bVar3;
  uint uVar4;
  int iVar5;
  CTask *pCVar6;
  CTask *pCVar7;
  CHeli *pCVar8;
  CMatrix *pCVar9;
  float DistAlongRope;
  CVector local_50;
  RwV3d local_40;
  
                    /* Unresolved local var: CTask * pReturnTask@[???] */
  if ((((this->field_0x20 & 1) == 0) ||
      (((pCVar8 = this->m_pHeli, pCVar8 != (CHeli *)0x0 &&
        ((pCVar8->super_CAutomobile).super_CVehicle.AutoPilot.Mission != ':')) &&
       (0.0 < (pCVar8->super_CAutomobile).super_CVehicle.m_nHealth)))) ||
     (pCVar6 = (this->super_CTaskComplex).m_pSubTask,
     uVar4 = (*pCVar6->_vptr_CTask[7])(pCVar6,pPed,1,0), (uVar4 & 1) == 0)) {
    pCVar6 = (this->super_CTaskComplex).m_pSubTask;
    iVar5 = (*pCVar6->_vptr_CTask[5])(pCVar6);
    if ((iVar5 == 0x1a7) || (iVar5 == 0xca)) {
                    /* Begin: lexical_block_3
                       Unresolved local var: CVector vecRoadHeight@[???]
                       Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar9 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
      pCVar2 = &(pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
      pCVar1 = pCVar2;
      if (pCVar9 != (CMatrix *)0x0) {
        pCVar1 = (CSimpleTransform *)&pCVar9->tx;
      }
      local_40.z = (pCVar1->m_translate).super_RwV3d.z;
      local_40.x = (pCVar1->m_translate).super_RwV3d.x;
      local_40.y = (pCVar1->m_translate).super_RwV3d.y;
      CPedPlacement::FindZCoorForPed((CVector *)&local_40);
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar9 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
      if (pCVar9 != (CMatrix *)0x0) {
        pCVar2 = (CSimpleTransform *)&pCVar9->tx;
      }
      if (local_40.z <= (pCVar2->m_translate).super_RwV3d.z + -2.0) {
                    /* Begin: lexical_block_3_2
                       Unresolved local var: CVector Temp@[???]
                       Begin: inline float GetTimeStep(void) */
        DistAlongRope = this->m_fPositionAlongRope + CTimer::ms_fTimeStep * 0.003;
        this->m_fPositionAlongRope = DistAlongRope;
        bVar3 = CRopes::FindCoorsAlongRope(this->m_iRopeID,DistAlongRope,&local_50,(CVector *)0x0);
        if (bVar3) {
                    /* Begin: lexical_block_3_2_1 - Disjoint
                       Unresolved local var: float fCurrentHeading@[???]
                       Unresolved local var: float fNewHeading@[???]
                       Begin: inline void SetPosition(CPlaceable * this, CVector * vec) */
                    /* Begin: inline void SetPosition(CPlaceable * this, float x, float y, float z)
                        */
          pCVar9 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
          if (pCVar9 == (CMatrix *)0x0) {
                    /* Begin: inline void SetTranslate(CSimpleTransform * this, float x, float y,
                       float z) */
            (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform.m_translate.
            super_RwV3d.x = local_50.super_RwV3d.x;
            (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform.m_translate.
            super_RwV3d.y = local_50.super_RwV3d.y;
            (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform.m_translate.
            super_RwV3d.z = local_50.super_RwV3d.z;
          }
          else {
            pCVar9->tx = local_50.super_RwV3d.x;
            ((pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat)->ty =
                 local_50.super_RwV3d.y;
            ((pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat)->tz =
                 local_50.super_RwV3d.z;
          }
          pPed->m_fDesiredHeading = pPed->m_fCurrentHeading + CTimer::ms_fTimeStep * -0.05;
          (pPed->super_CPhysical).m_vecMoveSpeed.super_RwV3d.z = -0.03;
          CPed::Say(pPed,0xb1,0,1.0,'\0','\0','\0');
          return pCVar6;
        }
      }
      pCVar7 = (this->super_CTaskComplex).m_pSubTask;
      uVar4 = (*pCVar7->_vptr_CTask[7])(pCVar7,pPed,1,0);
      if ((uVar4 & 1) != 0) {
                    /* Begin: inline CTask * CreateSubTask(CTaskComplexUseSwatRope * this, int
                       iSubTaskType, CPed * pPed)
                       Unresolved local var: CTask * pSubTask@[???] */
        pCVar6 = CTask::operator_new(0x10);
                    /* Begin: inline void CTaskSimpleNone(CTaskSimpleNone * this) */
        CTaskSimple::CTaskSimple((CTaskSimple *)pCVar6);
        pCVar6->_vptr_CTask = (_func_int **)&PTR__CTask_00932830;
      }
    }
  }
  else {
                    /* Begin: inline void SetUsesCollision(CEntity * this, bool bUsesCollision) */
                    /* Begin: inline void SetIsStanding(CPed * this, bool bIsStanding) */
    pCVar6 = (CTask *)0x0;
    (pPed->super_CPhysical).super_CEntity.m_nFlags =
         (CFlags)((ulong)(pPed->super_CPhysical).super_CEntity.m_nFlags | 1);
    *(ulong *)&pPed->m_nPedFlags = *(ulong *)&pPed->m_nPedFlags & 0xfffffffffffffffe;
                    /* Begin: inline void SetMoveSpeed(CPhysical * this, CVector * vecMoveSpeed) */
    (pPed->super_CPhysical).m_vecMoveSpeed.super_RwV3d.x = 0.0;
    (pPed->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y = 0.0;
    (pPed->super_CPhysical).m_vecMoveSpeed.super_RwV3d.z = 0.0;
  }
  return pCVar6;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7241ac` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x7241c4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2 | `0x7241c4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x7241cc` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000007d, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 4 | `0x7241cc` | **CBRANCH** | `` | `(ram, 0x72423c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 5 | `0x7241cc` | **INT_AND** | `(unique, 0x1000007d, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 6 | `0x7241d0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 7 | `0x7241d0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x7241d4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 9 | `0x7241d4` | **CBRANCH** | `` | `(ram, 0x7241f0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 10 | `0x7241d8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 11 | `0x7241d8` | **PTRSUB** | `(unique, 0x100000ac, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x7241d8` | **PTRSUB** | `(unique, 0x100000bc, 8)` | `(unique, 0x100000ac, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x7241d8` | **PTRSUB** | `(unique, 0x100000cc, 8)` | `(unique, 0x100000bc, 8), (const, 0x4c0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x7241d8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000cc, 8), (const, 0x2a, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x7241dc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x3a, 1)` | Integer inequality comparison (!=) |
| 16 | `0x7241e0` | **CBRANCH** | `` | `(ram, 0x7241f0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 17 | `0x7241e4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 18 | `0x7241e4` | **PTRSUB** | `(unique, 0x100000e4, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x7241e4` | **PTRSUB** | `(unique, 0x100000f4, 8)` | `(unique, 0x100000e4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x7241e4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100000f4, 8), (const, 0x634, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x7241ec` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 22 | `0x7241ec` | **CBRANCH** | `` | `(ram, 0x72423c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 23 | `0x7241f0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 24 | `0x7241f0` | **PTRSUB** | `(unique, 0x1000010c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x7241f0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000010c, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x724200` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000124, 8)` | Load value from memory address |
| 27 | `0x724200` | **PTRSUB** | `(unique, 0x10000124, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x724204` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 29 | `0x724204` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 30 | `0x724208` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8), ...` | Indirect (virtual/computed) function call |
| 31 | `0x724208` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x724208` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x724208` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x724208` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x72420c` | **INT_AND** | `(unique, 0x30a00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 36 | `0x72420c` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 37 | `0x72420c` | **CBRANCH** | `` | `(ram, 0x72423c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 38 | `0x724210` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 39 | `0x724210` | **PTRSUB** | `(unique, 0x1000012c, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x724210` | **PTRSUB** | `(unique, 0x1000013c, 8)` | `(unique, 0x1000012c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x724210` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000013c, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x724214` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x724218` | **COPY** | `(register, 0x4098, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 44 | `0x72421c` | **INT_OR** | `(register, 0x4040, 8)` | `(unique, 0x1000065e, 8), (const, 0x1, 8)` | Bitwise OR |
| 45 | `0x72421c` | **CAST** | `(unique, 0x1000065e, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 46 | `0x724220` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000666, 8)` | Store value to memory address |
| 47 | `0x724220` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x724220` | **PTRSUB** | `(unique, 0x1000015c, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x724220` | **PTRSUB** | `(unique, 0x1000016c, 8)` | `(unique, 0x1000015c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x724220` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000016c, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x724220` | **CAST** | `(unique, 0x10000666, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 52 | `0x724224` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000066e, 8)` | Load value from memory address |
| 53 | `0x724224` | **CAST** | `(unique, 0x1000066e, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 54 | `0x724228` | **INT_AND** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffffe, 8)` | Bitwise AND |
| 55 | `0x72422c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000676, 8), (register, 0x4040, 8)` | Store value to memory address |
| 56 | `0x72422c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x72422c` | **CAST** | `(unique, 0x10000676, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 58 | `0x724230` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000574, 8), (const, 0x0, 4)` | Store value to memory address |
| 59 | `0x724230` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x724230` | **PTRSUB** | `(unique, 0x10000184, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x724230` | **PTRSUB** | `(unique, 0x10000194, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x724230` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000184, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x724230` | **PTRSUB** | `(unique, 0x10000574, 8)` | `(unique, 0x10000194, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x724234` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005be, 8), (const, 0x0, 4)` | Store value to memory address |
| 65 | `0x724234` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x724234` | **PTRSUB** | `(unique, 0x100005a6, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x724234` | **PTRSUB** | `(unique, 0x100005ae, 8)` | `(unique, 0x100005a6, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x724234` | **PTRSUB** | `(unique, 0x100005b6, 8)` | `(unique, 0x100005ae, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x724234` | **PTRSUB** | `(unique, 0x100005be, 8)` | `(unique, 0x100005b6, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x724234` | **PTRSUB** | `(unique, 0x100005c6, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x724234` | **PTRSUB** | `(unique, 0x100005ce, 8)` | `(unique, 0x100005c6, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x724234` | **PTRSUB** | `(unique, 0x100005d6, 8)` | `(unique, 0x100005ce, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x724234` | **PTRSUB** | `(unique, 0x100005de, 8)` | `(unique, 0x100005d6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x724234` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005de, 8), (const, 0x0, 4)` | Store value to memory address |
| 75 | `0x724238` | **BRANCH** | `` | `(ram, 0x7243a0, 1)` | Unconditional jump to target address |
| 76 | `0x72423c` | **LOAD** | `(register, 0x4098, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 77 | `0x72423c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 78 | `0x72423c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 79 | `0x72423c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x72423c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x72423c` | **PTRSUB** | `(unique, 0x100001dc, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x72423c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001dc, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x724240` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100001f4, 8)` | Load value from memory address |
| 84 | `0x724240` | **PTRSUB** | `(unique, 0x100001f4, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x724248` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 86 | `0x724248` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 87 | `0x72424c` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4098, 8)` | Indirect (virtual/computed) function call |
| 88 | `0x72424c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x72424c` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x72424c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x72424c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x9d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x724250` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x1a7, 4)` | Integer equality comparison (==) |
| 93 | `0x724254` | **CBRANCH** | `` | `(ram, 0x724260, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 94 | `0x724258` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xca, 4)` | Integer equality comparison (==) |
| 95 | `0x72425c` | **CBRANCH** | `` | `(ram, 0x7243a0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 96 | `0x724260` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 97 | `0x724260` | **PTRSUB** | `(unique, 0x100001fc, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x724260` | **PTRSUB** | `(unique, 0x1000020c, 8)` | `(unique, 0x100001fc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x724260` | **PTRSUB** | `(unique, 0x1000021c, 8)` | `(unique, 0x1000020c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x724260` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000021c, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x724264` | **PTRSUB** | `(unique, 0x10000234, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x724264` | **PTRSUB** | `(unique, 0x10000244, 8)` | `(unique, 0x10000234, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x724264` | **PTRSUB** | `(unique, 0x10000254, 8)` | `(unique, 0x10000244, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x724264` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000254, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x724268` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x72426c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x724270` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 108 | `0x724274` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 109 | `0x724274` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000626, 8), (unique, 0x1000062e, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 110 | `0x724274` | **COPY** | `(unique, 0x10000626, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 111 | `0x724274` | **COPY** | `(unique, 0x1000062e, 8)` | `(unique, 0x10000636, 8)` | Direct copy/assignment of a value |
| 112 | `0x724274` | **CAST** | `(unique, 0x10000636, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 113 | `0x724278` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 114 | `0x724278` | **PTRSUB** | `(unique, 0x1000027c, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x724278` | **PTRSUB** | `(unique, 0x1000028c, 8)` | `(unique, 0x1000027c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x724278` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000028c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x724280` | **PTRSUB** | `(unique, 0x100005e6, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x724280` | **PTRSUB** | `(unique, 0x100005ee, 8)` | `(unique, 0x100005e6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x724280` | **PTRSUB** | `(unique, 0x100005f6, 8)` | `(unique, 0x100005ee, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x724280` | **PTRSUB** | `(unique, 0x100005fe, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x724280` | **PTRSUB** | `(unique, 0x10000606, 8)` | `(unique, 0x100005fe, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x724280` | **PTRSUB** | `(unique, 0x1000060e, 8)` | `(unique, 0x10000606, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x724280` | **PIECE** | `(register, 0x4040, 8)` | `(register, 0x4044, 4), (register, 0x4040, 4)` | Concatenate two values into a larger one |
| 124 | `0x724280` | **LOAD** | `(register, 0x4040, 4)` | `(const, 0x1b1, 4), (unique, 0x100005f6, 8)` | Load value from memory address |
| 125 | `0x724280` | **LOAD** | `(register, 0x4044, 4)` | `(const, 0x1b1, 4), (unique, 0x1000060e, 8)` | Load value from memory address |
| 126 | `0x724288` | **CALL** | `` | `(ram, 0x32e3c0, 8), (unique, 0x1000063e, 8)` | Direct function call |
| 127 | `0x724288` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x724288` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x724288` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x724288` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(register, 0x4040, 8), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x724288` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(unique, 0x48f00, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x724288` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x724288` | **CAST** | `(unique, 0x1000063e, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 134 | `0x72428c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 135 | `0x72428c` | **PTRSUB** | `(unique, 0x100002ac, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x72428c` | **PTRSUB** | `(unique, 0x100002bc, 8)` | `(unique, 0x100002ac, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x72428c` | **PTRSUB** | `(unique, 0x100002cc, 8)` | `(unique, 0x100002bc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x72428c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002cc, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x724298` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x72429c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 141 | `0x7242a0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 142 | `0x7242a0` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000616, 8), (unique, 0x1000061e, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 143 | `0x7242a0` | **COPY** | `(unique, 0x10000616, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 144 | `0x7242a0` | **COPY** | `(unique, 0x1000061e, 8)` | `(unique, 0x10000646, 8)` | Direct copy/assignment of a value |
| 145 | `0x7242a0` | **CAST** | `(unique, 0x10000646, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 146 | `0x7242a4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 147 | `0x7242a4` | **PTRSUB** | `(unique, 0x100002ec, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x7242a4` | **PTRSUB** | `(unique, 0x100002fc, 8)` | `(unique, 0x100002ec, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x7242a4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002fc, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x7242a8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0xc0000000, 4)` | Floating-point addition |
| 151 | `0x7242ac` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(stack, 0xffffffffffffffc8, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 152 | `0x7242b0` | **CBRANCH** | `` | `(ram, 0x724310, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 153 | `0x7242c0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 154 | `0x7242c0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x7242cc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 156 | `0x7242cc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x7242d8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(ram, 0xcdc580, 4), (const, 0x3b449ba6, 4)` | Floating-point multiplication |
| 158 | `0x7242d8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 159 | `0x7242dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 160 | `0x7242dc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x7242dc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1c, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x7242e0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31ee60, 8), (unique, 0x48f00, 4), (register, 0x5000, 4), (reg...` | Direct function call |
| 163 | `0x7242e0` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x7242e0` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x7242e0` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x7242e0` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x7242e0` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x7242e0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x7242e4` | **CBRANCH** | `` | `(ram, 0x724310, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 170 | `0x7242ec` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 171 | `0x7242ec` | **PTRSUB** | `(unique, 0x1000032c, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x7242ec` | **PTRSUB** | `(unique, 0x1000033c, 8)` | `(unique, 0x1000032c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x7242ec` | **PTRSUB** | `(unique, 0x1000034c, 8)` | `(unique, 0x1000033c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x7242ec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000034c, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x7242f4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 176 | `0x7242f4` | **CBRANCH** | `` | `(ram, 0x724354, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 177 | `0x7242f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffffb0, 4)` | Store value to memory address |
| 178 | `0x7242f8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x7242f8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4058, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x7242fc` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 181 | `0x7242fc` | **PTRSUB** | `(unique, 0x1000036c, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x7242fc` | **PTRSUB** | `(unique, 0x1000037c, 8)` | `(unique, 0x1000036c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x7242fc` | **PTRSUB** | `(unique, 0x1000038c, 8)` | `(unique, 0x1000037c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x7242fc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000038c, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x724300` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffffb4, 4)` | Store value to memory address |
| 186 | `0x724300` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x15a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x724300` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4050, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x724304` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 189 | `0x724304` | **PTRSUB** | `(unique, 0x100003ac, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x724304` | **PTRSUB** | `(unique, 0x100003bc, 8)` | `(unique, 0x100003ac, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x724304` | **PTRSUB** | `(unique, 0x100003cc, 8)` | `(unique, 0x100003bc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x724304` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100003cc, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 193 | `0x724308` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffffb8, 4)` | Store value to memory address |
| 194 | `0x724308` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x15e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x724308` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x72430c` | **BRANCH** | `` | `(ram, 0x72435c, 1)` | Unconditional jump to target address |
| 197 | `0x724310` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 198 | `0x724310` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 199 | `0x724310` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 200 | `0x724310` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 201 | `0x724310` | **PTRSUB** | `(unique, 0x100003ec, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x724310` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100003ec, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 203 | `0x724320` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000404, 8)` | Load value from memory address |
| 204 | `0x724320` | **PTRSUB** | `(unique, 0x10000404, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 205 | `0x724324` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 206 | `0x724324` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 207 | `0x724328` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8), ...` | Indirect (virtual/computed) function call |
| 208 | `0x724328` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x724328` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x724328` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x72432c` | **INT_AND** | `(unique, 0x30a00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 212 | `0x72432c` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 213 | `0x72432c` | **CBRANCH** | `` | `(ram, 0x7243a0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 214 | `0x724334` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x10, 8)` | Direct function call |
| 215 | `0x724334` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x724334` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x724334` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1a9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x72433c` | **CALL** | `` | `(ram, 0x32b7f0, 8), (unique, 0x1000064e, 8)` | Direct function call |
| 219 | `0x72433c` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x72433c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x72433c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x72433c` | **CAST** | `(unique, 0x1000064e, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 223 | `0x72434c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000040c, 8), (unique, 0x10000656, 8)` | Store value to memory address |
| 224 | `0x72434c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x72434c` | **PTRSUB** | `(unique, 0x1000008c, 8)` | `(const, 0x0, 8), (const, 0x932830, 8)` | Pointer subtraction or struct field offset access |
| 226 | `0x72434c` | **PTRSUB** | `(unique, 0x1000040c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 227 | `0x72434c` | **CAST** | `(unique, 0x10000656, 8)` | `(unique, 0x1000008c, 8)` | Type cast without changing bit representation |
| 228 | `0x724350` | **BRANCH** | `` | `(ram, 0x7243a0, 1)` | Unconditional jump to target address |
| 229 | `0x724354` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000059e, 8), (stack, 0xffffffffffffffb...` | Store value to memory address |
| 230 | `0x724354` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (stack, 0xffffffffffffffb4, 4)` | Store value to memory address |
| 231 | `0x724354` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x724354` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x193, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x724354` | **PTRSUB** | `(unique, 0x10000414, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 234 | `0x724354` | **PTRSUB** | `(unique, 0x10000424, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 235 | `0x724354` | **PTRSUB** | `(unique, 0x1000042c, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 236 | `0x724354` | **PTRSUB** | `(unique, 0x1000043c, 8)` | `(unique, 0x10000414, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 237 | `0x724354` | **PTRSUB** | `(unique, 0x1000044c, 8)` | `(unique, 0x1000042c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 238 | `0x724354` | **PTRSUB** | `(unique, 0x1000045c, 8)` | `(unique, 0x1000043c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 239 | `0x724354` | **PTRSUB** | `(unique, 0x1000046c, 8)` | `(unique, 0x1000044c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 240 | `0x724354` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x1000045c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 241 | `0x724354` | **PTRSUB** | `(unique, 0x10000484, 8)` | `(unique, 0x1000046c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 242 | `0x724354` | **PTRSUB** | `(unique, 0x10000494, 8)` | `(unique, 0x10000484, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 243 | `0x724354` | **PTRSUB** | `(unique, 0x100004a4, 8)` | `(unique, 0x10000494, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 244 | `0x724354` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x100004a4, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 245 | `0x724354` | **PTRSUB** | `(unique, 0x10000594, 8)` | `(unique, 0x10000424, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 246 | `0x724354` | **PTRSUB** | `(unique, 0x1000059e, 8)` | `(unique, 0x10000594, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 247 | `0x724358` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffffb8, 4)` | Store value to memory address |
| 248 | `0x724358` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x724358` | **PTRSUB** | `(unique, 0x100004bc, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 250 | `0x724358` | **PTRSUB** | `(unique, 0x100004cc, 8)` | `(unique, 0x100004bc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 251 | `0x724358` | **PTRSUB** | `(unique, 0x100004dc, 8)` | `(unique, 0x100004cc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 252 | `0x724358` | **PTRSUB** | `(unique, 0x100004ec, 8)` | `(unique, 0x100004dc, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 253 | `0x724358` | **PTRSUB** | `(unique, 0x100004fc, 8)` | `(unique, 0x100004ec, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 254 | `0x724358` | **PTRSUB** | `(unique, 0x1000050c, 8)` | `(unique, 0x100004fc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 255 | `0x724358` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000050c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 256 | `0x72435c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 257 | `0x724360` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 258 | `0x724360` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x6c4, 8)` | Pointer subtraction or struct field offset access |
| 259 | `0x724378` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(ram, 0xcdc580, 4), (const, 0xbd4ccccd, 4)` | Floating-point multiplication |
| 260 | `0x724378` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 261 | `0x72437c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 262 | `0x72437c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x17b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x72437c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x6c8, 8)` | Pointer subtraction or struct field offset access |
| 264 | `0x724398` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xbcf5c28f, 4)` | Store value to memory address |
| 265 | `0x724398` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x724398` | **PTRSUB** | `(unique, 0x10000534, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 267 | `0x724398` | **PTRSUB** | `(unique, 0x10000544, 8)` | `(unique, 0x10000534, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 268 | `0x724398` | **PTRSUB** | `(unique, 0x10000554, 8)` | `(unique, 0x10000544, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 269 | `0x724398` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000554, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 270 | `0x72439c` | **CALL** | `` | `(ram, 0x325d10, 8), (register, 0x4008, 8), (const, 0xb1, 2), (const, ...` | Direct function call |
| 271 | `0x72439c` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 8)` | `(stack, 0xffffffffffffffc0, 8), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x72439c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x72439c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x18d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x7243a0` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 275 | `0x7243a0` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (register, 0x4098, 8), (register, 0x4098, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 276 | `0x7243a0` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 277 | `0x7243a0` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 278 | `0x7243b4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 279 | `0x7243b4` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 280 | `0x7243b4` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 281 | `0x7243b4` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_AND | Bitwise AND |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| FLOAT_LESS | Floating-point less-than |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| INT_OR | Bitwise OR |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| PIECE | Concatenate two values into a larger one |
| CALL | Direct function call |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| FLOAT_MULT | Floating-point multiplication |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar6 | (register, 0x4000, 8) | ? | — | 78 | 1236 | 1158 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 425 | 1412 | 987 |
| pCVar6 | (register, 0x4098, 8) | ? | — | 120 | 841 | 721 |
| pCVar6 | (register, 0x4098, 8) | ? | — | 103 | 841 | 738 |
| pCVar6 | (register, 0x4098, 8) | ? | — | 149 | 1384 | 1235 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 407 | 1328 | 921 |
| uVar4 | (register, 0x4000, 4) | ? | — | 88 | 90 | 2 |
| uVar4 | (register, 0x4000, 4) | ? | — | 417 | 419 | 2 |
| iVar5 | (register, 0x4000, 4) | ? | — | 157 | 174 | 17 |
| pCVar2 | (unique, 0x23700, 8) | ? | — | 1276 | 1407 | 131 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 534 | 1293 | 759 |
| pCVar2 | (unique, 0x10000616, 8) | ? | — | 534 | 1405 | 871 |
| pCVar2 | (unique, 0x1000061e, 8) | ? | — | 534 | 1406 | 872 |
| bVar3 | (register, 0x4000, 1) | ? | — | 320 | 325 | 5 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 536 | 1399 | 863 |
| pCVar1 | (unique, 0x10000626, 8) | ? | — | 536 | 1407 | 871 |
| pCVar1 | (unique, 0x1000062e, 8) | ? | — | 536 | 1408 | 872 |
| this | (register, 0x4000, 8) | ? | — | 1219 | 1325 | 106 |
| pPed | (register, 0x4008, 8) | ? | — | 88 | 1391 | 1303 |
| DistAlongRope | (register, 0x5000, 4) | ? | — | 316 | 320 | 4 |
| local_40 | (register, 0x4040, 8) | ? | — | 1090 | 1402 | 312 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 1090 | 1097 | 7 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 1091 | 1097 | 6 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 1092 | 1097 | 5 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 1092 | 1093 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 1093 | 1094 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 1094 | 1094 | 0 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | ? | — | 1095 | 1095 | 0 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 1055 | 1065 | 10 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 1055 | 1065 | 10 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 1056 | 1065 | 9 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 1056 | 1057 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 1057 | 1058 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 342 | 1058 | 716 |
| pCVar8 | (register, 0x4040, 8) | ? | — | 37 | 1228 | 1191 |
| pCVar9 | (register, 0x4040, 8) | ? | — | 182 | 1278 | 1096 |
| pCVar9 | (register, 0x4040, 8) | ? | — | 230 | 1292 | 1062 |
| pCVar9 | (register, 0x4058, 8) | ? | — | 335 | 1308 | 973 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexUseSwatRope * | 1 |
| pPed | CPed * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pCVar6 | CTask * | (register, 0x4000, 8) |
| pCVar6 | CTask * | (register, 0x4000, 8) |
| pCVar7 | CTask * | (register, 0x4000, 8) |
| this | CTaskComplexUseSwatRope * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar6 | (register, 0x4098, 8) | 0x7243a0 | COPY@0x7243a0 |
| pCVar2 | (unique, 0x3b500, 8) | 0x7242a0 | PTRSUB@0x7242a4 |
| pCVar1 | (unique, 0x3b500, 8) | 0x724274 | PTRSUB@0x724278, PTRSUB@0x724280, PTRSUB@0x724280 |
| local_40 | (stack, 0xffffffffffffffc0, 8) | 0x724310 | INDIRECT@0x724328 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | 0x72423c | INDIRECT@0x72424c |

### SSA Def-Use Graph

Nodes: 38 | Edges: 121

## Decompiler AST

Nodes: 586 | Edges: 585

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7241ac | — |
| block_1 | BlockNode | B1 | 0x7241d0 | — |
| block_2 | BlockNode | B2 | 0x7241d8 | — |
| block_3 | BlockNode | B3 | 0x7241e4 | — |
| block_4 | BlockNode | B4 | 0x7241f0 | — |
| block_5 | BlockNode | B5 | 0x72423c | — |
| block_6 | BlockNode | B6 | 0x724258 | — |
| block_7 | BlockNode | B7 | 0x724260 | — |
| block_8 | BlockNode | B8 | 0x724274 | — |
| block_9 | BlockNode | B9 | 0x724274 | — |
| block_10 | BlockNode | B10 | 0x7242a0 | — |
| block_11 | BlockNode | B11 | 0x7242a0 | — |
| block_12 | BlockNode | B12 | 0x7242b4 | — |
| block_13 | BlockNode | B13 | 0x7242e8 | — |
| block_14 | BlockNode | B14 | 0x724354 | — |
| block_15 | BlockNode | B15 | 0x7242f8 | — |
| block_16 | BlockNode | B16 | 0x72435c | — |
| block_17 | BlockNode | B17 | 0x724310 | — |
| block_18 | BlockNode | B18 | 0x724330 | — |
| block_19 | BlockNode | B19 | 0x724210 | — |
| block_20 | BlockNode | B20 | 0x7243a0 | — |
| stmt_0 | StmtNode | assignment | 0x7241ac | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_2 | StmtNode | load | 0x7241c4 | 1 |
| expr_3 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7241c4 | 2 |
| expr_5 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7241cc | 3 |
| expr_7 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000007d, 1), (const, 0x0, 1) | — | — |
| stmt_8 | StmtNode | branch | 0x7241cc | 4 |
| expr_9 | ExprNode | None (ram, 0x72423c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x7241cc | 5 |
| expr_11 | ExprNode | (unique, 0x1000007d, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_12 | StmtNode | load | 0x7241d0 | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x7241d0 | 7 |
| expr_15 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7241d4 | 8 |
| expr_17 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_18 | StmtNode | branch | 0x7241d4 | 9 |
| expr_19 | ExprNode | None (ram, 0x7241f0, 1), (unique, 0x31600, 1) | — | — |
| stmt_20 | StmtNode | load | 0x7241d8 | 10 |
| expr_21 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x7241d8 | 11 |
| expr_23 | ExprNode | (unique, 0x100000ac, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x7241d8 | 12 |
| expr_25 | ExprNode | (unique, 0x100000bc, 8) (unique, 0x100000ac, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x7241d8 | 13 |
| expr_27 | ExprNode | (unique, 0x100000cc, 8) (unique, 0x100000bc, 8), (const, 0x4c0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x7241d8 | 14 |
| expr_29 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000cc, 8), (const, 0x2a, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x7241dc | 15 |
| expr_31 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x3a, 1) | — | — |
| stmt_32 | StmtNode | branch | 0x7241e0 | 16 |
| expr_33 | ExprNode | None (ram, 0x7241f0, 1), (register, 0x108, 1) | — | — |
| stmt_34 | StmtNode | load | 0x7241e4 | 17 |
| expr_35 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x7241e4 | 18 |
| expr_37 | ExprNode | (unique, 0x100000e4, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x7241e4 | 19 |
| expr_39 | ExprNode | (unique, 0x100000f4, 8) (unique, 0x100000e4, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x7241e4 | 20 |
| expr_41 | ExprNode | (unique, 0xc000, 8) (unique, 0x100000f4, 8), (const, 0x634, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x7241ec | 21 |
| expr_43 | ExprNode | (unique, 0x2800, 1) (const, 0x0, 4), (register, 0x5000, 4) | — | — |
| stmt_44 | StmtNode | branch | 0x7241ec | 22 |
| expr_45 | ExprNode | None (ram, 0x72423c, 1), (unique, 0x2800, 1) | — | — |
| stmt_46 | StmtNode | load | 0x7241f0 | 23 |
| expr_47 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x7241f0 | 24 |
| expr_49 | ExprNode | (unique, 0x1000010c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x7241f0 | 25 |
| expr_51 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000010c, 8), (const, 0x10, 8) | — | — |
| stmt_52 | StmtNode | load | 0x724200 | 26 |
| expr_53 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000124, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x724200 | 27 |
| expr_55 | ExprNode | (unique, 0x10000124, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | load | 0x724204 | 28 |
| expr_57 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x724204 | 29 |
| expr_59 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | — | — |
| stmt_60 | StmtNode | call | 0x724208 | 30 |
| expr_61 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_62 | StmtNode | assignment | 0x724208 | 31 |
| expr_63 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0x58, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x724208 | 32 |
| expr_65 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0x58, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x724208 | 33 |
| expr_67 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x58, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x724208 | 34 |
| expr_69 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x58, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x72420c | 35 |
| expr_71 | ExprNode | (unique, 0x30a00, 4) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x72420c | 36 |
| expr_73 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_74 | StmtNode | branch | 0x72420c | 37 |
| expr_75 | ExprNode | None (ram, 0x72423c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_76 | StmtNode | load | 0x724210 | 38 |
| expr_77 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x724210 | 39 |
| expr_79 | ExprNode | (unique, 0x1000012c, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x724210 | 40 |
| expr_81 | ExprNode | (unique, 0x1000013c, 8) (unique, 0x1000012c, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x724210 | 41 |
| expr_83 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000013c, 8), (const, 0x28, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x724214 | 42 |
| expr_85 | ExprNode | (unique, 0x23700, 8) (register, 0x4008, 8), (const, 0x584, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x724218 | 43 |
| expr_87 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x72421c | 44 |
| expr_89 | ExprNode | (register, 0x4040, 8) (unique, 0x1000065e, 8), (const, 0x1, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x72421c | 45 |
| expr_91 | ExprNode | (unique, 0x1000065e, 8) (register, 0x4040, 8) | — | — |
| stmt_92 | StmtNode | store | 0x724220 | 46 |
| expr_93 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000666, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x724220 | 47 |
| expr_95 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x6a, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x724220 | 48 |
| expr_97 | ExprNode | (unique, 0x1000015c, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x724220 | 49 |
| expr_99 | ExprNode | (unique, 0x1000016c, 8) (unique, 0x1000015c, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x724220 | 50 |
| expr_101 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000016c, 8), (const, 0x28, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x724220 | 51 |
| expr_103 | ExprNode | (unique, 0x10000666, 8) (register, 0x4040, 8) | — | — |
| stmt_104 | StmtNode | load | 0x724224 | 52 |
| expr_105 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000066e, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x724224 | 53 |
| expr_107 | ExprNode | (unique, 0x1000066e, 8) (unique, 0x23700, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x724228 | 54 |
| expr_109 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0xfffffffffffffffe, 8) | — | — |
| stmt_110 | StmtNode | store | 0x72422c | 55 |
| expr_111 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000676, 8), (register, 0x4040, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x72422c | 56 |
| expr_113 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x6f, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x72422c | 57 |
| expr_115 | ExprNode | (unique, 0x10000676, 8) (unique, 0x23700, 8) | — | — |
| stmt_116 | StmtNode | store | 0x724230 | 58 |
| expr_117 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000574, 8), (const, 0x0, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x724230 | 59 |
| expr_119 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x72, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x724230 | 60 |
| expr_121 | ExprNode | (unique, 0x10000184, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x724230 | 61 |
| expr_123 | ExprNode | (unique, 0x10000194, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x724230 | 62 |
| expr_125 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000184, 8), (const, 0x68, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x724230 | 63 |
| expr_127 | ExprNode | (unique, 0x10000574, 8) (unique, 0x10000194, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | store | 0x724234 | 64 |
| expr_129 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100005be, 8), (const, 0x0, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x724234 | 65 |
| expr_131 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x76, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x724234 | 66 |
| expr_133 | ExprNode | (unique, 0x100005a6, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x724234 | 67 |
| expr_135 | ExprNode | (unique, 0x100005ae, 8) (unique, 0x100005a6, 8), (const, 0x68, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x724234 | 68 |
| expr_137 | ExprNode | (unique, 0x100005b6, 8) (unique, 0x100005ae, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x724234 | 69 |
| expr_139 | ExprNode | (unique, 0x100005be, 8) (unique, 0x100005b6, 8), (const, 0x4, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x724234 | 70 |
| expr_141 | ExprNode | (unique, 0x100005c6, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x724234 | 71 |
| expr_143 | ExprNode | (unique, 0x100005ce, 8) (unique, 0x100005c6, 8), (const, 0x68, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x724234 | 72 |
| expr_145 | ExprNode | (unique, 0x100005d6, 8) (unique, 0x100005ce, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x724234 | 73 |
| expr_147 | ExprNode | (unique, 0x100005de, 8) (unique, 0x100005d6, 8), (const, 0x8, 8) | — | — |
| stmt_148 | StmtNode | store | 0x724234 | 74 |
| expr_149 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100005de, 8), (const, 0x0, 4) | — | — |
| stmt_150 | StmtNode | branch | 0x724238 | 75 |
| expr_151 | ExprNode | None (ram, 0x7243a0, 1) | — | — |
| stmt_152 | StmtNode | load | 0x72423c | 76 |
| expr_153 | ExprNode | (register, 0x4098, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x72423c | 77 |
| expr_155 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (stack, 0xffff... | — | — |
| stmt_156 | StmtNode | assignment | 0x72423c | 78 |
| expr_157 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (stack, 0xffff... | — | — |
| stmt_158 | StmtNode | assignment | 0x72423c | 79 |
| expr_159 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (stack, 0xffff... | — | — |
| stmt_160 | StmtNode | assignment | 0x72423c | 80 |
| expr_161 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x72423c | 81 |
| expr_163 | ExprNode | (unique, 0x100001dc, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x72423c | 82 |
| expr_165 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001dc, 8), (const, 0x10, 8) | — | — |
| stmt_166 | StmtNode | load | 0x724240 | 83 |
| expr_167 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100001f4, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x724240 | 84 |
| expr_169 | ExprNode | (unique, 0x100001f4, 8) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | load | 0x724248 | 85 |
| expr_171 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x724248 | 86 |
| expr_173 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_174 | StmtNode | call | 0x72424c | 87 |
| expr_175 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4098, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x72424c | 88 |
| expr_177 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0x9d, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x72424c | 89 |
| expr_179 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0x9d, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x72424c | 90 |
| expr_181 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x9d, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x72424c | 91 |
| expr_183 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x9d, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x724250 | 92 |
| expr_185 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x1a7, 4) | — | — |
| stmt_186 | StmtNode | branch | 0x724254 | 93 |
| expr_187 | ExprNode | None (ram, 0x724260, 1), (register, 0x108, 1) | — | — |
| stmt_188 | StmtNode | assignment | 0x724258 | 94 |
| expr_189 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0xca, 4) | — | — |
| stmt_190 | StmtNode | branch | 0x72425c | 95 |
| expr_191 | ExprNode | None (ram, 0x7243a0, 1), (register, 0x108, 1) | — | — |
| stmt_192 | StmtNode | load | 0x724260 | 96 |
| expr_193 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x724260 | 97 |
| expr_195 | ExprNode | (unique, 0x100001fc, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x724260 | 98 |
| expr_197 | ExprNode | (unique, 0x1000020c, 8) (unique, 0x100001fc, 8), (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x724260 | 99 |
| expr_199 | ExprNode | (unique, 0x1000021c, 8) (unique, 0x1000020c, 8), (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x724260 | 100 |
| expr_201 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000021c, 8), (const, 0x18, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x724264 | 101 |
| expr_203 | ExprNode | (unique, 0x10000234, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x724264 | 102 |
| expr_205 | ExprNode | (unique, 0x10000244, 8) (unique, 0x10000234, 8), (const, 0x0, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x724264 | 103 |
| expr_207 | ExprNode | (unique, 0x10000254, 8) (unique, 0x10000244, 8), (const, 0x0, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x724264 | 104 |
| expr_209 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000254, 8), (const, 0x8, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x724268 | 105 |
| expr_211 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x72426c | 106 |
| expr_213 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x724270 | 107 |
| expr_215 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_216 | StmtNode | branch | 0x724274 | 108 |
| expr_217 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_218 | StmtNode | assignment | 0x724274 | 109 |
| expr_219 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000626, 8), (unique, 0x1000062e, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x724274 | 110 |
| expr_221 | ExprNode | (unique, 0x10000626, 8) (unique, 0x23700, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x724274 | 111 |
| expr_223 | ExprNode | (unique, 0x1000062e, 8) (unique, 0x10000636, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x724274 | 112 |
| expr_225 | ExprNode | (unique, 0x10000636, 8) (unique, 0x23700, 8) | — | — |
| stmt_226 | StmtNode | load | 0x724278 | 113 |
| expr_227 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x724278 | 114 |
| expr_229 | ExprNode | (unique, 0x1000027c, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x724278 | 115 |
| expr_231 | ExprNode | (unique, 0x1000028c, 8) (unique, 0x1000027c, 8), (const, 0x0, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x724278 | 116 |
| expr_233 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000028c, 8), (const, 0x8, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x724280 | 117 |
| expr_235 | ExprNode | (unique, 0x100005e6, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x724280 | 118 |
| expr_237 | ExprNode | (unique, 0x100005ee, 8) (unique, 0x100005e6, 8), (const, 0x0, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x724280 | 119 |
| expr_239 | ExprNode | (unique, 0x100005f6, 8) (unique, 0x100005ee, 8), (const, 0x0, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x724280 | 120 |
| expr_241 | ExprNode | (unique, 0x100005fe, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x724280 | 121 |
| expr_243 | ExprNode | (unique, 0x10000606, 8) (unique, 0x100005fe, 8), (const, 0x0, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x724280 | 122 |
| expr_245 | ExprNode | (unique, 0x1000060e, 8) (unique, 0x10000606, 8), (const, 0x4, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x724280 | 123 |
| expr_247 | ExprNode | (register, 0x4040, 8) (register, 0x4044, 4), (register, 0x4040, 4) | — | — |
| stmt_248 | StmtNode | load | 0x724280 | 124 |
| expr_249 | ExprNode | (register, 0x4040, 4) (const, 0x1b1, 4), (unique, 0x100005f6, 8) | — | — |
| stmt_250 | StmtNode | load | 0x724280 | 125 |
| expr_251 | ExprNode | (register, 0x4044, 4) (const, 0x1b1, 4), (unique, 0x1000060e, 8) | — | — |
| stmt_252 | StmtNode | call | 0x724288 | 126 |
| expr_253 | ExprNode | None (ram, 0x32e3c0, 8), (unique, 0x1000063e, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x724288 | 127 |
| expr_255 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0xe4, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x724288 | 128 |
| expr_257 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0xe4, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x724288 | 129 |
| expr_259 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0xe4, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x724288 | 130 |
| expr_261 | ExprNode | (stack, 0xffffffffffffffc0, 8) (register, 0x4040, 8), (const, 0xe4, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x724288 | 131 |
| expr_263 | ExprNode | (stack, 0xffffffffffffffc8, 4) (unique, 0x48f00, 4), (const, 0xe4, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x724288 | 132 |
| expr_265 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xe4, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x724288 | 133 |
| expr_267 | ExprNode | (unique, 0x1000063e, 8) (unique, 0x23700, 8) | — | — |
| stmt_268 | StmtNode | load | 0x72428c | 134 |
| expr_269 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x72428c | 135 |
| expr_271 | ExprNode | (unique, 0x100002ac, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x72428c | 136 |
| expr_273 | ExprNode | (unique, 0x100002bc, 8) (unique, 0x100002ac, 8), (const, 0x0, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x72428c | 137 |
| expr_275 | ExprNode | (unique, 0x100002cc, 8) (unique, 0x100002bc, 8), (const, 0x0, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x72428c | 138 |
| expr_277 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002cc, 8), (const, 0x18, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x724298 | 139 |
| expr_279 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x72429c | 140 |
| expr_281 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_282 | StmtNode | branch | 0x7242a0 | 141 |
| expr_283 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_284 | StmtNode | assignment | 0x7242a0 | 142 |
| expr_285 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000616, 8), (unique, 0x1000061e, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x7242a0 | 143 |
| expr_287 | ExprNode | (unique, 0x10000616, 8) (unique, 0x23700, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x7242a0 | 144 |
| expr_289 | ExprNode | (unique, 0x1000061e, 8) (unique, 0x10000646, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x7242a0 | 145 |
| expr_291 | ExprNode | (unique, 0x10000646, 8) (unique, 0x23700, 8) | — | — |
| stmt_292 | StmtNode | load | 0x7242a4 | 146 |
| expr_293 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x7242a4 | 147 |
| expr_295 | ExprNode | (unique, 0x100002ec, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x7242a4 | 148 |
| expr_297 | ExprNode | (unique, 0x100002fc, 8) (unique, 0x100002ec, 8), (const, 0x0, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x7242a4 | 149 |
| expr_299 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002fc, 8), (const, 0x8, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x7242a8 | 150 |
| expr_301 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0xc0000000, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x7242ac | 151 |
| expr_303 | ExprNode | (register, 0x100, 1) (stack, 0xffffffffffffffc8, 4), (register, 0x5000, 4) | — | — |
| stmt_304 | StmtNode | branch | 0x7242b0 | 152 |
| expr_305 | ExprNode | None (ram, 0x724310, 1), (register, 0x100, 1) | — | — |
| stmt_306 | StmtNode | load | 0x7242c0 | 153 |
| expr_307 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x7242c0 | 154 |
| expr_309 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_310 | StmtNode | load | 0x7242cc | 155 |
| expr_311 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x7242cc | 156 |
| expr_313 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x7242d8 | 157 |
| expr_315 | ExprNode | (unique, 0x176400, 4) (ram, 0xcdc580, 4), (const, 0x3b449ba6, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x7242d8 | 158 |
| expr_317 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_318 | StmtNode | store | 0x7242dc | 159 |
| expr_319 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x7242dc | 160 |
| expr_321 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x13e, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x7242dc | 161 |
| expr_323 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x1c, 8) | — | — |
| stmt_324 | StmtNode | call | 0x7242e0 | 162 |
| expr_325 | ExprNode | (register, 0x4000, 1) (ram, 0x31ee60, 8), (unique, 0x48f00, 4), (register, 0x... | — | — |
| stmt_326 | StmtNode | assignment | 0x7242e0 | 163 |
| expr_327 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0x140, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x7242e0 | 164 |
| expr_329 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0x140, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x7242e0 | 165 |
| expr_331 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x140, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x7242e0 | 166 |
| expr_333 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0x140, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x7242e0 | 167 |
| expr_335 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x140, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x7242e0 | 168 |
| expr_337 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x140, 4) | — | — |
| stmt_338 | StmtNode | branch | 0x7242e4 | 169 |
| expr_339 | ExprNode | None (ram, 0x724310, 1), (register, 0x4000, 1) | — | — |
| stmt_340 | StmtNode | load | 0x7242ec | 170 |
| expr_341 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x7242ec | 171 |
| expr_343 | ExprNode | (unique, 0x1000032c, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x7242ec | 172 |
| expr_345 | ExprNode | (unique, 0x1000033c, 8) (unique, 0x1000032c, 8), (const, 0x0, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x7242ec | 173 |
| expr_347 | ExprNode | (unique, 0x1000034c, 8) (unique, 0x1000033c, 8), (const, 0x0, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x7242ec | 174 |
| expr_349 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000034c, 8), (const, 0x18, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x7242f4 | 175 |
| expr_351 | ExprNode | (unique, 0x31600, 1) (register, 0x4058, 8), (const, 0x0, 8) | — | — |
| stmt_352 | StmtNode | branch | 0x7242f4 | 176 |
| expr_353 | ExprNode | None (ram, 0x724354, 1), (unique, 0x31600, 1) | — | — |
| stmt_354 | StmtNode | store | 0x7242f8 | 177 |
| expr_355 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffffb0, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x7242f8 | 178 |
| expr_357 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x156, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x7242f8 | 179 |
| expr_359 | ExprNode | (unique, 0xc000, 8) (register, 0x4058, 8), (const, 0x30, 8) | — | — |
| stmt_360 | StmtNode | load | 0x7242fc | 180 |
| expr_361 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x7242fc | 181 |
| expr_363 | ExprNode | (unique, 0x1000036c, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x7242fc | 182 |
| expr_365 | ExprNode | (unique, 0x1000037c, 8) (unique, 0x1000036c, 8), (const, 0x0, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x7242fc | 183 |
| expr_367 | ExprNode | (unique, 0x1000038c, 8) (unique, 0x1000037c, 8), (const, 0x0, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x7242fc | 184 |
| expr_369 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000038c, 8), (const, 0x18, 8) | — | — |
| stmt_370 | StmtNode | store | 0x724300 | 185 |
| expr_371 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffffb4, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x724300 | 186 |
| expr_373 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x15a, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x724300 | 187 |
| expr_375 | ExprNode | (unique, 0xc000, 8) (register, 0x4050, 8), (const, 0x34, 8) | — | — |
| stmt_376 | StmtNode | load | 0x724304 | 188 |
| expr_377 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x724304 | 189 |
| expr_379 | ExprNode | (unique, 0x100003ac, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x724304 | 190 |
| expr_381 | ExprNode | (unique, 0x100003bc, 8) (unique, 0x100003ac, 8), (const, 0x0, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x724304 | 191 |
| expr_383 | ExprNode | (unique, 0x100003cc, 8) (unique, 0x100003bc, 8), (const, 0x0, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x724304 | 192 |
| expr_385 | ExprNode | (unique, 0xc200, 8) (unique, 0x100003cc, 8), (const, 0x18, 8) | — | — |
| stmt_386 | StmtNode | store | 0x724308 | 193 |
| expr_387 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffffb8, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x724308 | 194 |
| expr_389 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x15e, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x724308 | 195 |
| expr_391 | ExprNode | (unique, 0xc000, 8) (register, 0x4048, 8), (const, 0x38, 8) | — | — |
| stmt_392 | StmtNode | branch | 0x72430c | 196 |
| expr_393 | ExprNode | None (ram, 0x72435c, 1) | — | — |
| stmt_394 | StmtNode | load | 0x724310 | 197 |
| expr_395 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x724310 | 198 |
| expr_397 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (stack, 0xffff... | — | — |
| stmt_398 | StmtNode | assignment | 0x724310 | 199 |
| expr_399 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (stack, 0xffff... | — | — |
| stmt_400 | StmtNode | assignment | 0x724310 | 200 |
| expr_401 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x724310 | 201 |
| expr_403 | ExprNode | (unique, 0x100003ec, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x724310 | 202 |
| expr_405 | ExprNode | (unique, 0xc200, 8) (unique, 0x100003ec, 8), (const, 0x10, 8) | — | — |
| stmt_406 | StmtNode | load | 0x724320 | 203 |
| expr_407 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000404, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x724320 | 204 |
| expr_409 | ExprNode | (unique, 0x10000404, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_410 | StmtNode | load | 0x724324 | 205 |
| expr_411 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x724324 | 206 |
| expr_413 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | — | — |
| stmt_414 | StmtNode | call | 0x724328 | 207 |
| expr_415 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_416 | StmtNode | assignment | 0x724328 | 208 |
| expr_417 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0x1a1, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x724328 | 209 |
| expr_419 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x1a1, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x724328 | 210 |
| expr_421 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x1a1, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x72432c | 211 |
| expr_423 | ExprNode | (unique, 0x30a00, 4) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x72432c | 212 |
| expr_425 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_426 | StmtNode | branch | 0x72432c | 213 |
| expr_427 | ExprNode | None (ram, 0x7243a0, 1), (unique, 0x30c00, 1) | — | — |
| stmt_428 | StmtNode | call | 0x724334 | 214 |
| expr_429 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x10, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x724334 | 215 |
| expr_431 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0x1a9, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x724334 | 216 |
| expr_433 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x1a9, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x724334 | 217 |
| expr_435 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x1a9, 4) | — | — |
| stmt_436 | StmtNode | call | 0x72433c | 218 |
| expr_437 | ExprNode | None (ram, 0x32b7f0, 8), (unique, 0x1000064e, 8) | — | — |
| stmt_438 | StmtNode | assignment | 0x72433c | 219 |
| expr_439 | ExprNode | (stack, 0xffffffffffffffc0, 8) (stack, 0xffffffffffffffc0, 8), (const, 0x1ac, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x72433c | 220 |
| expr_441 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x1ac, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x72433c | 221 |
| expr_443 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x1ac, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x72433c | 222 |
| expr_445 | ExprNode | (unique, 0x1000064e, 8) (register, 0x4000, 8) | — | — |
| stmt_446 | StmtNode | store | 0x72434c | 223 |
| expr_447 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000040c, 8), (unique, 0x10000656, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x72434c | 224 |
| expr_449 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x1b8, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x72434c | 225 |
| expr_451 | ExprNode | (unique, 0x1000008c, 8) (const, 0x0, 8), (const, 0x932830, 8) | — | — |
| stmt_452 | StmtNode | assignment | 0x72434c | 226 |
| expr_453 | ExprNode | (unique, 0x1000040c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_454 | StmtNode | assignment | 0x72434c | 227 |
| expr_455 | ExprNode | (unique, 0x10000656, 8) (unique, 0x1000008c, 8) | — | — |
| stmt_456 | StmtNode | branch | 0x724350 | 228 |
| expr_457 | ExprNode | None (ram, 0x7243a0, 1) | — | — |
| stmt_458 | StmtNode | store | 0x724354 | 229 |
| expr_459 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000059e, 8), (stack, 0xffffffffffffffb0, 4) | — | — |
| stmt_460 | StmtNode | store | 0x724354 | 230 |
| expr_461 | ExprNode | None (const, 0x1b1, 4), (unique, 0x73e00, 8), (stack, 0xffffffffffffffb4, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x724354 | 231 |
| expr_463 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x191, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x724354 | 232 |
| expr_465 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x193, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x724354 | 233 |
| expr_467 | ExprNode | (unique, 0x10000414, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_468 | StmtNode | assignment | 0x724354 | 234 |
| expr_469 | ExprNode | (unique, 0x10000424, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_470 | StmtNode | assignment | 0x724354 | 235 |
| expr_471 | ExprNode | (unique, 0x1000042c, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_472 | StmtNode | assignment | 0x724354 | 236 |
| expr_473 | ExprNode | (unique, 0x1000043c, 8) (unique, 0x10000414, 8), (const, 0x0, 8) | — | — |
| stmt_474 | StmtNode | assignment | 0x724354 | 237 |
| expr_475 | ExprNode | (unique, 0x1000044c, 8) (unique, 0x1000042c, 8), (const, 0x0, 8) | — | — |
| stmt_476 | StmtNode | assignment | 0x724354 | 238 |
| expr_477 | ExprNode | (unique, 0x1000045c, 8) (unique, 0x1000043c, 8), (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7241ac | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 1 | 0x7241c4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 2 | 0x7241c4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 3 | 0x7241cc | (unique, 0x30c00, 1) = int_equal((unique, 0x1000007d, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000007d, 1), (const, 0x0, 1) | inferred |
| 4 | 0x7241cc | if ((unique, 0x30c00, 1)) goto (ram, 0x72423c, 1) |  | (ram, 0x72423c, 1), (unique, 0x30c00, 1) | inferred |
| 5 | 0x7241cc | (unique, 0x1000007d, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x1000007d, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 6 | 0x7241d0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 7 | 0x7241d0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 8 | 0x7241d4 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 9 | 0x7241d4 | if ((unique, 0x31600, 1)) goto (ram, 0x7241f0, 1) |  | (ram, 0x7241f0, 1), (unique, 0x31600, 1) | inferred |
| 10 | 0x7241d8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 11 | 0x7241d8 | (unique, 0x100000ac, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000ac, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 12 | 0x7241d8 | (unique, 0x100000bc, 8) = ptrsub((unique, 0x100000ac, 8), (const, 0x0, 8)) | (unique, 0x100000bc, 8) | (unique, 0x100000ac, 8), (const, 0x0, 8) | inferred |
| 13 | 0x7241d8 | (unique, 0x100000cc, 8) = ptrsub((unique, 0x100000bc, 8), (const, 0x4c0, 8)) | (unique, 0x100000cc, 8) | (unique, 0x100000bc, 8), (const, 0x4c0, 8) | inferred |
| 14 | 0x7241d8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000cc, 8), (const, 0x2a, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000cc, 8), (const, 0x2a, 8) | inferred |
| 15 | 0x7241dc | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x3a, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x3a, 1) | inferred |
| 16 | 0x7241e0 | if ((register, 0x108, 1)) goto (ram, 0x7241f0, 1) |  | (ram, 0x7241f0, 1), (register, 0x108, 1) | inferred |
| 17 | 0x7241e4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 18 | 0x7241e4 | (unique, 0x100000e4, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100000e4, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 19 | 0x7241e4 | (unique, 0x100000f4, 8) = ptrsub((unique, 0x100000e4, 8), (const, 0x0, 8)) | (unique, 0x100000f4, 8) | (unique, 0x100000e4, 8), (const, 0x0, 8) | inferred |
| 20 | 0x7241e4 | (unique, 0xc000, 8) = ptrsub((unique, 0x100000f4, 8), (const, 0x634, 8)) | (unique, 0xc000, 8) | (unique, 0x100000f4, 8), (const, 0x634, 8) | inferred |
| 21 | 0x7241ec | (unique, 0x2800, 1) = float_less((const, 0x0, 4), (register, 0x5000, 4)) | (unique, 0x2800, 1) | (const, 0x0, 4), (register, 0x5000, 4) | inferred |
| 22 | 0x7241ec | if ((unique, 0x2800, 1)) goto (ram, 0x72423c, 1) |  | (ram, 0x72423c, 1), (unique, 0x2800, 1) | inferred |
| 23 | 0x7241f0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 24 | 0x7241f0 | (unique, 0x1000010c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000010c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 25 | 0x7241f0 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000010c, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x1000010c, 8), (const, 0x10, 8) | inferred |
| 26 | 0x724200 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000124, 8) | exact |
| 27 | 0x724200 | (unique, 0x10000124, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000124, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 28 | 0x724204 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 29 | 0x724204 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 30 | 0x724208 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0x1, 8), (const, 0x0, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8)... | inferred |
| 31 | 0x724208 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x58, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x58, 4) | inferred |
| 32 | 0x724208 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x58, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x58, 4) | inferred |
| 33 | 0x724208 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x58, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x58, 4) | inferred |
| 34 | 0x724208 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x58, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x58, 4) | inferred |
| 35 | 0x72420c | (unique, 0x30a00, 4) = int_and((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 36 | 0x72420c | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 37 | 0x72420c | if ((unique, 0x30c00, 1)) goto (ram, 0x72423c, 1) |  | (ram, 0x72423c, 1), (unique, 0x30c00, 1) | inferred |
| 38 | 0x724210 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 39 | 0x724210 | (unique, 0x1000012c, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000012c, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 40 | 0x724210 | (unique, 0x1000013c, 8) = ptrsub((unique, 0x1000012c, 8), (const, 0x0, 8)) | (unique, 0x1000013c, 8) | (unique, 0x1000012c, 8), (const, 0x0, 8) | inferred |
| 41 | 0x724210 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000013c, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (unique, 0x1000013c, 8), (const, 0x28, 8) | inferred |
| 42 | 0x724214 | (unique, 0x23700, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 43 | 0x724218 | (register, 0x4098, 8) = copy((const, 0x0, 8)) | (register, 0x4098, 8) | (const, 0x0, 8) | inferred |
| 44 | 0x72421c | (register, 0x4040, 8) = int_or((unique, 0x1000065e, 8), (const, 0x1, 8)) | (register, 0x4040, 8) | (unique, 0x1000065e, 8), (const, 0x1, 8) | inferred |
| 45 | 0x72421c | (unique, 0x1000065e, 8) = cast((register, 0x4040, 8)) | (unique, 0x1000065e, 8) | (register, 0x4040, 8) | inferred |
| 46 | 0x724220 | *((unique, 0xc200, 8)) = (unique, 0x10000666, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000666, 8) | exact |
| 47 | 0x724220 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x6a, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x6a, 4) | inferred |
| 48 | 0x724220 | (unique, 0x1000015c, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000015c, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 49 | 0x724220 | (unique, 0x1000016c, 8) = ptrsub((unique, 0x1000015c, 8), (const, 0x0, 8)) | (unique, 0x1000016c, 8) | (unique, 0x1000015c, 8), (const, 0x0, 8) | inferred |
| 50 | 0x724220 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000016c, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (unique, 0x1000016c, 8), (const, 0x28, 8) | inferred |
| 51 | 0x724220 | (unique, 0x10000666, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000666, 8) | (register, 0x4040, 8) | inferred |
| 52 | 0x724224 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000066e, 8) | exact |
| 53 | 0x724224 | (unique, 0x1000066e, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000066e, 8) | (unique, 0x23700, 8) | inferred |
| 54 | 0x724228 | (register, 0x4040, 8) = int_and((register, 0x4040, 8), (const, 0xfffffffffffffffe, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0xfffffffffffffffe, 8) | inferred |
| 55 | 0x72422c | *((unique, 0x10000676, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0x10000676, 8), (register, 0x4040, 8) | exact |
| 56 | 0x72422c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x6f, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x6f, 4) | inferred |
| 57 | 0x72422c | (unique, 0x10000676, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000676, 8) | (unique, 0x23700, 8) | inferred |
| 58 | 0x724230 | *((unique, 0x10000574, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000574, 8), (const, 0x0, 4) | exact |
| 59 | 0x724230 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x72, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x72, 4) | inferred |
| 60 | 0x724230 | (unique, 0x10000184, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000184, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 61 | 0x724230 | (unique, 0x10000194, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000194, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 62 | 0x724230 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000184, 8), (const, 0x68, 8)) | (unique, 0xc000, 8) | (unique, 0x10000184, 8), (const, 0x68, 8) | inferred |
| 63 | 0x724230 | (unique, 0x10000574, 8) = ptrsub((unique, 0x10000194, 8), (const, 0x0, 8)) | (unique, 0x10000574, 8) | (unique, 0x10000194, 8), (const, 0x0, 8) | inferred |
| 64 | 0x724234 | *((unique, 0x100005be, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100005be, 8), (const, 0x0, 4) | exact |
| 65 | 0x724234 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x76, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x76, 4) | inferred |
| 66 | 0x724234 | (unique, 0x100005a6, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100005a6, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 67 | 0x724234 | (unique, 0x100005ae, 8) = ptrsub((unique, 0x100005a6, 8), (const, 0x68, 8)) | (unique, 0x100005ae, 8) | (unique, 0x100005a6, 8), (const, 0x68, 8) | inferred |
| 68 | 0x724234 | (unique, 0x100005b6, 8) = ptrsub((unique, 0x100005ae, 8), (const, 0x0, 8)) | (unique, 0x100005b6, 8) | (unique, 0x100005ae, 8), (const, 0x0, 8) | inferred |
| 69 | 0x724234 | (unique, 0x100005be, 8) = ptrsub((unique, 0x100005b6, 8), (const, 0x4, 8)) | (unique, 0x100005be, 8) | (unique, 0x100005b6, 8), (const, 0x4, 8) | inferred |
| 70 | 0x724234 | (unique, 0x100005c6, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100005c6, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 71 | 0x724234 | (unique, 0x100005ce, 8) = ptrsub((unique, 0x100005c6, 8), (const, 0x68, 8)) | (unique, 0x100005ce, 8) | (unique, 0x100005c6, 8), (const, 0x68, 8) | inferred |
| 72 | 0x724234 | (unique, 0x100005d6, 8) = ptrsub((unique, 0x100005ce, 8), (const, 0x0, 8)) | (unique, 0x100005d6, 8) | (unique, 0x100005ce, 8), (const, 0x0, 8) | inferred |
| 73 | 0x724234 | (unique, 0x100005de, 8) = ptrsub((unique, 0x100005d6, 8), (const, 0x8, 8)) | (unique, 0x100005de, 8) | (unique, 0x100005d6, 8), (const, 0x8, 8) | inferred |
| 74 | 0x724234 | *((unique, 0x100005de, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100005de, 8), (const, 0x0, 4) | exact |
| 75 | 0x724238 | branch((ram, 0x7243a0, 1)) |  | (ram, 0x7243a0, 1) | inferred |
| 76 | 0x72423c | (register, 0x4098, 8) = *((const, 0x1b1, 4)) | (register, 0x4098, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 77 | 0x72423c | (stack, 0xffffffffffffffb0, 4) = phi((stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4), (st... | inferred |
| 78 | 0x72423c | (stack, 0xffffffffffffffb4, 4) = phi((stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4), (st... | inferred |
| 79 | 0x72423c | (stack, 0xffffffffffffffb8, 4) = phi((stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4), (st... | inferred |
| 80 | 0x72423c | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 81 | 0x72423c | (unique, 0x100001dc, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001dc, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 82 | 0x72423c | (unique, 0xc200, 8) = ptrsub((unique, 0x100001dc, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x100001dc, 8), (const, 0x10, 8) | inferred |
| 83 | 0x724240 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100001f4, 8) | exact |
| 84 | 0x724240 | (unique, 0x100001f4, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x100001f4, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 85 | 0x724248 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 86 | 0x724248 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 87 | 0x72424c | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4098, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4098, 8) | inferred |
| 88 | 0x72424c | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x9d, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x9d, 4) | inferred |
| 89 | 0x72424c | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x9d, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x9d, 4) | inferred |
| 90 | 0x72424c | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x9d, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x9d, 4) | inferred |
| 91 | 0x72424c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x9d, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x9d, 4) | inferred |
| 92 | 0x724250 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x1a7, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x1a7, 4) | inferred |
| 93 | 0x724254 | if ((register, 0x108, 1)) goto (ram, 0x724260, 1) |  | (ram, 0x724260, 1), (register, 0x108, 1) | inferred |
| 94 | 0x724258 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0xca, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xca, 4) | inferred |
| 95 | 0x72425c | if ((register, 0x108, 1)) goto (ram, 0x7243a0, 1) |  | (ram, 0x7243a0, 1), (register, 0x108, 1) | inferred |
| 96 | 0x724260 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 97 | 0x724260 | (unique, 0x100001fc, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100001fc, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 98 | 0x724260 | (unique, 0x1000020c, 8) = ptrsub((unique, 0x100001fc, 8), (const, 0x0, 8)) | (unique, 0x1000020c, 8) | (unique, 0x100001fc, 8), (const, 0x0, 8) | inferred |
| 99 | 0x724260 | (unique, 0x1000021c, 8) = ptrsub((unique, 0x1000020c, 8), (const, 0x0, 8)) | (unique, 0x1000021c, 8) | (unique, 0x1000020c, 8), (const, 0x0, 8) | inferred |
| 100 | 0x724260 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000021c, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000021c, 8), (const, 0x18, 8) | inferred |
| 101 | 0x724264 | (unique, 0x10000234, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000234, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 102 | 0x724264 | (unique, 0x10000244, 8) = ptrsub((unique, 0x10000234, 8), (const, 0x0, 8)) | (unique, 0x10000244, 8) | (unique, 0x10000234, 8), (const, 0x0, 8) | inferred |
| 103 | 0x724264 | (unique, 0x10000254, 8) = ptrsub((unique, 0x10000244, 8), (const, 0x0, 8)) | (unique, 0x10000254, 8) | (unique, 0x10000244, 8), (const, 0x0, 8) | inferred |
| 104 | 0x724264 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000254, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000254, 8), (const, 0x8, 8) | inferred |
| 105 | 0x724268 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 106 | 0x72426c | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 107 | 0x724270 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 108 | 0x724274 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 109 | 0x724274 | (unique, 0x3b500, 8) = phi((unique, 0x10000626, 8), (unique, 0x1000062e, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000626, 8), (unique, 0x1000062e, 8) | inferred |
| 110 | 0x724274 | (unique, 0x10000626, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000626, 8) | (unique, 0x23700, 8) | inferred |
| 111 | 0x724274 | (unique, 0x1000062e, 8) = copy((unique, 0x10000636, 8)) | (unique, 0x1000062e, 8) | (unique, 0x10000636, 8) | inferred |
| 112 | 0x724274 | (unique, 0x10000636, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000636, 8) | (unique, 0x23700, 8) | inferred |
| 113 | 0x724278 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 114 | 0x724278 | (unique, 0x1000027c, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000027c, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 115 | 0x724278 | (unique, 0x1000028c, 8) = ptrsub((unique, 0x1000027c, 8), (const, 0x0, 8)) | (unique, 0x1000028c, 8) | (unique, 0x1000027c, 8), (const, 0x0, 8) | inferred |
| 116 | 0x724278 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000028c, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000028c, 8), (const, 0x8, 8) | inferred |
| 117 | 0x724280 | (unique, 0x100005e6, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100005e6, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 118 | 0x724280 | (unique, 0x100005ee, 8) = ptrsub((unique, 0x100005e6, 8), (const, 0x0, 8)) | (unique, 0x100005ee, 8) | (unique, 0x100005e6, 8), (const, 0x0, 8) | inferred |
| 119 | 0x724280 | (unique, 0x100005f6, 8) = ptrsub((unique, 0x100005ee, 8), (const, 0x0, 8)) | (unique, 0x100005f6, 8) | (unique, 0x100005ee, 8), (const, 0x0, 8) | inferred |
| 120 | 0x724280 | (unique, 0x100005fe, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100005fe, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 121 | 0x724280 | (unique, 0x10000606, 8) = ptrsub((unique, 0x100005fe, 8), (const, 0x0, 8)) | (unique, 0x10000606, 8) | (unique, 0x100005fe, 8), (const, 0x0, 8) | inferred |
| 122 | 0x724280 | (unique, 0x1000060e, 8) = ptrsub((unique, 0x10000606, 8), (const, 0x4, 8)) | (unique, 0x1000060e, 8) | (unique, 0x10000606, 8), (const, 0x4, 8) | inferred |
| 123 | 0x724280 | (register, 0x4040, 8) = piece((register, 0x4044, 4), (register, 0x4040, 4)) | (register, 0x4040, 8) | (register, 0x4044, 4), (register, 0x4040, 4) | inferred |
| 124 | 0x724280 | (register, 0x4040, 4) = *((const, 0x1b1, 4)) | (register, 0x4040, 4) | (const, 0x1b1, 4), (unique, 0x100005f6, 8) | exact |
| 125 | 0x724280 | (register, 0x4044, 4) = *((const, 0x1b1, 4)) | (register, 0x4044, 4) | (const, 0x1b1, 4), (unique, 0x1000060e, 8) | exact |
| 126 | 0x724288 | (ram, 0x32e3c0, 8)((unique, 0x1000063e, 8)) |  | (ram, 0x32e3c0, 8), (unique, 0x1000063e, 8) | inferred |
| 127 | 0x724288 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0xe4, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0xe4, 4) | inferred |
| 128 | 0x724288 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0xe4, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0xe4, 4) | inferred |
| 129 | 0x724288 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0xe4, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0xe4, 4) | inferred |
| 130 | 0x724288 | (stack, 0xffffffffffffffc0, 8) = indirect((register, 0x4040, 8), (const, 0xe4, 4)) | (stack, 0xffffffffffffffc0, 8) | (register, 0x4040, 8), (const, 0xe4, 4) | inferred |
| 131 | 0x724288 | (stack, 0xffffffffffffffc8, 4) = indirect((unique, 0x48f00, 4), (const, 0xe4, 4)) | (stack, 0xffffffffffffffc8, 4) | (unique, 0x48f00, 4), (const, 0xe4, 4) | inferred |
| 132 | 0x724288 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xe4, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xe4, 4) | inferred |
| 133 | 0x724288 | (unique, 0x1000063e, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000063e, 8) | (unique, 0x23700, 8) | inferred |
| 134 | 0x72428c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 135 | 0x72428c | (unique, 0x100002ac, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100002ac, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 136 | 0x72428c | (unique, 0x100002bc, 8) = ptrsub((unique, 0x100002ac, 8), (const, 0x0, 8)) | (unique, 0x100002bc, 8) | (unique, 0x100002ac, 8), (const, 0x0, 8) | inferred |
| 137 | 0x72428c | (unique, 0x100002cc, 8) = ptrsub((unique, 0x100002bc, 8), (const, 0x0, 8)) | (unique, 0x100002cc, 8) | (unique, 0x100002bc, 8), (const, 0x0, 8) | inferred |
| 138 | 0x72428c | (unique, 0xc200, 8) = ptrsub((unique, 0x100002cc, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100002cc, 8), (const, 0x18, 8) | inferred |
| 139 | 0x724298 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 140 | 0x72429c | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 141 | 0x7242a0 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 142 | 0x7242a0 | (unique, 0x3b500, 8) = phi((unique, 0x10000616, 8), (unique, 0x1000061e, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000616, 8), (unique, 0x1000061e, 8) | inferred |
| 143 | 0x7242a0 | (unique, 0x10000616, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000616, 8) | (unique, 0x23700, 8) | inferred |
| 144 | 0x7242a0 | (unique, 0x1000061e, 8) = copy((unique, 0x10000646, 8)) | (unique, 0x1000061e, 8) | (unique, 0x10000646, 8) | inferred |
| 145 | 0x7242a0 | (unique, 0x10000646, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000646, 8) | (unique, 0x23700, 8) | inferred |
| 146 | 0x7242a4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 147 | 0x7242a4 | (unique, 0x100002ec, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100002ec, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 148 | 0x7242a4 | (unique, 0x100002fc, 8) = ptrsub((unique, 0x100002ec, 8), (const, 0x0, 8)) | (unique, 0x100002fc, 8) | (unique, 0x100002ec, 8), (const, 0x0, 8) | inferred |
| 149 | 0x7242a4 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002fc, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100002fc, 8), (const, 0x8, 8) | inferred |
| 150 | 0x7242a8 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0xc0000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0xc0000000, 4) | inferred |
| 151 | 0x7242ac | (register, 0x100, 1) = float_lessequal((stack, 0xffffffffffffffc8, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (stack, 0xffffffffffffffc8, 4), (register, 0x5000, 4) | inferred |
| 152 | 0x7242b0 | if ((register, 0x100, 1)) goto (ram, 0x724310, 1) |  | (ram, 0x724310, 1), (register, 0x100, 1) | inferred |
| 153 | 0x7242c0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 154 | 0x7242c0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 155 | 0x7242cc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 156 | 0x7242cc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 157 | 0x7242d8 | (unique, 0x176400, 4) = float_mult((ram, 0xcdc580, 4), (const, 0x3b449ba6, 4)) | (unique, 0x176400, 4) | (ram, 0xcdc580, 4), (const, 0x3b449ba6, 4) | inferred |
| 158 | 0x7242d8 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 159 | 0x7242dc | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 160 | 0x7242dc | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x13e, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x13e, 4) | inferred |
| 161 | 0x7242dc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x1c, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x1c, 8) | inferred |
| 162 | 0x7242e0 | (register, 0x4000, 1) = (ram, 0x31ee60, 8)((unique, 0x48f00, 4), (register, 0x5000, 4), (register, 0x8, 8), (const, 0x0, 8)) | (register, 0x4000, 1) | (ram, 0x31ee60, 8), (unique, 0x48f00, 4), (register, 0x5000, 4), (r... | inferred |
| 163 | 0x7242e0 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x140, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x140, 4) | inferred |
| 164 | 0x7242e0 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x140, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x140, 4) | inferred |
| 165 | 0x7242e0 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x140, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x140, 4) | inferred |
| 166 | 0x7242e0 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x140, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x140, 4) | inferred |
| 167 | 0x7242e0 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x140, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x140, 4) | inferred |
| 168 | 0x7242e0 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x140, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x140, 4) | inferred |
| 169 | 0x7242e4 | if ((register, 0x4000, 1)) goto (ram, 0x724310, 1) |  | (ram, 0x724310, 1), (register, 0x4000, 1) | inferred |
| 170 | 0x7242ec | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 171 | 0x7242ec | (unique, 0x1000032c, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000032c, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 172 | 0x7242ec | (unique, 0x1000033c, 8) = ptrsub((unique, 0x1000032c, 8), (const, 0x0, 8)) | (unique, 0x1000033c, 8) | (unique, 0x1000032c, 8), (const, 0x0, 8) | inferred |
| 173 | 0x7242ec | (unique, 0x1000034c, 8) = ptrsub((unique, 0x1000033c, 8), (const, 0x0, 8)) | (unique, 0x1000034c, 8) | (unique, 0x1000033c, 8), (const, 0x0, 8) | inferred |
| 174 | 0x7242ec | (unique, 0xc200, 8) = ptrsub((unique, 0x1000034c, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000034c, 8), (const, 0x18, 8) | inferred |
| 175 | 0x7242f4 | (unique, 0x31600, 1) = int_equal((register, 0x4058, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4058, 8), (const, 0x0, 8) | inferred |
| 176 | 0x7242f4 | if ((unique, 0x31600, 1)) goto (ram, 0x724354, 1) |  | (ram, 0x724354, 1), (unique, 0x31600, 1) | inferred |
| 177 | 0x7242f8 | *((unique, 0xc000, 8)) = (stack, 0xffffffffffffffb0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffffb0, 4) | exact |
| 178 | 0x7242f8 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x156, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x156, 4) | inferred |
| 179 | 0x7242f8 | (unique, 0xc000, 8) = ptrsub((register, 0x4058, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4058, 8), (const, 0x30, 8) | inferred |
| 180 | 0x7242fc | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 181 | 0x7242fc | (unique, 0x1000036c, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000036c, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 182 | 0x7242fc | (unique, 0x1000037c, 8) = ptrsub((unique, 0x1000036c, 8), (const, 0x0, 8)) | (unique, 0x1000037c, 8) | (unique, 0x1000036c, 8), (const, 0x0, 8) | inferred |
| 183 | 0x7242fc | (unique, 0x1000038c, 8) = ptrsub((unique, 0x1000037c, 8), (const, 0x0, 8)) | (unique, 0x1000038c, 8) | (unique, 0x1000037c, 8), (const, 0x0, 8) | inferred |
| 184 | 0x7242fc | (unique, 0xc200, 8) = ptrsub((unique, 0x1000038c, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000038c, 8), (const, 0x18, 8) | inferred |
| 185 | 0x724300 | *((unique, 0xc000, 8)) = (stack, 0xffffffffffffffb4, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffffb4, 4) | exact |
| 186 | 0x724300 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x15a, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x15a, 4) | inferred |
| 187 | 0x724300 | (unique, 0xc000, 8) = ptrsub((register, 0x4050, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4050, 8), (const, 0x34, 8) | inferred |
| 188 | 0x724304 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 189 | 0x724304 | (unique, 0x100003ac, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100003ac, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 190 | 0x724304 | (unique, 0x100003bc, 8) = ptrsub((unique, 0x100003ac, 8), (const, 0x0, 8)) | (unique, 0x100003bc, 8) | (unique, 0x100003ac, 8), (const, 0x0, 8) | inferred |
| 191 | 0x724304 | (unique, 0x100003cc, 8) = ptrsub((unique, 0x100003bc, 8), (const, 0x0, 8)) | (unique, 0x100003cc, 8) | (unique, 0x100003bc, 8), (const, 0x0, 8) | inferred |
| 192 | 0x724304 | (unique, 0xc200, 8) = ptrsub((unique, 0x100003cc, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100003cc, 8), (const, 0x18, 8) | inferred |
| 193 | 0x724308 | *((unique, 0xc000, 8)) = (stack, 0xffffffffffffffb8, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffffb8, 4) | exact |
| 194 | 0x724308 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x15e, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x15e, 4) | inferred |
| 195 | 0x724308 | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x38, 8) | inferred |
| 196 | 0x72430c | branch((ram, 0x72435c, 1)) |  | (ram, 0x72435c, 1) | inferred |
| 197 | 0x724310 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 198 | 0x724310 | (stack, 0xffffffffffffffc0, 8) = phi((stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (stack, 0xffffffffffffffc0, 8) | inferred |
| 199 | 0x724310 | (stack, 0xffffffffffffffc8, 4) = phi((stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4) | inferred |
| 200 | 0x724310 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 201 | 0x724310 | (unique, 0x100003ec, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003ec, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 202 | 0x724310 | (unique, 0xc200, 8) = ptrsub((unique, 0x100003ec, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x100003ec, 8), (const, 0x10, 8) | inferred |
| 203 | 0x724320 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000404, 8) | exact |
| 204 | 0x724320 | (unique, 0x10000404, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000404, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 205 | 0x724324 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 206 | 0x724324 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 207 | 0x724328 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0x1, 8), (const, 0x0, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8)... | inferred |
| 208 | 0x724328 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x1a1, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x1a1, 4) | inferred |
| 209 | 0x724328 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x1a1, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x1a1, 4) | inferred |
| 210 | 0x724328 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x1a1, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x1a1, 4) | inferred |
| 211 | 0x72432c | (unique, 0x30a00, 4) = int_and((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 212 | 0x72432c | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 213 | 0x72432c | if ((unique, 0x30c00, 1)) goto (ram, 0x7243a0, 1) |  | (ram, 0x7243a0, 1), (unique, 0x30c00, 1) | inferred |
| 214 | 0x724334 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x10, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x10, 8) | inferred |
| 215 | 0x724334 | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x1a9, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x1a9, 4) | inferred |
| 216 | 0x724334 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x1a9, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x1a9, 4) | inferred |
| 217 | 0x724334 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x1a9, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x1a9, 4) | inferred |
| 218 | 0x72433c | (ram, 0x32b7f0, 8)((unique, 0x1000064e, 8)) |  | (ram, 0x32b7f0, 8), (unique, 0x1000064e, 8) | inferred |
| 219 | 0x72433c | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x1ac, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x1ac, 4) | inferred |
| 220 | 0x72433c | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x1ac, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x1ac, 4) | inferred |
| 221 | 0x72433c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x1ac, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x1ac, 4) | inferred |
| 222 | 0x72433c | (unique, 0x1000064e, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000064e, 8) | (register, 0x4000, 8) | inferred |
| 223 | 0x72434c | *((unique, 0x1000040c, 8)) = (unique, 0x10000656, 8) |  | (const, 0x1b1, 4), (unique, 0x1000040c, 8), (unique, 0x10000656, 8) | exact |
| 224 | 0x72434c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x1b8, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x1b8, 4) | inferred |
| 225 | 0x72434c | (unique, 0x1000008c, 8) = ptrsub((const, 0x0, 8), (const, 0x932830, 8)) | (unique, 0x1000008c, 8) | (const, 0x0, 8), (const, 0x932830, 8) | inferred |
| 226 | 0x72434c | (unique, 0x1000040c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000040c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 227 | 0x72434c | (unique, 0x10000656, 8) = cast((unique, 0x1000008c, 8)) | (unique, 0x10000656, 8) | (unique, 0x1000008c, 8) | inferred |
| 228 | 0x724350 | branch((ram, 0x7243a0, 1)) |  | (ram, 0x7243a0, 1) | inferred |
| 229 | 0x724354 | *((unique, 0x1000059e, 8)) = (stack, 0xffffffffffffffb0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000059e, 8), (stack, 0xfffffffffffff... | exact |
| 230 | 0x724354 | *((unique, 0x73e00, 8)) = (stack, 0xffffffffffffffb4, 4) |  | (const, 0x1b1, 4), (unique, 0x73e00, 8), (stack, 0xffffffffffffffb4... | exact |
| 231 | 0x724354 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x191, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x191, 4) | inferred |
| 232 | 0x724354 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x193, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x193, 4) | inferred |
| 233 | 0x724354 | (unique, 0x10000414, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000414, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 234 | 0x724354 | (unique, 0x10000424, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000424, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 235 | 0x724354 | (unique, 0x1000042c, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000042c, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 236 | 0x724354 | (unique, 0x1000043c, 8) = ptrsub((unique, 0x10000414, 8), (const, 0x0, 8)) | (unique, 0x1000043c, 8) | (unique, 0x10000414, 8), (const, 0x0, 8) | inferred |
| 237 | 0x724354 | (unique, 0x1000044c, 8) = ptrsub((unique, 0x1000042c, 8), (const, 0x0, 8)) | (unique, 0x1000044c, 8) | (unique, 0x1000042c, 8), (const, 0x0, 8) | inferred |
| 238 | 0x724354 | (unique, 0x1000045c, 8) = ptrsub((unique, 0x1000043c, 8), (const, 0x0, 8)) | (unique, 0x1000045c, 8) | (unique, 0x1000043c, 8), (const, 0x0, 8) | inferred |
| 239 | 0x724354 | (unique, 0x1000046c, 8) = ptrsub((unique, 0x1000044c, 8), (const, 0x0, 8)) | (unique, 0x1000046c, 8) | (unique, 0x1000044c, 8), (const, 0x0, 8) | inferred |
| 240 | 0x724354 | (unique, 0xef00, 8) = ptrsub((unique, 0x1000045c, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x1000045c, 8), (const, 0x8, 8) | inferred |
| 241 | 0x724354 | (unique, 0x10000484, 8) = ptrsub((unique, 0x1000046c, 8), (const, 0x8, 8)) | (unique, 0x10000484, 8) | (unique, 0x1000046c, 8), (const, 0x8, 8) | inferred |
| 242 | 0x724354 | (unique, 0x10000494, 8) = ptrsub((unique, 0x10000484, 8), (const, 0x0, 8)) | (unique, 0x10000494, 8) | (unique, 0x10000484, 8), (const, 0x0, 8) | inferred |
| 243 | 0x724354 | (unique, 0x100004a4, 8) = ptrsub((unique, 0x10000494, 8), (const, 0x0, 8)) | (unique, 0x100004a4, 8) | (unique, 0x10000494, 8), (const, 0x0, 8) | inferred |
| 244 | 0x724354 | (unique, 0x73e00, 8) = ptrsub((unique, 0x100004a4, 8), (const, 0x4, 8)) | (unique, 0x73e00, 8) | (unique, 0x100004a4, 8), (const, 0x4, 8) | inferred |
| 245 | 0x724354 | (unique, 0x10000594, 8) = ptrsub((unique, 0x10000424, 8), (const, 0x0, 8)) | (unique, 0x10000594, 8) | (unique, 0x10000424, 8), (const, 0x0, 8) | inferred |
| 246 | 0x724354 | (unique, 0x1000059e, 8) = ptrsub((unique, 0x10000594, 8), (const, 0x0, 8)) | (unique, 0x1000059e, 8) | (unique, 0x10000594, 8), (const, 0x0, 8) | inferred |
| 247 | 0x724358 | *((unique, 0xc000, 8)) = (stack, 0xffffffffffffffb8, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffffb8, 4) | exact |
| 248 | 0x724358 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x195, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x195, 4) | inferred |
| 249 | 0x724358 | (unique, 0x100004bc, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100004bc, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 250 | 0x724358 | (unique, 0x100004cc, 8) = ptrsub((unique, 0x100004bc, 8), (const, 0x0, 8)) | (unique, 0x100004cc, 8) | (unique, 0x100004bc, 8), (const, 0x0, 8) | inferred |
| 251 | 0x724358 | (unique, 0x100004dc, 8) = ptrsub((unique, 0x100004cc, 8), (const, 0x0, 8)) | (unique, 0x100004dc, 8) | (unique, 0x100004cc, 8), (const, 0x0, 8) | inferred |
| 252 | 0x724358 | (unique, 0x100004ec, 8) = ptrsub((unique, 0x100004dc, 8), (const, 0x8, 8)) | (unique, 0x100004ec, 8) | (unique, 0x100004dc, 8), (const, 0x8, 8) | inferred |
| 253 | 0x724358 | (unique, 0x100004fc, 8) = ptrsub((unique, 0x100004ec, 8), (const, 0x0, 8)) | (unique, 0x100004fc, 8) | (unique, 0x100004ec, 8), (const, 0x0, 8) | inferred |
| 254 | 0x724358 | (unique, 0x1000050c, 8) = ptrsub((unique, 0x100004fc, 8), (const, 0x0, 8)) | (unique, 0x1000050c, 8) | (unique, 0x100004fc, 8), (const, 0x0, 8) | inferred |
| 255 | 0x724358 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000050c, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000050c, 8), (const, 0x8, 8) | inferred |
| 256 | 0x72435c | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 257 | 0x724360 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 258 | 0x724360 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x6c4, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x6c4, 8) | inferred |
| 259 | 0x724378 | (unique, 0x176400, 4) = float_mult((ram, 0xcdc580, 4), (const, 0xbd4ccccd, 4)) | (unique, 0x176400, 4) | (ram, 0xcdc580, 4), (const, 0xbd4ccccd, 4) | inferred |
| 260 | 0x724378 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 261 | 0x72437c | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 262 | 0x72437c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x17b, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x17b, 4) | inferred |
| 263 | 0x72437c | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x6c8, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x6c8, 8) | inferred |
| 264 | 0x724398 | *((unique, 0xc000, 8)) = (const, 0xbcf5c28f, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xbcf5c28f, 4) | exact |
| 265 | 0x724398 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x18b, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x18b, 4) | inferred |
| 266 | 0x724398 | (unique, 0x10000534, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000534, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 267 | 0x724398 | (unique, 0x10000544, 8) = ptrsub((unique, 0x10000534, 8), (const, 0x68, 8)) | (unique, 0x10000544, 8) | (unique, 0x10000534, 8), (const, 0x68, 8) | inferred |
| 268 | 0x724398 | (unique, 0x10000554, 8) = ptrsub((unique, 0x10000544, 8), (const, 0x0, 8)) | (unique, 0x10000554, 8) | (unique, 0x10000544, 8), (const, 0x0, 8) | inferred |
| 269 | 0x724398 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000554, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000554, 8), (const, 0x8, 8) | inferred |
| 270 | 0x72439c | (ram, 0x325d10, 8)((register, 0x4008, 8), (const, 0xb1, 2), (const, 0x0, 4), (const, 0x3f800000, 4), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1)) |  | (ram, 0x325d10, 8), (register, 0x4008, 8), (const, 0xb1, 2), (const... | inferred |
| 271 | 0x72439c | (stack, 0xffffffffffffffc0, 8) = indirect((stack, 0xffffffffffffffc0, 8), (const, 0x18d, 4)) | (stack, 0xffffffffffffffc0, 8) | (stack, 0xffffffffffffffc0, 8), (const, 0x18d, 4) | inferred |
| 272 | 0x72439c | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x18d, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x18d, 4) | inferred |
| 273 | 0x72439c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x18d, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x18d, 4) | inferred |
| 274 | 0x7243a0 | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 275 | 0x7243a0 | (register, 0x4098, 8) = phi((register, 0x4098, 8), (register, 0x4098, 8), (register, 0x4098, 8), (register, 0x4000, 8)) | (register, 0x4098, 8) | (register, 0x4098, 8), (register, 0x4098, 8), (register, 0x4098, 8)... | inferred |
| 276 | 0x7243a0 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0... | inferred |
| 277 | 0x7243a0 | (register, 0x4000, 8) = copy((register, 0x4098, 8)) | (register, 0x4000, 8) | (register, 0x4098, 8) | inferred |
| 278 | 0x7243b4 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 279 | 0x7243b4 | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |
| 280 | 0x7243b4 | (ram, 0xcdc580, 4) = copy((ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4) | inferred |
| 281 | 0x7243b4 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined4 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined4 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined4 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 21 | **Edges:** 32

```mermaid
flowchart TD
    BB0["Block 0\n0x7241ac\n0x7241cc"]
    BB1["Block 1\n0x7241d0\n0x7241d4"]
    BB2["Block 2\n0x7241d8\n0x7241e0"]
    BB3["Block 3\n0x7241e4\n0x7241ec"]
    BB4["Block 4\n0x7241f0\n0x72420c"]
    BB5["Block 5\n0x72423c\n0x724254"]
    BB6["Block 6\n0x724258\n0x72425c"]
    BB7["Block 7\n0x724260\n0x724274"]
    BB8["Block 8\n0x724274\n0x724274"]
    BB9["Block 9\n0x724274\n0x7242a0"]
    BB10["Block 10\n0x7242a0\n0x7242a0"]
    BB11["Block 11\n0x7242a0\n0x7242b0"]
    BB12["Block 12\n0x7242b4\n0x7242e4"]
    BB13["Block 13\n0x7242e8\n0x7242f4"]
    BB14["Block 14\n0x724354\n0x724358"]
    BB15["Block 15\n0x7242f8\n0x72430c"]
    BB16["Block 16\n0x72435c\n0x7243b4"]
    BB17["Block 17\n0x724310\n0x72432c"]
    BB18["Block 18\n0x724330\n0x724350"]
    BB19["Block 19\n0x724210\n0x724238"]
    BB20["Block 20\n0x7243a0\n0x7243b4"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB5
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"branch false"| BB19
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB6 -->|"branch false"| BB20
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB17
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB17
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB16
    BB15 -->|"fallthrough"| BB16
    BB17 -->|"branch false"| BB20
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB20
    BB19 -->|"fallthrough"| BB20
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7241ac | 0x7241cc | 0 | 2 |
| 1 | 0x7241d0 | 0x7241d4 | 1 | 2 |
| 2 | 0x7241d8 | 0x7241e0 | 1 | 2 |
| 3 | 0x7241e4 | 0x7241ec | 1 | 2 |
| 4 | 0x7241f0 | 0x72420c | 3 | 2 |
| 5 | 0x72423c | 0x724254 | 3 | 2 |
| 6 | 0x724258 | 0x72425c | 1 | 2 |
| 7 | 0x724260 | 0x724274 | 2 | 2 |
| 8 | 0x724274 | 0x724274 | 1 | 1 |
| 9 | 0x724274 | 0x7242a0 | 2 | 2 |
| 10 | 0x7242a0 | 0x7242a0 | 1 | 1 |
| 11 | 0x7242a0 | 0x7242b0 | 2 | 2 |
| 12 | 0x7242b4 | 0x7242e4 | 1 | 2 |
| 13 | 0x7242e8 | 0x7242f4 | 1 | 2 |
| 14 | 0x724354 | 0x724358 | 1 | 1 |
| 15 | 0x7242f8 | 0x72430c | 1 | 1 |
| 16 | 0x72435c | 0x7243b4 | 2 | 0 |
| 17 | 0x724310 | 0x72432c | 2 | 2 |
| 18 | 0x724330 | 0x724350 | 1 | 1 |
| 19 | 0x724210 | 0x724238 | 1 | 1 |
| 20 | 0x7243a0 | 0x7243b4 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 17 | **Edges:** 27

```mermaid
flowchart TD
    BB0["Block 0\n0x7241ac\n0x7241cf"]
    BB1["Block 1\n0x7241d0\n0x7241d7"]
    BB2["Block 2\n0x7241d8\n0x7241e3"]
    BB3["Block 3\n0x7241e4\n0x7241ef"]
    BB4["Block 4\n0x7241f0\n0x72420f"]
    BB5["Block 5\n0x724210\n0x72423b"]
    BB6["Block 6\n0x72423c\n0x724257"]
    BB7["Block 7\n0x724258\n0x72425f"]
    BB8["Block 8\n0x724260\n0x7242b3"]
    BB9["Block 9\n0x7242b4\n0x7242e7"]
    BB10["Block 10\n0x7242e8\n0x7242f7"]
    BB11["Block 11\n0x7242f8\n0x72430f"]
    BB12["Block 12\n0x724310\n0x72432f"]
    BB13["Block 13\n0x724330\n0x724353"]
    BB14["Block 14\n0x724354\n0x72435b"]
    BB15["Block 15\n0x72435c\n0x72439f"]
    BB16["Block 16\n0x7243a0\n0x7243b7"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB16
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB16
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB12
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB12
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB14
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB15
    BB12 -->|"CONDITIONAL JUMP"| BB16
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"UNCONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7241ac | 0x7241cf | 9 |
| 1 | 0x7241d0 | 0x7241d7 | 2 |
| 2 | 0x7241d8 | 0x7241e3 | 3 |
| 3 | 0x7241e4 | 0x7241ef | 3 |
| 4 | 0x7241f0 | 0x72420f | 8 |
| 5 | 0x724210 | 0x72423b | 11 |
| 6 | 0x72423c | 0x724257 | 7 |
| 7 | 0x724258 | 0x72425f | 2 |
| 8 | 0x724260 | 0x7242b3 | 21 |
| 9 | 0x7242b4 | 0x7242e7 | 13 |
| 10 | 0x7242e8 | 0x7242f7 | 4 |
| 11 | 0x7242f8 | 0x72430f | 6 |
| 12 | 0x724310 | 0x72432f | 8 |
| 13 | 0x724330 | 0x724353 | 9 |
| 14 | 0x724354 | 0x72435b | 2 |
| 15 | 0x72435c | 0x72439f | 17 |
| 16 | 0x7243a0 | 0x7243b7 | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 1 | 4 |
| 0 | 5 |
| 5 | 6 |
| 5 | 7 |
| 11 | 12 |
| 12 | 13 |
| 13 | 14 |
| 13 | 15 |
| 13 | 16 |
| 11 | 17 |
| 17 | 18 |
| 4 | 19 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexUseSwatRope * |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x10000676, 8) |
| global_write | addr: (unique, 0x10000574, 8) |
| global_write | addr: (unique, 0x100005be, 8) |
| global_write | addr: (unique, 0x100005de, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x32e3c0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x31ee60, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32b7f0, 8) |
| global_write | addr: (unique, 0x1000040c, 8) |
| global_write | addr: (unique, 0x1000059e, 8) |
| global_write | addr: (unique, 0x73e00, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x325d10, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    ControlSubTask["ControlSubTask"]
    None_callee[""]
    ControlSubTask --->|"indirect"| None_callee
    None_callee[""]
    ControlSubTask --->|"indirect"| None_callee
    FindZCoorForPed_callee["FindZCoorForPed"]
    ControlSubTask -->|"call"| FindZCoorForPed_callee
    FindCoorsAlongRope_callee["FindCoorsAlongRope"]
    ControlSubTask -->|"call"| FindCoorsAlongRope_callee
    None_callee[""]
    ControlSubTask --->|"indirect"| None_callee
    operator_new_callee["operator_new"]
    ControlSubTask -->|"call"| operator_new_callee
    CTaskSimple_callee["CTaskSimple"]
    ControlSubTask -->|"call"| CTaskSimple_callee
    Say_callee["Say"]
    ControlSubTask -->|"call"| Say_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x724208` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x72424c` | Yes | No |  |
| `FindZCoorForPed` | `CPedPlacement` | `0x32e3c0` | `0x724288` | No | Yes | FindZCoorForPed |
| `FindCoorsAlongRope` | `CRopes` | `0x31ee60` | `0x7242e0` | No | Yes | FindCoorsAlongRope |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x724328` | Yes | No |  |
| `operator_new` | `CTask` | `0x32c460` | `0x724334` | No | Yes | operator_new |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x72433c` | No | Yes | CTaskSimple |
| `Say` | `CPed` | `0x325d10` | `0x72439c` | No | Yes | Say |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x881f78` | — | — | INDIRECTION | No | Yes |
| `0x8f7988` | — | — | DATA | No | Yes |
| `0x938268` | — | — | DATA | No | Yes |

## Class Context: `CTaskComplexUseSwatRope`

```mermaid
classDiagram
    class CTaskComplexUseSwatRope {
        CTaskComplex super_CTaskComplex
        int m_iRopeID
        float m_fPositionAlongRope
        uint8:1 m_bAbseilingFromHeli
        CHeli * m_pHeli
        CTaskComplexUseSwatRope()
        CTaskComplexUseSwatRope()
        CTaskComplexUseSwatRope()
        CTaskComplexUseSwatRope()
        virtual ~CTaskComplexUseSwatRope()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9381f8`
