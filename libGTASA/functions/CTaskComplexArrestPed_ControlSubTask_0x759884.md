# Function: `ControlSubTask`

> **Qualified Name:** `CTaskComplexArrestPed::ControlSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x759884` |
| **Signature** | `CTask * ControlSubTask(CTaskComplexArrestPed * this, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexArrestPed` |
| **Class** | `CTaskComplexArrestPed` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 350 |
| **Body Range** | `0x759884` .. `0x759dfb` |

## Function Metadata

**Comment:**

TaskPolice.cpp:634
DWARF DIE: 104d480
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * ControlSubTask(CTaskComplexArrestPed * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x759884
 * Qualified namespace: CTaskComplexArrestPed
 * Class / struct (namespace): CTaskComplexArrestPed
 * Signature: CTask * ControlSubTask(CTaskComplexArrestPed * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: FindActiveTaskByType @ 0x31aee0 | CTaskManager
 * CALLEE: IsFalling @ 0x32aee0 | CTaskComplexFallAndGetUp
 * CALLEE: SetDownTime @ 0x32ea60 | CTaskComplexFallAndGetUp
 * CALLEE: IsTypeMelee @ 0x3230d0 | CWeapon
 * CALLEE: FindPlayerWanted @ 0x32c100 | (global)
 * CALLEE: IsClosestCop @ 0x31e120 | CWanted
 * CALLEE: IsRoomForPedToLeaveCar @ 0x31cf70 | CCarEnterExit
 * CALLEE: IsPlayer @ 0x328750 | CPed
 * CALLEE: Say @ 0x325d10 | CPed
 * CALLEE: CreateSubTask @ 0x75949c | CTaskComplexArrestPed
 * CALLEE: DoWeHaveWeaponAvailable @ 0x32bbb0 | CPed
 * CALLEE: SetCurrentWeapon @ 0x320d90 | CPed
 * CALLEE: IsUpsideDown @ 0x32d260 | CVehicle
 * CALLEE: IsOnItsSide @ 0x32dba0 | CVehicle
 * TYPE: CTaskComplexArrestPed * | CTaskComplexArrestPed
 * TYPE: undefined8 | undefined8
 * TYPE: float | float
 * TYPE: undefined4 | undefined4
 * TYPE: CTask * | CTask
 * TYPE: CWanted * | CWanted
 * TYPE: CPed * | CPed
 * TYPE: eWeaponType | eWeaponType
 * TYPE: CVehicle * | CVehicle
 * TYPE: CMatrix * | CMatrix
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 * TYPE: bool | bool
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: CTaskComplexFallAndGetUp * | CTaskComplexFallAndGetUp
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskPolice.cpp:634
   DWARF DIE: 104d480
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * ControlSubTask(CTaskComplexArrestPed * this, CPed * pPed) */

CTask * __thiscall CTaskComplexArrestPed::ControlSubTask(CTaskComplexArrestPed *this,CPed *pPed)

{
  CSimpleTransform *pCVar1;
  CSimpleTransform *pCVar2;
  bool bVar3;
  Bool8 BVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  CTaskComplexFallAndGetUp *this_00;
  CWanted *pCVar8;
  CTask *pCVar9;
  eWeaponType weaponType;
  CPed *pCVar10;
  CMatrix *pCVar11;
  CVehicle *pCVar12;
  CMatrix *pCVar13;
  CTask *pCVar14;
  undefined4 uVar15;
  float fVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  float fVar19;
  undefined4 uVar20;
  float fVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  
                    /* Unresolved local var: int32 newTaskType@[???]
                       Unresolved local var: CTask * pNewSubTask@[???]
                       Unresolved local var: float d2@[???] */
  pCVar10 = this->m_pTargetPed;
  pCVar14 = (this->super_CTaskComplex).m_pSubTask;
  pCVar9 = pCVar14;
  if (pCVar10 == (CPed *)0x0) {
    iVar6 = 0x516;
    goto LAB_00759cf0;
  }
  if (pCVar10->m_nHealth <= 0.0) {
    iVar6 = 0x516;
LAB_00759c9c:
    pCVar10 = this->m_pTargetPed;
    pCVar9 = pCVar14;
  }
  else {
    if (this->m_bNewTarget != false) {
      uVar5 = (*pCVar14->_vptr_CTask[7])(pCVar14,pPed,1,0);
      if ((uVar5 & 1) == 0) goto LAB_00759c98;
      uVar5 = (*(this->super_CTaskComplex).super_CTask._vptr_CTask[0xb])(this,pPed);
      pCVar14 = (CTask *)(ulong)uVar5;
      iVar6 = 200;
      goto LAB_00759c9c;
    }
    if (((((byte)(pCVar10->m_nPedFlags).field_0x8 >> 6 & 1) != 0) &&
        (iVar6 = (*pCVar14->_vptr_CTask[5])(pCVar14), iVar6 != 0x44c)) &&
       (iVar6 = (*((this->super_CTaskComplex).m_pSubTask)->_vptr_CTask[5])(), iVar6 != 0x38b)) {
      iVar6 = 0x38b;
      goto LAB_00759c9c;
    }
    iVar7 = (*((this->super_CTaskComplex).m_pSubTask)->_vptr_CTask[5])();
    iVar6 = 200;
    if (iVar7 < 0x2d8) {
      if (iVar7 == 0x2bf) {
LAB_00759acc:
        iVar6 = 1000;
        if (((this->m_pTargetPed->m_nPedFlags).field_0x1 & 1) != 0) {
          iVar6 = 200;
        }
      }
      else if (iVar7 == 0x2d2) {
                    /* Begin: lexical_block_1 - Disjoint
                       Unresolved local var: CTaskComplexLeaveCar * leaveCarTask1@[???] */
                    /* Begin: inline CTask * FindTaskActiveByType(CPedIntelligence * this, int
                       iType) */
        pCVar9 = CTaskManager::FindActiveTaskByType
                           (&this->m_pTargetPed->m_pPedIntelligence->m_taskManager,0x2c0);
        pCVar10 = this->m_pTargetPed;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
        pCVar13 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
        pCVar11 = (pCVar10->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
        pCVar1 = &(pCVar10->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
        if (pCVar11 != (CMatrix *)0x0) {
          pCVar1 = (CSimpleTransform *)&pCVar11->tx;
        }
        pCVar2 = &(pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
        if (pCVar13 != (CMatrix *)0x0) {
          pCVar2 = (CSimpleTransform *)&pCVar13->tx;
        }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
        if (((pCVar9 != (CTask *)0x0) &&
            (uVar22 = *(undefined8 *)&(pCVar1->m_translate).super_RwV3d.y,
            uVar23 = *(undefined8 *)&(pCVar2->m_translate).super_RwV3d.y,
            fVar16 = (pCVar1->m_translate).super_RwV3d.x - (pCVar2->m_translate).super_RwV3d.x,
            fVar19 = (float)uVar22 - (float)uVar23,
            fVar21 = (float)((ulong)uVar22 >> 0x20) - (float)((ulong)uVar23 >> 0x20),
            fVar19 * fVar19 + fVar16 * fVar16 + fVar21 * fVar21 < 25.0)) &&
           (((uint)*(undefined8 *)&pCVar10->m_nPedFlags >> 8 & 1) != 0)) goto LAB_00759b6c;
        if (((pCVar10->m_nPedFlags).field_0x1 & 1) == 0) goto LAB_00759c7c;
        bVar3 = CCarEnterExit::IsRoomForPedToLeaveCar(pCVar10->m_pMyVehicle,10,(CVector *)0x0);
        iVar6 = 200;
        if (!bVar3) {
          bVar3 = CCarEnterExit::IsRoomForPedToLeaveCar
                            (this->m_pTargetPed->m_pMyVehicle,8,(CVector *)0x0);
          iVar6 = 0x2d8;
          if (!bVar3) {
            iVar6 = 200;
          }
        }
      }
      goto LAB_00759c9c;
    }
    if (iVar7 == 0x2d8) {
                    /* Begin: lexical_block_2 - Disjoint
                       Unresolved local var: CTaskComplexLeaveCar * leaveCarTask2@[???] */
                    /* Begin: inline CTask * FindTaskActiveByType(CPedIntelligence * this, int
                       iType) */
      pCVar9 = CTaskManager::FindActiveTaskByType
                         (&this->m_pTargetPed->m_pPedIntelligence->m_taskManager,0x2c0);
      pCVar10 = this->m_pTargetPed;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar13 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar11 = (pCVar10->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
      pCVar1 = &(pCVar10->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
      if (pCVar11 != (CMatrix *)0x0) {
        pCVar1 = (CSimpleTransform *)&pCVar11->tx;
      }
      pCVar2 = &(pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
      if (pCVar13 != (CMatrix *)0x0) {
        pCVar2 = (CSimpleTransform *)&pCVar13->tx;
      }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
      if (((pCVar9 == (CTask *)0x0) ||
          (uVar22 = *(undefined8 *)&(pCVar1->m_translate).super_RwV3d.y,
          uVar23 = *(undefined8 *)&(pCVar2->m_translate).super_RwV3d.y,
          fVar16 = (pCVar1->m_translate).super_RwV3d.x - (pCVar2->m_translate).super_RwV3d.x,
          fVar19 = (float)uVar22 - (float)uVar23,
          fVar21 = (float)((ulong)uVar22 >> 0x20) - (float)((ulong)uVar23 >> 0x20),
          25.0 <= fVar19 * fVar19 + fVar16 * fVar16 + fVar21 * fVar21)) ||
         (((uint)*(undefined8 *)&pCVar10->m_nPedFlags >> 8 & 1) == 0)) {
        if (((pCVar10->m_nPedFlags).field_0x1 & 1) == 0) {
LAB_00759c7c:
          iVar6 = 1000;
        }
        else {
          bVar3 = CCarEnterExit::IsRoomForPedToLeaveCar(pCVar10->m_pMyVehicle,8,(CVector *)0x0);
          if (bVar3) goto LAB_00759c98;
          bVar3 = CCarEnterExit::IsRoomForPedToLeaveCar
                            (this->m_pTargetPed->m_pMyVehicle,10,(CVector *)0x0);
          if (bVar3) {
            iVar6 = 0x2d2;
          }
          else {
LAB_00759d78:
                    /* Begin: inline CWeapon * GetWeapon(CPed * this) */
            bVar3 = CWeapon::IsTypeMelee(pPed->m_WeaponSlots + pPed->m_nCurrentWeapon);
            if (bVar3) {
              bVar3 = CPed::DoWeHaveWeaponAvailable(pPed,WEAPONTYPE_SHOTGUN);
              if (bVar3) {
                weaponType = WEAPONTYPE_SHOTGUN;
              }
              else {
                weaponType = WEAPONTYPE_PISTOL;
              }
              CPed::SetCurrentWeapon(pPed,weaponType);
              iVar6 = 0x3eb;
            }
            else {
LAB_00759da4:
              iVar6 = 0x3eb;
            }
          }
        }
      }
      else {
LAB_00759b6c:
        iVar6 = 0x33d;
      }
      goto LAB_00759c9c;
    }
    if (iVar7 == 0x3eb) goto LAB_00759acc;
    if (iVar7 != 1000) goto LAB_00759c9c;
                    /* Begin: lexical_block_0 - Disjoint
                       Unresolved local var: CTaskComplexFallAndGetUp * pTaskFallAndGetUp@[???] */
                    /* Begin: inline CTask * FindTaskActiveByType(CPedIntelligence * this, int
                       iType) */
    this_00 = (CTaskComplexFallAndGetUp *)
              CTaskManager::FindActiveTaskByType
                        (&this->m_pTargetPed->m_pPedIntelligence->m_taskManager,0xd0);
    if ((this_00 != (CTaskComplexFallAndGetUp *)0x0) &&
       (bVar3 = CTaskComplexFallAndGetUp::IsFalling(this_00), bVar3)) {
                    /* Begin: lexical_block_0_2
                       Unresolved local var: float dz@[???]
                       Unresolved local var: float f2@[???]
                       Unresolved local var: CVector vDiff@[???] */
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar11 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector * GetTranslate(CSimpleTransform * this) */
      iVar6 = 0x38b;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar13 = (this->m_pTargetPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
      pCVar1 = &(pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
      if (pCVar11 != (CMatrix *)0x0) {
        pCVar1 = (CSimpleTransform *)&pCVar11->tx;
      }
      pCVar2 = &(this->m_pTargetPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
      if (pCVar13 != (CMatrix *)0x0) {
        pCVar2 = (CSimpleTransform *)&pCVar13->tx;
      }
                    /* Begin: inline void FromSubtract(CVector * this, CVector * a, CVector * b) */
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
      if ((ABS((pCVar1->m_translate).super_RwV3d.z - (pCVar2->m_translate).super_RwV3d.z) <= 2.0) &&
         (uVar15 = (pCVar1->m_translate).super_RwV3d.x, uVar17 = (pCVar1->m_translate).super_RwV3d.y
         , uVar18 = (pCVar2->m_translate).super_RwV3d.x,
         uVar20 = (pCVar2->m_translate).super_RwV3d.y,
         ((float)uVar15 - (float)uVar18) * ((float)uVar15 - (float)uVar18) +
         ((float)uVar17 - (float)uVar20) * ((float)uVar17 - (float)uVar20) + 0.0 <= 9.0)) {
        CTaskComplexFallAndGetUp::SetDownTime(this_00,100000);
        iVar6 = 0x44c;
      }
      goto LAB_00759c9c;
    }
    if ((((this->m_pTargetPed->m_nPedFlags).field_0x1 & 1) == 0) ||
       (pCVar12 = this->m_pTargetPed->m_pMyVehicle, pCVar12 == (CVehicle *)0x0)) {
LAB_00759c98:
      iVar6 = 200;
      goto LAB_00759c9c;
    }
    if ((pCVar12->m_baseVehicleType == 5) || (pCVar12->m_vehicleType - 3U < 2)) goto LAB_00759d78;
                    /* Begin: inline CWeapon * GetWeapon(CPed * this) */
    bVar3 = CWeapon::IsTypeMelee(pPed->m_WeaponSlots + pPed->m_nCurrentWeapon);
    if (!bVar3) {
      pCVar8 = FindPlayerWanted(-1);
      bVar3 = CWanted::IsClosestCop(pCVar8,pPed,2);
      if (!bVar3) goto LAB_00759da4;
    }
    pCVar10 = this->m_pTargetPed;
    if (this->m_pVehicleAttemptedWithLockedDoor != pCVar10->m_pMyVehicle) {
                    /* Begin: inline CTask * FindTaskActiveByType(CPedIntelligence * this, int
                       iType) */
      pCVar9 = CTaskManager::FindActiveTaskByType(&pCVar10->m_pPedIntelligence->m_taskManager,0x2c0)
      ;
      if (pCVar9 == (CTask *)0x0) {
        pCVar12 = this->m_pTargetPed->m_pMyVehicle;
        if ((pCVar12->m_baseVehicleType == 9) || (pCVar12->m_vehicleType == 2)) {
          iVar6 = 0x2bf;
        }
        else {
          BVar4 = CVehicle::IsUpsideDown(pCVar12);
          iVar6 = 0x3eb;
          if (BVar4 == '\0') {
            BVar4 = CVehicle::IsOnItsSide(this->m_pTargetPed->m_pMyVehicle);
            iVar6 = 0x2d2;
            if (BVar4 != '\0') {
              iVar6 = 0x3eb;
            }
          }
        }
        goto LAB_00759c9c;
      }
      goto LAB_00759c98;
    }
    iVar6 = 200;
  }
  if ((pCVar10 != (CPed *)0x0) && (bVar3 = CPed::IsPlayer(pCVar10), bVar3)) {
    pCVar8 = FindPlayerWanted(-1);
    if (pCVar8->m_nCopsInPursuit == '\x01') {
      CPed::Say(pPed,199,0,1.0,'\0','\0','\0');
    }
    else {
      FindPlayerWanted(-1);
    }
  }
  if (iVar6 == 200) {
    return pCVar9;
  }
  pCVar14 = (this->super_CTaskComplex).m_pSubTask;
LAB_00759cf0:
  uVar5 = (*pCVar14->_vptr_CTask[7])(pCVar14,pPed,1,0);
  if ((uVar5 & 1) == 0) {
    return pCVar9;
  }
  pCVar9 = CreateSubTask(this,iVar6,pPed);
  return pCVar9;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x75989c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x75989c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7598a0` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3 | `0x7598a0` | **PTRSUB** | `(unique, 0x10000206, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x7598a0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000206, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x7598a8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 6 | `0x7598a8` | **CBRANCH** | `` | `(ram, 0x759900, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 7 | `0x7598a8` | **COPY** | `(unique, 0x10000a4c, 8)` | `(register, 0x40a8, 8)` | Direct copy/assignment of a value |
| 8 | `0x7598ac` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 9 | `0x7598ac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x6ac, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x7598b4` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 11 | `0x7598b4` | **CBRANCH** | `` | `(ram, 0x75990c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 12 | `0x7598b8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 13 | `0x7598b8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x7598bc` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 15 | `0x7598bc` | **CBRANCH** | `` | `(ram, 0x759914, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 16 | `0x7598c0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000226, 8)` | Load value from memory address |
| 17 | `0x7598c0` | **PTRSUB** | `(unique, 0x10000226, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x7598d0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 19 | `0x7598d0` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 20 | `0x7598d8` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x40a8, 8), (register, 0x4008, 8), ...` | Indirect (virtual/computed) function call |
| 21 | `0x7598dc` | **INT_AND** | `(unique, 0x30a00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 22 | `0x7598dc` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 23 | `0x7598dc` | **CBRANCH** | `` | `(ram, 0x759c98, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 24 | `0x7598e0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100007cb, 8)` | Load value from memory address |
| 25 | `0x7598e0` | **PTRSUB** | `(unique, 0x1000022e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x7598e0` | **PTRSUB** | `(unique, 0x100005ea, 8)` | `(unique, 0x1000022e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x7598e0` | **PTRSUB** | `(unique, 0x100007cb, 8)` | `(unique, 0x100005ea, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x7598ec` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 29 | `0x7598ec` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 30 | `0x7598f0` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 31 | `0x7598f0` | **INT_ZEXT** | `(unique, 0x10000a54, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 32 | `0x7598f0` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000a54, 8)` | Type cast without changing bit representation |
| 33 | `0x7598f8` | **COPY** | `(register, 0x40b0, 4)` | `(const, 0xc8, 4)` | Direct copy/assignment of a value |
| 34 | `0x7598fc` | **BRANCH** | `` | `(ram, 0x759c9c, 1)` | Unconditional jump to target address |
| 35 | `0x759900` | **COPY** | `(register, 0x40b0, 4)` | `(const, 0x516, 4)` | Direct copy/assignment of a value |
| 36 | `0x759908` | **BRANCH** | `` | `(ram, 0x759cf0, 1)` | Unconditional jump to target address |
| 37 | `0x75990c` | **COPY** | `(register, 0x40b0, 4)` | `(const, 0x516, 4)` | Direct copy/assignment of a value |
| 38 | `0x759910` | **BRANCH** | `` | `(ram, 0x759c9c, 1)` | Unconditional jump to target address |
| 39 | `0x759914` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 40 | `0x759914` | **PTRSUB** | `(unique, 0x10000236, 8)` | `(register, 0x4040, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x759914` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000236, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x759918` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100001c2, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 43 | `0x759918` | **CBRANCH** | `` | `(ram, 0x75994c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 44 | `0x759918` | **INT_RIGHT** | `(unique, 0x100001c1, 1)` | `(unique, 0x10000a5c, 1), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| 45 | `0x759918` | **INT_AND** | `(unique, 0x100001c2, 1)` | `(unique, 0x100001c1, 1), (const, 0x1, 1)` | Bitwise AND |
| 46 | `0x759918` | **CAST** | `(unique, 0x10000a5c, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 47 | `0x75991c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000246, 8)` | Load value from memory address |
| 48 | `0x75991c` | **PTRSUB** | `(unique, 0x10000246, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x759924` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 50 | `0x759924` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 51 | `0x759928` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x40a8, 8)` | Indirect (virtual/computed) function call |
| 52 | `0x75992c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x44c, 4)` | Integer inequality comparison (!=) |
| 53 | `0x759930` | **CBRANCH** | `` | `(ram, 0x75994c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 54 | `0x759934` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 55 | `0x759934` | **PTRSUB** | `(unique, 0x1000024e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x759934` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000024e, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x759938` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000025e, 8)` | Load value from memory address |
| 58 | `0x759938` | **PTRSUB** | `(unique, 0x1000025e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x75993c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 60 | `0x75993c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 61 | `0x759940` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 62 | `0x759944` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x38b, 4)` | Integer inequality comparison (!=) |
| 63 | `0x759948` | **CBRANCH** | `` | `(ram, 0x759b74, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 64 | `0x75994c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 65 | `0x75994c` | **PTRSUB** | `(unique, 0x10000266, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x75994c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000266, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x759950` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000276, 8)` | Load value from memory address |
| 68 | `0x759950` | **PTRSUB** | `(unique, 0x10000276, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x759954` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 70 | `0x759954` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 71 | `0x759958` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 72 | `0x759960` | **COPY** | `(register, 0x40b0, 4)` | `(const, 0xc8, 4)` | Direct copy/assignment of a value |
| 73 | `0x759964` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(register, 0x4000, 4), (const, 0x2d8, 4)` | Signed integer less-than (<) |
| 74 | `0x759964` | **CBRANCH** | `` | `(ram, 0x759a34, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 75 | `0x759968` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x2d8, 4)` | Integer equality comparison (==) |
| 76 | `0x75996c` | **CBRANCH** | `` | `(ram, 0x759ae8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 77 | `0x759970` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x3eb, 4)` | Integer equality comparison (==) |
| 78 | `0x759974` | **CBRANCH** | `` | `(ram, 0x759acc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 79 | `0x759978` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x3e8, 4)` | Integer inequality comparison (!=) |
| 80 | `0x75997c` | **CBRANCH** | `` | `(ram, 0x759c9c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 81 | `0x759980` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 82 | `0x759980` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x759988` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 84 | `0x759988` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x75998c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x759990` | **CALL** | `(unique, 0x10000acd, 8)` | `(ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0xd0, 4)` | Direct function call |
| 87 | `0x759990` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000acd, 8)` | Type cast without changing bit representation |
| 88 | `0x759998` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 89 | `0x759998` | **CBRANCH** | `` | `(ram, 0x759b7c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 90 | `0x7599a0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32aee0, 8), (register, 0x4000, 8)` | Direct function call |
| 91 | `0x7599a4` | **CBRANCH** | `` | `(ram, 0x759b7c, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 92 | `0x7599a8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 93 | `0x7599a8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x7599ac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 95 | `0x7599ac` | **PTRSUB** | `(unique, 0x1000029e, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x7599ac` | **PTRSUB** | `(unique, 0x10000622, 8)` | `(unique, 0x1000029e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x7599ac` | **PTRSUB** | `(unique, 0x100007d3, 8)` | `(unique, 0x10000622, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x7599ac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100007d3, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x7599b0` | **PTRSUB** | `(unique, 0x100002ae, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x7599b0` | **PTRSUB** | `(unique, 0x10000632, 8)` | `(unique, 0x100002ae, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x7599b0` | **PTRSUB** | `(unique, 0x100007e3, 8)` | `(unique, 0x10000632, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x7599b0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100007e3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x7599b4` | **COPY** | `(register, 0x40b0, 4)` | `(const, 0x38b, 4)` | Direct copy/assignment of a value |
| 104 | `0x7599b8` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 105 | `0x7599b8` | **PTRSUB** | `(unique, 0x100002be, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x7599b8` | **PTRSUB** | `(unique, 0x10000642, 8)` | `(unique, 0x100002be, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 107 | `0x7599b8` | **PTRSUB** | `(unique, 0x100007f3, 8)` | `(unique, 0x10000642, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x7599b8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100007f3, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x7599bc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x7599c0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 111 | `0x7599c4` | **PTRSUB** | `(unique, 0x100002d6, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x7599c4` | **PTRSUB** | `(unique, 0x10000652, 8)` | `(unique, 0x100002d6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x7599c4` | **PTRSUB** | `(unique, 0x10000803, 8)` | `(unique, 0x10000652, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x7599c4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000803, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x7599c8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 116 | `0x7599c8` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100009dc, 8), (unique, 0x100009e4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 117 | `0x7599c8` | **COPY** | `(unique, 0x100009dc, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 118 | `0x7599c8` | **COPY** | `(unique, 0x100009e4, 8)` | `(unique, 0x10000ad5, 8)` | Direct copy/assignment of a value |
| 119 | `0x7599c8` | **CAST** | `(unique, 0x10000ad5, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 120 | `0x7599cc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4060, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x7599d0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4060, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 122 | `0x7599d4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 123 | `0x7599d4` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100009cc, 8), (unique, 0x100009d4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 124 | `0x7599d4` | **COPY** | `(unique, 0x100009cc, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 125 | `0x7599d4` | **COPY** | `(unique, 0x100009d4, 8)` | `(unique, 0x10000add, 8)` | Direct copy/assignment of a value |
| 126 | `0x7599d4` | **CAST** | `(unique, 0x10000add, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 127 | `0x7599d8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 128 | `0x7599d8` | **PTRSUB** | `(unique, 0x100002ee, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x7599d8` | **PTRSUB** | `(unique, 0x10000662, 8)` | `(unique, 0x100002ee, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x7599d8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000662, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x7599dc` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 132 | `0x7599dc` | **PTRSUB** | `(unique, 0x100002fe, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x7599dc` | **PTRSUB** | `(unique, 0x10000672, 8)` | `(unique, 0x100002fe, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x7599dc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000672, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x7599e0` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 136 | `0x7599e4` | **FLOAT_ABS** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 137 | `0x7599f0` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5000, 4), (const, 0x40000000, 4)` | Floating-point less-than-or-equal |
| 138 | `0x7599f0` | **CBRANCH** | `` | `(ram, 0x759c9c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 139 | `0x7599f4` | **PTRSUB** | `(unique, 0x1000094c, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x7599f4` | **PTRSUB** | `(unique, 0x10000954, 8)` | `(unique, 0x1000094c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x7599f4` | **PTRSUB** | `(unique, 0x1000095c, 8)` | `(unique, 0x10000954, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 142 | `0x7599f4` | **PTRSUB** | `(unique, 0x10000964, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x7599f4` | **PTRSUB** | `(unique, 0x1000096c, 8)` | `(unique, 0x10000964, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x7599f4` | **PTRSUB** | `(unique, 0x10000974, 8)` | `(unique, 0x1000096c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x7599f4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000095c, 8)` | Load value from memory address |
| 146 | `0x7599f4` | **LOAD** | `(register, 0x5004, 4)` | `(const, 0x1b1, 4), (unique, 0x10000974, 8)` | Load value from memory address |
| 147 | `0x7599f8` | **PTRSUB** | `(unique, 0x1000097c, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x7599f8` | **PTRSUB** | `(unique, 0x10000984, 8)` | `(unique, 0x1000097c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x7599f8` | **PTRSUB** | `(unique, 0x1000098c, 8)` | `(unique, 0x10000984, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x7599f8` | **PTRSUB** | `(unique, 0x10000994, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x7599f8` | **PTRSUB** | `(unique, 0x1000099c, 8)` | `(unique, 0x10000994, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x7599f8` | **PTRSUB** | `(unique, 0x100009a4, 8)` | `(unique, 0x1000099c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x7599f8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1000098c, 8)` | Load value from memory address |
| 154 | `0x7599f8` | **LOAD** | `(register, 0x5024, 4)` | `(const, 0x1b1, 4), (unique, 0x100009a4, 8)` | Load value from memory address |
| 155 | `0x759a00` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(unique, 0x10000ae5, 4), (unique, 0x10000ae9, 4)` | Floating-point subtraction |
| 156 | `0x759a00` | **FLOAT_SUB** | `(register, 0x5004, 4)` | `(unique, 0x10000aed, 4), (unique, 0x10000af1, 4)` | Floating-point subtraction |
| 157 | `0x759a00` | **CAST** | `(unique, 0x10000ae5, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 158 | `0x759a00` | **CAST** | `(unique, 0x10000ae9, 4)` | `(register, 0x5020, 4)` | Type cast without changing bit representation |
| 159 | `0x759a00` | **CAST** | `(unique, 0x10000aed, 4)` | `(register, 0x5004, 4)` | Type cast without changing bit representation |
| 160 | `0x759a00` | **CAST** | `(unique, 0x10000af1, 4)` | `(register, 0x5024, 4)` | Type cast without changing bit representation |
| 161 | `0x759a04` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 162 | `0x759a04` | **FLOAT_MULT** | `(register, 0x5004, 4)` | `(register, 0x5004, 4), (register, 0x5004, 4)` | Floating-point multiplication |
| 163 | `0x759a08` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5004, 4)` | Floating-point addition |
| 164 | `0x759a0c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point addition |
| 165 | `0x759a18` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5000, 4), (const, 0x41100000, 4)` | Floating-point less-than-or-equal |
| 166 | `0x759a18` | **CBRANCH** | `` | `(ram, 0x759c9c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 167 | `0x759a28` | **CALL** | `` | `(ram, 0x32ea60, 8), (register, 0x4000, 8), (const, 0x186a0, 4)` | Direct function call |
| 168 | `0x759a2c` | **COPY** | `(register, 0x40b0, 4)` | `(const, 0x44c, 4)` | Direct copy/assignment of a value |
| 169 | `0x759a30` | **BRANCH** | `` | `(ram, 0x759c9c, 1)` | Unconditional jump to target address |
| 170 | `0x759a34` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x2bf, 4)` | Integer equality comparison (==) |
| 171 | `0x759a38` | **CBRANCH** | `` | `(ram, 0x759acc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 172 | `0x759a3c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x2d2, 4)` | Integer equality comparison (==) |
| 173 | `0x759a40` | **CBRANCH** | `` | `(ram, 0x759c9c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 174 | `0x759a44` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 175 | `0x759a44` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x759a4c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 177 | `0x759a4c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x759a50` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x759a54` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x2c0, 4)` | Direct function call |
| 180 | `0x759a58` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 181 | `0x759a58` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x759a5c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 183 | `0x759a5c` | **PTRSUB** | `(unique, 0x1000033e, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x759a5c` | **PTRSUB** | `(unique, 0x10000692, 8)` | `(unique, 0x1000033e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x759a5c` | **PTRSUB** | `(unique, 0x10000823, 8)` | `(unique, 0x10000692, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x759a5c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000823, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x759a60` | **PTRSUB** | `(unique, 0x1000034e, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x759a60` | **PTRSUB** | `(unique, 0x100006a2, 8)` | `(unique, 0x1000034e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x759a60` | **PTRSUB** | `(unique, 0x10000833, 8)` | `(unique, 0x100006a2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x759a60` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000833, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x759a64` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 192 | `0x759a64` | **PTRSUB** | `(unique, 0x1000035e, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 193 | `0x759a64` | **PTRSUB** | `(unique, 0x100006b2, 8)` | `(unique, 0x1000035e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x759a64` | **PTRSUB** | `(unique, 0x10000843, 8)` | `(unique, 0x100006b2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x759a64` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000843, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x759a68` | **PTRSUB** | `(unique, 0x1000036e, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x759a68` | **PTRSUB** | `(unique, 0x100006c2, 8)` | `(unique, 0x1000036e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x759a68` | **PTRSUB** | `(unique, 0x10000853, 8)` | `(unique, 0x100006c2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x759a68` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000853, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 200 | `0x759a6c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 201 | `0x759a70` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x759a74` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 203 | `0x759a78` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 204 | `0x759a78` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000a0c, 8), (unique, 0x10000a14, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 205 | `0x759a78` | **COPY** | `(unique, 0x10000a0c, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 206 | `0x759a78` | **COPY** | `(unique, 0x10000a14, 8)` | `(unique, 0x10000a5d, 8)` | Direct copy/assignment of a value |
| 207 | `0x759a78` | **CAST** | `(unique, 0x10000a5d, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 208 | `0x759a7c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 209 | `0x759a80` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 210 | `0x759a80` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100009ec, 8), (unique, 0x100009f4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 211 | `0x759a80` | **COPY** | `(unique, 0x100009ec, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 212 | `0x759a80` | **COPY** | `(unique, 0x100009f4, 8)` | `(unique, 0x10000a65, 8)` | Direct copy/assignment of a value |
| 213 | `0x759a80` | **CAST** | `(unique, 0x10000a65, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 214 | `0x759a84` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 215 | `0x759a84` | **CBRANCH** | `` | `(ram, 0x759c28, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 216 | `0x759a88` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000863, 8)` | Load value from memory address |
| 217 | `0x759a88` | **PTRSUB** | `(unique, 0x1000038e, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 218 | `0x759a88` | **PTRSUB** | `(unique, 0x100006d2, 8)` | `(unique, 0x1000038e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 219 | `0x759a88` | **PTRSUB** | `(unique, 0x10000863, 8)` | `(unique, 0x100006d2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 220 | `0x759a8c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1000086b, 8)` | Load value from memory address |
| 221 | `0x759a8c` | **PTRSUB** | `(unique, 0x10000396, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 222 | `0x759a8c` | **PTRSUB** | `(unique, 0x100006da, 8)` | `(unique, 0x10000396, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 223 | `0x759a8c` | **PTRSUB** | `(unique, 0x1000086b, 8)` | `(unique, 0x100006da, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 224 | `0x759a90` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000a6d, 8)` | Load value from memory address |
| 225 | `0x759a90` | **PTRSUB** | `(unique, 0x1000039e, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 226 | `0x759a90` | **PTRSUB** | `(unique, 0x100006e2, 8)` | `(unique, 0x1000039e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 227 | `0x759a90` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x100006e2, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 228 | `0x759a90` | **CAST** | `(unique, 0x10000a6d, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 229 | `0x759a94` | **LOAD** | `(register, 0x5060, 8)` | `(const, 0x1b1, 4), (unique, 0x10000a75, 8)` | Load value from memory address |
| 230 | `0x759a94` | **PTRSUB** | `(unique, 0x100003ae, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 231 | `0x759a94` | **PTRSUB** | `(unique, 0x100006f2, 8)` | `(unique, 0x100003ae, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 232 | `0x759a94` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x100006f2, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 233 | `0x759a94` | **CAST** | `(unique, 0x10000a75, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 234 | `0x759a98` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 235 | `0x759a9c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 236 | `0x759aa0` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 237 | `0x759aa0` | **FLOAT_SUB** | `(register, 0x5024, 4)` | `(register, 0x5044, 4), (register, 0x5064, 4)` | Floating-point subtraction |
| 238 | `0x759aa0` | **SUBPIECE** | `(register, 0x5040, 4)` | `(register, 0x5040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 239 | `0x759aa0` | **SUBPIECE** | `(register, 0x5044, 4)` | `(unique, 0x100009ac, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 240 | `0x759aa0` | **SUBPIECE** | `(register, 0x5060, 4)` | `(register, 0x5060, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 241 | `0x759aa0` | **SUBPIECE** | `(register, 0x5064, 4)` | `(unique, 0x100009b4, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 242 | `0x759aa0` | **INT_RIGHT** | `(unique, 0x100009ac, 8)` | `(unique, 0x10000a7d, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 243 | `0x759aa0` | **INT_RIGHT** | `(unique, 0x100009b4, 8)` | `(unique, 0x10000a85, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 244 | `0x759aa0` | **CAST** | `(unique, 0x10000a7d, 8)` | `(register, 0x5040, 8)` | Type cast without changing bit representation |
| 245 | `0x759aa0` | **CAST** | `(unique, 0x10000a85, 8)` | `(register, 0x5060, 8)` | Type cast without changing bit representation |
| 246 | `0x759aa4` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 247 | `0x759aa4` | **FLOAT_MULT** | `(register, 0x5024, 4)` | `(register, 0x5024, 4), (register, 0x5024, 4)` | Floating-point multiplication |
| 248 | `0x759aa8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 249 | `0x759aa8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 250 | `0x759ab0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5024, 4)` | Floating-point addition |
| 251 | `0x759ab8` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x41c80000, 4)` | Floating-point less-than |
| 252 | `0x759abc` | **CBRANCH** | `` | `(ram, 0x759c2c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 253 | `0x759ac0` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x10000a8d, 8)` | Load value from memory address |
| 254 | `0x759ac0` | **CAST** | `(unique, 0x10000a8d, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 255 | `0x759ac4` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4050, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 256 | `0x759ac4` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 257 | `0x759ac4` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 258 | `0x759ac4` | **CBRANCH** | `` | `(ram, 0x759b6c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 259 | `0x759ac4` | **SUBPIECE** | `(register, 0x4050, 4)` | `(register, 0x4050, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 260 | `0x759acc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 261 | `0x759acc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 262 | `0x759ad4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 263 | `0x759ad4` | **PTRSUB** | `(unique, 0x100003ce, 8)` | `(register, 0x4040, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 264 | `0x759ad4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100003ce, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 265 | `0x759ad8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x100001cb, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 266 | `0x759ad8` | **INT_AND** | `(unique, 0x100001cb, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 267 | `0x759ae0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 268 | `0x759ae0` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x3e8, 4)` | Direct copy/assignment of a value |
| 269 | `0x759ae0` | **COPY** | `(register, 0x4048, 4)` | `(const, 0xc8, 4)` | Direct copy/assignment of a value |
| 270 | `0x759ae8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 271 | `0x759ae8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 272 | `0x759af0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 273 | `0x759af0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 274 | `0x759af4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 275 | `0x759af8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x2c0, 4)` | Direct function call |
| 276 | `0x759afc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 277 | `0x759afc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 278 | `0x759b00` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 279 | `0x759b00` | **PTRSUB** | `(unique, 0x100003fe, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 280 | `0x759b00` | **PTRSUB** | `(unique, 0x1000070a, 8)` | `(unique, 0x100003fe, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 281 | `0x759b00` | **PTRSUB** | `(unique, 0x10000883, 8)` | `(unique, 0x1000070a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 282 | `0x759b00` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000883, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 283 | `0x759b04` | **PTRSUB** | `(unique, 0x1000040e, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 284 | `0x759b04` | **PTRSUB** | `(unique, 0x1000071a, 8)` | `(unique, 0x1000040e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 285 | `0x759b04` | **PTRSUB** | `(unique, 0x10000893, 8)` | `(unique, 0x1000071a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 286 | `0x759b04` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000893, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 287 | `0x759b08` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 288 | `0x759b08` | **PTRSUB** | `(unique, 0x1000041e, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 289 | `0x759b08` | **PTRSUB** | `(unique, 0x1000072a, 8)` | `(unique, 0x1000041e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 290 | `0x759b08` | **PTRSUB** | `(unique, 0x100008a3, 8)` | `(unique, 0x1000072a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 291 | `0x759b08` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100008a3, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 292 | `0x759b0c` | **PTRSUB** | `(unique, 0x1000042e, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 293 | `0x759b0c` | **PTRSUB** | `(unique, 0x1000073a, 8)` | `(unique, 0x1000042e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 294 | `0x759b0c` | **PTRSUB** | `(unique, 0x100008b3, 8)` | `(unique, 0x1000073a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 295 | `0x759b0c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100008b3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 296 | `0x759b10` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 297 | `0x759b14` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 298 | `0x759b18` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 299 | `0x759b1c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 300 | `0x759b1c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000a1c, 8), (unique, 0x10000a24, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 301 | `0x759b1c` | **COPY** | `(unique, 0x10000a1c, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 302 | `0x759b1c` | **COPY** | `(unique, 0x10000a24, 8)` | `(unique, 0x10000a95, 8)` | Direct copy/assignment of a value |
| 303 | `0x759b1c` | **CAST** | `(unique, 0x10000a95, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 304 | `0x759b20` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 305 | `0x759b24` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 306 | `0x759b24` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100009fc, 8), (unique, 0x10000a04, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 307 | `0x759b24` | **COPY** | `(unique, 0x100009fc, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 308 | `0x759b24` | **COPY** | `(unique, 0x10000a04, 8)` | `(unique, 0x10000a9d, 8)` | Direct copy/assignment of a value |
| 309 | `0x759b24` | **CAST** | `(unique, 0x10000a9d, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 310 | `0x759b28` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 311 | `0x759b28` | **CBRANCH** | `` | `(ram, 0x759c70, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 312 | `0x759b2c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100008c3, 8)` | Load value from memory address |
| 313 | `0x759b2c` | **PTRSUB** | `(unique, 0x1000044e, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 314 | `0x759b2c` | **PTRSUB** | `(unique, 0x1000074a, 8)` | `(unique, 0x1000044e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 315 | `0x759b2c` | **PTRSUB** | `(unique, 0x100008c3, 8)` | `(unique, 0x1000074a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 316 | `0x759b30` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100008cb, 8)` | Load value from memory address |
| 317 | `0x759b30` | **PTRSUB** | `(unique, 0x10000456, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 318 | `0x759b30` | **PTRSUB** | `(unique, 0x10000752, 8)` | `(unique, 0x10000456, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 319 | `0x759b30` | **PTRSUB** | `(unique, 0x100008cb, 8)` | `(unique, 0x10000752, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 320 | `0x759b34` | **LOAD** | `(register, 0x5040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000aa5, 8)` | Load value from memory address |
| 321 | `0x759b34` | **PTRSUB** | `(unique, 0x1000045e, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 322 | `0x759b34` | **PTRSUB** | `(unique, 0x1000075a, 8)` | `(unique, 0x1000045e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 323 | `0x759b34` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x1000075a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 324 | `0x759b34` | **CAST** | `(unique, 0x10000aa5, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 325 | `0x759b38` | **LOAD** | `(register, 0x5060, 8)` | `(const, 0x1b1, 4), (unique, 0x10000aad, 8)` | Load value from memory address |
| 326 | `0x759b38` | **PTRSUB** | `(unique, 0x1000046e, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 327 | `0x759b38` | **PTRSUB** | `(unique, 0x1000076a, 8)` | `(unique, 0x1000046e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 328 | `0x759b38` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x1000076a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 329 | `0x759b38` | **CAST** | `(unique, 0x10000aad, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 330 | `0x759b3c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 331 | `0x759b40` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 332 | `0x759b44` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 333 | `0x759b44` | **FLOAT_SUB** | `(register, 0x5024, 4)` | `(register, 0x5044, 4), (register, 0x5064, 4)` | Floating-point subtraction |
| 334 | `0x759b44` | **SUBPIECE** | `(register, 0x5040, 4)` | `(register, 0x5040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 335 | `0x759b44` | **SUBPIECE** | `(register, 0x5044, 4)` | `(unique, 0x100009bc, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 336 | `0x759b44` | **SUBPIECE** | `(register, 0x5060, 4)` | `(register, 0x5060, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 337 | `0x759b44` | **SUBPIECE** | `(register, 0x5064, 4)` | `(unique, 0x100009c4, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 338 | `0x759b44` | **INT_RIGHT** | `(unique, 0x100009bc, 8)` | `(unique, 0x10000ab5, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 339 | `0x759b44` | **INT_RIGHT** | `(unique, 0x100009c4, 8)` | `(unique, 0x10000abd, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 340 | `0x759b44` | **CAST** | `(unique, 0x10000ab5, 8)` | `(register, 0x5040, 8)` | Type cast without changing bit representation |
| 341 | `0x759b44` | **CAST** | `(unique, 0x10000abd, 8)` | `(register, 0x5060, 8)` | Type cast without changing bit representation |
| 342 | `0x759b48` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 343 | `0x759b48` | **FLOAT_MULT** | `(register, 0x5024, 4)` | `(register, 0x5024, 4), (register, 0x5024, 4)` | Floating-point multiplication |
| 344 | `0x759b4c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 345 | `0x759b4c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 346 | `0x759b54` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5024, 4)` | Floating-point addition |
| 347 | `0x759b5c` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x41c80000, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 348 | `0x759b60` | **CBRANCH** | `` | `(ram, 0x759c74, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 349 | `0x759b64` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x10000ac5, 8)` | Load value from memory address |
| 350 | `0x759b64` | **CAST** | `(unique, 0x10000ac5, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 351 | `0x759b68` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4050, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 352 | `0x759b68` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 353 | `0x759b68` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 354 | `0x759b68` | **CBRANCH** | `` | `(ram, 0x759c74, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 355 | `0x759b68` | **SUBPIECE** | `(register, 0x4050, 4)` | `(register, 0x4050, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 356 | `0x759b6c` | **COPY** | `(register, 0x40b0, 4)` | `(const, 0x33d, 4)` | Direct copy/assignment of a value |
| 357 | `0x759b70` | **BRANCH** | `` | `(ram, 0x759c9c, 1)` | Unconditional jump to target address |
| 358 | `0x759b74` | **COPY** | `(register, 0x40b0, 4)` | `(const, 0x38b, 4)` | Direct copy/assignment of a value |
| 359 | `0x759b78` | **BRANCH** | `` | `(ram, 0x759c9c, 1)` | Unconditional jump to target address |
| 360 | `0x759b7c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 361 | `0x759b7c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 362 | `0x759b80` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 363 | `0x759b80` | **PTRSUB** | `(unique, 0x1000048e, 8)` | `(register, 0x4040, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 364 | `0x759b80` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000048e, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 365 | `0x759b84` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100001cc, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 366 | `0x759b84` | **CBRANCH** | `` | `(ram, 0x759c98, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 367 | `0x759b84` | **INT_AND** | `(unique, 0x100001cc, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 368 | `0x759b88` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 369 | `0x759b88` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 370 | `0x759b8c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 371 | `0x759b8c` | **CBRANCH** | `` | `(ram, 0x759c98, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 372 | `0x759b90` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 373 | `0x759b90` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x734, 8)` | Pointer subtraction or struct field offset access |
| 374 | `0x759b94` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x5, 4)` | Integer equality comparison (==) |
| 375 | `0x759b98` | **CBRANCH** | `` | `(ram, 0x759d78, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 376 | `0x759b9c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 377 | `0x759b9c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x738, 8)` | Pointer subtraction or struct field offset access |
| 378 | `0x759ba0` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x48f00, 4), (const, 0x3, 4)` | Integer subtraction |
| 379 | `0x759ba8` | **INT_LESS** | `(unique, 0x2000, 1)` | `(unique, 0x78c00, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| 380 | `0x759ba8` | **CBRANCH** | `` | `(ram, 0x759d78, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 381 | `0x759bac` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 382 | `0x759bac` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 383 | `0x759bac` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x8dc, 8)` | Pointer subtraction or struct field offset access |
| 384 | `0x759bb4` | **PTRSUB** | `(unique, 0x100004ce, 8)` | `(register, 0x4008, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 385 | `0x759bb4` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100004ce, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 386 | `0x759bb8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x3230d0, 8), (unique, 0x23700, 8)` | Direct function call |
| 387 | `0x759bbc` | **CBRANCH** | `` | `(ram, 0x759bd8, 1), (unique, 0x100001e6, 1)` | Conditional branch based on boolean condition |
| 388 | `0x759bbc` | **BOOL_NEGATE** | `(unique, 0x100001e6, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 389 | `0x759bc4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c100, 8), (const, 0xffffffff, 4)` | Direct function call |
| 390 | `0x759bd0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31e120, 8), (register, 0x4000, 8), (register, 0x4008, 8), (co...` | Direct function call |
| 391 | `0x759bd4` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 392 | `0x759bd4` | **CBRANCH** | `` | `(ram, 0x759da4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 393 | `0x759bd8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 394 | `0x759bd8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 395 | `0x759bdc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 396 | `0x759bdc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 397 | `0x759be0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 398 | `0x759be0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 399 | `0x759be4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4048, 8)` | Integer inequality comparison (!=) |
| 400 | `0x759be8` | **CBRANCH** | `` | `(ram, 0x759dc0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 401 | `0x759bec` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 402 | `0x759bec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 403 | `0x759bf4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 404 | `0x759bf8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x2c0, 4)` | Direct function call |
| 405 | `0x759bfc` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 406 | `0x759bfc` | **CBRANCH** | `` | `(ram, 0x759c98, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 407 | `0x759c00` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 408 | `0x759c00` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 409 | `0x759c04` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 410 | `0x759c04` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 411 | `0x759c08` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 412 | `0x759c08` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x734, 8)` | Pointer subtraction or struct field offset access |
| 413 | `0x759c0c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x9, 4)` | Integer equality comparison (==) |
| 414 | `0x759c10` | **CBRANCH** | `` | `(ram, 0x759c20, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 415 | `0x759c14` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 416 | `0x759c14` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x738, 8)` | Pointer subtraction or struct field offset access |
| 417 | `0x759c18` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 418 | `0x759c1c` | **CBRANCH** | `` | `(ram, 0x759dd0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 419 | `0x759c20` | **COPY** | `(register, 0x40b0, 4)` | `(const, 0x2bf, 4)` | Direct copy/assignment of a value |
| 420 | `0x759c24` | **BRANCH** | `` | `(ram, 0x759c9c, 1)` | Unconditional jump to target address |
| 421 | `0x759c2c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 422 | `0x759c2c` | **PTRSUB** | `(unique, 0x10000526, 8)` | `(register, 0x4040, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 423 | `0x759c2c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000526, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 424 | `0x759c30` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100001cd, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 425 | `0x759c30` | **CBRANCH** | `` | `(ram, 0x759c7c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 426 | `0x759c30` | **INT_AND** | `(unique, 0x100001cd, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 427 | `0x759c34` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 428 | `0x759c34` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 429 | `0x759c40` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31cf70, 8), (register, 0x4000, 8), (const, 0xa, 4), (const, 0...` | Direct function call |
| 430 | `0x759c44` | **COPY** | `(register, 0x40b0, 4)` | `(const, 0xc8, 4)` | Direct copy/assignment of a value |
| 431 | `0x759c48` | **CBRANCH** | `` | `(ram, 0x759c9c, 1), (unique, 0x100001e9, 1)` | Conditional branch based on boolean condition |
| 432 | `0x759c48` | **BOOL_NEGATE** | `(unique, 0x100001e9, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 433 | `0x759c4c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 434 | `0x759c4c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 435 | `0x759c58` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 436 | `0x759c58` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 437 | `0x759c5c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31cf70, 8), (register, 0x4000, 8), (const, 0x8, 4), (const, 0...` | Direct function call |
| 438 | `0x759c68` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x100001ea, 1)` | Conditional branch based on boolean condition |
| 439 | `0x759c68` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0xc8, 4)` | Direct copy/assignment of a value |
| 440 | `0x759c68` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x2d8, 4)` | Direct copy/assignment of a value |
| 441 | `0x759c68` | **BOOL_NEGATE** | `(unique, 0x100001ea, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 442 | `0x759c74` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 443 | `0x759c74` | **PTRSUB** | `(unique, 0x1000054e, 8)` | `(register, 0x4040, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 444 | `0x759c74` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000054e, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 445 | `0x759c78` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100001ce, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 446 | `0x759c78` | **CBRANCH** | `` | `(ram, 0x759c84, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 447 | `0x759c78` | **INT_AND** | `(unique, 0x100001ce, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 448 | `0x759c7c` | **COPY** | `(register, 0x40b0, 4)` | `(const, 0x3e8, 4)` | Direct copy/assignment of a value |
| 449 | `0x759c80` | **BRANCH** | `` | `(ram, 0x759c9c, 1)` | Unconditional jump to target address |
| 450 | `0x759c84` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 451 | `0x759c84` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 452 | `0x759c90` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31cf70, 8), (register, 0x4000, 8), (const, 0x8, 4), (const, 0...` | Direct function call |
| 453 | `0x759c94` | **CBRANCH** | `` | `(ram, 0x759d58, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 454 | `0x759c98` | **COPY** | `(register, 0x40b0, 4)` | `(const, 0xc8, 4)` | Direct copy/assignment of a value |
| 455 | `0x759c9c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 456 | `0x759c9c` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x4000, 8), (register, 0x40a8, 8), (register, 0x40a8, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 457 | `0x759c9c` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(register, 0x40b0, 4), (register, 0x40b0, 4), (register, 0x40b0, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 458 | `0x759c9c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 459 | `0x759ca4` | **INT_NOTEQUAL** | `(unique, 0x100007ba, 1)` | `(unique, 0x100007b2, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 460 | `0x759ca4` | **CBRANCH** | `` | `(ram, 0x759ce4, 1), (unique, 0x100007ba, 1)` | Conditional branch based on boolean condition |
| 461 | `0x759ca4` | **MULTIEQUAL** | `(unique, 0x100007b2, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 462 | `0x759ca4` | **MULTIEQUAL** | `(unique, 0x100007bb, 8)` | `(unique, 0x10000a3c, 8), (unique, 0x10000a4c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 463 | `0x759ca4` | **MULTIEQUAL** | `(unique, 0x100007c3, 4)` | `(register, 0x40b0, 4), (register, 0x40b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 464 | `0x759ca4` | **COPY** | `(unique, 0x10000a3c, 8)` | `(register, 0x40a8, 8)` | Direct copy/assignment of a value |
| 465 | `0x759ca8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (unique, 0x100007b2, 8)` | Direct function call |
| 466 | `0x759cac` | **CBRANCH** | `` | `(ram, 0x759ce4, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 467 | `0x759cb4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c100, 8), (const, 0xffffffff, 4)` | Direct function call |
| 468 | `0x759cb8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 469 | `0x759cb8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 470 | `0x759cbc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 471 | `0x759cc0` | **CBRANCH** | `` | `(ram, 0x759d30, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 472 | `0x759ce0` | **CALL** | `` | `(ram, 0x325d10, 8), (register, 0x4008, 8), (const, 0xc7, 2), (const, ...` | Direct function call |
| 473 | `0x759cec` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 474 | `0x759cec` | **PTRSUB** | `(unique, 0x10000576, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 475 | `0x759cec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000576, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 476 | `0x759cec` | **COPY** | `(unique, 0x10000a2c, 8)` | `(unique, 0x100007bb, 8)` | Direct copy/assignment of a value |
| 477 | `0x759cf0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000586, 8)` | Load value from memory address |
| 478 | `0x759cf0` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 479 | `0x759cf0` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(unique, 0x10000a2c, 8), (unique, 0x10000a4c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 480 | `0x759cf0` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(unique, 0x100007c3, 4), (register, 0x40b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 481 | `0x759cf0` | **PTRSUB** | `(unique, 0x10000586, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 482 | `0x759d00` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 483 | `0x759d00` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 484 | `0x759d08` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x40a8, 8), (register, 0x4008, 8), ...` | Indirect (virtual/computed) function call |
| 485 | `0x759d0c` | **INT_AND** | `(unique, 0x30a00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 486 | `0x759d0c` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 487 | `0x759d0c` | **CBRANCH** | `` | `(ram, 0x759d40, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 488 | `0x759d2c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x75949c, 8), (register, 0x4000, 8), (register, 0x40b0, 4), (re...` | Direct function call |
| 489 | `0x759d2c` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 490 | `0x759d34` | **CALL** | `` | `(ram, 0x32c100, 8), (const, 0xffffffff, 4)` | Direct function call |
| 491 | `0x759d38` | **INT_EQUAL** | `(unique, 0x100001f1, 1)` | `(unique, 0x100007c3, 4), (const, 0xc8, 4)` | Integer equality comparison (==) |
| 492 | `0x759d3c` | **CBRANCH** | `` | `(ram, 0x759cec, 1), (unique, 0x100001f1, 1)` | Conditional branch based on boolean condition |
| 493 | `0x759d4c` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x40b8, 8)` | Direct copy/assignment of a value |
| 494 | `0x759d4c` | **COPY** | `(register, 0x4000, 8)` | `(unique, 0x100007bb, 8)` | Direct copy/assignment of a value |
| 495 | `0x759d54` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 496 | `0x759d54` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 497 | `0x759d58` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 498 | `0x759d58` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 499 | `0x759d64` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 500 | `0x759d64` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 501 | `0x759d68` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31cf70, 8), (register, 0x4000, 8), (const, 0xa, 4), (const, 0...` | Direct function call |
| 502 | `0x759d6c` | **CBRANCH** | `` | `(ram, 0x759d78, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 503 | `0x759d70` | **COPY** | `(register, 0x40b0, 4)` | `(const, 0x2d2, 4)` | Direct copy/assignment of a value |
| 504 | `0x759d74` | **BRANCH** | `` | `(ram, 0x759c9c, 1)` | Unconditional jump to target address |
| 505 | `0x759d78` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 506 | `0x759d78` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 507 | `0x759d78` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x8dc, 8)` | Pointer subtraction or struct field offset access |
| 508 | `0x759d80` | **PTRSUB** | `(unique, 0x100005b6, 8)` | `(register, 0x4008, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 509 | `0x759d80` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100005b6, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 510 | `0x759d84` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x3230d0, 8), (unique, 0x23700, 8)` | Direct function call |
| 511 | `0x759d88` | **CBRANCH** | `` | `(ram, 0x759da4, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 512 | `0x759d94` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32bbb0, 8), (register, 0x4008, 8), (const, 0x19, 4)` | Direct function call |
| 513 | `0x759d98` | **CBRANCH** | `` | `(ram, 0x759dac, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 514 | `0x759d9c` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x19, 4)` | Direct copy/assignment of a value |
| 515 | `0x759da0` | **BRANCH** | `` | `(ram, 0x759db0, 1)` | Unconditional jump to target address |
| 516 | `0x759da4` | **COPY** | `(register, 0x40b0, 4)` | `(const, 0x3eb, 4)` | Direct copy/assignment of a value |
| 517 | `0x759da8` | **BRANCH** | `` | `(ram, 0x759c9c, 1)` | Unconditional jump to target address |
| 518 | `0x759dac` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x16, 4)` | Direct copy/assignment of a value |
| 519 | `0x759db0` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(register, 0x4008, 4), (register, 0x4008, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 520 | `0x759db4` | **CALL** | `` | `(ram, 0x320d90, 8), (register, 0x4008, 8), (register, 0x4008, 4)` | Direct function call |
| 521 | `0x759db8` | **COPY** | `(register, 0x40b0, 4)` | `(const, 0x3eb, 4)` | Direct copy/assignment of a value |
| 522 | `0x759dbc` | **BRANCH** | `` | `(ram, 0x759c9c, 1)` | Unconditional jump to target address |
| 523 | `0x759dc0` | **COPY** | `(register, 0x40b0, 4)` | `(const, 0xc8, 4)` | Direct copy/assignment of a value |
| 524 | `0x759dd0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32d260, 8), (register, 0x4000, 8)` | Direct function call |
| 525 | `0x759dd8` | **COPY** | `(register, 0x40b0, 4)` | `(const, 0x3eb, 4)` | Direct copy/assignment of a value |
| 526 | `0x759ddc` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 527 | `0x759ddc` | **CBRANCH** | `` | `(ram, 0x759c9c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 528 | `0x759de0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 529 | `0x759de0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 530 | `0x759de4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 531 | `0x759de4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 532 | `0x759de8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32dba0, 8), (register, 0x4000, 8)` | Direct function call |
| 533 | `0x759dec` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 534 | `0x759df4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 535 | `0x759df4` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0x3eb, 4)` | Direct copy/assignment of a value |
| 536 | `0x759df4` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x2d2, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INT_AND | Bitwise AND |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| BRANCH | Unconditional jump to target address |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_SLESS | Signed integer less-than (<) |
| CALL | Direct function call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_ABS | Floating-point absolute value |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| FLOAT_LESS | Floating-point less-than |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 87 | 4538 | 4451 |
| uVar23 | (register, 0x5060, 8) | ? | — | 1101 | 4709 | 3608 |
| uVar23 | (register, 0x5060, 8) | ? | — | 873 | 4716 | 3843 |
| fVar16 | (register, 0x5000, 4) | ? | — | 1112 | 1127 | 15 |
| fVar16 | (register, 0x5000, 4) | ? | — | 884 | 899 | 15 |
| uVar15 | (register, 0x5000, 4) | ? | — | 4670 | 4721 | 51 |
| uVar18 | (register, 0x5020, 4) | ? | — | 4679 | 4722 | 43 |
| uVar17 | (register, 0x5004, 4) | ? | — | 4671 | 4723 | 52 |
| uVar20 | (register, 0x5024, 4) | ? | — | 4680 | 4724 | 44 |
| fVar19 | (register, 0x5020, 4) | ? | — | 1117 | 1122 | 5 |
| fVar19 | (register, 0x5020, 4) | ? | — | 889 | 894 | 5 |
| uVar22 | (register, 0x5040, 8) | ? | — | 1096 | 4708 | 3612 |
| uVar22 | (register, 0x5040, 8) | ? | — | 868 | 4715 | 3847 |
| fVar21 | (register, 0x5024, 4) | ? | — | 1118 | 1123 | 5 |
| fVar21 | (register, 0x5024, 4) | ? | — | 890 | 895 | 5 |
| pCVar9 | (unique, 0x100007bb, 8) | ? | — | 4605 | 4697 | 92 |
| pCVar9 | (unique, 0x10000a2c, 8) | ? | — | 2967 | 4697 | 1730 |
| pCVar9 | (unique, 0x10000a3c, 8) | ? | — | 4605 | 4699 | 94 |
| pCVar9 | (unique, 0x10000a4c, 8) | ? | — | 2967 | 4701 | 1734 |
| pCVar9 | (register, 0x4000, 8) | ? | — | 1018 | 1081 | 63 |
| pCVar9 | (register, 0x4000, 8) | ? | — | 790 | 853 | 63 |
| pCVar9 | (register, 0x4000, 8) | ? | — | 645 | 646 | 1 |
| pCVar9 | (register, 0x4000, 8) | ? | — | 191 | 192 | 1 |
| pCVar9 | (register, 0x40b8, 8) | ? | — | 211 | 2967 | 2756 |
| pCVar8 | (register, 0x4000, 8) | ? | — | 608 | 612 | 4 |
| pCVar8 | (register, 0x4000, 8) | ? | — | 105 | 4527 | 4422 |
| pCVar10 | (unique, 0x100007b2, 8) | ? | — | 94 | 4603 | 4509 |
| pCVar10 | (register, 0x4000, 8) | ? | — | 92 | 4603 | 4511 |
| pCVar10 | (register, 0x4000, 8) | ? | — | 619 | 4603 | 3984 |
| pCVar10 | (register, 0x4040, 8) | ? | — | 30 | 4424 | 4394 |
| pCVar10 | (register, 0x4040, 8) | ? | — | 1020 | 4520 | 3500 |
| pCVar10 | (register, 0x4040, 8) | ? | — | 792 | 4525 | 3733 |
| pPed | (register, 0x4008, 8) | ? | — | 73 | 4536 | 4463 |
| weaponType | (register, 0x4008, 4) | ? | — | 754 | 4064 | 3310 |
| weaponType | (register, 0x4008, 4) | ? | — | 4062 | 4064 | 2 |
| weaponType | (register, 0x4008, 4) | ? | — | 4063 | 4064 | 1 |
| pCVar12 | (register, 0x4000, 8) | ? | — | 651 | 4517 | 3866 |
| pCVar12 | (register, 0x4040, 8) | ? | — | 546 | 4503 | 3957 |
| pCVar11 | (register, 0x4040, 8) | ? | — | 366 | 4443 | 4077 |
| pCVar11 | (register, 0x4048, 8) | ? | — | 1031 | 4466 | 3435 |
| pCVar11 | (register, 0x4048, 8) | ? | — | 803 | 4490 | 3687 |
| pCVar14 | (register, 0x4000, 8) | ? | — | 2937 | 4702 | 1765 |
| pCVar14 | (register, 0x40a8, 8) | ? | — | 161 | 4530 | 4369 |
| pCVar14 | (register, 0x40a8, 8) | ? | — | 150 | 2942 | 2792 |
| pCVar14 | (register, 0x40a8, 8) | ? | — | 2937 | 4699 | 1762 |
| pCVar14 | (register, 0x40a8, 8) | ? | — | 32 | 4701 | 4669 |
| pCVar13 | (register, 0x4050, 8) | ? | — | 1022 | 4465 | 3443 |
| pCVar13 | (register, 0x4050, 8) | ? | — | 794 | 4489 | 3695 |
| pCVar13 | (register, 0x4060, 8) | ? | — | 376 | 4446 | 4070 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 1704 | 4471 | 2767 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 1707 | 4495 | 2788 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 1701 | 4675 | 2974 |
| pCVar2 | (unique, 0x100009cc, 8) | ? | — | 1701 | 4685 | 2984 |
| pCVar2 | (unique, 0x100009d4, 8) | ? | — | 1701 | 4686 | 2985 |
| pCVar2 | (unique, 0x100009ec, 8) | ? | — | 1704 | 4689 | 2985 |
| pCVar2 | (unique, 0x100009f4, 8) | ? | — | 1704 | 4690 | 2986 |
| pCVar2 | (unique, 0x100009fc, 8) | ? | — | 1707 | 4691 | 2984 |
| pCVar2 | (unique, 0x10000a04, 8) | ? | — | 1707 | 4692 | 2985 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 1710 | 4469 | 2759 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 1711 | 4493 | 2782 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 1703 | 4666 | 2963 |
| pCVar1 | (unique, 0x100009dc, 8) | ? | — | 1703 | 4687 | 2984 |
| pCVar1 | (unique, 0x100009e4, 8) | ? | — | 1703 | 4688 | 2985 |
| pCVar1 | (unique, 0x10000a0c, 8) | ? | — | 1710 | 4693 | 2983 |
| pCVar1 | (unique, 0x10000a14, 8) | ? | — | 1710 | 4694 | 2984 |
| pCVar1 | (unique, 0x10000a1c, 8) | ? | — | 1711 | 4695 | 2984 |
| pCVar1 | (unique, 0x10000a24, 8) | ? | — | 1711 | 4696 | 2985 |
| BVar4 | (register, 0x4000, 1) | ? | — | 684 | 688 | 4 |
| BVar4 | (register, 0x4000, 1) | ? | — | 695 | 698 | 3 |
| bVar3 | (register, 0x4000, 1) | ? | — | 1179 | 4406 | 3227 |
| bVar3 | (register, 0x4000, 1) | ? | — | 1193 | 4407 | 3214 |
| bVar3 | (register, 0x4000, 1) | ? | — | 954 | 959 | 5 |
| bVar3 | (register, 0x4000, 1) | ? | — | 967 | 972 | 5 |
| bVar3 | (register, 0x4000, 1) | ? | — | 357 | 362 | 5 |
| bVar3 | (register, 0x4000, 1) | ? | — | 735 | 740 | 5 |
| bVar3 | (register, 0x4000, 1) | ? | — | 744 | 749 | 5 |
| bVar3 | (register, 0x4000, 1) | ? | — | 600 | 4403 | 3803 |
| bVar3 | (register, 0x4000, 1) | ? | — | 612 | 615 | 3 |
| bVar3 | (register, 0x4000, 1) | ? | — | 97 | 102 | 5 |
| iVar6 | (unique, 0x3b200, 4) | ? | — | 1205 | 3994 | 2789 |
| iVar6 | (unique, 0x3b200, 4) | ? | — | 706 | 3994 | 3288 |
| iVar6 | (unique, 0x100007c3, 4) | ? | — | 225 | 4606 | 4381 |
| iVar6 | (register, 0x4000, 4) | ? | — | 248 | 254 | 6 |
| iVar6 | (register, 0x4000, 4) | ? | — | 268 | 274 | 6 |
| iVar6 | (register, 0x4040, 4) | ? | — | 2620 | 3994 | 1374 |
| iVar6 | (register, 0x4040, 4) | ? | — | 2619 | 3994 | 1375 |
| iVar6 | (register, 0x4040, 4) | ? | — | 2617 | 3994 | 1377 |
| iVar6 | (register, 0x4048, 4) | ? | — | 2670 | 3994 | 1324 |
| iVar6 | (register, 0x40b0, 4) | ? | — | 191 | 3998 | 3807 |
| iVar6 | (register, 0x40b0, 4) | ? | — | 3998 | 3999 | 1 |
| iVar6 | (register, 0x40b0, 4) | ? | — | 3994 | 4606 | 612 |
| iVar6 | (register, 0x40b0, 4) | ? | — | 3994 | 4017 | 23 |
| iVar6 | (register, 0x40b0, 4) | ? | — | 3994 | 4016 | 22 |
| iVar6 | (register, 0x40b0, 4) | ? | — | 3994 | 4015 | 21 |
| iVar6 | (register, 0x40b0, 4) | ? | — | 3994 | 4014 | 20 |
| iVar6 | (register, 0x40b0, 4) | ? | — | 3994 | 4013 | 19 |
| iVar6 | (register, 0x40b0, 4) | ? | — | 3994 | 4012 | 18 |
| iVar6 | (register, 0x40b0, 4) | ? | — | 3994 | 4011 | 17 |
| iVar6 | (register, 0x40b0, 4) | ? | — | 3994 | 4009 | 15 |
| iVar6 | (register, 0x40b0, 4) | ? | — | 3994 | 4008 | 14 |
| iVar6 | (register, 0x40b0, 4) | ? | — | 3994 | 4007 | 13 |
| iVar6 | (register, 0x40b0, 4) | ? | — | 3994 | 4006 | 12 |
| iVar6 | (register, 0x40b0, 4) | ? | — | 3994 | 4005 | 11 |
| iVar6 | (register, 0x40b0, 4) | ? | — | 3994 | 4004 | 10 |
| iVar6 | (register, 0x40b0, 4) | ? | — | 3994 | 4002 | 8 |
| iVar6 | (register, 0x40b0, 4) | ? | — | 3994 | 4001 | 7 |
| iVar6 | (register, 0x40b0, 4) | ? | — | 4000 | 4606 | 606 |
| uVar5 | (register, 0x4000, 4) | ? | — | 73 | 75 | 2 |
| uVar5 | (register, 0x4000, 4) | ? | — | 87 | 2323 | 2236 |
| uVar5 | (register, 0x4000, 4) | ? | — | 161 | 163 | 2 |
| this_00 | (register, 0x4000, 8) | ? | — | 353 | 4718 | 4365 |
| iVar7 | (register, 0x4000, 4) | ? | — | 289 | 998 | 709 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexArrestPed * | 1 |
| pPed | CPed * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CTaskComplexArrestPed * | (register, 0x4000, 8) |
| pCVar9 | CTask * | (register, 0x4000, 8) |
| pCVar9 | CTask * | (register, 0x4000, 8) |
| pCVar9 | CTask * | (register, 0x4000, 8) |
| pCVar9 | CTask * | (register, 0x4000, 8) |
| pCVar8 | CWanted * | (register, 0x4000, 8) |
| pCVar8 | CWanted * | (register, 0x4000, 8) |
| pCVar10 | CPed * | (register, 0x4000, 8) |
| pCVar10 | CPed * | (register, 0x4000, 8) |
| pCVar12 | CVehicle * | (register, 0x4000, 8) |
| pCVar14 | CTask * | (register, 0x4000, 8) |
| this_00 | CTaskComplexFallAndGetUp * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar9 | (unique, 0x100007bb, 8) | 0x759ca4 | COPY@0x759d4c, COPY@0x759cec |
| pCVar9 | (register, 0x40b8, 8) | 0x759cf0 | COPY@0x759d4c |
| pCVar10 | (unique, 0x100007b2, 8) | 0x759ca4 | INT_NOTEQUAL@0x759ca4, CALL@0x759ca8 |
| weaponType | (register, 0x4008, 4) | 0x759db0 | CALL@0x759db4 |
| pCVar14 | (register, 0x40a8, 8) | 0x759cf0 | PTRSUB@0x759cf0, CALLIND@0x759d08 |
| pCVar14 | (register, 0x40a8, 8) | 0x759c9c | COPY@0x759ca4 |
| pCVar2 | (unique, 0x3b500, 8) | 0x759a80 | PTRSUB@0x759a8c, PTRSUB@0x759a94 |
| pCVar2 | (unique, 0x3b500, 8) | 0x759b24 | PTRSUB@0x759b30, PTRSUB@0x759b38 |
| pCVar2 | (unique, 0x3b500, 8) | 0x7599d4 | PTRSUB@0x7599dc, PTRSUB@0x7599f8, PTRSUB@0x7599f8 |
| pCVar1 | (unique, 0x3b500, 8) | 0x759a78 | PTRSUB@0x759a88, PTRSUB@0x759a90 |
| pCVar1 | (unique, 0x3b500, 8) | 0x759b1c | PTRSUB@0x759b2c, PTRSUB@0x759b34 |
| pCVar1 | (unique, 0x3b500, 8) | 0x7599c8 | PTRSUB@0x7599d8, PTRSUB@0x7599f4, PTRSUB@0x7599f4 |
| iVar6 | (unique, 0x100007c3, 4) | 0x759ca4 | INT_EQUAL@0x759d38, MULTIEQUAL@0x759cf0 |
| iVar6 | (register, 0x40b0, 4) | 0x759cf0 | CALL@0x759d2c |
| iVar6 | (register, 0x40b0, 4) | 0x759c9c | MULTIEQUAL@0x759ca4 |

### SSA Def-Use Graph

Nodes: 112 | Edges: 343

## Decompiler AST

Nodes: 1161 | Edges: 1160

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x759884 | — |
| block_1 | BlockNode | B1 | 0x759900 | — |
| block_2 | BlockNode | B2 | 0x7598ac | — |
| block_3 | BlockNode | B3 | 0x75990c | — |
| block_4 | BlockNode | B4 | 0x7598b8 | — |
| block_5 | BlockNode | B5 | 0x7598c0 | — |
| block_6 | BlockNode | B6 | 0x7598e0 | — |
| block_7 | BlockNode | B7 | 0x759914 | — |
| block_8 | BlockNode | B8 | 0x75991c | — |
| block_9 | BlockNode | B9 | 0x759934 | — |
| block_10 | BlockNode | B10 | 0x759b74 | — |
| block_11 | BlockNode | B11 | 0x75994c | — |
| block_12 | BlockNode | B12 | 0x759a34 | — |
| block_13 | BlockNode | B13 | 0x759a3c | — |
| block_14 | BlockNode | B14 | 0x759a44 | — |
| block_15 | BlockNode | B15 | 0x759a78 | — |
| block_16 | BlockNode | B16 | 0x759a78 | — |
| block_17 | BlockNode | B17 | 0x759a80 | — |
| block_18 | BlockNode | B18 | 0x759a80 | — |
| block_19 | BlockNode | B19 | 0x759a88 | — |
| block_20 | BlockNode | B20 | 0x759ac0 | — |
| block_21 | BlockNode | B21 | 0x759c2c | — |
| block_22 | BlockNode | B22 | 0x759c34 | — |
| block_23 | BlockNode | B23 | 0x759c4c | — |
| block_24 | BlockNode | B24 | 0x759c68 | — |
| block_25 | BlockNode | B25 | 0x759968 | — |
| block_26 | BlockNode | B26 | 0x759ae8 | — |
| block_27 | BlockNode | B27 | 0x759b1c | — |
| block_28 | BlockNode | B28 | 0x759b1c | — |
| block_29 | BlockNode | B29 | 0x759b24 | — |
| block_30 | BlockNode | B30 | 0x759b24 | — |
| block_31 | BlockNode | B31 | 0x759b2c | — |
| block_32 | BlockNode | B32 | 0x759b64 | — |
| block_33 | BlockNode | B33 | 0x759c74 | — |
| block_34 | BlockNode | B34 | 0x759c84 | — |
| block_35 | BlockNode | B35 | 0x759d58 | — |
| block_36 | BlockNode | B36 | 0x759d70 | — |
| block_37 | BlockNode | B37 | 0x759c7c | — |
| block_38 | BlockNode | B38 | 0x759b6c | — |
| block_39 | BlockNode | B39 | 0x759970 | — |
| block_40 | BlockNode | B40 | 0x759acc | — |
| block_41 | BlockNode | B41 | 0x759ae0 | — |
| block_42 | BlockNode | B42 | 0x759978 | — |
| block_43 | BlockNode | B43 | 0x759980 | — |
| block_44 | BlockNode | B44 | 0x75999c | — |
| block_45 | BlockNode | B45 | 0x7599a8 | — |
| block_46 | BlockNode | B46 | 0x7599c8 | — |
| block_47 | BlockNode | B47 | 0x7599c8 | — |
| block_48 | BlockNode | B48 | 0x7599d4 | — |
| block_49 | BlockNode | B49 | 0x7599d4 | — |
| block_50 | BlockNode | B50 | 0x7599f4 | — |
| block_51 | BlockNode | B51 | 0x759a1c | — |
| block_52 | BlockNode | B52 | 0x759b7c | — |
| block_53 | BlockNode | B53 | 0x759b88 | — |
| block_54 | BlockNode | B54 | 0x759b90 | — |
| block_55 | BlockNode | B55 | 0x759b9c | — |
| block_56 | BlockNode | B56 | 0x759d78 | — |
| block_57 | BlockNode | B57 | 0x759d8c | — |
| block_58 | BlockNode | B58 | 0x759dac | — |
| block_59 | BlockNode | B59 | 0x759d9c | — |
| block_60 | BlockNode | B60 | 0x759db0 | — |
| block_61 | BlockNode | B61 | 0x759bac | — |
| block_62 | BlockNode | B62 | 0x759bc0 | — |
| block_63 | BlockNode | B63 | 0x759da4 | — |
| block_64 | BlockNode | B64 | 0x759bd8 | — |
| block_65 | BlockNode | B65 | 0x759bec | — |
| block_66 | BlockNode | B66 | 0x759c00 | — |
| block_67 | BlockNode | B67 | 0x759c14 | — |
| block_68 | BlockNode | B68 | 0x759c20 | — |
| block_69 | BlockNode | B69 | 0x759dd0 | — |
| block_70 | BlockNode | B70 | 0x759de0 | — |
| block_71 | BlockNode | B71 | 0x759df4 | — |
| block_72 | BlockNode | B72 | 0x759c98 | — |
| block_73 | BlockNode | B73 | 0x759c9c | — |
| block_74 | BlockNode | B74 | 0x759dc0 | — |
| block_75 | BlockNode | B75 | 0x759ca4 | — |
| block_76 | BlockNode | B76 | 0x759ca8 | — |
| block_77 | BlockNode | B77 | 0x759cb0 | — |
| block_78 | BlockNode | B78 | 0x759cc4 | — |
| block_79 | BlockNode | B79 | 0x759d30 | — |
| block_80 | BlockNode | B80 | 0x759d3c | — |
| block_81 | BlockNode | B81 | 0x759d40 | — |
| block_82 | BlockNode | B82 | 0x759cec | — |
| block_83 | BlockNode | B83 | 0x759cf0 | — |
| block_84 | BlockNode | B84 | 0x759d10 | — |
| block_85 | BlockNode | B85 | 0x759d40 | — |
| stmt_0 | StmtNode | load | 0x75989c | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x75989c | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_4 | StmtNode | load | 0x7598a0 | 2 |
| expr_5 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7598a0 | 3 |
| expr_7 | ExprNode | (unique, 0x10000206, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7598a0 | 4 |
| expr_9 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000206, 8), (const, 0x10, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7598a8 | 5 |
| expr_11 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | branch | 0x7598a8 | 6 |
| expr_13 | ExprNode | None (ram, 0x759900, 1), (unique, 0x31600, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x7598a8 | 7 |
| expr_15 | ExprNode | (unique, 0x10000a4c, 8) (register, 0x40a8, 8) | — | — |
| stmt_16 | StmtNode | load | 0x7598ac | 8 |
| expr_17 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x7598ac | 9 |
| expr_19 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x6ac, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x7598b4 | 10 |
| expr_21 | ExprNode | (unique, 0x2b00, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_22 | StmtNode | branch | 0x7598b4 | 11 |
| expr_23 | ExprNode | None (ram, 0x75990c, 1), (unique, 0x2b00, 1) | — | — |
| stmt_24 | StmtNode | load | 0x7598b8 | 12 |
| expr_25 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x7598b8 | 13 |
| expr_27 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x7598bc | 14 |
| expr_29 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_30 | StmtNode | branch | 0x7598bc | 15 |
| expr_31 | ExprNode | None (ram, 0x759914, 1), (unique, 0x31500, 1) | — | — |
| stmt_32 | StmtNode | load | 0x7598c0 | 16 |
| expr_33 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000226, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x7598c0 | 17 |
| expr_35 | ExprNode | (unique, 0x10000226, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | load | 0x7598d0 | 18 |
| expr_37 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x7598d0 | 19 |
| expr_39 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | — | — |
| stmt_40 | StmtNode | call | 0x7598d8 | 20 |
| expr_41 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x40a8, 8), (register... | — | — |
| stmt_42 | StmtNode | assignment | 0x7598dc | 21 |
| expr_43 | ExprNode | (unique, 0x30a00, 4) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x7598dc | 22 |
| expr_45 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_46 | StmtNode | branch | 0x7598dc | 23 |
| expr_47 | ExprNode | None (ram, 0x759c98, 1), (unique, 0x30c00, 1) | — | — |
| stmt_48 | StmtNode | load | 0x7598e0 | 24 |
| expr_49 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100007cb, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x7598e0 | 25 |
| expr_51 | ExprNode | (unique, 0x1000022e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x7598e0 | 26 |
| expr_53 | ExprNode | (unique, 0x100005ea, 8) (unique, 0x1000022e, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x7598e0 | 27 |
| expr_55 | ExprNode | (unique, 0x100007cb, 8) (unique, 0x100005ea, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | load | 0x7598ec | 28 |
| expr_57 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x7598ec | 29 |
| expr_59 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8) | — | — |
| stmt_60 | StmtNode | call | 0x7598f0 | 30 |
| expr_61 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_62 | StmtNode | assignment | 0x7598f0 | 31 |
| expr_63 | ExprNode | (unique, 0x10000a54, 8) (register, 0x4000, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x7598f0 | 32 |
| expr_65 | ExprNode | (register, 0x4000, 8) (unique, 0x10000a54, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x7598f8 | 33 |
| expr_67 | ExprNode | (register, 0x40b0, 4) (const, 0xc8, 4) | — | — |
| stmt_68 | StmtNode | branch | 0x7598fc | 34 |
| expr_69 | ExprNode | None (ram, 0x759c9c, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x759900 | 35 |
| expr_71 | ExprNode | (register, 0x40b0, 4) (const, 0x516, 4) | — | — |
| stmt_72 | StmtNode | branch | 0x759908 | 36 |
| expr_73 | ExprNode | None (ram, 0x759cf0, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x75990c | 37 |
| expr_75 | ExprNode | (register, 0x40b0, 4) (const, 0x516, 4) | — | — |
| stmt_76 | StmtNode | branch | 0x759910 | 38 |
| expr_77 | ExprNode | None (ram, 0x759c9c, 1) | — | — |
| stmt_78 | StmtNode | load | 0x759914 | 39 |
| expr_79 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x759914 | 40 |
| expr_81 | ExprNode | (unique, 0x10000236, 8) (register, 0x4040, 8), (const, 0x584, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x759914 | 41 |
| expr_83 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000236, 8), (const, 0x8, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x759918 | 42 |
| expr_85 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100001c2, 1), (const, 0x0, 1) | — | — |
| stmt_86 | StmtNode | branch | 0x759918 | 43 |
| expr_87 | ExprNode | None (ram, 0x75994c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x759918 | 44 |
| expr_89 | ExprNode | (unique, 0x100001c1, 1) (unique, 0x10000a5c, 1), (const, 0x6, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x759918 | 45 |
| expr_91 | ExprNode | (unique, 0x100001c2, 1) (unique, 0x100001c1, 1), (const, 0x1, 1) | — | — |
| stmt_92 | StmtNode | assignment | 0x759918 | 46 |
| expr_93 | ExprNode | (unique, 0x10000a5c, 1) (unique, 0x4a100, 1) | — | — |
| stmt_94 | StmtNode | load | 0x75991c | 47 |
| expr_95 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000246, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x75991c | 48 |
| expr_97 | ExprNode | (unique, 0x10000246, 8) (register, 0x40a8, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | load | 0x759924 | 49 |
| expr_99 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x759924 | 50 |
| expr_101 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_102 | StmtNode | call | 0x759928 | 51 |
| expr_103 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x40a8, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x75992c | 52 |
| expr_105 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x44c, 4) | — | — |
| stmt_106 | StmtNode | branch | 0x759930 | 53 |
| expr_107 | ExprNode | None (ram, 0x75994c, 1), (register, 0x108, 1) | — | — |
| stmt_108 | StmtNode | load | 0x759934 | 54 |
| expr_109 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x759934 | 55 |
| expr_111 | ExprNode | (unique, 0x1000024e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x759934 | 56 |
| expr_113 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000024e, 8), (const, 0x10, 8) | — | — |
| stmt_114 | StmtNode | load | 0x759938 | 57 |
| expr_115 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000025e, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x759938 | 58 |
| expr_117 | ExprNode | (unique, 0x1000025e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | load | 0x75993c | 59 |
| expr_119 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x75993c | 60 |
| expr_121 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_122 | StmtNode | call | 0x759940 | 61 |
| expr_123 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x759944 | 62 |
| expr_125 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x38b, 4) | — | — |
| stmt_126 | StmtNode | branch | 0x759948 | 63 |
| expr_127 | ExprNode | None (ram, 0x759b74, 1), (register, 0x108, 1) | — | — |
| stmt_128 | StmtNode | load | 0x75994c | 64 |
| expr_129 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x75994c | 65 |
| expr_131 | ExprNode | (unique, 0x10000266, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x75994c | 66 |
| expr_133 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000266, 8), (const, 0x10, 8) | — | — |
| stmt_134 | StmtNode | load | 0x759950 | 67 |
| expr_135 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000276, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x759950 | 68 |
| expr_137 | ExprNode | (unique, 0x10000276, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | load | 0x759954 | 69 |
| expr_139 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x759954 | 70 |
| expr_141 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_142 | StmtNode | call | 0x759958 | 71 |
| expr_143 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x759960 | 72 |
| expr_145 | ExprNode | (register, 0x40b0, 4) (const, 0xc8, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x759964 | 73 |
| expr_147 | ExprNode | (unique, 0x2b00, 1) (register, 0x4000, 4), (const, 0x2d8, 4) | — | — |
| stmt_148 | StmtNode | branch | 0x759964 | 74 |
| expr_149 | ExprNode | None (ram, 0x759a34, 1), (unique, 0x2b00, 1) | — | — |
| stmt_150 | StmtNode | assignment | 0x759968 | 75 |
| expr_151 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x2d8, 4) | — | — |
| stmt_152 | StmtNode | branch | 0x75996c | 76 |
| expr_153 | ExprNode | None (ram, 0x759ae8, 1), (register, 0x108, 1) | — | — |
| stmt_154 | StmtNode | assignment | 0x759970 | 77 |
| expr_155 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x3eb, 4) | — | — |
| stmt_156 | StmtNode | branch | 0x759974 | 78 |
| expr_157 | ExprNode | None (ram, 0x759acc, 1), (register, 0x108, 1) | — | — |
| stmt_158 | StmtNode | assignment | 0x759978 | 79 |
| expr_159 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x3e8, 4) | — | — |
| stmt_160 | StmtNode | branch | 0x75997c | 80 |
| expr_161 | ExprNode | None (ram, 0x759c9c, 1), (register, 0x108, 1) | — | — |
| stmt_162 | StmtNode | load | 0x759980 | 81 |
| expr_163 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x759980 | 82 |
| expr_165 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_166 | StmtNode | load | 0x759988 | 83 |
| expr_167 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x759988 | 84 |
| expr_169 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x538, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x75998c | 85 |
| expr_171 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_172 | StmtNode | call | 0x759990 | 86 |
| expr_173 | ExprNode | (unique, 0x10000acd, 8) (ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0xd... | — | — |
| stmt_174 | StmtNode | assignment | 0x759990 | 87 |
| expr_175 | ExprNode | (register, 0x4000, 8) (unique, 0x10000acd, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x759998 | 88 |
| expr_177 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_178 | StmtNode | branch | 0x759998 | 89 |
| expr_179 | ExprNode | None (ram, 0x759b7c, 1), (unique, 0x31600, 1) | — | — |
| stmt_180 | StmtNode | call | 0x7599a0 | 90 |
| expr_181 | ExprNode | (register, 0x4000, 1) (ram, 0x32aee0, 8), (register, 0x4000, 8) | — | — |
| stmt_182 | StmtNode | branch | 0x7599a4 | 91 |
| expr_183 | ExprNode | None (ram, 0x759b7c, 1), (register, 0x4000, 1) | — | — |
| stmt_184 | StmtNode | load | 0x7599a8 | 92 |
| expr_185 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x7599a8 | 93 |
| expr_187 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_188 | StmtNode | load | 0x7599ac | 94 |
| expr_189 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x7599ac | 95 |
| expr_191 | ExprNode | (unique, 0x1000029e, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x7599ac | 96 |
| expr_193 | ExprNode | (unique, 0x10000622, 8) (unique, 0x1000029e, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x7599ac | 97 |
| expr_195 | ExprNode | (unique, 0x100007d3, 8) (unique, 0x10000622, 8), (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x7599ac | 98 |
| expr_197 | ExprNode | (unique, 0xc200, 8) (unique, 0x100007d3, 8), (const, 0x18, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x7599b0 | 99 |
| expr_199 | ExprNode | (unique, 0x100002ae, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x7599b0 | 100 |
| expr_201 | ExprNode | (unique, 0x10000632, 8) (unique, 0x100002ae, 8), (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x7599b0 | 101 |
| expr_203 | ExprNode | (unique, 0x100007e3, 8) (unique, 0x10000632, 8), (const, 0x0, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x7599b0 | 102 |
| expr_205 | ExprNode | (unique, 0x23700, 8) (unique, 0x100007e3, 8), (const, 0x8, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x7599b4 | 103 |
| expr_207 | ExprNode | (register, 0x40b0, 4) (const, 0x38b, 4) | — | — |
| stmt_208 | StmtNode | load | 0x7599b8 | 104 |
| expr_209 | ExprNode | (register, 0x4060, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x7599b8 | 105 |
| expr_211 | ExprNode | (unique, 0x100002be, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x7599b8 | 106 |
| expr_213 | ExprNode | (unique, 0x10000642, 8) (unique, 0x100002be, 8), (const, 0x0, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x7599b8 | 107 |
| expr_215 | ExprNode | (unique, 0x100007f3, 8) (unique, 0x10000642, 8), (const, 0x0, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x7599b8 | 108 |
| expr_217 | ExprNode | (unique, 0xc200, 8) (unique, 0x100007f3, 8), (const, 0x18, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x7599bc | 109 |
| expr_219 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x7599c0 | 110 |
| expr_221 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x7599c4 | 111 |
| expr_223 | ExprNode | (unique, 0x100002d6, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x7599c4 | 112 |
| expr_225 | ExprNode | (unique, 0x10000652, 8) (unique, 0x100002d6, 8), (const, 0x0, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x7599c4 | 113 |
| expr_227 | ExprNode | (unique, 0x10000803, 8) (unique, 0x10000652, 8), (const, 0x0, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x7599c4 | 114 |
| expr_229 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000803, 8), (const, 0x8, 8) | — | — |
| stmt_230 | StmtNode | branch | 0x7599c8 | 115 |
| expr_231 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_232 | StmtNode | assignment | 0x7599c8 | 116 |
| expr_233 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100009dc, 8), (unique, 0x100009e4, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x7599c8 | 117 |
| expr_235 | ExprNode | (unique, 0x100009dc, 8) (unique, 0x23700, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x7599c8 | 118 |
| expr_237 | ExprNode | (unique, 0x100009e4, 8) (unique, 0x10000ad5, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x7599c8 | 119 |
| expr_239 | ExprNode | (unique, 0x10000ad5, 8) (unique, 0x23700, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x7599cc | 120 |
| expr_241 | ExprNode | (unique, 0x23700, 8) (register, 0x4060, 8), (const, 0x30, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x7599d0 | 121 |
| expr_243 | ExprNode | (register, 0x108, 1) (register, 0x4060, 8), (const, 0x0, 8) | — | — |
| stmt_244 | StmtNode | branch | 0x7599d4 | 122 |
| expr_245 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_246 | StmtNode | assignment | 0x7599d4 | 123 |
| expr_247 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100009cc, 8), (unique, 0x100009d4, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x7599d4 | 124 |
| expr_249 | ExprNode | (unique, 0x100009cc, 8) (unique, 0x23700, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x7599d4 | 125 |
| expr_251 | ExprNode | (unique, 0x100009d4, 8) (unique, 0x10000add, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x7599d4 | 126 |
| expr_253 | ExprNode | (unique, 0x10000add, 8) (unique, 0x23700, 8) | — | — |
| stmt_254 | StmtNode | load | 0x7599d8 | 127 |
| expr_255 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x7599d8 | 128 |
| expr_257 | ExprNode | (unique, 0x100002ee, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x7599d8 | 129 |
| expr_259 | ExprNode | (unique, 0x10000662, 8) (unique, 0x100002ee, 8), (const, 0x0, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x7599d8 | 130 |
| expr_261 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000662, 8), (const, 0x8, 8) | — | — |
| stmt_262 | StmtNode | load | 0x7599dc | 131 |
| expr_263 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x7599dc | 132 |
| expr_265 | ExprNode | (unique, 0x100002fe, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x7599dc | 133 |
| expr_267 | ExprNode | (unique, 0x10000672, 8) (unique, 0x100002fe, 8), (const, 0x0, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x7599dc | 134 |
| expr_269 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000672, 8), (const, 0x8, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x7599e0 | 135 |
| expr_271 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x7599e4 | 136 |
| expr_273 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x7599f0 | 137 |
| expr_275 | ExprNode | (unique, 0x2800, 1) (register, 0x5000, 4), (const, 0x40000000, 4) | — | — |
| stmt_276 | StmtNode | branch | 0x7599f0 | 138 |
| expr_277 | ExprNode | None (ram, 0x759c9c, 1), (unique, 0x2800, 1) | — | — |
| stmt_278 | StmtNode | assignment | 0x7599f4 | 139 |
| expr_279 | ExprNode | (unique, 0x1000094c, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x7599f4 | 140 |
| expr_281 | ExprNode | (unique, 0x10000954, 8) (unique, 0x1000094c, 8), (const, 0x0, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x7599f4 | 141 |
| expr_283 | ExprNode | (unique, 0x1000095c, 8) (unique, 0x10000954, 8), (const, 0x0, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x7599f4 | 142 |
| expr_285 | ExprNode | (unique, 0x10000964, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x7599f4 | 143 |
| expr_287 | ExprNode | (unique, 0x1000096c, 8) (unique, 0x10000964, 8), (const, 0x0, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x7599f4 | 144 |
| expr_289 | ExprNode | (unique, 0x10000974, 8) (unique, 0x1000096c, 8), (const, 0x4, 8) | — | — |
| stmt_290 | StmtNode | load | 0x7599f4 | 145 |
| expr_291 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x1000095c, 8) | — | — |
| stmt_292 | StmtNode | load | 0x7599f4 | 146 |
| expr_293 | ExprNode | (register, 0x5004, 4) (const, 0x1b1, 4), (unique, 0x10000974, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x7599f8 | 147 |
| expr_295 | ExprNode | (unique, 0x1000097c, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x7599f8 | 148 |
| expr_297 | ExprNode | (unique, 0x10000984, 8) (unique, 0x1000097c, 8), (const, 0x0, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x7599f8 | 149 |
| expr_299 | ExprNode | (unique, 0x1000098c, 8) (unique, 0x10000984, 8), (const, 0x0, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x7599f8 | 150 |
| expr_301 | ExprNode | (unique, 0x10000994, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x7599f8 | 151 |
| expr_303 | ExprNode | (unique, 0x1000099c, 8) (unique, 0x10000994, 8), (const, 0x0, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x7599f8 | 152 |
| expr_305 | ExprNode | (unique, 0x100009a4, 8) (unique, 0x1000099c, 8), (const, 0x4, 8) | — | — |
| stmt_306 | StmtNode | load | 0x7599f8 | 153 |
| expr_307 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1000098c, 8) | — | — |
| stmt_308 | StmtNode | load | 0x7599f8 | 154 |
| expr_309 | ExprNode | (register, 0x5024, 4) (const, 0x1b1, 4), (unique, 0x100009a4, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x759a00 | 155 |
| expr_311 | ExprNode | (register, 0x5000, 4) (unique, 0x10000ae5, 4), (unique, 0x10000ae9, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x759a00 | 156 |
| expr_313 | ExprNode | (register, 0x5004, 4) (unique, 0x10000aed, 4), (unique, 0x10000af1, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x759a00 | 157 |
| expr_315 | ExprNode | (unique, 0x10000ae5, 4) (register, 0x5000, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x759a00 | 158 |
| expr_317 | ExprNode | (unique, 0x10000ae9, 4) (register, 0x5020, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x759a00 | 159 |
| expr_319 | ExprNode | (unique, 0x10000aed, 4) (register, 0x5004, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x759a00 | 160 |
| expr_321 | ExprNode | (unique, 0x10000af1, 4) (register, 0x5024, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x759a04 | 161 |
| expr_323 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x759a04 | 162 |
| expr_325 | ExprNode | (register, 0x5004, 4) (register, 0x5004, 4), (register, 0x5004, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x759a08 | 163 |
| expr_327 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5004, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x759a0c | 164 |
| expr_329 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x759a18 | 165 |
| expr_331 | ExprNode | (unique, 0x2800, 1) (register, 0x5000, 4), (const, 0x41100000, 4) | — | — |
| stmt_332 | StmtNode | branch | 0x759a18 | 166 |
| expr_333 | ExprNode | None (ram, 0x759c9c, 1), (unique, 0x2800, 1) | — | — |
| stmt_334 | StmtNode | call | 0x759a28 | 167 |
| expr_335 | ExprNode | None (ram, 0x32ea60, 8), (register, 0x4000, 8), (const, 0x186a0, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x759a2c | 168 |
| expr_337 | ExprNode | (register, 0x40b0, 4) (const, 0x44c, 4) | — | — |
| stmt_338 | StmtNode | branch | 0x759a30 | 169 |
| expr_339 | ExprNode | None (ram, 0x759c9c, 1) | — | — |
| stmt_340 | StmtNode | assignment | 0x759a34 | 170 |
| expr_341 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x2bf, 4) | — | — |
| stmt_342 | StmtNode | branch | 0x759a38 | 171 |
| expr_343 | ExprNode | None (ram, 0x759acc, 1), (register, 0x108, 1) | — | — |
| stmt_344 | StmtNode | assignment | 0x759a3c | 172 |
| expr_345 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x2d2, 4) | — | — |
| stmt_346 | StmtNode | branch | 0x759a40 | 173 |
| expr_347 | ExprNode | None (ram, 0x759c9c, 1), (register, 0x108, 1) | — | — |
| stmt_348 | StmtNode | load | 0x759a44 | 174 |
| expr_349 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x759a44 | 175 |
| expr_351 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_352 | StmtNode | load | 0x759a4c | 176 |
| expr_353 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x759a4c | 177 |
| expr_355 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x538, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x759a50 | 178 |
| expr_357 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_358 | StmtNode | call | 0x759a54 | 179 |
| expr_359 | ExprNode | (register, 0x4000, 8) (ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x2c0... | — | — |
| stmt_360 | StmtNode | load | 0x759a58 | 180 |
| expr_361 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x759a58 | 181 |
| expr_363 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_364 | StmtNode | load | 0x759a5c | 182 |
| expr_365 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x759a5c | 183 |
| expr_367 | ExprNode | (unique, 0x1000033e, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x759a5c | 184 |
| expr_369 | ExprNode | (unique, 0x10000692, 8) (unique, 0x1000033e, 8), (const, 0x0, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x759a5c | 185 |
| expr_371 | ExprNode | (unique, 0x10000823, 8) (unique, 0x10000692, 8), (const, 0x0, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x759a5c | 186 |
| expr_373 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000823, 8), (const, 0x18, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x759a60 | 187 |
| expr_375 | ExprNode | (unique, 0x1000034e, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x759a60 | 188 |
| expr_377 | ExprNode | (unique, 0x100006a2, 8) (unique, 0x1000034e, 8), (const, 0x0, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x759a60 | 189 |
| expr_379 | ExprNode | (unique, 0x10000833, 8) (unique, 0x100006a2, 8), (const, 0x0, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x759a60 | 190 |
| expr_381 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000833, 8), (const, 0x8, 8) | — | — |
| stmt_382 | StmtNode | load | 0x759a64 | 191 |
| expr_383 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x759a64 | 192 |
| expr_385 | ExprNode | (unique, 0x1000035e, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x759a64 | 193 |
| expr_387 | ExprNode | (unique, 0x100006b2, 8) (unique, 0x1000035e, 8), (const, 0x0, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x759a64 | 194 |
| expr_389 | ExprNode | (unique, 0x10000843, 8) (unique, 0x100006b2, 8), (const, 0x0, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x759a64 | 195 |
| expr_391 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000843, 8), (const, 0x18, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x759a68 | 196 |
| expr_393 | ExprNode | (unique, 0x1000036e, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x759a68 | 197 |
| expr_395 | ExprNode | (unique, 0x100006c2, 8) (unique, 0x1000036e, 8), (const, 0x0, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x759a68 | 198 |
| expr_397 | ExprNode | (unique, 0x10000853, 8) (unique, 0x100006c2, 8), (const, 0x0, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x759a68 | 199 |
| expr_399 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000853, 8), (const, 0x8, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x759a6c | 200 |
| expr_401 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x30, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x759a70 | 201 |
| expr_403 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x759a74 | 202 |
| expr_405 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_406 | StmtNode | branch | 0x759a78 | 203 |
| expr_407 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_408 | StmtNode | assignment | 0x759a78 | 204 |
| expr_409 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000a0c, 8), (unique, 0x10000a14, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x759a78 | 205 |
| expr_411 | ExprNode | (unique, 0x10000a0c, 8) (unique, 0x23700, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x759a78 | 206 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x75989c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x75989c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 2 | 0x7598a0 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 3 | 0x7598a0 | (unique, 0x10000206, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000206, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x7598a0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000206, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000206, 8), (const, 0x10, 8) | inferred |
| 5 | 0x7598a8 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 6 | 0x7598a8 | if ((unique, 0x31600, 1)) goto (ram, 0x759900, 1) |  | (ram, 0x759900, 1), (unique, 0x31600, 1) | inferred |
| 7 | 0x7598a8 | (unique, 0x10000a4c, 8) = copy((register, 0x40a8, 8)) | (unique, 0x10000a4c, 8) | (register, 0x40a8, 8) | inferred |
| 8 | 0x7598ac | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 9 | 0x7598ac | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x6ac, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x6ac, 8) | inferred |
| 10 | 0x7598b4 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x0, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 11 | 0x7598b4 | if ((unique, 0x2b00, 1)) goto (ram, 0x75990c, 1) |  | (ram, 0x75990c, 1), (unique, 0x2b00, 1) | inferred |
| 12 | 0x7598b8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 13 | 0x7598b8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 14 | 0x7598bc | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 15 | 0x7598bc | if ((unique, 0x31500, 1)) goto (ram, 0x759914, 1) |  | (ram, 0x759914, 1), (unique, 0x31500, 1) | inferred |
| 16 | 0x7598c0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000226, 8) | exact |
| 17 | 0x7598c0 | (unique, 0x10000226, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x10000226, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 18 | 0x7598d0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 19 | 0x7598d0 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 20 | 0x7598d8 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x40a8, 8), (register, 0x4008, 8), (const, 0x1, 8), (const, 0x0, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x40a8, 8), (register, 0x4008, 8)... | inferred |
| 21 | 0x7598dc | (unique, 0x30a00, 4) = int_and((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 22 | 0x7598dc | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 23 | 0x7598dc | if ((unique, 0x30c00, 1)) goto (ram, 0x759c98, 1) |  | (ram, 0x759c98, 1), (unique, 0x30c00, 1) | inferred |
| 24 | 0x7598e0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100007cb, 8) | exact |
| 25 | 0x7598e0 | (unique, 0x1000022e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000022e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 26 | 0x7598e0 | (unique, 0x100005ea, 8) = ptrsub((unique, 0x1000022e, 8), (const, 0x0, 8)) | (unique, 0x100005ea, 8) | (unique, 0x1000022e, 8), (const, 0x0, 8) | inferred |
| 27 | 0x7598e0 | (unique, 0x100007cb, 8) = ptrsub((unique, 0x100005ea, 8), (const, 0x0, 8)) | (unique, 0x100007cb, 8) | (unique, 0x100005ea, 8), (const, 0x0, 8) | inferred |
| 28 | 0x7598ec | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 29 | 0x7598ec | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0xb, 8), (const, 0x8, 8) | inferred |
| 30 | 0x7598f0 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 31 | 0x7598f0 | (unique, 0x10000a54, 8) = int_zext((register, 0x4000, 4)) | (unique, 0x10000a54, 8) | (register, 0x4000, 4) | inferred |
| 32 | 0x7598f0 | (register, 0x4000, 8) = cast((unique, 0x10000a54, 8)) | (register, 0x4000, 8) | (unique, 0x10000a54, 8) | inferred |
| 33 | 0x7598f8 | (register, 0x40b0, 4) = copy((const, 0xc8, 4)) | (register, 0x40b0, 4) | (const, 0xc8, 4) | inferred |
| 34 | 0x7598fc | branch((ram, 0x759c9c, 1)) |  | (ram, 0x759c9c, 1) | inferred |
| 35 | 0x759900 | (register, 0x40b0, 4) = copy((const, 0x516, 4)) | (register, 0x40b0, 4) | (const, 0x516, 4) | inferred |
| 36 | 0x759908 | branch((ram, 0x759cf0, 1)) |  | (ram, 0x759cf0, 1) | inferred |
| 37 | 0x75990c | (register, 0x40b0, 4) = copy((const, 0x516, 4)) | (register, 0x40b0, 4) | (const, 0x516, 4) | inferred |
| 38 | 0x759910 | branch((ram, 0x759c9c, 1)) |  | (ram, 0x759c9c, 1) | inferred |
| 39 | 0x759914 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 40 | 0x759914 | (unique, 0x10000236, 8) = ptrsub((register, 0x4040, 8), (const, 0x584, 8)) | (unique, 0x10000236, 8) | (register, 0x4040, 8), (const, 0x584, 8) | inferred |
| 41 | 0x759914 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000236, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000236, 8), (const, 0x8, 8) | inferred |
| 42 | 0x759918 | (unique, 0x30c00, 1) = int_notequal((unique, 0x100001c2, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100001c2, 1), (const, 0x0, 1) | inferred |
| 43 | 0x759918 | if ((unique, 0x30c00, 1)) goto (ram, 0x75994c, 1) |  | (ram, 0x75994c, 1), (unique, 0x30c00, 1) | inferred |
| 44 | 0x759918 | (unique, 0x100001c1, 1) = int_right((unique, 0x10000a5c, 1), (const, 0x6, 4)) | (unique, 0x100001c1, 1) | (unique, 0x10000a5c, 1), (const, 0x6, 4) | inferred |
| 45 | 0x759918 | (unique, 0x100001c2, 1) = int_and((unique, 0x100001c1, 1), (const, 0x1, 1)) | (unique, 0x100001c2, 1) | (unique, 0x100001c1, 1), (const, 0x1, 1) | inferred |
| 46 | 0x759918 | (unique, 0x10000a5c, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000a5c, 1) | (unique, 0x4a100, 1) | inferred |
| 47 | 0x75991c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000246, 8) | exact |
| 48 | 0x75991c | (unique, 0x10000246, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x10000246, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 49 | 0x759924 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 50 | 0x759924 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 51 | 0x759928 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x40a8, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x40a8, 8) | inferred |
| 52 | 0x75992c | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x44c, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x44c, 4) | inferred |
| 53 | 0x759930 | if ((register, 0x108, 1)) goto (ram, 0x75994c, 1) |  | (ram, 0x75994c, 1), (register, 0x108, 1) | inferred |
| 54 | 0x759934 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 55 | 0x759934 | (unique, 0x1000024e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000024e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 56 | 0x759934 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000024e, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x1000024e, 8), (const, 0x10, 8) | inferred |
| 57 | 0x759938 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000025e, 8) | exact |
| 58 | 0x759938 | (unique, 0x1000025e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000025e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 59 | 0x75993c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 60 | 0x75993c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 61 | 0x759940 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 62 | 0x759944 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x38b, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x38b, 4) | inferred |
| 63 | 0x759948 | if ((register, 0x108, 1)) goto (ram, 0x759b74, 1) |  | (ram, 0x759b74, 1), (register, 0x108, 1) | inferred |
| 64 | 0x75994c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 65 | 0x75994c | (unique, 0x10000266, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000266, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 66 | 0x75994c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000266, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000266, 8), (const, 0x10, 8) | inferred |
| 67 | 0x759950 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000276, 8) | exact |
| 68 | 0x759950 | (unique, 0x10000276, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000276, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 69 | 0x759954 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 70 | 0x759954 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 71 | 0x759958 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 72 | 0x759960 | (register, 0x40b0, 4) = copy((const, 0xc8, 4)) | (register, 0x40b0, 4) | (const, 0xc8, 4) | inferred |
| 73 | 0x759964 | (unique, 0x2b00, 1) = int_sless((register, 0x4000, 4), (const, 0x2d8, 4)) | (unique, 0x2b00, 1) | (register, 0x4000, 4), (const, 0x2d8, 4) | inferred |
| 74 | 0x759964 | if ((unique, 0x2b00, 1)) goto (ram, 0x759a34, 1) |  | (ram, 0x759a34, 1), (unique, 0x2b00, 1) | inferred |
| 75 | 0x759968 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x2d8, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x2d8, 4) | inferred |
| 76 | 0x75996c | if ((register, 0x108, 1)) goto (ram, 0x759ae8, 1) |  | (ram, 0x759ae8, 1), (register, 0x108, 1) | inferred |
| 77 | 0x759970 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x3eb, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x3eb, 4) | inferred |
| 78 | 0x759974 | if ((register, 0x108, 1)) goto (ram, 0x759acc, 1) |  | (ram, 0x759acc, 1), (register, 0x108, 1) | inferred |
| 79 | 0x759978 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x3e8, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x3e8, 4) | inferred |
| 80 | 0x75997c | if ((register, 0x108, 1)) goto (ram, 0x759c9c, 1) |  | (ram, 0x759c9c, 1), (register, 0x108, 1) | inferred |
| 81 | 0x759980 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 82 | 0x759980 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 83 | 0x759988 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 84 | 0x759988 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x538, 8) | inferred |
| 85 | 0x75998c | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 86 | 0x759990 | (unique, 0x10000acd, 8) = (ram, 0x31aee0, 8)((unique, 0x23700, 8), (const, 0xd0, 4)) | (unique, 0x10000acd, 8) | (ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0xd0, 4) | inferred |
| 87 | 0x759990 | (register, 0x4000, 8) = cast((unique, 0x10000acd, 8)) | (register, 0x4000, 8) | (unique, 0x10000acd, 8) | inferred |
| 88 | 0x759998 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 89 | 0x759998 | if ((unique, 0x31600, 1)) goto (ram, 0x759b7c, 1) |  | (ram, 0x759b7c, 1), (unique, 0x31600, 1) | inferred |
| 90 | 0x7599a0 | (register, 0x4000, 1) = (ram, 0x32aee0, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x32aee0, 8), (register, 0x4000, 8) | inferred |
| 91 | 0x7599a4 | if ((register, 0x4000, 1)) goto (ram, 0x759b7c, 1) |  | (ram, 0x759b7c, 1), (register, 0x4000, 1) | inferred |
| 92 | 0x7599a8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 93 | 0x7599a8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 94 | 0x7599ac | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 95 | 0x7599ac | (unique, 0x1000029e, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000029e, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 96 | 0x7599ac | (unique, 0x10000622, 8) = ptrsub((unique, 0x1000029e, 8), (const, 0x0, 8)) | (unique, 0x10000622, 8) | (unique, 0x1000029e, 8), (const, 0x0, 8) | inferred |
| 97 | 0x7599ac | (unique, 0x100007d3, 8) = ptrsub((unique, 0x10000622, 8), (const, 0x0, 8)) | (unique, 0x100007d3, 8) | (unique, 0x10000622, 8), (const, 0x0, 8) | inferred |
| 98 | 0x7599ac | (unique, 0xc200, 8) = ptrsub((unique, 0x100007d3, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100007d3, 8), (const, 0x18, 8) | inferred |
| 99 | 0x7599b0 | (unique, 0x100002ae, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100002ae, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 100 | 0x7599b0 | (unique, 0x10000632, 8) = ptrsub((unique, 0x100002ae, 8), (const, 0x0, 8)) | (unique, 0x10000632, 8) | (unique, 0x100002ae, 8), (const, 0x0, 8) | inferred |
| 101 | 0x7599b0 | (unique, 0x100007e3, 8) = ptrsub((unique, 0x10000632, 8), (const, 0x0, 8)) | (unique, 0x100007e3, 8) | (unique, 0x10000632, 8), (const, 0x0, 8) | inferred |
| 102 | 0x7599b0 | (unique, 0x23700, 8) = ptrsub((unique, 0x100007e3, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100007e3, 8), (const, 0x8, 8) | inferred |
| 103 | 0x7599b4 | (register, 0x40b0, 4) = copy((const, 0x38b, 4)) | (register, 0x40b0, 4) | (const, 0x38b, 4) | inferred |
| 104 | 0x7599b8 | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 105 | 0x7599b8 | (unique, 0x100002be, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x100002be, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 106 | 0x7599b8 | (unique, 0x10000642, 8) = ptrsub((unique, 0x100002be, 8), (const, 0x0, 8)) | (unique, 0x10000642, 8) | (unique, 0x100002be, 8), (const, 0x0, 8) | inferred |
| 107 | 0x7599b8 | (unique, 0x100007f3, 8) = ptrsub((unique, 0x10000642, 8), (const, 0x0, 8)) | (unique, 0x100007f3, 8) | (unique, 0x10000642, 8), (const, 0x0, 8) | inferred |
| 108 | 0x7599b8 | (unique, 0xc200, 8) = ptrsub((unique, 0x100007f3, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100007f3, 8), (const, 0x18, 8) | inferred |
| 109 | 0x7599bc | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 110 | 0x7599c0 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 111 | 0x7599c4 | (unique, 0x100002d6, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x100002d6, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 112 | 0x7599c4 | (unique, 0x10000652, 8) = ptrsub((unique, 0x100002d6, 8), (const, 0x0, 8)) | (unique, 0x10000652, 8) | (unique, 0x100002d6, 8), (const, 0x0, 8) | inferred |
| 113 | 0x7599c4 | (unique, 0x10000803, 8) = ptrsub((unique, 0x10000652, 8), (const, 0x0, 8)) | (unique, 0x10000803, 8) | (unique, 0x10000652, 8), (const, 0x0, 8) | inferred |
| 114 | 0x7599c4 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000803, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000803, 8), (const, 0x8, 8) | inferred |
| 115 | 0x7599c8 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 116 | 0x7599c8 | (unique, 0x3b500, 8) = phi((unique, 0x100009dc, 8), (unique, 0x100009e4, 8)) | (unique, 0x3b500, 8) | (unique, 0x100009dc, 8), (unique, 0x100009e4, 8) | inferred |
| 117 | 0x7599c8 | (unique, 0x100009dc, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100009dc, 8) | (unique, 0x23700, 8) | inferred |
| 118 | 0x7599c8 | (unique, 0x100009e4, 8) = copy((unique, 0x10000ad5, 8)) | (unique, 0x100009e4, 8) | (unique, 0x10000ad5, 8) | inferred |
| 119 | 0x7599c8 | (unique, 0x10000ad5, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000ad5, 8) | (unique, 0x23700, 8) | inferred |
| 120 | 0x7599cc | (unique, 0x23700, 8) = ptrsub((register, 0x4060, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4060, 8), (const, 0x30, 8) | inferred |
| 121 | 0x7599d0 | (register, 0x108, 1) = int_notequal((register, 0x4060, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4060, 8), (const, 0x0, 8) | inferred |
| 122 | 0x7599d4 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 123 | 0x7599d4 | (unique, 0x3b500, 8) = phi((unique, 0x100009cc, 8), (unique, 0x100009d4, 8)) | (unique, 0x3b500, 8) | (unique, 0x100009cc, 8), (unique, 0x100009d4, 8) | inferred |
| 124 | 0x7599d4 | (unique, 0x100009cc, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100009cc, 8) | (unique, 0x23700, 8) | inferred |
| 125 | 0x7599d4 | (unique, 0x100009d4, 8) = copy((unique, 0x10000add, 8)) | (unique, 0x100009d4, 8) | (unique, 0x10000add, 8) | inferred |
| 126 | 0x7599d4 | (unique, 0x10000add, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000add, 8) | (unique, 0x23700, 8) | inferred |
| 127 | 0x7599d8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 128 | 0x7599d8 | (unique, 0x100002ee, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100002ee, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 129 | 0x7599d8 | (unique, 0x10000662, 8) = ptrsub((unique, 0x100002ee, 8), (const, 0x0, 8)) | (unique, 0x10000662, 8) | (unique, 0x100002ee, 8), (const, 0x0, 8) | inferred |
| 130 | 0x7599d8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000662, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000662, 8), (const, 0x8, 8) | inferred |
| 131 | 0x7599dc | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 132 | 0x7599dc | (unique, 0x100002fe, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100002fe, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 133 | 0x7599dc | (unique, 0x10000672, 8) = ptrsub((unique, 0x100002fe, 8), (const, 0x0, 8)) | (unique, 0x10000672, 8) | (unique, 0x100002fe, 8), (const, 0x0, 8) | inferred |
| 134 | 0x7599dc | (unique, 0xc000, 8) = ptrsub((unique, 0x10000672, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000672, 8), (const, 0x8, 8) | inferred |
| 135 | 0x7599e0 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 136 | 0x7599e4 | (register, 0x5000, 4) = float_abs((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 137 | 0x7599f0 | (unique, 0x2800, 1) = float_lessequal((register, 0x5000, 4), (const, 0x40000000, 4)) | (unique, 0x2800, 1) | (register, 0x5000, 4), (const, 0x40000000, 4) | inferred |
| 138 | 0x7599f0 | if ((unique, 0x2800, 1)) goto (ram, 0x759c9c, 1) |  | (ram, 0x759c9c, 1), (unique, 0x2800, 1) | inferred |
| 139 | 0x7599f4 | (unique, 0x1000094c, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000094c, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 140 | 0x7599f4 | (unique, 0x10000954, 8) = ptrsub((unique, 0x1000094c, 8), (const, 0x0, 8)) | (unique, 0x10000954, 8) | (unique, 0x1000094c, 8), (const, 0x0, 8) | inferred |
| 141 | 0x7599f4 | (unique, 0x1000095c, 8) = ptrsub((unique, 0x10000954, 8), (const, 0x0, 8)) | (unique, 0x1000095c, 8) | (unique, 0x10000954, 8), (const, 0x0, 8) | inferred |
| 142 | 0x7599f4 | (unique, 0x10000964, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000964, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 143 | 0x7599f4 | (unique, 0x1000096c, 8) = ptrsub((unique, 0x10000964, 8), (const, 0x0, 8)) | (unique, 0x1000096c, 8) | (unique, 0x10000964, 8), (const, 0x0, 8) | inferred |
| 144 | 0x7599f4 | (unique, 0x10000974, 8) = ptrsub((unique, 0x1000096c, 8), (const, 0x4, 8)) | (unique, 0x10000974, 8) | (unique, 0x1000096c, 8), (const, 0x4, 8) | inferred |
| 145 | 0x7599f4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1000095c, 8) | exact |
| 146 | 0x7599f4 | (register, 0x5004, 4) = *((const, 0x1b1, 4)) | (register, 0x5004, 4) | (const, 0x1b1, 4), (unique, 0x10000974, 8) | exact |
| 147 | 0x7599f8 | (unique, 0x1000097c, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000097c, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 148 | 0x7599f8 | (unique, 0x10000984, 8) = ptrsub((unique, 0x1000097c, 8), (const, 0x0, 8)) | (unique, 0x10000984, 8) | (unique, 0x1000097c, 8), (const, 0x0, 8) | inferred |
| 149 | 0x7599f8 | (unique, 0x1000098c, 8) = ptrsub((unique, 0x10000984, 8), (const, 0x0, 8)) | (unique, 0x1000098c, 8) | (unique, 0x10000984, 8), (const, 0x0, 8) | inferred |
| 150 | 0x7599f8 | (unique, 0x10000994, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000994, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 151 | 0x7599f8 | (unique, 0x1000099c, 8) = ptrsub((unique, 0x10000994, 8), (const, 0x0, 8)) | (unique, 0x1000099c, 8) | (unique, 0x10000994, 8), (const, 0x0, 8) | inferred |
| 152 | 0x7599f8 | (unique, 0x100009a4, 8) = ptrsub((unique, 0x1000099c, 8), (const, 0x4, 8)) | (unique, 0x100009a4, 8) | (unique, 0x1000099c, 8), (const, 0x4, 8) | inferred |
| 153 | 0x7599f8 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1000098c, 8) | exact |
| 154 | 0x7599f8 | (register, 0x5024, 4) = *((const, 0x1b1, 4)) | (register, 0x5024, 4) | (const, 0x1b1, 4), (unique, 0x100009a4, 8) | exact |
| 155 | 0x759a00 | (register, 0x5000, 4) = float_sub((unique, 0x10000ae5, 4), (unique, 0x10000ae9, 4)) | (register, 0x5000, 4) | (unique, 0x10000ae5, 4), (unique, 0x10000ae9, 4) | inferred |
| 156 | 0x759a00 | (register, 0x5004, 4) = float_sub((unique, 0x10000aed, 4), (unique, 0x10000af1, 4)) | (register, 0x5004, 4) | (unique, 0x10000aed, 4), (unique, 0x10000af1, 4) | inferred |
| 157 | 0x759a00 | (unique, 0x10000ae5, 4) = cast((register, 0x5000, 4)) | (unique, 0x10000ae5, 4) | (register, 0x5000, 4) | inferred |
| 158 | 0x759a00 | (unique, 0x10000ae9, 4) = cast((register, 0x5020, 4)) | (unique, 0x10000ae9, 4) | (register, 0x5020, 4) | inferred |
| 159 | 0x759a00 | (unique, 0x10000aed, 4) = cast((register, 0x5004, 4)) | (unique, 0x10000aed, 4) | (register, 0x5004, 4) | inferred |
| 160 | 0x759a00 | (unique, 0x10000af1, 4) = cast((register, 0x5024, 4)) | (unique, 0x10000af1, 4) | (register, 0x5024, 4) | inferred |
| 161 | 0x759a04 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 162 | 0x759a04 | (register, 0x5004, 4) = float_mult((register, 0x5004, 4), (register, 0x5004, 4)) | (register, 0x5004, 4) | (register, 0x5004, 4), (register, 0x5004, 4) | inferred |
| 163 | 0x759a08 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5004, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5004, 4) | inferred |
| 164 | 0x759a0c | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 165 | 0x759a18 | (unique, 0x2800, 1) = float_lessequal((register, 0x5000, 4), (const, 0x41100000, 4)) | (unique, 0x2800, 1) | (register, 0x5000, 4), (const, 0x41100000, 4) | inferred |
| 166 | 0x759a18 | if ((unique, 0x2800, 1)) goto (ram, 0x759c9c, 1) |  | (ram, 0x759c9c, 1), (unique, 0x2800, 1) | inferred |
| 167 | 0x759a28 | (ram, 0x32ea60, 8)((register, 0x4000, 8), (const, 0x186a0, 4)) |  | (ram, 0x32ea60, 8), (register, 0x4000, 8), (const, 0x186a0, 4) | inferred |
| 168 | 0x759a2c | (register, 0x40b0, 4) = copy((const, 0x44c, 4)) | (register, 0x40b0, 4) | (const, 0x44c, 4) | inferred |
| 169 | 0x759a30 | branch((ram, 0x759c9c, 1)) |  | (ram, 0x759c9c, 1) | inferred |
| 170 | 0x759a34 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x2bf, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x2bf, 4) | inferred |
| 171 | 0x759a38 | if ((register, 0x108, 1)) goto (ram, 0x759acc, 1) |  | (ram, 0x759acc, 1), (register, 0x108, 1) | inferred |
| 172 | 0x759a3c | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x2d2, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x2d2, 4) | inferred |
| 173 | 0x759a40 | if ((register, 0x108, 1)) goto (ram, 0x759c9c, 1) |  | (ram, 0x759c9c, 1), (register, 0x108, 1) | inferred |
| 174 | 0x759a44 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 175 | 0x759a44 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 176 | 0x759a4c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 177 | 0x759a4c | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x538, 8) | inferred |
| 178 | 0x759a50 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 179 | 0x759a54 | (register, 0x4000, 8) = (ram, 0x31aee0, 8)((unique, 0x23700, 8), (const, 0x2c0, 4)) | (register, 0x4000, 8) | (ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x2c0, 4) | inferred |
| 180 | 0x759a58 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 181 | 0x759a58 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 182 | 0x759a5c | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 183 | 0x759a5c | (unique, 0x1000033e, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000033e, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 184 | 0x759a5c | (unique, 0x10000692, 8) = ptrsub((unique, 0x1000033e, 8), (const, 0x0, 8)) | (unique, 0x10000692, 8) | (unique, 0x1000033e, 8), (const, 0x0, 8) | inferred |
| 185 | 0x759a5c | (unique, 0x10000823, 8) = ptrsub((unique, 0x10000692, 8), (const, 0x0, 8)) | (unique, 0x10000823, 8) | (unique, 0x10000692, 8), (const, 0x0, 8) | inferred |
| 186 | 0x759a5c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000823, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000823, 8), (const, 0x18, 8) | inferred |
| 187 | 0x759a60 | (unique, 0x1000034e, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000034e, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 188 | 0x759a60 | (unique, 0x100006a2, 8) = ptrsub((unique, 0x1000034e, 8), (const, 0x0, 8)) | (unique, 0x100006a2, 8) | (unique, 0x1000034e, 8), (const, 0x0, 8) | inferred |
| 189 | 0x759a60 | (unique, 0x10000833, 8) = ptrsub((unique, 0x100006a2, 8), (const, 0x0, 8)) | (unique, 0x10000833, 8) | (unique, 0x100006a2, 8), (const, 0x0, 8) | inferred |
| 190 | 0x759a60 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000833, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000833, 8), (const, 0x8, 8) | inferred |
| 191 | 0x759a64 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 192 | 0x759a64 | (unique, 0x1000035e, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000035e, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 193 | 0x759a64 | (unique, 0x100006b2, 8) = ptrsub((unique, 0x1000035e, 8), (const, 0x0, 8)) | (unique, 0x100006b2, 8) | (unique, 0x1000035e, 8), (const, 0x0, 8) | inferred |
| 194 | 0x759a64 | (unique, 0x10000843, 8) = ptrsub((unique, 0x100006b2, 8), (const, 0x0, 8)) | (unique, 0x10000843, 8) | (unique, 0x100006b2, 8), (const, 0x0, 8) | inferred |
| 195 | 0x759a64 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000843, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000843, 8), (const, 0x18, 8) | inferred |
| 196 | 0x759a68 | (unique, 0x1000036e, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000036e, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 197 | 0x759a68 | (unique, 0x100006c2, 8) = ptrsub((unique, 0x1000036e, 8), (const, 0x0, 8)) | (unique, 0x100006c2, 8) | (unique, 0x1000036e, 8), (const, 0x0, 8) | inferred |
| 198 | 0x759a68 | (unique, 0x10000853, 8) = ptrsub((unique, 0x100006c2, 8), (const, 0x0, 8)) | (unique, 0x10000853, 8) | (unique, 0x100006c2, 8), (const, 0x0, 8) | inferred |
| 199 | 0x759a68 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000853, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000853, 8), (const, 0x8, 8) | inferred |
| 200 | 0x759a6c | (unique, 0x23700, 8) = ptrsub((register, 0x4050, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x30, 8) | inferred |
| 201 | 0x759a70 | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 202 | 0x759a74 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 203 | 0x759a78 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 204 | 0x759a78 | (unique, 0x3b500, 8) = phi((unique, 0x10000a0c, 8), (unique, 0x10000a14, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000a0c, 8), (unique, 0x10000a14, 8) | inferred |
| 205 | 0x759a78 | (unique, 0x10000a0c, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000a0c, 8) | (unique, 0x23700, 8) | inferred |
| 206 | 0x759a78 | (unique, 0x10000a14, 8) = copy((unique, 0x10000a5d, 8)) | (unique, 0x10000a14, 8) | (unique, 0x10000a5d, 8) | inferred |
| 207 | 0x759a78 | (unique, 0x10000a5d, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000a5d, 8) | (unique, 0x23700, 8) | inferred |
| 208 | 0x759a7c | (register, 0x108, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 209 | 0x759a80 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 210 | 0x759a80 | (unique, 0x3b500, 8) = phi((unique, 0x100009ec, 8), (unique, 0x100009f4, 8)) | (unique, 0x3b500, 8) | (unique, 0x100009ec, 8), (unique, 0x100009f4, 8) | inferred |
| 211 | 0x759a80 | (unique, 0x100009ec, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100009ec, 8) | (unique, 0x23700, 8) | inferred |
| 212 | 0x759a80 | (unique, 0x100009f4, 8) = copy((unique, 0x10000a65, 8)) | (unique, 0x100009f4, 8) | (unique, 0x10000a65, 8) | inferred |
| 213 | 0x759a80 | (unique, 0x10000a65, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000a65, 8) | (unique, 0x23700, 8) | inferred |
| 214 | 0x759a84 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 215 | 0x759a84 | if ((unique, 0x31600, 1)) goto (ram, 0x759c28, 1) |  | (ram, 0x759c28, 1), (unique, 0x31600, 1) | inferred |
| 216 | 0x759a88 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000863, 8) | exact |
| 217 | 0x759a88 | (unique, 0x1000038e, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000038e, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 218 | 0x759a88 | (unique, 0x100006d2, 8) = ptrsub((unique, 0x1000038e, 8), (const, 0x0, 8)) | (unique, 0x100006d2, 8) | (unique, 0x1000038e, 8), (const, 0x0, 8) | inferred |
| 219 | 0x759a88 | (unique, 0x10000863, 8) = ptrsub((unique, 0x100006d2, 8), (const, 0x0, 8)) | (unique, 0x10000863, 8) | (unique, 0x100006d2, 8), (const, 0x0, 8) | inferred |
| 220 | 0x759a8c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1000086b, 8) | exact |
| 221 | 0x759a8c | (unique, 0x10000396, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000396, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 222 | 0x759a8c | (unique, 0x100006da, 8) = ptrsub((unique, 0x10000396, 8), (const, 0x0, 8)) | (unique, 0x100006da, 8) | (unique, 0x10000396, 8), (const, 0x0, 8) | inferred |
| 223 | 0x759a8c | (unique, 0x1000086b, 8) = ptrsub((unique, 0x100006da, 8), (const, 0x0, 8)) | (unique, 0x1000086b, 8) | (unique, 0x100006da, 8), (const, 0x0, 8) | inferred |
| 224 | 0x759a90 | (register, 0x5040, 8) = *((const, 0x1b1, 4)) | (register, 0x5040, 8) | (const, 0x1b1, 4), (unique, 0x10000a6d, 8) | exact |
| 225 | 0x759a90 | (unique, 0x1000039e, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000039e, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 226 | 0x759a90 | (unique, 0x100006e2, 8) = ptrsub((unique, 0x1000039e, 8), (const, 0x0, 8)) | (unique, 0x100006e2, 8) | (unique, 0x1000039e, 8), (const, 0x0, 8) | inferred |
| 227 | 0x759a90 | (unique, 0xcb00, 8) = ptrsub((unique, 0x100006e2, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (unique, 0x100006e2, 8), (const, 0x4, 8) | inferred |
| 228 | 0x759a90 | (unique, 0x10000a6d, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000a6d, 8) | (unique, 0xcb00, 8) | inferred |
| 229 | 0x759a94 | (register, 0x5060, 8) = *((const, 0x1b1, 4)) | (register, 0x5060, 8) | (const, 0x1b1, 4), (unique, 0x10000a75, 8) | exact |
| 230 | 0x759a94 | (unique, 0x100003ae, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100003ae, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 231 | 0x759a94 | (unique, 0x100006f2, 8) = ptrsub((unique, 0x100003ae, 8), (const, 0x0, 8)) | (unique, 0x100006f2, 8) | (unique, 0x100003ae, 8), (const, 0x0, 8) | inferred |
| 232 | 0x759a94 | (unique, 0xcb00, 8) = ptrsub((unique, 0x100006f2, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (unique, 0x100006f2, 8), (const, 0x4, 8) | inferred |
| 233 | 0x759a94 | (unique, 0x10000a75, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000a75, 8) | (unique, 0xcb00, 8) | inferred |
| 234 | 0x759a98 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x584, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x584, 8) | inferred |
| 235 | 0x759a9c | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 236 | 0x759aa0 | (register, 0x5020, 4) = float_sub((register, 0x5040, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (register, 0x5060, 4) | inferred |
| 237 | 0x759aa0 | (register, 0x5024, 4) = float_sub((register, 0x5044, 4), (register, 0x5064, 4)) | (register, 0x5024, 4) | (register, 0x5044, 4), (register, 0x5064, 4) | inferred |
| 238 | 0x759aa0 | (register, 0x5040, 4) = subpiece((register, 0x5040, 8), (const, 0x0, 4)) | (register, 0x5040, 4) | (register, 0x5040, 8), (const, 0x0, 4) | inferred |
| 239 | 0x759aa0 | (register, 0x5044, 4) = subpiece((unique, 0x100009ac, 8), (const, 0x0, 4)) | (register, 0x5044, 4) | (unique, 0x100009ac, 8), (const, 0x0, 4) | inferred |
| 240 | 0x759aa0 | (register, 0x5060, 4) = subpiece((register, 0x5060, 8), (const, 0x0, 4)) | (register, 0x5060, 4) | (register, 0x5060, 8), (const, 0x0, 4) | inferred |
| 241 | 0x759aa0 | (register, 0x5064, 4) = subpiece((unique, 0x100009b4, 8), (const, 0x0, 4)) | (register, 0x5064, 4) | (unique, 0x100009b4, 8), (const, 0x0, 4) | inferred |
| 242 | 0x759aa0 | (unique, 0x100009ac, 8) = int_right((unique, 0x10000a7d, 8), (const, 0x20, 4)) | (unique, 0x100009ac, 8) | (unique, 0x10000a7d, 8), (const, 0x20, 4) | inferred |
| 243 | 0x759aa0 | (unique, 0x100009b4, 8) = int_right((unique, 0x10000a85, 8), (const, 0x20, 4)) | (unique, 0x100009b4, 8) | (unique, 0x10000a85, 8), (const, 0x20, 4) | inferred |
| 244 | 0x759aa0 | (unique, 0x10000a7d, 8) = cast((register, 0x5040, 8)) | (unique, 0x10000a7d, 8) | (register, 0x5040, 8) | inferred |
| 245 | 0x759aa0 | (unique, 0x10000a85, 8) = cast((register, 0x5060, 8)) | (unique, 0x10000a85, 8) | (register, 0x5060, 8) | inferred |
| 246 | 0x759aa4 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 247 | 0x759aa4 | (register, 0x5024, 4) = float_mult((register, 0x5024, 4), (register, 0x5024, 4)) | (register, 0x5024, 4) | (register, 0x5024, 4), (register, 0x5024, 4) | inferred |
| 248 | 0x759aa8 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 249 | 0x759aa8 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 250 | 0x759ab0 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5024, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5024, 4) | inferred |
| 251 | 0x759ab8 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x41c80000, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x41c80000, 4) | inferred |
| 252 | 0x759abc | if ((register, 0x100, 1)) goto (ram, 0x759c2c, 1) |  | (ram, 0x759c2c, 1), (register, 0x100, 1) | inferred |
| 253 | 0x759ac0 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x10000a8d, 8) | exact |
| 254 | 0x759ac0 | (unique, 0x10000a8d, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000a8d, 8) | (unique, 0x23700, 8) | inferred |
| 255 | 0x759ac4 | (unique, 0x30900, 4) = int_right((register, 0x4050, 4), (const, 0x8, 4)) | (unique, 0x30900, 4) | (register, 0x4050, 4), (const, 0x8, 4) | inferred |
| 256 | 0x759ac4 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 257 | 0x759ac4 | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 258 | 0x759ac4 | if ((unique, 0x30c00, 1)) goto (ram, 0x759b6c, 1) |  | (ram, 0x759b6c, 1), (unique, 0x30c00, 1) | inferred |
| 259 | 0x759ac4 | (register, 0x4050, 4) = subpiece((register, 0x4050, 8), (const, 0x0, 4)) | (register, 0x4050, 4) | (register, 0x4050, 8), (const, 0x0, 4) | inferred |
| 260 | 0x759acc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 261 | 0x759acc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 262 | 0x759ad4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 263 | 0x759ad4 | (unique, 0x100003ce, 8) = ptrsub((register, 0x4040, 8), (const, 0x584, 8)) | (unique, 0x100003ce, 8) | (register, 0x4040, 8), (const, 0x584, 8) | inferred |
| 264 | 0x759ad4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100003ce, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100003ce, 8), (const, 0x1, 8) | inferred |
| 265 | 0x759ad8 | (register, 0x108, 1) = int_notequal((unique, 0x100001cb, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (unique, 0x100001cb, 1), (const, 0x0, 1) | inferred |
| 266 | 0x759ad8 | (unique, 0x100001cb, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x100001cb, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 267 | 0x759ae0 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 268 | 0x759ae0 | (register, 0x4040, 4) = copy((const, 0x3e8, 4)) | (register, 0x4040, 4) | (const, 0x3e8, 4) | inferred |
| 269 | 0x759ae0 | (register, 0x4048, 4) = copy((const, 0xc8, 4)) | (register, 0x4048, 4) | (const, 0xc8, 4) | inferred |
| 270 | 0x759ae8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 271 | 0x759ae8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 272 | 0x759af0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 273 | 0x759af0 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x538, 8) | inferred |
| 274 | 0x759af4 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 275 | 0x759af8 | (register, 0x4000, 8) = (ram, 0x31aee0, 8)((unique, 0x23700, 8), (const, 0x2c0, 4)) | (register, 0x4000, 8) | (ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x2c0, 4) | inferred |
| 276 | 0x759afc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 277 | 0x759afc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 278 | 0x759b00 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 279 | 0x759b00 | (unique, 0x100003fe, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100003fe, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 280 | 0x759b00 | (unique, 0x1000070a, 8) = ptrsub((unique, 0x100003fe, 8), (const, 0x0, 8)) | (unique, 0x1000070a, 8) | (unique, 0x100003fe, 8), (const, 0x0, 8) | inferred |
| 281 | 0x759b00 | (unique, 0x10000883, 8) = ptrsub((unique, 0x1000070a, 8), (const, 0x0, 8)) | (unique, 0x10000883, 8) | (unique, 0x1000070a, 8), (const, 0x0, 8) | inferred |
| 282 | 0x759b00 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000883, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000883, 8), (const, 0x18, 8) | inferred |
| 283 | 0x759b04 | (unique, 0x1000040e, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000040e, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 284 | 0x759b04 | (unique, 0x1000071a, 8) = ptrsub((unique, 0x1000040e, 8), (const, 0x0, 8)) | (unique, 0x1000071a, 8) | (unique, 0x1000040e, 8), (const, 0x0, 8) | inferred |
| 285 | 0x759b04 | (unique, 0x10000893, 8) = ptrsub((unique, 0x1000071a, 8), (const, 0x0, 8)) | (unique, 0x10000893, 8) | (unique, 0x1000071a, 8), (const, 0x0, 8) | inferred |
| 286 | 0x759b04 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000893, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000893, 8), (const, 0x8, 8) | inferred |
| 287 | 0x759b08 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 288 | 0x759b08 | (unique, 0x1000041e, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000041e, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 289 | 0x759b08 | (unique, 0x1000072a, 8) = ptrsub((unique, 0x1000041e, 8), (const, 0x0, 8)) | (unique, 0x1000072a, 8) | (unique, 0x1000041e, 8), (const, 0x0, 8) | inferred |
| 290 | 0x759b08 | (unique, 0x100008a3, 8) = ptrsub((unique, 0x1000072a, 8), (const, 0x0, 8)) | (unique, 0x100008a3, 8) | (unique, 0x1000072a, 8), (const, 0x0, 8) | inferred |
| 291 | 0x759b08 | (unique, 0xc200, 8) = ptrsub((unique, 0x100008a3, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100008a3, 8), (const, 0x18, 8) | inferred |
| 292 | 0x759b0c | (unique, 0x1000042e, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000042e, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 293 | 0x759b0c | (unique, 0x1000073a, 8) = ptrsub((unique, 0x1000042e, 8), (const, 0x0, 8)) | (unique, 0x1000073a, 8) | (unique, 0x1000042e, 8), (const, 0x0, 8) | inferred |
| 294 | 0x759b0c | (unique, 0x100008b3, 8) = ptrsub((unique, 0x1000073a, 8), (const, 0x0, 8)) | (unique, 0x100008b3, 8) | (unique, 0x1000073a, 8), (const, 0x0, 8) | inferred |
| 295 | 0x759b0c | (unique, 0x23700, 8) = ptrsub((unique, 0x100008b3, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100008b3, 8), (const, 0x8, 8) | inferred |
| 296 | 0x759b10 | (unique, 0x23700, 8) = ptrsub((register, 0x4050, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x30, 8) | inferred |
| 297 | 0x759b14 | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 298 | 0x759b18 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 299 | 0x759b1c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 300 | 0x759b1c | (unique, 0x3b500, 8) = phi((unique, 0x10000a1c, 8), (unique, 0x10000a24, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000a1c, 8), (unique, 0x10000a24, 8) | inferred |
| 301 | 0x759b1c | (unique, 0x10000a1c, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000a1c, 8) | (unique, 0x23700, 8) | inferred |
| 302 | 0x759b1c | (unique, 0x10000a24, 8) = copy((unique, 0x10000a95, 8)) | (unique, 0x10000a24, 8) | (unique, 0x10000a95, 8) | inferred |
| 303 | 0x759b1c | (unique, 0x10000a95, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000a95, 8) | (unique, 0x23700, 8) | inferred |
| 304 | 0x759b20 | (register, 0x108, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 305 | 0x759b24 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 306 | 0x759b24 | (unique, 0x3b500, 8) = phi((unique, 0x100009fc, 8), (unique, 0x10000a04, 8)) | (unique, 0x3b500, 8) | (unique, 0x100009fc, 8), (unique, 0x10000a04, 8) | inferred |
| 307 | 0x759b24 | (unique, 0x100009fc, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100009fc, 8) | (unique, 0x23700, 8) | inferred |
| 308 | 0x759b24 | (unique, 0x10000a04, 8) = copy((unique, 0x10000a9d, 8)) | (unique, 0x10000a04, 8) | (unique, 0x10000a9d, 8) | inferred |
| 309 | 0x759b24 | (unique, 0x10000a9d, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000a9d, 8) | (unique, 0x23700, 8) | inferred |
| 310 | 0x759b28 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 311 | 0x759b28 | if ((unique, 0x31600, 1)) goto (ram, 0x759c70, 1) |  | (ram, 0x759c70, 1), (unique, 0x31600, 1) | inferred |
| 312 | 0x759b2c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100008c3, 8) | exact |
| 313 | 0x759b2c | (unique, 0x1000044e, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000044e, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 314 | 0x759b2c | (unique, 0x1000074a, 8) = ptrsub((unique, 0x1000044e, 8), (const, 0x0, 8)) | (unique, 0x1000074a, 8) | (unique, 0x1000044e, 8), (const, 0x0, 8) | inferred |
| 315 | 0x759b2c | (unique, 0x100008c3, 8) = ptrsub((unique, 0x1000074a, 8), (const, 0x0, 8)) | (unique, 0x100008c3, 8) | (unique, 0x1000074a, 8), (const, 0x0, 8) | inferred |
| 316 | 0x759b30 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x100008cb, 8) | exact |
| 317 | 0x759b30 | (unique, 0x10000456, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000456, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 318 | 0x759b30 | (unique, 0x10000752, 8) = ptrsub((unique, 0x10000456, 8), (const, 0x0, 8)) | (unique, 0x10000752, 8) | (unique, 0x10000456, 8), (const, 0x0, 8) | inferred |
| 319 | 0x759b30 | (unique, 0x100008cb, 8) = ptrsub((unique, 0x10000752, 8), (const, 0x0, 8)) | (unique, 0x100008cb, 8) | (unique, 0x10000752, 8), (const, 0x0, 8) | inferred |
| 320 | 0x759b34 | (register, 0x5040, 8) = *((const, 0x1b1, 4)) | (register, 0x5040, 8) | (const, 0x1b1, 4), (unique, 0x10000aa5, 8) | exact |
| 321 | 0x759b34 | (unique, 0x1000045e, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000045e, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 322 | 0x759b34 | (unique, 0x1000075a, 8) = ptrsub((unique, 0x1000045e, 8), (const, 0x0, 8)) | (unique, 0x1000075a, 8) | (unique, 0x1000045e, 8), (const, 0x0, 8) | inferred |
| 323 | 0x759b34 | (unique, 0xcb00, 8) = ptrsub((unique, 0x1000075a, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (unique, 0x1000075a, 8), (const, 0x4, 8) | inferred |
| 324 | 0x759b34 | (unique, 0x10000aa5, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000aa5, 8) | (unique, 0xcb00, 8) | inferred |
| 325 | 0x759b38 | (register, 0x5060, 8) = *((const, 0x1b1, 4)) | (register, 0x5060, 8) | (const, 0x1b1, 4), (unique, 0x10000aad, 8) | exact |
| 326 | 0x759b38 | (unique, 0x1000046e, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000046e, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 327 | 0x759b38 | (unique, 0x1000076a, 8) = ptrsub((unique, 0x1000046e, 8), (const, 0x0, 8)) | (unique, 0x1000076a, 8) | (unique, 0x1000046e, 8), (const, 0x0, 8) | inferred |
| 328 | 0x759b38 | (unique, 0xcb00, 8) = ptrsub((unique, 0x1000076a, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (unique, 0x1000076a, 8), (const, 0x4, 8) | inferred |
| 329 | 0x759b38 | (unique, 0x10000aad, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000aad, 8) | (unique, 0xcb00, 8) | inferred |
| 330 | 0x759b3c | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x584, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x584, 8) | inferred |
| 331 | 0x759b40 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 332 | 0x759b44 | (register, 0x5020, 4) = float_sub((register, 0x5040, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (register, 0x5060, 4) | inferred |
| 333 | 0x759b44 | (register, 0x5024, 4) = float_sub((register, 0x5044, 4), (register, 0x5064, 4)) | (register, 0x5024, 4) | (register, 0x5044, 4), (register, 0x5064, 4) | inferred |
| 334 | 0x759b44 | (register, 0x5040, 4) = subpiece((register, 0x5040, 8), (const, 0x0, 4)) | (register, 0x5040, 4) | (register, 0x5040, 8), (const, 0x0, 4) | inferred |
| 335 | 0x759b44 | (register, 0x5044, 4) = subpiece((unique, 0x100009bc, 8), (const, 0x0, 4)) | (register, 0x5044, 4) | (unique, 0x100009bc, 8), (const, 0x0, 4) | inferred |
| 336 | 0x759b44 | (register, 0x5060, 4) = subpiece((register, 0x5060, 8), (const, 0x0, 4)) | (register, 0x5060, 4) | (register, 0x5060, 8), (const, 0x0, 4) | inferred |
| 337 | 0x759b44 | (register, 0x5064, 4) = subpiece((unique, 0x100009c4, 8), (const, 0x0, 4)) | (register, 0x5064, 4) | (unique, 0x100009c4, 8), (const, 0x0, 4) | inferred |
| 338 | 0x759b44 | (unique, 0x100009bc, 8) = int_right((unique, 0x10000ab5, 8), (const, 0x20, 4)) | (unique, 0x100009bc, 8) | (unique, 0x10000ab5, 8), (const, 0x20, 4) | inferred |
| 339 | 0x759b44 | (unique, 0x100009c4, 8) = int_right((unique, 0x10000abd, 8), (const, 0x20, 4)) | (unique, 0x100009c4, 8) | (unique, 0x10000abd, 8), (const, 0x20, 4) | inferred |
| 340 | 0x759b44 | (unique, 0x10000ab5, 8) = cast((register, 0x5040, 8)) | (unique, 0x10000ab5, 8) | (register, 0x5040, 8) | inferred |
| 341 | 0x759b44 | (unique, 0x10000abd, 8) = cast((register, 0x5060, 8)) | (unique, 0x10000abd, 8) | (register, 0x5060, 8) | inferred |
| 342 | 0x759b48 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 343 | 0x759b48 | (register, 0x5024, 4) = float_mult((register, 0x5024, 4), (register, 0x5024, 4)) | (register, 0x5024, 4) | (register, 0x5024, 4), (register, 0x5024, 4) | inferred |
| 344 | 0x759b4c | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 345 | 0x759b4c | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 346 | 0x759b54 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5024, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5024, 4) | inferred |
| 347 | 0x759b5c | (register, 0x100, 1) = float_lessequal((const, 0x41c80000, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0x41c80000, 4), (register, 0x5000, 4) | inferred |
| 348 | 0x759b60 | if ((register, 0x100, 1)) goto (ram, 0x759c74, 1) |  | (ram, 0x759c74, 1), (register, 0x100, 1) | inferred |
| 349 | 0x759b64 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x10000ac5, 8) | exact |
| 350 | 0x759b64 | (unique, 0x10000ac5, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000ac5, 8) | (unique, 0x23700, 8) | inferred |
| 351 | 0x759b68 | (unique, 0x30900, 4) = int_right((register, 0x4050, 4), (const, 0x8, 4)) | (unique, 0x30900, 4) | (register, 0x4050, 4), (const, 0x8, 4) | inferred |
| 352 | 0x759b68 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 353 | 0x759b68 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 354 | 0x759b68 | if ((unique, 0x30c00, 1)) goto (ram, 0x759c74, 1) |  | (ram, 0x759c74, 1), (unique, 0x30c00, 1) | inferred |
| 355 | 0x759b68 | (register, 0x4050, 4) = subpiece((register, 0x4050, 8), (const, 0x0, 4)) | (register, 0x4050, 4) | (register, 0x4050, 8), (const, 0x0, 4) | inferred |
| 356 | 0x759b6c | (register, 0x40b0, 4) = copy((const, 0x33d, 4)) | (register, 0x40b0, 4) | (const, 0x33d, 4) | inferred |
| 357 | 0x759b70 | branch((ram, 0x759c9c, 1)) |  | (ram, 0x759c9c, 1) | inferred |
| 358 | 0x759b74 | (register, 0x40b0, 4) = copy((const, 0x38b, 4)) | (register, 0x40b0, 4) | (const, 0x38b, 4) | inferred |
| 359 | 0x759b78 | branch((ram, 0x759c9c, 1)) |  | (ram, 0x759c9c, 1) | inferred |
| 360 | 0x759b7c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 361 | 0x759b7c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 362 | 0x759b80 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 363 | 0x759b80 | (unique, 0x1000048e, 8) = ptrsub((register, 0x4040, 8), (const, 0x584, 8)) | (unique, 0x1000048e, 8) | (register, 0x4040, 8), (const, 0x584, 8) | inferred |
| 364 | 0x759b80 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000048e, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000048e, 8), (const, 0x1, 8) | inferred |
| 365 | 0x759b84 | (unique, 0x30c00, 1) = int_equal((unique, 0x100001cc, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100001cc, 1), (const, 0x0, 1) | inferred |
| 366 | 0x759b84 | if ((unique, 0x30c00, 1)) goto (ram, 0x759c98, 1) |  | (ram, 0x759c98, 1), (unique, 0x30c00, 1) | inferred |
| 367 | 0x759b84 | (unique, 0x100001cc, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x100001cc, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 368 | 0x759b88 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 369 | 0x759b88 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x708, 8) | inferred |
| 370 | 0x759b8c | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 371 | 0x759b8c | if ((unique, 0x31600, 1)) goto (ram, 0x759c98, 1) |  | (ram, 0x759c98, 1), (unique, 0x31600, 1) | inferred |
| 372 | 0x759b90 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 373 | 0x759b90 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x734, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x734, 8) | inferred |
| 374 | 0x759b94 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x5, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x5, 4) | inferred |
| 375 | 0x759b98 | if ((register, 0x108, 1)) goto (ram, 0x759d78, 1) |  | (ram, 0x759d78, 1), (register, 0x108, 1) | inferred |
| 376 | 0x759b9c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 377 | 0x759b9c | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x738, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x738, 8) | inferred |
| 378 | 0x759ba0 | (unique, 0x78c00, 4) = (unique, 0x48f00, 4) - (const, 0x3, 4) | (unique, 0x78c00, 4) | (unique, 0x48f00, 4), (const, 0x3, 4) | exact |
| 379 | 0x759ba8 | (unique, 0x2000, 1) = int_less((unique, 0x78c00, 4), (const, 0x2, 4)) | (unique, 0x2000, 1) | (unique, 0x78c00, 4), (const, 0x2, 4) | inferred |
| 380 | 0x759ba8 | if ((unique, 0x2000, 1)) goto (ram, 0x759d78, 1) |  | (ram, 0x759d78, 1), (unique, 0x2000, 1) | inferred |
| 381 | 0x759bac | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 382 | 0x759bac | (register, 0x4040, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4040, 8) | (unique, 0x4b100, 1) | inferred |
| 383 | 0x759bac | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x8dc, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x8dc, 8) | inferred |
| 384 | 0x759bb4 | (unique, 0x100004ce, 8) = ptrsub((register, 0x4008, 8), (const, 0x730, 8)) | (unique, 0x100004ce, 8) | (register, 0x4008, 8), (const, 0x730, 8) | inferred |
| 385 | 0x759bb4 | (unique, 0x23700, 8) = ptradd((unique, 0x100004ce, 8), (register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0x23700, 8) | (unique, 0x100004ce, 8), (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 386 | 0x759bb8 | (register, 0x4000, 1) = (ram, 0x3230d0, 8)((unique, 0x23700, 8)) | (register, 0x4000, 1) | (ram, 0x3230d0, 8), (unique, 0x23700, 8) | inferred |
| 387 | 0x759bbc | if ((unique, 0x100001e6, 1)) goto (ram, 0x759bd8, 1) |  | (ram, 0x759bd8, 1), (unique, 0x100001e6, 1) | inferred |
| 388 | 0x759bbc | (unique, 0x100001e6, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x100001e6, 1) | (register, 0x4000, 1) | inferred |
| 389 | 0x759bc4 | (register, 0x4000, 8) = (ram, 0x32c100, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x32c100, 8), (const, 0xffffffff, 4) | inferred |
| 390 | 0x759bd0 | (register, 0x4000, 1) = (ram, 0x31e120, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0x2, 4)) | (register, 0x4000, 1) | (ram, 0x31e120, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 391 | 0x759bd4 | (unique, 0x30c00, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x30c00, 1) | (register, 0x4000, 1) | inferred |
| 392 | 0x759bd4 | if ((unique, 0x30c00, 1)) goto (ram, 0x759da4, 1) |  | (ram, 0x759da4, 1), (unique, 0x30c00, 1) | inferred |
| 393 | 0x759bd8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 394 | 0x759bd8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 395 | 0x759bdc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 396 | 0x759bdc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 397 | 0x759be0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 398 | 0x759be0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x708, 8) | inferred |
| 399 | 0x759be4 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (register, 0x4048, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4048, 8) | inferred |
| 400 | 0x759be8 | if ((register, 0x108, 1)) goto (ram, 0x759dc0, 1) |  | (ram, 0x759dc0, 1), (register, 0x108, 1) | inferred |
| 401 | 0x759bec | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 402 | 0x759bec | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x538, 8) | inferred |
| 403 | 0x759bf4 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 404 | 0x759bf8 | (register, 0x4000, 8) = (ram, 0x31aee0, 8)((unique, 0x23700, 8), (const, 0x2c0, 4)) | (register, 0x4000, 8) | (ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x2c0, 4) | inferred |
| 405 | 0x759bfc | (unique, 0x31400, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 406 | 0x759bfc | if ((unique, 0x31400, 1)) goto (ram, 0x759c98, 1) |  | (ram, 0x759c98, 1), (unique, 0x31400, 1) | inferred |
| 407 | 0x759c00 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 408 | 0x759c00 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 409 | 0x759c04 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 410 | 0x759c04 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x708, 8) | inferred |
| 411 | 0x759c08 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 412 | 0x759c08 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x734, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x734, 8) | inferred |
| 413 | 0x759c0c | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x9, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x9, 4) | inferred |
| 414 | 0x759c10 | if ((register, 0x108, 1)) goto (ram, 0x759c20, 1) |  | (ram, 0x759c20, 1), (register, 0x108, 1) | inferred |
| 415 | 0x759c14 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 416 | 0x759c14 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x738, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x738, 8) | inferred |
| 417 | 0x759c18 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x2, 4) | inferred |
| 418 | 0x759c1c | if ((register, 0x108, 1)) goto (ram, 0x759dd0, 1) |  | (ram, 0x759dd0, 1), (register, 0x108, 1) | inferred |
| 419 | 0x759c20 | (register, 0x40b0, 4) = copy((const, 0x2bf, 4)) | (register, 0x40b0, 4) | (const, 0x2bf, 4) | inferred |
| 420 | 0x759c24 | branch((ram, 0x759c9c, 1)) |  | (ram, 0x759c9c, 1) | inferred |
| 421 | 0x759c2c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 422 | 0x759c2c | (unique, 0x10000526, 8) = ptrsub((register, 0x4040, 8), (const, 0x584, 8)) | (unique, 0x10000526, 8) | (register, 0x4040, 8), (const, 0x584, 8) | inferred |
| 423 | 0x759c2c | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000526, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000526, 8), (const, 0x1, 8) | inferred |
| 424 | 0x759c30 | (unique, 0x30c00, 1) = int_equal((unique, 0x100001cd, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100001cd, 1), (const, 0x0, 1) | inferred |
| 425 | 0x759c30 | if ((unique, 0x30c00, 1)) goto (ram, 0x759c7c, 1) |  | (ram, 0x759c7c, 1), (unique, 0x30c00, 1) | inferred |
| 426 | 0x759c30 | (unique, 0x100001cd, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x100001cd, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 427 | 0x759c34 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 428 | 0x759c34 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x708, 8) | inferred |
| 429 | 0x759c40 | (register, 0x4000, 1) = (ram, 0x31cf70, 8)((register, 0x4000, 8), (const, 0xa, 4), (const, 0x0, 8)) | (register, 0x4000, 1) | (ram, 0x31cf70, 8), (register, 0x4000, 8), (const, 0xa, 4), (const,... | inferred |
| 430 | 0x759c44 | (register, 0x40b0, 4) = copy((const, 0xc8, 4)) | (register, 0x40b0, 4) | (const, 0xc8, 4) | inferred |
| 431 | 0x759c48 | if ((unique, 0x100001e9, 1)) goto (ram, 0x759c9c, 1) |  | (ram, 0x759c9c, 1), (unique, 0x100001e9, 1) | inferred |
| 432 | 0x759c48 | (unique, 0x100001e9, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x100001e9, 1) | (register, 0x4000, 1) | inferred |
| 433 | 0x759c4c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 434 | 0x759c4c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 435 | 0x759c58 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 436 | 0x759c58 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x708, 8) | inferred |
| 437 | 0x759c5c | (register, 0x4000, 1) = (ram, 0x31cf70, 8)((register, 0x4000, 8), (const, 0x8, 4), (const, 0x0, 8)) | (register, 0x4000, 1) | (ram, 0x31cf70, 8), (register, 0x4000, 8), (const, 0x8, 4), (const,... | inferred |
| 438 | 0x759c68 | if ((unique, 0x100001ea, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x100001ea, 1) | inferred |
| 439 | 0x759c68 | (unique, 0x3b200, 4) = copy((const, 0xc8, 4)) | (unique, 0x3b200, 4) | (const, 0xc8, 4) | inferred |
| 440 | 0x759c68 | (register, 0x4040, 4) = copy((const, 0x2d8, 4)) | (register, 0x4040, 4) | (const, 0x2d8, 4) | inferred |
| 441 | 0x759c68 | (unique, 0x100001ea, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x100001ea, 1) | (register, 0x4000, 1) | inferred |
| 442 | 0x759c74 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 443 | 0x759c74 | (unique, 0x1000054e, 8) = ptrsub((register, 0x4040, 8), (const, 0x584, 8)) | (unique, 0x1000054e, 8) | (register, 0x4040, 8), (const, 0x584, 8) | inferred |
| 444 | 0x759c74 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000054e, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000054e, 8), (const, 0x1, 8) | inferred |
| 445 | 0x759c78 | (unique, 0x30c00, 1) = int_equal((unique, 0x100001ce, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100001ce, 1), (const, 0x0, 1) | inferred |
| 446 | 0x759c78 | if ((unique, 0x30c00, 1)) goto (ram, 0x759c84, 1) |  | (ram, 0x759c84, 1), (unique, 0x30c00, 1) | inferred |
| 447 | 0x759c78 | (unique, 0x100001ce, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x100001ce, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 448 | 0x759c7c | (register, 0x40b0, 4) = copy((const, 0x3e8, 4)) | (register, 0x40b0, 4) | (const, 0x3e8, 4) | inferred |
| 449 | 0x759c80 | branch((ram, 0x759c9c, 1)) |  | (ram, 0x759c9c, 1) | inferred |
| 450 | 0x759c84 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 451 | 0x759c84 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x708, 8) | inferred |
| 452 | 0x759c90 | (register, 0x4000, 1) = (ram, 0x31cf70, 8)((register, 0x4000, 8), (const, 0x8, 4), (const, 0x0, 8)) | (register, 0x4000, 1) | (ram, 0x31cf70, 8), (register, 0x4000, 8), (const, 0x8, 4), (const,... | inferred |
| 453 | 0x759c94 | if ((register, 0x4000, 1)) goto (ram, 0x759d58, 1) |  | (ram, 0x759d58, 1), (register, 0x4000, 1) | inferred |
| 454 | 0x759c98 | (register, 0x40b0, 4) = copy((const, 0xc8, 4)) | (register, 0x40b0, 4) | (const, 0xc8, 4) | inferred |
| 455 | 0x759c9c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 456 | 0x759c9c | (register, 0x40a8, 8) = phi((register, 0x4000, 8), (register, 0x40a8, 8), (register, 0x40a8, 8), (register, 0x40a8, 8), (register, 0x40a8, 8), (register, 0x40a8, 8), (register, 0x40a8, 8), (register, 0x40a8, 8), (register, 0x40a8, 8), (register, 0x40a8, 8), (register, 0x40a8, 8), (register, 0x40a8, 8), (register, 0x40a8, 8), (register, 0x40a8, 8), (register, 0x40a8, 8), (register, 0x40a8, 8), (register, 0x40a8, 8), (register, 0x40a8, 8), (register, 0x40a8, 8), (register, 0x40a8, 8), (register, 0x40a8, 8), (register, 0x40a8, 8), (register, 0x40a8, 8)) | (register, 0x40a8, 8) | (register, 0x4000, 8), (register, 0x40a8, 8), (register, 0x40a8, 8)... | inferred |
| 457 | 0x759c9c | (register, 0x40b0, 4) = phi((register, 0x40b0, 4), (register, 0x40b0, 4), (register, 0x40b0, 4), (register, 0x40b0, 4), (register, 0x40b0, 4), (register, 0x40b0, 4), (register, 0x40b0, 4), (register, 0x40b0, 4), (register, 0x40b0, 4), (register, 0x40b0, 4), (register, 0x40b0, 4), (register, 0x40b0, 4), (register, 0x40b0, 4), (register, 0x40b0, 4), (register, 0x40b0, 4), (register, 0x40b0, 4), (register, 0x40b0, 4), (register, 0x4040, 4), (unique, 0x3b200, 4), (register, 0x4040, 4), (register, 0x4048, 4), (register, 0x4040, 4), (unique, 0x3b200, 4)) | (register, 0x40b0, 4) | (register, 0x40b0, 4), (register, 0x40b0, 4), (register, 0x40b0, 4)... | inferred |
| 458 | 0x759c9c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 459 | 0x759ca4 | (unique, 0x100007ba, 1) = int_notequal((unique, 0x100007b2, 8), (const, 0x0, 8)) | (unique, 0x100007ba, 1) | (unique, 0x100007b2, 8), (const, 0x0, 8) | inferred |
| 460 | 0x759ca4 | if ((unique, 0x100007ba, 1)) goto (ram, 0x759ce4, 1) |  | (ram, 0x759ce4, 1), (unique, 0x100007ba, 1) | inferred |
| 461 | 0x759ca4 | (unique, 0x100007b2, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (unique, 0x100007b2, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 462 | 0x759ca4 | (unique, 0x100007bb, 8) = phi((unique, 0x10000a3c, 8), (unique, 0x10000a4c, 8)) | (unique, 0x100007bb, 8) | (unique, 0x10000a3c, 8), (unique, 0x10000a4c, 8) | inferred |
| 463 | 0x759ca4 | (unique, 0x100007c3, 4) = phi((register, 0x40b0, 4), (register, 0x40b0, 4)) | (unique, 0x100007c3, 4) | (register, 0x40b0, 4), (register, 0x40b0, 4) | inferred |
| 464 | 0x759ca4 | (unique, 0x10000a3c, 8) = copy((register, 0x40a8, 8)) | (unique, 0x10000a3c, 8) | (register, 0x40a8, 8) | inferred |
| 465 | 0x759ca8 | (register, 0x4000, 1) = (ram, 0x328750, 8)((unique, 0x100007b2, 8)) | (register, 0x4000, 1) | (ram, 0x328750, 8), (unique, 0x100007b2, 8) | inferred |
| 466 | 0x759cac | if ((register, 0x4000, 1)) goto (ram, 0x759ce4, 1) |  | (ram, 0x759ce4, 1), (register, 0x4000, 1) | inferred |
| 467 | 0x759cb4 | (register, 0x4000, 8) = (ram, 0x32c100, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x32c100, 8), (const, 0xffffffff, 4) | inferred |
| 468 | 0x759cb8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 469 | 0x759cb8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 470 | 0x759cbc | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 471 | 0x759cc0 | if ((register, 0x108, 1)) goto (ram, 0x759d30, 1) |  | (ram, 0x759d30, 1), (register, 0x108, 1) | inferred |
| 472 | 0x759ce0 | (ram, 0x325d10, 8)((register, 0x4008, 8), (const, 0xc7, 2), (const, 0x0, 4), (const, 0x3f800000, 4), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1)) |  | (ram, 0x325d10, 8), (register, 0x4008, 8), (const, 0xc7, 2), (const... | inferred |
| 473 | 0x759cec | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 474 | 0x759cec | (unique, 0x10000576, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000576, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 475 | 0x759cec | (unique, 0xc200, 8) = ptrsub((unique, 0x10000576, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000576, 8), (const, 0x10, 8) | inferred |
| 476 | 0x759cec | (unique, 0x10000a2c, 8) = copy((unique, 0x100007bb, 8)) | (unique, 0x10000a2c, 8) | (unique, 0x100007bb, 8) | inferred |
| 477 | 0x759cf0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000586, 8) | exact |
| 478 | 0x759cf0 | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (register, 0x40a8, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (register, 0x40a8, 8) | inferred |
| 479 | 0x759cf0 | (register, 0x40b8, 8) = phi((unique, 0x10000a2c, 8), (unique, 0x10000a4c, 8)) | (register, 0x40b8, 8) | (unique, 0x10000a2c, 8), (unique, 0x10000a4c, 8) | inferred |
| 480 | 0x759cf0 | (register, 0x40b0, 4) = phi((unique, 0x100007c3, 4), (register, 0x40b0, 4)) | (register, 0x40b0, 4) | (unique, 0x100007c3, 4), (register, 0x40b0, 4) | inferred |
| 481 | 0x759cf0 | (unique, 0x10000586, 8) = ptrsub((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x10000586, 8) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 482 | 0x759d00 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 483 | 0x759d00 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 484 | 0x759d08 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x40a8, 8), (register, 0x4008, 8), (const, 0x1, 8), (const, 0x0, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x40a8, 8), (register, 0x4008, 8)... | inferred |
| 485 | 0x759d0c | (unique, 0x30a00, 4) = int_and((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 486 | 0x759d0c | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 487 | 0x759d0c | if ((unique, 0x30c00, 1)) goto (ram, 0x759d40, 1) |  | (ram, 0x759d40, 1), (unique, 0x30c00, 1) | inferred |
| 488 | 0x759d2c | (register, 0x4000, 8) = (ram, 0x75949c, 8)((register, 0x4000, 8), (register, 0x40b0, 4), (register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x75949c, 8), (register, 0x4000, 8), (register, 0x40b0, 4), (... | inferred |
| 489 | 0x759d2c | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 490 | 0x759d34 | (ram, 0x32c100, 8)((const, 0xffffffff, 4)) |  | (ram, 0x32c100, 8), (const, 0xffffffff, 4) | inferred |
| 491 | 0x759d38 | (unique, 0x100001f1, 1) = int_equal((unique, 0x100007c3, 4), (const, 0xc8, 4)) | (unique, 0x100001f1, 1) | (unique, 0x100007c3, 4), (const, 0xc8, 4) | inferred |
| 492 | 0x759d3c | if ((unique, 0x100001f1, 1)) goto (ram, 0x759cec, 1) |  | (ram, 0x759cec, 1), (unique, 0x100001f1, 1) | inferred |
| 493 | 0x759d4c | (register, 0x4000, 8) = copy((register, 0x40b8, 8)) | (register, 0x4000, 8) | (register, 0x40b8, 8) | inferred |
| 494 | 0x759d4c | (register, 0x4000, 8) = copy((unique, 0x100007bb, 8)) | (register, 0x4000, 8) | (unique, 0x100007bb, 8) | inferred |
| 495 | 0x759d54 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 496 | 0x759d54 | return (register, 0x4000, 8) |  | (const, 0x0, 8), (register, 0x4000, 8) | inferred |
| 497 | 0x759d58 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 498 | 0x759d58 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 499 | 0x759d64 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 86 | **Edges:** 138

```mermaid
flowchart TD
    BB0["Block 0\n0x759884\n0x7598a8"]
    BB1["Block 1\n0x759900\n0x759908"]
    BB2["Block 2\n0x7598ac\n0x7598b4"]
    BB3["Block 3\n0x75990c\n0x759910"]
    BB4["Block 4\n0x7598b8\n0x7598bc"]
    BB5["Block 5\n0x7598c0\n0x7598dc"]
    BB6["Block 6\n0x7598e0\n0x7598fc"]
    BB7["Block 7\n0x759914\n0x759918"]
    BB8["Block 8\n0x75991c\n0x759930"]
    BB9["Block 9\n0x759934\n0x759948"]
    BB10["Block 10\n0x759b74\n0x759b78"]
    BB11["Block 11\n0x75994c\n0x759964"]
    BB12["Block 12\n0x759a34\n0x759a38"]
    BB13["Block 13\n0x759a3c\n0x759a40"]
    BB14["Block 14\n0x759a44\n0x759a78"]
    BB15["Block 15\n0x759a78\n0x759a78"]
    BB16["Block 16\n0x759a78\n0x759a80"]
    BB17["Block 17\n0x759a80\n0x759a80"]
    BB18["Block 18\n0x759a80\n0x759a84"]
    BB19["Block 19\n0x759a88\n0x759abc"]
    BB20["Block 20\n0x759ac0\n0x759ac4"]
    BB21["Block 21\n0x759c2c\n0x759c30"]
    BB22["Block 22\n0x759c34\n0x759c48"]
    BB23["Block 23\n0x759c4c\n0x759c68"]
    BB24["Block 24\n0x759c68\n0x759c68"]
    BB25["Block 25\n0x759968\n0x75996c"]
    BB26["Block 26\n0x759ae8\n0x759b1c"]
    BB27["Block 27\n0x759b1c\n0x759b1c"]
    BB28["Block 28\n0x759b1c\n0x759b24"]
    BB29["Block 29\n0x759b24\n0x759b24"]
    BB30["Block 30\n0x759b24\n0x759b28"]
    BB31["Block 31\n0x759b2c\n0x759b60"]
    BB32["Block 32\n0x759b64\n0x759b68"]
    BB33["Block 33\n0x759c74\n0x759c78"]
    BB34["Block 34\n0x759c84\n0x759c94"]
    BB35["Block 35\n0x759d58\n0x759d6c"]
    BB36["Block 36\n0x759d70\n0x759d74"]
    BB37["Block 37\n0x759c7c\n0x759c80"]
    BB38["Block 38\n0x759b6c\n0x759b70"]
    BB39["Block 39\n0x759970\n0x759974"]
    BB40["Block 40\n0x759acc\n0x759ae0"]
    BB41["Block 41\n0x759ae0\n0x759ae0"]
    BB42["Block 42\n0x759978\n0x75997c"]
    BB43["Block 43\n0x759980\n0x759998"]
    BB44["Block 44\n0x75999c\n0x7599a4"]
    BB45["Block 45\n0x7599a8\n0x7599c8"]
    BB46["Block 46\n0x7599c8\n0x7599c8"]
    BB47["Block 47\n0x7599c8\n0x7599d4"]
    BB48["Block 48\n0x7599d4\n0x7599d4"]
    BB49["Block 49\n0x7599d4\n0x7599f0"]
    BB50["Block 50\n0x7599f4\n0x759a18"]
    BB51["Block 51\n0x759a1c\n0x759a30"]
    BB52["Block 52\n0x759b7c\n0x759b84"]
    BB53["Block 53\n0x759b88\n0x759b8c"]
    BB54["Block 54\n0x759b90\n0x759b98"]
    BB55["Block 55\n0x759b9c\n0x759ba8"]
    BB56["Block 56\n0x759d78\n0x759d88"]
    BB57["Block 57\n0x759d8c\n0x759d98"]
    BB58["Block 58\n0x759dac\n0x759dac"]
    BB59["Block 59\n0x759d9c\n0x759da0"]
    BB60["Block 60\n0x759db0\n0x759dbc"]
    BB61["Block 61\n0x759bac\n0x759bbc"]
    BB62["Block 62\n0x759bc0\n0x759bd4"]
    BB63["Block 63\n0x759da4\n0x759da8"]
    BB64["Block 64\n0x759bd8\n0x759be8"]
    BB65["Block 65\n0x759bec\n0x759bfc"]
    BB66["Block 66\n0x759c00\n0x759c10"]
    BB67["Block 67\n0x759c14\n0x759c1c"]
    BB68["Block 68\n0x759c20\n0x759c24"]
    BB69["Block 69\n0x759dd0\n0x759ddc"]
    BB70["Block 70\n0x759de0\n0x759df4"]
    BB71["Block 71\n0x759df4\n0x759df4"]
    BB72["Block 72\n0x759c98\n0x759c98"]
    BB73["Block 73\n0x759c9c\n0x759ca4"]
    BB74["Block 74\n0x759dc0\n0x759dc8"]
    BB75["Block 75\n0x759ca4\n0x759ca4"]
    BB76["Block 76\n0x759ca8\n0x759cac"]
    BB77["Block 77\n0x759cb0\n0x759cc0"]
    BB78["Block 78\n0x759cc4\n0x759ce0"]
    BB79["Block 79\n0x759d30\n0x759d3c"]
    BB80["Block 80\n0x759d3c\n0x759d3c"]
    BB81["Block 81\n0x759d40\n0x759d54"]
    BB82["Block 82\n0x759cec\n0x759cec"]
    BB83["Block 83\n0x759cf0\n0x759d0c"]
    BB84["Block 84\n0x759d10\n0x759d2c"]
    BB85["Block 85\n0x759d40\n0x759d54"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB83
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB73
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB72
    BB6 -->|"fallthrough"| BB73
    BB7 -->|"branch false"| BB11
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB11
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB73
    BB11 -->|"branch false"| BB25
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB40
    BB13 -->|"branch false"| BB73
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB16
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB18
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB21
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB38
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB37
    BB22 -->|"branch false"| BB73
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB73
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB73
    BB25 -->|"branch false"| BB39
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB28
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB30
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB31
    BB30 -->|"branch true"| BB33
    BB31 -->|"branch false"| BB32
    BB31 -->|"branch true"| BB33
    BB32 -->|"branch false"| BB38
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB34
    BB33 -->|"branch true"| BB37
    BB34 -->|"branch false"| BB35
    BB34 -->|"branch true"| BB72
    BB35 -->|"branch false"| BB56
    BB35 -->|"branch true"| BB36
    BB36 -->|"fallthrough"| BB73
    BB37 -->|"fallthrough"| BB73
    BB38 -->|"fallthrough"| BB73
    BB39 -->|"branch false"| BB42
    BB39 -->|"branch true"| BB40
    BB40 -->|"branch false"| BB73
    BB40 -->|"branch true"| BB41
    BB41 -->|"fallthrough"| BB73
    BB42 -->|"branch false"| BB43
    BB42 -->|"branch true"| BB73
    BB43 -->|"branch false"| BB52
    BB43 -->|"branch true"| BB44
    BB44 -->|"branch false"| BB52
    BB44 -->|"branch true"| BB45
    BB45 -->|"branch false"| BB47
    BB45 -->|"branch true"| BB47
    BB46 -->|"fallthrough"| BB47
    BB47 -->|"branch false"| BB49
    BB47 -->|"branch true"| BB49
    BB48 -->|"fallthrough"| BB49
    BB49 -->|"branch false"| BB73
    BB49 -->|"branch true"| BB50
    BB50 -->|"branch false"| BB73
    BB50 -->|"branch true"| BB51
    BB51 -->|"fallthrough"| BB73
    BB52 -->|"branch false"| BB53
    BB52 -->|"branch true"| BB72
    BB53 -->|"branch false"| BB54
    BB53 -->|"branch true"| BB72
    BB54 -->|"branch false"| BB55
    BB54 -->|"branch true"| BB56
    BB55 -->|"branch false"| BB61
    BB55 -->|"branch true"| BB56
    BB56 -->|"branch false"| BB63
    BB56 -->|"branch true"| BB57
    BB57 -->|"branch false"| BB58
    BB57 -->|"branch true"| BB59
    BB58 -->|"fallthrough"| BB60
    BB59 -->|"fallthrough"| BB60
    BB60 -->|"fallthrough"| BB73
    BB61 -->|"branch false"| BB64
    BB61 -->|"branch true"| BB62
    BB62 -->|"branch false"| BB64
    BB62 -->|"branch true"| BB63
    BB63 -->|"fallthrough"| BB73
    BB64 -->|"branch false"| BB74
    BB64 -->|"branch true"| BB65
    BB65 -->|"branch false"| BB72
    BB65 -->|"branch true"| BB66
    BB66 -->|"branch false"| BB67
    BB66 -->|"branch true"| BB68
    BB67 -->|"branch false"| BB69
    BB67 -->|"branch true"| BB68
    BB68 -->|"fallthrough"| BB73
    BB69 -->|"branch false"| BB73
    BB69 -->|"branch true"| BB70
    BB70 -->|"branch false"| BB73
    BB70 -->|"branch true"| BB71
    BB71 -->|"fallthrough"| BB73
    BB72 -->|"fallthrough"| BB73
    BB73 -->|"fallthrough"| BB75
    BB74 -->|"fallthrough"| BB75
    BB75 -->|"branch false"| BB80
    BB75 -->|"branch true"| BB76
    BB76 -->|"branch false"| BB80
    BB76 -->|"branch true"| BB77
    BB77 -->|"branch false"| BB79
    BB77 -->|"branch true"| BB78
    BB78 -->|"fallthrough"| BB80
    BB79 -->|"fallthrough"| BB80
    BB80 -->|"branch false"| BB82
    BB80 -->|"branch true"| BB85
    BB82 -->|"fallthrough"| BB83
    BB83 -->|"branch false"| BB84
    BB83 -->|"branch true"| BB85
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x759884 | 0x7598a8 | 0 | 2 |
| 1 | 0x759900 | 0x759908 | 1 | 1 |
| 2 | 0x7598ac | 0x7598b4 | 1 | 2 |
| 3 | 0x75990c | 0x759910 | 1 | 1 |
| 4 | 0x7598b8 | 0x7598bc | 1 | 2 |
| 5 | 0x7598c0 | 0x7598dc | 1 | 2 |
| 6 | 0x7598e0 | 0x7598fc | 1 | 1 |
| 7 | 0x759914 | 0x759918 | 1 | 2 |
| 8 | 0x75991c | 0x759930 | 1 | 2 |
| 9 | 0x759934 | 0x759948 | 1 | 2 |
| 10 | 0x759b74 | 0x759b78 | 1 | 1 |
| 11 | 0x75994c | 0x759964 | 3 | 2 |
| 12 | 0x759a34 | 0x759a38 | 1 | 2 |
| 13 | 0x759a3c | 0x759a40 | 1 | 2 |
| 14 | 0x759a44 | 0x759a78 | 1 | 2 |
| 15 | 0x759a78 | 0x759a78 | 1 | 1 |
| 16 | 0x759a78 | 0x759a80 | 2 | 2 |
| 17 | 0x759a80 | 0x759a80 | 1 | 1 |
| 18 | 0x759a80 | 0x759a84 | 2 | 2 |
| 19 | 0x759a88 | 0x759abc | 1 | 2 |
| 20 | 0x759ac0 | 0x759ac4 | 1 | 2 |
| 21 | 0x759c2c | 0x759c30 | 3 | 2 |
| 22 | 0x759c34 | 0x759c48 | 1 | 2 |
| 23 | 0x759c4c | 0x759c68 | 1 | 2 |
| 24 | 0x759c68 | 0x759c68 | 1 | 1 |
| 25 | 0x759968 | 0x75996c | 1 | 2 |
| 26 | 0x759ae8 | 0x759b1c | 1 | 2 |
| 27 | 0x759b1c | 0x759b1c | 1 | 1 |
| 28 | 0x759b1c | 0x759b24 | 2 | 2 |
| 29 | 0x759b24 | 0x759b24 | 1 | 1 |
| 30 | 0x759b24 | 0x759b28 | 2 | 2 |
| 31 | 0x759b2c | 0x759b60 | 1 | 2 |
| 32 | 0x759b64 | 0x759b68 | 1 | 2 |
| 33 | 0x759c74 | 0x759c78 | 3 | 2 |
| 34 | 0x759c84 | 0x759c94 | 1 | 2 |
| 35 | 0x759d58 | 0x759d6c | 1 | 2 |
| 36 | 0x759d70 | 0x759d74 | 1 | 1 |
| 37 | 0x759c7c | 0x759c80 | 2 | 1 |
| 38 | 0x759b6c | 0x759b70 | 2 | 1 |
| 39 | 0x759970 | 0x759974 | 1 | 2 |
| 40 | 0x759acc | 0x759ae0 | 2 | 2 |
| 41 | 0x759ae0 | 0x759ae0 | 1 | 1 |
| 42 | 0x759978 | 0x75997c | 1 | 2 |
| 43 | 0x759980 | 0x759998 | 1 | 2 |
| 44 | 0x75999c | 0x7599a4 | 1 | 2 |
| 45 | 0x7599a8 | 0x7599c8 | 1 | 2 |
| 46 | 0x7599c8 | 0x7599c8 | 1 | 1 |
| 47 | 0x7599c8 | 0x7599d4 | 2 | 2 |
| 48 | 0x7599d4 | 0x7599d4 | 1 | 1 |
| 49 | 0x7599d4 | 0x7599f0 | 2 | 2 |
| 50 | 0x7599f4 | 0x759a18 | 1 | 2 |
| 51 | 0x759a1c | 0x759a30 | 1 | 1 |
| 52 | 0x759b7c | 0x759b84 | 2 | 2 |
| 53 | 0x759b88 | 0x759b8c | 1 | 2 |
| 54 | 0x759b90 | 0x759b98 | 1 | 2 |
| 55 | 0x759b9c | 0x759ba8 | 1 | 2 |
| 56 | 0x759d78 | 0x759d88 | 3 | 2 |
| 57 | 0x759d8c | 0x759d98 | 1 | 2 |
| 58 | 0x759dac | 0x759dac | 1 | 1 |
| 59 | 0x759d9c | 0x759da0 | 1 | 1 |
| 60 | 0x759db0 | 0x759dbc | 2 | 1 |
| 61 | 0x759bac | 0x759bbc | 1 | 2 |
| 62 | 0x759bc0 | 0x759bd4 | 1 | 2 |
| 63 | 0x759da4 | 0x759da8 | 2 | 1 |
| 64 | 0x759bd8 | 0x759be8 | 2 | 2 |
| 65 | 0x759bec | 0x759bfc | 1 | 2 |
| 66 | 0x759c00 | 0x759c10 | 1 | 2 |
| 67 | 0x759c14 | 0x759c1c | 1 | 2 |
| 68 | 0x759c20 | 0x759c24 | 2 | 1 |
| 69 | 0x759dd0 | 0x759ddc | 1 | 2 |
| 70 | 0x759de0 | 0x759df4 | 1 | 2 |
| 71 | 0x759df4 | 0x759df4 | 1 | 1 |
| 72 | 0x759c98 | 0x759c98 | 5 | 1 |
| 73 | 0x759c9c | 0x759ca4 | 23 | 1 |
| 74 | 0x759dc0 | 0x759dc8 | 1 | 1 |
| 75 | 0x759ca4 | 0x759ca4 | 2 | 2 |
| 76 | 0x759ca8 | 0x759cac | 1 | 2 |
| 77 | 0x759cb0 | 0x759cc0 | 1 | 2 |
| 78 | 0x759cc4 | 0x759ce0 | 1 | 1 |
| 79 | 0x759d30 | 0x759d3c | 1 | 1 |
| 80 | 0x759d3c | 0x759d3c | 4 | 2 |
| 81 | 0x759d40 | 0x759d54 | 1 | 0 |
| 82 | 0x759cec | 0x759cec | 1 | 1 |
| 83 | 0x759cf0 | 0x759d0c | 2 | 2 |
| 84 | 0x759d10 | 0x759d2c | 1 | 0 |
| 85 | 0x759d40 | 0x759d54 | 1 | 0 |

## Assembly CFG

**Basic Blocks:** 73 | **Edges:** 119

```mermaid
flowchart TD
    BB0["Block 0\n0x759884\n0x7598ab"]
    BB1["Block 1\n0x7598ac\n0x7598b7"]
    BB2["Block 2\n0x7598b8\n0x7598bf"]
    BB3["Block 3\n0x7598c0\n0x7598df"]
    BB4["Block 4\n0x7598e0\n0x7598ff"]
    BB5["Block 5\n0x759900\n0x75990b"]
    BB6["Block 6\n0x75990c\n0x759913"]
    BB7["Block 7\n0x759914\n0x75991b"]
    BB8["Block 8\n0x75991c\n0x759933"]
    BB9["Block 9\n0x759934\n0x75994b"]
    BB10["Block 10\n0x75994c\n0x759967"]
    BB11["Block 11\n0x759968\n0x75996f"]
    BB12["Block 12\n0x759970\n0x759977"]
    BB13["Block 13\n0x759978\n0x75997f"]
    BB14["Block 14\n0x759980\n0x75999b"]
    BB15["Block 15\n0x75999c\n0x7599a7"]
    BB16["Block 16\n0x7599a8\n0x7599f3"]
    BB17["Block 17\n0x7599f4\n0x759a1b"]
    BB18["Block 18\n0x759a1c\n0x759a33"]
    BB19["Block 19\n0x759a34\n0x759a3b"]
    BB20["Block 20\n0x759a3c\n0x759a43"]
    BB21["Block 21\n0x759a44\n0x759a87"]
    BB22["Block 22\n0x759a88\n0x759abf"]
    BB23["Block 23\n0x759ac0\n0x759ac7"]
    BB24["Block 24\n0x759ac8\n0x759acb"]
    BB25["Block 25\n0x759acc\n0x759ae7"]
    BB26["Block 26\n0x759ae8\n0x759b2b"]
    BB27["Block 27\n0x759b2c\n0x759b63"]
    BB28["Block 28\n0x759b64\n0x759b6b"]
    BB29["Block 29\n0x759b6c\n0x759b73"]
    BB30["Block 30\n0x759b74\n0x759b7b"]
    BB31["Block 31\n0x759b7c\n0x759b87"]
    BB32["Block 32\n0x759b88\n0x759b8f"]
    BB33["Block 33\n0x759b90\n0x759b9b"]
    BB34["Block 34\n0x759b9c\n0x759bab"]
    BB35["Block 35\n0x759bac\n0x759bbf"]
    BB36["Block 36\n0x759bc0\n0x759bd7"]
    BB37["Block 37\n0x759bd8\n0x759beb"]
    BB38["Block 38\n0x759bec\n0x759bff"]
    BB39["Block 39\n0x759c00\n0x759c13"]
    BB40["Block 40\n0x759c14\n0x759c1f"]
    BB41["Block 41\n0x759c20\n0x759c27"]
    BB42["Block 42\n0x759c28\n0x759c2b"]
    BB43["Block 43\n0x759c2c\n0x759c33"]
    BB44["Block 44\n0x759c34\n0x759c4b"]
    BB45["Block 45\n0x759c4c\n0x759c6f"]
    BB46["Block 46\n0x759c70\n0x759c73"]
    BB47["Block 47\n0x759c74\n0x759c7b"]
    BB48["Block 48\n0x759c7c\n0x759c83"]
    BB49["Block 49\n0x759c84\n0x759c97"]
    BB50["Block 50\n0x759c98\n0x759c9b"]
    BB51["Block 51\n0x759c9c\n0x759ca7"]
    BB52["Block 52\n0x759ca8\n0x759caf"]
    BB53["Block 53\n0x759cb0\n0x759cc3"]
    BB54["Block 54\n0x759cc4\n0x759ce3"]
    BB55["Block 55\n0x759ce4\n0x759ceb"]
    BB56["Block 56\n0x759cec\n0x759cef"]
    BB57["Block 57\n0x759cf0\n0x759d0f"]
    BB58["Block 58\n0x759d10\n0x759d2f"]
    BB59["Block 59\n0x759d30\n0x759d3f"]
    BB60["Block 60\n0x759d40\n0x759d57"]
    BB61["Block 61\n0x759d58\n0x759d6f"]
    BB62["Block 62\n0x759d70\n0x759d77"]
    BB63["Block 63\n0x759d78\n0x759d8b"]
    BB64["Block 64\n0x759d8c\n0x759d9b"]
    BB65["Block 65\n0x759d9c\n0x759da3"]
    BB66["Block 66\n0x759da4\n0x759dab"]
    BB67["Block 67\n0x759dac\n0x759daf"]
    BB68["Block 68\n0x759db0\n0x759dbf"]
    BB69["Block 69\n0x759dc0\n0x759dcb"]
    BB70["Block 70\n0x759dcc\n0x759dcf"]
    BB71["Block 71\n0x759dd0\n0x759ddf"]
    BB72["Block 72\n0x759de0\n0x759dfb"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB6
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB7
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB50
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB51
    BB5 -->|"UNCONDITIONAL JUMP"| BB57
    BB6 -->|"UNCONDITIONAL JUMP"| BB51
    BB7 -->|"CONDITIONAL JUMP"| BB10
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB30
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB19
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB26
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB25
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB51
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB31
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB31
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB51
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB51
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"UNCONDITIONAL JUMP"| BB51
    BB19 -->|"CONDITIONAL JUMP"| BB25
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB51
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB42
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB43
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB29
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"UNCONDITIONAL JUMP"| BB43
    BB25 -->|"UNCONDITIONAL JUMP"| BB51
    BB26 -->|"CONDITIONAL JUMP"| BB46
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB47
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB47
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"UNCONDITIONAL JUMP"| BB51
    BB30 -->|"UNCONDITIONAL JUMP"| BB51
    BB31 -->|"CONDITIONAL JUMP"| BB50
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB50
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB63
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB63
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB37
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB66
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB69
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB50
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"CONDITIONAL JUMP"| BB41
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"CONDITIONAL JUMP"| BB71
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"UNCONDITIONAL JUMP"| BB51
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"CONDITIONAL JUMP"| BB48
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"CONDITIONAL JUMP"| BB51
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"UNCONDITIONAL JUMP"| BB51
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"CONDITIONAL JUMP"| BB49
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"UNCONDITIONAL JUMP"| BB51
    BB49 -->|"CONDITIONAL JUMP"| BB61
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"CONDITIONAL JUMP"| BB55
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"CONDITIONAL JUMP"| BB55
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"CONDITIONAL JUMP"| BB59
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"FALL THROUGH"| BB55
    BB55 -->|"CONDITIONAL JUMP"| BB60
    BB55 -->|"FALL THROUGH"| BB56
    BB56 -->|"FALL THROUGH"| BB57
    BB57 -->|"CONDITIONAL JUMP"| BB60
    BB57 -->|"FALL THROUGH"| BB58
    BB59 -->|"CONDITIONAL JUMP"| BB56
    BB59 -->|"FALL THROUGH"| BB60
    BB61 -->|"CONDITIONAL JUMP"| BB63
    BB61 -->|"FALL THROUGH"| BB62
    BB62 -->|"UNCONDITIONAL JUMP"| BB51
    BB63 -->|"CONDITIONAL JUMP"| BB66
    BB63 -->|"FALL THROUGH"| BB64
    BB64 -->|"CONDITIONAL JUMP"| BB67
    BB64 -->|"FALL THROUGH"| BB65
    BB65 -->|"UNCONDITIONAL JUMP"| BB68
    BB66 -->|"UNCONDITIONAL JUMP"| BB51
    BB67 -->|"FALL THROUGH"| BB68
    BB68 -->|"UNCONDITIONAL JUMP"| BB51
    BB69 -->|"CONDITIONAL JUMP"| BB52
    BB69 -->|"FALL THROUGH"| BB70
    BB70 -->|"UNCONDITIONAL JUMP"| BB55
    BB71 -->|"CONDITIONAL JUMP"| BB51
    BB71 -->|"FALL THROUGH"| BB72
    BB72 -->|"UNCONDITIONAL JUMP"| BB51
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x759884 | 0x7598ab | 10 |
| 1 | 0x7598ac | 0x7598b7 | 3 |
| 2 | 0x7598b8 | 0x7598bf | 2 |
| 3 | 0x7598c0 | 0x7598df | 8 |
| 4 | 0x7598e0 | 0x7598ff | 8 |
| 5 | 0x759900 | 0x75990b | 3 |
| 6 | 0x75990c | 0x759913 | 2 |
| 7 | 0x759914 | 0x75991b | 2 |
| 8 | 0x75991c | 0x759933 | 6 |
| 9 | 0x759934 | 0x75994b | 6 |
| 10 | 0x75994c | 0x759967 | 7 |
| 11 | 0x759968 | 0x75996f | 2 |
| 12 | 0x759970 | 0x759977 | 2 |
| 13 | 0x759978 | 0x75997f | 2 |
| 14 | 0x759980 | 0x75999b | 7 |
| 15 | 0x75999c | 0x7599a7 | 3 |
| 16 | 0x7599a8 | 0x7599f3 | 19 |
| 17 | 0x7599f4 | 0x759a1b | 10 |
| 18 | 0x759a1c | 0x759a33 | 6 |
| 19 | 0x759a34 | 0x759a3b | 2 |
| 20 | 0x759a3c | 0x759a43 | 2 |
| 21 | 0x759a44 | 0x759a87 | 17 |
| 22 | 0x759a88 | 0x759abf | 14 |
| 23 | 0x759ac0 | 0x759ac7 | 2 |
| 24 | 0x759ac8 | 0x759acb | 1 |
| 25 | 0x759acc | 0x759ae7 | 7 |
| 26 | 0x759ae8 | 0x759b2b | 17 |
| 27 | 0x759b2c | 0x759b63 | 14 |
| 28 | 0x759b64 | 0x759b6b | 2 |
| 29 | 0x759b6c | 0x759b73 | 2 |
| 30 | 0x759b74 | 0x759b7b | 2 |
| 31 | 0x759b7c | 0x759b87 | 3 |
| 32 | 0x759b88 | 0x759b8f | 2 |
| 33 | 0x759b90 | 0x759b9b | 3 |
| 34 | 0x759b9c | 0x759bab | 4 |
| 35 | 0x759bac | 0x759bbf | 5 |
| 36 | 0x759bc0 | 0x759bd7 | 6 |
| 37 | 0x759bd8 | 0x759beb | 5 |
| 38 | 0x759bec | 0x759bff | 5 |
| 39 | 0x759c00 | 0x759c13 | 5 |
| 40 | 0x759c14 | 0x759c1f | 3 |
| 41 | 0x759c20 | 0x759c27 | 2 |
| 42 | 0x759c28 | 0x759c2b | 1 |
| 43 | 0x759c2c | 0x759c33 | 2 |
| 44 | 0x759c34 | 0x759c4b | 6 |
| 45 | 0x759c4c | 0x759c6f | 9 |
| 46 | 0x759c70 | 0x759c73 | 1 |
| 47 | 0x759c74 | 0x759c7b | 2 |
| 48 | 0x759c7c | 0x759c83 | 2 |
| 49 | 0x759c84 | 0x759c97 | 5 |
| 50 | 0x759c98 | 0x759c9b | 1 |
| 51 | 0x759c9c | 0x759ca7 | 3 |
| 52 | 0x759ca8 | 0x759caf | 2 |
| 53 | 0x759cb0 | 0x759cc3 | 5 |
| 54 | 0x759cc4 | 0x759ce3 | 8 |
| 55 | 0x759ce4 | 0x759ceb | 2 |
| 56 | 0x759cec | 0x759cef | 1 |
| 57 | 0x759cf0 | 0x759d0f | 8 |
| 58 | 0x759d10 | 0x759d2f | 8 |
| 59 | 0x759d30 | 0x759d3f | 4 |
| 60 | 0x759d40 | 0x759d57 | 6 |
| 61 | 0x759d58 | 0x759d6f | 6 |
| 62 | 0x759d70 | 0x759d77 | 2 |
| 63 | 0x759d78 | 0x759d8b | 5 |
| 64 | 0x759d8c | 0x759d9b | 4 |
| 65 | 0x759d9c | 0x759da3 | 2 |
| 66 | 0x759da4 | 0x759dab | 2 |
| 67 | 0x759dac | 0x759daf | 1 |
| 68 | 0x759db0 | 0x759dbf | 4 |
| 69 | 0x759dc0 | 0x759dcb | 3 |
| 70 | 0x759dcc | 0x759dcf | 1 |
| 71 | 0x759dd0 | 0x759ddf | 4 |
| 72 | 0x759de0 | 0x759dfb | 7 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 5 | 6 |
| 4 | 7 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 7 | 11 |
| 11 | 12 |
| 12 | 13 |
| 13 | 14 |
| 18 | 19 |
| 19 | 20 |
| 18 | 21 |
| 21 | 22 |
| 22 | 23 |
| 23 | 24 |
| 11 | 25 |
| 25 | 26 |
| 30 | 31 |
| 31 | 32 |
| 30 | 33 |
| 33 | 34 |
| 34 | 35 |
| 35 | 36 |
| 25 | 39 |
| 11 | 40 |
| 40 | 41 |
| 39 | 42 |
| 42 | 43 |
| 43 | 44 |
| 44 | 45 |
| 49 | 50 |
| 50 | 51 |
| 43 | 52 |
| 52 | 53 |
| 53 | 54 |
| 54 | 55 |
| 56 | 57 |
| 57 | 58 |
| 57 | 59 |
| 57 | 60 |
| 55 | 61 |
| 61 | 62 |
| 61 | 64 |
| 64 | 65 |
| 65 | 66 |
| 66 | 67 |
| 66 | 68 |
| 67 | 69 |
| 69 | 70 |
| 70 | 71 |
| 64 | 74 |
| 75 | 76 |
| 76 | 77 |
| 77 | 78 |
| 77 | 79 |
| 75 | 80 |
| 80 | 82 |
| 83 | 84 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexArrestPed * |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x31aee0, 8) |
| call_arg | callee: (ram, 0x32aee0, 8) |
| call_arg | callee: (ram, 0x32ea60, 8) |
| call_arg | callee: (ram, 0x31aee0, 8) |
| call_arg | callee: (ram, 0x31aee0, 8) |
| call_arg | callee: (ram, 0x3230d0, 8) |
| call_arg | callee: (ram, 0x32c100, 8) |
| call_arg | callee: (ram, 0x31e120, 8) |
| call_arg | callee: (ram, 0x31aee0, 8) |
| call_arg | callee: (ram, 0x31cf70, 8) |
| call_arg | callee: (ram, 0x31cf70, 8) |
| call_arg | callee: (ram, 0x31cf70, 8) |
| call_arg | callee: (ram, 0x328750, 8) |
| call_arg | callee: (ram, 0x32c100, 8) |
| call_arg | callee: (ram, 0x325d10, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x75949c, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x32c100, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x31cf70, 8) |
| call_arg | callee: (ram, 0x3230d0, 8) |
| call_arg | callee: (ram, 0x32bbb0, 8) |
| call_arg | callee: (ram, 0x320d90, 8) |

## Call Graph

```mermaid
flowchart LR
    ControlSubTask["ControlSubTask"]
    None_callee[""]
    ControlSubTask --->|"indirect"| None_callee
    None_callee[""]
    ControlSubTask --->|"indirect"| None_callee
    None_callee[""]
    ControlSubTask --->|"indirect"| None_callee
    None_callee[""]
    ControlSubTask --->|"indirect"| None_callee
    None_callee[""]
    ControlSubTask --->|"indirect"| None_callee
    FindActiveTaskByType_callee["FindActiveTaskByType"]
    ControlSubTask -->|"call"| FindActiveTaskByType_callee
    IsFalling_callee["IsFalling"]
    ControlSubTask -->|"call"| IsFalling_callee
    SetDownTime_callee["SetDownTime"]
    ControlSubTask -->|"call"| SetDownTime_callee
    FindActiveTaskByType_callee["FindActiveTaskByType"]
    ControlSubTask -->|"call"| FindActiveTaskByType_callee
    FindActiveTaskByType_callee["FindActiveTaskByType"]
    ControlSubTask -->|"call"| FindActiveTaskByType_callee
    IsTypeMelee_callee["IsTypeMelee"]
    ControlSubTask -->|"call"| IsTypeMelee_callee
    FindPlayerWanted_callee["FindPlayerWanted"]
    ControlSubTask -->|"call"| FindPlayerWanted_callee
    IsClosestCop_callee["IsClosestCop"]
    ControlSubTask -->|"call"| IsClosestCop_callee
    FindActiveTaskByType_callee["FindActiveTaskByType"]
    ControlSubTask -->|"call"| FindActiveTaskByType_callee
    IsRoomForPedToLeaveCar_callee["IsRoomForPedToLeaveCar"]
    ControlSubTask -->|"call"| IsRoomForPedToLeaveCar_callee
    IsRoomForPedToLeaveCar_callee["IsRoomForPedToLeaveCar"]
    ControlSubTask -->|"call"| IsRoomForPedToLeaveCar_callee
    IsRoomForPedToLeaveCar_callee["IsRoomForPedToLeaveCar"]
    ControlSubTask -->|"call"| IsRoomForPedToLeaveCar_callee
    IsPlayer_callee["IsPlayer"]
    ControlSubTask -->|"call"| IsPlayer_callee
    FindPlayerWanted_callee["FindPlayerWanted"]
    ControlSubTask -->|"call"| FindPlayerWanted_callee
    Say_callee["Say"]
    ControlSubTask -->|"call"| Say_callee
    None_callee[""]
    ControlSubTask --->|"indirect"| None_callee
    CreateSubTask_callee["CreateSubTask"]
    ControlSubTask -->|"call"| CreateSubTask_callee
    FindPlayerWanted_callee["FindPlayerWanted"]
    ControlSubTask -->|"call"| FindPlayerWanted_callee
    IsRoomForPedToLeaveCar_callee["IsRoomForPedToLeaveCar"]
    ControlSubTask -->|"call"| IsRoomForPedToLeaveCar_callee
    IsTypeMelee_callee["IsTypeMelee"]
    ControlSubTask -->|"call"| IsTypeMelee_callee
    DoWeHaveWeaponAvailable_callee["DoWeHaveWeaponAvailable"]
    ControlSubTask -->|"call"| DoWeHaveWeaponAvailable_callee
    SetCurrentWeapon_callee["SetCurrentWeapon"]
    ControlSubTask -->|"call"| SetCurrentWeapon_callee
    IsUpsideDown_callee["IsUpsideDown"]
    ControlSubTask -->|"call"| IsUpsideDown_callee
    IsOnItsSide_callee["IsOnItsSide"]
    ControlSubTask -->|"call"| IsOnItsSide_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x7598d8` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x7598f0` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x759928` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x759940` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x759958` | Yes | No |  |
| `FindActiveTaskByType` | `CTaskManager` | `0x31aee0` | `0x759990` | No | Yes | FindActiveTaskByType |
| `IsFalling` | `CTaskComplexFallAndGetUp` | `0x32aee0` | `0x7599a0` | No | Yes | IsFalling |
| `SetDownTime` | `CTaskComplexFallAndGetUp` | `0x32ea60` | `0x759a28` | No | Yes | SetDownTime |
| `FindActiveTaskByType` | `CTaskManager` | `0x31aee0` | `0x759a54` | No | Yes | FindActiveTaskByType |
| `FindActiveTaskByType` | `CTaskManager` | `0x31aee0` | `0x759af8` | No | Yes | FindActiveTaskByType |
| `IsTypeMelee` | `CWeapon` | `0x3230d0` | `0x759bb8` | No | Yes | IsTypeMelee |
| `FindPlayerWanted` | `—` | `0x32c100` | `0x759bc4` | No | Yes | FindPlayerWanted |
| `IsClosestCop` | `CWanted` | `0x31e120` | `0x759bd0` | No | Yes | IsClosestCop |
| `FindActiveTaskByType` | `CTaskManager` | `0x31aee0` | `0x759bf8` | No | Yes | FindActiveTaskByType |
| `IsRoomForPedToLeaveCar` | `CCarEnterExit` | `0x31cf70` | `0x759c40` | No | Yes | IsRoomForPedToLeaveCar |
| `IsRoomForPedToLeaveCar` | `CCarEnterExit` | `0x31cf70` | `0x759c5c` | No | Yes | IsRoomForPedToLeaveCar |
| `IsRoomForPedToLeaveCar` | `CCarEnterExit` | `0x31cf70` | `0x759c90` | No | Yes | IsRoomForPedToLeaveCar |
| `IsPlayer` | `CPed` | `0x328750` | `0x759ca8` | No | Yes | IsPlayer |
| `FindPlayerWanted` | `—` | `0x32c100` | `0x759cb4` | No | Yes | FindPlayerWanted |
| `Say` | `CPed` | `0x325d10` | `0x759ce0` | No | Yes | Say |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x759d08` | Yes | No |  |
| `CreateSubTask` | `CTaskComplexArrestPed` | `0x75949c` | `0x759d2c` | No | No |  |
| `FindPlayerWanted` | `—` | `0x32c100` | `0x759d34` | No | Yes | FindPlayerWanted |
| `IsRoomForPedToLeaveCar` | `CCarEnterExit` | `0x31cf70` | `0x759d68` | No | Yes | IsRoomForPedToLeaveCar |
| `IsTypeMelee` | `CWeapon` | `0x3230d0` | `0x759d84` | No | Yes | IsTypeMelee |
| `DoWeHaveWeaponAvailable` | `CPed` | `0x32bbb0` | `0x759d94` | No | Yes | DoWeHaveWeaponAvailable |
| `SetCurrentWeapon` | `CPed` | `0x320d90` | `0x759db4` | No | Yes | SetCurrentWeapon |
| `IsUpsideDown` | `CVehicle` | `0x32d260` | `0x759dd0` | No | Yes | IsUpsideDown |
| `IsOnItsSide` | `CVehicle` | `0x32dba0` | `0x759de8` | No | Yes | IsOnItsSide |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x883d30` | — | — | INDIRECTION | No | Yes |
| `0x8ff688` | — | — | DATA | No | Yes |
| `0x93ae48` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CTaskComplexArrestPed::ControlSubTask | CTaskComplexArrestPed | WRITE | Yes | Yes |

## Class Context: `CTaskComplexArrestPed`

```mermaid
classDiagram
    class CTaskComplexArrestPed {
        CTaskComplex super_CTaskComplex
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CTaskComplexArrestPed()
        CTaskComplexArrestPed()
        virtual ~CTaskComplexArrestPed()
        virtual ~CTaskComplexArrestPed()
        virtual MakeAbortable()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93add8`
