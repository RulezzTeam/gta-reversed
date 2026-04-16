# Function: `CreateNextSubTask`

> **Qualified Name:** `CTaskComplexWaitForBackup::CreateNextSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7660a4` |
| **Signature** | `CTask * CreateNextSubTask(CTaskComplexWaitForBackup * this, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexWaitForBackup` |
| **Class** | `CTaskComplexWaitForBackup` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 150 |
| **Body Range** | `0x7660a4` .. `0x7662fb` |

## Function Metadata

**Comment:**

TaskThreatResponse.cpp:401
DWARF DIE: 108c573
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * CreateNextSubTask(CTaskComplexWaitForBackup * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7660a4
 * Qualified namespace: CTaskComplexWaitForBackup
 * Class / struct (namespace): CTaskComplexWaitForBackup
 * Signature: CTask * CreateNextSubTask(CTaskComplexWaitForBackup * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: IsAlive @ 0x326350 | CPed
 * CALLEE: GetRadianAngleBetweenPoints @ 0x328de0 | CGeneral
 * CALLEE: LimitRadianAngle @ 0x321c80 | CGeneral
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskSimpleAchieveHeading @ 0x32de50 | CTaskSimpleAchieveHeading
 * CALLEE: GetWeaponInfo @ 0x31ea40 | CWeaponInfo
 * CALLEE: CTaskSimpleGunControl @ 0x325c20 | CTaskSimpleGunControl
 * CALLEE: CTaskComplexLeaveCar @ 0x32f480 | CTaskComplexLeaveCar
 * CALLEE: CreateSubTask @ 0x7662fc | CTaskComplexWaitForBackup
 * TYPE: undefined4 | undefined4
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: CTaskSimpleGunControl * | CTaskSimpleGunControl
 * TYPE: CWeaponInfo * | CWeaponInfo
 * TYPE: CTaskSimpleAchieveHeading * | CTaskSimpleAchieveHeading
 * TYPE: int | int
 * TYPE: bool | bool
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: CTaskComplexWaitForBackup * | CTaskComplexWaitForBackup
 * TYPE: CPed * | CPed
 * TYPE: float | float
 * TYPE: CMatrix * | CMatrix
 * TYPE: CTask * | CTask
 * TYPE: CTaskComplexLeaveCar * | CTaskComplexLeaveCar
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskThreatResponse.cpp:401
   DWARF DIE: 108c573
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * CreateNextSubTask(CTaskComplexWaitForBackup * this, CPed *
   pPed) */

CTask * __thiscall
CTaskComplexWaitForBackup::CreateNextSubTask(CTaskComplexWaitForBackup *this,CPed *pPed)

{
  CSimpleTransform *pCVar1;
  CSimpleTransform *pCVar2;
  uint32 uVar3;
  uint32 uVar4;
  bool bVar5;
  int iVar6;
  CTaskSimpleAchieveHeading *this_00;
  CWeaponInfo *pCVar7;
  CTaskSimpleGunControl *this_01;
  CTaskComplexLeaveCar *this_02;
  CTask *pCVar8;
  CMatrix *pCVar9;
  CMatrix *pCVar10;
  float fVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  
                    /* Unresolved local var: CTask * pNextSubTask@[???] */
  iVar6 = (*((this->super_CTaskComplex).m_pSubTask)->_vptr_CTask[5])();
  if (iVar6 < 0x386) {
    if (iVar6 == 0xca) {
      if ((pPed->m_pMyVehicle != (CVehicle *)0x0) && (((pPed->m_nPedFlags).field_0x1 & 1) != 0)) {
                    /* Begin: inline CTask * CreateSubTask(CTaskComplexWaitForBackup * this, int
                       iSubTaskType, CPed * pPed)
                       Unresolved local var: CTask * pSubTask@[???] */
        this_02 = CTask::operator_new(0x50);
        CTaskComplexLeaveCar::CTaskComplexLeaveCar(this_02,pPed->m_pMyVehicle,0,0,true,false);
        return (CTask *)this_02;
      }
    }
    else if (iVar6 != 0x2c0) {
      return (CTask *)0x0;
    }
                    /* Begin: inline CTask * CreateSubTask(CTaskComplexWaitForBackup * this, int
                       iSubTaskType, CPed * pPed)
                       Unresolved local var: CTask * pSubTask@[???]
                       Begin: lexical_block_3_0
                       Unresolved local var: float fDesiredHeading@[???] */
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar10 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar9 = (this->m_pAggressorPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    pCVar2 = &(this->m_pAggressorPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
    if (pCVar9 != (CMatrix *)0x0) {
      pCVar2 = (CSimpleTransform *)&pCVar9->tx;
    }
    pCVar1 = &(pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
    if (pCVar10 != (CMatrix *)0x0) {
      pCVar1 = (CSimpleTransform *)&pCVar10->tx;
    }
                    /* Begin: inline void FromSubtract(CVector * this, CVector * a, CVector * b) */
    fVar11 = CGeneral::GetRadianAngleBetweenPoints
                       ((pCVar2->m_translate).super_RwV3d.x - (pCVar1->m_translate).super_RwV3d.x,
                        (pCVar2->m_translate).super_RwV3d.y - (pCVar1->m_translate).super_RwV3d.y,
                        0.0,0.0);
    fVar11 = CGeneral::LimitRadianAngle(fVar11);
    pPed->m_fDesiredHeading = fVar11;
    this_00 = CTask::operator_new(0x20);
    CTaskSimpleAchieveHeading::CTaskSimpleAchieveHeading(this_00,fVar11,0.5,0.2);
  }
  else {
    if (iVar6 == 0x386) {
                    /* Begin: inline eWeaponType GetWeaponType(CWeapon * this) */
      pCVar7 = CWeaponInfo::GetWeaponInfo
                         (pPed->m_WeaponSlots[pPed->m_nCurrentWeapon].m_eWeaponType,'\x01');
      if (pCVar7->m_eFireType == FIRETYPE_INSTANT_HIT) {
                    /* Begin: inline CTask * CreateSubTask(CTaskComplexWaitForBackup * this, int
                       iSubTaskType, CPed * pPed)
                       Unresolved local var: CTask * pSubTask@[???] */
        this_01 = CTask::operator_new(0x50);
        CTaskSimpleGunControl::CTaskSimpleGunControl
                  (this_01,(CEntity *)this->m_pAggressorPed,(CVector *)0x0,(CVector *)0x0,'\x01',100
                   ,2000);
        return (CTask *)this_01;
      }
    }
    else {
      if (iVar6 != 0x3fc) {
        return (CTask *)0x0;
      }
      if ((this->m_pBackupPed != (CPed *)0x0) &&
         (bVar5 = CPed::IsAlive(this->m_pBackupPed), uVar4 = CTimer::m_snTimeInMilliseconds, bVar5))
      {
                    /* Begin: inline bool IsOutOfTime(CTaskTimer * this) */
        if ((this->m_timer).m_bIsActive == '\0') {
LAB_00766264:
                    /* Begin: lexical_block_1
                       Unresolved local var: float DistSquaredToDisPed@[???]
                       Unresolved local var: CVector vDiff@[???]
                       Begin: inline CVector * GetPosition(CPlaceable * this) */
          pCVar9 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
          pCVar10 = (this->m_pBackupPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
          pCVar2 = &(pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
          if (pCVar9 != (CMatrix *)0x0) {
            pCVar2 = (CSimpleTransform *)&pCVar9->tx;
          }
                    /* Begin: inline void FromSubtract(CVector * this, CVector * a, CVector * b) */
          uVar12 = (pCVar2->m_translate).super_RwV3d.x;
          uVar13 = (pCVar2->m_translate).super_RwV3d.y;
          pCVar2 = &(this->m_pBackupPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform
          ;
          if (pCVar10 != (CMatrix *)0x0) {
            pCVar2 = (CSimpleTransform *)&pCVar10->tx;
          }
          uVar14 = (pCVar2->m_translate).super_RwV3d.x;
          uVar15 = (pCVar2->m_translate).super_RwV3d.y;
          iVar6 = 0x516;
          if (this->m_fWaitDistance * this->m_fWaitDistance <=
              ((float)uVar12 - (float)uVar14) * ((float)uVar12 - (float)uVar14) +
              ((float)uVar13 - (float)uVar15) * ((float)uVar13 - (float)uVar15) + 0.0) {
            iVar6 = 0x386;
          }
          pCVar8 = CreateSubTask(this,iVar6,pPed);
          return pCVar8;
        }
        if ((this->m_timer).m_bIsStopped == '\0') {
          uVar3 = (this->m_timer).m_iStartTime;
        }
        else {
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
          (this->m_timer).m_bIsStopped = '\0';
          (this->m_timer).m_iStartTime = uVar4;
          uVar3 = uVar4;
        }
        if (uVar4 < (this->m_timer).m_iDuration + uVar3) goto LAB_00766264;
      }
    }
    this_00 = (CTaskSimpleAchieveHeading *)0x0;
  }
  return (CTask *)this_00;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7660bc` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x7660bc` | **PTRSUB** | `(unique, 0x100000c6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7660bc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100000c6, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x7660c4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100000d6, 8)` | Load value from memory address |
| 4 | `0x7660c4` | **PTRSUB** | `(unique, 0x100000d6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x7660c8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 6 | `0x7660c8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 7 | `0x7660cc` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 8 | `0x7660cc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x21, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x7660d8` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(register, 0x4000, 4), (const, 0x386, 4)` | Signed integer less-than (<) |
| 10 | `0x7660d8` | **CBRANCH** | `` | `(ram, 0x7660f0, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 11 | `0x7660dc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xca, 4)` | Integer equality comparison (==) |
| 12 | `0x7660e0` | **CBRANCH** | `` | `(ram, 0x76613c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 13 | `0x7660e4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x2c0, 4)` | Integer inequality comparison (!=) |
| 14 | `0x7660e8` | **CBRANCH** | `` | `(ram, 0x76614c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 15 | `0x7660f0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x386, 4)` | Integer equality comparison (==) |
| 16 | `0x7660f4` | **CBRANCH** | `` | `(ram, 0x7661d0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 17 | `0x7660f8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x3fc, 4)` | Integer inequality comparison (!=) |
| 18 | `0x7660fc` | **CBRANCH** | `` | `(ram, 0x7662e4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 19 | `0x766100` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 20 | `0x766100` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x766104` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 22 | `0x766104` | **CBRANCH** | `` | `(ram, 0x7662e0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 23 | `0x766108` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x326350, 8), (register, 0x4000, 8)` | Direct function call |
| 24 | `0x766108` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x766108` | **COPY** | `(unique, 0x100004e6, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 26 | `0x76610c` | **CBRANCH** | `` | `(ram, 0x7662e0, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 27 | `0x766110` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 28 | `0x766110` | **PTRSUB** | `(unique, 0x100000e6, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x766110` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000e6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x766114` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 31 | `0x766114` | **CBRANCH** | `` | `(ram, 0x766264, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 32 | `0x766118` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 33 | `0x766118` | **PTRSUB** | `(unique, 0x100000f6, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x766118` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100000f6, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x76611c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 36 | `0x76611c` | **CBRANCH** | `` | `(ram, 0x766244, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 37 | `0x76612c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 38 | `0x76612c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x141, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x76612c` | **PTRSUB** | `(unique, 0x10000106, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x76612c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000106, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x766134` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000011e, 8), (unique, 0x100004e6, 4)` | Store value to memory address |
| 42 | `0x766134` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x766134` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x766134` | **PTRSUB** | `(unique, 0x1000011e, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x766138` | **BRANCH** | `` | `(ram, 0x766254, 1)` | Unconditional jump to target address |
| 46 | `0x766138` | **COPY** | `(unique, 0x1000052a, 4)` | `(unique, 0x100004e6, 4)` | Direct copy/assignment of a value |
| 47 | `0x76613c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 48 | `0x76613c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x766140` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 50 | `0x766140` | **CBRANCH** | `` | `(ram, 0x76614c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 51 | `0x766144` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 52 | `0x766144` | **PTRSUB** | `(unique, 0x1000012e, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x766144` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000012e, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x766148` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100000b7, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 55 | `0x766148` | **CBRANCH** | `` | `(ram, 0x76621c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 56 | `0x766148` | **INT_AND** | `(unique, 0x100000b7, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 57 | `0x76614c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 58 | `0x76614c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x766150` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 60 | `0x766150` | **PTRSUB** | `(unique, 0x10000146, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x766150` | **PTRSUB** | `(unique, 0x100002ce, 8)` | `(unique, 0x10000146, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x766150` | **PTRSUB** | `(unique, 0x1000039e, 8)` | `(unique, 0x100002ce, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x766150` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000039e, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x766154` | **PTRSUB** | `(unique, 0x10000156, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x766154` | **PTRSUB** | `(unique, 0x100002de, 8)` | `(unique, 0x10000156, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x766154` | **PTRSUB** | `(unique, 0x100003ae, 8)` | `(unique, 0x100002de, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x766154` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100003ae, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x766158` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 69 | `0x766158` | **PTRSUB** | `(unique, 0x10000166, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x766158` | **PTRSUB** | `(unique, 0x100002ee, 8)` | `(unique, 0x10000166, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x766158` | **PTRSUB** | `(unique, 0x100003be, 8)` | `(unique, 0x100002ee, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x766158` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100003be, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x76615c` | **PTRSUB** | `(unique, 0x10000176, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x76615c` | **PTRSUB** | `(unique, 0x100002fe, 8)` | `(unique, 0x10000176, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x76615c` | **PTRSUB** | `(unique, 0x100003ce, 8)` | `(unique, 0x100002fe, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x76615c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100003ce, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x766160` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 78 | `0x766164` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x766168` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 80 | `0x766168` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000051a, 8), (unique, 0x10000522, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x766168` | **COPY** | `(unique, 0x1000051a, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 82 | `0x766168` | **COPY** | `(unique, 0x10000522, 8)` | `(unique, 0x10000566, 8)` | Direct copy/assignment of a value |
| 83 | `0x766168` | **CAST** | `(unique, 0x10000566, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 84 | `0x76616c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x766170` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 86 | `0x766174` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 87 | `0x766174` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000050a, 8), (unique, 0x10000512, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 88 | `0x766174` | **COPY** | `(unique, 0x1000050a, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 89 | `0x766174` | **COPY** | `(unique, 0x10000512, 8)` | `(unique, 0x1000056e, 8)` | Direct copy/assignment of a value |
| 90 | `0x766174` | **CAST** | `(unique, 0x1000056e, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 91 | `0x766178` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100003de, 8)` | Load value from memory address |
| 92 | `0x766178` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 93 | `0x766178` | **PTRSUB** | `(unique, 0x10000196, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x766178` | **PTRSUB** | `(unique, 0x1000019e, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x766178` | **PTRSUB** | `(unique, 0x1000030e, 8)` | `(unique, 0x10000196, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x766178` | **PTRSUB** | `(unique, 0x10000316, 8)` | `(unique, 0x1000019e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x766178` | **PTRSUB** | `(unique, 0x100003de, 8)` | `(unique, 0x1000030e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x766178` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000316, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x76617c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x100003ee, 8)` | Load value from memory address |
| 100 | `0x76617c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 101 | `0x76617c` | **PTRSUB** | `(unique, 0x100001ae, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x76617c` | **PTRSUB** | `(unique, 0x100001b6, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x76617c` | **PTRSUB** | `(unique, 0x10000326, 8)` | `(unique, 0x100001ae, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x76617c` | **PTRSUB** | `(unique, 0x1000032e, 8)` | `(unique, 0x100001b6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x76617c` | **PTRSUB** | `(unique, 0x100003ee, 8)` | `(unique, 0x10000326, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x76617c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000032e, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x766180` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 108 | `0x766184` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 109 | `0x766190` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x328de0, 8), (register, 0x5000, 4), (register, 0x5020, 4), (co...` | Direct function call |
| 110 | `0x766190` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x766194` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x321c80, 8), (register, 0x5000, 4)` | Direct function call |
| 112 | `0x766194` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x7661a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 114 | `0x7661a0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x7661a0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x6c8, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x7661a4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x20, 8)` | Direct function call |
| 117 | `0x7661a4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x7661c8` | **CALL** | `` | `(ram, 0x32de50, 8), (register, 0x4000, 8), (register, 0x5000, 4), (co...` | Direct function call |
| 119 | `0x7661c8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x7661cc` | **BRANCH** | `` | `(ram, 0x7662e4, 1)` | Unconditional jump to target address |
| 121 | `0x7661d0` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 122 | `0x7661d0` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 123 | `0x7661d0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x8dc, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x7661dc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100003fe, 8)` | Load value from memory address |
| 125 | `0x7661dc` | **PTRSUB** | `(unique, 0x100001e6, 8)` | `(register, 0x4008, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x7661dc` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100001e6, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 127 | `0x7661dc` | **PTRSUB** | `(unique, 0x100003fe, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x7661e0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31ea40, 8), (unique, 0x48f00, 4), (const, 0x1, 1)` | Direct function call |
| 129 | `0x7661e0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x20e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x7661e4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100001f6, 8)` | Load value from memory address |
| 131 | `0x7661e4` | **PTRSUB** | `(unique, 0x100001f6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x7661e8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 133 | `0x7661ec` | **CBRANCH** | `` | `(ram, 0x7662e0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 134 | `0x7661f4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x50, 8)` | Direct function call |
| 135 | `0x7661f4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x7661f8` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 137 | `0x7661f8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x766214` | **CALL** | `` | `(ram, 0x325c20, 8), (register, 0x4000, 8), (unique, 0x1000052e, 8), (...` | Direct function call |
| 139 | `0x766214` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x22a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x766214` | **CAST** | `(unique, 0x1000052e, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 141 | `0x766220` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x50, 8)` | Direct function call |
| 142 | `0x766220` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x766224` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 144 | `0x766224` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x76623c` | **CALL** | `` | `(ram, 0x32f480, 8), (register, 0x4000, 8), (register, 0x4008, 8), (co...` | Direct function call |
| 146 | `0x76623c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x766248` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000216, 8)` | Load value from memory address |
| 148 | `0x766248` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x766248` | **PTRSUB** | `(unique, 0x10000216, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x766254` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 151 | `0x766254` | **MULTIEQUAL** | `(unique, 0x1000009c, 4)` | `(unique, 0x1000052a, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 152 | `0x766254` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 153 | `0x766254` | **PTRSUB** | `(unique, 0x1000021e, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x766254` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000021e, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x766258` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (unique, 0x1000009c, 4)` | Integer addition |
| 156 | `0x766260` | **INT_LESS** | `(unique, 0x2000, 1)` | `(unique, 0x100004e6, 4), (unique, 0x23d00, 4)` | Unsigned integer less-than (<) |
| 157 | `0x766260` | **CBRANCH** | `` | `(ram, 0x7662e0, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 158 | `0x766264` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 159 | `0x766264` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 160 | `0x766264` | **PTRSUB** | `(unique, 0x1000022e, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x766264` | **PTRSUB** | `(unique, 0x1000034e, 8)` | `(unique, 0x1000022e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x766264` | **PTRSUB** | `(unique, 0x10000406, 8)` | `(unique, 0x1000034e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x766264` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000406, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x766268` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 165 | `0x766268` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x76626c` | **PTRSUB** | `(unique, 0x10000246, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x76626c` | **PTRSUB** | `(unique, 0x1000035e, 8)` | `(unique, 0x10000246, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x76626c` | **PTRSUB** | `(unique, 0x10000416, 8)` | `(unique, 0x1000035e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x76626c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000416, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x766274` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x766278` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 172 | `0x76627c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 173 | `0x76627c` | **PTRSUB** | `(unique, 0x1000025e, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 174 | `0x76627c` | **PTRSUB** | `(unique, 0x1000036e, 8)` | `(unique, 0x1000025e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 175 | `0x76627c` | **PTRSUB** | `(unique, 0x10000426, 8)` | `(unique, 0x1000036e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x76627c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000426, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x766280` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 178 | `0x766280` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100004fa, 8), (unique, 0x10000502, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 179 | `0x766280` | **COPY** | `(unique, 0x100004fa, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 180 | `0x766280` | **COPY** | `(unique, 0x10000502, 8)` | `(unique, 0x1000053e, 8)` | Direct copy/assignment of a value |
| 181 | `0x766280` | **CAST** | `(unique, 0x1000053e, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 182 | `0x766284` | **PTRSUB** | `(unique, 0x1000026e, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x766284` | **PTRSUB** | `(unique, 0x1000037e, 8)` | `(unique, 0x1000026e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x766284` | **PTRSUB** | `(unique, 0x10000436, 8)` | `(unique, 0x1000037e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x766284` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000436, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x766288` | **PTRSUB** | `(unique, 0x10000486, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x766288` | **PTRSUB** | `(unique, 0x1000048e, 8)` | `(unique, 0x10000486, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x766288` | **PTRSUB** | `(unique, 0x10000496, 8)` | `(unique, 0x1000048e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x766288` | **PTRSUB** | `(unique, 0x1000049e, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x766288` | **PTRSUB** | `(unique, 0x100004a6, 8)` | `(unique, 0x1000049e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x766288` | **PTRSUB** | `(unique, 0x100004ae, 8)` | `(unique, 0x100004a6, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x766288` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000496, 8)` | Load value from memory address |
| 193 | `0x766288` | **LOAD** | `(register, 0x5004, 4)` | `(const, 0x1b1, 4), (unique, 0x100004ae, 8)` | Load value from memory address |
| 194 | `0x76628c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x766290` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 196 | `0x766294` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 197 | `0x766294` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100004ea, 8), (unique, 0x100004f2, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 198 | `0x766294` | **COPY** | `(unique, 0x100004ea, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 199 | `0x766294` | **COPY** | `(unique, 0x100004f2, 8)` | `(unique, 0x10000546, 8)` | Direct copy/assignment of a value |
| 200 | `0x766294` | **CAST** | `(unique, 0x10000546, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 201 | `0x766298` | **PTRSUB** | `(unique, 0x100004b6, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x766298` | **PTRSUB** | `(unique, 0x100004be, 8)` | `(unique, 0x100004b6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 203 | `0x766298` | **PTRSUB** | `(unique, 0x100004c6, 8)` | `(unique, 0x100004be, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 204 | `0x766298` | **PTRSUB** | `(unique, 0x100004ce, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 205 | `0x766298` | **PTRSUB** | `(unique, 0x100004d6, 8)` | `(unique, 0x100004ce, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 206 | `0x766298` | **PTRSUB** | `(unique, 0x100004de, 8)` | `(unique, 0x100004d6, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 207 | `0x766298` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100004c6, 8)` | Load value from memory address |
| 208 | `0x766298` | **LOAD** | `(register, 0x5024, 4)` | `(const, 0x1b1, 4), (unique, 0x100004de, 8)` | Load value from memory address |
| 209 | `0x7662a8` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(unique, 0x1000054e, 4), (unique, 0x10000552, 4)` | Floating-point subtraction |
| 210 | `0x7662a8` | **FLOAT_SUB** | `(register, 0x5004, 4)` | `(unique, 0x10000556, 4), (unique, 0x1000055a, 4)` | Floating-point subtraction |
| 211 | `0x7662a8` | **CAST** | `(unique, 0x1000054e, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 212 | `0x7662a8` | **CAST** | `(unique, 0x10000552, 4)` | `(register, 0x5020, 4)` | Type cast without changing bit representation |
| 213 | `0x7662a8` | **CAST** | `(unique, 0x10000556, 4)` | `(register, 0x5004, 4)` | Type cast without changing bit representation |
| 214 | `0x7662a8` | **CAST** | `(unique, 0x1000055a, 4)` | `(register, 0x5024, 4)` | Type cast without changing bit representation |
| 215 | `0x7662ac` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 216 | `0x7662ac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 217 | `0x7662b0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 218 | `0x7662b0` | **FLOAT_MULT** | `(register, 0x5004, 4)` | `(register, 0x5004, 4), (register, 0x5004, 4)` | Floating-point multiplication |
| 219 | `0x7662b4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5004, 4)` | Floating-point addition |
| 220 | `0x7662c0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point addition |
| 221 | `0x7662c4` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 222 | `0x7662cc` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 223 | `0x7662d4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 224 | `0x7662d4` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(register, 0x4048, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 225 | `0x7662d4` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x386, 4)` | Direct copy/assignment of a value |
| 226 | `0x7662d4` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x516, 4)` | Direct copy/assignment of a value |
| 227 | `0x7662dc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x7662fc, 8), (register, 0x4000, 8), (unique, 0x3b200, 4), (reg...` | Direct function call |
| 228 | `0x7662dc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 229 | `0x7662dc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x7662dc` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 231 | `0x7662e0` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 232 | `0x7662e0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 233 | `0x7662e4` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x40a8, 8)` | Direct copy/assignment of a value |
| 234 | `0x7662e4` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x4000, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 235 | `0x7662e4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 236 | `0x7662e4` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 237 | `0x7662e4` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 238 | `0x7662e4` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 239 | `0x7662e4` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 240 | `0x7662f8` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10000576, 8)` | Return from current function |
| 241 | `0x7662f8` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 242 | `0x7662f8` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 243 | `0x7662f8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 244 | `0x7662f8` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 245 | `0x7662f8` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10000536, 8)` | Return from current function |
| 246 | `0x7662f8` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 247 | `0x7662f8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 248 | `0x7662f8` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 249 | `0x7662f8` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x1000055e, 8)` | Return from current function |
| 250 | `0x7662f8` | **CAST** | `(unique, 0x10000536, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 251 | `0x7662f8` | **CAST** | `(unique, 0x1000055e, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 252 | `0x7662f8` | **CAST** | `(unique, 0x10000576, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CALL | Direct function call |
| COPY | Direct copy/assignment of a value |
| STORE | Store value to memory address |
| BRANCH | Unconditional jump to target address |
| INT_AND | Bitwise AND |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CAST | Type cast without changing bit representation |
| FLOAT_SUB | Floating-point subtraction |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ADD | Integer addition |
| INT_LESS | Unsigned integer less-than (<) |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar15 | (register, 0x5024, 4) | ? | — | 1742 | 1760 | 18 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 662 | 1615 | 953 |
| pCVar1 | (unique, 0x1000050a, 8) | ? | — | 662 | 1748 | 1086 |
| pCVar1 | (unique, 0x10000512, 8) | ? | — | 662 | 1749 | 1087 |
| this_01 | (register, 0x4000, 8) | ? | — | 544 | 1712 | 1168 |
| pCVar7 | (register, 0x4000, 8) | ? | — | 526 | 1623 | 1097 |
| this_00 | (register, 0x4000, 8) | ? | — | 214 | 1037 | 823 |
| this_00 | (register, 0x40a8, 8) | ? | — | 72 | 1037 | 965 |
| this_00 | (register, 0x40a8, 8) | ? | — | 500 | 1037 | 537 |
| iVar6 | (unique, 0x3b200, 4) | ? | — | 498 | 659 | 161 |
| iVar6 | (register, 0x4000, 4) | ? | — | 33 | 284 | 251 |
| iVar6 | (register, 0x4040, 4) | ? | — | 659 | 963 | 304 |
| iVar6 | (register, 0x4048, 4) | ? | — | 659 | 988 | 329 |
| bVar5 | (register, 0x4000, 1) | ? | — | 296 | 301 | 5 |
| uVar4 | (unique, 0x100004e6, 4) | ? | — | 324 | 1752 | 1428 |
| uVar3 | (unique, 0x48f00, 4) | ? | — | 503 | 1446 | 943 |
| uVar3 | (unique, 0x1000009c, 4) | ? | — | 332 | 1446 | 1114 |
| uVar3 | (unique, 0x1000052a, 4) | ? | — | 1446 | 1752 | 306 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 661 | 1728 | 1067 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 660 | 1737 | 1077 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 664 | 1612 | 948 |
| pCVar2 | (unique, 0x100004ea, 8) | ? | — | 660 | 1744 | 1084 |
| pCVar2 | (unique, 0x100004f2, 8) | ? | — | 660 | 1745 | 1085 |
| pCVar2 | (unique, 0x100004fa, 8) | ? | — | 661 | 1746 | 1085 |
| pCVar2 | (unique, 0x10000502, 8) | ? | — | 661 | 1747 | 1086 |
| pCVar2 | (unique, 0x1000051a, 8) | ? | — | 664 | 1750 | 1086 |
| pCVar2 | (unique, 0x10000522, 8) | ? | — | 664 | 1751 | 1087 |
| this | (register, 0x4000, 8) | ? | — | 498 | 1643 | 1145 |
| pPed | (register, 0x4008, 8) | ? | — | 498 | 1633 | 1135 |
| uVar14 | (register, 0x5020, 4) | ? | — | 1741 | 1758 | 17 |
| uVar13 | (register, 0x5004, 4) | ? | — | 1733 | 1759 | 26 |
| uVar12 | (register, 0x5000, 4) | ? | — | 1732 | 1757 | 25 |
| fVar11 | (register, 0x5000, 4) | ? | — | 204 | 206 | 2 |
| fVar11 | (register, 0x5000, 4) | ? | — | 206 | 238 | 32 |
| pCVar10 | (register, 0x4040, 8) | ? | — | 383 | 1641 | 1258 |
| pCVar10 | (register, 0x4050, 8) | ? | — | 98 | 1610 | 1512 |
| pCVar9 | (register, 0x4040, 8) | ? | — | 349 | 1635 | 1286 |
| pCVar9 | (register, 0x4048, 8) | ? | — | 107 | 1609 | 1502 |
| pCVar8 | (register, 0x4000, 8) | ? | — | 498 | 499 | 1 |
| this_02 | (register, 0x4000, 8) | ? | — | 254 | 1722 | 1468 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexWaitForBackup * | 1 |
| pPed | CPed * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this_01 | CTaskSimpleGunControl * | (register, 0x4000, 8) |
| pCVar7 | CWeaponInfo * | (register, 0x4000, 8) |
| this_00 | CTaskSimpleAchieveHeading * | (register, 0x4000, 8) |
| this | CTaskComplexWaitForBackup * | (register, 0x4000, 8) |
| pCVar8 | CTask * | (register, 0x4000, 8) |
| this_02 | CTaskComplexLeaveCar * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar1 | (unique, 0x3b500, 8) | 0x766174 | PTRSUB@0x76617c, PTRSUB@0x76617c |
| this_00 | (register, 0x40a8, 8) | 0x7662e4 | COPY@0x7662e4 |
| iVar6 | (unique, 0x3b200, 4) | 0x7662d4 | CALL@0x7662dc |
| uVar3 | (unique, 0x1000009c, 4) | 0x766254 | INT_ADD@0x766258 |
| pCVar2 | (unique, 0x3b500, 8) | 0x766280 | PTRSUB@0x766288, PTRSUB@0x766288 |
| pCVar2 | (unique, 0x3b500, 8) | 0x766294 | PTRSUB@0x766298, PTRSUB@0x766298 |
| pCVar2 | (unique, 0x3b500, 8) | 0x766168 | PTRSUB@0x766178, PTRSUB@0x766178 |

### SSA Def-Use Graph

Nodes: 40 | Edges: 118

## Decompiler AST

Nodes: 540 | Edges: 539

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7660a4 | — |
| block_1 | BlockNode | B1 | 0x7660f0 | — |
| block_2 | BlockNode | B2 | 0x7661d0 | — |
| block_3 | BlockNode | B3 | 0x7661f0 | — |
| block_4 | BlockNode | B4 | 0x7660f8 | — |
| block_5 | BlockNode | B5 | 0x7662e4 | — |
| block_6 | BlockNode | B6 | 0x766100 | — |
| block_7 | BlockNode | B7 | 0x766108 | — |
| block_8 | BlockNode | B8 | 0x766110 | — |
| block_9 | BlockNode | B9 | 0x766118 | — |
| block_10 | BlockNode | B10 | 0x766244 | — |
| block_11 | BlockNode | B11 | 0x766120 | — |
| block_12 | BlockNode | B12 | 0x766254 | — |
| block_13 | BlockNode | B13 | 0x766264 | — |
| block_14 | BlockNode | B14 | 0x766280 | — |
| block_15 | BlockNode | B15 | 0x766280 | — |
| block_16 | BlockNode | B16 | 0x766294 | — |
| block_17 | BlockNode | B17 | 0x766294 | — |
| block_18 | BlockNode | B18 | 0x7662d4 | — |
| block_19 | BlockNode | B19 | 0x7662d4 | — |
| block_20 | BlockNode | B20 | 0x7662e0 | — |
| block_21 | BlockNode | B21 | 0x7660dc | — |
| block_22 | BlockNode | B22 | 0x76613c | — |
| block_23 | BlockNode | B23 | 0x766144 | — |
| block_24 | BlockNode | B24 | 0x76621c | — |
| block_25 | BlockNode | B25 | 0x7660e4 | — |
| block_26 | BlockNode | B26 | 0x7662e4 | — |
| block_27 | BlockNode | B27 | 0x76614c | — |
| block_28 | BlockNode | B28 | 0x766168 | — |
| block_29 | BlockNode | B29 | 0x766168 | — |
| block_30 | BlockNode | B30 | 0x766174 | — |
| block_31 | BlockNode | B31 | 0x766174 | — |
| block_32 | BlockNode | B32 | 0x7662e4 | — |
| stmt_0 | StmtNode | load | 0x7660bc | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7660bc | 1 |
| expr_3 | ExprNode | (unique, 0x100000c6, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7660bc | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (unique, 0x100000c6, 8), (const, 0x10, 8) | — | — |
| stmt_6 | StmtNode | load | 0x7660c4 | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100000d6, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7660c4 | 4 |
| expr_9 | ExprNode | (unique, 0x100000d6, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | load | 0x7660c8 | 5 |
| expr_11 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7660c8 | 6 |
| expr_13 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_14 | StmtNode | call | 0x7660cc | 7 |
| expr_15 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x7660cc | 8 |
| expr_17 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x21, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x7660d8 | 9 |
| expr_19 | ExprNode | (unique, 0x2800, 1) (register, 0x4000, 4), (const, 0x386, 4) | — | — |
| stmt_20 | StmtNode | branch | 0x7660d8 | 10 |
| expr_21 | ExprNode | None (ram, 0x7660f0, 1), (unique, 0x2800, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x7660dc | 11 |
| expr_23 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0xca, 4) | — | — |
| stmt_24 | StmtNode | branch | 0x7660e0 | 12 |
| expr_25 | ExprNode | None (ram, 0x76613c, 1), (register, 0x108, 1) | — | — |
| stmt_26 | StmtNode | assignment | 0x7660e4 | 13 |
| expr_27 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x2c0, 4) | — | — |
| stmt_28 | StmtNode | branch | 0x7660e8 | 14 |
| expr_29 | ExprNode | None (ram, 0x76614c, 1), (register, 0x108, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x7660f0 | 15 |
| expr_31 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x386, 4) | — | — |
| stmt_32 | StmtNode | branch | 0x7660f4 | 16 |
| expr_33 | ExprNode | None (ram, 0x7661d0, 1), (register, 0x108, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x7660f8 | 17 |
| expr_35 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x3fc, 4) | — | — |
| stmt_36 | StmtNode | branch | 0x7660fc | 18 |
| expr_37 | ExprNode | None (ram, 0x7662e4, 1), (register, 0x108, 1) | — | — |
| stmt_38 | StmtNode | load | 0x766100 | 19 |
| expr_39 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x766100 | 20 |
| expr_41 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x766104 | 21 |
| expr_43 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | branch | 0x766104 | 22 |
| expr_45 | ExprNode | None (ram, 0x7662e0, 1), (unique, 0x31600, 1) | — | — |
| stmt_46 | StmtNode | call | 0x766108 | 23 |
| expr_47 | ExprNode | (register, 0x4000, 1) (ram, 0x326350, 8), (register, 0x4000, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x766108 | 24 |
| expr_49 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x128, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x766108 | 25 |
| expr_51 | ExprNode | (unique, 0x100004e6, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_52 | StmtNode | branch | 0x76610c | 26 |
| expr_53 | ExprNode | None (ram, 0x7662e0, 1), (register, 0x4000, 1) | — | — |
| stmt_54 | StmtNode | load | 0x766110 | 27 |
| expr_55 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x766110 | 28 |
| expr_57 | ExprNode | (unique, 0x100000e6, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x766110 | 29 |
| expr_59 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000e6, 8), (const, 0x8, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x766114 | 30 |
| expr_61 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_62 | StmtNode | branch | 0x766114 | 31 |
| expr_63 | ExprNode | None (ram, 0x766264, 1), (unique, 0x31500, 1) | — | — |
| stmt_64 | StmtNode | load | 0x766118 | 32 |
| expr_65 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x766118 | 33 |
| expr_67 | ExprNode | (unique, 0x100000f6, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x766118 | 34 |
| expr_69 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100000f6, 8), (const, 0x9, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x76611c | 35 |
| expr_71 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_72 | StmtNode | branch | 0x76611c | 36 |
| expr_73 | ExprNode | None (ram, 0x766244, 1), (unique, 0x31500, 1) | — | — |
| stmt_74 | StmtNode | store | 0x76612c | 37 |
| expr_75 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x76612c | 38 |
| expr_77 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x141, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x76612c | 39 |
| expr_79 | ExprNode | (unique, 0x10000106, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x76612c | 40 |
| expr_81 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000106, 8), (const, 0x9, 8) | — | — |
| stmt_82 | StmtNode | store | 0x766134 | 41 |
| expr_83 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000011e, 8), (unique, 0x100004e6, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x766134 | 42 |
| expr_85 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x144, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x766134 | 43 |
| expr_87 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x766134 | 44 |
| expr_89 | ExprNode | (unique, 0x1000011e, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | branch | 0x766138 | 45 |
| expr_91 | ExprNode | None (ram, 0x766254, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x766138 | 46 |
| expr_93 | ExprNode | (unique, 0x1000052a, 4) (unique, 0x100004e6, 4) | — | — |
| stmt_94 | StmtNode | load | 0x76613c | 47 |
| expr_95 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x76613c | 48 |
| expr_97 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x708, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x766140 | 49 |
| expr_99 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | branch | 0x766140 | 50 |
| expr_101 | ExprNode | None (ram, 0x76614c, 1), (unique, 0x31600, 1) | — | — |
| stmt_102 | StmtNode | load | 0x766144 | 51 |
| expr_103 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x766144 | 52 |
| expr_105 | ExprNode | (unique, 0x1000012e, 8) (register, 0x4008, 8), (const, 0x584, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x766144 | 53 |
| expr_107 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000012e, 8), (const, 0x1, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x766148 | 54 |
| expr_109 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100000b7, 1), (const, 0x0, 1) | — | — |
| stmt_110 | StmtNode | branch | 0x766148 | 55 |
| expr_111 | ExprNode | None (ram, 0x76621c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x766148 | 56 |
| expr_113 | ExprNode | (unique, 0x100000b7, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_114 | StmtNode | load | 0x76614c | 57 |
| expr_115 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x76614c | 58 |
| expr_117 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_118 | StmtNode | load | 0x766150 | 59 |
| expr_119 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x766150 | 60 |
| expr_121 | ExprNode | (unique, 0x10000146, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x766150 | 61 |
| expr_123 | ExprNode | (unique, 0x100002ce, 8) (unique, 0x10000146, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x766150 | 62 |
| expr_125 | ExprNode | (unique, 0x1000039e, 8) (unique, 0x100002ce, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x766150 | 63 |
| expr_127 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000039e, 8), (const, 0x18, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x766154 | 64 |
| expr_129 | ExprNode | (unique, 0x10000156, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x766154 | 65 |
| expr_131 | ExprNode | (unique, 0x100002de, 8) (unique, 0x10000156, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x766154 | 66 |
| expr_133 | ExprNode | (unique, 0x100003ae, 8) (unique, 0x100002de, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x766154 | 67 |
| expr_135 | ExprNode | (unique, 0x23700, 8) (unique, 0x100003ae, 8), (const, 0x8, 8) | — | — |
| stmt_136 | StmtNode | load | 0x766158 | 68 |
| expr_137 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x766158 | 69 |
| expr_139 | ExprNode | (unique, 0x10000166, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x766158 | 70 |
| expr_141 | ExprNode | (unique, 0x100002ee, 8) (unique, 0x10000166, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x766158 | 71 |
| expr_143 | ExprNode | (unique, 0x100003be, 8) (unique, 0x100002ee, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x766158 | 72 |
| expr_145 | ExprNode | (unique, 0xc200, 8) (unique, 0x100003be, 8), (const, 0x18, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x76615c | 73 |
| expr_147 | ExprNode | (unique, 0x10000176, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x76615c | 74 |
| expr_149 | ExprNode | (unique, 0x100002fe, 8) (unique, 0x10000176, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x76615c | 75 |
| expr_151 | ExprNode | (unique, 0x100003ce, 8) (unique, 0x100002fe, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x76615c | 76 |
| expr_153 | ExprNode | (unique, 0x23700, 8) (unique, 0x100003ce, 8), (const, 0x8, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x766160 | 77 |
| expr_155 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x766164 | 78 |
| expr_157 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_158 | StmtNode | branch | 0x766168 | 79 |
| expr_159 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x766168 | 80 |
| expr_161 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000051a, 8), (unique, 0x10000522, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x766168 | 81 |
| expr_163 | ExprNode | (unique, 0x1000051a, 8) (unique, 0x23700, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x766168 | 82 |
| expr_165 | ExprNode | (unique, 0x10000522, 8) (unique, 0x10000566, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x766168 | 83 |
| expr_167 | ExprNode | (unique, 0x10000566, 8) (unique, 0x23700, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x76616c | 84 |
| expr_169 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x30, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x766170 | 85 |
| expr_171 | ExprNode | (register, 0x108, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | branch | 0x766174 | 86 |
| expr_173 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_174 | StmtNode | assignment | 0x766174 | 87 |
| expr_175 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000050a, 8), (unique, 0x10000512, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x766174 | 88 |
| expr_177 | ExprNode | (unique, 0x1000050a, 8) (unique, 0x23700, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x766174 | 89 |
| expr_179 | ExprNode | (unique, 0x10000512, 8) (unique, 0x1000056e, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x766174 | 90 |
| expr_181 | ExprNode | (unique, 0x1000056e, 8) (unique, 0x23700, 8) | — | — |
| stmt_182 | StmtNode | load | 0x766178 | 91 |
| expr_183 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x100003de, 8) | — | — |
| stmt_184 | StmtNode | load | 0x766178 | 92 |
| expr_185 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x766178 | 93 |
| expr_187 | ExprNode | (unique, 0x10000196, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x766178 | 94 |
| expr_189 | ExprNode | (unique, 0x1000019e, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x766178 | 95 |
| expr_191 | ExprNode | (unique, 0x1000030e, 8) (unique, 0x10000196, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x766178 | 96 |
| expr_193 | ExprNode | (unique, 0x10000316, 8) (unique, 0x1000019e, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x766178 | 97 |
| expr_195 | ExprNode | (unique, 0x100003de, 8) (unique, 0x1000030e, 8), (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x766178 | 98 |
| expr_197 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000316, 8), (const, 0x4, 8) | — | — |
| stmt_198 | StmtNode | load | 0x76617c | 99 |
| expr_199 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x100003ee, 8) | — | — |
| stmt_200 | StmtNode | load | 0x76617c | 100 |
| expr_201 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x76617c | 101 |
| expr_203 | ExprNode | (unique, 0x100001ae, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x76617c | 102 |
| expr_205 | ExprNode | (unique, 0x100001b6, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x76617c | 103 |
| expr_207 | ExprNode | (unique, 0x10000326, 8) (unique, 0x100001ae, 8), (const, 0x0, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x76617c | 104 |
| expr_209 | ExprNode | (unique, 0x1000032e, 8) (unique, 0x100001b6, 8), (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x76617c | 105 |
| expr_211 | ExprNode | (unique, 0x100003ee, 8) (unique, 0x10000326, 8), (const, 0x0, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x76617c | 106 |
| expr_213 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000032e, 8), (const, 0x4, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x766180 | 107 |
| expr_215 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x766184 | 108 |
| expr_217 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5060, 4) | — | — |
| stmt_218 | StmtNode | call | 0x766190 | 109 |
| expr_219 | ExprNode | (register, 0x5000, 4) (ram, 0x328de0, 8), (register, 0x5000, 4), (register, 0... | — | — |
| stmt_220 | StmtNode | assignment | 0x766190 | 110 |
| expr_221 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xcc, 4) | — | — |
| stmt_222 | StmtNode | call | 0x766194 | 111 |
| expr_223 | ExprNode | (register, 0x5000, 4) (ram, 0x321c80, 8), (register, 0x5000, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x766194 | 112 |
| expr_225 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xce, 4) | — | — |
| stmt_226 | StmtNode | store | 0x7661a0 | 113 |
| expr_227 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x7661a0 | 114 |
| expr_229 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xd4, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x7661a0 | 115 |
| expr_231 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x6c8, 8) | — | — |
| stmt_232 | StmtNode | call | 0x7661a4 | 116 |
| expr_233 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x20, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x7661a4 | 117 |
| expr_235 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xd6, 4) | — | — |
| stmt_236 | StmtNode | call | 0x7661c8 | 118 |
| expr_237 | ExprNode | None (ram, 0x32de50, 8), (register, 0x4000, 8), (register, 0x5000, 4), (const... | — | — |
| stmt_238 | StmtNode | assignment | 0x7661c8 | 119 |
| expr_239 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xee, 4) | — | — |
| stmt_240 | StmtNode | branch | 0x7661cc | 120 |
| expr_241 | ExprNode | None (ram, 0x7662e4, 1) | — | — |
| stmt_242 | StmtNode | load | 0x7661d0 | 121 |
| expr_243 | ExprNode | (unique, 0x4b100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x7661d0 | 122 |
| expr_245 | ExprNode | (register, 0x4040, 8) (unique, 0x4b100, 1) | — | — |
| stmt_246 | StmtNode | assignment | 0x7661d0 | 123 |
| expr_247 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x8dc, 8) | — | — |
| stmt_248 | StmtNode | load | 0x7661dc | 124 |
| expr_249 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100003fe, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x7661dc | 125 |
| expr_251 | ExprNode | (unique, 0x100001e6, 8) (register, 0x4008, 8), (const, 0x730, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x7661dc | 126 |
| expr_253 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001e6, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_254 | StmtNode | assignment | 0x7661dc | 127 |
| expr_255 | ExprNode | (unique, 0x100003fe, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_256 | StmtNode | call | 0x7661e0 | 128 |
| expr_257 | ExprNode | (register, 0x4000, 8) (ram, 0x31ea40, 8), (unique, 0x48f00, 4), (const, 0x1, 1) | — | — |
| stmt_258 | StmtNode | assignment | 0x7661e0 | 129 |
| expr_259 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x20e, 4) | — | — |
| stmt_260 | StmtNode | load | 0x7661e4 | 130 |
| expr_261 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100001f6, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x7661e4 | 131 |
| expr_263 | ExprNode | (unique, 0x100001f6, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x7661e8 | 132 |
| expr_265 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_266 | StmtNode | branch | 0x7661ec | 133 |
| expr_267 | ExprNode | None (ram, 0x7662e0, 1), (register, 0x108, 1) | — | — |
| stmt_268 | StmtNode | call | 0x7661f4 | 134 |
| expr_269 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x50, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x7661f4 | 135 |
| expr_271 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x220, 4) | — | — |
| stmt_272 | StmtNode | load | 0x7661f8 | 136 |
| expr_273 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x7661f8 | 137 |
| expr_275 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_276 | StmtNode | call | 0x766214 | 138 |
| expr_277 | ExprNode | None (ram, 0x325c20, 8), (register, 0x4000, 8), (unique, 0x1000052e, 8), (con... | — | — |
| stmt_278 | StmtNode | assignment | 0x766214 | 139 |
| expr_279 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x22a, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x766214 | 140 |
| expr_281 | ExprNode | (unique, 0x1000052e, 8) (register, 0x4008, 8) | — | — |
| stmt_282 | StmtNode | call | 0x766220 | 141 |
| expr_283 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x50, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x766220 | 142 |
| expr_285 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xfe, 4) | — | — |
| stmt_286 | StmtNode | load | 0x766224 | 143 |
| expr_287 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x766224 | 144 |
| expr_289 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x708, 8) | — | — |
| stmt_290 | StmtNode | call | 0x76623c | 145 |
| expr_291 | ExprNode | None (ram, 0x32f480, 8), (register, 0x4000, 8), (register, 0x4008, 8), (const... | — | — |
| stmt_292 | StmtNode | assignment | 0x76623c | 146 |
| expr_293 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x10a, 4) | — | — |
| stmt_294 | StmtNode | load | 0x766248 | 147 |
| expr_295 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000216, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x766248 | 148 |
| expr_297 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x766248 | 149 |
| expr_299 | ExprNode | (unique, 0x10000216, 8) (unique, 0xc000, 8), (const, 0x0, 8) | — | — |
| stmt_300 | StmtNode | load | 0x766254 | 150 |
| expr_301 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x766254 | 151 |
| expr_303 | ExprNode | (unique, 0x1000009c, 4) (unique, 0x1000052a, 4), (unique, 0x48f00, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x766254 | 152 |
| expr_305 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x766254 | 153 |
| expr_307 | ExprNode | (unique, 0x1000021e, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x766254 | 154 |
| expr_309 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000021e, 8), (const, 0x4, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x766258 | 155 |
| expr_311 | ExprNode | (unique, 0x23d00, 4) (unique, 0x48f00, 4), (unique, 0x1000009c, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x766260 | 156 |
| expr_313 | ExprNode | (unique, 0x2000, 1) (unique, 0x100004e6, 4), (unique, 0x23d00, 4) | — | — |
| stmt_314 | StmtNode | branch | 0x766260 | 157 |
| expr_315 | ExprNode | None (ram, 0x7662e0, 1), (unique, 0x2000, 1) | — | — |
| stmt_316 | StmtNode | load | 0x766264 | 158 |
| expr_317 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x766264 | 159 |
| expr_319 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x766264 | 160 |
| expr_321 | ExprNode | (unique, 0x1000022e, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x766264 | 161 |
| expr_323 | ExprNode | (unique, 0x1000034e, 8) (unique, 0x1000022e, 8), (const, 0x0, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x766264 | 162 |
| expr_325 | ExprNode | (unique, 0x10000406, 8) (unique, 0x1000034e, 8), (const, 0x0, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x766264 | 163 |
| expr_327 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000406, 8), (const, 0x18, 8) | — | — |
| stmt_328 | StmtNode | load | 0x766268 | 164 |
| expr_329 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x766268 | 165 |
| expr_331 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x76626c | 166 |
| expr_333 | ExprNode | (unique, 0x10000246, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x76626c | 167 |
| expr_335 | ExprNode | (unique, 0x1000035e, 8) (unique, 0x10000246, 8), (const, 0x0, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x76626c | 168 |
| expr_337 | ExprNode | (unique, 0x10000416, 8) (unique, 0x1000035e, 8), (const, 0x0, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x76626c | 169 |
| expr_339 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000416, 8), (const, 0x8, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x766274 | 170 |
| expr_341 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x766278 | 171 |
| expr_343 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_344 | StmtNode | load | 0x76627c | 172 |
| expr_345 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x76627c | 173 |
| expr_347 | ExprNode | (unique, 0x1000025e, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x76627c | 174 |
| expr_349 | ExprNode | (unique, 0x1000036e, 8) (unique, 0x1000025e, 8), (const, 0x0, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x76627c | 175 |
| expr_351 | ExprNode | (unique, 0x10000426, 8) (unique, 0x1000036e, 8), (const, 0x0, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x76627c | 176 |
| expr_353 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000426, 8), (const, 0x18, 8) | — | — |
| stmt_354 | StmtNode | branch | 0x766280 | 177 |
| expr_355 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_356 | StmtNode | assignment | 0x766280 | 178 |
| expr_357 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100004fa, 8), (unique, 0x10000502, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x766280 | 179 |
| expr_359 | ExprNode | (unique, 0x100004fa, 8) (unique, 0x23700, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x766280 | 180 |
| expr_361 | ExprNode | (unique, 0x10000502, 8) (unique, 0x1000053e, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x766280 | 181 |
| expr_363 | ExprNode | (unique, 0x1000053e, 8) (unique, 0x23700, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x766284 | 182 |
| expr_365 | ExprNode | (unique, 0x1000026e, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x766284 | 183 |
| expr_367 | ExprNode | (unique, 0x1000037e, 8) (unique, 0x1000026e, 8), (const, 0x0, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x766284 | 184 |
| expr_369 | ExprNode | (unique, 0x10000436, 8) (unique, 0x1000037e, 8), (const, 0x0, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x766284 | 185 |
| expr_371 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000436, 8), (const, 0x8, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x766288 | 186 |
| expr_373 | ExprNode | (unique, 0x10000486, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x766288 | 187 |
| expr_375 | ExprNode | (unique, 0x1000048e, 8) (unique, 0x10000486, 8), (const, 0x0, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x766288 | 188 |
| expr_377 | ExprNode | (unique, 0x10000496, 8) (unique, 0x1000048e, 8), (const, 0x0, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x766288 | 189 |
| expr_379 | ExprNode | (unique, 0x1000049e, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x766288 | 190 |
| expr_381 | ExprNode | (unique, 0x100004a6, 8) (unique, 0x1000049e, 8), (const, 0x0, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x766288 | 191 |
| expr_383 | ExprNode | (unique, 0x100004ae, 8) (unique, 0x100004a6, 8), (const, 0x4, 8) | — | — |
| stmt_384 | StmtNode | load | 0x766288 | 192 |
| expr_385 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000496, 8) | — | — |
| stmt_386 | StmtNode | load | 0x766288 | 193 |
| expr_387 | ExprNode | (register, 0x5004, 4) (const, 0x1b1, 4), (unique, 0x100004ae, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x76628c | 194 |
| expr_389 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x766290 | 195 |
| expr_391 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_392 | StmtNode | branch | 0x766294 | 196 |
| expr_393 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_394 | StmtNode | assignment | 0x766294 | 197 |
| expr_395 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100004ea, 8), (unique, 0x100004f2, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x766294 | 198 |
| expr_397 | ExprNode | (unique, 0x100004ea, 8) (unique, 0x23700, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x766294 | 199 |
| expr_399 | ExprNode | (unique, 0x100004f2, 8) (unique, 0x10000546, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x766294 | 200 |
| expr_401 | ExprNode | (unique, 0x10000546, 8) (unique, 0x23700, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x766298 | 201 |
| expr_403 | ExprNode | (unique, 0x100004b6, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x766298 | 202 |
| expr_405 | ExprNode | (unique, 0x100004be, 8) (unique, 0x100004b6, 8), (const, 0x0, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x766298 | 203 |
| expr_407 | ExprNode | (unique, 0x100004c6, 8) (unique, 0x100004be, 8), (const, 0x0, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x766298 | 204 |
| expr_409 | ExprNode | (unique, 0x100004ce, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x766298 | 205 |
| expr_411 | ExprNode | (unique, 0x100004d6, 8) (unique, 0x100004ce, 8), (const, 0x0, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x766298 | 206 |
| expr_413 | ExprNode | (unique, 0x100004de, 8) (unique, 0x100004d6, 8), (const, 0x4, 8) | — | — |
| stmt_414 | StmtNode | load | 0x766298 | 207 |
| expr_415 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x100004c6, 8) | — | — |
| stmt_416 | StmtNode | load | 0x766298 | 208 |
| expr_417 | ExprNode | (register, 0x5024, 4) (const, 0x1b1, 4), (unique, 0x100004de, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x7662a8 | 209 |
| expr_419 | ExprNode | (register, 0x5000, 4) (unique, 0x1000054e, 4), (unique, 0x10000552, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x7662a8 | 210 |
| expr_421 | ExprNode | (register, 0x5004, 4) (unique, 0x10000556, 4), (unique, 0x1000055a, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x7662a8 | 211 |
| expr_423 | ExprNode | (unique, 0x1000054e, 4) (register, 0x5000, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x7662a8 | 212 |
| expr_425 | ExprNode | (unique, 0x10000552, 4) (register, 0x5020, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x7662a8 | 213 |
| expr_427 | ExprNode | (unique, 0x10000556, 4) (register, 0x5004, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x7662a8 | 214 |
| expr_429 | ExprNode | (unique, 0x1000055a, 4) (register, 0x5024, 4) | — | — |
| stmt_430 | StmtNode | load | 0x7662ac | 215 |
| expr_431 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x7662ac | 216 |
| expr_433 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x7662b0 | 217 |
| expr_435 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x7662b0 | 218 |
| expr_437 | ExprNode | (register, 0x5004, 4) (register, 0x5004, 4), (register, 0x5004, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x7662b4 | 219 |
| expr_439 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5004, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x7662c0 | 220 |
| expr_441 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x7662c4 | 221 |
| expr_443 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x7662cc | 222 |
| expr_445 | ExprNode | (register, 0x100, 1) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_446 | StmtNode | branch | 0x7662d4 | 223 |
| expr_447 | ExprNode | None (const, 0x2, 1), (register, 0x100, 1) | — | — |
| stmt_448 | StmtNode | assignment | 0x7662d4 | 224 |
| expr_449 | ExprNode | (unique, 0x3b200, 4) (register, 0x4048, 4), (register, 0x4040, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x7662d4 | 225 |
| expr_451 | ExprNode | (register, 0x4040, 4) (const, 0x386, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x7662d4 | 226 |
| expr_453 | ExprNode | (register, 0x4048, 4) (const, 0x516, 4) | — | — |
| stmt_454 | StmtNode | call | 0x7662dc | 227 |
| expr_455 | ExprNode | (register, 0x4000, 8) (ram, 0x7662fc, 8), (register, 0x4000, 8), (unique, 0x3... | — | — |
| stmt_456 | StmtNode | return | 0x7662dc | 228 |
| expr_457 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_458 | StmtNode | assignment | 0x7662dc | 229 |
| expr_459 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x1f2, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x7662dc | 230 |
| expr_461 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x7662e0 | 231 |
| expr_463 | ExprNode | (register, 0x40a8, 8) (const, 0x0, 8) | — | — |
| stmt_464 | StmtNode | assignment | 0x7662e0 | 232 |
| expr_465 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)... | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7660bc | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x7660bc | (unique, 0x100000c6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000c6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x7660bc | (unique, 0xc200, 8) = ptrsub((unique, 0x100000c6, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x100000c6, 8), (const, 0x10, 8) | inferred |
| 3 | 0x7660c4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100000d6, 8) | exact |
| 4 | 0x7660c4 | (unique, 0x100000d6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100000d6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 5 | 0x7660c8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 6 | 0x7660c8 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 7 | 0x7660cc | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 8 | 0x7660cc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x21, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x21, 4) | inferred |
| 9 | 0x7660d8 | (unique, 0x2800, 1) = int_sless((register, 0x4000, 4), (const, 0x386, 4)) | (unique, 0x2800, 1) | (register, 0x4000, 4), (const, 0x386, 4) | inferred |
| 10 | 0x7660d8 | if ((unique, 0x2800, 1)) goto (ram, 0x7660f0, 1) |  | (ram, 0x7660f0, 1), (unique, 0x2800, 1) | inferred |
| 11 | 0x7660dc | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0xca, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xca, 4) | inferred |
| 12 | 0x7660e0 | if ((register, 0x108, 1)) goto (ram, 0x76613c, 1) |  | (ram, 0x76613c, 1), (register, 0x108, 1) | inferred |
| 13 | 0x7660e4 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x2c0, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x2c0, 4) | inferred |
| 14 | 0x7660e8 | if ((register, 0x108, 1)) goto (ram, 0x76614c, 1) |  | (ram, 0x76614c, 1), (register, 0x108, 1) | inferred |
| 15 | 0x7660f0 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x386, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x386, 4) | inferred |
| 16 | 0x7660f4 | if ((register, 0x108, 1)) goto (ram, 0x7661d0, 1) |  | (ram, 0x7661d0, 1), (register, 0x108, 1) | inferred |
| 17 | 0x7660f8 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x3fc, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x3fc, 4) | inferred |
| 18 | 0x7660fc | if ((register, 0x108, 1)) goto (ram, 0x7662e4, 1) |  | (ram, 0x7662e4, 1), (register, 0x108, 1) | inferred |
| 19 | 0x766100 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 20 | 0x766100 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 21 | 0x766104 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 22 | 0x766104 | if ((unique, 0x31600, 1)) goto (ram, 0x7662e0, 1) |  | (ram, 0x7662e0, 1), (unique, 0x31600, 1) | inferred |
| 23 | 0x766108 | (register, 0x4000, 1) = (ram, 0x326350, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x326350, 8), (register, 0x4000, 8) | inferred |
| 24 | 0x766108 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x128, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x128, 4) | inferred |
| 25 | 0x766108 | (unique, 0x100004e6, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x100004e6, 4) | (ram, 0xcdc558, 4) | inferred |
| 26 | 0x76610c | if ((register, 0x4000, 1)) goto (ram, 0x7662e0, 1) |  | (ram, 0x7662e0, 1), (register, 0x4000, 1) | inferred |
| 27 | 0x766110 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 28 | 0x766110 | (unique, 0x100000e6, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x100000e6, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 29 | 0x766110 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000e6, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000e6, 8), (const, 0x8, 8) | inferred |
| 30 | 0x766114 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 31 | 0x766114 | if ((unique, 0x31500, 1)) goto (ram, 0x766264, 1) |  | (ram, 0x766264, 1), (unique, 0x31500, 1) | inferred |
| 32 | 0x766118 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 33 | 0x766118 | (unique, 0x100000f6, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x100000f6, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 34 | 0x766118 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100000f6, 8), (const, 0x9, 8)) | (unique, 0xbc00, 8) | (unique, 0x100000f6, 8), (const, 0x9, 8) | inferred |
| 35 | 0x76611c | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 36 | 0x76611c | if ((unique, 0x31500, 1)) goto (ram, 0x766244, 1) |  | (ram, 0x766244, 1), (unique, 0x31500, 1) | inferred |
| 37 | 0x76612c | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 38 | 0x76612c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x141, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x141, 4) | inferred |
| 39 | 0x76612c | (unique, 0x10000106, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x10000106, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 40 | 0x76612c | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000106, 8), (const, 0x9, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000106, 8), (const, 0x9, 8) | inferred |
| 41 | 0x766134 | *((unique, 0x1000011e, 8)) = (unique, 0x100004e6, 4) |  | (const, 0x1b1, 4), (unique, 0x1000011e, 8), (unique, 0x100004e6, 4) | exact |
| 42 | 0x766134 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x144, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x144, 4) | inferred |
| 43 | 0x766134 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 44 | 0x766134 | (unique, 0x1000011e, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000011e, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 45 | 0x766138 | branch((ram, 0x766254, 1)) |  | (ram, 0x766254, 1) | inferred |
| 46 | 0x766138 | (unique, 0x1000052a, 4) = copy((unique, 0x100004e6, 4)) | (unique, 0x1000052a, 4) | (unique, 0x100004e6, 4) | inferred |
| 47 | 0x76613c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 48 | 0x76613c | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x708, 8) | inferred |
| 49 | 0x766140 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 50 | 0x766140 | if ((unique, 0x31600, 1)) goto (ram, 0x76614c, 1) |  | (ram, 0x76614c, 1), (unique, 0x31600, 1) | inferred |
| 51 | 0x766144 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 52 | 0x766144 | (unique, 0x1000012e, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x1000012e, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 53 | 0x766144 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000012e, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000012e, 8), (const, 0x1, 8) | inferred |
| 54 | 0x766148 | (unique, 0x30c00, 1) = int_notequal((unique, 0x100000b7, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100000b7, 1), (const, 0x0, 1) | inferred |
| 55 | 0x766148 | if ((unique, 0x30c00, 1)) goto (ram, 0x76621c, 1) |  | (ram, 0x76621c, 1), (unique, 0x30c00, 1) | inferred |
| 56 | 0x766148 | (unique, 0x100000b7, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x100000b7, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 57 | 0x76614c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 58 | 0x76614c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 59 | 0x766150 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 60 | 0x766150 | (unique, 0x10000146, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000146, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 61 | 0x766150 | (unique, 0x100002ce, 8) = ptrsub((unique, 0x10000146, 8), (const, 0x0, 8)) | (unique, 0x100002ce, 8) | (unique, 0x10000146, 8), (const, 0x0, 8) | inferred |
| 62 | 0x766150 | (unique, 0x1000039e, 8) = ptrsub((unique, 0x100002ce, 8), (const, 0x0, 8)) | (unique, 0x1000039e, 8) | (unique, 0x100002ce, 8), (const, 0x0, 8) | inferred |
| 63 | 0x766150 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000039e, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000039e, 8), (const, 0x18, 8) | inferred |
| 64 | 0x766154 | (unique, 0x10000156, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000156, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 65 | 0x766154 | (unique, 0x100002de, 8) = ptrsub((unique, 0x10000156, 8), (const, 0x0, 8)) | (unique, 0x100002de, 8) | (unique, 0x10000156, 8), (const, 0x0, 8) | inferred |
| 66 | 0x766154 | (unique, 0x100003ae, 8) = ptrsub((unique, 0x100002de, 8), (const, 0x0, 8)) | (unique, 0x100003ae, 8) | (unique, 0x100002de, 8), (const, 0x0, 8) | inferred |
| 67 | 0x766154 | (unique, 0x23700, 8) = ptrsub((unique, 0x100003ae, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100003ae, 8), (const, 0x8, 8) | inferred |
| 68 | 0x766158 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 69 | 0x766158 | (unique, 0x10000166, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000166, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 70 | 0x766158 | (unique, 0x100002ee, 8) = ptrsub((unique, 0x10000166, 8), (const, 0x0, 8)) | (unique, 0x100002ee, 8) | (unique, 0x10000166, 8), (const, 0x0, 8) | inferred |
| 71 | 0x766158 | (unique, 0x100003be, 8) = ptrsub((unique, 0x100002ee, 8), (const, 0x0, 8)) | (unique, 0x100003be, 8) | (unique, 0x100002ee, 8), (const, 0x0, 8) | inferred |
| 72 | 0x766158 | (unique, 0xc200, 8) = ptrsub((unique, 0x100003be, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100003be, 8), (const, 0x18, 8) | inferred |
| 73 | 0x76615c | (unique, 0x10000176, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000176, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 74 | 0x76615c | (unique, 0x100002fe, 8) = ptrsub((unique, 0x10000176, 8), (const, 0x0, 8)) | (unique, 0x100002fe, 8) | (unique, 0x10000176, 8), (const, 0x0, 8) | inferred |
| 75 | 0x76615c | (unique, 0x100003ce, 8) = ptrsub((unique, 0x100002fe, 8), (const, 0x0, 8)) | (unique, 0x100003ce, 8) | (unique, 0x100002fe, 8), (const, 0x0, 8) | inferred |
| 76 | 0x76615c | (unique, 0x23700, 8) = ptrsub((unique, 0x100003ce, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100003ce, 8), (const, 0x8, 8) | inferred |
| 77 | 0x766160 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 78 | 0x766164 | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 79 | 0x766168 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 80 | 0x766168 | (unique, 0x3b500, 8) = phi((unique, 0x1000051a, 8), (unique, 0x10000522, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000051a, 8), (unique, 0x10000522, 8) | inferred |
| 81 | 0x766168 | (unique, 0x1000051a, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000051a, 8) | (unique, 0x23700, 8) | inferred |
| 82 | 0x766168 | (unique, 0x10000522, 8) = copy((unique, 0x10000566, 8)) | (unique, 0x10000522, 8) | (unique, 0x10000566, 8) | inferred |
| 83 | 0x766168 | (unique, 0x10000566, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000566, 8) | (unique, 0x23700, 8) | inferred |
| 84 | 0x76616c | (unique, 0x23700, 8) = ptrsub((register, 0x4050, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x30, 8) | inferred |
| 85 | 0x766170 | (register, 0x108, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 86 | 0x766174 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 87 | 0x766174 | (unique, 0x3b500, 8) = phi((unique, 0x1000050a, 8), (unique, 0x10000512, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000050a, 8), (unique, 0x10000512, 8) | inferred |
| 88 | 0x766174 | (unique, 0x1000050a, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000050a, 8) | (unique, 0x23700, 8) | inferred |
| 89 | 0x766174 | (unique, 0x10000512, 8) = copy((unique, 0x1000056e, 8)) | (unique, 0x10000512, 8) | (unique, 0x1000056e, 8) | inferred |
| 90 | 0x766174 | (unique, 0x1000056e, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000056e, 8) | (unique, 0x23700, 8) | inferred |
| 91 | 0x766178 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100003de, 8) | exact |
| 92 | 0x766178 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 93 | 0x766178 | (unique, 0x10000196, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000196, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 94 | 0x766178 | (unique, 0x1000019e, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000019e, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 95 | 0x766178 | (unique, 0x1000030e, 8) = ptrsub((unique, 0x10000196, 8), (const, 0x0, 8)) | (unique, 0x1000030e, 8) | (unique, 0x10000196, 8), (const, 0x0, 8) | inferred |
| 96 | 0x766178 | (unique, 0x10000316, 8) = ptrsub((unique, 0x1000019e, 8), (const, 0x0, 8)) | (unique, 0x10000316, 8) | (unique, 0x1000019e, 8), (const, 0x0, 8) | inferred |
| 97 | 0x766178 | (unique, 0x100003de, 8) = ptrsub((unique, 0x1000030e, 8), (const, 0x0, 8)) | (unique, 0x100003de, 8) | (unique, 0x1000030e, 8), (const, 0x0, 8) | inferred |
| 98 | 0x766178 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000316, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000316, 8), (const, 0x4, 8) | inferred |
| 99 | 0x76617c | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x100003ee, 8) | exact |
| 100 | 0x76617c | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 101 | 0x76617c | (unique, 0x100001ae, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100001ae, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 102 | 0x76617c | (unique, 0x100001b6, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100001b6, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 103 | 0x76617c | (unique, 0x10000326, 8) = ptrsub((unique, 0x100001ae, 8), (const, 0x0, 8)) | (unique, 0x10000326, 8) | (unique, 0x100001ae, 8), (const, 0x0, 8) | inferred |
| 104 | 0x76617c | (unique, 0x1000032e, 8) = ptrsub((unique, 0x100001b6, 8), (const, 0x0, 8)) | (unique, 0x1000032e, 8) | (unique, 0x100001b6, 8), (const, 0x0, 8) | inferred |
| 105 | 0x76617c | (unique, 0x100003ee, 8) = ptrsub((unique, 0x10000326, 8), (const, 0x0, 8)) | (unique, 0x100003ee, 8) | (unique, 0x10000326, 8), (const, 0x0, 8) | inferred |
| 106 | 0x76617c | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000032e, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000032e, 8), (const, 0x4, 8) | inferred |
| 107 | 0x766180 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 108 | 0x766184 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 109 | 0x766190 | (register, 0x5000, 4) = (ram, 0x328de0, 8)((register, 0x5000, 4), (register, 0x5020, 4), (const, 0x0, 4), (const, 0x0, 4)) | (register, 0x5000, 4) | (ram, 0x328de0, 8), (register, 0x5000, 4), (register, 0x5020, 4), (... | inferred |
| 110 | 0x766190 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xcc, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xcc, 4) | inferred |
| 111 | 0x766194 | (register, 0x5000, 4) = (ram, 0x321c80, 8)((register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0x321c80, 8), (register, 0x5000, 4) | inferred |
| 112 | 0x766194 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xce, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xce, 4) | inferred |
| 113 | 0x7661a0 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 114 | 0x7661a0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xd4, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xd4, 4) | inferred |
| 115 | 0x7661a0 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x6c8, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x6c8, 8) | inferred |
| 116 | 0x7661a4 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x20, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x20, 8) | inferred |
| 117 | 0x7661a4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xd6, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xd6, 4) | inferred |
| 118 | 0x7661c8 | (ram, 0x32de50, 8)((register, 0x4000, 8), (register, 0x5000, 4), (const, 0x3f000000, 4), (const, 0x3e4ccccd, 4)) |  | (ram, 0x32de50, 8), (register, 0x4000, 8), (register, 0x5000, 4), (... | inferred |
| 119 | 0x7661c8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xee, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xee, 4) | inferred |
| 120 | 0x7661cc | branch((ram, 0x7662e4, 1)) |  | (ram, 0x7662e4, 1) | inferred |
| 121 | 0x7661d0 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 122 | 0x7661d0 | (register, 0x4040, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4040, 8) | (unique, 0x4b100, 1) | inferred |
| 123 | 0x7661d0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x8dc, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x8dc, 8) | inferred |
| 124 | 0x7661dc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100003fe, 8) | exact |
| 125 | 0x7661dc | (unique, 0x100001e6, 8) = ptrsub((register, 0x4008, 8), (const, 0x730, 8)) | (unique, 0x100001e6, 8) | (register, 0x4008, 8), (const, 0x730, 8) | inferred |
| 126 | 0x7661dc | (unique, 0xc000, 8) = ptradd((unique, 0x100001e6, 8), (register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x100001e6, 8), (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 127 | 0x7661dc | (unique, 0x100003fe, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100003fe, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 128 | 0x7661e0 | (register, 0x4000, 8) = (ram, 0x31ea40, 8)((unique, 0x48f00, 4), (const, 0x1, 1)) | (register, 0x4000, 8) | (ram, 0x31ea40, 8), (unique, 0x48f00, 4), (const, 0x1, 1) | inferred |
| 129 | 0x7661e0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x20e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x20e, 4) | inferred |
| 130 | 0x7661e4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100001f6, 8) | exact |
| 131 | 0x7661e4 | (unique, 0x100001f6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001f6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 132 | 0x7661e8 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 133 | 0x7661ec | if ((register, 0x108, 1)) goto (ram, 0x7662e0, 1) |  | (ram, 0x7662e0, 1), (register, 0x108, 1) | inferred |
| 134 | 0x7661f4 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x50, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x50, 8) | inferred |
| 135 | 0x7661f4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x220, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x220, 4) | inferred |
| 136 | 0x7661f8 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 137 | 0x7661f8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 138 | 0x766214 | (ram, 0x325c20, 8)((register, 0x4000, 8), (unique, 0x1000052e, 8), (const, 0x0, 8), (const, 0x0, 8), (const, 0x1, 1), (const, 0x64, 2), (const, 0x7d0, 4)) |  | (ram, 0x325c20, 8), (register, 0x4000, 8), (unique, 0x1000052e, 8),... | inferred |
| 139 | 0x766214 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x22a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x22a, 4) | inferred |
| 140 | 0x766214 | (unique, 0x1000052e, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000052e, 8) | (register, 0x4008, 8) | inferred |
| 141 | 0x766220 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x50, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x50, 8) | inferred |
| 142 | 0x766220 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xfe, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xfe, 4) | inferred |
| 143 | 0x766224 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 144 | 0x766224 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x708, 8) | inferred |
| 145 | 0x76623c | (ram, 0x32f480, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0x0, 4), (const, 0x0, 4), (const, 0x1, 1), (const, 0x0, 1)) |  | (ram, 0x32f480, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 146 | 0x76623c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x10a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x10a, 4) | inferred |
| 147 | 0x766248 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000216, 8) | exact |
| 148 | 0x766248 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 149 | 0x766248 | (unique, 0x10000216, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000216, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 150 | 0x766254 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 151 | 0x766254 | (unique, 0x1000009c, 4) = phi((unique, 0x1000052a, 4), (unique, 0x48f00, 4)) | (unique, 0x1000009c, 4) | (unique, 0x1000052a, 4), (unique, 0x48f00, 4) | inferred |
| 152 | 0x766254 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 153 | 0x766254 | (unique, 0x1000021e, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x1000021e, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 154 | 0x766254 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000021e, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000021e, 8), (const, 0x4, 8) | inferred |
| 155 | 0x766258 | (unique, 0x23d00, 4) = (unique, 0x48f00, 4) + (unique, 0x1000009c, 4) | (unique, 0x23d00, 4) | (unique, 0x48f00, 4), (unique, 0x1000009c, 4) | exact |
| 156 | 0x766260 | (unique, 0x2000, 1) = int_less((unique, 0x100004e6, 4), (unique, 0x23d00, 4)) | (unique, 0x2000, 1) | (unique, 0x100004e6, 4), (unique, 0x23d00, 4) | inferred |
| 157 | 0x766260 | if ((unique, 0x2000, 1)) goto (ram, 0x7662e0, 1) |  | (ram, 0x7662e0, 1), (unique, 0x2000, 1) | inferred |
| 158 | 0x766264 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 159 | 0x766264 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 160 | 0x766264 | (unique, 0x1000022e, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000022e, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 161 | 0x766264 | (unique, 0x1000034e, 8) = ptrsub((unique, 0x1000022e, 8), (const, 0x0, 8)) | (unique, 0x1000034e, 8) | (unique, 0x1000022e, 8), (const, 0x0, 8) | inferred |
| 162 | 0x766264 | (unique, 0x10000406, 8) = ptrsub((unique, 0x1000034e, 8), (const, 0x0, 8)) | (unique, 0x10000406, 8) | (unique, 0x1000034e, 8), (const, 0x0, 8) | inferred |
| 163 | 0x766264 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000406, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000406, 8), (const, 0x18, 8) | inferred |
| 164 | 0x766268 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 165 | 0x766268 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 166 | 0x76626c | (unique, 0x10000246, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000246, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 167 | 0x76626c | (unique, 0x1000035e, 8) = ptrsub((unique, 0x10000246, 8), (const, 0x0, 8)) | (unique, 0x1000035e, 8) | (unique, 0x10000246, 8), (const, 0x0, 8) | inferred |
| 168 | 0x76626c | (unique, 0x10000416, 8) = ptrsub((unique, 0x1000035e, 8), (const, 0x0, 8)) | (unique, 0x10000416, 8) | (unique, 0x1000035e, 8), (const, 0x0, 8) | inferred |
| 169 | 0x76626c | (unique, 0x23700, 8) = ptrsub((unique, 0x10000416, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000416, 8), (const, 0x8, 8) | inferred |
| 170 | 0x766274 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 171 | 0x766278 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 172 | 0x76627c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 173 | 0x76627c | (unique, 0x1000025e, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x1000025e, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 174 | 0x76627c | (unique, 0x1000036e, 8) = ptrsub((unique, 0x1000025e, 8), (const, 0x0, 8)) | (unique, 0x1000036e, 8) | (unique, 0x1000025e, 8), (const, 0x0, 8) | inferred |
| 175 | 0x76627c | (unique, 0x10000426, 8) = ptrsub((unique, 0x1000036e, 8), (const, 0x0, 8)) | (unique, 0x10000426, 8) | (unique, 0x1000036e, 8), (const, 0x0, 8) | inferred |
| 176 | 0x76627c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000426, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000426, 8), (const, 0x18, 8) | inferred |
| 177 | 0x766280 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 178 | 0x766280 | (unique, 0x3b500, 8) = phi((unique, 0x100004fa, 8), (unique, 0x10000502, 8)) | (unique, 0x3b500, 8) | (unique, 0x100004fa, 8), (unique, 0x10000502, 8) | inferred |
| 179 | 0x766280 | (unique, 0x100004fa, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100004fa, 8) | (unique, 0x23700, 8) | inferred |
| 180 | 0x766280 | (unique, 0x10000502, 8) = copy((unique, 0x1000053e, 8)) | (unique, 0x10000502, 8) | (unique, 0x1000053e, 8) | inferred |
| 181 | 0x766280 | (unique, 0x1000053e, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000053e, 8) | (unique, 0x23700, 8) | inferred |
| 182 | 0x766284 | (unique, 0x1000026e, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x1000026e, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 183 | 0x766284 | (unique, 0x1000037e, 8) = ptrsub((unique, 0x1000026e, 8), (const, 0x0, 8)) | (unique, 0x1000037e, 8) | (unique, 0x1000026e, 8), (const, 0x0, 8) | inferred |
| 184 | 0x766284 | (unique, 0x10000436, 8) = ptrsub((unique, 0x1000037e, 8), (const, 0x0, 8)) | (unique, 0x10000436, 8) | (unique, 0x1000037e, 8), (const, 0x0, 8) | inferred |
| 185 | 0x766284 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000436, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000436, 8), (const, 0x8, 8) | inferred |
| 186 | 0x766288 | (unique, 0x10000486, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000486, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 187 | 0x766288 | (unique, 0x1000048e, 8) = ptrsub((unique, 0x10000486, 8), (const, 0x0, 8)) | (unique, 0x1000048e, 8) | (unique, 0x10000486, 8), (const, 0x0, 8) | inferred |
| 188 | 0x766288 | (unique, 0x10000496, 8) = ptrsub((unique, 0x1000048e, 8), (const, 0x0, 8)) | (unique, 0x10000496, 8) | (unique, 0x1000048e, 8), (const, 0x0, 8) | inferred |
| 189 | 0x766288 | (unique, 0x1000049e, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000049e, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 190 | 0x766288 | (unique, 0x100004a6, 8) = ptrsub((unique, 0x1000049e, 8), (const, 0x0, 8)) | (unique, 0x100004a6, 8) | (unique, 0x1000049e, 8), (const, 0x0, 8) | inferred |
| 191 | 0x766288 | (unique, 0x100004ae, 8) = ptrsub((unique, 0x100004a6, 8), (const, 0x4, 8)) | (unique, 0x100004ae, 8) | (unique, 0x100004a6, 8), (const, 0x4, 8) | inferred |
| 192 | 0x766288 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000496, 8) | exact |
| 193 | 0x766288 | (register, 0x5004, 4) = *((const, 0x1b1, 4)) | (register, 0x5004, 4) | (const, 0x1b1, 4), (unique, 0x100004ae, 8) | exact |
| 194 | 0x76628c | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 195 | 0x766290 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 196 | 0x766294 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 197 | 0x766294 | (unique, 0x3b500, 8) = phi((unique, 0x100004ea, 8), (unique, 0x100004f2, 8)) | (unique, 0x3b500, 8) | (unique, 0x100004ea, 8), (unique, 0x100004f2, 8) | inferred |
| 198 | 0x766294 | (unique, 0x100004ea, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100004ea, 8) | (unique, 0x23700, 8) | inferred |
| 199 | 0x766294 | (unique, 0x100004f2, 8) = copy((unique, 0x10000546, 8)) | (unique, 0x100004f2, 8) | (unique, 0x10000546, 8) | inferred |
| 200 | 0x766294 | (unique, 0x10000546, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000546, 8) | (unique, 0x23700, 8) | inferred |
| 201 | 0x766298 | (unique, 0x100004b6, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100004b6, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 202 | 0x766298 | (unique, 0x100004be, 8) = ptrsub((unique, 0x100004b6, 8), (const, 0x0, 8)) | (unique, 0x100004be, 8) | (unique, 0x100004b6, 8), (const, 0x0, 8) | inferred |
| 203 | 0x766298 | (unique, 0x100004c6, 8) = ptrsub((unique, 0x100004be, 8), (const, 0x0, 8)) | (unique, 0x100004c6, 8) | (unique, 0x100004be, 8), (const, 0x0, 8) | inferred |
| 204 | 0x766298 | (unique, 0x100004ce, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100004ce, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 205 | 0x766298 | (unique, 0x100004d6, 8) = ptrsub((unique, 0x100004ce, 8), (const, 0x0, 8)) | (unique, 0x100004d6, 8) | (unique, 0x100004ce, 8), (const, 0x0, 8) | inferred |
| 206 | 0x766298 | (unique, 0x100004de, 8) = ptrsub((unique, 0x100004d6, 8), (const, 0x4, 8)) | (unique, 0x100004de, 8) | (unique, 0x100004d6, 8), (const, 0x4, 8) | inferred |
| 207 | 0x766298 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x100004c6, 8) | exact |
| 208 | 0x766298 | (register, 0x5024, 4) = *((const, 0x1b1, 4)) | (register, 0x5024, 4) | (const, 0x1b1, 4), (unique, 0x100004de, 8) | exact |
| 209 | 0x7662a8 | (register, 0x5000, 4) = float_sub((unique, 0x1000054e, 4), (unique, 0x10000552, 4)) | (register, 0x5000, 4) | (unique, 0x1000054e, 4), (unique, 0x10000552, 4) | inferred |
| 210 | 0x7662a8 | (register, 0x5004, 4) = float_sub((unique, 0x10000556, 4), (unique, 0x1000055a, 4)) | (register, 0x5004, 4) | (unique, 0x10000556, 4), (unique, 0x1000055a, 4) | inferred |
| 211 | 0x7662a8 | (unique, 0x1000054e, 4) = cast((register, 0x5000, 4)) | (unique, 0x1000054e, 4) | (register, 0x5000, 4) | inferred |
| 212 | 0x7662a8 | (unique, 0x10000552, 4) = cast((register, 0x5020, 4)) | (unique, 0x10000552, 4) | (register, 0x5020, 4) | inferred |
| 213 | 0x7662a8 | (unique, 0x10000556, 4) = cast((register, 0x5004, 4)) | (unique, 0x10000556, 4) | (register, 0x5004, 4) | inferred |
| 214 | 0x7662a8 | (unique, 0x1000055a, 4) = cast((register, 0x5024, 4)) | (unique, 0x1000055a, 4) | (register, 0x5024, 4) | inferred |
| 215 | 0x7662ac | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 216 | 0x7662ac | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 217 | 0x7662b0 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 218 | 0x7662b0 | (register, 0x5004, 4) = float_mult((register, 0x5004, 4), (register, 0x5004, 4)) | (register, 0x5004, 4) | (register, 0x5004, 4), (register, 0x5004, 4) | inferred |
| 219 | 0x7662b4 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5004, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5004, 4) | inferred |
| 220 | 0x7662c0 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 221 | 0x7662c4 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 222 | 0x7662cc | (register, 0x100, 1) = float_lessequal((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 223 | 0x7662d4 | if ((register, 0x100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x100, 1) | inferred |
| 224 | 0x7662d4 | (unique, 0x3b200, 4) = phi((register, 0x4048, 4), (register, 0x4040, 4)) | (unique, 0x3b200, 4) | (register, 0x4048, 4), (register, 0x4040, 4) | inferred |
| 225 | 0x7662d4 | (register, 0x4040, 4) = copy((const, 0x386, 4)) | (register, 0x4040, 4) | (const, 0x386, 4) | inferred |
| 226 | 0x7662d4 | (register, 0x4048, 4) = copy((const, 0x516, 4)) | (register, 0x4048, 4) | (const, 0x516, 4) | inferred |
| 227 | 0x7662dc | (register, 0x4000, 8) = (ram, 0x7662fc, 8)((register, 0x4000, 8), (unique, 0x3b200, 4), (register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x7662fc, 8), (register, 0x4000, 8), (unique, 0x3b200, 4), (r... | inferred |
| 228 | 0x7662dc | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 229 | 0x7662dc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1f2, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1f2, 4) | inferred |
| 230 | 0x7662dc | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 231 | 0x7662e0 | (register, 0x40a8, 8) = copy((const, 0x0, 8)) | (register, 0x40a8, 8) | (const, 0x0, 8) | inferred |
| 232 | 0x7662e0 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 233 | 0x7662e4 | (register, 0x4000, 8) = copy((register, 0x40a8, 8)) | (register, 0x4000, 8) | (register, 0x40a8, 8) | inferred |
| 234 | 0x7662e4 | (register, 0x40a8, 8) = phi((register, 0x4000, 8), (register, 0x40a8, 8)) | (register, 0x40a8, 8) | (register, 0x4000, 8), (register, 0x40a8, 8) | inferred |
| 235 | 0x7662e4 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 236 | 0x7662e4 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 237 | 0x7662e4 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 238 | 0x7662e4 | (register, 0x4000, 8) = copy((const, 0x0, 8)) | (register, 0x4000, 8) | (const, 0x0, 8) | inferred |
| 239 | 0x7662e4 | (register, 0x4000, 8) = copy((register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8) | inferred |
| 240 | 0x7662f8 | return (unique, 0x10000576, 8) |  | (const, 0x0, 8), (unique, 0x10000576, 8) | inferred |
| 241 | 0x7662f8 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 242 | 0x7662f8 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 243 | 0x7662f8 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 244 | 0x7662f8 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 245 | 0x7662f8 | return (unique, 0x10000536, 8) |  | (const, 0x0, 8), (unique, 0x10000536, 8) | inferred |
| 246 | 0x7662f8 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 247 | 0x7662f8 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 248 | 0x7662f8 | (ram, 0xcdc558, 4) = copy((ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4) | inferred |
| 249 | 0x7662f8 | return (unique, 0x1000055e, 8) |  | (const, 0x0, 8), (unique, 0x1000055e, 8) | inferred |
| 250 | 0x7662f8 | (unique, 0x10000536, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000536, 8) | (register, 0x4000, 8) | inferred |
| 251 | 0x7662f8 | (unique, 0x1000055e, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000055e, 8) | (register, 0x4000, 8) | inferred |
| 252 | 0x7662f8 | (unique, 0x10000576, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000576, 8) | (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 33 | **Edges:** 45

```mermaid
flowchart TD
    BB0["Block 0\n0x7660a4\n0x7660d8"]
    BB1["Block 1\n0x7660f0\n0x7660f4"]
    BB2["Block 2\n0x7661d0\n0x7661ec"]
    BB3["Block 3\n0x7661f0\n0x7662f8"]
    BB4["Block 4\n0x7660f8\n0x7660fc"]
    BB5["Block 5\n0x7662e4\n0x7662f8"]
    BB6["Block 6\n0x766100\n0x766104"]
    BB7["Block 7\n0x766108\n0x76610c"]
    BB8["Block 8\n0x766110\n0x766114"]
    BB9["Block 9\n0x766118\n0x76611c"]
    BB10["Block 10\n0x766244\n0x766250"]
    BB11["Block 11\n0x766120\n0x766138"]
    BB12["Block 12\n0x766254\n0x766260"]
    BB13["Block 13\n0x766264\n0x766280"]
    BB14["Block 14\n0x766280\n0x766280"]
    BB15["Block 15\n0x766280\n0x766294"]
    BB16["Block 16\n0x766294\n0x766294"]
    BB17["Block 17\n0x766294\n0x7662d4"]
    BB18["Block 18\n0x7662d4\n0x7662d4"]
    BB19["Block 19\n0x7662d4\n0x7662dc"]
    BB20["Block 20\n0x7662e0\n0x7662e0"]
    BB21["Block 21\n0x7660dc\n0x7660e0"]
    BB22["Block 22\n0x76613c\n0x766140"]
    BB23["Block 23\n0x766144\n0x766148"]
    BB24["Block 24\n0x76621c\n0x7662f8"]
    BB25["Block 25\n0x7660e4\n0x7660e8"]
    BB26["Block 26\n0x7662e4\n0x7662f8"]
    BB27["Block 27\n0x76614c\n0x766168"]
    BB28["Block 28\n0x766168\n0x766168"]
    BB29["Block 29\n0x766168\n0x766174"]
    BB30["Block 30\n0x766174\n0x766174"]
    BB31["Block 31\n0x766174\n0x7661cc"]
    BB32["Block 32\n0x7662e4\n0x7662f8"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB21
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB20
    BB2 -->|"branch true"| BB3
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB32
    BB6 -->|"branch false"| BB20
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB20
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB13
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB20
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB15
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB17
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB19
    BB18 -->|"fallthrough"| BB19
    BB20 -->|"fallthrough"| BB32
    BB21 -->|"branch false"| BB25
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB27
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB27
    BB23 -->|"branch true"| BB24
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB32
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB29
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB31
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"fallthrough"| BB32
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7660a4 | 0x7660d8 | 0 | 2 |
| 1 | 0x7660f0 | 0x7660f4 | 1 | 2 |
| 2 | 0x7661d0 | 0x7661ec | 1 | 2 |
| 3 | 0x7661f0 | 0x7662f8 | 1 | 0 |
| 4 | 0x7660f8 | 0x7660fc | 1 | 2 |
| 5 | 0x7662e4 | 0x7662f8 | 1 | 0 |
| 6 | 0x766100 | 0x766104 | 1 | 2 |
| 7 | 0x766108 | 0x76610c | 1 | 2 |
| 8 | 0x766110 | 0x766114 | 1 | 2 |
| 9 | 0x766118 | 0x76611c | 1 | 2 |
| 10 | 0x766244 | 0x766250 | 1 | 1 |
| 11 | 0x766120 | 0x766138 | 1 | 1 |
| 12 | 0x766254 | 0x766260 | 2 | 2 |
| 13 | 0x766264 | 0x766280 | 2 | 2 |
| 14 | 0x766280 | 0x766280 | 1 | 1 |
| 15 | 0x766280 | 0x766294 | 2 | 2 |
| 16 | 0x766294 | 0x766294 | 1 | 1 |
| 17 | 0x766294 | 0x7662d4 | 2 | 2 |
| 18 | 0x7662d4 | 0x7662d4 | 1 | 1 |
| 19 | 0x7662d4 | 0x7662dc | 2 | 0 |
| 20 | 0x7662e0 | 0x7662e0 | 4 | 1 |
| 21 | 0x7660dc | 0x7660e0 | 1 | 2 |
| 22 | 0x76613c | 0x766140 | 1 | 2 |
| 23 | 0x766144 | 0x766148 | 1 | 2 |
| 24 | 0x76621c | 0x7662f8 | 1 | 0 |
| 25 | 0x7660e4 | 0x7660e8 | 1 | 2 |
| 26 | 0x7662e4 | 0x7662f8 | 1 | 0 |
| 27 | 0x76614c | 0x766168 | 3 | 2 |
| 28 | 0x766168 | 0x766168 | 1 | 1 |
| 29 | 0x766168 | 0x766174 | 2 | 2 |
| 30 | 0x766174 | 0x766174 | 1 | 1 |
| 31 | 0x766174 | 0x7661cc | 2 | 1 |
| 32 | 0x7662e4 | 0x7662f8 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 22 | **Edges:** 33

```mermaid
flowchart TD
    BB0["Block 0\n0x7660a4\n0x7660db"]
    BB1["Block 1\n0x7660dc\n0x7660e3"]
    BB2["Block 2\n0x7660e4\n0x7660eb"]
    BB3["Block 3\n0x7660ec\n0x7660ef"]
    BB4["Block 4\n0x7660f0\n0x7660f7"]
    BB5["Block 5\n0x7660f8\n0x7660ff"]
    BB6["Block 6\n0x766100\n0x766107"]
    BB7["Block 7\n0x766108\n0x76610f"]
    BB8["Block 8\n0x766110\n0x766117"]
    BB9["Block 9\n0x766118\n0x76611f"]
    BB10["Block 10\n0x766120\n0x76613b"]
    BB11["Block 11\n0x76613c\n0x766143"]
    BB12["Block 12\n0x766144\n0x76614b"]
    BB13["Block 13\n0x76614c\n0x7661cf"]
    BB14["Block 14\n0x7661d0\n0x7661ef"]
    BB15["Block 15\n0x7661f0\n0x76621b"]
    BB16["Block 16\n0x76621c\n0x766243"]
    BB17["Block 17\n0x766244\n0x766253"]
    BB18["Block 18\n0x766254\n0x766263"]
    BB19["Block 19\n0x766264\n0x7662df"]
    BB20["Block 20\n0x7662e0\n0x7662e3"]
    BB21["Block 21\n0x7662e4\n0x7662fb"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB11
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB13
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB21
    BB4 -->|"CONDITIONAL JUMP"| BB14
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB21
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB20
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB20
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB19
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB17
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB18
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB16
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"UNCONDITIONAL JUMP"| BB21
    BB14 -->|"CONDITIONAL JUMP"| BB20
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"UNCONDITIONAL JUMP"| BB21
    BB16 -->|"UNCONDITIONAL JUMP"| BB21
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB20
    BB18 -->|"FALL THROUGH"| BB19
    BB20 -->|"FALL THROUGH"| BB21
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7660a4 | 0x7660db | 14 |
| 1 | 0x7660dc | 0x7660e3 | 2 |
| 2 | 0x7660e4 | 0x7660eb | 2 |
| 3 | 0x7660ec | 0x7660ef | 1 |
| 4 | 0x7660f0 | 0x7660f7 | 2 |
| 5 | 0x7660f8 | 0x7660ff | 2 |
| 6 | 0x766100 | 0x766107 | 2 |
| 7 | 0x766108 | 0x76610f | 2 |
| 8 | 0x766110 | 0x766117 | 2 |
| 9 | 0x766118 | 0x76611f | 2 |
| 10 | 0x766120 | 0x76613b | 7 |
| 11 | 0x76613c | 0x766143 | 2 |
| 12 | 0x766144 | 0x76614b | 2 |
| 13 | 0x76614c | 0x7661cf | 33 |
| 14 | 0x7661d0 | 0x7661ef | 8 |
| 15 | 0x7661f0 | 0x76621b | 11 |
| 16 | 0x76621c | 0x766243 | 10 |
| 17 | 0x766244 | 0x766253 | 4 |
| 18 | 0x766254 | 0x766263 | 4 |
| 19 | 0x766264 | 0x7662df | 31 |
| 20 | 0x7662e0 | 0x7662e3 | 1 |
| 21 | 0x7662e4 | 0x7662fb | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 1 | 4 |
| 4 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 9 | 11 |
| 9 | 12 |
| 8 | 13 |
| 1 | 20 |
| 0 | 21 |
| 21 | 22 |
| 22 | 23 |
| 23 | 24 |
| 21 | 25 |
| 21 | 27 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexWaitForBackup * |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x326350, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x1000011e, 8) |
| call_arg | callee: (ram, 0x328de0, 8) |
| call_arg | callee: (ram, 0x321c80, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32de50, 8) |
| call_arg | callee: (ram, 0x31ea40, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x325c20, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32f480, 8) |
| call_arg | callee: (ram, 0x7662fc, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(unique, 0x10000576 |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(unique, 0x10000536 |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(unique, 0x1000055e |

## Call Graph

```mermaid
flowchart LR
    CreateNextSubTask["CreateNextSubTask"]
    None_callee[""]
    CreateNextSubTask --->|"indirect"| None_callee
    IsAlive_callee["IsAlive"]
    CreateNextSubTask -->|"call"| IsAlive_callee
    GetRadianAngleBetweenPoints_callee["GetRadianAngleBetweenPoints"]
    CreateNextSubTask -->|"call"| GetRadianAngleBetweenPoints_callee
    LimitRadianAngle_callee["LimitRadianAngle"]
    CreateNextSubTask -->|"call"| LimitRadianAngle_callee
    operator_new_callee["operator_new"]
    CreateNextSubTask -->|"call"| operator_new_callee
    CTaskSimpleAchieveHeading_callee["CTaskSimpleAchieveHeading"]
    CreateNextSubTask -->|"call"| CTaskSimpleAchieveHeading_callee
    GetWeaponInfo_callee["GetWeaponInfo"]
    CreateNextSubTask -->|"call"| GetWeaponInfo_callee
    operator_new_callee["operator_new"]
    CreateNextSubTask -->|"call"| operator_new_callee
    CTaskSimpleGunControl_callee["CTaskSimpleGunControl"]
    CreateNextSubTask -->|"call"| CTaskSimpleGunControl_callee
    operator_new_callee["operator_new"]
    CreateNextSubTask -->|"call"| operator_new_callee
    CTaskComplexLeaveCar_callee["CTaskComplexLeaveCar"]
    CreateNextSubTask -->|"call"| CTaskComplexLeaveCar_callee
    CreateSubTask_callee["CreateSubTask"]
    CreateNextSubTask -->|"call"| CreateSubTask_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x7660cc` | Yes | No |  |
| `IsAlive` | `CPed` | `0x326350` | `0x766108` | No | Yes | IsAlive |
| `GetRadianAngleBetweenPoints` | `CGeneral` | `0x328de0` | `0x766190` | No | Yes | GetRadianAngleBetweenPoints |
| `LimitRadianAngle` | `CGeneral` | `0x321c80` | `0x766194` | No | Yes | LimitRadianAngle |
| `operator_new` | `CTask` | `0x32c460` | `0x7661a4` | No | Yes | operator_new |
| `CTaskSimpleAchieveHeading` | `CTaskSimpleAchieveHeading` | `0x32de50` | `0x7661c8` | No | Yes | CTaskSimpleAchieveHeading |
| `GetWeaponInfo` | `CWeaponInfo` | `0x31ea40` | `0x7661e0` | No | Yes | GetWeaponInfo |
| `operator_new` | `CTask` | `0x32c460` | `0x7661f4` | No | Yes | operator_new |
| `CTaskSimpleGunControl` | `CTaskSimpleGunControl` | `0x325c20` | `0x766214` | No | Yes | CTaskSimpleGunControl |
| `operator_new` | `CTask` | `0x32c460` | `0x766220` | No | Yes | operator_new |
| `CTaskComplexLeaveCar` | `CTaskComplexLeaveCar` | `0x32f480` | `0x76623c` | No | Yes | CTaskComplexLeaveCar |
| `CreateSubTask` | `CTaskComplexWaitForBackup` | `0x7662fc` | `0x7662dc` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8843d8` | — | — | INDIRECTION | No | Yes |
| `0x901250` | — | — | DATA | No | Yes |
| `0x93b828` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CTaskComplexWaitForBackup::CreateNextSubTask | CTaskComplexWaitForBackup | WRITE | Yes | Yes |

## Class Context: `CTaskComplexWaitForBackup`

```mermaid
classDiagram
    class CTaskComplexWaitForBackup {
        CTaskComplex super_CTaskComplex
        float m_fWaitDistance
        CPed * m_pAggressorPed
        CPed * m_pBackupPed
        CTaskTimer m_timer
        CTaskComplexWaitForBackup()
        CreateTask()
        CreateTask()
        CTaskComplexWaitForBackup()
        virtual ~CTaskComplexWaitForBackup()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93b7c8`
