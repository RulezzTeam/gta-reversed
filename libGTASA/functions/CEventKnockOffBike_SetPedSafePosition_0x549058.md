# Function: `SetPedSafePosition`

> **Qualified Name:** `CEventKnockOffBike::SetPedSafePosition`

| Property | Value |
| -------- | ----- |
| **Address** | `0x549058` |
| **Signature** | `bool SetPedSafePosition(CEventKnockOffBike * this, CPed * pPed)` |
| **Return Type** | `bool` |
| **Namespace** | `CEventKnockOffBike` |
| **Class** | `CEventKnockOffBike` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 273 |
| **Body Range** | `0x549058` .. `0x54949b` |

## Function Metadata

**Comment:**

Events.cpp:5465
DWARF DIE: 7ba044
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool SetPedSafePosition(CEventKnockOffBike * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x549058
 * Qualified namespace: CEventKnockOffBike
 * Class / struct (namespace): CEventKnockOffBike
 * Signature: bool SetPedSafePosition(CEventKnockOffBike * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: SetPedPositionInCar @ 0x330cf0 | CPed
 * CALLEE: atan2f @ 0x31c930 | <EXTERNAL>
 * CALLEE: LimitRadianAngle @ 0x321c80 | CGeneral
 * CALLEE: SetRotateZOnly @ 0x328890 | CMatrix
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: GetIsLineOfSightClear @ 0x31f9a0 | CWorld
 * CALLEE: PositionPedOutOfCollision @ 0x32e1a0 | CPed
 * CALLEE: CleanUpOldReference @ 0x32e120 | CEntity
 * TYPE: CMatrix * | CMatrix
 * TYPE: CVehicle * | CVehicle
 * TYPE: undefined8 | undefined8
 * TYPE: bool | bool
 * TYPE: uint | uint
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: CPed * | CPed
 * TYPE: float | float
 * TYPE: ulong | ulong
 * TYPE: CEventKnockOffBike * | CEventKnockOffBike
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: CPedFlags * | CPedFlags
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Events.cpp:5465
   DWARF DIE: 7ba044
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool SetPedSafePosition(CEventKnockOffBike * this, CPed * pPed) */

bool __thiscall CEventKnockOffBike::SetPedSafePosition(CEventKnockOffBike *this,CPed *pPed)

{
  CPedFlags *pCVar1;
  CSimpleTransform *pCVar2;
  CSimpleTransform *pCVar3;
  CSimpleTransform *pCVar4;
  RwReal RVar5;
  RwReal RVar6;
  RwReal RVar7;
  bool bVar8;
  bool bVar9;
  uint uVar10;
  CVehicle *pCVar11;
  undefined8 uVar12;
  CMatrix *pCVar13;
  CMatrix *pCVar14;
  ulong uVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  
                    /* Unresolved local var: bool bFoundSafePos@[???]
                       Unresolved local var: bool bAllowNodes@[???]
                       Unresolved local var: CVector vecOriginalPos@[???] */
  pCVar11 = this->m_pVehicle;
  if (pCVar11->m_baseVehicleType == 9) {
    *(undefined4 *)&pCVar11[1].super_CPhysical.m_pMovingListNode = 0;
    *(undefined1 *)&this->m_pVehicle[1].super_CPhysical.super_CEntity.m_pLod = 0;
    CPed::SetPedPositionInCar(pPed);
    pCVar11 = this->m_pVehicle;
  }
                    /* Begin: inline float GetHeading(CPlaceable * this) */
  pCVar13 = (pCVar11->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
  fVar18 = ((pCVar11->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat)->zz;
  if (pCVar13 == (CMatrix *)0x0) {
    fVar16 = (pCVar11->super_CPhysical).super_CEntity.super_CPlaceable.m_transform.m_heading;
  }
  else {
    fVar16 = atan2f(-pCVar13->xy,pCVar13->yy);
  }
  if (fVar18 < 0.0) {
    fVar16 = CGeneral::LimitRadianAngle(fVar16 + 3.1415927);
  }
                    /* Begin: inline void SetHeading(CPlaceable * this, float new_heading) */
  pCVar13 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
  pPed->m_fDesiredHeading = fVar16;
  pPed->m_fCurrentHeading = fVar16;
  if (pCVar13 == (CMatrix *)0x0) {
    (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform.m_heading = fVar16;
  }
  else {
    CMatrix::SetRotateZOnly(pCVar13,fVar16);
  }
  if ((this->m_pVehicle->m_baseVehicleType == 9) && ((this->field_0x41 & 1) == 0)) {
                    /* Begin: lexical_block_5
                       Unresolved local var: float fDotProd@[???]
                       Unresolved local var: float fMovePassenger@[???] */
    pCVar13 = (this->m_pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CMatrix * GetMatrix(CPhysical * this) */
    pCVar14 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar3 = &(pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
    if (pCVar14 != (CMatrix *)0x0) {
      pCVar3 = (CSimpleTransform *)&pCVar14->tx;
    }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
    fVar18 = 0.8 - ABS(pCVar13->yy * pCVar14->yy + pCVar14->xy * pCVar13->xy +
                       pCVar14->zy * pCVar13->zy) * 0.8;
    fVar17 = (pCVar3->m_translate).super_RwV3d.x - fVar18 * pCVar14->xy;
    fVar16 = (pCVar3->m_translate).super_RwV3d.y - fVar18 * pCVar14->yy;
    fVar18 = (pCVar3->m_translate).super_RwV3d.z - fVar18 * pCVar14->zy;
                    /* Begin: inline void SetPosition(CPlaceable * this, CVector * vec)
                       Begin: inline void SetPosition(CPlaceable * this, float x, float y, float z)
                        */
    if (pCVar14 == (CMatrix *)0x0) {
                    /* Begin: inline void SetTranslate(CSimpleTransform * this, float x, float y,
                       float z) */
      (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform.m_translate.super_RwV3d.x =
           fVar17;
      (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform.m_translate.super_RwV3d.y =
           fVar16;
      (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform.m_translate.super_RwV3d.z =
           fVar18;
    }
    else {
      pCVar14->tx = fVar17;
      ((pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat)->ty = fVar16;
      ((pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat)->tz = fVar18;
    }
  }
  if ((pPed->m_nHealth <= 0.0) || (this->m_pDraggingPed != (CPed *)0x0)) {
    bVar9 = true;
  }
  else {
    bVar9 = false;
  }
  CWorld::pIgnoreEntity = (CEntity *)this->m_pVehicle;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar3 = &(pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
  pCVar13 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
  (pPed->super_CPhysical).m_pNOCollisionVehicle = CWorld::pIgnoreEntity;
  pCVar2 = pCVar3;
  if (pCVar13 != (CMatrix *)0x0) {
    pCVar2 = (CSimpleTransform *)&pCVar13->tx;
  }
  RVar5 = (pCVar2->m_translate).super_RwV3d.x;
  RVar6 = (pCVar2->m_translate).super_RwV3d.y;
  RVar7 = (pCVar2->m_translate).super_RwV3d.z;
  uVar10 = (*(pPed->super_CPhysical).super_CEntity.super_CPlaceable._vptr_CPlaceable[0xe])(pPed,0);
  if ((uVar10 & 1) == 0) {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar13 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar14 = (this->m_pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    pCVar2 = &(this->m_pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
    if (pCVar14 != (CMatrix *)0x0) {
      pCVar2 = (CSimpleTransform *)&pCVar14->tx;
    }
    pCVar4 = pCVar3;
    if (pCVar13 != (CMatrix *)0x0) {
      pCVar4 = (CSimpleTransform *)&pCVar13->tx;
    }
    bVar8 = CWorld::GetIsLineOfSightClear
                      (&pCVar2->m_translate,&pCVar4->m_translate,true,false,false,true,false,false,
                       false);
    if (bVar8) {
      if (this->m_eWeaponUsed == '1') {
        pCVar13 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
        pCVar13->tz = pCVar13->tz + 0.5;
        uVar10 = (*(pPed->super_CPhysical).super_CEntity.super_CPlaceable._vptr_CPlaceable[0xe])
                           (pPed,0);
        if ((uVar10 & 1) == 0) {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
          pCVar13 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
          pCVar14 = (this->m_pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
          pCVar2 = &(this->m_pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
          if (pCVar14 != (CMatrix *)0x0) {
            pCVar2 = (CSimpleTransform *)&pCVar14->tx;
          }
          if (pCVar13 != (CMatrix *)0x0) {
            pCVar3 = (CSimpleTransform *)&pCVar13->tx;
          }
          bVar9 = CWorld::GetIsLineOfSightClear
                            (&pCVar2->m_translate,&pCVar3->m_translate,true,false,false,true,false,
                             false,false);
          if (bVar9) goto LAB_0054941c;
        }
                    /* Begin: inline void SetPosition(CPlaceable * this, CVector * vec)
                       Begin: inline void SetPosition(CPlaceable * this, float x, float y, float z)
                        */
        pCVar13 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
        if (pCVar13 == (CMatrix *)0x0) {
                    /* Begin: inline void SetTranslate(CSimpleTransform * this, float x, float y,
                       float z) */
          (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform.m_translate.super_RwV3d
          .x = RVar5;
          (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform.m_translate.super_RwV3d
          .y = RVar6;
          (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform.m_translate.super_RwV3d
          .z = RVar7;
        }
        else {
          pCVar13->tx = RVar5;
          ((pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat)->ty = RVar6;
          ((pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat)->tz = RVar7;
        }
      }
      goto LAB_0054941c;
    }
  }
                    /* Begin: inline CMatrix * GetMatrix(CPhysical * this) */
  pCVar13 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
  pCVar13->tz = pCVar13->tz + 0.6;
  uVar10 = (*(pPed->super_CPhysical).super_CEntity.super_CPlaceable._vptr_CPlaceable[0xe])(pPed,0);
  if ((uVar10 & 1) == 0) {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar13 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar14 = (this->m_pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    pCVar2 = &(this->m_pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
    if (pCVar14 != (CMatrix *)0x0) {
      pCVar2 = (CSimpleTransform *)&pCVar14->tx;
    }
    pCVar4 = pCVar3;
    if (pCVar13 != (CMatrix *)0x0) {
      pCVar4 = (CSimpleTransform *)&pCVar13->tx;
    }
    bVar8 = CWorld::GetIsLineOfSightClear
                      (&pCVar2->m_translate,&pCVar4->m_translate,true,false,false,true,false,false,
                       false);
    if (!bVar8) goto LAB_00549368;
  }
  else {
LAB_00549368:
                    /* Begin: inline void SetPosition(CPlaceable * this, CVector * vec)
                       Begin: inline void SetPosition(CPlaceable * this, float x, float y, float z)
                        */
    ((pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat)->tx = RVar5;
    ((pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat)->ty = RVar6;
    ((pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat)->tz = RVar7;
    pCVar13 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    pCVar13->tz = pCVar13->tz + -0.6;
    uVar10 = (*(pPed->super_CPhysical).super_CEntity.super_CPlaceable._vptr_CPlaceable[0xe])(pPed,0)
    ;
    if ((uVar10 & 1) == 0) {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar13 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar14 = (this->m_pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
      pCVar2 = &(this->m_pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
      if (pCVar14 != (CMatrix *)0x0) {
        pCVar2 = (CSimpleTransform *)&pCVar14->tx;
      }
      if (pCVar13 != (CMatrix *)0x0) {
        pCVar3 = (CSimpleTransform *)&pCVar13->tx;
      }
      bVar8 = CWorld::GetIsLineOfSightClear
                        (&pCVar2->m_translate,&pCVar3->m_translate,true,false,false,true,false,false
                         ,false);
      if (bVar8) goto LAB_00549414;
    }
    bVar9 = CPed::PositionPedOutOfCollision(pPed,(int)this->m_nExitDoor,this->m_pVehicle,bVar9);
    if (!bVar9) {
      CWorld::pIgnoreEntity = (CEntity *)0x0;
      return false;
    }
  }
LAB_00549414:
  (pPed->super_CPhysical).m_pNOCollisionVehicle = (CEntity *)this->m_pVehicle;
LAB_0054941c:
  pCVar1 = &pPed->m_nPedFlags;
  uVar12 = *(undefined8 *)&(pPed->m_nPedFlags).field_0x8;
  uVar15 = *(ulong *)pCVar1 | 0x8000000000000000;
  *(ulong *)pCVar1 = uVar15;
  if (pPed->m_pGroundPhysical != (CPhysical *)0x0) {
    CEntity::CleanUpOldReference
              (&pPed->m_pGroundPhysical->super_CEntity,(CEntity **)&pPed->m_pGroundPhysical);
    pPed->m_pGroundPhysical = (CPhysical *)0x0;
    uVar15 = *(ulong *)pCVar1;
    uVar12 = *(undefined8 *)&(pPed->m_nPedFlags).field_0x8;
  }
                    /* Begin: inline void SetWasStanding(CPed * this, bool bWasStanding) */
  *(ulong *)pCVar1 = uVar15 & 0xfffffffffffffffc;
  *(undefined8 *)&(pPed->m_nPedFlags).field_0x8 = uVar12;
  CWorld::pIgnoreEntity = (CEntity *)0x0;
  return true;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x54907c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x54907c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x549084` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3 | `0x549084` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x734, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x549088` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x9, 4)` | Integer equality comparison (==) |
| 5 | `0x54908c` | **CBRANCH** | `` | `(ram, 0x5490a8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 6 | `0x549090` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000f59, 8), (const, 0x0, 4)` | Store value to memory address |
| 7 | `0x549090` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x549090` | **PTRADD** | `(unique, 0x10000122, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x758, 8)` | Pointer arithmetic with element-size scaling |
| 9 | `0x549090` | **PTRSUB** | `(unique, 0x1000012a, 8)` | `(unique, 0x10000122, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x549090` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000012a, 8), (const, 0xe0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x549090` | **CAST** | `(unique, 0x10000f59, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 12 | `0x549094` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 13 | `0x549094` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x54909c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000f61, 8), (const, 0x0, 1)` | Store value to memory address |
| 15 | `0x54909c` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x54909c` | **PTRADD** | `(unique, 0x1000014a, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x758, 8)` | Pointer arithmetic with element-size scaling |
| 17 | `0x54909c` | **PTRSUB** | `(unique, 0x10000152, 8)` | `(unique, 0x1000014a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x54909c` | **PTRSUB** | `(unique, 0x10000162, 8)` | `(unique, 0x10000152, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x54909c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000162, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x54909c` | **CAST** | `(unique, 0x10000f61, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 21 | `0x5490a0` | **CALL** | `` | `(ram, 0x330cf0, 8), (register, 0x4008, 8)` | Direct function call |
| 22 | `0x5490a0` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x5490a4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 24 | `0x5490a4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x5490a8` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 26 | `0x5490a8` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 27 | `0x5490a8` | **MULTIEQUAL** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x5490a8` | **PTRSUB** | `(unique, 0x10000182, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x5490a8` | **PTRSUB** | `(unique, 0x10000192, 8)` | `(unique, 0x10000182, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x5490a8` | **PTRSUB** | `(unique, 0x100001a2, 8)` | `(unique, 0x10000192, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x5490a8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001a2, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x5490ac` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 33 | `0x5490ac` | **PTRSUB** | `(unique, 0x100001ba, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x5490ac` | **PTRSUB** | `(unique, 0x100001ca, 8)` | `(unique, 0x100001ba, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x5490ac` | **PTRSUB** | `(unique, 0x100001da, 8)` | `(unique, 0x100001ca, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x5490ac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001da, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x5490b0` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 38 | `0x5490b0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4050, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x5490b4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 40 | `0x5490b4` | **CBRANCH** | `` | `(ram, 0x5490f4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 41 | `0x5490b8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 42 | `0x5490b8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 43 | `0x5490b8` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4048, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x5490b8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4048, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x5490bc` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 46 | `0x5490c0` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31c930, 8), (register, 0x5000, 4), (register, 0x5020, 4)` | Direct function call |
| 47 | `0x5490c0` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x5490d4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x10000dea, 4), (const, 0x40490fdb, 4)` | Floating-point addition |
| 49 | `0x5490d8` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x321c80, 8), (register, 0x5000, 4)` | Direct function call |
| 50 | `0x5490d8` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(unique, 0x10000def, 8), (const, 0x84, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x5490dc` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 52 | `0x5490dc` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x10000dea, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x5490dc` | **MULTIEQUAL** | `(ram, 0xcdcaf8, 8)` | `(unique, 0x10000def, 8), (ram, 0xcdcaf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x5490dc` | **PTRSUB** | `(unique, 0x1000020a, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x5490dc` | **PTRSUB** | `(unique, 0x1000021a, 8)` | `(unique, 0x1000020a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x5490dc` | **PTRSUB** | `(unique, 0x1000022a, 8)` | `(unique, 0x1000021a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x5490dc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000022a, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x5490e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 59 | `0x5490e0` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x88, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x5490e0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x6c8, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x5490e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 62 | `0x5490e4` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x5490e4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x6c4, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x5490e8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 65 | `0x5490e8` | **CBRANCH** | `` | `(ram, 0x549104, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 66 | `0x5490ec` | **CALL** | `` | `(ram, 0x328890, 8), (register, 0x4000, 8), (register, 0x5000, 4)` | Direct function call |
| 67 | `0x5490ec` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x5490f0` | **BRANCH** | `` | `(ram, 0x549108, 1)` | Unconditional jump to target address |
| 69 | `0x5490f4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 70 | `0x5490f4` | **PTRSUB** | `(unique, 0x10000252, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x5490f4` | **PTRSUB** | `(unique, 0x10000262, 8)` | `(unique, 0x10000252, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x5490f4` | **PTRSUB** | `(unique, 0x10000272, 8)` | `(unique, 0x10000262, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x5490f4` | **PTRSUB** | `(unique, 0x10000282, 8)` | `(unique, 0x10000272, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x5490f4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000282, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x5490f8` | **FLOAT_LESS** | `(unique, 0x10000dee, 1)` | `(register, 0x5100, 4), (const, 0x0, 4)` | Floating-point less-than |
| 76 | `0x5490fc` | **CBRANCH** | `` | `(ram, 0x5490cc, 1), (unique, 0x10000dee, 1)` | Conditional branch based on boolean condition |
| 77 | `0x5490fc` | **MULTIEQUAL** | `(unique, 0x10000dea, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 78 | `0x5490fc` | **MULTIEQUAL** | `(unique, 0x10000def, 8)` | `(ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 79 | `0x549104` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 80 | `0x549104` | **PTRSUB** | `(unique, 0x1000029a, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x549104` | **PTRSUB** | `(unique, 0x100002aa, 8)` | `(unique, 0x1000029a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x549104` | **PTRSUB** | `(unique, 0x100002ba, 8)` | `(unique, 0x100002aa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x549104` | **PTRSUB** | `(unique, 0x100002ca, 8)` | `(unique, 0x100002ba, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x549104` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100002ca, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x549108` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 86 | `0x549108` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x54910c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 88 | `0x54910c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x734, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x549110` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x9, 4)` | Integer equality comparison (==) |
| 90 | `0x549114` | **CBRANCH** | `` | `(ram, 0x54919c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 91 | `0x549118` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 92 | `0x549118` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x41, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x54911c` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100000f6, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 94 | `0x54911c` | **CBRANCH** | `` | `(ram, 0x54919c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 95 | `0x54911c` | **INT_AND** | `(unique, 0x100000f6, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 96 | `0x549120` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 97 | `0x549120` | **PTRSUB** | `(unique, 0x100002fa, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x549120` | **PTRSUB** | `(unique, 0x1000030a, 8)` | `(unique, 0x100002fa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x549120` | **PTRSUB** | `(unique, 0x1000031a, 8)` | `(unique, 0x1000030a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x549120` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000031a, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x549124` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 102 | `0x549124` | **PTRSUB** | `(unique, 0x10000332, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x549124` | **PTRSUB** | `(unique, 0x10000342, 8)` | `(unique, 0x10000332, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x549124` | **PTRSUB** | `(unique, 0x10000352, 8)` | `(unique, 0x10000342, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x549124` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000352, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x549130` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 107 | `0x549130` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 108 | `0x549130` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x549130` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x549134` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 111 | `0x549134` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 112 | `0x549134` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4048, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x549134` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4048, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x549138` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 115 | `0x549138` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x54913c` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 117 | `0x54913c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x549140` | **PTRSUB** | `(unique, 0x1000039a, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x549140` | **PTRSUB** | `(unique, 0x100003aa, 8)` | `(unique, 0x1000039a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x549140` | **PTRSUB** | `(unique, 0x100003ba, 8)` | `(unique, 0x100003aa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x549140` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100003ba, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 122 | `0x549144` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x549148` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 124 | `0x54914c` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 125 | `0x549150` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 126 | `0x549150` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000f49, 8), (unique, 0x10000f51, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 127 | `0x549150` | **COPY** | `(unique, 0x10000f49, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 128 | `0x549150` | **COPY** | `(unique, 0x10000f51, 8)` | `(unique, 0x10000f69, 8)` | Direct copy/assignment of a value |
| 129 | `0x549150` | **CAST** | `(unique, 0x10000f69, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 130 | `0x549154` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5060, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 131 | `0x549154` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 132 | `0x549158` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000e37, 8)` | Load value from memory address |
| 133 | `0x549158` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 134 | `0x549158` | **PTRSUB** | `(unique, 0x100003da, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x549158` | **PTRSUB** | `(unique, 0x100003e2, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x549158` | **PTRSUB** | `(unique, 0x100003f2, 8)` | `(unique, 0x100003e2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x549158` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100003f2, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 138 | `0x549158` | **PTRSUB** | `(unique, 0x10000df7, 8)` | `(unique, 0x100003da, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x549158` | **PTRSUB** | `(unique, 0x10000e37, 8)` | `(unique, 0x10000df7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x54915c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50c0, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 141 | `0x54915c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 142 | `0x549160` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 143 | `0x549160` | **PTRSUB** | `(unique, 0x1000040a, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x549160` | **PTRSUB** | `(unique, 0x1000041a, 8)` | `(unique, 0x1000040a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x549160` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000041a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x549164` | **FLOAT_ABS** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Floating-point absolute value |
| 147 | `0x549168` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5020, 4), (const, 0x3f4ccccd, 4)` | Floating-point multiplication |
| 148 | `0x549168` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(const, 0x3f4ccccd, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 149 | `0x54916c` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 150 | `0x54916c` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 151 | `0x549170` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5000, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 152 | `0x549170` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x50e0, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 153 | `0x549174` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5000, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 154 | `0x549174` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x50a0, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 155 | `0x549178` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 156 | `0x549178` | **CBRANCH** | `` | `(ram, 0x549194, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 157 | `0x54917c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (register, 0x5040, 4)` | Store value to memory address |
| 158 | `0x549180` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 159 | `0x549180` | **PTRSUB** | `(unique, 0x1000043a, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x549180` | **PTRSUB** | `(unique, 0x1000044a, 8)` | `(unique, 0x1000043a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x549180` | **PTRSUB** | `(unique, 0x1000045a, 8)` | `(unique, 0x1000044a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x549180` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000045a, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x549184` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 164 | `0x549184` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x549188` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 166 | `0x549188` | **PTRSUB** | `(unique, 0x1000047a, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x549188` | **PTRSUB** | `(unique, 0x1000048a, 8)` | `(unique, 0x1000047a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x549188` | **PTRSUB** | `(unique, 0x1000049a, 8)` | `(unique, 0x1000048a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x549188` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000049a, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x54918c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 171 | `0x54918c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x549190` | **BRANCH** | `` | `(ram, 0x54919c, 1)` | Unconditional jump to target address |
| 173 | `0x549194` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000e3f, 8), (register, 0x5040, 4)` | Store value to memory address |
| 174 | `0x549194` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 175 | `0x549194` | **PTRSUB** | `(unique, 0x100004ba, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x549194` | **PTRSUB** | `(unique, 0x100004ca, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x549194` | **PTRSUB** | `(unique, 0x100004d2, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x549194` | **PTRSUB** | `(unique, 0x100004e2, 8)` | `(unique, 0x100004ba, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x549194` | **PTRSUB** | `(unique, 0x100004f2, 8)` | `(unique, 0x100004d2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x549194` | **PTRSUB** | `(unique, 0x10000502, 8)` | `(unique, 0x100004e2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 181 | `0x549194` | **PTRSUB** | `(unique, 0x10000512, 8)` | `(unique, 0x100004f2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x549194` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000502, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x549194` | **PTRSUB** | `(unique, 0x1000052a, 8)` | `(unique, 0x10000512, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x549194` | **PTRSUB** | `(unique, 0x1000053a, 8)` | `(unique, 0x1000052a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x549194` | **PTRSUB** | `(unique, 0x1000054a, 8)` | `(unique, 0x1000053a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x549194` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x1000054a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x549194` | **PTRSUB** | `(unique, 0x10000dff, 8)` | `(unique, 0x100004ca, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x549194` | **PTRSUB** | `(unique, 0x10000e3f, 8)` | `(unique, 0x10000dff, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x549198` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 190 | `0x549198` | **PTRSUB** | `(unique, 0x10000562, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x549198` | **PTRSUB** | `(unique, 0x10000572, 8)` | `(unique, 0x10000562, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x549198` | **PTRSUB** | `(unique, 0x10000582, 8)` | `(unique, 0x10000572, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 193 | `0x549198` | **PTRSUB** | `(unique, 0x10000592, 8)` | `(unique, 0x10000582, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x549198` | **PTRSUB** | `(unique, 0x100005a2, 8)` | `(unique, 0x10000592, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x549198` | **PTRSUB** | `(unique, 0x100005b2, 8)` | `(unique, 0x100005a2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x549198` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100005b2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x54919c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 198 | `0x54919c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x6ac, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x5491a4` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 200 | `0x5491a4` | **CBRANCH** | `` | `(ram, 0x5491b0, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 201 | `0x5491a8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 202 | `0x5491a8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 203 | `0x5491ac` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 204 | `0x5491ac` | **CBRANCH** | `` | `(ram, 0x549488, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 205 | `0x5491b0` | **COPY** | `(register, 0x40a8, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 206 | `0x5491b4` | **MULTIEQUAL** | `(register, 0x40a8, 1)` | `(register, 0x40a8, 1), (register, 0x40a8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 207 | `0x5491b8` | **LOAD** | `(unique, 0x10000f71, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 208 | `0x5491b8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 209 | `0x5491b8` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x10000f71, 8)` | Type cast without changing bit representation |
| 210 | `0x5491c0` | **PTRSUB** | `(unique, 0x100005e2, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 211 | `0x5491c0` | **PTRSUB** | `(unique, 0x100005f2, 8)` | `(unique, 0x100005e2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 212 | `0x5491c0` | **PTRSUB** | `(unique, 0x10000602, 8)` | `(unique, 0x100005f2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 213 | `0x5491c0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000602, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 214 | `0x5491d0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 215 | `0x5491d0` | **PTRSUB** | `(unique, 0x1000061a, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 216 | `0x5491d0` | **PTRSUB** | `(unique, 0x1000062a, 8)` | `(unique, 0x1000061a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 217 | `0x5491d0` | **PTRSUB** | `(unique, 0x1000063a, 8)` | `(unique, 0x1000062a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 218 | `0x5491d0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000063a, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 219 | `0x5491d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8)` | Store value to memory address |
| 220 | `0x5491d4` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(register, 0x4040, 8), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x5491d4` | **PTRSUB** | `(unique, 0x10000652, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 222 | `0x5491d4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000652, 8), (const, 0x180, 8)` | Pointer subtraction or struct field offset access |
| 223 | `0x5491d8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000e77, 8)` | Load value from memory address |
| 224 | `0x5491d8` | **PTRSUB** | `(unique, 0x1000066a, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 225 | `0x5491d8` | **PTRSUB** | `(unique, 0x10000e07, 8)` | `(unique, 0x1000066a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 226 | `0x5491d8` | **PTRSUB** | `(unique, 0x10000e47, 8)` | `(unique, 0x10000e07, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 227 | `0x5491d8` | **PTRSUB** | `(unique, 0x10000e77, 8)` | `(unique, 0x10000e47, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 228 | `0x5491dc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 229 | `0x5491e0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 230 | `0x5491e4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 231 | `0x5491e4` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000f39, 8), (unique, 0x10000f41, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 232 | `0x5491e4` | **COPY** | `(unique, 0x10000f39, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 233 | `0x5491e4` | **COPY** | `(unique, 0x10000f41, 8)` | `(unique, 0x10000f79, 8)` | Direct copy/assignment of a value |
| 234 | `0x5491e4` | **CAST** | `(unique, 0x10000f79, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 235 | `0x5491e8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 236 | `0x5491e8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xe, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 237 | `0x5491ec` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000e4f, 8)` | Load value from memory address |
| 238 | `0x5491ec` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 239 | `0x5491ec` | **PTRSUB** | `(unique, 0x1000067a, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 240 | `0x5491ec` | **PTRSUB** | `(unique, 0x10000682, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 241 | `0x5491ec` | **PTRSUB** | `(unique, 0x10000692, 8)` | `(unique, 0x10000682, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 242 | `0x5491ec` | **PTRSUB** | `(unique, 0x47f00, 8)` | `(unique, 0x10000692, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 243 | `0x5491ec` | **PTRSUB** | `(unique, 0x10000e0f, 8)` | `(unique, 0x1000067a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 244 | `0x5491ec` | **PTRSUB** | `(unique, 0x10000e4f, 8)` | `(unique, 0x10000e0f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 245 | `0x5491f0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 246 | `0x5491f0` | **PTRSUB** | `(unique, 0x100006aa, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 247 | `0x5491f0` | **PTRSUB** | `(unique, 0x100006ba, 8)` | `(unique, 0x100006aa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 248 | `0x5491f0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100006ba, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 249 | `0x5491f4` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4008, 8), (const, 0x0, 8)` | Indirect (virtual/computed) function call |
| 250 | `0x5491f4` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x17f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x5491f8` | **INT_AND** | `(unique, 0x30a00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 252 | `0x5491f8` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 253 | `0x5491f8` | **CBRANCH** | `` | `(ram, 0x5492ec, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 254 | `0x5491fc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 255 | `0x5491fc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 256 | `0x549200` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 257 | `0x549200` | **PTRSUB** | `(unique, 0x100006da, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 258 | `0x549200` | **PTRSUB** | `(unique, 0x100006ea, 8)` | `(unique, 0x100006da, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 259 | `0x549200` | **PTRSUB** | `(unique, 0x100006fa, 8)` | `(unique, 0x100006ea, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 260 | `0x549200` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100006fa, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 261 | `0x54920c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 262 | `0x54920c` | **PTRSUB** | `(unique, 0x10000712, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 263 | `0x54920c` | **PTRSUB** | `(unique, 0x10000722, 8)` | `(unique, 0x10000712, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 264 | `0x54920c` | **PTRSUB** | `(unique, 0x10000732, 8)` | `(unique, 0x10000722, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 265 | `0x54920c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000732, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 266 | `0x549210` | **PTRSUB** | `(unique, 0x1000074a, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 267 | `0x549210` | **PTRSUB** | `(unique, 0x1000075a, 8)` | `(unique, 0x1000074a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 268 | `0x549210` | **PTRSUB** | `(unique, 0x1000076a, 8)` | `(unique, 0x1000075a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 269 | `0x549210` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000076a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 270 | `0x549214` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 271 | `0x54921c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 272 | `0x549220` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 273 | `0x549224` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 274 | `0x549224` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000f29, 8), (unique, 0x10000f31, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 275 | `0x549224` | **COPY** | `(unique, 0x10000f29, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 276 | `0x549224` | **COPY** | `(unique, 0x10000f31, 8)` | `(unique, 0x10000f81, 8)` | Direct copy/assignment of a value |
| 277 | `0x549224` | **CAST** | `(unique, 0x10000f81, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 278 | `0x549228` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 279 | `0x54922c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 280 | `0x54922c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000f19, 8), (unique, 0x10000f21, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 281 | `0x54922c` | **COPY** | `(unique, 0x10000f19, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 282 | `0x54922c` | **COPY** | `(unique, 0x10000f21, 8)` | `(unique, 0x10000f89, 8)` | Direct copy/assignment of a value |
| 283 | `0x54922c` | **CAST** | `(unique, 0x10000f89, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 284 | `0x549240` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31f9a0, 8), (unique, 0x10000f91, 8), (unique, 0x10000f99, 8),...` | Direct function call |
| 285 | `0x549240` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x549240` | **PTRSUB** | `(unique, 0x10000f91, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 287 | `0x549240` | **PTRSUB** | `(unique, 0x10000f99, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 288 | `0x549244` | **CBRANCH** | `` | `(ram, 0x5492ec, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 289 | `0x549248` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 290 | `0x549248` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x42, 8)` | Pointer subtraction or struct field offset access |
| 291 | `0x54924c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x31, 1)` | Integer equality comparison (==) |
| 292 | `0x549250` | **CBRANCH** | `` | `(ram, 0x54941c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 293 | `0x549254` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 294 | `0x549254` | **PTRSUB** | `(unique, 0x1000079a, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 295 | `0x549254` | **PTRSUB** | `(unique, 0x100007aa, 8)` | `(unique, 0x1000079a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 296 | `0x549254` | **PTRSUB** | `(unique, 0x100007ba, 8)` | `(unique, 0x100007aa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 297 | `0x549254` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100007ba, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 298 | `0x549264` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 299 | `0x549264` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 300 | `0x549268` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point addition |
| 301 | `0x54926c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 302 | `0x54926c` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x54926c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 304 | `0x549270` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000e7f, 8)` | Load value from memory address |
| 305 | `0x549270` | **PTRSUB** | `(unique, 0x100007e2, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 306 | `0x549270` | **PTRSUB** | `(unique, 0x10000e17, 8)` | `(unique, 0x100007e2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 307 | `0x549270` | **PTRSUB** | `(unique, 0x10000e57, 8)` | `(unique, 0x10000e17, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 308 | `0x549270` | **PTRSUB** | `(unique, 0x10000e7f, 8)` | `(unique, 0x10000e57, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 309 | `0x549274` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 310 | `0x549274` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xe, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 311 | `0x549278` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4008, 8), (const, 0x0, 8)` | Indirect (virtual/computed) function call |
| 312 | `0x549278` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x54927c` | **INT_AND** | `(unique, 0x30a00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 314 | `0x54927c` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 315 | `0x54927c` | **CBRANCH** | `` | `(ram, 0x5492cc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 316 | `0x549280` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 317 | `0x549280` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 318 | `0x549284` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 319 | `0x549284` | **PTRSUB** | `(unique, 0x100007f2, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 320 | `0x549284` | **PTRSUB** | `(unique, 0x10000802, 8)` | `(unique, 0x100007f2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 321 | `0x549284` | **PTRSUB** | `(unique, 0x10000812, 8)` | `(unique, 0x10000802, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 322 | `0x549284` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000812, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 323 | `0x549290` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 324 | `0x549290` | **PTRSUB** | `(unique, 0x1000082a, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 325 | `0x549290` | **PTRSUB** | `(unique, 0x1000083a, 8)` | `(unique, 0x1000082a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 326 | `0x549290` | **PTRSUB** | `(unique, 0x1000084a, 8)` | `(unique, 0x1000083a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 327 | `0x549290` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000084a, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 328 | `0x549294` | **PTRSUB** | `(unique, 0x10000862, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 329 | `0x549294` | **PTRSUB** | `(unique, 0x10000872, 8)` | `(unique, 0x10000862, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 330 | `0x549294` | **PTRSUB** | `(unique, 0x10000882, 8)` | `(unique, 0x10000872, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 331 | `0x549294` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000882, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 332 | `0x549298` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 333 | `0x5492a0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 334 | `0x5492a4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 335 | `0x5492a8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 336 | `0x5492a8` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000ec9, 8), (unique, 0x10000ed1, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 337 | `0x5492a8` | **COPY** | `(unique, 0x10000ec9, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 338 | `0x5492a8` | **COPY** | `(unique, 0x10000ed1, 8)` | `(unique, 0x10000fe9, 8)` | Direct copy/assignment of a value |
| 339 | `0x5492a8` | **CAST** | `(unique, 0x10000fe9, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 340 | `0x5492ac` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 341 | `0x5492b0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 342 | `0x5492b0` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000eb9, 8), (unique, 0x10000ec1, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 343 | `0x5492b0` | **COPY** | `(unique, 0x10000eb9, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 344 | `0x5492b0` | **COPY** | `(unique, 0x10000ec1, 8)` | `(unique, 0x10000ff1, 8)` | Direct copy/assignment of a value |
| 345 | `0x5492b0` | **CAST** | `(unique, 0x10000ff1, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 346 | `0x5492c4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31f9a0, 8), (unique, 0x10000ff9, 8), (unique, 0x10001001, 8),...` | Direct function call |
| 347 | `0x5492c4` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x249, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x5492c4` | **PTRSUB** | `(unique, 0x10000ff9, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 349 | `0x5492c4` | **PTRSUB** | `(unique, 0x10001001, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 350 | `0x5492c8` | **CBRANCH** | `` | `(ram, 0x54941c, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 351 | `0x5492cc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 352 | `0x5492cc` | **MULTIEQUAL** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 353 | `0x5492cc` | **PTRSUB** | `(unique, 0x100008aa, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 354 | `0x5492cc` | **PTRSUB** | `(unique, 0x100008ba, 8)` | `(unique, 0x100008aa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 355 | `0x5492cc` | **PTRSUB** | `(unique, 0x100008ca, 8)` | `(unique, 0x100008ba, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 356 | `0x5492cc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100008ca, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 357 | `0x5492d0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 358 | `0x5492d0` | **CBRANCH** | `` | `(ram, 0x549490, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 359 | `0x5492d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x47c00, 4)` | Store value to memory address |
| 360 | `0x5492d4` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x254, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x5492d4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 362 | `0x5492d8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 363 | `0x5492d8` | **PTRSUB** | `(unique, 0x100008ea, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 364 | `0x5492d8` | **PTRSUB** | `(unique, 0x100008fa, 8)` | `(unique, 0x100008ea, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 365 | `0x5492d8` | **PTRSUB** | `(unique, 0x1000090a, 8)` | `(unique, 0x100008fa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 366 | `0x5492d8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000090a, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 367 | `0x5492dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48000, 4)` | Store value to memory address |
| 368 | `0x5492dc` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x5492dc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 370 | `0x5492e0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 371 | `0x5492e0` | **PTRSUB** | `(unique, 0x1000092a, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 372 | `0x5492e0` | **PTRSUB** | `(unique, 0x1000093a, 8)` | `(unique, 0x1000092a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 373 | `0x5492e0` | **PTRSUB** | `(unique, 0x1000094a, 8)` | `(unique, 0x1000093a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 374 | `0x5492e0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000094a, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 375 | `0x5492e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 376 | `0x5492e4` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x25c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x5492e4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 378 | `0x5492e8` | **BRANCH** | `` | `(ram, 0x54941c, 1)` | Unconditional jump to target address |
| 379 | `0x5492ec` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 380 | `0x5492ec` | **MULTIEQUAL** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 381 | `0x5492ec` | **PTRSUB** | `(unique, 0x1000096a, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 382 | `0x5492ec` | **PTRSUB** | `(unique, 0x1000097a, 8)` | `(unique, 0x1000096a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 383 | `0x5492ec` | **PTRSUB** | `(unique, 0x1000098a, 8)` | `(unique, 0x1000097a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 384 | `0x5492ec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000098a, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 385 | `0x5492fc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 386 | `0x5492fc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 387 | `0x549304` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f19999a, 4)` | Floating-point addition |
| 388 | `0x549308` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 389 | `0x549308` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x2e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x549308` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 391 | `0x54930c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000e87, 8)` | Load value from memory address |
| 392 | `0x54930c` | **PTRSUB** | `(unique, 0x100009b2, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 393 | `0x54930c` | **PTRSUB** | `(unique, 0x10000e1f, 8)` | `(unique, 0x100009b2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 394 | `0x54930c` | **PTRSUB** | `(unique, 0x10000e5f, 8)` | `(unique, 0x10000e1f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 395 | `0x54930c` | **PTRSUB** | `(unique, 0x10000e87, 8)` | `(unique, 0x10000e5f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 396 | `0x549310` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 397 | `0x549310` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xe, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 398 | `0x549314` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4008, 8), (const, 0x0, 8)` | Indirect (virtual/computed) function call |
| 399 | `0x549314` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x2ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x549318` | **INT_AND** | `(unique, 0x30a00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 401 | `0x549318` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 402 | `0x549318` | **CBRANCH** | `` | `(ram, 0x549368, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 403 | `0x54931c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 404 | `0x54931c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 405 | `0x549320` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 406 | `0x549320` | **PTRSUB** | `(unique, 0x100009c2, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 407 | `0x549320` | **PTRSUB** | `(unique, 0x100009d2, 8)` | `(unique, 0x100009c2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 408 | `0x549320` | **PTRSUB** | `(unique, 0x100009e2, 8)` | `(unique, 0x100009d2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 409 | `0x549320` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100009e2, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 410 | `0x54932c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 411 | `0x54932c` | **PTRSUB** | `(unique, 0x100009fa, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 412 | `0x54932c` | **PTRSUB** | `(unique, 0x10000a0a, 8)` | `(unique, 0x100009fa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 413 | `0x54932c` | **PTRSUB** | `(unique, 0x10000a1a, 8)` | `(unique, 0x10000a0a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 414 | `0x54932c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000a1a, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 415 | `0x549330` | **PTRSUB** | `(unique, 0x10000a32, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 416 | `0x549330` | **PTRSUB** | `(unique, 0x10000a42, 8)` | `(unique, 0x10000a32, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 417 | `0x549330` | **PTRSUB** | `(unique, 0x10000a52, 8)` | `(unique, 0x10000a42, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 418 | `0x549330` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000a52, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 419 | `0x549334` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 420 | `0x54933c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 421 | `0x549340` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 422 | `0x549344` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 423 | `0x549344` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000f09, 8), (unique, 0x10000f11, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 424 | `0x549344` | **COPY** | `(unique, 0x10000f09, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 425 | `0x549344` | **COPY** | `(unique, 0x10000f11, 8)` | `(unique, 0x10000fa1, 8)` | Direct copy/assignment of a value |
| 426 | `0x549344` | **CAST** | `(unique, 0x10000fa1, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 427 | `0x549348` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 428 | `0x54934c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 429 | `0x54934c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000ef9, 8), (unique, 0x10000f01, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 430 | `0x54934c` | **COPY** | `(unique, 0x10000ef9, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 431 | `0x54934c` | **COPY** | `(unique, 0x10000f01, 8)` | `(unique, 0x10000fa9, 8)` | Direct copy/assignment of a value |
| 432 | `0x54934c` | **CAST** | `(unique, 0x10000fa9, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 433 | `0x549360` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31f9a0, 8), (unique, 0x10000fb1, 8), (unique, 0x10000fb9, 8),...` | Direct function call |
| 434 | `0x549360` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x336, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 435 | `0x549360` | **PTRSUB** | `(unique, 0x10000fb1, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 436 | `0x549360` | **PTRSUB** | `(unique, 0x10000fb9, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 437 | `0x549364` | **CBRANCH** | `` | `(ram, 0x549414, 1), (unique, 0x1000010d, 1)` | Conditional branch based on boolean condition |
| 438 | `0x549364` | **BOOL_NEGATE** | `(unique, 0x1000010d, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 439 | `0x549368` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 440 | `0x549368` | **MULTIEQUAL** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 441 | `0x549368` | **PTRSUB** | `(unique, 0x10000a7a, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 442 | `0x549368` | **PTRSUB** | `(unique, 0x10000a8a, 8)` | `(unique, 0x10000a7a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 443 | `0x549368` | **PTRSUB** | `(unique, 0x10000a9a, 8)` | `(unique, 0x10000a8a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 444 | `0x549368` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000a9a, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 445 | `0x549378` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x47c00, 4)` | Store value to memory address |
| 446 | `0x549378` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x347, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 447 | `0x549378` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 448 | `0x54937c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 449 | `0x54937c` | **PTRSUB** | `(unique, 0x10000aba, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 450 | `0x54937c` | **PTRSUB** | `(unique, 0x10000aca, 8)` | `(unique, 0x10000aba, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 451 | `0x54937c` | **PTRSUB** | `(unique, 0x10000ada, 8)` | `(unique, 0x10000aca, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 452 | `0x54937c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000ada, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 453 | `0x549384` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48000, 4)` | Store value to memory address |
| 454 | `0x549384` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x34d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 455 | `0x549384` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 456 | `0x549388` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 457 | `0x549388` | **PTRSUB** | `(unique, 0x10000afa, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 458 | `0x549388` | **PTRSUB** | `(unique, 0x10000b0a, 8)` | `(unique, 0x10000afa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 459 | `0x549388` | **PTRSUB** | `(unique, 0x10000b1a, 8)` | `(unique, 0x10000b0a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 460 | `0x549388` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000b1a, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 461 | `0x54938c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 462 | `0x54938c` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x351, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 463 | `0x54938c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 464 | `0x549390` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 465 | `0x549390` | **PTRSUB** | `(unique, 0x10000b3a, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 466 | `0x549390` | **PTRSUB** | `(unique, 0x10000b4a, 8)` | `(unique, 0x10000b3a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 467 | `0x549390` | **PTRSUB** | `(unique, 0x10000b5a, 8)` | `(unique, 0x10000b4a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 468 | `0x549390` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000b5a, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 469 | `0x549394` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 470 | `0x549394` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 471 | `0x549398` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0xbf19999a, 4)` | Floating-point addition |
| 472 | `0x54939c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 473 | `0x54939c` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x360, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 474 | `0x54939c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 475 | `0x5493a0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000e8f, 8)` | Load value from memory address |
| 476 | `0x5493a0` | **PTRSUB** | `(unique, 0x10000b82, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 477 | `0x5493a0` | **PTRSUB** | `(unique, 0x10000e27, 8)` | `(unique, 0x10000b82, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 478 | `0x5493a0` | **PTRSUB** | `(unique, 0x10000e67, 8)` | `(unique, 0x10000e27, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 479 | `0x5493a0` | **PTRSUB** | `(unique, 0x10000e8f, 8)` | `(unique, 0x10000e67, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 480 | `0x5493a4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 481 | `0x5493a4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xe, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 482 | `0x5493a8` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4008, 8), (const, 0x0, 8)` | Indirect (virtual/computed) function call |
| 483 | `0x5493a8` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x367, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 484 | `0x5493ac` | **INT_AND** | `(unique, 0x30a00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 485 | `0x5493ac` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 486 | `0x5493ac` | **CBRANCH** | `` | `(ram, 0x5493fc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 487 | `0x5493b0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 488 | `0x5493b0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 489 | `0x5493b4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 490 | `0x5493b4` | **PTRSUB** | `(unique, 0x10000b92, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 491 | `0x5493b4` | **PTRSUB** | `(unique, 0x10000ba2, 8)` | `(unique, 0x10000b92, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 492 | `0x5493b4` | **PTRSUB** | `(unique, 0x10000bb2, 8)` | `(unique, 0x10000ba2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 493 | `0x5493b4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000bb2, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 494 | `0x5493c0` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 495 | `0x5493c0` | **PTRSUB** | `(unique, 0x10000bca, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 496 | `0x5493c0` | **PTRSUB** | `(unique, 0x10000bda, 8)` | `(unique, 0x10000bca, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 497 | `0x5493c0` | **PTRSUB** | `(unique, 0x10000bea, 8)` | `(unique, 0x10000bda, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 498 | `0x5493c0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000bea, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 499 | `0x5493c4` | **PTRSUB** | `(unique, 0x10000c02, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 500 | `0x5493c4` | **PTRSUB** | `(unique, 0x10000c12, 8)` | `(unique, 0x10000c02, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 501 | `0x5493c4` | **PTRSUB** | `(unique, 0x10000c22, 8)` | `(unique, 0x10000c12, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 502 | `0x5493c4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000c22, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 503 | `0x5493c8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 504 | `0x5493d0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 505 | `0x5493d4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 506 | `0x5493d8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 507 | `0x5493d8` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000ee9, 8), (unique, 0x10000ef1, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 508 | `0x5493d8` | **COPY** | `(unique, 0x10000ee9, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 509 | `0x5493d8` | **COPY** | `(unique, 0x10000ef1, 8)` | `(unique, 0x10000fc1, 8)` | Direct copy/assignment of a value |
| 510 | `0x5493d8` | **CAST** | `(unique, 0x10000fc1, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 511 | `0x5493dc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 512 | `0x5493e0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 513 | `0x5493e0` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000ed9, 8), (unique, 0x10000ee1, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 514 | `0x5493e0` | **COPY** | `(unique, 0x10000ed9, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 515 | `0x5493e0` | **COPY** | `(unique, 0x10000ee1, 8)` | `(unique, 0x10000fc9, 8)` | Direct copy/assignment of a value |
| 516 | `0x5493e0` | **CAST** | `(unique, 0x10000fc9, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 517 | `0x5493f4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31f9a0, 8), (unique, 0x10000fd1, 8), (unique, 0x10000fd9, 8),...` | Direct function call |
| 518 | `0x5493f4` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 519 | `0x5493f4` | **PTRSUB** | `(unique, 0x10000fd1, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 520 | `0x5493f4` | **PTRSUB** | `(unique, 0x10000fd9, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 521 | `0x5493f8` | **CBRANCH** | `` | `(ram, 0x549414, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 522 | `0x5493fc` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 523 | `0x5493fc` | **MULTIEQUAL** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 524 | `0x5493fc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x43, 8)` | Pointer subtraction or struct field offset access |
| 525 | `0x549400` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 526 | `0x549400` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 527 | `0x54940c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32e1a0, 8), (register, 0x4008, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 528 | `0x54940c` | **INT_SEXT** | `(register, 0x4008, 4)` | `(unique, 0x4ab00, 1)` | Sign-extend integer to a larger bit-width |
| 529 | `0x54940c` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x3c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 530 | `0x549410` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 531 | `0x549410` | **CBRANCH** | `` | `(ram, 0x549460, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 532 | `0x549414` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 533 | `0x549414` | **MULTIEQUAL** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 534 | `0x549414` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 535 | `0x549418` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000fe1, 8)` | Store value to memory address |
| 536 | `0x549418` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x3ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 537 | `0x549418` | **PTRSUB** | `(unique, 0x10000c62, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 538 | `0x549418` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000c62, 8), (const, 0x180, 8)` | Pointer subtraction or struct field offset access |
| 539 | `0x549418` | **CAST** | `(unique, 0x10000fe1, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 540 | `0x54941c` | **MULTIEQUAL** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 541 | `0x54941c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 542 | `0x549420` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10001009, 8)` | Load value from memory address |
| 543 | `0x549420` | **CAST** | `(unique, 0x10001009, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 544 | `0x549424` | **PTRSUB** | `(unique, 0x10000c82, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 545 | `0x549424` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000c82, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 546 | `0x549428` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10001011, 8)` | Load value from memory address |
| 547 | `0x549428` | **CAST** | `(unique, 0x10001011, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 548 | `0x54942c` | **INT_OR** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x8000000000000000, 8)` | Bitwise OR |
| 549 | `0x549430` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001019, 8), (register, 0x4048, 8)` | Store value to memory address |
| 550 | `0x549430` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x272, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 551 | `0x549430` | **CAST** | `(unique, 0x10001019, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 552 | `0x549434` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 553 | `0x549434` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x6d8, 8)` | Pointer subtraction or struct field offset access |
| 554 | `0x549438` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 555 | `0x549438` | **CBRANCH** | `` | `(ram, 0x549450, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 556 | `0x54943c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x6d8, 8)` | Pointer subtraction or struct field offset access |
| 557 | `0x549444` | **CALL** | `` | `(ram, 0x32e120, 8), (unique, 0x10001021, 8), (unique, 0x10001029, 8)` | Direct function call |
| 558 | `0x549444` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x280, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 559 | `0x549444` | **PTRSUB** | `(unique, 0x10001021, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 560 | `0x549444` | **CAST** | `(unique, 0x10001029, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 561 | `0x549448` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (const, 0x0, 8)` | Store value to memory address |
| 562 | `0x54944c` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x10001031, 8)` | Load value from memory address |
| 563 | `0x54944c` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x10001039, 8)` | Load value from memory address |
| 564 | `0x54944c` | **PTRSUB** | `(unique, 0x10000caa, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 565 | `0x54944c` | **PTRSUB** | `(unique, 0x48500, 8)` | `(unique, 0x10000caa, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 566 | `0x54944c` | **CAST** | `(unique, 0x10001031, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 567 | `0x54944c` | **CAST** | `(unique, 0x10001039, 8)` | `(unique, 0x48500, 8)` | Type cast without changing bit representation |
| 568 | `0x549450` | **INT_AND** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0xfffffffffffffffc, 8)` | Bitwise AND |
| 569 | `0x549450` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (unique, 0x48700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 570 | `0x549450` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x48400, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 571 | `0x549458` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001041, 8), (register, 0x4048, 8)` | Store value to memory address |
| 572 | `0x549458` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001049, 8), (register, 0x4040, 8)` | Store value to memory address |
| 573 | `0x549458` | **PTRSUB** | `(unique, 0x10000cc2, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 574 | `0x549458` | **PTRSUB** | `(unique, 0x74100, 8)` | `(unique, 0x10000cc2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 575 | `0x549458` | **CAST** | `(unique, 0x10001041, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 576 | `0x549458` | **CAST** | `(unique, 0x10001049, 8)` | `(unique, 0x74100, 8)` | Type cast without changing bit representation |
| 577 | `0x549464` | **COPY** | `(ram, 0xcdcaf8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 578 | `0x549484` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 579 | `0x549484` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 580 | `0x549484` | **COPY** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8)` | Direct copy/assignment of a value |
| 581 | `0x549484` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 582 | `0x549484` | **COPY** | `(ram, 0xcdcaf8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 583 | `0x549484` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 584 | `0x549488` | **COPY** | `(register, 0x40a8, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 585 | `0x54948c` | **BRANCH** | `` | `(ram, 0x5491b4, 1)` | Unconditional jump to target address |
| 586 | `0x549490` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000e6f, 8), (unique, 0x47c00, 4)` | Store value to memory address |
| 587 | `0x549490` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x48000, 4)` | Store value to memory address |
| 588 | `0x549490` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 589 | `0x549490` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x2c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 590 | `0x549490` | **PTRSUB** | `(unique, 0x10000cda, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 591 | `0x549490` | **PTRSUB** | `(unique, 0x10000cea, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 592 | `0x549490` | **PTRSUB** | `(unique, 0x10000cf2, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 593 | `0x549490` | **PTRSUB** | `(unique, 0x10000d02, 8)` | `(unique, 0x10000cda, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 594 | `0x549490` | **PTRSUB** | `(unique, 0x10000d12, 8)` | `(unique, 0x10000cf2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 595 | `0x549490` | **PTRSUB** | `(unique, 0x10000d22, 8)` | `(unique, 0x10000d02, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 596 | `0x549490` | **PTRSUB** | `(unique, 0x10000d32, 8)` | `(unique, 0x10000d12, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 597 | `0x549490` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000d22, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 598 | `0x549490` | **PTRSUB** | `(unique, 0x10000d4a, 8)` | `(unique, 0x10000d32, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 599 | `0x549490` | **PTRSUB** | `(unique, 0x10000d5a, 8)` | `(unique, 0x10000d4a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 600 | `0x549490` | **PTRSUB** | `(unique, 0x10000d6a, 8)` | `(unique, 0x10000d5a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 601 | `0x549490` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x10000d6a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 602 | `0x549490` | **PTRSUB** | `(unique, 0x10000e2f, 8)` | `(unique, 0x10000cea, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 603 | `0x549490` | **PTRSUB** | `(unique, 0x10000e6f, 8)` | `(unique, 0x10000e2f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 604 | `0x549494` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 605 | `0x549494` | **INDIRECT** | `(ram, 0xcdcaf8, 8)` | `(ram, 0xcdcaf8, 8), (const, 0x2c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 606 | `0x549494` | **PTRSUB** | `(unique, 0x10000d82, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 607 | `0x549494` | **PTRSUB** | `(unique, 0x10000d92, 8)` | `(unique, 0x10000d82, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 608 | `0x549494` | **PTRSUB** | `(unique, 0x10000da2, 8)` | `(unique, 0x10000d92, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 609 | `0x549494` | **PTRSUB** | `(unique, 0x10000db2, 8)` | `(unique, 0x10000da2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 610 | `0x549494` | **PTRSUB** | `(unique, 0x10000dc2, 8)` | `(unique, 0x10000db2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 611 | `0x549494` | **PTRSUB** | `(unique, 0x10000dd2, 8)` | `(unique, 0x10000dc2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 612 | `0x549494` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000dd2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 613 | `0x549498` | **BRANCH** | `` | `(ram, 0x54941c, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| FLOAT_NEG | Floating-point negation (unary minus) |
| FLOAT_ADD | Floating-point addition |
| BRANCH | Unconditional jump to target address |
| FLOAT_LESS | Floating-point less-than |
| INT_AND | Bitwise AND |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| FLOAT_MULT | Floating-point multiplication |
| COPY | Direct copy/assignment of a value |
| FLOAT_ABS | Floating-point absolute value |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| CALLIND | Indirect (virtual/computed) function call |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_OR | Bitwise OR |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar13 | (register, 0x4000, 8) | ? | — | 134 | 142 | 8 |
| pCVar13 | (register, 0x4040, 8) | ? | — | 170 | 3667 | 3497 |
| pCVar13 | (register, 0x4040, 8) | ? | — | 716 | 3863 | 3147 |
| pCVar13 | (register, 0x4040, 8) | ? | — | 851 | 3921 | 3070 |
| pCVar13 | (register, 0x4040, 8) | ? | — | 481 | 3805 | 3324 |
| pCVar13 | (register, 0x4040, 8) | ? | — | 592 | 3838 | 3246 |
| pCVar13 | (register, 0x4048, 8) | ? | — | 76 | 3618 | 3542 |
| pCVar13 | (register, 0x4048, 8) | ? | — | 342 | 3760 | 3418 |
| pCVar13 | (register, 0x4048, 8) | ? | — | 392 | 3794 | 3402 |
| pCVar13 | (register, 0x4048, 8) | ? | — | 755 | 3887 | 3132 |
| pCVar13 | (register, 0x4048, 8) | ? | — | 880 | 3945 | 3065 |
| pCVar13 | (register, 0x4048, 8) | ? | — | 518 | 3829 | 3311 |
| pCVar14 | (register, 0x4048, 8) | ? | — | 172 | 3676 | 3504 |
| pCVar14 | (register, 0x4050, 8) | ? | — | 396 | 3795 | 3399 |
| pCVar14 | (register, 0x4050, 8) | ? | — | 759 | 3888 | 3129 |
| pCVar14 | (register, 0x4050, 8) | ? | — | 884 | 3946 | 3062 |
| pCVar14 | (register, 0x4050, 8) | ? | — | 522 | 3830 | 3308 |
| pCVar11 | (register, 0x4040, 8) | ? | — | 1808 | 3628 | 1820 |
| pCVar11 | (register, 0x4040, 8) | ? | — | 42 | 3590 | 3548 |
| pCVar11 | (register, 0x4040, 8) | ? | — | 72 | 1808 | 1736 |
| uVar12 | (unique, 0x48700, 8) | ? | — | 647 | 1801 | 1154 |
| uVar12 | (register, 0x4040, 8) | ? | — | 657 | 1801 | 1144 |
| uVar12 | (register, 0x4040, 8) | ? | — | 623 | 1801 | 1178 |
| bVar9 | (register, 0x4000, 1) | ? | — | 961 | 964 | 3 |
| bVar9 | (register, 0x4000, 1) | ? | — | 585 | 590 | 5 |
| bVar9 | (register, 0x40a8, 1) | ? | — | 961 | 3180 | 2219 |
| bVar9 | (register, 0x40a8, 1) | ? | — | 3180 | 3184 | 4 |
| bVar9 | (register, 0x40a8, 1) | ? | — | 3180 | 3182 | 2 |
| uVar10 | (register, 0x4000, 4) | ? | — | 383 | 385 | 2 |
| uVar10 | (register, 0x4000, 4) | ? | — | 746 | 748 | 2 |
| uVar10 | (register, 0x4000, 4) | ? | — | 871 | 873 | 2 |
| uVar10 | (register, 0x4000, 4) | ? | — | 509 | 511 | 2 |
| RVar7 | (unique, 0x48f00, 4) | ? | — | 379 | 849 | 470 |
| pPed | (register, 0x4008, 8) | ? | — | 70 | 3986 | 3916 |
| bVar8 | (register, 0x4000, 1) | ? | — | 459 | 464 | 5 |
| bVar8 | (register, 0x4000, 1) | ? | — | 822 | 3523 | 2701 |
| bVar8 | (register, 0x4000, 1) | ? | — | 947 | 952 | 5 |
| fVar17 | (register, 0x5040, 4) | ? | — | 279 | 977 | 698 |
| fVar18 | (register, 0x5000, 4) | ? | — | 277 | 282 | 5 |
| fVar18 | (register, 0x5000, 4) | ? | — | 283 | 981 | 698 |
| fVar18 | (register, 0x5100, 4) | ? | — | 78 | 3126 | 3048 |
| uVar15 | (unique, 0x48400, 8) | ? | — | 645 | 1837 | 1192 |
| uVar15 | (register, 0x4048, 8) | ? | — | 650 | 1837 | 1187 |
| uVar15 | (register, 0x4048, 8) | ? | — | 624 | 1837 | 1213 |
| fVar16 | (unique, 0x10000dea, 4) | ? | — | 126 | 3999 | 3873 |
| fVar16 | (register, 0x5000, 4) | ? | — | 136 | 1971 | 1835 |
| fVar16 | (register, 0x5000, 4) | ? | — | 132 | 1971 | 1839 |
| fVar16 | (register, 0x5000, 4) | ? | — | 985 | 3999 | 3014 |
| fVar16 | (register, 0x5000, 4) | ? | — | 103 | 3999 | 3896 |
| fVar16 | (register, 0x5020, 4) | ? | — | 281 | 979 | 698 |
| this | (register, 0x4000, 8) | ? | — | 3588 | 3949 | 361 |
| RVar5 | (unique, 0x47c00, 4) | ? | — | 371 | 839 | 468 |
| RVar6 | (unique, 0x48000, 4) | ? | — | 374 | 845 | 471 |
| pCVar3 | (unique, 0x23700, 8) | ? | — | 3748 | 4049 | 301 |
| pCVar3 | (unique, 0x3b500, 8) | ? | — | 1202 | 3683 | 2481 |
| pCVar3 | (unique, 0x3b500, 8) | ? | — | 1186 | 4074 | 2888 |
| pCVar3 | (unique, 0x3b500, 8) | ? | — | 1190 | 4069 | 2879 |
| pCVar3 | (unique, 0x10000eb9, 8) | ? | — | 1186 | 4033 | 2847 |
| pCVar3 | (unique, 0x10000ec1, 8) | ? | — | 1186 | 4034 | 2848 |
| pCVar3 | (unique, 0x10000ed9, 8) | ? | — | 1190 | 4037 | 2847 |
| pCVar3 | (unique, 0x10000ee1, 8) | ? | — | 1190 | 4038 | 2848 |
| pCVar3 | (unique, 0x10000f49, 8) | ? | — | 1202 | 4051 | 2849 |
| pCVar3 | (unique, 0x10000f51, 8) | ? | — | 1202 | 4052 | 2850 |
| pCVar4 | (unique, 0x3b500, 8) | ? | — | 1198 | 4061 | 2863 |
| pCVar4 | (unique, 0x3b500, 8) | ? | — | 1194 | 4065 | 2871 |
| pCVar4 | (unique, 0x10000ef9, 8) | ? | — | 1194 | 4041 | 2847 |
| pCVar4 | (unique, 0x10000f01, 8) | ? | — | 1194 | 4042 | 2848 |
| pCVar4 | (unique, 0x10000f19, 8) | ? | — | 1198 | 4045 | 2847 |
| pCVar4 | (unique, 0x10000f21, 8) | ? | — | 1198 | 4046 | 2848 |
| pCVar1 | (unique, 0x23700, 8) | ? | — | 3953 | 4082 | 129 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 1201 | 3767 | 2566 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 1200 | 4060 | 2860 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 1197 | 4064 | 2867 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 1193 | 4068 | 2875 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 1189 | 4073 | 2884 |
| pCVar2 | (unique, 0x10000ec9, 8) | ? | — | 1189 | 4035 | 2846 |
| pCVar2 | (unique, 0x10000ed1, 8) | ? | — | 1189 | 4036 | 2847 |
| pCVar2 | (unique, 0x10000ee9, 8) | ? | — | 1193 | 4039 | 2846 |
| pCVar2 | (unique, 0x10000ef1, 8) | ? | — | 1193 | 4040 | 2847 |
| pCVar2 | (unique, 0x10000f09, 8) | ? | — | 1197 | 4043 | 2846 |
| pCVar2 | (unique, 0x10000f11, 8) | ? | — | 1197 | 4044 | 2847 |
| pCVar2 | (unique, 0x10000f29, 8) | ? | — | 1200 | 4047 | 2847 |
| pCVar2 | (unique, 0x10000f31, 8) | ? | — | 1200 | 4048 | 2848 |
| pCVar2 | (unique, 0x10000f39, 8) | ? | — | 1201 | 4049 | 2848 |
| pCVar2 | (unique, 0x10000f41, 8) | ? | — | 1201 | 4050 | 2849 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CEventKnockOffBike * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar9 | bool | (register, 0x4000, 1) |
| bVar9 | bool | (register, 0x4000, 1) |
| bVar8 | bool | (register, 0x4000, 1) |
| bVar8 | bool | (register, 0x4000, 1) |
| bVar8 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar11 | (register, 0x4040, 8) | 0x5490a8 | PTRSUB@0x5490a8, PTRSUB@0x5490ac, PTRSUB@0x5490f4 |
| uVar12 | (register, 0x4040, 8) | 0x549450 | STORE@0x549458 |
| bVar9 | (register, 0x40a8, 1) | 0x5491b4 | CALL@0x54940c |
| uVar15 | (register, 0x4048, 8) | 0x549450 | INT_AND@0x549450 |
| fVar16 | (unique, 0x10000dea, 4) | 0x5490fc | FLOAT_ADD@0x5490d4, MULTIEQUAL@0x5490dc |
| fVar16 | (register, 0x5000, 4) | 0x5490dc | STORE@0x5490e0, STORE@0x5490e4, STORE@0x549104, CALL@0x5490ec |
| pCVar3 | (unique, 0x3b500, 8) | 0x549150 | PTRSUB@0x549158, PTRSUB@0x549158, PTRSUB@0x549160 |
| pCVar3 | (unique, 0x3b500, 8) | 0x5492b0 | PTRSUB@0x5492c4 |
| pCVar3 | (unique, 0x3b500, 8) | 0x5493e0 | PTRSUB@0x5493f4 |
| pCVar4 | (unique, 0x3b500, 8) | 0x54922c | PTRSUB@0x549240 |
| pCVar4 | (unique, 0x3b500, 8) | 0x54934c | PTRSUB@0x549360 |
| pCVar2 | (unique, 0x3b500, 8) | 0x5491e4 | PTRSUB@0x5491ec, PTRSUB@0x5491ec, PTRSUB@0x5491f0 |
| pCVar2 | (unique, 0x3b500, 8) | 0x549224 | PTRSUB@0x549240 |
| pCVar2 | (unique, 0x3b500, 8) | 0x549344 | PTRSUB@0x549360 |
| pCVar2 | (unique, 0x3b500, 8) | 0x5493d8 | PTRSUB@0x5493f4 |
| pCVar2 | (unique, 0x3b500, 8) | 0x5492a8 | PTRSUB@0x5492c4 |

### SSA Def-Use Graph

Nodes: 85 | Edges: 283

## Decompiler AST

Nodes: 1286 | Edges: 1285

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x549058 | — |
| block_1 | BlockNode | B1 | 0x549090 | — |
| block_2 | BlockNode | B2 | 0x5490a8 | — |
| block_3 | BlockNode | B3 | 0x5490f4 | — |
| block_4 | BlockNode | B4 | 0x5490b8 | — |
| block_5 | BlockNode | B5 | 0x5490fc | — |
| block_6 | BlockNode | B6 | 0x5490cc | — |
| block_7 | BlockNode | B7 | 0x5490dc | — |
| block_8 | BlockNode | B8 | 0x549104 | — |
| block_9 | BlockNode | B9 | 0x5490ec | — |
| block_10 | BlockNode | B10 | 0x549108 | — |
| block_11 | BlockNode | B11 | 0x549118 | — |
| block_12 | BlockNode | B12 | 0x549120 | — |
| block_13 | BlockNode | B13 | 0x549150 | — |
| block_14 | BlockNode | B14 | 0x549150 | — |
| block_15 | BlockNode | B15 | 0x549194 | — |
| block_16 | BlockNode | B16 | 0x54917c | — |
| block_17 | BlockNode | B17 | 0x54919c | — |
| block_18 | BlockNode | B18 | 0x5491a8 | — |
| block_19 | BlockNode | B19 | 0x5491b0 | — |
| block_20 | BlockNode | B20 | 0x549488 | — |
| block_21 | BlockNode | B21 | 0x5491b4 | — |
| block_22 | BlockNode | B22 | 0x5491e4 | — |
| block_23 | BlockNode | B23 | 0x5491e4 | — |
| block_24 | BlockNode | B24 | 0x5491fc | — |
| block_25 | BlockNode | B25 | 0x549224 | — |
| block_26 | BlockNode | B26 | 0x549224 | — |
| block_27 | BlockNode | B27 | 0x54922c | — |
| block_28 | BlockNode | B28 | 0x54922c | — |
| block_29 | BlockNode | B29 | 0x5492ec | — |
| block_30 | BlockNode | B30 | 0x54931c | — |
| block_31 | BlockNode | B31 | 0x549344 | — |
| block_32 | BlockNode | B32 | 0x549344 | — |
| block_33 | BlockNode | B33 | 0x54934c | — |
| block_34 | BlockNode | B34 | 0x54934c | — |
| block_35 | BlockNode | B35 | 0x549368 | — |
| block_36 | BlockNode | B36 | 0x5493b0 | — |
| block_37 | BlockNode | B37 | 0x5493d8 | — |
| block_38 | BlockNode | B38 | 0x5493d8 | — |
| block_39 | BlockNode | B39 | 0x5493e0 | — |
| block_40 | BlockNode | B40 | 0x5493e0 | — |
| block_41 | BlockNode | B41 | 0x5493fc | — |
| block_42 | BlockNode | B42 | 0x549460 | — |
| block_43 | BlockNode | B43 | 0x549414 | — |
| block_44 | BlockNode | B44 | 0x549248 | — |
| block_45 | BlockNode | B45 | 0x549254 | — |
| block_46 | BlockNode | B46 | 0x549280 | — |
| block_47 | BlockNode | B47 | 0x5492a8 | — |
| block_48 | BlockNode | B48 | 0x5492a8 | — |
| block_49 | BlockNode | B49 | 0x5492b0 | — |
| block_50 | BlockNode | B50 | 0x5492b0 | — |
| block_51 | BlockNode | B51 | 0x5492cc | — |
| block_52 | BlockNode | B52 | 0x549490 | — |
| block_53 | BlockNode | B53 | 0x5492d4 | — |
| block_54 | BlockNode | B54 | 0x54941c | — |
| block_55 | BlockNode | B55 | 0x54943c | — |
| block_56 | BlockNode | B56 | 0x549450 | — |
| stmt_0 | StmtNode | load | 0x54907c | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x54907c | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_4 | StmtNode | load | 0x549084 | 2 |
| expr_5 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x549084 | 3 |
| expr_7 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x734, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x549088 | 4 |
| expr_9 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x9, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x54908c | 5 |
| expr_11 | ExprNode | None (ram, 0x5490a8, 1), (register, 0x108, 1) | — | — |
| stmt_12 | StmtNode | store | 0x549090 | 6 |
| expr_13 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000f59, 8), (const, 0x0, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x549090 | 7 |
| expr_15 | ExprNode | (ram, 0xcdcaf8, 8) (ram, 0xcdcaf8, 8), (const, 0x3d, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x549090 | 8 |
| expr_17 | ExprNode | (unique, 0x10000122, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x758... | — | — |
| stmt_18 | StmtNode | assignment | 0x549090 | 9 |
| expr_19 | ExprNode | (unique, 0x1000012a, 8) (unique, 0x10000122, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x549090 | 10 |
| expr_21 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000012a, 8), (const, 0xe0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x549090 | 11 |
| expr_23 | ExprNode | (unique, 0x10000f59, 8) (unique, 0xc000, 8) | — | — |
| stmt_24 | StmtNode | load | 0x549094 | 12 |
| expr_25 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x549094 | 13 |
| expr_27 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_28 | StmtNode | store | 0x54909c | 14 |
| expr_29 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000f61, 8), (const, 0x0, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x54909c | 15 |
| expr_31 | ExprNode | (ram, 0xcdcaf8, 8) (ram, 0xcdcaf8, 8), (const, 0x44, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x54909c | 16 |
| expr_33 | ExprNode | (unique, 0x1000014a, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x758... | — | — |
| stmt_34 | StmtNode | assignment | 0x54909c | 17 |
| expr_35 | ExprNode | (unique, 0x10000152, 8) (unique, 0x1000014a, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x54909c | 18 |
| expr_37 | ExprNode | (unique, 0x10000162, 8) (unique, 0x10000152, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x54909c | 19 |
| expr_39 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000162, 8), (const, 0x50, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x54909c | 20 |
| expr_41 | ExprNode | (unique, 0x10000f61, 8) (unique, 0xbc00, 8) | — | — |
| stmt_42 | StmtNode | call | 0x5490a0 | 21 |
| expr_43 | ExprNode | None (ram, 0x330cf0, 8), (register, 0x4008, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x5490a0 | 22 |
| expr_45 | ExprNode | (ram, 0xcdcaf8, 8) (ram, 0xcdcaf8, 8), (const, 0x46, 4) | — | — |
| stmt_46 | StmtNode | load | 0x5490a4 | 23 |
| expr_47 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x5490a4 | 24 |
| expr_49 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_50 | StmtNode | load | 0x5490a8 | 25 |
| expr_51 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x5490a8 | 26 |
| expr_53 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x5490a8 | 27 |
| expr_55 | ExprNode | (ram, 0xcdcaf8, 8) (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x5490a8 | 28 |
| expr_57 | ExprNode | (unique, 0x10000182, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x5490a8 | 29 |
| expr_59 | ExprNode | (unique, 0x10000192, 8) (unique, 0x10000182, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x5490a8 | 30 |
| expr_61 | ExprNode | (unique, 0x100001a2, 8) (unique, 0x10000192, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x5490a8 | 31 |
| expr_63 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001a2, 8), (const, 0x18, 8) | — | — |
| stmt_64 | StmtNode | load | 0x5490ac | 32 |
| expr_65 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x5490ac | 33 |
| expr_67 | ExprNode | (unique, 0x100001ba, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x5490ac | 34 |
| expr_69 | ExprNode | (unique, 0x100001ca, 8) (unique, 0x100001ba, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x5490ac | 35 |
| expr_71 | ExprNode | (unique, 0x100001da, 8) (unique, 0x100001ca, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x5490ac | 36 |
| expr_73 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001da, 8), (const, 0x18, 8) | — | — |
| stmt_74 | StmtNode | load | 0x5490b0 | 37 |
| expr_75 | ExprNode | (register, 0x5100, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x5490b0 | 38 |
| expr_77 | ExprNode | (unique, 0xc000, 8) (register, 0x4050, 8), (const, 0x28, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x5490b4 | 39 |
| expr_79 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | branch | 0x5490b4 | 40 |
| expr_81 | ExprNode | None (ram, 0x5490f4, 1), (unique, 0x31600, 1) | — | — |
| stmt_82 | StmtNode | load | 0x5490b8 | 41 |
| expr_83 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_84 | StmtNode | load | 0x5490b8 | 42 |
| expr_85 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x5490b8 | 43 |
| expr_87 | ExprNode | (unique, 0xef00, 8) (register, 0x4048, 8), (const, 0x10, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x5490b8 | 44 |
| expr_89 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4048, 8), (const, 0x14, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x5490bc | 45 |
| expr_91 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_92 | StmtNode | call | 0x5490c0 | 46 |
| expr_93 | ExprNode | (register, 0x5000, 4) (ram, 0x31c930, 8), (register, 0x5000, 4), (register, 0... | — | — |
| stmt_94 | StmtNode | assignment | 0x5490c0 | 47 |
| expr_95 | ExprNode | (ram, 0xcdcaf8, 8) (ram, 0xcdcaf8, 8), (const, 0x67, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x5490d4 | 48 |
| expr_97 | ExprNode | (register, 0x5000, 4) (unique, 0x10000dea, 4), (const, 0x40490fdb, 4) | — | — |
| stmt_98 | StmtNode | call | 0x5490d8 | 49 |
| expr_99 | ExprNode | (register, 0x5000, 4) (ram, 0x321c80, 8), (register, 0x5000, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x5490d8 | 50 |
| expr_101 | ExprNode | (ram, 0xcdcaf8, 8) (unique, 0x10000def, 8), (const, 0x84, 4) | — | — |
| stmt_102 | StmtNode | load | 0x5490dc | 51 |
| expr_103 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x5490dc | 52 |
| expr_105 | ExprNode | (register, 0x5000, 4) (unique, 0x10000dea, 4), (register, 0x5000, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x5490dc | 53 |
| expr_107 | ExprNode | (ram, 0xcdcaf8, 8) (unique, 0x10000def, 8), (ram, 0xcdcaf8, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x5490dc | 54 |
| expr_109 | ExprNode | (unique, 0x1000020a, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x5490dc | 55 |
| expr_111 | ExprNode | (unique, 0x1000021a, 8) (unique, 0x1000020a, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x5490dc | 56 |
| expr_113 | ExprNode | (unique, 0x1000022a, 8) (unique, 0x1000021a, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x5490dc | 57 |
| expr_115 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000022a, 8), (const, 0x18, 8) | — | — |
| stmt_116 | StmtNode | store | 0x5490e0 | 58 |
| expr_117 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x5490e0 | 59 |
| expr_119 | ExprNode | (ram, 0xcdcaf8, 8) (ram, 0xcdcaf8, 8), (const, 0x88, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x5490e0 | 60 |
| expr_121 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x6c8, 8) | — | — |
| stmt_122 | StmtNode | store | 0x5490e4 | 61 |
| expr_123 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x5490e4 | 62 |
| expr_125 | ExprNode | (ram, 0xcdcaf8, 8) (ram, 0xcdcaf8, 8), (const, 0x8a, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x5490e4 | 63 |
| expr_127 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x6c4, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x5490e8 | 64 |
| expr_129 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | branch | 0x5490e8 | 65 |
| expr_131 | ExprNode | None (ram, 0x549104, 1), (unique, 0x31600, 1) | — | — |
| stmt_132 | StmtNode | call | 0x5490ec | 66 |
| expr_133 | ExprNode | None (ram, 0x328890, 8), (register, 0x4000, 8), (register, 0x5000, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x5490ec | 67 |
| expr_135 | ExprNode | (ram, 0xcdcaf8, 8) (ram, 0xcdcaf8, 8), (const, 0x8e, 4) | — | — |
| stmt_136 | StmtNode | branch | 0x5490f0 | 68 |
| expr_137 | ExprNode | None (ram, 0x549108, 1) | — | — |
| stmt_138 | StmtNode | load | 0x5490f4 | 69 |
| expr_139 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x5490f4 | 70 |
| expr_141 | ExprNode | (unique, 0x10000252, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x5490f4 | 71 |
| expr_143 | ExprNode | (unique, 0x10000262, 8) (unique, 0x10000252, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x5490f4 | 72 |
| expr_145 | ExprNode | (unique, 0x10000272, 8) (unique, 0x10000262, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x5490f4 | 73 |
| expr_147 | ExprNode | (unique, 0x10000282, 8) (unique, 0x10000272, 8), (const, 0x8, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x5490f4 | 74 |
| expr_149 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000282, 8), (const, 0xc, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x5490f8 | 75 |
| expr_151 | ExprNode | (unique, 0x10000dee, 1) (register, 0x5100, 4), (const, 0x0, 4) | — | — |
| stmt_152 | StmtNode | branch | 0x5490fc | 76 |
| expr_153 | ExprNode | None (ram, 0x5490cc, 1), (unique, 0x10000dee, 1) | — | — |
| stmt_154 | StmtNode | assignment | 0x5490fc | 77 |
| expr_155 | ExprNode | (unique, 0x10000dea, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x5490fc | 78 |
| expr_157 | ExprNode | (unique, 0x10000def, 8) (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8) | — | — |
| stmt_158 | StmtNode | store | 0x549104 | 79 |
| expr_159 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x549104 | 80 |
| expr_161 | ExprNode | (unique, 0x1000029a, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x549104 | 81 |
| expr_163 | ExprNode | (unique, 0x100002aa, 8) (unique, 0x1000029a, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x549104 | 82 |
| expr_165 | ExprNode | (unique, 0x100002ba, 8) (unique, 0x100002aa, 8), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x549104 | 83 |
| expr_167 | ExprNode | (unique, 0x100002ca, 8) (unique, 0x100002ba, 8), (const, 0x8, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x549104 | 84 |
| expr_169 | ExprNode | (unique, 0xc000, 8) (unique, 0x100002ca, 8), (const, 0xc, 8) | — | — |
| stmt_170 | StmtNode | load | 0x549108 | 85 |
| expr_171 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x549108 | 86 |
| expr_173 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_174 | StmtNode | load | 0x54910c | 87 |
| expr_175 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x54910c | 88 |
| expr_177 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x734, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x549110 | 89 |
| expr_179 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x9, 4) | — | — |
| stmt_180 | StmtNode | branch | 0x549114 | 90 |
| expr_181 | ExprNode | None (ram, 0x54919c, 1), (register, 0x108, 1) | — | — |
| stmt_182 | StmtNode | load | 0x549118 | 91 |
| expr_183 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x549118 | 92 |
| expr_185 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x41, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x54911c | 93 |
| expr_187 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100000f6, 1), (const, 0x0, 1) | — | — |
| stmt_188 | StmtNode | branch | 0x54911c | 94 |
| expr_189 | ExprNode | None (ram, 0x54919c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_190 | StmtNode | assignment | 0x54911c | 95 |
| expr_191 | ExprNode | (unique, 0x100000f6, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_192 | StmtNode | load | 0x549120 | 96 |
| expr_193 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x549120 | 97 |
| expr_195 | ExprNode | (unique, 0x100002fa, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x549120 | 98 |
| expr_197 | ExprNode | (unique, 0x1000030a, 8) (unique, 0x100002fa, 8), (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x549120 | 99 |
| expr_199 | ExprNode | (unique, 0x1000031a, 8) (unique, 0x1000030a, 8), (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x549120 | 100 |
| expr_201 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000031a, 8), (const, 0x18, 8) | — | — |
| stmt_202 | StmtNode | load | 0x549124 | 101 |
| expr_203 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x549124 | 102 |
| expr_205 | ExprNode | (unique, 0x10000332, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x549124 | 103 |
| expr_207 | ExprNode | (unique, 0x10000342, 8) (unique, 0x10000332, 8), (const, 0x0, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x549124 | 104 |
| expr_209 | ExprNode | (unique, 0x10000352, 8) (unique, 0x10000342, 8), (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x549124 | 105 |
| expr_211 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000352, 8), (const, 0x18, 8) | — | — |
| stmt_212 | StmtNode | load | 0x549130 | 106 |
| expr_213 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_214 | StmtNode | load | 0x549130 | 107 |
| expr_215 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x549130 | 108 |
| expr_217 | ExprNode | (unique, 0xef00, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x549130 | 109 |
| expr_219 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4040, 8), (const, 0x14, 8) | — | — |
| stmt_220 | StmtNode | load | 0x549134 | 110 |
| expr_221 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_222 | StmtNode | load | 0x549134 | 111 |
| expr_223 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x549134 | 112 |
| expr_225 | ExprNode | (unique, 0xef00, 8) (register, 0x4048, 8), (const, 0x10, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x549134 | 113 |
| expr_227 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4048, 8), (const, 0x14, 8) | — | — |
| stmt_228 | StmtNode | load | 0x549138 | 114 |
| expr_229 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x549138 | 115 |
| expr_231 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_232 | StmtNode | load | 0x54913c | 116 |
| expr_233 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x54913c | 117 |
| expr_235 | ExprNode | (unique, 0xc000, 8) (register, 0x4048, 8), (const, 0x18, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x549140 | 118 |
| expr_237 | ExprNode | (unique, 0x1000039a, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x549140 | 119 |
| expr_239 | ExprNode | (unique, 0x100003aa, 8) (unique, 0x1000039a, 8), (const, 0x0, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x549140 | 120 |
| expr_241 | ExprNode | (unique, 0x100003ba, 8) (unique, 0x100003aa, 8), (const, 0x0, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x549140 | 121 |
| expr_243 | ExprNode | (unique, 0x23700, 8) (unique, 0x100003ba, 8), (const, 0x8, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x549144 | 122 |
| expr_245 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x549148 | 123 |
| expr_247 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x54914c | 124 |
| expr_249 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5080, 4) | — | — |
| stmt_250 | StmtNode | branch | 0x549150 | 125 |
| expr_251 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_252 | StmtNode | assignment | 0x549150 | 126 |
| expr_253 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000f49, 8), (unique, 0x10000f51, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x549150 | 127 |
| expr_255 | ExprNode | (unique, 0x10000f49, 8) (unique, 0x23700, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x549150 | 128 |
| expr_257 | ExprNode | (unique, 0x10000f51, 8) (unique, 0x10000f69, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x549150 | 129 |
| expr_259 | ExprNode | (unique, 0x10000f69, 8) (unique, 0x23700, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x549154 | 130 |
| expr_261 | ExprNode | (unique, 0x176400, 4) (register, 0x5060, 4), (register, 0x5020, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x549154 | 131 |
| expr_263 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (unique, 0x176400, 4) | — | — |
| stmt_264 | StmtNode | load | 0x549158 | 132 |
| expr_265 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x10000e37, 8) | — | — |
| stmt_266 | StmtNode | load | 0x549158 | 133 |
| expr_267 | ExprNode | (register, 0x50e0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x549158 | 134 |
| expr_269 | ExprNode | (unique, 0x100003da, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x549158 | 135 |
| expr_271 | ExprNode | (unique, 0x100003e2, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x549158 | 136 |
| expr_273 | ExprNode | (unique, 0x100003f2, 8) (unique, 0x100003e2, 8), (const, 0x0, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x549158 | 137 |
| expr_275 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100003f2, 8), (const, 0x4, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x549158 | 138 |
| expr_277 | ExprNode | (unique, 0x10000df7, 8) (unique, 0x100003da, 8), (const, 0x0, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x549158 | 139 |
| expr_279 | ExprNode | (unique, 0x10000e37, 8) (unique, 0x10000df7, 8), (const, 0x0, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x54915c | 140 |
| expr_281 | ExprNode | (unique, 0x176400, 4) (register, 0x50c0, 4), (register, 0x50a0, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x54915c | 141 |
| expr_283 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_284 | StmtNode | load | 0x549160 | 142 |
| expr_285 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x549160 | 143 |
| expr_287 | ExprNode | (unique, 0x1000040a, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x549160 | 144 |
| expr_289 | ExprNode | (unique, 0x1000041a, 8) (unique, 0x1000040a, 8), (const, 0x0, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x549160 | 145 |
| expr_291 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000041a, 8), (const, 0x8, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x549164 | 146 |
| expr_293 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x549168 | 147 |
| expr_295 | ExprNode | (unique, 0x190f00, 4) (register, 0x5020, 4), (const, 0x3f4ccccd, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x549168 | 148 |
| expr_297 | ExprNode | (register, 0x5000, 4) (const, 0x3f4ccccd, 4), (unique, 0x190f00, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x54916c | 149 |
| expr_299 | ExprNode | (unique, 0x190f00, 4) (register, 0x5000, 4), (register, 0x5060, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x54916c | 150 |
| expr_301 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (unique, 0x190f00, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x549170 | 151 |
| expr_303 | ExprNode | (unique, 0x190f00, 4) (register, 0x5000, 4), (register, 0x5080, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x549170 | 152 |
| expr_305 | ExprNode | (register, 0x5020, 4) (register, 0x50e0, 4), (unique, 0x190f00, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x549174 | 153 |
| expr_307 | ExprNode | (unique, 0x190f00, 4) (register, 0x5000, 4), (register, 0x50c0, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x549174 | 154 |
| expr_309 | ExprNode | (register, 0x5000, 4) (register, 0x50a0, 4), (unique, 0x190f00, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x549178 | 155 |
| expr_311 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_312 | StmtNode | branch | 0x549178 | 156 |
| expr_313 | ExprNode | None (ram, 0x549194, 1), (unique, 0x31600, 1) | — | — |
| stmt_314 | StmtNode | store | 0x54917c | 157 |
| expr_315 | ExprNode | None (const, 0x1b1, 4), (unique, 0x23700, 8), (register, 0x5040, 4) | — | — |
| stmt_316 | StmtNode | load | 0x549180 | 158 |
| expr_317 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x549180 | 159 |
| expr_319 | ExprNode | (unique, 0x1000043a, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x549180 | 160 |
| expr_321 | ExprNode | (unique, 0x1000044a, 8) (unique, 0x1000043a, 8), (const, 0x0, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x549180 | 161 |
| expr_323 | ExprNode | (unique, 0x1000045a, 8) (unique, 0x1000044a, 8), (const, 0x0, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x549180 | 162 |
| expr_325 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000045a, 8), (const, 0x18, 8) | — | — |
| stmt_326 | StmtNode | store | 0x549184 | 163 |
| expr_327 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x549184 | 164 |
| expr_329 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x34, 8) | — | — |
| stmt_330 | StmtNode | load | 0x549188 | 165 |
| expr_331 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x549188 | 166 |
| expr_333 | ExprNode | (unique, 0x1000047a, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x549188 | 167 |
| expr_335 | ExprNode | (unique, 0x1000048a, 8) (unique, 0x1000047a, 8), (const, 0x0, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x549188 | 168 |
| expr_337 | ExprNode | (unique, 0x1000049a, 8) (unique, 0x1000048a, 8), (const, 0x0, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x549188 | 169 |
| expr_339 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000049a, 8), (const, 0x18, 8) | — | — |
| stmt_340 | StmtNode | store | 0x54918c | 170 |
| expr_341 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x54918c | 171 |
| expr_343 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x38, 8) | — | — |
| stmt_344 | StmtNode | branch | 0x549190 | 172 |
| expr_345 | ExprNode | None (ram, 0x54919c, 1) | — | — |
| stmt_346 | StmtNode | store | 0x549194 | 173 |
| expr_347 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000e3f, 8), (register, 0x5040, 4) | — | — |
| stmt_348 | StmtNode | store | 0x549194 | 174 |
| expr_349 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x549194 | 175 |
| expr_351 | ExprNode | (unique, 0x100004ba, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x549194 | 176 |
| expr_353 | ExprNode | (unique, 0x100004ca, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x549194 | 177 |
| expr_355 | ExprNode | (unique, 0x100004d2, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x549194 | 178 |
| expr_357 | ExprNode | (unique, 0x100004e2, 8) (unique, 0x100004ba, 8), (const, 0x0, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x549194 | 179 |
| expr_359 | ExprNode | (unique, 0x100004f2, 8) (unique, 0x100004d2, 8), (const, 0x0, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x549194 | 180 |
| expr_361 | ExprNode | (unique, 0x10000502, 8) (unique, 0x100004e2, 8), (const, 0x0, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x549194 | 181 |
| expr_363 | ExprNode | (unique, 0x10000512, 8) (unique, 0x100004f2, 8), (const, 0x0, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x549194 | 182 |
| expr_365 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000502, 8), (const, 0x8, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x549194 | 183 |
| expr_367 | ExprNode | (unique, 0x1000052a, 8) (unique, 0x10000512, 8), (const, 0x8, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x549194 | 184 |
| expr_369 | ExprNode | (unique, 0x1000053a, 8) (unique, 0x1000052a, 8), (const, 0x0, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x549194 | 185 |
| expr_371 | ExprNode | (unique, 0x1000054a, 8) (unique, 0x1000053a, 8), (const, 0x0, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x549194 | 186 |
| expr_373 | ExprNode | (unique, 0x282500, 8) (unique, 0x1000054a, 8), (const, 0x4, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x549194 | 187 |
| expr_375 | ExprNode | (unique, 0x10000dff, 8) (unique, 0x100004ca, 8), (const, 0x0, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x549194 | 188 |
| expr_377 | ExprNode | (unique, 0x10000e3f, 8) (unique, 0x10000dff, 8), (const, 0x0, 8) | — | — |
| stmt_378 | StmtNode | store | 0x549198 | 189 |
| expr_379 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x549198 | 190 |
| expr_381 | ExprNode | (unique, 0x10000562, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x549198 | 191 |
| expr_383 | ExprNode | (unique, 0x10000572, 8) (unique, 0x10000562, 8), (const, 0x0, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x549198 | 192 |
| expr_385 | ExprNode | (unique, 0x10000582, 8) (unique, 0x10000572, 8), (const, 0x0, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x549198 | 193 |
| expr_387 | ExprNode | (unique, 0x10000592, 8) (unique, 0x10000582, 8), (const, 0x8, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x549198 | 194 |
| expr_389 | ExprNode | (unique, 0x100005a2, 8) (unique, 0x10000592, 8), (const, 0x0, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x549198 | 195 |
| expr_391 | ExprNode | (unique, 0x100005b2, 8) (unique, 0x100005a2, 8), (const, 0x0, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x549198 | 196 |
| expr_393 | ExprNode | (unique, 0xc000, 8) (unique, 0x100005b2, 8), (const, 0x8, 8) | — | — |
| stmt_394 | StmtNode | load | 0x54919c | 197 |
| expr_395 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x54919c | 198 |
| expr_397 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x6ac, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x5491a4 | 199 |
| expr_399 | ExprNode | (unique, 0x2b00, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_400 | StmtNode | branch | 0x5491a4 | 200 |
| expr_401 | ExprNode | None (ram, 0x5491b0, 1), (unique, 0x2b00, 1) | — | — |
| stmt_402 | StmtNode | load | 0x5491a8 | 201 |
| expr_403 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x5491a8 | 202 |
| expr_405 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x38, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x5491ac | 203 |
| expr_407 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_408 | StmtNode | branch | 0x5491ac | 204 |
| expr_409 | ExprNode | None (ram, 0x549488, 1), (unique, 0x31600, 1) | — | — |
| stmt_410 | StmtNode | assignment | 0x5491b0 | 205 |
| expr_411 | ExprNode | (register, 0x40a8, 1) (const, 0x1, 1) | — | — |
| stmt_412 | StmtNode | assignment | 0x5491b4 | 206 |
| expr_413 | ExprNode | (register, 0x40a8, 1) (register, 0x40a8, 1), (register, 0x40a8, 1) | — | — |
| stmt_414 | StmtNode | load | 0x5491b8 | 207 |
| expr_415 | ExprNode | (unique, 0x10000f71, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x5491b8 | 208 |
| expr_417 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x48, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x5491b8 | 209 |
| expr_419 | ExprNode | (register, 0x4040, 8) (unique, 0x10000f71, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x5491c0 | 210 |
| expr_421 | ExprNode | (unique, 0x100005e2, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x5491c0 | 211 |
| expr_423 | ExprNode | (unique, 0x100005f2, 8) (unique, 0x100005e2, 8), (const, 0x0, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x5491c0 | 212 |
| expr_425 | ExprNode | (unique, 0x10000602, 8) (unique, 0x100005f2, 8), (const, 0x0, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x5491c0 | 213 |
| expr_427 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000602, 8), (const, 0x8, 8) | — | — |
| stmt_428 | StmtNode | load | 0x5491d0 | 214 |
| expr_429 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x5491d0 | 215 |
| expr_431 | ExprNode | (unique, 0x1000061a, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x5491d0 | 216 |
| expr_433 | ExprNode | (unique, 0x1000062a, 8) (unique, 0x1000061a, 8), (const, 0x0, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x5491d0 | 217 |
| expr_435 | ExprNode | (unique, 0x1000063a, 8) (unique, 0x1000062a, 8), (const, 0x0, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x5491d0 | 218 |
| expr_437 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000063a, 8), (const, 0x18, 8) | — | — |
| stmt_438 | StmtNode | store | 0x5491d4 | 219 |
| expr_439 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x5491d4 | 220 |
| expr_441 | ExprNode | (ram, 0xcdcaf8, 8) (register, 0x4040, 8), (const, 0x158, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x54907c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x54907c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 2 | 0x549084 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 3 | 0x549084 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x734, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x734, 8) | inferred |
| 4 | 0x549088 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x9, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x9, 4) | inferred |
| 5 | 0x54908c | if ((register, 0x108, 1)) goto (ram, 0x5490a8, 1) |  | (ram, 0x5490a8, 1), (register, 0x108, 1) | inferred |
| 6 | 0x549090 | *((unique, 0x10000f59, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000f59, 8), (const, 0x0, 4) | exact |
| 7 | 0x549090 | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0x3d, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0x3d, 4) | inferred |
| 8 | 0x549090 | (unique, 0x10000122, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x758, 8)) | (unique, 0x10000122, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x758, 8) | inferred |
| 9 | 0x549090 | (unique, 0x1000012a, 8) = ptrsub((unique, 0x10000122, 8), (const, 0x0, 8)) | (unique, 0x1000012a, 8) | (unique, 0x10000122, 8), (const, 0x0, 8) | inferred |
| 10 | 0x549090 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000012a, 8), (const, 0xe0, 8)) | (unique, 0xc000, 8) | (unique, 0x1000012a, 8), (const, 0xe0, 8) | inferred |
| 11 | 0x549090 | (unique, 0x10000f59, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000f59, 8) | (unique, 0xc000, 8) | inferred |
| 12 | 0x549094 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 13 | 0x549094 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 14 | 0x54909c | *((unique, 0x10000f61, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000f61, 8), (const, 0x0, 1) | exact |
| 15 | 0x54909c | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0x44, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0x44, 4) | inferred |
| 16 | 0x54909c | (unique, 0x1000014a, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x758, 8)) | (unique, 0x1000014a, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x758, 8) | inferred |
| 17 | 0x54909c | (unique, 0x10000152, 8) = ptrsub((unique, 0x1000014a, 8), (const, 0x0, 8)) | (unique, 0x10000152, 8) | (unique, 0x1000014a, 8), (const, 0x0, 8) | inferred |
| 18 | 0x54909c | (unique, 0x10000162, 8) = ptrsub((unique, 0x10000152, 8), (const, 0x0, 8)) | (unique, 0x10000162, 8) | (unique, 0x10000152, 8), (const, 0x0, 8) | inferred |
| 19 | 0x54909c | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000162, 8), (const, 0x50, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000162, 8), (const, 0x50, 8) | inferred |
| 20 | 0x54909c | (unique, 0x10000f61, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x10000f61, 8) | (unique, 0xbc00, 8) | inferred |
| 21 | 0x5490a0 | (ram, 0x330cf0, 8)((register, 0x4008, 8)) |  | (ram, 0x330cf0, 8), (register, 0x4008, 8) | inferred |
| 22 | 0x5490a0 | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0x46, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0x46, 4) | inferred |
| 23 | 0x5490a4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 24 | 0x5490a4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 25 | 0x5490a8 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 26 | 0x5490a8 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 27 | 0x5490a8 | (ram, 0xcdcaf8, 8) = phi((ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8) | inferred |
| 28 | 0x5490a8 | (unique, 0x10000182, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000182, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 29 | 0x5490a8 | (unique, 0x10000192, 8) = ptrsub((unique, 0x10000182, 8), (const, 0x0, 8)) | (unique, 0x10000192, 8) | (unique, 0x10000182, 8), (const, 0x0, 8) | inferred |
| 30 | 0x5490a8 | (unique, 0x100001a2, 8) = ptrsub((unique, 0x10000192, 8), (const, 0x0, 8)) | (unique, 0x100001a2, 8) | (unique, 0x10000192, 8), (const, 0x0, 8) | inferred |
| 31 | 0x5490a8 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001a2, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100001a2, 8), (const, 0x18, 8) | inferred |
| 32 | 0x5490ac | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 33 | 0x5490ac | (unique, 0x100001ba, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100001ba, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 34 | 0x5490ac | (unique, 0x100001ca, 8) = ptrsub((unique, 0x100001ba, 8), (const, 0x0, 8)) | (unique, 0x100001ca, 8) | (unique, 0x100001ba, 8), (const, 0x0, 8) | inferred |
| 35 | 0x5490ac | (unique, 0x100001da, 8) = ptrsub((unique, 0x100001ca, 8), (const, 0x0, 8)) | (unique, 0x100001da, 8) | (unique, 0x100001ca, 8), (const, 0x0, 8) | inferred |
| 36 | 0x5490ac | (unique, 0xc200, 8) = ptrsub((unique, 0x100001da, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100001da, 8), (const, 0x18, 8) | inferred |
| 37 | 0x5490b0 | (register, 0x5100, 4) = *((const, 0x1b1, 4)) | (register, 0x5100, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 38 | 0x5490b0 | (unique, 0xc000, 8) = ptrsub((register, 0x4050, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4050, 8), (const, 0x28, 8) | inferred |
| 39 | 0x5490b4 | (unique, 0x31600, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 40 | 0x5490b4 | if ((unique, 0x31600, 1)) goto (ram, 0x5490f4, 1) |  | (ram, 0x5490f4, 1), (unique, 0x31600, 1) | inferred |
| 41 | 0x5490b8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 42 | 0x5490b8 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 43 | 0x5490b8 | (unique, 0xef00, 8) = ptrsub((register, 0x4048, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4048, 8), (const, 0x10, 8) | inferred |
| 44 | 0x5490b8 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4048, 8), (const, 0x14, 8)) | (unique, 0x1a2300, 8) | (register, 0x4048, 8), (const, 0x14, 8) | inferred |
| 45 | 0x5490bc | (register, 0x5000, 4) = float_neg((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 46 | 0x5490c0 | (register, 0x5000, 4) = (ram, 0x31c930, 8)((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (ram, 0x31c930, 8), (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 47 | 0x5490c0 | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0x67, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0x67, 4) | inferred |
| 48 | 0x5490d4 | (register, 0x5000, 4) = float_add((unique, 0x10000dea, 4), (const, 0x40490fdb, 4)) | (register, 0x5000, 4) | (unique, 0x10000dea, 4), (const, 0x40490fdb, 4) | inferred |
| 49 | 0x5490d8 | (register, 0x5000, 4) = (ram, 0x321c80, 8)((register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0x321c80, 8), (register, 0x5000, 4) | inferred |
| 50 | 0x5490d8 | (ram, 0xcdcaf8, 8) = indirect((unique, 0x10000def, 8), (const, 0x84, 4)) | (ram, 0xcdcaf8, 8) | (unique, 0x10000def, 8), (const, 0x84, 4) | inferred |
| 51 | 0x5490dc | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 52 | 0x5490dc | (register, 0x5000, 4) = phi((unique, 0x10000dea, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (unique, 0x10000dea, 4), (register, 0x5000, 4) | inferred |
| 53 | 0x5490dc | (ram, 0xcdcaf8, 8) = phi((unique, 0x10000def, 8), (ram, 0xcdcaf8, 8)) | (ram, 0xcdcaf8, 8) | (unique, 0x10000def, 8), (ram, 0xcdcaf8, 8) | inferred |
| 54 | 0x5490dc | (unique, 0x1000020a, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000020a, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 55 | 0x5490dc | (unique, 0x1000021a, 8) = ptrsub((unique, 0x1000020a, 8), (const, 0x0, 8)) | (unique, 0x1000021a, 8) | (unique, 0x1000020a, 8), (const, 0x0, 8) | inferred |
| 56 | 0x5490dc | (unique, 0x1000022a, 8) = ptrsub((unique, 0x1000021a, 8), (const, 0x0, 8)) | (unique, 0x1000022a, 8) | (unique, 0x1000021a, 8), (const, 0x0, 8) | inferred |
| 57 | 0x5490dc | (unique, 0xc200, 8) = ptrsub((unique, 0x1000022a, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000022a, 8), (const, 0x18, 8) | inferred |
| 58 | 0x5490e0 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 59 | 0x5490e0 | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0x88, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0x88, 4) | inferred |
| 60 | 0x5490e0 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x6c8, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x6c8, 8) | inferred |
| 61 | 0x5490e4 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 62 | 0x5490e4 | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0x8a, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0x8a, 4) | inferred |
| 63 | 0x5490e4 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x6c4, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x6c4, 8) | inferred |
| 64 | 0x5490e8 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 65 | 0x5490e8 | if ((unique, 0x31600, 1)) goto (ram, 0x549104, 1) |  | (ram, 0x549104, 1), (unique, 0x31600, 1) | inferred |
| 66 | 0x5490ec | (ram, 0x328890, 8)((register, 0x4000, 8), (register, 0x5000, 4)) |  | (ram, 0x328890, 8), (register, 0x4000, 8), (register, 0x5000, 4) | inferred |
| 67 | 0x5490ec | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0x8e, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0x8e, 4) | inferred |
| 68 | 0x5490f0 | branch((ram, 0x549108, 1)) |  | (ram, 0x549108, 1) | inferred |
| 69 | 0x5490f4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 70 | 0x5490f4 | (unique, 0x10000252, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000252, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 71 | 0x5490f4 | (unique, 0x10000262, 8) = ptrsub((unique, 0x10000252, 8), (const, 0x0, 8)) | (unique, 0x10000262, 8) | (unique, 0x10000252, 8), (const, 0x0, 8) | inferred |
| 72 | 0x5490f4 | (unique, 0x10000272, 8) = ptrsub((unique, 0x10000262, 8), (const, 0x0, 8)) | (unique, 0x10000272, 8) | (unique, 0x10000262, 8), (const, 0x0, 8) | inferred |
| 73 | 0x5490f4 | (unique, 0x10000282, 8) = ptrsub((unique, 0x10000272, 8), (const, 0x8, 8)) | (unique, 0x10000282, 8) | (unique, 0x10000272, 8), (const, 0x8, 8) | inferred |
| 74 | 0x5490f4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000282, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x10000282, 8), (const, 0xc, 8) | inferred |
| 75 | 0x5490f8 | (unique, 0x10000dee, 1) = float_less((register, 0x5100, 4), (const, 0x0, 4)) | (unique, 0x10000dee, 1) | (register, 0x5100, 4), (const, 0x0, 4) | inferred |
| 76 | 0x5490fc | if ((unique, 0x10000dee, 1)) goto (ram, 0x5490cc, 1) |  | (ram, 0x5490cc, 1), (unique, 0x10000dee, 1) | inferred |
| 77 | 0x5490fc | (unique, 0x10000dea, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x10000dea, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 78 | 0x5490fc | (unique, 0x10000def, 8) = phi((ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)) | (unique, 0x10000def, 8) | (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8) | inferred |
| 79 | 0x549104 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 80 | 0x549104 | (unique, 0x1000029a, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000029a, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 81 | 0x549104 | (unique, 0x100002aa, 8) = ptrsub((unique, 0x1000029a, 8), (const, 0x0, 8)) | (unique, 0x100002aa, 8) | (unique, 0x1000029a, 8), (const, 0x0, 8) | inferred |
| 82 | 0x549104 | (unique, 0x100002ba, 8) = ptrsub((unique, 0x100002aa, 8), (const, 0x0, 8)) | (unique, 0x100002ba, 8) | (unique, 0x100002aa, 8), (const, 0x0, 8) | inferred |
| 83 | 0x549104 | (unique, 0x100002ca, 8) = ptrsub((unique, 0x100002ba, 8), (const, 0x8, 8)) | (unique, 0x100002ca, 8) | (unique, 0x100002ba, 8), (const, 0x8, 8) | inferred |
| 84 | 0x549104 | (unique, 0xc000, 8) = ptrsub((unique, 0x100002ca, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x100002ca, 8), (const, 0xc, 8) | inferred |
| 85 | 0x549108 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 86 | 0x549108 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 87 | 0x54910c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 88 | 0x54910c | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x734, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x734, 8) | inferred |
| 89 | 0x549110 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x9, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x9, 4) | inferred |
| 90 | 0x549114 | if ((register, 0x108, 1)) goto (ram, 0x54919c, 1) |  | (ram, 0x54919c, 1), (register, 0x108, 1) | inferred |
| 91 | 0x549118 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 92 | 0x549118 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x41, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x41, 8) | inferred |
| 93 | 0x54911c | (unique, 0x30c00, 1) = int_equal((unique, 0x100000f6, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100000f6, 1), (const, 0x0, 1) | inferred |
| 94 | 0x54911c | if ((unique, 0x30c00, 1)) goto (ram, 0x54919c, 1) |  | (ram, 0x54919c, 1), (unique, 0x30c00, 1) | inferred |
| 95 | 0x54911c | (unique, 0x100000f6, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x100000f6, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 96 | 0x549120 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 97 | 0x549120 | (unique, 0x100002fa, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100002fa, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 98 | 0x549120 | (unique, 0x1000030a, 8) = ptrsub((unique, 0x100002fa, 8), (const, 0x0, 8)) | (unique, 0x1000030a, 8) | (unique, 0x100002fa, 8), (const, 0x0, 8) | inferred |
| 99 | 0x549120 | (unique, 0x1000031a, 8) = ptrsub((unique, 0x1000030a, 8), (const, 0x0, 8)) | (unique, 0x1000031a, 8) | (unique, 0x1000030a, 8), (const, 0x0, 8) | inferred |
| 100 | 0x549120 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000031a, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000031a, 8), (const, 0x18, 8) | inferred |
| 101 | 0x549124 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 102 | 0x549124 | (unique, 0x10000332, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000332, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 103 | 0x549124 | (unique, 0x10000342, 8) = ptrsub((unique, 0x10000332, 8), (const, 0x0, 8)) | (unique, 0x10000342, 8) | (unique, 0x10000332, 8), (const, 0x0, 8) | inferred |
| 104 | 0x549124 | (unique, 0x10000352, 8) = ptrsub((unique, 0x10000342, 8), (const, 0x0, 8)) | (unique, 0x10000352, 8) | (unique, 0x10000342, 8), (const, 0x0, 8) | inferred |
| 105 | 0x549124 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000352, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000352, 8), (const, 0x18, 8) | inferred |
| 106 | 0x549130 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 107 | 0x549130 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 108 | 0x549130 | (unique, 0xef00, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 109 | 0x549130 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4040, 8), (const, 0x14, 8)) | (unique, 0x1a2300, 8) | (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 110 | 0x549134 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 111 | 0x549134 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 112 | 0x549134 | (unique, 0xef00, 8) = ptrsub((register, 0x4048, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4048, 8), (const, 0x10, 8) | inferred |
| 113 | 0x549134 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4048, 8), (const, 0x14, 8)) | (unique, 0x1a2300, 8) | (register, 0x4048, 8), (const, 0x14, 8) | inferred |
| 114 | 0x549138 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 115 | 0x549138 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 116 | 0x54913c | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 117 | 0x54913c | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0x18, 8) | inferred |
| 118 | 0x549140 | (unique, 0x1000039a, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000039a, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 119 | 0x549140 | (unique, 0x100003aa, 8) = ptrsub((unique, 0x1000039a, 8), (const, 0x0, 8)) | (unique, 0x100003aa, 8) | (unique, 0x1000039a, 8), (const, 0x0, 8) | inferred |
| 120 | 0x549140 | (unique, 0x100003ba, 8) = ptrsub((unique, 0x100003aa, 8), (const, 0x0, 8)) | (unique, 0x100003ba, 8) | (unique, 0x100003aa, 8), (const, 0x0, 8) | inferred |
| 121 | 0x549140 | (unique, 0x23700, 8) = ptrsub((unique, 0x100003ba, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100003ba, 8), (const, 0x8, 8) | inferred |
| 122 | 0x549144 | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 123 | 0x549148 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 124 | 0x54914c | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (register, 0x5080, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5080, 4) | inferred |
| 125 | 0x549150 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 126 | 0x549150 | (unique, 0x3b500, 8) = phi((unique, 0x10000f49, 8), (unique, 0x10000f51, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000f49, 8), (unique, 0x10000f51, 8) | inferred |
| 127 | 0x549150 | (unique, 0x10000f49, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000f49, 8) | (unique, 0x23700, 8) | inferred |
| 128 | 0x549150 | (unique, 0x10000f51, 8) = copy((unique, 0x10000f69, 8)) | (unique, 0x10000f51, 8) | (unique, 0x10000f69, 8) | inferred |
| 129 | 0x549150 | (unique, 0x10000f69, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000f69, 8) | (unique, 0x23700, 8) | inferred |
| 130 | 0x549154 | (unique, 0x176400, 4) = float_mult((register, 0x5060, 4), (register, 0x5020, 4)) | (unique, 0x176400, 4) | (register, 0x5060, 4), (register, 0x5020, 4) | inferred |
| 131 | 0x549154 | (register, 0x5020, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 132 | 0x549158 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x10000e37, 8) | exact |
| 133 | 0x549158 | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 134 | 0x549158 | (unique, 0x100003da, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100003da, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 135 | 0x549158 | (unique, 0x100003e2, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100003e2, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 136 | 0x549158 | (unique, 0x100003f2, 8) = ptrsub((unique, 0x100003e2, 8), (const, 0x0, 8)) | (unique, 0x100003f2, 8) | (unique, 0x100003e2, 8), (const, 0x0, 8) | inferred |
| 137 | 0x549158 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100003f2, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100003f2, 8), (const, 0x4, 8) | inferred |
| 138 | 0x549158 | (unique, 0x10000df7, 8) = ptrsub((unique, 0x100003da, 8), (const, 0x0, 8)) | (unique, 0x10000df7, 8) | (unique, 0x100003da, 8), (const, 0x0, 8) | inferred |
| 139 | 0x549158 | (unique, 0x10000e37, 8) = ptrsub((unique, 0x10000df7, 8), (const, 0x0, 8)) | (unique, 0x10000e37, 8) | (unique, 0x10000df7, 8), (const, 0x0, 8) | inferred |
| 140 | 0x54915c | (unique, 0x176400, 4) = float_mult((register, 0x50c0, 4), (register, 0x50a0, 4)) | (unique, 0x176400, 4) | (register, 0x50c0, 4), (register, 0x50a0, 4) | inferred |
| 141 | 0x54915c | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 142 | 0x549160 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 143 | 0x549160 | (unique, 0x1000040a, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000040a, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 144 | 0x549160 | (unique, 0x1000041a, 8) = ptrsub((unique, 0x1000040a, 8), (const, 0x0, 8)) | (unique, 0x1000041a, 8) | (unique, 0x1000040a, 8), (const, 0x0, 8) | inferred |
| 145 | 0x549160 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000041a, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000041a, 8), (const, 0x8, 8) | inferred |
| 146 | 0x549164 | (register, 0x5020, 4) = float_abs((register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4) | inferred |
| 147 | 0x549168 | (unique, 0x190f00, 4) = float_mult((register, 0x5020, 4), (const, 0x3f4ccccd, 4)) | (unique, 0x190f00, 4) | (register, 0x5020, 4), (const, 0x3f4ccccd, 4) | inferred |
| 148 | 0x549168 | (register, 0x5000, 4) = float_sub((const, 0x3f4ccccd, 4), (unique, 0x190f00, 4)) | (register, 0x5000, 4) | (const, 0x3f4ccccd, 4), (unique, 0x190f00, 4) | inferred |
| 149 | 0x54916c | (unique, 0x190f00, 4) = float_mult((register, 0x5000, 4), (register, 0x5060, 4)) | (unique, 0x190f00, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 150 | 0x54916c | (register, 0x5040, 4) = float_sub((register, 0x5040, 4), (unique, 0x190f00, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (unique, 0x190f00, 4) | inferred |
| 151 | 0x549170 | (unique, 0x190f00, 4) = float_mult((register, 0x5000, 4), (register, 0x5080, 4)) | (unique, 0x190f00, 4) | (register, 0x5000, 4), (register, 0x5080, 4) | inferred |
| 152 | 0x549170 | (register, 0x5020, 4) = float_sub((register, 0x50e0, 4), (unique, 0x190f00, 4)) | (register, 0x5020, 4) | (register, 0x50e0, 4), (unique, 0x190f00, 4) | inferred |
| 153 | 0x549174 | (unique, 0x190f00, 4) = float_mult((register, 0x5000, 4), (register, 0x50c0, 4)) | (unique, 0x190f00, 4) | (register, 0x5000, 4), (register, 0x50c0, 4) | inferred |
| 154 | 0x549174 | (register, 0x5000, 4) = float_sub((register, 0x50a0, 4), (unique, 0x190f00, 4)) | (register, 0x5000, 4) | (register, 0x50a0, 4), (unique, 0x190f00, 4) | inferred |
| 155 | 0x549178 | (unique, 0x31600, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 156 | 0x549178 | if ((unique, 0x31600, 1)) goto (ram, 0x549194, 1) |  | (ram, 0x549194, 1), (unique, 0x31600, 1) | inferred |
| 157 | 0x54917c | *((unique, 0x23700, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0x23700, 8), (register, 0x5040, 4) | exact |
| 158 | 0x549180 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 159 | 0x549180 | (unique, 0x1000043a, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000043a, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 160 | 0x549180 | (unique, 0x1000044a, 8) = ptrsub((unique, 0x1000043a, 8), (const, 0x0, 8)) | (unique, 0x1000044a, 8) | (unique, 0x1000043a, 8), (const, 0x0, 8) | inferred |
| 161 | 0x549180 | (unique, 0x1000045a, 8) = ptrsub((unique, 0x1000044a, 8), (const, 0x0, 8)) | (unique, 0x1000045a, 8) | (unique, 0x1000044a, 8), (const, 0x0, 8) | inferred |
| 162 | 0x549180 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000045a, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000045a, 8), (const, 0x18, 8) | inferred |
| 163 | 0x549184 | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 164 | 0x549184 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x34, 8) | inferred |
| 165 | 0x549188 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 166 | 0x549188 | (unique, 0x1000047a, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000047a, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 167 | 0x549188 | (unique, 0x1000048a, 8) = ptrsub((unique, 0x1000047a, 8), (const, 0x0, 8)) | (unique, 0x1000048a, 8) | (unique, 0x1000047a, 8), (const, 0x0, 8) | inferred |
| 168 | 0x549188 | (unique, 0x1000049a, 8) = ptrsub((unique, 0x1000048a, 8), (const, 0x0, 8)) | (unique, 0x1000049a, 8) | (unique, 0x1000048a, 8), (const, 0x0, 8) | inferred |
| 169 | 0x549188 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000049a, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000049a, 8), (const, 0x18, 8) | inferred |
| 170 | 0x54918c | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 171 | 0x54918c | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x38, 8) | inferred |
| 172 | 0x549190 | branch((ram, 0x54919c, 1)) |  | (ram, 0x54919c, 1) | inferred |
| 173 | 0x549194 | *((unique, 0x10000e3f, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0x10000e3f, 8), (register, 0x5040, 4) | exact |
| 174 | 0x549194 | *((unique, 0x282500, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | exact |
| 175 | 0x549194 | (unique, 0x100004ba, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100004ba, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 176 | 0x549194 | (unique, 0x100004ca, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100004ca, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 177 | 0x549194 | (unique, 0x100004d2, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100004d2, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 178 | 0x549194 | (unique, 0x100004e2, 8) = ptrsub((unique, 0x100004ba, 8), (const, 0x0, 8)) | (unique, 0x100004e2, 8) | (unique, 0x100004ba, 8), (const, 0x0, 8) | inferred |
| 179 | 0x549194 | (unique, 0x100004f2, 8) = ptrsub((unique, 0x100004d2, 8), (const, 0x0, 8)) | (unique, 0x100004f2, 8) | (unique, 0x100004d2, 8), (const, 0x0, 8) | inferred |
| 180 | 0x549194 | (unique, 0x10000502, 8) = ptrsub((unique, 0x100004e2, 8), (const, 0x0, 8)) | (unique, 0x10000502, 8) | (unique, 0x100004e2, 8), (const, 0x0, 8) | inferred |
| 181 | 0x549194 | (unique, 0x10000512, 8) = ptrsub((unique, 0x100004f2, 8), (const, 0x0, 8)) | (unique, 0x10000512, 8) | (unique, 0x100004f2, 8), (const, 0x0, 8) | inferred |
| 182 | 0x549194 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000502, 8), (const, 0x8, 8)) | (unique, 0xef00, 8) | (unique, 0x10000502, 8), (const, 0x8, 8) | inferred |
| 183 | 0x549194 | (unique, 0x1000052a, 8) = ptrsub((unique, 0x10000512, 8), (const, 0x8, 8)) | (unique, 0x1000052a, 8) | (unique, 0x10000512, 8), (const, 0x8, 8) | inferred |
| 184 | 0x549194 | (unique, 0x1000053a, 8) = ptrsub((unique, 0x1000052a, 8), (const, 0x0, 8)) | (unique, 0x1000053a, 8) | (unique, 0x1000052a, 8), (const, 0x0, 8) | inferred |
| 185 | 0x549194 | (unique, 0x1000054a, 8) = ptrsub((unique, 0x1000053a, 8), (const, 0x0, 8)) | (unique, 0x1000054a, 8) | (unique, 0x1000053a, 8), (const, 0x0, 8) | inferred |
| 186 | 0x549194 | (unique, 0x282500, 8) = ptrsub((unique, 0x1000054a, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x1000054a, 8), (const, 0x4, 8) | inferred |
| 187 | 0x549194 | (unique, 0x10000dff, 8) = ptrsub((unique, 0x100004ca, 8), (const, 0x0, 8)) | (unique, 0x10000dff, 8) | (unique, 0x100004ca, 8), (const, 0x0, 8) | inferred |
| 188 | 0x549194 | (unique, 0x10000e3f, 8) = ptrsub((unique, 0x10000dff, 8), (const, 0x0, 8)) | (unique, 0x10000e3f, 8) | (unique, 0x10000dff, 8), (const, 0x0, 8) | inferred |
| 189 | 0x549198 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 190 | 0x549198 | (unique, 0x10000562, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000562, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 191 | 0x549198 | (unique, 0x10000572, 8) = ptrsub((unique, 0x10000562, 8), (const, 0x0, 8)) | (unique, 0x10000572, 8) | (unique, 0x10000562, 8), (const, 0x0, 8) | inferred |
| 192 | 0x549198 | (unique, 0x10000582, 8) = ptrsub((unique, 0x10000572, 8), (const, 0x0, 8)) | (unique, 0x10000582, 8) | (unique, 0x10000572, 8), (const, 0x0, 8) | inferred |
| 193 | 0x549198 | (unique, 0x10000592, 8) = ptrsub((unique, 0x10000582, 8), (const, 0x8, 8)) | (unique, 0x10000592, 8) | (unique, 0x10000582, 8), (const, 0x8, 8) | inferred |
| 194 | 0x549198 | (unique, 0x100005a2, 8) = ptrsub((unique, 0x10000592, 8), (const, 0x0, 8)) | (unique, 0x100005a2, 8) | (unique, 0x10000592, 8), (const, 0x0, 8) | inferred |
| 195 | 0x549198 | (unique, 0x100005b2, 8) = ptrsub((unique, 0x100005a2, 8), (const, 0x0, 8)) | (unique, 0x100005b2, 8) | (unique, 0x100005a2, 8), (const, 0x0, 8) | inferred |
| 196 | 0x549198 | (unique, 0xc000, 8) = ptrsub((unique, 0x100005b2, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100005b2, 8), (const, 0x8, 8) | inferred |
| 197 | 0x54919c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 198 | 0x54919c | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x6ac, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x6ac, 8) | inferred |
| 199 | 0x5491a4 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x0, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 200 | 0x5491a4 | if ((unique, 0x2b00, 1)) goto (ram, 0x5491b0, 1) |  | (ram, 0x5491b0, 1), (unique, 0x2b00, 1) | inferred |
| 201 | 0x5491a8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 202 | 0x5491a8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 203 | 0x5491ac | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 204 | 0x5491ac | if ((unique, 0x31600, 1)) goto (ram, 0x549488, 1) |  | (ram, 0x549488, 1), (unique, 0x31600, 1) | inferred |
| 205 | 0x5491b0 | (register, 0x40a8, 1) = copy((const, 0x1, 1)) | (register, 0x40a8, 1) | (const, 0x1, 1) | inferred |
| 206 | 0x5491b4 | (register, 0x40a8, 1) = phi((register, 0x40a8, 1), (register, 0x40a8, 1)) | (register, 0x40a8, 1) | (register, 0x40a8, 1), (register, 0x40a8, 1) | inferred |
| 207 | 0x5491b8 | (unique, 0x10000f71, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000f71, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 208 | 0x5491b8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 209 | 0x5491b8 | (register, 0x4040, 8) = cast((unique, 0x10000f71, 8)) | (register, 0x4040, 8) | (unique, 0x10000f71, 8) | inferred |
| 210 | 0x5491c0 | (unique, 0x100005e2, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100005e2, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 211 | 0x5491c0 | (unique, 0x100005f2, 8) = ptrsub((unique, 0x100005e2, 8), (const, 0x0, 8)) | (unique, 0x100005f2, 8) | (unique, 0x100005e2, 8), (const, 0x0, 8) | inferred |
| 212 | 0x5491c0 | (unique, 0x10000602, 8) = ptrsub((unique, 0x100005f2, 8), (const, 0x0, 8)) | (unique, 0x10000602, 8) | (unique, 0x100005f2, 8), (const, 0x0, 8) | inferred |
| 213 | 0x5491c0 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000602, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000602, 8), (const, 0x8, 8) | inferred |
| 214 | 0x5491d0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 215 | 0x5491d0 | (unique, 0x1000061a, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000061a, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 216 | 0x5491d0 | (unique, 0x1000062a, 8) = ptrsub((unique, 0x1000061a, 8), (const, 0x0, 8)) | (unique, 0x1000062a, 8) | (unique, 0x1000061a, 8), (const, 0x0, 8) | inferred |
| 217 | 0x5491d0 | (unique, 0x1000063a, 8) = ptrsub((unique, 0x1000062a, 8), (const, 0x0, 8)) | (unique, 0x1000063a, 8) | (unique, 0x1000062a, 8), (const, 0x0, 8) | inferred |
| 218 | 0x5491d0 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000063a, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000063a, 8), (const, 0x18, 8) | inferred |
| 219 | 0x5491d4 | *((unique, 0xc200, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4040, 8) | exact |
| 220 | 0x5491d4 | (ram, 0xcdcaf8, 8) = indirect((register, 0x4040, 8), (const, 0x158, 4)) | (ram, 0xcdcaf8, 8) | (register, 0x4040, 8), (const, 0x158, 4) | inferred |
| 221 | 0x5491d4 | (unique, 0x10000652, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000652, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 222 | 0x5491d4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000652, 8), (const, 0x180, 8)) | (unique, 0xc200, 8) | (unique, 0x10000652, 8), (const, 0x180, 8) | inferred |
| 223 | 0x5491d8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000e77, 8) | exact |
| 224 | 0x5491d8 | (unique, 0x1000066a, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000066a, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 225 | 0x5491d8 | (unique, 0x10000e07, 8) = ptrsub((unique, 0x1000066a, 8), (const, 0x0, 8)) | (unique, 0x10000e07, 8) | (unique, 0x1000066a, 8), (const, 0x0, 8) | inferred |
| 226 | 0x5491d8 | (unique, 0x10000e47, 8) = ptrsub((unique, 0x10000e07, 8), (const, 0x0, 8)) | (unique, 0x10000e47, 8) | (unique, 0x10000e07, 8), (const, 0x0, 8) | inferred |
| 227 | 0x5491d8 | (unique, 0x10000e77, 8) = ptrsub((unique, 0x10000e47, 8), (const, 0x0, 8)) | (unique, 0x10000e77, 8) | (unique, 0x10000e47, 8), (const, 0x0, 8) | inferred |
| 228 | 0x5491dc | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 229 | 0x5491e0 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 230 | 0x5491e4 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 231 | 0x5491e4 | (unique, 0x3b500, 8) = phi((unique, 0x10000f39, 8), (unique, 0x10000f41, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000f39, 8), (unique, 0x10000f41, 8) | inferred |
| 232 | 0x5491e4 | (unique, 0x10000f39, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000f39, 8) | (unique, 0x23700, 8) | inferred |
| 233 | 0x5491e4 | (unique, 0x10000f41, 8) = copy((unique, 0x10000f79, 8)) | (unique, 0x10000f41, 8) | (unique, 0x10000f79, 8) | inferred |
| 234 | 0x5491e4 | (unique, 0x10000f79, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000f79, 8) | (unique, 0x23700, 8) | inferred |
| 235 | 0x5491e8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 236 | 0x5491e8 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0xe, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0xe, 8), (const, 0x8, 8) | inferred |
| 237 | 0x5491ec | (unique, 0x47c00, 4) = *((const, 0x1b1, 4)) | (unique, 0x47c00, 4) | (const, 0x1b1, 4), (unique, 0x10000e4f, 8) | exact |
| 238 | 0x5491ec | (unique, 0x48000, 4) = *((const, 0x1b1, 4)) | (unique, 0x48000, 4) | (const, 0x1b1, 4), (unique, 0x47f00, 8) | exact |
| 239 | 0x5491ec | (unique, 0x1000067a, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000067a, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 240 | 0x5491ec | (unique, 0x10000682, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000682, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 241 | 0x5491ec | (unique, 0x10000692, 8) = ptrsub((unique, 0x10000682, 8), (const, 0x0, 8)) | (unique, 0x10000692, 8) | (unique, 0x10000682, 8), (const, 0x0, 8) | inferred |
| 242 | 0x5491ec | (unique, 0x47f00, 8) = ptrsub((unique, 0x10000692, 8), (const, 0x4, 8)) | (unique, 0x47f00, 8) | (unique, 0x10000692, 8), (const, 0x4, 8) | inferred |
| 243 | 0x5491ec | (unique, 0x10000e0f, 8) = ptrsub((unique, 0x1000067a, 8), (const, 0x0, 8)) | (unique, 0x10000e0f, 8) | (unique, 0x1000067a, 8), (const, 0x0, 8) | inferred |
| 244 | 0x5491ec | (unique, 0x10000e4f, 8) = ptrsub((unique, 0x10000e0f, 8), (const, 0x0, 8)) | (unique, 0x10000e4f, 8) | (unique, 0x10000e0f, 8), (const, 0x0, 8) | inferred |
| 245 | 0x5491f0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 246 | 0x5491f0 | (unique, 0x100006aa, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100006aa, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 247 | 0x5491f0 | (unique, 0x100006ba, 8) = ptrsub((unique, 0x100006aa, 8), (const, 0x0, 8)) | (unique, 0x100006ba, 8) | (unique, 0x100006aa, 8), (const, 0x0, 8) | inferred |
| 248 | 0x5491f0 | (unique, 0xc000, 8) = ptrsub((unique, 0x100006ba, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100006ba, 8), (const, 0x8, 8) | inferred |
| 249 | 0x5491f4 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4008, 8), (const, 0x0, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 250 | 0x5491f4 | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0x17f, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0x17f, 4) | inferred |
| 251 | 0x5491f8 | (unique, 0x30a00, 4) = int_and((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 252 | 0x5491f8 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 253 | 0x5491f8 | if ((unique, 0x30c00, 1)) goto (ram, 0x5492ec, 1) |  | (ram, 0x5492ec, 1), (unique, 0x30c00, 1) | inferred |
| 254 | 0x5491fc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 255 | 0x5491fc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 256 | 0x549200 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 257 | 0x549200 | (unique, 0x100006da, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100006da, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 258 | 0x549200 | (unique, 0x100006ea, 8) = ptrsub((unique, 0x100006da, 8), (const, 0x0, 8)) | (unique, 0x100006ea, 8) | (unique, 0x100006da, 8), (const, 0x0, 8) | inferred |
| 259 | 0x549200 | (unique, 0x100006fa, 8) = ptrsub((unique, 0x100006ea, 8), (const, 0x0, 8)) | (unique, 0x100006fa, 8) | (unique, 0x100006ea, 8), (const, 0x0, 8) | inferred |
| 260 | 0x549200 | (unique, 0xc200, 8) = ptrsub((unique, 0x100006fa, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100006fa, 8), (const, 0x18, 8) | inferred |
| 261 | 0x54920c | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 262 | 0x54920c | (unique, 0x10000712, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000712, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 263 | 0x54920c | (unique, 0x10000722, 8) = ptrsub((unique, 0x10000712, 8), (const, 0x0, 8)) | (unique, 0x10000722, 8) | (unique, 0x10000712, 8), (const, 0x0, 8) | inferred |
| 264 | 0x54920c | (unique, 0x10000732, 8) = ptrsub((unique, 0x10000722, 8), (const, 0x0, 8)) | (unique, 0x10000732, 8) | (unique, 0x10000722, 8), (const, 0x0, 8) | inferred |
| 265 | 0x54920c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000732, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000732, 8), (const, 0x18, 8) | inferred |
| 266 | 0x549210 | (unique, 0x1000074a, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000074a, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 267 | 0x549210 | (unique, 0x1000075a, 8) = ptrsub((unique, 0x1000074a, 8), (const, 0x0, 8)) | (unique, 0x1000075a, 8) | (unique, 0x1000074a, 8), (const, 0x0, 8) | inferred |
| 268 | 0x549210 | (unique, 0x1000076a, 8) = ptrsub((unique, 0x1000075a, 8), (const, 0x0, 8)) | (unique, 0x1000076a, 8) | (unique, 0x1000075a, 8), (const, 0x0, 8) | inferred |
| 269 | 0x549210 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000076a, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000076a, 8), (const, 0x8, 8) | inferred |
| 270 | 0x549214 | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 271 | 0x54921c | (unique, 0x23700, 8) = ptrsub((register, 0x4050, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x30, 8) | inferred |
| 272 | 0x549220 | (register, 0x108, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 273 | 0x549224 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 274 | 0x549224 | (unique, 0x3b500, 8) = phi((unique, 0x10000f29, 8), (unique, 0x10000f31, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000f29, 8), (unique, 0x10000f31, 8) | inferred |
| 275 | 0x549224 | (unique, 0x10000f29, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000f29, 8) | (unique, 0x23700, 8) | inferred |
| 276 | 0x549224 | (unique, 0x10000f31, 8) = copy((unique, 0x10000f81, 8)) | (unique, 0x10000f31, 8) | (unique, 0x10000f81, 8) | inferred |
| 277 | 0x549224 | (unique, 0x10000f81, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000f81, 8) | (unique, 0x23700, 8) | inferred |
| 278 | 0x549228 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 279 | 0x54922c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 280 | 0x54922c | (unique, 0x3b500, 8) = phi((unique, 0x10000f19, 8), (unique, 0x10000f21, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000f19, 8), (unique, 0x10000f21, 8) | inferred |
| 281 | 0x54922c | (unique, 0x10000f19, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000f19, 8) | (unique, 0x23700, 8) | inferred |
| 282 | 0x54922c | (unique, 0x10000f21, 8) = copy((unique, 0x10000f89, 8)) | (unique, 0x10000f21, 8) | (unique, 0x10000f89, 8) | inferred |
| 283 | 0x54922c | (unique, 0x10000f89, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000f89, 8) | (unique, 0x23700, 8) | inferred |
| 284 | 0x549240 | (register, 0x4000, 1) = (ram, 0x31f9a0, 8)((unique, 0x10000f91, 8), (unique, 0x10000f99, 8), (const, 0x1, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x1, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1)) | (register, 0x4000, 1) | (ram, 0x31f9a0, 8), (unique, 0x10000f91, 8), (unique, 0x10000f99, 8... | inferred |
| 285 | 0x549240 | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0x1cb, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0x1cb, 4) | inferred |
| 286 | 0x549240 | (unique, 0x10000f91, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 4)) | (unique, 0x10000f91, 8) | (unique, 0x3b500, 8), (const, 0x0, 4) | inferred |
| 287 | 0x549240 | (unique, 0x10000f99, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 4)) | (unique, 0x10000f99, 8) | (unique, 0x3b500, 8), (const, 0x0, 4) | inferred |
| 288 | 0x549244 | if ((register, 0x4000, 1)) goto (ram, 0x5492ec, 1) |  | (ram, 0x5492ec, 1), (register, 0x4000, 1) | inferred |
| 289 | 0x549248 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 290 | 0x549248 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x42, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x42, 8) | inferred |
| 291 | 0x54924c | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x31, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x31, 1) | inferred |
| 292 | 0x549250 | if ((register, 0x108, 1)) goto (ram, 0x54941c, 1) |  | (ram, 0x54941c, 1), (register, 0x108, 1) | inferred |
| 293 | 0x549254 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 294 | 0x549254 | (unique, 0x1000079a, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000079a, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 295 | 0x549254 | (unique, 0x100007aa, 8) = ptrsub((unique, 0x1000079a, 8), (const, 0x0, 8)) | (unique, 0x100007aa, 8) | (unique, 0x1000079a, 8), (const, 0x0, 8) | inferred |
| 296 | 0x549254 | (unique, 0x100007ba, 8) = ptrsub((unique, 0x100007aa, 8), (const, 0x0, 8)) | (unique, 0x100007ba, 8) | (unique, 0x100007aa, 8), (const, 0x0, 8) | inferred |
| 297 | 0x549254 | (unique, 0xc200, 8) = ptrsub((unique, 0x100007ba, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100007ba, 8), (const, 0x18, 8) | inferred |
| 298 | 0x549264 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 299 | 0x549264 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x38, 8) | inferred |
| 300 | 0x549268 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x3f000000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3f000000, 4) | inferred |
| 301 | 0x54926c | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 302 | 0x54926c | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0x1f6, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0x1f6, 4) | inferred |
| 303 | 0x54926c | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x38, 8) | inferred |
| 304 | 0x549270 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000e7f, 8) | exact |
| 305 | 0x549270 | (unique, 0x100007e2, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100007e2, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 306 | 0x549270 | (unique, 0x10000e17, 8) = ptrsub((unique, 0x100007e2, 8), (const, 0x0, 8)) | (unique, 0x10000e17, 8) | (unique, 0x100007e2, 8), (const, 0x0, 8) | inferred |
| 307 | 0x549270 | (unique, 0x10000e57, 8) = ptrsub((unique, 0x10000e17, 8), (const, 0x0, 8)) | (unique, 0x10000e57, 8) | (unique, 0x10000e17, 8), (const, 0x0, 8) | inferred |
| 308 | 0x549270 | (unique, 0x10000e7f, 8) = ptrsub((unique, 0x10000e57, 8), (const, 0x0, 8)) | (unique, 0x10000e7f, 8) | (unique, 0x10000e57, 8), (const, 0x0, 8) | inferred |
| 309 | 0x549274 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 310 | 0x549274 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0xe, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0xe, 8), (const, 0x8, 8) | inferred |
| 311 | 0x549278 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4008, 8), (const, 0x0, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 312 | 0x549278 | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0x1fd, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0x1fd, 4) | inferred |
| 313 | 0x54927c | (unique, 0x30a00, 4) = int_and((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 314 | 0x54927c | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 315 | 0x54927c | if ((unique, 0x30c00, 1)) goto (ram, 0x5492cc, 1) |  | (ram, 0x5492cc, 1), (unique, 0x30c00, 1) | inferred |
| 316 | 0x549280 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 317 | 0x549280 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 318 | 0x549284 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 319 | 0x549284 | (unique, 0x100007f2, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100007f2, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 320 | 0x549284 | (unique, 0x10000802, 8) = ptrsub((unique, 0x100007f2, 8), (const, 0x0, 8)) | (unique, 0x10000802, 8) | (unique, 0x100007f2, 8), (const, 0x0, 8) | inferred |
| 321 | 0x549284 | (unique, 0x10000812, 8) = ptrsub((unique, 0x10000802, 8), (const, 0x0, 8)) | (unique, 0x10000812, 8) | (unique, 0x10000802, 8), (const, 0x0, 8) | inferred |
| 322 | 0x549284 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000812, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000812, 8), (const, 0x18, 8) | inferred |
| 323 | 0x549290 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 324 | 0x549290 | (unique, 0x1000082a, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000082a, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 325 | 0x549290 | (unique, 0x1000083a, 8) = ptrsub((unique, 0x1000082a, 8), (const, 0x0, 8)) | (unique, 0x1000083a, 8) | (unique, 0x1000082a, 8), (const, 0x0, 8) | inferred |
| 326 | 0x549290 | (unique, 0x1000084a, 8) = ptrsub((unique, 0x1000083a, 8), (const, 0x0, 8)) | (unique, 0x1000084a, 8) | (unique, 0x1000083a, 8), (const, 0x0, 8) | inferred |
| 327 | 0x549290 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000084a, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000084a, 8), (const, 0x18, 8) | inferred |
| 328 | 0x549294 | (unique, 0x10000862, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000862, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 329 | 0x549294 | (unique, 0x10000872, 8) = ptrsub((unique, 0x10000862, 8), (const, 0x0, 8)) | (unique, 0x10000872, 8) | (unique, 0x10000862, 8), (const, 0x0, 8) | inferred |
| 330 | 0x549294 | (unique, 0x10000882, 8) = ptrsub((unique, 0x10000872, 8), (const, 0x0, 8)) | (unique, 0x10000882, 8) | (unique, 0x10000872, 8), (const, 0x0, 8) | inferred |
| 331 | 0x549294 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000882, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000882, 8), (const, 0x8, 8) | inferred |
| 332 | 0x549298 | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 333 | 0x5492a0 | (unique, 0x23700, 8) = ptrsub((register, 0x4050, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x30, 8) | inferred |
| 334 | 0x5492a4 | (register, 0x108, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 335 | 0x5492a8 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 336 | 0x5492a8 | (unique, 0x3b500, 8) = phi((unique, 0x10000ec9, 8), (unique, 0x10000ed1, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000ec9, 8), (unique, 0x10000ed1, 8) | inferred |
| 337 | 0x5492a8 | (unique, 0x10000ec9, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000ec9, 8) | (unique, 0x23700, 8) | inferred |
| 338 | 0x5492a8 | (unique, 0x10000ed1, 8) = copy((unique, 0x10000fe9, 8)) | (unique, 0x10000ed1, 8) | (unique, 0x10000fe9, 8) | inferred |
| 339 | 0x5492a8 | (unique, 0x10000fe9, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000fe9, 8) | (unique, 0x23700, 8) | inferred |
| 340 | 0x5492ac | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 341 | 0x5492b0 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 342 | 0x5492b0 | (unique, 0x3b500, 8) = phi((unique, 0x10000eb9, 8), (unique, 0x10000ec1, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000eb9, 8), (unique, 0x10000ec1, 8) | inferred |
| 343 | 0x5492b0 | (unique, 0x10000eb9, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000eb9, 8) | (unique, 0x23700, 8) | inferred |
| 344 | 0x5492b0 | (unique, 0x10000ec1, 8) = copy((unique, 0x10000ff1, 8)) | (unique, 0x10000ec1, 8) | (unique, 0x10000ff1, 8) | inferred |
| 345 | 0x5492b0 | (unique, 0x10000ff1, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000ff1, 8) | (unique, 0x23700, 8) | inferred |
| 346 | 0x5492c4 | (register, 0x4000, 1) = (ram, 0x31f9a0, 8)((unique, 0x10000ff9, 8), (unique, 0x10001001, 8), (const, 0x1, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x1, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1)) | (register, 0x4000, 1) | (ram, 0x31f9a0, 8), (unique, 0x10000ff9, 8), (unique, 0x10001001, 8... | inferred |
| 347 | 0x5492c4 | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0x249, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0x249, 4) | inferred |
| 348 | 0x5492c4 | (unique, 0x10000ff9, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 4)) | (unique, 0x10000ff9, 8) | (unique, 0x3b500, 8), (const, 0x0, 4) | inferred |
| 349 | 0x5492c4 | (unique, 0x10001001, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 4)) | (unique, 0x10001001, 8) | (unique, 0x3b500, 8), (const, 0x0, 4) | inferred |
| 350 | 0x5492c8 | if ((register, 0x4000, 1)) goto (ram, 0x54941c, 1) |  | (ram, 0x54941c, 1), (register, 0x4000, 1) | inferred |
| 351 | 0x5492cc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 352 | 0x5492cc | (ram, 0xcdcaf8, 8) = phi((ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8) | inferred |
| 353 | 0x5492cc | (unique, 0x100008aa, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100008aa, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 354 | 0x5492cc | (unique, 0x100008ba, 8) = ptrsub((unique, 0x100008aa, 8), (const, 0x0, 8)) | (unique, 0x100008ba, 8) | (unique, 0x100008aa, 8), (const, 0x0, 8) | inferred |
| 355 | 0x5492cc | (unique, 0x100008ca, 8) = ptrsub((unique, 0x100008ba, 8), (const, 0x0, 8)) | (unique, 0x100008ca, 8) | (unique, 0x100008ba, 8), (const, 0x0, 8) | inferred |
| 356 | 0x5492cc | (unique, 0xc200, 8) = ptrsub((unique, 0x100008ca, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100008ca, 8), (const, 0x18, 8) | inferred |
| 357 | 0x5492d0 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 358 | 0x5492d0 | if ((unique, 0x31600, 1)) goto (ram, 0x549490, 1) |  | (ram, 0x549490, 1), (unique, 0x31600, 1) | inferred |
| 359 | 0x5492d4 | *((unique, 0xc000, 8)) = (unique, 0x47c00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x47c00, 4) | exact |
| 360 | 0x5492d4 | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0x254, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0x254, 4) | inferred |
| 361 | 0x5492d4 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 362 | 0x5492d8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 363 | 0x5492d8 | (unique, 0x100008ea, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100008ea, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 364 | 0x5492d8 | (unique, 0x100008fa, 8) = ptrsub((unique, 0x100008ea, 8), (const, 0x0, 8)) | (unique, 0x100008fa, 8) | (unique, 0x100008ea, 8), (const, 0x0, 8) | inferred |
| 365 | 0x5492d8 | (unique, 0x1000090a, 8) = ptrsub((unique, 0x100008fa, 8), (const, 0x0, 8)) | (unique, 0x1000090a, 8) | (unique, 0x100008fa, 8), (const, 0x0, 8) | inferred |
| 366 | 0x5492d8 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000090a, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000090a, 8), (const, 0x18, 8) | inferred |
| 367 | 0x5492dc | *((unique, 0xc000, 8)) = (unique, 0x48000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48000, 4) | exact |
| 368 | 0x5492dc | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0x258, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0x258, 4) | inferred |
| 369 | 0x5492dc | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x34, 8) | inferred |
| 370 | 0x5492e0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 371 | 0x5492e0 | (unique, 0x1000092a, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000092a, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 372 | 0x5492e0 | (unique, 0x1000093a, 8) = ptrsub((unique, 0x1000092a, 8), (const, 0x0, 8)) | (unique, 0x1000093a, 8) | (unique, 0x1000092a, 8), (const, 0x0, 8) | inferred |
| 373 | 0x5492e0 | (unique, 0x1000094a, 8) = ptrsub((unique, 0x1000093a, 8), (const, 0x0, 8)) | (unique, 0x1000094a, 8) | (unique, 0x1000093a, 8), (const, 0x0, 8) | inferred |
| 374 | 0x5492e0 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000094a, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000094a, 8), (const, 0x18, 8) | inferred |
| 375 | 0x5492e4 | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 376 | 0x5492e4 | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0x25c, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0x25c, 4) | inferred |
| 377 | 0x5492e4 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x38, 8) | inferred |
| 378 | 0x5492e8 | branch((ram, 0x54941c, 1)) |  | (ram, 0x54941c, 1) | inferred |
| 379 | 0x5492ec | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 380 | 0x5492ec | (ram, 0xcdcaf8, 8) = phi((ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8) | inferred |
| 381 | 0x5492ec | (unique, 0x1000096a, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000096a, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 382 | 0x5492ec | (unique, 0x1000097a, 8) = ptrsub((unique, 0x1000096a, 8), (const, 0x0, 8)) | (unique, 0x1000097a, 8) | (unique, 0x1000096a, 8), (const, 0x0, 8) | inferred |
| 383 | 0x5492ec | (unique, 0x1000098a, 8) = ptrsub((unique, 0x1000097a, 8), (const, 0x0, 8)) | (unique, 0x1000098a, 8) | (unique, 0x1000097a, 8), (const, 0x0, 8) | inferred |
| 384 | 0x5492ec | (unique, 0xc200, 8) = ptrsub((unique, 0x1000098a, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000098a, 8), (const, 0x18, 8) | inferred |
| 385 | 0x5492fc | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 386 | 0x5492fc | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x38, 8) | inferred |
| 387 | 0x549304 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x3f19999a, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3f19999a, 4) | inferred |
| 388 | 0x549308 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 389 | 0x549308 | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0x2e3, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0x2e3, 4) | inferred |
| 390 | 0x549308 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x38, 8) | inferred |
| 391 | 0x54930c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000e87, 8) | exact |
| 392 | 0x54930c | (unique, 0x100009b2, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100009b2, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 393 | 0x54930c | (unique, 0x10000e1f, 8) = ptrsub((unique, 0x100009b2, 8), (const, 0x0, 8)) | (unique, 0x10000e1f, 8) | (unique, 0x100009b2, 8), (const, 0x0, 8) | inferred |
| 394 | 0x54930c | (unique, 0x10000e5f, 8) = ptrsub((unique, 0x10000e1f, 8), (const, 0x0, 8)) | (unique, 0x10000e5f, 8) | (unique, 0x10000e1f, 8), (const, 0x0, 8) | inferred |
| 395 | 0x54930c | (unique, 0x10000e87, 8) = ptrsub((unique, 0x10000e5f, 8), (const, 0x0, 8)) | (unique, 0x10000e87, 8) | (unique, 0x10000e5f, 8), (const, 0x0, 8) | inferred |
| 396 | 0x549310 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 397 | 0x549310 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0xe, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0xe, 8), (const, 0x8, 8) | inferred |
| 398 | 0x549314 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4008, 8), (const, 0x0, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 399 | 0x549314 | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0x2ea, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0x2ea, 4) | inferred |
| 400 | 0x549318 | (unique, 0x30a00, 4) = int_and((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 401 | 0x549318 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 402 | 0x549318 | if ((unique, 0x30c00, 1)) goto (ram, 0x549368, 1) |  | (ram, 0x549368, 1), (unique, 0x30c00, 1) | inferred |
| 403 | 0x54931c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 404 | 0x54931c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 405 | 0x549320 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 406 | 0x549320 | (unique, 0x100009c2, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100009c2, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 407 | 0x549320 | (unique, 0x100009d2, 8) = ptrsub((unique, 0x100009c2, 8), (const, 0x0, 8)) | (unique, 0x100009d2, 8) | (unique, 0x100009c2, 8), (const, 0x0, 8) | inferred |
| 408 | 0x549320 | (unique, 0x100009e2, 8) = ptrsub((unique, 0x100009d2, 8), (const, 0x0, 8)) | (unique, 0x100009e2, 8) | (unique, 0x100009d2, 8), (const, 0x0, 8) | inferred |
| 409 | 0x549320 | (unique, 0xc200, 8) = ptrsub((unique, 0x100009e2, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100009e2, 8), (const, 0x18, 8) | inferred |
| 410 | 0x54932c | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 411 | 0x54932c | (unique, 0x100009fa, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100009fa, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 412 | 0x54932c | (unique, 0x10000a0a, 8) = ptrsub((unique, 0x100009fa, 8), (const, 0x0, 8)) | (unique, 0x10000a0a, 8) | (unique, 0x100009fa, 8), (const, 0x0, 8) | inferred |
| 413 | 0x54932c | (unique, 0x10000a1a, 8) = ptrsub((unique, 0x10000a0a, 8), (const, 0x0, 8)) | (unique, 0x10000a1a, 8) | (unique, 0x10000a0a, 8), (const, 0x0, 8) | inferred |
| 414 | 0x54932c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000a1a, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000a1a, 8), (const, 0x18, 8) | inferred |
| 415 | 0x549330 | (unique, 0x10000a32, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000a32, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 416 | 0x549330 | (unique, 0x10000a42, 8) = ptrsub((unique, 0x10000a32, 8), (const, 0x0, 8)) | (unique, 0x10000a42, 8) | (unique, 0x10000a32, 8), (const, 0x0, 8) | inferred |
| 417 | 0x549330 | (unique, 0x10000a52, 8) = ptrsub((unique, 0x10000a42, 8), (const, 0x0, 8)) | (unique, 0x10000a52, 8) | (unique, 0x10000a42, 8), (const, 0x0, 8) | inferred |
| 418 | 0x549330 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000a52, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000a52, 8), (const, 0x8, 8) | inferred |
| 419 | 0x549334 | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 420 | 0x54933c | (unique, 0x23700, 8) = ptrsub((register, 0x4050, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x30, 8) | inferred |
| 421 | 0x549340 | (register, 0x108, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 422 | 0x549344 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 423 | 0x549344 | (unique, 0x3b500, 8) = phi((unique, 0x10000f09, 8), (unique, 0x10000f11, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000f09, 8), (unique, 0x10000f11, 8) | inferred |
| 424 | 0x549344 | (unique, 0x10000f09, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000f09, 8) | (unique, 0x23700, 8) | inferred |
| 425 | 0x549344 | (unique, 0x10000f11, 8) = copy((unique, 0x10000fa1, 8)) | (unique, 0x10000f11, 8) | (unique, 0x10000fa1, 8) | inferred |
| 426 | 0x549344 | (unique, 0x10000fa1, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000fa1, 8) | (unique, 0x23700, 8) | inferred |
| 427 | 0x549348 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 428 | 0x54934c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 429 | 0x54934c | (unique, 0x3b500, 8) = phi((unique, 0x10000ef9, 8), (unique, 0x10000f01, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000ef9, 8), (unique, 0x10000f01, 8) | inferred |
| 430 | 0x54934c | (unique, 0x10000ef9, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000ef9, 8) | (unique, 0x23700, 8) | inferred |
| 431 | 0x54934c | (unique, 0x10000f01, 8) = copy((unique, 0x10000fa9, 8)) | (unique, 0x10000f01, 8) | (unique, 0x10000fa9, 8) | inferred |
| 432 | 0x54934c | (unique, 0x10000fa9, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000fa9, 8) | (unique, 0x23700, 8) | inferred |
| 433 | 0x549360 | (register, 0x4000, 1) = (ram, 0x31f9a0, 8)((unique, 0x10000fb1, 8), (unique, 0x10000fb9, 8), (const, 0x1, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x1, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1)) | (register, 0x4000, 1) | (ram, 0x31f9a0, 8), (unique, 0x10000fb1, 8), (unique, 0x10000fb9, 8... | inferred |
| 434 | 0x549360 | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0x336, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0x336, 4) | inferred |
| 435 | 0x549360 | (unique, 0x10000fb1, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 4)) | (unique, 0x10000fb1, 8) | (unique, 0x3b500, 8), (const, 0x0, 4) | inferred |
| 436 | 0x549360 | (unique, 0x10000fb9, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 4)) | (unique, 0x10000fb9, 8) | (unique, 0x3b500, 8), (const, 0x0, 4) | inferred |
| 437 | 0x549364 | if ((unique, 0x1000010d, 1)) goto (ram, 0x549414, 1) |  | (ram, 0x549414, 1), (unique, 0x1000010d, 1) | inferred |
| 438 | 0x549364 | (unique, 0x1000010d, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x1000010d, 1) | (register, 0x4000, 1) | inferred |
| 439 | 0x549368 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 440 | 0x549368 | (ram, 0xcdcaf8, 8) = phi((ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (ram, 0xcdcaf8, 8) | inferred |
| 441 | 0x549368 | (unique, 0x10000a7a, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000a7a, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 442 | 0x549368 | (unique, 0x10000a8a, 8) = ptrsub((unique, 0x10000a7a, 8), (const, 0x0, 8)) | (unique, 0x10000a8a, 8) | (unique, 0x10000a7a, 8), (const, 0x0, 8) | inferred |
| 443 | 0x549368 | (unique, 0x10000a9a, 8) = ptrsub((unique, 0x10000a8a, 8), (const, 0x0, 8)) | (unique, 0x10000a9a, 8) | (unique, 0x10000a8a, 8), (const, 0x0, 8) | inferred |
| 444 | 0x549368 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000a9a, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000a9a, 8), (const, 0x18, 8) | inferred |
| 445 | 0x549378 | *((unique, 0xc000, 8)) = (unique, 0x47c00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x47c00, 4) | exact |
| 446 | 0x549378 | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0x347, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0x347, 4) | inferred |
| 447 | 0x549378 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 448 | 0x54937c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 449 | 0x54937c | (unique, 0x10000aba, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000aba, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 450 | 0x54937c | (unique, 0x10000aca, 8) = ptrsub((unique, 0x10000aba, 8), (const, 0x0, 8)) | (unique, 0x10000aca, 8) | (unique, 0x10000aba, 8), (const, 0x0, 8) | inferred |
| 451 | 0x54937c | (unique, 0x10000ada, 8) = ptrsub((unique, 0x10000aca, 8), (const, 0x0, 8)) | (unique, 0x10000ada, 8) | (unique, 0x10000aca, 8), (const, 0x0, 8) | inferred |
| 452 | 0x54937c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000ada, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000ada, 8), (const, 0x18, 8) | inferred |
| 453 | 0x549384 | *((unique, 0xc000, 8)) = (unique, 0x48000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48000, 4) | exact |
| 454 | 0x549384 | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0x34d, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0x34d, 4) | inferred |
| 455 | 0x549384 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x34, 8) | inferred |
| 456 | 0x549388 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 457 | 0x549388 | (unique, 0x10000afa, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000afa, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 458 | 0x549388 | (unique, 0x10000b0a, 8) = ptrsub((unique, 0x10000afa, 8), (const, 0x0, 8)) | (unique, 0x10000b0a, 8) | (unique, 0x10000afa, 8), (const, 0x0, 8) | inferred |
| 459 | 0x549388 | (unique, 0x10000b1a, 8) = ptrsub((unique, 0x10000b0a, 8), (const, 0x0, 8)) | (unique, 0x10000b1a, 8) | (unique, 0x10000b0a, 8), (const, 0x0, 8) | inferred |
| 460 | 0x549388 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000b1a, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000b1a, 8), (const, 0x18, 8) | inferred |
| 461 | 0x54938c | *((unique, 0xc000, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x48f00, 4) | exact |
| 462 | 0x54938c | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0x351, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0x351, 4) | inferred |
| 463 | 0x54938c | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x38, 8) | inferred |
| 464 | 0x549390 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 465 | 0x549390 | (unique, 0x10000b3a, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000b3a, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 466 | 0x549390 | (unique, 0x10000b4a, 8) = ptrsub((unique, 0x10000b3a, 8), (const, 0x0, 8)) | (unique, 0x10000b4a, 8) | (unique, 0x10000b3a, 8), (const, 0x0, 8) | inferred |
| 467 | 0x549390 | (unique, 0x10000b5a, 8) = ptrsub((unique, 0x10000b4a, 8), (const, 0x0, 8)) | (unique, 0x10000b5a, 8) | (unique, 0x10000b4a, 8), (const, 0x0, 8) | inferred |
| 468 | 0x549390 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000b5a, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000b5a, 8), (const, 0x18, 8) | inferred |
| 469 | 0x549394 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 470 | 0x549394 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x38, 8) | inferred |
| 471 | 0x549398 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0xbf19999a, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0xbf19999a, 4) | inferred |
| 472 | 0x54939c | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 473 | 0x54939c | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0x360, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0x360, 4) | inferred |
| 474 | 0x54939c | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x38, 8) | inferred |
| 475 | 0x5493a0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000e8f, 8) | exact |
| 476 | 0x5493a0 | (unique, 0x10000b82, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000b82, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 477 | 0x5493a0 | (unique, 0x10000e27, 8) = ptrsub((unique, 0x10000b82, 8), (const, 0x0, 8)) | (unique, 0x10000e27, 8) | (unique, 0x10000b82, 8), (const, 0x0, 8) | inferred |
| 478 | 0x5493a0 | (unique, 0x10000e67, 8) = ptrsub((unique, 0x10000e27, 8), (const, 0x0, 8)) | (unique, 0x10000e67, 8) | (unique, 0x10000e27, 8), (const, 0x0, 8) | inferred |
| 479 | 0x5493a0 | (unique, 0x10000e8f, 8) = ptrsub((unique, 0x10000e67, 8), (const, 0x0, 8)) | (unique, 0x10000e8f, 8) | (unique, 0x10000e67, 8), (const, 0x0, 8) | inferred |
| 480 | 0x5493a4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 481 | 0x5493a4 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0xe, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0xe, 8), (const, 0x8, 8) | inferred |
| 482 | 0x5493a8 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4008, 8), (const, 0x0, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 483 | 0x5493a8 | (ram, 0xcdcaf8, 8) = indirect((ram, 0xcdcaf8, 8), (const, 0x367, 4)) | (ram, 0xcdcaf8, 8) | (ram, 0xcdcaf8, 8), (const, 0x367, 4) | inferred |
| 484 | 0x5493ac | (unique, 0x30a00, 4) = int_and((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 485 | 0x5493ac | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 486 | 0x5493ac | if ((unique, 0x30c00, 1)) goto (ram, 0x5493fc, 1) |  | (ram, 0x5493fc, 1), (unique, 0x30c00, 1) | inferred |
| 487 | 0x5493b0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 488 | 0x5493b0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x48, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x48, 8) | inferred |
| 489 | 0x5493b4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 490 | 0x5493b4 | (unique, 0x10000b92, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000b92, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 491 | 0x5493b4 | (unique, 0x10000ba2, 8) = ptrsub((unique, 0x10000b92, 8), (const, 0x0, 8)) | (unique, 0x10000ba2, 8) | (unique, 0x10000b92, 8), (const, 0x0, 8) | inferred |
| 492 | 0x5493b4 | (unique, 0x10000bb2, 8) = ptrsub((unique, 0x10000ba2, 8), (const, 0x0, 8)) | (unique, 0x10000bb2, 8) | (unique, 0x10000ba2, 8), (const, 0x0, 8) | inferred |
| 493 | 0x5493b4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000bb2, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000bb2, 8), (const, 0x18, 8) | inferred |
| 494 | 0x5493c0 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 495 | 0x5493c0 | (unique, 0x10000bca, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000bca, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 496 | 0x5493c0 | (unique, 0x10000bda, 8) = ptrsub((unique, 0x10000bca, 8), (const, 0x0, 8)) | (unique, 0x10000bda, 8) | (unique, 0x10000bca, 8), (const, 0x0, 8) | inferred |
| 497 | 0x5493c0 | (unique, 0x10000bea, 8) = ptrsub((unique, 0x10000bda, 8), (const, 0x0, 8)) | (unique, 0x10000bea, 8) | (unique, 0x10000bda, 8), (const, 0x0, 8) | inferred |
| 498 | 0x5493c0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000bea, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000bea, 8), (const, 0x18, 8) | inferred |
| 499 | 0x5493c4 | (unique, 0x10000c02, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000c02, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -112 | local_70 | undefined1 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 57 | **Edges:** 86

```mermaid
flowchart TD
    BB0["Block 0\n0x549058\n0x54908c"]
    BB1["Block 1\n0x549090\n0x5490a4"]
    BB2["Block 2\n0x5490a8\n0x5490b4"]
    BB3["Block 3\n0x5490f4\n0x5490fc"]
    BB4["Block 4\n0x5490b8\n0x5490c8"]
    BB5["Block 5\n0x5490fc\n0x5490fc"]
    BB6["Block 6\n0x5490cc\n0x5490d8"]
    BB7["Block 7\n0x5490dc\n0x5490e8"]
    BB8["Block 8\n0x549104\n0x549104"]
    BB9["Block 9\n0x5490ec\n0x5490f0"]
    BB10["Block 10\n0x549108\n0x549114"]
    BB11["Block 11\n0x549118\n0x54911c"]
    BB12["Block 12\n0x549120\n0x549150"]
    BB13["Block 13\n0x549150\n0x549150"]
    BB14["Block 14\n0x549150\n0x549178"]
    BB15["Block 15\n0x549194\n0x549198"]
    BB16["Block 16\n0x54917c\n0x549190"]
    BB17["Block 17\n0x54919c\n0x5491a4"]
    BB18["Block 18\n0x5491a8\n0x5491ac"]
    BB19["Block 19\n0x5491b0\n0x5491b0"]
    BB20["Block 20\n0x549488\n0x54948c"]
    BB21["Block 21\n0x5491b4\n0x5491e4"]
    BB22["Block 22\n0x5491e4\n0x5491e4"]
    BB23["Block 23\n0x5491e4\n0x5491f8"]
    BB24["Block 24\n0x5491fc\n0x549224"]
    BB25["Block 25\n0x549224\n0x549224"]
    BB26["Block 26\n0x549224\n0x54922c"]
    BB27["Block 27\n0x54922c\n0x54922c"]
    BB28["Block 28\n0x54922c\n0x549244"]
    BB29["Block 29\n0x5492ec\n0x549318"]
    BB30["Block 30\n0x54931c\n0x549344"]
    BB31["Block 31\n0x549344\n0x549344"]
    BB32["Block 32\n0x549344\n0x54934c"]
    BB33["Block 33\n0x54934c\n0x54934c"]
    BB34["Block 34\n0x54934c\n0x549364"]
    BB35["Block 35\n0x549368\n0x5493ac"]
    BB36["Block 36\n0x5493b0\n0x5493d8"]
    BB37["Block 37\n0x5493d8\n0x5493d8"]
    BB38["Block 38\n0x5493d8\n0x5493e0"]
    BB39["Block 39\n0x5493e0\n0x5493e0"]
    BB40["Block 40\n0x5493e0\n0x5493f8"]
    BB41["Block 41\n0x5493fc\n0x549410"]
    BB42["Block 42\n0x549460\n0x549484"]
    BB43["Block 43\n0x549414\n0x549418"]
    BB44["Block 44\n0x549248\n0x549250"]
    BB45["Block 45\n0x549254\n0x54927c"]
    BB46["Block 46\n0x549280\n0x5492a8"]
    BB47["Block 47\n0x5492a8\n0x5492a8"]
    BB48["Block 48\n0x5492a8\n0x5492b0"]
    BB49["Block 49\n0x5492b0\n0x5492b0"]
    BB50["Block 50\n0x5492b0\n0x5492c8"]
    BB51["Block 51\n0x5492cc\n0x5492d0"]
    BB52["Block 52\n0x549490\n0x549498"]
    BB53["Block 53\n0x5492d4\n0x5492e8"]
    BB54["Block 54\n0x54941c\n0x549438"]
    BB55["Block 55\n0x54943c\n0x54944c"]
    BB56["Block 56\n0x549450\n0x549484"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB10
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB17
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB17
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB14
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB17
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB19
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB21
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB23
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB29
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB26
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB28
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB44
    BB29 -->|"branch false"| BB35
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB32
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB34
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"branch false"| BB43
    BB34 -->|"branch true"| BB35
    BB35 -->|"branch false"| BB41
    BB35 -->|"branch true"| BB36
    BB36 -->|"branch false"| BB38
    BB36 -->|"branch true"| BB38
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"branch false"| BB40
    BB38 -->|"branch true"| BB40
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"branch false"| BB41
    BB40 -->|"branch true"| BB43
    BB41 -->|"branch false"| BB43
    BB41 -->|"branch true"| BB42
    BB43 -->|"fallthrough"| BB54
    BB44 -->|"branch false"| BB54
    BB44 -->|"branch true"| BB45
    BB45 -->|"branch false"| BB51
    BB45 -->|"branch true"| BB46
    BB46 -->|"branch false"| BB48
    BB46 -->|"branch true"| BB48
    BB47 -->|"fallthrough"| BB48
    BB48 -->|"branch false"| BB50
    BB48 -->|"branch true"| BB50
    BB49 -->|"fallthrough"| BB50
    BB50 -->|"branch false"| BB51
    BB50 -->|"branch true"| BB54
    BB51 -->|"branch false"| BB53
    BB51 -->|"branch true"| BB52
    BB52 -->|"fallthrough"| BB54
    BB53 -->|"fallthrough"| BB54
    BB54 -->|"branch false"| BB56
    BB54 -->|"branch true"| BB55
    BB55 -->|"fallthrough"| BB56
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x549058 | 0x54908c | 0 | 2 |
| 1 | 0x549090 | 0x5490a4 | 1 | 1 |
| 2 | 0x5490a8 | 0x5490b4 | 2 | 2 |
| 3 | 0x5490f4 | 0x5490fc | 1 | 1 |
| 4 | 0x5490b8 | 0x5490c8 | 1 | 1 |
| 5 | 0x5490fc | 0x5490fc | 2 | 2 |
| 6 | 0x5490cc | 0x5490d8 | 1 | 1 |
| 7 | 0x5490dc | 0x5490e8 | 2 | 2 |
| 8 | 0x549104 | 0x549104 | 1 | 1 |
| 9 | 0x5490ec | 0x5490f0 | 1 | 1 |
| 10 | 0x549108 | 0x549114 | 2 | 2 |
| 11 | 0x549118 | 0x54911c | 1 | 2 |
| 12 | 0x549120 | 0x549150 | 1 | 2 |
| 13 | 0x549150 | 0x549150 | 1 | 1 |
| 14 | 0x549150 | 0x549178 | 2 | 2 |
| 15 | 0x549194 | 0x549198 | 1 | 1 |
| 16 | 0x54917c | 0x549190 | 1 | 1 |
| 17 | 0x54919c | 0x5491a4 | 4 | 2 |
| 18 | 0x5491a8 | 0x5491ac | 1 | 2 |
| 19 | 0x5491b0 | 0x5491b0 | 2 | 1 |
| 20 | 0x549488 | 0x54948c | 1 | 1 |
| 21 | 0x5491b4 | 0x5491e4 | 2 | 2 |
| 22 | 0x5491e4 | 0x5491e4 | 1 | 1 |
| 23 | 0x5491e4 | 0x5491f8 | 2 | 2 |
| 24 | 0x5491fc | 0x549224 | 1 | 2 |
| 25 | 0x549224 | 0x549224 | 1 | 1 |
| 26 | 0x549224 | 0x54922c | 2 | 2 |
| 27 | 0x54922c | 0x54922c | 1 | 1 |
| 28 | 0x54922c | 0x549244 | 2 | 2 |
| 29 | 0x5492ec | 0x549318 | 2 | 2 |
| 30 | 0x54931c | 0x549344 | 1 | 2 |
| 31 | 0x549344 | 0x549344 | 1 | 1 |
| 32 | 0x549344 | 0x54934c | 2 | 2 |
| 33 | 0x54934c | 0x54934c | 1 | 1 |
| 34 | 0x54934c | 0x549364 | 2 | 2 |
| 35 | 0x549368 | 0x5493ac | 2 | 2 |
| 36 | 0x5493b0 | 0x5493d8 | 1 | 2 |
| 37 | 0x5493d8 | 0x5493d8 | 1 | 1 |
| 38 | 0x5493d8 | 0x5493e0 | 2 | 2 |
| 39 | 0x5493e0 | 0x5493e0 | 1 | 1 |
| 40 | 0x5493e0 | 0x5493f8 | 2 | 2 |
| 41 | 0x5493fc | 0x549410 | 2 | 2 |
| 42 | 0x549460 | 0x549484 | 1 | 0 |
| 43 | 0x549414 | 0x549418 | 3 | 1 |
| 44 | 0x549248 | 0x549250 | 1 | 2 |
| 45 | 0x549254 | 0x54927c | 1 | 2 |
| 46 | 0x549280 | 0x5492a8 | 1 | 2 |
| 47 | 0x5492a8 | 0x5492a8 | 1 | 1 |
| 48 | 0x5492a8 | 0x5492b0 | 2 | 2 |
| 49 | 0x5492b0 | 0x5492b0 | 1 | 1 |
| 50 | 0x5492b0 | 0x5492c8 | 2 | 2 |
| 51 | 0x5492cc | 0x5492d0 | 2 | 2 |
| 52 | 0x549490 | 0x549498 | 1 | 1 |
| 53 | 0x5492d4 | 0x5492e8 | 1 | 1 |
| 54 | 0x54941c | 0x549438 | 5 | 2 |
| 55 | 0x54943c | 0x54944c | 1 | 1 |
| 56 | 0x549450 | 0x549484 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 38 | **Edges:** 59

```mermaid
flowchart TD
    BB0["Block 0\n0x549058\n0x54908f"]
    BB1["Block 1\n0x549090\n0x5490a7"]
    BB2["Block 2\n0x5490a8\n0x5490b7"]
    BB3["Block 3\n0x5490b8\n0x5490cb"]
    BB4["Block 4\n0x5490cc\n0x5490db"]
    BB5["Block 5\n0x5490dc\n0x5490eb"]
    BB6["Block 6\n0x5490ec\n0x5490f3"]
    BB7["Block 7\n0x5490f4\n0x5490ff"]
    BB8["Block 8\n0x549100\n0x549103"]
    BB9["Block 9\n0x549104\n0x549107"]
    BB10["Block 10\n0x549108\n0x549117"]
    BB11["Block 11\n0x549118\n0x54911f"]
    BB12["Block 12\n0x549120\n0x54917b"]
    BB13["Block 13\n0x54917c\n0x549193"]
    BB14["Block 14\n0x549194\n0x54919b"]
    BB15["Block 15\n0x54919c\n0x5491a7"]
    BB16["Block 16\n0x5491a8\n0x5491af"]
    BB17["Block 17\n0x5491b0\n0x5491b3"]
    BB18["Block 18\n0x5491b4\n0x5491fb"]
    BB19["Block 19\n0x5491fc\n0x549247"]
    BB20["Block 20\n0x549248\n0x549253"]
    BB21["Block 21\n0x549254\n0x54927f"]
    BB22["Block 22\n0x549280\n0x5492cb"]
    BB23["Block 23\n0x5492cc\n0x5492d3"]
    BB24["Block 24\n0x5492d4\n0x5492eb"]
    BB25["Block 25\n0x5492ec\n0x54931b"]
    BB26["Block 26\n0x54931c\n0x549367"]
    BB27["Block 27\n0x549368\n0x5493af"]
    BB28["Block 28\n0x5493b0\n0x5493fb"]
    BB29["Block 29\n0x5493fc\n0x549413"]
    BB30["Block 30\n0x549414\n0x54941b"]
    BB31["Block 31\n0x54941c\n0x54943b"]
    BB32["Block 32\n0x54943c\n0x54944f"]
    BB33["Block 33\n0x549450\n0x54945f"]
    BB34["Block 34\n0x549460\n0x549463"]
    BB35["Block 35\n0x549464\n0x549487"]
    BB36["Block 36\n0x549488\n0x54948f"]
    BB37["Block 37\n0x549490\n0x54949b"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB7
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB9
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB10
    BB7 -->|"CONDITIONAL JUMP"| BB4
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB5
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB15
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB15
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"UNCONDITIONAL JUMP"| BB15
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB17
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB36
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB25
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB25
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB31
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB23
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB31
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB37
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"UNCONDITIONAL JUMP"| BB31
    BB25 -->|"CONDITIONAL JUMP"| BB27
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB30
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB29
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB30
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB34
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB33
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"UNCONDITIONAL JUMP"| BB35
    BB34 -->|"FALL THROUGH"| BB35
    BB36 -->|"UNCONDITIONAL JUMP"| BB18
    BB37 -->|"UNCONDITIONAL JUMP"| BB31
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x549058 | 0x54908f | 14 |
| 1 | 0x549090 | 0x5490a7 | 6 |
| 2 | 0x5490a8 | 0x5490b7 | 4 |
| 3 | 0x5490b8 | 0x5490cb | 5 |
| 4 | 0x5490cc | 0x5490db | 4 |
| 5 | 0x5490dc | 0x5490eb | 4 |
| 6 | 0x5490ec | 0x5490f3 | 2 |
| 7 | 0x5490f4 | 0x5490ff | 3 |
| 8 | 0x549100 | 0x549103 | 1 |
| 9 | 0x549104 | 0x549107 | 1 |
| 10 | 0x549108 | 0x549117 | 4 |
| 11 | 0x549118 | 0x54911f | 2 |
| 12 | 0x549120 | 0x54917b | 23 |
| 13 | 0x54917c | 0x549193 | 6 |
| 14 | 0x549194 | 0x54919b | 2 |
| 15 | 0x54919c | 0x5491a7 | 3 |
| 16 | 0x5491a8 | 0x5491af | 2 |
| 17 | 0x5491b0 | 0x5491b3 | 1 |
| 18 | 0x5491b4 | 0x5491fb | 18 |
| 19 | 0x5491fc | 0x549247 | 19 |
| 20 | 0x549248 | 0x549253 | 3 |
| 21 | 0x549254 | 0x54927f | 11 |
| 22 | 0x549280 | 0x5492cb | 19 |
| 23 | 0x5492cc | 0x5492d3 | 2 |
| 24 | 0x5492d4 | 0x5492eb | 6 |
| 25 | 0x5492ec | 0x54931b | 12 |
| 26 | 0x54931c | 0x549367 | 19 |
| 27 | 0x549368 | 0x5493af | 18 |
| 28 | 0x5493b0 | 0x5493fb | 19 |
| 29 | 0x5493fc | 0x549413 | 6 |
| 30 | 0x549414 | 0x54941b | 2 |
| 31 | 0x54941c | 0x54943b | 8 |
| 32 | 0x54943c | 0x54944f | 5 |
| 33 | 0x549450 | 0x54945f | 4 |
| 34 | 0x549460 | 0x549463 | 1 |
| 35 | 0x549464 | 0x549487 | 9 |
| 36 | 0x549488 | 0x54948f | 2 |
| 37 | 0x549490 | 0x54949b | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 2 | 5 |
| 5 | 6 |
| 5 | 7 |
| 7 | 8 |
| 7 | 9 |
| 7 | 10 |
| 10 | 11 |
| 11 | 12 |
| 14 | 15 |
| 14 | 16 |
| 17 | 18 |
| 17 | 19 |
| 18 | 20 |
| 17 | 21 |
| 23 | 24 |
| 29 | 30 |
| 35 | 36 |
| 41 | 42 |
| 28 | 44 |
| 44 | 45 |
| 45 | 46 |
| 51 | 52 |
| 51 | 53 |
| 54 | 55 |
| 54 | 56 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | CEventKnockOffBike * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000f59, 8) |
| global_write | addr: (unique, 0x10000f61, 8) |
| call_arg | callee: (ram, 0x330cf0, 8) |
| call_arg | callee: (ram, 0x31c930, 8) |
| call_arg | callee: (ram, 0x321c80, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x328890, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x23700, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x10000e3f, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x31f9a0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x31f9a0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x31f9a0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |

## Call Graph

```mermaid
flowchart LR
    SetPedSafePosition["SetPedSafePosition"]
    SetPedSafePosition_caller["SetPedSafePosition"]
    SetPedSafePosition_caller --> SetPedSafePosition
    SetPedPositionInCar_callee["SetPedPositionInCar"]
    SetPedSafePosition -->|"call"| SetPedPositionInCar_callee
    atan2f_callee["atan2f"]
    SetPedSafePosition -->|"call"| atan2f_callee
    LimitRadianAngle_callee["LimitRadianAngle"]
    SetPedSafePosition -->|"call"| LimitRadianAngle_callee
    SetRotateZOnly_callee["SetRotateZOnly"]
    SetPedSafePosition -->|"call"| SetRotateZOnly_callee
    None_callee[""]
    SetPedSafePosition --->|"indirect"| None_callee
    GetIsLineOfSightClear_callee["GetIsLineOfSightClear"]
    SetPedSafePosition -->|"call"| GetIsLineOfSightClear_callee
    None_callee[""]
    SetPedSafePosition --->|"indirect"| None_callee
    GetIsLineOfSightClear_callee["GetIsLineOfSightClear"]
    SetPedSafePosition -->|"call"| GetIsLineOfSightClear_callee
    None_callee[""]
    SetPedSafePosition --->|"indirect"| None_callee
    GetIsLineOfSightClear_callee["GetIsLineOfSightClear"]
    SetPedSafePosition -->|"call"| GetIsLineOfSightClear_callee
    None_callee[""]
    SetPedSafePosition --->|"indirect"| None_callee
    GetIsLineOfSightClear_callee["GetIsLineOfSightClear"]
    SetPedSafePosition -->|"call"| GetIsLineOfSightClear_callee
    PositionPedOutOfCollision_callee["PositionPedOutOfCollision"]
    SetPedSafePosition -->|"call"| PositionPedOutOfCollision_callee
    CleanUpOldReference_callee["CleanUpOldReference"]
    SetPedSafePosition -->|"call"| CleanUpOldReference_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `SetPedSafePosition` | `CEventKnockOffBike` | `0x321780` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `SetPedPositionInCar` | `CPed` | `0x330cf0` | `0x5490a0` | No | Yes | SetPedPositionInCar |
| `atan2f` | `<EXTERNAL>` | `0x31c930` | `0x5490c0` | No | Yes | atan2f |
| `LimitRadianAngle` | `CGeneral` | `0x321c80` | `0x5490d8` | No | Yes | LimitRadianAngle |
| `SetRotateZOnly` | `CMatrix` | `0x328890` | `0x5490ec` | No | Yes | SetRotateZOnly |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x5491f4` | Yes | No |  |
| `GetIsLineOfSightClear` | `CWorld` | `0x31f9a0` | `0x549240` | No | Yes | GetIsLineOfSightClear |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x549278` | Yes | No |  |
| `GetIsLineOfSightClear` | `CWorld` | `0x31f9a0` | `0x5492c4` | No | Yes | GetIsLineOfSightClear |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x549314` | Yes | No |  |
| `GetIsLineOfSightClear` | `CWorld` | `0x31f9a0` | `0x549360` | No | Yes | GetIsLineOfSightClear |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x5493a8` | Yes | No |  |
| `GetIsLineOfSightClear` | `CWorld` | `0x31f9a0` | `0x5493f4` | No | Yes | GetIsLineOfSightClear |
| `PositionPedOutOfCollision` | `CPed` | `0x32e1a0` | `0x54940c` | No | Yes | PositionPedOutOfCollision |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x549444` | No | Yes | CleanUpOldReference |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x941c70` | — | — | DATA | No | Yes |
| `0x32178c` | CEventKnockOffBike::SetPedSafePosition | CEventKnockOffBike | COMPUTED_CALL | Yes | Yes |
| `0x874618` | — | — | INDIRECTION | No | Yes |
| `0x8bfdd0` | — | — | DATA | No | Yes |

## Class Context: `CEventKnockOffBike`

```mermaid
classDiagram
    class CEventKnockOffBike {
        CEvent super_CEvent
        CVector m_vecColSpeed
        CVector m_vecColNormal
        float m_fCollisionImpulse
        float m_fPedDamage
        SetPedOutCar()
        SetPedSafePosition()
        CalcForcesAndAnims()
        ~CEventKnockOffBike()
        CEventKnockOffBike()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x92dca8`
