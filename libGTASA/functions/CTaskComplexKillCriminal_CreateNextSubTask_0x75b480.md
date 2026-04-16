# Function: `CreateNextSubTask`

> **Qualified Name:** `CTaskComplexKillCriminal::CreateNextSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x75b480` |
| **Signature** | `CTask * CreateNextSubTask(CTaskComplexKillCriminal * this, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexKillCriminal` |
| **Class** | `CTaskComplexKillCriminal` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 352 |
| **Body Range** | `0x75b480` .. `0x75b9ff` |

## Function Metadata

**Comment:**

TaskPolice.cpp:1730
DWARF DIE: 10504b2
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * CreateNextSubTask(CTaskComplexKillCriminal * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x75b480
 * Qualified namespace: CTaskComplexKillCriminal
 * Class / struct (namespace): CTaskComplexKillCriminal
 * Signature: CTask * CreateNextSubTask(CTaskComplexKillCriminal * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: CreateSubTask @ 0x75b25c | CTaskComplexKillCriminal
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplexEnterCarAsDriver @ 0x32a870 | CTaskComplexEnterCarAsDriver
 * CALLEE: SetPedDefaultDecisionMaker @ 0x325a20 | CPed
 * CALLEE: ChangeTarget @ 0x75ab28 | CTaskComplexKillCriminal
 * CALLEE: CTaskComplexKillPedOnFoot @ 0x328040 | CTaskComplexKillPedOnFoot
 * CALLEE: SetCurrentWeapon @ 0x320d90 | CPed
 * CALLEE: CTaskSimpleCarDrive @ 0x31c520 | CTaskSimpleCarDrive
 * CALLEE: SetPartner @ 0x330550 | CCopPed
 * TYPE: float | float
 * TYPE: undefined8 | undefined8
 * TYPE: byte | byte
 * TYPE: CCopPed * | CCopPed
 * TYPE: CPed * | CPed
 * TYPE: CMatrix * | CMatrix
 * TYPE: CVehicle * | CVehicle
 * TYPE: CTask * | CTask
 * TYPE: CTaskComplexKillPedOnFoot * | CTaskComplexKillPedOnFoot
 * TYPE: CTaskSimpleCarDrive * | CTaskSimpleCarDrive
 * TYPE: uint | uint
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: char | char
 * TYPE: bool | bool
 * TYPE: int | int
 * TYPE: CTaskComplexKillCriminal * | CTaskComplexKillCriminal
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskPolice.cpp:1730
   DWARF DIE: 10504b2
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * CreateNextSubTask(CTaskComplexKillCriminal * this, CPed * pPed)
    */

CTask * __thiscall
CTaskComplexKillCriminal::CreateNextSubTask(CTaskComplexKillCriminal *this,CPed *pPed)

{
  CSimpleTransform *pCVar1;
  CSimpleTransform *pCVar2;
  char cVar3;
  bool bVar4;
  int iVar5;
  CTask *pCVar6;
  CTaskComplexKillPedOnFoot *this_00;
  CTaskSimpleCarDrive *this_01;
  uint uVar7;
  CPed *pCVar8;
  CVehicle *pCVar9;
  CCopPed *pCVar10;
  CMatrix *pCVar11;
  CPed *pCVar12;
  CPed *pCVar13;
  CPed *pCVar14;
  CMatrix *pCVar15;
  byte bVar16;
  CCopPed *pCVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  
                    /* Unresolved local var: CCopPed * pPartner@[???]
                       Unresolved local var: CTask * pSubTask@[???]
                       Unresolved local var: CPed * pNewTarget@[???] */
  pCVar17 = this->m_pCopPed->m_pPartner;
  iVar5 = (*((this->super_CTaskComplex).m_pSubTask)->_vptr_CTask[5])();
  if (iVar5 < 0x2c0) {
    if (iVar5 == 700) {
      if (((pPed->m_nPedFlags).field_0x1 & 1) == 0) goto LAB_0075b5e0;
LAB_0075b6f0:
                    /* Begin: inline CTask * CreateSubTask(CTaskComplexKillCriminal * this, int
                       iSubTaskType, CPed * pPed, bool bForce) */
      pCVar6 = (this->super_CTaskComplex).m_pSubTask;
joined_r0x0075b90c:
                    /* Begin: inline CTask * CreateSubTask(CTaskComplexKillCriminal * this, int
                       iSubTaskType, CPed * pPed, bool bForce)
                       Unresolved local var: CTask * pSubTask@[???] */
      if ((pCVar6 == (CTask *)0x0) || (iVar5 = (*pCVar6->_vptr_CTask[5])(), iVar5 != 0x2c5)) {
        this_01 = CTask::operator_new(0x78);
        CTaskSimpleCarDrive::CTaskSimpleCarDrive
                  (this_01,pPed->m_pMyVehicle,(CTaskUtilityLineUpPedWithCar *)0x0,false);
        return (CTask *)this_01;
      }
    }
    else {
      if (iVar5 != 0x2bd) {
        return (CTask *)0x0;
      }
      uVar7 = (uint)*(undefined8 *)&pPed->m_nPedFlags;
      if ((uVar7 >> 8 & 1) == 0) {
LAB_0075b5e0:
        this->m_bCantGetInCar = true;
        if (((this->m_bIAmFinished == false) && (this->m_pCriminal != (CPed *)0x0)) &&
           (0.0 < this->m_pCriminal->m_nHealth)) goto LAB_0075b634;
                    /* Begin: inline CTask * CreateSubTask(CTaskComplexKillCriminal * this, int
                       iSubTaskType, CPed * pPed, bool bForce) */
        pCVar6 = (this->super_CTaskComplex).m_pSubTask;
      }
      else {
                    /* Begin: lexical_block_2 - Disjoint
                       Unresolved local var: bool bCanDriveOff@[???] */
        if ((pCVar17 == (CCopPed *)0x0) || ((pCVar17->super_CPed).m_nHealth <= 0.0)) {
          bVar16 = 1;
          cVar3 = this->m_bIAmFinished;
        }
        else {
          bVar16 = (pCVar17->super_CPed).m_nPedFlags.field_0x1 & 1;
          cVar3 = this->m_bIAmFinished;
        }
        if (((cVar3 == '\0') && (pCVar8 = this->m_pCriminal, pCVar8 != (CPed *)0x0)) &&
           (0.0 < pCVar8->m_nHealth)) {
          if ((((pCVar8->m_nPedFlags).field_0x1 & 1) == 0) ||
             (pCVar8->m_pMyVehicle == (CVehicle *)0x0)) {
            pCVar9 = pPed->m_pMyVehicle;
            if (pCVar9 != (CVehicle *)0x0) {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
              pCVar11 = (pCVar9->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
              pCVar15 = (pCVar8->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
              pCVar1 = &(pCVar9->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
              if (pCVar11 != (CMatrix *)0x0) {
                pCVar1 = (CSimpleTransform *)&pCVar11->tx;
              }
              pCVar2 = &(pCVar8->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
              if (pCVar15 != (CMatrix *)0x0) {
                pCVar2 = (CSimpleTransform *)&pCVar15->tx;
              }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
              uVar21 = *(undefined8 *)&(pCVar1->m_translate).super_RwV3d.y;
              uVar22 = *(undefined8 *)&(pCVar2->m_translate).super_RwV3d.y;
              fVar18 = (pCVar1->m_translate).super_RwV3d.x - (pCVar2->m_translate).super_RwV3d.x;
              fVar19 = (float)uVar21 - (float)uVar22;
              fVar20 = (float)((ulong)uVar21 >> 0x20) - (float)((ulong)uVar22 >> 0x20);
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
              if (625.0 < fVar19 * fVar19 + fVar18 * fVar18 + fVar20 * fVar20)
              goto joined_r0x0075b6ec;
            }
            goto LAB_0075b634;
          }
joined_r0x0075b6ec:
          if (bVar16 != 0) {
            pCVar6 = CreateSubTask(this,0x2d4,pPed,false);
            return pCVar6;
          }
          goto LAB_0075b6f0;
        }
        pCVar17 = this->m_pCopPed;
                    /* Begin: inline CPed * FindNextCriminalToKill(CTaskComplexKillCriminal * this,
                       CPed * pPed, bool bAny)
                       Unresolved local var: float closestDist@[???]
                       Unresolved local var: CPed * pNextCrim@[???]
                       Begin: lexical_block_2_4_0 - Disjoint
                       Unresolved local var: int32 i@[???]
                       Begin: lexical_block_2_4_0_0 - Disjoint
                       Unresolved local var: CPed * pCriminal@[???]
                       Begin: inline CPed * GetCriminalToKill(CCopPed * this, int32 i) */
        pCVar8 = pCVar17->m_aCriminalsImAfter[0];
        if (pCVar8 == (CPed *)0x0) {
LAB_0075b814:
          pCVar14 = pCVar17->m_aCriminalsImAfter[1];
          pCVar12 = pCVar8;
        }
        else {
          if (pCVar8->m_nHealth <= 0.0) {
            pCVar8 = (CPed *)0x0;
            goto LAB_0075b814;
          }
          pCVar12 = (CPed *)0x0;
          if (pCVar8 != this->m_pCriminal) {
            pCVar12 = pCVar8;
          }
          pCVar14 = pCVar17->m_aCriminalsImAfter[1];
        }
        if (((pCVar14 != (CPed *)0x0) && (0.0 < pCVar14->m_nHealth)) &&
           (pCVar14 != this->m_pCriminal)) {
          pCVar12 = pCVar14;
        }
        pCVar8 = pCVar17->m_aCriminalsImAfter[2];
        if (((pCVar8 != (CPed *)0x0) && (0.0 < pCVar8->m_nHealth)) && (pCVar8 != this->m_pCriminal))
        {
          pCVar12 = pCVar8;
        }
        pCVar8 = pCVar17->m_aCriminalsImAfter[3];
        if (((pCVar8 != (CPed *)0x0) && (0.0 < pCVar8->m_nHealth)) && (pCVar8 != this->m_pCriminal))
        {
          pCVar12 = pCVar8;
        }
        pCVar8 = pCVar17->m_aCriminalsImAfter[4];
        if ((((pCVar8 != (CPed *)0x0) && (0.0 < pCVar8->m_nHealth)) && (pCVar8 != this->m_pCriminal)
            ) || (pCVar8 = pCVar12, pCVar12 != (CPed *)0x0)) {
          bVar4 = ChangeTarget(this,pCVar8);
          if (bVar4) goto LAB_0075b8a8;
          uVar7 = (uint)*(undefined8 *)&pPed->m_nPedFlags;
        }
        if (((uVar7 >> 8 & 1) != 0) && (pCVar9 = pPed->m_pMyVehicle, pCVar9 != (CVehicle *)0x0)) {
          pCVar9->m_nVehicleFlags =
               (CVehicleFlags)((ulong)pCVar9->m_nVehicleFlags & 0xffff7fffffffffff);
        }
                    /* Begin: inline CTask * CreateSubTask(CTaskComplexKillCriminal * this, int
                       iSubTaskType, CPed * pPed, bool bForce) */
        pCVar6 = (this->super_CTaskComplex).m_pSubTask;
        if (bVar16 == 0) goto joined_r0x0075b90c;
      }
      if ((pCVar6 == (CTask *)0x0) || (iVar5 = (*pCVar6->_vptr_CTask[5])(), iVar5 != 0x516)) {
        if (this->m_pCriminal != (CPed *)0x0) {
          CPed::SetPedDefaultDecisionMaker(this->m_pCriminal);
          return (CTask *)0x0;
        }
        return (CTask *)0x0;
      }
    }
LAB_0075b70c:
    return (this->super_CTaskComplex).m_pSubTask;
  }
  if (iVar5 == 0x2c0) {
    if ((pPed->m_pMyVehicle != (CVehicle *)0x0) && (this->m_bCantGetInCar == false)) {
      if (((this->m_bIAmFinished == false) &&
          ((pCVar8 = this->m_pCriminal, pCVar8 != (CPed *)0x0 && (0.0 < pCVar8->m_nHealth)))) &&
         ((((pCVar8->m_nPedFlags).field_0x1 & 1) == 0 || (pCVar8->m_pMyVehicle == (CVehicle *)0x0)))
         ) {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
        pCVar11 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
        pCVar15 = (pCVar8->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
        pCVar1 = &(pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
        if (pCVar11 != (CMatrix *)0x0) {
          pCVar1 = (CSimpleTransform *)&pCVar11->tx;
        }
        pCVar2 = &(pCVar8->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
        if (pCVar15 != (CMatrix *)0x0) {
          pCVar2 = (CSimpleTransform *)&pCVar15->tx;
        }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
        uVar21 = *(undefined8 *)&(pCVar1->m_translate).super_RwV3d.y;
        uVar22 = *(undefined8 *)&(pCVar2->m_translate).super_RwV3d.y;
        fVar18 = (pCVar1->m_translate).super_RwV3d.x - (pCVar2->m_translate).super_RwV3d.x;
        fVar19 = (float)uVar21 - (float)uVar22;
        fVar20 = (float)((ulong)uVar21 >> 0x20) - (float)((ulong)uVar22 >> 0x20);
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
        if (fVar19 * fVar19 + fVar18 * fVar18 + fVar20 * fVar20 <= 625.0) goto LAB_0075b634;
      }
                    /* Begin: inline CTask * CreateSubTask(CTaskComplexKillCriminal * this, int
                       iSubTaskType, CPed * pPed, bool bForce)
                       Unresolved local var: CTask * pSubTask@[???] */
      pCVar6 = (this->super_CTaskComplex).m_pSubTask;
      if ((pCVar6 == (CTask *)0x0) || (iVar5 = (*pCVar6->_vptr_CTask[5])(), iVar5 != 0x2bd)) {
        pCVar6 = CTask::operator_new(0x70);
        CTaskComplexEnterCarAsDriver::CTaskComplexEnterCarAsDriver
                  ((CTaskComplexEnterCarAsDriver *)pCVar6,pPed->m_pMyVehicle);
        return pCVar6;
      }
      goto LAB_0075b70c;
    }
LAB_0075b634:
                    /* Begin: inline CTask * CreateSubTask(CTaskComplexKillCriminal * this, int
                       iSubTaskType, CPed * pPed, bool bForce) */
    pCVar6 = (this->super_CTaskComplex).m_pSubTask;
    if ((pCVar6 != (CTask *)0x0) && (iVar5 = (*pCVar6->_vptr_CTask[5])(), iVar5 == 1000))
    goto LAB_0075b70c;
    goto LAB_0075b8a8;
  }
  if (iVar5 != 1000) {
    if (iVar5 != 0x3fe) {
      return (CTask *)0x0;
    }
                    /* Begin: inline bool IAmDriver(CCopPed * this) */
    bVar16 = this->m_pCopPed->m_bIAmDriver;
    goto joined_r0x0075b6ec;
  }
  pCVar8 = this->m_pCriminal;
  if ((pCVar8 == (CPed *)0x0) || (pCVar12 = pCVar8, pCVar8->m_nHealth <= 0.0)) {
    pCVar10 = this->m_pCopPed;
                    /* Begin: inline CPed * FindNextCriminalToKill(CTaskComplexKillCriminal * this,
                       CPed * pPed, bool bAny)
                       Unresolved local var: float closestDist@[???]
                       Unresolved local var: CPed * pNextCrim@[???]
                       Begin: lexical_block_11_0 - Disjoint
                       Unresolved local var: int32 i@[???]
                       Begin: lexical_block_11_0_0 - Disjoint
                       Unresolved local var: CPed * pCriminal@[???]
                       Begin: inline CPed * GetCriminalToKill(CCopPed * this, int32 i) */
    pCVar12 = pCVar10->m_aCriminalsImAfter[0];
    if (pCVar12 == (CPed *)0x0) {
LAB_0075b750:
      pCVar13 = pCVar10->m_aCriminalsImAfter[1];
      pCVar14 = pCVar12;
    }
    else {
      if (pCVar12->m_nHealth <= 0.0) {
        pCVar12 = (CPed *)0x0;
        goto LAB_0075b750;
      }
      pCVar14 = (CPed *)0x0;
      if (pCVar12 != pCVar8) {
        pCVar14 = pCVar12;
      }
      pCVar13 = pCVar10->m_aCriminalsImAfter[1];
    }
    if (((pCVar13 != (CPed *)0x0) && (0.0 < pCVar13->m_nHealth)) && (pCVar13 != pCVar8)) {
      pCVar14 = pCVar13;
    }
    pCVar12 = pCVar10->m_aCriminalsImAfter[2];
    if (((pCVar12 != (CPed *)0x0) && (0.0 < pCVar12->m_nHealth)) && (pCVar12 != pCVar8)) {
      pCVar14 = pCVar12;
    }
    pCVar12 = pCVar10->m_aCriminalsImAfter[3];
    if (((pCVar12 != (CPed *)0x0) && (0.0 < pCVar12->m_nHealth)) && (pCVar12 != pCVar8)) {
      pCVar14 = pCVar12;
    }
    pCVar12 = pCVar10->m_aCriminalsImAfter[4];
    if ((((pCVar12 != (CPed *)0x0) && (0.0 < pCVar12->m_nHealth)) && (pCVar12 != pCVar8)) ||
       (pCVar12 = pCVar14, pCVar14 != (CPed *)0x0)) goto LAB_0075b7c8;
  }
  else {
LAB_0075b7c8:
    bVar4 = ChangeTarget(this,pCVar12);
    if (bVar4) {
LAB_0075b8a8:
                    /* Begin: inline CTask * CreateSubTask(CTaskComplexKillCriminal * this, int
                       iSubTaskType, CPed * pPed, bool bForce)
                       Unresolved local var: CTask * pSubTask@[???] */
      this_00 = CTask::operator_new(0x50);
      CTaskComplexKillPedOnFoot::CTaskComplexKillPedOnFoot(this_00,this->m_pCriminal,-1,0,0,0,1);
      CPed::SetCurrentWeapon(pPed,WEAPONTYPE_PISTOL);
      return (CTask *)this_00;
    }
  }
  if ((this->m_bCantGetInCar == false) && (pPed->m_pMyVehicle != (CVehicle *)0x0)) {
    if (this->m_pCopPed->m_bIAmDriver == false) {
      if ((pCVar17 != (CCopPed *)0x0) && (0.0 < (pCVar17->super_CPed).m_nHealth)) {
        iVar5 = 700;
        goto LAB_0075b9e4;
      }
                    /* Begin: inline void SetIAmDriver(CCopPed * this, bool b) */
      this->m_pCopPed->m_bIAmDriver = true;
      CCopPed::SetPartner(this->m_pCopPed,(CCopPed *)0x0);
    }
    iVar5 = 0x2bd;
  }
  else {
    iVar5 = 0x516;
  }
LAB_0075b9e4:
  pCVar6 = CreateSubTask(this,iVar5,pPed,false);
  this->m_bIAmFinished = true;
  return pCVar6;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x75b498` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x75b498` | **PTRSUB** | `(unique, 0x10000222, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x75b498` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000222, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x75b49c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4 | `0x75b49c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x75b4a4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x1000023a, 8)` | Load value from memory address |
| 6 | `0x75b4a4` | **PTRSUB** | `(unique, 0x1000023a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x75b4a8` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 8 | `0x75b4a8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x990, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x75b4ac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 10 | `0x75b4ac` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x75b4b0` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 12 | `0x75b4bc` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(register, 0x4000, 4), (const, 0x2c0, 4)` | Signed integer less-than (<) |
| 13 | `0x75b4bc` | **CBRANCH** | `` | `(ram, 0x75b508, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 14 | `0x75b4c0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x2c0, 4)` | Integer equality comparison (==) |
| 15 | `0x75b4c4` | **CBRANCH** | `` | `(ram, 0x75b548, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 16 | `0x75b4c8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x3e8, 4)` | Integer inequality comparison (!=) |
| 17 | `0x75b4cc` | **CBRANCH** | `` | `(ram, 0x75b594, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 18 | `0x75b4d0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x3fe, 4)` | Integer inequality comparison (!=) |
| 19 | `0x75b4d4` | **CBRANCH** | `` | `(ram, 0x75b92c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 20 | `0x75b4d8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 21 | `0x75b4d8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x75b4dc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 23 | `0x75b4dc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x9c0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x75b504` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x75b25c, 8), (register, 0x4000, 8), (const, 0x2d4, 4), (regist...` | Direct function call |
| 25 | `0x75b504` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 26 | `0x75b508` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x2bc, 4)` | Integer equality comparison (==) |
| 27 | `0x75b50c` | **CBRANCH** | `` | `(ram, 0x75b5d8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 28 | `0x75b510` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x2bd, 4)` | Integer inequality comparison (!=) |
| 29 | `0x75b514` | **CBRANCH** | `` | `(ram, 0x75b92c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 30 | `0x75b518` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x75b51c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000b08, 8)` | Load value from memory address |
| 32 | `0x75b51c` | **CAST** | `(unique, 0x10000b08, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 33 | `0x75b520` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4040, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 34 | `0x75b520` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 35 | `0x75b520` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 36 | `0x75b520` | **CBRANCH** | `` | `(ram, 0x75b5e0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 37 | `0x75b520` | **SUBPIECE** | `(register, 0x4040, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 38 | `0x75b524` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 39 | `0x75b524` | **CBRANCH** | `` | `(ram, 0x75b654, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 40 | `0x75b528` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 41 | `0x75b528` | **PTRSUB** | `(unique, 0x10000262, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x75b528` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000262, 8), (const, 0x6ac, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x75b530` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 44 | `0x75b530` | **CBRANCH** | `` | `(ram, 0x75b654, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 45 | `0x75b534` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 46 | `0x75b534` | **PTRSUB** | `(unique, 0x10000272, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x75b534` | **PTRSUB** | `(unique, 0x100006c1, 8)` | `(unique, 0x10000272, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x75b534` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100006c1, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x75b538` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 50 | `0x75b53c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 51 | `0x75b53c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2d, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x75b540` | **INT_EQUAL** | `(unique, 0x10000947, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 53 | `0x75b540` | **CBRANCH** | `` | `(ram, 0x75b714, 1), (unique, 0x10000947, 1)` | Conditional branch based on boolean condition |
| 54 | `0x75b540` | **MULTIEQUAL** | `(unique, 0x10000948, 1)` | `(unique, 0x24300, 1), (register, 0x40a8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x75b540` | **MULTIEQUAL** | `(unique, 0x4a100, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x75b548` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 57 | `0x75b548` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x75b54c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 59 | `0x75b54c` | **CBRANCH** | `` | `(ram, 0x75b634, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 60 | `0x75b550` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 61 | `0x75b550` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2e, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x75b554` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 63 | `0x75b554` | **CBRANCH** | `` | `(ram, 0x75b634, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 64 | `0x75b558` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 65 | `0x75b558` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2d, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x75b55c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 67 | `0x75b55c` | **CBRANCH** | `` | `(ram, 0x75b944, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 68 | `0x75b560` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 69 | `0x75b560` | **PTRSUB** | `(unique, 0x100002a2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x75b560` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002a2, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x75b564` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 72 | `0x75b564` | **CBRANCH** | `` | `(ram, 0x75b57c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 73 | `0x75b568` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100002b2, 8)` | Load value from memory address |
| 74 | `0x75b568` | **PTRSUB** | `(unique, 0x100002b2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x75b56c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 76 | `0x75b56c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 77 | `0x75b570` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 78 | `0x75b574` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x2bd, 4)` | Integer inequality comparison (!=) |
| 79 | `0x75b578` | **CBRANCH** | `` | `(ram, 0x75b70c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 80 | `0x75b580` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x70, 8)` | Direct function call |
| 81 | `0x75b584` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 82 | `0x75b584` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x75b58c` | **CALL** | `` | `(ram, 0x32a870, 8), (unique, 0x10000b88, 8), (register, 0x4008, 8)` | Direct function call |
| 84 | `0x75b58c` | **CAST** | `(unique, 0x10000b88, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 85 | `0x75b594` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 86 | `0x75b594` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x75b598` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 88 | `0x75b598` | **CBRANCH** | `` | `(ram, 0x75b5ac, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 89 | `0x75b59c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 90 | `0x75b59c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x6ac, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x75b5a8` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 92 | `0x75b5a8` | **CBRANCH** | `` | `(ram, 0x75b7c8, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 93 | `0x75b5a8` | **COPY** | `(unique, 0x10000a20, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 94 | `0x75b5ac` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 95 | `0x75b5ac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x75b5b0` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 97 | `0x75b5b0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x998, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x75b5b4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 99 | `0x75b5b4` | **CBRANCH** | `` | `(ram, 0x75b750, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 100 | `0x75b5b8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 101 | `0x75b5b8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4050, 8), (const, 0x6ac, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x75b5c0` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 103 | `0x75b5c0` | **CBRANCH** | `` | `(ram, 0x75b74c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 104 | `0x75b5c4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (register, 0x4040, 8)` | Integer inequality comparison (!=) |
| 105 | `0x75b5c8` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 106 | `0x75b5c8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 107 | `0x75b5c8` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000a00, 8), (unique, 0x10000a08, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 108 | `0x75b5c8` | **COPY** | `(unique, 0x10000a00, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 109 | `0x75b5c8` | **COPY** | `(unique, 0x10000a08, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 110 | `0x75b5cc` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 111 | `0x75b5cc` | **PTRSUB** | `(unique, 0x100002ea, 8)` | `(register, 0x4048, 8), (const, 0x998, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x75b5cc` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100002ea, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 113 | `0x75b5d8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 114 | `0x75b5d8` | **PTRSUB** | `(unique, 0x100002fa, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x75b5d8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100002fa, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x75b5dc` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100001be, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 117 | `0x75b5dc` | **CBRANCH** | `` | `(ram, 0x75b6f0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 118 | `0x75b5dc` | **INT_AND** | `(unique, 0x100001be, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 119 | `0x75b5e0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 120 | `0x75b5e0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2d, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x75b5e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 122 | `0x75b5e8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2e, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x75b5ec` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 124 | `0x75b5ec` | **CBRANCH** | `` | `(ram, 0x75b620, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 125 | `0x75b5f0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 126 | `0x75b5f0` | **PTRSUB** | `(unique, 0x1000031a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x75b5f0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000031a, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x75b5f4` | **INT_EQUAL** | `(unique, 0x10000682, 1)` | `(unique, 0x1000067a, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 129 | `0x75b5f4` | **CBRANCH** | `` | `(ram, 0x75b60c, 1), (unique, 0x10000682, 1)` | Conditional branch based on boolean condition |
| 130 | `0x75b5f4` | **MULTIEQUAL** | `(unique, 0x1000067a, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 131 | `0x75b5f8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000032a, 8)` | Load value from memory address |
| 132 | `0x75b5f8` | **PTRSUB** | `(unique, 0x1000032a, 8)` | `(unique, 0x1000067a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x75b5fc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 134 | `0x75b5fc` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 135 | `0x75b600` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 136 | `0x75b604` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x516, 4)` | Integer inequality comparison (!=) |
| 137 | `0x75b608` | **CBRANCH** | `` | `(ram, 0x75b70c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 138 | `0x75b60c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 139 | `0x75b60c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x75b610` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 141 | `0x75b610` | **CBRANCH** | `` | `(ram, 0x75b744, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 142 | `0x75b614` | **CALL** | `` | `(ram, 0x325a20, 8), (register, 0x4000, 8)` | Direct function call |
| 143 | `0x75b620` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 144 | `0x75b620` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x75b624` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 146 | `0x75b624` | **CBRANCH** | `` | `(ram, 0x75b5f0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 147 | `0x75b628` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 148 | `0x75b628` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x6ac, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x75b630` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 150 | `0x75b630` | **CBRANCH** | `` | `(ram, 0x75b5f0, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 151 | `0x75b634` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 152 | `0x75b634` | **PTRSUB** | `(unique, 0x1000034a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x75b634` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000034a, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x75b638` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 155 | `0x75b638` | **CBRANCH** | `` | `(ram, 0x75b8a8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 156 | `0x75b63c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000035a, 8)` | Load value from memory address |
| 157 | `0x75b63c` | **PTRSUB** | `(unique, 0x1000035a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x75b640` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 159 | `0x75b640` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 160 | `0x75b644` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 161 | `0x75b648` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x3e8, 4)` | Integer equality comparison (==) |
| 162 | `0x75b64c` | **CBRANCH** | `` | `(ram, 0x75b8a8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 163 | `0x75b654` | **COPY** | `(register, 0x40a8, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 164 | `0x75b658` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 165 | `0x75b658` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2d, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x75b660` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 167 | `0x75b660` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x75b664` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 169 | `0x75b664` | **CBRANCH** | `` | `(ram, 0x75b714, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 170 | `0x75b668` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 171 | `0x75b668` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x6ac, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x75b670` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 173 | `0x75b670` | **CBRANCH** | `` | `(ram, 0x75b714, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 174 | `0x75b674` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 175 | `0x75b674` | **PTRSUB** | `(unique, 0x1000037a, 8)` | `(register, 0x4048, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x75b674` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000037a, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x75b678` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100001bf, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 178 | `0x75b678` | **CBRANCH** | `` | `(ram, 0x75b684, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 179 | `0x75b678` | **INT_AND** | `(unique, 0x100001bf, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 180 | `0x75b67c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 181 | `0x75b67c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x75b680` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 183 | `0x75b680` | **CBRANCH** | `` | `(ram, 0x75b6ec, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 184 | `0x75b684` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 185 | `0x75b684` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x75b688` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 187 | `0x75b688` | **CBRANCH** | `` | `(ram, 0x75b634, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 188 | `0x75b68c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 189 | `0x75b68c` | **PTRSUB** | `(unique, 0x1000039a, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x75b68c` | **PTRSUB** | `(unique, 0x10000719, 8)` | `(unique, 0x1000039a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x75b68c` | **PTRSUB** | `(unique, 0x10000887, 8)` | `(unique, 0x10000719, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x75b68c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000887, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 193 | `0x75b690` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 194 | `0x75b690` | **PTRSUB** | `(unique, 0x100003aa, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x75b690` | **PTRSUB** | `(unique, 0x10000729, 8)` | `(unique, 0x100003aa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x75b690` | **PTRSUB** | `(unique, 0x10000897, 8)` | `(unique, 0x10000729, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x75b690` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000897, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x75b694` | **PTRSUB** | `(unique, 0x100003ba, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x75b694` | **PTRSUB** | `(unique, 0x10000739, 8)` | `(unique, 0x100003ba, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 200 | `0x75b694` | **PTRSUB** | `(unique, 0x100008a7, 8)` | `(unique, 0x10000739, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 201 | `0x75b694` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100008a7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x75b698` | **PTRSUB** | `(unique, 0x100003ca, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 203 | `0x75b698` | **PTRSUB** | `(unique, 0x10000749, 8)` | `(unique, 0x100003ca, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 204 | `0x75b698` | **PTRSUB** | `(unique, 0x100008b7, 8)` | `(unique, 0x10000749, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 205 | `0x75b698` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100008b7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 206 | `0x75b69c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 207 | `0x75b6a0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 208 | `0x75b6a4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 209 | `0x75b6a4` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100009d0, 8), (unique, 0x100009d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 210 | `0x75b6a4` | **COPY** | `(unique, 0x100009d0, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 211 | `0x75b6a4` | **COPY** | `(unique, 0x100009d8, 8)` | `(unique, 0x10000b10, 8)` | Direct copy/assignment of a value |
| 212 | `0x75b6a4` | **CAST** | `(unique, 0x10000b10, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 213 | `0x75b6a8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4058, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 214 | `0x75b6ac` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 215 | `0x75b6b0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 216 | `0x75b6b0` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100009b0, 8), (unique, 0x100009b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 217 | `0x75b6b0` | **COPY** | `(unique, 0x100009b0, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 218 | `0x75b6b0` | **COPY** | `(unique, 0x100009b8, 8)` | `(unique, 0x10000b18, 8)` | Direct copy/assignment of a value |
| 219 | `0x75b6b0` | **CAST** | `(unique, 0x10000b18, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 220 | `0x75b6b4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100008c7, 8)` | Load value from memory address |
| 221 | `0x75b6b4` | **PTRSUB** | `(unique, 0x100003ea, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 222 | `0x75b6b4` | **PTRSUB** | `(unique, 0x10000759, 8)` | `(unique, 0x100003ea, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 223 | `0x75b6b4` | **PTRSUB** | `(unique, 0x100008c7, 8)` | `(unique, 0x10000759, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 224 | `0x75b6b8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100008cf, 8)` | Load value from memory address |
| 225 | `0x75b6b8` | **PTRSUB** | `(unique, 0x100003f2, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 226 | `0x75b6b8` | **PTRSUB** | `(unique, 0x10000761, 8)` | `(unique, 0x100003f2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 227 | `0x75b6b8` | **PTRSUB** | `(unique, 0x100008cf, 8)` | `(unique, 0x10000761, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 228 | `0x75b6bc` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000b20, 8)` | Load value from memory address |
| 229 | `0x75b6bc` | **PTRSUB** | `(unique, 0x100003fa, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 230 | `0x75b6bc` | **PTRSUB** | `(unique, 0x10000769, 8)` | `(unique, 0x100003fa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 231 | `0x75b6bc` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x10000769, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 232 | `0x75b6bc` | **CAST** | `(unique, 0x10000b20, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 233 | `0x75b6c0` | **LOAD** | `(register, 0x5060, 8)` | `(const, 0x1b1, 4), (unique, 0x10000b28, 8)` | Load value from memory address |
| 234 | `0x75b6c0` | **PTRSUB** | `(unique, 0x1000040a, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 235 | `0x75b6c0` | **PTRSUB** | `(unique, 0x10000779, 8)` | `(unique, 0x1000040a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 236 | `0x75b6c0` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x10000779, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 237 | `0x75b6c0` | **CAST** | `(unique, 0x10000b28, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 238 | `0x75b6c8` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 239 | `0x75b6cc` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 240 | `0x75b6cc` | **FLOAT_SUB** | `(register, 0x5024, 4)` | `(register, 0x5044, 4), (register, 0x5064, 4)` | Floating-point subtraction |
| 241 | `0x75b6cc` | **SUBPIECE** | `(register, 0x5040, 4)` | `(register, 0x5040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 242 | `0x75b6cc` | **SUBPIECE** | `(register, 0x5044, 4)` | `(unique, 0x10000990, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 243 | `0x75b6cc` | **SUBPIECE** | `(register, 0x5060, 4)` | `(register, 0x5060, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 244 | `0x75b6cc` | **SUBPIECE** | `(register, 0x5064, 4)` | `(unique, 0x10000998, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 245 | `0x75b6cc` | **INT_RIGHT** | `(unique, 0x10000990, 8)` | `(unique, 0x10000b30, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 246 | `0x75b6cc` | **INT_RIGHT** | `(unique, 0x10000998, 8)` | `(unique, 0x10000b38, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 247 | `0x75b6cc` | **CAST** | `(unique, 0x10000b30, 8)` | `(register, 0x5040, 8)` | Type cast without changing bit representation |
| 248 | `0x75b6cc` | **CAST** | `(unique, 0x10000b38, 8)` | `(register, 0x5060, 8)` | Type cast without changing bit representation |
| 249 | `0x75b6d4` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 250 | `0x75b6d4` | **FLOAT_MULT** | `(register, 0x5024, 4)` | `(register, 0x5024, 4), (register, 0x5024, 4)` | Floating-point multiplication |
| 251 | `0x75b6d8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 252 | `0x75b6d8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 253 | `0x75b6e0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5024, 4)` | Floating-point addition |
| 254 | `0x75b6e8` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x441c4000, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 255 | `0x75b6e8` | **CBRANCH** | `` | `(ram, 0x75b634, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 256 | `0x75b6ec` | **INT_NOTEQUAL** | `(unique, 0x1000021a, 1)` | `(unique, 0x1000021c, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 257 | `0x75b6ec` | **CBRANCH** | `` | `(ram, 0x75b4e4, 1), (unique, 0x1000021a, 1)` | Conditional branch based on boolean condition |
| 258 | `0x75b6ec` | **MULTIEQUAL** | `(unique, 0x1000021c, 1)` | `(unique, 0x4a100, 1), (unique, 0x10000948, 1), (unique, 0x10000948, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 259 | `0x75b6f0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 260 | `0x75b6f0` | **PTRSUB** | `(unique, 0x1000041a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 261 | `0x75b6f0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000041a, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 262 | `0x75b6f8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000042a, 8)` | Load value from memory address |
| 263 | `0x75b6f8` | **PTRSUB** | `(unique, 0x1000042a, 8)` | `(unique, 0x10000211, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 264 | `0x75b6fc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 265 | `0x75b6fc` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 266 | `0x75b700` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 267 | `0x75b704` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x2c5, 4)` | Integer inequality comparison (!=) |
| 268 | `0x75b708` | **CBRANCH** | `` | `(ram, 0x75b910, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 269 | `0x75b70c` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 270 | `0x75b70c` | **PTRSUB** | `(unique, 0x10000432, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 271 | `0x75b70c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000432, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 272 | `0x75b714` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 273 | `0x75b714` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 274 | `0x75b718` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 275 | `0x75b718` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x998, 8)` | Pointer subtraction or struct field offset access |
| 276 | `0x75b71c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 277 | `0x75b71c` | **CBRANCH** | `` | `(ram, 0x75b814, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 278 | `0x75b720` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 279 | `0x75b720` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4050, 8), (const, 0x6ac, 8)` | Pointer subtraction or struct field offset access |
| 280 | `0x75b728` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 281 | `0x75b728` | **CBRANCH** | `` | `(ram, 0x75b810, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 282 | `0x75b72c` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 283 | `0x75b72c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 284 | `0x75b730` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (register, 0x4058, 8)` | Integer inequality comparison (!=) |
| 285 | `0x75b734` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 286 | `0x75b734` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 287 | `0x75b734` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100009f0, 8), (unique, 0x100009f8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 288 | `0x75b734` | **COPY** | `(unique, 0x100009f0, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 289 | `0x75b734` | **COPY** | `(unique, 0x100009f8, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 290 | `0x75b738` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 291 | `0x75b738` | **PTRSUB** | `(unique, 0x10000462, 8)` | `(register, 0x4048, 8), (const, 0x998, 8)` | Pointer subtraction or struct field offset access |
| 292 | `0x75b738` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000462, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 293 | `0x75b74c` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 294 | `0x75b750` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 295 | `0x75b750` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 296 | `0x75b750` | **PTRSUB** | `(unique, 0x10000472, 8)` | `(register, 0x4048, 8), (const, 0x998, 8)` | Pointer subtraction or struct field offset access |
| 297 | `0x75b750` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000472, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 298 | `0x75b754` | **INT_NOTEQUAL** | `(unique, 0x1000069c, 1)` | `(unique, 0x10000694, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 299 | `0x75b754` | **CBRANCH** | `` | `(ram, 0x75b76c, 1), (unique, 0x1000069c, 1)` | Conditional branch based on boolean condition |
| 300 | `0x75b754` | **MULTIEQUAL** | `(unique, 0x10000694, 8)` | `(register, 0x4058, 8), (register, 0x4058, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 301 | `0x75b754` | **MULTIEQUAL** | `(unique, 0x1000069d, 8)` | `(unique, 0x10000b00, 8), (unique, 0x3b500, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 302 | `0x75b754` | **COPY** | `(unique, 0x10000ae0, 8)` | `(unique, 0x1000069d, 8)` | Direct copy/assignment of a value |
| 303 | `0x75b754` | **COPY** | `(unique, 0x10000b00, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 304 | `0x75b758` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 305 | `0x75b758` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000694, 8), (const, 0x6ac, 8)` | Pointer subtraction or struct field offset access |
| 306 | `0x75b760` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 307 | `0x75b760` | **CBRANCH** | `` | `(ram, 0x75b76c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 308 | `0x75b760` | **COPY** | `(unique, 0x10000ad8, 8)` | `(unique, 0x1000069d, 8)` | Direct copy/assignment of a value |
| 309 | `0x75b764` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x10000694, 8), (register, 0x4040, 8)` | Integer inequality comparison (!=) |
| 310 | `0x75b768` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 311 | `0x75b768` | **COPY** | `(unique, 0x10000ae8, 8)` | `(unique, 0x1000069d, 8)` | Direct copy/assignment of a value |
| 312 | `0x75b768` | **COPY** | `(unique, 0x10000af0, 8)` | `(unique, 0x10000694, 8)` | Direct copy/assignment of a value |
| 313 | `0x75b76c` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 314 | `0x75b76c` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x10000ad8, 8), (unique, 0x10000ae0, 8), (unique, 0x10000ae8...` | SSA phi-node: merge values from multiple control-flow paths |
| 315 | `0x75b76c` | **PTRSUB** | `(unique, 0x1000048a, 8)` | `(register, 0x4048, 8), (const, 0x998, 8)` | Pointer subtraction or struct field offset access |
| 316 | `0x75b76c` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000048a, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 317 | `0x75b770` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 318 | `0x75b770` | **CBRANCH** | `` | `(ram, 0x75b788, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 319 | `0x75b770` | **COPY** | `(unique, 0x10000ab8, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 320 | `0x75b774` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 321 | `0x75b774` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4058, 8), (const, 0x6ac, 8)` | Pointer subtraction or struct field offset access |
| 322 | `0x75b77c` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 323 | `0x75b77c` | **CBRANCH** | `` | `(ram, 0x75b788, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 324 | `0x75b77c` | **COPY** | `(unique, 0x10000ac0, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 325 | `0x75b780` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 8), (register, 0x4040, 8)` | Integer inequality comparison (!=) |
| 326 | `0x75b784` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 327 | `0x75b784` | **COPY** | `(unique, 0x10000ac8, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 328 | `0x75b784` | **COPY** | `(unique, 0x10000ad0, 8)` | `(register, 0x4058, 8)` | Direct copy/assignment of a value |
| 329 | `0x75b788` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 330 | `0x75b788` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x10000ab8, 8), (unique, 0x10000ac0, 8), (unique, 0x10000ac8...` | SSA phi-node: merge values from multiple control-flow paths |
| 331 | `0x75b788` | **PTRSUB** | `(unique, 0x100004a2, 8)` | `(register, 0x4048, 8), (const, 0x998, 8)` | Pointer subtraction or struct field offset access |
| 332 | `0x75b788` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100004a2, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 333 | `0x75b78c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 334 | `0x75b78c` | **CBRANCH** | `` | `(ram, 0x75b7a4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 335 | `0x75b78c` | **COPY** | `(unique, 0x10000a78, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 336 | `0x75b790` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 337 | `0x75b790` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4058, 8), (const, 0x6ac, 8)` | Pointer subtraction or struct field offset access |
| 338 | `0x75b798` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 339 | `0x75b798` | **CBRANCH** | `` | `(ram, 0x75b7a4, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 340 | `0x75b798` | **COPY** | `(unique, 0x10000a80, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 341 | `0x75b79c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 8), (register, 0x4040, 8)` | Integer inequality comparison (!=) |
| 342 | `0x75b7a0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 343 | `0x75b7a0` | **COPY** | `(unique, 0x10000a88, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 344 | `0x75b7a0` | **COPY** | `(unique, 0x10000a90, 8)` | `(register, 0x4058, 8)` | Direct copy/assignment of a value |
| 345 | `0x75b7a4` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 346 | `0x75b7a4` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x10000a78, 8), (unique, 0x10000a80, 8), (unique, 0x10000a88...` | SSA phi-node: merge values from multiple control-flow paths |
| 347 | `0x75b7a4` | **PTRSUB** | `(unique, 0x100004ba, 8)` | `(register, 0x4048, 8), (const, 0x998, 8)` | Pointer subtraction or struct field offset access |
| 348 | `0x75b7a4` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x100004ba, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 349 | `0x75b7a8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 350 | `0x75b7a8` | **CBRANCH** | `` | `(ram, 0x75b7c0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 351 | `0x75b7ac` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 352 | `0x75b7ac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x6ac, 8)` | Pointer subtraction or struct field offset access |
| 353 | `0x75b7b4` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 354 | `0x75b7b4` | **CBRANCH** | `` | `(ram, 0x75b7c0, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 355 | `0x75b7b8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 8), (register, 0x4040, 8)` | Integer inequality comparison (!=) |
| 356 | `0x75b7bc` | **CBRANCH** | `` | `(ram, 0x75b7c8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 357 | `0x75b7bc` | **COPY** | `(unique, 0x10000a28, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 358 | `0x75b7c4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 359 | `0x75b7c4` | **CBRANCH** | `` | `(ram, 0x75b7d4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 360 | `0x75b7c4` | **COPY** | `(unique, 0x10000a30, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 361 | `0x75b7c8` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(unique, 0x10000a20, 8), (unique, 0x10000a28, 8), (unique, 0x10000a30...` | SSA phi-node: merge values from multiple control-flow paths |
| 362 | `0x75b7cc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x75ab28, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 363 | `0x75b7d0` | **CBRANCH** | `` | `(ram, 0x75b8a8, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 364 | `0x75b7d4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 365 | `0x75b7d4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2e, 8)` | Pointer subtraction or struct field offset access |
| 366 | `0x75b7d8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 367 | `0x75b7d8` | **CBRANCH** | `` | `(ram, 0x75b7e4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 368 | `0x75b7dc` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x516, 4)` | Direct copy/assignment of a value |
| 369 | `0x75b7e0` | **BRANCH** | `` | `(ram, 0x75b9e4, 1)` | Unconditional jump to target address |
| 370 | `0x75b7e4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 371 | `0x75b7e4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 372 | `0x75b7e8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 373 | `0x75b7e8` | **CBRANCH** | `` | `(ram, 0x75b7dc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 374 | `0x75b7ec` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 375 | `0x75b7ec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 376 | `0x75b7f0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 377 | `0x75b7f0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x9c0, 8)` | Pointer subtraction or struct field offset access |
| 378 | `0x75b7f4` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 379 | `0x75b7f4` | **CBRANCH** | `` | `(ram, 0x75b9e0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 380 | `0x75b7f8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 381 | `0x75b7f8` | **CBRANCH** | `` | `(ram, 0x75b9cc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 382 | `0x75b7fc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 383 | `0x75b7fc` | **PTRSUB** | `(unique, 0x100004f2, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 384 | `0x75b7fc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100004f2, 8), (const, 0x6ac, 8)` | Pointer subtraction or struct field offset access |
| 385 | `0x75b804` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 386 | `0x75b804` | **CBRANCH** | `` | `(ram, 0x75b9cc, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 387 | `0x75b808` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x2bc, 4)` | Direct copy/assignment of a value |
| 388 | `0x75b80c` | **BRANCH** | `` | `(ram, 0x75b9e4, 1)` | Unconditional jump to target address |
| 389 | `0x75b810` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 390 | `0x75b814` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 391 | `0x75b814` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 392 | `0x75b814` | **PTRSUB** | `(unique, 0x10000502, 8)` | `(register, 0x4048, 8), (const, 0x998, 8)` | Pointer subtraction or struct field offset access |
| 393 | `0x75b814` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000502, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 394 | `0x75b818` | **INT_NOTEQUAL** | `(unique, 0x1000068b, 1)` | `(unique, 0x10000683, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 395 | `0x75b818` | **CBRANCH** | `` | `(ram, 0x75b834, 1), (unique, 0x1000068b, 1)` | Conditional branch based on boolean condition |
| 396 | `0x75b818` | **MULTIEQUAL** | `(unique, 0x10000683, 8)` | `(register, 0x4058, 8), (register, 0x4058, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 397 | `0x75b818` | **MULTIEQUAL** | `(unique, 0x1000068c, 8)` | `(unique, 0x10000af8, 8), (unique, 0x3b500, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 398 | `0x75b818` | **COPY** | `(unique, 0x10000aa0, 8)` | `(unique, 0x1000068c, 8)` | Direct copy/assignment of a value |
| 399 | `0x75b818` | **COPY** | `(unique, 0x10000af8, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 400 | `0x75b81c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 401 | `0x75b81c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000683, 8), (const, 0x6ac, 8)` | Pointer subtraction or struct field offset access |
| 402 | `0x75b824` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 403 | `0x75b824` | **CBRANCH** | `` | `(ram, 0x75b834, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 404 | `0x75b824` | **COPY** | `(unique, 0x10000a98, 8)` | `(unique, 0x1000068c, 8)` | Direct copy/assignment of a value |
| 405 | `0x75b828` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 406 | `0x75b828` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 407 | `0x75b82c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x10000683, 8), (register, 0x4060, 8)` | Integer inequality comparison (!=) |
| 408 | `0x75b830` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 409 | `0x75b830` | **COPY** | `(unique, 0x10000aa8, 8)` | `(unique, 0x1000068c, 8)` | Direct copy/assignment of a value |
| 410 | `0x75b830` | **COPY** | `(unique, 0x10000ab0, 8)` | `(unique, 0x10000683, 8)` | Direct copy/assignment of a value |
| 411 | `0x75b834` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 412 | `0x75b834` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x10000a98, 8), (unique, 0x10000aa0, 8), (unique, 0x10000aa8...` | SSA phi-node: merge values from multiple control-flow paths |
| 413 | `0x75b834` | **PTRSUB** | `(unique, 0x10000522, 8)` | `(register, 0x4048, 8), (const, 0x998, 8)` | Pointer subtraction or struct field offset access |
| 414 | `0x75b834` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000522, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 415 | `0x75b838` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 416 | `0x75b838` | **CBRANCH** | `` | `(ram, 0x75b854, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 417 | `0x75b838` | **COPY** | `(unique, 0x10000a58, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 418 | `0x75b83c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 419 | `0x75b83c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4058, 8), (const, 0x6ac, 8)` | Pointer subtraction or struct field offset access |
| 420 | `0x75b844` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 421 | `0x75b844` | **CBRANCH** | `` | `(ram, 0x75b854, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 422 | `0x75b844` | **COPY** | `(unique, 0x10000a60, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 423 | `0x75b848` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 424 | `0x75b848` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 425 | `0x75b84c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 8), (register, 0x4060, 8)` | Integer inequality comparison (!=) |
| 426 | `0x75b850` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 427 | `0x75b850` | **COPY** | `(unique, 0x10000a68, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 428 | `0x75b850` | **COPY** | `(unique, 0x10000a70, 8)` | `(register, 0x4058, 8)` | Direct copy/assignment of a value |
| 429 | `0x75b854` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 430 | `0x75b854` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x10000a58, 8), (unique, 0x10000a60, 8), (unique, 0x10000a68...` | SSA phi-node: merge values from multiple control-flow paths |
| 431 | `0x75b854` | **PTRSUB** | `(unique, 0x10000542, 8)` | `(register, 0x4048, 8), (const, 0x998, 8)` | Pointer subtraction or struct field offset access |
| 432 | `0x75b854` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000542, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 433 | `0x75b858` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 434 | `0x75b858` | **CBRANCH** | `` | `(ram, 0x75b874, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 435 | `0x75b858` | **COPY** | `(unique, 0x10000a38, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 436 | `0x75b85c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 437 | `0x75b85c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4058, 8), (const, 0x6ac, 8)` | Pointer subtraction or struct field offset access |
| 438 | `0x75b864` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 439 | `0x75b864` | **CBRANCH** | `` | `(ram, 0x75b874, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 440 | `0x75b864` | **COPY** | `(unique, 0x10000a40, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 441 | `0x75b868` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 442 | `0x75b868` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 443 | `0x75b86c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 8), (register, 0x4060, 8)` | Integer inequality comparison (!=) |
| 444 | `0x75b870` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 445 | `0x75b870` | **COPY** | `(unique, 0x10000a48, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 446 | `0x75b870` | **COPY** | `(unique, 0x10000a50, 8)` | `(register, 0x4058, 8)` | Direct copy/assignment of a value |
| 447 | `0x75b874` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 448 | `0x75b874` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x10000a38, 8), (unique, 0x10000a40, 8), (unique, 0x10000a48...` | SSA phi-node: merge values from multiple control-flow paths |
| 449 | `0x75b874` | **PTRSUB** | `(unique, 0x10000562, 8)` | `(register, 0x4048, 8), (const, 0x998, 8)` | Pointer subtraction or struct field offset access |
| 450 | `0x75b874` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000562, 8), (const, 0x4, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 451 | `0x75b878` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 452 | `0x75b878` | **CBRANCH** | `` | `(ram, 0x75b894, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 453 | `0x75b87c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 454 | `0x75b87c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x6ac, 8)` | Pointer subtraction or struct field offset access |
| 455 | `0x75b884` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 456 | `0x75b884` | **CBRANCH** | `` | `(ram, 0x75b894, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 457 | `0x75b888` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 458 | `0x75b888` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 459 | `0x75b88c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 8), (register, 0x4048, 8)` | Integer inequality comparison (!=) |
| 460 | `0x75b890` | **CBRANCH** | `` | `(ram, 0x75b89c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 461 | `0x75b890` | **COPY** | `(unique, 0x10000a10, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 462 | `0x75b898` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 463 | `0x75b898` | **CBRANCH** | `` | `(ram, 0x75b8e4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 464 | `0x75b898` | **COPY** | `(unique, 0x10000a18, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 465 | `0x75b89c` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(unique, 0x10000a10, 8), (unique, 0x10000a18, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 466 | `0x75b8a0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x75ab28, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 467 | `0x75b8a4` | **CBRANCH** | `` | `(ram, 0x75b8e0, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 468 | `0x75b8ac` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x50, 8)` | Direct function call |
| 469 | `0x75b8b0` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 470 | `0x75b8b0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 471 | `0x75b8cc` | **CALL** | `` | `(ram, 0x328040, 8), (register, 0x4000, 8), (register, 0x4008, 8), (co...` | Direct function call |
| 472 | `0x75b8d8` | **CALL** | `` | `(ram, 0x320d90, 8), (register, 0x4008, 8), (const, 0x16, 4)` | Direct function call |
| 473 | `0x75b8e0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000b40, 8)` | Load value from memory address |
| 474 | `0x75b8e0` | **SUBPIECE** | `(register, 0x4040, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 475 | `0x75b8e0` | **CAST** | `(unique, 0x10000b40, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 476 | `0x75b8e4` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4040, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 477 | `0x75b8e4` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 478 | `0x75b8e4` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 479 | `0x75b8e4` | **CBRANCH** | `` | `(ram, 0x75b8fc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 480 | `0x75b8e4` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 481 | `0x75b8e8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 482 | `0x75b8e8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 483 | `0x75b8ec` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 484 | `0x75b8ec` | **CBRANCH** | `` | `(ram, 0x75b8fc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 485 | `0x75b8f0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 486 | `0x75b8f0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 487 | `0x75b8f4` | **INT_AND** | `(register, 0x4048, 8)` | `(unique, 0x10000b48, 8), (const, 0xffff7fffffffffff, 8)` | Bitwise AND |
| 488 | `0x75b8f4` | **CAST** | `(unique, 0x10000b48, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 489 | `0x75b8f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000b50, 8)` | Store value to memory address |
| 490 | `0x75b8f8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 491 | `0x75b8f8` | **CAST** | `(unique, 0x10000b50, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 492 | `0x75b8fc` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 493 | `0x75b8fc` | **PTRSUB** | `(unique, 0x100005a2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 494 | `0x75b8fc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100005a2, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 495 | `0x75b900` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x10000948, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 496 | `0x75b900` | **CBRANCH** | `` | `(ram, 0x75b90c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 497 | `0x75b90c` | **INT_EQUAL** | `(unique, 0x10000219, 1)` | `(unique, 0x10000211, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 498 | `0x75b90c` | **CBRANCH** | `` | `(ram, 0x75b6f8, 1), (unique, 0x10000219, 1)` | Conditional branch based on boolean condition |
| 499 | `0x75b90c` | **MULTIEQUAL** | `(unique, 0x10000211, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 500 | `0x75b914` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x78, 8)` | Direct function call |
| 501 | `0x75b918` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 502 | `0x75b918` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 503 | `0x75b928` | **CALL** | `` | `(ram, 0x31c520, 8), (register, 0x4000, 8), (register, 0x4008, 8), (co...` | Direct function call |
| 504 | `0x75b930` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 505 | `0x75b930` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 506 | `0x75b930` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 507 | `0x75b930` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 508 | `0x75b930` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 509 | `0x75b930` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 510 | `0x75b930` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 511 | `0x75b930` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x40a8, 8)` | Direct copy/assignment of a value |
| 512 | `0x75b930` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 513 | `0x75b940` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 514 | `0x75b940` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 515 | `0x75b940` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 516 | `0x75b940` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 517 | `0x75b940` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 518 | `0x75b940` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10000b98, 8)` | Return from current function |
| 519 | `0x75b940` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10000b90, 8)` | Return from current function |
| 520 | `0x75b940` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 521 | `0x75b940` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 522 | `0x75b940` | **CAST** | `(unique, 0x10000b90, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 523 | `0x75b940` | **CAST** | `(unique, 0x10000b98, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 524 | `0x75b944` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 525 | `0x75b944` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 526 | `0x75b948` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 527 | `0x75b948` | **CBRANCH** | `` | `(ram, 0x75b560, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 528 | `0x75b94c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 529 | `0x75b94c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x6ac, 8)` | Pointer subtraction or struct field offset access |
| 530 | `0x75b954` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 531 | `0x75b954` | **CBRANCH** | `` | `(ram, 0x75b560, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 532 | `0x75b958` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 533 | `0x75b958` | **PTRSUB** | `(unique, 0x100005ca, 8)` | `(register, 0x4040, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 534 | `0x75b958` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100005ca, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 535 | `0x75b95c` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100001c0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 536 | `0x75b95c` | **CBRANCH** | `` | `(ram, 0x75b968, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 537 | `0x75b95c` | **INT_AND** | `(unique, 0x100001c0, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 538 | `0x75b960` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 539 | `0x75b960` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 540 | `0x75b964` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 541 | `0x75b964` | **CBRANCH** | `` | `(ram, 0x75b560, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 542 | `0x75b968` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 543 | `0x75b968` | **PTRSUB** | `(unique, 0x100005e2, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 544 | `0x75b968` | **PTRSUB** | `(unique, 0x10000801, 8)` | `(unique, 0x100005e2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 545 | `0x75b968` | **PTRSUB** | `(unique, 0x100008e7, 8)` | `(unique, 0x10000801, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 546 | `0x75b968` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100008e7, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 547 | `0x75b96c` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 548 | `0x75b96c` | **PTRSUB** | `(unique, 0x100005f2, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 549 | `0x75b96c` | **PTRSUB** | `(unique, 0x10000811, 8)` | `(unique, 0x100005f2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 550 | `0x75b96c` | **PTRSUB** | `(unique, 0x100008f7, 8)` | `(unique, 0x10000811, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 551 | `0x75b96c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100008f7, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 552 | `0x75b970` | **PTRSUB** | `(unique, 0x10000602, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 553 | `0x75b970` | **PTRSUB** | `(unique, 0x10000821, 8)` | `(unique, 0x10000602, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 554 | `0x75b970` | **PTRSUB** | `(unique, 0x10000907, 8)` | `(unique, 0x10000821, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 555 | `0x75b970` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000907, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 556 | `0x75b974` | **PTRSUB** | `(unique, 0x10000612, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 557 | `0x75b974` | **PTRSUB** | `(unique, 0x10000831, 8)` | `(unique, 0x10000612, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 558 | `0x75b974` | **PTRSUB** | `(unique, 0x10000917, 8)` | `(unique, 0x10000831, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 559 | `0x75b974` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000917, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 560 | `0x75b978` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 561 | `0x75b97c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 562 | `0x75b980` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 563 | `0x75b980` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100009e0, 8), (unique, 0x100009e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 564 | `0x75b980` | **COPY** | `(unique, 0x100009e0, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 565 | `0x75b980` | **COPY** | `(unique, 0x100009e8, 8)` | `(unique, 0x10000b58, 8)` | Direct copy/assignment of a value |
| 566 | `0x75b980` | **CAST** | `(unique, 0x10000b58, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 567 | `0x75b984` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4058, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 568 | `0x75b988` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 569 | `0x75b98c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 570 | `0x75b98c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100009c0, 8), (unique, 0x100009c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 571 | `0x75b98c` | **COPY** | `(unique, 0x100009c0, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 572 | `0x75b98c` | **COPY** | `(unique, 0x100009c8, 8)` | `(unique, 0x10000b60, 8)` | Direct copy/assignment of a value |
| 573 | `0x75b98c` | **CAST** | `(unique, 0x10000b60, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 574 | `0x75b990` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000927, 8)` | Load value from memory address |
| 575 | `0x75b990` | **PTRSUB** | `(unique, 0x10000632, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 576 | `0x75b990` | **PTRSUB** | `(unique, 0x10000841, 8)` | `(unique, 0x10000632, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 577 | `0x75b990` | **PTRSUB** | `(unique, 0x10000927, 8)` | `(unique, 0x10000841, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 578 | `0x75b994` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1000092f, 8)` | Load value from memory address |
| 579 | `0x75b994` | **PTRSUB** | `(unique, 0x1000063a, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 580 | `0x75b994` | **PTRSUB** | `(unique, 0x10000849, 8)` | `(unique, 0x1000063a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 581 | `0x75b994` | **PTRSUB** | `(unique, 0x1000092f, 8)` | `(unique, 0x10000849, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 582 | `0x75b998` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000b68, 8)` | Load value from memory address |
| 583 | `0x75b998` | **PTRSUB** | `(unique, 0x10000642, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 584 | `0x75b998` | **PTRSUB** | `(unique, 0x10000851, 8)` | `(unique, 0x10000642, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 585 | `0x75b998` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x10000851, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 586 | `0x75b998` | **CAST** | `(unique, 0x10000b68, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 587 | `0x75b99c` | **LOAD** | `(register, 0x5060, 8)` | `(const, 0x1b1, 4), (unique, 0x10000b70, 8)` | Load value from memory address |
| 588 | `0x75b99c` | **PTRSUB** | `(unique, 0x10000652, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 589 | `0x75b99c` | **PTRSUB** | `(unique, 0x10000861, 8)` | `(unique, 0x10000652, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 590 | `0x75b99c` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x10000861, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 591 | `0x75b99c` | **CAST** | `(unique, 0x10000b70, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 592 | `0x75b9a4` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 593 | `0x75b9a8` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 594 | `0x75b9a8` | **FLOAT_SUB** | `(register, 0x5024, 4)` | `(register, 0x5044, 4), (register, 0x5064, 4)` | Floating-point subtraction |
| 595 | `0x75b9a8` | **SUBPIECE** | `(register, 0x5040, 4)` | `(register, 0x5040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 596 | `0x75b9a8` | **SUBPIECE** | `(register, 0x5044, 4)` | `(unique, 0x100009a0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 597 | `0x75b9a8` | **SUBPIECE** | `(register, 0x5060, 4)` | `(register, 0x5060, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 598 | `0x75b9a8` | **SUBPIECE** | `(register, 0x5064, 4)` | `(unique, 0x100009a8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 599 | `0x75b9a8` | **INT_RIGHT** | `(unique, 0x100009a0, 8)` | `(unique, 0x10000b78, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 600 | `0x75b9a8` | **INT_RIGHT** | `(unique, 0x100009a8, 8)` | `(unique, 0x10000b80, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 601 | `0x75b9a8` | **CAST** | `(unique, 0x10000b78, 8)` | `(register, 0x5040, 8)` | Type cast without changing bit representation |
| 602 | `0x75b9a8` | **CAST** | `(unique, 0x10000b80, 8)` | `(register, 0x5060, 8)` | Type cast without changing bit representation |
| 603 | `0x75b9b0` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 604 | `0x75b9b0` | **FLOAT_MULT** | `(register, 0x5024, 4)` | `(register, 0x5024, 4), (register, 0x5024, 4)` | Floating-point multiplication |
| 605 | `0x75b9b4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 606 | `0x75b9b4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 607 | `0x75b9bc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5024, 4)` | Floating-point addition |
| 608 | `0x75b9c4` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5000, 4), (const, 0x441c4000, 4)` | Floating-point less-than-or-equal |
| 609 | `0x75b9c4` | **CBRANCH** | `` | `(ram, 0x75b560, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 610 | `0x75b9d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 611 | `0x75b9d0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x9c0, 8)` | Pointer subtraction or struct field offset access |
| 612 | `0x75b9d4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 613 | `0x75b9d4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 614 | `0x75b9dc` | **CALL** | `` | `(ram, 0x330550, 8), (register, 0x4000, 8), (const, 0x0, 8)` | Direct function call |
| 615 | `0x75b9e0` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x2bd, 4)` | Direct copy/assignment of a value |
| 616 | `0x75b9e4` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(register, 0x4008, 4), (register, 0x4008, 4), (register, 0x4008, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 617 | `0x75b9f0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x75b25c, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 618 | `0x75b9f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 619 | `0x75b9f8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2d, 8)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INT_SLESS | Signed integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CALL | Direct function call |
| RETURN | Return from current function |
| CAST | Type cast without changing bit representation |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| STORE | Store value to memory address |
| FLOAT_LESS | Floating-point less-than |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| BRANCH | Unconditional jump to target address |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar20 | (register, 0x5024, 4) | ? | — | 961 | 972 | 11 |
| fVar20 | (register, 0x5024, 4) | ? | — | 690 | 701 | 11 |
| uVar21 | (register, 0x5040, 8) | ? | — | 945 | 4801 | 3856 |
| uVar21 | (register, 0x5040, 8) | ? | — | 674 | 4810 | 4136 |
| uVar22 | (register, 0x5060, 8) | ? | — | 950 | 4802 | 3852 |
| uVar22 | (register, 0x5060, 8) | ? | — | 679 | 4811 | 4132 |
| bVar16 | (unique, 0x24300, 1) | ? | — | 4456 | 4716 | 260 |
| bVar16 | (unique, 0x4a100, 1) | ? | — | 94 | 4462 | 4368 |
| bVar16 | (unique, 0x1000021c, 1) | ? | — | 1003 | 4462 | 3459 |
| bVar16 | (unique, 0x10000948, 1) | ? | — | 1204 | 4716 | 3512 |
| bVar16 | (register, 0x40a8, 1) | ? | — | 4459 | 4716 | 257 |
| pCVar17 | (register, 0x4048, 8) | ? | — | 1006 | 4572 | 3566 |
| pCVar17 | (register, 0x40b0, 8) | ? | — | 37 | 4558 | 4521 |
| fVar18 | (register, 0x5000, 4) | ? | — | 955 | 976 | 21 |
| fVar18 | (register, 0x5000, 4) | ? | — | 684 | 705 | 21 |
| fVar19 | (register, 0x5020, 4) | ? | — | 960 | 971 | 11 |
| fVar19 | (register, 0x5020, 4) | ? | — | 689 | 700 | 11 |
| pCVar12 | (unique, 0x3b500, 8) | ? | — | 2030 | 4611 | 2581 |
| pCVar12 | (unique, 0x1000068c, 8) | ? | — | 4611 | 4784 | 173 |
| pCVar12 | (unique, 0x100009f0, 8) | ? | — | 2030 | 4761 | 2731 |
| pCVar12 | (unique, 0x100009f8, 8) | ? | — | 2030 | 4762 | 2732 |
| pCVar12 | (unique, 0x10000a20, 8) | ? | — | 2738 | 4767 | 2029 |
| pCVar12 | (unique, 0x10000a28, 8) | ? | — | 2738 | 4768 | 2030 |
| pCVar12 | (unique, 0x10000a30, 8) | ? | — | 2738 | 4769 | 2031 |
| pCVar12 | (unique, 0x10000a38, 8) | ? | — | 3027 | 4770 | 1743 |
| pCVar12 | (unique, 0x10000a40, 8) | ? | — | 3027 | 4771 | 1744 |
| pCVar12 | (unique, 0x10000a48, 8) | ? | — | 3027 | 4772 | 1745 |
| pCVar12 | (unique, 0x10000a50, 8) | ? | — | 3027 | 4773 | 1746 |
| pCVar12 | (unique, 0x10000a58, 8) | ? | — | 3031 | 4774 | 1743 |
| pCVar12 | (unique, 0x10000a60, 8) | ? | — | 3031 | 4775 | 1744 |
| pCVar12 | (unique, 0x10000a68, 8) | ? | — | 3031 | 4776 | 1745 |
| pCVar12 | (unique, 0x10000a70, 8) | ? | — | 3031 | 4777 | 1746 |
| pCVar12 | (unique, 0x10000a98, 8) | ? | — | 3041 | 4782 | 1741 |
| pCVar12 | (unique, 0x10000aa0, 8) | ? | — | 3041 | 4783 | 1742 |
| pCVar12 | (unique, 0x10000aa8, 8) | ? | — | 3041 | 4784 | 1743 |
| pCVar12 | (unique, 0x10000ab0, 8) | ? | — | 3041 | 4785 | 1744 |
| pCVar12 | (unique, 0x10000af8, 8) | ? | — | 4611 | 4794 | 183 |
| pCVar12 | (register, 0x4008, 8) | ? | — | 384 | 2738 | 2354 |
| pCVar12 | (register, 0x4008, 8) | ? | — | 343 | 4768 | 4425 |
| pCVar12 | (register, 0x4050, 8) | ? | — | 1176 | 4766 | 3590 |
| pCVar12 | (register, 0x4050, 8) | ? | — | 3031 | 4772 | 1741 |
| pCVar12 | (register, 0x4050, 8) | ? | — | 3041 | 4776 | 1735 |
| pCVar12 | (register, 0x4050, 8) | ? | — | 3051 | 4795 | 1744 |
| pCVar12 | (register, 0x4050, 8) | ? | — | 220 | 4764 | 4544 |
| pCVar12 | (register, 0x4050, 8) | ? | — | 511 | 3051 | 2540 |
| pCVar12 | (register, 0x4058, 8) | ? | — | 265 | 4789 | 4524 |
| pCVar12 | (register, 0x4058, 8) | ? | — | 304 | 4781 | 4477 |
| pCVar13 | (unique, 0x10000694, 8) | ? | — | 502 | 4793 | 4291 |
| pCVar13 | (register, 0x4058, 8) | ? | — | 513 | 4612 | 4099 |
| pCVar13 | (register, 0x4058, 8) | ? | — | 260 | 4612 | 4352 |
| pCVar14 | (unique, 0x3b500, 8) | ? | — | 2039 | 4614 | 2575 |
| pCVar14 | (unique, 0x10000683, 8) | ? | — | 1267 | 4785 | 3518 |
| pCVar14 | (unique, 0x1000069d, 8) | ? | — | 4614 | 4792 | 178 |
| pCVar14 | (unique, 0x10000a00, 8) | ? | — | 2039 | 4763 | 2724 |
| pCVar14 | (unique, 0x10000a08, 8) | ? | — | 2039 | 4764 | 2725 |
| pCVar14 | (unique, 0x10000a78, 8) | ? | — | 3032 | 4778 | 1746 |
| pCVar14 | (unique, 0x10000a80, 8) | ? | — | 3032 | 4779 | 1747 |
| pCVar14 | (unique, 0x10000a88, 8) | ? | — | 3032 | 4780 | 1748 |
| pCVar14 | (unique, 0x10000a90, 8) | ? | — | 3032 | 4781 | 1749 |
| pCVar14 | (unique, 0x10000ab8, 8) | ? | — | 3042 | 4786 | 1744 |
| pCVar14 | (unique, 0x10000ac0, 8) | ? | — | 3042 | 4787 | 1745 |
| pCVar14 | (unique, 0x10000ac8, 8) | ? | — | 3042 | 4788 | 1746 |
| pCVar14 | (unique, 0x10000ad0, 8) | ? | — | 3042 | 4789 | 1747 |
| pCVar14 | (unique, 0x10000ad8, 8) | ? | — | 3046 | 4790 | 1744 |
| pCVar14 | (unique, 0x10000ae0, 8) | ? | — | 3046 | 4791 | 1745 |
| pCVar14 | (unique, 0x10000ae8, 8) | ? | — | 3046 | 4792 | 1746 |
| pCVar14 | (unique, 0x10000af0, 8) | ? | — | 3046 | 4793 | 1747 |
| pCVar14 | (unique, 0x10000b00, 8) | ? | — | 4614 | 4795 | 181 |
| pCVar14 | (register, 0x4050, 8) | ? | — | 380 | 4769 | 4389 |
| pCVar14 | (register, 0x4050, 8) | ? | — | 3042 | 4780 | 1738 |
| pCVar14 | (register, 0x4050, 8) | ? | — | 3046 | 4788 | 1742 |
| pCVar14 | (register, 0x4058, 8) | ? | — | 1278 | 4609 | 3331 |
| pCVar14 | (register, 0x4058, 8) | ? | — | 1050 | 4609 | 3559 |
| pCVar15 | (register, 0x4058, 8) | ? | — | 875 | 4524 | 3649 |
| pCVar15 | (register, 0x4058, 8) | ? | — | 604 | 4597 | 3993 |
| pCVar8 | (unique, 0x10000a10, 8) | ? | — | 2736 | 4765 | 2029 |
| pCVar8 | (unique, 0x10000a18, 8) | ? | — | 2736 | 4766 | 2030 |
| pCVar8 | (register, 0x4008, 8) | ? | — | 1180 | 2736 | 1556 |
| pCVar8 | (register, 0x4008, 8) | ? | — | 1137 | 4765 | 3628 |
| pCVar8 | (register, 0x4040, 8) | ? | — | 564 | 4594 | 4030 |
| pCVar8 | (register, 0x4040, 8) | ? | — | 190 | 4767 | 4577 |
| pCVar8 | (register, 0x4048, 8) | ? | — | 831 | 4521 | 3690 |
| pCVar8 | (register, 0x4050, 8) | ? | — | 3045 | 4794 | 1749 |
| pCVar8 | (register, 0x4050, 8) | ? | — | 1008 | 4762 | 3754 |
| pCVar8 | (register, 0x4050, 8) | ? | — | 1276 | 3045 | 1769 |
| pCVar8 | (register, 0x4058, 8) | ? | — | 1055 | 4777 | 3722 |
| pCVar8 | (register, 0x4058, 8) | ? | — | 1096 | 4773 | 3677 |
| pCVar9 | (register, 0x4040, 8) | ? | — | 869 | 4519 | 3650 |
| pCVar9 | (register, 0x4040, 8) | ? | — | 1194 | 4579 | 3385 |
| pCVar10 | (register, 0x4048, 8) | ? | — | 218 | 4551 | 4333 |
| pCVar11 | (register, 0x4048, 8) | ? | — | 602 | 4596 | 3994 |
| pCVar11 | (register, 0x4050, 8) | ? | — | 873 | 4523 | 3650 |
| pCVar6 | (unique, 0x10000211, 8) | ? | — | 1237 | 4533 | 3296 |
| pCVar6 | (unique, 0x1000067a, 8) | ? | — | 1298 | 4607 | 3309 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 1297 | 4607 | 3310 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 127 | 4453 | 4326 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 1203 | 4607 | 3404 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 735 | 4507 | 3772 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 531 | 4486 | 3955 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 556 | 4812 | 4256 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 124 | 125 | 1 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 402 | 2706 | 2304 |
| this_00 | (register, 0x4000, 8) | ? | — | 457 | 4735 | 4278 |
| this_01 | (register, 0x4000, 8) | ? | — | 180 | 4737 | 4557 |
| uVar7 | (register, 0x4040, 4) | ? | — | 1188 | 4119 | 2931 |
| uVar7 | (register, 0x4040, 4) | ? | — | 790 | 4119 | 3329 |
| uVar7 | (register, 0x4040, 4) | ? | — | 4118 | 4119 | 1 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 2011 | 4529 | 2518 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 2014 | 4602 | 2588 |
| pCVar2 | (unique, 0x100009b0, 8) | ? | — | 2011 | 4753 | 2742 |
| pCVar2 | (unique, 0x100009b8, 8) | ? | — | 2011 | 4754 | 2743 |
| pCVar2 | (unique, 0x100009c0, 8) | ? | — | 2014 | 4755 | 2741 |
| pCVar2 | (unique, 0x100009c8, 8) | ? | — | 2014 | 4756 | 2742 |
| cVar3 | (unique, 0x4a100, 1) | ? | — | 827 | 4717 | 3890 |
| cVar3 | (unique, 0x4a100, 1) | ? | — | 825 | 4717 | 3892 |
| cVar3 | (unique, 0x4a100, 1) | ? | — | 1283 | 4717 | 3434 |
| bVar4 | (register, 0x4000, 1) | ? | — | 1180 | 1185 | 5 |
| bVar4 | (register, 0x4000, 1) | ? | — | 384 | 389 | 5 |
| iVar5 | (register, 0x4000, 4) | ? | — | 42 | 774 | 732 |
| iVar5 | (register, 0x4000, 4) | ? | — | 1225 | 1231 | 6 |
| iVar5 | (register, 0x4000, 4) | ? | — | 744 | 750 | 6 |
| iVar5 | (register, 0x4000, 4) | ? | — | 540 | 546 | 6 |
| iVar5 | (register, 0x4000, 4) | ? | — | 136 | 142 | 6 |
| iVar5 | (register, 0x4008, 4) | ? | — | 402 | 4149 | 3747 |
| iVar5 | (register, 0x4008, 4) | ? | — | 4146 | 4149 | 3 |
| iVar5 | (register, 0x4008, 4) | ? | — | 4147 | 4149 | 2 |
| iVar5 | (register, 0x4008, 4) | ? | — | 4148 | 4149 | 1 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 2018 | 4527 | 2509 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 2019 | 4600 | 2581 |
| pCVar1 | (unique, 0x100009d0, 8) | ? | — | 2018 | 4757 | 2739 |
| pCVar1 | (unique, 0x100009d8, 8) | ? | — | 2018 | 4758 | 2740 |
| pCVar1 | (unique, 0x100009e0, 8) | ? | — | 2019 | 4759 | 2740 |
| pCVar1 | (unique, 0x100009e8, 8) | ? | — | 2019 | 4760 | 2741 |
| pPed | (register, 0x4008, 8) | ? | — | 124 | 4592 | 4468 |
| this | (register, 0x4000, 8) | ? | — | 124 | 4606 | 4482 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CTaskComplexKillCriminal * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| pCVar6 | CTask * | (register, 0x4000, 8) |
| pCVar6 | CTask * | (register, 0x4000, 8) |
| pCVar6 | CTask * | (register, 0x4000, 8) |
| pCVar6 | CTask * | (register, 0x4000, 8) |
| pCVar6 | CTask * | (register, 0x4000, 8) |
| pCVar6 | CTask * | (register, 0x4000, 8) |
| pCVar6 | CTask * | (register, 0x4000, 8) |
| pCVar6 | CTask * | (register, 0x4000, 8) |
| this_00 | CTaskComplexKillPedOnFoot * | (register, 0x4000, 8) |
| this_01 | CTaskSimpleCarDrive * | (register, 0x4000, 8) |
| this | CTaskComplexKillCriminal * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar16 | (unique, 0x1000021c, 1) | 0x75b6ec | INT_NOTEQUAL@0x75b6ec |
| bVar16 | (unique, 0x10000948, 1) | 0x75b540 | INT_EQUAL@0x75b900, MULTIEQUAL@0x75b6ec, MULTIEQUAL@0x75b6ec |
| pCVar12 | (unique, 0x3b500, 8) | 0x75b734 | MULTIEQUAL@0x75b818 |
| pCVar12 | (unique, 0x1000068c, 8) | 0x75b818 | COPY@0x75b818, COPY@0x75b824, COPY@0x75b830 |
| pCVar12 | (register, 0x4008, 8) | 0x75b7c8 | CALL@0x75b7cc |
| pCVar12 | (register, 0x4050, 8) | 0x75b874 | INT_NOTEQUAL@0x75b898, COPY@0x75b898 |
| pCVar12 | (register, 0x4050, 8) | 0x75b854 | COPY@0x75b858, COPY@0x75b864, COPY@0x75b870 |
| pCVar12 | (register, 0x4050, 8) | 0x75b834 | COPY@0x75b838, COPY@0x75b844, COPY@0x75b850 |
| pCVar12 | (register, 0x4050, 8) | 0x75b750 | COPY@0x75b754 |
| pCVar13 | (unique, 0x10000694, 8) | 0x75b754 | INT_NOTEQUAL@0x75b754, PTRSUB@0x75b758, INT_NOTEQUAL@0x75b764, COPY@0x75b768 |
| pCVar14 | (unique, 0x3b500, 8) | 0x75b5c8 | MULTIEQUAL@0x75b754 |
| pCVar14 | (unique, 0x10000683, 8) | 0x75b818 | INT_NOTEQUAL@0x75b818, PTRSUB@0x75b81c, INT_NOTEQUAL@0x75b82c, COPY@0x75b830 |
| pCVar14 | (unique, 0x1000069d, 8) | 0x75b754 | COPY@0x75b754, COPY@0x75b760, COPY@0x75b768 |
| pCVar14 | (register, 0x4050, 8) | 0x75b7a4 | INT_NOTEQUAL@0x75b7c4, COPY@0x75b7c4 |
| pCVar14 | (register, 0x4050, 8) | 0x75b788 | COPY@0x75b78c, COPY@0x75b798, COPY@0x75b7a0 |
| pCVar14 | (register, 0x4050, 8) | 0x75b76c | COPY@0x75b770, COPY@0x75b77c, COPY@0x75b784 |
| pCVar8 | (register, 0x4008, 8) | 0x75b89c | CALL@0x75b8a0 |
| pCVar8 | (register, 0x4050, 8) | 0x75b814 | COPY@0x75b818 |
| pCVar6 | (unique, 0x10000211, 8) | 0x75b90c | INT_EQUAL@0x75b90c, PTRSUB@0x75b6f8 |
| pCVar6 | (unique, 0x1000067a, 8) | 0x75b5f4 | INT_EQUAL@0x75b5f4, PTRSUB@0x75b5f8 |
| uVar7 | (register, 0x4040, 4) | 0x75b8e4 | INT_RIGHT@0x75b8e4 |
| pCVar2 | (unique, 0x3b500, 8) | 0x75b6b0 | PTRSUB@0x75b6b8, PTRSUB@0x75b6c0 |
| pCVar2 | (unique, 0x3b500, 8) | 0x75b98c | PTRSUB@0x75b994, PTRSUB@0x75b99c |
| cVar3 | (unique, 0x4a100, 1) | 0x75b540 | INT_EQUAL@0x75b540 |
| iVar5 | (register, 0x4008, 4) | 0x75b9e4 | CALL@0x75b9f0 |
| pCVar1 | (unique, 0x3b500, 8) | 0x75b6a4 | PTRSUB@0x75b6b4, PTRSUB@0x75b6bc |
| pCVar1 | (unique, 0x3b500, 8) | 0x75b980 | PTRSUB@0x75b990, PTRSUB@0x75b998 |

### SSA Def-Use Graph

Nodes: 135 | Edges: 430

## Decompiler AST

Nodes: 1366 | Edges: 1365

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x75b480 | — |
| block_1 | BlockNode | B1 | 0x75b508 | — |
| block_2 | BlockNode | B2 | 0x75b5d8 | — |
| block_3 | BlockNode | B3 | 0x75b510 | — |
| block_4 | BlockNode | B4 | 0x75b930 | — |
| block_5 | BlockNode | B5 | 0x75b518 | — |
| block_6 | BlockNode | B6 | 0x75b5e0 | — |
| block_7 | BlockNode | B7 | 0x75b620 | — |
| block_8 | BlockNode | B8 | 0x75b628 | — |
| block_9 | BlockNode | B9 | 0x75b5f0 | — |
| block_10 | BlockNode | B10 | 0x75b524 | — |
| block_11 | BlockNode | B11 | 0x75b528 | — |
| block_12 | BlockNode | B12 | 0x75b654 | — |
| block_13 | BlockNode | B13 | 0x75b534 | — |
| block_14 | BlockNode | B14 | 0x75b540 | — |
| block_15 | BlockNode | B15 | 0x75b660 | — |
| block_16 | BlockNode | B16 | 0x75b668 | — |
| block_17 | BlockNode | B17 | 0x75b674 | — |
| block_18 | BlockNode | B18 | 0x75b67c | — |
| block_19 | BlockNode | B19 | 0x75b684 | — |
| block_20 | BlockNode | B20 | 0x75b68c | — |
| block_21 | BlockNode | B21 | 0x75b6a4 | — |
| block_22 | BlockNode | B22 | 0x75b6a4 | — |
| block_23 | BlockNode | B23 | 0x75b6b0 | — |
| block_24 | BlockNode | B24 | 0x75b6b0 | — |
| block_25 | BlockNode | B25 | 0x75b714 | — |
| block_26 | BlockNode | B26 | 0x75b720 | — |
| block_27 | BlockNode | B27 | 0x75b810 | — |
| block_28 | BlockNode | B28 | 0x75b814 | — |
| block_29 | BlockNode | B29 | 0x75b72c | — |
| block_30 | BlockNode | B30 | 0x75b734 | — |
| block_31 | BlockNode | B31 | 0x75b734 | — |
| block_32 | BlockNode | B32 | 0x75b818 | — |
| block_33 | BlockNode | B33 | 0x75b81c | — |
| block_34 | BlockNode | B34 | 0x75b828 | — |
| block_35 | BlockNode | B35 | 0x75b830 | — |
| block_36 | BlockNode | B36 | 0x75b834 | — |
| block_37 | BlockNode | B37 | 0x75b83c | — |
| block_38 | BlockNode | B38 | 0x75b848 | — |
| block_39 | BlockNode | B39 | 0x75b850 | — |
| block_40 | BlockNode | B40 | 0x75b854 | — |
| block_41 | BlockNode | B41 | 0x75b85c | — |
| block_42 | BlockNode | B42 | 0x75b868 | — |
| block_43 | BlockNode | B43 | 0x75b870 | — |
| block_44 | BlockNode | B44 | 0x75b874 | — |
| block_45 | BlockNode | B45 | 0x75b87c | — |
| block_46 | BlockNode | B46 | 0x75b888 | — |
| block_47 | BlockNode | B47 | 0x75b894 | — |
| block_48 | BlockNode | B48 | 0x75b89c | — |
| block_49 | BlockNode | B49 | 0x75b8e0 | — |
| block_50 | BlockNode | B50 | 0x75b8e4 | — |
| block_51 | BlockNode | B51 | 0x75b8e8 | — |
| block_52 | BlockNode | B52 | 0x75b8f0 | — |
| block_53 | BlockNode | B53 | 0x75b8fc | — |
| block_54 | BlockNode | B54 | 0x75b5f4 | — |
| block_55 | BlockNode | B55 | 0x75b5f8 | — |
| block_56 | BlockNode | B56 | 0x75b60c | — |
| block_57 | BlockNode | B57 | 0x75b744 | — |
| block_58 | BlockNode | B58 | 0x75b614 | — |
| block_59 | BlockNode | B59 | 0x75b4c0 | — |
| block_60 | BlockNode | B60 | 0x75b548 | — |
| block_61 | BlockNode | B61 | 0x75b550 | — |
| block_62 | BlockNode | B62 | 0x75b558 | — |
| block_63 | BlockNode | B63 | 0x75b944 | — |
| block_64 | BlockNode | B64 | 0x75b94c | — |
| block_65 | BlockNode | B65 | 0x75b958 | — |
| block_66 | BlockNode | B66 | 0x75b960 | — |
| block_67 | BlockNode | B67 | 0x75b968 | — |
| block_68 | BlockNode | B68 | 0x75b980 | — |
| block_69 | BlockNode | B69 | 0x75b980 | — |
| block_70 | BlockNode | B70 | 0x75b98c | — |
| block_71 | BlockNode | B71 | 0x75b98c | — |
| block_72 | BlockNode | B72 | 0x75b634 | — |
| block_73 | BlockNode | B73 | 0x75b63c | — |
| block_74 | BlockNode | B74 | 0x75b560 | — |
| block_75 | BlockNode | B75 | 0x75b568 | — |
| block_76 | BlockNode | B76 | 0x75b57c | — |
| block_77 | BlockNode | B77 | 0x75b4c8 | — |
| block_78 | BlockNode | B78 | 0x75b4d0 | — |
| block_79 | BlockNode | B79 | 0x75b930 | — |
| block_80 | BlockNode | B80 | 0x75b4d8 | — |
| block_81 | BlockNode | B81 | 0x75b6ec | — |
| block_82 | BlockNode | B82 | 0x75b4e4 | — |
| block_83 | BlockNode | B83 | 0x75b6f0 | — |
| block_84 | BlockNode | B84 | 0x75b90c | — |
| block_85 | BlockNode | B85 | 0x75b6f8 | — |
| block_86 | BlockNode | B86 | 0x75b910 | — |
| block_87 | BlockNode | B87 | 0x75b70c | — |
| block_88 | BlockNode | B88 | 0x75b594 | — |
| block_89 | BlockNode | B89 | 0x75b59c | — |
| block_90 | BlockNode | B90 | 0x75b5ac | — |
| block_91 | BlockNode | B91 | 0x75b5b8 | — |
| block_92 | BlockNode | B92 | 0x75b74c | — |
| block_93 | BlockNode | B93 | 0x75b750 | — |
| block_94 | BlockNode | B94 | 0x75b5c4 | — |
| block_95 | BlockNode | B95 | 0x75b5c8 | — |
| block_96 | BlockNode | B96 | 0x75b5c8 | — |
| block_97 | BlockNode | B97 | 0x75b754 | — |
| block_98 | BlockNode | B98 | 0x75b758 | — |
| block_99 | BlockNode | B99 | 0x75b764 | — |
| block_100 | BlockNode | B100 | 0x75b768 | — |
| block_101 | BlockNode | B101 | 0x75b76c | — |
| block_102 | BlockNode | B102 | 0x75b774 | — |
| block_103 | BlockNode | B103 | 0x75b780 | — |
| block_104 | BlockNode | B104 | 0x75b784 | — |
| block_105 | BlockNode | B105 | 0x75b788 | — |
| block_106 | BlockNode | B106 | 0x75b790 | — |
| block_107 | BlockNode | B107 | 0x75b79c | — |
| block_108 | BlockNode | B108 | 0x75b7a0 | — |
| block_109 | BlockNode | B109 | 0x75b7a4 | — |
| block_110 | BlockNode | B110 | 0x75b7ac | — |
| block_111 | BlockNode | B111 | 0x75b7b8 | — |
| block_112 | BlockNode | B112 | 0x75b7c0 | — |
| block_113 | BlockNode | B113 | 0x75b7c8 | — |
| block_114 | BlockNode | B114 | 0x75b8a8 | — |
| block_115 | BlockNode | B115 | 0x75b7d4 | — |
| block_116 | BlockNode | B116 | 0x75b7e4 | — |
| block_117 | BlockNode | B117 | 0x75b7dc | — |
| block_118 | BlockNode | B118 | 0x75b7ec | — |
| block_119 | BlockNode | B119 | 0x75b7f8 | — |
| block_120 | BlockNode | B120 | 0x75b7fc | — |
| block_121 | BlockNode | B121 | 0x75b808 | — |
| block_122 | BlockNode | B122 | 0x75b9cc | — |
| block_123 | BlockNode | B123 | 0x75b9e0 | — |
| block_124 | BlockNode | B124 | 0x75b930 | — |
| stmt_0 | StmtNode | load | 0x75b498 | 0 |
| expr_1 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x75b498 | 1 |
| expr_3 | ExprNode | (unique, 0x10000222, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x75b498 | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000222, 8), (const, 0x10, 8) | — | — |
| stmt_6 | StmtNode | load | 0x75b49c | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x75b49c | 4 |
| expr_9 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_10 | StmtNode | load | 0x75b4a4 | 5 |
| expr_11 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x1000023a, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x75b4a4 | 6 |
| expr_13 | ExprNode | (unique, 0x1000023a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | load | 0x75b4a8 | 7 |
| expr_15 | ExprNode | (register, 0x40b0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x75b4a8 | 8 |
| expr_17 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x990, 8) | — | — |
| stmt_18 | StmtNode | load | 0x75b4ac | 9 |
| expr_19 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x75b4ac | 10 |
| expr_21 | ExprNode | (unique, 0xc200, 8) (register, 0x4048, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_22 | StmtNode | call | 0x75b4b0 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x75b4bc | 12 |
| expr_25 | ExprNode | (unique, 0x2b00, 1) (register, 0x4000, 4), (const, 0x2c0, 4) | — | — |
| stmt_26 | StmtNode | branch | 0x75b4bc | 13 |
| expr_27 | ExprNode | None (ram, 0x75b508, 1), (unique, 0x2b00, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x75b4c0 | 14 |
| expr_29 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x2c0, 4) | — | — |
| stmt_30 | StmtNode | branch | 0x75b4c4 | 15 |
| expr_31 | ExprNode | None (ram, 0x75b548, 1), (register, 0x108, 1) | — | — |
| stmt_32 | StmtNode | assignment | 0x75b4c8 | 16 |
| expr_33 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x3e8, 4) | — | — |
| stmt_34 | StmtNode | branch | 0x75b4cc | 17 |
| expr_35 | ExprNode | None (ram, 0x75b594, 1), (register, 0x108, 1) | — | — |
| stmt_36 | StmtNode | assignment | 0x75b4d0 | 18 |
| expr_37 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x3fe, 4) | — | — |
| stmt_38 | StmtNode | branch | 0x75b4d4 | 19 |
| expr_39 | ExprNode | None (ram, 0x75b92c, 1), (register, 0x108, 1) | — | — |
| stmt_40 | StmtNode | load | 0x75b4d8 | 20 |
| expr_41 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x75b4d8 | 21 |
| expr_43 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_44 | StmtNode | load | 0x75b4dc | 22 |
| expr_45 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x75b4dc | 23 |
| expr_47 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x9c0, 8) | — | — |
| stmt_48 | StmtNode | call | 0x75b504 | 24 |
| expr_49 | ExprNode | (register, 0x4000, 8) (ram, 0x75b25c, 8), (register, 0x4000, 8), (const, 0x2d... | — | — |
| stmt_50 | StmtNode | return | 0x75b504 | 25 |
| expr_51 | ExprNode | None (const, 0x0, 8), (register, 0x4000, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x75b508 | 26 |
| expr_53 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x2bc, 4) | — | — |
| stmt_54 | StmtNode | branch | 0x75b50c | 27 |
| expr_55 | ExprNode | None (ram, 0x75b5d8, 1), (register, 0x108, 1) | — | — |
| stmt_56 | StmtNode | assignment | 0x75b510 | 28 |
| expr_57 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x2bd, 4) | — | — |
| stmt_58 | StmtNode | branch | 0x75b514 | 29 |
| expr_59 | ExprNode | None (ram, 0x75b92c, 1), (register, 0x108, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x75b518 | 30 |
| expr_61 | ExprNode | (unique, 0x23700, 8) (register, 0x4008, 8), (const, 0x584, 8) | — | — |
| stmt_62 | StmtNode | load | 0x75b51c | 31 |
| expr_63 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000b08, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x75b51c | 32 |
| expr_65 | ExprNode | (unique, 0x10000b08, 8) (unique, 0x23700, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x75b520 | 33 |
| expr_67 | ExprNode | (unique, 0x30900, 4) (register, 0x4040, 4), (const, 0x8, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x75b520 | 34 |
| expr_69 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x75b520 | 35 |
| expr_71 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_72 | StmtNode | branch | 0x75b520 | 36 |
| expr_73 | ExprNode | None (ram, 0x75b5e0, 1), (unique, 0x30c00, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x75b520 | 37 |
| expr_75 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 8), (const, 0x0, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x75b524 | 38 |
| expr_77 | ExprNode | (unique, 0x31600, 1) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | branch | 0x75b524 | 39 |
| expr_79 | ExprNode | None (ram, 0x75b654, 1), (unique, 0x31600, 1) | — | — |
| stmt_80 | StmtNode | load | 0x75b528 | 40 |
| expr_81 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x75b528 | 41 |
| expr_83 | ExprNode | (unique, 0x10000262, 8) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x75b528 | 42 |
| expr_85 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000262, 8), (const, 0x6ac, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x75b530 | 43 |
| expr_87 | ExprNode | (unique, 0x2b00, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_88 | StmtNode | branch | 0x75b530 | 44 |
| expr_89 | ExprNode | None (ram, 0x75b654, 1), (unique, 0x2b00, 1) | — | — |
| stmt_90 | StmtNode | load | 0x75b534 | 45 |
| expr_91 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x75b534 | 46 |
| expr_93 | ExprNode | (unique, 0x10000272, 8) (register, 0x40b0, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x75b534 | 47 |
| expr_95 | ExprNode | (unique, 0x100006c1, 8) (unique, 0x10000272, 8), (const, 0x584, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x75b534 | 48 |
| expr_97 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100006c1, 8), (const, 0x1, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x75b538 | 49 |
| expr_99 | ExprNode | (unique, 0x24300, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_100 | StmtNode | load | 0x75b53c | 50 |
| expr_101 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x75b53c | 51 |
| expr_103 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x2d, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x75b540 | 52 |
| expr_105 | ExprNode | (unique, 0x10000947, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_106 | StmtNode | branch | 0x75b540 | 53 |
| expr_107 | ExprNode | None (ram, 0x75b714, 1), (unique, 0x10000947, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x75b540 | 54 |
| expr_109 | ExprNode | (unique, 0x10000948, 1) (unique, 0x24300, 1), (register, 0x40a8, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x75b540 | 55 |
| expr_111 | ExprNode | (unique, 0x4a100, 1) (unique, 0x4a100, 1), (unique, 0x4a100, 1) | — | — |
| stmt_112 | StmtNode | load | 0x75b548 | 56 |
| expr_113 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x75b548 | 57 |
| expr_115 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x708, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x75b54c | 58 |
| expr_117 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | branch | 0x75b54c | 59 |
| expr_119 | ExprNode | None (ram, 0x75b634, 1), (unique, 0x31600, 1) | — | — |
| stmt_120 | StmtNode | load | 0x75b550 | 60 |
| expr_121 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x75b550 | 61 |
| expr_123 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x2e, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x75b554 | 62 |
| expr_125 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_126 | StmtNode | branch | 0x75b554 | 63 |
| expr_127 | ExprNode | None (ram, 0x75b634, 1), (unique, 0x31300, 1) | — | — |
| stmt_128 | StmtNode | load | 0x75b558 | 64 |
| expr_129 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x75b558 | 65 |
| expr_131 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x2d, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x75b55c | 66 |
| expr_133 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_134 | StmtNode | branch | 0x75b55c | 67 |
| expr_135 | ExprNode | None (ram, 0x75b944, 1), (unique, 0x31500, 1) | — | — |
| stmt_136 | StmtNode | load | 0x75b560 | 68 |
| expr_137 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x75b560 | 69 |
| expr_139 | ExprNode | (unique, 0x100002a2, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x75b560 | 70 |
| expr_141 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002a2, 8), (const, 0x10, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x75b564 | 71 |
| expr_143 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | branch | 0x75b564 | 72 |
| expr_145 | ExprNode | None (ram, 0x75b57c, 1), (unique, 0x31600, 1) | — | — |
| stmt_146 | StmtNode | load | 0x75b568 | 73 |
| expr_147 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100002b2, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x75b568 | 74 |
| expr_149 | ExprNode | (unique, 0x100002b2, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | load | 0x75b56c | 75 |
| expr_151 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x75b56c | 76 |
| expr_153 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_154 | StmtNode | call | 0x75b570 | 77 |
| expr_155 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x75b574 | 78 |
| expr_157 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x2bd, 4) | — | — |
| stmt_158 | StmtNode | branch | 0x75b578 | 79 |
| expr_159 | ExprNode | None (ram, 0x75b70c, 1), (register, 0x108, 1) | — | — |
| stmt_160 | StmtNode | call | 0x75b580 | 80 |
| expr_161 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x70, 8) | — | — |
| stmt_162 | StmtNode | load | 0x75b584 | 81 |
| expr_163 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x75b584 | 82 |
| expr_165 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x708, 8) | — | — |
| stmt_166 | StmtNode | call | 0x75b58c | 83 |
| expr_167 | ExprNode | None (ram, 0x32a870, 8), (unique, 0x10000b88, 8), (register, 0x4008, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x75b58c | 84 |
| expr_169 | ExprNode | (unique, 0x10000b88, 8) (register, 0x4000, 8) | — | — |
| stmt_170 | StmtNode | load | 0x75b594 | 85 |
| expr_171 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x75b594 | 86 |
| expr_173 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x75b598 | 87 |
| expr_175 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_176 | StmtNode | branch | 0x75b598 | 88 |
| expr_177 | ExprNode | None (ram, 0x75b5ac, 1), (unique, 0x31600, 1) | — | — |
| stmt_178 | StmtNode | load | 0x75b59c | 89 |
| expr_179 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x75b59c | 90 |
| expr_181 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x6ac, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x75b5a8 | 91 |
| expr_183 | ExprNode | (unique, 0x2800, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_184 | StmtNode | branch | 0x75b5a8 | 92 |
| expr_185 | ExprNode | None (ram, 0x75b7c8, 1), (unique, 0x2800, 1) | — | — |
| stmt_186 | StmtNode | assignment | 0x75b5a8 | 93 |
| expr_187 | ExprNode | (unique, 0x10000a20, 8) (register, 0x4040, 8) | — | — |
| stmt_188 | StmtNode | load | 0x75b5ac | 94 |
| expr_189 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x75b5ac | 95 |
| expr_191 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_192 | StmtNode | load | 0x75b5b0 | 96 |
| expr_193 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x75b5b0 | 97 |
| expr_195 | ExprNode | (unique, 0xc200, 8) (register, 0x4048, 8), (const, 0x998, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x75b5b4 | 98 |
| expr_197 | ExprNode | (unique, 0x31600, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | branch | 0x75b5b4 | 99 |
| expr_199 | ExprNode | None (ram, 0x75b750, 1), (unique, 0x31600, 1) | — | — |
| stmt_200 | StmtNode | load | 0x75b5b8 | 100 |
| expr_201 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x75b5b8 | 101 |
| expr_203 | ExprNode | (unique, 0xc000, 8) (register, 0x4050, 8), (const, 0x6ac, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x75b5c0 | 102 |
| expr_205 | ExprNode | (unique, 0x2b00, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_206 | StmtNode | branch | 0x75b5c0 | 103 |
| expr_207 | ExprNode | None (ram, 0x75b74c, 1), (unique, 0x2b00, 1) | — | — |
| stmt_208 | StmtNode | assignment | 0x75b5c4 | 104 |
| expr_209 | ExprNode | (register, 0x108, 1) (register, 0x4050, 8), (register, 0x4040, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x75b5c8 | 105 |
| expr_211 | ExprNode | (unique, 0x3b500, 8) (const, 0x0, 8) | — | — |
| stmt_212 | StmtNode | branch | 0x75b5c8 | 106 |
| expr_213 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_214 | StmtNode | assignment | 0x75b5c8 | 107 |
| expr_215 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000a00, 8), (unique, 0x10000a08, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x75b5c8 | 108 |
| expr_217 | ExprNode | (unique, 0x10000a00, 8) (unique, 0x3b500, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x75b5c8 | 109 |
| expr_219 | ExprNode | (unique, 0x10000a08, 8) (register, 0x4050, 8) | — | — |
| stmt_220 | StmtNode | load | 0x75b5cc | 110 |
| expr_221 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x75b5cc | 111 |
| expr_223 | ExprNode | (unique, 0x100002ea, 8) (register, 0x4048, 8), (const, 0x998, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x75b5cc | 112 |
| expr_225 | ExprNode | (unique, 0xc200, 8) (unique, 0x100002ea, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_226 | StmtNode | load | 0x75b5d8 | 113 |
| expr_227 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x75b5d8 | 114 |
| expr_229 | ExprNode | (unique, 0x100002fa, 8) (register, 0x4008, 8), (const, 0x584, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x75b5d8 | 115 |
| expr_231 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100002fa, 8), (const, 0x1, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x75b5dc | 116 |
| expr_233 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100001be, 1), (const, 0x0, 1) | — | — |
| stmt_234 | StmtNode | branch | 0x75b5dc | 117 |
| expr_235 | ExprNode | None (ram, 0x75b6f0, 1), (unique, 0x30c00, 1) | — | — |
| stmt_236 | StmtNode | assignment | 0x75b5dc | 118 |
| expr_237 | ExprNode | (unique, 0x100001be, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_238 | StmtNode | load | 0x75b5e0 | 119 |
| expr_239 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x75b5e0 | 120 |
| expr_241 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x2d, 8) | — | — |
| stmt_242 | StmtNode | store | 0x75b5e8 | 121 |
| expr_243 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_244 | StmtNode | assignment | 0x75b5e8 | 122 |
| expr_245 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x2e, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x75b5ec | 123 |
| expr_247 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_248 | StmtNode | branch | 0x75b5ec | 124 |
| expr_249 | ExprNode | None (ram, 0x75b620, 1), (unique, 0x31500, 1) | — | — |
| stmt_250 | StmtNode | load | 0x75b5f0 | 125 |
| expr_251 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x75b5f0 | 126 |
| expr_253 | ExprNode | (unique, 0x1000031a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x75b5f0 | 127 |
| expr_255 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000031a, 8), (const, 0x10, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x75b5f4 | 128 |
| expr_257 | ExprNode | (unique, 0x10000682, 1) (unique, 0x1000067a, 8), (const, 0x0, 8) | — | — |
| stmt_258 | StmtNode | branch | 0x75b5f4 | 129 |
| expr_259 | ExprNode | None (ram, 0x75b60c, 1), (unique, 0x10000682, 1) | — | — |
| stmt_260 | StmtNode | assignment | 0x75b5f4 | 130 |
| expr_261 | ExprNode | (unique, 0x1000067a, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_262 | StmtNode | load | 0x75b5f8 | 131 |
| expr_263 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000032a, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x75b5f8 | 132 |
| expr_265 | ExprNode | (unique, 0x1000032a, 8) (unique, 0x1000067a, 8), (const, 0x0, 8) | — | — |
| stmt_266 | StmtNode | load | 0x75b5fc | 133 |
| expr_267 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x75b5fc | 134 |
| expr_269 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_270 | StmtNode | call | 0x75b600 | 135 |
| expr_271 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x75b604 | 136 |
| expr_273 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x516, 4) | — | — |
| stmt_274 | StmtNode | branch | 0x75b608 | 137 |
| expr_275 | ExprNode | None (ram, 0x75b70c, 1), (register, 0x108, 1) | — | — |
| stmt_276 | StmtNode | load | 0x75b60c | 138 |
| expr_277 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x75b60c | 139 |
| expr_279 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x75b610 | 140 |
| expr_281 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_282 | StmtNode | branch | 0x75b610 | 141 |
| expr_283 | ExprNode | None (ram, 0x75b744, 1), (unique, 0x31600, 1) | — | — |
| stmt_284 | StmtNode | call | 0x75b614 | 142 |
| expr_285 | ExprNode | None (ram, 0x325a20, 8), (register, 0x4000, 8) | — | — |
| stmt_286 | StmtNode | load | 0x75b620 | 143 |
| expr_287 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x75b620 | 144 |
| expr_289 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x75b624 | 145 |
| expr_291 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_292 | StmtNode | branch | 0x75b624 | 146 |
| expr_293 | ExprNode | None (ram, 0x75b5f0, 1), (unique, 0x31600, 1) | — | — |
| stmt_294 | StmtNode | load | 0x75b628 | 147 |
| expr_295 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x75b628 | 148 |
| expr_297 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x6ac, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x75b630 | 149 |
| expr_299 | ExprNode | (unique, 0x2b00, 1) (const, 0x0, 4), (register, 0x5000, 4) | — | — |
| stmt_300 | StmtNode | branch | 0x75b630 | 150 |
| expr_301 | ExprNode | None (ram, 0x75b5f0, 1), (unique, 0x2b00, 1) | — | — |
| stmt_302 | StmtNode | load | 0x75b634 | 151 |
| expr_303 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x75b634 | 152 |
| expr_305 | ExprNode | (unique, 0x1000034a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x75b634 | 153 |
| expr_307 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000034a, 8), (const, 0x10, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x75b638 | 154 |
| expr_309 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_310 | StmtNode | branch | 0x75b638 | 155 |
| expr_311 | ExprNode | None (ram, 0x75b8a8, 1), (unique, 0x31600, 1) | — | — |
| stmt_312 | StmtNode | load | 0x75b63c | 156 |
| expr_313 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000035a, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x75b63c | 157 |
| expr_315 | ExprNode | (unique, 0x1000035a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_316 | StmtNode | load | 0x75b640 | 158 |
| expr_317 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x75b640 | 159 |
| expr_319 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_320 | StmtNode | call | 0x75b644 | 160 |
| expr_321 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x75b648 | 161 |
| expr_323 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x3e8, 4) | — | — |
| stmt_324 | StmtNode | branch | 0x75b64c | 162 |
| expr_325 | ExprNode | None (ram, 0x75b8a8, 1), (register, 0x108, 1) | — | — |
| stmt_326 | StmtNode | assignment | 0x75b654 | 163 |
| expr_327 | ExprNode | (register, 0x40a8, 1) (const, 0x1, 1) | — | — |
| stmt_328 | StmtNode | load | 0x75b658 | 164 |
| expr_329 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x75b658 | 165 |
| expr_331 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x2d, 8) | — | — |
| stmt_332 | StmtNode | load | 0x75b660 | 166 |
| expr_333 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x75b660 | 167 |
| expr_335 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x75b664 | 168 |
| expr_337 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_338 | StmtNode | branch | 0x75b664 | 169 |
| expr_339 | ExprNode | None (ram, 0x75b714, 1), (unique, 0x31600, 1) | — | — |
| stmt_340 | StmtNode | load | 0x75b668 | 170 |
| expr_341 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x75b668 | 171 |
| expr_343 | ExprNode | (unique, 0xc000, 8) (register, 0x4048, 8), (const, 0x6ac, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x75b670 | 172 |
| expr_345 | ExprNode | (unique, 0x2b00, 1) (const, 0x0, 4), (register, 0x5000, 4) | — | — |
| stmt_346 | StmtNode | branch | 0x75b670 | 173 |
| expr_347 | ExprNode | None (ram, 0x75b714, 1), (unique, 0x2b00, 1) | — | — |
| stmt_348 | StmtNode | load | 0x75b674 | 174 |
| expr_349 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x75b674 | 175 |
| expr_351 | ExprNode | (unique, 0x1000037a, 8) (register, 0x4048, 8), (const, 0x584, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x75b674 | 176 |
| expr_353 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000037a, 8), (const, 0x1, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x75b678 | 177 |
| expr_355 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100001bf, 1), (const, 0x0, 1) | — | — |
| stmt_356 | StmtNode | branch | 0x75b678 | 178 |
| expr_357 | ExprNode | None (ram, 0x75b684, 1), (unique, 0x30c00, 1) | — | — |
| stmt_358 | StmtNode | assignment | 0x75b678 | 179 |
| expr_359 | ExprNode | (unique, 0x100001bf, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_360 | StmtNode | load | 0x75b67c | 180 |
| expr_361 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x75b67c | 181 |
| expr_363 | ExprNode | (unique, 0xc200, 8) (register, 0x4048, 8), (const, 0x708, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x75b680 | 182 |
| expr_365 | ExprNode | (unique, 0x31400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_366 | StmtNode | branch | 0x75b680 | 183 |
| expr_367 | ExprNode | None (ram, 0x75b6ec, 1), (unique, 0x31400, 1) | — | — |
| stmt_368 | StmtNode | load | 0x75b684 | 184 |
| expr_369 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x75b684 | 185 |
| expr_371 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x708, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x75b688 | 186 |
| expr_373 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x75b498 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x75b498 | (unique, 0x10000222, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000222, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x75b498 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000222, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000222, 8), (const, 0x10, 8) | inferred |
| 3 | 0x75b49c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 4 | 0x75b49c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 5 | 0x75b4a4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x1000023a, 8) | exact |
| 6 | 0x75b4a4 | (unique, 0x1000023a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000023a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 7 | 0x75b4a8 | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 8 | 0x75b4a8 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x990, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x990, 8) | inferred |
| 9 | 0x75b4ac | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 10 | 0x75b4ac | (unique, 0xc200, 8) = ptradd((register, 0x4048, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 11 | 0x75b4b0 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 12 | 0x75b4bc | (unique, 0x2b00, 1) = int_sless((register, 0x4000, 4), (const, 0x2c0, 4)) | (unique, 0x2b00, 1) | (register, 0x4000, 4), (const, 0x2c0, 4) | inferred |
| 13 | 0x75b4bc | if ((unique, 0x2b00, 1)) goto (ram, 0x75b508, 1) |  | (ram, 0x75b508, 1), (unique, 0x2b00, 1) | inferred |
| 14 | 0x75b4c0 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x2c0, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x2c0, 4) | inferred |
| 15 | 0x75b4c4 | if ((register, 0x108, 1)) goto (ram, 0x75b548, 1) |  | (ram, 0x75b548, 1), (register, 0x108, 1) | inferred |
| 16 | 0x75b4c8 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x3e8, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x3e8, 4) | inferred |
| 17 | 0x75b4cc | if ((register, 0x108, 1)) goto (ram, 0x75b594, 1) |  | (ram, 0x75b594, 1), (register, 0x108, 1) | inferred |
| 18 | 0x75b4d0 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x3fe, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x3fe, 4) | inferred |
| 19 | 0x75b4d4 | if ((register, 0x108, 1)) goto (ram, 0x75b92c, 1) |  | (ram, 0x75b92c, 1), (register, 0x108, 1) | inferred |
| 20 | 0x75b4d8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 21 | 0x75b4d8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 22 | 0x75b4dc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 23 | 0x75b4dc | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x9c0, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x9c0, 8) | inferred |
| 24 | 0x75b504 | (register, 0x4000, 8) = (ram, 0x75b25c, 8)((register, 0x4000, 8), (const, 0x2d4, 4), (register, 0x4008, 8), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x75b25c, 8), (register, 0x4000, 8), (const, 0x2d4, 4), (regi... | inferred |
| 25 | 0x75b504 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 26 | 0x75b508 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x2bc, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x2bc, 4) | inferred |
| 27 | 0x75b50c | if ((register, 0x108, 1)) goto (ram, 0x75b5d8, 1) |  | (ram, 0x75b5d8, 1), (register, 0x108, 1) | inferred |
| 28 | 0x75b510 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x2bd, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x2bd, 4) | inferred |
| 29 | 0x75b514 | if ((register, 0x108, 1)) goto (ram, 0x75b92c, 1) |  | (ram, 0x75b92c, 1), (register, 0x108, 1) | inferred |
| 30 | 0x75b518 | (unique, 0x23700, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 31 | 0x75b51c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000b08, 8) | exact |
| 32 | 0x75b51c | (unique, 0x10000b08, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000b08, 8) | (unique, 0x23700, 8) | inferred |
| 33 | 0x75b520 | (unique, 0x30900, 4) = int_right((register, 0x4040, 4), (const, 0x8, 4)) | (unique, 0x30900, 4) | (register, 0x4040, 4), (const, 0x8, 4) | inferred |
| 34 | 0x75b520 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 35 | 0x75b520 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 36 | 0x75b520 | if ((unique, 0x30c00, 1)) goto (ram, 0x75b5e0, 1) |  | (ram, 0x75b5e0, 1), (unique, 0x30c00, 1) | inferred |
| 37 | 0x75b520 | (register, 0x4040, 4) = subpiece((register, 0x4040, 8), (const, 0x0, 4)) | (register, 0x4040, 4) | (register, 0x4040, 8), (const, 0x0, 4) | inferred |
| 38 | 0x75b524 | (unique, 0x31600, 1) = int_equal((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 39 | 0x75b524 | if ((unique, 0x31600, 1)) goto (ram, 0x75b654, 1) |  | (ram, 0x75b654, 1), (unique, 0x31600, 1) | inferred |
| 40 | 0x75b528 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 41 | 0x75b528 | (unique, 0x10000262, 8) = ptrsub((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x10000262, 8) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 42 | 0x75b528 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000262, 8), (const, 0x6ac, 8)) | (unique, 0xc000, 8) | (unique, 0x10000262, 8), (const, 0x6ac, 8) | inferred |
| 43 | 0x75b530 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x0, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 44 | 0x75b530 | if ((unique, 0x2b00, 1)) goto (ram, 0x75b654, 1) |  | (ram, 0x75b654, 1), (unique, 0x2b00, 1) | inferred |
| 45 | 0x75b534 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 46 | 0x75b534 | (unique, 0x10000272, 8) = ptrsub((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x10000272, 8) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 47 | 0x75b534 | (unique, 0x100006c1, 8) = ptrsub((unique, 0x10000272, 8), (const, 0x584, 8)) | (unique, 0x100006c1, 8) | (unique, 0x10000272, 8), (const, 0x584, 8) | inferred |
| 48 | 0x75b534 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100006c1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100006c1, 8), (const, 0x1, 8) | inferred |
| 49 | 0x75b538 | (unique, 0x24300, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x24300, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 50 | 0x75b53c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 51 | 0x75b53c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2d, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2d, 8) | inferred |
| 52 | 0x75b540 | (unique, 0x10000947, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x10000947, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 53 | 0x75b540 | if ((unique, 0x10000947, 1)) goto (ram, 0x75b714, 1) |  | (ram, 0x75b714, 1), (unique, 0x10000947, 1) | inferred |
| 54 | 0x75b540 | (unique, 0x10000948, 1) = phi((unique, 0x24300, 1), (register, 0x40a8, 1)) | (unique, 0x10000948, 1) | (unique, 0x24300, 1), (register, 0x40a8, 1) | inferred |
| 55 | 0x75b540 | (unique, 0x4a100, 1) = phi((unique, 0x4a100, 1), (unique, 0x4a100, 1)) | (unique, 0x4a100, 1) | (unique, 0x4a100, 1), (unique, 0x4a100, 1) | inferred |
| 56 | 0x75b548 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 57 | 0x75b548 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x708, 8) | inferred |
| 58 | 0x75b54c | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 59 | 0x75b54c | if ((unique, 0x31600, 1)) goto (ram, 0x75b634, 1) |  | (ram, 0x75b634, 1), (unique, 0x31600, 1) | inferred |
| 60 | 0x75b550 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 61 | 0x75b550 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2e, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2e, 8) | inferred |
| 62 | 0x75b554 | (unique, 0x31300, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 63 | 0x75b554 | if ((unique, 0x31300, 1)) goto (ram, 0x75b634, 1) |  | (ram, 0x75b634, 1), (unique, 0x31300, 1) | inferred |
| 64 | 0x75b558 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 65 | 0x75b558 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2d, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2d, 8) | inferred |
| 66 | 0x75b55c | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 67 | 0x75b55c | if ((unique, 0x31500, 1)) goto (ram, 0x75b944, 1) |  | (ram, 0x75b944, 1), (unique, 0x31500, 1) | inferred |
| 68 | 0x75b560 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 69 | 0x75b560 | (unique, 0x100002a2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002a2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 70 | 0x75b560 | (unique, 0xc200, 8) = ptrsub((unique, 0x100002a2, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x100002a2, 8), (const, 0x10, 8) | inferred |
| 71 | 0x75b564 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 72 | 0x75b564 | if ((unique, 0x31600, 1)) goto (ram, 0x75b57c, 1) |  | (ram, 0x75b57c, 1), (unique, 0x31600, 1) | inferred |
| 73 | 0x75b568 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100002b2, 8) | exact |
| 74 | 0x75b568 | (unique, 0x100002b2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002b2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 75 | 0x75b56c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 76 | 0x75b56c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 77 | 0x75b570 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 78 | 0x75b574 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x2bd, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x2bd, 4) | inferred |
| 79 | 0x75b578 | if ((register, 0x108, 1)) goto (ram, 0x75b70c, 1) |  | (ram, 0x75b70c, 1), (register, 0x108, 1) | inferred |
| 80 | 0x75b580 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x70, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x70, 8) | inferred |
| 81 | 0x75b584 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 82 | 0x75b584 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x708, 8) | inferred |
| 83 | 0x75b58c | (ram, 0x32a870, 8)((unique, 0x10000b88, 8), (register, 0x4008, 8)) |  | (ram, 0x32a870, 8), (unique, 0x10000b88, 8), (register, 0x4008, 8) | inferred |
| 84 | 0x75b58c | (unique, 0x10000b88, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000b88, 8) | (register, 0x4000, 8) | inferred |
| 85 | 0x75b594 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 86 | 0x75b594 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 87 | 0x75b598 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 88 | 0x75b598 | if ((unique, 0x31600, 1)) goto (ram, 0x75b5ac, 1) |  | (ram, 0x75b5ac, 1), (unique, 0x31600, 1) | inferred |
| 89 | 0x75b59c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 90 | 0x75b59c | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x6ac, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x6ac, 8) | inferred |
| 91 | 0x75b5a8 | (unique, 0x2800, 1) = float_lessequal((register, 0x5000, 4), (const, 0x0, 4)) | (unique, 0x2800, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 92 | 0x75b5a8 | if ((unique, 0x2800, 1)) goto (ram, 0x75b7c8, 1) |  | (ram, 0x75b7c8, 1), (unique, 0x2800, 1) | inferred |
| 93 | 0x75b5a8 | (unique, 0x10000a20, 8) = copy((register, 0x4040, 8)) | (unique, 0x10000a20, 8) | (register, 0x4040, 8) | inferred |
| 94 | 0x75b5ac | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 95 | 0x75b5ac | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 96 | 0x75b5b0 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 97 | 0x75b5b0 | (unique, 0xc200, 8) = ptrsub((register, 0x4048, 8), (const, 0x998, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x998, 8) | inferred |
| 98 | 0x75b5b4 | (unique, 0x31600, 1) = int_equal((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 99 | 0x75b5b4 | if ((unique, 0x31600, 1)) goto (ram, 0x75b750, 1) |  | (ram, 0x75b750, 1), (unique, 0x31600, 1) | inferred |
| 100 | 0x75b5b8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 101 | 0x75b5b8 | (unique, 0xc000, 8) = ptrsub((register, 0x4050, 8), (const, 0x6ac, 8)) | (unique, 0xc000, 8) | (register, 0x4050, 8), (const, 0x6ac, 8) | inferred |
| 102 | 0x75b5c0 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x0, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 103 | 0x75b5c0 | if ((unique, 0x2b00, 1)) goto (ram, 0x75b74c, 1) |  | (ram, 0x75b74c, 1), (unique, 0x2b00, 1) | inferred |
| 104 | 0x75b5c4 | (register, 0x108, 1) = int_notequal((register, 0x4050, 8), (register, 0x4040, 8)) | (register, 0x108, 1) | (register, 0x4050, 8), (register, 0x4040, 8) | inferred |
| 105 | 0x75b5c8 | (unique, 0x3b500, 8) = copy((const, 0x0, 8)) | (unique, 0x3b500, 8) | (const, 0x0, 8) | inferred |
| 106 | 0x75b5c8 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 107 | 0x75b5c8 | (unique, 0x3b500, 8) = phi((unique, 0x10000a00, 8), (unique, 0x10000a08, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000a00, 8), (unique, 0x10000a08, 8) | inferred |
| 108 | 0x75b5c8 | (unique, 0x10000a00, 8) = copy((unique, 0x3b500, 8)) | (unique, 0x10000a00, 8) | (unique, 0x3b500, 8) | inferred |
| 109 | 0x75b5c8 | (unique, 0x10000a08, 8) = copy((register, 0x4050, 8)) | (unique, 0x10000a08, 8) | (register, 0x4050, 8) | inferred |
| 110 | 0x75b5cc | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 111 | 0x75b5cc | (unique, 0x100002ea, 8) = ptrsub((register, 0x4048, 8), (const, 0x998, 8)) | (unique, 0x100002ea, 8) | (register, 0x4048, 8), (const, 0x998, 8) | inferred |
| 112 | 0x75b5cc | (unique, 0xc200, 8) = ptradd((unique, 0x100002ea, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100002ea, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 113 | 0x75b5d8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 114 | 0x75b5d8 | (unique, 0x100002fa, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x100002fa, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 115 | 0x75b5d8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100002fa, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100002fa, 8), (const, 0x1, 8) | inferred |
| 116 | 0x75b5dc | (unique, 0x30c00, 1) = int_equal((unique, 0x100001be, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100001be, 1), (const, 0x0, 1) | inferred |
| 117 | 0x75b5dc | if ((unique, 0x30c00, 1)) goto (ram, 0x75b6f0, 1) |  | (ram, 0x75b6f0, 1), (unique, 0x30c00, 1) | inferred |
| 118 | 0x75b5dc | (unique, 0x100001be, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x100001be, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 119 | 0x75b5e0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 120 | 0x75b5e0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2d, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2d, 8) | inferred |
| 121 | 0x75b5e8 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 122 | 0x75b5e8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2e, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2e, 8) | inferred |
| 123 | 0x75b5ec | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 124 | 0x75b5ec | if ((unique, 0x31500, 1)) goto (ram, 0x75b620, 1) |  | (ram, 0x75b620, 1), (unique, 0x31500, 1) | inferred |
| 125 | 0x75b5f0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 126 | 0x75b5f0 | (unique, 0x1000031a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000031a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 127 | 0x75b5f0 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000031a, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x1000031a, 8), (const, 0x10, 8) | inferred |
| 128 | 0x75b5f4 | (unique, 0x10000682, 1) = int_equal((unique, 0x1000067a, 8), (const, 0x0, 8)) | (unique, 0x10000682, 1) | (unique, 0x1000067a, 8), (const, 0x0, 8) | inferred |
| 129 | 0x75b5f4 | if ((unique, 0x10000682, 1)) goto (ram, 0x75b60c, 1) |  | (ram, 0x75b60c, 1), (unique, 0x10000682, 1) | inferred |
| 130 | 0x75b5f4 | (unique, 0x1000067a, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (unique, 0x1000067a, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 131 | 0x75b5f8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000032a, 8) | exact |
| 132 | 0x75b5f8 | (unique, 0x1000032a, 8) = ptrsub((unique, 0x1000067a, 8), (const, 0x0, 8)) | (unique, 0x1000032a, 8) | (unique, 0x1000067a, 8), (const, 0x0, 8) | inferred |
| 133 | 0x75b5fc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 134 | 0x75b5fc | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 135 | 0x75b600 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 136 | 0x75b604 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x516, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x516, 4) | inferred |
| 137 | 0x75b608 | if ((register, 0x108, 1)) goto (ram, 0x75b70c, 1) |  | (ram, 0x75b70c, 1), (register, 0x108, 1) | inferred |
| 138 | 0x75b60c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 139 | 0x75b60c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 140 | 0x75b610 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 141 | 0x75b610 | if ((unique, 0x31600, 1)) goto (ram, 0x75b744, 1) |  | (ram, 0x75b744, 1), (unique, 0x31600, 1) | inferred |
| 142 | 0x75b614 | (ram, 0x325a20, 8)((register, 0x4000, 8)) |  | (ram, 0x325a20, 8), (register, 0x4000, 8) | inferred |
| 143 | 0x75b620 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 144 | 0x75b620 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 145 | 0x75b624 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 146 | 0x75b624 | if ((unique, 0x31600, 1)) goto (ram, 0x75b5f0, 1) |  | (ram, 0x75b5f0, 1), (unique, 0x31600, 1) | inferred |
| 147 | 0x75b628 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 148 | 0x75b628 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x6ac, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x6ac, 8) | inferred |
| 149 | 0x75b630 | (unique, 0x2b00, 1) = float_less((const, 0x0, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (const, 0x0, 4), (register, 0x5000, 4) | inferred |
| 150 | 0x75b630 | if ((unique, 0x2b00, 1)) goto (ram, 0x75b5f0, 1) |  | (ram, 0x75b5f0, 1), (unique, 0x2b00, 1) | inferred |
| 151 | 0x75b634 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 152 | 0x75b634 | (unique, 0x1000034a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000034a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 153 | 0x75b634 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000034a, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x1000034a, 8), (const, 0x10, 8) | inferred |
| 154 | 0x75b638 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 155 | 0x75b638 | if ((unique, 0x31600, 1)) goto (ram, 0x75b8a8, 1) |  | (ram, 0x75b8a8, 1), (unique, 0x31600, 1) | inferred |
| 156 | 0x75b63c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000035a, 8) | exact |
| 157 | 0x75b63c | (unique, 0x1000035a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000035a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 158 | 0x75b640 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 159 | 0x75b640 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 160 | 0x75b644 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 161 | 0x75b648 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x3e8, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x3e8, 4) | inferred |
| 162 | 0x75b64c | if ((register, 0x108, 1)) goto (ram, 0x75b8a8, 1) |  | (ram, 0x75b8a8, 1), (register, 0x108, 1) | inferred |
| 163 | 0x75b654 | (register, 0x40a8, 1) = copy((const, 0x1, 1)) | (register, 0x40a8, 1) | (const, 0x1, 1) | inferred |
| 164 | 0x75b658 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 165 | 0x75b658 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2d, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2d, 8) | inferred |
| 166 | 0x75b660 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 167 | 0x75b660 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 168 | 0x75b664 | (unique, 0x31600, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 169 | 0x75b664 | if ((unique, 0x31600, 1)) goto (ram, 0x75b714, 1) |  | (ram, 0x75b714, 1), (unique, 0x31600, 1) | inferred |
| 170 | 0x75b668 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 171 | 0x75b668 | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x6ac, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x6ac, 8) | inferred |
| 172 | 0x75b670 | (unique, 0x2b00, 1) = float_less((const, 0x0, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (const, 0x0, 4), (register, 0x5000, 4) | inferred |
| 173 | 0x75b670 | if ((unique, 0x2b00, 1)) goto (ram, 0x75b714, 1) |  | (ram, 0x75b714, 1), (unique, 0x2b00, 1) | inferred |
| 174 | 0x75b674 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 175 | 0x75b674 | (unique, 0x1000037a, 8) = ptrsub((register, 0x4048, 8), (const, 0x584, 8)) | (unique, 0x1000037a, 8) | (register, 0x4048, 8), (const, 0x584, 8) | inferred |
| 176 | 0x75b674 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000037a, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000037a, 8), (const, 0x1, 8) | inferred |
| 177 | 0x75b678 | (unique, 0x30c00, 1) = int_equal((unique, 0x100001bf, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100001bf, 1), (const, 0x0, 1) | inferred |
| 178 | 0x75b678 | if ((unique, 0x30c00, 1)) goto (ram, 0x75b684, 1) |  | (ram, 0x75b684, 1), (unique, 0x30c00, 1) | inferred |
| 179 | 0x75b678 | (unique, 0x100001bf, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x100001bf, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 180 | 0x75b67c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 181 | 0x75b67c | (unique, 0xc200, 8) = ptrsub((register, 0x4048, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x708, 8) | inferred |
| 182 | 0x75b680 | (unique, 0x31400, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 183 | 0x75b680 | if ((unique, 0x31400, 1)) goto (ram, 0x75b6ec, 1) |  | (ram, 0x75b6ec, 1), (unique, 0x31400, 1) | inferred |
| 184 | 0x75b684 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 185 | 0x75b684 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x708, 8) | inferred |
| 186 | 0x75b688 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 187 | 0x75b688 | if ((unique, 0x31600, 1)) goto (ram, 0x75b634, 1) |  | (ram, 0x75b634, 1), (unique, 0x31600, 1) | inferred |
| 188 | 0x75b68c | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 189 | 0x75b68c | (unique, 0x1000039a, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000039a, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 190 | 0x75b68c | (unique, 0x10000719, 8) = ptrsub((unique, 0x1000039a, 8), (const, 0x0, 8)) | (unique, 0x10000719, 8) | (unique, 0x1000039a, 8), (const, 0x0, 8) | inferred |
| 191 | 0x75b68c | (unique, 0x10000887, 8) = ptrsub((unique, 0x10000719, 8), (const, 0x0, 8)) | (unique, 0x10000887, 8) | (unique, 0x10000719, 8), (const, 0x0, 8) | inferred |
| 192 | 0x75b68c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000887, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000887, 8), (const, 0x18, 8) | inferred |
| 193 | 0x75b690 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 194 | 0x75b690 | (unique, 0x100003aa, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x100003aa, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 195 | 0x75b690 | (unique, 0x10000729, 8) = ptrsub((unique, 0x100003aa, 8), (const, 0x0, 8)) | (unique, 0x10000729, 8) | (unique, 0x100003aa, 8), (const, 0x0, 8) | inferred |
| 196 | 0x75b690 | (unique, 0x10000897, 8) = ptrsub((unique, 0x10000729, 8), (const, 0x0, 8)) | (unique, 0x10000897, 8) | (unique, 0x10000729, 8), (const, 0x0, 8) | inferred |
| 197 | 0x75b690 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000897, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000897, 8), (const, 0x18, 8) | inferred |
| 198 | 0x75b694 | (unique, 0x100003ba, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100003ba, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 199 | 0x75b694 | (unique, 0x10000739, 8) = ptrsub((unique, 0x100003ba, 8), (const, 0x0, 8)) | (unique, 0x10000739, 8) | (unique, 0x100003ba, 8), (const, 0x0, 8) | inferred |
| 200 | 0x75b694 | (unique, 0x100008a7, 8) = ptrsub((unique, 0x10000739, 8), (const, 0x0, 8)) | (unique, 0x100008a7, 8) | (unique, 0x10000739, 8), (const, 0x0, 8) | inferred |
| 201 | 0x75b694 | (unique, 0x23700, 8) = ptrsub((unique, 0x100008a7, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100008a7, 8), (const, 0x8, 8) | inferred |
| 202 | 0x75b698 | (unique, 0x100003ca, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x100003ca, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 203 | 0x75b698 | (unique, 0x10000749, 8) = ptrsub((unique, 0x100003ca, 8), (const, 0x0, 8)) | (unique, 0x10000749, 8) | (unique, 0x100003ca, 8), (const, 0x0, 8) | inferred |
| 204 | 0x75b698 | (unique, 0x100008b7, 8) = ptrsub((unique, 0x10000749, 8), (const, 0x0, 8)) | (unique, 0x100008b7, 8) | (unique, 0x10000749, 8), (const, 0x0, 8) | inferred |
| 205 | 0x75b698 | (unique, 0x23700, 8) = ptrsub((unique, 0x100008b7, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100008b7, 8), (const, 0x8, 8) | inferred |
| 206 | 0x75b69c | (register, 0x108, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 207 | 0x75b6a0 | (unique, 0x23700, 8) = ptrsub((register, 0x4050, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x30, 8) | inferred |
| 208 | 0x75b6a4 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 209 | 0x75b6a4 | (unique, 0x3b500, 8) = phi((unique, 0x100009d0, 8), (unique, 0x100009d8, 8)) | (unique, 0x3b500, 8) | (unique, 0x100009d0, 8), (unique, 0x100009d8, 8) | inferred |
| 210 | 0x75b6a4 | (unique, 0x100009d0, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100009d0, 8) | (unique, 0x23700, 8) | inferred |
| 211 | 0x75b6a4 | (unique, 0x100009d8, 8) = copy((unique, 0x10000b10, 8)) | (unique, 0x100009d8, 8) | (unique, 0x10000b10, 8) | inferred |
| 212 | 0x75b6a4 | (unique, 0x10000b10, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000b10, 8) | (unique, 0x23700, 8) | inferred |
| 213 | 0x75b6a8 | (unique, 0x23700, 8) = ptrsub((register, 0x4058, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4058, 8), (const, 0x30, 8) | inferred |
| 214 | 0x75b6ac | (register, 0x108, 1) = int_notequal((register, 0x4058, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4058, 8), (const, 0x0, 8) | inferred |
| 215 | 0x75b6b0 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 216 | 0x75b6b0 | (unique, 0x3b500, 8) = phi((unique, 0x100009b0, 8), (unique, 0x100009b8, 8)) | (unique, 0x3b500, 8) | (unique, 0x100009b0, 8), (unique, 0x100009b8, 8) | inferred |
| 217 | 0x75b6b0 | (unique, 0x100009b0, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100009b0, 8) | (unique, 0x23700, 8) | inferred |
| 218 | 0x75b6b0 | (unique, 0x100009b8, 8) = copy((unique, 0x10000b18, 8)) | (unique, 0x100009b8, 8) | (unique, 0x10000b18, 8) | inferred |
| 219 | 0x75b6b0 | (unique, 0x10000b18, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000b18, 8) | (unique, 0x23700, 8) | inferred |
| 220 | 0x75b6b4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100008c7, 8) | exact |
| 221 | 0x75b6b4 | (unique, 0x100003ea, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100003ea, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 222 | 0x75b6b4 | (unique, 0x10000759, 8) = ptrsub((unique, 0x100003ea, 8), (const, 0x0, 8)) | (unique, 0x10000759, 8) | (unique, 0x100003ea, 8), (const, 0x0, 8) | inferred |
| 223 | 0x75b6b4 | (unique, 0x100008c7, 8) = ptrsub((unique, 0x10000759, 8), (const, 0x0, 8)) | (unique, 0x100008c7, 8) | (unique, 0x10000759, 8), (const, 0x0, 8) | inferred |
| 224 | 0x75b6b8 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x100008cf, 8) | exact |
| 225 | 0x75b6b8 | (unique, 0x100003f2, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100003f2, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 226 | 0x75b6b8 | (unique, 0x10000761, 8) = ptrsub((unique, 0x100003f2, 8), (const, 0x0, 8)) | (unique, 0x10000761, 8) | (unique, 0x100003f2, 8), (const, 0x0, 8) | inferred |
| 227 | 0x75b6b8 | (unique, 0x100008cf, 8) = ptrsub((unique, 0x10000761, 8), (const, 0x0, 8)) | (unique, 0x100008cf, 8) | (unique, 0x10000761, 8), (const, 0x0, 8) | inferred |
| 228 | 0x75b6bc | (register, 0x5040, 8) = *((const, 0x1b1, 4)) | (register, 0x5040, 8) | (const, 0x1b1, 4), (unique, 0x10000b20, 8) | exact |
| 229 | 0x75b6bc | (unique, 0x100003fa, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100003fa, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 230 | 0x75b6bc | (unique, 0x10000769, 8) = ptrsub((unique, 0x100003fa, 8), (const, 0x0, 8)) | (unique, 0x10000769, 8) | (unique, 0x100003fa, 8), (const, 0x0, 8) | inferred |
| 231 | 0x75b6bc | (unique, 0xcb00, 8) = ptrsub((unique, 0x10000769, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000769, 8), (const, 0x4, 8) | inferred |
| 232 | 0x75b6bc | (unique, 0x10000b20, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000b20, 8) | (unique, 0xcb00, 8) | inferred |
| 233 | 0x75b6c0 | (register, 0x5060, 8) = *((const, 0x1b1, 4)) | (register, 0x5060, 8) | (const, 0x1b1, 4), (unique, 0x10000b28, 8) | exact |
| 234 | 0x75b6c0 | (unique, 0x1000040a, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000040a, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 235 | 0x75b6c0 | (unique, 0x10000779, 8) = ptrsub((unique, 0x1000040a, 8), (const, 0x0, 8)) | (unique, 0x10000779, 8) | (unique, 0x1000040a, 8), (const, 0x0, 8) | inferred |
| 236 | 0x75b6c0 | (unique, 0xcb00, 8) = ptrsub((unique, 0x10000779, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000779, 8), (const, 0x4, 8) | inferred |
| 237 | 0x75b6c0 | (unique, 0x10000b28, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000b28, 8) | (unique, 0xcb00, 8) | inferred |
| 238 | 0x75b6c8 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 239 | 0x75b6cc | (register, 0x5020, 4) = float_sub((register, 0x5040, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (register, 0x5060, 4) | inferred |
| 240 | 0x75b6cc | (register, 0x5024, 4) = float_sub((register, 0x5044, 4), (register, 0x5064, 4)) | (register, 0x5024, 4) | (register, 0x5044, 4), (register, 0x5064, 4) | inferred |
| 241 | 0x75b6cc | (register, 0x5040, 4) = subpiece((register, 0x5040, 8), (const, 0x0, 4)) | (register, 0x5040, 4) | (register, 0x5040, 8), (const, 0x0, 4) | inferred |
| 242 | 0x75b6cc | (register, 0x5044, 4) = subpiece((unique, 0x10000990, 8), (const, 0x0, 4)) | (register, 0x5044, 4) | (unique, 0x10000990, 8), (const, 0x0, 4) | inferred |
| 243 | 0x75b6cc | (register, 0x5060, 4) = subpiece((register, 0x5060, 8), (const, 0x0, 4)) | (register, 0x5060, 4) | (register, 0x5060, 8), (const, 0x0, 4) | inferred |
| 244 | 0x75b6cc | (register, 0x5064, 4) = subpiece((unique, 0x10000998, 8), (const, 0x0, 4)) | (register, 0x5064, 4) | (unique, 0x10000998, 8), (const, 0x0, 4) | inferred |
| 245 | 0x75b6cc | (unique, 0x10000990, 8) = int_right((unique, 0x10000b30, 8), (const, 0x20, 4)) | (unique, 0x10000990, 8) | (unique, 0x10000b30, 8), (const, 0x20, 4) | inferred |
| 246 | 0x75b6cc | (unique, 0x10000998, 8) = int_right((unique, 0x10000b38, 8), (const, 0x20, 4)) | (unique, 0x10000998, 8) | (unique, 0x10000b38, 8), (const, 0x20, 4) | inferred |
| 247 | 0x75b6cc | (unique, 0x10000b30, 8) = cast((register, 0x5040, 8)) | (unique, 0x10000b30, 8) | (register, 0x5040, 8) | inferred |
| 248 | 0x75b6cc | (unique, 0x10000b38, 8) = cast((register, 0x5060, 8)) | (unique, 0x10000b38, 8) | (register, 0x5060, 8) | inferred |
| 249 | 0x75b6d4 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 250 | 0x75b6d4 | (register, 0x5024, 4) = float_mult((register, 0x5024, 4), (register, 0x5024, 4)) | (register, 0x5024, 4) | (register, 0x5024, 4), (register, 0x5024, 4) | inferred |
| 251 | 0x75b6d8 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 252 | 0x75b6d8 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 253 | 0x75b6e0 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5024, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5024, 4) | inferred |
| 254 | 0x75b6e8 | (unique, 0x2b00, 1) = float_less((const, 0x441c4000, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (const, 0x441c4000, 4), (register, 0x5000, 4) | inferred |
| 255 | 0x75b6e8 | if ((unique, 0x2b00, 1)) goto (ram, 0x75b634, 1) |  | (ram, 0x75b634, 1), (unique, 0x2b00, 1) | inferred |
| 256 | 0x75b6ec | (unique, 0x1000021a, 1) = int_notequal((unique, 0x1000021c, 1), (const, 0x0, 1)) | (unique, 0x1000021a, 1) | (unique, 0x1000021c, 1), (const, 0x0, 1) | inferred |
| 257 | 0x75b6ec | if ((unique, 0x1000021a, 1)) goto (ram, 0x75b4e4, 1) |  | (ram, 0x75b4e4, 1), (unique, 0x1000021a, 1) | inferred |
| 258 | 0x75b6ec | (unique, 0x1000021c, 1) = phi((unique, 0x4a100, 1), (unique, 0x10000948, 1), (unique, 0x10000948, 1)) | (unique, 0x1000021c, 1) | (unique, 0x4a100, 1), (unique, 0x10000948, 1), (unique, 0x10000948, 1) | inferred |
| 259 | 0x75b6f0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 260 | 0x75b6f0 | (unique, 0x1000041a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000041a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 261 | 0x75b6f0 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000041a, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x1000041a, 8), (const, 0x10, 8) | inferred |
| 262 | 0x75b6f8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000042a, 8) | exact |
| 263 | 0x75b6f8 | (unique, 0x1000042a, 8) = ptrsub((unique, 0x10000211, 8), (const, 0x0, 8)) | (unique, 0x1000042a, 8) | (unique, 0x10000211, 8), (const, 0x0, 8) | inferred |
| 264 | 0x75b6fc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 265 | 0x75b6fc | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 266 | 0x75b700 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 267 | 0x75b704 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x2c5, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x2c5, 4) | inferred |
| 268 | 0x75b708 | if ((register, 0x108, 1)) goto (ram, 0x75b910, 1) |  | (ram, 0x75b910, 1), (register, 0x108, 1) | inferred |
| 269 | 0x75b70c | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 270 | 0x75b70c | (unique, 0x10000432, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000432, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 271 | 0x75b70c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000432, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000432, 8), (const, 0x10, 8) | inferred |
| 272 | 0x75b714 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 273 | 0x75b714 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 274 | 0x75b718 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 275 | 0x75b718 | (unique, 0xc200, 8) = ptrsub((register, 0x4048, 8), (const, 0x998, 8)) | (unique, 0xc200, 8) | (register, 0x4048, 8), (const, 0x998, 8) | inferred |
| 276 | 0x75b71c | (unique, 0x31600, 1) = int_equal((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 277 | 0x75b71c | if ((unique, 0x31600, 1)) goto (ram, 0x75b814, 1) |  | (ram, 0x75b814, 1), (unique, 0x31600, 1) | inferred |
| 278 | 0x75b720 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 279 | 0x75b720 | (unique, 0xc000, 8) = ptrsub((register, 0x4050, 8), (const, 0x6ac, 8)) | (unique, 0xc000, 8) | (register, 0x4050, 8), (const, 0x6ac, 8) | inferred |
| 280 | 0x75b728 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x0, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 281 | 0x75b728 | if ((unique, 0x2b00, 1)) goto (ram, 0x75b810, 1) |  | (ram, 0x75b810, 1), (unique, 0x2b00, 1) | inferred |
| 282 | 0x75b72c | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 283 | 0x75b72c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 284 | 0x75b730 | (register, 0x108, 1) = int_notequal((register, 0x4050, 8), (register, 0x4058, 8)) | (register, 0x108, 1) | (register, 0x4050, 8), (register, 0x4058, 8) | inferred |
| 285 | 0x75b734 | (unique, 0x3b500, 8) = copy((const, 0x0, 8)) | (unique, 0x3b500, 8) | (const, 0x0, 8) | inferred |
| 286 | 0x75b734 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 287 | 0x75b734 | (unique, 0x3b500, 8) = phi((unique, 0x100009f0, 8), (unique, 0x100009f8, 8)) | (unique, 0x3b500, 8) | (unique, 0x100009f0, 8), (unique, 0x100009f8, 8) | inferred |
| 288 | 0x75b734 | (unique, 0x100009f0, 8) = copy((unique, 0x3b500, 8)) | (unique, 0x100009f0, 8) | (unique, 0x3b500, 8) | inferred |
| 289 | 0x75b734 | (unique, 0x100009f8, 8) = copy((register, 0x4050, 8)) | (unique, 0x100009f8, 8) | (register, 0x4050, 8) | inferred |
| 290 | 0x75b738 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 291 | 0x75b738 | (unique, 0x10000462, 8) = ptrsub((register, 0x4048, 8), (const, 0x998, 8)) | (unique, 0x10000462, 8) | (register, 0x4048, 8), (const, 0x998, 8) | inferred |
| 292 | 0x75b738 | (unique, 0xc200, 8) = ptradd((unique, 0x10000462, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000462, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 293 | 0x75b74c | (register, 0x4050, 8) = copy((const, 0x0, 8)) | (register, 0x4050, 8) | (const, 0x0, 8) | inferred |
| 294 | 0x75b750 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 295 | 0x75b750 | (register, 0x4050, 8) = phi((register, 0x4050, 8), (register, 0x4050, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (register, 0x4050, 8) | inferred |
| 296 | 0x75b750 | (unique, 0x10000472, 8) = ptrsub((register, 0x4048, 8), (const, 0x998, 8)) | (unique, 0x10000472, 8) | (register, 0x4048, 8), (const, 0x998, 8) | inferred |
| 297 | 0x75b750 | (unique, 0xc200, 8) = ptradd((unique, 0x10000472, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000472, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 298 | 0x75b754 | (unique, 0x1000069c, 1) = int_notequal((unique, 0x10000694, 8), (const, 0x0, 8)) | (unique, 0x1000069c, 1) | (unique, 0x10000694, 8), (const, 0x0, 8) | inferred |
| 299 | 0x75b754 | if ((unique, 0x1000069c, 1)) goto (ram, 0x75b76c, 1) |  | (ram, 0x75b76c, 1), (unique, 0x1000069c, 1) | inferred |
| 300 | 0x75b754 | (unique, 0x10000694, 8) = phi((register, 0x4058, 8), (register, 0x4058, 8)) | (unique, 0x10000694, 8) | (register, 0x4058, 8), (register, 0x4058, 8) | inferred |
| 301 | 0x75b754 | (unique, 0x1000069d, 8) = phi((unique, 0x10000b00, 8), (unique, 0x3b500, 8)) | (unique, 0x1000069d, 8) | (unique, 0x10000b00, 8), (unique, 0x3b500, 8) | inferred |
| 302 | 0x75b754 | (unique, 0x10000ae0, 8) = copy((unique, 0x1000069d, 8)) | (unique, 0x10000ae0, 8) | (unique, 0x1000069d, 8) | inferred |
| 303 | 0x75b754 | (unique, 0x10000b00, 8) = copy((register, 0x4050, 8)) | (unique, 0x10000b00, 8) | (register, 0x4050, 8) | inferred |
| 304 | 0x75b758 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 305 | 0x75b758 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000694, 8), (const, 0x6ac, 8)) | (unique, 0xc000, 8) | (unique, 0x10000694, 8), (const, 0x6ac, 8) | inferred |
| 306 | 0x75b760 | (unique, 0x2b00, 1) = float_less((const, 0x0, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (const, 0x0, 4), (register, 0x5000, 4) | inferred |
| 307 | 0x75b760 | if ((unique, 0x2b00, 1)) goto (ram, 0x75b76c, 1) |  | (ram, 0x75b76c, 1), (unique, 0x2b00, 1) | inferred |
| 308 | 0x75b760 | (unique, 0x10000ad8, 8) = copy((unique, 0x1000069d, 8)) | (unique, 0x10000ad8, 8) | (unique, 0x1000069d, 8) | inferred |
| 309 | 0x75b764 | (register, 0x108, 1) = int_notequal((unique, 0x10000694, 8), (register, 0x4040, 8)) | (register, 0x108, 1) | (unique, 0x10000694, 8), (register, 0x4040, 8) | inferred |
| 310 | 0x75b768 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 311 | 0x75b768 | (unique, 0x10000ae8, 8) = copy((unique, 0x1000069d, 8)) | (unique, 0x10000ae8, 8) | (unique, 0x1000069d, 8) | inferred |
| 312 | 0x75b768 | (unique, 0x10000af0, 8) = copy((unique, 0x10000694, 8)) | (unique, 0x10000af0, 8) | (unique, 0x10000694, 8) | inferred |
| 313 | 0x75b76c | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 314 | 0x75b76c | (register, 0x4050, 8) = phi((unique, 0x10000ad8, 8), (unique, 0x10000ae0, 8), (unique, 0x10000ae8, 8), (unique, 0x10000af0, 8)) | (register, 0x4050, 8) | (unique, 0x10000ad8, 8), (unique, 0x10000ae0, 8), (unique, 0x10000a... | inferred |
| 315 | 0x75b76c | (unique, 0x1000048a, 8) = ptrsub((register, 0x4048, 8), (const, 0x998, 8)) | (unique, 0x1000048a, 8) | (register, 0x4048, 8), (const, 0x998, 8) | inferred |
| 316 | 0x75b76c | (unique, 0xc200, 8) = ptradd((unique, 0x1000048a, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000048a, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 317 | 0x75b770 | (unique, 0x31600, 1) = int_notequal((register, 0x4058, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4058, 8), (const, 0x0, 8) | inferred |
| 318 | 0x75b770 | if ((unique, 0x31600, 1)) goto (ram, 0x75b788, 1) |  | (ram, 0x75b788, 1), (unique, 0x31600, 1) | inferred |
| 319 | 0x75b770 | (unique, 0x10000ab8, 8) = copy((register, 0x4050, 8)) | (unique, 0x10000ab8, 8) | (register, 0x4050, 8) | inferred |
| 320 | 0x75b774 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 321 | 0x75b774 | (unique, 0xc000, 8) = ptrsub((register, 0x4058, 8), (const, 0x6ac, 8)) | (unique, 0xc000, 8) | (register, 0x4058, 8), (const, 0x6ac, 8) | inferred |
| 322 | 0x75b77c | (unique, 0x2b00, 1) = float_less((const, 0x0, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (const, 0x0, 4), (register, 0x5000, 4) | inferred |
| 323 | 0x75b77c | if ((unique, 0x2b00, 1)) goto (ram, 0x75b788, 1) |  | (ram, 0x75b788, 1), (unique, 0x2b00, 1) | inferred |
| 324 | 0x75b77c | (unique, 0x10000ac0, 8) = copy((register, 0x4050, 8)) | (unique, 0x10000ac0, 8) | (register, 0x4050, 8) | inferred |
| 325 | 0x75b780 | (register, 0x108, 1) = int_notequal((register, 0x4058, 8), (register, 0x4040, 8)) | (register, 0x108, 1) | (register, 0x4058, 8), (register, 0x4040, 8) | inferred |
| 326 | 0x75b784 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 327 | 0x75b784 | (unique, 0x10000ac8, 8) = copy((register, 0x4050, 8)) | (unique, 0x10000ac8, 8) | (register, 0x4050, 8) | inferred |
| 328 | 0x75b784 | (unique, 0x10000ad0, 8) = copy((register, 0x4058, 8)) | (unique, 0x10000ad0, 8) | (register, 0x4058, 8) | inferred |
| 329 | 0x75b788 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 330 | 0x75b788 | (register, 0x4050, 8) = phi((unique, 0x10000ab8, 8), (unique, 0x10000ac0, 8), (unique, 0x10000ac8, 8), (unique, 0x10000ad0, 8)) | (register, 0x4050, 8) | (unique, 0x10000ab8, 8), (unique, 0x10000ac0, 8), (unique, 0x10000a... | inferred |
| 331 | 0x75b788 | (unique, 0x100004a2, 8) = ptrsub((register, 0x4048, 8), (const, 0x998, 8)) | (unique, 0x100004a2, 8) | (register, 0x4048, 8), (const, 0x998, 8) | inferred |
| 332 | 0x75b788 | (unique, 0xc200, 8) = ptradd((unique, 0x100004a2, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100004a2, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 333 | 0x75b78c | (unique, 0x31600, 1) = int_notequal((register, 0x4058, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4058, 8), (const, 0x0, 8) | inferred |
| 334 | 0x75b78c | if ((unique, 0x31600, 1)) goto (ram, 0x75b7a4, 1) |  | (ram, 0x75b7a4, 1), (unique, 0x31600, 1) | inferred |
| 335 | 0x75b78c | (unique, 0x10000a78, 8) = copy((register, 0x4050, 8)) | (unique, 0x10000a78, 8) | (register, 0x4050, 8) | inferred |
| 336 | 0x75b790 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 337 | 0x75b790 | (unique, 0xc000, 8) = ptrsub((register, 0x4058, 8), (const, 0x6ac, 8)) | (unique, 0xc000, 8) | (register, 0x4058, 8), (const, 0x6ac, 8) | inferred |
| 338 | 0x75b798 | (unique, 0x2b00, 1) = float_less((const, 0x0, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (const, 0x0, 4), (register, 0x5000, 4) | inferred |
| 339 | 0x75b798 | if ((unique, 0x2b00, 1)) goto (ram, 0x75b7a4, 1) |  | (ram, 0x75b7a4, 1), (unique, 0x2b00, 1) | inferred |
| 340 | 0x75b798 | (unique, 0x10000a80, 8) = copy((register, 0x4050, 8)) | (unique, 0x10000a80, 8) | (register, 0x4050, 8) | inferred |
| 341 | 0x75b79c | (register, 0x108, 1) = int_notequal((register, 0x4058, 8), (register, 0x4040, 8)) | (register, 0x108, 1) | (register, 0x4058, 8), (register, 0x4040, 8) | inferred |
| 342 | 0x75b7a0 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 343 | 0x75b7a0 | (unique, 0x10000a88, 8) = copy((register, 0x4050, 8)) | (unique, 0x10000a88, 8) | (register, 0x4050, 8) | inferred |
| 344 | 0x75b7a0 | (unique, 0x10000a90, 8) = copy((register, 0x4058, 8)) | (unique, 0x10000a90, 8) | (register, 0x4058, 8) | inferred |
| 345 | 0x75b7a4 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 346 | 0x75b7a4 | (register, 0x4050, 8) = phi((unique, 0x10000a78, 8), (unique, 0x10000a80, 8), (unique, 0x10000a88, 8), (unique, 0x10000a90, 8)) | (register, 0x4050, 8) | (unique, 0x10000a78, 8), (unique, 0x10000a80, 8), (unique, 0x10000a... | inferred |
| 347 | 0x75b7a4 | (unique, 0x100004ba, 8) = ptrsub((register, 0x4048, 8), (const, 0x998, 8)) | (unique, 0x100004ba, 8) | (register, 0x4048, 8), (const, 0x998, 8) | inferred |
| 348 | 0x75b7a4 | (unique, 0xc200, 8) = ptradd((unique, 0x100004ba, 8), (const, 0x4, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100004ba, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 349 | 0x75b7a8 | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 350 | 0x75b7a8 | if ((unique, 0x31600, 1)) goto (ram, 0x75b7c0, 1) |  | (ram, 0x75b7c0, 1), (unique, 0x31600, 1) | inferred |
| 351 | 0x75b7ac | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 352 | 0x75b7ac | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x6ac, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x6ac, 8) | inferred |
| 353 | 0x75b7b4 | (unique, 0x2b00, 1) = float_less((const, 0x0, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (const, 0x0, 4), (register, 0x5000, 4) | inferred |
| 354 | 0x75b7b4 | if ((unique, 0x2b00, 1)) goto (ram, 0x75b7c0, 1) |  | (ram, 0x75b7c0, 1), (unique, 0x2b00, 1) | inferred |
| 355 | 0x75b7b8 | (register, 0x108, 1) = int_notequal((register, 0x4008, 8), (register, 0x4040, 8)) | (register, 0x108, 1) | (register, 0x4008, 8), (register, 0x4040, 8) | inferred |
| 356 | 0x75b7bc | if ((register, 0x108, 1)) goto (ram, 0x75b7c8, 1) |  | (ram, 0x75b7c8, 1), (register, 0x108, 1) | inferred |
| 357 | 0x75b7bc | (unique, 0x10000a28, 8) = copy((register, 0x4008, 8)) | (unique, 0x10000a28, 8) | (register, 0x4008, 8) | inferred |
| 358 | 0x75b7c4 | (unique, 0x31600, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 359 | 0x75b7c4 | if ((unique, 0x31600, 1)) goto (ram, 0x75b7d4, 1) |  | (ram, 0x75b7d4, 1), (unique, 0x31600, 1) | inferred |
| 360 | 0x75b7c4 | (unique, 0x10000a30, 8) = copy((register, 0x4050, 8)) | (unique, 0x10000a30, 8) | (register, 0x4050, 8) | inferred |
| 361 | 0x75b7c8 | (register, 0x4008, 8) = phi((unique, 0x10000a20, 8), (unique, 0x10000a28, 8), (unique, 0x10000a30, 8)) | (register, 0x4008, 8) | (unique, 0x10000a20, 8), (unique, 0x10000a28, 8), (unique, 0x10000a... | inferred |
| 362 | 0x75b7cc | (register, 0x4000, 1) = (ram, 0x75ab28, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x75ab28, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 363 | 0x75b7d0 | if ((register, 0x4000, 1)) goto (ram, 0x75b8a8, 1) |  | (ram, 0x75b8a8, 1), (register, 0x4000, 1) | inferred |
| 364 | 0x75b7d4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 365 | 0x75b7d4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2e, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2e, 8) | inferred |
| 366 | 0x75b7d8 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 367 | 0x75b7d8 | if ((unique, 0x31500, 1)) goto (ram, 0x75b7e4, 1) |  | (ram, 0x75b7e4, 1), (unique, 0x31500, 1) | inferred |
| 368 | 0x75b7dc | (register, 0x4008, 4) = copy((const, 0x516, 4)) | (register, 0x4008, 4) | (const, 0x516, 4) | inferred |
| 369 | 0x75b7e0 | branch((ram, 0x75b9e4, 1)) |  | (ram, 0x75b9e4, 1) | inferred |
| 370 | 0x75b7e4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 371 | 0x75b7e4 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x708, 8) | inferred |
| 372 | 0x75b7e8 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 373 | 0x75b7e8 | if ((unique, 0x31600, 1)) goto (ram, 0x75b7dc, 1) |  | (ram, 0x75b7dc, 1), (unique, 0x31600, 1) | inferred |
| 374 | 0x75b7ec | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 375 | 0x75b7ec | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 376 | 0x75b7f0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 377 | 0x75b7f0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x9c0, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x9c0, 8) | inferred |
| 378 | 0x75b7f4 | (unique, 0x31300, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 379 | 0x75b7f4 | if ((unique, 0x31300, 1)) goto (ram, 0x75b9e0, 1) |  | (ram, 0x75b9e0, 1), (unique, 0x31300, 1) | inferred |
| 380 | 0x75b7f8 | (unique, 0x31600, 1) = int_notequal((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 381 | 0x75b7f8 | if ((unique, 0x31600, 1)) goto (ram, 0x75b9cc, 1) |  | (ram, 0x75b9cc, 1), (unique, 0x31600, 1) | inferred |
| 382 | 0x75b7fc | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 383 | 0x75b7fc | (unique, 0x100004f2, 8) = ptrsub((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x100004f2, 8) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 384 | 0x75b7fc | (unique, 0xc000, 8) = ptrsub((unique, 0x100004f2, 8), (const, 0x6ac, 8)) | (unique, 0xc000, 8) | (unique, 0x100004f2, 8), (const, 0x6ac, 8) | inferred |
| 385 | 0x75b804 | (unique, 0x2b00, 1) = float_less((const, 0x0, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (const, 0x0, 4), (register, 0x5000, 4) | inferred |
| 386 | 0x75b804 | if ((unique, 0x2b00, 1)) goto (ram, 0x75b9cc, 1) |  | (ram, 0x75b9cc, 1), (unique, 0x2b00, 1) | inferred |
| 387 | 0x75b808 | (register, 0x4008, 4) = copy((const, 0x2bc, 4)) | (register, 0x4008, 4) | (const, 0x2bc, 4) | inferred |
| 388 | 0x75b80c | branch((ram, 0x75b9e4, 1)) |  | (ram, 0x75b9e4, 1) | inferred |
| 389 | 0x75b810 | (register, 0x4050, 8) = copy((const, 0x0, 8)) | (register, 0x4050, 8) | (const, 0x0, 8) | inferred |
| 390 | 0x75b814 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 391 | 0x75b814 | (register, 0x4050, 8) = phi((register, 0x4050, 8), (register, 0x4050, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (register, 0x4050, 8) | inferred |
| 392 | 0x75b814 | (unique, 0x10000502, 8) = ptrsub((register, 0x4048, 8), (const, 0x998, 8)) | (unique, 0x10000502, 8) | (register, 0x4048, 8), (const, 0x998, 8) | inferred |
| 393 | 0x75b814 | (unique, 0xc200, 8) = ptradd((unique, 0x10000502, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000502, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 394 | 0x75b818 | (unique, 0x1000068b, 1) = int_notequal((unique, 0x10000683, 8), (const, 0x0, 8)) | (unique, 0x1000068b, 1) | (unique, 0x10000683, 8), (const, 0x0, 8) | inferred |
| 395 | 0x75b818 | if ((unique, 0x1000068b, 1)) goto (ram, 0x75b834, 1) |  | (ram, 0x75b834, 1), (unique, 0x1000068b, 1) | inferred |
| 396 | 0x75b818 | (unique, 0x10000683, 8) = phi((register, 0x4058, 8), (register, 0x4058, 8)) | (unique, 0x10000683, 8) | (register, 0x4058, 8), (register, 0x4058, 8) | inferred |
| 397 | 0x75b818 | (unique, 0x1000068c, 8) = phi((unique, 0x10000af8, 8), (unique, 0x3b500, 8)) | (unique, 0x1000068c, 8) | (unique, 0x10000af8, 8), (unique, 0x3b500, 8) | inferred |
| 398 | 0x75b818 | (unique, 0x10000aa0, 8) = copy((unique, 0x1000068c, 8)) | (unique, 0x10000aa0, 8) | (unique, 0x1000068c, 8) | inferred |
| 399 | 0x75b818 | (unique, 0x10000af8, 8) = copy((register, 0x4050, 8)) | (unique, 0x10000af8, 8) | (register, 0x4050, 8) | inferred |
| 400 | 0x75b81c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 401 | 0x75b81c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000683, 8), (const, 0x6ac, 8)) | (unique, 0xc000, 8) | (unique, 0x10000683, 8), (const, 0x6ac, 8) | inferred |
| 402 | 0x75b824 | (unique, 0x2b00, 1) = float_less((const, 0x0, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (const, 0x0, 4), (register, 0x5000, 4) | inferred |
| 403 | 0x75b824 | if ((unique, 0x2b00, 1)) goto (ram, 0x75b834, 1) |  | (ram, 0x75b834, 1), (unique, 0x2b00, 1) | inferred |
| 404 | 0x75b824 | (unique, 0x10000a98, 8) = copy((unique, 0x1000068c, 8)) | (unique, 0x10000a98, 8) | (unique, 0x1000068c, 8) | inferred |
| 405 | 0x75b828 | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 406 | 0x75b828 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 407 | 0x75b82c | (register, 0x108, 1) = int_notequal((unique, 0x10000683, 8), (register, 0x4060, 8)) | (register, 0x108, 1) | (unique, 0x10000683, 8), (register, 0x4060, 8) | inferred |
| 408 | 0x75b830 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 409 | 0x75b830 | (unique, 0x10000aa8, 8) = copy((unique, 0x1000068c, 8)) | (unique, 0x10000aa8, 8) | (unique, 0x1000068c, 8) | inferred |
| 410 | 0x75b830 | (unique, 0x10000ab0, 8) = copy((unique, 0x10000683, 8)) | (unique, 0x10000ab0, 8) | (unique, 0x10000683, 8) | inferred |
| 411 | 0x75b834 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 412 | 0x75b834 | (register, 0x4050, 8) = phi((unique, 0x10000a98, 8), (unique, 0x10000aa0, 8), (unique, 0x10000aa8, 8), (unique, 0x10000ab0, 8)) | (register, 0x4050, 8) | (unique, 0x10000a98, 8), (unique, 0x10000aa0, 8), (unique, 0x10000a... | inferred |
| 413 | 0x75b834 | (unique, 0x10000522, 8) = ptrsub((register, 0x4048, 8), (const, 0x998, 8)) | (unique, 0x10000522, 8) | (register, 0x4048, 8), (const, 0x998, 8) | inferred |
| 414 | 0x75b834 | (unique, 0xc200, 8) = ptradd((unique, 0x10000522, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000522, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 415 | 0x75b838 | (unique, 0x31600, 1) = int_notequal((register, 0x4058, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4058, 8), (const, 0x0, 8) | inferred |
| 416 | 0x75b838 | if ((unique, 0x31600, 1)) goto (ram, 0x75b854, 1) |  | (ram, 0x75b854, 1), (unique, 0x31600, 1) | inferred |
| 417 | 0x75b838 | (unique, 0x10000a58, 8) = copy((register, 0x4050, 8)) | (unique, 0x10000a58, 8) | (register, 0x4050, 8) | inferred |
| 418 | 0x75b83c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 419 | 0x75b83c | (unique, 0xc000, 8) = ptrsub((register, 0x4058, 8), (const, 0x6ac, 8)) | (unique, 0xc000, 8) | (register, 0x4058, 8), (const, 0x6ac, 8) | inferred |
| 420 | 0x75b844 | (unique, 0x2b00, 1) = float_less((const, 0x0, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (const, 0x0, 4), (register, 0x5000, 4) | inferred |
| 421 | 0x75b844 | if ((unique, 0x2b00, 1)) goto (ram, 0x75b854, 1) |  | (ram, 0x75b854, 1), (unique, 0x2b00, 1) | inferred |
| 422 | 0x75b844 | (unique, 0x10000a60, 8) = copy((register, 0x4050, 8)) | (unique, 0x10000a60, 8) | (register, 0x4050, 8) | inferred |
| 423 | 0x75b848 | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 424 | 0x75b848 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 425 | 0x75b84c | (register, 0x108, 1) = int_notequal((register, 0x4058, 8), (register, 0x4060, 8)) | (register, 0x108, 1) | (register, 0x4058, 8), (register, 0x4060, 8) | inferred |
| 426 | 0x75b850 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 427 | 0x75b850 | (unique, 0x10000a68, 8) = copy((register, 0x4050, 8)) | (unique, 0x10000a68, 8) | (register, 0x4050, 8) | inferred |
| 428 | 0x75b850 | (unique, 0x10000a70, 8) = copy((register, 0x4058, 8)) | (unique, 0x10000a70, 8) | (register, 0x4058, 8) | inferred |
| 429 | 0x75b854 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 430 | 0x75b854 | (register, 0x4050, 8) = phi((unique, 0x10000a58, 8), (unique, 0x10000a60, 8), (unique, 0x10000a68, 8), (unique, 0x10000a70, 8)) | (register, 0x4050, 8) | (unique, 0x10000a58, 8), (unique, 0x10000a60, 8), (unique, 0x10000a... | inferred |
| 431 | 0x75b854 | (unique, 0x10000542, 8) = ptrsub((register, 0x4048, 8), (const, 0x998, 8)) | (unique, 0x10000542, 8) | (register, 0x4048, 8), (const, 0x998, 8) | inferred |
| 432 | 0x75b854 | (unique, 0xc200, 8) = ptradd((unique, 0x10000542, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000542, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 433 | 0x75b858 | (unique, 0x31600, 1) = int_notequal((register, 0x4058, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4058, 8), (const, 0x0, 8) | inferred |
| 434 | 0x75b858 | if ((unique, 0x31600, 1)) goto (ram, 0x75b874, 1) |  | (ram, 0x75b874, 1), (unique, 0x31600, 1) | inferred |
| 435 | 0x75b858 | (unique, 0x10000a38, 8) = copy((register, 0x4050, 8)) | (unique, 0x10000a38, 8) | (register, 0x4050, 8) | inferred |
| 436 | 0x75b85c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 437 | 0x75b85c | (unique, 0xc000, 8) = ptrsub((register, 0x4058, 8), (const, 0x6ac, 8)) | (unique, 0xc000, 8) | (register, 0x4058, 8), (const, 0x6ac, 8) | inferred |
| 438 | 0x75b864 | (unique, 0x2b00, 1) = float_less((const, 0x0, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (const, 0x0, 4), (register, 0x5000, 4) | inferred |
| 439 | 0x75b864 | if ((unique, 0x2b00, 1)) goto (ram, 0x75b874, 1) |  | (ram, 0x75b874, 1), (unique, 0x2b00, 1) | inferred |
| 440 | 0x75b864 | (unique, 0x10000a40, 8) = copy((register, 0x4050, 8)) | (unique, 0x10000a40, 8) | (register, 0x4050, 8) | inferred |
| 441 | 0x75b868 | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 442 | 0x75b868 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 443 | 0x75b86c | (register, 0x108, 1) = int_notequal((register, 0x4058, 8), (register, 0x4060, 8)) | (register, 0x108, 1) | (register, 0x4058, 8), (register, 0x4060, 8) | inferred |
| 444 | 0x75b870 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 445 | 0x75b870 | (unique, 0x10000a48, 8) = copy((register, 0x4050, 8)) | (unique, 0x10000a48, 8) | (register, 0x4050, 8) | inferred |
| 446 | 0x75b870 | (unique, 0x10000a50, 8) = copy((register, 0x4058, 8)) | (unique, 0x10000a50, 8) | (register, 0x4058, 8) | inferred |
| 447 | 0x75b874 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 448 | 0x75b874 | (register, 0x4050, 8) = phi((unique, 0x10000a38, 8), (unique, 0x10000a40, 8), (unique, 0x10000a48, 8), (unique, 0x10000a50, 8)) | (register, 0x4050, 8) | (unique, 0x10000a38, 8), (unique, 0x10000a40, 8), (unique, 0x10000a... | inferred |
| 449 | 0x75b874 | (unique, 0x10000562, 8) = ptrsub((register, 0x4048, 8), (const, 0x998, 8)) | (unique, 0x10000562, 8) | (register, 0x4048, 8), (const, 0x998, 8) | inferred |
| 450 | 0x75b874 | (unique, 0xc200, 8) = ptradd((unique, 0x10000562, 8), (const, 0x4, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000562, 8), (const, 0x4, 8), (const, 0x8, 8) | inferred |
| 451 | 0x75b878 | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 452 | 0x75b878 | if ((unique, 0x31600, 1)) goto (ram, 0x75b894, 1) |  | (ram, 0x75b894, 1), (unique, 0x31600, 1) | inferred |
| 453 | 0x75b87c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 454 | 0x75b87c | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x6ac, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x6ac, 8) | inferred |
| 455 | 0x75b884 | (unique, 0x2b00, 1) = float_less((const, 0x0, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (const, 0x0, 4), (register, 0x5000, 4) | inferred |
| 456 | 0x75b884 | if ((unique, 0x2b00, 1)) goto (ram, 0x75b894, 1) |  | (ram, 0x75b894, 1), (unique, 0x2b00, 1) | inferred |
| 457 | 0x75b888 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 458 | 0x75b888 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 459 | 0x75b88c | (register, 0x108, 1) = int_notequal((register, 0x4008, 8), (register, 0x4048, 8)) | (register, 0x108, 1) | (register, 0x4008, 8), (register, 0x4048, 8) | inferred |
| 460 | 0x75b890 | if ((register, 0x108, 1)) goto (ram, 0x75b89c, 1) |  | (ram, 0x75b89c, 1), (register, 0x108, 1) | inferred |
| 461 | 0x75b890 | (unique, 0x10000a10, 8) = copy((register, 0x4008, 8)) | (unique, 0x10000a10, 8) | (register, 0x4008, 8) | inferred |
| 462 | 0x75b898 | (unique, 0x31600, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 463 | 0x75b898 | if ((unique, 0x31600, 1)) goto (ram, 0x75b8e4, 1) |  | (ram, 0x75b8e4, 1), (unique, 0x31600, 1) | inferred |
| 464 | 0x75b898 | (unique, 0x10000a18, 8) = copy((register, 0x4050, 8)) | (unique, 0x10000a18, 8) | (register, 0x4050, 8) | inferred |
| 465 | 0x75b89c | (register, 0x4008, 8) = phi((unique, 0x10000a10, 8), (unique, 0x10000a18, 8)) | (register, 0x4008, 8) | (unique, 0x10000a10, 8), (unique, 0x10000a18, 8) | inferred |
| 466 | 0x75b8a0 | (register, 0x4000, 1) = (ram, 0x75ab28, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x75ab28, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 467 | 0x75b8a4 | if ((register, 0x4000, 1)) goto (ram, 0x75b8e0, 1) |  | (ram, 0x75b8e0, 1), (register, 0x4000, 1) | inferred |
| 468 | 0x75b8ac | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x50, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x50, 8) | inferred |
| 469 | 0x75b8b0 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 470 | 0x75b8b0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 471 | 0x75b8cc | (ram, 0x328040, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0xffffffff, 4), (const, 0x0, 4), (const, 0x0, 4), (const, 0x0, 4), (const, 0x1, 4)) |  | (ram, 0x328040, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 472 | 0x75b8d8 | (ram, 0x320d90, 8)((register, 0x4008, 8), (const, 0x16, 4)) |  | (ram, 0x320d90, 8), (register, 0x4008, 8), (const, 0x16, 4) | inferred |
| 473 | 0x75b8e0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000b40, 8) | exact |
| 474 | 0x75b8e0 | (register, 0x4040, 4) = subpiece((register, 0x4040, 8), (const, 0x0, 4)) | (register, 0x4040, 4) | (register, 0x4040, 8), (const, 0x0, 4) | inferred |
| 475 | 0x75b8e0 | (unique, 0x10000b40, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000b40, 8) | (unique, 0x23700, 8) | inferred |
| 476 | 0x75b8e4 | (unique, 0x30900, 4) = int_right((register, 0x4040, 4), (const, 0x8, 4)) | (unique, 0x30900, 4) | (register, 0x4040, 4), (const, 0x8, 4) | inferred |
| 477 | 0x75b8e4 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 478 | 0x75b8e4 | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 479 | 0x75b8e4 | if ((unique, 0x30c00, 1)) goto (ram, 0x75b8fc, 1) |  | (ram, 0x75b8fc, 1), (unique, 0x30c00, 1) | inferred |
| 480 | 0x75b8e4 | (register, 0x4040, 4) = phi((register, 0x4040, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (register, 0x4040, 4), (register, 0x4040, 4) | inferred |
| 481 | 0x75b8e8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 482 | 0x75b8e8 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x708, 8) | inferred |
| 483 | 0x75b8ec | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 484 | 0x75b8ec | if ((unique, 0x31600, 1)) goto (ram, 0x75b8fc, 1) |  | (ram, 0x75b8fc, 1), (unique, 0x31600, 1) | inferred |
| 485 | 0x75b8f0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 486 | 0x75b8f0 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x568, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x568, 8) | inferred |
| 487 | 0x75b8f4 | (register, 0x4048, 8) = int_and((unique, 0x10000b48, 8), (const, 0xffff7fffffffffff, 8)) | (register, 0x4048, 8) | (unique, 0x10000b48, 8), (const, 0xffff7fffffffffff, 8) | inferred |
| 488 | 0x75b8f4 | (unique, 0x10000b48, 8) = cast((register, 0x4048, 8)) | (unique, 0x10000b48, 8) | (register, 0x4048, 8) | inferred |
| 489 | 0x75b8f8 | *((unique, 0xc200, 8)) = (unique, 0x10000b50, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000b50, 8) | exact |
| 490 | 0x75b8f8 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x568, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x568, 8) | inferred |
| 491 | 0x75b8f8 | (unique, 0x10000b50, 8) = cast((register, 0x4048, 8)) | (unique, 0x10000b50, 8) | (register, 0x4048, 8) | inferred |
| 492 | 0x75b8fc | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 493 | 0x75b8fc | (unique, 0x100005a2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100005a2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 494 | 0x75b8fc | (unique, 0xc200, 8) = ptrsub((unique, 0x100005a2, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x100005a2, 8), (const, 0x10, 8) | inferred |
| 495 | 0x75b900 | (unique, 0x31500, 1) = int_equal((unique, 0x10000948, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x10000948, 1), (const, 0x0, 1) | inferred |
| 496 | 0x75b900 | if ((unique, 0x31500, 1)) goto (ram, 0x75b90c, 1) |  | (ram, 0x75b90c, 1), (unique, 0x31500, 1) | inferred |
| 497 | 0x75b90c | (unique, 0x10000219, 1) = int_equal((unique, 0x10000211, 8), (const, 0x0, 8)) | (unique, 0x10000219, 1) | (unique, 0x10000211, 8), (const, 0x0, 8) | inferred |
| 498 | 0x75b90c | if ((unique, 0x10000219, 1)) goto (ram, 0x75b6f8, 1) |  | (ram, 0x75b6f8, 1), (unique, 0x10000219, 1) | inferred |
| 499 | 0x75b90c | (unique, 0x10000211, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (unique, 0x10000211, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 125 | **Edges:** 201

```mermaid
flowchart TD
    BB0["Block 0\n0x75b480\n0x75b4bc"]
    BB1["Block 1\n0x75b508\n0x75b50c"]
    BB2["Block 2\n0x75b5d8\n0x75b5dc"]
    BB3["Block 3\n0x75b510\n0x75b514"]
    BB4["Block 4\n0x75b930\n0x75b940"]
    BB5["Block 5\n0x75b518\n0x75b520"]
    BB6["Block 6\n0x75b5e0\n0x75b5ec"]
    BB7["Block 7\n0x75b620\n0x75b624"]
    BB8["Block 8\n0x75b628\n0x75b630"]
    BB9["Block 9\n0x75b5f0\n0x75b5f4"]
    BB10["Block 10\n0x75b524\n0x75b524"]
    BB11["Block 11\n0x75b528\n0x75b530"]
    BB12["Block 12\n0x75b654\n0x75b65c"]
    BB13["Block 13\n0x75b534\n0x75b540"]
    BB14["Block 14\n0x75b540\n0x75b540"]
    BB15["Block 15\n0x75b660\n0x75b664"]
    BB16["Block 16\n0x75b668\n0x75b670"]
    BB17["Block 17\n0x75b674\n0x75b678"]
    BB18["Block 18\n0x75b67c\n0x75b680"]
    BB19["Block 19\n0x75b684\n0x75b688"]
    BB20["Block 20\n0x75b68c\n0x75b6a4"]
    BB21["Block 21\n0x75b6a4\n0x75b6a4"]
    BB22["Block 22\n0x75b6a4\n0x75b6b0"]
    BB23["Block 23\n0x75b6b0\n0x75b6b0"]
    BB24["Block 24\n0x75b6b0\n0x75b6e8"]
    BB25["Block 25\n0x75b714\n0x75b71c"]
    BB26["Block 26\n0x75b720\n0x75b728"]
    BB27["Block 27\n0x75b810\n0x75b810"]
    BB28["Block 28\n0x75b814\n0x75b818"]
    BB29["Block 29\n0x75b72c\n0x75b734"]
    BB30["Block 30\n0x75b734\n0x75b734"]
    BB31["Block 31\n0x75b734\n0x75b73c"]
    BB32["Block 32\n0x75b818\n0x75b818"]
    BB33["Block 33\n0x75b81c\n0x75b824"]
    BB34["Block 34\n0x75b828\n0x75b830"]
    BB35["Block 35\n0x75b830\n0x75b830"]
    BB36["Block 36\n0x75b834\n0x75b838"]
    BB37["Block 37\n0x75b83c\n0x75b844"]
    BB38["Block 38\n0x75b848\n0x75b850"]
    BB39["Block 39\n0x75b850\n0x75b850"]
    BB40["Block 40\n0x75b854\n0x75b858"]
    BB41["Block 41\n0x75b85c\n0x75b864"]
    BB42["Block 42\n0x75b868\n0x75b870"]
    BB43["Block 43\n0x75b870\n0x75b870"]
    BB44["Block 44\n0x75b874\n0x75b878"]
    BB45["Block 45\n0x75b87c\n0x75b884"]
    BB46["Block 46\n0x75b888\n0x75b890"]
    BB47["Block 47\n0x75b894\n0x75b898"]
    BB48["Block 48\n0x75b89c\n0x75b8a4"]
    BB49["Block 49\n0x75b8e0\n0x75b8e0"]
    BB50["Block 50\n0x75b8e4\n0x75b8e4"]
    BB51["Block 51\n0x75b8e8\n0x75b8ec"]
    BB52["Block 52\n0x75b8f0\n0x75b8f8"]
    BB53["Block 53\n0x75b8fc\n0x75b900"]
    BB54["Block 54\n0x75b5f4\n0x75b5f4"]
    BB55["Block 55\n0x75b5f8\n0x75b608"]
    BB56["Block 56\n0x75b60c\n0x75b610"]
    BB57["Block 57\n0x75b744\n0x75b940"]
    BB58["Block 58\n0x75b614\n0x75b940"]
    BB59["Block 59\n0x75b4c0\n0x75b4c4"]
    BB60["Block 60\n0x75b548\n0x75b54c"]
    BB61["Block 61\n0x75b550\n0x75b554"]
    BB62["Block 62\n0x75b558\n0x75b55c"]
    BB63["Block 63\n0x75b944\n0x75b948"]
    BB64["Block 64\n0x75b94c\n0x75b954"]
    BB65["Block 65\n0x75b958\n0x75b95c"]
    BB66["Block 66\n0x75b960\n0x75b964"]
    BB67["Block 67\n0x75b968\n0x75b980"]
    BB68["Block 68\n0x75b980\n0x75b980"]
    BB69["Block 69\n0x75b980\n0x75b98c"]
    BB70["Block 70\n0x75b98c\n0x75b98c"]
    BB71["Block 71\n0x75b98c\n0x75b9c4"]
    BB72["Block 72\n0x75b634\n0x75b638"]
    BB73["Block 73\n0x75b63c\n0x75b64c"]
    BB74["Block 74\n0x75b560\n0x75b564"]
    BB75["Block 75\n0x75b568\n0x75b578"]
    BB76["Block 76\n0x75b57c\n0x75b940"]
    BB77["Block 77\n0x75b4c8\n0x75b4cc"]
    BB78["Block 78\n0x75b4d0\n0x75b4d4"]
    BB79["Block 79\n0x75b930\n0x75b940"]
    BB80["Block 80\n0x75b4d8\n0x75b4e0"]
    BB81["Block 81\n0x75b6ec\n0x75b6ec"]
    BB82["Block 82\n0x75b4e4\n0x75b504"]
    BB83["Block 83\n0x75b6f0\n0x75b6f4"]
    BB84["Block 84\n0x75b90c\n0x75b90c"]
    BB85["Block 85\n0x75b6f8\n0x75b708"]
    BB86["Block 86\n0x75b910\n0x75b940"]
    BB87["Block 87\n0x75b70c\n0x75b940"]
    BB88["Block 88\n0x75b594\n0x75b598"]
    BB89["Block 89\n0x75b59c\n0x75b5a8"]
    BB90["Block 90\n0x75b5ac\n0x75b5b4"]
    BB91["Block 91\n0x75b5b8\n0x75b5c0"]
    BB92["Block 92\n0x75b74c\n0x75b74c"]
    BB93["Block 93\n0x75b750\n0x75b754"]
    BB94["Block 94\n0x75b5c4\n0x75b5c8"]
    BB95["Block 95\n0x75b5c8\n0x75b5c8"]
    BB96["Block 96\n0x75b5c8\n0x75b5d0"]
    BB97["Block 97\n0x75b754\n0x75b754"]
    BB98["Block 98\n0x75b758\n0x75b760"]
    BB99["Block 99\n0x75b764\n0x75b768"]
    BB100["Block 100\n0x75b768\n0x75b768"]
    BB101["Block 101\n0x75b76c\n0x75b770"]
    BB102["Block 102\n0x75b774\n0x75b77c"]
    BB103["Block 103\n0x75b780\n0x75b784"]
    BB104["Block 104\n0x75b784\n0x75b784"]
    BB105["Block 105\n0x75b788\n0x75b78c"]
    BB106["Block 106\n0x75b790\n0x75b798"]
    BB107["Block 107\n0x75b79c\n0x75b7a0"]
    BB108["Block 108\n0x75b7a0\n0x75b7a0"]
    BB109["Block 109\n0x75b7a4\n0x75b7a8"]
    BB110["Block 110\n0x75b7ac\n0x75b7b4"]
    BB111["Block 111\n0x75b7b8\n0x75b7bc"]
    BB112["Block 112\n0x75b7c0\n0x75b7c4"]
    BB113["Block 113\n0x75b7c8\n0x75b7d0"]
    BB114["Block 114\n0x75b8a8\n0x75b940"]
    BB115["Block 115\n0x75b7d4\n0x75b7d8"]
    BB116["Block 116\n0x75b7e4\n0x75b7e8"]
    BB117["Block 117\n0x75b7dc\n0x75b7e0"]
    BB118["Block 118\n0x75b7ec\n0x75b7f4"]
    BB119["Block 119\n0x75b7f8\n0x75b7f8"]
    BB120["Block 120\n0x75b7fc\n0x75b804"]
    BB121["Block 121\n0x75b808\n0x75b80c"]
    BB122["Block 122\n0x75b9cc\n0x75b9dc"]
    BB123["Block 123\n0x75b9e0\n0x75b9e0"]
    BB124["Block 124\n0x75b930\n0x75b9fc"]
    BB0 -->|"branch false"| BB59
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB83
    BB2 -->|"branch true"| BB6
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB124
    BB5 -->|"branch false"| BB10
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB72
    BB9 -->|"fallthrough"| BB54
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB12
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB14
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB25
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB25
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB25
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB19
    BB18 -->|"branch false"| BB81
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB72
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB22
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB24
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB72
    BB24 -->|"branch true"| BB81
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB28
    BB26 -->|"branch false"| BB29
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"fallthrough"| BB32
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB31
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB36
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB36
    BB33 -->|"branch true"| BB34
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"branch false"| BB40
    BB36 -->|"branch true"| BB37
    BB37 -->|"branch false"| BB40
    BB37 -->|"branch true"| BB38
    BB38 -->|"branch false"| BB40
    BB38 -->|"branch true"| BB39
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"branch false"| BB44
    BB40 -->|"branch true"| BB41
    BB41 -->|"branch false"| BB44
    BB41 -->|"branch true"| BB42
    BB42 -->|"branch false"| BB44
    BB42 -->|"branch true"| BB43
    BB43 -->|"fallthrough"| BB44
    BB44 -->|"branch false"| BB47
    BB44 -->|"branch true"| BB45
    BB45 -->|"branch false"| BB47
    BB45 -->|"branch true"| BB46
    BB46 -->|"branch false"| BB47
    BB46 -->|"branch true"| BB48
    BB47 -->|"branch false"| BB50
    BB47 -->|"branch true"| BB48
    BB48 -->|"branch false"| BB49
    BB48 -->|"branch true"| BB114
    BB49 -->|"fallthrough"| BB50
    BB50 -->|"branch false"| BB53
    BB50 -->|"branch true"| BB51
    BB51 -->|"branch false"| BB53
    BB51 -->|"branch true"| BB52
    BB52 -->|"fallthrough"| BB53
    BB53 -->|"branch false"| BB54
    BB53 -->|"branch true"| BB84
    BB54 -->|"branch false"| BB55
    BB54 -->|"branch true"| BB56
    BB55 -->|"branch false"| BB87
    BB55 -->|"branch true"| BB56
    BB56 -->|"branch false"| BB57
    BB56 -->|"branch true"| BB58
    BB59 -->|"branch false"| BB77
    BB59 -->|"branch true"| BB60
    BB60 -->|"branch false"| BB72
    BB60 -->|"branch true"| BB61
    BB61 -->|"branch false"| BB72
    BB61 -->|"branch true"| BB62
    BB62 -->|"branch false"| BB74
    BB62 -->|"branch true"| BB63
    BB63 -->|"branch false"| BB74
    BB63 -->|"branch true"| BB64
    BB64 -->|"branch false"| BB74
    BB64 -->|"branch true"| BB65
    BB65 -->|"branch false"| BB66
    BB65 -->|"branch true"| BB67
    BB66 -->|"branch false"| BB74
    BB66 -->|"branch true"| BB67
    BB67 -->|"branch false"| BB69
    BB67 -->|"branch true"| BB69
    BB68 -->|"fallthrough"| BB69
    BB69 -->|"branch false"| BB71
    BB69 -->|"branch true"| BB71
    BB70 -->|"fallthrough"| BB71
    BB71 -->|"branch false"| BB74
    BB71 -->|"branch true"| BB72
    BB72 -->|"branch false"| BB114
    BB72 -->|"branch true"| BB73
    BB73 -->|"branch false"| BB114
    BB73 -->|"branch true"| BB87
    BB74 -->|"branch false"| BB75
    BB74 -->|"branch true"| BB76
    BB75 -->|"branch false"| BB87
    BB75 -->|"branch true"| BB76
    BB77 -->|"branch false"| BB88
    BB77 -->|"branch true"| BB78
    BB78 -->|"branch false"| BB80
    BB78 -->|"branch true"| BB124
    BB80 -->|"fallthrough"| BB81
    BB81 -->|"branch false"| BB83
    BB81 -->|"branch true"| BB82
    BB83 -->|"fallthrough"| BB84
    BB84 -->|"branch false"| BB85
    BB84 -->|"branch true"| BB86
    BB85 -->|"branch false"| BB87
    BB85 -->|"branch true"| BB86
    BB88 -->|"branch false"| BB89
    BB88 -->|"branch true"| BB90
    BB89 -->|"branch false"| BB113
    BB89 -->|"branch true"| BB90
    BB90 -->|"branch false"| BB91
    BB90 -->|"branch true"| BB93
    BB91 -->|"branch false"| BB94
    BB91 -->|"branch true"| BB92
    BB92 -->|"fallthrough"| BB93
    BB93 -->|"fallthrough"| BB97
    BB94 -->|"branch false"| BB96
    BB94 -->|"branch true"| BB96
    BB95 -->|"fallthrough"| BB96
    BB96 -->|"fallthrough"| BB97
    BB97 -->|"branch false"| BB101
    BB97 -->|"branch true"| BB98
    BB98 -->|"branch false"| BB101
    BB98 -->|"branch true"| BB99
    BB99 -->|"branch false"| BB101
    BB99 -->|"branch true"| BB100
    BB100 -->|"fallthrough"| BB101
    BB101 -->|"branch false"| BB105
    BB101 -->|"branch true"| BB102
    BB102 -->|"branch false"| BB105
    BB102 -->|"branch true"| BB103
    BB103 -->|"branch false"| BB105
    BB103 -->|"branch true"| BB104
    BB104 -->|"fallthrough"| BB105
    BB105 -->|"branch false"| BB109
    BB105 -->|"branch true"| BB106
    BB106 -->|"branch false"| BB109
    BB106 -->|"branch true"| BB107
    BB107 -->|"branch false"| BB109
    BB107 -->|"branch true"| BB108
    BB108 -->|"fallthrough"| BB109
    BB109 -->|"branch false"| BB112
    BB109 -->|"branch true"| BB110
    BB110 -->|"branch false"| BB112
    BB110 -->|"branch true"| BB111
    BB111 -->|"branch false"| BB112
    BB111 -->|"branch true"| BB113
    BB112 -->|"branch false"| BB115
    BB112 -->|"branch true"| BB113
    BB113 -->|"branch false"| BB115
    BB113 -->|"branch true"| BB114
    BB115 -->|"branch false"| BB117
    BB115 -->|"branch true"| BB116
    BB116 -->|"branch false"| BB117
    BB116 -->|"branch true"| BB118
    BB117 -->|"fallthrough"| BB124
    BB118 -->|"branch false"| BB123
    BB118 -->|"branch true"| BB119
    BB119 -->|"branch false"| BB122
    BB119 -->|"branch true"| BB120
    BB120 -->|"branch false"| BB122
    BB120 -->|"branch true"| BB121
    BB121 -->|"fallthrough"| BB124
    BB122 -->|"fallthrough"| BB123
    BB123 -->|"fallthrough"| BB124
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x75b480 | 0x75b4bc | 0 | 2 |
| 1 | 0x75b508 | 0x75b50c | 1 | 2 |
| 2 | 0x75b5d8 | 0x75b5dc | 1 | 2 |
| 3 | 0x75b510 | 0x75b514 | 1 | 2 |
| 4 | 0x75b930 | 0x75b940 | 1 | 0 |
| 5 | 0x75b518 | 0x75b520 | 1 | 2 |
| 6 | 0x75b5e0 | 0x75b5ec | 2 | 2 |
| 7 | 0x75b620 | 0x75b624 | 1 | 2 |
| 8 | 0x75b628 | 0x75b630 | 1 | 2 |
| 9 | 0x75b5f0 | 0x75b5f4 | 3 | 1 |
| 10 | 0x75b524 | 0x75b524 | 1 | 2 |
| 11 | 0x75b528 | 0x75b530 | 1 | 2 |
| 12 | 0x75b654 | 0x75b65c | 2 | 1 |
| 13 | 0x75b534 | 0x75b540 | 1 | 1 |
| 14 | 0x75b540 | 0x75b540 | 2 | 2 |
| 15 | 0x75b660 | 0x75b664 | 1 | 2 |
| 16 | 0x75b668 | 0x75b670 | 1 | 2 |
| 17 | 0x75b674 | 0x75b678 | 1 | 2 |
| 18 | 0x75b67c | 0x75b680 | 1 | 2 |
| 19 | 0x75b684 | 0x75b688 | 2 | 2 |
| 20 | 0x75b68c | 0x75b6a4 | 1 | 2 |
| 21 | 0x75b6a4 | 0x75b6a4 | 1 | 1 |
| 22 | 0x75b6a4 | 0x75b6b0 | 2 | 2 |
| 23 | 0x75b6b0 | 0x75b6b0 | 1 | 1 |
| 24 | 0x75b6b0 | 0x75b6e8 | 2 | 2 |
| 25 | 0x75b714 | 0x75b71c | 3 | 2 |
| 26 | 0x75b720 | 0x75b728 | 1 | 2 |
| 27 | 0x75b810 | 0x75b810 | 1 | 1 |
| 28 | 0x75b814 | 0x75b818 | 2 | 1 |
| 29 | 0x75b72c | 0x75b734 | 1 | 2 |
| 30 | 0x75b734 | 0x75b734 | 1 | 1 |
| 31 | 0x75b734 | 0x75b73c | 2 | 1 |
| 32 | 0x75b818 | 0x75b818 | 2 | 2 |
| 33 | 0x75b81c | 0x75b824 | 1 | 2 |
| 34 | 0x75b828 | 0x75b830 | 1 | 2 |
| 35 | 0x75b830 | 0x75b830 | 1 | 1 |
| 36 | 0x75b834 | 0x75b838 | 4 | 2 |
| 37 | 0x75b83c | 0x75b844 | 1 | 2 |
| 38 | 0x75b848 | 0x75b850 | 1 | 2 |
| 39 | 0x75b850 | 0x75b850 | 1 | 1 |
| 40 | 0x75b854 | 0x75b858 | 4 | 2 |
| 41 | 0x75b85c | 0x75b864 | 1 | 2 |
| 42 | 0x75b868 | 0x75b870 | 1 | 2 |
| 43 | 0x75b870 | 0x75b870 | 1 | 1 |
| 44 | 0x75b874 | 0x75b878 | 4 | 2 |
| 45 | 0x75b87c | 0x75b884 | 1 | 2 |
| 46 | 0x75b888 | 0x75b890 | 1 | 2 |
| 47 | 0x75b894 | 0x75b898 | 3 | 2 |
| 48 | 0x75b89c | 0x75b8a4 | 2 | 2 |
| 49 | 0x75b8e0 | 0x75b8e0 | 1 | 1 |
| 50 | 0x75b8e4 | 0x75b8e4 | 2 | 2 |
| 51 | 0x75b8e8 | 0x75b8ec | 1 | 2 |
| 52 | 0x75b8f0 | 0x75b8f8 | 1 | 1 |
| 53 | 0x75b8fc | 0x75b900 | 3 | 2 |
| 54 | 0x75b5f4 | 0x75b5f4 | 2 | 2 |
| 55 | 0x75b5f8 | 0x75b608 | 1 | 2 |
| 56 | 0x75b60c | 0x75b610 | 2 | 2 |
| 57 | 0x75b744 | 0x75b940 | 1 | 0 |
| 58 | 0x75b614 | 0x75b940 | 1 | 0 |
| 59 | 0x75b4c0 | 0x75b4c4 | 1 | 2 |
| 60 | 0x75b548 | 0x75b54c | 1 | 2 |
| 61 | 0x75b550 | 0x75b554 | 1 | 2 |
| 62 | 0x75b558 | 0x75b55c | 1 | 2 |
| 63 | 0x75b944 | 0x75b948 | 1 | 2 |
| 64 | 0x75b94c | 0x75b954 | 1 | 2 |
| 65 | 0x75b958 | 0x75b95c | 1 | 2 |
| 66 | 0x75b960 | 0x75b964 | 1 | 2 |
| 67 | 0x75b968 | 0x75b980 | 2 | 2 |
| 68 | 0x75b980 | 0x75b980 | 1 | 1 |
| 69 | 0x75b980 | 0x75b98c | 2 | 2 |
| 70 | 0x75b98c | 0x75b98c | 1 | 1 |
| 71 | 0x75b98c | 0x75b9c4 | 2 | 2 |
| 72 | 0x75b634 | 0x75b638 | 6 | 2 |
| 73 | 0x75b63c | 0x75b64c | 1 | 2 |
| 74 | 0x75b560 | 0x75b564 | 5 | 2 |
| 75 | 0x75b568 | 0x75b578 | 1 | 2 |
| 76 | 0x75b57c | 0x75b940 | 2 | 0 |
| 77 | 0x75b4c8 | 0x75b4cc | 1 | 2 |
| 78 | 0x75b4d0 | 0x75b4d4 | 1 | 2 |
| 79 | 0x75b930 | 0x75b940 | 1 | 0 |
| 80 | 0x75b4d8 | 0x75b4e0 | 1 | 1 |
| 81 | 0x75b6ec | 0x75b6ec | 3 | 2 |
| 82 | 0x75b4e4 | 0x75b504 | 1 | 0 |
| 83 | 0x75b6f0 | 0x75b6f4 | 2 | 1 |
| 84 | 0x75b90c | 0x75b90c | 2 | 2 |
| 85 | 0x75b6f8 | 0x75b708 | 1 | 2 |
| 86 | 0x75b910 | 0x75b940 | 2 | 0 |
| 87 | 0x75b70c | 0x75b940 | 4 | 0 |
| 88 | 0x75b594 | 0x75b598 | 1 | 2 |
| 89 | 0x75b59c | 0x75b5a8 | 1 | 2 |
| 90 | 0x75b5ac | 0x75b5b4 | 2 | 2 |
| 91 | 0x75b5b8 | 0x75b5c0 | 1 | 2 |
| 92 | 0x75b74c | 0x75b74c | 1 | 1 |
| 93 | 0x75b750 | 0x75b754 | 2 | 1 |
| 94 | 0x75b5c4 | 0x75b5c8 | 1 | 2 |
| 95 | 0x75b5c8 | 0x75b5c8 | 1 | 1 |
| 96 | 0x75b5c8 | 0x75b5d0 | 2 | 1 |
| 97 | 0x75b754 | 0x75b754 | 2 | 2 |
| 98 | 0x75b758 | 0x75b760 | 1 | 2 |
| 99 | 0x75b764 | 0x75b768 | 1 | 2 |
| 100 | 0x75b768 | 0x75b768 | 1 | 1 |
| 101 | 0x75b76c | 0x75b770 | 4 | 2 |
| 102 | 0x75b774 | 0x75b77c | 1 | 2 |
| 103 | 0x75b780 | 0x75b784 | 1 | 2 |
| 104 | 0x75b784 | 0x75b784 | 1 | 1 |
| 105 | 0x75b788 | 0x75b78c | 4 | 2 |
| 106 | 0x75b790 | 0x75b798 | 1 | 2 |
| 107 | 0x75b79c | 0x75b7a0 | 1 | 2 |
| 108 | 0x75b7a0 | 0x75b7a0 | 1 | 1 |
| 109 | 0x75b7a4 | 0x75b7a8 | 4 | 2 |
| 110 | 0x75b7ac | 0x75b7b4 | 1 | 2 |
| 111 | 0x75b7b8 | 0x75b7bc | 1 | 2 |
| 112 | 0x75b7c0 | 0x75b7c4 | 3 | 2 |
| 113 | 0x75b7c8 | 0x75b7d0 | 3 | 2 |
| 114 | 0x75b8a8 | 0x75b940 | 4 | 0 |
| 115 | 0x75b7d4 | 0x75b7d8 | 2 | 2 |
| 116 | 0x75b7e4 | 0x75b7e8 | 1 | 2 |
| 117 | 0x75b7dc | 0x75b7e0 | 2 | 1 |
| 118 | 0x75b7ec | 0x75b7f4 | 1 | 2 |
| 119 | 0x75b7f8 | 0x75b7f8 | 1 | 2 |
| 120 | 0x75b7fc | 0x75b804 | 1 | 2 |
| 121 | 0x75b808 | 0x75b80c | 1 | 1 |
| 122 | 0x75b9cc | 0x75b9dc | 2 | 1 |
| 123 | 0x75b9e0 | 0x75b9e0 | 2 | 1 |
| 124 | 0x75b930 | 0x75b9fc | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 110 | **Edges:** 188

```mermaid
flowchart TD
    BB0["Block 0\n0x75b480\n0x75b4bf"]
    BB1["Block 1\n0x75b4c0\n0x75b4c7"]
    BB2["Block 2\n0x75b4c8\n0x75b4cf"]
    BB3["Block 3\n0x75b4d0\n0x75b4d7"]
    BB4["Block 4\n0x75b4d8\n0x75b4e3"]
    BB5["Block 5\n0x75b4e4\n0x75b507"]
    BB6["Block 6\n0x75b508\n0x75b50f"]
    BB7["Block 7\n0x75b510\n0x75b517"]
    BB8["Block 8\n0x75b518\n0x75b523"]
    BB9["Block 9\n0x75b524\n0x75b527"]
    BB10["Block 10\n0x75b528\n0x75b533"]
    BB11["Block 11\n0x75b534\n0x75b543"]
    BB12["Block 12\n0x75b544\n0x75b547"]
    BB13["Block 13\n0x75b548\n0x75b54f"]
    BB14["Block 14\n0x75b550\n0x75b557"]
    BB15["Block 15\n0x75b558\n0x75b55f"]
    BB16["Block 16\n0x75b560\n0x75b567"]
    BB17["Block 17\n0x75b568\n0x75b57b"]
    BB18["Block 18\n0x75b57c\n0x75b593"]
    BB19["Block 19\n0x75b594\n0x75b59b"]
    BB20["Block 20\n0x75b59c\n0x75b5ab"]
    BB21["Block 21\n0x75b5ac\n0x75b5b7"]
    BB22["Block 22\n0x75b5b8\n0x75b5c3"]
    BB23["Block 23\n0x75b5c4\n0x75b5d3"]
    BB24["Block 24\n0x75b5d4\n0x75b5d7"]
    BB25["Block 25\n0x75b5d8\n0x75b5df"]
    BB26["Block 26\n0x75b5e0\n0x75b5ef"]
    BB27["Block 27\n0x75b5f0\n0x75b5f7"]
    BB28["Block 28\n0x75b5f8\n0x75b60b"]
    BB29["Block 29\n0x75b60c\n0x75b613"]
    BB30["Block 30\n0x75b614\n0x75b61f"]
    BB31["Block 31\n0x75b620\n0x75b627"]
    BB32["Block 32\n0x75b628\n0x75b633"]
    BB33["Block 33\n0x75b634\n0x75b63b"]
    BB34["Block 34\n0x75b63c\n0x75b64f"]
    BB35["Block 35\n0x75b650\n0x75b653"]
    BB36["Block 36\n0x75b654\n0x75b65f"]
    BB37["Block 37\n0x75b660\n0x75b667"]
    BB38["Block 38\n0x75b668\n0x75b673"]
    BB39["Block 39\n0x75b674\n0x75b67b"]
    BB40["Block 40\n0x75b67c\n0x75b683"]
    BB41["Block 41\n0x75b684\n0x75b68b"]
    BB42["Block 42\n0x75b68c\n0x75b6eb"]
    BB43["Block 43\n0x75b6ec\n0x75b6ef"]
    BB44["Block 44\n0x75b6f0\n0x75b6f7"]
    BB45["Block 45\n0x75b6f8\n0x75b70b"]
    BB46["Block 46\n0x75b70c\n0x75b713"]
    BB47["Block 47\n0x75b714\n0x75b71f"]
    BB48["Block 48\n0x75b720\n0x75b72b"]
    BB49["Block 49\n0x75b72c\n0x75b73f"]
    BB50["Block 50\n0x75b740\n0x75b743"]
    BB51["Block 51\n0x75b744\n0x75b74b"]
    BB52["Block 52\n0x75b74c\n0x75b74f"]
    BB53["Block 53\n0x75b750\n0x75b757"]
    BB54["Block 54\n0x75b758\n0x75b763"]
    BB55["Block 55\n0x75b764\n0x75b76b"]
    BB56["Block 56\n0x75b76c\n0x75b773"]
    BB57["Block 57\n0x75b774\n0x75b77f"]
    BB58["Block 58\n0x75b780\n0x75b787"]
    BB59["Block 59\n0x75b788\n0x75b78f"]
    BB60["Block 60\n0x75b790\n0x75b79b"]
    BB61["Block 61\n0x75b79c\n0x75b7a3"]
    BB62["Block 62\n0x75b7a4\n0x75b7ab"]
    BB63["Block 63\n0x75b7ac\n0x75b7b7"]
    BB64["Block 64\n0x75b7b8\n0x75b7bf"]
    BB65["Block 65\n0x75b7c0\n0x75b7c7"]
    BB66["Block 66\n0x75b7c8\n0x75b7d3"]
    BB67["Block 67\n0x75b7d4\n0x75b7db"]
    BB68["Block 68\n0x75b7dc\n0x75b7e3"]
    BB69["Block 69\n0x75b7e4\n0x75b7eb"]
    BB70["Block 70\n0x75b7ec\n0x75b7f7"]
    BB71["Block 71\n0x75b7f8\n0x75b7fb"]
    BB72["Block 72\n0x75b7fc\n0x75b807"]
    BB73["Block 73\n0x75b808\n0x75b80f"]
    BB74["Block 74\n0x75b810\n0x75b813"]
    BB75["Block 75\n0x75b814\n0x75b81b"]
    BB76["Block 76\n0x75b81c\n0x75b827"]
    BB77["Block 77\n0x75b828\n0x75b833"]
    BB78["Block 78\n0x75b834\n0x75b83b"]
    BB79["Block 79\n0x75b83c\n0x75b847"]
    BB80["Block 80\n0x75b848\n0x75b853"]
    BB81["Block 81\n0x75b854\n0x75b85b"]
    BB82["Block 82\n0x75b85c\n0x75b867"]
    BB83["Block 83\n0x75b868\n0x75b873"]
    BB84["Block 84\n0x75b874\n0x75b87b"]
    BB85["Block 85\n0x75b87c\n0x75b887"]
    BB86["Block 86\n0x75b888\n0x75b893"]
    BB87["Block 87\n0x75b894\n0x75b89b"]
    BB88["Block 88\n0x75b89c\n0x75b8a7"]
    BB89["Block 89\n0x75b8a8\n0x75b8df"]
    BB90["Block 90\n0x75b8e0\n0x75b8e3"]
    BB91["Block 91\n0x75b8e4\n0x75b8e7"]
    BB92["Block 92\n0x75b8e8\n0x75b8ef"]
    BB93["Block 93\n0x75b8f0\n0x75b8fb"]
    BB94["Block 94\n0x75b8fc\n0x75b903"]
    BB95["Block 95\n0x75b904\n0x75b907"]
    BB96["Block 96\n0x75b908\n0x75b90b"]
    BB97["Block 97\n0x75b90c\n0x75b90f"]
    BB98["Block 98\n0x75b910\n0x75b92b"]
    BB99["Block 99\n0x75b92c\n0x75b92f"]
    BB100["Block 100\n0x75b930\n0x75b943"]
    BB101["Block 101\n0x75b944\n0x75b94b"]
    BB102["Block 102\n0x75b94c\n0x75b957"]
    BB103["Block 103\n0x75b958\n0x75b95f"]
    BB104["Block 104\n0x75b960\n0x75b967"]
    BB105["Block 105\n0x75b968\n0x75b9c7"]
    BB106["Block 106\n0x75b9c8\n0x75b9cb"]
    BB107["Block 107\n0x75b9cc\n0x75b9df"]
    BB108["Block 108\n0x75b9e0\n0x75b9e3"]
    BB109["Block 109\n0x75b9e4\n0x75b9ff"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB13
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB19
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB99
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB44
    BB4 -->|"FALL THROUGH"| BB5
    BB6 -->|"CONDITIONAL JUMP"| BB25
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB99
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB26
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB36
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB36
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB47
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"UNCONDITIONAL JUMP"| BB37
    BB13 -->|"CONDITIONAL JUMP"| BB33
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB33
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB101
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB46
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"UNCONDITIONAL JUMP"| BB99
    BB19 -->|"CONDITIONAL JUMP"| BB21
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB66
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB53
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB52
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB54
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"UNCONDITIONAL JUMP"| BB56
    BB25 -->|"CONDITIONAL JUMP"| BB44
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB31
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB29
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB46
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB51
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"UNCONDITIONAL JUMP"| BB99
    BB31 -->|"CONDITIONAL JUMP"| BB27
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB27
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB89
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB89
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"UNCONDITIONAL JUMP"| BB46
    BB36 -->|"CONDITIONAL JUMP"| BB47
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB47
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB47
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"CONDITIONAL JUMP"| BB41
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"CONDITIONAL JUMP"| BB43
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"CONDITIONAL JUMP"| BB33
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"CONDITIONAL JUMP"| BB33
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"CONDITIONAL JUMP"| BB5
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"CONDITIONAL JUMP"| BB98
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"CONDITIONAL JUMP"| BB98
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"UNCONDITIONAL JUMP"| BB99
    BB47 -->|"CONDITIONAL JUMP"| BB75
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"CONDITIONAL JUMP"| BB74
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"CONDITIONAL JUMP"| BB76
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"UNCONDITIONAL JUMP"| BB78
    BB51 -->|"UNCONDITIONAL JUMP"| BB99
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"CONDITIONAL JUMP"| BB56
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"CONDITIONAL JUMP"| BB56
    BB54 -->|"FALL THROUGH"| BB55
    BB55 -->|"FALL THROUGH"| BB56
    BB56 -->|"CONDITIONAL JUMP"| BB59
    BB56 -->|"FALL THROUGH"| BB57
    BB57 -->|"CONDITIONAL JUMP"| BB59
    BB57 -->|"FALL THROUGH"| BB58
    BB58 -->|"FALL THROUGH"| BB59
    BB59 -->|"CONDITIONAL JUMP"| BB62
    BB59 -->|"FALL THROUGH"| BB60
    BB60 -->|"CONDITIONAL JUMP"| BB62
    BB60 -->|"FALL THROUGH"| BB61
    BB61 -->|"FALL THROUGH"| BB62
    BB62 -->|"CONDITIONAL JUMP"| BB65
    BB62 -->|"FALL THROUGH"| BB63
    BB63 -->|"CONDITIONAL JUMP"| BB65
    BB63 -->|"FALL THROUGH"| BB64
    BB64 -->|"CONDITIONAL JUMP"| BB66
    BB64 -->|"FALL THROUGH"| BB65
    BB65 -->|"CONDITIONAL JUMP"| BB67
    BB65 -->|"FALL THROUGH"| BB66
    BB66 -->|"CONDITIONAL JUMP"| BB89
    BB66 -->|"FALL THROUGH"| BB67
    BB67 -->|"CONDITIONAL JUMP"| BB69
    BB67 -->|"FALL THROUGH"| BB68
    BB68 -->|"UNCONDITIONAL JUMP"| BB109
    BB69 -->|"CONDITIONAL JUMP"| BB68
    BB69 -->|"FALL THROUGH"| BB70
    BB70 -->|"CONDITIONAL JUMP"| BB108
    BB70 -->|"FALL THROUGH"| BB71
    BB71 -->|"CONDITIONAL JUMP"| BB107
    BB71 -->|"FALL THROUGH"| BB72
    BB72 -->|"CONDITIONAL JUMP"| BB107
    BB72 -->|"FALL THROUGH"| BB73
    BB73 -->|"UNCONDITIONAL JUMP"| BB109
    BB74 -->|"FALL THROUGH"| BB75
    BB75 -->|"CONDITIONAL JUMP"| BB78
    BB75 -->|"FALL THROUGH"| BB76
    BB76 -->|"CONDITIONAL JUMP"| BB78
    BB76 -->|"FALL THROUGH"| BB77
    BB77 -->|"FALL THROUGH"| BB78
    BB78 -->|"CONDITIONAL JUMP"| BB81
    BB78 -->|"FALL THROUGH"| BB79
    BB79 -->|"CONDITIONAL JUMP"| BB81
    BB79 -->|"FALL THROUGH"| BB80
    BB80 -->|"FALL THROUGH"| BB81
    BB81 -->|"CONDITIONAL JUMP"| BB84
    BB81 -->|"FALL THROUGH"| BB82
    BB82 -->|"CONDITIONAL JUMP"| BB84
    BB82 -->|"FALL THROUGH"| BB83
    BB83 -->|"FALL THROUGH"| BB84
    BB84 -->|"CONDITIONAL JUMP"| BB87
    BB84 -->|"FALL THROUGH"| BB85
    BB85 -->|"CONDITIONAL JUMP"| BB87
    BB85 -->|"FALL THROUGH"| BB86
    BB86 -->|"CONDITIONAL JUMP"| BB88
    BB86 -->|"FALL THROUGH"| BB87
    BB87 -->|"CONDITIONAL JUMP"| BB91
    BB87 -->|"FALL THROUGH"| BB88
    BB88 -->|"CONDITIONAL JUMP"| BB90
    BB88 -->|"FALL THROUGH"| BB89
    BB89 -->|"UNCONDITIONAL JUMP"| BB99
    BB90 -->|"FALL THROUGH"| BB91
    BB91 -->|"CONDITIONAL JUMP"| BB94
    BB91 -->|"FALL THROUGH"| BB92
    BB92 -->|"CONDITIONAL JUMP"| BB94
    BB92 -->|"FALL THROUGH"| BB93
    BB93 -->|"FALL THROUGH"| BB94
    BB94 -->|"CONDITIONAL JUMP"| BB97
    BB94 -->|"FALL THROUGH"| BB95
    BB95 -->|"CONDITIONAL JUMP"| BB28
    BB95 -->|"FALL THROUGH"| BB96
    BB96 -->|"UNCONDITIONAL JUMP"| BB29
    BB97 -->|"CONDITIONAL JUMP"| BB45
    BB97 -->|"FALL THROUGH"| BB98
    BB98 -->|"FALL THROUGH"| BB99
    BB99 -->|"FALL THROUGH"| BB100
    BB101 -->|"CONDITIONAL JUMP"| BB16
    BB101 -->|"FALL THROUGH"| BB102
    BB102 -->|"CONDITIONAL JUMP"| BB16
    BB102 -->|"FALL THROUGH"| BB103
    BB103 -->|"CONDITIONAL JUMP"| BB105
    BB103 -->|"FALL THROUGH"| BB104
    BB104 -->|"CONDITIONAL JUMP"| BB16
    BB104 -->|"FALL THROUGH"| BB105
    BB105 -->|"CONDITIONAL JUMP"| BB16
    BB105 -->|"FALL THROUGH"| BB106
    BB106 -->|"UNCONDITIONAL JUMP"| BB33
    BB107 -->|"FALL THROUGH"| BB108
    BB108 -->|"FALL THROUGH"| BB109
    BB109 -->|"UNCONDITIONAL JUMP"| BB100
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x75b480 | 0x75b4bf | 16 |
| 1 | 0x75b4c0 | 0x75b4c7 | 2 |
| 2 | 0x75b4c8 | 0x75b4cf | 2 |
| 3 | 0x75b4d0 | 0x75b4d7 | 2 |
| 4 | 0x75b4d8 | 0x75b4e3 | 3 |
| 5 | 0x75b4e4 | 0x75b507 | 9 |
| 6 | 0x75b508 | 0x75b50f | 2 |
| 7 | 0x75b510 | 0x75b517 | 2 |
| 8 | 0x75b518 | 0x75b523 | 3 |
| 9 | 0x75b524 | 0x75b527 | 1 |
| 10 | 0x75b528 | 0x75b533 | 3 |
| 11 | 0x75b534 | 0x75b543 | 4 |
| 12 | 0x75b544 | 0x75b547 | 1 |
| 13 | 0x75b548 | 0x75b54f | 2 |
| 14 | 0x75b550 | 0x75b557 | 2 |
| 15 | 0x75b558 | 0x75b55f | 2 |
| 16 | 0x75b560 | 0x75b567 | 2 |
| 17 | 0x75b568 | 0x75b57b | 5 |
| 18 | 0x75b57c | 0x75b593 | 6 |
| 19 | 0x75b594 | 0x75b59b | 2 |
| 20 | 0x75b59c | 0x75b5ab | 4 |
| 21 | 0x75b5ac | 0x75b5b7 | 3 |
| 22 | 0x75b5b8 | 0x75b5c3 | 3 |
| 23 | 0x75b5c4 | 0x75b5d3 | 4 |
| 24 | 0x75b5d4 | 0x75b5d7 | 1 |
| 25 | 0x75b5d8 | 0x75b5df | 2 |
| 26 | 0x75b5e0 | 0x75b5ef | 4 |
| 27 | 0x75b5f0 | 0x75b5f7 | 2 |
| 28 | 0x75b5f8 | 0x75b60b | 5 |
| 29 | 0x75b60c | 0x75b613 | 2 |
| 30 | 0x75b614 | 0x75b61f | 3 |
| 31 | 0x75b620 | 0x75b627 | 2 |
| 32 | 0x75b628 | 0x75b633 | 3 |
| 33 | 0x75b634 | 0x75b63b | 2 |
| 34 | 0x75b63c | 0x75b64f | 5 |
| 35 | 0x75b650 | 0x75b653 | 1 |
| 36 | 0x75b654 | 0x75b65f | 3 |
| 37 | 0x75b660 | 0x75b667 | 2 |
| 38 | 0x75b668 | 0x75b673 | 3 |
| 39 | 0x75b674 | 0x75b67b | 2 |
| 40 | 0x75b67c | 0x75b683 | 2 |
| 41 | 0x75b684 | 0x75b68b | 2 |
| 42 | 0x75b68c | 0x75b6eb | 24 |
| 43 | 0x75b6ec | 0x75b6ef | 1 |
| 44 | 0x75b6f0 | 0x75b6f7 | 2 |
| 45 | 0x75b6f8 | 0x75b70b | 5 |
| 46 | 0x75b70c | 0x75b713 | 2 |
| 47 | 0x75b714 | 0x75b71f | 3 |
| 48 | 0x75b720 | 0x75b72b | 3 |
| 49 | 0x75b72c | 0x75b73f | 5 |
| 50 | 0x75b740 | 0x75b743 | 1 |
| 51 | 0x75b744 | 0x75b74b | 2 |
| 52 | 0x75b74c | 0x75b74f | 1 |
| 53 | 0x75b750 | 0x75b757 | 2 |
| 54 | 0x75b758 | 0x75b763 | 3 |
| 55 | 0x75b764 | 0x75b76b | 2 |
| 56 | 0x75b76c | 0x75b773 | 2 |
| 57 | 0x75b774 | 0x75b77f | 3 |
| 58 | 0x75b780 | 0x75b787 | 2 |
| 59 | 0x75b788 | 0x75b78f | 2 |
| 60 | 0x75b790 | 0x75b79b | 3 |
| 61 | 0x75b79c | 0x75b7a3 | 2 |
| 62 | 0x75b7a4 | 0x75b7ab | 2 |
| 63 | 0x75b7ac | 0x75b7b7 | 3 |
| 64 | 0x75b7b8 | 0x75b7bf | 2 |
| 65 | 0x75b7c0 | 0x75b7c7 | 2 |
| 66 | 0x75b7c8 | 0x75b7d3 | 3 |
| 67 | 0x75b7d4 | 0x75b7db | 2 |
| 68 | 0x75b7dc | 0x75b7e3 | 2 |
| 69 | 0x75b7e4 | 0x75b7eb | 2 |
| 70 | 0x75b7ec | 0x75b7f7 | 3 |
| 71 | 0x75b7f8 | 0x75b7fb | 1 |
| 72 | 0x75b7fc | 0x75b807 | 3 |
| 73 | 0x75b808 | 0x75b80f | 2 |
| 74 | 0x75b810 | 0x75b813 | 1 |
| 75 | 0x75b814 | 0x75b81b | 2 |
| 76 | 0x75b81c | 0x75b827 | 3 |
| 77 | 0x75b828 | 0x75b833 | 3 |
| 78 | 0x75b834 | 0x75b83b | 2 |
| 79 | 0x75b83c | 0x75b847 | 3 |
| 80 | 0x75b848 | 0x75b853 | 3 |
| 81 | 0x75b854 | 0x75b85b | 2 |
| 82 | 0x75b85c | 0x75b867 | 3 |
| 83 | 0x75b868 | 0x75b873 | 3 |
| 84 | 0x75b874 | 0x75b87b | 2 |
| 85 | 0x75b87c | 0x75b887 | 3 |
| 86 | 0x75b888 | 0x75b893 | 3 |
| 87 | 0x75b894 | 0x75b89b | 2 |
| 88 | 0x75b89c | 0x75b8a7 | 3 |
| 89 | 0x75b8a8 | 0x75b8df | 14 |
| 90 | 0x75b8e0 | 0x75b8e3 | 1 |
| 91 | 0x75b8e4 | 0x75b8e7 | 1 |
| 92 | 0x75b8e8 | 0x75b8ef | 2 |
| 93 | 0x75b8f0 | 0x75b8fb | 3 |
| 94 | 0x75b8fc | 0x75b903 | 2 |
| 95 | 0x75b904 | 0x75b907 | 1 |
| 96 | 0x75b908 | 0x75b90b | 1 |
| 97 | 0x75b90c | 0x75b90f | 1 |
| 98 | 0x75b910 | 0x75b92b | 7 |
| 99 | 0x75b92c | 0x75b92f | 1 |
| 100 | 0x75b930 | 0x75b943 | 5 |
| 101 | 0x75b944 | 0x75b94b | 2 |
| 102 | 0x75b94c | 0x75b957 | 3 |
| 103 | 0x75b958 | 0x75b95f | 2 |
| 104 | 0x75b960 | 0x75b967 | 2 |
| 105 | 0x75b968 | 0x75b9c7 | 24 |
| 106 | 0x75b9c8 | 0x75b9cb | 1 |
| 107 | 0x75b9cc | 0x75b9df | 5 |
| 108 | 0x75b9e0 | 0x75b9e3 | 1 |
| 109 | 0x75b9e4 | 0x75b9ff | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 5 |
| 1 | 6 |
| 6 | 7 |
| 7 | 8 |
| 6 | 9 |
| 5 | 10 |
| 10 | 11 |
| 10 | 12 |
| 11 | 13 |
| 10 | 14 |
| 14 | 15 |
| 15 | 16 |
| 16 | 17 |
| 17 | 18 |
| 17 | 19 |
| 19 | 20 |
| 14 | 25 |
| 25 | 26 |
| 26 | 27 |
| 25 | 28 |
| 26 | 29 |
| 32 | 33 |
| 33 | 34 |
| 34 | 35 |
| 32 | 36 |
| 36 | 37 |
| 37 | 38 |
| 38 | 39 |
| 36 | 40 |
| 40 | 41 |
| 41 | 42 |
| 42 | 43 |
| 40 | 44 |
| 44 | 45 |
| 45 | 46 |
| 44 | 47 |
| 44 | 48 |
| 48 | 49 |
| 44 | 50 |
| 50 | 51 |
| 51 | 52 |
| 50 | 53 |
| 54 | 55 |
| 54 | 56 |
| 56 | 57 |
| 56 | 58 |
| 0 | 59 |
| 59 | 60 |
| 60 | 61 |
| 61 | 62 |
| 62 | 63 |
| 63 | 64 |
| 64 | 65 |
| 65 | 66 |
| 65 | 67 |
| 72 | 73 |
| 74 | 75 |
| 74 | 76 |
| 59 | 77 |
| 77 | 78 |
| 78 | 80 |
| 81 | 82 |
| 84 | 85 |
| 84 | 86 |
| 77 | 88 |
| 88 | 89 |
| 88 | 90 |
| 90 | 91 |
| 91 | 92 |
| 90 | 93 |
| 91 | 94 |
| 97 | 98 |
| 98 | 99 |
| 99 | 100 |
| 97 | 101 |
| 101 | 102 |
| 102 | 103 |
| 103 | 104 |
| 101 | 105 |
| 105 | 106 |
| 106 | 107 |
| 107 | 108 |
| 105 | 109 |
| 109 | 110 |
| 110 | 111 |
| 109 | 112 |
| 115 | 116 |
| 115 | 117 |
| 116 | 118 |
| 118 | 119 |
| 119 | 120 |
| 120 | 121 |
| 119 | 122 |
| 118 | 123 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | CTaskComplexKillCriminal * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x75b25c, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32a870, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x325a20, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x75ab28, 8) |
| call_arg | callee: (ram, 0x75ab28, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x328040, 8) |
| call_arg | callee: (ram, 0x320d90, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x31c520, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(unique, 0x10000b98 |
| return | ['(const, 0x0, 8)', '(unique, 0x10000b90 |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x330550, 8) |

## Call Graph

```mermaid
flowchart LR
    CreateNextSubTask["CreateNextSubTask"]
    None_callee[""]
    CreateNextSubTask --->|"indirect"| None_callee
    CreateSubTask_callee["CreateSubTask"]
    CreateNextSubTask -->|"call"| CreateSubTask_callee
    None_callee[""]
    CreateNextSubTask --->|"indirect"| None_callee
    operator_new_callee["operator_new"]
    CreateNextSubTask -->|"call"| operator_new_callee
    CTaskComplexEnterCarAsDriver_callee["CTaskComplexEnterCarAsDriver"]
    CreateNextSubTask -->|"call"| CTaskComplexEnterCarAsDriver_callee
    None_callee[""]
    CreateNextSubTask --->|"indirect"| None_callee
    SetPedDefaultDecisionMaker_callee["SetPedDefaultDecisionMaker"]
    CreateNextSubTask -->|"call"| SetPedDefaultDecisionMaker_callee
    None_callee[""]
    CreateNextSubTask --->|"indirect"| None_callee
    None_callee[""]
    CreateNextSubTask --->|"indirect"| None_callee
    ChangeTarget_callee["ChangeTarget"]
    CreateNextSubTask -->|"call"| ChangeTarget_callee
    ChangeTarget_callee["ChangeTarget"]
    CreateNextSubTask -->|"call"| ChangeTarget_callee
    operator_new_callee["operator_new"]
    CreateNextSubTask -->|"call"| operator_new_callee
    CTaskComplexKillPedOnFoot_callee["CTaskComplexKillPedOnFoot"]
    CreateNextSubTask -->|"call"| CTaskComplexKillPedOnFoot_callee
    SetCurrentWeapon_callee["SetCurrentWeapon"]
    CreateNextSubTask -->|"call"| SetCurrentWeapon_callee
    operator_new_callee["operator_new"]
    CreateNextSubTask -->|"call"| operator_new_callee
    CTaskSimpleCarDrive_callee["CTaskSimpleCarDrive"]
    CreateNextSubTask -->|"call"| CTaskSimpleCarDrive_callee
    SetPartner_callee["SetPartner"]
    CreateNextSubTask -->|"call"| SetPartner_callee
    CreateSubTask_callee["CreateSubTask"]
    CreateNextSubTask -->|"call"| CreateSubTask_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x75b4b0` | Yes | No |  |
| `CreateSubTask` | `CTaskComplexKillCriminal` | `0x75b25c` | `0x75b504` | No | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x75b570` | Yes | No |  |
| `operator_new` | `CTask` | `0x32c460` | `0x75b580` | No | Yes | operator_new |
| `CTaskComplexEnterCarAsDriver` | `CTaskComplexEnterCarAsDriver` | `0x32a870` | `0x75b58c` | No | Yes | CTaskComplexEnterCarAsDriver |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x75b600` | Yes | No |  |
| `SetPedDefaultDecisionMaker` | `CPed` | `0x325a20` | `0x75b614` | No | Yes | SetPedDefaultDecisionMaker |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x75b644` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x75b700` | Yes | No |  |
| `ChangeTarget` | `CTaskComplexKillCriminal` | `0x75ab28` | `0x75b7cc` | No | No |  |
| `ChangeTarget` | `CTaskComplexKillCriminal` | `0x75ab28` | `0x75b8a0` | No | No |  |
| `operator_new` | `CTask` | `0x32c460` | `0x75b8ac` | No | Yes | operator_new |
| `CTaskComplexKillPedOnFoot` | `CTaskComplexKillPedOnFoot` | `0x328040` | `0x75b8cc` | No | Yes | CTaskComplexKillPedOnFoot |
| `SetCurrentWeapon` | `CPed` | `0x320d90` | `0x75b8d8` | No | Yes | SetCurrentWeapon |
| `operator_new` | `CTask` | `0x32c460` | `0x75b914` | No | Yes | operator_new |
| `CTaskSimpleCarDrive` | `CTaskSimpleCarDrive` | `0x31c520` | `0x75b928` | No | Yes | CTaskSimpleCarDrive |
| `SetPartner` | `CCopPed` | `0x330550` | `0x75b9dc` | No | Yes | SetPartner |
| `CreateSubTask` | `CTaskComplexKillCriminal` | `0x75b25c` | `0x75b9f0` | No | No |  |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x883dd0` | — | — | INDIRECTION | No | Yes |
| `0x8ff930` | — | — | DATA | No | Yes |
| `0x93af28` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CTaskComplexKillCriminal::CreateNextSubTask | CTaskComplexKillCriminal | WRITE | Yes | Yes |

## Class Context: `CTaskComplexKillCriminal`

```mermaid
classDiagram
    class CTaskComplexKillCriminal {
        CTaskComplex super_CTaskComplex
        CPed * m_pCriminal
        CCopPed * m_pCopPed
        float m_timeToGetOutOfCar
        bool m_bRandomise
        CTaskComplexKillCriminal()
        CTaskComplexKillCriminal()
        virtual ~CTaskComplexKillCriminal()
        virtual ~CTaskComplexKillCriminal()
        virtual MakeAbortable()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93aec8`
