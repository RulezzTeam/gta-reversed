# Function: `IsRoomForPedToLeaveCar`

> **Qualified Name:** `CCarEnterExit::IsRoomForPedToLeaveCar`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7179d4` |
| **Signature** | `bool IsRoomForPedToLeaveCar(CVehicle * vehicle, int iDoor, CVector * pvecCarJackOffset)` |
| **Return Type** | `bool` |
| **Namespace** | `CCarEnterExit` |
| **Class** | `CCarEnterExit` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 275 |
| **Body Range** | `0x7179d4` .. `0x717e1f` |

## Function Metadata

**Comment:**

TaskCarUtils.cpp:555
DWARF DIE: f3a52c
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7179d4
 * Qualified namespace: CCarEnterExit
 * Class / struct (namespace): CCarEnterExit
 * Signature: bool IsRoomForPedToLeaveCar(CVehicle * vehicle, int iDoor, CVector * pvecCarJackOffset)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: operator* @ 0x3272a0 | (global)
 * CALLEE: GetPositionToOpenCarDoor @ 0x717e20 | CCarEnterExit
 * CALLEE: Multiply3x3 @ 0x31b400 | (global)
 * CALLEE: GetIsLineOfSightClear @ 0x31f9a0 | CWorld
 * CALLEE: TestSphereAgainstWorld @ 0x31cef0 | CWorld
 * CALLEE: ProcessVerticalLine @ 0x31fe60 | CWorld
 * TYPE: CBaseModelInfo * | CBaseModelInfo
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
 * TYPE: float | float
 * TYPE: CEntity * | CEntity
 * TYPE: long | long
 * TYPE: int | int
 * TYPE: uint | uint
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: bool | bool
 * TYPE: /DWARF/ColPoint.h/CColPoint
pack()
Structure CColPoint {
   0   CVector   12   m_vecPosition   ""
   | /DWARF/ColPoint.h/CColPoint
pack()
Structure CColPoint {
   0   CVector   12   m_vecPosition   ""
   12   float   4   pad   ""
   16   CVector   12   m_vecNormal   ""
   28   float   4   pad2   ""
   32   ColData   3   m_dataA   ""
   35   ColData   3   m_dataB   ""
   40   float   4   m_fDepth   ""
}
Length: 44 Alignment: 4
 * TYPE: CVehicle * | CVehicle
 * TYPE: undefined8 * | undefined8
 * TYPE: CVector * | CVector
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCarUtils.cpp:555
   DWARF DIE: f3a52c
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

bool CCarEnterExit::IsRoomForPedToLeaveCar(CVehicle *vehicle,int iDoor,CVector *pvecCarJackOffset)

{
  undefined8 *puVar1;
  long lVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  RwReal RVar6;
  bool bVar7;
  CEntity *pCVar8;
  int iVar9;
  CBaseModelInfo *pCVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  CVector CVar16;
  CEntity *local_c8;
  CColPoint CStack_c0;
  RwV3d local_90;
  RwV3d local_80;
  CVector local_70;
  CVector local_60;
  RwV3d local_50;
  
                    /* Unresolved local var: CEntity * TestEntity@[???]
                       Unresolved local var: CVehicleModelInfo * pModelInfo@[???]
                       Unresolved local var: CVector vecLocalSeatPosition@[???]
                       Unresolved local var: CVector vecAnimPos@[???]
                       Unresolved local var: float Length@[???]
                       Unresolved local var: CVector ExtendedExitPoint@[???]
                       Unresolved local var: CVector Seat@[???]
                       Unresolved local var: bool bTestBuildings@[???]
                       Unresolved local var: CEntity * pHitEntity@[???]
                       Unresolved local var: CColPoint TestColPoint@[???]
                       Unresolved local var: CVector ExitPoint@[???]
                       Unresolved local var: float ZCeiling@[???]
                       Unresolved local var: bool bReturnValue@[???]
                       Unresolved local var: float ZFloor@[???]
                       Unresolved local var: CVector AnimExitPoint@[???]
                       Unresolved local var: CVector Diff@[???] */
                    /* Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
  local_c8 = (CEntity *)0x0;
  CStack_c0.m_vecPosition.super_RwV3d.x = 0.0;
  CStack_c0.m_vecPosition.super_RwV3d.y = 0.0;
  CStack_c0.m_vecPosition.super_RwV3d.z = 0.0;
  pCVar10 = CModelInfo::ms_modelInfoPtrs[(vehicle->super_CPhysical).super_CEntity.m_nModelIndex];
  if ((vehicle->m_baseVehicleType == 9) ||
     ((*(byte *)((long)&vehicle->pHandling->mFlags + 1) >> 1 & 1) != 0)) {
    if ((iDoor | 2U) == 0xb) {
      local_50.z = *(RwReal *)((long)pCVar10[2]._vptr_CBaseModelInfo + 0x44);
      local_50._0_8_ = *(undefined8 *)((long)pCVar10[2]._vptr_CBaseModelInfo + 0x3c);
    }
    else {
                    /* Begin: inline CVector * GetFrontSeatPosn(CVehicleModelInfo * this) */
      iVar9._0_2_ = pCVar10[1].m_txdIndex;
      iVar9._2_1_ = pCVar10[1].m_alpha;
      iVar9._3_1_ = pCVar10[1].m_num2dEffects;
      lVar2 = 0;
      if (iVar9 != 5) {
        lVar2 = 0x30;
      }
      puVar1 = (undefined8 *)((long)pCVar10[2]._vptr_CBaseModelInfo + lVar2);
      local_50.z = *(RwReal *)(puVar1 + 1);
      local_50._0_8_ = *puVar1;
    }
    if ((iDoor | 1U) == 0xb) goto LAB_00717ac8;
    goto LAB_00717ad4;
  }
  switch(iDoor) {
  case 8:
                    /* Begin: inline CVector * GetFrontSeatPosn(CVehicleModelInfo * this) */
    iVar3._0_2_ = pCVar10[1].m_txdIndex;
    iVar3._2_1_ = pCVar10[1].m_alpha;
    iVar3._3_1_ = pCVar10[1].m_num2dEffects;
    lVar2 = 0;
    if (iVar3 != 5) {
      lVar2 = 0x30;
    }
    puVar1 = (undefined8 *)((long)pCVar10[2]._vptr_CBaseModelInfo + lVar2);
    local_50.z = *(RwReal *)(puVar1 + 1);
    local_50._0_8_ = *puVar1;
    break;
  case 9:
    local_50.z = *(RwReal *)((long)pCVar10[2]._vptr_CBaseModelInfo + 0x44);
    local_50._0_8_ = *(undefined8 *)((long)pCVar10[2]._vptr_CBaseModelInfo + 0x3c);
    break;
  case 10:
                    /* Begin: inline CVector * GetFrontSeatPosn(CVehicleModelInfo * this) */
    iVar4._0_2_ = pCVar10[1].m_txdIndex;
    iVar4._2_1_ = pCVar10[1].m_alpha;
    iVar4._3_1_ = pCVar10[1].m_num2dEffects;
    lVar2 = 0;
    if (iVar4 != 5) {
      lVar2 = 0x30;
    }
    puVar1 = (undefined8 *)((long)pCVar10[2]._vptr_CBaseModelInfo + lVar2);
    local_50._0_8_ = *puVar1;
    local_50.z = *(RwReal *)(puVar1 + 1);
    goto LAB_00717ac8;
  case 0xb:
    local_50._0_8_ = *(undefined8 *)((long)pCVar10[2]._vptr_CBaseModelInfo + 0x3c);
    local_50.z = *(RwReal *)((long)pCVar10[2]._vptr_CBaseModelInfo + 0x44);
LAB_00717ac8:
    local_50.x = -local_50.x;
    break;
  default:
    goto LAB_00717d60;
  }
LAB_00717ad4:
  CVar16 = operator*((vehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat,
                     (CVector *)&local_50);
  local_60.super_RwV3d.z = CVar16.super_RwV3d.z;
  local_60.super_RwV3d.y = CVar16.super_RwV3d.y;
  local_60.super_RwV3d.x = CVar16.super_RwV3d.x;
  CVar16 = GetPositionToOpenCarDoor(vehicle,iDoor);
  local_70.super_RwV3d.z = CVar16.super_RwV3d.z;
  fVar15 = CVar16.super_RwV3d.y;
  fVar14 = CVar16.super_RwV3d.x;
  if (pvecCarJackOffset != (CVector *)0x0) {
    local_90.z = (pvecCarJackOffset->super_RwV3d).z;
    local_90.x = (pvecCarJackOffset->super_RwV3d).x;
    local_90.y = (pvecCarJackOffset->super_RwV3d).y;
    if ((iDoor | 1U) == 9) {
      local_90.x = -local_90.x;
    }
    local_70.super_RwV3d.x = fVar14;
    local_70.super_RwV3d.y = fVar15;
    CVar16 = Multiply3x3((vehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat,
                         (CVector *)&local_90);
                    /* Begin: inline CVector * operator+=(CVector * this, CVector * v) */
    fVar14 = local_70.super_RwV3d.x + CVar16.super_RwV3d.x;
    fVar15 = CVar16.super_RwV3d.y + local_70.super_RwV3d.y;
    local_70.super_RwV3d.z = CVar16.super_RwV3d.z + local_70.super_RwV3d.z;
  }
  if (((vehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat)->zz < 0.0) {
    local_70.super_RwV3d.z = local_70.super_RwV3d.z + 0.5;
    local_60.super_RwV3d.z = local_60.super_RwV3d.z + 0.5;
  }
  if (vehicle->m_baseVehicleType == 9) {
    local_80.y = fVar15;
    local_80.x = fVar14;
    local_80.z = local_70.super_RwV3d.z + 0.2;
    local_70.super_RwV3d.z = local_80.z + 0.35;
  }
  else {
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
    fVar13 = fVar15 - local_60.super_RwV3d.y;
    fVar12 = fVar14 - local_60.super_RwV3d.x;
    fVar11 = SQRT(fVar13 * fVar13 + fVar12 * fVar12 + 0.0);
    fVar11 = (fVar11 + 0.35) / fVar11;
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
    local_80.y = local_60.super_RwV3d.y + fVar11 * fVar13;
    local_80.x = local_60.super_RwV3d.x + fVar11 * fVar12;
    local_80.z = local_70.super_RwV3d.z;
  }
  RVar6 = local_70.super_RwV3d.z;
  local_70.super_RwV3d.x = fVar14;
  local_70.super_RwV3d.y = fVar15;
  bVar7 = CWorld::GetIsLineOfSightClear
                    (&local_60,(CVector *)&local_80,true,false,false,true,false,false,false);
  if (!bVar7) {
    return false;
  }
  CVar16.super_RwV3d.y = fVar15;
  CVar16.super_RwV3d.x = fVar14;
  CVar16.super_RwV3d.z = RVar6;
  pCVar8 = CWorld::TestSphereAgainstWorld
                     (CVar16,0.35,(CEntity *)vehicle,vehicle->m_baseVehicleType != 6,true,false,true
                      ,false,false);
  if (((pCVar8 != (CEntity *)0x0) &&
      (((pCVar8->m_nModelIndex != 0x260 ||
        ((vehicle->super_CPhysical).super_CEntity.m_nModelIndex != 0x241)) &&
       (pCVar8 != (vehicle->super_CPhysical).m_pAttachToEntity)))) ||
     (((bVar7 = CWorld::ProcessVerticalLine
                          (&local_70,1000.0,&CStack_c0,&local_c8,true,false,false,true,false,false,
                           (CStoredCollPoly *)0x0), RVar6 = CStack_c0.m_vecPosition.super_RwV3d.z,
       bVar7 && (local_70.super_RwV3d.z < CStack_c0.m_vecPosition.super_RwV3d.z)) &&
      (CStack_c0.m_vecPosition.super_RwV3d.z < local_70.super_RwV3d.z + 0.6)))) {
LAB_00717d60:
    return false;
  }
  if (vehicle->m_baseVehicleType != 5) {
    iVar9 = (int)(vehicle->super_CPhysical).super_CEntity.m_nModelIndex;
    uVar5 = iVar9 - 0x1a1;
    if (((0x2b < uVar5) || ((1L << ((ulong)uVar5 & 0x3f) & 0x80040000001U) == 0)) &&
       (iVar9 != 0x21b)) {
      bVar7 = CWorld::ProcessVerticalLine
                        (&local_70,-1000.0,&CStack_c0,&local_c8,true,false,false,true,false,false,
                         (CStoredCollPoly *)0x0);
      if (!bVar7) {
        return false;
      }
      goto LAB_00717d4c;
    }
  }
  CStack_c0.m_vecPosition.super_RwV3d.z = CStack_c0.m_vecPosition.super_RwV3d.z + -1.0;
LAB_00717d4c:
  return RVar6 == 0.0 || CStack_c0.m_vecPosition.super_RwV3d.z <= RVar6;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7179f4` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1 | `0x7179f4` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 2 | `0x7179f4` | **PTRSUB** | `(unique, 0x10000155, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x7179f4` | **PTRSUB** | `(unique, 0x10000295, 8)` | `(unique, 0x10000155, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x7179f4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000295, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x7179f8` | **COPY** | `(stack, 0xffffffffffffff38, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 6 | `0x7179f8` | **PIECE** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff40, 4)` | Concatenate two values into a larger one |
| 7 | `0x7179f8` | **COPY** | `(stack, 0xffffffffffffff40, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 8 | `0x7179f8` | **COPY** | `(stack, 0xffffffffffffff44, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 9 | `0x7179fc` | **COPY** | `(stack, 0xffffffffffffff48, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 10 | `0x717a04` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 11 | `0x717a04` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x734, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x717a14` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x9, 4)` | Integer equality comparison (==) |
| 13 | `0x717a18` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 14 | `0x717a18` | **PTRSUB** | `(unique, 0x1000014d, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x717a18` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000014d, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 16 | `0x717a1c` | **CBRANCH** | `` | `(ram, 0x717a74, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 17 | `0x717a20` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 18 | `0x717a20` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x4a8, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x717a24` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 20 | `0x717a24` | **PTRSUB** | `(unique, 0x1000017d, 8)` | `(register, 0x4048, 8), (const, 0xcc, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x717a24` | **INT_ADD** | `(unique, 0x100004fd, 8)` | `(unique, 0x100004f5, 8), (const, 0x1, 8)` | Integer addition |
| 22 | `0x717a24` | **CAST** | `(unique, 0x100004f5, 8)` | `(unique, 0x1000017d, 8)` | Type cast without changing bit representation |
| 23 | `0x717a24` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100004fd, 8)` | Type cast without changing bit representation |
| 24 | `0x717a28` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000011a, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 25 | `0x717a28` | **CBRANCH** | `` | `(ram, 0x717a74, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 26 | `0x717a28` | **INT_RIGHT** | `(unique, 0x10000119, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 27 | `0x717a28` | **INT_AND** | `(unique, 0x1000011a, 1)` | `(unique, 0x10000119, 1), (const, 0x1, 1)` | Bitwise AND |
| 28 | `0x717a48` | **BRANCHIND** | `` | `(register, 0x4008, 4)` | Indirect (computed) branch; target from register/memory |
| 29 | `0x717a4c` | **PTRADD** | `(unique, 0x100003f9, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 30 | `0x717a4c` | **PTRSUB** | `(unique, 0x10000401, 8)` | `(unique, 0x100003f9, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x717a4c` | **PTRADD** | `(unique, 0x10000409, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 32 | `0x717a4c` | **PTRSUB** | `(unique, 0x10000411, 8)` | `(unique, 0x10000409, 8), (const, 0x26, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x717a4c` | **PTRADD** | `(unique, 0x10000419, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 34 | `0x717a4c` | **PTRSUB** | `(unique, 0x10000421, 8)` | `(unique, 0x10000419, 8), (const, 0x27, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x717a4c` | **PIECE** | `(unique, 0x48f02, 2)` | `(unique, 0x48f03, 1), (unique, 0x48f02, 1)` | Concatenate two values into a larger one |
| 36 | `0x717a4c` | **PIECE** | `(unique, 0x48f00, 4)` | `(unique, 0x48f02, 2), (unique, 0x48f00, 2)` | Concatenate two values into a larger one |
| 37 | `0x717a4c` | **LOAD** | `(unique, 0x48f00, 2)` | `(const, 0x1b1, 4), (unique, 0x10000401, 8)` | Load value from memory address |
| 38 | `0x717a4c` | **LOAD** | `(unique, 0x48f02, 1)` | `(const, 0x1b1, 4), (unique, 0x10000411, 8)` | Load value from memory address |
| 39 | `0x717a4c` | **LOAD** | `(unique, 0x48f03, 1)` | `(const, 0x1b1, 4), (unique, 0x10000421, 8)` | Load value from memory address |
| 40 | `0x717a50` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100002bd, 8)` | Load value from memory address |
| 41 | `0x717a50` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 42 | `0x717a50` | **PTRSUB** | `(unique, 0x100002bd, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x717a54` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x5, 4)` | Integer inequality comparison (!=) |
| 44 | `0x717a58` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x30, 8)` | Direct copy/assignment of a value |
| 45 | `0x717a5c` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 46 | `0x717a5c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 47 | `0x717a5c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100004c1, 8), (unique, 0x100004c9, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x717a5c` | **COPY** | `(unique, 0x100004c1, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 49 | `0x717a5c` | **COPY** | `(unique, 0x100004c9, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 50 | `0x717a60` | **INT_ADD** | `(unique, 0x1000059d, 8)` | `(unique, 0x10000595, 8), (unique, 0x3b500, 8)` | Integer addition |
| 51 | `0x717a60` | **CAST** | `(unique, 0x10000595, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 52 | `0x717a60` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x1000059d, 8)` | Type cast without changing bit representation |
| 53 | `0x717a64` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100005a5, 8)` | Load value from memory address |
| 54 | `0x717a64` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 55 | `0x717a64` | **CAST** | `(unique, 0x100005a5, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 56 | `0x717a6c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 57 | `0x717a70` | **BRANCH** | `` | `(ram, 0x717d8c, 1)` | Unconditional jump to target address |
| 58 | `0x717a74` | **INT_OR** | `(unique, 0x59b00, 4)` | `(register, 0x4008, 4), (const, 0x2, 4)` | Bitwise OR |
| 59 | `0x717a78` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x59b00, 4), (const, 0xb, 4)` | Integer equality comparison (==) |
| 60 | `0x717a7c` | **CBRANCH** | `` | `(ram, 0x717a94, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 61 | `0x717a80` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100002cd, 8)` | Load value from memory address |
| 62 | `0x717a80` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 63 | `0x717a80` | **PTRSUB** | `(unique, 0x100002cd, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x717a84` | **INT_ADD** | `(unique, 0x10000525, 8)` | `(unique, 0x1000051d, 8), (const, 0x44, 8)` | Integer addition |
| 65 | `0x717a84` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 66 | `0x717a84` | **CAST** | `(unique, 0x1000051d, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 67 | `0x717a84` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000525, 8)` | Type cast without changing bit representation |
| 68 | `0x717a8c` | **INT_ADD** | `(unique, 0x10000535, 8)` | `(unique, 0x1000052d, 8), (const, 0x3c, 8)` | Integer addition |
| 69 | `0x717a8c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 70 | `0x717a8c` | **CAST** | `(unique, 0x1000052d, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 71 | `0x717a8c` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000535, 8)` | Type cast without changing bit representation |
| 72 | `0x717a90` | **BRANCH** | `` | `(ram, 0x717ab8, 1)` | Unconditional jump to target address |
| 73 | `0x717a94` | **PTRADD** | `(unique, 0x10000429, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 74 | `0x717a94` | **PTRSUB** | `(unique, 0x10000431, 8)` | `(unique, 0x10000429, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x717a94` | **PTRADD** | `(unique, 0x10000439, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 76 | `0x717a94` | **PTRSUB** | `(unique, 0x10000441, 8)` | `(unique, 0x10000439, 8), (const, 0x26, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x717a94` | **PTRADD** | `(unique, 0x10000449, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 78 | `0x717a94` | **PTRSUB** | `(unique, 0x10000451, 8)` | `(unique, 0x10000449, 8), (const, 0x27, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x717a94` | **PIECE** | `(unique, 0x48f02, 2)` | `(unique, 0x48f03, 1), (unique, 0x48f02, 1)` | Concatenate two values into a larger one |
| 80 | `0x717a94` | **PIECE** | `(unique, 0x48f00, 4)` | `(unique, 0x48f02, 2), (unique, 0x48f00, 2)` | Concatenate two values into a larger one |
| 81 | `0x717a94` | **LOAD** | `(unique, 0x48f00, 2)` | `(const, 0x1b1, 4), (unique, 0x10000431, 8)` | Load value from memory address |
| 82 | `0x717a94` | **LOAD** | `(unique, 0x48f02, 1)` | `(const, 0x1b1, 4), (unique, 0x10000441, 8)` | Load value from memory address |
| 83 | `0x717a94` | **LOAD** | `(unique, 0x48f03, 1)` | `(const, 0x1b1, 4), (unique, 0x10000451, 8)` | Load value from memory address |
| 84 | `0x717a98` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100002ed, 8)` | Load value from memory address |
| 85 | `0x717a98` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 86 | `0x717a98` | **PTRSUB** | `(unique, 0x100002ed, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x717a9c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x5, 4)` | Integer inequality comparison (!=) |
| 88 | `0x717aa0` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x30, 8)` | Direct copy/assignment of a value |
| 89 | `0x717aa4` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 90 | `0x717aa4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 91 | `0x717aa4` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100004d1, 8), (unique, 0x100004d9, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 92 | `0x717aa4` | **COPY** | `(unique, 0x100004d1, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 93 | `0x717aa4` | **COPY** | `(unique, 0x100004d9, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 94 | `0x717aa8` | **INT_ADD** | `(unique, 0x1000050d, 8)` | `(unique, 0x10000505, 8), (unique, 0x3b500, 8)` | Integer addition |
| 95 | `0x717aa8` | **CAST** | `(unique, 0x10000505, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 96 | `0x717aa8` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x1000050d, 8)` | Type cast without changing bit representation |
| 97 | `0x717aac` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000515, 8)` | Load value from memory address |
| 98 | `0x717aac` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 99 | `0x717aac` | **CAST** | `(unique, 0x10000515, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 100 | `0x717ab4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 101 | `0x717ab8` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 102 | `0x717ab8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 103 | `0x717abc` | **INT_OR** | `(unique, 0x59b00, 4)` | `(register, 0x4008, 4), (const, 0x1, 4)` | Bitwise OR |
| 104 | `0x717ac0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x59b00, 4), (const, 0xb, 4)` | Integer equality comparison (==) |
| 105 | `0x717ac4` | **CBRANCH** | `` | `(ram, 0x717ad4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 106 | `0x717ac8` | **SUBPIECE** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 107 | `0x717ac8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 8)` | `(register, 0x4040, 8), (register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 108 | `0x717ac8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (unique, 0x48f00, 4), (unique, 0x48f0...` | SSA phi-node: merge values from multiple control-flow paths |
| 109 | `0x717acc` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffffb0, 4)` | Floating-point negation (unary minus) |
| 110 | `0x717ad0` | **SUBPIECE** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 111 | `0x717ad0` | **PIECE** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb0, 4)` | Concatenate two values into a larger one |
| 112 | `0x717ad0` | **COPY** | `(stack, 0xffffffffffffffb0, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 113 | `0x717ad4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 114 | `0x717ad4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 8)` | `(register, 0x4040, 8), (stack, 0xffffffffffffffb0, 8), (register, 0x4...` | SSA phi-node: merge values from multiple control-flow paths |
| 115 | `0x717ad4` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4), (uniq...` | SSA phi-node: merge values from multiple control-flow paths |
| 116 | `0x717ad4` | **PTRSUB** | `(unique, 0x1000019d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x717ad4` | **PTRSUB** | `(unique, 0x100002f5, 8)` | `(unique, 0x1000019d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x717ad4` | **PTRSUB** | `(unique, 0x1000039d, 8)` | `(unique, 0x100002f5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x717ad4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000039d, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x717ad8` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x717adc` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x3272a0, 8), (register, 0x4000, 8), (unique, 0x100005ad, 8)` | Direct function call |
| 122 | `0x717adc` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 123 | `0x717adc` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 124 | `0x717adc` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 125 | `0x717adc` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x717adc` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x717adc` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x717adc` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x717adc` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x717adc` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x717adc` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x717adc` | **CAST** | `(unique, 0x100005ad, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 133 | `0x717af0` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x717e20, 8), (register, 0x4000, 8), (register, 0x4008, 4)` | Direct function call |
| 134 | `0x717af0` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 135 | `0x717af0` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 136 | `0x717af0` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 137 | `0x717af0` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x717af0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x717af0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x717af0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x717af0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x717af0` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(register, 0x5000, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x717af0` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(register, 0x5020, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x717af0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(register, 0x5040, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x717af0` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x717af0` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x717b08` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 148 | `0x717b08` | **CBRANCH** | `` | `(ram, 0x717b60, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 149 | `0x717b0c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 150 | `0x717b0c` | **PTRSUB** | `(unique, 0x100001b5, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x717b0c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100001b5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x717b10` | **INT_OR** | `(unique, 0x59b00, 4)` | `(register, 0x4008, 4), (const, 0x1, 4)` | Bitwise OR |
| 153 | `0x717b14` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x59b00, 4), (const, 0x9, 4)` | Integer equality comparison (==) |
| 154 | `0x717b1c` | **PTRSUB** | `(unique, 0x10000459, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x717b1c` | **PTRSUB** | `(unique, 0x10000461, 8)` | `(unique, 0x10000459, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x717b1c` | **PTRSUB** | `(unique, 0x10000469, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x717b1c` | **PTRSUB** | `(unique, 0x10000471, 8)` | `(unique, 0x10000469, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x717b1c` | **PIECE** | `(register, 0x4040, 8)` | `(register, 0x4044, 4), (register, 0x4040, 4)` | Concatenate two values into a larger one |
| 159 | `0x717b1c` | **LOAD** | `(register, 0x4040, 4)` | `(const, 0x1b1, 4), (unique, 0x10000461, 8)` | Load value from memory address |
| 160 | `0x717b1c` | **LOAD** | `(register, 0x4044, 4)` | `(const, 0x1b1, 4), (unique, 0x10000471, 8)` | Load value from memory address |
| 161 | `0x717b24` | **CBRANCH** | `` | `(ram, 0x717b34, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 162 | `0x717b2c` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(register, 0x4040, 4)` | Floating-point negation (unary minus) |
| 163 | `0x717b30` | **PIECE** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff70, 4)` | Concatenate two values into a larger one |
| 164 | `0x717b30` | **COPY** | `(stack, 0xffffffffffffff74, 4)` | `(register, 0x4044, 4)` | Direct copy/assignment of a value |
| 165 | `0x717b30` | **COPY** | `(stack, 0xffffffffffffff70, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 166 | `0x717b34` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 167 | `0x717b34` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(register, 0x4040, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 168 | `0x717b34` | **PTRSUB** | `(unique, 0x100001cd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x717b34` | **PTRSUB** | `(unique, 0x1000030d, 8)` | `(unique, 0x100001cd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 170 | `0x717b34` | **PTRSUB** | `(unique, 0x100003ad, 8)` | `(unique, 0x1000030d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x717b34` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100003ad, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x717b38` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x717b3c` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31b400, 8), (register, 0x4000, 8), (unique, 0x100005b5, 8)` | Direct function call |
| 174 | `0x717b3c` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 175 | `0x717b3c` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 176 | `0x717b3c` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 177 | `0x717b3c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x717b3c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x717b3c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x717b3c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x717b3c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(unique, 0x48f00, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x717b3c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(unique, 0x100004e5, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x717b3c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(unique, 0x100004ed, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x717b3c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(register, 0x5040, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x717b3c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x717b3c` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x717b3c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x717b3c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x717b3c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x121, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x717b3c` | **COPY** | `(unique, 0x100004e5, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 191 | `0x717b3c` | **COPY** | `(unique, 0x100004ed, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 192 | `0x717b3c` | **CAST** | `(unique, 0x100005b5, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 193 | `0x717b44` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(stack, 0xffffffffffffff90, 4), (register, 0x5000, 4)` | Floating-point addition |
| 194 | `0x717b4c` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(register, 0x5020, 4), (stack, 0xffffffffffffff94, 4)` | Floating-point addition |
| 195 | `0x717b58` | **FLOAT_ADD** | `(register, 0x5140, 4)` | `(register, 0x5040, 4), (stack, 0xffffffffffffff98, 4)` | Floating-point addition |
| 196 | `0x717b60` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 197 | `0x717b60` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5000, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 198 | `0x717b60` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(register, 0x5020, 4), (register, 0x5120, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 199 | `0x717b60` | **MULTIEQUAL** | `(register, 0x5140, 4)` | `(register, 0x5040, 4), (register, 0x5140, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 200 | `0x717b60` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 201 | `0x717b60` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 202 | `0x717b60` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 203 | `0x717b60` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 204 | `0x717b60` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 205 | `0x717b60` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 206 | `0x717b60` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 207 | `0x717b60` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 208 | `0x717b60` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 209 | `0x717b60` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 210 | `0x717b60` | **PTRSUB** | `(unique, 0x100001e5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 211 | `0x717b60` | **PTRSUB** | `(unique, 0x1000031d, 8)` | `(unique, 0x100001e5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 212 | `0x717b60` | **PTRSUB** | `(unique, 0x100003bd, 8)` | `(unique, 0x1000031d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 213 | `0x717b60` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100003bd, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 214 | `0x717b64` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 215 | `0x717b64` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 216 | `0x717b68` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than |
| 217 | `0x717b6c` | **CBRANCH** | `` | `(ram, 0x717b88, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 218 | `0x717b78` | **FLOAT_ADD** | `(register, 0x5140, 4)` | `(register, 0x5140, 4), (const, 0x3f000000, 4)` | Floating-point addition |
| 219 | `0x717b80` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x3f000000, 4)` | Floating-point addition |
| 220 | `0x717b88` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 221 | `0x717b88` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(register, 0x5140, 4), (register, 0x5140, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 222 | `0x717b88` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 223 | `0x717b88` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x734, 8)` | Pointer subtraction or struct field offset access |
| 224 | `0x717b8c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x9, 4)` | Integer equality comparison (==) |
| 225 | `0x717b90` | **CBRANCH** | `` | `(ram, 0x717bc8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 226 | `0x717ba4` | **PIECE** | `(unique, 0x10000128, 8)` | `(unique, 0x1000012c, 4), (unique, 0x10000128, 4)` | Concatenate two values into a larger one |
| 227 | `0x717ba4` | **COPY** | `(unique, 0x1000012c, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 228 | `0x717ba4` | **COPY** | `(unique, 0x10000128, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 229 | `0x717ba8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x3e4ccccd, 4)` | Floating-point addition |
| 230 | `0x717bb4` | **FLOAT_ADD** | `(register, 0x5140, 4)` | `(register, 0x5000, 4), (const, 0x3eb33333, 4)` | Floating-point addition |
| 231 | `0x717bc4` | **BRANCH** | `` | `(ram, 0x717c08, 1)` | Unconditional jump to target address |
| 232 | `0x717bd8` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(register, 0x5120, 4), (stack, 0xffffffffffffffa4, 4)` | Floating-point subtraction |
| 233 | `0x717bdc` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(register, 0x5100, 4), (stack, 0xffffffffffffffa0, 4)` | Floating-point subtraction |
| 234 | `0x717be0` | **FLOAT_MULT** | `(register, 0x50c0, 4)` | `(register, 0x50a0, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 235 | `0x717be4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 236 | `0x717be4` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 237 | `0x717be8` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x50c0, 4), (const, 0x0, 4)` | Floating-point addition |
| 238 | `0x717bec` | **FLOAT_SQRT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4)` | Floating-point square root |
| 239 | `0x717bf0` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5040, 4), (const, 0x3eb33333, 4)` | Floating-point addition |
| 240 | `0x717bf4` | **FLOAT_DIV** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (register, 0x5040, 4)` | Floating-point division |
| 241 | `0x717bf8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 242 | `0x717bf8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffffa0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 243 | `0x717bfc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 244 | `0x717bfc` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffffa4, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 245 | `0x717c00` | **PIECE** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff80, 4)` | Concatenate two values into a larger one |
| 246 | `0x717c00` | **COPY** | `(stack, 0xffffffffffffff84, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 247 | `0x717c00` | **COPY** | `(stack, 0xffffffffffffff80, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 248 | `0x717c04` | **COPY** | `(unique, 0x100004e1, 4)` | `(stack, 0xffffffffffffff98, 4)` | Direct copy/assignment of a value |
| 249 | `0x717c08` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(unique, 0x10000128, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 250 | `0x717c08` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(register, 0x5000, 4), (unique, 0x100004e1, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 251 | `0x717c08` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(register, 0x5140, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 252 | `0x717c08` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 253 | `0x717c08` | **COPY** | `(unique, 0x100004ad, 4)` | `(stack, 0xffffffffffffff98, 4)` | Direct copy/assignment of a value |
| 254 | `0x717c0c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 255 | `0x717c2c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31f9a0, 8), (register, 0x4000, 8), (unique, 0x100005bd, 8), (...` | Direct function call |
| 256 | `0x717c2c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x717c2c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x717c2c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x717c2c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x717c2c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x717c2c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x717c2c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x717c2c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(unique, 0x100004e9, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x717c2c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(unique, 0x100004f1, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x717c2c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x717c2c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x717c2c` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x717c2c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x717c2c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x717c2c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x717c2c` | **COPY** | `(unique, 0x100004e9, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 272 | `0x717c2c` | **COPY** | `(unique, 0x100004f1, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 273 | `0x717c2c` | **CAST** | `(unique, 0x100005bd, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 274 | `0x717c38` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 275 | `0x717c38` | **CBRANCH** | `` | `(ram, 0x717d60, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 276 | `0x717c3c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 277 | `0x717c3c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x734, 8)` | Pointer subtraction or struct field offset access |
| 278 | `0x717c4c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x6, 4)` | Integer inequality comparison (!=) |
| 279 | `0x717c74` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31cef0, 8), (VARIABLE, 0x0, 12), (const, 0x3eb33333, 4), (uni...` | Direct function call |
| 280 | `0x717c74` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x5040, 4), (VARIABLE, 0x10, 8)` | Concatenate two values into a larger one |
| 281 | `0x717c74` | **PIECE** | `(VARIABLE, 0x10, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 282 | `0x717c74` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x717c74` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x717c74` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x717c74` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x717c74` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x717c74` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x717c74` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x717c74` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x717c74` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x717c74` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x717c74` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x717c74` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x717c74` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x717c74` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x717c74` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x1f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x717c74` | **COPY** | `(register, 0x5040, 4)` | `(unique, 0x100004ad, 4)` | Direct copy/assignment of a value |
| 298 | `0x717c74` | **COPY** | `(register, 0x5020, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 299 | `0x717c74` | **COPY** | `(register, 0x5000, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 300 | `0x717c74` | **CAST** | `(unique, 0x100005c5, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 301 | `0x717c78` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 302 | `0x717c78` | **CBRANCH** | `` | `(ram, 0x717ca0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 303 | `0x717c7c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 304 | `0x717c7c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 305 | `0x717c80` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x260, 2)` | Integer inequality comparison (!=) |
| 306 | `0x717c84` | **CBRANCH** | `` | `(ram, 0x717c94, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 307 | `0x717c88` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 308 | `0x717c88` | **PTRSUB** | `(unique, 0x10000225, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 309 | `0x717c88` | **PTRSUB** | `(unique, 0x1000032d, 8)` | `(unique, 0x10000225, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 310 | `0x717c88` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000032d, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 311 | `0x717c8c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x241, 2)` | Integer inequality comparison (!=) |
| 312 | `0x717c90` | **CBRANCH** | `` | `(ram, 0x717ca0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 313 | `0x717c94` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 314 | `0x717c94` | **PTRSUB** | `(unique, 0x10000235, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 315 | `0x717c94` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000235, 8), (const, 0x150, 8)` | Pointer subtraction or struct field offset access |
| 316 | `0x717c98` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (register, 0x4040, 8)` | Integer inequality comparison (!=) |
| 317 | `0x717c9c` | **CBRANCH** | `` | `(ram, 0x717cfc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 318 | `0x717ca8` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 319 | `0x717cac` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 320 | `0x717cb0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff38, 8)` | Pointer subtraction or struct field offset access |
| 321 | `0x717cd0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31fe60, 8), (register, 0x4000, 8), (const, 0x447a0000, 4), (u...` | Direct function call |
| 322 | `0x717cd0` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x717cd0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x717cd0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x717cd0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x717cd0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x717cd0` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x717cd0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x717cd0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x717cd0` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x717cd0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x717cd0` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x717cd0` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x717cd0` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x717cd0` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x717cd0` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x717cd0` | **COPY** | `(unique, 0x100004a9, 4)` | `(stack, 0xffffffffffffff48, 4)` | Direct copy/assignment of a value |
| 338 | `0x717cd8` | **CBRANCH** | `` | `(ram, 0x717d04, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 339 | `0x717ce4` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff48, 4)` | Floating-point less-than |
| 340 | `0x717ce4` | **CBRANCH** | `` | `(ram, 0x717d04, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 341 | `0x717cf0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x3f19999a, 4)` | Floating-point addition |
| 342 | `0x717cf4` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(stack, 0xffffffffffffff48, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 343 | `0x717cf8` | **CBRANCH** | `` | `(ram, 0x717d04, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 344 | `0x717d04` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 345 | `0x717d04` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x734, 8)` | Pointer subtraction or struct field offset access |
| 346 | `0x717d08` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x5, 4)` | Integer inequality comparison (!=) |
| 347 | `0x717d0c` | **CBRANCH** | `` | `(ram, 0x717d44, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 348 | `0x717d10` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 349 | `0x717d10` | **PTRSUB** | `(unique, 0x10000265, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 350 | `0x717d10` | **PTRSUB** | `(unique, 0x10000345, 8)` | `(unique, 0x10000265, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 351 | `0x717d10` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000345, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 352 | `0x717d14` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4040, 4), (const, 0x1a1, 4)` | Integer subtraction |
| 353 | `0x717d14` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(unique, 0x78c00, 4)` | Zero-extend integer to a larger bit-width |
| 354 | `0x717d14` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 355 | `0x717d1c` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x2b, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 356 | `0x717d1c` | **CBRANCH** | `` | `(ram, 0x717d3c, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 357 | `0x717d24` | **INT_AND** | `(unique, 0x4f500, 8)` | `(register, 0x4048, 8), (const, 0x3f, 8)` | Bitwise AND |
| 358 | `0x717d24` | **INT_LEFT** | `(register, 0x4048, 8)` | `(const, 0x1, 8), (unique, 0x4f500, 8)` | Left bit shift |
| 359 | `0x717d34` | **INT_AND** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x80040000001, 8)` | Bitwise AND |
| 360 | `0x717d38` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 361 | `0x717d38` | **CBRANCH** | `` | `(ram, 0x717d44, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 362 | `0x717d3c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0x21b, 4)` | Integer inequality comparison (!=) |
| 363 | `0x717d40` | **CBRANCH** | `` | `(ram, 0x717dd8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 364 | `0x717d48` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xbf800000, 4)` | Floating-point addition |
| 365 | `0x717d4c` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 366 | `0x717d4c` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(unique, 0x100004a9, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 367 | `0x717d54` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (unique, 0x100004a9, 4)` | Floating-point less-than-or-equal |
| 368 | `0x717d5c` | **BOOL_OR** | `(unique, 0x10000123, 1)` | `(register, 0x101, 1), (register, 0x100, 1)` | Boolean OR |
| 369 | `0x717d78` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 370 | `0x717d78` | **COPY** | `(register, 0x4000, 1)` | `(unique, 0x10000123, 1)` | Direct copy/assignment of a value |
| 371 | `0x717d78` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 372 | `0x717d78` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 373 | `0x717d78` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 374 | `0x717d78` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 375 | `0x717d78` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 376 | `0x717d78` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 377 | `0x717d7c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000035d, 8)` | Load value from memory address |
| 378 | `0x717d7c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 379 | `0x717d7c` | **PTRSUB** | `(unique, 0x1000035d, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 380 | `0x717d80` | **INT_ADD** | `(unique, 0x1000057d, 8)` | `(unique, 0x10000575, 8), (const, 0x44, 8)` | Integer addition |
| 381 | `0x717d80` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 382 | `0x717d80` | **CAST** | `(unique, 0x10000575, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 383 | `0x717d80` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000057d, 8)` | Type cast without changing bit representation |
| 384 | `0x717d88` | **INT_ADD** | `(unique, 0x1000058d, 8)` | `(unique, 0x10000585, 8), (const, 0x3c, 8)` | Integer addition |
| 385 | `0x717d88` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 386 | `0x717d88` | **CAST** | `(unique, 0x10000585, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 387 | `0x717d88` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x1000058d, 8)` | Type cast without changing bit representation |
| 388 | `0x717d94` | **PTRADD** | `(unique, 0x10000479, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 389 | `0x717d94` | **PTRSUB** | `(unique, 0x10000481, 8)` | `(unique, 0x10000479, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 390 | `0x717d94` | **PTRADD** | `(unique, 0x10000489, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 391 | `0x717d94` | **PTRSUB** | `(unique, 0x10000491, 8)` | `(unique, 0x10000489, 8), (const, 0x26, 8)` | Pointer subtraction or struct field offset access |
| 392 | `0x717d94` | **PTRADD** | `(unique, 0x10000499, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 393 | `0x717d94` | **PTRSUB** | `(unique, 0x100004a1, 8)` | `(unique, 0x10000499, 8), (const, 0x27, 8)` | Pointer subtraction or struct field offset access |
| 394 | `0x717d94` | **PIECE** | `(unique, 0x48f02, 2)` | `(unique, 0x48f03, 1), (unique, 0x48f02, 1)` | Concatenate two values into a larger one |
| 395 | `0x717d94` | **PIECE** | `(unique, 0x48f00, 4)` | `(unique, 0x48f02, 2), (unique, 0x48f00, 2)` | Concatenate two values into a larger one |
| 396 | `0x717d94` | **LOAD** | `(unique, 0x48f00, 2)` | `(const, 0x1b1, 4), (unique, 0x10000481, 8)` | Load value from memory address |
| 397 | `0x717d94` | **LOAD** | `(unique, 0x48f02, 1)` | `(const, 0x1b1, 4), (unique, 0x10000491, 8)` | Load value from memory address |
| 398 | `0x717d94` | **LOAD** | `(unique, 0x48f03, 1)` | `(const, 0x1b1, 4), (unique, 0x100004a1, 8)` | Load value from memory address |
| 399 | `0x717d98` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000037d, 8)` | Load value from memory address |
| 400 | `0x717d98` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 401 | `0x717d98` | **PTRSUB** | `(unique, 0x1000037d, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 402 | `0x717d9c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x5, 4)` | Integer inequality comparison (!=) |
| 403 | `0x717da0` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x30, 8)` | Direct copy/assignment of a value |
| 404 | `0x717da4` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 405 | `0x717da4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 406 | `0x717da4` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100004b1, 8), (unique, 0x100004b9, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 407 | `0x717da4` | **COPY** | `(unique, 0x100004b1, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 408 | `0x717da4` | **COPY** | `(unique, 0x100004b9, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 409 | `0x717da8` | **INT_ADD** | `(unique, 0x10000565, 8)` | `(unique, 0x1000055d, 8), (unique, 0x3b500, 8)` | Integer addition |
| 410 | `0x717da8` | **CAST** | `(unique, 0x1000055d, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 411 | `0x717da8` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000565, 8)` | Type cast without changing bit representation |
| 412 | `0x717dac` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 413 | `0x717db4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000056d, 8)` | Load value from memory address |
| 414 | `0x717db4` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 415 | `0x717db4` | **CAST** | `(unique, 0x1000056d, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 416 | `0x717dbc` | **BRANCH** | `` | `(ram, 0x717ac8, 1)` | Unconditional jump to target address |
| 417 | `0x717dc0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000038d, 8)` | Load value from memory address |
| 418 | `0x717dc0` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x2, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 419 | `0x717dc0` | **PTRSUB** | `(unique, 0x1000038d, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 420 | `0x717dc4` | **INT_ADD** | `(unique, 0x10000545, 8)` | `(unique, 0x1000053d, 8), (const, 0x3c, 8)` | Integer addition |
| 421 | `0x717dc4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 422 | `0x717dc4` | **CAST** | `(unique, 0x1000053d, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 423 | `0x717dc4` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000545, 8)` | Type cast without changing bit representation |
| 424 | `0x717dcc` | **INT_ADD** | `(unique, 0x10000555, 8)` | `(unique, 0x1000054d, 8), (const, 0x44, 8)` | Integer addition |
| 425 | `0x717dcc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 426 | `0x717dcc` | **CAST** | `(unique, 0x1000054d, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 427 | `0x717dcc` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000555, 8)` | Type cast without changing bit representation |
| 428 | `0x717dd4` | **BRANCH** | `` | `(ram, 0x717ac8, 1)` | Unconditional jump to target address |
| 429 | `0x717de0` | **PTRSUB** | `(register, 0x4000, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 430 | `0x717de4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 431 | `0x717de8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff38, 8)` | Pointer subtraction or struct field offset access |
| 432 | `0x717e08` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31fe60, 8), (register, 0x4000, 8), (const, 0xc47a0000, 4), (u...` | Direct function call |
| 433 | `0x717e08` | **INDIRECT** | `(stack, 0xffffffffffffff38, 8)` | `(stack, 0xffffffffffffff38, 8), (const, 0x30a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 434 | `0x717e08` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x30a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 435 | `0x717e08` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x30a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 436 | `0x717e08` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x30a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 437 | `0x717e08` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x30a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 438 | `0x717e08` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x30a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 439 | `0x717e08` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x30a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 440 | `0x717e08` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x30a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 441 | `0x717e08` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x30a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 442 | `0x717e08` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x30a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 443 | `0x717e08` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 4)` | `(stack, 0xffffffffffffffa0, 4), (const, 0x30a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 444 | `0x717e08` | **INDIRECT** | `(stack, 0xffffffffffffffa4, 4)` | `(stack, 0xffffffffffffffa4, 4), (const, 0x30a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 445 | `0x717e08` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 4)` | `(stack, 0xffffffffffffffa8, 4), (const, 0x30a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 446 | `0x717e08` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 8)` | `(stack, 0xffffffffffffffb0, 8), (const, 0x30a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 447 | `0x717e08` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x30a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 448 | `0x717e14` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 449 | `0x717e14` | **CBRANCH** | `` | `(ram, 0x717d60, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| PIECE | Concatenate two values into a larger one |
| INT_EQUAL | Integer equality comparison (==) |
| PTRADD | Pointer arithmetic with element-size scaling |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| BRANCH | Unconditional jump to target address |
| INT_OR | Bitwise OR |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| FLOAT_NEG | Floating-point negation (unary minus) |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESS | Floating-point less-than |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_SQRT | Floating-point square root |
| FLOAT_DIV | Floating-point division |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| INT_SUB | Integer subtraction |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_LESS | Unsigned integer less-than (<) |
| INT_LEFT | Left bit shift |
| FLOAT_EQUAL | Floating-point equality comparison |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| BOOL_OR | Boolean OR |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar10 | (register, 0x4040, 8) | ? | — | 65 | 3218 | 3153 |
| CVar16 | (VARIABLE, 0x0, 12) | ? | — | 215 | 1038 | 823 |
| CVar16 | (VARIABLE, 0x0, 12) | ? | — | 225 | 1042 | 817 |
| CVar16 | (VARIABLE, 0x0, 12) | ? | — | 289 | 1046 | 757 |
| CVar16 | (VARIABLE, 0x0, 12) | ? | — | 503 | 1047 | 544 |
| local_90 | (register, 0x4040, 8) | ? | — | 2814 | 3202 | 388 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 2803 | 2803 | 0 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 2803 | 2804 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 2804 | 2813 | 9 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 2802 | 2814 | 12 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 2805 | 2814 | 9 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 2805 | 2813 | 8 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 2806 | 2813 | 7 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 2806 | 2807 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 2807 | 2808 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 2808 | 2809 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 2809 | 2809 | 0 |
| fVar11 | (register, 0x5040, 4) | ? | — | 851 | 858 | 7 |
| fVar11 | (register, 0x5040, 4) | ? | — | 841 | 851 | 10 |
| fVar12 | (register, 0x5080, 4) | ? | — | 824 | 856 | 32 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 37 | 2767 | 2730 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 2767 | 2768 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 2768 | 2777 | 9 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 2769 | 2777 | 8 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 2770 | 2777 | 7 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 2770 | 2771 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 2771 | 2772 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 2772 | 2773 | 1 |
| local_c8 | (stack, 0xffffffffffffff38, 8) | ? | — | 2773 | 2773 | 0 |
| fVar13 | (register, 0x50a0, 4) | ? | — | 819 | 858 | 39 |
| fVar14 | (register, 0x5000, 4) | ? | — | 1042 | 3234 | 2192 |
| fVar14 | (register, 0x5100, 4) | ? | — | 824 | 3235 | 2411 |
| fVar14 | (register, 0x5100, 4) | ? | — | 296 | 2584 | 2288 |
| local_70 | (unique, 0x100004e5, 4) | ? | — | 2857 | 3234 | 377 |
| local_70 | (unique, 0x100004e9, 4) | ? | — | 2858 | 3235 | 377 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 296 | 2857 | 2561 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 2858 | 2859 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 2859 | 2860 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 2860 | 2861 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 4) | ? | — | 2861 | 2861 | 0 |
| fVar15 | (register, 0x5020, 4) | ? | — | 1041 | 3236 | 2195 |
| fVar15 | (register, 0x5120, 4) | ? | — | 819 | 3237 | 2418 |
| fVar15 | (register, 0x5120, 4) | ? | — | 307 | 2589 | 2282 |
| local_80 | (unique, 0x10000128, 8) | ? | — | 2840 | 2854 | 14 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 2829 | 2840 | 11 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 2833 | 2840 | 7 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 2833 | 2834 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 2834 | 2835 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 2835 | 2836 | 1 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 2836 | 2836 | 0 |
| lVar2 | (unique, 0x3b500, 8) | ? | — | 892 | 1277 | 385 |
| lVar2 | (unique, 0x3b500, 8) | ? | — | 944 | 1272 | 328 |
| lVar2 | (unique, 0x3b500, 8) | ? | — | 1000 | 1274 | 274 |
| lVar2 | (unique, 0x100004b1, 8) | ? | — | 1272 | 3227 | 1955 |
| lVar2 | (unique, 0x100004b9, 8) | ? | — | 1272 | 3228 | 1956 |
| lVar2 | (unique, 0x100004c1, 8) | ? | — | 1274 | 3229 | 1955 |
| lVar2 | (unique, 0x100004c9, 8) | ? | — | 1274 | 3230 | 1956 |
| lVar2 | (unique, 0x100004d1, 8) | ? | — | 1277 | 3231 | 1954 |
| lVar2 | (unique, 0x100004d9, 8) | ? | — | 1277 | 3232 | 1955 |
| iVar3 | (unique, 0x48f00, 4) | ? | — | 984 | 3182 | 2198 |
| local_50 | (register, 0x4040, 8) | ? | — | 1711 | 2938 | 1227 |
| local_50 | (register, 0x4040, 8) | ? | — | 179 | 1711 | 1532 |
| local_50 | (register, 0x4040, 8) | ? | — | 903 | 1711 | 808 |
| local_50 | (register, 0x4040, 8) | ? | — | 969 | 2938 | 1969 |
| local_50 | (register, 0x4040, 8) | ? | — | 1011 | 2938 | 1927 |
| local_50 | (register, 0x4048, 8) | ? | — | 907 | 2937 | 2030 |
| local_50 | (register, 0x4048, 8) | ? | — | 949 | 2937 | 1988 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 2924 | 2937 | 13 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 2926 | 2938 | 12 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 2927 | 2938 | 11 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 2927 | 2928 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 2928 | 2939 | 11 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 2929 | 2939 | 10 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 2930 | 2939 | 9 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 2930 | 2931 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 2931 | 2932 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 2932 | 2933 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | ? | — | 2933 | 2933 | 0 |
| iVar9 | (unique, 0x48f00, 4) | ? | — | 876 | 3193 | 2317 |
| iVar9 | (register, 0x4040, 4) | ? | — | 662 | 1684 | 1022 |
| iVar4 | (unique, 0x48f00, 4) | ? | — | 928 | 3221 | 2293 |
| local_60 | (register, 0x5000, 4) | ? | — | 1038 | 2891 | 1853 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 2891 | 2900 | 9 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 2892 | 2900 | 8 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 824 | 2900 | 2076 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 2893 | 2894 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 2894 | 2895 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 2895 | 2896 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 4) | ? | — | 2896 | 2896 | 0 |
| uVar5 | (unique, 0x78c00, 4) | ? | — | 662 | 675 | 13 |
| RVar6 | (unique, 0x100004a9, 4) | ? | — | 2714 | 3225 | 511 |
| RVar6 | (unique, 0x100004ad, 4) | ? | — | 3211 | 3226 | 15 |
| bVar7 | (register, 0x4000, 1) | ? | — | 453 | 459 | 6 |
| bVar7 | (register, 0x4000, 1) | ? | — | 586 | 597 | 11 |
| bVar7 | (register, 0x4000, 1) | ? | — | 778 | 784 | 6 |
| pCVar8 | (register, 0x4000, 8) | ? | — | 503 | 3100 | 2597 |
| CStack_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 2778 | 3172 | 394 |
| CStack_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 2778 | 2779 | 1 |
| CStack_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 2779 | 2788 | 9 |
| CStack_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 2780 | 2788 | 8 |
| CStack_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 2781 | 2788 | 7 |
| CStack_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 2781 | 2782 | 1 |
| CStack_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 2782 | 2783 | 1 |
| CStack_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 2783 | 2784 | 1 |
| CStack_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 2784 | 2784 | 0 |
| iDoor | (register, 0x4008, 4) | ? | — | 114 | 246 | 132 |
| vehicle | (register, 0x4000, 8) | ? | — | 225 | 3264 | 3039 |
| puVar1 | (unique, 0x24100, 8) | ? | — | 903 | 3241 | 2338 |
| puVar1 | (unique, 0x24100, 8) | ? | — | 949 | 3252 | 2303 |
| puVar1 | (unique, 0x24100, 8) | ? | — | 1011 | 3259 | 2248 |
| pvecCarJackOffset | (register, 0x4010, 8) | ? | — | 241 | 3200 | 2959 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| iDoor | int | 1 |
| vehicle | CVehicle * | 1 |
| pvecCarJackOffset | CVector * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar7 | bool | (register, 0x4000, 1) |
| bVar7 | bool | (register, 0x4000, 1) |
| bVar7 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x717b34 | INDIRECT@0x717b3c |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x717b60 | INDIRECT@0x717c2c |
| local_c8 | (stack, 0xffffffffffffff38, 8) | 0x717b60 | INDIRECT@0x717c2c |
| fVar14 | (register, 0x5100, 4) | 0x717b60 | FLOAT_SUB@0x717bdc, COPY@0x717ba4, COPY@0x717c2c, COPY@0x717c74 |
| fVar15 | (register, 0x5120, 4) | 0x717b60 | FLOAT_SUB@0x717bd8, COPY@0x717ba4, COPY@0x717c2c, COPY@0x717c74 |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x717c08 | INDIRECT@0x717c2c |
| lVar2 | (unique, 0x3b500, 8) | 0x717aa4 | INT_ADD@0x717aa8 |
| lVar2 | (unique, 0x3b500, 8) | 0x717da4 | INT_ADD@0x717da8 |
| lVar2 | (unique, 0x3b500, 8) | 0x717a5c | INT_ADD@0x717a60 |
| local_50 | (register, 0x4040, 8) | 0x717ab8 | MULTIEQUAL@0x717ac8, MULTIEQUAL@0x717ad4 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | 0x717ac8 | SUBPIECE@0x717ac8, SUBPIECE@0x717ad0 |
| local_50 | (stack, 0xffffffffffffffb0, 8) | 0x717ad4 | INDIRECT@0x717adc |
| local_50 | (stack, 0xffffffffffffffb0, 8) | 0x717b60 | INDIRECT@0x717c2c |
| local_60 | (stack, 0xffffffffffffffa0, 4) | 0x717b60 | FLOAT_SUB@0x717bdc, FLOAT_ADD@0x717bf8, INDIRECT@0x717c2c |
| CStack_c0 | (stack, 0xffffffffffffff40, 8) | 0x717b60 | INDIRECT@0x717c2c |

### SSA Def-Use Graph

Nodes: 111 | Edges: 281

## Decompiler AST

Nodes: 946 | Edges: 945

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7179d4 | — |
| block_1 | BlockNode | B1 | 0x717a20 | — |
| block_2 | BlockNode | B2 | 0x717a74 | — |
| block_3 | BlockNode | B3 | 0x717a94 | — |
| block_4 | BlockNode | B4 | 0x717aa4 | — |
| block_5 | BlockNode | B5 | 0x717aa4 | — |
| block_6 | BlockNode | B6 | 0x717a80 | — |
| block_7 | BlockNode | B7 | 0x717ab8 | — |
| block_8 | BlockNode | B8 | 0x717a2c | — |
| block_9 | BlockNode | B9 | 0x717dc0 | — |
| block_10 | BlockNode | B10 | 0x717d94 | — |
| block_11 | BlockNode | B11 | 0x717da4 | — |
| block_12 | BlockNode | B12 | 0x717da4 | — |
| block_13 | BlockNode | B13 | 0x717ac8 | — |
| block_14 | BlockNode | B14 | 0x717d7c | — |
| block_15 | BlockNode | B15 | 0x717a4c | — |
| block_16 | BlockNode | B16 | 0x717a5c | — |
| block_17 | BlockNode | B17 | 0x717a5c | — |
| block_18 | BlockNode | B18 | 0x717ad4 | — |
| block_19 | BlockNode | B19 | 0x717b0c | — |
| block_20 | BlockNode | B20 | 0x717b28 | — |
| block_21 | BlockNode | B21 | 0x717b34 | — |
| block_22 | BlockNode | B22 | 0x717b60 | — |
| block_23 | BlockNode | B23 | 0x717b70 | — |
| block_24 | BlockNode | B24 | 0x717b88 | — |
| block_25 | BlockNode | B25 | 0x717bc8 | — |
| block_26 | BlockNode | B26 | 0x717b94 | — |
| block_27 | BlockNode | B27 | 0x717c08 | — |
| block_28 | BlockNode | B28 | 0x717d60 | — |
| block_29 | BlockNode | B29 | 0x717c3c | — |
| block_30 | BlockNode | B30 | 0x717c7c | — |
| block_31 | BlockNode | B31 | 0x717c88 | — |
| block_32 | BlockNode | B32 | 0x717c94 | — |
| block_33 | BlockNode | B33 | 0x717ca0 | — |
| block_34 | BlockNode | B34 | 0x717cdc | — |
| block_35 | BlockNode | B35 | 0x717ce8 | — |
| block_36 | BlockNode | B36 | 0x717cfc | — |
| block_37 | BlockNode | B37 | 0x717d04 | — |
| block_38 | BlockNode | B38 | 0x717d10 | — |
| block_39 | BlockNode | B39 | 0x717d20 | — |
| block_40 | BlockNode | B40 | 0x717d3c | — |
| block_41 | BlockNode | B41 | 0x717d44 | — |
| block_42 | BlockNode | B42 | 0x717dd8 | — |
| block_43 | BlockNode | B43 | 0x717d60 | — |
| block_44 | BlockNode | B44 | 0x717d4c | — |
| stmt_0 | StmtNode | load | 0x7179f4 | 0 |
| expr_1 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7179f4 | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_4 | StmtNode | assignment | 0x7179f4 | 2 |
| expr_5 | ExprNode | (unique, 0x10000155, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7179f4 | 3 |
| expr_7 | ExprNode | (unique, 0x10000295, 8) (unique, 0x10000155, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7179f4 | 4 |
| expr_9 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000295, 8), (const, 0x32, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7179f8 | 5 |
| expr_11 | ExprNode | (stack, 0xffffffffffffff38, 8) (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7179f8 | 6 |
| expr_13 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff44, 4), (stack, 0xffff... | — | — |
| stmt_14 | StmtNode | assignment | 0x7179f8 | 7 |
| expr_15 | ExprNode | (stack, 0xffffffffffffff40, 4) (const, 0x0, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x7179f8 | 8 |
| expr_17 | ExprNode | (stack, 0xffffffffffffff44, 4) (const, 0x0, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x7179fc | 9 |
| expr_19 | ExprNode | (stack, 0xffffffffffffff48, 4) (const, 0x0, 4) | — | — |
| stmt_20 | StmtNode | load | 0x717a04 | 10 |
| expr_21 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x717a04 | 11 |
| expr_23 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x734, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x717a14 | 12 |
| expr_25 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x9, 4) | — | — |
| stmt_26 | StmtNode | load | 0x717a18 | 13 |
| expr_27 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x717a18 | 14 |
| expr_29 | ExprNode | (unique, 0x1000014d, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x717a18 | 15 |
| expr_31 | ExprNode | (unique, 0xe300, 8) (unique, 0x1000014d, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_32 | StmtNode | branch | 0x717a1c | 16 |
| expr_33 | ExprNode | None (ram, 0x717a74, 1), (register, 0x108, 1) | — | — |
| stmt_34 | StmtNode | load | 0x717a20 | 17 |
| expr_35 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x717a20 | 18 |
| expr_37 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x4a8, 8) | — | — |
| stmt_38 | StmtNode | load | 0x717a24 | 19 |
| expr_39 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x717a24 | 20 |
| expr_41 | ExprNode | (unique, 0x1000017d, 8) (register, 0x4048, 8), (const, 0xcc, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x717a24 | 21 |
| expr_43 | ExprNode | (unique, 0x100004fd, 8) (unique, 0x100004f5, 8), (const, 0x1, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x717a24 | 22 |
| expr_45 | ExprNode | (unique, 0x100004f5, 8) (unique, 0x1000017d, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x717a24 | 23 |
| expr_47 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100004fd, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x717a28 | 24 |
| expr_49 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000011a, 1), (const, 0x0, 1) | — | — |
| stmt_50 | StmtNode | branch | 0x717a28 | 25 |
| expr_51 | ExprNode | None (ram, 0x717a74, 1), (unique, 0x30c00, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x717a28 | 26 |
| expr_53 | ExprNode | (unique, 0x10000119, 1) (unique, 0x4a100, 1), (const, 0x1, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x717a28 | 27 |
| expr_55 | ExprNode | (unique, 0x1000011a, 1) (unique, 0x10000119, 1), (const, 0x1, 1) | — | — |
| stmt_56 | StmtNode | branch | 0x717a48 | 28 |
| expr_57 | ExprNode | None (register, 0x4008, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x717a4c | 29 |
| expr_59 | ExprNode | (unique, 0x100003f9, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x717a4c | 30 |
| expr_61 | ExprNode | (unique, 0x10000401, 8) (unique, 0x100003f9, 8), (const, 0x24, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x717a4c | 31 |
| expr_63 | ExprNode | (unique, 0x10000409, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x717a4c | 32 |
| expr_65 | ExprNode | (unique, 0x10000411, 8) (unique, 0x10000409, 8), (const, 0x26, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x717a4c | 33 |
| expr_67 | ExprNode | (unique, 0x10000419, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x717a4c | 34 |
| expr_69 | ExprNode | (unique, 0x10000421, 8) (unique, 0x10000419, 8), (const, 0x27, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x717a4c | 35 |
| expr_71 | ExprNode | (unique, 0x48f02, 2) (unique, 0x48f03, 1), (unique, 0x48f02, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x717a4c | 36 |
| expr_73 | ExprNode | (unique, 0x48f00, 4) (unique, 0x48f02, 2), (unique, 0x48f00, 2) | — | — |
| stmt_74 | StmtNode | load | 0x717a4c | 37 |
| expr_75 | ExprNode | (unique, 0x48f00, 2) (const, 0x1b1, 4), (unique, 0x10000401, 8) | — | — |
| stmt_76 | StmtNode | load | 0x717a4c | 38 |
| expr_77 | ExprNode | (unique, 0x48f02, 1) (const, 0x1b1, 4), (unique, 0x10000411, 8) | — | — |
| stmt_78 | StmtNode | load | 0x717a4c | 39 |
| expr_79 | ExprNode | (unique, 0x48f03, 1) (const, 0x1b1, 4), (unique, 0x10000421, 8) | — | — |
| stmt_80 | StmtNode | load | 0x717a50 | 40 |
| expr_81 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100002bd, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x717a50 | 41 |
| expr_83 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x2, 8), (const, 0x48, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x717a50 | 42 |
| expr_85 | ExprNode | (unique, 0x100002bd, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x717a54 | 43 |
| expr_87 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x5, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x717a58 | 44 |
| expr_89 | ExprNode | (register, 0x4048, 8) (const, 0x30, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x717a5c | 45 |
| expr_91 | ExprNode | (unique, 0x3b500, 8) (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | branch | 0x717a5c | 46 |
| expr_93 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_94 | StmtNode | assignment | 0x717a5c | 47 |
| expr_95 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100004c1, 8), (unique, 0x100004c9, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x717a5c | 48 |
| expr_97 | ExprNode | (unique, 0x100004c1, 8) (unique, 0x3b500, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x717a5c | 49 |
| expr_99 | ExprNode | (unique, 0x100004c9, 8) (register, 0x4048, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x717a60 | 50 |
| expr_101 | ExprNode | (unique, 0x1000059d, 8) (unique, 0x10000595, 8), (unique, 0x3b500, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x717a60 | 51 |
| expr_103 | ExprNode | (unique, 0x10000595, 8) (register, 0x4040, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x717a60 | 52 |
| expr_105 | ExprNode | (unique, 0x24100, 8) (unique, 0x1000059d, 8) | — | — |
| stmt_106 | StmtNode | load | 0x717a64 | 53 |
| expr_107 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100005a5, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x717a64 | 54 |
| expr_109 | ExprNode | (unique, 0xc000, 8) (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x717a64 | 55 |
| expr_111 | ExprNode | (unique, 0x100005a5, 8) (unique, 0xc000, 8) | — | — |
| stmt_112 | StmtNode | load | 0x717a6c | 56 |
| expr_113 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_114 | StmtNode | branch | 0x717a70 | 57 |
| expr_115 | ExprNode | None (ram, 0x717d8c, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x717a74 | 58 |
| expr_117 | ExprNode | (unique, 0x59b00, 4) (register, 0x4008, 4), (const, 0x2, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x717a78 | 59 |
| expr_119 | ExprNode | (register, 0x108, 1) (unique, 0x59b00, 4), (const, 0xb, 4) | — | — |
| stmt_120 | StmtNode | branch | 0x717a7c | 60 |
| expr_121 | ExprNode | None (ram, 0x717a94, 1), (register, 0x108, 1) | — | — |
| stmt_122 | StmtNode | load | 0x717a80 | 61 |
| expr_123 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100002cd, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x717a80 | 62 |
| expr_125 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x2, 8), (const, 0x48, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x717a80 | 63 |
| expr_127 | ExprNode | (unique, 0x100002cd, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x717a84 | 64 |
| expr_129 | ExprNode | (unique, 0x10000525, 8) (unique, 0x1000051d, 8), (const, 0x44, 8) | — | — |
| stmt_130 | StmtNode | load | 0x717a84 | 65 |
| expr_131 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x717a84 | 66 |
| expr_133 | ExprNode | (unique, 0x1000051d, 8) (register, 0x4040, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x717a84 | 67 |
| expr_135 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000525, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x717a8c | 68 |
| expr_137 | ExprNode | (unique, 0x10000535, 8) (unique, 0x1000052d, 8), (const, 0x3c, 8) | — | — |
| stmt_138 | StmtNode | load | 0x717a8c | 69 |
| expr_139 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x717a8c | 70 |
| expr_141 | ExprNode | (unique, 0x1000052d, 8) (register, 0x4040, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x717a8c | 71 |
| expr_143 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000535, 8) | — | — |
| stmt_144 | StmtNode | branch | 0x717a90 | 72 |
| expr_145 | ExprNode | None (ram, 0x717ab8, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x717a94 | 73 |
| expr_147 | ExprNode | (unique, 0x10000429, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x717a94 | 74 |
| expr_149 | ExprNode | (unique, 0x10000431, 8) (unique, 0x10000429, 8), (const, 0x24, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x717a94 | 75 |
| expr_151 | ExprNode | (unique, 0x10000439, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x717a94 | 76 |
| expr_153 | ExprNode | (unique, 0x10000441, 8) (unique, 0x10000439, 8), (const, 0x26, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x717a94 | 77 |
| expr_155 | ExprNode | (unique, 0x10000449, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x717a94 | 78 |
| expr_157 | ExprNode | (unique, 0x10000451, 8) (unique, 0x10000449, 8), (const, 0x27, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x717a94 | 79 |
| expr_159 | ExprNode | (unique, 0x48f02, 2) (unique, 0x48f03, 1), (unique, 0x48f02, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x717a94 | 80 |
| expr_161 | ExprNode | (unique, 0x48f00, 4) (unique, 0x48f02, 2), (unique, 0x48f00, 2) | — | — |
| stmt_162 | StmtNode | load | 0x717a94 | 81 |
| expr_163 | ExprNode | (unique, 0x48f00, 2) (const, 0x1b1, 4), (unique, 0x10000431, 8) | — | — |
| stmt_164 | StmtNode | load | 0x717a94 | 82 |
| expr_165 | ExprNode | (unique, 0x48f02, 1) (const, 0x1b1, 4), (unique, 0x10000441, 8) | — | — |
| stmt_166 | StmtNode | load | 0x717a94 | 83 |
| expr_167 | ExprNode | (unique, 0x48f03, 1) (const, 0x1b1, 4), (unique, 0x10000451, 8) | — | — |
| stmt_168 | StmtNode | load | 0x717a98 | 84 |
| expr_169 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100002ed, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x717a98 | 85 |
| expr_171 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x2, 8), (const, 0x48, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x717a98 | 86 |
| expr_173 | ExprNode | (unique, 0x100002ed, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x717a9c | 87 |
| expr_175 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x5, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x717aa0 | 88 |
| expr_177 | ExprNode | (register, 0x4048, 8) (const, 0x30, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x717aa4 | 89 |
| expr_179 | ExprNode | (unique, 0x3b500, 8) (const, 0x0, 8) | — | — |
| stmt_180 | StmtNode | branch | 0x717aa4 | 90 |
| expr_181 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_182 | StmtNode | assignment | 0x717aa4 | 91 |
| expr_183 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100004d1, 8), (unique, 0x100004d9, 8) | — | — |
| stmt_184 | StmtNode | assignment | 0x717aa4 | 92 |
| expr_185 | ExprNode | (unique, 0x100004d1, 8) (unique, 0x3b500, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x717aa4 | 93 |
| expr_187 | ExprNode | (unique, 0x100004d9, 8) (register, 0x4048, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x717aa8 | 94 |
| expr_189 | ExprNode | (unique, 0x1000050d, 8) (unique, 0x10000505, 8), (unique, 0x3b500, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x717aa8 | 95 |
| expr_191 | ExprNode | (unique, 0x10000505, 8) (register, 0x4040, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x717aa8 | 96 |
| expr_193 | ExprNode | (unique, 0x24100, 8) (unique, 0x1000050d, 8) | — | — |
| stmt_194 | StmtNode | load | 0x717aac | 97 |
| expr_195 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000515, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x717aac | 98 |
| expr_197 | ExprNode | (unique, 0xc000, 8) (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x717aac | 99 |
| expr_199 | ExprNode | (unique, 0x10000515, 8) (unique, 0xc000, 8) | — | — |
| stmt_200 | StmtNode | load | 0x717ab4 | 100 |
| expr_201 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x717ab8 | 101 |
| expr_203 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x717ab8 | 102 |
| expr_205 | ExprNode | (stack, 0xffffffffffffffb8, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x717abc | 103 |
| expr_207 | ExprNode | (unique, 0x59b00, 4) (register, 0x4008, 4), (const, 0x1, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x717ac0 | 104 |
| expr_209 | ExprNode | (register, 0x108, 1) (unique, 0x59b00, 4), (const, 0xb, 4) | — | — |
| stmt_210 | StmtNode | branch | 0x717ac4 | 105 |
| expr_211 | ExprNode | None (ram, 0x717ad4, 1), (register, 0x108, 1) | — | — |
| stmt_212 | StmtNode | assignment | 0x717ac8 | 106 |
| expr_213 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 8), (const, 0x0, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x717ac8 | 107 |
| expr_215 | ExprNode | (stack, 0xffffffffffffffb0, 8) (register, 0x4040, 8), (register, 0x4048, 8), ... | — | — |
| stmt_216 | StmtNode | assignment | 0x717ac8 | 108 |
| expr_217 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (unique, 0x48f... | — | — |
| stmt_218 | StmtNode | assignment | 0x717acc | 109 |
| expr_219 | ExprNode | (register, 0x5000, 4) (stack, 0xffffffffffffffb0, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x717ad0 | 110 |
| expr_221 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb0, 8), (const, 0x4, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x717ad0 | 111 |
| expr_223 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb4, 4), (stack, 0xffff... | — | — |
| stmt_224 | StmtNode | assignment | 0x717ad0 | 112 |
| expr_225 | ExprNode | (stack, 0xffffffffffffffb0, 4) (register, 0x5000, 4) | — | — |
| stmt_226 | StmtNode | load | 0x717ad4 | 113 |
| expr_227 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x717ad4 | 114 |
| expr_229 | ExprNode | (stack, 0xffffffffffffffb0, 8) (register, 0x4040, 8), (stack, 0xfffffffffffff... | — | — |
| stmt_230 | StmtNode | assignment | 0x717ad4 | 115 |
| expr_231 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (stack, 0xffff... | — | — |
| stmt_232 | StmtNode | assignment | 0x717ad4 | 116 |
| expr_233 | ExprNode | (unique, 0x1000019d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x717ad4 | 117 |
| expr_235 | ExprNode | (unique, 0x100002f5, 8) (unique, 0x1000019d, 8), (const, 0x0, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x717ad4 | 118 |
| expr_237 | ExprNode | (unique, 0x1000039d, 8) (unique, 0x100002f5, 8), (const, 0x0, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x717ad4 | 119 |
| expr_239 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000039d, 8), (const, 0x18, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x717ad8 | 120 |
| expr_241 | ExprNode | (register, 0x4008, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_242 | StmtNode | call | 0x717adc | 121 |
| expr_243 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x3272a0, 8), (register, 0x4000, 8), (unique, 0x100... | — | — |
| stmt_244 | StmtNode | assignment | 0x717adc | 122 |
| expr_245 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x717adc | 123 |
| expr_247 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x717adc | 124 |
| expr_249 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x717adc | 125 |
| expr_251 | ExprNode | (stack, 0xffffffffffffff38, 8) (stack, 0xffffffffffffff38, 8), (const, 0xd7, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x717adc | 126 |
| expr_253 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (const, 0xd7, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x717adc | 127 |
| expr_255 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0xd7, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x717adc | 128 |
| expr_257 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0xd7, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x717adc | 129 |
| expr_259 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0xd7, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x717adc | 130 |
| expr_261 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0xd7, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x717adc | 131 |
| expr_263 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0xd7, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x717adc | 132 |
| expr_265 | ExprNode | (unique, 0x100005ad, 8) (register, 0x4008, 8) | — | — |
| stmt_266 | StmtNode | call | 0x717af0 | 133 |
| expr_267 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x717e20, 8), (register, 0x4000, 8), (register, 0x4... | — | — |
| stmt_268 | StmtNode | assignment | 0x717af0 | 134 |
| expr_269 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x717af0 | 135 |
| expr_271 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x717af0 | 136 |
| expr_273 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x717af0 | 137 |
| expr_275 | ExprNode | (stack, 0xffffffffffffff38, 8) (stack, 0xffffffffffffff38, 8), (const, 0xe1, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x717af0 | 138 |
| expr_277 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (const, 0xe1, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x717af0 | 139 |
| expr_279 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0xe1, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x717af0 | 140 |
| expr_281 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0xe1, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x717af0 | 141 |
| expr_283 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0xe1, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x717af0 | 142 |
| expr_285 | ExprNode | (stack, 0xffffffffffffffa0, 4) (register, 0x5000, 4), (const, 0xe1, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x717af0 | 143 |
| expr_287 | ExprNode | (stack, 0xffffffffffffffa4, 4) (register, 0x5020, 4), (const, 0xe1, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x717af0 | 144 |
| expr_289 | ExprNode | (stack, 0xffffffffffffffa8, 4) (register, 0x5040, 4), (const, 0xe1, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x717af0 | 145 |
| expr_291 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0xe1, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x717af0 | 146 |
| expr_293 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0xe1, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x717b08 | 147 |
| expr_295 | ExprNode | (unique, 0x31600, 1) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_296 | StmtNode | branch | 0x717b08 | 148 |
| expr_297 | ExprNode | None (ram, 0x717b60, 1), (unique, 0x31600, 1) | — | — |
| stmt_298 | StmtNode | load | 0x717b0c | 149 |
| expr_299 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x717b0c | 150 |
| expr_301 | ExprNode | (unique, 0x100001b5, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x717b0c | 151 |
| expr_303 | ExprNode | (unique, 0xc000, 8) (unique, 0x100001b5, 8), (const, 0x8, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x717b10 | 152 |
| expr_305 | ExprNode | (unique, 0x59b00, 4) (register, 0x4008, 4), (const, 0x1, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x717b14 | 153 |
| expr_307 | ExprNode | (register, 0x108, 1) (unique, 0x59b00, 4), (const, 0x9, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x717b1c | 154 |
| expr_309 | ExprNode | (unique, 0x10000459, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x717b1c | 155 |
| expr_311 | ExprNode | (unique, 0x10000461, 8) (unique, 0x10000459, 8), (const, 0x0, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x717b1c | 156 |
| expr_313 | ExprNode | (unique, 0x10000469, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x717b1c | 157 |
| expr_315 | ExprNode | (unique, 0x10000471, 8) (unique, 0x10000469, 8), (const, 0x4, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x717b1c | 158 |
| expr_317 | ExprNode | (register, 0x4040, 8) (register, 0x4044, 4), (register, 0x4040, 4) | — | — |
| stmt_318 | StmtNode | load | 0x717b1c | 159 |
| expr_319 | ExprNode | (register, 0x4040, 4) (const, 0x1b1, 4), (unique, 0x10000461, 8) | — | — |
| stmt_320 | StmtNode | load | 0x717b1c | 160 |
| expr_321 | ExprNode | (register, 0x4044, 4) (const, 0x1b1, 4), (unique, 0x10000471, 8) | — | — |
| stmt_322 | StmtNode | branch | 0x717b24 | 161 |
| expr_323 | ExprNode | None (ram, 0x717b34, 1), (register, 0x108, 1) | — | — |
| stmt_324 | StmtNode | assignment | 0x717b2c | 162 |
| expr_325 | ExprNode | (register, 0x5000, 4) (register, 0x4040, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x717b30 | 163 |
| expr_327 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff74, 4), (stack, 0xffff... | — | — |
| stmt_328 | StmtNode | assignment | 0x717b30 | 164 |
| expr_329 | ExprNode | (stack, 0xffffffffffffff74, 4) (register, 0x4044, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x717b30 | 165 |
| expr_331 | ExprNode | (stack, 0xffffffffffffff70, 4) (register, 0x5000, 4) | — | — |
| stmt_332 | StmtNode | load | 0x717b34 | 166 |
| expr_333 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x717b34 | 167 |
| expr_335 | ExprNode | (stack, 0xffffffffffffff70, 8) (register, 0x4040, 8), (stack, 0xfffffffffffff... | — | — |
| stmt_336 | StmtNode | assignment | 0x717b34 | 168 |
| expr_337 | ExprNode | (unique, 0x100001cd, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x717b34 | 169 |
| expr_339 | ExprNode | (unique, 0x1000030d, 8) (unique, 0x100001cd, 8), (const, 0x0, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x717b34 | 170 |
| expr_341 | ExprNode | (unique, 0x100003ad, 8) (unique, 0x1000030d, 8), (const, 0x0, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x717b34 | 171 |
| expr_343 | ExprNode | (unique, 0xc200, 8) (unique, 0x100003ad, 8), (const, 0x18, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x717b38 | 172 |
| expr_345 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_346 | StmtNode | call | 0x717b3c | 173 |
| expr_347 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x31b400, 8), (register, 0x4000, 8), (unique, 0x100... | — | — |
| stmt_348 | StmtNode | assignment | 0x717b3c | 174 |
| expr_349 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x717b3c | 175 |
| expr_351 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x717b3c | 176 |
| expr_353 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x717b3c | 177 |
| expr_355 | ExprNode | (stack, 0xffffffffffffff38, 8) (stack, 0xffffffffffffff38, 8), (const, 0x121, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x717b3c | 178 |
| expr_357 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (const, 0x121, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x717b3c | 179 |
| expr_359 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x121, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x717b3c | 180 |
| expr_361 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0x121, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x717b3c | 181 |
| expr_363 | ExprNode | (stack, 0xffffffffffffff78, 4) (unique, 0x48f00, 4), (const, 0x121, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x717b3c | 182 |
| expr_365 | ExprNode | (stack, 0xffffffffffffff90, 4) (unique, 0x100004e5, 4), (const, 0x121, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x717b3c | 183 |
| expr_367 | ExprNode | (stack, 0xffffffffffffff94, 4) (unique, 0x100004ed, 4), (const, 0x121, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x717b3c | 184 |
| expr_369 | ExprNode | (stack, 0xffffffffffffff98, 4) (register, 0x5040, 4), (const, 0x121, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x717b3c | 185 |
| expr_371 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (const, 0x121, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x717b3c | 186 |
| expr_373 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (const, 0x121, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x717b3c | 187 |
| expr_375 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x121, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x717b3c | 188 |
| expr_377 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (const, 0x121, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x717b3c | 189 |
| expr_379 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x121, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x717b3c | 190 |
| expr_381 | ExprNode | (unique, 0x100004e5, 4) (register, 0x5000, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x717b3c | 191 |
| expr_383 | ExprNode | (unique, 0x100004ed, 4) (register, 0x5020, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x717b3c | 192 |
| expr_385 | ExprNode | (unique, 0x100005b5, 8) (unique, 0x23700, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x717b44 | 193 |
| expr_387 | ExprNode | (register, 0x5100, 4) (stack, 0xffffffffffffff90, 4), (register, 0x5000, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x717b4c | 194 |
| expr_389 | ExprNode | (register, 0x5120, 4) (register, 0x5020, 4), (stack, 0xffffffffffffff94, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x717b58 | 195 |
| expr_391 | ExprNode | (register, 0x5140, 4) (register, 0x5040, 4), (stack, 0xffffffffffffff98, 4) | — | — |
| stmt_392 | StmtNode | load | 0x717b60 | 196 |
| expr_393 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x717b60 | 197 |
| expr_395 | ExprNode | (register, 0x5100, 4) (register, 0x5000, 4), (register, 0x5100, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x717b60 | 198 |
| expr_397 | ExprNode | (register, 0x5120, 4) (register, 0x5020, 4), (register, 0x5120, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x717b60 | 199 |
| expr_399 | ExprNode | (register, 0x5140, 4) (register, 0x5040, 4), (register, 0x5140, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x717b60 | 200 |
| expr_401 | ExprNode | (stack, 0xffffffffffffff38, 8) (stack, 0xffffffffffffff38, 8), (stack, 0xffff... | — | — |
| stmt_402 | StmtNode | assignment | 0x717b60 | 201 |
| expr_403 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (stack, 0xffff... | — | — |
| stmt_404 | StmtNode | assignment | 0x717b60 | 202 |
| expr_405 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (stack, 0xffff... | — | — |
| stmt_406 | StmtNode | assignment | 0x717b60 | 203 |
| expr_407 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (stack, 0xffff... | — | — |
| stmt_408 | StmtNode | assignment | 0x717b60 | 204 |
| expr_409 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (stack, 0xffff... | — | — |
| stmt_410 | StmtNode | assignment | 0x717b60 | 205 |
| expr_411 | ExprNode | (stack, 0xffffffffffffffa0, 4) (stack, 0xffffffffffffffa0, 4), (stack, 0xffff... | — | — |
| stmt_412 | StmtNode | assignment | 0x717b60 | 206 |
| expr_413 | ExprNode | (stack, 0xffffffffffffffa4, 4) (stack, 0xffffffffffffffa4, 4), (stack, 0xffff... | — | — |
| stmt_414 | StmtNode | assignment | 0x717b60 | 207 |
| expr_415 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (stack, 0xffff... | — | — |
| stmt_416 | StmtNode | assignment | 0x717b60 | 208 |
| expr_417 | ExprNode | (stack, 0xffffffffffffffb0, 8) (stack, 0xffffffffffffffb0, 8), (stack, 0xffff... | — | — |
| stmt_418 | StmtNode | assignment | 0x717b60 | 209 |
| expr_419 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (stack, 0xffff... | — | — |
| stmt_420 | StmtNode | assignment | 0x717b60 | 210 |
| expr_421 | ExprNode | (unique, 0x100001e5, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x717b60 | 211 |
| expr_423 | ExprNode | (unique, 0x1000031d, 8) (unique, 0x100001e5, 8), (const, 0x0, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x717b60 | 212 |
| expr_425 | ExprNode | (unique, 0x100003bd, 8) (unique, 0x1000031d, 8), (const, 0x0, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x717b60 | 213 |
| expr_427 | ExprNode | (unique, 0xc200, 8) (unique, 0x100003bd, 8), (const, 0x18, 8) | — | — |
| stmt_428 | StmtNode | load | 0x717b64 | 214 |
| expr_429 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x717b64 | 215 |
| expr_431 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_432 | StmtNode | assignment | 0x717b68 | 216 |
| expr_433 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_434 | StmtNode | branch | 0x717b6c | 217 |
| expr_435 | ExprNode | None (ram, 0x717b88, 1), (register, 0x100, 1) | — | — |
| stmt_436 | StmtNode | assignment | 0x717b78 | 218 |
| expr_437 | ExprNode | (register, 0x5140, 4) (register, 0x5140, 4), (const, 0x3f000000, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x717b80 | 219 |
| expr_439 | ExprNode | (register, 0x5000, 4) (stack, 0xffffffffffffffa8, 4), (const, 0x3f000000, 4) | — | — |
| stmt_440 | StmtNode | load | 0x717b88 | 220 |
| expr_441 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x717b88 | 221 |
| expr_443 | ExprNode | (stack, 0xffffffffffffff98, 4) (register, 0x5140, 4), (register, 0x5140, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x717b88 | 222 |
| expr_445 | ExprNode | (stack, 0xffffffffffffffa8, 4) (stack, 0xffffffffffffffa8, 4), (register, 0x5... | — | — |
| stmt_446 | StmtNode | assignment | 0x717b88 | 223 |
| expr_447 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x734, 8) | — | — |
| stmt_448 | StmtNode | assignment | 0x717b8c | 224 |
| expr_449 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x9, 4) | — | — |
| stmt_450 | StmtNode | branch | 0x717b90 | 225 |
| expr_451 | ExprNode | None (ram, 0x717bc8, 1), (register, 0x108, 1) | — | — |
| stmt_452 | StmtNode | assignment | 0x717ba4 | 226 |
| expr_453 | ExprNode | (unique, 0x10000128, 8) (unique, 0x1000012c, 4), (unique, 0x10000128, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7179f4 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 1 | 0x7179f4 | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 2 | 0x7179f4 | (unique, 0x10000155, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000155, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x7179f4 | (unique, 0x10000295, 8) = ptrsub((unique, 0x10000155, 8), (const, 0x0, 8)) | (unique, 0x10000295, 8) | (unique, 0x10000155, 8), (const, 0x0, 8) | inferred |
| 4 | 0x7179f4 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000295, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000295, 8), (const, 0x32, 8) | inferred |
| 5 | 0x7179f8 | (stack, 0xffffffffffffff38, 8) = copy((const, 0x0, 8)) | (stack, 0xffffffffffffff38, 8) | (const, 0x0, 8) | inferred |
| 6 | 0x7179f8 | (stack, 0xffffffffffffff40, 8) = piece((stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff40, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff40, 4) | inferred |
| 7 | 0x7179f8 | (stack, 0xffffffffffffff40, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff40, 4) | (const, 0x0, 4) | inferred |
| 8 | 0x7179f8 | (stack, 0xffffffffffffff44, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff44, 4) | (const, 0x0, 4) | inferred |
| 9 | 0x7179fc | (stack, 0xffffffffffffff48, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff48, 4) | (const, 0x0, 4) | inferred |
| 10 | 0x717a04 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 11 | 0x717a04 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x734, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x734, 8) | inferred |
| 12 | 0x717a14 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x9, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x9, 4) | inferred |
| 13 | 0x717a18 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 14 | 0x717a18 | (unique, 0x1000014d, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x1000014d, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 15 | 0x717a18 | (unique, 0xe300, 8) = ptradd((unique, 0x1000014d, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x1000014d, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 16 | 0x717a1c | if ((register, 0x108, 1)) goto (ram, 0x717a74, 1) |  | (ram, 0x717a74, 1), (register, 0x108, 1) | inferred |
| 17 | 0x717a20 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 18 | 0x717a20 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x4a8, 8) | inferred |
| 19 | 0x717a24 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 20 | 0x717a24 | (unique, 0x1000017d, 8) = ptrsub((register, 0x4048, 8), (const, 0xcc, 8)) | (unique, 0x1000017d, 8) | (register, 0x4048, 8), (const, 0xcc, 8) | inferred |
| 21 | 0x717a24 | (unique, 0x100004fd, 8) = (unique, 0x100004f5, 8) + (const, 0x1, 8) | (unique, 0x100004fd, 8) | (unique, 0x100004f5, 8), (const, 0x1, 8) | exact |
| 22 | 0x717a24 | (unique, 0x100004f5, 8) = cast((unique, 0x1000017d, 8)) | (unique, 0x100004f5, 8) | (unique, 0x1000017d, 8) | inferred |
| 23 | 0x717a24 | (unique, 0xbc00, 8) = cast((unique, 0x100004fd, 8)) | (unique, 0xbc00, 8) | (unique, 0x100004fd, 8) | inferred |
| 24 | 0x717a28 | (unique, 0x30c00, 1) = int_notequal((unique, 0x1000011a, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000011a, 1), (const, 0x0, 1) | inferred |
| 25 | 0x717a28 | if ((unique, 0x30c00, 1)) goto (ram, 0x717a74, 1) |  | (ram, 0x717a74, 1), (unique, 0x30c00, 1) | inferred |
| 26 | 0x717a28 | (unique, 0x10000119, 1) = int_right((unique, 0x4a100, 1), (const, 0x1, 4)) | (unique, 0x10000119, 1) | (unique, 0x4a100, 1), (const, 0x1, 4) | inferred |
| 27 | 0x717a28 | (unique, 0x1000011a, 1) = int_and((unique, 0x10000119, 1), (const, 0x1, 1)) | (unique, 0x1000011a, 1) | (unique, 0x10000119, 1), (const, 0x1, 1) | inferred |
| 28 | 0x717a48 | goto *((register, 0x4008, 4)) |  | (register, 0x4008, 4) | inferred |
| 29 | 0x717a4c | (unique, 0x100003f9, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8)) | (unique, 0x100003f9, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8) | inferred |
| 30 | 0x717a4c | (unique, 0x10000401, 8) = ptrsub((unique, 0x100003f9, 8), (const, 0x24, 8)) | (unique, 0x10000401, 8) | (unique, 0x100003f9, 8), (const, 0x24, 8) | inferred |
| 31 | 0x717a4c | (unique, 0x10000409, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8)) | (unique, 0x10000409, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8) | inferred |
| 32 | 0x717a4c | (unique, 0x10000411, 8) = ptrsub((unique, 0x10000409, 8), (const, 0x26, 8)) | (unique, 0x10000411, 8) | (unique, 0x10000409, 8), (const, 0x26, 8) | inferred |
| 33 | 0x717a4c | (unique, 0x10000419, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8)) | (unique, 0x10000419, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8) | inferred |
| 34 | 0x717a4c | (unique, 0x10000421, 8) = ptrsub((unique, 0x10000419, 8), (const, 0x27, 8)) | (unique, 0x10000421, 8) | (unique, 0x10000419, 8), (const, 0x27, 8) | inferred |
| 35 | 0x717a4c | (unique, 0x48f02, 2) = piece((unique, 0x48f03, 1), (unique, 0x48f02, 1)) | (unique, 0x48f02, 2) | (unique, 0x48f03, 1), (unique, 0x48f02, 1) | inferred |
| 36 | 0x717a4c | (unique, 0x48f00, 4) = piece((unique, 0x48f02, 2), (unique, 0x48f00, 2)) | (unique, 0x48f00, 4) | (unique, 0x48f02, 2), (unique, 0x48f00, 2) | inferred |
| 37 | 0x717a4c | (unique, 0x48f00, 2) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 2) | (const, 0x1b1, 4), (unique, 0x10000401, 8) | exact |
| 38 | 0x717a4c | (unique, 0x48f02, 1) = *((const, 0x1b1, 4)) | (unique, 0x48f02, 1) | (const, 0x1b1, 4), (unique, 0x10000411, 8) | exact |
| 39 | 0x717a4c | (unique, 0x48f03, 1) = *((const, 0x1b1, 4)) | (unique, 0x48f03, 1) | (const, 0x1b1, 4), (unique, 0x10000421, 8) | exact |
| 40 | 0x717a50 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100002bd, 8) | exact |
| 41 | 0x717a50 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x48, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x48, 8) | inferred |
| 42 | 0x717a50 | (unique, 0x100002bd, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100002bd, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 43 | 0x717a54 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x5, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x5, 4) | inferred |
| 44 | 0x717a58 | (register, 0x4048, 8) = copy((const, 0x30, 8)) | (register, 0x4048, 8) | (const, 0x30, 8) | inferred |
| 45 | 0x717a5c | (unique, 0x3b500, 8) = copy((const, 0x0, 8)) | (unique, 0x3b500, 8) | (const, 0x0, 8) | inferred |
| 46 | 0x717a5c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 47 | 0x717a5c | (unique, 0x3b500, 8) = phi((unique, 0x100004c1, 8), (unique, 0x100004c9, 8)) | (unique, 0x3b500, 8) | (unique, 0x100004c1, 8), (unique, 0x100004c9, 8) | inferred |
| 48 | 0x717a5c | (unique, 0x100004c1, 8) = copy((unique, 0x3b500, 8)) | (unique, 0x100004c1, 8) | (unique, 0x3b500, 8) | inferred |
| 49 | 0x717a5c | (unique, 0x100004c9, 8) = copy((register, 0x4048, 8)) | (unique, 0x100004c9, 8) | (register, 0x4048, 8) | inferred |
| 50 | 0x717a60 | (unique, 0x1000059d, 8) = (unique, 0x10000595, 8) + (unique, 0x3b500, 8) | (unique, 0x1000059d, 8) | (unique, 0x10000595, 8), (unique, 0x3b500, 8) | exact |
| 51 | 0x717a60 | (unique, 0x10000595, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000595, 8) | (register, 0x4040, 8) | inferred |
| 52 | 0x717a60 | (unique, 0x24100, 8) = cast((unique, 0x1000059d, 8)) | (unique, 0x24100, 8) | (unique, 0x1000059d, 8) | inferred |
| 53 | 0x717a64 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100005a5, 8) | exact |
| 54 | 0x717a64 | (unique, 0xc000, 8) = ptradd((unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 55 | 0x717a64 | (unique, 0x100005a5, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100005a5, 8) | (unique, 0xc000, 8) | inferred |
| 56 | 0x717a6c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 57 | 0x717a70 | branch((ram, 0x717d8c, 1)) |  | (ram, 0x717d8c, 1) | inferred |
| 58 | 0x717a74 | (unique, 0x59b00, 4) = int_or((register, 0x4008, 4), (const, 0x2, 4)) | (unique, 0x59b00, 4) | (register, 0x4008, 4), (const, 0x2, 4) | inferred |
| 59 | 0x717a78 | (register, 0x108, 1) = int_equal((unique, 0x59b00, 4), (const, 0xb, 4)) | (register, 0x108, 1) | (unique, 0x59b00, 4), (const, 0xb, 4) | inferred |
| 60 | 0x717a7c | if ((register, 0x108, 1)) goto (ram, 0x717a94, 1) |  | (ram, 0x717a94, 1), (register, 0x108, 1) | inferred |
| 61 | 0x717a80 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100002cd, 8) | exact |
| 62 | 0x717a80 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x48, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x48, 8) | inferred |
| 63 | 0x717a80 | (unique, 0x100002cd, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100002cd, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 64 | 0x717a84 | (unique, 0x10000525, 8) = (unique, 0x1000051d, 8) + (const, 0x44, 8) | (unique, 0x10000525, 8) | (unique, 0x1000051d, 8), (const, 0x44, 8) | exact |
| 65 | 0x717a84 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 66 | 0x717a84 | (unique, 0x1000051d, 8) = cast((register, 0x4040, 8)) | (unique, 0x1000051d, 8) | (register, 0x4040, 8) | inferred |
| 67 | 0x717a84 | (unique, 0xc000, 8) = cast((unique, 0x10000525, 8)) | (unique, 0xc000, 8) | (unique, 0x10000525, 8) | inferred |
| 68 | 0x717a8c | (unique, 0x10000535, 8) = (unique, 0x1000052d, 8) + (const, 0x3c, 8) | (unique, 0x10000535, 8) | (unique, 0x1000052d, 8), (const, 0x3c, 8) | exact |
| 69 | 0x717a8c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 70 | 0x717a8c | (unique, 0x1000052d, 8) = cast((register, 0x4040, 8)) | (unique, 0x1000052d, 8) | (register, 0x4040, 8) | inferred |
| 71 | 0x717a8c | (unique, 0xcb00, 8) = cast((unique, 0x10000535, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000535, 8) | inferred |
| 72 | 0x717a90 | branch((ram, 0x717ab8, 1)) |  | (ram, 0x717ab8, 1) | inferred |
| 73 | 0x717a94 | (unique, 0x10000429, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8)) | (unique, 0x10000429, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8) | inferred |
| 74 | 0x717a94 | (unique, 0x10000431, 8) = ptrsub((unique, 0x10000429, 8), (const, 0x24, 8)) | (unique, 0x10000431, 8) | (unique, 0x10000429, 8), (const, 0x24, 8) | inferred |
| 75 | 0x717a94 | (unique, 0x10000439, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8)) | (unique, 0x10000439, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8) | inferred |
| 76 | 0x717a94 | (unique, 0x10000441, 8) = ptrsub((unique, 0x10000439, 8), (const, 0x26, 8)) | (unique, 0x10000441, 8) | (unique, 0x10000439, 8), (const, 0x26, 8) | inferred |
| 77 | 0x717a94 | (unique, 0x10000449, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8)) | (unique, 0x10000449, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8) | inferred |
| 78 | 0x717a94 | (unique, 0x10000451, 8) = ptrsub((unique, 0x10000449, 8), (const, 0x27, 8)) | (unique, 0x10000451, 8) | (unique, 0x10000449, 8), (const, 0x27, 8) | inferred |
| 79 | 0x717a94 | (unique, 0x48f02, 2) = piece((unique, 0x48f03, 1), (unique, 0x48f02, 1)) | (unique, 0x48f02, 2) | (unique, 0x48f03, 1), (unique, 0x48f02, 1) | inferred |
| 80 | 0x717a94 | (unique, 0x48f00, 4) = piece((unique, 0x48f02, 2), (unique, 0x48f00, 2)) | (unique, 0x48f00, 4) | (unique, 0x48f02, 2), (unique, 0x48f00, 2) | inferred |
| 81 | 0x717a94 | (unique, 0x48f00, 2) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 2) | (const, 0x1b1, 4), (unique, 0x10000431, 8) | exact |
| 82 | 0x717a94 | (unique, 0x48f02, 1) = *((const, 0x1b1, 4)) | (unique, 0x48f02, 1) | (const, 0x1b1, 4), (unique, 0x10000441, 8) | exact |
| 83 | 0x717a94 | (unique, 0x48f03, 1) = *((const, 0x1b1, 4)) | (unique, 0x48f03, 1) | (const, 0x1b1, 4), (unique, 0x10000451, 8) | exact |
| 84 | 0x717a98 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100002ed, 8) | exact |
| 85 | 0x717a98 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x48, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x48, 8) | inferred |
| 86 | 0x717a98 | (unique, 0x100002ed, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100002ed, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 87 | 0x717a9c | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x5, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x5, 4) | inferred |
| 88 | 0x717aa0 | (register, 0x4048, 8) = copy((const, 0x30, 8)) | (register, 0x4048, 8) | (const, 0x30, 8) | inferred |
| 89 | 0x717aa4 | (unique, 0x3b500, 8) = copy((const, 0x0, 8)) | (unique, 0x3b500, 8) | (const, 0x0, 8) | inferred |
| 90 | 0x717aa4 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 91 | 0x717aa4 | (unique, 0x3b500, 8) = phi((unique, 0x100004d1, 8), (unique, 0x100004d9, 8)) | (unique, 0x3b500, 8) | (unique, 0x100004d1, 8), (unique, 0x100004d9, 8) | inferred |
| 92 | 0x717aa4 | (unique, 0x100004d1, 8) = copy((unique, 0x3b500, 8)) | (unique, 0x100004d1, 8) | (unique, 0x3b500, 8) | inferred |
| 93 | 0x717aa4 | (unique, 0x100004d9, 8) = copy((register, 0x4048, 8)) | (unique, 0x100004d9, 8) | (register, 0x4048, 8) | inferred |
| 94 | 0x717aa8 | (unique, 0x1000050d, 8) = (unique, 0x10000505, 8) + (unique, 0x3b500, 8) | (unique, 0x1000050d, 8) | (unique, 0x10000505, 8), (unique, 0x3b500, 8) | exact |
| 95 | 0x717aa8 | (unique, 0x10000505, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000505, 8) | (register, 0x4040, 8) | inferred |
| 96 | 0x717aa8 | (unique, 0x24100, 8) = cast((unique, 0x1000050d, 8)) | (unique, 0x24100, 8) | (unique, 0x1000050d, 8) | inferred |
| 97 | 0x717aac | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000515, 8) | exact |
| 98 | 0x717aac | (unique, 0xc000, 8) = ptradd((unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 99 | 0x717aac | (unique, 0x10000515, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000515, 8) | (unique, 0xc000, 8) | inferred |
| 100 | 0x717ab4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 101 | 0x717ab8 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 102 | 0x717ab8 | (stack, 0xffffffffffffffb8, 4) = phi((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (stack, 0xffffffffffffffb8, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 103 | 0x717abc | (unique, 0x59b00, 4) = int_or((register, 0x4008, 4), (const, 0x1, 4)) | (unique, 0x59b00, 4) | (register, 0x4008, 4), (const, 0x1, 4) | inferred |
| 104 | 0x717ac0 | (register, 0x108, 1) = int_equal((unique, 0x59b00, 4), (const, 0xb, 4)) | (register, 0x108, 1) | (unique, 0x59b00, 4), (const, 0xb, 4) | inferred |
| 105 | 0x717ac4 | if ((register, 0x108, 1)) goto (ram, 0x717ad4, 1) |  | (ram, 0x717ad4, 1), (register, 0x108, 1) | inferred |
| 106 | 0x717ac8 | (stack, 0xffffffffffffffb0, 4) = subpiece((stack, 0xffffffffffffffb0, 8), (const, 0x0, 8)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 8), (const, 0x0, 8) | inferred |
| 107 | 0x717ac8 | (stack, 0xffffffffffffffb0, 8) = phi((register, 0x4040, 8), (register, 0x4048, 8), (register, 0x4048, 8)) | (stack, 0xffffffffffffffb0, 8) | (register, 0x4040, 8), (register, 0x4048, 8), (register, 0x4048, 8) | inferred |
| 108 | 0x717ac8 | (stack, 0xffffffffffffffb8, 4) = phi((stack, 0xffffffffffffffb8, 4), (unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (unique, 0x48f00, 4), (unique, 0x48... | inferred |
| 109 | 0x717acc | (register, 0x5000, 4) = float_neg((stack, 0xffffffffffffffb0, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffffb0, 4) | inferred |
| 110 | 0x717ad0 | (stack, 0xffffffffffffffb4, 4) = subpiece((stack, 0xffffffffffffffb0, 8), (const, 0x4, 8)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb0, 8), (const, 0x4, 8) | inferred |
| 111 | 0x717ad0 | (stack, 0xffffffffffffffb0, 8) = piece((stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb0, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb0, 4) | inferred |
| 112 | 0x717ad0 | (stack, 0xffffffffffffffb0, 4) = copy((register, 0x5000, 4)) | (stack, 0xffffffffffffffb0, 4) | (register, 0x5000, 4) | inferred |
| 113 | 0x717ad4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 114 | 0x717ad4 | (stack, 0xffffffffffffffb0, 8) = phi((register, 0x4040, 8), (stack, 0xffffffffffffffb0, 8), (register, 0x4040, 8), (register, 0x4040, 8)) | (stack, 0xffffffffffffffb0, 8) | (register, 0x4040, 8), (stack, 0xffffffffffffffb0, 8), (register, 0... | inferred |
| 115 | 0x717ad4 | (stack, 0xffffffffffffffb8, 4) = phi((stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4), (unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4), (un... | inferred |
| 116 | 0x717ad4 | (unique, 0x1000019d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000019d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 117 | 0x717ad4 | (unique, 0x100002f5, 8) = ptrsub((unique, 0x1000019d, 8), (const, 0x0, 8)) | (unique, 0x100002f5, 8) | (unique, 0x1000019d, 8), (const, 0x0, 8) | inferred |
| 118 | 0x717ad4 | (unique, 0x1000039d, 8) = ptrsub((unique, 0x100002f5, 8), (const, 0x0, 8)) | (unique, 0x1000039d, 8) | (unique, 0x100002f5, 8), (const, 0x0, 8) | inferred |
| 119 | 0x717ad4 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000039d, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000039d, 8), (const, 0x18, 8) | inferred |
| 120 | 0x717ad8 | (register, 0x4008, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (register, 0x4008, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 121 | 0x717adc | (VARIABLE, 0x0, 12) = (ram, 0x3272a0, 8)((register, 0x4000, 8), (unique, 0x100005ad, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x3272a0, 8), (register, 0x4000, 8), (unique, 0x100005ad, 8) | inferred |
| 122 | 0x717adc | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 123 | 0x717adc | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 124 | 0x717adc | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 125 | 0x717adc | (stack, 0xffffffffffffff38, 8) = indirect((stack, 0xffffffffffffff38, 8), (const, 0xd7, 4)) | (stack, 0xffffffffffffff38, 8) | (stack, 0xffffffffffffff38, 8), (const, 0xd7, 4) | inferred |
| 126 | 0x717adc | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0xd7, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0xd7, 4) | inferred |
| 127 | 0x717adc | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0xd7, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0xd7, 4) | inferred |
| 128 | 0x717adc | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0xd7, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0xd7, 4) | inferred |
| 129 | 0x717adc | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0xd7, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0xd7, 4) | inferred |
| 130 | 0x717adc | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0xd7, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0xd7, 4) | inferred |
| 131 | 0x717adc | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0xd7, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0xd7, 4) | inferred |
| 132 | 0x717adc | (unique, 0x100005ad, 8) = cast((register, 0x4008, 8)) | (unique, 0x100005ad, 8) | (register, 0x4008, 8) | inferred |
| 133 | 0x717af0 | (VARIABLE, 0x0, 12) = (ram, 0x717e20, 8)((register, 0x4000, 8), (register, 0x4008, 4)) | (VARIABLE, 0x0, 12) | (ram, 0x717e20, 8), (register, 0x4000, 8), (register, 0x4008, 4) | inferred |
| 134 | 0x717af0 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 135 | 0x717af0 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 136 | 0x717af0 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 137 | 0x717af0 | (stack, 0xffffffffffffff38, 8) = indirect((stack, 0xffffffffffffff38, 8), (const, 0xe1, 4)) | (stack, 0xffffffffffffff38, 8) | (stack, 0xffffffffffffff38, 8), (const, 0xe1, 4) | inferred |
| 138 | 0x717af0 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0xe1, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0xe1, 4) | inferred |
| 139 | 0x717af0 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0xe1, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0xe1, 4) | inferred |
| 140 | 0x717af0 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0xe1, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0xe1, 4) | inferred |
| 141 | 0x717af0 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0xe1, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0xe1, 4) | inferred |
| 142 | 0x717af0 | (stack, 0xffffffffffffffa0, 4) = indirect((register, 0x5000, 4), (const, 0xe1, 4)) | (stack, 0xffffffffffffffa0, 4) | (register, 0x5000, 4), (const, 0xe1, 4) | inferred |
| 143 | 0x717af0 | (stack, 0xffffffffffffffa4, 4) = indirect((register, 0x5020, 4), (const, 0xe1, 4)) | (stack, 0xffffffffffffffa4, 4) | (register, 0x5020, 4), (const, 0xe1, 4) | inferred |
| 144 | 0x717af0 | (stack, 0xffffffffffffffa8, 4) = indirect((register, 0x5040, 4), (const, 0xe1, 4)) | (stack, 0xffffffffffffffa8, 4) | (register, 0x5040, 4), (const, 0xe1, 4) | inferred |
| 145 | 0x717af0 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0xe1, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0xe1, 4) | inferred |
| 146 | 0x717af0 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0xe1, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0xe1, 4) | inferred |
| 147 | 0x717b08 | (unique, 0x31600, 1) = int_notequal((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 148 | 0x717b08 | if ((unique, 0x31600, 1)) goto (ram, 0x717b60, 1) |  | (ram, 0x717b60, 1), (unique, 0x31600, 1) | inferred |
| 149 | 0x717b0c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 150 | 0x717b0c | (unique, 0x100001b5, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100001b5, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 151 | 0x717b0c | (unique, 0xc000, 8) = ptrsub((unique, 0x100001b5, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100001b5, 8), (const, 0x8, 8) | inferred |
| 152 | 0x717b10 | (unique, 0x59b00, 4) = int_or((register, 0x4008, 4), (const, 0x1, 4)) | (unique, 0x59b00, 4) | (register, 0x4008, 4), (const, 0x1, 4) | inferred |
| 153 | 0x717b14 | (register, 0x108, 1) = int_equal((unique, 0x59b00, 4), (const, 0x9, 4)) | (register, 0x108, 1) | (unique, 0x59b00, 4), (const, 0x9, 4) | inferred |
| 154 | 0x717b1c | (unique, 0x10000459, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000459, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 155 | 0x717b1c | (unique, 0x10000461, 8) = ptrsub((unique, 0x10000459, 8), (const, 0x0, 8)) | (unique, 0x10000461, 8) | (unique, 0x10000459, 8), (const, 0x0, 8) | inferred |
| 156 | 0x717b1c | (unique, 0x10000469, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000469, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 157 | 0x717b1c | (unique, 0x10000471, 8) = ptrsub((unique, 0x10000469, 8), (const, 0x4, 8)) | (unique, 0x10000471, 8) | (unique, 0x10000469, 8), (const, 0x4, 8) | inferred |
| 158 | 0x717b1c | (register, 0x4040, 8) = piece((register, 0x4044, 4), (register, 0x4040, 4)) | (register, 0x4040, 8) | (register, 0x4044, 4), (register, 0x4040, 4) | inferred |
| 159 | 0x717b1c | (register, 0x4040, 4) = *((const, 0x1b1, 4)) | (register, 0x4040, 4) | (const, 0x1b1, 4), (unique, 0x10000461, 8) | exact |
| 160 | 0x717b1c | (register, 0x4044, 4) = *((const, 0x1b1, 4)) | (register, 0x4044, 4) | (const, 0x1b1, 4), (unique, 0x10000471, 8) | exact |
| 161 | 0x717b24 | if ((register, 0x108, 1)) goto (ram, 0x717b34, 1) |  | (ram, 0x717b34, 1), (register, 0x108, 1) | inferred |
| 162 | 0x717b2c | (register, 0x5000, 4) = float_neg((register, 0x4040, 4)) | (register, 0x5000, 4) | (register, 0x4040, 4) | inferred |
| 163 | 0x717b30 | (stack, 0xffffffffffffff70, 8) = piece((stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff70, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff74, 4), (stack, 0xffffffffffffff70, 4) | inferred |
| 164 | 0x717b30 | (stack, 0xffffffffffffff74, 4) = copy((register, 0x4044, 4)) | (stack, 0xffffffffffffff74, 4) | (register, 0x4044, 4) | inferred |
| 165 | 0x717b30 | (stack, 0xffffffffffffff70, 4) = copy((register, 0x5000, 4)) | (stack, 0xffffffffffffff70, 4) | (register, 0x5000, 4) | inferred |
| 166 | 0x717b34 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 167 | 0x717b34 | (stack, 0xffffffffffffff70, 8) = phi((register, 0x4040, 8), (stack, 0xffffffffffffff70, 8)) | (stack, 0xffffffffffffff70, 8) | (register, 0x4040, 8), (stack, 0xffffffffffffff70, 8) | inferred |
| 168 | 0x717b34 | (unique, 0x100001cd, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001cd, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 169 | 0x717b34 | (unique, 0x1000030d, 8) = ptrsub((unique, 0x100001cd, 8), (const, 0x0, 8)) | (unique, 0x1000030d, 8) | (unique, 0x100001cd, 8), (const, 0x0, 8) | inferred |
| 170 | 0x717b34 | (unique, 0x100003ad, 8) = ptrsub((unique, 0x1000030d, 8), (const, 0x0, 8)) | (unique, 0x100003ad, 8) | (unique, 0x1000030d, 8), (const, 0x0, 8) | inferred |
| 171 | 0x717b34 | (unique, 0xc200, 8) = ptrsub((unique, 0x100003ad, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100003ad, 8), (const, 0x18, 8) | inferred |
| 172 | 0x717b38 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 173 | 0x717b3c | (VARIABLE, 0x0, 12) = (ram, 0x31b400, 8)((register, 0x4000, 8), (unique, 0x100005b5, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x31b400, 8), (register, 0x4000, 8), (unique, 0x100005b5, 8) | inferred |
| 174 | 0x717b3c | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 175 | 0x717b3c | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 176 | 0x717b3c | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 177 | 0x717b3c | (stack, 0xffffffffffffff38, 8) = indirect((stack, 0xffffffffffffff38, 8), (const, 0x121, 4)) | (stack, 0xffffffffffffff38, 8) | (stack, 0xffffffffffffff38, 8), (const, 0x121, 4) | inferred |
| 178 | 0x717b3c | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x121, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x121, 4) | inferred |
| 179 | 0x717b3c | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x121, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x121, 4) | inferred |
| 180 | 0x717b3c | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x121, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x121, 4) | inferred |
| 181 | 0x717b3c | (stack, 0xffffffffffffff78, 4) = indirect((unique, 0x48f00, 4), (const, 0x121, 4)) | (stack, 0xffffffffffffff78, 4) | (unique, 0x48f00, 4), (const, 0x121, 4) | inferred |
| 182 | 0x717b3c | (stack, 0xffffffffffffff90, 4) = indirect((unique, 0x100004e5, 4), (const, 0x121, 4)) | (stack, 0xffffffffffffff90, 4) | (unique, 0x100004e5, 4), (const, 0x121, 4) | inferred |
| 183 | 0x717b3c | (stack, 0xffffffffffffff94, 4) = indirect((unique, 0x100004ed, 4), (const, 0x121, 4)) | (stack, 0xffffffffffffff94, 4) | (unique, 0x100004ed, 4), (const, 0x121, 4) | inferred |
| 184 | 0x717b3c | (stack, 0xffffffffffffff98, 4) = indirect((register, 0x5040, 4), (const, 0x121, 4)) | (stack, 0xffffffffffffff98, 4) | (register, 0x5040, 4), (const, 0x121, 4) | inferred |
| 185 | 0x717b3c | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x121, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x121, 4) | inferred |
| 186 | 0x717b3c | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x121, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x121, 4) | inferred |
| 187 | 0x717b3c | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x121, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x121, 4) | inferred |
| 188 | 0x717b3c | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x121, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x121, 4) | inferred |
| 189 | 0x717b3c | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x121, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x121, 4) | inferred |
| 190 | 0x717b3c | (unique, 0x100004e5, 4) = copy((register, 0x5000, 4)) | (unique, 0x100004e5, 4) | (register, 0x5000, 4) | inferred |
| 191 | 0x717b3c | (unique, 0x100004ed, 4) = copy((register, 0x5020, 4)) | (unique, 0x100004ed, 4) | (register, 0x5020, 4) | inferred |
| 192 | 0x717b3c | (unique, 0x100005b5, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100005b5, 8) | (unique, 0x23700, 8) | inferred |
| 193 | 0x717b44 | (register, 0x5100, 4) = float_add((stack, 0xffffffffffffff90, 4), (register, 0x5000, 4)) | (register, 0x5100, 4) | (stack, 0xffffffffffffff90, 4), (register, 0x5000, 4) | inferred |
| 194 | 0x717b4c | (register, 0x5120, 4) = float_add((register, 0x5020, 4), (stack, 0xffffffffffffff94, 4)) | (register, 0x5120, 4) | (register, 0x5020, 4), (stack, 0xffffffffffffff94, 4) | inferred |
| 195 | 0x717b58 | (register, 0x5140, 4) = float_add((register, 0x5040, 4), (stack, 0xffffffffffffff98, 4)) | (register, 0x5140, 4) | (register, 0x5040, 4), (stack, 0xffffffffffffff98, 4) | inferred |
| 196 | 0x717b60 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 197 | 0x717b60 | (register, 0x5100, 4) = phi((register, 0x5000, 4), (register, 0x5100, 4)) | (register, 0x5100, 4) | (register, 0x5000, 4), (register, 0x5100, 4) | inferred |
| 198 | 0x717b60 | (register, 0x5120, 4) = phi((register, 0x5020, 4), (register, 0x5120, 4)) | (register, 0x5120, 4) | (register, 0x5020, 4), (register, 0x5120, 4) | inferred |
| 199 | 0x717b60 | (register, 0x5140, 4) = phi((register, 0x5040, 4), (register, 0x5140, 4)) | (register, 0x5140, 4) | (register, 0x5040, 4), (register, 0x5140, 4) | inferred |
| 200 | 0x717b60 | (stack, 0xffffffffffffff38, 8) = phi((stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8)) | (stack, 0xffffffffffffff38, 8) | (stack, 0xffffffffffffff38, 8), (stack, 0xffffffffffffff38, 8) | inferred |
| 201 | 0x717b60 | (stack, 0xffffffffffffff40, 8) = phi((stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8) | inferred |
| 202 | 0x717b60 | (stack, 0xffffffffffffff48, 4) = phi((stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4) | inferred |
| 203 | 0x717b60 | (stack, 0xffffffffffffff70, 8) = phi((stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8) | inferred |
| 204 | 0x717b60 | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4) | inferred |
| 205 | 0x717b60 | (stack, 0xffffffffffffffa0, 4) = phi((stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (stack, 0xffffffffffffffa0, 4) | inferred |
| 206 | 0x717b60 | (stack, 0xffffffffffffffa4, 4) = phi((stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (stack, 0xffffffffffffffa4, 4) | inferred |
| 207 | 0x717b60 | (stack, 0xffffffffffffffa8, 4) = phi((stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (stack, 0xffffffffffffffa8, 4) | inferred |
| 208 | 0x717b60 | (stack, 0xffffffffffffffb0, 8) = phi((stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (stack, 0xffffffffffffffb0, 8) | inferred |
| 209 | 0x717b60 | (stack, 0xffffffffffffffb8, 4) = phi((stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4) | inferred |
| 210 | 0x717b60 | (unique, 0x100001e5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001e5, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 211 | 0x717b60 | (unique, 0x1000031d, 8) = ptrsub((unique, 0x100001e5, 8), (const, 0x0, 8)) | (unique, 0x1000031d, 8) | (unique, 0x100001e5, 8), (const, 0x0, 8) | inferred |
| 212 | 0x717b60 | (unique, 0x100003bd, 8) = ptrsub((unique, 0x1000031d, 8), (const, 0x0, 8)) | (unique, 0x100003bd, 8) | (unique, 0x1000031d, 8), (const, 0x0, 8) | inferred |
| 213 | 0x717b60 | (unique, 0xc200, 8) = ptrsub((unique, 0x100003bd, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100003bd, 8), (const, 0x18, 8) | inferred |
| 214 | 0x717b64 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 215 | 0x717b64 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 216 | 0x717b68 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 217 | 0x717b6c | if ((register, 0x100, 1)) goto (ram, 0x717b88, 1) |  | (ram, 0x717b88, 1), (register, 0x100, 1) | inferred |
| 218 | 0x717b78 | (register, 0x5140, 4) = float_add((register, 0x5140, 4), (const, 0x3f000000, 4)) | (register, 0x5140, 4) | (register, 0x5140, 4), (const, 0x3f000000, 4) | inferred |
| 219 | 0x717b80 | (register, 0x5000, 4) = float_add((stack, 0xffffffffffffffa8, 4), (const, 0x3f000000, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x3f000000, 4) | inferred |
| 220 | 0x717b88 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 221 | 0x717b88 | (stack, 0xffffffffffffff98, 4) = phi((register, 0x5140, 4), (register, 0x5140, 4)) | (stack, 0xffffffffffffff98, 4) | (register, 0x5140, 4), (register, 0x5140, 4) | inferred |
| 222 | 0x717b88 | (stack, 0xffffffffffffffa8, 4) = phi((stack, 0xffffffffffffffa8, 4), (register, 0x5000, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (register, 0x5000, 4) | inferred |
| 223 | 0x717b88 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x734, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x734, 8) | inferred |
| 224 | 0x717b8c | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x9, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x9, 4) | inferred |
| 225 | 0x717b90 | if ((register, 0x108, 1)) goto (ram, 0x717bc8, 1) |  | (ram, 0x717bc8, 1), (register, 0x108, 1) | inferred |
| 226 | 0x717ba4 | (unique, 0x10000128, 8) = piece((unique, 0x1000012c, 4), (unique, 0x10000128, 4)) | (unique, 0x10000128, 8) | (unique, 0x1000012c, 4), (unique, 0x10000128, 4) | inferred |
| 227 | 0x717ba4 | (unique, 0x1000012c, 4) = copy((register, 0x5120, 4)) | (unique, 0x1000012c, 4) | (register, 0x5120, 4) | inferred |
| 228 | 0x717ba4 | (unique, 0x10000128, 4) = copy((register, 0x5100, 4)) | (unique, 0x10000128, 4) | (register, 0x5100, 4) | inferred |
| 229 | 0x717ba8 | (register, 0x5000, 4) = float_add((stack, 0xffffffffffffff98, 4), (const, 0x3e4ccccd, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x3e4ccccd, 4) | inferred |
| 230 | 0x717bb4 | (register, 0x5140, 4) = float_add((register, 0x5000, 4), (const, 0x3eb33333, 4)) | (register, 0x5140, 4) | (register, 0x5000, 4), (const, 0x3eb33333, 4) | inferred |
| 231 | 0x717bc4 | branch((ram, 0x717c08, 1)) |  | (ram, 0x717c08, 1) | inferred |
| 232 | 0x717bd8 | (register, 0x50a0, 4) = float_sub((register, 0x5120, 4), (stack, 0xffffffffffffffa4, 4)) | (register, 0x50a0, 4) | (register, 0x5120, 4), (stack, 0xffffffffffffffa4, 4) | inferred |
| 233 | 0x717bdc | (register, 0x5080, 4) = float_sub((register, 0x5100, 4), (stack, 0xffffffffffffffa0, 4)) | (register, 0x5080, 4) | (register, 0x5100, 4), (stack, 0xffffffffffffffa0, 4) | inferred |
| 234 | 0x717be0 | (register, 0x50c0, 4) = float_mult((register, 0x50a0, 4), (register, 0x50a0, 4)) | (register, 0x50c0, 4) | (register, 0x50a0, 4), (register, 0x50a0, 4) | inferred |
| 235 | 0x717be4 | (unique, 0x176400, 4) = float_mult((register, 0x5080, 4), (register, 0x5080, 4)) | (unique, 0x176400, 4) | (register, 0x5080, 4), (register, 0x5080, 4) | inferred |
| 236 | 0x717be4 | (register, 0x50c0, 4) = float_add((register, 0x50c0, 4), (unique, 0x176400, 4)) | (register, 0x50c0, 4) | (register, 0x50c0, 4), (unique, 0x176400, 4) | inferred |
| 237 | 0x717be8 | (register, 0x5040, 4) = float_add((register, 0x50c0, 4), (const, 0x0, 4)) | (register, 0x5040, 4) | (register, 0x50c0, 4), (const, 0x0, 4) | inferred |
| 238 | 0x717bec | (register, 0x5040, 4) = float_sqrt((register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4) | inferred |
| 239 | 0x717bf0 | (register, 0x5060, 4) = float_add((register, 0x5040, 4), (const, 0x3eb33333, 4)) | (register, 0x5060, 4) | (register, 0x5040, 4), (const, 0x3eb33333, 4) | inferred |
| 240 | 0x717bf4 | (register, 0x5040, 4) = float_div((register, 0x5060, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5060, 4), (register, 0x5040, 4) | inferred |
| 241 | 0x717bf8 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5080, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5080, 4) | inferred |
| 242 | 0x717bf8 | (register, 0x5000, 4) = float_add((stack, 0xffffffffffffffa0, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffffa0, 4), (unique, 0x176400, 4) | inferred |
| 243 | 0x717bfc | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x50a0, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x50a0, 4) | inferred |
| 244 | 0x717bfc | (register, 0x5020, 4) = float_add((stack, 0xffffffffffffffa4, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (stack, 0xffffffffffffffa4, 4), (unique, 0x176400, 4) | inferred |
| 245 | 0x717c00 | (stack, 0xffffffffffffff80, 8) = piece((stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff80, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff80, 4) | inferred |
| 246 | 0x717c00 | (stack, 0xffffffffffffff84, 4) = copy((register, 0x5020, 4)) | (stack, 0xffffffffffffff84, 4) | (register, 0x5020, 4) | inferred |
| 247 | 0x717c00 | (stack, 0xffffffffffffff80, 4) = copy((register, 0x5000, 4)) | (stack, 0xffffffffffffff80, 4) | (register, 0x5000, 4) | inferred |
| 248 | 0x717c04 | (unique, 0x100004e1, 4) = copy((stack, 0xffffffffffffff98, 4)) | (unique, 0x100004e1, 4) | (stack, 0xffffffffffffff98, 4) | inferred |
| 249 | 0x717c08 | (stack, 0xffffffffffffff80, 8) = phi((unique, 0x10000128, 8), (stack, 0xffffffffffffff80, 8)) | (stack, 0xffffffffffffff80, 8) | (unique, 0x10000128, 8), (stack, 0xffffffffffffff80, 8) | inferred |
| 250 | 0x717c08 | (stack, 0xffffffffffffff88, 4) = phi((register, 0x5000, 4), (unique, 0x100004e1, 4)) | (stack, 0xffffffffffffff88, 4) | (register, 0x5000, 4), (unique, 0x100004e1, 4) | inferred |
| 251 | 0x717c08 | (stack, 0xffffffffffffff98, 4) = phi((register, 0x5140, 4), (stack, 0xffffffffffffff98, 4)) | (stack, 0xffffffffffffff98, 4) | (register, 0x5140, 4), (stack, 0xffffffffffffff98, 4) | inferred |
| 252 | 0x717c08 | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffa0, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xffffffffffffffa0, 8) | inferred |
| 253 | 0x717c08 | (unique, 0x100004ad, 4) = copy((stack, 0xffffffffffffff98, 4)) | (unique, 0x100004ad, 4) | (stack, 0xffffffffffffff98, 4) | inferred |
| 254 | 0x717c0c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 255 | 0x717c2c | (register, 0x4000, 1) = (ram, 0x31f9a0, 8)((register, 0x4000, 8), (unique, 0x100005bd, 8), (const, 0x1, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x1, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1)) | (register, 0x4000, 1) | (ram, 0x31f9a0, 8), (register, 0x4000, 8), (unique, 0x100005bd, 8),... | inferred |
| 256 | 0x717c2c | (stack, 0xffffffffffffff38, 8) = indirect((stack, 0xffffffffffffff38, 8), (const, 0x1c5, 4)) | (stack, 0xffffffffffffff38, 8) | (stack, 0xffffffffffffff38, 8), (const, 0x1c5, 4) | inferred |
| 257 | 0x717c2c | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x1c5, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x1c5, 4) | inferred |
| 258 | 0x717c2c | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x1c5, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x1c5, 4) | inferred |
| 259 | 0x717c2c | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x1c5, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x1c5, 4) | inferred |
| 260 | 0x717c2c | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x1c5, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x1c5, 4) | inferred |
| 261 | 0x717c2c | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x1c5, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x1c5, 4) | inferred |
| 262 | 0x717c2c | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x1c5, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x1c5, 4) | inferred |
| 263 | 0x717c2c | (stack, 0xffffffffffffff90, 4) = indirect((unique, 0x100004e9, 4), (const, 0x1c5, 4)) | (stack, 0xffffffffffffff90, 4) | (unique, 0x100004e9, 4), (const, 0x1c5, 4) | inferred |
| 264 | 0x717c2c | (stack, 0xffffffffffffff94, 4) = indirect((unique, 0x100004f1, 4), (const, 0x1c5, 4)) | (stack, 0xffffffffffffff94, 4) | (unique, 0x100004f1, 4), (const, 0x1c5, 4) | inferred |
| 265 | 0x717c2c | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x1c5, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x1c5, 4) | inferred |
| 266 | 0x717c2c | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x1c5, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x1c5, 4) | inferred |
| 267 | 0x717c2c | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x1c5, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x1c5, 4) | inferred |
| 268 | 0x717c2c | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x1c5, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x1c5, 4) | inferred |
| 269 | 0x717c2c | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x1c5, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x1c5, 4) | inferred |
| 270 | 0x717c2c | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x1c5, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x1c5, 4) | inferred |
| 271 | 0x717c2c | (unique, 0x100004e9, 4) = copy((register, 0x5100, 4)) | (unique, 0x100004e9, 4) | (register, 0x5100, 4) | inferred |
| 272 | 0x717c2c | (unique, 0x100004f1, 4) = copy((register, 0x5120, 4)) | (unique, 0x100004f1, 4) | (register, 0x5120, 4) | inferred |
| 273 | 0x717c2c | (unique, 0x100005bd, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100005bd, 8) | (unique, 0x23700, 8) | inferred |
| 274 | 0x717c38 | (unique, 0x30c00, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x30c00, 1) | (register, 0x4000, 1) | inferred |
| 275 | 0x717c38 | if ((unique, 0x30c00, 1)) goto (ram, 0x717d60, 1) |  | (ram, 0x717d60, 1), (unique, 0x30c00, 1) | inferred |
| 276 | 0x717c3c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 277 | 0x717c3c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x734, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x734, 8) | inferred |
| 278 | 0x717c4c | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x6, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x6, 4) | inferred |
| 279 | 0x717c74 | (register, 0x4000, 8) = (ram, 0x31cef0, 8)((VARIABLE, 0x0, 12), (const, 0x3eb33333, 4), (unique, 0x100005c5, 8), (register, 0x108, 1), (const, 0x1, 1), (const, 0x0, 1), (const, 0x1, 1), (const, 0x0, 1), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x31cef0, 8), (VARIABLE, 0x0, 12), (const, 0x3eb33333, 4), (u... | inferred |
| 280 | 0x717c74 | (VARIABLE, 0x0, 12) = piece((register, 0x5040, 4), (VARIABLE, 0x10, 8)) | (VARIABLE, 0x0, 12) | (register, 0x5040, 4), (VARIABLE, 0x10, 8) | inferred |
| 281 | 0x717c74 | (VARIABLE, 0x10, 8) = piece((register, 0x5020, 4), (register, 0x5000, 4)) | (VARIABLE, 0x10, 8) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 282 | 0x717c74 | (stack, 0xffffffffffffff38, 8) = indirect((stack, 0xffffffffffffff38, 8), (const, 0x1f7, 4)) | (stack, 0xffffffffffffff38, 8) | (stack, 0xffffffffffffff38, 8), (const, 0x1f7, 4) | inferred |
| 283 | 0x717c74 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x1f7, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x1f7, 4) | inferred |
| 284 | 0x717c74 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x1f7, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x1f7, 4) | inferred |
| 285 | 0x717c74 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x1f7, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x1f7, 4) | inferred |
| 286 | 0x717c74 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x1f7, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x1f7, 4) | inferred |
| 287 | 0x717c74 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x1f7, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x1f7, 4) | inferred |
| 288 | 0x717c74 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x1f7, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x1f7, 4) | inferred |
| 289 | 0x717c74 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x1f7, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x1f7, 4) | inferred |
| 290 | 0x717c74 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x1f7, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x1f7, 4) | inferred |
| 291 | 0x717c74 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x1f7, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x1f7, 4) | inferred |
| 292 | 0x717c74 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x1f7, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x1f7, 4) | inferred |
| 293 | 0x717c74 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x1f7, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x1f7, 4) | inferred |
| 294 | 0x717c74 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x1f7, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x1f7, 4) | inferred |
| 295 | 0x717c74 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x1f7, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x1f7, 4) | inferred |
| 296 | 0x717c74 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x1f7, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x1f7, 4) | inferred |
| 297 | 0x717c74 | (register, 0x5040, 4) = copy((unique, 0x100004ad, 4)) | (register, 0x5040, 4) | (unique, 0x100004ad, 4) | inferred |
| 298 | 0x717c74 | (register, 0x5020, 4) = copy((register, 0x5120, 4)) | (register, 0x5020, 4) | (register, 0x5120, 4) | inferred |
| 299 | 0x717c74 | (register, 0x5000, 4) = copy((register, 0x5100, 4)) | (register, 0x5000, 4) | (register, 0x5100, 4) | inferred |
| 300 | 0x717c74 | (unique, 0x100005c5, 8) = cast((register, 0x4000, 8)) | (unique, 0x100005c5, 8) | (register, 0x4000, 8) | inferred |
| 301 | 0x717c78 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 302 | 0x717c78 | if ((unique, 0x31600, 1)) goto (ram, 0x717ca0, 1) |  | (ram, 0x717ca0, 1), (unique, 0x31600, 1) | inferred |
| 303 | 0x717c7c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 304 | 0x717c7c | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x32, 8) | inferred |
| 305 | 0x717c80 | (register, 0x108, 1) = int_notequal((unique, 0x4a500, 2), (const, 0x260, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0x260, 2) | inferred |
| 306 | 0x717c84 | if ((register, 0x108, 1)) goto (ram, 0x717c94, 1) |  | (ram, 0x717c94, 1), (register, 0x108, 1) | inferred |
| 307 | 0x717c88 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 308 | 0x717c88 | (unique, 0x10000225, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000225, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 309 | 0x717c88 | (unique, 0x1000032d, 8) = ptrsub((unique, 0x10000225, 8), (const, 0x0, 8)) | (unique, 0x1000032d, 8) | (unique, 0x10000225, 8), (const, 0x0, 8) | inferred |
| 310 | 0x717c88 | (unique, 0xbe00, 8) = ptrsub((unique, 0x1000032d, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x1000032d, 8), (const, 0x32, 8) | inferred |
| 311 | 0x717c8c | (register, 0x108, 1) = int_notequal((unique, 0x4a500, 2), (const, 0x241, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0x241, 2) | inferred |
| 312 | 0x717c90 | if ((register, 0x108, 1)) goto (ram, 0x717ca0, 1) |  | (ram, 0x717ca0, 1), (register, 0x108, 1) | inferred |
| 313 | 0x717c94 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 314 | 0x717c94 | (unique, 0x10000235, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000235, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 315 | 0x717c94 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000235, 8), (const, 0x150, 8)) | (unique, 0xc200, 8) | (unique, 0x10000235, 8), (const, 0x150, 8) | inferred |
| 316 | 0x717c98 | (register, 0x108, 1) = int_notequal((register, 0x4000, 8), (register, 0x4040, 8)) | (register, 0x108, 1) | (register, 0x4000, 8), (register, 0x4040, 8) | inferred |
| 317 | 0x717c9c | if ((register, 0x108, 1)) goto (ram, 0x717cfc, 1) |  | (ram, 0x717cfc, 1), (register, 0x108, 1) | inferred |
| 318 | 0x717ca8 | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 319 | 0x717cac | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff40, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | inferred |
| 320 | 0x717cb0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff38, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff38, 8) | inferred |
| 321 | 0x717cd0 | (register, 0x4000, 1) = (ram, 0x31fe60, 8)((register, 0x4000, 8), (const, 0x447a0000, 4), (unique, 0x23700, 8), (unique, 0x23700, 8), (const, 0x1, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x1, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 8)) | (register, 0x4000, 1) | (ram, 0x31fe60, 8), (register, 0x4000, 8), (const, 0x447a0000, 4), ... | inferred |
| 322 | 0x717cd0 | (stack, 0xffffffffffffff38, 8) = indirect((stack, 0xffffffffffffff38, 8), (const, 0x24a, 4)) | (stack, 0xffffffffffffff38, 8) | (stack, 0xffffffffffffff38, 8), (const, 0x24a, 4) | inferred |
| 323 | 0x717cd0 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x24a, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x24a, 4) | inferred |
| 324 | 0x717cd0 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x24a, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x24a, 4) | inferred |
| 325 | 0x717cd0 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x24a, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x24a, 4) | inferred |
| 326 | 0x717cd0 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x24a, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x24a, 4) | inferred |
| 327 | 0x717cd0 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x24a, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x24a, 4) | inferred |
| 328 | 0x717cd0 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x24a, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x24a, 4) | inferred |
| 329 | 0x717cd0 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x24a, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x24a, 4) | inferred |
| 330 | 0x717cd0 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x24a, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x24a, 4) | inferred |
| 331 | 0x717cd0 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x24a, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x24a, 4) | inferred |
| 332 | 0x717cd0 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x24a, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x24a, 4) | inferred |
| 333 | 0x717cd0 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x24a, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x24a, 4) | inferred |
| 334 | 0x717cd0 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x24a, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x24a, 4) | inferred |
| 335 | 0x717cd0 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x24a, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x24a, 4) | inferred |
| 336 | 0x717cd0 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x24a, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x24a, 4) | inferred |
| 337 | 0x717cd0 | (unique, 0x100004a9, 4) = copy((stack, 0xffffffffffffff48, 4)) | (unique, 0x100004a9, 4) | (stack, 0xffffffffffffff48, 4) | inferred |
| 338 | 0x717cd8 | if ((register, 0x4000, 1)) goto (ram, 0x717d04, 1) |  | (ram, 0x717d04, 1), (register, 0x4000, 1) | inferred |
| 339 | 0x717ce4 | (unique, 0x2b00, 1) = float_less((stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff48, 4)) | (unique, 0x2b00, 1) | (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff48, 4) | inferred |
| 340 | 0x717ce4 | if ((unique, 0x2b00, 1)) goto (ram, 0x717d04, 1) |  | (ram, 0x717d04, 1), (unique, 0x2b00, 1) | inferred |
| 341 | 0x717cf0 | (register, 0x5000, 4) = float_add((stack, 0xffffffffffffff98, 4), (const, 0x3f19999a, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x3f19999a, 4) | inferred |
| 342 | 0x717cf4 | (register, 0x100, 1) = float_less((stack, 0xffffffffffffff48, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (stack, 0xffffffffffffff48, 4), (register, 0x5000, 4) | inferred |
| 343 | 0x717cf8 | if ((register, 0x100, 1)) goto (ram, 0x717d04, 1) |  | (ram, 0x717d04, 1), (register, 0x100, 1) | inferred |
| 344 | 0x717d04 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 345 | 0x717d04 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x734, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x734, 8) | inferred |
| 346 | 0x717d08 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x5, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x5, 4) | inferred |
| 347 | 0x717d0c | if ((register, 0x108, 1)) goto (ram, 0x717d44, 1) |  | (ram, 0x717d44, 1), (register, 0x108, 1) | inferred |
| 348 | 0x717d10 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 349 | 0x717d10 | (unique, 0x10000265, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000265, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 350 | 0x717d10 | (unique, 0x10000345, 8) = ptrsub((unique, 0x10000265, 8), (const, 0x0, 8)) | (unique, 0x10000345, 8) | (unique, 0x10000265, 8), (const, 0x0, 8) | inferred |
| 351 | 0x717d10 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000345, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000345, 8), (const, 0x32, 8) | inferred |
| 352 | 0x717d14 | (unique, 0x78c00, 4) = (register, 0x4040, 4) - (const, 0x1a1, 4) | (unique, 0x78c00, 4) | (register, 0x4040, 4), (const, 0x1a1, 4) | exact |
| 353 | 0x717d14 | (register, 0x4048, 8) = int_zext((unique, 0x78c00, 4)) | (register, 0x4048, 8) | (unique, 0x78c00, 4) | inferred |
| 354 | 0x717d14 | (register, 0x4040, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4040, 4) | (unique, 0x4bb00, 2) | inferred |
| 355 | 0x717d1c | (unique, 0x1d00, 1) = int_less((const, 0x2b, 4), (unique, 0x78c00, 4)) | (unique, 0x1d00, 1) | (const, 0x2b, 4), (unique, 0x78c00, 4) | inferred |
| 356 | 0x717d1c | if ((unique, 0x1d00, 1)) goto (ram, 0x717d3c, 1) |  | (ram, 0x717d3c, 1), (unique, 0x1d00, 1) | inferred |
| 357 | 0x717d24 | (unique, 0x4f500, 8) = int_and((register, 0x4048, 8), (const, 0x3f, 8)) | (unique, 0x4f500, 8) | (register, 0x4048, 8), (const, 0x3f, 8) | inferred |
| 358 | 0x717d24 | (register, 0x4048, 8) = int_left((const, 0x1, 8), (unique, 0x4f500, 8)) | (register, 0x4048, 8) | (const, 0x1, 8), (unique, 0x4f500, 8) | inferred |
| 359 | 0x717d34 | (register, 0x4048, 8) = int_and((register, 0x4048, 8), (const, 0x80040000001, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x80040000001, 8) | inferred |
| 360 | 0x717d38 | (unique, 0x31400, 1) = int_equal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 361 | 0x717d38 | if ((unique, 0x31400, 1)) goto (ram, 0x717d44, 1) |  | (ram, 0x717d44, 1), (unique, 0x31400, 1) | inferred |
| 362 | 0x717d3c | (register, 0x108, 1) = int_notequal((register, 0x4040, 4), (const, 0x21b, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (const, 0x21b, 4) | inferred |
| 363 | 0x717d40 | if ((register, 0x108, 1)) goto (ram, 0x717dd8, 1) |  | (ram, 0x717dd8, 1), (register, 0x108, 1) | inferred |
| 364 | 0x717d48 | (register, 0x5000, 4) = float_add((stack, 0xffffffffffffff48, 4), (const, 0xbf800000, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffff48, 4), (const, 0xbf800000, 4) | inferred |
| 365 | 0x717d4c | (register, 0x5000, 4) = phi((register, 0x5000, 4), (stack, 0xffffffffffffff48, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (stack, 0xffffffffffffff48, 4) | inferred |
| 366 | 0x717d4c | (register, 0x101, 1) = float_equal((unique, 0x100004a9, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (unique, 0x100004a9, 4), (const, 0x0, 4) | inferred |
| 367 | 0x717d54 | (register, 0x100, 1) = float_lessequal((register, 0x5000, 4), (unique, 0x100004a9, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (unique, 0x100004a9, 4) | inferred |
| 368 | 0x717d5c | (unique, 0x10000123, 1) = bool_or((register, 0x101, 1), (register, 0x100, 1)) | (unique, 0x10000123, 1) | (register, 0x101, 1), (register, 0x100, 1) | inferred |
| 369 | 0x717d78 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 370 | 0x717d78 | (register, 0x4000, 1) = copy((unique, 0x10000123, 1)) | (register, 0x4000, 1) | (unique, 0x10000123, 1) | inferred |
| 371 | 0x717d78 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 372 | 0x717d78 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 373 | 0x717d78 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 374 | 0x717d78 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 375 | 0x717d78 | (register, 0x4000, 1) = copy((const, 0x0, 1)) | (register, 0x4000, 1) | (const, 0x0, 1) | inferred |
| 376 | 0x717d78 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 377 | 0x717d7c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000035d, 8) | exact |
| 378 | 0x717d7c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x48, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x48, 8) | inferred |
| 379 | 0x717d7c | (unique, 0x1000035d, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x1000035d, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 380 | 0x717d80 | (unique, 0x1000057d, 8) = (unique, 0x10000575, 8) + (const, 0x44, 8) | (unique, 0x1000057d, 8) | (unique, 0x10000575, 8), (const, 0x44, 8) | exact |
| 381 | 0x717d80 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 382 | 0x717d80 | (unique, 0x10000575, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000575, 8) | (register, 0x4040, 8) | inferred |
| 383 | 0x717d80 | (unique, 0xc000, 8) = cast((unique, 0x1000057d, 8)) | (unique, 0xc000, 8) | (unique, 0x1000057d, 8) | inferred |
| 384 | 0x717d88 | (unique, 0x1000058d, 8) = (unique, 0x10000585, 8) + (const, 0x3c, 8) | (unique, 0x1000058d, 8) | (unique, 0x10000585, 8), (const, 0x3c, 8) | exact |
| 385 | 0x717d88 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 386 | 0x717d88 | (unique, 0x10000585, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000585, 8) | (register, 0x4040, 8) | inferred |
| 387 | 0x717d88 | (unique, 0xcb00, 8) = cast((unique, 0x1000058d, 8)) | (unique, 0xcb00, 8) | (unique, 0x1000058d, 8) | inferred |
| 388 | 0x717d94 | (unique, 0x10000479, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8)) | (unique, 0x10000479, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8) | inferred |
| 389 | 0x717d94 | (unique, 0x10000481, 8) = ptrsub((unique, 0x10000479, 8), (const, 0x24, 8)) | (unique, 0x10000481, 8) | (unique, 0x10000479, 8), (const, 0x24, 8) | inferred |
| 390 | 0x717d94 | (unique, 0x10000489, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8)) | (unique, 0x10000489, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8) | inferred |
| 391 | 0x717d94 | (unique, 0x10000491, 8) = ptrsub((unique, 0x10000489, 8), (const, 0x26, 8)) | (unique, 0x10000491, 8) | (unique, 0x10000489, 8), (const, 0x26, 8) | inferred |
| 392 | 0x717d94 | (unique, 0x10000499, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8)) | (unique, 0x10000499, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x48, 8) | inferred |
| 393 | 0x717d94 | (unique, 0x100004a1, 8) = ptrsub((unique, 0x10000499, 8), (const, 0x27, 8)) | (unique, 0x100004a1, 8) | (unique, 0x10000499, 8), (const, 0x27, 8) | inferred |
| 394 | 0x717d94 | (unique, 0x48f02, 2) = piece((unique, 0x48f03, 1), (unique, 0x48f02, 1)) | (unique, 0x48f02, 2) | (unique, 0x48f03, 1), (unique, 0x48f02, 1) | inferred |
| 395 | 0x717d94 | (unique, 0x48f00, 4) = piece((unique, 0x48f02, 2), (unique, 0x48f00, 2)) | (unique, 0x48f00, 4) | (unique, 0x48f02, 2), (unique, 0x48f00, 2) | inferred |
| 396 | 0x717d94 | (unique, 0x48f00, 2) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 2) | (const, 0x1b1, 4), (unique, 0x10000481, 8) | exact |
| 397 | 0x717d94 | (unique, 0x48f02, 1) = *((const, 0x1b1, 4)) | (unique, 0x48f02, 1) | (const, 0x1b1, 4), (unique, 0x10000491, 8) | exact |
| 398 | 0x717d94 | (unique, 0x48f03, 1) = *((const, 0x1b1, 4)) | (unique, 0x48f03, 1) | (const, 0x1b1, 4), (unique, 0x100004a1, 8) | exact |
| 399 | 0x717d98 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000037d, 8) | exact |
| 400 | 0x717d98 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x48, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x48, 8) | inferred |
| 401 | 0x717d98 | (unique, 0x1000037d, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x1000037d, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 402 | 0x717d9c | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x5, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x5, 4) | inferred |
| 403 | 0x717da0 | (register, 0x4048, 8) = copy((const, 0x30, 8)) | (register, 0x4048, 8) | (const, 0x30, 8) | inferred |
| 404 | 0x717da4 | (unique, 0x3b500, 8) = copy((const, 0x0, 8)) | (unique, 0x3b500, 8) | (const, 0x0, 8) | inferred |
| 405 | 0x717da4 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 406 | 0x717da4 | (unique, 0x3b500, 8) = phi((unique, 0x100004b1, 8), (unique, 0x100004b9, 8)) | (unique, 0x3b500, 8) | (unique, 0x100004b1, 8), (unique, 0x100004b9, 8) | inferred |
| 407 | 0x717da4 | (unique, 0x100004b1, 8) = copy((unique, 0x3b500, 8)) | (unique, 0x100004b1, 8) | (unique, 0x3b500, 8) | inferred |
| 408 | 0x717da4 | (unique, 0x100004b9, 8) = copy((register, 0x4048, 8)) | (unique, 0x100004b9, 8) | (register, 0x4048, 8) | inferred |
| 409 | 0x717da8 | (unique, 0x10000565, 8) = (unique, 0x1000055d, 8) + (unique, 0x3b500, 8) | (unique, 0x10000565, 8) | (unique, 0x1000055d, 8), (unique, 0x3b500, 8) | exact |
| 410 | 0x717da8 | (unique, 0x1000055d, 8) = cast((register, 0x4040, 8)) | (unique, 0x1000055d, 8) | (register, 0x4040, 8) | inferred |
| 411 | 0x717da8 | (unique, 0x24100, 8) = cast((unique, 0x10000565, 8)) | (unique, 0x24100, 8) | (unique, 0x10000565, 8) | inferred |
| 412 | 0x717dac | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 413 | 0x717db4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000056d, 8) | exact |
| 414 | 0x717db4 | (unique, 0xc000, 8) = ptradd((unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 415 | 0x717db4 | (unique, 0x1000056d, 8) = cast((unique, 0xc000, 8)) | (unique, 0x1000056d, 8) | (unique, 0xc000, 8) | inferred |
| 416 | 0x717dbc | branch((ram, 0x717ac8, 1)) |  | (ram, 0x717ac8, 1) | inferred |
| 417 | 0x717dc0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000038d, 8) | exact |
| 418 | 0x717dc0 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x2, 8), (const, 0x48, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x2, 8), (const, 0x48, 8) | inferred |
| 419 | 0x717dc0 | (unique, 0x1000038d, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x1000038d, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 420 | 0x717dc4 | (unique, 0x10000545, 8) = (unique, 0x1000053d, 8) + (const, 0x3c, 8) | (unique, 0x10000545, 8) | (unique, 0x1000053d, 8), (const, 0x3c, 8) | exact |
| 421 | 0x717dc4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 422 | 0x717dc4 | (unique, 0x1000053d, 8) = cast((register, 0x4040, 8)) | (unique, 0x1000053d, 8) | (register, 0x4040, 8) | inferred |
| 423 | 0x717dc4 | (unique, 0xcb00, 8) = cast((unique, 0x10000545, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000545, 8) | inferred |
| 424 | 0x717dcc | (unique, 0x10000555, 8) = (unique, 0x1000054d, 8) + (const, 0x44, 8) | (unique, 0x10000555, 8) | (unique, 0x1000054d, 8), (const, 0x44, 8) | exact |
| 425 | 0x717dcc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 426 | 0x717dcc | (unique, 0x1000054d, 8) = cast((register, 0x4040, 8)) | (unique, 0x1000054d, 8) | (register, 0x4040, 8) | inferred |
| 427 | 0x717dcc | (unique, 0xc000, 8) = cast((unique, 0x10000555, 8)) | (unique, 0xc000, 8) | (unique, 0x10000555, 8) | inferred |
| 428 | 0x717dd4 | branch((ram, 0x717ac8, 1)) |  | (ram, 0x717ac8, 1) | inferred |
| 429 | 0x717de0 | (register, 0x4000, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (register, 0x4000, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 430 | 0x717de4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff40, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | inferred |
| 431 | 0x717de8 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff38, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff38, 8) | inferred |
| 432 | 0x717e08 | (register, 0x4000, 1) = (ram, 0x31fe60, 8)((register, 0x4000, 8), (const, 0xc47a0000, 4), (unique, 0x23700, 8), (unique, 0x23700, 8), (const, 0x1, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x1, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 8)) | (register, 0x4000, 1) | (ram, 0x31fe60, 8), (register, 0x4000, 8), (const, 0xc47a0000, 4), ... | inferred |
| 433 | 0x717e08 | (stack, 0xffffffffffffff38, 8) = indirect((stack, 0xffffffffffffff38, 8), (const, 0x30a, 4)) | (stack, 0xffffffffffffff38, 8) | (stack, 0xffffffffffffff38, 8), (const, 0x30a, 4) | inferred |
| 434 | 0x717e08 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x30a, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x30a, 4) | inferred |
| 435 | 0x717e08 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x30a, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x30a, 4) | inferred |
| 436 | 0x717e08 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x30a, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x30a, 4) | inferred |
| 437 | 0x717e08 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x30a, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x30a, 4) | inferred |
| 438 | 0x717e08 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x30a, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x30a, 4) | inferred |
| 439 | 0x717e08 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x30a, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x30a, 4) | inferred |
| 440 | 0x717e08 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x30a, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x30a, 4) | inferred |
| 441 | 0x717e08 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x30a, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x30a, 4) | inferred |
| 442 | 0x717e08 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x30a, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x30a, 4) | inferred |
| 443 | 0x717e08 | (stack, 0xffffffffffffffa0, 4) = indirect((stack, 0xffffffffffffffa0, 4), (const, 0x30a, 4)) | (stack, 0xffffffffffffffa0, 4) | (stack, 0xffffffffffffffa0, 4), (const, 0x30a, 4) | inferred |
| 444 | 0x717e08 | (stack, 0xffffffffffffffa4, 4) = indirect((stack, 0xffffffffffffffa4, 4), (const, 0x30a, 4)) | (stack, 0xffffffffffffffa4, 4) | (stack, 0xffffffffffffffa4, 4), (const, 0x30a, 4) | inferred |
| 445 | 0x717e08 | (stack, 0xffffffffffffffa8, 4) = indirect((stack, 0xffffffffffffffa8, 4), (const, 0x30a, 4)) | (stack, 0xffffffffffffffa8, 4) | (stack, 0xffffffffffffffa8, 4), (const, 0x30a, 4) | inferred |
| 446 | 0x717e08 | (stack, 0xffffffffffffffb0, 8) = indirect((stack, 0xffffffffffffffb0, 8), (const, 0x30a, 4)) | (stack, 0xffffffffffffffb0, 8) | (stack, 0xffffffffffffffb0, 8), (const, 0x30a, 4) | inferred |
| 447 | 0x717e08 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x30a, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x30a, 4) | inferred |
| 448 | 0x717e14 | (unique, 0x30c00, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x30c00, 1) | (register, 0x4000, 1) | inferred |
| 449 | 0x717e14 | if ((unique, 0x30c00, 1)) goto (ram, 0x717d60, 1) |  | (ram, 0x717d60, 1), (unique, 0x30c00, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -224 | local_e0 | undefined1 | local | 0 | 0 | 0 |
| -216 | local_d8 | undefined8 | local | 0 | 0 | 0 |
| -200 | local_c8 | undefined8 | local | 0 | 0 | 0 |
| -184 | local_b8 | undefined4 | local | 0 | 0 | 0 |
| -144 | local_90 | undefined8 | local | 0 | 0 | 0 |
| -136 | local_88 | undefined4 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -120 | local_78 | undefined4 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined4 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined4 | local | 0 | 0 | 0 |
| -88 | local_58 | undefined4 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined4 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined8 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 45 | **Edges:** 69

```mermaid
flowchart TD
    BB0["Block 0\n0x7179d4\n0x717a1c"]
    BB1["Block 1\n0x717a20\n0x717a28"]
    BB2["Block 2\n0x717a74\n0x717a7c"]
    BB3["Block 3\n0x717a94\n0x717aa4"]
    BB4["Block 4\n0x717aa4\n0x717aa4"]
    BB5["Block 5\n0x717aa4\n0x717ab4"]
    BB6["Block 6\n0x717a80\n0x717a90"]
    BB7["Block 7\n0x717ab8\n0x717ac4"]
    BB8["Block 8\n0x717a2c\n0x717a48"]
    BB9["Block 9\n0x717dc0\n0x717dd4"]
    BB10["Block 10\n0x717d94\n0x717da4"]
    BB11["Block 11\n0x717da4\n0x717da4"]
    BB12["Block 12\n0x717da4\n0x717dbc"]
    BB13["Block 13\n0x717ac8\n0x717ad0"]
    BB14["Block 14\n0x717d7c\n0x717d88"]
    BB15["Block 15\n0x717a4c\n0x717a5c"]
    BB16["Block 16\n0x717a5c\n0x717a5c"]
    BB17["Block 17\n0x717a5c\n0x717a70"]
    BB18["Block 18\n0x717ad4\n0x717b08"]
    BB19["Block 19\n0x717b0c\n0x717b24"]
    BB20["Block 20\n0x717b28\n0x717b30"]
    BB21["Block 21\n0x717b34\n0x717b5c"]
    BB22["Block 22\n0x717b60\n0x717b6c"]
    BB23["Block 23\n0x717b70\n0x717b84"]
    BB24["Block 24\n0x717b88\n0x717b90"]
    BB25["Block 25\n0x717bc8\n0x717c04"]
    BB26["Block 26\n0x717b94\n0x717bc4"]
    BB27["Block 27\n0x717c08\n0x717c38"]
    BB28["Block 28\n0x717d60\n0x717d78"]
    BB29["Block 29\n0x717c3c\n0x717c78"]
    BB30["Block 30\n0x717c7c\n0x717c84"]
    BB31["Block 31\n0x717c88\n0x717c90"]
    BB32["Block 32\n0x717c94\n0x717c9c"]
    BB33["Block 33\n0x717ca0\n0x717cd8"]
    BB34["Block 34\n0x717cdc\n0x717ce4"]
    BB35["Block 35\n0x717ce8\n0x717cf8"]
    BB36["Block 36\n0x717cfc\n0x717d78"]
    BB37["Block 37\n0x717d04\n0x717d0c"]
    BB38["Block 38\n0x717d10\n0x717d1c"]
    BB39["Block 39\n0x717d20\n0x717d38"]
    BB40["Block 40\n0x717d3c\n0x717d40"]
    BB41["Block 41\n0x717d44\n0x717d48"]
    BB42["Block 42\n0x717dd8\n0x717e14"]
    BB43["Block 43\n0x717d60\n0x717d78"]
    BB44["Block 44\n0x717d4c\n0x717d78"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB8
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB6
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB18
    BB7 -->|"branch true"| BB13
    BB8 -->|"switch case"| BB15
    BB8 -->|"switch case"| BB14
    BB8 -->|"switch case"| BB10
    BB8 -->|"switch case"| BB9
    BB8 -->|"switch case"| BB36
    BB9 -->|"fallthrough"| BB13
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"fallthrough"| BB18
    BB14 -->|"fallthrough"| BB18
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB17
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB22
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB26
    BB25 -->|"fallthrough"| BB27
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB43
    BB29 -->|"branch false"| BB33
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB31
    BB30 -->|"branch true"| BB32
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch false"| BB33
    BB32 -->|"branch true"| BB36
    BB33 -->|"branch false"| BB37
    BB33 -->|"branch true"| BB34
    BB34 -->|"branch false"| BB37
    BB34 -->|"branch true"| BB35
    BB35 -->|"branch false"| BB37
    BB35 -->|"branch true"| BB36
    BB37 -->|"branch false"| BB41
    BB37 -->|"branch true"| BB38
    BB38 -->|"branch false"| BB39
    BB38 -->|"branch true"| BB40
    BB39 -->|"branch false"| BB41
    BB39 -->|"branch true"| BB40
    BB40 -->|"branch false"| BB41
    BB40 -->|"branch true"| BB42
    BB41 -->|"fallthrough"| BB44
    BB42 -->|"branch false"| BB44
    BB42 -->|"branch true"| BB43
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7179d4 | 0x717a1c | 0 | 2 |
| 1 | 0x717a20 | 0x717a28 | 1 | 2 |
| 2 | 0x717a74 | 0x717a7c | 2 | 2 |
| 3 | 0x717a94 | 0x717aa4 | 1 | 2 |
| 4 | 0x717aa4 | 0x717aa4 | 1 | 1 |
| 5 | 0x717aa4 | 0x717ab4 | 2 | 1 |
| 6 | 0x717a80 | 0x717a90 | 1 | 1 |
| 7 | 0x717ab8 | 0x717ac4 | 2 | 2 |
| 8 | 0x717a2c | 0x717a48 | 1 | 5 |
| 9 | 0x717dc0 | 0x717dd4 | 1 | 1 |
| 10 | 0x717d94 | 0x717da4 | 1 | 2 |
| 11 | 0x717da4 | 0x717da4 | 1 | 1 |
| 12 | 0x717da4 | 0x717dbc | 2 | 1 |
| 13 | 0x717ac8 | 0x717ad0 | 3 | 1 |
| 14 | 0x717d7c | 0x717d88 | 1 | 1 |
| 15 | 0x717a4c | 0x717a5c | 1 | 2 |
| 16 | 0x717a5c | 0x717a5c | 1 | 1 |
| 17 | 0x717a5c | 0x717a70 | 2 | 1 |
| 18 | 0x717ad4 | 0x717b08 | 4 | 2 |
| 19 | 0x717b0c | 0x717b24 | 1 | 2 |
| 20 | 0x717b28 | 0x717b30 | 1 | 1 |
| 21 | 0x717b34 | 0x717b5c | 2 | 1 |
| 22 | 0x717b60 | 0x717b6c | 2 | 2 |
| 23 | 0x717b70 | 0x717b84 | 1 | 1 |
| 24 | 0x717b88 | 0x717b90 | 2 | 2 |
| 25 | 0x717bc8 | 0x717c04 | 1 | 1 |
| 26 | 0x717b94 | 0x717bc4 | 1 | 1 |
| 27 | 0x717c08 | 0x717c38 | 2 | 2 |
| 28 | 0x717d60 | 0x717d78 | 1 | 0 |
| 29 | 0x717c3c | 0x717c78 | 1 | 2 |
| 30 | 0x717c7c | 0x717c84 | 1 | 2 |
| 31 | 0x717c88 | 0x717c90 | 1 | 2 |
| 32 | 0x717c94 | 0x717c9c | 2 | 2 |
| 33 | 0x717ca0 | 0x717cd8 | 3 | 2 |
| 34 | 0x717cdc | 0x717ce4 | 1 | 2 |
| 35 | 0x717ce8 | 0x717cf8 | 1 | 2 |
| 36 | 0x717cfc | 0x717d78 | 3 | 0 |
| 37 | 0x717d04 | 0x717d0c | 3 | 2 |
| 38 | 0x717d10 | 0x717d1c | 1 | 2 |
| 39 | 0x717d20 | 0x717d38 | 1 | 2 |
| 40 | 0x717d3c | 0x717d40 | 2 | 2 |
| 41 | 0x717d44 | 0x717d48 | 3 | 1 |
| 42 | 0x717dd8 | 0x717e14 | 1 | 2 |
| 43 | 0x717d60 | 0x717d78 | 1 | 0 |
| 44 | 0x717d4c | 0x717d78 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 42 | **Edges:** 66

```mermaid
flowchart TD
    BB0["Block 0\n0x7179d4\n0x717a1f"]
    BB1["Block 1\n0x717a20\n0x717a2b"]
    BB2["Block 2\n0x717a2c\n0x717a37"]
    BB3["Block 3\n0x717a38\n0x717a47"]
    BB4["Block 4\n0x717a48\n0x717a4b"]
    BB5["Block 5\n0x717a4c\n0x717a73"]
    BB6["Block 6\n0x717a74\n0x717a7f"]
    BB7["Block 7\n0x717a80\n0x717a93"]
    BB8["Block 8\n0x717a94\n0x717ab7"]
    BB9["Block 9\n0x717ab8\n0x717ac7"]
    BB10["Block 10\n0x717ac8\n0x717ad3"]
    BB11["Block 11\n0x717ad4\n0x717b0b"]
    BB12["Block 12\n0x717b0c\n0x717b27"]
    BB13["Block 13\n0x717b28\n0x717b33"]
    BB14["Block 14\n0x717b34\n0x717b5f"]
    BB15["Block 15\n0x717b60\n0x717b6f"]
    BB16["Block 16\n0x717b70\n0x717b87"]
    BB17["Block 17\n0x717b88\n0x717b93"]
    BB18["Block 18\n0x717b94\n0x717bc7"]
    BB19["Block 19\n0x717bc8\n0x717c07"]
    BB20["Block 20\n0x717c08\n0x717c3b"]
    BB21["Block 21\n0x717c3c\n0x717c7b"]
    BB22["Block 22\n0x717c7c\n0x717c87"]
    BB23["Block 23\n0x717c88\n0x717c93"]
    BB24["Block 24\n0x717c94\n0x717c9f"]
    BB25["Block 25\n0x717ca0\n0x717cdb"]
    BB26["Block 26\n0x717cdc\n0x717ce7"]
    BB27["Block 27\n0x717ce8\n0x717cfb"]
    BB28["Block 28\n0x717cfc\n0x717d03"]
    BB29["Block 29\n0x717d04\n0x717d0f"]
    BB30["Block 30\n0x717d10\n0x717d1f"]
    BB31["Block 31\n0x717d20\n0x717d3b"]
    BB32["Block 32\n0x717d3c\n0x717d43"]
    BB33["Block 33\n0x717d44\n0x717d4b"]
    BB34["Block 34\n0x717d4c\n0x717d5f"]
    BB35["Block 35\n0x717d60\n0x717d7b"]
    BB36["Block 36\n0x717d7c\n0x717d8b"]
    BB37["Block 37\n0x717d8c\n0x717d93"]
    BB38["Block 38\n0x717d94\n0x717dbf"]
    BB39["Block 39\n0x717dc0\n0x717dd7"]
    BB40["Block 40\n0x717dd8\n0x717e17"]
    BB41["Block 41\n0x717e18\n0x717e1f"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB6
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB28
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"COMPUTED JUMP"| BB5
    BB4 -->|"COMPUTED JUMP"| BB36
    BB4 -->|"COMPUTED JUMP"| BB38
    BB4 -->|"COMPUTED JUMP"| BB39
    BB5 -->|"UNCONDITIONAL JUMP"| BB37
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB9
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB15
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB17
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB19
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"UNCONDITIONAL JUMP"| BB20
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB35
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB25
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB24
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB25
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB28
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB29
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB29
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB29
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"UNCONDITIONAL JUMP"| BB35
    BB29 -->|"CONDITIONAL JUMP"| BB33
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB32
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB33
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB40
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"FALL THROUGH"| BB35
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"UNCONDITIONAL JUMP"| BB11
    BB38 -->|"UNCONDITIONAL JUMP"| BB10
    BB39 -->|"UNCONDITIONAL JUMP"| BB10
    BB40 -->|"CONDITIONAL JUMP"| BB35
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"UNCONDITIONAL JUMP"| BB34
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7179d4 | 0x717a1f | 19 |
| 1 | 0x717a20 | 0x717a2b | 3 |
| 2 | 0x717a2c | 0x717a37 | 3 |
| 3 | 0x717a38 | 0x717a47 | 4 |
| 4 | 0x717a48 | 0x717a4b | 1 |
| 5 | 0x717a4c | 0x717a73 | 10 |
| 6 | 0x717a74 | 0x717a7f | 3 |
| 7 | 0x717a80 | 0x717a93 | 5 |
| 8 | 0x717a94 | 0x717ab7 | 9 |
| 9 | 0x717ab8 | 0x717ac7 | 4 |
| 10 | 0x717ac8 | 0x717ad3 | 3 |
| 11 | 0x717ad4 | 0x717b0b | 14 |
| 12 | 0x717b0c | 0x717b27 | 7 |
| 13 | 0x717b28 | 0x717b33 | 3 |
| 14 | 0x717b34 | 0x717b5f | 11 |
| 15 | 0x717b60 | 0x717b6f | 4 |
| 16 | 0x717b70 | 0x717b87 | 6 |
| 17 | 0x717b88 | 0x717b93 | 3 |
| 18 | 0x717b94 | 0x717bc7 | 13 |
| 19 | 0x717bc8 | 0x717c07 | 16 |
| 20 | 0x717c08 | 0x717c3b | 13 |
| 21 | 0x717c3c | 0x717c7b | 16 |
| 22 | 0x717c7c | 0x717c87 | 3 |
| 23 | 0x717c88 | 0x717c93 | 3 |
| 24 | 0x717c94 | 0x717c9f | 3 |
| 25 | 0x717ca0 | 0x717cdb | 15 |
| 26 | 0x717cdc | 0x717ce7 | 3 |
| 27 | 0x717ce8 | 0x717cfb | 5 |
| 28 | 0x717cfc | 0x717d03 | 2 |
| 29 | 0x717d04 | 0x717d0f | 3 |
| 30 | 0x717d10 | 0x717d1f | 4 |
| 31 | 0x717d20 | 0x717d3b | 7 |
| 32 | 0x717d3c | 0x717d43 | 2 |
| 33 | 0x717d44 | 0x717d4b | 2 |
| 34 | 0x717d4c | 0x717d5f | 5 |
| 35 | 0x717d60 | 0x717d7b | 7 |
| 36 | 0x717d7c | 0x717d8b | 4 |
| 37 | 0x717d8c | 0x717d93 | 2 |
| 38 | 0x717d94 | 0x717dbf | 11 |
| 39 | 0x717dc0 | 0x717dd7 | 6 |
| 40 | 0x717dd8 | 0x717e17 | 16 |
| 41 | 0x717e18 | 0x717e1f | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 6 |
| 1 | 8 |
| 8 | 9 |
| 8 | 10 |
| 8 | 14 |
| 8 | 15 |
| 18 | 19 |
| 19 | 20 |
| 19 | 21 |
| 18 | 22 |
| 22 | 23 |
| 22 | 24 |
| 24 | 25 |
| 24 | 26 |
| 24 | 27 |
| 27 | 29 |
| 29 | 30 |
| 30 | 31 |
| 30 | 32 |
| 29 | 33 |
| 33 | 34 |
| 34 | 35 |
| 33 | 37 |
| 37 | 38 |
| 38 | 39 |
| 38 | 40 |
| 37 | 41 |
| 40 | 42 |
| 27 | 43 |
| 37 | 44 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 8 | — | 5 | 0..4 | 15, 14, 10, 9, 36 | out_edges=5 |
| jump_table_candidate | 8 | 0x717a48 | None | unknown |  | LOAD |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | iDoor | int |
| parameter | vehicle | CVehicle * |
| parameter | pvecCarJackOffset | CVector * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3272a0, 8) |
| call_arg | callee: (ram, 0x717e20, 8) |
| call_arg | callee: (ram, 0x31b400, 8) |
| call_arg | callee: (ram, 0x31f9a0, 8) |
| call_arg | callee: (ram, 0x31cef0, 8) |
| call_arg | callee: (ram, 0x31fe60, 8) |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| return | ['(const, 0x0, 8)', '(register, 0x4000,  |
| call_arg | callee: (ram, 0x31fe60, 8) |

## Call Graph

```mermaid
flowchart LR
    IsRoomForPedToLeaveCar["IsRoomForPedToLeaveCar"]
    IsRoomForPedToLeaveCar_caller["IsRoomForPedToLeaveCar"]
    IsRoomForPedToLeaveCar_caller --> IsRoomForPedToLeaveCar
    GetNearestCarDoor_caller["GetNearestCarDoor"]
    GetNearestCarDoor_caller --> IsRoomForPedToLeaveCar
    GetNearestCarPassengerDoor_caller["GetNearestCarPassengerDoor"]
    GetNearestCarPassengerDoor_caller --> IsRoomForPedToLeaveCar
    operator__callee["operator*"]
    IsRoomForPedToLeaveCar -->|"call"| operator__callee
    GetPositionToOpenCarDoor_callee["GetPositionToOpenCarDoor"]
    IsRoomForPedToLeaveCar -->|"call"| GetPositionToOpenCarDoor_callee
    Multiply3x3_callee["Multiply3x3"]
    IsRoomForPedToLeaveCar -->|"call"| Multiply3x3_callee
    GetIsLineOfSightClear_callee["GetIsLineOfSightClear"]
    IsRoomForPedToLeaveCar -->|"call"| GetIsLineOfSightClear_callee
    TestSphereAgainstWorld_callee["TestSphereAgainstWorld"]
    IsRoomForPedToLeaveCar -->|"call"| TestSphereAgainstWorld_callee
    ProcessVerticalLine_callee["ProcessVerticalLine"]
    IsRoomForPedToLeaveCar -->|"call"| ProcessVerticalLine_callee
    ProcessVerticalLine_callee["ProcessVerticalLine"]
    IsRoomForPedToLeaveCar -->|"call"| ProcessVerticalLine_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `IsRoomForPedToLeaveCar` | `CCarEnterExit` | `0x31cf70` |
| `GetNearestCarDoor` | `CCarEnterExit` | `0x7181ec` |
| `GetNearestCarPassengerDoor` | `CCarEnterExit` | `0x717490` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `operator*` | `—` | `0x3272a0` | `0x717adc` | No | Yes | operator* |
| `GetPositionToOpenCarDoor` | `CCarEnterExit` | `0x717e20` | `0x717af0` | No | No |  |
| `Multiply3x3` | `—` | `0x31b400` | `0x717b3c` | No | Yes | Multiply3x3 |
| `GetIsLineOfSightClear` | `CWorld` | `0x31f9a0` | `0x717c2c` | No | Yes | GetIsLineOfSightClear |
| `TestSphereAgainstWorld` | `CWorld` | `0x31cef0` | `0x717c74` | No | Yes | TestSphereAgainstWorld |
| `ProcessVerticalLine` | `CWorld` | `0x31fe60` | `0x717cd0` | No | Yes | ProcessVerticalLine |
| `ProcessVerticalLine` | `CWorld` | `0x31fe60` | `0x717e08` | No | Yes | ProcessVerticalLine |

## Reference Graph

**Incoming:** 21 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x93f868` | — | — | DATA | No | Yes |
| `0x31cf7c` | CCarEnterExit::IsRoomForPedToLeaveCar | CCarEnterExit | COMPUTED_CALL | Yes | Yes |
| `0x881790` | — | — | INDIRECTION | No | Yes |
| `0x8f5940` | — | — | DATA | No | Yes |
| `0x717508` | CCarEnterExit::GetNearestCarPassengerDoor | CCarEnterExit | UNCONDITIONAL_CALL | Yes | Yes |
| `0x717570` | CCarEnterExit::GetNearestCarPassengerDoor | CCarEnterExit | UNCONDITIONAL_CALL | Yes | Yes |
| `0x717608` | CCarEnterExit::GetNearestCarPassengerDoor | CCarEnterExit | UNCONDITIONAL_CALL | Yes | Yes |
| `0x717698` | CCarEnterExit::GetNearestCarPassengerDoor | CCarEnterExit | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7177d8` | CCarEnterExit::GetNearestCarPassengerDoor | CCarEnterExit | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7178bc` | CCarEnterExit::GetNearestCarPassengerDoor | CCarEnterExit | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7184e4` | CCarEnterExit::GetNearestCarDoor | CCarEnterExit | UNCONDITIONAL_CALL | Yes | Yes |
| `0x718554` | CCarEnterExit::GetNearestCarDoor | CCarEnterExit | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71856c` | CCarEnterExit::GetNearestCarDoor | CCarEnterExit | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71858c` | CCarEnterExit::GetNearestCarDoor | CCarEnterExit | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7185ac` | CCarEnterExit::GetNearestCarDoor | CCarEnterExit | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7185d4` | CCarEnterExit::GetNearestCarDoor | CCarEnterExit | UNCONDITIONAL_CALL | Yes | Yes |
| `0x718630` | CCarEnterExit::GetNearestCarDoor | CCarEnterExit | UNCONDITIONAL_CALL | Yes | Yes |
| `0x718650` | CCarEnterExit::GetNearestCarDoor | CCarEnterExit | UNCONDITIONAL_CALL | Yes | Yes |
| `0x718694` | CCarEnterExit::GetNearestCarDoor | CCarEnterExit | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7186d0` | CCarEnterExit::GetNearestCarDoor | CCarEnterExit | UNCONDITIONAL_CALL | Yes | Yes |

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

