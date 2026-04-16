# Function: `GetNearestCarDoor`

> **Qualified Name:** `CCarEnterExit::GetNearestCarDoor`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7181ec` |
| **Signature** | `bool GetNearestCarDoor(CPed * ped, CVehicle * vehicle, CVector * vDoorPos, int * iDoor)` |
| **Return Type** | `bool` |
| **Namespace** | `CCarEnterExit` |
| **Class** | `CCarEnterExit` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 326 |
| **Body Range** | `0x7181ec` .. `0x718703` |

## Function Metadata

**Comment:**

TaskCarUtils.cpp:202
DWARF DIE: f3ed47
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7181ec
 * Qualified namespace: CCarEnterExit
 * Class / struct (namespace): CCarEnterExit
 * Signature: bool GetNearestCarDoor(CPed * ped, CVehicle * vehicle, CVector * vDoorPos, int * iDoor)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetPositionToOpenCarDoor @ 0x717e20 | CCarEnterExit
 * CALLEE: GetActiveTask @ 0x32cb00 | CTaskManager
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: atan2f @ 0x31c930 | <EXTERNAL>
 * CALLEE: IsPlayer @ 0x328750 | CPed
 * CALLEE: IsPathToDoorBlockedByVehicleCollisionModel @ 0x718704 | CCarEnterExit
 * CALLEE: IsRoomForPedToLeaveCar @ 0x7179d4 | CCarEnterExit
 * CALLEE: AreInSameGroup @ 0x329000 | CPedGroups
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
 * TYPE: CTask * | CTask
 * TYPE: int | int
 * TYPE: long | long
 * TYPE: CVehicle * | CVehicle
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: bool | bool
 * TYPE: CPed * | CPed
 * TYPE: CVector * | CVector
 * TYPE: float | float
 * TYPE: CMatrix * | CMatrix
 * TYPE: undefined8 | undefined8
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCarUtils.cpp:202
   DWARF DIE: f3ed47
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

bool CCarEnterExit::GetNearestCarDoor(CPed *ped,CVehicle *vehicle,CVector *vDoorPos,int *iDoor)

{
  CSimpleTransform *pCVar1;
  CSimpleTransform *pCVar2;
  bool bVar3;
  int iVar4;
  CTask *pCVar5;
  CVehicle *vehicle_00;
  CMatrix *pCVar6;
  long lVar7;
  long lVar8;
  undefined8 uVar9;
  CPed *pCVar10;
  CMatrix *pCVar11;
  CVector *pvecCarJackOffset;
  CPed *pCVar12;
  CVector *pvecCarJackOffset_00;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  CVector CVar21;
  CVector CVar22;
  CVector local_90;
  CVector local_80;
  
                    /* Unresolved local var: CVector * pvecJackingPassengerDoor@[???]
                       Unresolved local var: CVector vecDoorPositionLeft@[???]
                       Unresolved local var: CVector vecDoorPositionRight@[???]
                       Unresolved local var: CVector * pvecJackingDriverDoor@[???]
                       Unresolved local var: CVector2D vec2DToLeft@[???]
                       Unresolved local var: CVector2D vec2DToRight@[???] */
  pCVar10 = vehicle->pDriver;
  pCVar12 = vehicle->pPassengers[0];
  CVar21 = GetPositionToOpenCarDoor(vehicle,10);
  local_80.super_RwV3d.z = CVar21.super_RwV3d.z;
  local_80.super_RwV3d.x = CVar21.super_RwV3d.x;
  local_80.super_RwV3d.y = CVar21.super_RwV3d.y;
  CVar22 = GetPositionToOpenCarDoor(vehicle,8);
  local_90.super_RwV3d.z = CVar22.super_RwV3d.z;
  fVar16 = CVar22.super_RwV3d.y;
  fVar18 = CVar22.super_RwV3d.x;
                    /* Begin: inline int32 GetBaseVehicleType(CVehicle * this) */
  local_90.super_RwV3d.x = fVar18;
  local_90.super_RwV3d.y = fVar16;
  if (vehicle->m_baseVehicleType == 9) {
    if (vehicle->m_vehicleType == 10) goto LAB_00718314;
LAB_0071827c:
                    /* Begin: inline CTask * GetTaskActive(CPedIntelligence * this) */
    pCVar5 = CTaskManager::GetActiveTask(&ped->m_pPedIntelligence->m_taskManager);
    iVar4 = (*pCVar5->_vptr_CTask[5])();
                    /* Begin: inline CMatrix * GetMatrix(CPhysical * this) */
    if ((iVar4 == 700) ||
       (pCVar11 = (vehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat,
       0.1 <= ABS(pCVar11->zx))) {
LAB_0071841c:
      pvecCarJackOffset_00 = (CVector *)0x0;
      pvecCarJackOffset = (CVector *)0x0;
      goto LAB_00718424;
    }
                    /* Begin: lexical_block_5 - Disjoint
                       Unresolved local var: CVector vecTemp@[???]
                       Unresolved local var: float f2PedHeading@[???]
                       Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar6 = (ped->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar1 = &(ped->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
    if (pCVar6 != (CMatrix *)0x0) {
      pCVar1 = (CSimpleTransform *)&pCVar6->tx;
    }
    pCVar2 = &(vehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
    if (pCVar11 != (CMatrix *)0x0) {
      pCVar2 = (CSimpleTransform *)&pCVar11->tx;
    }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
                    /* Begin: inline float ATan2(float y, float x) */
    fVar13 = atan2f(-((pCVar1->m_translate).super_RwV3d.x - (pCVar2->m_translate).super_RwV3d.x),
                    (pCVar1->m_translate).super_RwV3d.y - (pCVar2->m_translate).super_RwV3d.y);
                    /* Begin: inline float GetHeading(CPlaceable * this) */
    if (pCVar11 == (CMatrix *)0x0) {
      fVar14 = (vehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_transform.m_heading;
    }
    else {
                    /* Begin: inline float ATan2(float y, float x) */
      fVar14 = atan2f(-pCVar11->xy,pCVar11->yy);
    }
    fVar13 = fVar13 - fVar14;
    if (fVar13 <= 3.1415927) {
      if (fVar13 < -3.1415927) {
        fVar14 = 6.2831855;
        goto LAB_0071838c;
      }
    }
    else {
      fVar14 = -6.2831855;
LAB_0071838c:
      fVar13 = fVar13 + fVar14;
    }
    if (0.5235988 <= ABS(fVar13)) goto LAB_0071841c;
    bVar3 = CPed::IsPlayer(ped);
    if (((!bVar3) || (ped->m_pPlayerData->m_moveBlendRatio <= 1.5)) || (*iDoor != 0)) {
      bVar3 = CPed::IsPlayer(ped);
      if (((bVar3) || (ped->m_nPedType == 6)) || (ped->m_eMoveState != PEDMOVE_RUN)) {
        if (*iDoor != 0x12) goto LAB_0071841c;
      }
      else if ((*iDoor != 0x12) && (ped->m_pPedStats->m_nTemper < 'B' || *iDoor != 0))
      goto LAB_0071841c;
    }
    bVar3 = IsRoomForPedToLeaveCar(vehicle,0x12,(CVector *)0x0);
    pvecCarJackOffset_00 = (CVector *)0x0;
    pvecCarJackOffset = (CVector *)0x0;
    if (!bVar3) goto LAB_00718424;
    *iDoor = 0x12;
    CVar21 = GetPositionToOpenCarDoor(vehicle,0x12);
    (vDoorPos->super_RwV3d).x = CVar21.super_RwV3d.x;
    (vDoorPos->super_RwV3d).y = CVar21.super_RwV3d.y;
    (vDoorPos->super_RwV3d).z = CVar21.super_RwV3d.z;
LAB_00718670:
    bVar3 = true;
  }
  else {
    if (vehicle->m_vehicleType == 2) goto LAB_0071827c;
LAB_00718314:
    pvecCarJackOffset = &ms_vecPedQuickDraggedOutCarAnimOffset;
    bVar3 = ((vehicle->m_nVehicleFlags).field_0x1 & 10) != 0;
    pvecCarJackOffset_00 = pvecCarJackOffset;
    if (pCVar12 == (CPed *)0x0 || bVar3) {
      pvecCarJackOffset_00 = (CVector *)0x0;
    }
    if (pCVar10 == (CPed *)0x0 || bVar3) {
      pvecCarJackOffset = (CVector *)0x0;
    }
LAB_00718424:
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar11 = (ped->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    vehicle_00 = vehicle->m_pVehicleBeingTowed;
    pCVar1 = &(ped->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
    if (pCVar11 != (CMatrix *)0x0) {
      pCVar1 = (CSimpleTransform *)&pCVar11->tx;
    }
    fVar13 = (pCVar1->m_translate).super_RwV3d.x;
    fVar14 = (pCVar1->m_translate).super_RwV3d.y;
    fVar20 = CVar21.super_RwV3d.x - fVar13;
    fVar15 = CVar21.super_RwV3d.y - fVar14;
    fVar18 = fVar18 - fVar13;
    fVar16 = fVar16 - fVar14;
    fVar13 = fVar20;
    fVar14 = fVar15;
    fVar19 = fVar18;
    fVar17 = fVar16;
    if (vehicle_00 != (CVehicle *)0x0) {
                    /* Begin: inline float MagnitudeSqr(CVector2D * this) */
                    /* Begin: inline float MagnitudeSqr(CVector2D * this) */
      if (fVar16 * fVar16 + fVar18 * fVar18 <= fVar15 * fVar15 + fVar20 * fVar20) {
        bVar3 = IsPathToDoorBlockedByVehicleCollisionModel(ped,vehicle_00,&local_90);
        fVar19 = 999.9;
        fVar17 = 999.9;
        if (!bVar3) {
          fVar19 = fVar18;
          fVar17 = fVar16;
        }
      }
      else {
        bVar3 = IsPathToDoorBlockedByVehicleCollisionModel(ped,vehicle_00,&local_80);
        fVar13 = 999.9;
        fVar14 = 999.9;
        if (!bVar3) {
          fVar13 = fVar20;
          fVar14 = fVar15;
        }
      }
    }
                    /* Begin: inline int32 GetBaseVehicleType(CVehicle * this) */
    if (((vehicle->pHandling->mFlags >> 0xf & 1) == 0) || (vehicle->m_baseVehicleType != 0)) {
LAB_007184d4:
      if ((*iDoor != 0) && (bVar3 = IsRoomForPedToLeaveCar(vehicle,*iDoor,pvecCarJackOffset), bVar3)
         ) {
        if (*iDoor == 8) {
LAB_00718660:
          (vDoorPos->super_RwV3d).z = local_90.super_RwV3d.z;
          uVar9 = CONCAT44(local_90.super_RwV3d.y,local_90.super_RwV3d.x);
        }
        else {
          if (*iDoor != 10) goto LAB_007186d8;
LAB_007185b8:
          (vDoorPos->super_RwV3d).z = local_80.super_RwV3d.z;
          uVar9 = CONCAT44(local_80.super_RwV3d.y,local_80.super_RwV3d.x);
        }
        (vDoorPos->super_RwV3d).x = (RwReal)(int)uVar9;
        (vDoorPos->super_RwV3d).y = (RwReal)(int)((ulong)uVar9 >> 0x20);
        goto LAB_00718670;
      }
      if ((vehicle->pDriver == (CPed *)0x0) ||
         ((bVar3 = CPedGroups::AreInSameGroup(vehicle->pDriver,ped), !bVar3 &&
          (((byte)(vehicle->pDriver->m_nPedFlags).field_0x3 >> 5 & 1) == 0)))) {
                    /* Begin: inline float MagnitudeSqr(CVector2D * this) */
                    /* Begin: inline float MagnitudeSqr(CVector2D * this) */
        if ((((byte)(vehicle->m_nVehicleFlags).field_0x1 >> 1 & 1) != 0) ||
           (fVar13 * fVar13 + fVar14 * fVar14 < fVar19 * fVar19 + fVar17 * fVar17)) {
          iVar4 = 10;
          bVar3 = IsRoomForPedToLeaveCar(vehicle,10,pvecCarJackOffset);
          if (bVar3) {
LAB_007185b4:
            *iDoor = iVar4;
            goto LAB_007185b8;
          }
          bVar3 = IsRoomForPedToLeaveCar(vehicle,8,pvecCarJackOffset_00);
          if (bVar3) {
            *iDoor = 8;
            goto LAB_00718660;
          }
        }
        else {
          bVar3 = IsRoomForPedToLeaveCar(vehicle,8,pvecCarJackOffset_00);
          if (bVar3) {
                    /* Begin: inline int32 GetBaseVehicleType(CVehicle * this) */
            if ((((vehicle->pPassengers[0] != (CPed *)0x0) && (vehicle->m_baseVehicleType != 9)) &&
                ((*(byte *)((long)&vehicle->pHandling->mFlags + 1) >> 1 & 1) == 0)) &&
               (((bVar3 = CPedGroups::AreInSameGroup(vehicle->pPassengers[0],ped), bVar3 ||
                 (((byte)(vehicle->pPassengers[0]->m_nPedFlags).field_0x3 >> 5 & 1) != 0)) ||
                (vehicle->VehicleCreatedBy == '\x02')))) {
              iVar4 = 10;
              bVar3 = IsRoomForPedToLeaveCar(vehicle,10,pvecCarJackOffset);
              if (bVar3) goto LAB_007185b4;
            }
            if ((vehicle->m_nGettingInFlags >> 2 & 1) != 0) {
              iVar4 = 10;
              bVar3 = IsRoomForPedToLeaveCar(vehicle,10,pvecCarJackOffset);
              if (bVar3) goto LAB_007185b4;
            }
            *iDoor = 8;
            goto LAB_00718660;
          }
          iVar4 = 10;
          bVar3 = IsRoomForPedToLeaveCar(vehicle,10,pvecCarJackOffset);
          if (bVar3) goto LAB_007185b4;
        }
      }
    }
    else {
      if (vehicle[1].super_CPhysical.m_aCollisionRecordPtrs[1] != (CEntity *)0x0) {
        lVar7._0_1_ = vehicle[1].super_CPhysical.m_nNoOfStaticFrames;
        lVar7._1_1_ = vehicle[1].super_CPhysical.m_nNoOfCollisionRecords;
        lVar7._2_1_ = vehicle[1].super_CPhysical.m_LastMaterialToHaveBeenStandingOn;
        lVar7._3_5_ = *(undefined5 *)&vehicle[1].super_CPhysical.field_0xeb;
        if (lVar7 != 0) goto LAB_007184d4;
        iVar4 = 10;
        bVar3 = IsRoomForPedToLeaveCar(vehicle,10,pvecCarJackOffset);
        if (!bVar3) goto LAB_00718594;
        goto LAB_007185b4;
      }
LAB_00718594:
      lVar8._0_1_ = vehicle[1].super_CPhysical.m_nNoOfStaticFrames;
      lVar8._1_1_ = vehicle[1].super_CPhysical.m_nNoOfCollisionRecords;
      lVar8._2_1_ = vehicle[1].super_CPhysical.m_LastMaterialToHaveBeenStandingOn;
      lVar8._3_5_ = *(undefined5 *)&vehicle[1].super_CPhysical.field_0xeb;
      if (lVar8 != 0) {
        iVar4 = 8;
        bVar3 = IsRoomForPedToLeaveCar(vehicle,8,pvecCarJackOffset);
        if (bVar3) goto LAB_007185b4;
      }
    }
LAB_007186d8:
    bVar3 = false;
  }
  return bVar3;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7181ec` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x718218` | **LOAD** | `(register, 0x40b8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2 | `0x718218` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x5a0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x71821c` | **LOAD** | `(register, 0x40c0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 4 | `0x71821c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x5a8, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x718234` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x717e20, 8), (register, 0x4008, 8), (const, 0xa, 4)` | Direct function call |
| 6 | `0x718234` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 7 | `0x718234` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 8 | `0x718234` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 9 | `0x718250` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x717e20, 8), (register, 0x4008, 8), (const, 0x8, 4)` | Direct function call |
| 10 | `0x718250` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 11 | `0x718250` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 12 | `0x718250` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 13 | `0x718250` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(unique, 0x10000870, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x718250` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(unique, 0x10000874, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x718250` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(register, 0x5040, 4), (const, 0x47, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x718250` | **COPY** | `(unique, 0x10000870, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 17 | `0x718250` | **COPY** | `(unique, 0x10000874, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 18 | `0x718264` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 19 | `0x718264` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x734, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x718268` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 21 | `0x718268` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x738, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x71826c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x9, 4)` | Integer equality comparison (==) |
| 23 | `0x718270` | **CBRANCH** | `` | `(ram, 0x71830c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 24 | `0x718270` | **COPY** | `(unique, 0x10000878, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 25 | `0x718270` | **COPY** | `(unique, 0x1000087c, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 26 | `0x718274` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0xa, 4)` | Integer equality comparison (==) |
| 27 | `0x718278` | **CBRANCH** | `` | `(ram, 0x718314, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 28 | `0x71827c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 29 | `0x71827c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x718280` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x718284` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32cb00, 8), (unique, 0x23700, 8)` | Direct function call |
| 32 | `0x718284` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(unique, 0x10000878, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x718284` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(unique, 0x1000087c, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x718284` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(register, 0x5040, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x718284` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x718284` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x718284` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x7b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x718288` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000242, 8)` | Load value from memory address |
| 39 | `0x718288` | **PTRSUB** | `(unique, 0x10000242, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x71828c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 41 | `0x71828c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 42 | `0x718290` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 43 | `0x718290` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x718290` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x718290` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x718290` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x718290` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x718290` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x82, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x718294` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x2bc, 4)` | Integer equality comparison (==) |
| 50 | `0x718298` | **CBRANCH** | `` | `(ram, 0x71841c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 51 | `0x71829c` | **LOAD** | `(register, 0x40b8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 52 | `0x71829c` | **PTRSUB** | `(unique, 0x1000024a, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x71829c` | **PTRSUB** | `(unique, 0x100004bc, 8)` | `(unique, 0x1000024a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x71829c` | **PTRSUB** | `(unique, 0x100005e8, 8)` | `(unique, 0x100004bc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x71829c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100005e8, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x7182a8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 57 | `0x7182a8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40b8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x7182ac` | **FLOAT_ABS** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 59 | `0x7182b0` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x3dcccccd, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 60 | `0x7182b4` | **CBRANCH** | `` | `(ram, 0x71841c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 61 | `0x7182b8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 62 | `0x7182b8` | **PTRSUB** | `(unique, 0x10000262, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x7182b8` | **PTRSUB** | `(unique, 0x100004cc, 8)` | `(unique, 0x10000262, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x7182b8` | **PTRSUB** | `(unique, 0x100005f8, 8)` | `(unique, 0x100004cc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x7182b8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100005f8, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x7182bc` | **PTRSUB** | `(unique, 0x10000272, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x7182bc` | **PTRSUB** | `(unique, 0x100004dc, 8)` | `(unique, 0x10000272, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x7182bc` | **PTRSUB** | `(unique, 0x10000608, 8)` | `(unique, 0x100004dc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x7182bc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000608, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x7182c0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x40b8, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x7182c4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 72 | `0x7182c8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x7182cc` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 74 | `0x7182cc` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100007d0, 8), (unique, 0x100007d8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 75 | `0x7182cc` | **COPY** | `(unique, 0x100007d0, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 76 | `0x7182cc` | **COPY** | `(unique, 0x100007d8, 8)` | `(unique, 0x10000880, 8)` | Direct copy/assignment of a value |
| 77 | `0x7182cc` | **CAST** | `(unique, 0x10000880, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 78 | `0x7182d0` | **PTRSUB** | `(unique, 0x10000292, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x7182d0` | **PTRSUB** | `(unique, 0x100004ec, 8)` | `(unique, 0x10000292, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x7182d0` | **PTRSUB** | `(unique, 0x10000618, 8)` | `(unique, 0x100004ec, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x7182d0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000618, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x7182d4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x40b8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 83 | `0x7182d8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 84 | `0x7182d8` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100007c0, 8), (unique, 0x100007c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 85 | `0x7182d8` | **COPY** | `(unique, 0x100007c0, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 86 | `0x7182d8` | **COPY** | `(unique, 0x100007c8, 8)` | `(unique, 0x10000888, 8)` | Direct copy/assignment of a value |
| 87 | `0x7182d8` | **CAST** | `(unique, 0x10000888, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 88 | `0x7182dc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000628, 8)` | Load value from memory address |
| 89 | `0x7182dc` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 90 | `0x7182dc` | **PTRSUB** | `(unique, 0x100002a2, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x7182dc` | **PTRSUB** | `(unique, 0x100002aa, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x7182dc` | **PTRSUB** | `(unique, 0x100004fc, 8)` | `(unique, 0x100002a2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x7182dc` | **PTRSUB** | `(unique, 0x10000504, 8)` | `(unique, 0x100002aa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x7182dc` | **PTRSUB** | `(unique, 0x10000628, 8)` | `(unique, 0x100004fc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x7182dc` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000504, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x7182e0` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000638, 8)` | Load value from memory address |
| 97 | `0x7182e0` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 98 | `0x7182e0` | **PTRSUB** | `(unique, 0x100002ba, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x7182e0` | **PTRSUB** | `(unique, 0x100002c2, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x7182e0` | **PTRSUB** | `(unique, 0x10000514, 8)` | `(unique, 0x100002ba, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x7182e0` | **PTRSUB** | `(unique, 0x1000051c, 8)` | `(unique, 0x100002c2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x7182e0` | **PTRSUB** | `(unique, 0x10000638, 8)` | `(unique, 0x10000514, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x7182e0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000051c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x7182e4` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 105 | `0x7182e8` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 106 | `0x7182ec` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 107 | `0x7182f0` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31c930, 8), (register, 0x5000, 4), (register, 0x5020, 4)` | Direct function call |
| 108 | `0x7182f0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x7182f0` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x7182f0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x7182f0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x7182f0` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x7182f0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x7182f8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40b8, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 115 | `0x7182f8` | **CBRANCH** | `` | `(ram, 0x718350, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 116 | `0x7182fc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 117 | `0x7182fc` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 118 | `0x7182fc` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x40b8, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x7182fc` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x40b8, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x718300` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 121 | `0x718304` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31c930, 8), (register, 0x5000, 4), (register, 0x5020, 4)` | Direct function call |
| 122 | `0x718304` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x718304` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x718304` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x718304` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x718304` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x718304` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x718308` | **BRANCH** | `` | `(ram, 0x718354, 1)` | Unconditional jump to target address |
| 129 | `0x71830c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 130 | `0x718310` | **CBRANCH** | `` | `(ram, 0x71827c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 131 | `0x718314` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 132 | `0x718314` | **PTRSUB** | `(unique, 0x100002e2, 8)` | `(register, 0x4008, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x718314` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100002e2, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x718318` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x40c0, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 135 | `0x718324` | **PTRSUB** | `(register, 0x4050, 8)` | `(const, 0x0, 8), (const, 0xd9ec2c, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x71832c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x40b8, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 137 | `0x718334` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x100001b5, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 138 | `0x718334` | **INT_AND** | `(unique, 0x100001b5, 1)` | `(unique, 0x4a100, 1), (const, 0xa, 1)` | Bitwise AND |
| 139 | `0x718340` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x100001d1, 1)` | Conditional branch based on boolean condition |
| 140 | `0x718340` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 141 | `0x718340` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100007f0, 8), (unique, 0x3b500, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 142 | `0x718340` | **BOOL_OR** | `(unique, 0x100001d1, 1)` | `(register, 0x108, 1), (register, 0x108, 1)` | Boolean OR |
| 143 | `0x718340` | **COPY** | `(unique, 0x100007f0, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 144 | `0x718348` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x100001d4, 1)` | Conditional branch based on boolean condition |
| 145 | `0x718348` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 146 | `0x718348` | **BOOL_OR** | `(unique, 0x100001d4, 1)` | `(register, 0x108, 1), (register, 0x108, 1)` | Boolean OR |
| 147 | `0x718350` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 148 | `0x718350` | **PTRSUB** | `(unique, 0x100002f2, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x718350` | **PTRSUB** | `(unique, 0x10000534, 8)` | `(unique, 0x100002f2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x718350` | **PTRSUB** | `(unique, 0x10000648, 8)` | `(unique, 0x10000534, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x718350` | **PTRSUB** | `(unique, 0x100006b0, 8)` | `(unique, 0x10000648, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x718350` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100006b0, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x718354` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 154 | `0x718354` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 155 | `0x718354` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 156 | `0x718354` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 157 | `0x718354` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 158 | `0x718354` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 159 | `0x718354` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 160 | `0x71835c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 161 | `0x718364` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (const, 0x40490fdb, 4)` | Floating-point less-than-or-equal |
| 162 | `0x718364` | **CBRANCH** | `` | `(ram, 0x718374, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 163 | `0x71836c` | **COPY** | `(register, 0x5020, 4)` | `(const, 0xc0c90fdb, 4)` | Direct copy/assignment of a value |
| 164 | `0x718370` | **BRANCH** | `` | `(ram, 0x71838c, 1)` | Unconditional jump to target address |
| 165 | `0x71837c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0xc0490fdb, 4)` | Floating-point less-than |
| 166 | `0x718380` | **CBRANCH** | `` | `(ram, 0x718390, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 167 | `0x718388` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x40c90fdb, 4)` | Direct copy/assignment of a value |
| 168 | `0x71838c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point addition |
| 169 | `0x71838c` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 170 | `0x718390` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 171 | `0x718398` | **FLOAT_ABS** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point absolute value |
| 172 | `0x71839c` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x3f060a92, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 173 | `0x7183a0` | **CBRANCH** | `` | `(ram, 0x71841c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 174 | `0x7183a8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x4000, 8)` | Direct function call |
| 175 | `0x7183a8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x7183a8` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x7183a8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x7183a8` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x7183a8` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x7183a8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x7183ac` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 182 | `0x7183ac` | **CBRANCH** | `` | `(ram, 0x7183cc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 183 | `0x7183b0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 184 | `0x7183b0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x540, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x7183b8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 186 | `0x7183b8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x7183c0` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (const, 0x3fc00000, 4)` | Floating-point less-than-or-equal |
| 188 | `0x7183c0` | **CBRANCH** | `` | `(ram, 0x7183cc, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 189 | `0x7183c4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4018, 8)` | Load value from memory address |
| 190 | `0x7183c8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 191 | `0x7183c8` | **CBRANCH** | `` | `(ram, 0x718684, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 192 | `0x7183d0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x4000, 8)` | Direct function call |
| 193 | `0x7183d0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x7183d0` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x7183d0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x7183d0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x7183d0` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x7183d0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x7183d4` | **CBRANCH** | `` | `(ram, 0x718678, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 200 | `0x7183d8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 201 | `0x7183d8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x720, 8)` | Pointer subtraction or struct field offset access |
| 202 | `0x7183dc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x6, 4)` | Integer equality comparison (==) |
| 203 | `0x7183e0` | **CBRANCH** | `` | `(ram, 0x718678, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 204 | `0x7183e4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 205 | `0x7183e4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x550, 8)` | Pointer subtraction or struct field offset access |
| 206 | `0x7183e8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x6, 4)` | Integer inequality comparison (!=) |
| 207 | `0x7183ec` | **CBRANCH** | `` | `(ram, 0x718678, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 208 | `0x7183f0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 209 | `0x7183f0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x728, 8)` | Pointer subtraction or struct field offset access |
| 210 | `0x7183f4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4018, 8)` | Load value from memory address |
| 211 | `0x7183f8` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 212 | `0x7183f8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x25, 8)` | Pointer subtraction or struct field offset access |
| 213 | `0x718400` | **INT_SLESS** | `(unique, 0x5a00, 1)` | `(unique, 0x4ab00, 1), (const, 0x42, 1)` | Signed integer less-than (<) |
| 214 | `0x718404` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 215 | `0x71840c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x12, 4)` | Integer inequality comparison (!=) |
| 216 | `0x718410` | **CBRANCH** | `` | `(ram, 0x718684, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 217 | `0x718418` | **CBRANCH** | `` | `(ram, 0x718684, 1), (unique, 0x10000205, 1)` | Conditional branch based on boolean condition |
| 218 | `0x718418` | **BOOL_OR** | `(unique, 0x10000205, 1)` | `(unique, 0x5a00, 1), (register, 0x108, 1)` | Boolean OR |
| 219 | `0x71841c` | **COPY** | `(register, 0x40c0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 220 | `0x71841c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 221 | `0x71841c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 222 | `0x71841c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 223 | `0x71841c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 224 | `0x71841c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 225 | `0x71841c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 226 | `0x718420` | **COPY** | `(register, 0x40b8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 227 | `0x718420` | **COPY** | `(unique, 0x1000084c, 4)` | `(stack, 0xffffffffffffff70, 4)` | Direct copy/assignment of a value |
| 228 | `0x718420` | **COPY** | `(unique, 0x10000860, 4)` | `(stack, 0xffffffffffffff74, 4)` | Direct copy/assignment of a value |
| 229 | `0x718424` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 230 | `0x718424` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (register, 0x40b8, 8), (register, 0x4050, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 231 | `0x718424` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (register, 0x40c0, 8), (unique, 0x3b500, 8), (...` | SSA phi-node: merge values from multiple control-flow paths |
| 232 | `0x718424` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(unique, 0x1000084c, 4), (unique, 0x10000850, 4), (unique, 0x10000878...` | SSA phi-node: merge values from multiple control-flow paths |
| 233 | `0x718424` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(unique, 0x10000860, 4), (unique, 0x10000864, 4), (unique, 0x1000087c...` | SSA phi-node: merge values from multiple control-flow paths |
| 234 | `0x718424` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (regi...` | SSA phi-node: merge values from multiple control-flow paths |
| 235 | `0x718424` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 236 | `0x718424` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 237 | `0x718424` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 238 | `0x718424` | **PTRSUB** | `(unique, 0x10000332, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 239 | `0x718424` | **PTRSUB** | `(unique, 0x10000544, 8)` | `(unique, 0x10000332, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 240 | `0x718424` | **PTRSUB** | `(unique, 0x10000658, 8)` | `(unique, 0x10000544, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 241 | `0x718424` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000658, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 242 | `0x718428` | **PTRSUB** | `(unique, 0x10000342, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 243 | `0x718428` | **PTRSUB** | `(unique, 0x10000554, 8)` | `(unique, 0x10000342, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 244 | `0x718428` | **PTRSUB** | `(unique, 0x10000668, 8)` | `(unique, 0x10000554, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 245 | `0x718428` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000668, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 246 | `0x71842c` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 247 | `0x71842c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x640, 8)` | Pointer subtraction or struct field offset access |
| 248 | `0x718430` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 249 | `0x718434` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 250 | `0x718438` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 251 | `0x718438` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100007e0, 8), (unique, 0x100007e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 252 | `0x718438` | **COPY** | `(unique, 0x100007e0, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 253 | `0x718438` | **COPY** | `(unique, 0x100007e8, 8)` | `(unique, 0x10000890, 8)` | Direct copy/assignment of a value |
| 254 | `0x718438` | **CAST** | `(unique, 0x10000890, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 255 | `0x71843c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000678, 8)` | Load value from memory address |
| 256 | `0x71843c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 257 | `0x71843c` | **PTRSUB** | `(unique, 0x10000362, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 258 | `0x71843c` | **PTRSUB** | `(unique, 0x1000036a, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 259 | `0x71843c` | **PTRSUB** | `(unique, 0x10000564, 8)` | `(unique, 0x10000362, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 260 | `0x71843c` | **PTRSUB** | `(unique, 0x1000056c, 8)` | `(unique, 0x1000036a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 261 | `0x71843c` | **PTRSUB** | `(unique, 0x10000678, 8)` | `(unique, 0x10000564, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 262 | `0x71843c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000056c, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 263 | `0x718440` | **FLOAT_SUB** | `(register, 0x5180, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 264 | `0x718444` | **FLOAT_SUB** | `(register, 0x5100, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 265 | `0x718448` | **FLOAT_SUB** | `(register, 0x5140, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 266 | `0x71844c` | **FLOAT_SUB** | `(register, 0x5120, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 267 | `0x718450` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 268 | `0x718450` | **CBRANCH** | `` | `(ram, 0x7184b0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 269 | `0x718450` | **COPY** | `(unique, 0x100007f8, 4)` | `(register, 0x5180, 4)` | Direct copy/assignment of a value |
| 270 | `0x718450` | **COPY** | `(unique, 0x1000080c, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 271 | `0x718450` | **COPY** | `(unique, 0x10000820, 4)` | `(register, 0x5140, 4)` | Direct copy/assignment of a value |
| 272 | `0x718450` | **COPY** | `(unique, 0x10000834, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 273 | `0x718454` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4)` | Floating-point multiplication |
| 274 | `0x718458` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4)` | Floating-point multiplication |
| 275 | `0x71845c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5180, 4), (register, 0x5180, 4)` | Floating-point multiplication |
| 276 | `0x71845c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 277 | `0x718460` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5140, 4), (register, 0x5140, 4)` | Floating-point multiplication |
| 278 | `0x718460` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 279 | `0x718464` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 280 | `0x718468` | **CBRANCH** | `` | `(ram, 0x718490, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 281 | `0x71846c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 282 | `0x718474` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x718704, 8), (register, 0x4000, 8), (register, 0x4008, 8), (un...` | Direct function call |
| 283 | `0x718474` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x718474` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x718474` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x718474` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x718474` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x718474` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x258, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x71847c` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x4479f99a, 4)` | Direct copy/assignment of a value |
| 290 | `0x718484` | **CBRANCH** | `` | `(ram, 0x718488, 1), (unique, 0x100001e8, 1)` | Conditional branch based on boolean condition |
| 291 | `0x718484` | **BOOL_NEGATE** | `(unique, 0x100001e8, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 292 | `0x718484` | **COPY** | `(unique, 0x10000804, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 293 | `0x718484` | **COPY** | `(unique, 0x10000818, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 294 | `0x718488` | **COPY** | `(unique, 0x10000808, 4)` | `(register, 0x5180, 4)` | Direct copy/assignment of a value |
| 295 | `0x718488` | **COPY** | `(unique, 0x1000081c, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 296 | `0x718498` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x718704, 8), (register, 0x4000, 8), (register, 0x4008, 8), (re...` | Direct function call |
| 297 | `0x718498` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x3f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x718498` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x3f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x718498` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x3f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x718498` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x3f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x718498` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x3f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x718498` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x3f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x7184a0` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x4479f99a, 4)` | Direct copy/assignment of a value |
| 304 | `0x7184a8` | **CBRANCH** | `` | `(ram, 0x7184ac, 1), (unique, 0x100001e9, 1)` | Conditional branch based on boolean condition |
| 305 | `0x7184a8` | **BOOL_NEGATE** | `(unique, 0x100001e9, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 306 | `0x7184a8` | **COPY** | `(unique, 0x10000824, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 307 | `0x7184a8` | **COPY** | `(unique, 0x10000838, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 308 | `0x7184ac` | **COPY** | `(unique, 0x10000828, 4)` | `(register, 0x5140, 4)` | Direct copy/assignment of a value |
| 309 | `0x7184ac` | **COPY** | `(unique, 0x1000083c, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 310 | `0x7184b0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 311 | `0x7184b0` | **MULTIEQUAL** | `(register, 0x5180, 4)` | `(unique, 0x100007f8, 4), (unique, 0x100007f8, 4), (unique, 0x100007f8...` | SSA phi-node: merge values from multiple control-flow paths |
| 312 | `0x7184b0` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(unique, 0x1000080c, 4), (unique, 0x1000080c, 4), (unique, 0x1000080c...` | SSA phi-node: merge values from multiple control-flow paths |
| 313 | `0x7184b0` | **MULTIEQUAL** | `(register, 0x5140, 4)` | `(unique, 0x10000820, 4), (unique, 0x10000824, 4), (unique, 0x10000828...` | SSA phi-node: merge values from multiple control-flow paths |
| 314 | `0x7184b0` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(unique, 0x10000834, 4), (unique, 0x10000838, 4), (unique, 0x1000083c...` | SSA phi-node: merge values from multiple control-flow paths |
| 315 | `0x7184b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 316 | `0x7184b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 317 | `0x7184b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 318 | `0x7184b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 319 | `0x7184b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 320 | `0x7184b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 321 | `0x7184b0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x4a8, 8)` | Pointer subtraction or struct field offset access |
| 322 | `0x7184b4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 323 | `0x7184b4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0xcc, 8)` | Pointer subtraction or struct field offset access |
| 324 | `0x7184b8` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x48f00, 4), (const, 0xf, 4)` | Unsigned (logical) right bit shift |
| 325 | `0x7184b8` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 326 | `0x7184b8` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 327 | `0x7184b8` | **CBRANCH** | `` | `(ram, 0x7184d4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 328 | `0x7184bc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 329 | `0x7184bc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x734, 8)` | Pointer subtraction or struct field offset access |
| 330 | `0x7184c0` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 331 | `0x7184c0` | **CBRANCH** | `` | `(ram, 0x7184d4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 332 | `0x7184c4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 333 | `0x7184c4` | **PTRADD** | `(unique, 0x1000039a, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x758, 8)` | Pointer arithmetic with element-size scaling |
| 334 | `0x7184c4` | **PTRSUB** | `(unique, 0x100003a2, 8)` | `(unique, 0x1000039a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 335 | `0x7184c4` | **PTRSUB** | `(unique, 0x1000057c, 8)` | `(unique, 0x100003a2, 8), (const, 0xf0, 8)` | Pointer subtraction or struct field offset access |
| 336 | `0x7184c4` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x1000057c, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 337 | `0x7184c8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 338 | `0x7184c8` | **CBRANCH** | `` | `(ram, 0x718594, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 339 | `0x7184cc` | **PTRADD** | `(unique, 0x100006d8, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x758, 8)` | Pointer arithmetic with element-size scaling |
| 340 | `0x7184cc` | **PTRSUB** | `(unique, 0x100006e0, 8)` | `(unique, 0x100006d8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 341 | `0x7184cc` | **PTRSUB** | `(unique, 0x100006e8, 8)` | `(unique, 0x100006e0, 8), (const, 0xe8, 8)` | Pointer subtraction or struct field offset access |
| 342 | `0x7184cc` | **PTRADD** | `(unique, 0x100006f0, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x758, 8)` | Pointer arithmetic with element-size scaling |
| 343 | `0x7184cc` | **PTRSUB** | `(unique, 0x100006f8, 8)` | `(unique, 0x100006f0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 344 | `0x7184cc` | **PTRSUB** | `(unique, 0x10000700, 8)` | `(unique, 0x100006f8, 8), (const, 0xe9, 8)` | Pointer subtraction or struct field offset access |
| 345 | `0x7184cc` | **PTRADD** | `(unique, 0x10000708, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x758, 8)` | Pointer arithmetic with element-size scaling |
| 346 | `0x7184cc` | **PTRSUB** | `(unique, 0x10000710, 8)` | `(unique, 0x10000708, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 347 | `0x7184cc` | **PTRSUB** | `(unique, 0x10000718, 8)` | `(unique, 0x10000710, 8), (const, 0xea, 8)` | Pointer subtraction or struct field offset access |
| 348 | `0x7184cc` | **PTRADD** | `(unique, 0x10000720, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x758, 8)` | Pointer arithmetic with element-size scaling |
| 349 | `0x7184cc` | **PTRSUB** | `(unique, 0x10000728, 8)` | `(unique, 0x10000720, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 350 | `0x7184cc` | **PTRSUB** | `(unique, 0x10000730, 8)` | `(unique, 0x10000728, 8), (const, 0xeb, 8)` | Pointer subtraction or struct field offset access |
| 351 | `0x7184cc` | **PIECE** | `(register, 0x4042, 6)` | `(register, 0x4043, 5), (register, 0x4042, 1)` | Concatenate two values into a larger one |
| 352 | `0x7184cc` | **PIECE** | `(register, 0x4041, 7)` | `(register, 0x4042, 6), (register, 0x4041, 1)` | Concatenate two values into a larger one |
| 353 | `0x7184cc` | **PIECE** | `(register, 0x4040, 8)` | `(register, 0x4041, 7), (register, 0x4040, 1)` | Concatenate two values into a larger one |
| 354 | `0x7184cc` | **LOAD** | `(register, 0x4040, 1)` | `(const, 0x1b1, 4), (unique, 0x100006e8, 8)` | Load value from memory address |
| 355 | `0x7184cc` | **LOAD** | `(register, 0x4041, 1)` | `(const, 0x1b1, 4), (unique, 0x10000700, 8)` | Load value from memory address |
| 356 | `0x7184cc` | **LOAD** | `(register, 0x4042, 1)` | `(const, 0x1b1, 4), (unique, 0x10000718, 8)` | Load value from memory address |
| 357 | `0x7184cc` | **LOAD** | `(register, 0x4043, 5)` | `(const, 0x1b1, 4), (unique, 0x10000898, 8)` | Load value from memory address |
| 358 | `0x7184cc` | **CAST** | `(unique, 0x10000898, 8)` | `(unique, 0x10000730, 8)` | Type cast without changing bit representation |
| 359 | `0x7184d0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 360 | `0x7184d0` | **CBRANCH** | `` | `(ram, 0x71857c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 361 | `0x7184d4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4018, 8)` | Load value from memory address |
| 362 | `0x7184d8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 363 | `0x7184d8` | **CBRANCH** | `` | `(ram, 0x718504, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 364 | `0x7184e4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x7179d4, 8), (register, 0x4008, 8), (unique, 0x48f00, 4), (reg...` | Direct function call |
| 365 | `0x7184e4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x7184e4` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x7184e4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 368 | `0x7184e4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x7184e4` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x7184e4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x2a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x7184e8` | **CBRANCH** | `` | `(ram, 0x718504, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 372 | `0x7184ec` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4018, 8)` | Load value from memory address |
| 373 | `0x7184f0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x8, 4)` | Integer equality comparison (==) |
| 374 | `0x7184f4` | **CBRANCH** | `` | `(ram, 0x718660, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 375 | `0x7184f8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0xa, 4)` | Integer inequality comparison (!=) |
| 376 | `0x7184fc` | **CBRANCH** | `` | `(ram, 0x7185b8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 377 | `0x718504` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 378 | `0x718504` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 379 | `0x718504` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 380 | `0x718504` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 381 | `0x718504` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 382 | `0x718504` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 383 | `0x718504` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 384 | `0x718504` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x5a0, 8)` | Pointer subtraction or struct field offset access |
| 385 | `0x718508` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 386 | `0x718508` | **CBRANCH** | `` | `(ram, 0x718524, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 387 | `0x718510` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x329000, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | Direct function call |
| 388 | `0x718510` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x318, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 389 | `0x718510` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x318, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x718510` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x318, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 391 | `0x718510` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x318, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 392 | `0x718510` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x318, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 393 | `0x718510` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x318, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 394 | `0x718514` | **CBRANCH** | `` | `(ram, 0x7186d8, 1), (unique, 0x100005e3, 1)` | Conditional branch based on boolean condition |
| 395 | `0x718514` | **BOOL_NEGATE** | `(unique, 0x100005e3, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 396 | `0x718518` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 397 | `0x718518` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x5a0, 8)` | Pointer subtraction or struct field offset access |
| 398 | `0x71851c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 399 | `0x71851c` | **PTRSUB** | `(unique, 0x100003da, 8)` | `(register, 0x4040, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 400 | `0x71851c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100003da, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 401 | `0x718520` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100001ac, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 402 | `0x718520` | **CBRANCH** | `` | `(ram, 0x7186d8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 403 | `0x718520` | **INT_RIGHT** | `(unique, 0x100001ab, 1)` | `(unique, 0x100008a8, 1), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 404 | `0x718520` | **INT_AND** | `(unique, 0x100001ac, 1)` | `(unique, 0x100001ab, 1), (const, 0x1, 1)` | Bitwise AND |
| 405 | `0x718520` | **CAST** | `(unique, 0x100008a8, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 406 | `0x718524` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 407 | `0x718524` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 408 | `0x718524` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 409 | `0x718524` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 410 | `0x718524` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 411 | `0x718524` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 412 | `0x718524` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 413 | `0x718524` | **PTRSUB** | `(unique, 0x100003ea, 8)` | `(register, 0x4008, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 414 | `0x718524` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100003ea, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 415 | `0x718528` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100001ae, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 416 | `0x718528` | **CBRANCH** | `` | `(ram, 0x718544, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 417 | `0x718528` | **INT_RIGHT** | `(unique, 0x100001ad, 1)` | `(unique, 0x100008a9, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 418 | `0x718528` | **INT_AND** | `(unique, 0x100001ae, 1)` | `(unique, 0x100001ad, 1), (const, 0x1, 1)` | Bitwise AND |
| 419 | `0x718528` | **CAST** | `(unique, 0x100008a9, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 420 | `0x71852c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5180, 4), (register, 0x5180, 4)` | Floating-point multiplication |
| 421 | `0x718530` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5140, 4), (register, 0x5140, 4)` | Floating-point multiplication |
| 422 | `0x718534` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4)` | Floating-point multiplication |
| 423 | `0x718534` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 424 | `0x718538` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4)` | Floating-point multiplication |
| 425 | `0x718538` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 426 | `0x71853c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 427 | `0x718540` | **CBRANCH** | `` | `(ram, 0x7185c8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 428 | `0x718550` | **COPY** | `(register, 0x40b0, 4)` | `(const, 0xa, 4)` | Direct copy/assignment of a value |
| 429 | `0x718554` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x7179d4, 8), (register, 0x4008, 8), (const, 0xa, 4), (register...` | Direct function call |
| 430 | `0x718554` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x351, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 431 | `0x718554` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x351, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 432 | `0x718554` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x351, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 433 | `0x718554` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x351, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 434 | `0x718554` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x351, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 435 | `0x718554` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x351, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 436 | `0x718558` | **CBRANCH** | `` | `(ram, 0x7185b4, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 437 | `0x71856c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x7179d4, 8), (register, 0x4008, 8), (const, 0x8, 4), (register...` | Direct function call |
| 438 | `0x71856c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x35c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 439 | `0x71856c` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x35c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 440 | `0x71856c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x35c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 441 | `0x71856c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x35c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 442 | `0x71856c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x35c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 443 | `0x71856c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x35c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 444 | `0x718570` | **CBRANCH** | `` | `(ram, 0x7186d8, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 445 | `0x718574` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4018, 8), (const, 0x8, 4)` | Store value to memory address |
| 446 | `0x718578` | **BRANCH** | `` | `(ram, 0x718660, 1)` | Unconditional jump to target address |
| 447 | `0x718588` | **COPY** | `(register, 0x40b0, 4)` | `(const, 0xa, 4)` | Direct copy/assignment of a value |
| 448 | `0x71858c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x7179d4, 8), (register, 0x4008, 8), (const, 0xa, 4), (register...` | Direct function call |
| 449 | `0x71858c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x3df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 450 | `0x71858c` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x3df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 451 | `0x71858c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x3df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 452 | `0x71858c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x3df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 453 | `0x71858c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x3df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 454 | `0x71858c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x3df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 455 | `0x718590` | **CBRANCH** | `` | `(ram, 0x7185b4, 1), (unique, 0x100001f7, 1)` | Conditional branch based on boolean condition |
| 456 | `0x718590` | **BOOL_NEGATE** | `(unique, 0x100001f7, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 457 | `0x718594` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 458 | `0x718594` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 459 | `0x718594` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 460 | `0x718594` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 461 | `0x718594` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 462 | `0x718594` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 463 | `0x718594` | **PTRADD** | `(unique, 0x10000738, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x758, 8)` | Pointer arithmetic with element-size scaling |
| 464 | `0x718594` | **PTRSUB** | `(unique, 0x10000740, 8)` | `(unique, 0x10000738, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 465 | `0x718594` | **PTRSUB** | `(unique, 0x10000748, 8)` | `(unique, 0x10000740, 8), (const, 0xe8, 8)` | Pointer subtraction or struct field offset access |
| 466 | `0x718594` | **PTRADD** | `(unique, 0x10000750, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x758, 8)` | Pointer arithmetic with element-size scaling |
| 467 | `0x718594` | **PTRSUB** | `(unique, 0x10000758, 8)` | `(unique, 0x10000750, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 468 | `0x718594` | **PTRSUB** | `(unique, 0x10000760, 8)` | `(unique, 0x10000758, 8), (const, 0xe9, 8)` | Pointer subtraction or struct field offset access |
| 469 | `0x718594` | **PTRADD** | `(unique, 0x10000768, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x758, 8)` | Pointer arithmetic with element-size scaling |
| 470 | `0x718594` | **PTRSUB** | `(unique, 0x10000770, 8)` | `(unique, 0x10000768, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 471 | `0x718594` | **PTRSUB** | `(unique, 0x10000778, 8)` | `(unique, 0x10000770, 8), (const, 0xea, 8)` | Pointer subtraction or struct field offset access |
| 472 | `0x718594` | **PTRADD** | `(unique, 0x10000780, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x758, 8)` | Pointer arithmetic with element-size scaling |
| 473 | `0x718594` | **PTRSUB** | `(unique, 0x10000788, 8)` | `(unique, 0x10000780, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 474 | `0x718594` | **PTRSUB** | `(unique, 0x10000790, 8)` | `(unique, 0x10000788, 8), (const, 0xeb, 8)` | Pointer subtraction or struct field offset access |
| 475 | `0x718594` | **PIECE** | `(register, 0x4042, 6)` | `(register, 0x4043, 5), (register, 0x4042, 1)` | Concatenate two values into a larger one |
| 476 | `0x718594` | **PIECE** | `(register, 0x4041, 7)` | `(register, 0x4042, 6), (register, 0x4041, 1)` | Concatenate two values into a larger one |
| 477 | `0x718594` | **PIECE** | `(register, 0x4040, 8)` | `(register, 0x4041, 7), (register, 0x4040, 1)` | Concatenate two values into a larger one |
| 478 | `0x718594` | **LOAD** | `(register, 0x4040, 1)` | `(const, 0x1b1, 4), (unique, 0x10000748, 8)` | Load value from memory address |
| 479 | `0x718594` | **LOAD** | `(register, 0x4041, 1)` | `(const, 0x1b1, 4), (unique, 0x10000760, 8)` | Load value from memory address |
| 480 | `0x718594` | **LOAD** | `(register, 0x4042, 1)` | `(const, 0x1b1, 4), (unique, 0x10000778, 8)` | Load value from memory address |
| 481 | `0x718594` | **LOAD** | `(register, 0x4043, 5)` | `(const, 0x1b1, 4), (unique, 0x100008a0, 8)` | Load value from memory address |
| 482 | `0x718594` | **CAST** | `(unique, 0x100008a0, 8)` | `(unique, 0x10000790, 8)` | Type cast without changing bit representation |
| 483 | `0x718598` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 484 | `0x718598` | **CBRANCH** | `` | `(ram, 0x7186d8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 485 | `0x7185a8` | **COPY** | `(register, 0x40b0, 4)` | `(const, 0x8, 4)` | Direct copy/assignment of a value |
| 486 | `0x7185ac` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x7179d4, 8), (register, 0x4008, 8), (const, 0x8, 4), (register...` | Direct function call |
| 487 | `0x7185ac` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 488 | `0x7185ac` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 489 | `0x7185ac` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 490 | `0x7185ac` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 491 | `0x7185ac` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 492 | `0x7185ac` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 493 | `0x7185b0` | **CBRANCH** | `` | `(ram, 0x7186d8, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 494 | `0x7185b4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4018, 8), (register, 0x40b0, 4)` | Store value to memory address |
| 495 | `0x7185b4` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(register, 0x40b0, 4), (register, 0x40b0, 4), (register, 0x40b0, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 496 | `0x7185b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 497 | `0x7185b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 498 | `0x7185b4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 499 | `0x7185b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 500 | `0x7185b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 501 | `0x7185b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 502 | `0x7185bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff88, 4)` | Store value to memory address |
| 503 | `0x7185bc` | **PTRSUB** | `(unique, 0x10000412, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 504 | `0x7185bc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000412, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 505 | `0x7185c0` | **PIECE** | `(unique, 0x100001c2, 8)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff80, 4)` | Concatenate two values into a larger one |
| 506 | `0x7185c4` | **BRANCH** | `` | `(ram, 0x71866c, 1)` | Unconditional jump to target address |
| 507 | `0x7185d4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x7179d4, 8), (register, 0x4008, 8), (const, 0x8, 4), (register...` | Direct function call |
| 508 | `0x7185d4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x36b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 509 | `0x7185d4` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x36b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 510 | `0x7185d4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x36b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 511 | `0x7185d4` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x36b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 512 | `0x7185d4` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x36b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 513 | `0x7185d4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x36b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 514 | `0x7185d8` | **CBRANCH** | `` | `(ram, 0x7186c0, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 515 | `0x7185dc` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 516 | `0x7185dc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x5a8, 8)` | Pointer subtraction or struct field offset access |
| 517 | `0x7185e0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 518 | `0x7185e0` | **CBRANCH** | `` | `(ram, 0x718638, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 519 | `0x7185e4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 520 | `0x7185e4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x734, 8)` | Pointer subtraction or struct field offset access |
| 521 | `0x7185e8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x9, 4)` | Integer inequality comparison (!=) |
| 522 | `0x7185ec` | **CBRANCH** | `` | `(ram, 0x718638, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 523 | `0x7185f0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 524 | `0x7185f0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x4a8, 8)` | Pointer subtraction or struct field offset access |
| 525 | `0x7185f4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 526 | `0x7185f4` | **PTRSUB** | `(unique, 0x1000043a, 8)` | `(register, 0x4040, 8), (const, 0xcc, 8)` | Pointer subtraction or struct field offset access |
| 527 | `0x7185f4` | **INT_ADD** | `(unique, 0x100008b2, 8)` | `(unique, 0x100008aa, 8), (const, 0x1, 8)` | Integer addition |
| 528 | `0x7185f4` | **CAST** | `(unique, 0x100008aa, 8)` | `(unique, 0x1000043a, 8)` | Type cast without changing bit representation |
| 529 | `0x7185f4` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100008b2, 8)` | Type cast without changing bit representation |
| 530 | `0x7185f8` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100001b0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 531 | `0x7185f8` | **CBRANCH** | `` | `(ram, 0x718638, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 532 | `0x7185f8` | **INT_RIGHT** | `(unique, 0x100001af, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 533 | `0x7185f8` | **INT_AND** | `(unique, 0x100001b0, 1)` | `(unique, 0x100001af, 1), (const, 0x1, 1)` | Bitwise AND |
| 534 | `0x718600` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x329000, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | Direct function call |
| 535 | `0x718600` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x38f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 536 | `0x718600` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x38f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 537 | `0x718600` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x38f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 538 | `0x718600` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x38f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 539 | `0x718600` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x38f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 540 | `0x718600` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x38f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 541 | `0x718604` | **CBRANCH** | `` | `(ram, 0x718620, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 542 | `0x718608` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 543 | `0x718608` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x5a8, 8)` | Pointer subtraction or struct field offset access |
| 544 | `0x71860c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 545 | `0x71860c` | **PTRSUB** | `(unique, 0x10000452, 8)` | `(register, 0x4040, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 546 | `0x71860c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000452, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 547 | `0x718610` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100001b2, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 548 | `0x718610` | **CBRANCH** | `` | `(ram, 0x718620, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 549 | `0x718610` | **INT_RIGHT** | `(unique, 0x100001b1, 1)` | `(unique, 0x100008ba, 1), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 550 | `0x718610` | **INT_AND** | `(unique, 0x100001b2, 1)` | `(unique, 0x100001b1, 1), (const, 0x1, 1)` | Bitwise AND |
| 551 | `0x718610` | **CAST** | `(unique, 0x100008ba, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 552 | `0x718614` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 553 | `0x718614` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x610, 8)` | Pointer subtraction or struct field offset access |
| 554 | `0x718618` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 555 | `0x71861c` | **CBRANCH** | `` | `(ram, 0x718638, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 556 | `0x71862c` | **COPY** | `(register, 0x40b0, 4)` | `(const, 0xa, 4)` | Direct copy/assignment of a value |
| 557 | `0x718630` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x7179d4, 8), (register, 0x4008, 8), (const, 0xa, 4), (register...` | Direct function call |
| 558 | `0x718630` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 559 | `0x718630` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 560 | `0x718630` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 561 | `0x718630` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 562 | `0x718630` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 563 | `0x718630` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x3b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 564 | `0x718634` | **CBRANCH** | `` | `(ram, 0x7185b4, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 565 | `0x718638` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 566 | `0x718638` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 567 | `0x718638` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 568 | `0x718638` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 569 | `0x718638` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 570 | `0x718638` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 571 | `0x718638` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 572 | `0x718638` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x5ea, 8)` | Pointer subtraction or struct field offset access |
| 573 | `0x71863c` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100001b4, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 574 | `0x71863c` | **CBRANCH** | `` | `(ram, 0x718658, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 575 | `0x71863c` | **INT_RIGHT** | `(unique, 0x100001b3, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 576 | `0x71863c` | **INT_AND** | `(unique, 0x100001b4, 1)` | `(unique, 0x100001b3, 1), (const, 0x1, 1)` | Bitwise AND |
| 577 | `0x71864c` | **COPY** | `(register, 0x40b0, 4)` | `(const, 0xa, 4)` | Direct copy/assignment of a value |
| 578 | `0x718650` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x7179d4, 8), (register, 0x4008, 8), (const, 0xa, 4), (register...` | Direct function call |
| 579 | `0x718650` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x3c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 580 | `0x718650` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x3c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 581 | `0x718650` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x3c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 582 | `0x718650` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x3c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 583 | `0x718650` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x3c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 584 | `0x718650` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x3c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 585 | `0x718654` | **CBRANCH** | `` | `(ram, 0x7185b4, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 586 | `0x718658` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 587 | `0x718658` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 588 | `0x718658` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 589 | `0x71865c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4018, 8), (const, 0x8, 4)` | Store value to memory address |
| 590 | `0x718660` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 591 | `0x718660` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 592 | `0x718660` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 593 | `0x718664` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff78, 4)` | Store value to memory address |
| 594 | `0x718664` | **PTRSUB** | `(unique, 0x10000472, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 595 | `0x718664` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000472, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 596 | `0x718668` | **PIECE** | `(unique, 0x100001ba, 8)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff70, 4)` | Concatenate two values into a larger one |
| 597 | `0x71866c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100007a0, 8), (unique, 0x100008c3, 4)` | Store value to memory address |
| 598 | `0x71866c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x100001c2, 8), (unique, 0x100001ba, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 599 | `0x71866c` | **SUBPIECE** | `(register, 0x4040, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 600 | `0x71866c` | **SUBPIECE** | `(register, 0x4044, 4)` | `(unique, 0x100007b8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 601 | `0x71866c` | **PTRSUB** | `(unique, 0x10000798, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 602 | `0x71866c` | **PTRSUB** | `(unique, 0x100007a0, 8)` | `(unique, 0x10000798, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 603 | `0x71866c` | **PTRSUB** | `(unique, 0x100007a8, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 604 | `0x71866c` | **PTRSUB** | `(unique, 0x100007b0, 8)` | `(unique, 0x100007a8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 605 | `0x71866c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100007b0, 8), (unique, 0x100008c7, 4)` | Store value to memory address |
| 606 | `0x71866c` | **INT_RIGHT** | `(unique, 0x100007b8, 8)` | `(unique, 0x100008bb, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 607 | `0x71866c` | **CAST** | `(unique, 0x100008bb, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 608 | `0x71866c` | **CAST** | `(unique, 0x100008c3, 4)` | `(register, 0x4040, 4)` | Type cast without changing bit representation |
| 609 | `0x71866c` | **CAST** | `(unique, 0x100008c7, 4)` | `(register, 0x4044, 4)` | Type cast without changing bit representation |
| 610 | `0x718670` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 611 | `0x718674` | **BRANCH** | `` | `(ram, 0x7186dc, 1)` | Unconditional jump to target address |
| 612 | `0x718678` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x4018, 8)` | Load value from memory address |
| 613 | `0x71867c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x12, 4)` | Integer inequality comparison (!=) |
| 614 | `0x718680` | **CBRANCH** | `` | `(ram, 0x71841c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 615 | `0x718684` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 616 | `0x718684` | **MULTIEQUAL** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 617 | `0x718684` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 618 | `0x718684` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 619 | `0x718684` | **MULTIEQUAL** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 620 | `0x718684` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 621 | `0x718694` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x7179d4, 8), (register, 0x4008, 8), (const, 0x12, 4), (const, ...` | Direct function call |
| 622 | `0x718694` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x425, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 623 | `0x718694` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x425, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 624 | `0x718694` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x425, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 625 | `0x718694` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x425, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 626 | `0x718694` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x425, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 627 | `0x718694` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x425, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 628 | `0x718698` | **COPY** | `(register, 0x40c0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 629 | `0x71869c` | **COPY** | `(register, 0x40b8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 630 | `0x7186a0` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 631 | `0x7186a0` | **CBRANCH** | `` | `(ram, 0x718424, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 632 | `0x7186a0` | **COPY** | `(unique, 0x10000850, 4)` | `(stack, 0xffffffffffffff70, 4)` | Direct copy/assignment of a value |
| 633 | `0x7186a0` | **COPY** | `(unique, 0x10000864, 4)` | `(stack, 0xffffffffffffff74, 4)` | Direct copy/assignment of a value |
| 634 | `0x7186ac` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4018, 8), (const, 0x12, 4)` | Store value to memory address |
| 635 | `0x7186b0` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x717e20, 8), (register, 0x4008, 8), (const, 0x12, 4)` | Direct function call |
| 636 | `0x7186b0` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 637 | `0x7186b0` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 638 | `0x7186b0` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 639 | `0x7186b0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x432, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 640 | `0x7186b0` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x432, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 641 | `0x7186b0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x432, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 642 | `0x7186b0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x432, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 643 | `0x7186b0` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x432, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 644 | `0x7186b0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x432, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 645 | `0x7186b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005c4, 8), (register, 0x5000, 4)` | Store value to memory address |
| 646 | `0x7186b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 647 | `0x7186b4` | **PTRSUB** | `(unique, 0x1000048a, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 648 | `0x7186b4` | **PTRSUB** | `(unique, 0x10000492, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 649 | `0x7186b4` | **PTRSUB** | `(unique, 0x100005c4, 8)` | `(unique, 0x1000048a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 650 | `0x7186b4` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10000492, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 651 | `0x7186b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 652 | `0x7186b8` | **PTRSUB** | `(unique, 0x100004a2, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 653 | `0x7186b8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100004a2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 654 | `0x7186bc` | **BRANCH** | `` | `(ram, 0x718670, 1)` | Unconditional jump to target address |
| 655 | `0x7186cc` | **COPY** | `(register, 0x40b0, 4)` | `(const, 0xa, 4)` | Direct copy/assignment of a value |
| 656 | `0x7186d0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x7179d4, 8), (register, 0x4008, 8), (const, 0xa, 4), (register...` | Direct function call |
| 657 | `0x7186d0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 4)` | `(stack, 0xffffffffffffff70, 4), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 658 | `0x7186d0` | **INDIRECT** | `(stack, 0xffffffffffffff74, 4)` | `(stack, 0xffffffffffffff74, 4), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 659 | `0x7186d0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 660 | `0x7186d0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(stack, 0xffffffffffffff80, 4), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 661 | `0x7186d0` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(stack, 0xffffffffffffff84, 4), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 662 | `0x7186d0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 663 | `0x7186d4` | **CBRANCH** | `` | `(ram, 0x7185b4, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 664 | `0x7186d8` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 665 | `0x7186dc` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(register, 0x4000, 1), (register, 0x4000, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 666 | `0x718700` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 667 | `0x718700` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x4000, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| CALL | Direct function call |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| FLOAT_ABS | Floating-point absolute value |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CAST | Type cast without changing bit representation |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_NEG | Floating-point negation (unary minus) |
| BRANCH | Unconditional jump to target address |
| INT_AND | Bitwise AND |
| BOOL_OR | Boolean OR |
| FLOAT_LESS | Floating-point less-than |
| FLOAT_ADD | Floating-point addition |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| INT_SLESS | Signed integer less-than (<) |
| FLOAT_MULT | Floating-point multiplication |
| INT_RIGHT | Unsigned (logical) right bit shift |
| PIECE | Concatenate two values into a larger one |
| STORE | Store value to memory address |
| INT_ADD | Integer addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| CVar22 | (VARIABLE, 0x0, 12) | ? | — | 71 | 1276 | 1205 |
| CVar21 | (VARIABLE, 0x0, 12) | ? | — | 55 | 1272 | 1217 |
| CVar21 | (VARIABLE, 0x0, 12) | ? | — | 1074 | 1280 | 206 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 123 | 5232 | 5109 |
| iVar4 | (register, 0x4000, 4) | ? | — | 130 | 136 | 6 |
| iVar4 | (register, 0x40b0, 4) | ? | — | 870 | 4329 | 3459 |
| iVar4 | (register, 0x40b0, 4) | ? | — | 4323 | 4329 | 6 |
| iVar4 | (register, 0x40b0, 4) | ? | — | 4324 | 4329 | 5 |
| iVar4 | (register, 0x40b0, 4) | ? | — | 4325 | 4329 | 4 |
| iVar4 | (register, 0x40b0, 4) | ? | — | 4326 | 4329 | 3 |
| iVar4 | (register, 0x40b0, 4) | ? | — | 4327 | 4329 | 2 |
| iVar4 | (register, 0x40b0, 4) | ? | — | 4328 | 4329 | 1 |
| lVar7 | (register, 0x4040, 8) | ? | — | 663 | 5405 | 4742 |
| vehicle_00 | (register, 0x4008, 8) | ? | — | 507 | 1015 | 508 |
| local_80 | (unique, 0x10000870, 4) | ? | — | 4479 | 5474 | 995 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 4479 | 4506 | 27 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 4480 | 4481 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 4481 | 4508 | 27 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 4482 | 4511 | 29 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 4483 | 4511 | 28 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 4484 | 4511 | 27 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 4484 | 4507 | 23 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 4485 | 4508 | 23 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 4506 | 4508 | 2 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 4488 | 4516 | 28 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 4489 | 4516 | 27 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 4488 | 4516 | 28 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 4490 | 4516 | 26 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 4492 | 4515 | 23 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 4493 | 4514 | 21 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 4493 | 4512 | 19 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 4494 | 4512 | 18 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 4499 | 4501 | 2 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 4500 | 4500 | 0 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 4490 | 4510 | 20 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 4491 | 4510 | 19 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 4491 | 4501 | 10 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 4501 | 4515 | 14 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 4477 | 4515 | 38 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 4494 | 4502 | 8 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 4496 | 4502 | 6 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 4497 | 4502 | 5 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 4498 | 4502 | 4 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 4498 | 4501 | 3 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 4486 | 4507 | 21 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 4486 | 4506 | 20 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 4487 | 4487 | 0 |
| local_80 | (stack, 0xffffffffffffff80, 4) | ? | — | 4495 | 4501 | 6 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 1600 | 5245 | 3645 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 1602 | 5269 | 3667 |
| pCVar1 | (unique, 0x100007d0, 8) | ? | — | 1600 | 5439 | 3839 |
| pCVar1 | (unique, 0x100007d8, 8) | ? | — | 1600 | 5440 | 3840 |
| pCVar1 | (unique, 0x100007e0, 8) | ? | — | 1602 | 5441 | 3839 |
| pCVar1 | (unique, 0x100007e8, 8) | ? | — | 1602 | 5442 | 3840 |
| bVar3 | (register, 0x108, 1) | ? | — | 1164 | 5168 | 4004 |
| bVar3 | (register, 0x4000, 1) | ? | — | 368 | 371 | 3 |
| bVar3 | (register, 0x4000, 1) | ? | — | 409 | 414 | 5 |
| bVar3 | (register, 0x4000, 1) | ? | — | 1061 | 1066 | 5 |
| bVar3 | (register, 0x4000, 1) | ? | — | 1015 | 5189 | 4174 |
| bVar3 | (register, 0x4000, 1) | ? | — | 600 | 5188 | 4588 |
| bVar3 | (register, 0x4000, 1) | ? | — | 991 | 5203 | 4212 |
| bVar3 | (register, 0x4000, 1) | ? | — | 1006 | 1011 | 5 |
| bVar3 | (register, 0x4000, 1) | ? | — | 673 | 678 | 5 |
| bVar3 | (register, 0x4000, 1) | ? | — | 792 | 5356 | 4564 |
| bVar3 | (register, 0x4000, 1) | ? | — | 849 | 854 | 5 |
| bVar3 | (register, 0x4000, 1) | ? | — | 860 | 865 | 5 |
| bVar3 | (register, 0x4000, 1) | ? | — | 875 | 880 | 5 |
| bVar3 | (register, 0x4000, 1) | ? | — | 911 | 916 | 5 |
| bVar3 | (register, 0x4000, 1) | ? | — | 947 | 952 | 5 |
| bVar3 | (register, 0x4000, 1) | ? | — | 966 | 971 | 5 |
| bVar3 | (register, 0x4000, 1) | ? | — | 980 | 985 | 5 |
| bVar3 | (register, 0x4000, 1) | ? | — | 2112 | 5216 | 3104 |
| bVar3 | (register, 0x4000, 1) | ? | — | 5214 | 5216 | 2 |
| bVar3 | (register, 0x4000, 1) | ? | — | 5215 | 5216 | 1 |
| local_90 | (unique, 0x1000084c, 4) | ? | — | 4385 | 5465 | 1080 |
| local_90 | (unique, 0x10000850, 4) | ? | — | 4385 | 5466 | 1081 |
| local_90 | (unique, 0x10000878, 4) | ? | — | 4359 | 5476 | 1117 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 4359 | 4360 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 4360 | 4387 | 27 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 4361 | 4390 | 29 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 4362 | 4390 | 28 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 4363 | 4390 | 27 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 4363 | 4386 | 23 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 4364 | 4387 | 23 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 4387 | 5465 | 1078 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 4367 | 4395 | 28 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 4368 | 4395 | 27 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 4367 | 4395 | 28 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 4369 | 4395 | 26 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 4371 | 4393 | 22 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 4372 | 4393 | 21 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 4372 | 4391 | 19 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 4373 | 4391 | 18 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 4378 | 4379 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 4379 | 4384 | 5 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 4369 | 4389 | 20 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 4370 | 4389 | 19 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 4370 | 4370 | 0 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 4373 | 4381 | 8 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 4375 | 4381 | 6 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 4376 | 4381 | 5 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 4377 | 4383 | 6 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 4377 | 4383 | 6 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 4383 | 4384 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 4356 | 4384 | 28 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 4365 | 4386 | 21 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 4365 | 5466 | 1101 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 4366 | 4366 | 0 |
| local_90 | (stack, 0xffffffffffffff70, 4) | ? | — | 4374 | 4374 | 0 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 1596 | 5248 | 3652 |
| pCVar2 | (unique, 0x100007c0, 8) | ? | — | 1596 | 5437 | 3841 |
| pCVar2 | (unique, 0x100007c8, 8) | ? | — | 1596 | 5438 | 3842 |
| ped | (register, 0x4000, 8) | ? | — | 368 | 5264 | 4896 |
| vDoorPos | (register, 0x4010, 8) | ? | — | 5290 | 5433 | 143 |
| vehicle | (register, 0x4008, 8) | ? | — | 55 | 5419 | 5364 |
| fVar18 | (register, 0x5000, 4) | ? | — | 551 | 5476 | 4925 |
| fVar18 | (register, 0x5140, 4) | ? | — | 551 | 5456 | 4905 |
| fVar17 | (unique, 0x10000834, 4) | ? | — | 4294 | 5459 | 1165 |
| fVar17 | (unique, 0x10000838, 4) | ? | — | 4294 | 5460 | 1166 |
| fVar17 | (unique, 0x1000083c, 4) | ? | — | 4294 | 5461 | 1167 |
| fVar17 | (register, 0x5120, 4) | ? | — | 828 | 4294 | 3466 |
| iDoor | (register, 0x4018, 8) | ? | — | 403 | 1083 | 680 |
| fVar20 | (register, 0x5180, 4) | ? | — | 541 | 5448 | 4907 |
| fVar19 | (unique, 0x10000820, 4) | ? | — | 4289 | 5454 | 1165 |
| fVar19 | (unique, 0x10000824, 4) | ? | — | 4289 | 5455 | 1166 |
| fVar19 | (unique, 0x10000828, 4) | ? | — | 4289 | 5456 | 1167 |
| fVar19 | (register, 0x5140, 4) | ? | — | 821 | 4289 | 3468 |
| fVar14 | (unique, 0x1000080c, 4) | ? | — | 4283 | 5449 | 1166 |
| fVar14 | (unique, 0x10000818, 4) | ? | — | 4283 | 5452 | 1169 |
| fVar14 | (unique, 0x1000081c, 4) | ? | — | 4283 | 5453 | 1170 |
| fVar14 | (register, 0x5000, 4) | ? | — | 307 | 2698 | 2391 |
| fVar14 | (register, 0x5000, 4) | ? | — | 298 | 2698 | 2400 |
| fVar14 | (register, 0x5000, 4) | ? | — | 1126 | 2698 | 1572 |
| fVar14 | (register, 0x5020, 4) | ? | — | 335 | 2911 | 2576 |
| fVar14 | (register, 0x5020, 4) | ? | — | 329 | 2911 | 2582 |
| fVar14 | (register, 0x5020, 4) | ? | — | 1120 | 2911 | 1791 |
| fVar14 | (register, 0x5020, 4) | ? | — | 536 | 556 | 20 |
| fVar14 | (register, 0x5100, 4) | ? | — | 826 | 4283 | 3457 |
| fVar13 | (unique, 0x100007f8, 4) | ? | — | 4277 | 5444 | 1167 |
| fVar13 | (unique, 0x10000804, 4) | ? | — | 4277 | 5447 | 1170 |
| fVar13 | (unique, 0x10000808, 4) | ? | — | 4277 | 5448 | 1171 |
| fVar13 | (register, 0x5000, 4) | ? | — | 347 | 2695 | 2348 |
| fVar13 | (register, 0x5000, 4) | ? | — | 335 | 2695 | 2360 |
| fVar13 | (register, 0x5000, 4) | ? | — | 307 | 4249 | 3942 |
| fVar13 | (register, 0x5000, 4) | ? | — | 274 | 307 | 33 |
| fVar13 | (register, 0x5000, 4) | ? | — | 530 | 551 | 21 |
| fVar13 | (register, 0x5180, 4) | ? | — | 816 | 4277 | 3461 |
| fVar16 | (register, 0x5020, 4) | ? | — | 556 | 5477 | 4921 |
| fVar16 | (register, 0x5120, 4) | ? | — | 556 | 5461 | 4905 |
| fVar15 | (register, 0x5100, 4) | ? | — | 546 | 5453 | 4907 |
| pvecCarJackOffset | (unique, 0x3b500, 8) | ? | — | 1192 | 2633 | 1441 |
| pvecCarJackOffset | (register, 0x4050, 8) | ? | — | 1147 | 5443 | 4296 |
| pvecCarJackOffset | (register, 0x40b8, 8) | ? | — | 673 | 2633 | 1960 |
| pvecCarJackOffset | (register, 0x40b8, 8) | ? | — | 496 | 2633 | 2137 |
| pvecCarJackOffset | (register, 0x40b8, 8) | ? | — | 1063 | 2633 | 1570 |
| pCVar11 | (register, 0x4040, 8) | ? | — | 498 | 5267 | 4769 |
| pCVar11 | (register, 0x40b8, 8) | ? | — | 143 | 5251 | 5108 |
| pvecCarJackOffset_00 | (unique, 0x3b500, 8) | ? | — | 1604 | 2637 | 1033 |
| pvecCarJackOffset_00 | (unique, 0x3b500, 8) | ? | — | 1180 | 1604 | 424 |
| pvecCarJackOffset_00 | (unique, 0x100007f0, 8) | ? | — | 1604 | 5443 | 3839 |
| pvecCarJackOffset_00 | (register, 0x40c0, 8) | ? | — | 860 | 2637 | 1777 |
| pvecCarJackOffset_00 | (register, 0x40c0, 8) | ? | — | 495 | 2637 | 2142 |
| pvecCarJackOffset_00 | (register, 0x40c0, 8) | ? | — | 1062 | 2637 | 1575 |
| pCVar12 | (register, 0x40c0, 8) | ? | — | 48 | 1139 | 1091 |
| pCVar6 | (register, 0x4040, 8) | ? | — | 177 | 5241 | 5064 |
| lVar8 | (register, 0x4040, 8) | ? | — | 999 | 5424 | 4425 |
| pCVar10 | (register, 0x40b8, 8) | ? | — | 46 | 1155 | 1109 |
| uVar9 | (unique, 0x100001ba, 8) | ? | — | 2445 | 4356 | 1911 |
| uVar9 | (unique, 0x100001c2, 8) | ? | — | 2445 | 4477 | 2032 |
| uVar9 | (register, 0x4040, 8) | ? | — | 2445 | 5488 | 3043 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| ped | CPed * | 1 |
| vDoorPos | CVector * | 1 |
| vehicle | CVehicle * | 1 |
| iDoor | int * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar3 | bool | (register, 0x4000, 1) |
| bVar3 | bool | (register, 0x4000, 1) |
| bVar3 | bool | (register, 0x4000, 1) |
| bVar3 | bool | (register, 0x4000, 1) |
| bVar3 | bool | (register, 0x4000, 1) |
| bVar3 | bool | (register, 0x4000, 1) |
| bVar3 | bool | (register, 0x4000, 1) |
| bVar3 | bool | (register, 0x4000, 1) |
| bVar3 | bool | (register, 0x4000, 1) |
| bVar3 | bool | (register, 0x4000, 1) |
| bVar3 | bool | (register, 0x4000, 1) |
| bVar3 | bool | (register, 0x4000, 1) |
| bVar3 | bool | (register, 0x4000, 1) |
| bVar3 | bool | (register, 0x4000, 1) |
| bVar3 | bool | (register, 0x4000, 1) |
| bVar3 | bool | (register, 0x4000, 1) |
| bVar3 | bool | (register, 0x4000, 1) |
| bVar3 | bool | (register, 0x4000, 1) |
| bVar3 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar4 | (register, 0x40b0, 4) | 0x7185b4 | STORE@0x7185b4 |
| local_80 | (stack, 0xffffffffffffff80, 4) | 0x718354 | INDIRECT@0x7183a8, MULTIEQUAL@0x71841c |
| local_80 | (stack, 0xffffffffffffff80, 4) | 0x71841c | MULTIEQUAL@0x718424 |
| local_80 | (stack, 0xffffffffffffff80, 4) | 0x718424 | INDIRECT@0x718498, INDIRECT@0x718474, MULTIEQUAL@0x7184b0 |
| local_80 | (stack, 0xffffffffffffff80, 4) | 0x7184b0 | INDIRECT@0x71858c, MULTIEQUAL@0x718594, INDIRECT@0x7184e4, MULTIEQUAL@0x718504 |
| local_80 | (stack, 0xffffffffffffff80, 4) | 0x718504 | INDIRECT@0x718510, MULTIEQUAL@0x718524 |
| local_80 | (stack, 0xffffffffffffff80, 4) | 0x718524 | INDIRECT@0x718554, INDIRECT@0x7185d4 |
| local_80 | (stack, 0xffffffffffffff80, 4) | 0x718594 | INDIRECT@0x7185ac |
| local_80 | (stack, 0xffffffffffffff80, 4) | 0x7185b4 | MULTIEQUAL@0x7185b8 |
| local_80 | (stack, 0xffffffffffffff80, 4) | 0x7185b8 | PIECE@0x7185c0 |
| local_80 | (stack, 0xffffffffffffff80, 4) | 0x718638 | INDIRECT@0x718650 |
| local_80 | (stack, 0xffffffffffffff80, 4) | 0x718684 | INDIRECT@0x718694 |
| pCVar1 | (unique, 0x3b500, 8) | 0x7182cc | PTRSUB@0x7182dc, PTRSUB@0x7182dc |
| pCVar1 | (unique, 0x3b500, 8) | 0x718438 | PTRSUB@0x71843c, PTRSUB@0x71843c |
| bVar3 | (register, 0x4000, 1) | 0x7186dc | COPY@0x718700 |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x718354 | INDIRECT@0x7183a8, MULTIEQUAL@0x71841c |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x71841c | COPY@0x718420 |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x718424 | INDIRECT@0x718498, INDIRECT@0x718474, MULTIEQUAL@0x7184b0 |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x7184b0 | INDIRECT@0x71858c, MULTIEQUAL@0x718594, INDIRECT@0x7184e4, MULTIEQUAL@0x718504 |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x718504 | INDIRECT@0x718510, MULTIEQUAL@0x718524 |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x718524 | INDIRECT@0x718554, INDIRECT@0x7185d4 |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x718594 | INDIRECT@0x7185ac |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x718638 | INDIRECT@0x718650, MULTIEQUAL@0x718658 |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x718658 | MULTIEQUAL@0x718660 |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x718660 | PIECE@0x718668 |
| local_90 | (stack, 0xffffffffffffff70, 4) | 0x718684 | INDIRECT@0x718694 |
| pCVar2 | (unique, 0x3b500, 8) | 0x7182d8 | PTRSUB@0x7182e0, PTRSUB@0x7182e0 |
| fVar17 | (register, 0x5120, 4) | 0x7184b0 | FLOAT_MULT@0x718538, FLOAT_MULT@0x718538 |
| fVar19 | (register, 0x5140, 4) | 0x7184b0 | FLOAT_MULT@0x718530, FLOAT_MULT@0x718530 |
| fVar14 | (register, 0x5000, 4) | 0x718354 | FLOAT_SUB@0x71835c |
| fVar14 | (register, 0x5020, 4) | 0x71838c | FLOAT_ADD@0x71838c |
| fVar14 | (register, 0x5100, 4) | 0x7184b0 | FLOAT_MULT@0x718534, FLOAT_MULT@0x718534 |
| fVar13 | (register, 0x5000, 4) | 0x718390 | FLOAT_ABS@0x718398 |
| fVar13 | (register, 0x5180, 4) | 0x7184b0 | FLOAT_MULT@0x71852c, FLOAT_MULT@0x71852c |
| pvecCarJackOffset | (register, 0x40b8, 8) | 0x718424 | CALL@0x71858c, CALL@0x7185ac, CALL@0x7184e4, CALL@0x718554, CALL@0x718630, CALL@0x71865... |
| pvecCarJackOffset_00 | (unique, 0x3b500, 8) | 0x718340 | MULTIEQUAL@0x718424, MULTIEQUAL@0x718424 |
| pvecCarJackOffset_00 | (register, 0x40c0, 8) | 0x718424 | CALL@0x71856c, CALL@0x7185d4 |
| uVar9 | (register, 0x4040, 8) | 0x71866c | SUBPIECE@0x71866c, CAST@0x71866c |

### SSA Def-Use Graph

Nodes: 170 | Edges: 518

## Decompiler AST

Nodes: 1417 | Edges: 1416

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7181ec | — |
| block_1 | BlockNode | B1 | 0x71830c | — |
| block_2 | BlockNode | B2 | 0x718274 | — |
| block_3 | BlockNode | B3 | 0x71827c | — |
| block_4 | BlockNode | B4 | 0x71829c | — |
| block_5 | BlockNode | B5 | 0x7182b8 | — |
| block_6 | BlockNode | B6 | 0x7182cc | — |
| block_7 | BlockNode | B7 | 0x7182cc | — |
| block_8 | BlockNode | B8 | 0x7182d8 | — |
| block_9 | BlockNode | B9 | 0x7182d8 | — |
| block_10 | BlockNode | B10 | 0x718350 | — |
| block_11 | BlockNode | B11 | 0x7182fc | — |
| block_12 | BlockNode | B12 | 0x718354 | — |
| block_13 | BlockNode | B13 | 0x718374 | — |
| block_14 | BlockNode | B14 | 0x718384 | — |
| block_15 | BlockNode | B15 | 0x718368 | — |
| block_16 | BlockNode | B16 | 0x71838c | — |
| block_17 | BlockNode | B17 | 0x718390 | — |
| block_18 | BlockNode | B18 | 0x7183a4 | — |
| block_19 | BlockNode | B19 | 0x7183b0 | — |
| block_20 | BlockNode | B20 | 0x7183c4 | — |
| block_21 | BlockNode | B21 | 0x7183cc | — |
| block_22 | BlockNode | B22 | 0x7183d8 | — |
| block_23 | BlockNode | B23 | 0x7183e4 | — |
| block_24 | BlockNode | B24 | 0x718678 | — |
| block_25 | BlockNode | B25 | 0x7183f0 | — |
| block_26 | BlockNode | B26 | 0x718414 | — |
| block_27 | BlockNode | B27 | 0x71841c | — |
| block_28 | BlockNode | B28 | 0x718684 | — |
| block_29 | BlockNode | B29 | 0x7186a4 | — |
| block_30 | BlockNode | B30 | 0x718314 | — |
| block_31 | BlockNode | B31 | 0x718340 | — |
| block_32 | BlockNode | B32 | 0x718340 | — |
| block_33 | BlockNode | B33 | 0x718348 | — |
| block_34 | BlockNode | B34 | 0x718424 | — |
| block_35 | BlockNode | B35 | 0x718438 | — |
| block_36 | BlockNode | B36 | 0x718438 | — |
| block_37 | BlockNode | B37 | 0x718454 | — |
| block_38 | BlockNode | B38 | 0x718490 | — |
| block_39 | BlockNode | B39 | 0x7184a8 | — |
| block_40 | BlockNode | B40 | 0x71846c | — |
| block_41 | BlockNode | B41 | 0x718484 | — |
| block_42 | BlockNode | B42 | 0x7184b0 | — |
| block_43 | BlockNode | B43 | 0x7184bc | — |
| block_44 | BlockNode | B44 | 0x7184c4 | — |
| block_45 | BlockNode | B45 | 0x7184cc | — |
| block_46 | BlockNode | B46 | 0x71857c | — |
| block_47 | BlockNode | B47 | 0x718594 | — |
| block_48 | BlockNode | B48 | 0x71859c | — |
| block_49 | BlockNode | B49 | 0x7184d4 | — |
| block_50 | BlockNode | B50 | 0x7184dc | — |
| block_51 | BlockNode | B51 | 0x718504 | — |
| block_52 | BlockNode | B52 | 0x71850c | — |
| block_53 | BlockNode | B53 | 0x718518 | — |
| block_54 | BlockNode | B54 | 0x718524 | — |
| block_55 | BlockNode | B55 | 0x71852c | — |
| block_56 | BlockNode | B56 | 0x718544 | — |
| block_57 | BlockNode | B57 | 0x71855c | — |
| block_58 | BlockNode | B58 | 0x718574 | — |
| block_59 | BlockNode | B59 | 0x7185c8 | — |
| block_60 | BlockNode | B60 | 0x7185dc | — |
| block_61 | BlockNode | B61 | 0x7185e4 | — |
| block_62 | BlockNode | B62 | 0x7185f0 | — |
| block_63 | BlockNode | B63 | 0x7185fc | — |
| block_64 | BlockNode | B64 | 0x718608 | — |
| block_65 | BlockNode | B65 | 0x718614 | — |
| block_66 | BlockNode | B66 | 0x718620 | — |
| block_67 | BlockNode | B67 | 0x718638 | — |
| block_68 | BlockNode | B68 | 0x718640 | — |
| block_69 | BlockNode | B69 | 0x718658 | — |
| block_70 | BlockNode | B70 | 0x7186c0 | — |
| block_71 | BlockNode | B71 | 0x7185b4 | — |
| block_72 | BlockNode | B72 | 0x7184ec | — |
| block_73 | BlockNode | B73 | 0x7184f8 | — |
| block_74 | BlockNode | B74 | 0x7186d8 | — |
| block_75 | BlockNode | B75 | 0x7185b8 | — |
| block_76 | BlockNode | B76 | 0x718660 | — |
| block_77 | BlockNode | B77 | 0x71866c | — |
| block_78 | BlockNode | B78 | 0x718670 | — |
| block_79 | BlockNode | B79 | 0x7186dc | — |
| stmt_0 | StmtNode | assignment | 0x7181ec | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_2 | StmtNode | load | 0x718218 | 1 |
| expr_3 | ExprNode | (register, 0x40b8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x718218 | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x5a0, 8) | — | — |
| stmt_6 | StmtNode | load | 0x71821c | 3 |
| expr_7 | ExprNode | (register, 0x40c0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x71821c | 4 |
| expr_9 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x5a8, 8) | — | — |
| stmt_10 | StmtNode | call | 0x718234 | 5 |
| expr_11 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x717e20, 8), (register, 0x4008, 8), (const, 0xa, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x718234 | 6 |
| expr_13 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x718234 | 7 |
| expr_15 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x718234 | 8 |
| expr_17 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_18 | StmtNode | call | 0x718250 | 9 |
| expr_19 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x717e20, 8), (register, 0x4008, 8), (const, 0x8, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x718250 | 10 |
| expr_21 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x718250 | 11 |
| expr_23 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x718250 | 12 |
| expr_25 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x718250 | 13 |
| expr_27 | ExprNode | (stack, 0xffffffffffffff80, 4) (unique, 0x10000870, 4), (const, 0x47, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x718250 | 14 |
| expr_29 | ExprNode | (stack, 0xffffffffffffff84, 4) (unique, 0x10000874, 4), (const, 0x47, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x718250 | 15 |
| expr_31 | ExprNode | (stack, 0xffffffffffffff88, 4) (register, 0x5040, 4), (const, 0x47, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x718250 | 16 |
| expr_33 | ExprNode | (unique, 0x10000870, 4) (register, 0x5000, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x718250 | 17 |
| expr_35 | ExprNode | (unique, 0x10000874, 4) (register, 0x5020, 4) | — | — |
| stmt_36 | StmtNode | load | 0x718264 | 18 |
| expr_37 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x718264 | 19 |
| expr_39 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x734, 8) | — | — |
| stmt_40 | StmtNode | load | 0x718268 | 20 |
| expr_41 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x718268 | 21 |
| expr_43 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x738, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x71826c | 22 |
| expr_45 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x9, 4) | — | — |
| stmt_46 | StmtNode | branch | 0x718270 | 23 |
| expr_47 | ExprNode | None (ram, 0x71830c, 1), (register, 0x108, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x718270 | 24 |
| expr_49 | ExprNode | (unique, 0x10000878, 4) (register, 0x5000, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x718270 | 25 |
| expr_51 | ExprNode | (unique, 0x1000087c, 4) (register, 0x5020, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x718274 | 26 |
| expr_53 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0xa, 4) | — | — |
| stmt_54 | StmtNode | branch | 0x718278 | 27 |
| expr_55 | ExprNode | None (ram, 0x718314, 1), (register, 0x108, 1) | — | — |
| stmt_56 | StmtNode | load | 0x71827c | 28 |
| expr_57 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x71827c | 29 |
| expr_59 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x538, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x718280 | 30 |
| expr_61 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_62 | StmtNode | call | 0x718284 | 31 |
| expr_63 | ExprNode | (register, 0x4000, 8) (ram, 0x32cb00, 8), (unique, 0x23700, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x718284 | 32 |
| expr_65 | ExprNode | (stack, 0xffffffffffffff70, 4) (unique, 0x10000878, 4), (const, 0x7b, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x718284 | 33 |
| expr_67 | ExprNode | (stack, 0xffffffffffffff74, 4) (unique, 0x1000087c, 4), (const, 0x7b, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x718284 | 34 |
| expr_69 | ExprNode | (stack, 0xffffffffffffff78, 4) (register, 0x5040, 4), (const, 0x7b, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x718284 | 35 |
| expr_71 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x7b, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x718284 | 36 |
| expr_73 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0x7b, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x718284 | 37 |
| expr_75 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x7b, 4) | — | — |
| stmt_76 | StmtNode | load | 0x718288 | 38 |
| expr_77 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000242, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x718288 | 39 |
| expr_79 | ExprNode | (unique, 0x10000242, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | load | 0x71828c | 40 |
| expr_81 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x71828c | 41 |
| expr_83 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_84 | StmtNode | call | 0x718290 | 42 |
| expr_85 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x718290 | 43 |
| expr_87 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0x82, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x718290 | 44 |
| expr_89 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0x82, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x718290 | 45 |
| expr_91 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x82, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x718290 | 46 |
| expr_93 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x82, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x718290 | 47 |
| expr_95 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0x82, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x718290 | 48 |
| expr_97 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x82, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x718294 | 49 |
| expr_99 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x2bc, 4) | — | — |
| stmt_100 | StmtNode | branch | 0x718298 | 50 |
| expr_101 | ExprNode | None (ram, 0x71841c, 1), (register, 0x108, 1) | — | — |
| stmt_102 | StmtNode | load | 0x71829c | 51 |
| expr_103 | ExprNode | (register, 0x40b8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x71829c | 52 |
| expr_105 | ExprNode | (unique, 0x1000024a, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x71829c | 53 |
| expr_107 | ExprNode | (unique, 0x100004bc, 8) (unique, 0x1000024a, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x71829c | 54 |
| expr_109 | ExprNode | (unique, 0x100005e8, 8) (unique, 0x100004bc, 8), (const, 0x0, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x71829c | 55 |
| expr_111 | ExprNode | (unique, 0xc200, 8) (unique, 0x100005e8, 8), (const, 0x18, 8) | — | — |
| stmt_112 | StmtNode | load | 0x7182a8 | 56 |
| expr_113 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x7182a8 | 57 |
| expr_115 | ExprNode | (unique, 0xc000, 8) (register, 0x40b8, 8), (const, 0x8, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x7182ac | 58 |
| expr_117 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x7182b0 | 59 |
| expr_119 | ExprNode | (register, 0x100, 1) (const, 0x3dcccccd, 4), (register, 0x5000, 4) | — | — |
| stmt_120 | StmtNode | branch | 0x7182b4 | 60 |
| expr_121 | ExprNode | None (ram, 0x71841c, 1), (register, 0x100, 1) | — | — |
| stmt_122 | StmtNode | load | 0x7182b8 | 61 |
| expr_123 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x7182b8 | 62 |
| expr_125 | ExprNode | (unique, 0x10000262, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x7182b8 | 63 |
| expr_127 | ExprNode | (unique, 0x100004cc, 8) (unique, 0x10000262, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x7182b8 | 64 |
| expr_129 | ExprNode | (unique, 0x100005f8, 8) (unique, 0x100004cc, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x7182b8 | 65 |
| expr_131 | ExprNode | (unique, 0xc200, 8) (unique, 0x100005f8, 8), (const, 0x18, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x7182bc | 66 |
| expr_133 | ExprNode | (unique, 0x10000272, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x7182bc | 67 |
| expr_135 | ExprNode | (unique, 0x100004dc, 8) (unique, 0x10000272, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x7182bc | 68 |
| expr_137 | ExprNode | (unique, 0x10000608, 8) (unique, 0x100004dc, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x7182bc | 69 |
| expr_139 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000608, 8), (const, 0x8, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x7182c0 | 70 |
| expr_141 | ExprNode | (unique, 0x23700, 8) (register, 0x40b8, 8), (const, 0x30, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x7182c4 | 71 |
| expr_143 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x7182c8 | 72 |
| expr_145 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_146 | StmtNode | branch | 0x7182cc | 73 |
| expr_147 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_148 | StmtNode | assignment | 0x7182cc | 74 |
| expr_149 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100007d0, 8), (unique, 0x100007d8, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x7182cc | 75 |
| expr_151 | ExprNode | (unique, 0x100007d0, 8) (unique, 0x23700, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x7182cc | 76 |
| expr_153 | ExprNode | (unique, 0x100007d8, 8) (unique, 0x10000880, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x7182cc | 77 |
| expr_155 | ExprNode | (unique, 0x10000880, 8) (unique, 0x23700, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x7182d0 | 78 |
| expr_157 | ExprNode | (unique, 0x10000292, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x7182d0 | 79 |
| expr_159 | ExprNode | (unique, 0x100004ec, 8) (unique, 0x10000292, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x7182d0 | 80 |
| expr_161 | ExprNode | (unique, 0x10000618, 8) (unique, 0x100004ec, 8), (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x7182d0 | 81 |
| expr_163 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000618, 8), (const, 0x8, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x7182d4 | 82 |
| expr_165 | ExprNode | (register, 0x108, 1) (register, 0x40b8, 8), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | branch | 0x7182d8 | 83 |
| expr_167 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_168 | StmtNode | assignment | 0x7182d8 | 84 |
| expr_169 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100007c0, 8), (unique, 0x100007c8, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x7182d8 | 85 |
| expr_171 | ExprNode | (unique, 0x100007c0, 8) (unique, 0x23700, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x7182d8 | 86 |
| expr_173 | ExprNode | (unique, 0x100007c8, 8) (unique, 0x10000888, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x7182d8 | 87 |
| expr_175 | ExprNode | (unique, 0x10000888, 8) (unique, 0x23700, 8) | — | — |
| stmt_176 | StmtNode | load | 0x7182dc | 88 |
| expr_177 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000628, 8) | — | — |
| stmt_178 | StmtNode | load | 0x7182dc | 89 |
| expr_179 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x7182dc | 90 |
| expr_181 | ExprNode | (unique, 0x100002a2, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x7182dc | 91 |
| expr_183 | ExprNode | (unique, 0x100002aa, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x7182dc | 92 |
| expr_185 | ExprNode | (unique, 0x100004fc, 8) (unique, 0x100002a2, 8), (const, 0x0, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x7182dc | 93 |
| expr_187 | ExprNode | (unique, 0x10000504, 8) (unique, 0x100002aa, 8), (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x7182dc | 94 |
| expr_189 | ExprNode | (unique, 0x10000628, 8) (unique, 0x100004fc, 8), (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x7182dc | 95 |
| expr_191 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000504, 8), (const, 0x4, 8) | — | — |
| stmt_192 | StmtNode | load | 0x7182e0 | 96 |
| expr_193 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x10000638, 8) | — | — |
| stmt_194 | StmtNode | load | 0x7182e0 | 97 |
| expr_195 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x7182e0 | 98 |
| expr_197 | ExprNode | (unique, 0x100002ba, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x7182e0 | 99 |
| expr_199 | ExprNode | (unique, 0x100002c2, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x7182e0 | 100 |
| expr_201 | ExprNode | (unique, 0x10000514, 8) (unique, 0x100002ba, 8), (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x7182e0 | 101 |
| expr_203 | ExprNode | (unique, 0x1000051c, 8) (unique, 0x100002c2, 8), (const, 0x0, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x7182e0 | 102 |
| expr_205 | ExprNode | (unique, 0x10000638, 8) (unique, 0x10000514, 8), (const, 0x0, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x7182e0 | 103 |
| expr_207 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000051c, 8), (const, 0x4, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x7182e4 | 104 |
| expr_209 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x7182e8 | 105 |
| expr_211 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5060, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x7182ec | 106 |
| expr_213 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_214 | StmtNode | call | 0x7182f0 | 107 |
| expr_215 | ExprNode | (register, 0x5000, 4) (ram, 0x31c930, 8), (register, 0x5000, 4), (register, 0... | — | — |
| stmt_216 | StmtNode | assignment | 0x7182f0 | 108 |
| expr_217 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0x112, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x7182f0 | 109 |
| expr_219 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0x112, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x7182f0 | 110 |
| expr_221 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x112, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x7182f0 | 111 |
| expr_223 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x112, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x7182f0 | 112 |
| expr_225 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0x112, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x7182f0 | 113 |
| expr_227 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x112, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x7182f8 | 114 |
| expr_229 | ExprNode | (unique, 0x31600, 1) (register, 0x40b8, 8), (const, 0x0, 8) | — | — |
| stmt_230 | StmtNode | branch | 0x7182f8 | 115 |
| expr_231 | ExprNode | None (ram, 0x718350, 1), (unique, 0x31600, 1) | — | — |
| stmt_232 | StmtNode | load | 0x7182fc | 116 |
| expr_233 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_234 | StmtNode | load | 0x7182fc | 117 |
| expr_235 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x7182fc | 118 |
| expr_237 | ExprNode | (unique, 0xef00, 8) (register, 0x40b8, 8), (const, 0x10, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x7182fc | 119 |
| expr_239 | ExprNode | (unique, 0x1a2300, 8) (register, 0x40b8, 8), (const, 0x14, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x718300 | 120 |
| expr_241 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_242 | StmtNode | call | 0x718304 | 121 |
| expr_243 | ExprNode | (register, 0x5000, 4) (ram, 0x31c930, 8), (register, 0x5000, 4), (register, 0... | — | — |
| stmt_244 | StmtNode | assignment | 0x718304 | 122 |
| expr_245 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0x12a, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x718304 | 123 |
| expr_247 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0x12a, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x718304 | 124 |
| expr_249 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x12a, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x718304 | 125 |
| expr_251 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x12a, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x718304 | 126 |
| expr_253 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0x12a, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x718304 | 127 |
| expr_255 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x12a, 4) | — | — |
| stmt_256 | StmtNode | branch | 0x718308 | 128 |
| expr_257 | ExprNode | None (ram, 0x718354, 1) | — | — |
| stmt_258 | StmtNode | assignment | 0x71830c | 129 |
| expr_259 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x2, 4) | — | — |
| stmt_260 | StmtNode | branch | 0x718310 | 130 |
| expr_261 | ExprNode | None (ram, 0x71827c, 1), (register, 0x108, 1) | — | — |
| stmt_262 | StmtNode | load | 0x718314 | 131 |
| expr_263 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x718314 | 132 |
| expr_265 | ExprNode | (unique, 0x100002e2, 8) (register, 0x4008, 8), (const, 0x568, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x718314 | 133 |
| expr_267 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100002e2, 8), (const, 0x1, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x718318 | 134 |
| expr_269 | ExprNode | (register, 0x108, 1) (register, 0x40c0, 8), (const, 0x0, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x718324 | 135 |
| expr_271 | ExprNode | (register, 0x4050, 8) (const, 0x0, 8), (const, 0xd9ec2c, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x71832c | 136 |
| expr_273 | ExprNode | (register, 0x108, 1) (register, 0x40b8, 8), (const, 0x0, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x718334 | 137 |
| expr_275 | ExprNode | (register, 0x108, 1) (unique, 0x100001b5, 1), (const, 0x0, 1) | — | — |
| stmt_276 | StmtNode | assignment | 0x718334 | 138 |
| expr_277 | ExprNode | (unique, 0x100001b5, 1) (unique, 0x4a100, 1), (const, 0xa, 1) | — | — |
| stmt_278 | StmtNode | branch | 0x718340 | 139 |
| expr_279 | ExprNode | None (const, 0x2, 1), (unique, 0x100001d1, 1) | — | — |
| stmt_280 | StmtNode | assignment | 0x718340 | 140 |
| expr_281 | ExprNode | (unique, 0x3b500, 8) (const, 0x0, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x718340 | 141 |
| expr_283 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100007f0, 8), (unique, 0x3b500, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x718340 | 142 |
| expr_285 | ExprNode | (unique, 0x100001d1, 1) (register, 0x108, 1), (register, 0x108, 1) | — | — |
| stmt_286 | StmtNode | assignment | 0x718340 | 143 |
| expr_287 | ExprNode | (unique, 0x100007f0, 8) (register, 0x4050, 8) | — | — |
| stmt_288 | StmtNode | branch | 0x718348 | 144 |
| expr_289 | ExprNode | None (const, 0x2, 1), (unique, 0x100001d4, 1) | — | — |
| stmt_290 | StmtNode | assignment | 0x718348 | 145 |
| expr_291 | ExprNode | (unique, 0x3b500, 8) (const, 0x0, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x718348 | 146 |
| expr_293 | ExprNode | (unique, 0x100001d4, 1) (register, 0x108, 1), (register, 0x108, 1) | — | — |
| stmt_294 | StmtNode | load | 0x718350 | 147 |
| expr_295 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x718350 | 148 |
| expr_297 | ExprNode | (unique, 0x100002f2, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x718350 | 149 |
| expr_299 | ExprNode | (unique, 0x10000534, 8) (unique, 0x100002f2, 8), (const, 0x0, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x718350 | 150 |
| expr_301 | ExprNode | (unique, 0x10000648, 8) (unique, 0x10000534, 8), (const, 0x0, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x718350 | 151 |
| expr_303 | ExprNode | (unique, 0x100006b0, 8) (unique, 0x10000648, 8), (const, 0x8, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x718350 | 152 |
| expr_305 | ExprNode | (unique, 0xc000, 8) (unique, 0x100006b0, 8), (const, 0xc, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x718354 | 153 |
| expr_307 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x718354 | 154 |
| expr_309 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (stack, 0xffff... | — | — |
| stmt_310 | StmtNode | assignment | 0x718354 | 155 |
| expr_311 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (stack, 0xffff... | — | — |
| stmt_312 | StmtNode | assignment | 0x718354 | 156 |
| expr_313 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (stack, 0xffff... | — | — |
| stmt_314 | StmtNode | assignment | 0x718354 | 157 |
| expr_315 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (stack, 0xffff... | — | — |
| stmt_316 | StmtNode | assignment | 0x718354 | 158 |
| expr_317 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (stack, 0xffff... | — | — |
| stmt_318 | StmtNode | assignment | 0x718354 | 159 |
| expr_319 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (stack, 0xffff... | — | — |
| stmt_320 | StmtNode | assignment | 0x71835c | 160 |
| expr_321 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x718364 | 161 |
| expr_323 | ExprNode | (unique, 0x2b00, 1) (register, 0x5000, 4), (const, 0x40490fdb, 4) | — | — |
| stmt_324 | StmtNode | branch | 0x718364 | 162 |
| expr_325 | ExprNode | None (ram, 0x718374, 1), (unique, 0x2b00, 1) | — | — |
| stmt_326 | StmtNode | assignment | 0x71836c | 163 |
| expr_327 | ExprNode | (register, 0x5020, 4) (const, 0xc0c90fdb, 4) | — | — |
| stmt_328 | StmtNode | branch | 0x718370 | 164 |
| expr_329 | ExprNode | None (ram, 0x71838c, 1) | — | — |
| stmt_330 | StmtNode | assignment | 0x71837c | 165 |
| expr_331 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (const, 0xc0490fdb, 4) | — | — |
| stmt_332 | StmtNode | branch | 0x718380 | 166 |
| expr_333 | ExprNode | None (ram, 0x718390, 1), (register, 0x100, 1) | — | — |
| stmt_334 | StmtNode | assignment | 0x718388 | 167 |
| expr_335 | ExprNode | (register, 0x5020, 4) (const, 0x40c90fdb, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x71838c | 168 |
| expr_337 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x71838c | 169 |
| expr_339 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x718390 | 170 |
| expr_341 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x718398 | 171 |
| expr_343 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x71839c | 172 |
| expr_345 | ExprNode | (register, 0x100, 1) (const, 0x3f060a92, 4), (register, 0x5000, 4) | — | — |
| stmt_346 | StmtNode | branch | 0x7183a0 | 173 |
| expr_347 | ExprNode | None (ram, 0x71841c, 1), (register, 0x100, 1) | — | — |
| stmt_348 | StmtNode | call | 0x7183a8 | 174 |
| expr_349 | ExprNode | (register, 0x4000, 1) (ram, 0x328750, 8), (register, 0x4000, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x7183a8 | 175 |
| expr_351 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0x170, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x7183a8 | 176 |
| expr_353 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0x170, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x7183a8 | 177 |
| expr_355 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x170, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x7183a8 | 178 |
| expr_357 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x170, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x7183a8 | 179 |
| expr_359 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0x170, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x7183a8 | 180 |
| expr_361 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x170, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x7183ac | 181 |
| expr_363 | ExprNode | (unique, 0x30c00, 1) (register, 0x4000, 1) | — | — |
| stmt_364 | StmtNode | branch | 0x7183ac | 182 |
| expr_365 | ExprNode | None (ram, 0x7183cc, 1), (unique, 0x30c00, 1) | — | — |
| stmt_366 | StmtNode | load | 0x7183b0 | 183 |
| expr_367 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x7183b0 | 184 |
| expr_369 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x540, 8) | — | — |
| stmt_370 | StmtNode | load | 0x7183b8 | 185 |
| expr_371 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x7183b8 | 186 |
| expr_373 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x20, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x7183c0 | 187 |
| expr_375 | ExprNode | (unique, 0x2b00, 1) (register, 0x5000, 4), (const, 0x3fc00000, 4) | — | — |
| stmt_376 | StmtNode | branch | 0x7183c0 | 188 |
| expr_377 | ExprNode | None (ram, 0x7183cc, 1), (unique, 0x2b00, 1) | — | — |
| stmt_378 | StmtNode | load | 0x7183c4 | 189 |
| expr_379 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x4018, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x7183c8 | 190 |
| expr_381 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_382 | StmtNode | branch | 0x7183c8 | 191 |
| expr_383 | ExprNode | None (ram, 0x718684, 1), (unique, 0x31500, 1) | — | — |
| stmt_384 | StmtNode | call | 0x7183d0 | 192 |
| expr_385 | ExprNode | (register, 0x4000, 1) (ram, 0x328750, 8), (register, 0x4000, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x7183d0 | 193 |
| expr_387 | ExprNode | (stack, 0xffffffffffffff70, 4) (stack, 0xffffffffffffff70, 4), (const, 0x199, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x7183d0 | 194 |
| expr_389 | ExprNode | (stack, 0xffffffffffffff74, 4) (stack, 0xffffffffffffff74, 4), (const, 0x199, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x7183d0 | 195 |
| expr_391 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x199, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x7183d0 | 196 |
| expr_393 | ExprNode | (stack, 0xffffffffffffff80, 4) (stack, 0xffffffffffffff80, 4), (const, 0x199, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x7183d0 | 197 |
| expr_395 | ExprNode | (stack, 0xffffffffffffff84, 4) (stack, 0xffffffffffffff84, 4), (const, 0x199, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x7183d0 | 198 |
| expr_397 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x199, 4) | — | — |
| stmt_398 | StmtNode | branch | 0x7183d4 | 199 |
| expr_399 | ExprNode | None (ram, 0x718678, 1), (register, 0x4000, 1) | — | — |
| stmt_400 | StmtNode | load | 0x7183d8 | 200 |
| expr_401 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x7183d8 | 201 |
| expr_403 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x720, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x7183dc | 202 |
| expr_405 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x6, 4) | — | — |
| stmt_406 | StmtNode | branch | 0x7183e0 | 203 |
| expr_407 | ExprNode | None (ram, 0x718678, 1), (register, 0x108, 1) | — | — |
| stmt_408 | StmtNode | load | 0x7183e4 | 204 |
| expr_409 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x7183e4 | 205 |
| expr_411 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x550, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x7183e8 | 206 |
| expr_413 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x6, 4) | — | — |
| stmt_414 | StmtNode | branch | 0x7183ec | 207 |
| expr_415 | ExprNode | None (ram, 0x718678, 1), (register, 0x108, 1) | — | — |
| stmt_416 | StmtNode | load | 0x7183f0 | 208 |
| expr_417 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x7183f0 | 209 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7181ec | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 1 | 0x718218 | (register, 0x40b8, 8) = *((const, 0x1b1, 4)) | (register, 0x40b8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 2 | 0x718218 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x5a0, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x5a0, 8) | inferred |
| 3 | 0x71821c | (register, 0x40c0, 8) = *((const, 0x1b1, 4)) | (register, 0x40c0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 4 | 0x71821c | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x5a8, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x5a8, 8) | inferred |
| 5 | 0x718234 | (VARIABLE, 0x0, 12) = (ram, 0x717e20, 8)((register, 0x4008, 8), (const, 0xa, 4)) | (VARIABLE, 0x0, 12) | (ram, 0x717e20, 8), (register, 0x4008, 8), (const, 0xa, 4) | inferred |
| 6 | 0x718234 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 7 | 0x718234 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 8 | 0x718234 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 9 | 0x718250 | (VARIABLE, 0x0, 12) = (ram, 0x717e20, 8)((register, 0x4008, 8), (const, 0x8, 4)) | (VARIABLE, 0x0, 12) | (ram, 0x717e20, 8), (register, 0x4008, 8), (const, 0x8, 4) | inferred |
| 10 | 0x718250 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 11 | 0x718250 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 12 | 0x718250 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 13 | 0x718250 | (stack, 0xffffffffffffff80, 4) = indirect((unique, 0x10000870, 4), (const, 0x47, 4)) | (stack, 0xffffffffffffff80, 4) | (unique, 0x10000870, 4), (const, 0x47, 4) | inferred |
| 14 | 0x718250 | (stack, 0xffffffffffffff84, 4) = indirect((unique, 0x10000874, 4), (const, 0x47, 4)) | (stack, 0xffffffffffffff84, 4) | (unique, 0x10000874, 4), (const, 0x47, 4) | inferred |
| 15 | 0x718250 | (stack, 0xffffffffffffff88, 4) = indirect((register, 0x5040, 4), (const, 0x47, 4)) | (stack, 0xffffffffffffff88, 4) | (register, 0x5040, 4), (const, 0x47, 4) | inferred |
| 16 | 0x718250 | (unique, 0x10000870, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000870, 4) | (register, 0x5000, 4) | inferred |
| 17 | 0x718250 | (unique, 0x10000874, 4) = copy((register, 0x5020, 4)) | (unique, 0x10000874, 4) | (register, 0x5020, 4) | inferred |
| 18 | 0x718264 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 19 | 0x718264 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x734, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x734, 8) | inferred |
| 20 | 0x718268 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 21 | 0x718268 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x738, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x738, 8) | inferred |
| 22 | 0x71826c | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x9, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x9, 4) | inferred |
| 23 | 0x718270 | if ((register, 0x108, 1)) goto (ram, 0x71830c, 1) |  | (ram, 0x71830c, 1), (register, 0x108, 1) | inferred |
| 24 | 0x718270 | (unique, 0x10000878, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000878, 4) | (register, 0x5000, 4) | inferred |
| 25 | 0x718270 | (unique, 0x1000087c, 4) = copy((register, 0x5020, 4)) | (unique, 0x1000087c, 4) | (register, 0x5020, 4) | inferred |
| 26 | 0x718274 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0xa, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0xa, 4) | inferred |
| 27 | 0x718278 | if ((register, 0x108, 1)) goto (ram, 0x718314, 1) |  | (ram, 0x718314, 1), (register, 0x108, 1) | inferred |
| 28 | 0x71827c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 29 | 0x71827c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x538, 8) | inferred |
| 30 | 0x718280 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 31 | 0x718284 | (register, 0x4000, 8) = (ram, 0x32cb00, 8)((unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x32cb00, 8), (unique, 0x23700, 8) | inferred |
| 32 | 0x718284 | (stack, 0xffffffffffffff70, 4) = indirect((unique, 0x10000878, 4), (const, 0x7b, 4)) | (stack, 0xffffffffffffff70, 4) | (unique, 0x10000878, 4), (const, 0x7b, 4) | inferred |
| 33 | 0x718284 | (stack, 0xffffffffffffff74, 4) = indirect((unique, 0x1000087c, 4), (const, 0x7b, 4)) | (stack, 0xffffffffffffff74, 4) | (unique, 0x1000087c, 4), (const, 0x7b, 4) | inferred |
| 34 | 0x718284 | (stack, 0xffffffffffffff78, 4) = indirect((register, 0x5040, 4), (const, 0x7b, 4)) | (stack, 0xffffffffffffff78, 4) | (register, 0x5040, 4), (const, 0x7b, 4) | inferred |
| 35 | 0x718284 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x7b, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x7b, 4) | inferred |
| 36 | 0x718284 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x7b, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x7b, 4) | inferred |
| 37 | 0x718284 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x7b, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x7b, 4) | inferred |
| 38 | 0x718288 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000242, 8) | exact |
| 39 | 0x718288 | (unique, 0x10000242, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000242, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 40 | 0x71828c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 41 | 0x71828c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 42 | 0x718290 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 43 | 0x718290 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x82, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x82, 4) | inferred |
| 44 | 0x718290 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x82, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x82, 4) | inferred |
| 45 | 0x718290 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x82, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x82, 4) | inferred |
| 46 | 0x718290 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x82, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x82, 4) | inferred |
| 47 | 0x718290 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x82, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x82, 4) | inferred |
| 48 | 0x718290 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x82, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x82, 4) | inferred |
| 49 | 0x718294 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x2bc, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x2bc, 4) | inferred |
| 50 | 0x718298 | if ((register, 0x108, 1)) goto (ram, 0x71841c, 1) |  | (ram, 0x71841c, 1), (register, 0x108, 1) | inferred |
| 51 | 0x71829c | (register, 0x40b8, 8) = *((const, 0x1b1, 4)) | (register, 0x40b8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 52 | 0x71829c | (unique, 0x1000024a, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000024a, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 53 | 0x71829c | (unique, 0x100004bc, 8) = ptrsub((unique, 0x1000024a, 8), (const, 0x0, 8)) | (unique, 0x100004bc, 8) | (unique, 0x1000024a, 8), (const, 0x0, 8) | inferred |
| 54 | 0x71829c | (unique, 0x100005e8, 8) = ptrsub((unique, 0x100004bc, 8), (const, 0x0, 8)) | (unique, 0x100005e8, 8) | (unique, 0x100004bc, 8), (const, 0x0, 8) | inferred |
| 55 | 0x71829c | (unique, 0xc200, 8) = ptrsub((unique, 0x100005e8, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100005e8, 8), (const, 0x18, 8) | inferred |
| 56 | 0x7182a8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 57 | 0x7182a8 | (unique, 0xc000, 8) = ptrsub((register, 0x40b8, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x40b8, 8), (const, 0x8, 8) | inferred |
| 58 | 0x7182ac | (register, 0x5000, 4) = float_abs((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 59 | 0x7182b0 | (register, 0x100, 1) = float_lessequal((const, 0x3dcccccd, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0x3dcccccd, 4), (register, 0x5000, 4) | inferred |
| 60 | 0x7182b4 | if ((register, 0x100, 1)) goto (ram, 0x71841c, 1) |  | (ram, 0x71841c, 1), (register, 0x100, 1) | inferred |
| 61 | 0x7182b8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 62 | 0x7182b8 | (unique, 0x10000262, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000262, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 63 | 0x7182b8 | (unique, 0x100004cc, 8) = ptrsub((unique, 0x10000262, 8), (const, 0x0, 8)) | (unique, 0x100004cc, 8) | (unique, 0x10000262, 8), (const, 0x0, 8) | inferred |
| 64 | 0x7182b8 | (unique, 0x100005f8, 8) = ptrsub((unique, 0x100004cc, 8), (const, 0x0, 8)) | (unique, 0x100005f8, 8) | (unique, 0x100004cc, 8), (const, 0x0, 8) | inferred |
| 65 | 0x7182b8 | (unique, 0xc200, 8) = ptrsub((unique, 0x100005f8, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100005f8, 8), (const, 0x18, 8) | inferred |
| 66 | 0x7182bc | (unique, 0x10000272, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000272, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 67 | 0x7182bc | (unique, 0x100004dc, 8) = ptrsub((unique, 0x10000272, 8), (const, 0x0, 8)) | (unique, 0x100004dc, 8) | (unique, 0x10000272, 8), (const, 0x0, 8) | inferred |
| 68 | 0x7182bc | (unique, 0x10000608, 8) = ptrsub((unique, 0x100004dc, 8), (const, 0x0, 8)) | (unique, 0x10000608, 8) | (unique, 0x100004dc, 8), (const, 0x0, 8) | inferred |
| 69 | 0x7182bc | (unique, 0x23700, 8) = ptrsub((unique, 0x10000608, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000608, 8), (const, 0x8, 8) | inferred |
| 70 | 0x7182c0 | (unique, 0x23700, 8) = ptrsub((register, 0x40b8, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x40b8, 8), (const, 0x30, 8) | inferred |
| 71 | 0x7182c4 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 72 | 0x7182c8 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 73 | 0x7182cc | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 74 | 0x7182cc | (unique, 0x3b500, 8) = phi((unique, 0x100007d0, 8), (unique, 0x100007d8, 8)) | (unique, 0x3b500, 8) | (unique, 0x100007d0, 8), (unique, 0x100007d8, 8) | inferred |
| 75 | 0x7182cc | (unique, 0x100007d0, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100007d0, 8) | (unique, 0x23700, 8) | inferred |
| 76 | 0x7182cc | (unique, 0x100007d8, 8) = copy((unique, 0x10000880, 8)) | (unique, 0x100007d8, 8) | (unique, 0x10000880, 8) | inferred |
| 77 | 0x7182cc | (unique, 0x10000880, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000880, 8) | (unique, 0x23700, 8) | inferred |
| 78 | 0x7182d0 | (unique, 0x10000292, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000292, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 79 | 0x7182d0 | (unique, 0x100004ec, 8) = ptrsub((unique, 0x10000292, 8), (const, 0x0, 8)) | (unique, 0x100004ec, 8) | (unique, 0x10000292, 8), (const, 0x0, 8) | inferred |
| 80 | 0x7182d0 | (unique, 0x10000618, 8) = ptrsub((unique, 0x100004ec, 8), (const, 0x0, 8)) | (unique, 0x10000618, 8) | (unique, 0x100004ec, 8), (const, 0x0, 8) | inferred |
| 81 | 0x7182d0 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000618, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000618, 8), (const, 0x8, 8) | inferred |
| 82 | 0x7182d4 | (register, 0x108, 1) = int_notequal((register, 0x40b8, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x40b8, 8), (const, 0x0, 8) | inferred |
| 83 | 0x7182d8 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 84 | 0x7182d8 | (unique, 0x3b500, 8) = phi((unique, 0x100007c0, 8), (unique, 0x100007c8, 8)) | (unique, 0x3b500, 8) | (unique, 0x100007c0, 8), (unique, 0x100007c8, 8) | inferred |
| 85 | 0x7182d8 | (unique, 0x100007c0, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100007c0, 8) | (unique, 0x23700, 8) | inferred |
| 86 | 0x7182d8 | (unique, 0x100007c8, 8) = copy((unique, 0x10000888, 8)) | (unique, 0x100007c8, 8) | (unique, 0x10000888, 8) | inferred |
| 87 | 0x7182d8 | (unique, 0x10000888, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000888, 8) | (unique, 0x23700, 8) | inferred |
| 88 | 0x7182dc | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000628, 8) | exact |
| 89 | 0x7182dc | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 90 | 0x7182dc | (unique, 0x100002a2, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100002a2, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 91 | 0x7182dc | (unique, 0x100002aa, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100002aa, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 92 | 0x7182dc | (unique, 0x100004fc, 8) = ptrsub((unique, 0x100002a2, 8), (const, 0x0, 8)) | (unique, 0x100004fc, 8) | (unique, 0x100002a2, 8), (const, 0x0, 8) | inferred |
| 93 | 0x7182dc | (unique, 0x10000504, 8) = ptrsub((unique, 0x100002aa, 8), (const, 0x0, 8)) | (unique, 0x10000504, 8) | (unique, 0x100002aa, 8), (const, 0x0, 8) | inferred |
| 94 | 0x7182dc | (unique, 0x10000628, 8) = ptrsub((unique, 0x100004fc, 8), (const, 0x0, 8)) | (unique, 0x10000628, 8) | (unique, 0x100004fc, 8), (const, 0x0, 8) | inferred |
| 95 | 0x7182dc | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000504, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000504, 8), (const, 0x4, 8) | inferred |
| 96 | 0x7182e0 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x10000638, 8) | exact |
| 97 | 0x7182e0 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 98 | 0x7182e0 | (unique, 0x100002ba, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100002ba, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 99 | 0x7182e0 | (unique, 0x100002c2, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100002c2, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 100 | 0x7182e0 | (unique, 0x10000514, 8) = ptrsub((unique, 0x100002ba, 8), (const, 0x0, 8)) | (unique, 0x10000514, 8) | (unique, 0x100002ba, 8), (const, 0x0, 8) | inferred |
| 101 | 0x7182e0 | (unique, 0x1000051c, 8) = ptrsub((unique, 0x100002c2, 8), (const, 0x0, 8)) | (unique, 0x1000051c, 8) | (unique, 0x100002c2, 8), (const, 0x0, 8) | inferred |
| 102 | 0x7182e0 | (unique, 0x10000638, 8) = ptrsub((unique, 0x10000514, 8), (const, 0x0, 8)) | (unique, 0x10000638, 8) | (unique, 0x10000514, 8), (const, 0x0, 8) | inferred |
| 103 | 0x7182e0 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000051c, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000051c, 8), (const, 0x4, 8) | inferred |
| 104 | 0x7182e4 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 105 | 0x7182e8 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 106 | 0x7182ec | (register, 0x5000, 4) = float_neg((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 107 | 0x7182f0 | (register, 0x5000, 4) = (ram, 0x31c930, 8)((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (ram, 0x31c930, 8), (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 108 | 0x7182f0 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x112, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x112, 4) | inferred |
| 109 | 0x7182f0 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x112, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x112, 4) | inferred |
| 110 | 0x7182f0 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x112, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x112, 4) | inferred |
| 111 | 0x7182f0 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x112, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x112, 4) | inferred |
| 112 | 0x7182f0 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x112, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x112, 4) | inferred |
| 113 | 0x7182f0 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x112, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x112, 4) | inferred |
| 114 | 0x7182f8 | (unique, 0x31600, 1) = int_equal((register, 0x40b8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40b8, 8), (const, 0x0, 8) | inferred |
| 115 | 0x7182f8 | if ((unique, 0x31600, 1)) goto (ram, 0x718350, 1) |  | (ram, 0x718350, 1), (unique, 0x31600, 1) | inferred |
| 116 | 0x7182fc | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 117 | 0x7182fc | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 118 | 0x7182fc | (unique, 0xef00, 8) = ptrsub((register, 0x40b8, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x40b8, 8), (const, 0x10, 8) | inferred |
| 119 | 0x7182fc | (unique, 0x1a2300, 8) = ptrsub((register, 0x40b8, 8), (const, 0x14, 8)) | (unique, 0x1a2300, 8) | (register, 0x40b8, 8), (const, 0x14, 8) | inferred |
| 120 | 0x718300 | (register, 0x5000, 4) = float_neg((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 121 | 0x718304 | (register, 0x5000, 4) = (ram, 0x31c930, 8)((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (ram, 0x31c930, 8), (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 122 | 0x718304 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x12a, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x12a, 4) | inferred |
| 123 | 0x718304 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x12a, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x12a, 4) | inferred |
| 124 | 0x718304 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x12a, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x12a, 4) | inferred |
| 125 | 0x718304 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x12a, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x12a, 4) | inferred |
| 126 | 0x718304 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x12a, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x12a, 4) | inferred |
| 127 | 0x718304 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x12a, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x12a, 4) | inferred |
| 128 | 0x718308 | branch((ram, 0x718354, 1)) |  | (ram, 0x718354, 1) | inferred |
| 129 | 0x71830c | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x2, 4) | inferred |
| 130 | 0x718310 | if ((register, 0x108, 1)) goto (ram, 0x71827c, 1) |  | (ram, 0x71827c, 1), (register, 0x108, 1) | inferred |
| 131 | 0x718314 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 132 | 0x718314 | (unique, 0x100002e2, 8) = ptrsub((register, 0x4008, 8), (const, 0x568, 8)) | (unique, 0x100002e2, 8) | (register, 0x4008, 8), (const, 0x568, 8) | inferred |
| 133 | 0x718314 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100002e2, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100002e2, 8), (const, 0x1, 8) | inferred |
| 134 | 0x718318 | (register, 0x108, 1) = int_equal((register, 0x40c0, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x40c0, 8), (const, 0x0, 8) | inferred |
| 135 | 0x718324 | (register, 0x4050, 8) = ptrsub((const, 0x0, 8), (const, 0xd9ec2c, 8)) | (register, 0x4050, 8) | (const, 0x0, 8), (const, 0xd9ec2c, 8) | inferred |
| 136 | 0x71832c | (register, 0x108, 1) = int_equal((register, 0x40b8, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x40b8, 8), (const, 0x0, 8) | inferred |
| 137 | 0x718334 | (register, 0x108, 1) = int_notequal((unique, 0x100001b5, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (unique, 0x100001b5, 1), (const, 0x0, 1) | inferred |
| 138 | 0x718334 | (unique, 0x100001b5, 1) = int_and((unique, 0x4a100, 1), (const, 0xa, 1)) | (unique, 0x100001b5, 1) | (unique, 0x4a100, 1), (const, 0xa, 1) | inferred |
| 139 | 0x718340 | if ((unique, 0x100001d1, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x100001d1, 1) | inferred |
| 140 | 0x718340 | (unique, 0x3b500, 8) = copy((const, 0x0, 8)) | (unique, 0x3b500, 8) | (const, 0x0, 8) | inferred |
| 141 | 0x718340 | (unique, 0x3b500, 8) = phi((unique, 0x100007f0, 8), (unique, 0x3b500, 8)) | (unique, 0x3b500, 8) | (unique, 0x100007f0, 8), (unique, 0x3b500, 8) | inferred |
| 142 | 0x718340 | (unique, 0x100001d1, 1) = bool_or((register, 0x108, 1), (register, 0x108, 1)) | (unique, 0x100001d1, 1) | (register, 0x108, 1), (register, 0x108, 1) | inferred |
| 143 | 0x718340 | (unique, 0x100007f0, 8) = copy((register, 0x4050, 8)) | (unique, 0x100007f0, 8) | (register, 0x4050, 8) | inferred |
| 144 | 0x718348 | if ((unique, 0x100001d4, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x100001d4, 1) | inferred |
| 145 | 0x718348 | (unique, 0x3b500, 8) = copy((const, 0x0, 8)) | (unique, 0x3b500, 8) | (const, 0x0, 8) | inferred |
| 146 | 0x718348 | (unique, 0x100001d4, 1) = bool_or((register, 0x108, 1), (register, 0x108, 1)) | (unique, 0x100001d4, 1) | (register, 0x108, 1), (register, 0x108, 1) | inferred |
| 147 | 0x718350 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 148 | 0x718350 | (unique, 0x100002f2, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100002f2, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 149 | 0x718350 | (unique, 0x10000534, 8) = ptrsub((unique, 0x100002f2, 8), (const, 0x0, 8)) | (unique, 0x10000534, 8) | (unique, 0x100002f2, 8), (const, 0x0, 8) | inferred |
| 150 | 0x718350 | (unique, 0x10000648, 8) = ptrsub((unique, 0x10000534, 8), (const, 0x0, 8)) | (unique, 0x10000648, 8) | (unique, 0x10000534, 8), (const, 0x0, 8) | inferred |
| 151 | 0x718350 | (unique, 0x100006b0, 8) = ptrsub((unique, 0x10000648, 8), (const, 0x8, 8)) | (unique, 0x100006b0, 8) | (unique, 0x10000648, 8), (const, 0x8, 8) | inferred |
| 152 | 0x718350 | (unique, 0xc000, 8) = ptrsub((unique, 0x100006b0, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x100006b0, 8), (const, 0xc, 8) | inferred |
| 153 | 0x718354 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 154 | 0x718354 | (stack, 0xffffffffffffff70, 4) = phi((stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4) | inferred |
| 155 | 0x718354 | (stack, 0xffffffffffffff74, 4) = phi((stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4) | inferred |
| 156 | 0x718354 | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4) | inferred |
| 157 | 0x718354 | (stack, 0xffffffffffffff80, 4) = phi((stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4) | inferred |
| 158 | 0x718354 | (stack, 0xffffffffffffff84, 4) = phi((stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4) | inferred |
| 159 | 0x718354 | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4) | inferred |
| 160 | 0x71835c | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 161 | 0x718364 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x40490fdb, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (const, 0x40490fdb, 4) | inferred |
| 162 | 0x718364 | if ((unique, 0x2b00, 1)) goto (ram, 0x718374, 1) |  | (ram, 0x718374, 1), (unique, 0x2b00, 1) | inferred |
| 163 | 0x71836c | (register, 0x5020, 4) = copy((const, 0xc0c90fdb, 4)) | (register, 0x5020, 4) | (const, 0xc0c90fdb, 4) | inferred |
| 164 | 0x718370 | branch((ram, 0x71838c, 1)) |  | (ram, 0x71838c, 1) | inferred |
| 165 | 0x71837c | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0xc0490fdb, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0xc0490fdb, 4) | inferred |
| 166 | 0x718380 | if ((register, 0x100, 1)) goto (ram, 0x718390, 1) |  | (ram, 0x718390, 1), (register, 0x100, 1) | inferred |
| 167 | 0x718388 | (register, 0x5020, 4) = copy((const, 0x40c90fdb, 4)) | (register, 0x5020, 4) | (const, 0x40c90fdb, 4) | inferred |
| 168 | 0x71838c | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 169 | 0x71838c | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 170 | 0x718390 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 171 | 0x718398 | (register, 0x5000, 4) = float_abs((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 172 | 0x71839c | (register, 0x100, 1) = float_lessequal((const, 0x3f060a92, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0x3f060a92, 4), (register, 0x5000, 4) | inferred |
| 173 | 0x7183a0 | if ((register, 0x100, 1)) goto (ram, 0x71841c, 1) |  | (ram, 0x71841c, 1), (register, 0x100, 1) | inferred |
| 174 | 0x7183a8 | (register, 0x4000, 1) = (ram, 0x328750, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x328750, 8), (register, 0x4000, 8) | inferred |
| 175 | 0x7183a8 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x170, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x170, 4) | inferred |
| 176 | 0x7183a8 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x170, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x170, 4) | inferred |
| 177 | 0x7183a8 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x170, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x170, 4) | inferred |
| 178 | 0x7183a8 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x170, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x170, 4) | inferred |
| 179 | 0x7183a8 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x170, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x170, 4) | inferred |
| 180 | 0x7183a8 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x170, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x170, 4) | inferred |
| 181 | 0x7183ac | (unique, 0x30c00, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x30c00, 1) | (register, 0x4000, 1) | inferred |
| 182 | 0x7183ac | if ((unique, 0x30c00, 1)) goto (ram, 0x7183cc, 1) |  | (ram, 0x7183cc, 1), (unique, 0x30c00, 1) | inferred |
| 183 | 0x7183b0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 184 | 0x7183b0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x540, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x540, 8) | inferred |
| 185 | 0x7183b8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 186 | 0x7183b8 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 187 | 0x7183c0 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x3fc00000, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (const, 0x3fc00000, 4) | inferred |
| 188 | 0x7183c0 | if ((unique, 0x2b00, 1)) goto (ram, 0x7183cc, 1) |  | (ram, 0x7183cc, 1), (unique, 0x2b00, 1) | inferred |
| 189 | 0x7183c4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x4018, 8) | exact |
| 190 | 0x7183c8 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 191 | 0x7183c8 | if ((unique, 0x31500, 1)) goto (ram, 0x718684, 1) |  | (ram, 0x718684, 1), (unique, 0x31500, 1) | inferred |
| 192 | 0x7183d0 | (register, 0x4000, 1) = (ram, 0x328750, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x328750, 8), (register, 0x4000, 8) | inferred |
| 193 | 0x7183d0 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x199, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x199, 4) | inferred |
| 194 | 0x7183d0 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x199, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x199, 4) | inferred |
| 195 | 0x7183d0 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x199, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x199, 4) | inferred |
| 196 | 0x7183d0 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x199, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x199, 4) | inferred |
| 197 | 0x7183d0 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x199, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x199, 4) | inferred |
| 198 | 0x7183d0 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x199, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x199, 4) | inferred |
| 199 | 0x7183d4 | if ((register, 0x4000, 1)) goto (ram, 0x718678, 1) |  | (ram, 0x718678, 1), (register, 0x4000, 1) | inferred |
| 200 | 0x7183d8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 201 | 0x7183d8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x720, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x720, 8) | inferred |
| 202 | 0x7183dc | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x6, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x6, 4) | inferred |
| 203 | 0x7183e0 | if ((register, 0x108, 1)) goto (ram, 0x718678, 1) |  | (ram, 0x718678, 1), (register, 0x108, 1) | inferred |
| 204 | 0x7183e4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 205 | 0x7183e4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x550, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x550, 8) | inferred |
| 206 | 0x7183e8 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x6, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x6, 4) | inferred |
| 207 | 0x7183ec | if ((register, 0x108, 1)) goto (ram, 0x718678, 1) |  | (ram, 0x718678, 1), (register, 0x108, 1) | inferred |
| 208 | 0x7183f0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 209 | 0x7183f0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x728, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x728, 8) | inferred |
| 210 | 0x7183f4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x4018, 8) | exact |
| 211 | 0x7183f8 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 212 | 0x7183f8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x25, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x25, 8) | inferred |
| 213 | 0x718400 | (unique, 0x5a00, 1) = int_sless((unique, 0x4ab00, 1), (const, 0x42, 1)) | (unique, 0x5a00, 1) | (unique, 0x4ab00, 1), (const, 0x42, 1) | inferred |
| 214 | 0x718404 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 215 | 0x71840c | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x12, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x12, 4) | inferred |
| 216 | 0x718410 | if ((register, 0x108, 1)) goto (ram, 0x718684, 1) |  | (ram, 0x718684, 1), (register, 0x108, 1) | inferred |
| 217 | 0x718418 | if ((unique, 0x10000205, 1)) goto (ram, 0x718684, 1) |  | (ram, 0x718684, 1), (unique, 0x10000205, 1) | inferred |
| 218 | 0x718418 | (unique, 0x10000205, 1) = bool_or((unique, 0x5a00, 1), (register, 0x108, 1)) | (unique, 0x10000205, 1) | (unique, 0x5a00, 1), (register, 0x108, 1) | inferred |
| 219 | 0x71841c | (register, 0x40c0, 8) = copy((const, 0x0, 8)) | (register, 0x40c0, 8) | (const, 0x0, 8) | inferred |
| 220 | 0x71841c | (stack, 0xffffffffffffff70, 4) = phi((stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (st... | inferred |
| 221 | 0x71841c | (stack, 0xffffffffffffff74, 4) = phi((stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (st... | inferred |
| 222 | 0x71841c | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (st... | inferred |
| 223 | 0x71841c | (stack, 0xffffffffffffff80, 4) = phi((stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (st... | inferred |
| 224 | 0x71841c | (stack, 0xffffffffffffff84, 4) = phi((stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4), (st... | inferred |
| 225 | 0x71841c | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (st... | inferred |
| 226 | 0x718420 | (register, 0x40b8, 8) = copy((const, 0x0, 8)) | (register, 0x40b8, 8) | (const, 0x0, 8) | inferred |
| 227 | 0x718420 | (unique, 0x1000084c, 4) = copy((stack, 0xffffffffffffff70, 4)) | (unique, 0x1000084c, 4) | (stack, 0xffffffffffffff70, 4) | inferred |
| 228 | 0x718420 | (unique, 0x10000860, 4) = copy((stack, 0xffffffffffffff74, 4)) | (unique, 0x10000860, 4) | (stack, 0xffffffffffffff74, 4) | inferred |
| 229 | 0x718424 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 230 | 0x718424 | (register, 0x40b8, 8) = phi((register, 0x40b8, 8), (register, 0x40b8, 8), (register, 0x4050, 8), (unique, 0x3b500, 8)) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (register, 0x40b8, 8), (register, 0x4050, 8)... | inferred |
| 231 | 0x718424 | (register, 0x40c0, 8) = phi((register, 0x40c0, 8), (register, 0x40c0, 8), (unique, 0x3b500, 8), (unique, 0x3b500, 8)) | (register, 0x40c0, 8) | (register, 0x40c0, 8), (register, 0x40c0, 8), (unique, 0x3b500, 8),... | inferred |
| 232 | 0x718424 | (stack, 0xffffffffffffff70, 4) = phi((unique, 0x1000084c, 4), (unique, 0x10000850, 4), (unique, 0x10000878, 4), (unique, 0x10000878, 4)) | (stack, 0xffffffffffffff70, 4) | (unique, 0x1000084c, 4), (unique, 0x10000850, 4), (unique, 0x100008... | inferred |
| 233 | 0x718424 | (stack, 0xffffffffffffff74, 4) = phi((unique, 0x10000860, 4), (unique, 0x10000864, 4), (unique, 0x1000087c, 4), (unique, 0x1000087c, 4)) | (stack, 0xffffffffffffff74, 4) | (unique, 0x10000860, 4), (unique, 0x10000864, 4), (unique, 0x100008... | inferred |
| 234 | 0x718424 | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (register, 0x5040, 4), (register, 0x5040, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (re... | inferred |
| 235 | 0x718424 | (stack, 0xffffffffffffff80, 4) = phi((stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (st... | inferred |
| 236 | 0x718424 | (stack, 0xffffffffffffff84, 4) = phi((stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4), (st... | inferred |
| 237 | 0x718424 | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (st... | inferred |
| 238 | 0x718424 | (unique, 0x10000332, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000332, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 239 | 0x718424 | (unique, 0x10000544, 8) = ptrsub((unique, 0x10000332, 8), (const, 0x0, 8)) | (unique, 0x10000544, 8) | (unique, 0x10000332, 8), (const, 0x0, 8) | inferred |
| 240 | 0x718424 | (unique, 0x10000658, 8) = ptrsub((unique, 0x10000544, 8), (const, 0x0, 8)) | (unique, 0x10000658, 8) | (unique, 0x10000544, 8), (const, 0x0, 8) | inferred |
| 241 | 0x718424 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000658, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000658, 8), (const, 0x18, 8) | inferred |
| 242 | 0x718428 | (unique, 0x10000342, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000342, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 243 | 0x718428 | (unique, 0x10000554, 8) = ptrsub((unique, 0x10000342, 8), (const, 0x0, 8)) | (unique, 0x10000554, 8) | (unique, 0x10000342, 8), (const, 0x0, 8) | inferred |
| 244 | 0x718428 | (unique, 0x10000668, 8) = ptrsub((unique, 0x10000554, 8), (const, 0x0, 8)) | (unique, 0x10000668, 8) | (unique, 0x10000554, 8), (const, 0x0, 8) | inferred |
| 245 | 0x718428 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000668, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000668, 8), (const, 0x8, 8) | inferred |
| 246 | 0x71842c | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 247 | 0x71842c | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x640, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x640, 8) | inferred |
| 248 | 0x718430 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 249 | 0x718434 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 250 | 0x718438 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 251 | 0x718438 | (unique, 0x3b500, 8) = phi((unique, 0x100007e0, 8), (unique, 0x100007e8, 8)) | (unique, 0x3b500, 8) | (unique, 0x100007e0, 8), (unique, 0x100007e8, 8) | inferred |
| 252 | 0x718438 | (unique, 0x100007e0, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100007e0, 8) | (unique, 0x23700, 8) | inferred |
| 253 | 0x718438 | (unique, 0x100007e8, 8) = copy((unique, 0x10000890, 8)) | (unique, 0x100007e8, 8) | (unique, 0x10000890, 8) | inferred |
| 254 | 0x718438 | (unique, 0x10000890, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000890, 8) | (unique, 0x23700, 8) | inferred |
| 255 | 0x71843c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000678, 8) | exact |
| 256 | 0x71843c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 257 | 0x71843c | (unique, 0x10000362, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000362, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 258 | 0x71843c | (unique, 0x1000036a, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000036a, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 259 | 0x71843c | (unique, 0x10000564, 8) = ptrsub((unique, 0x10000362, 8), (const, 0x0, 8)) | (unique, 0x10000564, 8) | (unique, 0x10000362, 8), (const, 0x0, 8) | inferred |
| 260 | 0x71843c | (unique, 0x1000056c, 8) = ptrsub((unique, 0x1000036a, 8), (const, 0x0, 8)) | (unique, 0x1000056c, 8) | (unique, 0x1000036a, 8), (const, 0x0, 8) | inferred |
| 261 | 0x71843c | (unique, 0x10000678, 8) = ptrsub((unique, 0x10000564, 8), (const, 0x0, 8)) | (unique, 0x10000678, 8) | (unique, 0x10000564, 8), (const, 0x0, 8) | inferred |
| 262 | 0x71843c | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000056c, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000056c, 8), (const, 0x4, 8) | inferred |
| 263 | 0x718440 | (register, 0x5180, 4) = float_sub((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5180, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 264 | 0x718444 | (register, 0x5100, 4) = float_sub((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5100, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 265 | 0x718448 | (register, 0x5140, 4) = float_sub((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5140, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 266 | 0x71844c | (register, 0x5120, 4) = float_sub((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5120, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 267 | 0x718450 | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 268 | 0x718450 | if ((unique, 0x31600, 1)) goto (ram, 0x7184b0, 1) |  | (ram, 0x7184b0, 1), (unique, 0x31600, 1) | inferred |
| 269 | 0x718450 | (unique, 0x100007f8, 4) = copy((register, 0x5180, 4)) | (unique, 0x100007f8, 4) | (register, 0x5180, 4) | inferred |
| 270 | 0x718450 | (unique, 0x1000080c, 4) = copy((register, 0x5100, 4)) | (unique, 0x1000080c, 4) | (register, 0x5100, 4) | inferred |
| 271 | 0x718450 | (unique, 0x10000820, 4) = copy((register, 0x5140, 4)) | (unique, 0x10000820, 4) | (register, 0x5140, 4) | inferred |
| 272 | 0x718450 | (unique, 0x10000834, 4) = copy((register, 0x5120, 4)) | (unique, 0x10000834, 4) | (register, 0x5120, 4) | inferred |
| 273 | 0x718454 | (register, 0x5000, 4) = float_mult((register, 0x5100, 4), (register, 0x5100, 4)) | (register, 0x5000, 4) | (register, 0x5100, 4), (register, 0x5100, 4) | inferred |
| 274 | 0x718458 | (register, 0x5020, 4) = float_mult((register, 0x5120, 4), (register, 0x5120, 4)) | (register, 0x5020, 4) | (register, 0x5120, 4), (register, 0x5120, 4) | inferred |
| 275 | 0x71845c | (unique, 0x176400, 4) = float_mult((register, 0x5180, 4), (register, 0x5180, 4)) | (unique, 0x176400, 4) | (register, 0x5180, 4), (register, 0x5180, 4) | inferred |
| 276 | 0x71845c | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 277 | 0x718460 | (unique, 0x176400, 4) = float_mult((register, 0x5140, 4), (register, 0x5140, 4)) | (unique, 0x176400, 4) | (register, 0x5140, 4), (register, 0x5140, 4) | inferred |
| 278 | 0x718460 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 279 | 0x718464 | (register, 0x100, 1) = float_lessequal((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 280 | 0x718468 | if ((register, 0x100, 1)) goto (ram, 0x718490, 1) |  | (ram, 0x718490, 1), (register, 0x100, 1) | inferred |
| 281 | 0x71846c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 282 | 0x718474 | (register, 0x4000, 1) = (ram, 0x718704, 8)((register, 0x4000, 8), (register, 0x4008, 8), (unique, 0x23700, 8)) | (register, 0x4000, 1) | (ram, 0x718704, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 283 | 0x718474 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x258, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x258, 4) | inferred |
| 284 | 0x718474 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x258, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x258, 4) | inferred |
| 285 | 0x718474 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x258, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x258, 4) | inferred |
| 286 | 0x718474 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x258, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x258, 4) | inferred |
| 287 | 0x718474 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x258, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x258, 4) | inferred |
| 288 | 0x718474 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x258, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x258, 4) | inferred |
| 289 | 0x71847c | (register, 0x5000, 4) = copy((const, 0x4479f99a, 4)) | (register, 0x5000, 4) | (const, 0x4479f99a, 4) | inferred |
| 290 | 0x718484 | if ((unique, 0x100001e8, 1)) goto (ram, 0x718488, 1) |  | (ram, 0x718488, 1), (unique, 0x100001e8, 1) | inferred |
| 291 | 0x718484 | (unique, 0x100001e8, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x100001e8, 1) | (register, 0x4000, 1) | inferred |
| 292 | 0x718484 | (unique, 0x10000804, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000804, 4) | (register, 0x5000, 4) | inferred |
| 293 | 0x718484 | (unique, 0x10000818, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000818, 4) | (register, 0x5000, 4) | inferred |
| 294 | 0x718488 | (unique, 0x10000808, 4) = copy((register, 0x5180, 4)) | (unique, 0x10000808, 4) | (register, 0x5180, 4) | inferred |
| 295 | 0x718488 | (unique, 0x1000081c, 4) = copy((register, 0x5100, 4)) | (unique, 0x1000081c, 4) | (register, 0x5100, 4) | inferred |
| 296 | 0x718498 | (register, 0x4000, 1) = (ram, 0x718704, 8)((register, 0x4000, 8), (register, 0x4008, 8), (register, 0x8, 8)) | (register, 0x4000, 1) | (ram, 0x718704, 8), (register, 0x4000, 8), (register, 0x4008, 8), (... | inferred |
| 297 | 0x718498 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x3f7, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x3f7, 4) | inferred |
| 298 | 0x718498 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x3f7, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x3f7, 4) | inferred |
| 299 | 0x718498 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x3f7, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x3f7, 4) | inferred |
| 300 | 0x718498 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x3f7, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x3f7, 4) | inferred |
| 301 | 0x718498 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x3f7, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x3f7, 4) | inferred |
| 302 | 0x718498 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x3f7, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x3f7, 4) | inferred |
| 303 | 0x7184a0 | (register, 0x5000, 4) = copy((const, 0x4479f99a, 4)) | (register, 0x5000, 4) | (const, 0x4479f99a, 4) | inferred |
| 304 | 0x7184a8 | if ((unique, 0x100001e9, 1)) goto (ram, 0x7184ac, 1) |  | (ram, 0x7184ac, 1), (unique, 0x100001e9, 1) | inferred |
| 305 | 0x7184a8 | (unique, 0x100001e9, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x100001e9, 1) | (register, 0x4000, 1) | inferred |
| 306 | 0x7184a8 | (unique, 0x10000824, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000824, 4) | (register, 0x5000, 4) | inferred |
| 307 | 0x7184a8 | (unique, 0x10000838, 4) = copy((register, 0x5000, 4)) | (unique, 0x10000838, 4) | (register, 0x5000, 4) | inferred |
| 308 | 0x7184ac | (unique, 0x10000828, 4) = copy((register, 0x5140, 4)) | (unique, 0x10000828, 4) | (register, 0x5140, 4) | inferred |
| 309 | 0x7184ac | (unique, 0x1000083c, 4) = copy((register, 0x5120, 4)) | (unique, 0x1000083c, 4) | (register, 0x5120, 4) | inferred |
| 310 | 0x7184b0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 311 | 0x7184b0 | (register, 0x5180, 4) = phi((unique, 0x100007f8, 4), (unique, 0x100007f8, 4), (unique, 0x100007f8, 4), (unique, 0x10000804, 4), (unique, 0x10000808, 4)) | (register, 0x5180, 4) | (unique, 0x100007f8, 4), (unique, 0x100007f8, 4), (unique, 0x100007... | inferred |
| 312 | 0x7184b0 | (register, 0x5100, 4) = phi((unique, 0x1000080c, 4), (unique, 0x1000080c, 4), (unique, 0x1000080c, 4), (unique, 0x10000818, 4), (unique, 0x1000081c, 4)) | (register, 0x5100, 4) | (unique, 0x1000080c, 4), (unique, 0x1000080c, 4), (unique, 0x100008... | inferred |
| 313 | 0x7184b0 | (register, 0x5140, 4) = phi((unique, 0x10000820, 4), (unique, 0x10000824, 4), (unique, 0x10000828, 4), (unique, 0x10000820, 4), (unique, 0x10000820, 4)) | (register, 0x5140, 4) | (unique, 0x10000820, 4), (unique, 0x10000824, 4), (unique, 0x100008... | inferred |
| 314 | 0x7184b0 | (register, 0x5120, 4) = phi((unique, 0x10000834, 4), (unique, 0x10000838, 4), (unique, 0x1000083c, 4), (unique, 0x10000834, 4), (unique, 0x10000834, 4)) | (register, 0x5120, 4) | (unique, 0x10000834, 4), (unique, 0x10000838, 4), (unique, 0x100008... | inferred |
| 315 | 0x7184b0 | (stack, 0xffffffffffffff70, 4) = phi((stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4), (st... | inferred |
| 316 | 0x7184b0 | (stack, 0xffffffffffffff74, 4) = phi((stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4), (st... | inferred |
| 317 | 0x7184b0 | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (st... | inferred |
| 318 | 0x7184b0 | (stack, 0xffffffffffffff80, 4) = phi((stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (st... | inferred |
| 319 | 0x7184b0 | (stack, 0xffffffffffffff84, 4) = phi((stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4), (st... | inferred |
| 320 | 0x7184b0 | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (st... | inferred |
| 321 | 0x7184b0 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x4a8, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x4a8, 8) | inferred |
| 322 | 0x7184b4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 323 | 0x7184b4 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0xcc, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0xcc, 8) | inferred |
| 324 | 0x7184b8 | (unique, 0x30900, 4) = int_right((unique, 0x48f00, 4), (const, 0xf, 4)) | (unique, 0x30900, 4) | (unique, 0x48f00, 4), (const, 0xf, 4) | inferred |
| 325 | 0x7184b8 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 326 | 0x7184b8 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 327 | 0x7184b8 | if ((unique, 0x30c00, 1)) goto (ram, 0x7184d4, 1) |  | (ram, 0x7184d4, 1), (unique, 0x30c00, 1) | inferred |
| 328 | 0x7184bc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 329 | 0x7184bc | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x734, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x734, 8) | inferred |
| 330 | 0x7184c0 | (unique, 0x31300, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 331 | 0x7184c0 | if ((unique, 0x31300, 1)) goto (ram, 0x7184d4, 1) |  | (ram, 0x7184d4, 1), (unique, 0x31300, 1) | inferred |
| 332 | 0x7184c4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 333 | 0x7184c4 | (unique, 0x1000039a, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0x758, 8)) | (unique, 0x1000039a, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0x758, 8) | inferred |
| 334 | 0x7184c4 | (unique, 0x100003a2, 8) = ptrsub((unique, 0x1000039a, 8), (const, 0x0, 8)) | (unique, 0x100003a2, 8) | (unique, 0x1000039a, 8), (const, 0x0, 8) | inferred |
| 335 | 0x7184c4 | (unique, 0x1000057c, 8) = ptrsub((unique, 0x100003a2, 8), (const, 0xf0, 8)) | (unique, 0x1000057c, 8) | (unique, 0x100003a2, 8), (const, 0xf0, 8) | inferred |
| 336 | 0x7184c4 | (unique, 0xc200, 8) = ptradd((unique, 0x1000057c, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000057c, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 337 | 0x7184c8 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 338 | 0x7184c8 | if ((unique, 0x31600, 1)) goto (ram, 0x718594, 1) |  | (ram, 0x718594, 1), (unique, 0x31600, 1) | inferred |
| 339 | 0x7184cc | (unique, 0x100006d8, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0x758, 8)) | (unique, 0x100006d8, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0x758, 8) | inferred |
| 340 | 0x7184cc | (unique, 0x100006e0, 8) = ptrsub((unique, 0x100006d8, 8), (const, 0x0, 8)) | (unique, 0x100006e0, 8) | (unique, 0x100006d8, 8), (const, 0x0, 8) | inferred |
| 341 | 0x7184cc | (unique, 0x100006e8, 8) = ptrsub((unique, 0x100006e0, 8), (const, 0xe8, 8)) | (unique, 0x100006e8, 8) | (unique, 0x100006e0, 8), (const, 0xe8, 8) | inferred |
| 342 | 0x7184cc | (unique, 0x100006f0, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0x758, 8)) | (unique, 0x100006f0, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0x758, 8) | inferred |
| 343 | 0x7184cc | (unique, 0x100006f8, 8) = ptrsub((unique, 0x100006f0, 8), (const, 0x0, 8)) | (unique, 0x100006f8, 8) | (unique, 0x100006f0, 8), (const, 0x0, 8) | inferred |
| 344 | 0x7184cc | (unique, 0x10000700, 8) = ptrsub((unique, 0x100006f8, 8), (const, 0xe9, 8)) | (unique, 0x10000700, 8) | (unique, 0x100006f8, 8), (const, 0xe9, 8) | inferred |
| 345 | 0x7184cc | (unique, 0x10000708, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0x758, 8)) | (unique, 0x10000708, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0x758, 8) | inferred |
| 346 | 0x7184cc | (unique, 0x10000710, 8) = ptrsub((unique, 0x10000708, 8), (const, 0x0, 8)) | (unique, 0x10000710, 8) | (unique, 0x10000708, 8), (const, 0x0, 8) | inferred |
| 347 | 0x7184cc | (unique, 0x10000718, 8) = ptrsub((unique, 0x10000710, 8), (const, 0xea, 8)) | (unique, 0x10000718, 8) | (unique, 0x10000710, 8), (const, 0xea, 8) | inferred |
| 348 | 0x7184cc | (unique, 0x10000720, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0x758, 8)) | (unique, 0x10000720, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0x758, 8) | inferred |
| 349 | 0x7184cc | (unique, 0x10000728, 8) = ptrsub((unique, 0x10000720, 8), (const, 0x0, 8)) | (unique, 0x10000728, 8) | (unique, 0x10000720, 8), (const, 0x0, 8) | inferred |
| 350 | 0x7184cc | (unique, 0x10000730, 8) = ptrsub((unique, 0x10000728, 8), (const, 0xeb, 8)) | (unique, 0x10000730, 8) | (unique, 0x10000728, 8), (const, 0xeb, 8) | inferred |
| 351 | 0x7184cc | (register, 0x4042, 6) = piece((register, 0x4043, 5), (register, 0x4042, 1)) | (register, 0x4042, 6) | (register, 0x4043, 5), (register, 0x4042, 1) | inferred |
| 352 | 0x7184cc | (register, 0x4041, 7) = piece((register, 0x4042, 6), (register, 0x4041, 1)) | (register, 0x4041, 7) | (register, 0x4042, 6), (register, 0x4041, 1) | inferred |
| 353 | 0x7184cc | (register, 0x4040, 8) = piece((register, 0x4041, 7), (register, 0x4040, 1)) | (register, 0x4040, 8) | (register, 0x4041, 7), (register, 0x4040, 1) | inferred |
| 354 | 0x7184cc | (register, 0x4040, 1) = *((const, 0x1b1, 4)) | (register, 0x4040, 1) | (const, 0x1b1, 4), (unique, 0x100006e8, 8) | exact |
| 355 | 0x7184cc | (register, 0x4041, 1) = *((const, 0x1b1, 4)) | (register, 0x4041, 1) | (const, 0x1b1, 4), (unique, 0x10000700, 8) | exact |
| 356 | 0x7184cc | (register, 0x4042, 1) = *((const, 0x1b1, 4)) | (register, 0x4042, 1) | (const, 0x1b1, 4), (unique, 0x10000718, 8) | exact |
| 357 | 0x7184cc | (register, 0x4043, 5) = *((const, 0x1b1, 4)) | (register, 0x4043, 5) | (const, 0x1b1, 4), (unique, 0x10000898, 8) | exact |
| 358 | 0x7184cc | (unique, 0x10000898, 8) = cast((unique, 0x10000730, 8)) | (unique, 0x10000898, 8) | (unique, 0x10000730, 8) | inferred |
| 359 | 0x7184d0 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 360 | 0x7184d0 | if ((unique, 0x31600, 1)) goto (ram, 0x71857c, 1) |  | (ram, 0x71857c, 1), (unique, 0x31600, 1) | inferred |
| 361 | 0x7184d4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x4018, 8) | exact |
| 362 | 0x7184d8 | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 363 | 0x7184d8 | if ((unique, 0x31500, 1)) goto (ram, 0x718504, 1) |  | (ram, 0x718504, 1), (unique, 0x31500, 1) | inferred |
| 364 | 0x7184e4 | (register, 0x4000, 1) = (ram, 0x7179d4, 8)((register, 0x4008, 8), (unique, 0x48f00, 4), (register, 0x40b8, 8)) | (register, 0x4000, 1) | (ram, 0x7179d4, 8), (register, 0x4008, 8), (unique, 0x48f00, 4), (r... | inferred |
| 365 | 0x7184e4 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x2a1, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x2a1, 4) | inferred |
| 366 | 0x7184e4 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x2a1, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x2a1, 4) | inferred |
| 367 | 0x7184e4 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x2a1, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x2a1, 4) | inferred |
| 368 | 0x7184e4 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x2a1, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x2a1, 4) | inferred |
| 369 | 0x7184e4 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x2a1, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x2a1, 4) | inferred |
| 370 | 0x7184e4 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x2a1, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x2a1, 4) | inferred |
| 371 | 0x7184e8 | if ((register, 0x4000, 1)) goto (ram, 0x718504, 1) |  | (ram, 0x718504, 1), (register, 0x4000, 1) | inferred |
| 372 | 0x7184ec | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x4018, 8) | exact |
| 373 | 0x7184f0 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x8, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x8, 4) | inferred |
| 374 | 0x7184f4 | if ((register, 0x108, 1)) goto (ram, 0x718660, 1) |  | (ram, 0x718660, 1), (register, 0x108, 1) | inferred |
| 375 | 0x7184f8 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0xa, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0xa, 4) | inferred |
| 376 | 0x7184fc | if ((register, 0x108, 1)) goto (ram, 0x7185b8, 1) |  | (ram, 0x7185b8, 1), (register, 0x108, 1) | inferred |
| 377 | 0x718504 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 378 | 0x718504 | (stack, 0xffffffffffffff70, 4) = phi((stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4) | inferred |
| 379 | 0x718504 | (stack, 0xffffffffffffff74, 4) = phi((stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4) | inferred |
| 380 | 0x718504 | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4) | inferred |
| 381 | 0x718504 | (stack, 0xffffffffffffff80, 4) = phi((stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4) | inferred |
| 382 | 0x718504 | (stack, 0xffffffffffffff84, 4) = phi((stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4) | inferred |
| 383 | 0x718504 | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4) | inferred |
| 384 | 0x718504 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x5a0, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x5a0, 8) | inferred |
| 385 | 0x718508 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 386 | 0x718508 | if ((unique, 0x31600, 1)) goto (ram, 0x718524, 1) |  | (ram, 0x718524, 1), (unique, 0x31600, 1) | inferred |
| 387 | 0x718510 | (register, 0x4000, 1) = (ram, 0x329000, 8)((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x329000, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 388 | 0x718510 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x318, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x318, 4) | inferred |
| 389 | 0x718510 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x318, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x318, 4) | inferred |
| 390 | 0x718510 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x318, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x318, 4) | inferred |
| 391 | 0x718510 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x318, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x318, 4) | inferred |
| 392 | 0x718510 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x318, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x318, 4) | inferred |
| 393 | 0x718510 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x318, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x318, 4) | inferred |
| 394 | 0x718514 | if ((unique, 0x100005e3, 1)) goto (ram, 0x7186d8, 1) |  | (ram, 0x7186d8, 1), (unique, 0x100005e3, 1) | inferred |
| 395 | 0x718514 | (unique, 0x100005e3, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x100005e3, 1) | (register, 0x4000, 1) | inferred |
| 396 | 0x718518 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 397 | 0x718518 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x5a0, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x5a0, 8) | inferred |
| 398 | 0x71851c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 399 | 0x71851c | (unique, 0x100003da, 8) = ptrsub((register, 0x4040, 8), (const, 0x584, 8)) | (unique, 0x100003da, 8) | (register, 0x4040, 8), (const, 0x584, 8) | inferred |
| 400 | 0x71851c | (unique, 0xbc00, 8) = ptrsub((unique, 0x100003da, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (unique, 0x100003da, 8), (const, 0x3, 8) | inferred |
| 401 | 0x718520 | (unique, 0x30c00, 1) = int_equal((unique, 0x100001ac, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100001ac, 1), (const, 0x0, 1) | inferred |
| 402 | 0x718520 | if ((unique, 0x30c00, 1)) goto (ram, 0x7186d8, 1) |  | (ram, 0x7186d8, 1), (unique, 0x30c00, 1) | inferred |
| 403 | 0x718520 | (unique, 0x100001ab, 1) = int_right((unique, 0x100008a8, 1), (const, 0x5, 4)) | (unique, 0x100001ab, 1) | (unique, 0x100008a8, 1), (const, 0x5, 4) | inferred |
| 404 | 0x718520 | (unique, 0x100001ac, 1) = int_and((unique, 0x100001ab, 1), (const, 0x1, 1)) | (unique, 0x100001ac, 1) | (unique, 0x100001ab, 1), (const, 0x1, 1) | inferred |
| 405 | 0x718520 | (unique, 0x100008a8, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100008a8, 1) | (unique, 0x4a100, 1) | inferred |
| 406 | 0x718524 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 407 | 0x718524 | (stack, 0xffffffffffffff70, 4) = phi((stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4) | inferred |
| 408 | 0x718524 | (stack, 0xffffffffffffff74, 4) = phi((stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4) | inferred |
| 409 | 0x718524 | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4) | inferred |
| 410 | 0x718524 | (stack, 0xffffffffffffff80, 4) = phi((stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4) | inferred |
| 411 | 0x718524 | (stack, 0xffffffffffffff84, 4) = phi((stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4) | inferred |
| 412 | 0x718524 | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4) | inferred |
| 413 | 0x718524 | (unique, 0x100003ea, 8) = ptrsub((register, 0x4008, 8), (const, 0x568, 8)) | (unique, 0x100003ea, 8) | (register, 0x4008, 8), (const, 0x568, 8) | inferred |
| 414 | 0x718524 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100003ea, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100003ea, 8), (const, 0x1, 8) | inferred |
| 415 | 0x718528 | (unique, 0x30c00, 1) = int_notequal((unique, 0x100001ae, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100001ae, 1), (const, 0x0, 1) | inferred |
| 416 | 0x718528 | if ((unique, 0x30c00, 1)) goto (ram, 0x718544, 1) |  | (ram, 0x718544, 1), (unique, 0x30c00, 1) | inferred |
| 417 | 0x718528 | (unique, 0x100001ad, 1) = int_right((unique, 0x100008a9, 1), (const, 0x1, 4)) | (unique, 0x100001ad, 1) | (unique, 0x100008a9, 1), (const, 0x1, 4) | inferred |
| 418 | 0x718528 | (unique, 0x100001ae, 1) = int_and((unique, 0x100001ad, 1), (const, 0x1, 1)) | (unique, 0x100001ae, 1) | (unique, 0x100001ad, 1), (const, 0x1, 1) | inferred |
| 419 | 0x718528 | (unique, 0x100008a9, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100008a9, 1) | (unique, 0x4a100, 1) | inferred |
| 420 | 0x71852c | (register, 0x5000, 4) = float_mult((register, 0x5180, 4), (register, 0x5180, 4)) | (register, 0x5000, 4) | (register, 0x5180, 4), (register, 0x5180, 4) | inferred |
| 421 | 0x718530 | (register, 0x5020, 4) = float_mult((register, 0x5140, 4), (register, 0x5140, 4)) | (register, 0x5020, 4) | (register, 0x5140, 4), (register, 0x5140, 4) | inferred |
| 422 | 0x718534 | (unique, 0x176400, 4) = float_mult((register, 0x5100, 4), (register, 0x5100, 4)) | (unique, 0x176400, 4) | (register, 0x5100, 4), (register, 0x5100, 4) | inferred |
| 423 | 0x718534 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 424 | 0x718538 | (unique, 0x176400, 4) = float_mult((register, 0x5120, 4), (register, 0x5120, 4)) | (unique, 0x176400, 4) | (register, 0x5120, 4), (register, 0x5120, 4) | inferred |
| 425 | 0x718538 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 426 | 0x71853c | (register, 0x100, 1) = float_less((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 427 | 0x718540 | if ((register, 0x100, 1)) goto (ram, 0x7185c8, 1) |  | (ram, 0x7185c8, 1), (register, 0x100, 1) | inferred |
| 428 | 0x718550 | (register, 0x40b0, 4) = copy((const, 0xa, 4)) | (register, 0x40b0, 4) | (const, 0xa, 4) | inferred |
| 429 | 0x718554 | (register, 0x4000, 1) = (ram, 0x7179d4, 8)((register, 0x4008, 8), (const, 0xa, 4), (register, 0x40b8, 8)) | (register, 0x4000, 1) | (ram, 0x7179d4, 8), (register, 0x4008, 8), (const, 0xa, 4), (regist... | inferred |
| 430 | 0x718554 | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x351, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x351, 4) | inferred |
| 431 | 0x718554 | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x351, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x351, 4) | inferred |
| 432 | 0x718554 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x351, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x351, 4) | inferred |
| 433 | 0x718554 | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x351, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x351, 4) | inferred |
| 434 | 0x718554 | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x351, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x351, 4) | inferred |
| 435 | 0x718554 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x351, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x351, 4) | inferred |
| 436 | 0x718558 | if ((register, 0x4000, 1)) goto (ram, 0x7185b4, 1) |  | (ram, 0x7185b4, 1), (register, 0x4000, 1) | inferred |
| 437 | 0x71856c | (register, 0x4000, 1) = (ram, 0x7179d4, 8)((register, 0x4008, 8), (const, 0x8, 4), (register, 0x40c0, 8)) | (register, 0x4000, 1) | (ram, 0x7179d4, 8), (register, 0x4008, 8), (const, 0x8, 4), (regist... | inferred |
| 438 | 0x71856c | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x35c, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x35c, 4) | inferred |
| 439 | 0x71856c | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x35c, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x35c, 4) | inferred |
| 440 | 0x71856c | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x35c, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x35c, 4) | inferred |
| 441 | 0x71856c | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x35c, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x35c, 4) | inferred |
| 442 | 0x71856c | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x35c, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x35c, 4) | inferred |
| 443 | 0x71856c | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x35c, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x35c, 4) | inferred |
| 444 | 0x718570 | if ((register, 0x4000, 1)) goto (ram, 0x7186d8, 1) |  | (ram, 0x7186d8, 1), (register, 0x4000, 1) | inferred |
| 445 | 0x718574 | *((register, 0x4018, 8)) = (const, 0x8, 4) |  | (const, 0x1b1, 4), (register, 0x4018, 8), (const, 0x8, 4) | exact |
| 446 | 0x718578 | branch((ram, 0x718660, 1)) |  | (ram, 0x718660, 1) | inferred |
| 447 | 0x718588 | (register, 0x40b0, 4) = copy((const, 0xa, 4)) | (register, 0x40b0, 4) | (const, 0xa, 4) | inferred |
| 448 | 0x71858c | (register, 0x4000, 1) = (ram, 0x7179d4, 8)((register, 0x4008, 8), (const, 0xa, 4), (register, 0x40b8, 8)) | (register, 0x4000, 1) | (ram, 0x7179d4, 8), (register, 0x4008, 8), (const, 0xa, 4), (regist... | inferred |
| 449 | 0x71858c | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x3df, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x3df, 4) | inferred |
| 450 | 0x71858c | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x3df, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x3df, 4) | inferred |
| 451 | 0x71858c | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x3df, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x3df, 4) | inferred |
| 452 | 0x71858c | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x3df, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x3df, 4) | inferred |
| 453 | 0x71858c | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x3df, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x3df, 4) | inferred |
| 454 | 0x71858c | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x3df, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x3df, 4) | inferred |
| 455 | 0x718590 | if ((unique, 0x100001f7, 1)) goto (ram, 0x7185b4, 1) |  | (ram, 0x7185b4, 1), (unique, 0x100001f7, 1) | inferred |
| 456 | 0x718590 | (unique, 0x100001f7, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x100001f7, 1) | (register, 0x4000, 1) | inferred |
| 457 | 0x718594 | (stack, 0xffffffffffffff70, 4) = phi((stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (stack, 0xffffffffffffff70, 4) | inferred |
| 458 | 0x718594 | (stack, 0xffffffffffffff74, 4) = phi((stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff74, 4) | inferred |
| 459 | 0x718594 | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4) | inferred |
| 460 | 0x718594 | (stack, 0xffffffffffffff80, 4) = phi((stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4) | inferred |
| 461 | 0x718594 | (stack, 0xffffffffffffff84, 4) = phi((stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4) | inferred |
| 462 | 0x718594 | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4) | inferred |
| 463 | 0x718594 | (unique, 0x10000738, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0x758, 8)) | (unique, 0x10000738, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0x758, 8) | inferred |
| 464 | 0x718594 | (unique, 0x10000740, 8) = ptrsub((unique, 0x10000738, 8), (const, 0x0, 8)) | (unique, 0x10000740, 8) | (unique, 0x10000738, 8), (const, 0x0, 8) | inferred |
| 465 | 0x718594 | (unique, 0x10000748, 8) = ptrsub((unique, 0x10000740, 8), (const, 0xe8, 8)) | (unique, 0x10000748, 8) | (unique, 0x10000740, 8), (const, 0xe8, 8) | inferred |
| 466 | 0x718594 | (unique, 0x10000750, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0x758, 8)) | (unique, 0x10000750, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0x758, 8) | inferred |
| 467 | 0x718594 | (unique, 0x10000758, 8) = ptrsub((unique, 0x10000750, 8), (const, 0x0, 8)) | (unique, 0x10000758, 8) | (unique, 0x10000750, 8), (const, 0x0, 8) | inferred |
| 468 | 0x718594 | (unique, 0x10000760, 8) = ptrsub((unique, 0x10000758, 8), (const, 0xe9, 8)) | (unique, 0x10000760, 8) | (unique, 0x10000758, 8), (const, 0xe9, 8) | inferred |
| 469 | 0x718594 | (unique, 0x10000768, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0x758, 8)) | (unique, 0x10000768, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0x758, 8) | inferred |
| 470 | 0x718594 | (unique, 0x10000770, 8) = ptrsub((unique, 0x10000768, 8), (const, 0x0, 8)) | (unique, 0x10000770, 8) | (unique, 0x10000768, 8), (const, 0x0, 8) | inferred |
| 471 | 0x718594 | (unique, 0x10000778, 8) = ptrsub((unique, 0x10000770, 8), (const, 0xea, 8)) | (unique, 0x10000778, 8) | (unique, 0x10000770, 8), (const, 0xea, 8) | inferred |
| 472 | 0x718594 | (unique, 0x10000780, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0x758, 8)) | (unique, 0x10000780, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0x758, 8) | inferred |
| 473 | 0x718594 | (unique, 0x10000788, 8) = ptrsub((unique, 0x10000780, 8), (const, 0x0, 8)) | (unique, 0x10000788, 8) | (unique, 0x10000780, 8), (const, 0x0, 8) | inferred |
| 474 | 0x718594 | (unique, 0x10000790, 8) = ptrsub((unique, 0x10000788, 8), (const, 0xeb, 8)) | (unique, 0x10000790, 8) | (unique, 0x10000788, 8), (const, 0xeb, 8) | inferred |
| 475 | 0x718594 | (register, 0x4042, 6) = piece((register, 0x4043, 5), (register, 0x4042, 1)) | (register, 0x4042, 6) | (register, 0x4043, 5), (register, 0x4042, 1) | inferred |
| 476 | 0x718594 | (register, 0x4041, 7) = piece((register, 0x4042, 6), (register, 0x4041, 1)) | (register, 0x4041, 7) | (register, 0x4042, 6), (register, 0x4041, 1) | inferred |
| 477 | 0x718594 | (register, 0x4040, 8) = piece((register, 0x4041, 7), (register, 0x4040, 1)) | (register, 0x4040, 8) | (register, 0x4041, 7), (register, 0x4040, 1) | inferred |
| 478 | 0x718594 | (register, 0x4040, 1) = *((const, 0x1b1, 4)) | (register, 0x4040, 1) | (const, 0x1b1, 4), (unique, 0x10000748, 8) | exact |
| 479 | 0x718594 | (register, 0x4041, 1) = *((const, 0x1b1, 4)) | (register, 0x4041, 1) | (const, 0x1b1, 4), (unique, 0x10000760, 8) | exact |
| 480 | 0x718594 | (register, 0x4042, 1) = *((const, 0x1b1, 4)) | (register, 0x4042, 1) | (const, 0x1b1, 4), (unique, 0x10000778, 8) | exact |
| 481 | 0x718594 | (register, 0x4043, 5) = *((const, 0x1b1, 4)) | (register, 0x4043, 5) | (const, 0x1b1, 4), (unique, 0x100008a0, 8) | exact |
| 482 | 0x718594 | (unique, 0x100008a0, 8) = cast((unique, 0x10000790, 8)) | (unique, 0x100008a0, 8) | (unique, 0x10000790, 8) | inferred |
| 483 | 0x718598 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 484 | 0x718598 | if ((unique, 0x31600, 1)) goto (ram, 0x7186d8, 1) |  | (ram, 0x7186d8, 1), (unique, 0x31600, 1) | inferred |
| 485 | 0x7185a8 | (register, 0x40b0, 4) = copy((const, 0x8, 4)) | (register, 0x40b0, 4) | (const, 0x8, 4) | inferred |
| 486 | 0x7185ac | (register, 0x4000, 1) = (ram, 0x7179d4, 8)((register, 0x4008, 8), (const, 0x8, 4), (register, 0x40b8, 8)) | (register, 0x4000, 1) | (ram, 0x7179d4, 8), (register, 0x4008, 8), (const, 0x8, 4), (regist... | inferred |
| 487 | 0x7185ac | (stack, 0xffffffffffffff70, 4) = indirect((stack, 0xffffffffffffff70, 4), (const, 0x3ee, 4)) | (stack, 0xffffffffffffff70, 4) | (stack, 0xffffffffffffff70, 4), (const, 0x3ee, 4) | inferred |
| 488 | 0x7185ac | (stack, 0xffffffffffffff74, 4) = indirect((stack, 0xffffffffffffff74, 4), (const, 0x3ee, 4)) | (stack, 0xffffffffffffff74, 4) | (stack, 0xffffffffffffff74, 4), (const, 0x3ee, 4) | inferred |
| 489 | 0x7185ac | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x3ee, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x3ee, 4) | inferred |
| 490 | 0x7185ac | (stack, 0xffffffffffffff80, 4) = indirect((stack, 0xffffffffffffff80, 4), (const, 0x3ee, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (const, 0x3ee, 4) | inferred |
| 491 | 0x7185ac | (stack, 0xffffffffffffff84, 4) = indirect((stack, 0xffffffffffffff84, 4), (const, 0x3ee, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (const, 0x3ee, 4) | inferred |
| 492 | 0x7185ac | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x3ee, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x3ee, 4) | inferred |
| 493 | 0x7185b0 | if ((register, 0x4000, 1)) goto (ram, 0x7186d8, 1) |  | (ram, 0x7186d8, 1), (register, 0x4000, 1) | inferred |
| 494 | 0x7185b4 | *((register, 0x4018, 8)) = (register, 0x40b0, 4) |  | (const, 0x1b1, 4), (register, 0x4018, 8), (register, 0x40b0, 4) | exact |
| 495 | 0x7185b4 | (register, 0x40b0, 4) = phi((register, 0x40b0, 4), (register, 0x40b0, 4), (register, 0x40b0, 4), (register, 0x40b0, 4), (register, 0x40b0, 4), (register, 0x40b0, 4)) | (register, 0x40b0, 4) | (register, 0x40b0, 4), (register, 0x40b0, 4), (register, 0x40b0, 4)... | inferred |
| 496 | 0x7185b4 | (stack, 0xffffffffffffff80, 4) = phi((stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4), (st... | inferred |
| 497 | 0x7185b4 | (stack, 0xffffffffffffff84, 4) = phi((stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4)) | (stack, 0xffffffffffffff84, 4) | (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff84, 4), (st... | inferred |
| 498 | 0x7185b4 | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4), (st... | inferred |
| 499 | 0x7185b8 | (stack, 0xffffffffffffff80, 4) = phi((stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4)) | (stack, 0xffffffffffffff80, 4) | (stack, 0xffffffffffffff80, 4), (stack, 0xffffffffffffff80, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -144 | local_90 | undefined8 | local | 0 | 0 | 0 |
| -136 | local_88 | undefined4 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -120 | local_78 | undefined4 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined8 | local | 0 | 0 | 0 |
| -88 | local_58 | undefined8 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 80 | **Edges:** 136

```mermaid
flowchart TD
    BB0["Block 0\n0x7181ec\n0x718270"]
    BB1["Block 1\n0x71830c\n0x718310"]
    BB2["Block 2\n0x718274\n0x718278"]
    BB3["Block 3\n0x71827c\n0x718298"]
    BB4["Block 4\n0x71829c\n0x7182b4"]
    BB5["Block 5\n0x7182b8\n0x7182cc"]
    BB6["Block 6\n0x7182cc\n0x7182cc"]
    BB7["Block 7\n0x7182cc\n0x7182d8"]
    BB8["Block 8\n0x7182d8\n0x7182d8"]
    BB9["Block 9\n0x7182d8\n0x7182f8"]
    BB10["Block 10\n0x718350\n0x718350"]
    BB11["Block 11\n0x7182fc\n0x718308"]
    BB12["Block 12\n0x718354\n0x718364"]
    BB13["Block 13\n0x718374\n0x718380"]
    BB14["Block 14\n0x718384\n0x718388"]
    BB15["Block 15\n0x718368\n0x718370"]
    BB16["Block 16\n0x71838c\n0x71838c"]
    BB17["Block 17\n0x718390\n0x7183a0"]
    BB18["Block 18\n0x7183a4\n0x7183ac"]
    BB19["Block 19\n0x7183b0\n0x7183c0"]
    BB20["Block 20\n0x7183c4\n0x7183c8"]
    BB21["Block 21\n0x7183cc\n0x7183d4"]
    BB22["Block 22\n0x7183d8\n0x7183e0"]
    BB23["Block 23\n0x7183e4\n0x7183ec"]
    BB24["Block 24\n0x718678\n0x718680"]
    BB25["Block 25\n0x7183f0\n0x718410"]
    BB26["Block 26\n0x718414\n0x718418"]
    BB27["Block 27\n0x71841c\n0x718420"]
    BB28["Block 28\n0x718684\n0x7186a0"]
    BB29["Block 29\n0x7186a4\n0x7186bc"]
    BB30["Block 30\n0x718314\n0x718340"]
    BB31["Block 31\n0x718340\n0x718340"]
    BB32["Block 32\n0x718340\n0x718348"]
    BB33["Block 33\n0x718348\n0x718348"]
    BB34["Block 34\n0x718424\n0x718438"]
    BB35["Block 35\n0x718438\n0x718438"]
    BB36["Block 36\n0x718438\n0x718450"]
    BB37["Block 37\n0x718454\n0x718468"]
    BB38["Block 38\n0x718490\n0x7184a8"]
    BB39["Block 39\n0x7184a8\n0x7184ac"]
    BB40["Block 40\n0x71846c\n0x718484"]
    BB41["Block 41\n0x718484\n0x718488"]
    BB42["Block 42\n0x7184b0\n0x7184b8"]
    BB43["Block 43\n0x7184bc\n0x7184c0"]
    BB44["Block 44\n0x7184c4\n0x7184c8"]
    BB45["Block 45\n0x7184cc\n0x7184d0"]
    BB46["Block 46\n0x71857c\n0x718590"]
    BB47["Block 47\n0x718594\n0x718598"]
    BB48["Block 48\n0x71859c\n0x7185b0"]
    BB49["Block 49\n0x7184d4\n0x7184d8"]
    BB50["Block 50\n0x7184dc\n0x7184e8"]
    BB51["Block 51\n0x718504\n0x718508"]
    BB52["Block 52\n0x71850c\n0x718514"]
    BB53["Block 53\n0x718518\n0x718520"]
    BB54["Block 54\n0x718524\n0x718528"]
    BB55["Block 55\n0x71852c\n0x718540"]
    BB56["Block 56\n0x718544\n0x718558"]
    BB57["Block 57\n0x71855c\n0x718570"]
    BB58["Block 58\n0x718574\n0x718578"]
    BB59["Block 59\n0x7185c8\n0x7185d8"]
    BB60["Block 60\n0x7185dc\n0x7185e0"]
    BB61["Block 61\n0x7185e4\n0x7185ec"]
    BB62["Block 62\n0x7185f0\n0x7185f8"]
    BB63["Block 63\n0x7185fc\n0x718604"]
    BB64["Block 64\n0x718608\n0x718610"]
    BB65["Block 65\n0x718614\n0x71861c"]
    BB66["Block 66\n0x718620\n0x718634"]
    BB67["Block 67\n0x718638\n0x71863c"]
    BB68["Block 68\n0x718640\n0x718654"]
    BB69["Block 69\n0x718658\n0x71865c"]
    BB70["Block 70\n0x7186c0\n0x7186d4"]
    BB71["Block 71\n0x7185b4\n0x7185b4"]
    BB72["Block 72\n0x7184ec\n0x7184f4"]
    BB73["Block 73\n0x7184f8\n0x7184fc"]
    BB74["Block 74\n0x7186d8\n0x7186d8"]
    BB75["Block 75\n0x7185b8\n0x7185c4"]
    BB76["Block 76\n0x718660\n0x718668"]
    BB77["Block 77\n0x71866c\n0x71866c"]
    BB78["Block 78\n0x718670\n0x718674"]
    BB79["Block 79\n0x7186dc\n0x718700"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB30
    BB1 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB30
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB27
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB27
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB15
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB17
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB16
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB27
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB21
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB21
    BB20 -->|"branch false"| BB28
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB24
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB24
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB28
    BB24 -->|"branch true"| BB27
    BB25 -->|"branch false"| BB28
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB34
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB34
    BB29 -->|"fallthrough"| BB78
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB32
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB36
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"branch false"| BB42
    BB36 -->|"branch true"| BB37
    BB37 -->|"branch false"| BB40
    BB37 -->|"branch true"| BB38
    BB38 -->|"branch false"| BB42
    BB38 -->|"branch true"| BB39
    BB39 -->|"fallthrough"| BB42
    BB40 -->|"branch false"| BB42
    BB40 -->|"branch true"| BB41
    BB41 -->|"fallthrough"| BB42
    BB42 -->|"branch false"| BB43
    BB42 -->|"branch true"| BB49
    BB43 -->|"branch false"| BB44
    BB43 -->|"branch true"| BB49
    BB44 -->|"branch false"| BB47
    BB44 -->|"branch true"| BB45
    BB45 -->|"branch false"| BB46
    BB45 -->|"branch true"| BB49
    BB46 -->|"branch false"| BB71
    BB46 -->|"branch true"| BB47
    BB47 -->|"branch false"| BB74
    BB47 -->|"branch true"| BB48
    BB48 -->|"branch false"| BB74
    BB48 -->|"branch true"| BB71
    BB49 -->|"branch false"| BB51
    BB49 -->|"branch true"| BB50
    BB50 -->|"branch false"| BB51
    BB50 -->|"branch true"| BB72
    BB51 -->|"branch false"| BB52
    BB51 -->|"branch true"| BB54
    BB52 -->|"branch false"| BB74
    BB52 -->|"branch true"| BB53
    BB53 -->|"branch false"| BB74
    BB53 -->|"branch true"| BB54
    BB54 -->|"branch false"| BB55
    BB54 -->|"branch true"| BB56
    BB55 -->|"branch false"| BB59
    BB55 -->|"branch true"| BB56
    BB56 -->|"branch false"| BB57
    BB56 -->|"branch true"| BB71
    BB57 -->|"branch false"| BB74
    BB57 -->|"branch true"| BB58
    BB58 -->|"fallthrough"| BB76
    BB59 -->|"branch false"| BB70
    BB59 -->|"branch true"| BB60
    BB60 -->|"branch false"| BB67
    BB60 -->|"branch true"| BB61
    BB61 -->|"branch false"| BB67
    BB61 -->|"branch true"| BB62
    BB62 -->|"branch false"| BB67
    BB62 -->|"branch true"| BB63
    BB63 -->|"branch false"| BB64
    BB63 -->|"branch true"| BB66
    BB64 -->|"branch false"| BB65
    BB64 -->|"branch true"| BB66
    BB65 -->|"branch false"| BB67
    BB65 -->|"branch true"| BB66
    BB66 -->|"branch false"| BB67
    BB66 -->|"branch true"| BB71
    BB67 -->|"branch false"| BB69
    BB67 -->|"branch true"| BB68
    BB68 -->|"branch false"| BB69
    BB68 -->|"branch true"| BB71
    BB69 -->|"fallthrough"| BB76
    BB70 -->|"branch false"| BB74
    BB70 -->|"branch true"| BB71
    BB71 -->|"fallthrough"| BB75
    BB72 -->|"branch false"| BB73
    BB72 -->|"branch true"| BB76
    BB73 -->|"branch false"| BB75
    BB73 -->|"branch true"| BB74
    BB74 -->|"fallthrough"| BB79
    BB75 -->|"fallthrough"| BB77
    BB76 -->|"fallthrough"| BB77
    BB77 -->|"fallthrough"| BB78
    BB78 -->|"fallthrough"| BB79
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7181ec | 0x718270 | 0 | 2 |
| 1 | 0x71830c | 0x718310 | 1 | 2 |
| 2 | 0x718274 | 0x718278 | 1 | 2 |
| 3 | 0x71827c | 0x718298 | 2 | 2 |
| 4 | 0x71829c | 0x7182b4 | 1 | 2 |
| 5 | 0x7182b8 | 0x7182cc | 1 | 2 |
| 6 | 0x7182cc | 0x7182cc | 1 | 1 |
| 7 | 0x7182cc | 0x7182d8 | 2 | 2 |
| 8 | 0x7182d8 | 0x7182d8 | 1 | 1 |
| 9 | 0x7182d8 | 0x7182f8 | 2 | 2 |
| 10 | 0x718350 | 0x718350 | 1 | 1 |
| 11 | 0x7182fc | 0x718308 | 1 | 1 |
| 12 | 0x718354 | 0x718364 | 2 | 2 |
| 13 | 0x718374 | 0x718380 | 1 | 2 |
| 14 | 0x718384 | 0x718388 | 1 | 1 |
| 15 | 0x718368 | 0x718370 | 1 | 1 |
| 16 | 0x71838c | 0x71838c | 2 | 1 |
| 17 | 0x718390 | 0x7183a0 | 2 | 2 |
| 18 | 0x7183a4 | 0x7183ac | 1 | 2 |
| 19 | 0x7183b0 | 0x7183c0 | 1 | 2 |
| 20 | 0x7183c4 | 0x7183c8 | 1 | 2 |
| 21 | 0x7183cc | 0x7183d4 | 3 | 2 |
| 22 | 0x7183d8 | 0x7183e0 | 1 | 2 |
| 23 | 0x7183e4 | 0x7183ec | 1 | 2 |
| 24 | 0x718678 | 0x718680 | 3 | 2 |
| 25 | 0x7183f0 | 0x718410 | 1 | 2 |
| 26 | 0x718414 | 0x718418 | 1 | 2 |
| 27 | 0x71841c | 0x718420 | 5 | 1 |
| 28 | 0x718684 | 0x7186a0 | 4 | 2 |
| 29 | 0x7186a4 | 0x7186bc | 1 | 1 |
| 30 | 0x718314 | 0x718340 | 2 | 2 |
| 31 | 0x718340 | 0x718340 | 1 | 1 |
| 32 | 0x718340 | 0x718348 | 2 | 2 |
| 33 | 0x718348 | 0x718348 | 1 | 1 |
| 34 | 0x718424 | 0x718438 | 4 | 2 |
| 35 | 0x718438 | 0x718438 | 1 | 1 |
| 36 | 0x718438 | 0x718450 | 2 | 2 |
| 37 | 0x718454 | 0x718468 | 1 | 2 |
| 38 | 0x718490 | 0x7184a8 | 1 | 2 |
| 39 | 0x7184a8 | 0x7184ac | 1 | 1 |
| 40 | 0x71846c | 0x718484 | 1 | 2 |
| 41 | 0x718484 | 0x718488 | 1 | 1 |
| 42 | 0x7184b0 | 0x7184b8 | 5 | 2 |
| 43 | 0x7184bc | 0x7184c0 | 1 | 2 |
| 44 | 0x7184c4 | 0x7184c8 | 1 | 2 |
| 45 | 0x7184cc | 0x7184d0 | 1 | 2 |
| 46 | 0x71857c | 0x718590 | 1 | 2 |
| 47 | 0x718594 | 0x718598 | 2 | 2 |
| 48 | 0x71859c | 0x7185b0 | 1 | 2 |
| 49 | 0x7184d4 | 0x7184d8 | 3 | 2 |
| 50 | 0x7184dc | 0x7184e8 | 1 | 2 |
| 51 | 0x718504 | 0x718508 | 2 | 2 |
| 52 | 0x71850c | 0x718514 | 1 | 2 |
| 53 | 0x718518 | 0x718520 | 1 | 2 |
| 54 | 0x718524 | 0x718528 | 2 | 2 |
| 55 | 0x71852c | 0x718540 | 1 | 2 |
| 56 | 0x718544 | 0x718558 | 2 | 2 |
| 57 | 0x71855c | 0x718570 | 1 | 2 |
| 58 | 0x718574 | 0x718578 | 1 | 1 |
| 59 | 0x7185c8 | 0x7185d8 | 1 | 2 |
| 60 | 0x7185dc | 0x7185e0 | 1 | 2 |
| 61 | 0x7185e4 | 0x7185ec | 1 | 2 |
| 62 | 0x7185f0 | 0x7185f8 | 1 | 2 |
| 63 | 0x7185fc | 0x718604 | 1 | 2 |
| 64 | 0x718608 | 0x718610 | 1 | 2 |
| 65 | 0x718614 | 0x71861c | 1 | 2 |
| 66 | 0x718620 | 0x718634 | 3 | 2 |
| 67 | 0x718638 | 0x71863c | 5 | 2 |
| 68 | 0x718640 | 0x718654 | 1 | 2 |
| 69 | 0x718658 | 0x71865c | 2 | 1 |
| 70 | 0x7186c0 | 0x7186d4 | 1 | 2 |
| 71 | 0x7185b4 | 0x7185b4 | 6 | 1 |
| 72 | 0x7184ec | 0x7184f4 | 1 | 2 |
| 73 | 0x7184f8 | 0x7184fc | 1 | 2 |
| 74 | 0x7186d8 | 0x7186d8 | 7 | 1 |
| 75 | 0x7185b8 | 0x7185c4 | 2 | 1 |
| 76 | 0x718660 | 0x718668 | 3 | 1 |
| 77 | 0x71866c | 0x71866c | 2 | 1 |
| 78 | 0x718670 | 0x718674 | 2 | 1 |
| 79 | 0x7186dc | 0x718700 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 70 | **Edges:** 119

```mermaid
flowchart TD
    BB0["Block 0\n0x7181ec\n0x718273"]
    BB1["Block 1\n0x718274\n0x71827b"]
    BB2["Block 2\n0x71827c\n0x71829b"]
    BB3["Block 3\n0x71829c\n0x7182b7"]
    BB4["Block 4\n0x7182b8\n0x7182fb"]
    BB5["Block 5\n0x7182fc\n0x71830b"]
    BB6["Block 6\n0x71830c\n0x718313"]
    BB7["Block 7\n0x718314\n0x71834f"]
    BB8["Block 8\n0x718350\n0x718353"]
    BB9["Block 9\n0x718354\n0x718367"]
    BB10["Block 10\n0x718368\n0x718373"]
    BB11["Block 11\n0x718374\n0x718383"]
    BB12["Block 12\n0x718384\n0x71838b"]
    BB13["Block 13\n0x71838c\n0x71838f"]
    BB14["Block 14\n0x718390\n0x7183a3"]
    BB15["Block 15\n0x7183a4\n0x7183af"]
    BB16["Block 16\n0x7183b0\n0x7183c3"]
    BB17["Block 17\n0x7183c4\n0x7183cb"]
    BB18["Block 18\n0x7183cc\n0x7183d7"]
    BB19["Block 19\n0x7183d8\n0x7183e3"]
    BB20["Block 20\n0x7183e4\n0x7183ef"]
    BB21["Block 21\n0x7183f0\n0x718413"]
    BB22["Block 22\n0x718414\n0x71841b"]
    BB23["Block 23\n0x71841c\n0x718423"]
    BB24["Block 24\n0x718424\n0x718453"]
    BB25["Block 25\n0x718454\n0x71846b"]
    BB26["Block 26\n0x71846c\n0x71848f"]
    BB27["Block 27\n0x718490\n0x7184af"]
    BB28["Block 28\n0x7184b0\n0x7184bb"]
    BB29["Block 29\n0x7184bc\n0x7184c3"]
    BB30["Block 30\n0x7184c4\n0x7184cb"]
    BB31["Block 31\n0x7184cc\n0x7184d3"]
    BB32["Block 32\n0x7184d4\n0x7184db"]
    BB33["Block 33\n0x7184dc\n0x7184eb"]
    BB34["Block 34\n0x7184ec\n0x7184f7"]
    BB35["Block 35\n0x7184f8\n0x7184ff"]
    BB36["Block 36\n0x718500\n0x718503"]
    BB37["Block 37\n0x718504\n0x71850b"]
    BB38["Block 38\n0x71850c\n0x718517"]
    BB39["Block 39\n0x718518\n0x718523"]
    BB40["Block 40\n0x718524\n0x71852b"]
    BB41["Block 41\n0x71852c\n0x718543"]
    BB42["Block 42\n0x718544\n0x71855b"]
    BB43["Block 43\n0x71855c\n0x718573"]
    BB44["Block 44\n0x718574\n0x71857b"]
    BB45["Block 45\n0x71857c\n0x718593"]
    BB46["Block 46\n0x718594\n0x71859b"]
    BB47["Block 47\n0x71859c\n0x7185b3"]
    BB48["Block 48\n0x7185b4\n0x7185b7"]
    BB49["Block 49\n0x7185b8\n0x7185c7"]
    BB50["Block 50\n0x7185c8\n0x7185db"]
    BB51["Block 51\n0x7185dc\n0x7185e3"]
    BB52["Block 52\n0x7185e4\n0x7185ef"]
    BB53["Block 53\n0x7185f0\n0x7185fb"]
    BB54["Block 54\n0x7185fc\n0x718607"]
    BB55["Block 55\n0x718608\n0x718613"]
    BB56["Block 56\n0x718614\n0x71861f"]
    BB57["Block 57\n0x718620\n0x718637"]
    BB58["Block 58\n0x718638\n0x71863f"]
    BB59["Block 59\n0x718640\n0x718657"]
    BB60["Block 60\n0x718658\n0x71865f"]
    BB61["Block 61\n0x718660\n0x71866b"]
    BB62["Block 62\n0x71866c\n0x71866f"]
    BB63["Block 63\n0x718670\n0x718677"]
    BB64["Block 64\n0x718678\n0x718683"]
    BB65["Block 65\n0x718684\n0x7186a3"]
    BB66["Block 66\n0x7186a4\n0x7186bf"]
    BB67["Block 67\n0x7186c0\n0x7186d7"]
    BB68["Block 68\n0x7186d8\n0x7186db"]
    BB69["Block 69\n0x7186dc\n0x718703"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB7
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB23
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB23
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB8
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB9
    BB6 -->|"CONDITIONAL JUMP"| BB2
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB24
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB13
    BB11 -->|"CONDITIONAL JUMP"| BB14
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB23
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB18
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB65
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB64
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB64
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB64
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB65
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB65
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB28
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB27
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"UNCONDITIONAL JUMP"| BB28
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB32
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB32
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB46
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB45
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB37
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB37
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB61
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB49
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"UNCONDITIONAL JUMP"| BB68
    BB37 -->|"CONDITIONAL JUMP"| BB40
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB68
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"CONDITIONAL JUMP"| BB68
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"CONDITIONAL JUMP"| BB42
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"CONDITIONAL JUMP"| BB50
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"CONDITIONAL JUMP"| BB48
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"CONDITIONAL JUMP"| BB68
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"UNCONDITIONAL JUMP"| BB61
    BB45 -->|"CONDITIONAL JUMP"| BB48
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"CONDITIONAL JUMP"| BB68
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"CONDITIONAL JUMP"| BB68
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"UNCONDITIONAL JUMP"| BB62
    BB50 -->|"CONDITIONAL JUMP"| BB67
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"CONDITIONAL JUMP"| BB58
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"CONDITIONAL JUMP"| BB58
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"CONDITIONAL JUMP"| BB58
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"CONDITIONAL JUMP"| BB57
    BB54 -->|"FALL THROUGH"| BB55
    BB55 -->|"CONDITIONAL JUMP"| BB57
    BB55 -->|"FALL THROUGH"| BB56
    BB56 -->|"CONDITIONAL JUMP"| BB58
    BB56 -->|"FALL THROUGH"| BB57
    BB57 -->|"CONDITIONAL JUMP"| BB48
    BB57 -->|"FALL THROUGH"| BB58
    BB58 -->|"CONDITIONAL JUMP"| BB60
    BB58 -->|"FALL THROUGH"| BB59
    BB59 -->|"CONDITIONAL JUMP"| BB48
    BB59 -->|"FALL THROUGH"| BB60
    BB60 -->|"FALL THROUGH"| BB61
    BB61 -->|"FALL THROUGH"| BB62
    BB62 -->|"FALL THROUGH"| BB63
    BB63 -->|"UNCONDITIONAL JUMP"| BB69
    BB64 -->|"CONDITIONAL JUMP"| BB23
    BB64 -->|"FALL THROUGH"| BB65
    BB65 -->|"CONDITIONAL JUMP"| BB24
    BB65 -->|"FALL THROUGH"| BB66
    BB66 -->|"UNCONDITIONAL JUMP"| BB63
    BB67 -->|"CONDITIONAL JUMP"| BB48
    BB67 -->|"FALL THROUGH"| BB68
    BB68 -->|"FALL THROUGH"| BB69
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7181ec | 0x718273 | 34 |
| 1 | 0x718274 | 0x71827b | 2 |
| 2 | 0x71827c | 0x71829b | 8 |
| 3 | 0x71829c | 0x7182b7 | 7 |
| 4 | 0x7182b8 | 0x7182fb | 17 |
| 5 | 0x7182fc | 0x71830b | 4 |
| 6 | 0x71830c | 0x718313 | 2 |
| 7 | 0x718314 | 0x71834f | 15 |
| 8 | 0x718350 | 0x718353 | 1 |
| 9 | 0x718354 | 0x718367 | 5 |
| 10 | 0x718368 | 0x718373 | 3 |
| 11 | 0x718374 | 0x718383 | 4 |
| 12 | 0x718384 | 0x71838b | 2 |
| 13 | 0x71838c | 0x71838f | 1 |
| 14 | 0x718390 | 0x7183a3 | 5 |
| 15 | 0x7183a4 | 0x7183af | 3 |
| 16 | 0x7183b0 | 0x7183c3 | 5 |
| 17 | 0x7183c4 | 0x7183cb | 2 |
| 18 | 0x7183cc | 0x7183d7 | 3 |
| 19 | 0x7183d8 | 0x7183e3 | 3 |
| 20 | 0x7183e4 | 0x7183ef | 3 |
| 21 | 0x7183f0 | 0x718413 | 9 |
| 22 | 0x718414 | 0x71841b | 2 |
| 23 | 0x71841c | 0x718423 | 2 |
| 24 | 0x718424 | 0x718453 | 12 |
| 25 | 0x718454 | 0x71846b | 6 |
| 26 | 0x71846c | 0x71848f | 9 |
| 27 | 0x718490 | 0x7184af | 8 |
| 28 | 0x7184b0 | 0x7184bb | 3 |
| 29 | 0x7184bc | 0x7184c3 | 2 |
| 30 | 0x7184c4 | 0x7184cb | 2 |
| 31 | 0x7184cc | 0x7184d3 | 2 |
| 32 | 0x7184d4 | 0x7184db | 2 |
| 33 | 0x7184dc | 0x7184eb | 4 |
| 34 | 0x7184ec | 0x7184f7 | 3 |
| 35 | 0x7184f8 | 0x7184ff | 2 |
| 36 | 0x718500 | 0x718503 | 1 |
| 37 | 0x718504 | 0x71850b | 2 |
| 38 | 0x71850c | 0x718517 | 3 |
| 39 | 0x718518 | 0x718523 | 3 |
| 40 | 0x718524 | 0x71852b | 2 |
| 41 | 0x71852c | 0x718543 | 6 |
| 42 | 0x718544 | 0x71855b | 6 |
| 43 | 0x71855c | 0x718573 | 6 |
| 44 | 0x718574 | 0x71857b | 2 |
| 45 | 0x71857c | 0x718593 | 6 |
| 46 | 0x718594 | 0x71859b | 2 |
| 47 | 0x71859c | 0x7185b3 | 6 |
| 48 | 0x7185b4 | 0x7185b7 | 1 |
| 49 | 0x7185b8 | 0x7185c7 | 4 |
| 50 | 0x7185c8 | 0x7185db | 5 |
| 51 | 0x7185dc | 0x7185e3 | 2 |
| 52 | 0x7185e4 | 0x7185ef | 3 |
| 53 | 0x7185f0 | 0x7185fb | 3 |
| 54 | 0x7185fc | 0x718607 | 3 |
| 55 | 0x718608 | 0x718613 | 3 |
| 56 | 0x718614 | 0x71861f | 3 |
| 57 | 0x718620 | 0x718637 | 6 |
| 58 | 0x718638 | 0x71863f | 2 |
| 59 | 0x718640 | 0x718657 | 6 |
| 60 | 0x718658 | 0x71865f | 2 |
| 61 | 0x718660 | 0x71866b | 3 |
| 62 | 0x71866c | 0x71866f | 1 |
| 63 | 0x718670 | 0x718677 | 2 |
| 64 | 0x718678 | 0x718683 | 3 |
| 65 | 0x718684 | 0x7186a3 | 8 |
| 66 | 0x7186a4 | 0x7186bf | 7 |
| 67 | 0x7186c0 | 0x7186d7 | 6 |
| 68 | 0x7186d8 | 0x7186db | 1 |
| 69 | 0x7186dc | 0x718703 | 10 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 0 | 3 |
| 3 | 4 |
| 4 | 5 |
| 9 | 10 |
| 9 | 11 |
| 9 | 12 |
| 12 | 13 |
| 13 | 14 |
| 12 | 15 |
| 12 | 16 |
| 12 | 17 |
| 17 | 18 |
| 18 | 19 |
| 19 | 20 |
| 18 | 21 |
| 21 | 22 |
| 22 | 23 |
| 21 | 24 |
| 23 | 25 |
| 25 | 26 |
| 18 | 28 |
| 28 | 29 |
| 0 | 30 |
| 32 | 33 |
| 36 | 37 |
| 37 | 38 |
| 38 | 39 |
| 37 | 40 |
| 40 | 41 |
| 36 | 42 |
| 42 | 43 |
| 43 | 44 |
| 44 | 45 |
| 45 | 46 |
| 44 | 47 |
| 47 | 48 |
| 42 | 49 |
| 49 | 50 |
| 49 | 51 |
| 51 | 52 |
| 52 | 53 |
| 51 | 54 |
| 54 | 55 |
| 54 | 56 |
| 56 | 57 |
| 57 | 58 |
| 55 | 59 |
| 59 | 60 |
| 60 | 61 |
| 61 | 62 |
| 62 | 63 |
| 63 | 64 |
| 64 | 65 |
| 63 | 66 |
| 60 | 67 |
| 67 | 68 |
| 67 | 69 |
| 59 | 70 |
| 42 | 71 |
| 50 | 72 |
| 72 | 73 |
| 42 | 74 |
| 42 | 75 |
| 49 | 76 |
| 42 | 77 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | ped | CPed * |
| parameter | vDoorPos | CVector * |
| parameter | vehicle | CVehicle * |
| parameter | iDoor | int * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x717e20, 8) |
| call_arg | callee: (ram, 0x717e20, 8) |
| call_arg | callee: (ram, 0x32cb00, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x31c930, 8) |
| call_arg | callee: (ram, 0x31c930, 8) |
| call_arg | callee: (ram, 0x328750, 8) |
| call_arg | callee: (ram, 0x328750, 8) |
| call_arg | callee: (ram, 0x718704, 8) |
| call_arg | callee: (ram, 0x718704, 8) |
| call_arg | callee: (ram, 0x7179d4, 8) |
| call_arg | callee: (ram, 0x329000, 8) |
| call_arg | callee: (ram, 0x7179d4, 8) |
| call_arg | callee: (ram, 0x7179d4, 8) |
| global_write | addr: (register, 0x4018, 8) |
| call_arg | callee: (ram, 0x7179d4, 8) |
| call_arg | callee: (ram, 0x7179d4, 8) |
| global_write | addr: (register, 0x4018, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x7179d4, 8) |
| call_arg | callee: (ram, 0x329000, 8) |
| call_arg | callee: (ram, 0x7179d4, 8) |
| call_arg | callee: (ram, 0x7179d4, 8) |
| global_write | addr: (register, 0x4018, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0x100007a0, 8) |
| global_write | addr: (unique, 0x100007b0, 8) |
| call_arg | callee: (ram, 0x7179d4, 8) |
| global_write | addr: (register, 0x4018, 8) |
| call_arg | callee: (ram, 0x717e20, 8) |

## Call Graph

```mermaid
flowchart LR
    GetNearestCarDoor["GetNearestCarDoor"]
    GetNearestCarDoor_caller["GetNearestCarDoor"]
    GetNearestCarDoor_caller --> GetNearestCarDoor
    GetPositionToOpenCarDoor_callee["GetPositionToOpenCarDoor"]
    GetNearestCarDoor -->|"call"| GetPositionToOpenCarDoor_callee
    GetPositionToOpenCarDoor_callee["GetPositionToOpenCarDoor"]
    GetNearestCarDoor -->|"call"| GetPositionToOpenCarDoor_callee
    GetActiveTask_callee["GetActiveTask"]
    GetNearestCarDoor -->|"call"| GetActiveTask_callee
    None_callee[""]
    GetNearestCarDoor --->|"indirect"| None_callee
    atan2f_callee["atan2f"]
    GetNearestCarDoor -->|"call"| atan2f_callee
    atan2f_callee["atan2f"]
    GetNearestCarDoor -->|"call"| atan2f_callee
    IsPlayer_callee["IsPlayer"]
    GetNearestCarDoor -->|"call"| IsPlayer_callee
    IsPlayer_callee["IsPlayer"]
    GetNearestCarDoor -->|"call"| IsPlayer_callee
    IsPathToDoorBlockedByVehicleCollisionModel_callee["IsPathToDoorBlockedByVehicleCollisionModel"]
    GetNearestCarDoor -->|"call"| IsPathToDoorBlockedByVehicleCollisionModel_callee
    IsPathToDoorBlockedByVehicleCollisionModel_callee["IsPathToDoorBlockedByVehicleCollisionModel"]
    GetNearestCarDoor -->|"call"| IsPathToDoorBlockedByVehicleCollisionModel_callee
    IsRoomForPedToLeaveCar_callee["IsRoomForPedToLeaveCar"]
    GetNearestCarDoor -->|"call"| IsRoomForPedToLeaveCar_callee
    AreInSameGroup_callee["AreInSameGroup"]
    GetNearestCarDoor -->|"call"| AreInSameGroup_callee
    IsRoomForPedToLeaveCar_callee["IsRoomForPedToLeaveCar"]
    GetNearestCarDoor -->|"call"| IsRoomForPedToLeaveCar_callee
    IsRoomForPedToLeaveCar_callee["IsRoomForPedToLeaveCar"]
    GetNearestCarDoor -->|"call"| IsRoomForPedToLeaveCar_callee
    IsRoomForPedToLeaveCar_callee["IsRoomForPedToLeaveCar"]
    GetNearestCarDoor -->|"call"| IsRoomForPedToLeaveCar_callee
    IsRoomForPedToLeaveCar_callee["IsRoomForPedToLeaveCar"]
    GetNearestCarDoor -->|"call"| IsRoomForPedToLeaveCar_callee
    IsRoomForPedToLeaveCar_callee["IsRoomForPedToLeaveCar"]
    GetNearestCarDoor -->|"call"| IsRoomForPedToLeaveCar_callee
    AreInSameGroup_callee["AreInSameGroup"]
    GetNearestCarDoor -->|"call"| AreInSameGroup_callee
    IsRoomForPedToLeaveCar_callee["IsRoomForPedToLeaveCar"]
    GetNearestCarDoor -->|"call"| IsRoomForPedToLeaveCar_callee
    IsRoomForPedToLeaveCar_callee["IsRoomForPedToLeaveCar"]
    GetNearestCarDoor -->|"call"| IsRoomForPedToLeaveCar_callee
    IsRoomForPedToLeaveCar_callee["IsRoomForPedToLeaveCar"]
    GetNearestCarDoor -->|"call"| IsRoomForPedToLeaveCar_callee
    GetPositionToOpenCarDoor_callee["GetPositionToOpenCarDoor"]
    GetNearestCarDoor -->|"call"| GetPositionToOpenCarDoor_callee
    IsRoomForPedToLeaveCar_callee["IsRoomForPedToLeaveCar"]
    GetNearestCarDoor -->|"call"| IsRoomForPedToLeaveCar_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetNearestCarDoor` | `CCarEnterExit` | `0x32a150` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetPositionToOpenCarDoor` | `CCarEnterExit` | `0x717e20` | `0x718234` | No | No |  |
| `GetPositionToOpenCarDoor` | `CCarEnterExit` | `0x717e20` | `0x718250` | No | No |  |
| `GetActiveTask` | `CTaskManager` | `0x32cb00` | `0x718284` | No | Yes | GetActiveTask |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x718290` | Yes | No |  |
| `atan2f` | `<EXTERNAL>` | `0x31c930` | `0x7182f0` | No | Yes | atan2f |
| `atan2f` | `<EXTERNAL>` | `0x31c930` | `0x718304` | No | Yes | atan2f |
| `IsPlayer` | `CPed` | `0x328750` | `0x7183a8` | No | Yes | IsPlayer |
| `IsPlayer` | `CPed` | `0x328750` | `0x7183d0` | No | Yes | IsPlayer |
| `IsPathToDoorBlockedByVehicleCollisionModel` | `CCarEnterExit` | `0x718704` | `0x718474` | No | No |  |
| `IsPathToDoorBlockedByVehicleCollisionModel` | `CCarEnterExit` | `0x718704` | `0x718498` | No | No |  |
| `IsRoomForPedToLeaveCar` | `CCarEnterExit` | `0x7179d4` | `0x7184e4` | No | No |  |
| `AreInSameGroup` | `CPedGroups` | `0x329000` | `0x718510` | No | Yes | AreInSameGroup |
| `IsRoomForPedToLeaveCar` | `CCarEnterExit` | `0x7179d4` | `0x718554` | No | No |  |
| `IsRoomForPedToLeaveCar` | `CCarEnterExit` | `0x7179d4` | `0x71856c` | No | No |  |
| `IsRoomForPedToLeaveCar` | `CCarEnterExit` | `0x7179d4` | `0x71858c` | No | No |  |
| `IsRoomForPedToLeaveCar` | `CCarEnterExit` | `0x7179d4` | `0x7185ac` | No | No |  |
| `IsRoomForPedToLeaveCar` | `CCarEnterExit` | `0x7179d4` | `0x7185d4` | No | No |  |
| `AreInSameGroup` | `CPedGroups` | `0x329000` | `0x718600` | No | Yes | AreInSameGroup |
| `IsRoomForPedToLeaveCar` | `CCarEnterExit` | `0x7179d4` | `0x718630` | No | No |  |
| `IsRoomForPedToLeaveCar` | `CCarEnterExit` | `0x7179d4` | `0x718650` | No | No |  |
| `IsRoomForPedToLeaveCar` | `CCarEnterExit` | `0x7179d4` | `0x718694` | No | No |  |
| `GetPositionToOpenCarDoor` | `CCarEnterExit` | `0x717e20` | `0x7186b0` | No | No |  |
| `IsRoomForPedToLeaveCar` | `CCarEnterExit` | `0x7179d4` | `0x7186d0` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x946158` | — | — | DATA | No | Yes |
| `0x32a15c` | CCarEnterExit::GetNearestCarDoor | CCarEnterExit | COMPUTED_CALL | Yes | Yes |
| `0x8817a0` | — | — | INDIRECTION | No | Yes |
| `0x8f5990` | — | — | DATA | No | Yes |

## Class Context: `CCarEnterExit`

```mermaid
classDiagram
    class CCarEnterExit {
        undefined ?
        GetNearestCarPassengerDoor()
        IsCarQuickJackPossible()
        RemoveGetInAnims()
        SetPedInCarDirect()
        IsRoomForPedToLeaveCar()
    }
    note "No inheritance relations found"
```

