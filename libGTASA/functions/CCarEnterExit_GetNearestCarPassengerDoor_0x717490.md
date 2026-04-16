# Function: `GetNearestCarPassengerDoor`

> **Qualified Name:** `CCarEnterExit::GetNearestCarPassengerDoor`

| Property | Value |
| -------- | ----- |
| **Address** | `0x717490` |
| **Signature** | `bool GetNearestCarPassengerDoor(CPed * ped, CVehicle * vehicle, CVector * vDoorPos, int * iDoor, bool bRequireSeatNotBeingUsed, bool bRequireDoorNotBeingUsed, bool bRequireDoorNotBlocked)` |
| **Return Type** | `bool` |
| **Namespace** | `CCarEnterExit` |
| **Class** | `CCarEnterExit` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 337 |
| **Body Range** | `0x717490` .. `0x7179d3` |

## Function Metadata

**Comment:**

TaskCarUtils.cpp:58
DWARF DIE: f39b0a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x717490
 * Qualified namespace: CCarEnterExit
 * Class / struct (namespace): CCarEnterExit
 * Signature: bool GetNearestCarPassengerDoor(CPed * ped, CVehicle * vehicle, CVector * vDoorPos, int * iDoor, bool bRequireSeatNotBeingUsed, bool bRequireDoorNotBeingUsed, bool bRequireDoorNotBlocked)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsRoomForPedToLeaveCar @ 0x7179d4 | CCarEnterExit
 * CALLEE: GetPositionToOpenCarDoor @ 0x717e20 | CCarEnterExit
 * TYPE: float | float
 * TYPE: typedef RwReal float | typedef RwReal float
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
 * TYPE: CPed * | CPed
 * TYPE: CVector * | CVector
 * TYPE: CVehicle * | CVehicle
 * TYPE: bool | bool
 * TYPE: int * | int
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: CMatrix * | CMatrix
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCarUtils.cpp:58
   DWARF DIE: f39b0a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

bool CCarEnterExit::GetNearestCarPassengerDoor
               (CPed *ped,CVehicle *vehicle,CVector *vDoorPos,int *iDoor,
               bool bRequireSeatNotBeingUsed,bool bRequireDoorNotBeingUsed,
               bool bRequireDoorNotBlocked)

{
  CSimpleTransform *pCVar1;
  bool bVar2;
  bool bVar3;
  CMatrix *pCVar4;
  RwReal in_s0;
  RwReal extraout_s0;
  RwReal extraout_s0_00;
  RwReal extraout_s0_01;
  RwReal in_s3;
  RwReal in_s4;
  float fVar5;
  RwReal in_s6;
  float fVar6;
  float unaff_s8;
  float fVar7;
  float fVar8;
  RwReal unaff_s12;
  RwReal unaff_s13;
  float fVar9;
  float unaff_s15;
  float fVar10;
  CVector CVar11;
  RwReal local_98;
  RwReal local_94;
  
                    /* Unresolved local var: bool bFreeDoor@[???]
                       Unresolved local var: CVehicleModelInfo * pModelInfo@[???]
                       Unresolved local var: CVector vDoorPositionFrontRight@[???]
                       Unresolved local var: CVector vDoorPositionBackLeft@[???]
                       Unresolved local var: CVector vDoorPositionBackRight@[???]
                       Unresolved local var: CVector2D v2DToFrontRight@[???]
                       Unresolved local var: CVector2D v2DToBackLeft@[???]
                       Unresolved local var: CVector2D v2DToBackRight@[???]
                       Unresolved local var: CVector2D v2DToNearestDoor@[???] */
  if (vehicle->pHandling->AnimGroup - 0xf < 2) {
    if (((!bRequireDoorNotBeingUsed) || ((vehicle->m_nGettingInFlags >> 2 & 1) == 0)) &&
       ((!bRequireDoorNotBlocked ||
        (bVar2 = IsRoomForPedToLeaveCar(vehicle,8,(CVector *)0x0), bVar2)))) {
      CVar11 = GetPositionToOpenCarDoor(vehicle,8);
      (vDoorPos->super_RwV3d).x = CVar11.super_RwV3d.x;
      (vDoorPos->super_RwV3d).y = CVar11.super_RwV3d.y;
      (vDoorPos->super_RwV3d).z = CVar11.super_RwV3d.z;
      *iDoor = 8;
      return true;
    }
    return false;
  }
  if ((vehicle->m_baseVehicleType == 9) ||
     ((*(byte *)((long)&vehicle->pHandling->mFlags + 1) >> 1 & 1) != 0)) {
    if ((bRequireSeatNotBeingUsed) && (vehicle->pPassengers[0] != (CPed *)0x0)) {
      fVar5 = 999.0;
      bVar2 = false;
      fVar9 = fVar5;
      local_98 = in_s4;
      local_94 = in_s3;
    }
    else {
      if (((bRequireDoorNotBeingUsed) && ((vehicle->m_nGettingInFlags >> 1 & 1) != 0)) ||
         ((bRequireDoorNotBlocked &&
          (bVar2 = IsRoomForPedToLeaveCar(vehicle,0xb,(CVector *)0x0), in_s0 = extraout_s0_00,
          !bVar2)))) {
        fVar5 = 999.0;
        bVar2 = false;
        fVar9 = fVar5;
        local_98 = in_s4;
      }
      else {
        CVar11 = GetPositionToOpenCarDoor(vehicle,0xb);
        unaff_s12 = CVar11.super_RwV3d.z;
        unaff_s13 = CVar11.super_RwV3d.y;
        in_s0 = CVar11.super_RwV3d.x;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
        pCVar4 = (ped->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
        pCVar1 = &(ped->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
        if (pCVar4 != (CMatrix *)0x0) {
          pCVar1 = (CSimpleTransform *)&pCVar4->tx;
        }
        local_98 = (pCVar1->m_translate).super_RwV3d.x;
        in_s3 = (pCVar1->m_translate).super_RwV3d.y;
        bVar2 = true;
        fVar5 = in_s0 - local_98;
        fVar9 = unaff_s13 - in_s3;
      }
      local_94 = in_s3;
      if (((!bRequireSeatNotBeingUsed) || (vehicle->pPassengers[0] == (CPed *)0x0)) &&
         ((!bRequireDoorNotBeingUsed || ((vehicle->m_nGettingInFlags >> 3 & 1) == 0)))) {
        if ((!bRequireDoorNotBlocked) ||
           (bVar3 = IsRoomForPedToLeaveCar(vehicle,9,(CVector *)0x0), bVar3)) {
          CVar11 = GetPositionToOpenCarDoor(vehicle,9);
          in_s6 = CVar11.super_RwV3d.z;
          unaff_s8 = CVar11.super_RwV3d.y;
          unaff_s15 = CVar11.super_RwV3d.x;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
          pCVar4 = (ped->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
          pCVar1 = &(ped->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
          if (pCVar4 != (CMatrix *)0x0) {
            pCVar1 = (CSimpleTransform *)&pCVar4->tx;
          }
          local_94 = (pCVar1->m_translate).super_RwV3d.x;
          bVar2 = true;
          fVar10 = unaff_s15 - local_94;
          fVar6 = unaff_s8 - (pCVar1->m_translate).super_RwV3d.y;
        }
        else {
          fVar10 = 999.0;
          fVar6 = fVar10;
          local_94 = extraout_s0_01;
        }
        fVar7 = 999.0;
        fVar8 = fVar7;
        local_98 = local_94;
        goto LAB_0071776c;
      }
    }
  }
  else {
    if ((((!bRequireSeatNotBeingUsed) || (vehicle->pPassengers[0] == (CPed *)0x0)) &&
        ((!bRequireDoorNotBeingUsed || ((vehicle->m_nGettingInFlags >> 2 & 1) == 0)))) &&
       ((!bRequireDoorNotBlocked ||
        (bVar2 = IsRoomForPedToLeaveCar(vehicle,8,(CVector *)0x0), in_s0 = extraout_s0, bVar2)))) {
      CVar11 = GetPositionToOpenCarDoor(vehicle,8);
      local_94 = CVar11.super_RwV3d.z;
      in_s3 = CVar11.super_RwV3d.y;
      in_s0 = CVar11.super_RwV3d.x;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar4 = (ped->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector * GetTranslate(CSimpleTransform * this) */
      pCVar1 = &(ped->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
      if (pCVar4 != (CMatrix *)0x0) {
        pCVar1 = (CSimpleTransform *)&pCVar4->tx;
      }
      fVar9 = 999.0;
      bVar2 = true;
      fVar7 = in_s3 - (pCVar1->m_translate).super_RwV3d.y;
      fVar10 = fVar9;
      fVar6 = fVar9;
      fVar8 = in_s0 - (pCVar1->m_translate).super_RwV3d.x;
      fVar5 = fVar9;
      local_98 = in_s0;
      goto LAB_0071776c;
    }
    fVar5 = 999.0;
    bVar2 = false;
    fVar9 = fVar5;
    local_98 = in_s0;
    local_94 = in_s0;
  }
  fVar7 = 999.0;
  fVar10 = fVar7;
  fVar6 = fVar7;
  fVar8 = fVar7;
LAB_0071776c:
                    /* Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
  if ('\x02' < *(char *)((long)&CModelInfo::ms_modelInfoPtrs
                                [(vehicle->super_CPhysical).super_CEntity.m_nModelIndex][1].
                                m_pColModel + 4)) {
    if ((((-1 < *(char *)((long)&vehicle->pHandling->mFlags + 1)) ||
         ((vehicle->m_baseVehicleType == 0 &&
          (vehicle[1].super_CPhysical.m_aCollisionRecordPtrs[2] != (CEntity *)0x0)))) &&
        ((!bRequireSeatNotBeingUsed || (vehicle->pPassengers[1] == (CPed *)0x0)))) &&
       (((!bRequireDoorNotBeingUsed || ((vehicle->m_nGettingInFlags >> 1 & 1) == 0)) &&
        ((!bRequireDoorNotBlocked ||
         (bVar3 = IsRoomForPedToLeaveCar(vehicle,0xb,(CVector *)0x0), bVar3)))))) {
      CVar11 = GetPositionToOpenCarDoor(vehicle,0xb);
      unaff_s12 = CVar11.super_RwV3d.z;
      unaff_s13 = CVar11.super_RwV3d.y;
      in_s0 = CVar11.super_RwV3d.x;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar4 = (ped->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector * GetTranslate(CSimpleTransform * this) */
      pCVar1 = &(ped->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
      if (pCVar4 != (CMatrix *)0x0) {
        pCVar1 = (CSimpleTransform *)&pCVar4->tx;
      }
      fVar5 = in_s0 - (pCVar1->m_translate).super_RwV3d.x;
      fVar9 = unaff_s13 - (pCVar1->m_translate).super_RwV3d.y;
      bVar2 = true;
    }
    if (((-1 < *(char *)((long)&vehicle->pHandling->mFlags + 1)) ||
        ((vehicle->m_baseVehicleType == 0 &&
         (vehicle[1].super_CPhysical.m_aCollisionRecordPtrs[0] != (CEntity *)0x0)))) &&
       (((!bRequireSeatNotBeingUsed || (vehicle->pPassengers[2] == (CPed *)0x0)) &&
        (((!bRequireDoorNotBeingUsed || ((vehicle->m_nGettingInFlags >> 3 & 1) == 0)) &&
         ((!bRequireDoorNotBlocked ||
          (bVar3 = IsRoomForPedToLeaveCar(vehicle,9,(CVector *)0x0), bVar3)))))))) {
      CVar11 = GetPositionToOpenCarDoor(vehicle,9);
      in_s6 = CVar11.super_RwV3d.z;
      unaff_s8 = CVar11.super_RwV3d.y;
      unaff_s15 = CVar11.super_RwV3d.x;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar4 = (ped->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
      pCVar1 = &(ped->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
      if (pCVar4 != (CMatrix *)0x0) {
        pCVar1 = (CSimpleTransform *)&pCVar4->tx;
      }
      bVar2 = true;
      fVar10 = unaff_s15 - (pCVar1->m_translate).super_RwV3d.x;
      fVar6 = unaff_s8 - (pCVar1->m_translate).super_RwV3d.y;
    }
  }
  (vDoorPos->super_RwV3d).x = local_98;
  (vDoorPos->super_RwV3d).y = in_s3;
                    /* Begin: inline float MagnitudeSqr(CVector2D * this) */
  (vDoorPos->super_RwV3d).z = local_94;
                    /* Begin: inline float MagnitudeSqr(CVector2D * this) */
  *iDoor = 8;
  if (fVar5 * fVar5 + fVar9 * fVar9 < fVar8 * fVar8 + fVar7 * fVar7) {
    *iDoor = 0xb;
    (vDoorPos->super_RwV3d).x = in_s0;
    (vDoorPos->super_RwV3d).y = unaff_s13;
    (vDoorPos->super_RwV3d).z = unaff_s12;
    fVar7 = fVar9;
    fVar8 = fVar5;
  }
                    /* Begin: inline float MagnitudeSqr(CVector2D * this) */
                    /* Begin: inline float MagnitudeSqr(CVector2D * this) */
  if (fVar10 * fVar10 + fVar6 * fVar6 < fVar8 * fVar8 + fVar7 * fVar7) {
    *iDoor = 9;
    (vDoorPos->super_RwV3d).x = unaff_s15;
    (vDoorPos->super_RwV3d).y = unaff_s8;
    (vDoorPos->super_RwV3d).z = in_s6;
  }
  return bVar2;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7174c0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x7174c0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x4a8, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7174d0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 3 | `0x7174d0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0xde, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x7174e0` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4048, 4), (const, 0xf, 4)` | Integer subtraction |
| 5 | `0x7174e0` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 6 | `0x7174e8` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| 7 | `0x7174e8` | **CBRANCH** | `` | `(ram, 0x717534, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 8 | `0x7174ec` | **CBRANCH** | `` | `(ram, 0x7174f8, 1), (unique, 0x10000845, 1)` | Conditional branch based on boolean condition |
| 9 | `0x7174ec` | **BOOL_NEGATE** | `(unique, 0x10000845, 1)` | `(register, 0x4028, 1)` | Boolean NOT (logical negation) |
| 10 | `0x7174f0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 11 | `0x7174f0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x5ea, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x7174f4` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000018c, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 13 | `0x7174f4` | **CBRANCH** | `` | `(ram, 0x717650, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 14 | `0x7174f4` | **INT_RIGHT** | `(unique, 0x1000018b, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 15 | `0x7174f4` | **INT_AND** | `(unique, 0x1000018c, 1)` | `(unique, 0x1000018b, 1), (const, 0x1, 1)` | Bitwise AND |
| 16 | `0x7174f8` | **CBRANCH** | `` | `(ram, 0x717510, 1), (unique, 0x10000847, 1)` | Conditional branch based on boolean condition |
| 17 | `0x7174f8` | **BOOL_NEGATE** | `(unique, 0x10000847, 1)` | `(register, 0x4030, 1)` | Boolean NOT (logical negation) |
| 18 | `0x717508` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x7179d4, 8), (register, 0x4008, 8), (const, 0x8, 4), (const, 0...` | Direct function call |
| 19 | `0x71750c` | **CBRANCH** | `` | `(ram, 0x717650, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 20 | `0x71751c` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x717e20, 8), (register, 0x4008, 8), (const, 0x8, 4)` | Direct function call |
| 21 | `0x71751c` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 22 | `0x71751c` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 23 | `0x71751c` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 24 | `0x717520` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000052b, 8), (register, 0x5000, 4)` | Store value to memory address |
| 25 | `0x717520` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 26 | `0x717520` | **PTRSUB** | `(unique, 0x10000228, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x717520` | **PTRSUB** | `(unique, 0x10000230, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x717520` | **PTRSUB** | `(unique, 0x1000052b, 8)` | `(unique, 0x10000228, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x717520` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10000230, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x717524` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 31 | `0x717524` | **PTRSUB** | `(unique, 0x10000240, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x717524` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000240, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x717528` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4018, 8), (const, 0x8, 4)` | Store value to memory address |
| 34 | `0x717534` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 35 | `0x717534` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x734, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x717538` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x9, 4)` | Integer equality comparison (==) |
| 37 | `0x71753c` | **CBRANCH** | `` | `(ram, 0x7175cc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 38 | `0x717540` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 39 | `0x717540` | **PTRSUB** | `(unique, 0x10000258, 8)` | `(register, 0x4040, 8), (const, 0xcc, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x717540` | **INT_ADD** | `(unique, 0x1000091f, 8)` | `(unique, 0x10000917, 8), (const, 0x1, 8)` | Integer addition |
| 41 | `0x717540` | **CAST** | `(unique, 0x10000917, 8)` | `(unique, 0x10000258, 8)` | Type cast without changing bit representation |
| 42 | `0x717540` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x1000091f, 8)` | Type cast without changing bit representation |
| 43 | `0x717544` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000018f, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 44 | `0x717544` | **CBRANCH** | `` | `(ram, 0x7175cc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 45 | `0x717544` | **INT_RIGHT** | `(unique, 0x1000018e, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 46 | `0x717544` | **INT_AND** | `(unique, 0x1000018f, 1)` | `(unique, 0x1000018e, 1), (const, 0x1, 1)` | Bitwise AND |
| 47 | `0x717548` | **CBRANCH** | `` | `(ram, 0x717554, 1), (unique, 0x10000849, 1)` | Conditional branch based on boolean condition |
| 48 | `0x717548` | **BOOL_NEGATE** | `(unique, 0x10000849, 1)` | `(register, 0x4020, 1)` | Boolean NOT (logical negation) |
| 49 | `0x71754c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 50 | `0x71754c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x5a8, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x717550` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 52 | `0x717550` | **CBRANCH** | `` | `(ram, 0x717714, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 53 | `0x717554` | **CBRANCH** | `` | `(ram, 0x717560, 1), (unique, 0x1000084b, 1)` | Conditional branch based on boolean condition |
| 54 | `0x717554` | **BOOL_NEGATE** | `(unique, 0x1000084b, 1)` | `(register, 0x4028, 1)` | Boolean NOT (logical negation) |
| 55 | `0x717558` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 56 | `0x717558` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x5ea, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x71755c` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000192, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 58 | `0x71755c` | **CBRANCH** | `` | `(ram, 0x717714, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 59 | `0x71755c` | **INT_RIGHT** | `(unique, 0x10000191, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 60 | `0x71755c` | **INT_AND** | `(unique, 0x10000192, 1)` | `(unique, 0x10000191, 1), (const, 0x1, 1)` | Bitwise AND |
| 61 | `0x717560` | **CBRANCH** | `` | `(ram, 0x717578, 1), (unique, 0x1000084d, 1)` | Conditional branch based on boolean condition |
| 62 | `0x717560` | **BOOL_NEGATE** | `(unique, 0x1000084d, 1)` | `(register, 0x4030, 1)` | Boolean NOT (logical negation) |
| 63 | `0x717570` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x7179d4, 8), (register, 0x4008, 8), (const, 0x8, 4), (const, 0...` | Direct function call |
| 64 | `0x717570` | **INDIRECT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x717570` | **INDIRECT** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x717570` | **INDIRECT** | `(register, 0x5000, 4)` | `(const, 0x0, 4), (const, 0x104, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x717574` | **CBRANCH** | `` | `(ram, 0x717714, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 68 | `0x717574` | **COPY** | `(unique, 0x100008df, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 69 | `0x717578` | **MULTIEQUAL** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (register, 0x50c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 70 | `0x717580` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x717e20, 8), (register, 0x4008, 8), (const, 0x8, 4)` | Direct function call |
| 71 | `0x717580` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 72 | `0x717580` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 73 | `0x717580` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 74 | `0x717580` | **INDIRECT** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x717588` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 76 | `0x717588` | **PTRSUB** | `(unique, 0x10000278, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x717588` | **PTRSUB** | `(unique, 0x10000543, 8)` | `(unique, 0x10000278, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x717588` | **PTRSUB** | `(unique, 0x100006f5, 8)` | `(unique, 0x10000543, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x717588` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100006f5, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x71758c` | **PTRSUB** | `(unique, 0x10000288, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x71758c` | **PTRSUB** | `(unique, 0x10000553, 8)` | `(unique, 0x10000288, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x71758c` | **PTRSUB** | `(unique, 0x10000705, 8)` | `(unique, 0x10000553, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x71758c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000705, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x717598` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 85 | `0x71759c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x7175a0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 87 | `0x7175a0` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000087f, 8), (unique, 0x10000887, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 88 | `0x7175a0` | **COPY** | `(unique, 0x1000087f, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 89 | `0x7175a0` | **COPY** | `(unique, 0x10000887, 8)` | `(unique, 0x10000937, 8)` | Direct copy/assignment of a value |
| 90 | `0x7175a0` | **CAST** | `(unique, 0x10000937, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 91 | `0x7175a4` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000715, 8)` | Load value from memory address |
| 92 | `0x7175a4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 93 | `0x7175a4` | **PTRSUB** | `(unique, 0x100002a0, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x7175a4` | **PTRSUB** | `(unique, 0x100002a8, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x7175a4` | **PTRSUB** | `(unique, 0x10000563, 8)` | `(unique, 0x100002a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x7175a4` | **PTRSUB** | `(unique, 0x1000056b, 8)` | `(unique, 0x100002a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x7175a4` | **PTRSUB** | `(unique, 0x10000715, 8)` | `(unique, 0x10000563, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x7175a4` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000056b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x7175a8` | **COPY** | `(register, 0x51c0, 4)` | `(const, 0x4479c000, 4)` | Direct copy/assignment of a value |
| 100 | `0x7175ac` | **COPY** | `(register, 0x40d0, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 101 | `0x7175b4` | **FLOAT_SUB** | `(register, 0x5160, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 102 | `0x7175b8` | **FLOAT_SUB** | `(register, 0x5140, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 103 | `0x7175c8` | **BRANCH** | `` | `(ram, 0x71776c, 1)` | Unconditional jump to target address |
| 104 | `0x7175c8` | **COPY** | `(unique, 0x100008a7, 4)` | `(register, 0x51c0, 4)` | Direct copy/assignment of a value |
| 105 | `0x7175c8` | **COPY** | `(unique, 0x100008b7, 4)` | `(register, 0x51c0, 4)` | Direct copy/assignment of a value |
| 106 | `0x7175c8` | **COPY** | `(unique, 0x100008bf, 4)` | `(register, 0x5160, 4)` | Direct copy/assignment of a value |
| 107 | `0x7175c8` | **COPY** | `(unique, 0x100008d3, 4)` | `(register, 0x51c0, 4)` | Direct copy/assignment of a value |
| 108 | `0x7175c8` | **COPY** | `(unique, 0x100008e7, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 109 | `0x7175cc` | **CBRANCH** | `` | `(ram, 0x7175ec, 1), (register, 0x4020, 1)` | Conditional branch based on boolean condition |
| 110 | `0x7175d0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 111 | `0x7175d0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x5a8, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x7175d4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 113 | `0x7175d4` | **CBRANCH** | `` | `(ram, 0x7175ec, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 114 | `0x7175dc` | **COPY** | `(register, 0x51c0, 4)` | `(const, 0x4479c000, 4)` | Direct copy/assignment of a value |
| 115 | `0x7175e0` | **COPY** | `(unique, 0x100001f2, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 116 | `0x7175e8` | **BRANCH** | `` | `(ram, 0x7176f4, 1)` | Unconditional jump to target address |
| 117 | `0x7175e8` | **COPY** | `(unique, 0x100008db, 4)` | `(register, 0x51c0, 4)` | Direct copy/assignment of a value |
| 118 | `0x7175e8` | **COPY** | `(unique, 0x100008f3, 4)` | `(register, 0x5080, 4)` | Direct copy/assignment of a value |
| 119 | `0x7175e8` | **COPY** | `(unique, 0x100008ff, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 120 | `0x7175ec` | **CBRANCH** | `` | `(ram, 0x7175f8, 1), (register, 0x4028, 1)` | Conditional branch based on boolean condition |
| 121 | `0x7175f0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 122 | `0x7175f0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x5ea, 8)` | Pointer subtraction or struct field offset access |
| 123 | `0x7175f4` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000195, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 124 | `0x7175f4` | **CBRANCH** | `` | `(ram, 0x717658, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 125 | `0x7175f4` | **INT_RIGHT** | `(unique, 0x10000194, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 126 | `0x7175f4` | **INT_AND** | `(unique, 0x10000195, 1)` | `(unique, 0x10000194, 1), (const, 0x1, 1)` | Bitwise AND |
| 127 | `0x7175f8` | **CBRANCH** | `` | `(ram, 0x717610, 1), (register, 0x4030, 1)` | Conditional branch based on boolean condition |
| 128 | `0x717608` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x7179d4, 8), (register, 0x4008, 8), (const, 0xb, 4), (const, 0...` | Direct function call |
| 129 | `0x717608` | **INDIRECT** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x717608` | **INDIRECT** | `(register, 0x5000, 4)` | `(const, 0x0, 4), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x717608` | **INDIRECT** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x717608` | **INDIRECT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x71760c` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 134 | `0x71760c` | **CBRANCH** | `` | `(ram, 0x717658, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 135 | `0x71760c` | **COPY** | `(unique, 0x100008e3, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 136 | `0x717610` | **MULTIEQUAL** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (register, 0x50c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 137 | `0x717618` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x717e20, 8), (register, 0x4008, 8), (const, 0xb, 4)` | Direct function call |
| 138 | `0x717618` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 139 | `0x717618` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 140 | `0x717618` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 141 | `0x717618` | **INDIRECT** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x71761c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 143 | `0x71761c` | **PTRSUB** | `(unique, 0x100002c8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 144 | `0x71761c` | **PTRSUB** | `(unique, 0x1000057b, 8)` | `(unique, 0x100002c8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x71761c` | **PTRSUB** | `(unique, 0x10000725, 8)` | `(unique, 0x1000057b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x71761c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000725, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x717620` | **PTRSUB** | `(unique, 0x100002d8, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 148 | `0x717620` | **PTRSUB** | `(unique, 0x1000058b, 8)` | `(unique, 0x100002d8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x717620` | **PTRSUB** | `(unique, 0x10000735, 8)` | `(unique, 0x1000058b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x717620` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000735, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x71762c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x717630` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 153 | `0x717634` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 154 | `0x717634` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000088f, 8), (unique, 0x10000897, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 155 | `0x717634` | **COPY** | `(unique, 0x1000088f, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 156 | `0x717634` | **COPY** | `(unique, 0x10000897, 8)` | `(unique, 0x10000927, 8)` | Direct copy/assignment of a value |
| 157 | `0x717634` | **CAST** | `(unique, 0x10000927, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 158 | `0x717638` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x10000745, 8)` | Load value from memory address |
| 159 | `0x717638` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 160 | `0x717638` | **PTRSUB** | `(unique, 0x100002f0, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x717638` | **PTRSUB** | `(unique, 0x100002f8, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x717638` | **PTRSUB** | `(unique, 0x1000059b, 8)` | `(unique, 0x100002f0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x717638` | **PTRSUB** | `(unique, 0x100005a3, 8)` | `(unique, 0x100002f8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x717638` | **PTRSUB** | `(unique, 0x10000745, 8)` | `(unique, 0x1000059b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x717638` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100005a3, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x71763c` | **COPY** | `(unique, 0x100001f0, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 167 | `0x717640` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(register, 0x5000, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 168 | `0x717644` | **FLOAT_SUB** | `(register, 0x51c0, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 169 | `0x717658` | **MULTIEQUAL** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x5080, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 170 | `0x717658` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x100008e3, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 171 | `0x717658` | **MULTIEQUAL** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (register, 0x50c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 172 | `0x717658` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 173 | `0x71765c` | **COPY** | `(register, 0x51c0, 4)` | `(const, 0x4479c000, 4)` | Direct copy/assignment of a value |
| 174 | `0x717660` | **COPY** | `(unique, 0x100001ef, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 175 | `0x717668` | **CBRANCH** | `` | `(ram, 0x717674, 1), (unique, 0x100006f3, 1)` | Conditional branch based on boolean condition |
| 176 | `0x717668` | **MULTIEQUAL** | `(unique, 0x10000508, 4)` | `(register, 0x51c0, 4), (register, 0x50a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 177 | `0x717668` | **MULTIEQUAL** | `(unique, 0x1000050c, 4)` | `(unique, 0x1000090b, 4), (register, 0x51c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 178 | `0x717668` | **MULTIEQUAL** | `(unique, 0x10000510, 4)` | `(unique, 0x1000090f, 4), (register, 0x5080, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 179 | `0x717668` | **MULTIEQUAL** | `(unique, 0x10000514, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 180 | `0x717668` | **MULTIEQUAL** | `(unique, 0x10000518, 4)` | `(register, 0x50c0, 4), (register, 0x50c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 181 | `0x717668` | **MULTIEQUAL** | `(unique, 0x1000051c, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 182 | `0x717668` | **MULTIEQUAL** | `(unique, 0x10000520, 4)` | `(register, 0x51a0, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 183 | `0x717668` | **MULTIEQUAL** | `(unique, 0x10000524, 4)` | `(register, 0x5180, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 184 | `0x717668` | **MULTIEQUAL** | `(unique, 0x10000528, 1)` | `(unique, 0x100001ef, 1), (unique, 0x100001f0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 185 | `0x717668` | **BOOL_NEGATE** | `(unique, 0x100006f3, 1)` | `(register, 0x4020, 1)` | Boolean NOT (logical negation) |
| 186 | `0x717668` | **COPY** | `(unique, 0x1000090b, 4)` | `(register, 0x51c0, 4)` | Direct copy/assignment of a value |
| 187 | `0x717668` | **COPY** | `(unique, 0x1000090f, 4)` | `(register, 0x5080, 4)` | Direct copy/assignment of a value |
| 188 | `0x717668` | **COPY** | `(unique, 0x10000913, 4)` | `(unique, 0x1000051c, 4)` | Direct copy/assignment of a value |
| 189 | `0x71766c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 190 | `0x71766c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x5a8, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x717670` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 192 | `0x717670` | **CBRANCH** | `` | `(ram, 0x7176f4, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 193 | `0x717674` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4028, 1)` | Boolean NOT (logical negation) |
| 194 | `0x717674` | **CBRANCH** | `` | `(ram, 0x717680, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 195 | `0x717678` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 196 | `0x717678` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x5ea, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x71767c` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000199, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 198 | `0x71767c` | **CBRANCH** | `` | `(ram, 0x7176f4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 199 | `0x71767c` | **INT_RIGHT** | `(unique, 0x10000198, 1)` | `(unique, 0x4a100, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 200 | `0x71767c` | **INT_AND** | `(unique, 0x10000199, 1)` | `(unique, 0x10000198, 1), (const, 0x1, 1)` | Bitwise AND |
| 201 | `0x717688` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4030, 1)` | Boolean NOT (logical negation) |
| 202 | `0x717688` | **CBRANCH** | `` | `(ram, 0x7176a0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 203 | `0x717698` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x7179d4, 8), (register, 0x4008, 8), (const, 0x9, 4), (const, 0...` | Direct function call |
| 204 | `0x717698` | **INDIRECT** | `(register, 0x5000, 4)` | `(const, 0x0, 4), (const, 0x439, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x717698` | **INDIRECT** | `(register, 0x50c0, 4)` | `(unique, 0x10000518, 4), (const, 0x439, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x717698` | **INDIRECT** | `(register, 0x5060, 4)` | `(unique, 0x1000051c, 4), (const, 0x439, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x71769c` | **CBRANCH** | `` | `(ram, 0x717740, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 208 | `0x7176a0` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(unique, 0x1000051c, 4), (register, 0x5060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 209 | `0x7176a8` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x717e20, 8), (register, 0x4008, 8), (const, 0x9, 4)` | Direct function call |
| 210 | `0x7176a8` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 211 | `0x7176a8` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 212 | `0x7176a8` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 213 | `0x7176a8` | **INDIRECT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0x442, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x7176ac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 215 | `0x7176ac` | **PTRSUB** | `(unique, 0x10000318, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 216 | `0x7176ac` | **PTRSUB** | `(unique, 0x100005b3, 8)` | `(unique, 0x10000318, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 217 | `0x7176ac` | **PTRSUB** | `(unique, 0x10000755, 8)` | `(unique, 0x100005b3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 218 | `0x7176ac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000755, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 219 | `0x7176b0` | **PTRSUB** | `(unique, 0x10000328, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 220 | `0x7176b0` | **PTRSUB** | `(unique, 0x100005c3, 8)` | `(unique, 0x10000328, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 221 | `0x7176b0` | **PTRSUB** | `(unique, 0x10000765, 8)` | `(unique, 0x100005c3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 222 | `0x7176b0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000765, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 223 | `0x7176bc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 224 | `0x7176c0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 225 | `0x7176c4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 226 | `0x7176c4` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000086f, 8), (unique, 0x10000877, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 227 | `0x7176c4` | **COPY** | `(unique, 0x1000086f, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 228 | `0x7176c4` | **COPY** | `(unique, 0x10000877, 8)` | `(unique, 0x1000092f, 8)` | Direct copy/assignment of a value |
| 229 | `0x7176c4` | **CAST** | `(unique, 0x1000092f, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 230 | `0x7176cc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000775, 8)` | Load value from memory address |
| 231 | `0x7176cc` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 232 | `0x7176cc` | **PTRSUB** | `(unique, 0x10000340, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 233 | `0x7176cc` | **PTRSUB** | `(unique, 0x10000348, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 234 | `0x7176cc` | **PTRSUB** | `(unique, 0x100005d3, 8)` | `(unique, 0x10000340, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 235 | `0x7176cc` | **PTRSUB** | `(unique, 0x100005db, 8)` | `(unique, 0x10000348, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 236 | `0x7176cc` | **PTRSUB** | `(unique, 0x10000775, 8)` | `(unique, 0x100005d3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 237 | `0x7176cc` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100005db, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 238 | `0x7176d8` | **COPY** | `(register, 0x40d0, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 239 | `0x7176dc` | **FLOAT_SUB** | `(register, 0x5200, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 240 | `0x7176e0` | **FLOAT_SUB** | `(register, 0x50e0, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 241 | `0x7176f0` | **BRANCH** | `` | `(ram, 0x717764, 1)` | Unconditional jump to target address |
| 242 | `0x7176f0` | **COPY** | `(unique, 0x100008af, 4)` | `(register, 0x50e0, 4)` | Direct copy/assignment of a value |
| 243 | `0x717714` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4), (register, 0x5060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 244 | `0x717714` | **MULTIEQUAL** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (register, 0x50c0, 4), (register, 0x50c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 245 | `0x717714` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4), (unique, 0x100008df, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 246 | `0x717718` | **COPY** | `(register, 0x5140, 4)` | `(const, 0x4479c000, 4)` | Direct copy/assignment of a value |
| 247 | `0x717720` | **COPY** | `(register, 0x40d0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 248 | `0x717730` | **COPY** | `(unique, 0x100008d7, 4)` | `(register, 0x5140, 4)` | Direct copy/assignment of a value |
| 249 | `0x717730` | **COPY** | `(unique, 0x100008ef, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 250 | `0x717730` | **COPY** | `(unique, 0x100008fb, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 251 | `0x717734` | **MULTIEQUAL** | `(register, 0x50a0, 4)` | `(register, 0x5140, 4), (register, 0x51c0, 4), (unique, 0x10000508, 4)...` | SSA phi-node: merge values from multiple control-flow paths |
| 252 | `0x717734` | **COPY** | `(register, 0x5160, 4)` | `(const, 0x4479c000, 4)` | Direct copy/assignment of a value |
| 253 | `0x717734` | **MULTIEQUAL** | `(register, 0x51c0, 4)` | `(unique, 0x100008d7, 4), (unique, 0x100008db, 4), (unique, 0x1000050c...` | SSA phi-node: merge values from multiple control-flow paths |
| 254 | `0x717734` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4), (unique, 0x1000051c, 4)...` | SSA phi-node: merge values from multiple control-flow paths |
| 255 | `0x717734` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4), (unique, 0x10000514, 4)...` | SSA phi-node: merge values from multiple control-flow paths |
| 256 | `0x717734` | **MULTIEQUAL** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (register, 0x50c0, 4), (unique, 0x10000518, 4)...` | SSA phi-node: merge values from multiple control-flow paths |
| 257 | `0x717734` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(unique, 0x100008ef, 4), (unique, 0x100008f3, 4), (unique, 0x10000510...` | SSA phi-node: merge values from multiple control-flow paths |
| 258 | `0x717734` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(unique, 0x100008fb, 4), (unique, 0x100008ff, 4), (unique, 0x10000913...` | SSA phi-node: merge values from multiple control-flow paths |
| 259 | `0x717734` | **MULTIEQUAL** | `(register, 0x51a0, 4)` | `(register, 0x51a0, 4), (register, 0x51a0, 4), (unique, 0x10000520, 4)...` | SSA phi-node: merge values from multiple control-flow paths |
| 260 | `0x717734` | **MULTIEQUAL** | `(register, 0x5180, 4)` | `(register, 0x5180, 4), (register, 0x5180, 4), (unique, 0x10000524, 4)...` | SSA phi-node: merge values from multiple control-flow paths |
| 261 | `0x717734` | **MULTIEQUAL** | `(register, 0x40d0, 1)` | `(register, 0x40d0, 1), (unique, 0x100001f2, 1), (unique, 0x10000528, ...` | SSA phi-node: merge values from multiple control-flow paths |
| 262 | `0x71773c` | **BRANCH** | `` | `(ram, 0x71776c, 1)` | Unconditional jump to target address |
| 263 | `0x71773c` | **COPY** | `(unique, 0x100008ab, 4)` | `(register, 0x5160, 4)` | Direct copy/assignment of a value |
| 264 | `0x71773c` | **COPY** | `(unique, 0x100008bb, 4)` | `(register, 0x5160, 4)` | Direct copy/assignment of a value |
| 265 | `0x71773c` | **COPY** | `(unique, 0x100008c3, 4)` | `(register, 0x5160, 4)` | Direct copy/assignment of a value |
| 266 | `0x717744` | **COPY** | `(register, 0x5140, 4)` | `(const, 0x4479c000, 4)` | Direct copy/assignment of a value |
| 267 | `0x717760` | **COPY** | `(unique, 0x100008b3, 4)` | `(register, 0x5140, 4)` | Direct copy/assignment of a value |
| 268 | `0x717760` | **COPY** | `(unique, 0x100008f7, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 269 | `0x717764` | **MULTIEQUAL** | `(register, 0x5200, 4)` | `(register, 0x5200, 4), (register, 0x5140, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 270 | `0x717764` | **MULTIEQUAL** | `(register, 0x50e0, 4)` | `(unique, 0x100008af, 4), (unique, 0x100008b3, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 271 | `0x717764` | **COPY** | `(register, 0x5160, 4)` | `(const, 0x4479c000, 4)` | Direct copy/assignment of a value |
| 272 | `0x717764` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 273 | `0x717764` | **MULTIEQUAL** | `(register, 0x50c0, 4)` | `(register, 0x5040, 4), (register, 0x50c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 274 | `0x717764` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(register, 0x5000, 4), (unique, 0x100008f7, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 275 | `0x717764` | **MULTIEQUAL** | `(register, 0x51e0, 4)` | `(register, 0x5000, 4), (register, 0x51e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 276 | `0x717764` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5020, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 277 | `0x717764` | **MULTIEQUAL** | `(register, 0x40d0, 1)` | `(register, 0x40d0, 1), (unique, 0x10000528, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 278 | `0x717768` | **COPY** | `(unique, 0x100008c7, 4)` | `(register, 0x5160, 4)` | Direct copy/assignment of a value |
| 279 | `0x717768` | **COPY** | `(unique, 0x100008eb, 4)` | `(stack, 0xffffffffffffff6c, 4)` | Direct copy/assignment of a value |
| 280 | `0x71776c` | **MULTIEQUAL** | `(register, 0x51c0, 4)` | `(register, 0x51c0, 4), (register, 0x51c0, 4), (unique, 0x1000050c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 281 | `0x71776c` | **MULTIEQUAL** | `(register, 0x5140, 4)` | `(register, 0x5140, 4), (register, 0x5160, 4), (register, 0x5160, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 282 | `0x71776c` | **MULTIEQUAL** | `(register, 0x5200, 4)` | `(unique, 0x100008a7, 4), (unique, 0x100008ab, 4), (register, 0x5200, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 283 | `0x71776c` | **MULTIEQUAL** | `(register, 0x50e0, 4)` | `(unique, 0x100008b7, 4), (unique, 0x100008bb, 4), (register, 0x50e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 284 | `0x71776c` | **MULTIEQUAL** | `(register, 0x5160, 4)` | `(unique, 0x100008bf, 4), (unique, 0x100008c3, 4), (unique, 0x100008c7...` | SSA phi-node: merge values from multiple control-flow paths |
| 285 | `0x71776c` | **MULTIEQUAL** | `(register, 0x50a0, 4)` | `(unique, 0x100008d3, 4), (register, 0x50a0, 4), (unique, 0x10000508, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 286 | `0x71776c` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4), (register, 0x5060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 287 | `0x71776c` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4), (unique, 0x10000514, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 288 | `0x71776c` | **MULTIEQUAL** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (register, 0x50c0, 4), (register, 0x50c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 289 | `0x71776c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff68, 4)` | `(unique, 0x100008e7, 4), (stack, 0xffffffffffffff68, 4), (unique, 0x1...` | SSA phi-node: merge values from multiple control-flow paths |
| 290 | `0x71776c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff6c, 4)` | `(register, 0x5040, 4), (stack, 0xffffffffffffff6c, 4), (stack, 0xffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 291 | `0x71776c` | **MULTIEQUAL** | `(register, 0x51a0, 4)` | `(register, 0x51a0, 4), (register, 0x51a0, 4), (unique, 0x10000520, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 292 | `0x71776c` | **MULTIEQUAL** | `(register, 0x5180, 4)` | `(register, 0x5180, 4), (register, 0x5180, 4), (unique, 0x10000524, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 293 | `0x71776c` | **MULTIEQUAL** | `(register, 0x51e0, 4)` | `(register, 0x51e0, 4), (register, 0x51e0, 4), (register, 0x51e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 294 | `0x71776c` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 295 | `0x71776c` | **MULTIEQUAL** | `(register, 0x40d0, 1)` | `(register, 0x40d0, 1), (register, 0x40d0, 1), (register, 0x40d0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 296 | `0x717770` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 297 | `0x717770` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 298 | `0x717770` | **PTRSUB** | `(unique, 0x10000358, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 299 | `0x717770` | **PTRSUB** | `(unique, 0x100005eb, 8)` | `(unique, 0x10000358, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 300 | `0x717770` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100005eb, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 301 | `0x717778` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 302 | `0x717778` | **PTRSUB** | `(unique, 0x10000208, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 303 | `0x717778` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000208, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 304 | `0x71777c` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 305 | `0x71777c` | **PTRADD** | `(unique, 0x100005fb, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 306 | `0x71777c` | **PTRSUB** | `(unique, 0x10000603, 8)` | `(unique, 0x100005fb, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 307 | `0x71777c` | **INT_ADD** | `(unique, 0x10000947, 8)` | `(unique, 0x1000093f, 8), (const, 0x4, 8)` | Integer addition |
| 308 | `0x71777c` | **CAST** | `(unique, 0x1000093f, 8)` | `(unique, 0x10000603, 8)` | Type cast without changing bit representation |
| 309 | `0x71777c` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000947, 8)` | Type cast without changing bit representation |
| 310 | `0x717784` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x2, 1), (unique, 0x4ab00, 1)` | Signed integer less-than (<) |
| 311 | `0x717784` | **CBRANCH** | `` | `(ram, 0x717934, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 312 | `0x717788` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 313 | `0x717788` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x4a8, 8)` | Pointer subtraction or struct field offset access |
| 314 | `0x71778c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 315 | `0x71778c` | **PTRSUB** | `(unique, 0x10000378, 8)` | `(register, 0x4040, 8), (const, 0xcc, 8)` | Pointer subtraction or struct field offset access |
| 316 | `0x71778c` | **INT_ADD** | `(unique, 0x10000957, 8)` | `(unique, 0x1000094f, 8), (const, 0x1, 8)` | Integer addition |
| 317 | `0x71778c` | **CAST** | `(unique, 0x1000094f, 8)` | `(unique, 0x10000378, 8)` | Type cast without changing bit representation |
| 318 | `0x71778c` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000957, 8)` | Type cast without changing bit representation |
| 319 | `0x717790` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xff, 1), (unique, 0x4a100, 1)` | Signed integer less-than (<) |
| 320 | `0x717790` | **CBRANCH** | `` | `(ram, 0x717858, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 321 | `0x717794` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4020, 1)` | Boolean NOT (logical negation) |
| 322 | `0x717794` | **CBRANCH** | `` | `(ram, 0x7177a0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 323 | `0x717798` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 324 | `0x717798` | **PTRSUB** | `(unique, 0x10000388, 8)` | `(register, 0x4008, 8), (const, 0x5a8, 8)` | Pointer subtraction or struct field offset access |
| 325 | `0x717798` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000388, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 326 | `0x71779c` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 327 | `0x71779c` | **CBRANCH** | `` | `(ram, 0x717868, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 328 | `0x7177a0` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4028, 1)` | Boolean NOT (logical negation) |
| 329 | `0x7177a0` | **CBRANCH** | `` | `(ram, 0x7177ac, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 330 | `0x7177a4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 331 | `0x7177a4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x5ea, 8)` | Pointer subtraction or struct field offset access |
| 332 | `0x7177a8` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000019e, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 333 | `0x7177a8` | **CBRANCH** | `` | `(ram, 0x717868, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 334 | `0x7177a8` | **INT_RIGHT** | `(unique, 0x1000019d, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 335 | `0x7177a8` | **INT_AND** | `(unique, 0x1000019e, 1)` | `(unique, 0x1000019d, 1), (const, 0x1, 1)` | Bitwise AND |
| 336 | `0x7177ac` | **CBRANCH** | `` | `(ram, 0x7177fc, 1), (unique, 0x10000529, 1)` | Conditional branch based on boolean condition |
| 337 | `0x7177ac` | **BOOL_NEGATE** | `(unique, 0x10000529, 1)` | `(register, 0x4030, 1)` | Boolean NOT (logical negation) |
| 338 | `0x7177d8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x7179d4, 8), (register, 0x4008, 8), (const, 0xb, 4), (const, 0...` | Direct function call |
| 339 | `0x7177f8` | **CBRANCH** | `` | `(ram, 0x717868, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 340 | `0x717814` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x717e20, 8), (register, 0x4008, 8), (const, 0xb, 4)` | Direct function call |
| 341 | `0x717814` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 342 | `0x717814` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 343 | `0x717814` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 344 | `0x717818` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 345 | `0x717818` | **PTRSUB** | `(unique, 0x100003a0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 346 | `0x717818` | **PTRSUB** | `(unique, 0x1000061b, 8)` | `(unique, 0x100003a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 347 | `0x717818` | **PTRSUB** | `(unique, 0x1000078d, 8)` | `(unique, 0x1000061b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 348 | `0x717818` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000078d, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 349 | `0x71781c` | **PTRSUB** | `(unique, 0x100003b0, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 350 | `0x71781c` | **PTRSUB** | `(unique, 0x1000062b, 8)` | `(unique, 0x100003b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 351 | `0x71781c` | **PTRSUB** | `(unique, 0x1000079d, 8)` | `(unique, 0x1000062b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 352 | `0x71781c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000079d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 353 | `0x717828` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 354 | `0x71782c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 355 | `0x717830` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 356 | `0x717830` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000085f, 8), (unique, 0x10000867, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 357 | `0x717830` | **COPY** | `(unique, 0x1000085f, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 358 | `0x717830` | **COPY** | `(unique, 0x10000867, 8)` | `(unique, 0x1000095f, 8)` | Direct copy/assignment of a value |
| 359 | `0x717830` | **CAST** | `(unique, 0x1000095f, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 360 | `0x717834` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x100007ad, 8)` | Load value from memory address |
| 361 | `0x717834` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 362 | `0x717834` | **PTRSUB** | `(unique, 0x100003c8, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 363 | `0x717834` | **PTRSUB** | `(unique, 0x100003d0, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 364 | `0x717834` | **PTRSUB** | `(unique, 0x1000063b, 8)` | `(unique, 0x100003c8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 365 | `0x717834` | **PTRSUB** | `(unique, 0x10000643, 8)` | `(unique, 0x100003d0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 366 | `0x717834` | **PTRSUB** | `(unique, 0x100007ad, 8)` | `(unique, 0x1000063b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 367 | `0x717834` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000643, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 368 | `0x717844` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(register, 0x5000, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 369 | `0x717848` | **FLOAT_SUB** | `(register, 0x51c0, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 370 | `0x717850` | **COPY** | `(register, 0x40d0, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 371 | `0x717854` | **BRANCH** | `` | `(ram, 0x717868, 1)` | Unconditional jump to target address |
| 372 | `0x717858` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 373 | `0x717858` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x734, 8)` | Pointer subtraction or struct field offset access |
| 374 | `0x71785c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 375 | `0x71785c` | **CBRANCH** | `` | `(ram, 0x717868, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 376 | `0x717860` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 377 | `0x717860` | **PTRADD** | `(unique, 0x100003e8, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x758, 8)` | Pointer arithmetic with element-size scaling |
| 378 | `0x717860` | **PTRSUB** | `(unique, 0x100003f0, 8)` | `(unique, 0x100003e8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 379 | `0x717860` | **PTRSUB** | `(unique, 0x10000653, 8)` | `(unique, 0x100003f0, 8), (const, 0xf0, 8)` | Pointer subtraction or struct field offset access |
| 380 | `0x717860` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000653, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 381 | `0x717864` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 382 | `0x717864` | **CBRANCH** | `` | `(ram, 0x717794, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 383 | `0x717868` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 384 | `0x717868` | **MULTIEQUAL** | `(register, 0x51c0, 4)` | `(register, 0x51c0, 4), (register, 0x51c0, 4), (register, 0x51c0, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 385 | `0x717868` | **MULTIEQUAL** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (register, 0x50a0, 4), (register, 0x50a0, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 386 | `0x717868` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 387 | `0x717868` | **MULTIEQUAL** | `(register, 0x51a0, 4)` | `(register, 0x51a0, 4), (register, 0x51a0, 4), (register, 0x51a0, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 388 | `0x717868` | **MULTIEQUAL** | `(register, 0x5180, 4)` | `(register, 0x5180, 4), (register, 0x5180, 4), (register, 0x5180, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 389 | `0x717868` | **MULTIEQUAL** | `(register, 0x40d0, 1)` | `(register, 0x40d0, 1), (register, 0x40d0, 1), (register, 0x40d0, 1), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 390 | `0x717868` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x4a8, 8)` | Pointer subtraction or struct field offset access |
| 391 | `0x71786c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 392 | `0x71786c` | **PTRSUB** | `(unique, 0x10000408, 8)` | `(register, 0x4040, 8), (const, 0xcc, 8)` | Pointer subtraction or struct field offset access |
| 393 | `0x71786c` | **INT_ADD** | `(unique, 0x1000096f, 8)` | `(unique, 0x10000967, 8), (const, 0x1, 8)` | Integer addition |
| 394 | `0x71786c` | **CAST** | `(unique, 0x10000967, 8)` | `(unique, 0x10000408, 8)` | Type cast without changing bit representation |
| 395 | `0x71786c` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x1000096f, 8)` | Type cast without changing bit representation |
| 396 | `0x717870` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xff, 1), (unique, 0x4a100, 1)` | Signed integer less-than (<) |
| 397 | `0x717870` | **CBRANCH** | `` | `(ram, 0x717924, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 398 | `0x717874` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4020, 1)` | Boolean NOT (logical negation) |
| 399 | `0x717874` | **CBRANCH** | `` | `(ram, 0x717880, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 400 | `0x717878` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 401 | `0x717878` | **PTRSUB** | `(unique, 0x10000418, 8)` | `(register, 0x4008, 8), (const, 0x5a8, 8)` | Pointer subtraction or struct field offset access |
| 402 | `0x717878` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000418, 8), (const, 0x2, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 403 | `0x71787c` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 404 | `0x71787c` | **CBRANCH** | `` | `(ram, 0x717934, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 405 | `0x717880` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4028, 1)` | Boolean NOT (logical negation) |
| 406 | `0x717880` | **CBRANCH** | `` | `(ram, 0x71788c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 407 | `0x717884` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 408 | `0x717884` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x5ea, 8)` | Pointer subtraction or struct field offset access |
| 409 | `0x717888` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100001a4, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 410 | `0x717888` | **CBRANCH** | `` | `(ram, 0x717934, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 411 | `0x717888` | **INT_RIGHT** | `(unique, 0x100001a3, 1)` | `(unique, 0x4a100, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 412 | `0x717888` | **INT_AND** | `(unique, 0x100001a4, 1)` | `(unique, 0x100001a3, 1), (const, 0x1, 1)` | Bitwise AND |
| 413 | `0x717898` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4030, 1)` | Boolean NOT (logical negation) |
| 414 | `0x717898` | **CBRANCH** | `` | `(ram, 0x7178d8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 415 | `0x7178bc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x7179d4, 8), (register, 0x4008, 8), (const, 0x9, 4), (const, 0...` | Direct function call |
| 416 | `0x7178d4` | **CBRANCH** | `` | `(ram, 0x717914, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 417 | `0x7178e0` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x717e20, 8), (register, 0x4008, 8), (const, 0x9, 4)` | Direct function call |
| 418 | `0x7178e0` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 419 | `0x7178e0` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 420 | `0x7178e0` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 421 | `0x7178e4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 422 | `0x7178e4` | **PTRSUB** | `(unique, 0x10000430, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 423 | `0x7178e4` | **PTRSUB** | `(unique, 0x1000066b, 8)` | `(unique, 0x10000430, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 424 | `0x7178e4` | **PTRSUB** | `(unique, 0x100007c5, 8)` | `(unique, 0x1000066b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 425 | `0x7178e4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100007c5, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 426 | `0x7178e8` | **PTRSUB** | `(unique, 0x10000440, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 427 | `0x7178e8` | **PTRSUB** | `(unique, 0x1000067b, 8)` | `(unique, 0x10000440, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 428 | `0x7178e8` | **PTRSUB** | `(unique, 0x100007d5, 8)` | `(unique, 0x1000067b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 429 | `0x7178e8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100007d5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 430 | `0x7178f4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 431 | `0x7178f8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 432 | `0x7178fc` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 433 | `0x7178fc` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000084f, 8), (unique, 0x10000857, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 434 | `0x7178fc` | **COPY** | `(unique, 0x1000084f, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 435 | `0x7178fc` | **COPY** | `(unique, 0x10000857, 8)` | `(unique, 0x10000977, 8)` | Direct copy/assignment of a value |
| 436 | `0x7178fc` | **CAST** | `(unique, 0x10000977, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 437 | `0x717900` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100007e5, 8)` | Load value from memory address |
| 438 | `0x717900` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 439 | `0x717900` | **PTRSUB** | `(unique, 0x10000458, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 440 | `0x717900` | **PTRSUB** | `(unique, 0x10000460, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 441 | `0x717900` | **PTRSUB** | `(unique, 0x1000068b, 8)` | `(unique, 0x10000458, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 442 | `0x717900` | **PTRSUB** | `(unique, 0x10000693, 8)` | `(unique, 0x10000460, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 443 | `0x717900` | **PTRSUB** | `(unique, 0x100007e5, 8)` | `(unique, 0x1000068b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 444 | `0x717900` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000693, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 445 | `0x717908` | **COPY** | `(register, 0x40d0, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 446 | `0x71790c` | **FLOAT_SUB** | `(register, 0x5200, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 447 | `0x717910` | **FLOAT_SUB** | `(register, 0x50e0, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 448 | `0x717924` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 449 | `0x717924` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x734, 8)` | Pointer subtraction or struct field offset access |
| 450 | `0x717928` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 451 | `0x717928` | **CBRANCH** | `` | `(ram, 0x717934, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 452 | `0x71792c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 453 | `0x71792c` | **PTRADD** | `(unique, 0x10000478, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x758, 8)` | Pointer arithmetic with element-size scaling |
| 454 | `0x71792c` | **PTRSUB** | `(unique, 0x10000480, 8)` | `(unique, 0x10000478, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 455 | `0x71792c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000480, 8), (const, 0xf0, 8)` | Pointer subtraction or struct field offset access |
| 456 | `0x717930` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 457 | `0x717930` | **CBRANCH** | `` | `(ram, 0x717874, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 458 | `0x717934` | **MULTIEQUAL** | `(register, 0x51c0, 4)` | `(register, 0x51c0, 4), (register, 0x51c0, 4), (register, 0x51c0, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 459 | `0x717934` | **MULTIEQUAL** | `(register, 0x5200, 4)` | `(register, 0x5200, 4), (register, 0x5200, 4), (register, 0x5200, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 460 | `0x717934` | **MULTIEQUAL** | `(register, 0x50e0, 4)` | `(register, 0x50e0, 4), (register, 0x50e0, 4), (register, 0x50e0, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 461 | `0x717934` | **MULTIEQUAL** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (register, 0x50a0, 4), (register, 0x50a0, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 462 | `0x717934` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 463 | `0x717934` | **MULTIEQUAL** | `(register, 0x51a0, 4)` | `(register, 0x51a0, 4), (register, 0x51a0, 4), (register, 0x51a0, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 464 | `0x717934` | **MULTIEQUAL** | `(register, 0x5180, 4)` | `(register, 0x5180, 4), (register, 0x5180, 4), (register, 0x5180, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 465 | `0x717934` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 466 | `0x717934` | **MULTIEQUAL** | `(register, 0x51e0, 4)` | `(register, 0x51e0, 4), (register, 0x51e0, 4), (register, 0x51e0, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 467 | `0x717934` | **MULTIEQUAL** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (register, 0x50c0, 4), (register, 0x50c0, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 468 | `0x717934` | **MULTIEQUAL** | `(register, 0x40d0, 1)` | `(register, 0x40d0, 1), (register, 0x40d0, 1), (register, 0x40d0, 1), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 469 | `0x71793c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006ab, 8), (stack, 0xffffffffffffff6...` | Store value to memory address |
| 470 | `0x71793c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5060, 4)` | Store value to memory address |
| 471 | `0x71793c` | **PTRSUB** | `(unique, 0x10000490, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 472 | `0x71793c` | **PTRSUB** | `(unique, 0x10000498, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 473 | `0x71793c` | **PTRSUB** | `(unique, 0x100006ab, 8)` | `(unique, 0x10000490, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 474 | `0x71793c` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10000498, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 475 | `0x717944` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x50a0, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 476 | `0x717948` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x51c0, 4), (register, 0x51c0, 4)` | Floating-point multiplication |
| 477 | `0x717948` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 478 | `0x71794c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff6c, 4)` | Store value to memory address |
| 479 | `0x71794c` | **PTRSUB** | `(unique, 0x100004a8, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 480 | `0x71794c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100004a8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 481 | `0x717950` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5160, 4), (register, 0x5160, 4)` | Floating-point multiplication |
| 482 | `0x717954` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5140, 4), (register, 0x5140, 4)` | Floating-point multiplication |
| 483 | `0x717954` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 484 | `0x717958` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5080, 4), (register, 0x5060, 4)` | Floating-point less-than |
| 485 | `0x71795c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4018, 8), (const, 0x8, 4)` | Store value to memory address |
| 486 | `0x717960` | **CBRANCH** | `` | `(ram, 0x71797c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 487 | `0x717960` | **COPY** | `(unique, 0x1000089f, 4)` | `(register, 0x5140, 4)` | Direct copy/assignment of a value |
| 488 | `0x717960` | **COPY** | `(unique, 0x100008cb, 4)` | `(register, 0x5160, 4)` | Direct copy/assignment of a value |
| 489 | `0x717970` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4018, 8), (const, 0xb, 4)` | Store value to memory address |
| 490 | `0x717974` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006c3, 8), (register, 0x5000, 4)` | Store value to memory address |
| 491 | `0x717974` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x51a0, 4)` | Store value to memory address |
| 492 | `0x717974` | **PTRSUB** | `(unique, 0x100004b8, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 493 | `0x717974` | **PTRSUB** | `(unique, 0x100004c0, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 494 | `0x717974` | **PTRSUB** | `(unique, 0x100006c3, 8)` | `(unique, 0x100004b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 495 | `0x717974` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x100004c0, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 496 | `0x717978` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5180, 4)` | Store value to memory address |
| 497 | `0x717978` | **PTRSUB** | `(unique, 0x100004d0, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 498 | `0x717978` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100004d0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 499 | `0x717978` | **COPY** | `(unique, 0x100008a3, 4)` | `(register, 0x51c0, 4)` | Direct copy/assignment of a value |
| 500 | `0x717978` | **COPY** | `(unique, 0x100008cf, 4)` | `(register, 0x50a0, 4)` | Direct copy/assignment of a value |
| 501 | `0x71797c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5200, 4), (register, 0x5200, 4)` | Floating-point multiplication |
| 502 | `0x71797c` | **MULTIEQUAL** | `(register, 0x5140, 4)` | `(unique, 0x1000089f, 4), (unique, 0x100008a3, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 503 | `0x71797c` | **MULTIEQUAL** | `(register, 0x5160, 4)` | `(unique, 0x100008cb, 4), (unique, 0x100008cf, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 504 | `0x717980` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5160, 4), (register, 0x5160, 4)` | Floating-point multiplication |
| 505 | `0x717984` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50e0, 4), (register, 0x50e0, 4)` | Floating-point multiplication |
| 506 | `0x717984` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 507 | `0x717988` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5140, 4), (register, 0x5140, 4)` | Floating-point multiplication |
| 508 | `0x717988` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 509 | `0x71798c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 510 | `0x717990` | **CBRANCH** | `` | `(ram, 0x7179a4, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 511 | `0x717998` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4018, 8), (const, 0x9, 4)` | Store value to memory address |
| 512 | `0x71799c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100006db, 8), (register, 0x51e0, 4)` | Store value to memory address |
| 513 | `0x71799c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5100, 4)` | Store value to memory address |
| 514 | `0x71799c` | **PTRSUB** | `(unique, 0x100004e0, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 515 | `0x71799c` | **PTRSUB** | `(unique, 0x100004e8, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 516 | `0x71799c` | **PTRSUB** | `(unique, 0x100006db, 8)` | `(unique, 0x100004e0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 517 | `0x71799c` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x100004e8, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 518 | `0x7179a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x50c0, 4)` | Store value to memory address |
| 519 | `0x7179a0` | **PTRSUB** | `(unique, 0x100004f8, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 520 | `0x7179a0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100004f8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 521 | `0x7179d0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 522 | `0x7179d0` | **COPY** | `(register, 0x4000, 1)` | `(register, 0x40d0, 1)` | Direct copy/assignment of a value |
| 523 | `0x7179d0` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 524 | `0x7179d0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 525 | `0x7179d0` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 526 | `0x7179d0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_SUB | Integer subtraction |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_LESS | Unsigned integer less-than (<) |
| CBRANCH | Conditional branch based on boolean condition |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| INT_EQUAL | Integer equality comparison (==) |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| CALL | Direct function call |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| STORE | Store value to memory address |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| FLOAT_SUB | Floating-point subtraction |
| BRANCH | Unconditional jump to target address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_SLESS | Signed integer less-than (<) |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESS | Floating-point less-than |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| fVar7 | (unique, 0x1000089f, 4) | ? | — | 4731 | 6166 | 1435 |
| fVar7 | (unique, 0x100008a3, 4) | ? | — | 4731 | 6167 | 1436 |
| fVar7 | (register, 0x5140, 4) | ? | — | 832 | 4731 | 3899 |
| fVar7 | (register, 0x5140, 4) | ? | — | 787 | 6166 | 5379 |
| fVar7 | (register, 0x5140, 4) | ? | — | 332 | 4732 | 4400 |
| fVar7 | (register, 0x5160, 4) | ? | — | 4732 | 6175 | 1443 |
| fVar7 | (register, 0x5160, 4) | ? | — | 4732 | 6176 | 1444 |
| unaff_s8 | (register, 0x5020, 4) | ? | — | 720 | 4919 | 4199 |
| unaff_s8 | (register, 0x5020, 4) | ? | — | 1155 | 5880 | 4725 |
| unaff_s8 | (register, 0x5100, 4) | ? | — | 854 | 4919 | 4065 |
| unaff_s8 | (register, 0x5100, 4) | ? | — | 4919 | 5881 | 962 |
| unaff_s8 | (register, 0x5100, 4) | ? | — | 5880 | 5881 | 1 |
| unaff_s8 | (register, 0x5100, 4) | ? | — | 5880 | 5881 | 1 |
| fVar6 | (unique, 0x100008af, 4) | ? | — | 4753 | 6170 | 1417 |
| fVar6 | (unique, 0x100008b3, 4) | ? | — | 4753 | 6171 | 1418 |
| fVar6 | (unique, 0x100008b7, 4) | ? | — | 4754 | 6172 | 1418 |
| fVar6 | (unique, 0x100008bb, 4) | ? | — | 4754 | 6173 | 1419 |
| fVar6 | (register, 0x50e0, 4) | ? | — | 830 | 4755 | 3925 |
| fVar6 | (register, 0x50e0, 4) | ? | — | 4754 | 4755 | 1 |
| fVar6 | (register, 0x50e0, 4) | ? | — | 4753 | 4754 | 1 |
| fVar6 | (register, 0x50e0, 4) | ? | — | 720 | 4755 | 4035 |
| in_s6 | (unique, 0x10000518, 4) | ? | — | 5000 | 6032 | 1032 |
| in_s6 | (register, 0x5040, 4) | ? | — | 1279 | 4927 | 3648 |
| in_s6 | (register, 0x5040, 4) | ? | — | 1271 | 5003 | 3732 |
| in_s6 | (register, 0x50c0, 4) | ? | — | 5056 | 6032 | 976 |
| in_s6 | (register, 0x50c0, 4) | ? | — | 5056 | 5067 | 11 |
| in_s6 | (register, 0x50c0, 4) | ? | — | 5062 | 6032 | 970 |
| in_s6 | (register, 0x50c0, 4) | ? | — | 856 | 4927 | 4071 |
| in_s6 | (register, 0x50c0, 4) | ? | — | 4927 | 4981 | 54 |
| in_s6 | (register, 0x50c0, 4) | ? | — | 4981 | 4995 | 14 |
| in_s6 | (register, 0x50c0, 4) | ? | — | 4981 | 5000 | 19 |
| in_s6 | (register, 0x50c0, 4) | ? | — | 4981 | 5003 | 22 |
| in_s6 | (register, 0x50c0, 4) | ? | — | 4995 | 5020 | 25 |
| in_s6 | (register, 0x50c0, 4) | ? | — | 5000 | 5031 | 31 |
| in_s6 | (register, 0x50c0, 4) | ? | — | 5000 | 5072 | 72 |
| in_s6 | (register, 0x50c0, 4) | ? | — | 5003 | 5022 | 19 |
| in_s6 | (register, 0x50c0, 4) | ? | — | 5020 | 5040 | 20 |
| in_s6 | (register, 0x50c0, 4) | ? | — | 5062 | 5072 | 10 |
| fVar9 | (unique, 0x1000050c, 4) | ? | — | 4726 | 6029 | 1303 |
| fVar9 | (unique, 0x100008d7, 4) | ? | — | 4804 | 6180 | 1376 |
| fVar9 | (unique, 0x100008db, 4) | ? | — | 4804 | 6181 | 1377 |
| fVar9 | (unique, 0x1000090b, 4) | ? | — | 6029 | 6193 | 164 |
| fVar9 | (register, 0x51c0, 4) | ? | — | 778 | 6167 | 5389 |
| fVar9 | (register, 0x51c0, 4) | ? | — | 4726 | 4728 | 2 |
| fVar9 | (register, 0x51c0, 4) | ? | — | 319 | 6179 | 5860 |
| fVar9 | (register, 0x51c0, 4) | ? | — | 4726 | 4804 | 78 |
| fVar9 | (register, 0x51c0, 4) | ? | — | 4727 | 4728 | 1 |
| fVar9 | (register, 0x51c0, 4) | ? | — | 562 | 4728 | 4166 |
| fVar9 | (register, 0x51c0, 4) | ? | — | 1039 | 6029 | 4990 |
| unaff_s13 | (unique, 0x10000520, 4) | ? | — | 5863 | 6034 | 171 |
| unaff_s13 | (register, 0x5020, 4) | ? | — | 562 | 4960 | 4398 |
| unaff_s13 | (register, 0x5020, 4) | ? | — | 1039 | 6034 | 4995 |
| unaff_s13 | (register, 0x51a0, 4) | ? | — | 817 | 4904 | 4087 |
| unaff_s13 | (register, 0x51a0, 4) | ? | — | 4904 | 5863 | 959 |
| unaff_s13 | (register, 0x51a0, 4) | ? | — | 4904 | 4960 | 56 |
| unaff_s13 | (register, 0x51a0, 4) | ? | — | 5863 | 6034 | 171 |
| unaff_s13 | (register, 0x51a0, 4) | ? | — | 5863 | 5864 | 1 |
| unaff_s12 | (unique, 0x10000524, 4) | ? | — | 5869 | 6035 | 166 |
| unaff_s12 | (register, 0x5040, 4) | ? | — | 1275 | 4963 | 3688 |
| unaff_s12 | (register, 0x5040, 4) | ? | — | 1267 | 6035 | 4768 |
| unaff_s12 | (register, 0x5180, 4) | ? | — | 819 | 4908 | 4089 |
| unaff_s12 | (register, 0x5180, 4) | ? | — | 4908 | 5869 | 961 |
| unaff_s12 | (register, 0x5180, 4) | ? | — | 4908 | 4963 | 55 |
| unaff_s12 | (register, 0x5180, 4) | ? | — | 5869 | 6035 | 166 |
| unaff_s12 | (register, 0x5180, 4) | ? | — | 5869 | 5870 | 1 |
| fVar8 | (unique, 0x100008bf, 4) | ? | — | 4768 | 6174 | 1406 |
| fVar8 | (unique, 0x100008c3, 4) | ? | — | 4768 | 6175 | 1407 |
| fVar8 | (unique, 0x100008c7, 4) | ? | — | 4768 | 6176 | 1408 |
| fVar8 | (unique, 0x100008cb, 4) | ? | — | 4769 | 6177 | 1408 |
| fVar8 | (unique, 0x100008cf, 4) | ? | — | 4769 | 6178 | 1409 |
| fVar8 | (register, 0x5160, 4) | ? | — | 825 | 4769 | 3944 |
| fVar8 | (register, 0x5160, 4) | ? | — | 782 | 6177 | 5395 |
| CVar11 | (VARIABLE, 0x0, 12) | ? | — | 113 | 1262 | 1149 |
| CVar11 | (VARIABLE, 0x0, 12) | ? | — | 984 | 1270 | 286 |
| CVar11 | (VARIABLE, 0x0, 12) | ? | — | 1090 | 1274 | 184 |
| CVar11 | (VARIABLE, 0x0, 12) | ? | — | 269 | 1266 | 997 |
| CVar11 | (VARIABLE, 0x0, 12) | ? | — | 499 | 1278 | 779 |
| CVar11 | (VARIABLE, 0x0, 12) | ? | — | 662 | 1282 | 620 |
| fVar10 | (unique, 0x100008a7, 4) | ? | — | 4739 | 6168 | 1429 |
| fVar10 | (unique, 0x100008ab, 4) | ? | — | 4739 | 6169 | 1430 |
| fVar10 | (register, 0x5140, 4) | ? | — | 1179 | 6171 | 4992 |
| fVar10 | (register, 0x5200, 4) | ? | — | 820 | 4740 | 3920 |
| fVar10 | (register, 0x5200, 4) | ? | — | 4739 | 4740 | 1 |
| fVar10 | (register, 0x5200, 4) | ? | — | 4738 | 4739 | 1 |
| fVar10 | (register, 0x5200, 4) | ? | — | 1150 | 4738 | 3588 |
| fVar10 | (register, 0x5200, 4) | ? | — | 715 | 4740 | 4025 |
| unaff_s15 | (register, 0x5000, 4) | ? | — | 715 | 4923 | 4208 |
| unaff_s15 | (register, 0x5000, 4) | ? | — | 1150 | 5877 | 4727 |
| unaff_s15 | (register, 0x51e0, 4) | ? | — | 852 | 4923 | 4071 |
| unaff_s15 | (register, 0x51e0, 4) | ? | — | 4923 | 5878 | 955 |
| unaff_s15 | (register, 0x51e0, 4) | ? | — | 5877 | 5878 | 1 |
| unaff_s15 | (register, 0x51e0, 4) | ? | — | 5877 | 5878 | 1 |
| ped | (register, 0x4000, 8) | ? | — | 5946 | 6003 | 57 |
| vDoorPos | (register, 0x4010, 8) | ? | — | 5936 | 6026 | 90 |
| vehicle | (register, 0x4008, 8) | ? | — | 103 | 6010 | 5907 |
| bRequireSeatNotBeingUsed | (register, 0x4020, 1) | ? | — | 385 | 6150 | 5765 |
| iDoor | (register, 0x4018, 8) | ? | — | 121 | 850 | 729 |
| bRequireDoorNotBlocked | (register, 0x4030, 1) | ? | — | 616 | 6154 | 5538 |
| bRequireDoorNotBeingUsed | (register, 0x4028, 1) | ? | — | 394 | 6152 | 5758 |
| bVar3 | (register, 0x4000, 1) | ? | — | 1081 | 1086 | 5 |
| bVar3 | (register, 0x4000, 1) | ? | — | 436 | 483 | 47 |
| bVar3 | (register, 0x4000, 1) | ? | — | 638 | 658 | 20 |
| bVar2 | (unique, 0x100001ef, 1) | ? | — | 5885 | 6036 | 151 |
| bVar2 | (unique, 0x100001f0, 1) | ? | — | 5886 | 6036 | 150 |
| bVar2 | (unique, 0x100001f2, 1) | ? | — | 5888 | 5928 | 40 |
| bVar2 | (unique, 0x10000528, 1) | ? | — | 5928 | 6036 | 108 |
| bVar2 | (register, 0x4000, 1) | ? | — | 103 | 108 | 5 |
| bVar2 | (register, 0x4000, 1) | ? | — | 975 | 978 | 3 |
| bVar2 | (register, 0x4000, 1) | ? | — | 260 | 265 | 5 |
| bVar2 | (register, 0x40d0, 1) | ? | — | 1998 | 5917 | 3919 |
| bVar2 | (register, 0x40d0, 1) | ? | — | 5917 | 5925 | 8 |
| bVar2 | (register, 0x40d0, 1) | ? | — | 5917 | 5921 | 4 |
| bVar2 | (register, 0x40d0, 1) | ? | — | 5917 | 5918 | 1 |
| bVar2 | (register, 0x40d0, 1) | ? | — | 5920 | 5921 | 1 |
| bVar2 | (register, 0x40d0, 1) | ? | — | 5922 | 5925 | 3 |
| bVar2 | (register, 0x40d0, 1) | ? | — | 5925 | 5928 | 3 |
| bVar2 | (register, 0x40d0, 1) | ? | — | 5925 | 5931 | 6 |
| bVar2 | (register, 0x40d0, 1) | ? | — | 5926 | 5928 | 2 |
| bVar2 | (register, 0x40d0, 1) | ? | — | 5929 | 5931 | 2 |
| local_98 | (unique, 0x10000510, 4) | ? | — | 5257 | 6030 | 773 |
| local_98 | (unique, 0x100008e7, 4) | ? | — | 5248 | 6184 | 936 |
| local_98 | (unique, 0x100008eb, 4) | ? | — | 5248 | 6185 | 937 |
| local_98 | (unique, 0x100008ef, 4) | ? | — | 5257 | 6186 | 929 |
| local_98 | (unique, 0x100008f3, 4) | ? | — | 5257 | 6187 | 930 |
| local_98 | (unique, 0x1000090f, 4) | ? | — | 6030 | 6194 | 164 |
| local_98 | (register, 0x5080, 4) | ? | — | 1022 | 6030 | 5008 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 5248 | 5257 | 9 |
| local_98 | (stack, 0xffffffffffffff68, 4) | ? | — | 764 | 5248 | 4484 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 1637 | 5962 | 4325 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 1633 | 5972 | 4339 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 1635 | 5952 | 4317 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 1631 | 5989 | 4358 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 1628 | 6007 | 4379 |
| pCVar1 | (unique, 0x1000084f, 8) | ? | — | 1628 | 6156 | 4528 |
| pCVar1 | (unique, 0x10000857, 8) | ? | — | 1628 | 6157 | 4529 |
| pCVar1 | (unique, 0x1000085f, 8) | ? | — | 1631 | 6158 | 4527 |
| pCVar1 | (unique, 0x10000867, 8) | ? | — | 1631 | 6159 | 4528 |
| pCVar1 | (unique, 0x1000086f, 8) | ? | — | 1633 | 6160 | 4527 |
| pCVar1 | (unique, 0x10000877, 8) | ? | — | 1633 | 6161 | 4528 |
| pCVar1 | (unique, 0x1000087f, 8) | ? | — | 1635 | 6162 | 4527 |
| pCVar1 | (unique, 0x10000887, 8) | ? | — | 1635 | 6163 | 4528 |
| pCVar1 | (unique, 0x1000088f, 8) | ? | — | 1637 | 6164 | 4527 |
| pCVar1 | (unique, 0x10000897, 8) | ? | — | 1637 | 6165 | 4528 |
| local_94 | (unique, 0x100008f7, 4) | ? | — | 5278 | 6188 | 910 |
| local_94 | (unique, 0x100008fb, 4) | ? | — | 5288 | 6189 | 901 |
| local_94 | (unique, 0x100008ff, 4) | ? | — | 5288 | 6190 | 902 |
| local_94 | (unique, 0x10000913, 4) | ? | — | 5288 | 6195 | 907 |
| local_94 | (register, 0x5000, 4) | ? | — | 1129 | 5278 | 4149 |
| local_94 | (register, 0x5040, 4) | ? | — | 1263 | 5279 | 4016 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 5279 | 5288 | 9 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 5278 | 6185 | 907 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | ? | — | 781 | 5279 | 4498 |
| extraout_s0_00 | (register, 0x5000, 4) | ? | — | 5065 | 6183 | 1118 |
| extraout_s0 | (register, 0x5000, 4) | ? | — | 5041 | 6182 | 1141 |
| in_s0 | (unique, 0x10000514, 4) | ? | — | 4977 | 6031 | 1054 |
| in_s0 | (unique, 0x100008df, 4) | ? | — | 5035 | 6182 | 1147 |
| in_s0 | (unique, 0x100008e3, 4) | ? | — | 5059 | 6183 | 1124 |
| in_s0 | (register, 0x5000, 4) | ? | — | 5059 | 6031 | 972 |
| in_s0 | (register, 0x5000, 4) | ? | — | 815 | 4900 | 4085 |
| in_s0 | (register, 0x5000, 4) | ? | — | 4900 | 4977 | 77 |
| in_s0 | (register, 0x5000, 4) | ? | — | 4900 | 4958 | 58 |
| in_s0 | (register, 0x5000, 4) | ? | — | 557 | 4958 | 4401 |
| in_s0 | (register, 0x5000, 4) | ? | — | 327 | 6184 | 5857 |
| in_s0 | (register, 0x5000, 4) | ? | — | 4977 | 4997 | 20 |
| in_s0 | (register, 0x5000, 4) | ? | — | 4997 | 6189 | 1192 |
| in_s0 | (register, 0x5000, 4) | ? | — | 4997 | 5059 | 62 |
| in_s0 | (register, 0x5000, 4) | ? | — | 1034 | 6031 | 4997 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 986 | 5960 | 4974 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 1092 | 5970 | 4878 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 273 | 5950 | 5677 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 501 | 5987 | 5486 |
| pCVar4 | (register, 0x4040, 8) | ? | — | 664 | 6005 | 5341 |
| fVar5 | (unique, 0x10000508, 4) | ? | — | 4777 | 6028 | 1251 |
| fVar5 | (unique, 0x100008d3, 4) | ? | — | 4777 | 6179 | 1402 |
| fVar5 | (register, 0x50a0, 4) | ? | — | 773 | 6178 | 5405 |
| fVar5 | (register, 0x50a0, 4) | ? | — | 4771 | 4777 | 6 |
| fVar5 | (register, 0x50a0, 4) | ? | — | 4771 | 4773 | 2 |
| fVar5 | (register, 0x50a0, 4) | ? | — | 557 | 4773 | 4216 |
| fVar5 | (register, 0x50a0, 4) | ? | — | 4777 | 4779 | 2 |
| fVar5 | (register, 0x50a0, 4) | ? | — | 1034 | 6028 | 4994 |
| fVar5 | (register, 0x5140, 4) | ? | — | 877 | 6180 | 5303 |
| fVar5 | (register, 0x51c0, 4) | ? | — | 915 | 6181 | 5266 |
| fVar5 | (register, 0x51c0, 4) | ? | — | 1211 | 6193 | 4982 |
| in_s4 | (register, 0x5080, 4) | ? | — | 3125 | 6194 | 3069 |
| in_s4 | (register, 0x5080, 4) | ? | — | 3101 | 3125 | 24 |
| in_s4 | (register, 0x5080, 4) | ? | — | 3101 | 6187 | 3086 |
| in_s3 | (unique, 0x1000051c, 4) | ? | — | 4990 | 6195 | 1205 |
| in_s3 | (register, 0x5020, 4) | ? | — | 332 | 4973 | 4641 |
| in_s3 | (register, 0x5060, 4) | ? | — | 5070 | 6033 | 963 |
| in_s3 | (register, 0x5060, 4) | ? | — | 766 | 4973 | 4207 |
| in_s3 | (register, 0x5060, 4) | ? | — | 4973 | 4990 | 17 |
| in_s3 | (register, 0x5060, 4) | ? | — | 4973 | 4993 | 20 |
| in_s3 | (register, 0x5060, 4) | ? | — | 4990 | 5017 | 27 |
| in_s3 | (register, 0x5060, 4) | ? | — | 4990 | 6190 | 1200 |
| in_s3 | (register, 0x5060, 4) | ? | — | 4993 | 5009 | 16 |
| in_s3 | (register, 0x5060, 4) | ? | — | 4993 | 5048 | 55 |
| in_s3 | (register, 0x5060, 4) | ? | — | 5009 | 5038 | 29 |
| in_s3 | (register, 0x5060, 4) | ? | — | 5017 | 5037 | 20 |
| in_s3 | (register, 0x5060, 4) | ? | — | 5070 | 5074 | 4 |
| in_s3 | (register, 0x5060, 4) | ? | — | 1028 | 6033 | 5005 |
| extraout_s0_01 | (register, 0x5000, 4) | ? | — | 4853 | 6188 | 1335 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| ped | CPed * | 1 |
| vDoorPos | CVector * | 1 |
| vehicle | CVehicle * | 1 |
| bRequireSeatNotBeingUsed | bool | 1 |
| iDoor | int * | 1 |
| bRequireDoorNotBlocked | bool | 1 |
| bRequireDoorNotBeingUsed | bool | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar3 | bool | (register, 0x4000, 1) |
| bVar3 | bool | (register, 0x4000, 1) |
| bVar3 | bool | (register, 0x4000, 1) |
| bVar2 | bool | (register, 0x4000, 1) |
| bVar2 | bool | (register, 0x4000, 1) |
| bVar2 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar7 | (register, 0x5140, 4) | 0x71797c | FLOAT_MULT@0x717988, FLOAT_MULT@0x717988 |
| fVar7 | (register, 0x5140, 4) | 0x71776c | FLOAT_MULT@0x717954, FLOAT_MULT@0x717954, COPY@0x717960 |
| unaff_s8 | (register, 0x5100, 4) | 0x717934 | STORE@0x71799c |
| unaff_s8 | (register, 0x5100, 4) | 0x71776c | MULTIEQUAL@0x717934, MULTIEQUAL@0x717934, MULTIEQUAL@0x717934, MULTIEQUAL@0x717934, MUL... |
| unaff_s8 | (register, 0x5100, 4) | 0x717764 | MULTIEQUAL@0x71776c |
| fVar6 | (register, 0x50e0, 4) | 0x717934 | FLOAT_MULT@0x717984, FLOAT_MULT@0x717984 |
| fVar6 | (register, 0x50e0, 4) | 0x71776c | MULTIEQUAL@0x717934, MULTIEQUAL@0x717934, MULTIEQUAL@0x717934, MULTIEQUAL@0x717934, MUL... |
| fVar6 | (register, 0x50e0, 4) | 0x717764 | MULTIEQUAL@0x71776c |
| in_s6 | (unique, 0x10000518, 4) | 0x717668 | INDIRECT@0x717698, MULTIEQUAL@0x717734, MULTIEQUAL@0x717734 |
| in_s6 | (register, 0x50c0, 4) | 0x717610 | INDIRECT@0x717618 |
| in_s6 | (register, 0x50c0, 4) | 0x717658 | MULTIEQUAL@0x717668 |
| in_s6 | (register, 0x50c0, 4) | 0x717934 | STORE@0x7179a0 |
| in_s6 | (register, 0x50c0, 4) | 0x71776c | MULTIEQUAL@0x717934, MULTIEQUAL@0x717934, MULTIEQUAL@0x717934, MULTIEQUAL@0x717934, MUL... |
| in_s6 | (register, 0x50c0, 4) | 0x717734 | MULTIEQUAL@0x71776c |
| in_s6 | (register, 0x50c0, 4) | 0x717764 | MULTIEQUAL@0x71776c |
| in_s6 | (register, 0x50c0, 4) | 0x717578 | INDIRECT@0x717580 |
| in_s6 | (register, 0x50c0, 4) | 0x717714 | MULTIEQUAL@0x717734 |
| fVar9 | (unique, 0x1000050c, 4) | 0x717668 | MULTIEQUAL@0x717734, MULTIEQUAL@0x717734, MULTIEQUAL@0x71776c |
| fVar9 | (register, 0x51c0, 4) | 0x717934 | FLOAT_MULT@0x717948, FLOAT_MULT@0x717948, COPY@0x717978 |
| fVar9 | (register, 0x51c0, 4) | 0x71776c | MULTIEQUAL@0x717868, MULTIEQUAL@0x717868, MULTIEQUAL@0x717868, MULTIEQUAL@0x717868, MUL... |
| fVar9 | (register, 0x51c0, 4) | 0x717734 | MULTIEQUAL@0x71776c |
| fVar9 | (register, 0x51c0, 4) | 0x717868 | MULTIEQUAL@0x717934, MULTIEQUAL@0x717934, MULTIEQUAL@0x717934, MULTIEQUAL@0x717934, MUL... |
| unaff_s13 | (unique, 0x10000520, 4) | 0x717668 | MULTIEQUAL@0x717734, MULTIEQUAL@0x717734, MULTIEQUAL@0x71776c |
| unaff_s13 | (register, 0x51a0, 4) | 0x717934 | STORE@0x717974 |
| unaff_s13 | (register, 0x51a0, 4) | 0x71776c | MULTIEQUAL@0x717868, MULTIEQUAL@0x717868, MULTIEQUAL@0x717868, MULTIEQUAL@0x717868, MUL... |
| unaff_s13 | (register, 0x51a0, 4) | 0x717868 | MULTIEQUAL@0x717934, MULTIEQUAL@0x717934, MULTIEQUAL@0x717934, MULTIEQUAL@0x717934, MUL... |
| unaff_s13 | (register, 0x51a0, 4) | 0x717734 | MULTIEQUAL@0x71776c |
| unaff_s12 | (unique, 0x10000524, 4) | 0x717668 | MULTIEQUAL@0x717734, MULTIEQUAL@0x717734, MULTIEQUAL@0x71776c |
| unaff_s12 | (register, 0x5180, 4) | 0x717934 | STORE@0x717978 |
| unaff_s12 | (register, 0x5180, 4) | 0x71776c | MULTIEQUAL@0x717868, MULTIEQUAL@0x717868, MULTIEQUAL@0x717868, MULTIEQUAL@0x717868, MUL... |
| unaff_s12 | (register, 0x5180, 4) | 0x717868 | MULTIEQUAL@0x717934, MULTIEQUAL@0x717934, MULTIEQUAL@0x717934, MULTIEQUAL@0x717934, MUL... |
| unaff_s12 | (register, 0x5180, 4) | 0x717734 | MULTIEQUAL@0x71776c |
| fVar8 | (register, 0x5160, 4) | 0x71797c | FLOAT_MULT@0x717980, FLOAT_MULT@0x717980 |
| fVar8 | (register, 0x5160, 4) | 0x71776c | FLOAT_MULT@0x717950, FLOAT_MULT@0x717950, COPY@0x717960 |
| fVar10 | (register, 0x5200, 4) | 0x717934 | FLOAT_MULT@0x71797c, FLOAT_MULT@0x71797c |
| fVar10 | (register, 0x5200, 4) | 0x71776c | MULTIEQUAL@0x717934, MULTIEQUAL@0x717934, MULTIEQUAL@0x717934, MULTIEQUAL@0x717934, MUL... |
| fVar10 | (register, 0x5200, 4) | 0x717764 | MULTIEQUAL@0x71776c |
| unaff_s15 | (register, 0x51e0, 4) | 0x717934 | STORE@0x71799c |
| unaff_s15 | (register, 0x51e0, 4) | 0x71776c | MULTIEQUAL@0x717934, MULTIEQUAL@0x717934, MULTIEQUAL@0x717934, MULTIEQUAL@0x717934, MUL... |
| unaff_s15 | (register, 0x51e0, 4) | 0x717764 | MULTIEQUAL@0x71776c |
| bVar2 | (unique, 0x10000528, 1) | 0x717668 | MULTIEQUAL@0x717764, MULTIEQUAL@0x717734, MULTIEQUAL@0x717734 |
| bVar2 | (register, 0x40d0, 1) | 0x717934 | COPY@0x7179d0 |
| bVar2 | (register, 0x40d0, 1) | 0x71776c | MULTIEQUAL@0x717868, MULTIEQUAL@0x717868, MULTIEQUAL@0x717868, MULTIEQUAL@0x717868, MUL... |
| bVar2 | (register, 0x40d0, 1) | 0x717868 | MULTIEQUAL@0x717934, MULTIEQUAL@0x717934, MULTIEQUAL@0x717934, MULTIEQUAL@0x717934, MUL... |
| bVar2 | (register, 0x40d0, 1) | 0x717734 | MULTIEQUAL@0x71776c |
| bVar2 | (register, 0x40d0, 1) | 0x717764 | MULTIEQUAL@0x71776c |
| local_98 | (unique, 0x10000510, 4) | 0x717668 | MULTIEQUAL@0x717734, MULTIEQUAL@0x717734 |
| local_98 | (stack, 0xffffffffffffff68, 4) | 0x717734 | MULTIEQUAL@0x71776c |
| local_98 | (stack, 0xffffffffffffff68, 4) | 0x71776c | STORE@0x71793c |
| pCVar1 | (unique, 0x3b500, 8) | 0x717634 | PTRSUB@0x717638, PTRSUB@0x717638 |
| pCVar1 | (unique, 0x3b500, 8) | 0x7176c4 | PTRSUB@0x7176cc, PTRSUB@0x7176cc |
| pCVar1 | (unique, 0x3b500, 8) | 0x7175a0 | PTRSUB@0x7175a4, PTRSUB@0x7175a4 |
| pCVar1 | (unique, 0x3b500, 8) | 0x717830 | PTRSUB@0x717834, PTRSUB@0x717834 |
| pCVar1 | (unique, 0x3b500, 8) | 0x7178fc | PTRSUB@0x717900, PTRSUB@0x717900 |
| local_94 | (stack, 0xffffffffffffff6c, 4) | 0x717734 | MULTIEQUAL@0x71776c |
| local_94 | (stack, 0xffffffffffffff6c, 4) | 0x717764 | COPY@0x717768, MULTIEQUAL@0x71776c |
| local_94 | (stack, 0xffffffffffffff6c, 4) | 0x71776c | STORE@0x71794c |
| in_s0 | (unique, 0x10000514, 4) | 0x717668 | MULTIEQUAL@0x717734, MULTIEQUAL@0x717734, MULTIEQUAL@0x71776c |
| in_s0 | (register, 0x5000, 4) | 0x717658 | MULTIEQUAL@0x717668 |
| in_s0 | (register, 0x5000, 4) | 0x717934 | STORE@0x717974 |
| in_s0 | (register, 0x5000, 4) | 0x71776c | MULTIEQUAL@0x717868, MULTIEQUAL@0x717868, MULTIEQUAL@0x717868, MULTIEQUAL@0x717868, MUL... |
| in_s0 | (register, 0x5000, 4) | 0x717868 | MULTIEQUAL@0x717934, MULTIEQUAL@0x717934, MULTIEQUAL@0x717934, MULTIEQUAL@0x717934, MUL... |
| in_s0 | (register, 0x5000, 4) | 0x717734 | MULTIEQUAL@0x71776c |
| in_s0 | (register, 0x5000, 4) | 0x717714 | COPY@0x717730, COPY@0x717730, MULTIEQUAL@0x717734 |
| fVar5 | (unique, 0x10000508, 4) | 0x717668 | MULTIEQUAL@0x717734, MULTIEQUAL@0x717734, MULTIEQUAL@0x71776c |
| fVar5 | (register, 0x50a0, 4) | 0x717934 | FLOAT_MULT@0x717944, FLOAT_MULT@0x717944, COPY@0x717978 |
| fVar5 | (register, 0x50a0, 4) | 0x71776c | MULTIEQUAL@0x717868, MULTIEQUAL@0x717868, MULTIEQUAL@0x717868, MULTIEQUAL@0x717868, MUL... |
| fVar5 | (register, 0x50a0, 4) | 0x717868 | MULTIEQUAL@0x717934, MULTIEQUAL@0x717934, MULTIEQUAL@0x717934, MULTIEQUAL@0x717934, MUL... |
| fVar5 | (register, 0x50a0, 4) | 0x717734 | MULTIEQUAL@0x71776c |
| in_s4 | (register, 0x5080, 4) | 0x717658 | COPY@0x717668 |
| in_s3 | (unique, 0x1000051c, 4) | 0x717668 | COPY@0x717668, INDIRECT@0x717698, MULTIEQUAL@0x7176a0, MULTIEQUAL@0x717734, MULTIEQUAL@... |
| in_s3 | (register, 0x5060, 4) | 0x717658 | MULTIEQUAL@0x717668 |
| in_s3 | (register, 0x5060, 4) | 0x71776c | STORE@0x71793c |
| in_s3 | (register, 0x5060, 4) | 0x717734 | MULTIEQUAL@0x71776c |
| in_s3 | (register, 0x5060, 4) | 0x717764 | MULTIEQUAL@0x71776c |
| in_s3 | (register, 0x5060, 4) | 0x717714 | MULTIEQUAL@0x717734 |
| in_s3 | (register, 0x5060, 4) | 0x7176a0 | INDIRECT@0x7176a8 |

### SSA Def-Use Graph

Nodes: 201 | Edges: 652

## Decompiler AST

Nodes: 1127 | Edges: 1126

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x717490 | — |
| block_1 | BlockNode | B1 | 0x7174ec | — |
| block_2 | BlockNode | B2 | 0x7174f0 | — |
| block_3 | BlockNode | B3 | 0x7174f8 | — |
| block_4 | BlockNode | B4 | 0x7174fc | — |
| block_5 | BlockNode | B5 | 0x717650 | — |
| block_6 | BlockNode | B6 | 0x717510 | — |
| block_7 | BlockNode | B7 | 0x717534 | — |
| block_8 | BlockNode | B8 | 0x717540 | — |
| block_9 | BlockNode | B9 | 0x7175cc | — |
| block_10 | BlockNode | B10 | 0x7175d0 | — |
| block_11 | BlockNode | B11 | 0x7175ec | — |
| block_12 | BlockNode | B12 | 0x7175f0 | — |
| block_13 | BlockNode | B13 | 0x7175f8 | — |
| block_14 | BlockNode | B14 | 0x7175fc | — |
| block_15 | BlockNode | B15 | 0x717658 | — |
| block_16 | BlockNode | B16 | 0x717610 | — |
| block_17 | BlockNode | B17 | 0x717634 | — |
| block_18 | BlockNode | B18 | 0x717634 | — |
| block_19 | BlockNode | B19 | 0x717668 | — |
| block_20 | BlockNode | B20 | 0x71766c | — |
| block_21 | BlockNode | B21 | 0x717674 | — |
| block_22 | BlockNode | B22 | 0x717678 | — |
| block_23 | BlockNode | B23 | 0x717680 | — |
| block_24 | BlockNode | B24 | 0x71768c | — |
| block_25 | BlockNode | B25 | 0x7176a0 | — |
| block_26 | BlockNode | B26 | 0x7176c4 | — |
| block_27 | BlockNode | B27 | 0x7176c4 | — |
| block_28 | BlockNode | B28 | 0x717740 | — |
| block_29 | BlockNode | B29 | 0x717764 | — |
| block_30 | BlockNode | B30 | 0x7175d8 | — |
| block_31 | BlockNode | B31 | 0x717548 | — |
| block_32 | BlockNode | B32 | 0x71754c | — |
| block_33 | BlockNode | B33 | 0x717554 | — |
| block_34 | BlockNode | B34 | 0x717558 | — |
| block_35 | BlockNode | B35 | 0x717560 | — |
| block_36 | BlockNode | B36 | 0x717564 | — |
| block_37 | BlockNode | B37 | 0x717714 | — |
| block_38 | BlockNode | B38 | 0x717734 | — |
| block_39 | BlockNode | B39 | 0x717578 | — |
| block_40 | BlockNode | B40 | 0x7175a0 | — |
| block_41 | BlockNode | B41 | 0x7175a0 | — |
| block_42 | BlockNode | B42 | 0x71776c | — |
| block_43 | BlockNode | B43 | 0x717788 | — |
| block_44 | BlockNode | B44 | 0x717858 | — |
| block_45 | BlockNode | B45 | 0x717860 | — |
| block_46 | BlockNode | B46 | 0x717794 | — |
| block_47 | BlockNode | B47 | 0x717798 | — |
| block_48 | BlockNode | B48 | 0x7177a0 | — |
| block_49 | BlockNode | B49 | 0x7177a4 | — |
| block_50 | BlockNode | B50 | 0x7177ac | — |
| block_51 | BlockNode | B51 | 0x7177b0 | — |
| block_52 | BlockNode | B52 | 0x7177fc | — |
| block_53 | BlockNode | B53 | 0x717830 | — |
| block_54 | BlockNode | B54 | 0x717830 | — |
| block_55 | BlockNode | B55 | 0x717868 | — |
| block_56 | BlockNode | B56 | 0x717924 | — |
| block_57 | BlockNode | B57 | 0x71792c | — |
| block_58 | BlockNode | B58 | 0x717874 | — |
| block_59 | BlockNode | B59 | 0x717878 | — |
| block_60 | BlockNode | B60 | 0x717880 | — |
| block_61 | BlockNode | B61 | 0x717884 | — |
| block_62 | BlockNode | B62 | 0x71788c | — |
| block_63 | BlockNode | B63 | 0x71789c | — |
| block_64 | BlockNode | B64 | 0x7178d8 | — |
| block_65 | BlockNode | B65 | 0x7178fc | — |
| block_66 | BlockNode | B66 | 0x7178fc | — |
| block_67 | BlockNode | B67 | 0x717934 | — |
| block_68 | BlockNode | B68 | 0x717964 | — |
| block_69 | BlockNode | B69 | 0x71797c | — |
| block_70 | BlockNode | B70 | 0x717994 | — |
| block_71 | BlockNode | B71 | 0x7179a4 | — |
| stmt_0 | StmtNode | load | 0x7174c0 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7174c0 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x4a8, 8) | — | — |
| stmt_4 | StmtNode | load | 0x7174d0 | 2 |
| expr_5 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7174d0 | 3 |
| expr_7 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0xde, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7174e0 | 4 |
| expr_9 | ExprNode | (unique, 0x78c00, 4) (register, 0x4048, 4), (const, 0xf, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x7174e0 | 5 |
| expr_11 | ExprNode | (register, 0x4048, 4) (unique, 0x4a100, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x7174e8 | 6 |
| expr_13 | ExprNode | (unique, 0x1d00, 1) (unique, 0x78c00, 4), (const, 0x2, 4) | — | — |
| stmt_14 | StmtNode | branch | 0x7174e8 | 7 |
| expr_15 | ExprNode | None (ram, 0x717534, 1), (unique, 0x1d00, 1) | — | — |
| stmt_16 | StmtNode | branch | 0x7174ec | 8 |
| expr_17 | ExprNode | None (ram, 0x7174f8, 1), (unique, 0x10000845, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x7174ec | 9 |
| expr_19 | ExprNode | (unique, 0x10000845, 1) (register, 0x4028, 1) | — | — |
| stmt_20 | StmtNode | load | 0x7174f0 | 10 |
| expr_21 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x7174f0 | 11 |
| expr_23 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x5ea, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x7174f4 | 12 |
| expr_25 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000018c, 1), (const, 0x0, 1) | — | — |
| stmt_26 | StmtNode | branch | 0x7174f4 | 13 |
| expr_27 | ExprNode | None (ram, 0x717650, 1), (unique, 0x30c00, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x7174f4 | 14 |
| expr_29 | ExprNode | (unique, 0x1000018b, 1) (unique, 0x4a100, 1), (const, 0x2, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x7174f4 | 15 |
| expr_31 | ExprNode | (unique, 0x1000018c, 1) (unique, 0x1000018b, 1), (const, 0x1, 1) | — | — |
| stmt_32 | StmtNode | branch | 0x7174f8 | 16 |
| expr_33 | ExprNode | None (ram, 0x717510, 1), (unique, 0x10000847, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x7174f8 | 17 |
| expr_35 | ExprNode | (unique, 0x10000847, 1) (register, 0x4030, 1) | — | — |
| stmt_36 | StmtNode | call | 0x717508 | 18 |
| expr_37 | ExprNode | (register, 0x4000, 1) (ram, 0x7179d4, 8), (register, 0x4008, 8), (const, 0x8,... | — | — |
| stmt_38 | StmtNode | branch | 0x71750c | 19 |
| expr_39 | ExprNode | None (ram, 0x717650, 1), (register, 0x4000, 1) | — | — |
| stmt_40 | StmtNode | call | 0x71751c | 20 |
| expr_41 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x717e20, 8), (register, 0x4008, 8), (const, 0x8, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x71751c | 21 |
| expr_43 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x71751c | 22 |
| expr_45 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x71751c | 23 |
| expr_47 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_48 | StmtNode | store | 0x717520 | 24 |
| expr_49 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000052b, 8), (register, 0x5000, 4) | — | — |
| stmt_50 | StmtNode | store | 0x717520 | 25 |
| expr_51 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x717520 | 26 |
| expr_53 | ExprNode | (unique, 0x10000228, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x717520 | 27 |
| expr_55 | ExprNode | (unique, 0x10000230, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x717520 | 28 |
| expr_57 | ExprNode | (unique, 0x1000052b, 8) (unique, 0x10000228, 8), (const, 0x0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x717520 | 29 |
| expr_59 | ExprNode | (unique, 0x282500, 8) (unique, 0x10000230, 8), (const, 0x4, 8) | — | — |
| stmt_60 | StmtNode | store | 0x717524 | 30 |
| expr_61 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x717524 | 31 |
| expr_63 | ExprNode | (unique, 0x10000240, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x717524 | 32 |
| expr_65 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000240, 8), (const, 0x8, 8) | — | — |
| stmt_66 | StmtNode | store | 0x717528 | 33 |
| expr_67 | ExprNode | None (const, 0x1b1, 4), (register, 0x4018, 8), (const, 0x8, 4) | — | — |
| stmt_68 | StmtNode | load | 0x717534 | 34 |
| expr_69 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x717534 | 35 |
| expr_71 | ExprNode | (unique, 0xc000, 8) (register, 0x4008, 8), (const, 0x734, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x717538 | 36 |
| expr_73 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x9, 4) | — | — |
| stmt_74 | StmtNode | branch | 0x71753c | 37 |
| expr_75 | ExprNode | None (ram, 0x7175cc, 1), (register, 0x108, 1) | — | — |
| stmt_76 | StmtNode | load | 0x717540 | 38 |
| expr_77 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x717540 | 39 |
| expr_79 | ExprNode | (unique, 0x10000258, 8) (register, 0x4040, 8), (const, 0xcc, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x717540 | 40 |
| expr_81 | ExprNode | (unique, 0x1000091f, 8) (unique, 0x10000917, 8), (const, 0x1, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x717540 | 41 |
| expr_83 | ExprNode | (unique, 0x10000917, 8) (unique, 0x10000258, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x717540 | 42 |
| expr_85 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000091f, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x717544 | 43 |
| expr_87 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000018f, 1), (const, 0x0, 1) | — | — |
| stmt_88 | StmtNode | branch | 0x717544 | 44 |
| expr_89 | ExprNode | None (ram, 0x7175cc, 1), (unique, 0x30c00, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x717544 | 45 |
| expr_91 | ExprNode | (unique, 0x1000018e, 1) (unique, 0x4a100, 1), (const, 0x1, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x717544 | 46 |
| expr_93 | ExprNode | (unique, 0x1000018f, 1) (unique, 0x1000018e, 1), (const, 0x1, 1) | — | — |
| stmt_94 | StmtNode | branch | 0x717548 | 47 |
| expr_95 | ExprNode | None (ram, 0x717554, 1), (unique, 0x10000849, 1) | — | — |
| stmt_96 | StmtNode | assignment | 0x717548 | 48 |
| expr_97 | ExprNode | (unique, 0x10000849, 1) (register, 0x4020, 1) | — | — |
| stmt_98 | StmtNode | load | 0x71754c | 49 |
| expr_99 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x71754c | 50 |
| expr_101 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x5a8, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x717550 | 51 |
| expr_103 | ExprNode | (unique, 0x31400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | branch | 0x717550 | 52 |
| expr_105 | ExprNode | None (ram, 0x717714, 1), (unique, 0x31400, 1) | — | — |
| stmt_106 | StmtNode | branch | 0x717554 | 53 |
| expr_107 | ExprNode | None (ram, 0x717560, 1), (unique, 0x1000084b, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x717554 | 54 |
| expr_109 | ExprNode | (unique, 0x1000084b, 1) (register, 0x4028, 1) | — | — |
| stmt_110 | StmtNode | load | 0x717558 | 55 |
| expr_111 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x717558 | 56 |
| expr_113 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x5ea, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x71755c | 57 |
| expr_115 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000192, 1), (const, 0x0, 1) | — | — |
| stmt_116 | StmtNode | branch | 0x71755c | 58 |
| expr_117 | ExprNode | None (ram, 0x717714, 1), (unique, 0x30c00, 1) | — | — |
| stmt_118 | StmtNode | assignment | 0x71755c | 59 |
| expr_119 | ExprNode | (unique, 0x10000191, 1) (unique, 0x4a100, 1), (const, 0x2, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x71755c | 60 |
| expr_121 | ExprNode | (unique, 0x10000192, 1) (unique, 0x10000191, 1), (const, 0x1, 1) | — | — |
| stmt_122 | StmtNode | branch | 0x717560 | 61 |
| expr_123 | ExprNode | None (ram, 0x717578, 1), (unique, 0x1000084d, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x717560 | 62 |
| expr_125 | ExprNode | (unique, 0x1000084d, 1) (register, 0x4030, 1) | — | — |
| stmt_126 | StmtNode | call | 0x717570 | 63 |
| expr_127 | ExprNode | (register, 0x4000, 1) (ram, 0x7179d4, 8), (register, 0x4008, 8), (const, 0x8,... | — | — |
| stmt_128 | StmtNode | assignment | 0x717570 | 64 |
| expr_129 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (const, 0x104, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x717570 | 65 |
| expr_131 | ExprNode | (register, 0x50c0, 4) (register, 0x50c0, 4), (const, 0x104, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x717570 | 66 |
| expr_133 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4), (const, 0x104, 4) | — | — |
| stmt_134 | StmtNode | branch | 0x717574 | 67 |
| expr_135 | ExprNode | None (ram, 0x717714, 1), (register, 0x4000, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x717574 | 68 |
| expr_137 | ExprNode | (unique, 0x100008df, 4) (register, 0x5000, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x717578 | 69 |
| expr_139 | ExprNode | (register, 0x50c0, 4) (register, 0x50c0, 4), (register, 0x50c0, 4) | — | — |
| stmt_140 | StmtNode | call | 0x717580 | 70 |
| expr_141 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x717e20, 8), (register, 0x4008, 8), (const, 0x8, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x717580 | 71 |
| expr_143 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x717580 | 72 |
| expr_145 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x717580 | 73 |
| expr_147 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x717580 | 74 |
| expr_149 | ExprNode | (register, 0x50c0, 4) (register, 0x50c0, 4), (const, 0x10d, 4) | — | — |
| stmt_150 | StmtNode | load | 0x717588 | 75 |
| expr_151 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x717588 | 76 |
| expr_153 | ExprNode | (unique, 0x10000278, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x717588 | 77 |
| expr_155 | ExprNode | (unique, 0x10000543, 8) (unique, 0x10000278, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x717588 | 78 |
| expr_157 | ExprNode | (unique, 0x100006f5, 8) (unique, 0x10000543, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x717588 | 79 |
| expr_159 | ExprNode | (unique, 0xc200, 8) (unique, 0x100006f5, 8), (const, 0x18, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x71758c | 80 |
| expr_161 | ExprNode | (unique, 0x10000288, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x71758c | 81 |
| expr_163 | ExprNode | (unique, 0x10000553, 8) (unique, 0x10000288, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x71758c | 82 |
| expr_165 | ExprNode | (unique, 0x10000705, 8) (unique, 0x10000553, 8), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x71758c | 83 |
| expr_167 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000705, 8), (const, 0x8, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x717598 | 84 |
| expr_169 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x71759c | 85 |
| expr_171 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_172 | StmtNode | branch | 0x7175a0 | 86 |
| expr_173 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_174 | StmtNode | assignment | 0x7175a0 | 87 |
| expr_175 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000087f, 8), (unique, 0x10000887, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x7175a0 | 88 |
| expr_177 | ExprNode | (unique, 0x1000087f, 8) (unique, 0x23700, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x7175a0 | 89 |
| expr_179 | ExprNode | (unique, 0x10000887, 8) (unique, 0x10000937, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x7175a0 | 90 |
| expr_181 | ExprNode | (unique, 0x10000937, 8) (unique, 0x23700, 8) | — | — |
| stmt_182 | StmtNode | load | 0x7175a4 | 91 |
| expr_183 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0x10000715, 8) | — | — |
| stmt_184 | StmtNode | load | 0x7175a4 | 92 |
| expr_185 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x7175a4 | 93 |
| expr_187 | ExprNode | (unique, 0x100002a0, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x7175a4 | 94 |
| expr_189 | ExprNode | (unique, 0x100002a8, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x7175a4 | 95 |
| expr_191 | ExprNode | (unique, 0x10000563, 8) (unique, 0x100002a0, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x7175a4 | 96 |
| expr_193 | ExprNode | (unique, 0x1000056b, 8) (unique, 0x100002a8, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x7175a4 | 97 |
| expr_195 | ExprNode | (unique, 0x10000715, 8) (unique, 0x10000563, 8), (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x7175a4 | 98 |
| expr_197 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000056b, 8), (const, 0x4, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x7175a8 | 99 |
| expr_199 | ExprNode | (register, 0x51c0, 4) (const, 0x4479c000, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x7175ac | 100 |
| expr_201 | ExprNode | (register, 0x40d0, 1) (const, 0x1, 1) | — | — |
| stmt_202 | StmtNode | assignment | 0x7175b4 | 101 |
| expr_203 | ExprNode | (register, 0x5160, 4) (register, 0x5000, 4), (register, 0x5040, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x7175b8 | 102 |
| expr_205 | ExprNode | (register, 0x5140, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_206 | StmtNode | branch | 0x7175c8 | 103 |
| expr_207 | ExprNode | None (ram, 0x71776c, 1) | — | — |
| stmt_208 | StmtNode | assignment | 0x7175c8 | 104 |
| expr_209 | ExprNode | (unique, 0x100008a7, 4) (register, 0x51c0, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x7175c8 | 105 |
| expr_211 | ExprNode | (unique, 0x100008b7, 4) (register, 0x51c0, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x7175c8 | 106 |
| expr_213 | ExprNode | (unique, 0x100008bf, 4) (register, 0x5160, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x7175c8 | 107 |
| expr_215 | ExprNode | (unique, 0x100008d3, 4) (register, 0x51c0, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x7175c8 | 108 |
| expr_217 | ExprNode | (unique, 0x100008e7, 4) (register, 0x5000, 4) | — | — |
| stmt_218 | StmtNode | branch | 0x7175cc | 109 |
| expr_219 | ExprNode | None (ram, 0x7175ec, 1), (register, 0x4020, 1) | — | — |
| stmt_220 | StmtNode | load | 0x7175d0 | 110 |
| expr_221 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x7175d0 | 111 |
| expr_223 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x5a8, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x7175d4 | 112 |
| expr_225 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_226 | StmtNode | branch | 0x7175d4 | 113 |
| expr_227 | ExprNode | None (ram, 0x7175ec, 1), (unique, 0x31600, 1) | — | — |
| stmt_228 | StmtNode | assignment | 0x7175dc | 114 |
| expr_229 | ExprNode | (register, 0x51c0, 4) (const, 0x4479c000, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x7175e0 | 115 |
| expr_231 | ExprNode | (unique, 0x100001f2, 1) (const, 0x0, 1) | — | — |
| stmt_232 | StmtNode | branch | 0x7175e8 | 116 |
| expr_233 | ExprNode | None (ram, 0x7176f4, 1) | — | — |
| stmt_234 | StmtNode | assignment | 0x7175e8 | 117 |
| expr_235 | ExprNode | (unique, 0x100008db, 4) (register, 0x51c0, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x7175e8 | 118 |
| expr_237 | ExprNode | (unique, 0x100008f3, 4) (register, 0x5080, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x7175e8 | 119 |
| expr_239 | ExprNode | (unique, 0x100008ff, 4) (register, 0x5060, 4) | — | — |
| stmt_240 | StmtNode | branch | 0x7175ec | 120 |
| expr_241 | ExprNode | None (ram, 0x7175f8, 1), (register, 0x4028, 1) | — | — |
| stmt_242 | StmtNode | load | 0x7175f0 | 121 |
| expr_243 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x7175f0 | 122 |
| expr_245 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x5ea, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x7175f4 | 123 |
| expr_247 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000195, 1), (const, 0x0, 1) | — | — |
| stmt_248 | StmtNode | branch | 0x7175f4 | 124 |
| expr_249 | ExprNode | None (ram, 0x717658, 1), (unique, 0x30c00, 1) | — | — |
| stmt_250 | StmtNode | assignment | 0x7175f4 | 125 |
| expr_251 | ExprNode | (unique, 0x10000194, 1) (unique, 0x4a100, 1), (const, 0x1, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x7175f4 | 126 |
| expr_253 | ExprNode | (unique, 0x10000195, 1) (unique, 0x10000194, 1), (const, 0x1, 1) | — | — |
| stmt_254 | StmtNode | branch | 0x7175f8 | 127 |
| expr_255 | ExprNode | None (ram, 0x717610, 1), (register, 0x4030, 1) | — | — |
| stmt_256 | StmtNode | call | 0x717608 | 128 |
| expr_257 | ExprNode | (register, 0x4000, 1) (ram, 0x7179d4, 8), (register, 0x4008, 8), (const, 0xb,... | — | — |
| stmt_258 | StmtNode | assignment | 0x717608 | 129 |
| expr_259 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (const, 0x3cf, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x717608 | 130 |
| expr_261 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4), (const, 0x3cf, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x717608 | 131 |
| expr_263 | ExprNode | (register, 0x50c0, 4) (register, 0x50c0, 4), (const, 0x3cf, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x717608 | 132 |
| expr_265 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (const, 0x3cf, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x71760c | 133 |
| expr_267 | ExprNode | (unique, 0x30c00, 1) (register, 0x4000, 1) | — | — |
| stmt_268 | StmtNode | branch | 0x71760c | 134 |
| expr_269 | ExprNode | None (ram, 0x717658, 1), (unique, 0x30c00, 1) | — | — |
| stmt_270 | StmtNode | assignment | 0x71760c | 135 |
| expr_271 | ExprNode | (unique, 0x100008e3, 4) (register, 0x5000, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x717610 | 136 |
| expr_273 | ExprNode | (register, 0x50c0, 4) (register, 0x50c0, 4), (register, 0x50c0, 4) | — | — |
| stmt_274 | StmtNode | call | 0x717618 | 137 |
| expr_275 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x717e20, 8), (register, 0x4008, 8), (const, 0xb, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x717618 | 138 |
| expr_277 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x717618 | 139 |
| expr_279 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x717618 | 140 |
| expr_281 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x717618 | 141 |
| expr_283 | ExprNode | (register, 0x50c0, 4) (register, 0x50c0, 4), (const, 0x3d8, 4) | — | — |
| stmt_284 | StmtNode | load | 0x71761c | 142 |
| expr_285 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x71761c | 143 |
| expr_287 | ExprNode | (unique, 0x100002c8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x71761c | 144 |
| expr_289 | ExprNode | (unique, 0x1000057b, 8) (unique, 0x100002c8, 8), (const, 0x0, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x71761c | 145 |
| expr_291 | ExprNode | (unique, 0x10000725, 8) (unique, 0x1000057b, 8), (const, 0x0, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x71761c | 146 |
| expr_293 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000725, 8), (const, 0x18, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x717620 | 147 |
| expr_295 | ExprNode | (unique, 0x100002d8, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x717620 | 148 |
| expr_297 | ExprNode | (unique, 0x1000058b, 8) (unique, 0x100002d8, 8), (const, 0x0, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x717620 | 149 |
| expr_299 | ExprNode | (unique, 0x10000735, 8) (unique, 0x1000058b, 8), (const, 0x0, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x717620 | 150 |
| expr_301 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000735, 8), (const, 0x8, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x71762c | 151 |
| expr_303 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x717630 | 152 |
| expr_305 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_306 | StmtNode | branch | 0x717634 | 153 |
| expr_307 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_308 | StmtNode | assignment | 0x717634 | 154 |
| expr_309 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000088f, 8), (unique, 0x10000897, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x717634 | 155 |
| expr_311 | ExprNode | (unique, 0x1000088f, 8) (unique, 0x23700, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x717634 | 156 |
| expr_313 | ExprNode | (unique, 0x10000897, 8) (unique, 0x10000927, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x717634 | 157 |
| expr_315 | ExprNode | (unique, 0x10000927, 8) (unique, 0x23700, 8) | — | — |
| stmt_316 | StmtNode | load | 0x717638 | 158 |
| expr_317 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x10000745, 8) | — | — |
| stmt_318 | StmtNode | load | 0x717638 | 159 |
| expr_319 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x717638 | 160 |
| expr_321 | ExprNode | (unique, 0x100002f0, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x717638 | 161 |
| expr_323 | ExprNode | (unique, 0x100002f8, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x717638 | 162 |
| expr_325 | ExprNode | (unique, 0x1000059b, 8) (unique, 0x100002f0, 8), (const, 0x0, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x717638 | 163 |
| expr_327 | ExprNode | (unique, 0x100005a3, 8) (unique, 0x100002f8, 8), (const, 0x0, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x717638 | 164 |
| expr_329 | ExprNode | (unique, 0x10000745, 8) (unique, 0x1000059b, 8), (const, 0x0, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x717638 | 165 |
| expr_331 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100005a3, 8), (const, 0x4, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x71763c | 166 |
| expr_333 | ExprNode | (unique, 0x100001f0, 1) (const, 0x1, 1) | — | — |
| stmt_334 | StmtNode | assignment | 0x717640 | 167 |
| expr_335 | ExprNode | (register, 0x50a0, 4) (register, 0x5000, 4), (register, 0x5080, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x717644 | 168 |
| expr_337 | ExprNode | (register, 0x51c0, 4) (register, 0x5020, 4), (register, 0x5060, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x717658 | 169 |
| expr_339 | ExprNode | (register, 0x5080, 4) (register, 0x5080, 4), (register, 0x5080, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x717658 | 170 |
| expr_341 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x100008e3, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x717658 | 171 |
| expr_343 | ExprNode | (register, 0x50c0, 4) (register, 0x50c0, 4), (register, 0x50c0, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x717658 | 172 |
| expr_345 | ExprNode | (register, 0x5060, 4) (register, 0x5060, 4), (register, 0x5060, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x71765c | 173 |
| expr_347 | ExprNode | (register, 0x51c0, 4) (const, 0x4479c000, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x717660 | 174 |
| expr_349 | ExprNode | (unique, 0x100001ef, 1) (const, 0x0, 1) | — | — |
| stmt_350 | StmtNode | branch | 0x717668 | 175 |
| expr_351 | ExprNode | None (ram, 0x717674, 1), (unique, 0x100006f3, 1) | — | — |
| stmt_352 | StmtNode | assignment | 0x717668 | 176 |
| expr_353 | ExprNode | (unique, 0x10000508, 4) (register, 0x51c0, 4), (register, 0x50a0, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x717668 | 177 |
| expr_355 | ExprNode | (unique, 0x1000050c, 4) (unique, 0x1000090b, 4), (register, 0x51c0, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x717668 | 178 |
| expr_357 | ExprNode | (unique, 0x10000510, 4) (unique, 0x1000090f, 4), (register, 0x5080, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x717668 | 179 |
| expr_359 | ExprNode | (unique, 0x10000514, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x717668 | 180 |
| expr_361 | ExprNode | (unique, 0x10000518, 4) (register, 0x50c0, 4), (register, 0x50c0, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x717668 | 181 |
| expr_363 | ExprNode | (unique, 0x1000051c, 4) (register, 0x5060, 4), (register, 0x5060, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x717668 | 182 |
| expr_365 | ExprNode | (unique, 0x10000520, 4) (register, 0x51a0, 4), (register, 0x5020, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x717668 | 183 |
| expr_367 | ExprNode | (unique, 0x10000524, 4) (register, 0x5180, 4), (register, 0x5040, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x717668 | 184 |
| expr_369 | ExprNode | (unique, 0x10000528, 1) (unique, 0x100001ef, 1), (unique, 0x100001f0, 1) | — | — |
| stmt_370 | StmtNode | assignment | 0x717668 | 185 |
| expr_371 | ExprNode | (unique, 0x100006f3, 1) (register, 0x4020, 1) | — | — |
| stmt_372 | StmtNode | assignment | 0x717668 | 186 |
| expr_373 | ExprNode | (unique, 0x1000090b, 4) (register, 0x51c0, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x717668 | 187 |
| expr_375 | ExprNode | (unique, 0x1000090f, 4) (register, 0x5080, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x717668 | 188 |
| expr_377 | ExprNode | (unique, 0x10000913, 4) (unique, 0x1000051c, 4) | — | — |
| stmt_378 | StmtNode | load | 0x71766c | 189 |
| expr_379 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x71766c | 190 |
| expr_381 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x5a8, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x717670 | 191 |
| expr_383 | ExprNode | (unique, 0x31400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_384 | StmtNode | branch | 0x717670 | 192 |
| expr_385 | ExprNode | None (ram, 0x7176f4, 1), (unique, 0x31400, 1) | — | — |
| stmt_386 | StmtNode | assignment | 0x717674 | 193 |
| expr_387 | ExprNode | (unique, 0x30c00, 1) (register, 0x4028, 1) | — | — |
| stmt_388 | StmtNode | branch | 0x717674 | 194 |
| expr_389 | ExprNode | None (ram, 0x717680, 1), (unique, 0x30c00, 1) | — | — |
| stmt_390 | StmtNode | load | 0x717678 | 195 |
| expr_391 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x717678 | 196 |
| expr_393 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x5ea, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x71767c | 197 |
| expr_395 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000199, 1), (const, 0x0, 1) | — | — |
| stmt_396 | StmtNode | branch | 0x71767c | 198 |
| expr_397 | ExprNode | None (ram, 0x7176f4, 1), (unique, 0x30c00, 1) | — | — |
| stmt_398 | StmtNode | assignment | 0x71767c | 199 |
| expr_399 | ExprNode | (unique, 0x10000198, 1) (unique, 0x4a100, 1), (const, 0x3, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x71767c | 200 |
| expr_401 | ExprNode | (unique, 0x10000199, 1) (unique, 0x10000198, 1), (const, 0x1, 1) | — | — |
| stmt_402 | StmtNode | assignment | 0x717688 | 201 |
| expr_403 | ExprNode | (unique, 0x30c00, 1) (register, 0x4030, 1) | — | — |
| stmt_404 | StmtNode | branch | 0x717688 | 202 |
| expr_405 | ExprNode | None (ram, 0x7176a0, 1), (unique, 0x30c00, 1) | — | — |
| stmt_406 | StmtNode | call | 0x717698 | 203 |
| expr_407 | ExprNode | (register, 0x4000, 1) (ram, 0x7179d4, 8), (register, 0x4008, 8), (const, 0x9,... | — | — |
| stmt_408 | StmtNode | assignment | 0x717698 | 204 |
| expr_409 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4), (const, 0x439, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x717698 | 205 |
| expr_411 | ExprNode | (register, 0x50c0, 4) (unique, 0x10000518, 4), (const, 0x439, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x717698 | 206 |
| expr_413 | ExprNode | (register, 0x5060, 4) (unique, 0x1000051c, 4), (const, 0x439, 4) | — | — |
| stmt_414 | StmtNode | branch | 0x71769c | 207 |
| expr_415 | ExprNode | None (ram, 0x717740, 1), (register, 0x4000, 1) | — | — |
| stmt_416 | StmtNode | assignment | 0x7176a0 | 208 |
| expr_417 | ExprNode | (register, 0x5060, 4) (unique, 0x1000051c, 4), (register, 0x5060, 4) | — | — |
| stmt_418 | StmtNode | call | 0x7176a8 | 209 |
| expr_419 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x717e20, 8), (register, 0x4008, 8), (const, 0x9, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x7176a8 | 210 |
| expr_421 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x7176a8 | 211 |
| expr_423 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x7176a8 | 212 |
| expr_425 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x7176a8 | 213 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7174c0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x7174c0 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x4a8, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x4a8, 8) | inferred |
| 2 | 0x7174d0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 3 | 0x7174d0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0xde, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0xde, 8) | inferred |
| 4 | 0x7174e0 | (unique, 0x78c00, 4) = (register, 0x4048, 4) - (const, 0xf, 4) | (unique, 0x78c00, 4) | (register, 0x4048, 4), (const, 0xf, 4) | exact |
| 5 | 0x7174e0 | (register, 0x4048, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4048, 4) | (unique, 0x4a100, 1) | inferred |
| 6 | 0x7174e8 | (unique, 0x1d00, 1) = int_less((unique, 0x78c00, 4), (const, 0x2, 4)) | (unique, 0x1d00, 1) | (unique, 0x78c00, 4), (const, 0x2, 4) | inferred |
| 7 | 0x7174e8 | if ((unique, 0x1d00, 1)) goto (ram, 0x717534, 1) |  | (ram, 0x717534, 1), (unique, 0x1d00, 1) | inferred |
| 8 | 0x7174ec | if ((unique, 0x10000845, 1)) goto (ram, 0x7174f8, 1) |  | (ram, 0x7174f8, 1), (unique, 0x10000845, 1) | inferred |
| 9 | 0x7174ec | (unique, 0x10000845, 1) = bool_negate((register, 0x4028, 1)) | (unique, 0x10000845, 1) | (register, 0x4028, 1) | inferred |
| 10 | 0x7174f0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 11 | 0x7174f0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x5ea, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x5ea, 8) | inferred |
| 12 | 0x7174f4 | (unique, 0x30c00, 1) = int_equal((unique, 0x1000018c, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000018c, 1), (const, 0x0, 1) | inferred |
| 13 | 0x7174f4 | if ((unique, 0x30c00, 1)) goto (ram, 0x717650, 1) |  | (ram, 0x717650, 1), (unique, 0x30c00, 1) | inferred |
| 14 | 0x7174f4 | (unique, 0x1000018b, 1) = int_right((unique, 0x4a100, 1), (const, 0x2, 4)) | (unique, 0x1000018b, 1) | (unique, 0x4a100, 1), (const, 0x2, 4) | inferred |
| 15 | 0x7174f4 | (unique, 0x1000018c, 1) = int_and((unique, 0x1000018b, 1), (const, 0x1, 1)) | (unique, 0x1000018c, 1) | (unique, 0x1000018b, 1), (const, 0x1, 1) | inferred |
| 16 | 0x7174f8 | if ((unique, 0x10000847, 1)) goto (ram, 0x717510, 1) |  | (ram, 0x717510, 1), (unique, 0x10000847, 1) | inferred |
| 17 | 0x7174f8 | (unique, 0x10000847, 1) = bool_negate((register, 0x4030, 1)) | (unique, 0x10000847, 1) | (register, 0x4030, 1) | inferred |
| 18 | 0x717508 | (register, 0x4000, 1) = (ram, 0x7179d4, 8)((register, 0x4008, 8), (const, 0x8, 4), (const, 0x0, 8)) | (register, 0x4000, 1) | (ram, 0x7179d4, 8), (register, 0x4008, 8), (const, 0x8, 4), (const,... | inferred |
| 19 | 0x71750c | if ((register, 0x4000, 1)) goto (ram, 0x717650, 1) |  | (ram, 0x717650, 1), (register, 0x4000, 1) | inferred |
| 20 | 0x71751c | (VARIABLE, 0x0, 12) = (ram, 0x717e20, 8)((register, 0x4008, 8), (const, 0x8, 4)) | (VARIABLE, 0x0, 12) | (ram, 0x717e20, 8), (register, 0x4008, 8), (const, 0x8, 4) | inferred |
| 21 | 0x71751c | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 22 | 0x71751c | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 23 | 0x71751c | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 24 | 0x717520 | *((unique, 0x1000052b, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x1000052b, 8), (register, 0x5000, 4) | exact |
| 25 | 0x717520 | *((unique, 0x282500, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | exact |
| 26 | 0x717520 | (unique, 0x10000228, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000228, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 27 | 0x717520 | (unique, 0x10000230, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000230, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 28 | 0x717520 | (unique, 0x1000052b, 8) = ptrsub((unique, 0x10000228, 8), (const, 0x0, 8)) | (unique, 0x1000052b, 8) | (unique, 0x10000228, 8), (const, 0x0, 8) | inferred |
| 29 | 0x717520 | (unique, 0x282500, 8) = ptrsub((unique, 0x10000230, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x10000230, 8), (const, 0x4, 8) | inferred |
| 30 | 0x717524 | *((unique, 0xc000, 8)) = (register, 0x5040, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4) | exact |
| 31 | 0x717524 | (unique, 0x10000240, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000240, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 32 | 0x717524 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000240, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000240, 8), (const, 0x8, 8) | inferred |
| 33 | 0x717528 | *((register, 0x4018, 8)) = (const, 0x8, 4) |  | (const, 0x1b1, 4), (register, 0x4018, 8), (const, 0x8, 4) | exact |
| 34 | 0x717534 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 35 | 0x717534 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x734, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x734, 8) | inferred |
| 36 | 0x717538 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x9, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x9, 4) | inferred |
| 37 | 0x71753c | if ((register, 0x108, 1)) goto (ram, 0x7175cc, 1) |  | (ram, 0x7175cc, 1), (register, 0x108, 1) | inferred |
| 38 | 0x717540 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 39 | 0x717540 | (unique, 0x10000258, 8) = ptrsub((register, 0x4040, 8), (const, 0xcc, 8)) | (unique, 0x10000258, 8) | (register, 0x4040, 8), (const, 0xcc, 8) | inferred |
| 40 | 0x717540 | (unique, 0x1000091f, 8) = (unique, 0x10000917, 8) + (const, 0x1, 8) | (unique, 0x1000091f, 8) | (unique, 0x10000917, 8), (const, 0x1, 8) | exact |
| 41 | 0x717540 | (unique, 0x10000917, 8) = cast((unique, 0x10000258, 8)) | (unique, 0x10000917, 8) | (unique, 0x10000258, 8) | inferred |
| 42 | 0x717540 | (unique, 0xbc00, 8) = cast((unique, 0x1000091f, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000091f, 8) | inferred |
| 43 | 0x717544 | (unique, 0x30c00, 1) = int_notequal((unique, 0x1000018f, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000018f, 1), (const, 0x0, 1) | inferred |
| 44 | 0x717544 | if ((unique, 0x30c00, 1)) goto (ram, 0x7175cc, 1) |  | (ram, 0x7175cc, 1), (unique, 0x30c00, 1) | inferred |
| 45 | 0x717544 | (unique, 0x1000018e, 1) = int_right((unique, 0x4a100, 1), (const, 0x1, 4)) | (unique, 0x1000018e, 1) | (unique, 0x4a100, 1), (const, 0x1, 4) | inferred |
| 46 | 0x717544 | (unique, 0x1000018f, 1) = int_and((unique, 0x1000018e, 1), (const, 0x1, 1)) | (unique, 0x1000018f, 1) | (unique, 0x1000018e, 1), (const, 0x1, 1) | inferred |
| 47 | 0x717548 | if ((unique, 0x10000849, 1)) goto (ram, 0x717554, 1) |  | (ram, 0x717554, 1), (unique, 0x10000849, 1) | inferred |
| 48 | 0x717548 | (unique, 0x10000849, 1) = bool_negate((register, 0x4020, 1)) | (unique, 0x10000849, 1) | (register, 0x4020, 1) | inferred |
| 49 | 0x71754c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 50 | 0x71754c | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x5a8, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x5a8, 8) | inferred |
| 51 | 0x717550 | (unique, 0x31400, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 52 | 0x717550 | if ((unique, 0x31400, 1)) goto (ram, 0x717714, 1) |  | (ram, 0x717714, 1), (unique, 0x31400, 1) | inferred |
| 53 | 0x717554 | if ((unique, 0x1000084b, 1)) goto (ram, 0x717560, 1) |  | (ram, 0x717560, 1), (unique, 0x1000084b, 1) | inferred |
| 54 | 0x717554 | (unique, 0x1000084b, 1) = bool_negate((register, 0x4028, 1)) | (unique, 0x1000084b, 1) | (register, 0x4028, 1) | inferred |
| 55 | 0x717558 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 56 | 0x717558 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x5ea, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x5ea, 8) | inferred |
| 57 | 0x71755c | (unique, 0x30c00, 1) = int_equal((unique, 0x10000192, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000192, 1), (const, 0x0, 1) | inferred |
| 58 | 0x71755c | if ((unique, 0x30c00, 1)) goto (ram, 0x717714, 1) |  | (ram, 0x717714, 1), (unique, 0x30c00, 1) | inferred |
| 59 | 0x71755c | (unique, 0x10000191, 1) = int_right((unique, 0x4a100, 1), (const, 0x2, 4)) | (unique, 0x10000191, 1) | (unique, 0x4a100, 1), (const, 0x2, 4) | inferred |
| 60 | 0x71755c | (unique, 0x10000192, 1) = int_and((unique, 0x10000191, 1), (const, 0x1, 1)) | (unique, 0x10000192, 1) | (unique, 0x10000191, 1), (const, 0x1, 1) | inferred |
| 61 | 0x717560 | if ((unique, 0x1000084d, 1)) goto (ram, 0x717578, 1) |  | (ram, 0x717578, 1), (unique, 0x1000084d, 1) | inferred |
| 62 | 0x717560 | (unique, 0x1000084d, 1) = bool_negate((register, 0x4030, 1)) | (unique, 0x1000084d, 1) | (register, 0x4030, 1) | inferred |
| 63 | 0x717570 | (register, 0x4000, 1) = (ram, 0x7179d4, 8)((register, 0x4008, 8), (const, 0x8, 4), (const, 0x0, 8)) | (register, 0x4000, 1) | (ram, 0x7179d4, 8), (register, 0x4008, 8), (const, 0x8, 4), (const,... | inferred |
| 64 | 0x717570 | (register, 0x5060, 4) = indirect((register, 0x5060, 4), (const, 0x104, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (const, 0x104, 4) | inferred |
| 65 | 0x717570 | (register, 0x50c0, 4) = indirect((register, 0x50c0, 4), (const, 0x104, 4)) | (register, 0x50c0, 4) | (register, 0x50c0, 4), (const, 0x104, 4) | inferred |
| 66 | 0x717570 | (register, 0x5000, 4) = indirect((const, 0x0, 4), (const, 0x104, 4)) | (register, 0x5000, 4) | (const, 0x0, 4), (const, 0x104, 4) | inferred |
| 67 | 0x717574 | if ((register, 0x4000, 1)) goto (ram, 0x717714, 1) |  | (ram, 0x717714, 1), (register, 0x4000, 1) | inferred |
| 68 | 0x717574 | (unique, 0x100008df, 4) = copy((register, 0x5000, 4)) | (unique, 0x100008df, 4) | (register, 0x5000, 4) | inferred |
| 69 | 0x717578 | (register, 0x50c0, 4) = phi((register, 0x50c0, 4), (register, 0x50c0, 4)) | (register, 0x50c0, 4) | (register, 0x50c0, 4), (register, 0x50c0, 4) | inferred |
| 70 | 0x717580 | (VARIABLE, 0x0, 12) = (ram, 0x717e20, 8)((register, 0x4008, 8), (const, 0x8, 4)) | (VARIABLE, 0x0, 12) | (ram, 0x717e20, 8), (register, 0x4008, 8), (const, 0x8, 4) | inferred |
| 71 | 0x717580 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 72 | 0x717580 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 73 | 0x717580 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 74 | 0x717580 | (register, 0x50c0, 4) = indirect((register, 0x50c0, 4), (const, 0x10d, 4)) | (register, 0x50c0, 4) | (register, 0x50c0, 4), (const, 0x10d, 4) | inferred |
| 75 | 0x717588 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 76 | 0x717588 | (unique, 0x10000278, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000278, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 77 | 0x717588 | (unique, 0x10000543, 8) = ptrsub((unique, 0x10000278, 8), (const, 0x0, 8)) | (unique, 0x10000543, 8) | (unique, 0x10000278, 8), (const, 0x0, 8) | inferred |
| 78 | 0x717588 | (unique, 0x100006f5, 8) = ptrsub((unique, 0x10000543, 8), (const, 0x0, 8)) | (unique, 0x100006f5, 8) | (unique, 0x10000543, 8), (const, 0x0, 8) | inferred |
| 79 | 0x717588 | (unique, 0xc200, 8) = ptrsub((unique, 0x100006f5, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100006f5, 8), (const, 0x18, 8) | inferred |
| 80 | 0x71758c | (unique, 0x10000288, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000288, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 81 | 0x71758c | (unique, 0x10000553, 8) = ptrsub((unique, 0x10000288, 8), (const, 0x0, 8)) | (unique, 0x10000553, 8) | (unique, 0x10000288, 8), (const, 0x0, 8) | inferred |
| 82 | 0x71758c | (unique, 0x10000705, 8) = ptrsub((unique, 0x10000553, 8), (const, 0x0, 8)) | (unique, 0x10000705, 8) | (unique, 0x10000553, 8), (const, 0x0, 8) | inferred |
| 83 | 0x71758c | (unique, 0x23700, 8) = ptrsub((unique, 0x10000705, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000705, 8), (const, 0x8, 8) | inferred |
| 84 | 0x717598 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 85 | 0x71759c | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 86 | 0x7175a0 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 87 | 0x7175a0 | (unique, 0x3b500, 8) = phi((unique, 0x1000087f, 8), (unique, 0x10000887, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000087f, 8), (unique, 0x10000887, 8) | inferred |
| 88 | 0x7175a0 | (unique, 0x1000087f, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000087f, 8) | (unique, 0x23700, 8) | inferred |
| 89 | 0x7175a0 | (unique, 0x10000887, 8) = copy((unique, 0x10000937, 8)) | (unique, 0x10000887, 8) | (unique, 0x10000937, 8) | inferred |
| 90 | 0x7175a0 | (unique, 0x10000937, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000937, 8) | (unique, 0x23700, 8) | inferred |
| 91 | 0x7175a4 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x10000715, 8) | exact |
| 92 | 0x7175a4 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 93 | 0x7175a4 | (unique, 0x100002a0, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100002a0, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 94 | 0x7175a4 | (unique, 0x100002a8, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100002a8, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 95 | 0x7175a4 | (unique, 0x10000563, 8) = ptrsub((unique, 0x100002a0, 8), (const, 0x0, 8)) | (unique, 0x10000563, 8) | (unique, 0x100002a0, 8), (const, 0x0, 8) | inferred |
| 96 | 0x7175a4 | (unique, 0x1000056b, 8) = ptrsub((unique, 0x100002a8, 8), (const, 0x0, 8)) | (unique, 0x1000056b, 8) | (unique, 0x100002a8, 8), (const, 0x0, 8) | inferred |
| 97 | 0x7175a4 | (unique, 0x10000715, 8) = ptrsub((unique, 0x10000563, 8), (const, 0x0, 8)) | (unique, 0x10000715, 8) | (unique, 0x10000563, 8), (const, 0x0, 8) | inferred |
| 98 | 0x7175a4 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000056b, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000056b, 8), (const, 0x4, 8) | inferred |
| 99 | 0x7175a8 | (register, 0x51c0, 4) = copy((const, 0x4479c000, 4)) | (register, 0x51c0, 4) | (const, 0x4479c000, 4) | inferred |
| 100 | 0x7175ac | (register, 0x40d0, 1) = copy((const, 0x1, 1)) | (register, 0x40d0, 1) | (const, 0x1, 1) | inferred |
| 101 | 0x7175b4 | (register, 0x5160, 4) = float_sub((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5160, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 102 | 0x7175b8 | (register, 0x5140, 4) = float_sub((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5140, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 103 | 0x7175c8 | branch((ram, 0x71776c, 1)) |  | (ram, 0x71776c, 1) | inferred |
| 104 | 0x7175c8 | (unique, 0x100008a7, 4) = copy((register, 0x51c0, 4)) | (unique, 0x100008a7, 4) | (register, 0x51c0, 4) | inferred |
| 105 | 0x7175c8 | (unique, 0x100008b7, 4) = copy((register, 0x51c0, 4)) | (unique, 0x100008b7, 4) | (register, 0x51c0, 4) | inferred |
| 106 | 0x7175c8 | (unique, 0x100008bf, 4) = copy((register, 0x5160, 4)) | (unique, 0x100008bf, 4) | (register, 0x5160, 4) | inferred |
| 107 | 0x7175c8 | (unique, 0x100008d3, 4) = copy((register, 0x51c0, 4)) | (unique, 0x100008d3, 4) | (register, 0x51c0, 4) | inferred |
| 108 | 0x7175c8 | (unique, 0x100008e7, 4) = copy((register, 0x5000, 4)) | (unique, 0x100008e7, 4) | (register, 0x5000, 4) | inferred |
| 109 | 0x7175cc | if ((register, 0x4020, 1)) goto (ram, 0x7175ec, 1) |  | (ram, 0x7175ec, 1), (register, 0x4020, 1) | inferred |
| 110 | 0x7175d0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 111 | 0x7175d0 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x5a8, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x5a8, 8) | inferred |
| 112 | 0x7175d4 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 113 | 0x7175d4 | if ((unique, 0x31600, 1)) goto (ram, 0x7175ec, 1) |  | (ram, 0x7175ec, 1), (unique, 0x31600, 1) | inferred |
| 114 | 0x7175dc | (register, 0x51c0, 4) = copy((const, 0x4479c000, 4)) | (register, 0x51c0, 4) | (const, 0x4479c000, 4) | inferred |
| 115 | 0x7175e0 | (unique, 0x100001f2, 1) = copy((const, 0x0, 1)) | (unique, 0x100001f2, 1) | (const, 0x0, 1) | inferred |
| 116 | 0x7175e8 | branch((ram, 0x7176f4, 1)) |  | (ram, 0x7176f4, 1) | inferred |
| 117 | 0x7175e8 | (unique, 0x100008db, 4) = copy((register, 0x51c0, 4)) | (unique, 0x100008db, 4) | (register, 0x51c0, 4) | inferred |
| 118 | 0x7175e8 | (unique, 0x100008f3, 4) = copy((register, 0x5080, 4)) | (unique, 0x100008f3, 4) | (register, 0x5080, 4) | inferred |
| 119 | 0x7175e8 | (unique, 0x100008ff, 4) = copy((register, 0x5060, 4)) | (unique, 0x100008ff, 4) | (register, 0x5060, 4) | inferred |
| 120 | 0x7175ec | if ((register, 0x4028, 1)) goto (ram, 0x7175f8, 1) |  | (ram, 0x7175f8, 1), (register, 0x4028, 1) | inferred |
| 121 | 0x7175f0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 122 | 0x7175f0 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x5ea, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x5ea, 8) | inferred |
| 123 | 0x7175f4 | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000195, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000195, 1), (const, 0x0, 1) | inferred |
| 124 | 0x7175f4 | if ((unique, 0x30c00, 1)) goto (ram, 0x717658, 1) |  | (ram, 0x717658, 1), (unique, 0x30c00, 1) | inferred |
| 125 | 0x7175f4 | (unique, 0x10000194, 1) = int_right((unique, 0x4a100, 1), (const, 0x1, 4)) | (unique, 0x10000194, 1) | (unique, 0x4a100, 1), (const, 0x1, 4) | inferred |
| 126 | 0x7175f4 | (unique, 0x10000195, 1) = int_and((unique, 0x10000194, 1), (const, 0x1, 1)) | (unique, 0x10000195, 1) | (unique, 0x10000194, 1), (const, 0x1, 1) | inferred |
| 127 | 0x7175f8 | if ((register, 0x4030, 1)) goto (ram, 0x717610, 1) |  | (ram, 0x717610, 1), (register, 0x4030, 1) | inferred |
| 128 | 0x717608 | (register, 0x4000, 1) = (ram, 0x7179d4, 8)((register, 0x4008, 8), (const, 0xb, 4), (const, 0x0, 8)) | (register, 0x4000, 1) | (ram, 0x7179d4, 8), (register, 0x4008, 8), (const, 0xb, 4), (const,... | inferred |
| 129 | 0x717608 | (register, 0x5080, 4) = indirect((register, 0x5080, 4), (const, 0x3cf, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (const, 0x3cf, 4) | inferred |
| 130 | 0x717608 | (register, 0x5000, 4) = indirect((const, 0x0, 4), (const, 0x3cf, 4)) | (register, 0x5000, 4) | (const, 0x0, 4), (const, 0x3cf, 4) | inferred |
| 131 | 0x717608 | (register, 0x50c0, 4) = indirect((register, 0x50c0, 4), (const, 0x3cf, 4)) | (register, 0x50c0, 4) | (register, 0x50c0, 4), (const, 0x3cf, 4) | inferred |
| 132 | 0x717608 | (register, 0x5060, 4) = indirect((register, 0x5060, 4), (const, 0x3cf, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (const, 0x3cf, 4) | inferred |
| 133 | 0x71760c | (unique, 0x30c00, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x30c00, 1) | (register, 0x4000, 1) | inferred |
| 134 | 0x71760c | if ((unique, 0x30c00, 1)) goto (ram, 0x717658, 1) |  | (ram, 0x717658, 1), (unique, 0x30c00, 1) | inferred |
| 135 | 0x71760c | (unique, 0x100008e3, 4) = copy((register, 0x5000, 4)) | (unique, 0x100008e3, 4) | (register, 0x5000, 4) | inferred |
| 136 | 0x717610 | (register, 0x50c0, 4) = phi((register, 0x50c0, 4), (register, 0x50c0, 4)) | (register, 0x50c0, 4) | (register, 0x50c0, 4), (register, 0x50c0, 4) | inferred |
| 137 | 0x717618 | (VARIABLE, 0x0, 12) = (ram, 0x717e20, 8)((register, 0x4008, 8), (const, 0xb, 4)) | (VARIABLE, 0x0, 12) | (ram, 0x717e20, 8), (register, 0x4008, 8), (const, 0xb, 4) | inferred |
| 138 | 0x717618 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 139 | 0x717618 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 140 | 0x717618 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 141 | 0x717618 | (register, 0x50c0, 4) = indirect((register, 0x50c0, 4), (const, 0x3d8, 4)) | (register, 0x50c0, 4) | (register, 0x50c0, 4), (const, 0x3d8, 4) | inferred |
| 142 | 0x71761c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 143 | 0x71761c | (unique, 0x100002c8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002c8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 144 | 0x71761c | (unique, 0x1000057b, 8) = ptrsub((unique, 0x100002c8, 8), (const, 0x0, 8)) | (unique, 0x1000057b, 8) | (unique, 0x100002c8, 8), (const, 0x0, 8) | inferred |
| 145 | 0x71761c | (unique, 0x10000725, 8) = ptrsub((unique, 0x1000057b, 8), (const, 0x0, 8)) | (unique, 0x10000725, 8) | (unique, 0x1000057b, 8), (const, 0x0, 8) | inferred |
| 146 | 0x71761c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000725, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000725, 8), (const, 0x18, 8) | inferred |
| 147 | 0x717620 | (unique, 0x100002d8, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002d8, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 148 | 0x717620 | (unique, 0x1000058b, 8) = ptrsub((unique, 0x100002d8, 8), (const, 0x0, 8)) | (unique, 0x1000058b, 8) | (unique, 0x100002d8, 8), (const, 0x0, 8) | inferred |
| 149 | 0x717620 | (unique, 0x10000735, 8) = ptrsub((unique, 0x1000058b, 8), (const, 0x0, 8)) | (unique, 0x10000735, 8) | (unique, 0x1000058b, 8), (const, 0x0, 8) | inferred |
| 150 | 0x717620 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000735, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000735, 8), (const, 0x8, 8) | inferred |
| 151 | 0x71762c | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 152 | 0x717630 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 153 | 0x717634 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 154 | 0x717634 | (unique, 0x3b500, 8) = phi((unique, 0x1000088f, 8), (unique, 0x10000897, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000088f, 8), (unique, 0x10000897, 8) | inferred |
| 155 | 0x717634 | (unique, 0x1000088f, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000088f, 8) | (unique, 0x23700, 8) | inferred |
| 156 | 0x717634 | (unique, 0x10000897, 8) = copy((unique, 0x10000927, 8)) | (unique, 0x10000897, 8) | (unique, 0x10000927, 8) | inferred |
| 157 | 0x717634 | (unique, 0x10000927, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000927, 8) | (unique, 0x23700, 8) | inferred |
| 158 | 0x717638 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x10000745, 8) | exact |
| 159 | 0x717638 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 160 | 0x717638 | (unique, 0x100002f0, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100002f0, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 161 | 0x717638 | (unique, 0x100002f8, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100002f8, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 162 | 0x717638 | (unique, 0x1000059b, 8) = ptrsub((unique, 0x100002f0, 8), (const, 0x0, 8)) | (unique, 0x1000059b, 8) | (unique, 0x100002f0, 8), (const, 0x0, 8) | inferred |
| 163 | 0x717638 | (unique, 0x100005a3, 8) = ptrsub((unique, 0x100002f8, 8), (const, 0x0, 8)) | (unique, 0x100005a3, 8) | (unique, 0x100002f8, 8), (const, 0x0, 8) | inferred |
| 164 | 0x717638 | (unique, 0x10000745, 8) = ptrsub((unique, 0x1000059b, 8), (const, 0x0, 8)) | (unique, 0x10000745, 8) | (unique, 0x1000059b, 8), (const, 0x0, 8) | inferred |
| 165 | 0x717638 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100005a3, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100005a3, 8), (const, 0x4, 8) | inferred |
| 166 | 0x71763c | (unique, 0x100001f0, 1) = copy((const, 0x1, 1)) | (unique, 0x100001f0, 1) | (const, 0x1, 1) | inferred |
| 167 | 0x717640 | (register, 0x50a0, 4) = float_sub((register, 0x5000, 4), (register, 0x5080, 4)) | (register, 0x50a0, 4) | (register, 0x5000, 4), (register, 0x5080, 4) | inferred |
| 168 | 0x717644 | (register, 0x51c0, 4) = float_sub((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x51c0, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 169 | 0x717658 | (register, 0x5080, 4) = phi((register, 0x5080, 4), (register, 0x5080, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (register, 0x5080, 4) | inferred |
| 170 | 0x717658 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (unique, 0x100008e3, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x100008e3, 4) | inferred |
| 171 | 0x717658 | (register, 0x50c0, 4) = phi((register, 0x50c0, 4), (register, 0x50c0, 4)) | (register, 0x50c0, 4) | (register, 0x50c0, 4), (register, 0x50c0, 4) | inferred |
| 172 | 0x717658 | (register, 0x5060, 4) = phi((register, 0x5060, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 173 | 0x71765c | (register, 0x51c0, 4) = copy((const, 0x4479c000, 4)) | (register, 0x51c0, 4) | (const, 0x4479c000, 4) | inferred |
| 174 | 0x717660 | (unique, 0x100001ef, 1) = copy((const, 0x0, 1)) | (unique, 0x100001ef, 1) | (const, 0x0, 1) | inferred |
| 175 | 0x717668 | if ((unique, 0x100006f3, 1)) goto (ram, 0x717674, 1) |  | (ram, 0x717674, 1), (unique, 0x100006f3, 1) | inferred |
| 176 | 0x717668 | (unique, 0x10000508, 4) = phi((register, 0x51c0, 4), (register, 0x50a0, 4)) | (unique, 0x10000508, 4) | (register, 0x51c0, 4), (register, 0x50a0, 4) | inferred |
| 177 | 0x717668 | (unique, 0x1000050c, 4) = phi((unique, 0x1000090b, 4), (register, 0x51c0, 4)) | (unique, 0x1000050c, 4) | (unique, 0x1000090b, 4), (register, 0x51c0, 4) | inferred |
| 178 | 0x717668 | (unique, 0x10000510, 4) = phi((unique, 0x1000090f, 4), (register, 0x5080, 4)) | (unique, 0x10000510, 4) | (unique, 0x1000090f, 4), (register, 0x5080, 4) | inferred |
| 179 | 0x717668 | (unique, 0x10000514, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x10000514, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 180 | 0x717668 | (unique, 0x10000518, 4) = phi((register, 0x50c0, 4), (register, 0x50c0, 4)) | (unique, 0x10000518, 4) | (register, 0x50c0, 4), (register, 0x50c0, 4) | inferred |
| 181 | 0x717668 | (unique, 0x1000051c, 4) = phi((register, 0x5060, 4), (register, 0x5060, 4)) | (unique, 0x1000051c, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 182 | 0x717668 | (unique, 0x10000520, 4) = phi((register, 0x51a0, 4), (register, 0x5020, 4)) | (unique, 0x10000520, 4) | (register, 0x51a0, 4), (register, 0x5020, 4) | inferred |
| 183 | 0x717668 | (unique, 0x10000524, 4) = phi((register, 0x5180, 4), (register, 0x5040, 4)) | (unique, 0x10000524, 4) | (register, 0x5180, 4), (register, 0x5040, 4) | inferred |
| 184 | 0x717668 | (unique, 0x10000528, 1) = phi((unique, 0x100001ef, 1), (unique, 0x100001f0, 1)) | (unique, 0x10000528, 1) | (unique, 0x100001ef, 1), (unique, 0x100001f0, 1) | inferred |
| 185 | 0x717668 | (unique, 0x100006f3, 1) = bool_negate((register, 0x4020, 1)) | (unique, 0x100006f3, 1) | (register, 0x4020, 1) | inferred |
| 186 | 0x717668 | (unique, 0x1000090b, 4) = copy((register, 0x51c0, 4)) | (unique, 0x1000090b, 4) | (register, 0x51c0, 4) | inferred |
| 187 | 0x717668 | (unique, 0x1000090f, 4) = copy((register, 0x5080, 4)) | (unique, 0x1000090f, 4) | (register, 0x5080, 4) | inferred |
| 188 | 0x717668 | (unique, 0x10000913, 4) = copy((unique, 0x1000051c, 4)) | (unique, 0x10000913, 4) | (unique, 0x1000051c, 4) | inferred |
| 189 | 0x71766c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 190 | 0x71766c | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x5a8, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x5a8, 8) | inferred |
| 191 | 0x717670 | (unique, 0x31400, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 192 | 0x717670 | if ((unique, 0x31400, 1)) goto (ram, 0x7176f4, 1) |  | (ram, 0x7176f4, 1), (unique, 0x31400, 1) | inferred |
| 193 | 0x717674 | (unique, 0x30c00, 1) = bool_negate((register, 0x4028, 1)) | (unique, 0x30c00, 1) | (register, 0x4028, 1) | inferred |
| 194 | 0x717674 | if ((unique, 0x30c00, 1)) goto (ram, 0x717680, 1) |  | (ram, 0x717680, 1), (unique, 0x30c00, 1) | inferred |
| 195 | 0x717678 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 196 | 0x717678 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x5ea, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x5ea, 8) | inferred |
| 197 | 0x71767c | (unique, 0x30c00, 1) = int_equal((unique, 0x10000199, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000199, 1), (const, 0x0, 1) | inferred |
| 198 | 0x71767c | if ((unique, 0x30c00, 1)) goto (ram, 0x7176f4, 1) |  | (ram, 0x7176f4, 1), (unique, 0x30c00, 1) | inferred |
| 199 | 0x71767c | (unique, 0x10000198, 1) = int_right((unique, 0x4a100, 1), (const, 0x3, 4)) | (unique, 0x10000198, 1) | (unique, 0x4a100, 1), (const, 0x3, 4) | inferred |
| 200 | 0x71767c | (unique, 0x10000199, 1) = int_and((unique, 0x10000198, 1), (const, 0x1, 1)) | (unique, 0x10000199, 1) | (unique, 0x10000198, 1), (const, 0x1, 1) | inferred |
| 201 | 0x717688 | (unique, 0x30c00, 1) = bool_negate((register, 0x4030, 1)) | (unique, 0x30c00, 1) | (register, 0x4030, 1) | inferred |
| 202 | 0x717688 | if ((unique, 0x30c00, 1)) goto (ram, 0x7176a0, 1) |  | (ram, 0x7176a0, 1), (unique, 0x30c00, 1) | inferred |
| 203 | 0x717698 | (register, 0x4000, 1) = (ram, 0x7179d4, 8)((register, 0x4008, 8), (const, 0x9, 4), (const, 0x0, 8)) | (register, 0x4000, 1) | (ram, 0x7179d4, 8), (register, 0x4008, 8), (const, 0x9, 4), (const,... | inferred |
| 204 | 0x717698 | (register, 0x5000, 4) = indirect((const, 0x0, 4), (const, 0x439, 4)) | (register, 0x5000, 4) | (const, 0x0, 4), (const, 0x439, 4) | inferred |
| 205 | 0x717698 | (register, 0x50c0, 4) = indirect((unique, 0x10000518, 4), (const, 0x439, 4)) | (register, 0x50c0, 4) | (unique, 0x10000518, 4), (const, 0x439, 4) | inferred |
| 206 | 0x717698 | (register, 0x5060, 4) = indirect((unique, 0x1000051c, 4), (const, 0x439, 4)) | (register, 0x5060, 4) | (unique, 0x1000051c, 4), (const, 0x439, 4) | inferred |
| 207 | 0x71769c | if ((register, 0x4000, 1)) goto (ram, 0x717740, 1) |  | (ram, 0x717740, 1), (register, 0x4000, 1) | inferred |
| 208 | 0x7176a0 | (register, 0x5060, 4) = phi((unique, 0x1000051c, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (unique, 0x1000051c, 4), (register, 0x5060, 4) | inferred |
| 209 | 0x7176a8 | (VARIABLE, 0x0, 12) = (ram, 0x717e20, 8)((register, 0x4008, 8), (const, 0x9, 4)) | (VARIABLE, 0x0, 12) | (ram, 0x717e20, 8), (register, 0x4008, 8), (const, 0x9, 4) | inferred |
| 210 | 0x7176a8 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 211 | 0x7176a8 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 212 | 0x7176a8 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 213 | 0x7176a8 | (register, 0x5060, 4) = indirect((register, 0x5060, 4), (const, 0x442, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (const, 0x442, 4) | inferred |
| 214 | 0x7176ac | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 215 | 0x7176ac | (unique, 0x10000318, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000318, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 216 | 0x7176ac | (unique, 0x100005b3, 8) = ptrsub((unique, 0x10000318, 8), (const, 0x0, 8)) | (unique, 0x100005b3, 8) | (unique, 0x10000318, 8), (const, 0x0, 8) | inferred |
| 217 | 0x7176ac | (unique, 0x10000755, 8) = ptrsub((unique, 0x100005b3, 8), (const, 0x0, 8)) | (unique, 0x10000755, 8) | (unique, 0x100005b3, 8), (const, 0x0, 8) | inferred |
| 218 | 0x7176ac | (unique, 0xc200, 8) = ptrsub((unique, 0x10000755, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000755, 8), (const, 0x18, 8) | inferred |
| 219 | 0x7176b0 | (unique, 0x10000328, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000328, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 220 | 0x7176b0 | (unique, 0x100005c3, 8) = ptrsub((unique, 0x10000328, 8), (const, 0x0, 8)) | (unique, 0x100005c3, 8) | (unique, 0x10000328, 8), (const, 0x0, 8) | inferred |
| 221 | 0x7176b0 | (unique, 0x10000765, 8) = ptrsub((unique, 0x100005c3, 8), (const, 0x0, 8)) | (unique, 0x10000765, 8) | (unique, 0x100005c3, 8), (const, 0x0, 8) | inferred |
| 222 | 0x7176b0 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000765, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000765, 8), (const, 0x8, 8) | inferred |
| 223 | 0x7176bc | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 224 | 0x7176c0 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 225 | 0x7176c4 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 226 | 0x7176c4 | (unique, 0x3b500, 8) = phi((unique, 0x1000086f, 8), (unique, 0x10000877, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000086f, 8), (unique, 0x10000877, 8) | inferred |
| 227 | 0x7176c4 | (unique, 0x1000086f, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000086f, 8) | (unique, 0x23700, 8) | inferred |
| 228 | 0x7176c4 | (unique, 0x10000877, 8) = copy((unique, 0x1000092f, 8)) | (unique, 0x10000877, 8) | (unique, 0x1000092f, 8) | inferred |
| 229 | 0x7176c4 | (unique, 0x1000092f, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000092f, 8) | (unique, 0x23700, 8) | inferred |
| 230 | 0x7176cc | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000775, 8) | exact |
| 231 | 0x7176cc | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 232 | 0x7176cc | (unique, 0x10000340, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000340, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 233 | 0x7176cc | (unique, 0x10000348, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000348, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 234 | 0x7176cc | (unique, 0x100005d3, 8) = ptrsub((unique, 0x10000340, 8), (const, 0x0, 8)) | (unique, 0x100005d3, 8) | (unique, 0x10000340, 8), (const, 0x0, 8) | inferred |
| 235 | 0x7176cc | (unique, 0x100005db, 8) = ptrsub((unique, 0x10000348, 8), (const, 0x0, 8)) | (unique, 0x100005db, 8) | (unique, 0x10000348, 8), (const, 0x0, 8) | inferred |
| 236 | 0x7176cc | (unique, 0x10000775, 8) = ptrsub((unique, 0x100005d3, 8), (const, 0x0, 8)) | (unique, 0x10000775, 8) | (unique, 0x100005d3, 8), (const, 0x0, 8) | inferred |
| 237 | 0x7176cc | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100005db, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100005db, 8), (const, 0x4, 8) | inferred |
| 238 | 0x7176d8 | (register, 0x40d0, 1) = copy((const, 0x1, 1)) | (register, 0x40d0, 1) | (const, 0x1, 1) | inferred |
| 239 | 0x7176dc | (register, 0x5200, 4) = float_sub((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5200, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 240 | 0x7176e0 | (register, 0x50e0, 4) = float_sub((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x50e0, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 241 | 0x7176f0 | branch((ram, 0x717764, 1)) |  | (ram, 0x717764, 1) | inferred |
| 242 | 0x7176f0 | (unique, 0x100008af, 4) = copy((register, 0x50e0, 4)) | (unique, 0x100008af, 4) | (register, 0x50e0, 4) | inferred |
| 243 | 0x717714 | (register, 0x5060, 4) = phi((register, 0x5060, 4), (register, 0x5060, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 244 | 0x717714 | (register, 0x50c0, 4) = phi((register, 0x50c0, 4), (register, 0x50c0, 4), (register, 0x50c0, 4)) | (register, 0x50c0, 4) | (register, 0x50c0, 4), (register, 0x50c0, 4), (register, 0x50c0, 4) | inferred |
| 245 | 0x717714 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4), (unique, 0x100008df, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4), (unique, 0x100008df, 4) | inferred |
| 246 | 0x717718 | (register, 0x5140, 4) = copy((const, 0x4479c000, 4)) | (register, 0x5140, 4) | (const, 0x4479c000, 4) | inferred |
| 247 | 0x717720 | (register, 0x40d0, 1) = copy((const, 0x0, 1)) | (register, 0x40d0, 1) | (const, 0x0, 1) | inferred |
| 248 | 0x717730 | (unique, 0x100008d7, 4) = copy((register, 0x5140, 4)) | (unique, 0x100008d7, 4) | (register, 0x5140, 4) | inferred |
| 249 | 0x717730 | (unique, 0x100008ef, 4) = copy((register, 0x5000, 4)) | (unique, 0x100008ef, 4) | (register, 0x5000, 4) | inferred |
| 250 | 0x717730 | (unique, 0x100008fb, 4) = copy((register, 0x5000, 4)) | (unique, 0x100008fb, 4) | (register, 0x5000, 4) | inferred |
| 251 | 0x717734 | (register, 0x50a0, 4) = phi((register, 0x5140, 4), (register, 0x51c0, 4), (unique, 0x10000508, 4), (unique, 0x10000508, 4)) | (register, 0x50a0, 4) | (register, 0x5140, 4), (register, 0x51c0, 4), (unique, 0x10000508, ... | inferred |
| 252 | 0x717734 | (register, 0x5160, 4) = copy((const, 0x4479c000, 4)) | (register, 0x5160, 4) | (const, 0x4479c000, 4) | inferred |
| 253 | 0x717734 | (register, 0x51c0, 4) = phi((unique, 0x100008d7, 4), (unique, 0x100008db, 4), (unique, 0x1000050c, 4), (unique, 0x1000050c, 4)) | (register, 0x51c0, 4) | (unique, 0x100008d7, 4), (unique, 0x100008db, 4), (unique, 0x100005... | inferred |
| 254 | 0x717734 | (register, 0x5060, 4) = phi((register, 0x5060, 4), (register, 0x5060, 4), (unique, 0x1000051c, 4), (unique, 0x1000051c, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5060, 4), (unique, 0x1000051c, ... | inferred |
| 255 | 0x717734 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4), (unique, 0x10000514, 4), (unique, 0x10000514, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4), (unique, 0x10000514, ... | inferred |
| 256 | 0x717734 | (register, 0x50c0, 4) = phi((register, 0x50c0, 4), (register, 0x50c0, 4), (unique, 0x10000518, 4), (unique, 0x10000518, 4)) | (register, 0x50c0, 4) | (register, 0x50c0, 4), (register, 0x50c0, 4), (unique, 0x10000518, ... | inferred |
| 257 | 0x717734 | (stack, 0xffffffffffffff68, 4) = phi((unique, 0x100008ef, 4), (unique, 0x100008f3, 4), (unique, 0x10000510, 4), (unique, 0x10000510, 4)) | (stack, 0xffffffffffffff68, 4) | (unique, 0x100008ef, 4), (unique, 0x100008f3, 4), (unique, 0x100005... | inferred |
| 258 | 0x717734 | (stack, 0xffffffffffffff6c, 4) = phi((unique, 0x100008fb, 4), (unique, 0x100008ff, 4), (unique, 0x10000913, 4), (unique, 0x10000913, 4)) | (stack, 0xffffffffffffff6c, 4) | (unique, 0x100008fb, 4), (unique, 0x100008ff, 4), (unique, 0x100009... | inferred |
| 259 | 0x717734 | (register, 0x51a0, 4) = phi((register, 0x51a0, 4), (register, 0x51a0, 4), (unique, 0x10000520, 4), (unique, 0x10000520, 4)) | (register, 0x51a0, 4) | (register, 0x51a0, 4), (register, 0x51a0, 4), (unique, 0x10000520, ... | inferred |
| 260 | 0x717734 | (register, 0x5180, 4) = phi((register, 0x5180, 4), (register, 0x5180, 4), (unique, 0x10000524, 4), (unique, 0x10000524, 4)) | (register, 0x5180, 4) | (register, 0x5180, 4), (register, 0x5180, 4), (unique, 0x10000524, ... | inferred |
| 261 | 0x717734 | (register, 0x40d0, 1) = phi((register, 0x40d0, 1), (unique, 0x100001f2, 1), (unique, 0x10000528, 1), (unique, 0x10000528, 1)) | (register, 0x40d0, 1) | (register, 0x40d0, 1), (unique, 0x100001f2, 1), (unique, 0x10000528... | inferred |
| 262 | 0x71773c | branch((ram, 0x71776c, 1)) |  | (ram, 0x71776c, 1) | inferred |
| 263 | 0x71773c | (unique, 0x100008ab, 4) = copy((register, 0x5160, 4)) | (unique, 0x100008ab, 4) | (register, 0x5160, 4) | inferred |
| 264 | 0x71773c | (unique, 0x100008bb, 4) = copy((register, 0x5160, 4)) | (unique, 0x100008bb, 4) | (register, 0x5160, 4) | inferred |
| 265 | 0x71773c | (unique, 0x100008c3, 4) = copy((register, 0x5160, 4)) | (unique, 0x100008c3, 4) | (register, 0x5160, 4) | inferred |
| 266 | 0x717744 | (register, 0x5140, 4) = copy((const, 0x4479c000, 4)) | (register, 0x5140, 4) | (const, 0x4479c000, 4) | inferred |
| 267 | 0x717760 | (unique, 0x100008b3, 4) = copy((register, 0x5140, 4)) | (unique, 0x100008b3, 4) | (register, 0x5140, 4) | inferred |
| 268 | 0x717760 | (unique, 0x100008f7, 4) = copy((register, 0x5000, 4)) | (unique, 0x100008f7, 4) | (register, 0x5000, 4) | inferred |
| 269 | 0x717764 | (register, 0x5200, 4) = phi((register, 0x5200, 4), (register, 0x5140, 4)) | (register, 0x5200, 4) | (register, 0x5200, 4), (register, 0x5140, 4) | inferred |
| 270 | 0x717764 | (register, 0x50e0, 4) = phi((unique, 0x100008af, 4), (unique, 0x100008b3, 4)) | (register, 0x50e0, 4) | (unique, 0x100008af, 4), (unique, 0x100008b3, 4) | inferred |
| 271 | 0x717764 | (register, 0x5160, 4) = copy((const, 0x4479c000, 4)) | (register, 0x5160, 4) | (const, 0x4479c000, 4) | inferred |
| 272 | 0x717764 | (register, 0x5060, 4) = phi((register, 0x5060, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 273 | 0x717764 | (register, 0x50c0, 4) = phi((register, 0x5040, 4), (register, 0x50c0, 4)) | (register, 0x50c0, 4) | (register, 0x5040, 4), (register, 0x50c0, 4) | inferred |
| 274 | 0x717764 | (stack, 0xffffffffffffff6c, 4) = phi((register, 0x5000, 4), (unique, 0x100008f7, 4)) | (stack, 0xffffffffffffff6c, 4) | (register, 0x5000, 4), (unique, 0x100008f7, 4) | inferred |
| 275 | 0x717764 | (register, 0x51e0, 4) = phi((register, 0x5000, 4), (register, 0x51e0, 4)) | (register, 0x51e0, 4) | (register, 0x5000, 4), (register, 0x51e0, 4) | inferred |
| 276 | 0x717764 | (register, 0x5100, 4) = phi((register, 0x5020, 4), (register, 0x5100, 4)) | (register, 0x5100, 4) | (register, 0x5020, 4), (register, 0x5100, 4) | inferred |
| 277 | 0x717764 | (register, 0x40d0, 1) = phi((register, 0x40d0, 1), (unique, 0x10000528, 1)) | (register, 0x40d0, 1) | (register, 0x40d0, 1), (unique, 0x10000528, 1) | inferred |
| 278 | 0x717768 | (unique, 0x100008c7, 4) = copy((register, 0x5160, 4)) | (unique, 0x100008c7, 4) | (register, 0x5160, 4) | inferred |
| 279 | 0x717768 | (unique, 0x100008eb, 4) = copy((stack, 0xffffffffffffff6c, 4)) | (unique, 0x100008eb, 4) | (stack, 0xffffffffffffff6c, 4) | inferred |
| 280 | 0x71776c | (register, 0x51c0, 4) = phi((register, 0x51c0, 4), (register, 0x51c0, 4), (unique, 0x1000050c, 4)) | (register, 0x51c0, 4) | (register, 0x51c0, 4), (register, 0x51c0, 4), (unique, 0x1000050c, 4) | inferred |
| 281 | 0x71776c | (register, 0x5140, 4) = phi((register, 0x5140, 4), (register, 0x5160, 4), (register, 0x5160, 4)) | (register, 0x5140, 4) | (register, 0x5140, 4), (register, 0x5160, 4), (register, 0x5160, 4) | inferred |
| 282 | 0x71776c | (register, 0x5200, 4) = phi((unique, 0x100008a7, 4), (unique, 0x100008ab, 4), (register, 0x5200, 4)) | (register, 0x5200, 4) | (unique, 0x100008a7, 4), (unique, 0x100008ab, 4), (register, 0x5200... | inferred |
| 283 | 0x71776c | (register, 0x50e0, 4) = phi((unique, 0x100008b7, 4), (unique, 0x100008bb, 4), (register, 0x50e0, 4)) | (register, 0x50e0, 4) | (unique, 0x100008b7, 4), (unique, 0x100008bb, 4), (register, 0x50e0... | inferred |
| 284 | 0x71776c | (register, 0x5160, 4) = phi((unique, 0x100008bf, 4), (unique, 0x100008c3, 4), (unique, 0x100008c7, 4)) | (register, 0x5160, 4) | (unique, 0x100008bf, 4), (unique, 0x100008c3, 4), (unique, 0x100008... | inferred |
| 285 | 0x71776c | (register, 0x50a0, 4) = phi((unique, 0x100008d3, 4), (register, 0x50a0, 4), (unique, 0x10000508, 4)) | (register, 0x50a0, 4) | (unique, 0x100008d3, 4), (register, 0x50a0, 4), (unique, 0x10000508... | inferred |
| 286 | 0x71776c | (register, 0x5060, 4) = phi((register, 0x5020, 4), (register, 0x5060, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5020, 4), (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 287 | 0x71776c | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4), (unique, 0x10000514, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4), (unique, 0x10000514, 4) | inferred |
| 288 | 0x71776c | (register, 0x50c0, 4) = phi((register, 0x50c0, 4), (register, 0x50c0, 4), (register, 0x50c0, 4)) | (register, 0x50c0, 4) | (register, 0x50c0, 4), (register, 0x50c0, 4), (register, 0x50c0, 4) | inferred |
| 289 | 0x71776c | (stack, 0xffffffffffffff68, 4) = phi((unique, 0x100008e7, 4), (stack, 0xffffffffffffff68, 4), (unique, 0x100008eb, 4)) | (stack, 0xffffffffffffff68, 4) | (unique, 0x100008e7, 4), (stack, 0xffffffffffffff68, 4), (unique, 0... | inferred |
| 290 | 0x71776c | (stack, 0xffffffffffffff6c, 4) = phi((register, 0x5040, 4), (stack, 0xffffffffffffff6c, 4), (stack, 0xffffffffffffff6c, 4)) | (stack, 0xffffffffffffff6c, 4) | (register, 0x5040, 4), (stack, 0xffffffffffffff6c, 4), (stack, 0xff... | inferred |
| 291 | 0x71776c | (register, 0x51a0, 4) = phi((register, 0x51a0, 4), (register, 0x51a0, 4), (unique, 0x10000520, 4)) | (register, 0x51a0, 4) | (register, 0x51a0, 4), (register, 0x51a0, 4), (unique, 0x10000520, 4) | inferred |
| 292 | 0x71776c | (register, 0x5180, 4) = phi((register, 0x5180, 4), (register, 0x5180, 4), (unique, 0x10000524, 4)) | (register, 0x5180, 4) | (register, 0x5180, 4), (register, 0x5180, 4), (unique, 0x10000524, 4) | inferred |
| 293 | 0x71776c | (register, 0x51e0, 4) = phi((register, 0x51e0, 4), (register, 0x51e0, 4), (register, 0x51e0, 4)) | (register, 0x51e0, 4) | (register, 0x51e0, 4), (register, 0x51e0, 4), (register, 0x51e0, 4) | inferred |
| 294 | 0x71776c | (register, 0x5100, 4) = phi((register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4) | inferred |
| 295 | 0x71776c | (register, 0x40d0, 1) = phi((register, 0x40d0, 1), (register, 0x40d0, 1), (register, 0x40d0, 1)) | (register, 0x40d0, 1) | (register, 0x40d0, 1), (register, 0x40d0, 1), (register, 0x40d0, 1) | inferred |
| 296 | 0x717770 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 297 | 0x717770 | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 298 | 0x717770 | (unique, 0x10000358, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000358, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 299 | 0x717770 | (unique, 0x100005eb, 8) = ptrsub((unique, 0x10000358, 8), (const, 0x0, 8)) | (unique, 0x100005eb, 8) | (unique, 0x10000358, 8), (const, 0x0, 8) | inferred |
| 300 | 0x717770 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100005eb, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x100005eb, 8), (const, 0x32, 8) | inferred |
| 301 | 0x717778 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 302 | 0x717778 | (unique, 0x10000208, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x10000208, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 303 | 0x717778 | (unique, 0xe300, 8) = ptradd((unique, 0x10000208, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000208, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 304 | 0x71777c | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 305 | 0x71777c | (unique, 0x100005fb, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8)) | (unique, 0x100005fb, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8) | inferred |
| 306 | 0x71777c | (unique, 0x10000603, 8) = ptrsub((unique, 0x100005fb, 8), (const, 0x30, 8)) | (unique, 0x10000603, 8) | (unique, 0x100005fb, 8), (const, 0x30, 8) | inferred |
| 307 | 0x71777c | (unique, 0x10000947, 8) = (unique, 0x1000093f, 8) + (const, 0x4, 8) | (unique, 0x10000947, 8) | (unique, 0x1000093f, 8), (const, 0x4, 8) | exact |
| 308 | 0x71777c | (unique, 0x1000093f, 8) = cast((unique, 0x10000603, 8)) | (unique, 0x1000093f, 8) | (unique, 0x10000603, 8) | inferred |
| 309 | 0x71777c | (unique, 0xbc00, 8) = cast((unique, 0x10000947, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000947, 8) | inferred |
| 310 | 0x717784 | (unique, 0x2400, 1) = int_sless((const, 0x2, 1), (unique, 0x4ab00, 1)) | (unique, 0x2400, 1) | (const, 0x2, 1), (unique, 0x4ab00, 1) | inferred |
| 311 | 0x717784 | if ((unique, 0x2400, 1)) goto (ram, 0x717934, 1) |  | (ram, 0x717934, 1), (unique, 0x2400, 1) | inferred |
| 312 | 0x717788 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 313 | 0x717788 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x4a8, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x4a8, 8) | inferred |
| 314 | 0x71778c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 315 | 0x71778c | (unique, 0x10000378, 8) = ptrsub((register, 0x4040, 8), (const, 0xcc, 8)) | (unique, 0x10000378, 8) | (register, 0x4040, 8), (const, 0xcc, 8) | inferred |
| 316 | 0x71778c | (unique, 0x10000957, 8) = (unique, 0x1000094f, 8) + (const, 0x1, 8) | (unique, 0x10000957, 8) | (unique, 0x1000094f, 8), (const, 0x1, 8) | exact |
| 317 | 0x71778c | (unique, 0x1000094f, 8) = cast((unique, 0x10000378, 8)) | (unique, 0x1000094f, 8) | (unique, 0x10000378, 8) | inferred |
| 318 | 0x71778c | (unique, 0xbc00, 8) = cast((unique, 0x10000957, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000957, 8) | inferred |
| 319 | 0x717790 | (unique, 0x30c00, 1) = int_sless((const, 0xff, 1), (unique, 0x4a100, 1)) | (unique, 0x30c00, 1) | (const, 0xff, 1), (unique, 0x4a100, 1) | inferred |
| 320 | 0x717790 | if ((unique, 0x30c00, 1)) goto (ram, 0x717858, 1) |  | (ram, 0x717858, 1), (unique, 0x30c00, 1) | inferred |
| 321 | 0x717794 | (unique, 0x30c00, 1) = bool_negate((register, 0x4020, 1)) | (unique, 0x30c00, 1) | (register, 0x4020, 1) | inferred |
| 322 | 0x717794 | if ((unique, 0x30c00, 1)) goto (ram, 0x7177a0, 1) |  | (ram, 0x7177a0, 1), (unique, 0x30c00, 1) | inferred |
| 323 | 0x717798 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 324 | 0x717798 | (unique, 0x10000388, 8) = ptrsub((register, 0x4008, 8), (const, 0x5a8, 8)) | (unique, 0x10000388, 8) | (register, 0x4008, 8), (const, 0x5a8, 8) | inferred |
| 325 | 0x717798 | (unique, 0xc200, 8) = ptradd((unique, 0x10000388, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000388, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 326 | 0x71779c | (unique, 0x31400, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 327 | 0x71779c | if ((unique, 0x31400, 1)) goto (ram, 0x717868, 1) |  | (ram, 0x717868, 1), (unique, 0x31400, 1) | inferred |
| 328 | 0x7177a0 | (unique, 0x30c00, 1) = bool_negate((register, 0x4028, 1)) | (unique, 0x30c00, 1) | (register, 0x4028, 1) | inferred |
| 329 | 0x7177a0 | if ((unique, 0x30c00, 1)) goto (ram, 0x7177ac, 1) |  | (ram, 0x7177ac, 1), (unique, 0x30c00, 1) | inferred |
| 330 | 0x7177a4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 331 | 0x7177a4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x5ea, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x5ea, 8) | inferred |
| 332 | 0x7177a8 | (unique, 0x30c00, 1) = int_equal((unique, 0x1000019e, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000019e, 1), (const, 0x0, 1) | inferred |
| 333 | 0x7177a8 | if ((unique, 0x30c00, 1)) goto (ram, 0x717868, 1) |  | (ram, 0x717868, 1), (unique, 0x30c00, 1) | inferred |
| 334 | 0x7177a8 | (unique, 0x1000019d, 1) = int_right((unique, 0x4a100, 1), (const, 0x1, 4)) | (unique, 0x1000019d, 1) | (unique, 0x4a100, 1), (const, 0x1, 4) | inferred |
| 335 | 0x7177a8 | (unique, 0x1000019e, 1) = int_and((unique, 0x1000019d, 1), (const, 0x1, 1)) | (unique, 0x1000019e, 1) | (unique, 0x1000019d, 1), (const, 0x1, 1) | inferred |
| 336 | 0x7177ac | if ((unique, 0x10000529, 1)) goto (ram, 0x7177fc, 1) |  | (ram, 0x7177fc, 1), (unique, 0x10000529, 1) | inferred |
| 337 | 0x7177ac | (unique, 0x10000529, 1) = bool_negate((register, 0x4030, 1)) | (unique, 0x10000529, 1) | (register, 0x4030, 1) | inferred |
| 338 | 0x7177d8 | (register, 0x4000, 1) = (ram, 0x7179d4, 8)((register, 0x4008, 8), (const, 0xb, 4), (const, 0x0, 8)) | (register, 0x4000, 1) | (ram, 0x7179d4, 8), (register, 0x4008, 8), (const, 0xb, 4), (const,... | inferred |
| 339 | 0x7177f8 | if ((register, 0x4000, 1)) goto (ram, 0x717868, 1) |  | (ram, 0x717868, 1), (register, 0x4000, 1) | inferred |
| 340 | 0x717814 | (VARIABLE, 0x0, 12) = (ram, 0x717e20, 8)((register, 0x4008, 8), (const, 0xb, 4)) | (VARIABLE, 0x0, 12) | (ram, 0x717e20, 8), (register, 0x4008, 8), (const, 0xb, 4) | inferred |
| 341 | 0x717814 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 342 | 0x717814 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 343 | 0x717814 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 344 | 0x717818 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 345 | 0x717818 | (unique, 0x100003a0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003a0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 346 | 0x717818 | (unique, 0x1000061b, 8) = ptrsub((unique, 0x100003a0, 8), (const, 0x0, 8)) | (unique, 0x1000061b, 8) | (unique, 0x100003a0, 8), (const, 0x0, 8) | inferred |
| 347 | 0x717818 | (unique, 0x1000078d, 8) = ptrsub((unique, 0x1000061b, 8), (const, 0x0, 8)) | (unique, 0x1000078d, 8) | (unique, 0x1000061b, 8), (const, 0x0, 8) | inferred |
| 348 | 0x717818 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000078d, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000078d, 8), (const, 0x18, 8) | inferred |
| 349 | 0x71781c | (unique, 0x100003b0, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003b0, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 350 | 0x71781c | (unique, 0x1000062b, 8) = ptrsub((unique, 0x100003b0, 8), (const, 0x0, 8)) | (unique, 0x1000062b, 8) | (unique, 0x100003b0, 8), (const, 0x0, 8) | inferred |
| 351 | 0x71781c | (unique, 0x1000079d, 8) = ptrsub((unique, 0x1000062b, 8), (const, 0x0, 8)) | (unique, 0x1000079d, 8) | (unique, 0x1000062b, 8), (const, 0x0, 8) | inferred |
| 352 | 0x71781c | (unique, 0x23700, 8) = ptrsub((unique, 0x1000079d, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000079d, 8), (const, 0x8, 8) | inferred |
| 353 | 0x717828 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 354 | 0x71782c | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 355 | 0x717830 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 356 | 0x717830 | (unique, 0x3b500, 8) = phi((unique, 0x1000085f, 8), (unique, 0x10000867, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000085f, 8), (unique, 0x10000867, 8) | inferred |
| 357 | 0x717830 | (unique, 0x1000085f, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000085f, 8) | (unique, 0x23700, 8) | inferred |
| 358 | 0x717830 | (unique, 0x10000867, 8) = copy((unique, 0x1000095f, 8)) | (unique, 0x10000867, 8) | (unique, 0x1000095f, 8) | inferred |
| 359 | 0x717830 | (unique, 0x1000095f, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000095f, 8) | (unique, 0x23700, 8) | inferred |
| 360 | 0x717834 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x100007ad, 8) | exact |
| 361 | 0x717834 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 362 | 0x717834 | (unique, 0x100003c8, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100003c8, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 363 | 0x717834 | (unique, 0x100003d0, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100003d0, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 364 | 0x717834 | (unique, 0x1000063b, 8) = ptrsub((unique, 0x100003c8, 8), (const, 0x0, 8)) | (unique, 0x1000063b, 8) | (unique, 0x100003c8, 8), (const, 0x0, 8) | inferred |
| 365 | 0x717834 | (unique, 0x10000643, 8) = ptrsub((unique, 0x100003d0, 8), (const, 0x0, 8)) | (unique, 0x10000643, 8) | (unique, 0x100003d0, 8), (const, 0x0, 8) | inferred |
| 366 | 0x717834 | (unique, 0x100007ad, 8) = ptrsub((unique, 0x1000063b, 8), (const, 0x0, 8)) | (unique, 0x100007ad, 8) | (unique, 0x1000063b, 8), (const, 0x0, 8) | inferred |
| 367 | 0x717834 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000643, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000643, 8), (const, 0x4, 8) | inferred |
| 368 | 0x717844 | (register, 0x50a0, 4) = float_sub((register, 0x5000, 4), (register, 0x5080, 4)) | (register, 0x50a0, 4) | (register, 0x5000, 4), (register, 0x5080, 4) | inferred |
| 369 | 0x717848 | (register, 0x51c0, 4) = float_sub((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x51c0, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 370 | 0x717850 | (register, 0x40d0, 1) = copy((const, 0x1, 1)) | (register, 0x40d0, 1) | (const, 0x1, 1) | inferred |
| 371 | 0x717854 | branch((ram, 0x717868, 1)) |  | (ram, 0x717868, 1) | inferred |
| 372 | 0x717858 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 373 | 0x717858 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x734, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x734, 8) | inferred |
| 374 | 0x71785c | (unique, 0x31300, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 375 | 0x71785c | if ((unique, 0x31300, 1)) goto (ram, 0x717868, 1) |  | (ram, 0x717868, 1), (unique, 0x31300, 1) | inferred |
| 376 | 0x717860 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 377 | 0x717860 | (unique, 0x100003e8, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0x758, 8)) | (unique, 0x100003e8, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0x758, 8) | inferred |
| 378 | 0x717860 | (unique, 0x100003f0, 8) = ptrsub((unique, 0x100003e8, 8), (const, 0x0, 8)) | (unique, 0x100003f0, 8) | (unique, 0x100003e8, 8), (const, 0x0, 8) | inferred |
| 379 | 0x717860 | (unique, 0x10000653, 8) = ptrsub((unique, 0x100003f0, 8), (const, 0xf0, 8)) | (unique, 0x10000653, 8) | (unique, 0x100003f0, 8), (const, 0xf0, 8) | inferred |
| 380 | 0x717860 | (unique, 0xc200, 8) = ptradd((unique, 0x10000653, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000653, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 381 | 0x717864 | (unique, 0x31400, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 382 | 0x717864 | if ((unique, 0x31400, 1)) goto (ram, 0x717794, 1) |  | (ram, 0x717794, 1), (unique, 0x31400, 1) | inferred |
| 383 | 0x717868 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 384 | 0x717868 | (register, 0x51c0, 4) = phi((register, 0x51c0, 4), (register, 0x51c0, 4), (register, 0x51c0, 4), (register, 0x51c0, 4), (register, 0x51c0, 4), (register, 0x51c0, 4)) | (register, 0x51c0, 4) | (register, 0x51c0, 4), (register, 0x51c0, 4), (register, 0x51c0, 4)... | inferred |
| 385 | 0x717868 | (register, 0x50a0, 4) = phi((register, 0x50a0, 4), (register, 0x50a0, 4), (register, 0x50a0, 4), (register, 0x50a0, 4), (register, 0x50a0, 4), (register, 0x50a0, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (register, 0x50a0, 4), (register, 0x50a0, 4)... | inferred |
| 386 | 0x717868 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)... | inferred |
| 387 | 0x717868 | (register, 0x51a0, 4) = phi((register, 0x51a0, 4), (register, 0x51a0, 4), (register, 0x51a0, 4), (register, 0x5020, 4), (register, 0x51a0, 4), (register, 0x51a0, 4)) | (register, 0x51a0, 4) | (register, 0x51a0, 4), (register, 0x51a0, 4), (register, 0x51a0, 4)... | inferred |
| 388 | 0x717868 | (register, 0x5180, 4) = phi((register, 0x5180, 4), (register, 0x5180, 4), (register, 0x5180, 4), (register, 0x5040, 4), (register, 0x5180, 4), (register, 0x5180, 4)) | (register, 0x5180, 4) | (register, 0x5180, 4), (register, 0x5180, 4), (register, 0x5180, 4)... | inferred |
| 389 | 0x717868 | (register, 0x40d0, 1) = phi((register, 0x40d0, 1), (register, 0x40d0, 1), (register, 0x40d0, 1), (register, 0x40d0, 1), (register, 0x40d0, 1), (register, 0x40d0, 1)) | (register, 0x40d0, 1) | (register, 0x40d0, 1), (register, 0x40d0, 1), (register, 0x40d0, 1)... | inferred |
| 390 | 0x717868 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x4a8, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x4a8, 8) | inferred |
| 391 | 0x71786c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 392 | 0x71786c | (unique, 0x10000408, 8) = ptrsub((register, 0x4040, 8), (const, 0xcc, 8)) | (unique, 0x10000408, 8) | (register, 0x4040, 8), (const, 0xcc, 8) | inferred |
| 393 | 0x71786c | (unique, 0x1000096f, 8) = (unique, 0x10000967, 8) + (const, 0x1, 8) | (unique, 0x1000096f, 8) | (unique, 0x10000967, 8), (const, 0x1, 8) | exact |
| 394 | 0x71786c | (unique, 0x10000967, 8) = cast((unique, 0x10000408, 8)) | (unique, 0x10000967, 8) | (unique, 0x10000408, 8) | inferred |
| 395 | 0x71786c | (unique, 0xbc00, 8) = cast((unique, 0x1000096f, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000096f, 8) | inferred |
| 396 | 0x717870 | (unique, 0x30c00, 1) = int_sless((const, 0xff, 1), (unique, 0x4a100, 1)) | (unique, 0x30c00, 1) | (const, 0xff, 1), (unique, 0x4a100, 1) | inferred |
| 397 | 0x717870 | if ((unique, 0x30c00, 1)) goto (ram, 0x717924, 1) |  | (ram, 0x717924, 1), (unique, 0x30c00, 1) | inferred |
| 398 | 0x717874 | (unique, 0x30c00, 1) = bool_negate((register, 0x4020, 1)) | (unique, 0x30c00, 1) | (register, 0x4020, 1) | inferred |
| 399 | 0x717874 | if ((unique, 0x30c00, 1)) goto (ram, 0x717880, 1) |  | (ram, 0x717880, 1), (unique, 0x30c00, 1) | inferred |
| 400 | 0x717878 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 401 | 0x717878 | (unique, 0x10000418, 8) = ptrsub((register, 0x4008, 8), (const, 0x5a8, 8)) | (unique, 0x10000418, 8) | (register, 0x4008, 8), (const, 0x5a8, 8) | inferred |
| 402 | 0x717878 | (unique, 0xc200, 8) = ptradd((unique, 0x10000418, 8), (const, 0x2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000418, 8), (const, 0x2, 8), (const, 0x8, 8) | inferred |
| 403 | 0x71787c | (unique, 0x31400, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 404 | 0x71787c | if ((unique, 0x31400, 1)) goto (ram, 0x717934, 1) |  | (ram, 0x717934, 1), (unique, 0x31400, 1) | inferred |
| 405 | 0x717880 | (unique, 0x30c00, 1) = bool_negate((register, 0x4028, 1)) | (unique, 0x30c00, 1) | (register, 0x4028, 1) | inferred |
| 406 | 0x717880 | if ((unique, 0x30c00, 1)) goto (ram, 0x71788c, 1) |  | (ram, 0x71788c, 1), (unique, 0x30c00, 1) | inferred |
| 407 | 0x717884 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 408 | 0x717884 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x5ea, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x5ea, 8) | inferred |
| 409 | 0x717888 | (unique, 0x30c00, 1) = int_equal((unique, 0x100001a4, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100001a4, 1), (const, 0x0, 1) | inferred |
| 410 | 0x717888 | if ((unique, 0x30c00, 1)) goto (ram, 0x717934, 1) |  | (ram, 0x717934, 1), (unique, 0x30c00, 1) | inferred |
| 411 | 0x717888 | (unique, 0x100001a3, 1) = int_right((unique, 0x4a100, 1), (const, 0x3, 4)) | (unique, 0x100001a3, 1) | (unique, 0x4a100, 1), (const, 0x3, 4) | inferred |
| 412 | 0x717888 | (unique, 0x100001a4, 1) = int_and((unique, 0x100001a3, 1), (const, 0x1, 1)) | (unique, 0x100001a4, 1) | (unique, 0x100001a3, 1), (const, 0x1, 1) | inferred |
| 413 | 0x717898 | (unique, 0x30c00, 1) = bool_negate((register, 0x4030, 1)) | (unique, 0x30c00, 1) | (register, 0x4030, 1) | inferred |
| 414 | 0x717898 | if ((unique, 0x30c00, 1)) goto (ram, 0x7178d8, 1) |  | (ram, 0x7178d8, 1), (unique, 0x30c00, 1) | inferred |
| 415 | 0x7178bc | (register, 0x4000, 1) = (ram, 0x7179d4, 8)((register, 0x4008, 8), (const, 0x9, 4), (const, 0x0, 8)) | (register, 0x4000, 1) | (ram, 0x7179d4, 8), (register, 0x4008, 8), (const, 0x9, 4), (const,... | inferred |
| 416 | 0x7178d4 | if ((register, 0x4000, 1)) goto (ram, 0x717914, 1) |  | (ram, 0x717914, 1), (register, 0x4000, 1) | inferred |
| 417 | 0x7178e0 | (VARIABLE, 0x0, 12) = (ram, 0x717e20, 8)((register, 0x4008, 8), (const, 0x9, 4)) | (VARIABLE, 0x0, 12) | (ram, 0x717e20, 8), (register, 0x4008, 8), (const, 0x9, 4) | inferred |
| 418 | 0x7178e0 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 419 | 0x7178e0 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 420 | 0x7178e0 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 421 | 0x7178e4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 422 | 0x7178e4 | (unique, 0x10000430, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000430, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 423 | 0x7178e4 | (unique, 0x1000066b, 8) = ptrsub((unique, 0x10000430, 8), (const, 0x0, 8)) | (unique, 0x1000066b, 8) | (unique, 0x10000430, 8), (const, 0x0, 8) | inferred |
| 424 | 0x7178e4 | (unique, 0x100007c5, 8) = ptrsub((unique, 0x1000066b, 8), (const, 0x0, 8)) | (unique, 0x100007c5, 8) | (unique, 0x1000066b, 8), (const, 0x0, 8) | inferred |
| 425 | 0x7178e4 | (unique, 0xc200, 8) = ptrsub((unique, 0x100007c5, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100007c5, 8), (const, 0x18, 8) | inferred |
| 426 | 0x7178e8 | (unique, 0x10000440, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000440, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 427 | 0x7178e8 | (unique, 0x1000067b, 8) = ptrsub((unique, 0x10000440, 8), (const, 0x0, 8)) | (unique, 0x1000067b, 8) | (unique, 0x10000440, 8), (const, 0x0, 8) | inferred |
| 428 | 0x7178e8 | (unique, 0x100007d5, 8) = ptrsub((unique, 0x1000067b, 8), (const, 0x0, 8)) | (unique, 0x100007d5, 8) | (unique, 0x1000067b, 8), (const, 0x0, 8) | inferred |
| 429 | 0x7178e8 | (unique, 0x23700, 8) = ptrsub((unique, 0x100007d5, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100007d5, 8), (const, 0x8, 8) | inferred |
| 430 | 0x7178f4 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 431 | 0x7178f8 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 432 | 0x7178fc | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 433 | 0x7178fc | (unique, 0x3b500, 8) = phi((unique, 0x1000084f, 8), (unique, 0x10000857, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000084f, 8), (unique, 0x10000857, 8) | inferred |
| 434 | 0x7178fc | (unique, 0x1000084f, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000084f, 8) | (unique, 0x23700, 8) | inferred |
| 435 | 0x7178fc | (unique, 0x10000857, 8) = copy((unique, 0x10000977, 8)) | (unique, 0x10000857, 8) | (unique, 0x10000977, 8) | inferred |
| 436 | 0x7178fc | (unique, 0x10000977, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000977, 8) | (unique, 0x23700, 8) | inferred |
| 437 | 0x717900 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x100007e5, 8) | exact |
| 438 | 0x717900 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 439 | 0x717900 | (unique, 0x10000458, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000458, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 440 | 0x717900 | (unique, 0x10000460, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000460, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 441 | 0x717900 | (unique, 0x1000068b, 8) = ptrsub((unique, 0x10000458, 8), (const, 0x0, 8)) | (unique, 0x1000068b, 8) | (unique, 0x10000458, 8), (const, 0x0, 8) | inferred |
| 442 | 0x717900 | (unique, 0x10000693, 8) = ptrsub((unique, 0x10000460, 8), (const, 0x0, 8)) | (unique, 0x10000693, 8) | (unique, 0x10000460, 8), (const, 0x0, 8) | inferred |
| 443 | 0x717900 | (unique, 0x100007e5, 8) = ptrsub((unique, 0x1000068b, 8), (const, 0x0, 8)) | (unique, 0x100007e5, 8) | (unique, 0x1000068b, 8), (const, 0x0, 8) | inferred |
| 444 | 0x717900 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000693, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000693, 8), (const, 0x4, 8) | inferred |
| 445 | 0x717908 | (register, 0x40d0, 1) = copy((const, 0x1, 1)) | (register, 0x40d0, 1) | (const, 0x1, 1) | inferred |
| 446 | 0x71790c | (register, 0x5200, 4) = float_sub((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5200, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 447 | 0x717910 | (register, 0x50e0, 4) = float_sub((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x50e0, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 448 | 0x717924 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 449 | 0x717924 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x734, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x734, 8) | inferred |
| 450 | 0x717928 | (unique, 0x31300, 1) = int_equal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 451 | 0x717928 | if ((unique, 0x31300, 1)) goto (ram, 0x717934, 1) |  | (ram, 0x717934, 1), (unique, 0x31300, 1) | inferred |
| 452 | 0x71792c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 453 | 0x71792c | (unique, 0x10000478, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0x758, 8)) | (unique, 0x10000478, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0x758, 8) | inferred |
| 454 | 0x71792c | (unique, 0x10000480, 8) = ptrsub((unique, 0x10000478, 8), (const, 0x0, 8)) | (unique, 0x10000480, 8) | (unique, 0x10000478, 8), (const, 0x0, 8) | inferred |
| 455 | 0x71792c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000480, 8), (const, 0xf0, 8)) | (unique, 0xc200, 8) | (unique, 0x10000480, 8), (const, 0xf0, 8) | inferred |
| 456 | 0x717930 | (unique, 0x31400, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 457 | 0x717930 | if ((unique, 0x31400, 1)) goto (ram, 0x717874, 1) |  | (ram, 0x717874, 1), (unique, 0x31400, 1) | inferred |
| 458 | 0x717934 | (register, 0x51c0, 4) = phi((register, 0x51c0, 4), (register, 0x51c0, 4), (register, 0x51c0, 4), (register, 0x51c0, 4), (register, 0x51c0, 4), (register, 0x51c0, 4), (register, 0x51c0, 4)) | (register, 0x51c0, 4) | (register, 0x51c0, 4), (register, 0x51c0, 4), (register, 0x51c0, 4)... | inferred |
| 459 | 0x717934 | (register, 0x5200, 4) = phi((register, 0x5200, 4), (register, 0x5200, 4), (register, 0x5200, 4), (register, 0x5200, 4), (register, 0x5200, 4), (register, 0x5200, 4), (register, 0x5200, 4)) | (register, 0x5200, 4) | (register, 0x5200, 4), (register, 0x5200, 4), (register, 0x5200, 4)... | inferred |
| 460 | 0x717934 | (register, 0x50e0, 4) = phi((register, 0x50e0, 4), (register, 0x50e0, 4), (register, 0x50e0, 4), (register, 0x50e0, 4), (register, 0x50e0, 4), (register, 0x50e0, 4), (register, 0x50e0, 4)) | (register, 0x50e0, 4) | (register, 0x50e0, 4), (register, 0x50e0, 4), (register, 0x50e0, 4)... | inferred |
| 461 | 0x717934 | (register, 0x50a0, 4) = phi((register, 0x50a0, 4), (register, 0x50a0, 4), (register, 0x50a0, 4), (register, 0x50a0, 4), (register, 0x50a0, 4), (register, 0x50a0, 4), (register, 0x50a0, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (register, 0x50a0, 4), (register, 0x50a0, 4)... | inferred |
| 462 | 0x717934 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)... | inferred |
| 463 | 0x717934 | (register, 0x51a0, 4) = phi((register, 0x51a0, 4), (register, 0x51a0, 4), (register, 0x51a0, 4), (register, 0x51a0, 4), (register, 0x51a0, 4), (register, 0x51a0, 4), (register, 0x51a0, 4)) | (register, 0x51a0, 4) | (register, 0x51a0, 4), (register, 0x51a0, 4), (register, 0x51a0, 4)... | inferred |
| 464 | 0x717934 | (register, 0x5180, 4) = phi((register, 0x5180, 4), (register, 0x5180, 4), (register, 0x5180, 4), (register, 0x5180, 4), (register, 0x5180, 4), (register, 0x5180, 4), (register, 0x5180, 4)) | (register, 0x5180, 4) | (register, 0x5180, 4), (register, 0x5180, 4), (register, 0x5180, 4)... | inferred |
| 465 | 0x717934 | (register, 0x5100, 4) = phi((register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5020, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4)... | inferred |
| 466 | 0x717934 | (register, 0x51e0, 4) = phi((register, 0x51e0, 4), (register, 0x51e0, 4), (register, 0x51e0, 4), (register, 0x51e0, 4), (register, 0x51e0, 4), (register, 0x51e0, 4), (register, 0x5000, 4)) | (register, 0x51e0, 4) | (register, 0x51e0, 4), (register, 0x51e0, 4), (register, 0x51e0, 4)... | inferred |
| 467 | 0x717934 | (register, 0x50c0, 4) = phi((register, 0x50c0, 4), (register, 0x50c0, 4), (register, 0x50c0, 4), (register, 0x50c0, 4), (register, 0x50c0, 4), (register, 0x50c0, 4), (register, 0x5040, 4)) | (register, 0x50c0, 4) | (register, 0x50c0, 4), (register, 0x50c0, 4), (register, 0x50c0, 4)... | inferred |
| 468 | 0x717934 | (register, 0x40d0, 1) = phi((register, 0x40d0, 1), (register, 0x40d0, 1), (register, 0x40d0, 1), (register, 0x40d0, 1), (register, 0x40d0, 1), (register, 0x40d0, 1), (register, 0x40d0, 1)) | (register, 0x40d0, 1) | (register, 0x40d0, 1), (register, 0x40d0, 1), (register, 0x40d0, 1)... | inferred |
| 469 | 0x71793c | *((unique, 0x100006ab, 8)) = (stack, 0xffffffffffffff68, 4) |  | (const, 0x1b1, 4), (unique, 0x100006ab, 8), (stack, 0xfffffffffffff... | exact |
| 470 | 0x71793c | *((unique, 0x282500, 8)) = (register, 0x5060, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5060, 4) | exact |
| 471 | 0x71793c | (unique, 0x10000490, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000490, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 472 | 0x71793c | (unique, 0x10000498, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000498, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 473 | 0x71793c | (unique, 0x100006ab, 8) = ptrsub((unique, 0x10000490, 8), (const, 0x0, 8)) | (unique, 0x100006ab, 8) | (unique, 0x10000490, 8), (const, 0x0, 8) | inferred |
| 474 | 0x71793c | (unique, 0x282500, 8) = ptrsub((unique, 0x10000498, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x10000498, 8), (const, 0x4, 8) | inferred |
| 475 | 0x717944 | (register, 0x5080, 4) = float_mult((register, 0x50a0, 4), (register, 0x50a0, 4)) | (register, 0x5080, 4) | (register, 0x50a0, 4), (register, 0x50a0, 4) | inferred |
| 476 | 0x717948 | (unique, 0x176400, 4) = float_mult((register, 0x51c0, 4), (register, 0x51c0, 4)) | (unique, 0x176400, 4) | (register, 0x51c0, 4), (register, 0x51c0, 4) | inferred |
| 477 | 0x717948 | (register, 0x5080, 4) = float_add((register, 0x5080, 4), (unique, 0x176400, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (unique, 0x176400, 4) | inferred |
| 478 | 0x71794c | *((unique, 0xc000, 8)) = (stack, 0xffffffffffffff6c, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff6c, 4) | exact |
| 479 | 0x71794c | (unique, 0x100004a8, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100004a8, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 480 | 0x71794c | (unique, 0xc000, 8) = ptrsub((unique, 0x100004a8, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100004a8, 8), (const, 0x8, 8) | inferred |
| 481 | 0x717950 | (register, 0x5060, 4) = float_mult((register, 0x5160, 4), (register, 0x5160, 4)) | (register, 0x5060, 4) | (register, 0x5160, 4), (register, 0x5160, 4) | inferred |
| 482 | 0x717954 | (unique, 0x176400, 4) = float_mult((register, 0x5140, 4), (register, 0x5140, 4)) | (unique, 0x176400, 4) | (register, 0x5140, 4), (register, 0x5140, 4) | inferred |
| 483 | 0x717954 | (register, 0x5060, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 484 | 0x717958 | (register, 0x100, 1) = float_less((register, 0x5080, 4), (register, 0x5060, 4)) | (register, 0x100, 1) | (register, 0x5080, 4), (register, 0x5060, 4) | inferred |
| 485 | 0x71795c | *((register, 0x4018, 8)) = (const, 0x8, 4) |  | (const, 0x1b1, 4), (register, 0x4018, 8), (const, 0x8, 4) | exact |
| 486 | 0x717960 | if ((register, 0x100, 1)) goto (ram, 0x71797c, 1) |  | (ram, 0x71797c, 1), (register, 0x100, 1) | inferred |
| 487 | 0x717960 | (unique, 0x1000089f, 4) = copy((register, 0x5140, 4)) | (unique, 0x1000089f, 4) | (register, 0x5140, 4) | inferred |
| 488 | 0x717960 | (unique, 0x100008cb, 4) = copy((register, 0x5160, 4)) | (unique, 0x100008cb, 4) | (register, 0x5160, 4) | inferred |
| 489 | 0x717970 | *((register, 0x4018, 8)) = (const, 0xb, 4) |  | (const, 0x1b1, 4), (register, 0x4018, 8), (const, 0xb, 4) | exact |
| 490 | 0x717974 | *((unique, 0x100006c3, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0x100006c3, 8), (register, 0x5000, 4) | exact |
| 491 | 0x717974 | *((unique, 0x282500, 8)) = (register, 0x51a0, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x51a0, 4) | exact |
| 492 | 0x717974 | (unique, 0x100004b8, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100004b8, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 493 | 0x717974 | (unique, 0x100004c0, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100004c0, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 494 | 0x717974 | (unique, 0x100006c3, 8) = ptrsub((unique, 0x100004b8, 8), (const, 0x0, 8)) | (unique, 0x100006c3, 8) | (unique, 0x100004b8, 8), (const, 0x0, 8) | inferred |
| 495 | 0x717974 | (unique, 0x282500, 8) = ptrsub((unique, 0x100004c0, 8), (const, 0x4, 8)) | (unique, 0x282500, 8) | (unique, 0x100004c0, 8), (const, 0x4, 8) | inferred |
| 496 | 0x717978 | *((unique, 0xc000, 8)) = (register, 0x5180, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5180, 4) | exact |
| 497 | 0x717978 | (unique, 0x100004d0, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100004d0, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 498 | 0x717978 | (unique, 0xc000, 8) = ptrsub((unique, 0x100004d0, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100004d0, 8), (const, 0x8, 8) | inferred |
| 499 | 0x717978 | (unique, 0x100008a3, 4) = copy((register, 0x51c0, 4)) | (unique, 0x100008a3, 4) | (register, 0x51c0, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -172 | local_ac | undefined4 | local | 0 | 0 | 0 |
| -164 | local_a4 | undefined4 | local | 0 | 0 | 0 |
| -160 | local_a0 | undefined4 | local | 0 | 0 | 0 |
| -156 | local_9c | undefined4 | local | 0 | 0 | 0 |
| -152 | local_98 | undefined4 | local | 0 | 0 | 0 |
| -148 | local_94 | undefined4 | local | 0 | 0 | 0 |
| -144 | local_90 | undefined8 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 72 | **Edges:** 120

```mermaid
flowchart TD
    BB0["Block 0\n0x717490\n0x7174e8"]
    BB1["Block 1\n0x7174ec\n0x7174ec"]
    BB2["Block 2\n0x7174f0\n0x7174f4"]
    BB3["Block 3\n0x7174f8\n0x7174f8"]
    BB4["Block 4\n0x7174fc\n0x71750c"]
    BB5["Block 5\n0x717650\n0x7179d0"]
    BB6["Block 6\n0x717510\n0x7179d0"]
    BB7["Block 7\n0x717534\n0x71753c"]
    BB8["Block 8\n0x717540\n0x717544"]
    BB9["Block 9\n0x7175cc\n0x7175cc"]
    BB10["Block 10\n0x7175d0\n0x7175d4"]
    BB11["Block 11\n0x7175ec\n0x7175ec"]
    BB12["Block 12\n0x7175f0\n0x7175f4"]
    BB13["Block 13\n0x7175f8\n0x7175f8"]
    BB14["Block 14\n0x7175fc\n0x71760c"]
    BB15["Block 15\n0x717658\n0x717668"]
    BB16["Block 16\n0x717610\n0x717634"]
    BB17["Block 17\n0x717634\n0x717634"]
    BB18["Block 18\n0x717634\n0x717648"]
    BB19["Block 19\n0x717668\n0x717668"]
    BB20["Block 20\n0x71766c\n0x717670"]
    BB21["Block 21\n0x717674\n0x717674"]
    BB22["Block 22\n0x717678\n0x71767c"]
    BB23["Block 23\n0x717680\n0x717688"]
    BB24["Block 24\n0x71768c\n0x71769c"]
    BB25["Block 25\n0x7176a0\n0x7176c4"]
    BB26["Block 26\n0x7176c4\n0x7176c4"]
    BB27["Block 27\n0x7176c4\n0x7176f0"]
    BB28["Block 28\n0x717740\n0x717760"]
    BB29["Block 29\n0x717764\n0x717768"]
    BB30["Block 30\n0x7175d8\n0x7175e8"]
    BB31["Block 31\n0x717548\n0x717548"]
    BB32["Block 32\n0x71754c\n0x717550"]
    BB33["Block 33\n0x717554\n0x717554"]
    BB34["Block 34\n0x717558\n0x71755c"]
    BB35["Block 35\n0x717560\n0x717560"]
    BB36["Block 36\n0x717564\n0x717574"]
    BB37["Block 37\n0x717714\n0x717730"]
    BB38["Block 38\n0x717734\n0x71773c"]
    BB39["Block 39\n0x717578\n0x7175a0"]
    BB40["Block 40\n0x7175a0\n0x7175a0"]
    BB41["Block 41\n0x7175a0\n0x7175c8"]
    BB42["Block 42\n0x71776c\n0x717784"]
    BB43["Block 43\n0x717788\n0x717790"]
    BB44["Block 44\n0x717858\n0x71785c"]
    BB45["Block 45\n0x717860\n0x717864"]
    BB46["Block 46\n0x717794\n0x717794"]
    BB47["Block 47\n0x717798\n0x71779c"]
    BB48["Block 48\n0x7177a0\n0x7177a0"]
    BB49["Block 49\n0x7177a4\n0x7177a8"]
    BB50["Block 50\n0x7177ac\n0x7177ac"]
    BB51["Block 51\n0x7177b0\n0x7177f8"]
    BB52["Block 52\n0x7177fc\n0x717830"]
    BB53["Block 53\n0x717830\n0x717830"]
    BB54["Block 54\n0x717830\n0x717854"]
    BB55["Block 55\n0x717868\n0x717870"]
    BB56["Block 56\n0x717924\n0x717928"]
    BB57["Block 57\n0x71792c\n0x717930"]
    BB58["Block 58\n0x717874\n0x717874"]
    BB59["Block 59\n0x717878\n0x71787c"]
    BB60["Block 60\n0x717880\n0x717880"]
    BB61["Block 61\n0x717884\n0x717888"]
    BB62["Block 62\n0x71788c\n0x717898"]
    BB63["Block 63\n0x71789c\n0x7178d4"]
    BB64["Block 64\n0x7178d8\n0x7178fc"]
    BB65["Block 65\n0x7178fc\n0x7178fc"]
    BB66["Block 66\n0x7178fc\n0x717910"]
    BB67["Block 67\n0x717934\n0x717960"]
    BB68["Block 68\n0x717964\n0x717978"]
    BB69["Block 69\n0x71797c\n0x717990"]
    BB70["Block 70\n0x717994\n0x7179a0"]
    BB71["Block 71\n0x7179a4\n0x7179d0"]
    BB0 -->|"branch false"| BB7
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB6
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB6
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB9
    BB8 -->|"branch false"| BB31
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB30
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB15
    BB13 -->|"branch false"| BB16
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB15
    BB15 -->|"fallthrough"| BB19
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB18
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB21
    BB20 -->|"branch false"| BB38
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB23
    BB22 -->|"branch false"| BB38
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB25
    BB24 -->|"branch false"| BB28
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB27
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"fallthrough"| BB29
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"fallthrough"| BB42
    BB30 -->|"fallthrough"| BB38
    BB31 -->|"branch false"| BB32
    BB31 -->|"branch true"| BB33
    BB32 -->|"branch false"| BB37
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB34
    BB33 -->|"branch true"| BB35
    BB34 -->|"branch false"| BB37
    BB34 -->|"branch true"| BB35
    BB35 -->|"branch false"| BB36
    BB35 -->|"branch true"| BB39
    BB36 -->|"branch false"| BB37
    BB36 -->|"branch true"| BB39
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"fallthrough"| BB42
    BB39 -->|"branch false"| BB41
    BB39 -->|"branch true"| BB41
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"fallthrough"| BB42
    BB42 -->|"branch false"| BB67
    BB42 -->|"branch true"| BB43
    BB43 -->|"branch false"| BB44
    BB43 -->|"branch true"| BB46
    BB44 -->|"branch false"| BB55
    BB44 -->|"branch true"| BB45
    BB45 -->|"branch false"| BB55
    BB45 -->|"branch true"| BB46
    BB46 -->|"branch false"| BB47
    BB46 -->|"branch true"| BB48
    BB47 -->|"branch false"| BB55
    BB47 -->|"branch true"| BB48
    BB48 -->|"branch false"| BB49
    BB48 -->|"branch true"| BB50
    BB49 -->|"branch false"| BB55
    BB49 -->|"branch true"| BB50
    BB50 -->|"branch false"| BB51
    BB50 -->|"branch true"| BB52
    BB51 -->|"branch false"| BB55
    BB51 -->|"branch true"| BB52
    BB52 -->|"branch false"| BB54
    BB52 -->|"branch true"| BB54
    BB53 -->|"fallthrough"| BB54
    BB54 -->|"fallthrough"| BB55
    BB55 -->|"branch false"| BB56
    BB55 -->|"branch true"| BB58
    BB56 -->|"branch false"| BB67
    BB56 -->|"branch true"| BB57
    BB57 -->|"branch false"| BB67
    BB57 -->|"branch true"| BB58
    BB58 -->|"branch false"| BB59
    BB58 -->|"branch true"| BB60
    BB59 -->|"branch false"| BB67
    BB59 -->|"branch true"| BB60
    BB60 -->|"branch false"| BB61
    BB60 -->|"branch true"| BB62
    BB61 -->|"branch false"| BB67
    BB61 -->|"branch true"| BB62
    BB62 -->|"branch false"| BB63
    BB62 -->|"branch true"| BB64
    BB63 -->|"branch false"| BB67
    BB63 -->|"branch true"| BB64
    BB64 -->|"branch false"| BB66
    BB64 -->|"branch true"| BB66
    BB65 -->|"fallthrough"| BB66
    BB66 -->|"fallthrough"| BB67
    BB67 -->|"branch false"| BB69
    BB67 -->|"branch true"| BB68
    BB68 -->|"fallthrough"| BB69
    BB69 -->|"branch false"| BB71
    BB69 -->|"branch true"| BB70
    BB70 -->|"fallthrough"| BB71
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x717490 | 0x7174e8 | 0 | 2 |
| 1 | 0x7174ec | 0x7174ec | 1 | 2 |
| 2 | 0x7174f0 | 0x7174f4 | 1 | 2 |
| 3 | 0x7174f8 | 0x7174f8 | 2 | 2 |
| 4 | 0x7174fc | 0x71750c | 1 | 2 |
| 5 | 0x717650 | 0x7179d0 | 2 | 0 |
| 6 | 0x717510 | 0x7179d0 | 2 | 0 |
| 7 | 0x717534 | 0x71753c | 1 | 2 |
| 8 | 0x717540 | 0x717544 | 1 | 2 |
| 9 | 0x7175cc | 0x7175cc | 2 | 2 |
| 10 | 0x7175d0 | 0x7175d4 | 1 | 2 |
| 11 | 0x7175ec | 0x7175ec | 2 | 2 |
| 12 | 0x7175f0 | 0x7175f4 | 1 | 2 |
| 13 | 0x7175f8 | 0x7175f8 | 2 | 2 |
| 14 | 0x7175fc | 0x71760c | 1 | 2 |
| 15 | 0x717658 | 0x717668 | 2 | 1 |
| 16 | 0x717610 | 0x717634 | 2 | 2 |
| 17 | 0x717634 | 0x717634 | 1 | 1 |
| 18 | 0x717634 | 0x717648 | 2 | 1 |
| 19 | 0x717668 | 0x717668 | 2 | 2 |
| 20 | 0x71766c | 0x717670 | 1 | 2 |
| 21 | 0x717674 | 0x717674 | 2 | 2 |
| 22 | 0x717678 | 0x71767c | 1 | 2 |
| 23 | 0x717680 | 0x717688 | 2 | 2 |
| 24 | 0x71768c | 0x71769c | 1 | 2 |
| 25 | 0x7176a0 | 0x7176c4 | 2 | 2 |
| 26 | 0x7176c4 | 0x7176c4 | 1 | 1 |
| 27 | 0x7176c4 | 0x7176f0 | 2 | 1 |
| 28 | 0x717740 | 0x717760 | 1 | 1 |
| 29 | 0x717764 | 0x717768 | 2 | 1 |
| 30 | 0x7175d8 | 0x7175e8 | 1 | 1 |
| 31 | 0x717548 | 0x717548 | 1 | 2 |
| 32 | 0x71754c | 0x717550 | 1 | 2 |
| 33 | 0x717554 | 0x717554 | 2 | 2 |
| 34 | 0x717558 | 0x71755c | 1 | 2 |
| 35 | 0x717560 | 0x717560 | 2 | 2 |
| 36 | 0x717564 | 0x717574 | 1 | 2 |
| 37 | 0x717714 | 0x717730 | 3 | 1 |
| 38 | 0x717734 | 0x71773c | 4 | 1 |
| 39 | 0x717578 | 0x7175a0 | 2 | 2 |
| 40 | 0x7175a0 | 0x7175a0 | 1 | 1 |
| 41 | 0x7175a0 | 0x7175c8 | 2 | 1 |
| 42 | 0x71776c | 0x717784 | 3 | 2 |
| 43 | 0x717788 | 0x717790 | 1 | 2 |
| 44 | 0x717858 | 0x71785c | 1 | 2 |
| 45 | 0x717860 | 0x717864 | 1 | 2 |
| 46 | 0x717794 | 0x717794 | 2 | 2 |
| 47 | 0x717798 | 0x71779c | 1 | 2 |
| 48 | 0x7177a0 | 0x7177a0 | 2 | 2 |
| 49 | 0x7177a4 | 0x7177a8 | 1 | 2 |
| 50 | 0x7177ac | 0x7177ac | 2 | 2 |
| 51 | 0x7177b0 | 0x7177f8 | 1 | 2 |
| 52 | 0x7177fc | 0x717830 | 2 | 2 |
| 53 | 0x717830 | 0x717830 | 1 | 1 |
| 54 | 0x717830 | 0x717854 | 2 | 1 |
| 55 | 0x717868 | 0x717870 | 6 | 2 |
| 56 | 0x717924 | 0x717928 | 1 | 2 |
| 57 | 0x71792c | 0x717930 | 1 | 2 |
| 58 | 0x717874 | 0x717874 | 2 | 2 |
| 59 | 0x717878 | 0x71787c | 1 | 2 |
| 60 | 0x717880 | 0x717880 | 2 | 2 |
| 61 | 0x717884 | 0x717888 | 1 | 2 |
| 62 | 0x71788c | 0x717898 | 2 | 2 |
| 63 | 0x71789c | 0x7178d4 | 1 | 2 |
| 64 | 0x7178d8 | 0x7178fc | 2 | 2 |
| 65 | 0x7178fc | 0x7178fc | 1 | 1 |
| 66 | 0x7178fc | 0x717910 | 2 | 1 |
| 67 | 0x717934 | 0x717960 | 7 | 2 |
| 68 | 0x717964 | 0x717978 | 1 | 1 |
| 69 | 0x71797c | 0x717990 | 2 | 2 |
| 70 | 0x717994 | 0x7179a0 | 1 | 1 |
| 71 | 0x7179a4 | 0x7179d0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 64 | **Edges:** 110

```mermaid
flowchart TD
    BB0["Block 0\n0x717490\n0x7174eb"]
    BB1["Block 1\n0x7174ec\n0x7174ef"]
    BB2["Block 2\n0x7174f0\n0x7174f7"]
    BB3["Block 3\n0x7174f8\n0x7174fb"]
    BB4["Block 4\n0x7174fc\n0x71750f"]
    BB5["Block 5\n0x717510\n0x717533"]
    BB6["Block 6\n0x717534\n0x71753f"]
    BB7["Block 7\n0x717540\n0x717547"]
    BB8["Block 8\n0x717548\n0x71754b"]
    BB9["Block 9\n0x71754c\n0x717553"]
    BB10["Block 10\n0x717554\n0x717557"]
    BB11["Block 11\n0x717558\n0x71755f"]
    BB12["Block 12\n0x717560\n0x717563"]
    BB13["Block 13\n0x717564\n0x717577"]
    BB14["Block 14\n0x717578\n0x7175cb"]
    BB15["Block 15\n0x7175cc\n0x7175cf"]
    BB16["Block 16\n0x7175d0\n0x7175d7"]
    BB17["Block 17\n0x7175d8\n0x7175eb"]
    BB18["Block 18\n0x7175ec\n0x7175ef"]
    BB19["Block 19\n0x7175f0\n0x7175f7"]
    BB20["Block 20\n0x7175f8\n0x7175fb"]
    BB21["Block 21\n0x7175fc\n0x71760f"]
    BB22["Block 22\n0x717610\n0x71764b"]
    BB23["Block 23\n0x71764c\n0x71764f"]
    BB24["Block 24\n0x717650\n0x717657"]
    BB25["Block 25\n0x717658\n0x71766b"]
    BB26["Block 26\n0x71766c\n0x717673"]
    BB27["Block 27\n0x717674\n0x717677"]
    BB28["Block 28\n0x717678\n0x71767f"]
    BB29["Block 29\n0x717680\n0x71768b"]
    BB30["Block 30\n0x71768c\n0x71769f"]
    BB31["Block 31\n0x7176a0\n0x7176f3"]
    BB32["Block 32\n0x7176f4\n0x717713"]
    BB33["Block 33\n0x717714\n0x717733"]
    BB34["Block 34\n0x717734\n0x71773f"]
    BB35["Block 35\n0x717740\n0x717763"]
    BB36["Block 36\n0x717764\n0x71776b"]
    BB37["Block 37\n0x71776c\n0x717787"]
    BB38["Block 38\n0x717788\n0x717793"]
    BB39["Block 39\n0x717794\n0x717797"]
    BB40["Block 40\n0x717798\n0x71779f"]
    BB41["Block 41\n0x7177a0\n0x7177a3"]
    BB42["Block 42\n0x7177a4\n0x7177ab"]
    BB43["Block 43\n0x7177ac\n0x7177af"]
    BB44["Block 44\n0x7177b0\n0x7177fb"]
    BB45["Block 45\n0x7177fc\n0x717857"]
    BB46["Block 46\n0x717858\n0x71785f"]
    BB47["Block 47\n0x717860\n0x717867"]
    BB48["Block 48\n0x717868\n0x717873"]
    BB49["Block 49\n0x717874\n0x717877"]
    BB50["Block 50\n0x717878\n0x71787f"]
    BB51["Block 51\n0x717880\n0x717883"]
    BB52["Block 52\n0x717884\n0x71788b"]
    BB53["Block 53\n0x71788c\n0x71789b"]
    BB54["Block 54\n0x71789c\n0x7178d7"]
    BB55["Block 55\n0x7178d8\n0x717913"]
    BB56["Block 56\n0x717914\n0x717923"]
    BB57["Block 57\n0x717924\n0x71792b"]
    BB58["Block 58\n0x71792c\n0x717933"]
    BB59["Block 59\n0x717934\n0x717963"]
    BB60["Block 60\n0x717964\n0x71797b"]
    BB61["Block 61\n0x71797c\n0x717993"]
    BB62["Block 62\n0x717994\n0x7179a3"]
    BB63["Block 63\n0x7179a4\n0x7179d3"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB24
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB24
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB63
    BB6 -->|"CONDITIONAL JUMP"| BB15
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB15
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB33
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB33
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB33
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"UNCONDITIONAL JUMP"| BB37
    BB15 -->|"CONDITIONAL JUMP"| BB18
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"UNCONDITIONAL JUMP"| BB32
    BB18 -->|"CONDITIONAL JUMP"| BB20
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB25
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB22
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB25
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB27
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"UNCONDITIONAL JUMP"| BB26
    BB24 -->|"UNCONDITIONAL JUMP"| BB63
    BB25 -->|"CONDITIONAL JUMP"| BB27
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB32
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB29
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB32
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB31
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB35
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"UNCONDITIONAL JUMP"| BB36
    BB32 -->|"UNCONDITIONAL JUMP"| BB34
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"UNCONDITIONAL JUMP"| BB37
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB59
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB46
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"CONDITIONAL JUMP"| BB41
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"CONDITIONAL JUMP"| BB48
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"CONDITIONAL JUMP"| BB43
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"CONDITIONAL JUMP"| BB48
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"CONDITIONAL JUMP"| BB45
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"CONDITIONAL JUMP"| BB48
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"UNCONDITIONAL JUMP"| BB48
    BB46 -->|"CONDITIONAL JUMP"| BB48
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"CONDITIONAL JUMP"| BB39
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"CONDITIONAL JUMP"| BB57
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"CONDITIONAL JUMP"| BB51
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"CONDITIONAL JUMP"| BB59
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"CONDITIONAL JUMP"| BB53
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"CONDITIONAL JUMP"| BB59
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"CONDITIONAL JUMP"| BB55
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"CONDITIONAL JUMP"| BB56
    BB54 -->|"FALL THROUGH"| BB55
    BB55 -->|"FALL THROUGH"| BB56
    BB56 -->|"UNCONDITIONAL JUMP"| BB59
    BB57 -->|"CONDITIONAL JUMP"| BB59
    BB57 -->|"FALL THROUGH"| BB58
    BB58 -->|"CONDITIONAL JUMP"| BB49
    BB58 -->|"FALL THROUGH"| BB59
    BB59 -->|"CONDITIONAL JUMP"| BB61
    BB59 -->|"FALL THROUGH"| BB60
    BB60 -->|"FALL THROUGH"| BB61
    BB61 -->|"CONDITIONAL JUMP"| BB63
    BB61 -->|"FALL THROUGH"| BB62
    BB62 -->|"FALL THROUGH"| BB63
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x717490 | 0x7174eb | 23 |
| 1 | 0x7174ec | 0x7174ef | 1 |
| 2 | 0x7174f0 | 0x7174f7 | 2 |
| 3 | 0x7174f8 | 0x7174fb | 1 |
| 4 | 0x7174fc | 0x71750f | 5 |
| 5 | 0x717510 | 0x717533 | 9 |
| 6 | 0x717534 | 0x71753f | 3 |
| 7 | 0x717540 | 0x717547 | 2 |
| 8 | 0x717548 | 0x71754b | 1 |
| 9 | 0x71754c | 0x717553 | 2 |
| 10 | 0x717554 | 0x717557 | 1 |
| 11 | 0x717558 | 0x71755f | 2 |
| 12 | 0x717560 | 0x717563 | 1 |
| 13 | 0x717564 | 0x717577 | 5 |
| 14 | 0x717578 | 0x7175cb | 21 |
| 15 | 0x7175cc | 0x7175cf | 1 |
| 16 | 0x7175d0 | 0x7175d7 | 2 |
| 17 | 0x7175d8 | 0x7175eb | 5 |
| 18 | 0x7175ec | 0x7175ef | 1 |
| 19 | 0x7175f0 | 0x7175f7 | 2 |
| 20 | 0x7175f8 | 0x7175fb | 1 |
| 21 | 0x7175fc | 0x71760f | 5 |
| 22 | 0x717610 | 0x71764b | 15 |
| 23 | 0x71764c | 0x71764f | 1 |
| 24 | 0x717650 | 0x717657 | 2 |
| 25 | 0x717658 | 0x71766b | 5 |
| 26 | 0x71766c | 0x717673 | 2 |
| 27 | 0x717674 | 0x717677 | 1 |
| 28 | 0x717678 | 0x71767f | 2 |
| 29 | 0x717680 | 0x71768b | 3 |
| 30 | 0x71768c | 0x71769f | 5 |
| 31 | 0x7176a0 | 0x7176f3 | 21 |
| 32 | 0x7176f4 | 0x717713 | 8 |
| 33 | 0x717714 | 0x717733 | 8 |
| 34 | 0x717734 | 0x71773f | 3 |
| 35 | 0x717740 | 0x717763 | 9 |
| 36 | 0x717764 | 0x71776b | 2 |
| 37 | 0x71776c | 0x717787 | 7 |
| 38 | 0x717788 | 0x717793 | 3 |
| 39 | 0x717794 | 0x717797 | 1 |
| 40 | 0x717798 | 0x71779f | 2 |
| 41 | 0x7177a0 | 0x7177a3 | 1 |
| 42 | 0x7177a4 | 0x7177ab | 2 |
| 43 | 0x7177ac | 0x7177af | 1 |
| 44 | 0x7177b0 | 0x7177fb | 19 |
| 45 | 0x7177fc | 0x717857 | 23 |
| 46 | 0x717858 | 0x71785f | 2 |
| 47 | 0x717860 | 0x717867 | 2 |
| 48 | 0x717868 | 0x717873 | 3 |
| 49 | 0x717874 | 0x717877 | 1 |
| 50 | 0x717878 | 0x71787f | 2 |
| 51 | 0x717880 | 0x717883 | 1 |
| 52 | 0x717884 | 0x71788b | 2 |
| 53 | 0x71788c | 0x71789b | 4 |
| 54 | 0x71789c | 0x7178d7 | 15 |
| 55 | 0x7178d8 | 0x717913 | 15 |
| 56 | 0x717914 | 0x717923 | 4 |
| 57 | 0x717924 | 0x71792b | 2 |
| 58 | 0x71792c | 0x717933 | 2 |
| 59 | 0x717934 | 0x717963 | 12 |
| 60 | 0x717964 | 0x71797b | 6 |
| 61 | 0x71797c | 0x717993 | 6 |
| 62 | 0x717994 | 0x7179a3 | 4 |
| 63 | 0x7179a4 | 0x7179d3 | 12 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 1 | 5 |
| 3 | 6 |
| 0 | 7 |
| 7 | 8 |
| 7 | 9 |
| 9 | 10 |
| 9 | 11 |
| 11 | 12 |
| 11 | 13 |
| 13 | 14 |
| 11 | 15 |
| 13 | 16 |
| 19 | 20 |
| 19 | 21 |
| 21 | 22 |
| 21 | 23 |
| 23 | 24 |
| 23 | 25 |
| 24 | 28 |
| 10 | 30 |
| 8 | 31 |
| 31 | 32 |
| 31 | 33 |
| 33 | 34 |
| 33 | 35 |
| 35 | 36 |
| 31 | 37 |
| 35 | 39 |
| 42 | 43 |
| 43 | 44 |
| 44 | 45 |
| 43 | 46 |
| 46 | 47 |
| 46 | 48 |
| 48 | 49 |
| 48 | 50 |
| 50 | 51 |
| 50 | 52 |
| 55 | 56 |
| 56 | 57 |
| 55 | 58 |
| 58 | 59 |
| 58 | 60 |
| 60 | 61 |
| 60 | 62 |
| 62 | 63 |
| 62 | 64 |
| 67 | 68 |
| 67 | 69 |
| 69 | 70 |
| 69 | 71 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | ped | CPed * |
| parameter | vDoorPos | CVector * |
| parameter | vehicle | CVehicle * |
| parameter | bRequireSeatNotBeingUsed | bool |
| parameter | iDoor | int * |
| parameter | bRequireDoorNotBlocked | bool |
| parameter | bRequireDoorNotBeingUsed | bool |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x7179d4, 8) |
| call_arg | callee: (ram, 0x717e20, 8) |
| global_write | addr: (unique, 0x1000052b, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (register, 0x4018, 8) |
| call_arg | callee: (ram, 0x7179d4, 8) |
| call_arg | callee: (ram, 0x717e20, 8) |
| call_arg | callee: (ram, 0x7179d4, 8) |
| call_arg | callee: (ram, 0x717e20, 8) |
| call_arg | callee: (ram, 0x7179d4, 8) |
| call_arg | callee: (ram, 0x717e20, 8) |
| call_arg | callee: (ram, 0x7179d4, 8) |
| call_arg | callee: (ram, 0x717e20, 8) |
| call_arg | callee: (ram, 0x7179d4, 8) |
| call_arg | callee: (ram, 0x717e20, 8) |
| global_write | addr: (unique, 0x100006ab, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (register, 0x4018, 8) |
| global_write | addr: (register, 0x4018, 8) |
| global_write | addr: (unique, 0x100006c3, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (register, 0x4018, 8) |
| global_write | addr: (unique, 0x100006db, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |

## Call Graph

```mermaid
flowchart LR
    GetNearestCarPassengerDoor["GetNearestCarPassengerDoor"]
    GetNearestCarPassengerDoor_caller["GetNearestCarPassengerDoor"]
    GetNearestCarPassengerDoor_caller --> GetNearestCarPassengerDoor
    IsRoomForPedToLeaveCar_callee["IsRoomForPedToLeaveCar"]
    GetNearestCarPassengerDoor -->|"call"| IsRoomForPedToLeaveCar_callee
    GetPositionToOpenCarDoor_callee["GetPositionToOpenCarDoor"]
    GetNearestCarPassengerDoor -->|"call"| GetPositionToOpenCarDoor_callee
    IsRoomForPedToLeaveCar_callee["IsRoomForPedToLeaveCar"]
    GetNearestCarPassengerDoor -->|"call"| IsRoomForPedToLeaveCar_callee
    GetPositionToOpenCarDoor_callee["GetPositionToOpenCarDoor"]
    GetNearestCarPassengerDoor -->|"call"| GetPositionToOpenCarDoor_callee
    IsRoomForPedToLeaveCar_callee["IsRoomForPedToLeaveCar"]
    GetNearestCarPassengerDoor -->|"call"| IsRoomForPedToLeaveCar_callee
    GetPositionToOpenCarDoor_callee["GetPositionToOpenCarDoor"]
    GetNearestCarPassengerDoor -->|"call"| GetPositionToOpenCarDoor_callee
    IsRoomForPedToLeaveCar_callee["IsRoomForPedToLeaveCar"]
    GetNearestCarPassengerDoor -->|"call"| IsRoomForPedToLeaveCar_callee
    GetPositionToOpenCarDoor_callee["GetPositionToOpenCarDoor"]
    GetNearestCarPassengerDoor -->|"call"| GetPositionToOpenCarDoor_callee
    IsRoomForPedToLeaveCar_callee["IsRoomForPedToLeaveCar"]
    GetNearestCarPassengerDoor -->|"call"| IsRoomForPedToLeaveCar_callee
    GetPositionToOpenCarDoor_callee["GetPositionToOpenCarDoor"]
    GetNearestCarPassengerDoor -->|"call"| GetPositionToOpenCarDoor_callee
    IsRoomForPedToLeaveCar_callee["IsRoomForPedToLeaveCar"]
    GetNearestCarPassengerDoor -->|"call"| IsRoomForPedToLeaveCar_callee
    GetPositionToOpenCarDoor_callee["GetPositionToOpenCarDoor"]
    GetNearestCarPassengerDoor -->|"call"| GetPositionToOpenCarDoor_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetNearestCarPassengerDoor` | `CCarEnterExit` | `0x319820` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsRoomForPedToLeaveCar` | `CCarEnterExit` | `0x7179d4` | `0x717508` | No | No |  |
| `GetPositionToOpenCarDoor` | `CCarEnterExit` | `0x717e20` | `0x71751c` | No | No |  |
| `IsRoomForPedToLeaveCar` | `CCarEnterExit` | `0x7179d4` | `0x717570` | No | No |  |
| `GetPositionToOpenCarDoor` | `CCarEnterExit` | `0x717e20` | `0x717580` | No | No |  |
| `IsRoomForPedToLeaveCar` | `CCarEnterExit` | `0x7179d4` | `0x717608` | No | No |  |
| `GetPositionToOpenCarDoor` | `CCarEnterExit` | `0x717e20` | `0x717618` | No | No |  |
| `IsRoomForPedToLeaveCar` | `CCarEnterExit` | `0x7179d4` | `0x717698` | No | No |  |
| `GetPositionToOpenCarDoor` | `CCarEnterExit` | `0x717e20` | `0x7176a8` | No | No |  |
| `IsRoomForPedToLeaveCar` | `CCarEnterExit` | `0x7179d4` | `0x7177d8` | No | No |  |
| `GetPositionToOpenCarDoor` | `CCarEnterExit` | `0x717e20` | `0x717814` | No | No |  |
| `IsRoomForPedToLeaveCar` | `CCarEnterExit` | `0x7179d4` | `0x7178bc` | No | No |  |
| `GetPositionToOpenCarDoor` | `CCarEnterExit` | `0x717e20` | `0x7178e0` | No | No |  |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93dcc0` | — | — | DATA | No | Yes |
| `0x31982c` | CCarEnterExit::GetNearestCarPassengerDoor | CCarEnterExit | COMPUTED_CALL | Yes | Yes |
| `0x881788` | — | — | INDIRECTION | No | Yes |
| `0x8f58f8` | — | — | DATA | No | Yes |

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

