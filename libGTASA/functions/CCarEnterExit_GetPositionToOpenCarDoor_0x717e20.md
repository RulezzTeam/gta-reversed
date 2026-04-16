# Function: `GetPositionToOpenCarDoor`

> **Qualified Name:** `CCarEnterExit::GetPositionToOpenCarDoor`

| Property | Value |
| -------- | ----- |
| **Address** | `0x717e20` |
| **Signature** | `CVector GetPositionToOpenCarDoor(CVehicle * vehicle, int iDoor)` |
| **Return Type** | `/DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4 ` |
| **Namespace** | `CCarEnterExit` |
| **Class** | `CCarEnterExit` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 243 |
| **Body Range** | `0x717e20` .. `0x7181eb` |

## Function Metadata

**Comment:**

TaskCarUtils.cpp:776
DWARF DIE: f3aa79
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x717e20
 * Qualified namespace: CCarEnterExit
 * Class / struct (namespace): CCarEnterExit
 * Signature: CVector GetPositionToOpenCarDoor(CVehicle * vehicle, int iDoor)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ComputeAnimDoorOffsets @ 0x326bb0 | CVehicleAnimGroup
 * CALLEE: GetCorrectedWorldDoorPosition @ 0x323ab0 | CBike
 * CALLEE: operator* @ 0x3272a0 | (global)
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: Multiply3x3 @ 0x31b400 | (global)
 * TYPE: float | float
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
 * TYPE: tHandlingData * | tHandlingData
 * TYPE: undefined8 | undefined8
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
 * TYPE: CMatrix * | CMatrix
 * TYPE: CVehicle * | CVehicle
 * TYPE: int | int
 * TYPE: long | long
 * TYPE: uint | uint
 * TYPE: CSimpleTransform * | CSimpleTransform
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCarUtils.cpp:776
   DWARF DIE: f3aa79
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

CVector CCarEnterExit::GetPositionToOpenCarDoor(CVehicle *vehicle,int iDoor)

{
  undefined8 *puVar1;
  long lVar2;
  CSimpleTransform *pCVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  CVector vecSeatPos;
  RwV3d RVar9;
  CMatrix *m;
  int iVar10;
  tHandlingData *ptVar11;
  undefined8 uVar12;
  CBaseModelInfo *pCVar13;
  float extraout_s0;
  float fVar14;
  float fVar15;
  CVector CVar16;
  CVector local_50;
  CVector local_40;
  
                    /* Unresolved local var: CVehicle * pVehicle@[???]
                       Unresolved local var: bool bRearDoor@[???]
                       Unresolved local var: CVehicleModelInfo * pModelInfo@[???]
                       Unresolved local var: float fWideVehicleXBlendOffset@[???]
                       Unresolved local var: CVector vecPositionToRunAnim@[???]
                       Unresolved local var: CVector vecLocalSeatPosition@[???]
                       Unresolved local var: CVector vecAnimationOffset@[???]
                       Unresolved local var: CVector vecPositionOfCar@[???] */
                    /* Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
                    /* Begin: inline int32 GetBaseVehicleType(CVehicle * this) */
  pCVar13 = CModelInfo::ms_modelInfoPtrs[(vehicle->super_CPhysical).super_CEntity.m_nModelIndex];
  ptVar11 = vehicle->pHandling;
  if ((vehicle->m_baseVehicleType == 9) || ((*(byte *)((long)&ptVar11->mFlags + 1) >> 1 & 1) != 0))
  {
                    /* Begin: inline CVector ComputeAnimDoorOffsets(int groupIndex, int offsetType)
                        */
    if (iDoor == 0x12) {
      CVar16 = CVehicleAnimGroup::ComputeAnimDoorOffsets
                         (CVehicleAnimGroupData::m_vehicleAnimGroups + ptVar11->AnimGroup,2);
                    /* Begin: inline CVector * GetFrontSeatPosn(CVehicleModelInfo * this) */
      iVar4._0_2_ = pCVar13[1].m_txdIndex;
      iVar4._2_1_ = pCVar13[1].m_alpha;
      iVar4._3_1_ = pCVar13[1].m_num2dEffects;
      lVar2 = 0;
      if (iVar4 != 5) {
        lVar2 = 0x30;
      }
      puVar1 = (undefined8 *)((long)pCVar13[2]._vptr_CBaseModelInfo + lVar2);
      uVar12 = *puVar1;
      local_50.super_RwV3d.x = (RwReal)uVar12;
      local_50.super_RwV3d.y = (RwReal)((ulong)uVar12 >> 0x20);
      local_50.super_RwV3d.z = *(RwReal *)(puVar1 + 1);
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
      local_40.super_RwV3d.x = local_50.super_RwV3d.x - CVar16.super_RwV3d.x;
      local_40.super_RwV3d.y = CVar16.super_RwV3d.y + local_50.super_RwV3d.y;
      local_40.super_RwV3d.z = local_50.super_RwV3d.z - CVar16.super_RwV3d.z;
    }
    else {
                    /* Begin: inline CVector ComputeAnimDoorOffsets(int groupIndex, int offsetType)
                        */
      CVar16 = CVehicleAnimGroup::ComputeAnimDoorOffsets
                         (CVehicleAnimGroupData::m_vehicleAnimGroups + ptVar11->AnimGroup,0);
      fVar15 = CVar16.super_RwV3d.x;
      if ((iDoor | 2U) == 0xb) {
        local_50.super_RwV3d.z = *(float *)((long)pCVar13[2]._vptr_CBaseModelInfo + 0x44);
        uVar12 = *(undefined8 *)((long)pCVar13[2]._vptr_CBaseModelInfo + 0x3c);
      }
      else {
                    /* Begin: inline CVector * GetFrontSeatPosn(CVehicleModelInfo * this) */
        iVar10._0_2_ = pCVar13[1].m_txdIndex;
        iVar10._2_1_ = pCVar13[1].m_alpha;
        iVar10._3_1_ = pCVar13[1].m_num2dEffects;
        lVar2 = 0;
        if (iVar10 != 5) {
          lVar2 = 0x30;
        }
        puVar1 = (undefined8 *)((long)pCVar13[2]._vptr_CBaseModelInfo + lVar2);
        local_50.super_RwV3d.z = *(RwReal *)(puVar1 + 1);
        uVar12 = *puVar1;
      }
      local_50.super_RwV3d.x = (RwReal)uVar12;
      local_50.super_RwV3d.y = (RwReal)((ulong)uVar12 >> 0x20);
      if (vehicle->m_baseVehicleType == 9) {
        vecSeatPos.super_RwV3d.z = local_50.super_RwV3d.z;
        vecSeatPos.super_RwV3d.x = (RwReal)(int)uVar12;
        vecSeatPos.super_RwV3d.y = (RwReal)(int)((ulong)uVar12 >> 0x20);
        fVar14 = -fVar15;
        if ((iDoor | 1U) != 9) {
          fVar14 = fVar15;
        }
        CVar16.super_RwV3d.x = fVar14;
        CBike::GetCorrectedWorldDoorPosition((CBike *)vehicle,&local_40,CVar16,vecSeatPos);
        goto LAB_007181cc;
      }
      fVar14 = vehicle->pHandling->fSeatOffsetDist;
      if ((iDoor | 1U) == 9) {
        fVar15 = -fVar15;
        local_50.super_RwV3d.x = fVar14 + local_50.super_RwV3d.x;
      }
      else {
        local_50.super_RwV3d.x = local_50.super_RwV3d.x - fVar14;
      }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
      local_40.super_RwV3d.x = local_50.super_RwV3d.x - fVar15;
      local_40.super_RwV3d.y = local_50.super_RwV3d.y - CVar16.super_RwV3d.y;
      local_40.super_RwV3d.z = local_50.super_RwV3d.z - CVar16.super_RwV3d.z;
    }
                    /* Begin: inline CMatrix * GetMatrix(CPhysical * this) */
    CVar16 = operator*((vehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat,&local_40);
    local_40.super_RwV3d.z = CVar16.super_RwV3d.z;
    local_40.super_RwV3d.y = CVar16.super_RwV3d.y;
    local_40.super_RwV3d.x = CVar16.super_RwV3d.x;
    goto LAB_007181cc;
  }
                    /* Begin: lexical_block_2 - Disjoint
                       Unresolved local var: int iOffsetType@[???] */
  uVar8 = iDoor | 2;
  if (((uVar8 == 0xb) && (fVar15 = 0.0, ptVar11->AnimGroup == 0x65)) ||
     (fVar15 = ptVar11->fSeatOffsetDist, uVar8 != 10)) {
    iVar10 = 1;
    if (uVar8 != 0xb) {
      iVar10 = 2;
    }
  }
  else {
    iVar10 = 0;
  }
                    /* Begin: inline CVector ComputeAnimDoorOffsets(int groupIndex, int offsetType)
                        */
  CVar16 = CVehicleAnimGroup::ComputeAnimDoorOffsets
                     (CVehicleAnimGroupData::m_vehicleAnimGroups + ptVar11->AnimGroup,iVar10);
  local_40.super_RwV3d.z = CVar16.super_RwV3d.z;
  local_40.super_RwV3d.y = CVar16.super_RwV3d.y;
  local_40.super_RwV3d.x = CVar16.super_RwV3d.x;
  switch(iDoor) {
  case 8:
                    /* Begin: inline CVector * GetFrontSeatPosn(CVehicleModelInfo * this) */
    iVar5._0_2_ = pCVar13[1].m_txdIndex;
    iVar5._2_1_ = pCVar13[1].m_alpha;
    iVar5._3_1_ = pCVar13[1].m_num2dEffects;
    lVar2 = 0;
    if (iVar5 != 5) {
      lVar2 = 0x30;
    }
    puVar1 = (undefined8 *)((long)pCVar13[2]._vptr_CBaseModelInfo + lVar2);
    uVar12 = *puVar1;
    local_50.super_RwV3d.x = (RwReal)uVar12;
    local_50.super_RwV3d.y = (RwReal)((ulong)uVar12 >> 0x20);
    local_50.super_RwV3d.z = *(RwReal *)(puVar1 + 1);
    break;
  case 9:
    uVar12 = *(undefined8 *)((long)pCVar13[2]._vptr_CBaseModelInfo + 0x3c);
    local_50.super_RwV3d.x = (RwReal)uVar12;
    local_50.super_RwV3d.y = (RwReal)((ulong)uVar12 >> 0x20);
    local_50.super_RwV3d.z = *(float *)((long)pCVar13[2]._vptr_CBaseModelInfo + 0x44);
    break;
  case 10:
                    /* Begin: inline CVector * GetFrontSeatPosn(CVehicleModelInfo * this) */
    iVar7._0_2_ = pCVar13[1].m_txdIndex;
    iVar7._2_1_ = pCVar13[1].m_alpha;
    iVar7._3_1_ = pCVar13[1].m_num2dEffects;
    lVar2 = 0;
    if (iVar7 != 5) {
      lVar2 = 0x30;
    }
    puVar1 = (undefined8 *)((long)pCVar13[2]._vptr_CBaseModelInfo + lVar2);
    uVar12 = *puVar1;
    local_50.super_RwV3d.x = (RwReal)uVar12;
    local_50.super_RwV3d.y = (RwReal)((ulong)uVar12 >> 0x20);
    local_50.super_RwV3d.z = *(RwReal *)(puVar1 + 1);
    goto LAB_007180e8;
  case 0xb:
    uVar12 = *(undefined8 *)((long)pCVar13[2]._vptr_CBaseModelInfo + 0x3c);
    local_50.super_RwV3d.x = (RwReal)uVar12;
    local_50.super_RwV3d.y = (RwReal)((ulong)uVar12 >> 0x20);
    local_50.super_RwV3d.z = *(float *)((long)pCVar13[2]._vptr_CBaseModelInfo + 0x44);
LAB_007180e8:
    local_50.super_RwV3d.x = -(fVar15 + local_50.super_RwV3d.x);
    goto LAB_007180fc;
  default:
                    /* Begin: inline CVector * GetFrontSeatPosn(CVehicleModelInfo * this) */
    iVar6._0_2_ = pCVar13[1].m_txdIndex;
    iVar6._2_1_ = pCVar13[1].m_alpha;
    iVar6._3_1_ = pCVar13[1].m_num2dEffects;
    local_40.super_RwV3d.x = 0.0;
    local_40.super_RwV3d.y = 0.0;
    lVar2 = 0;
    if (iVar6 != 5) {
      lVar2 = 0x30;
    }
    puVar1 = (undefined8 *)((long)pCVar13[2]._vptr_CBaseModelInfo + lVar2);
    uVar12 = *puVar1;
    local_40.super_RwV3d.z = 0.0;
    local_50.super_RwV3d.x = (RwReal)uVar12;
    local_50.super_RwV3d.y = (RwReal)((ulong)uVar12 >> 0x20);
    local_50.super_RwV3d.z = *(RwReal *)(puVar1 + 1);
    goto LAB_007180fc;
  }
  local_40.super_RwV3d.x = -local_40.super_RwV3d.x;
  local_50.super_RwV3d.x = fVar15 + local_50.super_RwV3d.x;
LAB_007180fc:
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
  local_40.super_RwV3d.x = local_50.super_RwV3d.x - local_40.super_RwV3d.x;
  local_40.super_RwV3d.y = local_50.super_RwV3d.y - local_40.super_RwV3d.y;
  local_40.super_RwV3d.z = local_50.super_RwV3d.z - local_40.super_RwV3d.z;
  if ((vehicle->m_vehicleType == 1) ||
     ((vehicle->m_vehicleType != 4 && ((vehicle->pHandling->mFlags >> 3 & 1) != 0)))) {
    (*(vehicle->super_CPhysical).super_CEntity.super_CPlaceable._vptr_CPlaceable[0x36])(vehicle);
    local_40.super_RwV3d.z = 0.95 - extraout_s0;
  }
  CVar16 = Multiply3x3((vehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat,&local_40);
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  m = (vehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
  pCVar3 = &(vehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
  if (m != (CMatrix *)0x0) {
    pCVar3 = (CSimpleTransform *)&m->tx;
  }
                    /* Begin: inline CVector * operator+=(CVector * this, CVector * v) */
  local_40.super_RwV3d.x = (pCVar3->m_translate).super_RwV3d.x + CVar16.super_RwV3d.x;
  local_40.super_RwV3d.y = (pCVar3->m_translate).super_RwV3d.y + CVar16.super_RwV3d.y;
  local_40.super_RwV3d.z = (pCVar3->m_translate).super_RwV3d.z + CVar16.super_RwV3d.z;
  Multiply3x3(m,&local_50);
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
LAB_007181cc:
  RVar9.y = local_40.super_RwV3d.y;
  RVar9.x = local_40.super_RwV3d.x;
  RVar9.z = local_40.super_RwV3d.z;
  return (CVector)RVar9;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x717e20` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x717e40` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 2 | `0x717e40` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 3 | `0x717e40` | **PTRSUB** | `(unique, 0x100001cf, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x717e40` | **PTRSUB** | `(unique, 0x10000327, 8)` | `(unique, 0x100001cf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x717e40` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000327, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x717e48` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 7 | `0x717e48` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x734, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x717e50` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 9 | `0x717e50` | **PTRSUB** | `(unique, 0x100001af, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x717e50` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100001af, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 11 | `0x717e54` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 12 | `0x717e54` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x4a8, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x717e58` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x9, 4)` | Integer equality comparison (==) |
| 14 | `0x717e5c` | **CBRANCH** | `` | `(ram, 0x717e98, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 15 | `0x717e60` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 16 | `0x717e60` | **PTRSUB** | `(unique, 0x100001f7, 8)` | `(register, 0x4048, 8), (const, 0xcc, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x717e60` | **INT_ADD** | `(unique, 0x100006af, 8)` | `(unique, 0x100006a7, 8), (const, 0x1, 8)` | Integer addition |
| 18 | `0x717e60` | **CAST** | `(unique, 0x100006a7, 8)` | `(unique, 0x100001f7, 8)` | Type cast without changing bit representation |
| 19 | `0x717e60` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100006af, 8)` | Type cast without changing bit representation |
| 20 | `0x717e64` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000129, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 21 | `0x717e64` | **CBRANCH** | `` | `(ram, 0x717e98, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 22 | `0x717e64` | **INT_RIGHT** | `(unique, 0x10000128, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 23 | `0x717e64` | **INT_AND** | `(unique, 0x10000129, 1)` | `(unique, 0x10000128, 1), (const, 0x1, 1)` | Bitwise AND |
| 24 | `0x717e68` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 25 | `0x717e68` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 26 | `0x717e68` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4048, 8), (const, 0xde, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x717e6c` | **INT_OR** | `(unique, 0x59b00, 4)` | `(register, 0x4008, 4), (const, 0x2, 4)` | Bitwise OR |
| 28 | `0x717e70` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x59b00, 4), (const, 0xb, 4)` | Integer equality comparison (==) |
| 29 | `0x717e74` | **CBRANCH** | `` | `(ram, 0x717e84, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 30 | `0x717e78` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x65, 1)` | Integer equality comparison (==) |
| 31 | `0x717e7c` | **COPY** | `(register, 0x5100, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 32 | `0x717e80` | **CBRANCH** | `` | `(ram, 0x717f2c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 33 | `0x717e84` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 34 | `0x717e84` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0xd4, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x717e88` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x59b00, 4), (const, 0xa, 4)` | Integer inequality comparison (!=) |
| 36 | `0x717e8c` | **CBRANCH** | `` | `(ram, 0x717f2c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 37 | `0x717e90` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 38 | `0x717e94` | **BRANCH** | `` | `(ram, 0x717f38, 1)` | Unconditional jump to target address |
| 39 | `0x717e9c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 40 | `0x717e9c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 41 | `0x717e9c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4048, 8), (const, 0xde, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x717ea8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 4), (const, 0x12, 4)` | Integer equality comparison (==) |
| 43 | `0x717eac` | **PTRSUB** | `(unique, 0x100001b7, 8)` | `(const, 0x0, 8), (const, 0xdb33e8, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x717eac` | **PTRADD** | `(register, 0x4000, 8)` | `(unique, 0x100001b7, 8), (register, 0x4040, 8), (const, 0x94, 8)` | Pointer arithmetic with element-size scaling |
| 45 | `0x717eb0` | **CBRANCH** | `` | `(ram, 0x717f04, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 46 | `0x717eb8` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x326bb0, 8), (register, 0x4000, 8), (const, 0x2, 4)` | Direct function call |
| 47 | `0x717eb8` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 48 | `0x717eb8` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 49 | `0x717eb8` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 50 | `0x717ebc` | **PTRADD** | `(unique, 0x1000050f, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 51 | `0x717ebc` | **PTRSUB** | `(unique, 0x10000517, 8)` | `(unique, 0x1000050f, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x717ebc` | **PTRADD** | `(unique, 0x1000051f, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 53 | `0x717ebc` | **PTRSUB** | `(unique, 0x10000527, 8)` | `(unique, 0x1000051f, 8), (const, 0x26, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x717ebc` | **PTRADD** | `(unique, 0x1000052f, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 55 | `0x717ebc` | **PTRSUB** | `(unique, 0x10000537, 8)` | `(unique, 0x1000052f, 8), (const, 0x27, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x717ebc` | **PIECE** | `(unique, 0x48f02, 2)` | `(unique, 0x48f03, 1), (unique, 0x48f02, 1)` | Concatenate two values into a larger one |
| 57 | `0x717ebc` | **PIECE** | `(unique, 0x48f00, 4)` | `(unique, 0x48f02, 2), (unique, 0x48f00, 2)` | Concatenate two values into a larger one |
| 58 | `0x717ebc` | **LOAD** | `(unique, 0x48f00, 2)` | `(const, 0x1b1, 4), (unique, 0x10000517, 8)` | Load value from memory address |
| 59 | `0x717ebc` | **LOAD** | `(unique, 0x48f02, 1)` | `(const, 0x1b1, 4), (unique, 0x10000527, 8)` | Load value from memory address |
| 60 | `0x717ebc` | **LOAD** | `(unique, 0x48f03, 1)` | `(const, 0x1b1, 4), (unique, 0x10000537, 8)` | Load value from memory address |
| 61 | `0x717ec0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x1000034f, 8)` | Load value from memory address |
| 62 | `0x717ec0` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x40a8, 8), (const, 0x2, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 63 | `0x717ec0` | **PTRSUB** | `(unique, 0x1000034f, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x717ec4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x5, 4)` | Integer inequality comparison (!=) |
| 65 | `0x717ec8` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x30, 8)` | Direct copy/assignment of a value |
| 66 | `0x717ecc` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 67 | `0x717ecc` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 68 | `0x717ecc` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000068f, 8), (unique, 0x10000697, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 69 | `0x717ecc` | **COPY** | `(unique, 0x1000068f, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 70 | `0x717ecc` | **COPY** | `(unique, 0x10000697, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 71 | `0x717ed0` | **INT_ADD** | `(unique, 0x10000717, 8)` | `(unique, 0x1000070f, 8), (unique, 0x3b500, 8)` | Integer addition |
| 72 | `0x717ed0` | **CAST** | `(unique, 0x1000070f, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 73 | `0x717ed0` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000717, 8)` | Type cast without changing bit representation |
| 74 | `0x717ed4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 75 | `0x717ed8` | **SUBPIECE** | `(stack, 0xffffffffffffffb0, 4)` | `(register, 0x4048, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 76 | `0x717ed8` | **SUBPIECE** | `(stack, 0xffffffffffffffb4, 4)` | `(unique, 0x1000053f, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 77 | `0x717ed8` | **INT_RIGHT** | `(unique, 0x1000053f, 8)` | `(unique, 0x1000071f, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 78 | `0x717ed8` | **CAST** | `(unique, 0x1000071f, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 79 | `0x717edc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000727, 8)` | Load value from memory address |
| 80 | `0x717edc` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 81 | `0x717edc` | **CAST** | `(unique, 0x10000727, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 82 | `0x717eec` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffffb0, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 83 | `0x717ef0` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (stack, 0xffffffffffffffb4, 4)` | Floating-point addition |
| 84 | `0x717ef8` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(unique, 0x48f00, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 85 | `0x717f00` | **BRANCH** | `` | `(ram, 0x718038, 1)` | Unconditional jump to target address |
| 86 | `0x717f08` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x326bb0, 8), (register, 0x4000, 8), (const, 0x0, 4)` | Direct function call |
| 87 | `0x717f08` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 88 | `0x717f08` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 89 | `0x717f08` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 90 | `0x717f08` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x28c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x717f08` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x28c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x717f08` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x28c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x717f0c` | **INT_OR** | `(unique, 0x59b00, 4)` | `(register, 0x4008, 4), (const, 0x2, 4)` | Bitwise OR |
| 94 | `0x717f10` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x59b00, 4), (const, 0xb, 4)` | Integer equality comparison (==) |
| 95 | `0x717f14` | **CBRANCH** | `` | `(ram, 0x717f94, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 96 | `0x717f18` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000035f, 8)` | Load value from memory address |
| 97 | `0x717f18` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x40a8, 8), (const, 0x2, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 98 | `0x717f18` | **PTRSUB** | `(unique, 0x1000035f, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x717f1c` | **INT_ADD** | `(unique, 0x100006d7, 8)` | `(unique, 0x100006cf, 8), (const, 0x44, 8)` | Integer addition |
| 100 | `0x717f1c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 101 | `0x717f1c` | **CAST** | `(unique, 0x100006cf, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 102 | `0x717f1c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100006d7, 8)` | Type cast without changing bit representation |
| 103 | `0x717f24` | **INT_ADD** | `(unique, 0x100006e7, 8)` | `(unique, 0x100006df, 8), (const, 0x3c, 8)` | Integer addition |
| 104 | `0x717f24` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 105 | `0x717f24` | **CAST** | `(unique, 0x100006df, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 106 | `0x717f24` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x100006e7, 8)` | Type cast without changing bit representation |
| 107 | `0x717f28` | **BRANCH** | `` | `(ram, 0x717fb8, 1)` | Unconditional jump to target address |
| 108 | `0x717f2c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x59b00, 4), (const, 0xb, 4)` | Integer inequality comparison (!=) |
| 109 | `0x717f2c` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 110 | `0x717f34` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 111 | `0x717f34` | **COPY** | `(unique, 0x34700, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 112 | `0x717f34` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 113 | `0x717f38` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 114 | `0x717f38` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(register, 0x4008, 4), (register, 0x4048, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 115 | `0x717f44` | **PTRSUB** | `(unique, 0x100001bf, 8)` | `(const, 0x0, 8), (const, 0xdb33e8, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x717f44` | **PTRADD** | `(register, 0x4000, 8)` | `(unique, 0x100001bf, 8), (register, 0x4040, 8), (const, 0x94, 8)` | Pointer arithmetic with element-size scaling |
| 117 | `0x717f48` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x326bb0, 8), (register, 0x4000, 8), (register, 0x4008, 4)` | Direct function call |
| 118 | `0x717f48` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 119 | `0x717f48` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 120 | `0x717f48` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 121 | `0x717f68` | **BRANCHIND** | `` | `(register, 0x4008, 4)` | Indirect (computed) branch; target from register/memory |
| 122 | `0x717f6c` | **PTRADD** | `(unique, 0x10000547, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 123 | `0x717f6c` | **PTRSUB** | `(unique, 0x1000054f, 8)` | `(unique, 0x10000547, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x717f6c` | **PTRADD** | `(unique, 0x10000557, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 125 | `0x717f6c` | **PTRSUB** | `(unique, 0x1000055f, 8)` | `(unique, 0x10000557, 8), (const, 0x26, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x717f6c` | **PTRADD** | `(unique, 0x10000567, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 127 | `0x717f6c` | **PTRSUB** | `(unique, 0x1000056f, 8)` | `(unique, 0x10000567, 8), (const, 0x27, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x717f6c` | **PIECE** | `(unique, 0x48f02, 2)` | `(unique, 0x48f03, 1), (unique, 0x48f02, 1)` | Concatenate two values into a larger one |
| 129 | `0x717f6c` | **PIECE** | `(unique, 0x48f00, 4)` | `(unique, 0x48f02, 2), (unique, 0x48f00, 2)` | Concatenate two values into a larger one |
| 130 | `0x717f6c` | **LOAD** | `(unique, 0x48f00, 2)` | `(const, 0x1b1, 4), (unique, 0x1000054f, 8)` | Load value from memory address |
| 131 | `0x717f6c` | **LOAD** | `(unique, 0x48f02, 1)` | `(const, 0x1b1, 4), (unique, 0x1000055f, 8)` | Load value from memory address |
| 132 | `0x717f6c` | **LOAD** | `(unique, 0x48f03, 1)` | `(const, 0x1b1, 4), (unique, 0x1000056f, 8)` | Load value from memory address |
| 133 | `0x717f70` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x1000037f, 8)` | Load value from memory address |
| 134 | `0x717f70` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x40a8, 8), (const, 0x2, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 135 | `0x717f70` | **PTRSUB** | `(unique, 0x1000037f, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 136 | `0x717f74` | **COPY** | `(register, 0x4050, 8)` | `(const, 0x30, 8)` | Direct copy/assignment of a value |
| 137 | `0x717f78` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x5, 4)` | Integer inequality comparison (!=) |
| 138 | `0x717f7c` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 139 | `0x717f7c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 140 | `0x717f7c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000065f, 8), (unique, 0x10000667, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 141 | `0x717f7c` | **COPY** | `(unique, 0x1000065f, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 142 | `0x717f7c` | **COPY** | `(unique, 0x10000667, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 143 | `0x717f80` | **INT_ADD** | `(unique, 0x100007c7, 8)` | `(unique, 0x100007bf, 8), (unique, 0x3b500, 8)` | Integer addition |
| 144 | `0x717f80` | **CAST** | `(unique, 0x100007bf, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 145 | `0x717f80` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x100007c7, 8)` | Type cast without changing bit representation |
| 146 | `0x717f84` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 147 | `0x717f88` | **SUBPIECE** | `(stack, 0xffffffffffffffb0, 4)` | `(register, 0x4048, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 148 | `0x717f88` | **SUBPIECE** | `(stack, 0xffffffffffffffb4, 4)` | `(unique, 0x10000577, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 149 | `0x717f88` | **INT_RIGHT** | `(unique, 0x10000577, 8)` | `(unique, 0x100007cf, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 150 | `0x717f88` | **CAST** | `(unique, 0x100007cf, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 151 | `0x717f8c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100007d7, 8)` | Load value from memory address |
| 152 | `0x717f8c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 153 | `0x717f8c` | **CAST** | `(unique, 0x100007d7, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 154 | `0x717f90` | **BRANCH** | `` | `(ram, 0x71809c, 1)` | Unconditional jump to target address |
| 155 | `0x717f94` | **PTRADD** | `(unique, 0x1000057f, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 156 | `0x717f94` | **PTRSUB** | `(unique, 0x10000587, 8)` | `(unique, 0x1000057f, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x717f94` | **PTRADD** | `(unique, 0x1000058f, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 158 | `0x717f94` | **PTRSUB** | `(unique, 0x10000597, 8)` | `(unique, 0x1000058f, 8), (const, 0x26, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x717f94` | **PTRADD** | `(unique, 0x1000059f, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 160 | `0x717f94` | **PTRSUB** | `(unique, 0x100005a7, 8)` | `(unique, 0x1000059f, 8), (const, 0x27, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x717f94` | **PIECE** | `(unique, 0x48f02, 2)` | `(unique, 0x48f03, 1), (unique, 0x48f02, 1)` | Concatenate two values into a larger one |
| 162 | `0x717f94` | **PIECE** | `(unique, 0x48f00, 4)` | `(unique, 0x48f02, 2), (unique, 0x48f00, 2)` | Concatenate two values into a larger one |
| 163 | `0x717f94` | **LOAD** | `(unique, 0x48f00, 2)` | `(const, 0x1b1, 4), (unique, 0x10000587, 8)` | Load value from memory address |
| 164 | `0x717f94` | **LOAD** | `(unique, 0x48f02, 1)` | `(const, 0x1b1, 4), (unique, 0x10000597, 8)` | Load value from memory address |
| 165 | `0x717f94` | **LOAD** | `(unique, 0x48f03, 1)` | `(const, 0x1b1, 4), (unique, 0x100005a7, 8)` | Load value from memory address |
| 166 | `0x717f98` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x1000039f, 8)` | Load value from memory address |
| 167 | `0x717f98` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x40a8, 8), (const, 0x2, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 168 | `0x717f98` | **PTRSUB** | `(unique, 0x1000039f, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 169 | `0x717f9c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x5, 4)` | Integer inequality comparison (!=) |
| 170 | `0x717fa0` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x30, 8)` | Direct copy/assignment of a value |
| 171 | `0x717fa4` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 172 | `0x717fa4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 173 | `0x717fa4` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000067f, 8), (unique, 0x10000687, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 174 | `0x717fa4` | **COPY** | `(unique, 0x1000067f, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 175 | `0x717fa4` | **COPY** | `(unique, 0x10000687, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 176 | `0x717fa8` | **INT_ADD** | `(unique, 0x100006bf, 8)` | `(unique, 0x100006b7, 8), (unique, 0x3b500, 8)` | Integer addition |
| 177 | `0x717fa8` | **CAST** | `(unique, 0x100006b7, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 178 | `0x717fa8` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x100006bf, 8)` | Type cast without changing bit representation |
| 179 | `0x717fac` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100006c7, 8)` | Load value from memory address |
| 180 | `0x717fac` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 181 | `0x717fac` | **CAST** | `(unique, 0x100006c7, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 182 | `0x717fb4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 183 | `0x717fb8` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 184 | `0x717fb8` | **SUBPIECE** | `(stack, 0xffffffffffffffb0, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 185 | `0x717fb8` | **SUBPIECE** | `(stack, 0xffffffffffffffb4, 4)` | `(unique, 0x100005af, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 186 | `0x717fb8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 187 | `0x717fb8` | **INT_RIGHT** | `(unique, 0x100005af, 8)` | `(unique, 0x100006ef, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 188 | `0x717fb8` | **CAST** | `(unique, 0x100006ef, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 189 | `0x717fbc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 190 | `0x717fbc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x734, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x717fc0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x9, 4)` | Integer equality comparison (==) |
| 192 | `0x717fc4` | **CBRANCH** | `` | `(ram, 0x717ff0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 193 | `0x717fcc` | **PIECE** | `(unique, 0x10000142, 12)` | `(unique, 0x1000014a, 4), (unique, 0x10000142, 8)` | Concatenate two values into a larger one |
| 194 | `0x717fcc` | **COPY** | `(unique, 0x1000014a, 4)` | `(stack, 0xffffffffffffffb8, 4)` | Direct copy/assignment of a value |
| 195 | `0x717fcc` | **SUBPIECE** | `(register, 0x4040, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 196 | `0x717fcc` | **SUBPIECE** | `(register, 0x4044, 4)` | `(unique, 0x100005b7, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 197 | `0x717fcc` | **PIECE** | `(unique, 0x10000142, 8)` | `(unique, 0x10000146, 4), (unique, 0x10000142, 4)` | Concatenate two values into a larger one |
| 198 | `0x717fcc` | **COPY** | `(unique, 0x10000142, 4)` | `(unique, 0x100006ff, 4)` | Direct copy/assignment of a value |
| 199 | `0x717fcc` | **COPY** | `(unique, 0x10000146, 4)` | `(unique, 0x10000703, 4)` | Direct copy/assignment of a value |
| 200 | `0x717fcc` | **INT_RIGHT** | `(unique, 0x100005b7, 8)` | `(unique, 0x100006f7, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 201 | `0x717fcc` | **CAST** | `(unique, 0x100006f7, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 202 | `0x717fcc` | **CAST** | `(unique, 0x100006ff, 4)` | `(register, 0x4040, 4)` | Type cast without changing bit representation |
| 203 | `0x717fcc` | **CAST** | `(unique, 0x10000703, 4)` | `(register, 0x4044, 4)` | Type cast without changing bit representation |
| 204 | `0x717fd0` | **INT_OR** | `(unique, 0x59b00, 4)` | `(register, 0x4008, 4), (const, 0x1, 4)` | Bitwise OR |
| 205 | `0x717fd4` | **FLOAT_NEG** | `(register, 0x50c0, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 206 | `0x717fd8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x59b00, 4), (const, 0x9, 4)` | Integer inequality comparison (!=) |
| 207 | `0x717fdc` | **CBRANCH** | `` | `(ram, 0x717fe0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 208 | `0x717fdc` | **COPY** | `(unique, 0x1000069f, 4)` | `(register, 0x50c0, 4)` | Direct copy/assignment of a value |
| 209 | `0x717fdc` | **COPY** | `(unique, 0x100006a3, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 210 | `0x717fe0` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x1000069f, 4), (unique, 0x100006a3, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 211 | `0x717fe0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 212 | `0x717fe8` | **CALL** | `` | `(ram, 0x323ab0, 8), (unique, 0x10000707, 8), (unique, 0x23700, 8), (V...` | Direct function call |
| 213 | `0x717fe8` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x5040, 4), (VARIABLE, 0x10, 8)` | Concatenate two values into a larger one |
| 214 | `0x717fe8` | **PIECE** | `(VARIABLE, 0x10, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 215 | `0x717fe8` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x717fe8` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x717fe8` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x717fe8` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x717fe8` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x717fe8` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x2ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x717fe8` | **COPY** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 222 | `0x717fe8` | **CAST** | `(unique, 0x10000707, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 223 | `0x717fec` | **BRANCH** | `` | `(ram, 0x7181cc, 1)` | Unconditional jump to target address |
| 224 | `0x717ff0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 225 | `0x717ff0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x4a8, 8)` | Pointer subtraction or struct field offset access |
| 226 | `0x717ff4` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 227 | `0x717ff4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0xd4, 8)` | Pointer subtraction or struct field offset access |
| 228 | `0x717ff8` | **INT_OR** | `(unique, 0x59b00, 4)` | `(register, 0x4008, 4), (const, 0x1, 4)` | Bitwise OR |
| 229 | `0x717ffc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x59b00, 4), (const, 0x9, 4)` | Integer equality comparison (==) |
| 230 | `0x718000` | **CBRANCH** | `` | `(ram, 0x718014, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 231 | `0x718008` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 232 | `0x71800c` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (stack, 0xffffffffffffffb0, 4)` | Floating-point addition |
| 233 | `0x718010` | **BRANCH** | `` | `(ram, 0x71801c, 1)` | Unconditional jump to target address |
| 234 | `0x718018` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(stack, 0xffffffffffffffb0, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 235 | `0x71801c` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 236 | `0x71801c` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 237 | `0x718020` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 238 | `0x71802c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffffb4, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 239 | `0x718030` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffffb8, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 240 | `0x718038` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 241 | `0x718038` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (register, 0x5060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 242 | `0x718038` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 243 | `0x718038` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(unique, 0x48f00, 4), (stack, 0xffffffffffffffb8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 244 | `0x718038` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 245 | `0x718038` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 246 | `0x718038` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(register, 0x5040, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 247 | `0x718038` | **PTRSUB** | `(unique, 0x10000267, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 248 | `0x718038` | **PTRSUB** | `(unique, 0x100003a7, 8)` | `(unique, 0x10000267, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 249 | `0x718038` | **PTRSUB** | `(unique, 0x1000047f, 8)` | `(unique, 0x100003a7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 250 | `0x718038` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000047f, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 251 | `0x71803c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 252 | `0x718040` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x3272a0, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 253 | `0x718040` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 254 | `0x718040` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 255 | `0x718040` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 256 | `0x718040` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x718040` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x718040` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x718040` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x718040` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x718040` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x71804c` | **BRANCH** | `` | `(ram, 0x7181cc, 1)` | Unconditional jump to target address |
| 263 | `0x718050` | **PTRADD** | `(unique, 0x100005bf, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 264 | `0x718050` | **PTRSUB** | `(unique, 0x100005c7, 8)` | `(unique, 0x100005bf, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 265 | `0x718050` | **PTRADD** | `(unique, 0x100005cf, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 266 | `0x718050` | **PTRSUB** | `(unique, 0x100005d7, 8)` | `(unique, 0x100005cf, 8), (const, 0x26, 8)` | Pointer subtraction or struct field offset access |
| 267 | `0x718050` | **PTRADD** | `(unique, 0x100005df, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 268 | `0x718050` | **PTRSUB** | `(unique, 0x100005e7, 8)` | `(unique, 0x100005df, 8), (const, 0x27, 8)` | Pointer subtraction or struct field offset access |
| 269 | `0x718050` | **PIECE** | `(unique, 0x48f02, 2)` | `(unique, 0x48f03, 1), (unique, 0x48f02, 1)` | Concatenate two values into a larger one |
| 270 | `0x718050` | **PIECE** | `(unique, 0x48f00, 4)` | `(unique, 0x48f02, 2), (unique, 0x48f00, 2)` | Concatenate two values into a larger one |
| 271 | `0x718050` | **LOAD** | `(unique, 0x48f00, 2)` | `(const, 0x1b1, 4), (unique, 0x100005c7, 8)` | Load value from memory address |
| 272 | `0x718050` | **LOAD** | `(unique, 0x48f02, 1)` | `(const, 0x1b1, 4), (unique, 0x100005d7, 8)` | Load value from memory address |
| 273 | `0x718050` | **LOAD** | `(unique, 0x48f03, 1)` | `(const, 0x1b1, 4), (unique, 0x100005e7, 8)` | Load value from memory address |
| 274 | `0x718054` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100003cf, 8)` | Load value from memory address |
| 275 | `0x718054` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x40a8, 8), (const, 0x2, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 276 | `0x718054` | **PTRSUB** | `(unique, 0x100003cf, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 277 | `0x718058` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 278 | `0x71805c` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 279 | `0x718060` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x5, 4)` | Integer inequality comparison (!=) |
| 280 | `0x718064` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x30, 8)` | Direct copy/assignment of a value |
| 281 | `0x718068` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 282 | `0x718068` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 283 | `0x718068` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000066f, 8), (unique, 0x10000677, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 284 | `0x718068` | **COPY** | `(unique, 0x1000066f, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 285 | `0x718068` | **COPY** | `(unique, 0x10000677, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 286 | `0x71806c` | **INT_ADD** | `(unique, 0x10000737, 8)` | `(unique, 0x1000072f, 8), (unique, 0x3b500, 8)` | Integer addition |
| 287 | `0x71806c` | **CAST** | `(unique, 0x1000072f, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 288 | `0x71806c` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000737, 8)` | Type cast without changing bit representation |
| 289 | `0x718070` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 290 | `0x718074` | **COPY** | `(register, 0x5040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 291 | `0x718078` | **SUBPIECE** | `(stack, 0xffffffffffffffb0, 4)` | `(register, 0x4048, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 292 | `0x718078` | **SUBPIECE** | `(stack, 0xffffffffffffffb4, 4)` | `(unique, 0x100005ef, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 293 | `0x718078` | **INT_RIGHT** | `(unique, 0x100005ef, 8)` | `(unique, 0x1000073f, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 294 | `0x718078` | **CAST** | `(unique, 0x1000073f, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 295 | `0x71807c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000747, 8)` | Load value from memory address |
| 296 | `0x71807c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 297 | `0x71807c` | **CAST** | `(unique, 0x10000747, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 298 | `0x718088` | **BRANCH** | `` | `(ram, 0x7180fc, 1)` | Unconditional jump to target address |
| 299 | `0x71808c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100003df, 8)` | Load value from memory address |
| 300 | `0x71808c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x40a8, 8), (const, 0x2, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 301 | `0x71808c` | **PTRSUB** | `(unique, 0x100003df, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 302 | `0x718090` | **INT_ADD** | `(unique, 0x1000079f, 8)` | `(unique, 0x10000797, 8), (const, 0x3c, 8)` | Integer addition |
| 303 | `0x718090` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 304 | `0x718090` | **CAST** | `(unique, 0x10000797, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 305 | `0x718090` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x1000079f, 8)` | Type cast without changing bit representation |
| 306 | `0x718094` | **SUBPIECE** | `(stack, 0xffffffffffffffb0, 4)` | `(register, 0x4048, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 307 | `0x718094` | **SUBPIECE** | `(stack, 0xffffffffffffffb4, 4)` | `(unique, 0x100005f7, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 308 | `0x718094` | **INT_RIGHT** | `(unique, 0x100005f7, 8)` | `(unique, 0x100007a7, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 309 | `0x718094` | **CAST** | `(unique, 0x100007a7, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 310 | `0x718098` | **INT_ADD** | `(unique, 0x100007b7, 8)` | `(unique, 0x100007af, 8), (const, 0x44, 8)` | Integer addition |
| 311 | `0x718098` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 312 | `0x718098` | **CAST** | `(unique, 0x100007af, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 313 | `0x718098` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100007b7, 8)` | Type cast without changing bit representation |
| 314 | `0x71809c` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 315 | `0x71809c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 316 | `0x71809c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 317 | `0x7180a4` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 318 | `0x7180a8` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5100, 4), (stack, 0xffffffffffffffb0, 4)` | Floating-point addition |
| 319 | `0x7180ac` | **BRANCH** | `` | `(ram, 0x7180f8, 1)` | Unconditional jump to target address |
| 320 | `0x7180b0` | **PTRADD** | `(unique, 0x100005ff, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 321 | `0x7180b0` | **PTRSUB** | `(unique, 0x10000607, 8)` | `(unique, 0x100005ff, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 322 | `0x7180b0` | **PTRADD** | `(unique, 0x1000060f, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 323 | `0x7180b0` | **PTRSUB** | `(unique, 0x10000617, 8)` | `(unique, 0x1000060f, 8), (const, 0x26, 8)` | Pointer subtraction or struct field offset access |
| 324 | `0x7180b0` | **PTRADD** | `(unique, 0x1000061f, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 325 | `0x7180b0` | **PTRSUB** | `(unique, 0x10000627, 8)` | `(unique, 0x1000061f, 8), (const, 0x27, 8)` | Pointer subtraction or struct field offset access |
| 326 | `0x7180b0` | **PIECE** | `(unique, 0x48f02, 2)` | `(unique, 0x48f03, 1), (unique, 0x48f02, 1)` | Concatenate two values into a larger one |
| 327 | `0x7180b0` | **PIECE** | `(unique, 0x48f00, 4)` | `(unique, 0x48f02, 2), (unique, 0x48f00, 2)` | Concatenate two values into a larger one |
| 328 | `0x7180b0` | **LOAD** | `(unique, 0x48f00, 2)` | `(const, 0x1b1, 4), (unique, 0x10000607, 8)` | Load value from memory address |
| 329 | `0x7180b0` | **LOAD** | `(unique, 0x48f02, 1)` | `(const, 0x1b1, 4), (unique, 0x10000617, 8)` | Load value from memory address |
| 330 | `0x7180b0` | **LOAD** | `(unique, 0x48f03, 1)` | `(const, 0x1b1, 4), (unique, 0x10000627, 8)` | Load value from memory address |
| 331 | `0x7180b4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100003ff, 8)` | Load value from memory address |
| 332 | `0x7180b4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x40a8, 8), (const, 0x2, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 333 | `0x7180b4` | **PTRSUB** | `(unique, 0x100003ff, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 334 | `0x7180b8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x5, 4)` | Integer inequality comparison (!=) |
| 335 | `0x7180bc` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x30, 8)` | Direct copy/assignment of a value |
| 336 | `0x7180c0` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 337 | `0x7180c0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 338 | `0x7180c0` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000064f, 8), (unique, 0x10000657, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 339 | `0x7180c0` | **COPY** | `(unique, 0x1000064f, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 340 | `0x7180c0` | **COPY** | `(unique, 0x10000657, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 341 | `0x7180c4` | **INT_ADD** | `(unique, 0x1000077f, 8)` | `(unique, 0x10000777, 8), (unique, 0x3b500, 8)` | Integer addition |
| 342 | `0x7180c4` | **CAST** | `(unique, 0x10000777, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 343 | `0x7180c4` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x1000077f, 8)` | Type cast without changing bit representation |
| 344 | `0x7180c8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 345 | `0x7180cc` | **SUBPIECE** | `(stack, 0xffffffffffffffb0, 4)` | `(register, 0x4048, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 346 | `0x7180cc` | **SUBPIECE** | `(stack, 0xffffffffffffffb4, 4)` | `(unique, 0x1000062f, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 347 | `0x7180cc` | **INT_RIGHT** | `(unique, 0x1000062f, 8)` | `(unique, 0x10000787, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 348 | `0x7180cc` | **CAST** | `(unique, 0x10000787, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 349 | `0x7180d0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x1000078f, 8)` | Load value from memory address |
| 350 | `0x7180d0` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 351 | `0x7180d0` | **CAST** | `(unique, 0x1000078f, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 352 | `0x7180d4` | **BRANCH** | `` | `(ram, 0x7180e8, 1)` | Unconditional jump to target address |
| 353 | `0x7180d8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000040f, 8)` | Load value from memory address |
| 354 | `0x7180d8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x40a8, 8), (const, 0x2, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 355 | `0x7180d8` | **PTRSUB** | `(unique, 0x1000040f, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 356 | `0x7180dc` | **INT_ADD** | `(unique, 0x10000757, 8)` | `(unique, 0x1000074f, 8), (const, 0x3c, 8)` | Integer addition |
| 357 | `0x7180dc` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 358 | `0x7180dc` | **CAST** | `(unique, 0x1000074f, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 359 | `0x7180dc` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10000757, 8)` | Type cast without changing bit representation |
| 360 | `0x7180e0` | **SUBPIECE** | `(stack, 0xffffffffffffffb0, 4)` | `(register, 0x4048, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 361 | `0x7180e0` | **SUBPIECE** | `(stack, 0xffffffffffffffb4, 4)` | `(unique, 0x10000637, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 362 | `0x7180e0` | **INT_RIGHT** | `(unique, 0x10000637, 8)` | `(unique, 0x1000075f, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 363 | `0x7180e0` | **CAST** | `(unique, 0x1000075f, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 364 | `0x7180e4` | **INT_ADD** | `(unique, 0x1000076f, 8)` | `(unique, 0x10000767, 8), (const, 0x44, 8)` | Integer addition |
| 365 | `0x7180e4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 366 | `0x7180e4` | **CAST** | `(unique, 0x10000767, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 367 | `0x7180e4` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000076f, 8)` | Type cast without changing bit representation |
| 368 | `0x7180e8` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 369 | `0x7180e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 370 | `0x7180e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 371 | `0x7180f0` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5100, 4), (stack, 0xffffffffffffffb0, 4)` | Floating-point addition |
| 372 | `0x7180f4` | **FLOAT_NEG** | `(register, 0x5060, 4)` | `(register, 0x5060, 4)` | Floating-point negation (unary minus) |
| 373 | `0x7180fc` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 374 | `0x7180fc` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 375 | `0x7180fc` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 376 | `0x7180fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (register, 0x5060, 4), (register, 0x5...` | SSA phi-node: merge values from multiple control-flow paths |
| 377 | `0x7180fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 378 | `0x7180fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(unique, 0x48f00, 4), (register, 0x4040, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 379 | `0x718100` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffffb0, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 380 | `0x718108` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffffb4, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 381 | `0x71810c` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffffb8, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 382 | `0x718114` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 383 | `0x718114` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x738, 8)` | Pointer subtraction or struct field offset access |
| 384 | `0x718118` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 385 | `0x71811c` | **CBRANCH** | `` | `(ram, 0x718134, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 386 | `0x718120` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x4, 4)` | Integer inequality comparison (!=) |
| 387 | `0x718124` | **CBRANCH** | `` | `(ram, 0x718154, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 388 | `0x718128` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 389 | `0x718128` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x4a8, 8)` | Pointer subtraction or struct field offset access |
| 390 | `0x71812c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 391 | `0x71812c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0xcc, 8)` | Pointer subtraction or struct field offset access |
| 392 | `0x718130` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x48f00, 4), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 393 | `0x718130` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 394 | `0x718130` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 395 | `0x718130` | **CBRANCH** | `` | `(ram, 0x718154, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 396 | `0x718134` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100004e7, 8)` | Load value from memory address |
| 397 | `0x718134` | **PTRSUB** | `(unique, 0x100002a7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 398 | `0x718134` | **PTRSUB** | `(unique, 0x10000417, 8)` | `(unique, 0x100002a7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 399 | `0x718134` | **PTRSUB** | `(unique, 0x1000048f, 8)` | `(unique, 0x10000417, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 400 | `0x718134` | **PTRSUB** | `(unique, 0x100004e7, 8)` | `(unique, 0x1000048f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 401 | `0x71813c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 402 | `0x71813c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x36, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 403 | `0x718140` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Indirect (virtual/computed) function call |
| 404 | `0x718140` | **INDIRECT** | `(register, 0x5000, 4)` | `(const, 0x0, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x718140` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x718140` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 407 | `0x718140` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 408 | `0x718140` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(register, 0x5000, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 409 | `0x718140` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(register, 0x5000, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 410 | `0x718140` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(register, 0x5020, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 411 | `0x71814c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(const, 0x3f733333, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 412 | `0x718154` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 413 | `0x718154` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 414 | `0x718154` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 415 | `0x718154` | **MULTIEQUAL** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 416 | `0x718154` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4), (stack, 0xfffffffffffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 417 | `0x718154` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4), (stack, 0xfffffffffffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 418 | `0x718154` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 419 | `0x718154` | **PTRSUB** | `(unique, 0x100002af, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 420 | `0x718154` | **PTRSUB** | `(unique, 0x1000041f, 8)` | `(unique, 0x100002af, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 421 | `0x718154` | **PTRSUB** | `(unique, 0x10000497, 8)` | `(unique, 0x1000041f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 422 | `0x718154` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000497, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 423 | `0x718158` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 424 | `0x71815c` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31b400, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 425 | `0x71815c` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 426 | `0x71815c` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 427 | `0x71815c` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 428 | `0x71815c` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 429 | `0x71815c` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 430 | `0x71815c` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 431 | `0x71815c` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 432 | `0x71815c` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 433 | `0x71815c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x146, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 434 | `0x718164` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 435 | `0x718164` | **PTRSUB** | `(unique, 0x100002c7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 436 | `0x718164` | **PTRSUB** | `(unique, 0x1000042f, 8)` | `(unique, 0x100002c7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 437 | `0x718164` | **PTRSUB** | `(unique, 0x100004a7, 8)` | `(unique, 0x1000042f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 438 | `0x718164` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100004a7, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 439 | `0x718168` | **PTRSUB** | `(unique, 0x100002d7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 440 | `0x718168` | **PTRSUB** | `(unique, 0x1000043f, 8)` | `(unique, 0x100002d7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 441 | `0x718168` | **PTRSUB** | `(unique, 0x100004b7, 8)` | `(unique, 0x1000043f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 442 | `0x718168` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100004b7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 443 | `0x718170` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 444 | `0x718174` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 445 | `0x718178` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 446 | `0x718178` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000063f, 8), (unique, 0x10000647, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 447 | `0x718178` | **COPY** | `(unique, 0x1000063f, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 448 | `0x718178` | **COPY** | `(unique, 0x10000647, 8)` | `(unique, 0x100007df, 8)` | Direct copy/assignment of a value |
| 449 | `0x718178` | **CAST** | `(unique, 0x100007df, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 450 | `0x71817c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x100004c7, 8)` | Load value from memory address |
| 451 | `0x71817c` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 452 | `0x71817c` | **PTRSUB** | `(unique, 0x100002ef, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 453 | `0x71817c` | **PTRSUB** | `(unique, 0x100002f7, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 454 | `0x71817c` | **PTRSUB** | `(unique, 0x1000044f, 8)` | `(unique, 0x100002ef, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 455 | `0x71817c` | **PTRSUB** | `(unique, 0x10000457, 8)` | `(unique, 0x100002f7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 456 | `0x71817c` | **PTRSUB** | `(unique, 0x100004c7, 8)` | `(unique, 0x1000044f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 457 | `0x71817c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000457, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 458 | `0x718180` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 459 | `0x718180` | **PTRSUB** | `(unique, 0x10000307, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 460 | `0x718180` | **PTRSUB** | `(unique, 0x10000467, 8)` | `(unique, 0x10000307, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 461 | `0x718180` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000467, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 462 | `0x718184` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point addition |
| 463 | `0x718188` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5080, 4), (register, 0x5020, 4)` | Floating-point addition |
| 464 | `0x71818c` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x50a0, 4), (register, 0x5040, 4)` | Floating-point addition |
| 465 | `0x718198` | **CALL** | `` | `(ram, 0x31b400, 8), (register, 0x4000, 8), (register, 0x8, 8)` | Direct function call |
| 466 | `0x718198` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 467 | `0x718198` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 468 | `0x718198` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 469 | `0x718198` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(register, 0x5000, 4), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 470 | `0x718198` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(register, 0x5020, 4), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 471 | `0x718198` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(register, 0x5040, 4), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 472 | `0x7181cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(register, 0x5000, 4), (stack, 0xffffffffffffffc0, 4), (stack, 0xffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 473 | `0x7181cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(register, 0x5020, 4), (stack, 0xffffffffffffffc4, 4), (stack, 0xffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 474 | `0x7181cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(register, 0x5040, 4), (stack, 0xffffffffffffffc8, 4), (stack, 0xffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 475 | `0x7181d0` | **PIECE** | `(unique, 0x1000018e, 8)` | `(unique, 0x10000192, 4), (unique, 0x1000018e, 4)` | Concatenate two values into a larger one |
| 476 | `0x7181d0` | **PIECE** | `(unique, 0x1000018e, 12)` | `(unique, 0x10000196, 4), (unique, 0x1000018e, 8)` | Concatenate two values into a larger one |
| 477 | `0x7181d0` | **COPY** | `(unique, 0x10000196, 4)` | `(stack, 0xffffffffffffffc8, 4)` | Direct copy/assignment of a value |
| 478 | `0x7181d0` | **COPY** | `(unique, 0x10000192, 4)` | `(stack, 0xffffffffffffffc4, 4)` | Direct copy/assignment of a value |
| 479 | `0x7181d0` | **COPY** | `(unique, 0x1000018e, 4)` | `(stack, 0xffffffffffffffc0, 4)` | Direct copy/assignment of a value |
| 480 | `0x7181e8` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x100007e7, 12)` | Return from current function |
| 481 | `0x7181e8` | **COPY** | `(VARIABLE, 0x0, 12)` | `(unique, 0x1000018e, 12)` | Direct copy/assignment of a value |
| 482 | `0x7181e8` | **CAST** | `(unique, 0x100007e7, 12)` | `(VARIABLE, 0x0, 12)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_OR | Bitwise OR |
| COPY | Direct copy/assignment of a value |
| BRANCH | Unconditional jump to target address |
| CALL | Direct function call |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| PIECE | Concatenate two values into a larger one |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_ADD | Floating-point addition |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| FLOAT_NEG | Floating-point negation (unary minus) |
| CALLIND | Indirect (virtual/computed) function call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| extraout_s0 | (register, 0x5000, 4) | ? | — | 309 | 1583 | 1274 |
| fVar14 | (unique, 0x1000069f, 4) | ? | — | 1592 | 2501 | 909 |
| fVar14 | (unique, 0x100006a3, 4) | ? | — | 1592 | 2502 | 910 |
| fVar14 | (register, 0x5000, 4) | ? | — | 1592 | 2459 | 867 |
| fVar14 | (register, 0x5060, 4) | ? | — | 755 | 832 | 77 |
| pCVar13 | (register, 0x40a8, 8) | ? | — | 39 | 2477 | 2438 |
| CVar16 | (VARIABLE, 0x0, 12) | ? | — | 652 | 1032 | 380 |
| CVar16 | (VARIABLE, 0x0, 12) | ? | — | 750 | 1055 | 305 |
| CVar16 | (VARIABLE, 0x0, 12) | ? | — | 551 | 1028 | 477 |
| CVar16 | (VARIABLE, 0x0, 12) | ? | — | 641 | 1040 | 399 |
| CVar16 | (VARIABLE, 0x0, 12) | ? | — | 123 | 1036 | 913 |
| CVar16 | (VARIABLE, 0x0, 12) | ? | — | 326 | 1044 | 718 |
| ptVar11 | (register, 0x4048, 8) | ? | — | 41 | 2320 | 2279 |
| uVar12 | (register, 0x4040, 8) | ? | — | 1517 | 2513 | 996 |
| uVar12 | (register, 0x4040, 8) | ? | — | 675 | 1517 | 842 |
| uVar12 | (register, 0x4040, 8) | ? | — | 873 | 1517 | 644 |
| uVar12 | (register, 0x4048, 8) | ? | — | 583 | 2519 | 1936 |
| uVar12 | (register, 0x4048, 8) | ? | — | 205 | 2523 | 2318 |
| uVar12 | (register, 0x4048, 8) | ? | — | 877 | 2527 | 1650 |
| uVar12 | (register, 0x4048, 8) | ? | — | 934 | 2532 | 1598 |
| uVar12 | (register, 0x4048, 8) | ? | — | 944 | 2536 | 1592 |
| uVar12 | (register, 0x4048, 8) | ? | — | 1000 | 2541 | 1541 |
| RVar9 | (unique, 0x1000018e, 12) | ? | — | 1049 | 2194 | 1145 |
| m | (register, 0x4000, 8) | ? | — | 330 | 2346 | 2016 |
| vehicle | (register, 0x4000, 8) | ? | — | 301 | 2516 | 2215 |
| iDoor | (register, 0x4008, 4) | ? | — | 64 | 760 | 696 |
| fVar15 | (register, 0x5000, 4) | ? | — | 803 | 1591 | 788 |
| fVar15 | (register, 0x5000, 4) | ? | — | 780 | 1591 | 811 |
| fVar15 | (register, 0x5000, 4) | ? | — | 714 | 2502 | 1788 |
| fVar15 | (register, 0x5100, 4) | ? | — | 891 | 2081 | 1190 |
| fVar15 | (register, 0x5100, 4) | ? | — | 2080 | 2081 | 1 |
| fVar15 | (register, 0x5100, 4) | ? | — | 2016 | 2080 | 64 |
| fVar15 | (register, 0x5100, 4) | ? | — | 96 | 2081 | 1985 |
| puVar1 | (unique, 0x24100, 8) | ? | — | 873 | 2506 | 1633 |
| puVar1 | (unique, 0x24100, 8) | ? | — | 583 | 2518 | 1935 |
| puVar1 | (unique, 0x24100, 8) | ? | — | 205 | 2522 | 2317 |
| puVar1 | (unique, 0x24100, 8) | ? | — | 934 | 2531 | 1597 |
| puVar1 | (unique, 0x24100, 8) | ? | — | 1000 | 2540 | 1540 |
| lVar2 | (unique, 0x3b500, 8) | ? | — | 863 | 1218 | 355 |
| lVar2 | (unique, 0x3b500, 8) | ? | — | 578 | 1221 | 643 |
| lVar2 | (unique, 0x3b500, 8) | ? | — | 200 | 1217 | 1017 |
| lVar2 | (unique, 0x3b500, 8) | ? | — | 929 | 1211 | 282 |
| lVar2 | (unique, 0x3b500, 8) | ? | — | 995 | 1213 | 218 |
| lVar2 | (unique, 0x1000064f, 8) | ? | — | 1211 | 2491 | 1280 |
| lVar2 | (unique, 0x10000657, 8) | ? | — | 1211 | 2492 | 1281 |
| lVar2 | (unique, 0x1000065f, 8) | ? | — | 1213 | 2493 | 1280 |
| lVar2 | (unique, 0x10000667, 8) | ? | — | 1213 | 2494 | 1281 |
| lVar2 | (unique, 0x1000066f, 8) | ? | — | 1217 | 2495 | 1278 |
| lVar2 | (unique, 0x10000677, 8) | ? | — | 1217 | 2496 | 1279 |
| lVar2 | (unique, 0x1000067f, 8) | ? | — | 1218 | 2497 | 1279 |
| lVar2 | (unique, 0x10000687, 8) | ? | — | 1218 | 2498 | 1280 |
| lVar2 | (unique, 0x1000068f, 8) | ? | — | 1221 | 2499 | 1278 |
| lVar2 | (unique, 0x10000697, 8) | ? | — | 1221 | 2500 | 1279 |
| local_50 | (unique, 0x48f00, 4) | ? | — | 215 | 2190 | 1975 |
| local_50 | (unique, 0x48f00, 4) | ? | — | 881 | 2120 | 1239 |
| local_50 | (unique, 0x48f00, 4) | ? | — | 938 | 2120 | 1182 |
| local_50 | (unique, 0x48f00, 4) | ? | — | 948 | 2102 | 1154 |
| local_50 | (unique, 0x48f00, 4) | ? | — | 1004 | 2102 | 1098 |
| local_50 | (unique, 0x48f00, 4) | ? | — | 670 | 2191 | 1521 |
| local_50 | (unique, 0x48f00, 4) | ? | — | 868 | 2191 | 1323 |
| local_50 | (unique, 0x48f00, 4) | ? | — | 587 | 2192 | 1605 |
| local_50 | (register, 0x4040, 4) | ? | — | 2120 | 2190 | 70 |
| local_50 | (register, 0x4040, 4) | ? | — | 2102 | 2190 | 88 |
| local_50 | (stack, 0xffffffffffffffb8, 4) | ? | — | 817 | 2451 | 1634 |
| local_50 | (stack, 0xffffffffffffffb8, 4) | ? | — | 2180 | 2180 | 0 |
| local_50 | (stack, 0xffffffffffffffb8, 4) | ? | — | 2182 | 2192 | 10 |
| local_50 | (stack, 0xffffffffffffffb8, 4) | ? | — | 2182 | 2182 | 0 |
| local_50 | (stack, 0xffffffffffffffb8, 4) | ? | — | 250 | 2190 | 1940 |
| local_50 | (stack, 0xffffffffffffffb8, 4) | ? | — | 2184 | 2188 | 4 |
| local_50 | (stack, 0xffffffffffffffb8, 4) | ? | — | 2185 | 2188 | 3 |
| local_50 | (stack, 0xffffffffffffffb8, 4) | ? | — | 2185 | 2186 | 1 |
| local_50 | (stack, 0xffffffffffffffb8, 4) | ? | — | 2186 | 2186 | 0 |
| uVar8 | (unique, 0x59b00, 4) | ? | — | 64 | 516 | 452 |
| vecSeatPos | (unique, 0x10000142, 12) | ? | — | 750 | 2134 | 1384 |
| iVar6 | (unique, 0x48f00, 4) | ? | — | 184 | 2467 | 2283 |
| iVar7 | (unique, 0x48f00, 4) | ? | — | 913 | 2480 | 1567 |
| local_40 | (register, 0x5000, 4) | ? | — | 378 | 2202 | 1824 |
| local_40 | (register, 0x5000, 4) | ? | — | 238 | 2204 | 1966 |
| local_40 | (register, 0x5000, 4) | ? | — | 1040 | 2203 | 1163 |
| local_40 | (register, 0x5000, 4) | ? | — | 609 | 2205 | 1596 |
| local_40 | (register, 0x5000, 4) | ? | — | 803 | 2205 | 1402 |
| local_40 | (register, 0x5000, 4) | ? | — | 238 | 1589 | 1351 |
| local_40 | (register, 0x5000, 4) | ? | — | 168 | 1589 | 1421 |
| local_40 | (register, 0x5000, 4) | ? | — | 958 | 1589 | 631 |
| local_40 | (register, 0x5000, 4) | ? | — | 958 | 1589 | 631 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 2195 | 2195 | 0 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 2195 | 2196 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 2196 | 2203 | 7 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 2198 | 2205 | 7 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 2198 | 2198 | 0 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 2200 | 2204 | 4 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 2201 | 2204 | 3 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 2201 | 2201 | 0 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 2202 | 2203 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 2203 | 2488 | 285 |
| iVar5 | (unique, 0x48f00, 4) | ? | — | 982 | 2434 | 1452 |
| iVar10 | (unique, 0x34700, 4) | ? | — | 526 | 2086 | 1560 |
| iVar10 | (unique, 0x48f00, 4) | ? | — | 847 | 2446 | 1599 |
| iVar10 | (register, 0x4008, 4) | ? | — | 123 | 2086 | 1963 |
| iVar10 | (register, 0x4008, 4) | ? | — | 2085 | 2086 | 1 |
| iVar10 | (register, 0x4048, 4) | ? | — | 1519 | 2086 | 567 |
| pCVar3 | (unique, 0x3b500, 8) | ? | — | 1210 | 2350 | 1140 |
| pCVar3 | (unique, 0x1000063f, 8) | ? | — | 1210 | 2489 | 1279 |
| pCVar3 | (unique, 0x10000647, 8) | ? | — | 1210 | 2490 | 1280 |
| iVar4 | (unique, 0x48f00, 4) | ? | — | 562 | 2422 | 1860 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| vehicle | CVehicle * | 1 |
| iDoor | int | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fVar14 | (register, 0x5000, 4) | 0x717fe0 | COPY@0x717fe8 |
| uVar12 | (register, 0x4040, 8) | 0x717fb8 | SUBPIECE@0x717fb8, CAST@0x717fb8, SUBPIECE@0x717fcc, CAST@0x717fcc |
| fVar15 | (register, 0x5000, 4) | 0x71801c | FLOAT_SUB@0x718020 |
| fVar15 | (register, 0x5100, 4) | 0x717f38 | FLOAT_ADD@0x7180f0, FLOAT_ADD@0x7180a8 |
| fVar15 | (register, 0x5100, 4) | 0x717f2c | MULTIEQUAL@0x717f38, MULTIEQUAL@0x717f38 |
| lVar2 | (unique, 0x3b500, 8) | 0x717fa4 | INT_ADD@0x717fa8 |
| lVar2 | (unique, 0x3b500, 8) | 0x717ecc | INT_ADD@0x717ed0 |
| lVar2 | (unique, 0x3b500, 8) | 0x718068 | INT_ADD@0x71806c |
| lVar2 | (unique, 0x3b500, 8) | 0x7180c0 | INT_ADD@0x7180c4 |
| lVar2 | (unique, 0x3b500, 8) | 0x717f7c | INT_ADD@0x717f80 |
| local_50 | (register, 0x4040, 4) | 0x7180e8 | MULTIEQUAL@0x7180fc |
| local_50 | (register, 0x4040, 4) | 0x71809c | MULTIEQUAL@0x7180fc |
| local_50 | (stack, 0xffffffffffffffb8, 4) | 0x717fb8 | COPY@0x717fcc, INDIRECT@0x717fe8, FLOAT_SUB@0x718030, MULTIEQUAL@0x718038 |
| local_50 | (stack, 0xffffffffffffffb8, 4) | 0x718038 | INDIRECT@0x718040 |
| local_50 | (stack, 0xffffffffffffffb8, 4) | 0x7180fc | FLOAT_SUB@0x71810c, INDIRECT@0x718140, MULTIEQUAL@0x718154, MULTIEQUAL@0x718154 |
| local_50 | (stack, 0xffffffffffffffb8, 4) | 0x718154 | INDIRECT@0x71815c |
| local_40 | (register, 0x5000, 4) | 0x7180fc | FLOAT_SUB@0x718100 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | 0x718038 | INDIRECT@0x718040 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | 0x718154 | INDIRECT@0x71815c |
| local_40 | (stack, 0xffffffffffffffc0, 4) | 0x7181cc | COPY@0x7181d0 |
| iVar10 | (register, 0x4008, 4) | 0x717f38 | CALL@0x717f48 |
| pCVar3 | (unique, 0x3b500, 8) | 0x718178 | PTRSUB@0x71817c, PTRSUB@0x71817c, PTRSUB@0x718180 |

### SSA Def-Use Graph

Nodes: 105 | Edges: 292

## Decompiler AST

Nodes: 1015 | Edges: 1014

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x717e20 | — |
| block_1 | BlockNode | B1 | 0x717e60 | — |
| block_2 | BlockNode | B2 | 0x717e98 | — |
| block_3 | BlockNode | B3 | 0x717f04 | — |
| block_4 | BlockNode | B4 | 0x717f94 | — |
| block_5 | BlockNode | B5 | 0x717fa4 | — |
| block_6 | BlockNode | B6 | 0x717fa4 | — |
| block_7 | BlockNode | B7 | 0x717f18 | — |
| block_8 | BlockNode | B8 | 0x717fb8 | — |
| block_9 | BlockNode | B9 | 0x717fc8 | — |
| block_10 | BlockNode | B10 | 0x717fdc | — |
| block_11 | BlockNode | B11 | 0x717fe0 | — |
| block_12 | BlockNode | B12 | 0x717ff0 | — |
| block_13 | BlockNode | B13 | 0x718014 | — |
| block_14 | BlockNode | B14 | 0x718004 | — |
| block_15 | BlockNode | B15 | 0x71801c | — |
| block_16 | BlockNode | B16 | 0x717eb4 | — |
| block_17 | BlockNode | B17 | 0x717ecc | — |
| block_18 | BlockNode | B18 | 0x717ecc | — |
| block_19 | BlockNode | B19 | 0x718038 | — |
| block_20 | BlockNode | B20 | 0x717e68 | — |
| block_21 | BlockNode | B21 | 0x717e78 | — |
| block_22 | BlockNode | B22 | 0x717e84 | — |
| block_23 | BlockNode | B23 | 0x717f2c | — |
| block_24 | BlockNode | B24 | 0x717f34 | — |
| block_25 | BlockNode | B25 | 0x717e90 | — |
| block_26 | BlockNode | B26 | 0x717f38 | — |
| block_27 | BlockNode | B27 | 0x718050 | — |
| block_28 | BlockNode | B28 | 0x718068 | — |
| block_29 | BlockNode | B29 | 0x718068 | — |
| block_30 | BlockNode | B30 | 0x7180d8 | — |
| block_31 | BlockNode | B31 | 0x7180b0 | — |
| block_32 | BlockNode | B32 | 0x7180c0 | — |
| block_33 | BlockNode | B33 | 0x7180c0 | — |
| block_34 | BlockNode | B34 | 0x7180e8 | — |
| block_35 | BlockNode | B35 | 0x71808c | — |
| block_36 | BlockNode | B36 | 0x717f6c | — |
| block_37 | BlockNode | B37 | 0x717f7c | — |
| block_38 | BlockNode | B38 | 0x717f7c | — |
| block_39 | BlockNode | B39 | 0x71809c | — |
| block_40 | BlockNode | B40 | 0x7180fc | — |
| block_41 | BlockNode | B41 | 0x718120 | — |
| block_42 | BlockNode | B42 | 0x718128 | — |
| block_43 | BlockNode | B43 | 0x718134 | — |
| block_44 | BlockNode | B44 | 0x718154 | — |
| block_45 | BlockNode | B45 | 0x718178 | — |
| block_46 | BlockNode | B46 | 0x718178 | — |
| block_47 | BlockNode | B47 | 0x7181cc | — |
| stmt_0 | StmtNode | assignment | 0x717e20 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_2 | StmtNode | load | 0x717e40 | 1 |
| expr_3 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x717e40 | 2 |
| expr_5 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_6 | StmtNode | assignment | 0x717e40 | 3 |
| expr_7 | ExprNode | (unique, 0x100001cf, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x717e40 | 4 |
| expr_9 | ExprNode | (unique, 0x10000327, 8) (unique, 0x100001cf, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x717e40 | 5 |
| expr_11 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000327, 8), (const, 0x32, 8) | — | — |
| stmt_12 | StmtNode | load | 0x717e48 | 6 |
| expr_13 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x717e48 | 7 |
| expr_15 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x734, 8) | — | — |
| stmt_16 | StmtNode | load | 0x717e50 | 8 |
| expr_17 | ExprNode | (register, 0x40a8, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x717e50 | 9 |
| expr_19 | ExprNode | (unique, 0x100001af, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x717e50 | 10 |
| expr_21 | ExprNode | (unique, 0xe300, 8) (unique, 0x100001af, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_22 | StmtNode | load | 0x717e54 | 11 |
| expr_23 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x717e54 | 12 |
| expr_25 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x4a8, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x717e58 | 13 |
| expr_27 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x9, 4) | — | — |
| stmt_28 | StmtNode | branch | 0x717e5c | 14 |
| expr_29 | ExprNode | None (ram, 0x717e98, 1), (register, 0x108, 1) | — | — |
| stmt_30 | StmtNode | load | 0x717e60 | 15 |
| expr_31 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x717e60 | 16 |
| expr_33 | ExprNode | (unique, 0x100001f7, 8) (register, 0x4048, 8), (const, 0xcc, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x717e60 | 17 |
| expr_35 | ExprNode | (unique, 0x100006af, 8) (unique, 0x100006a7, 8), (const, 0x1, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x717e60 | 18 |
| expr_37 | ExprNode | (unique, 0x100006a7, 8) (unique, 0x100001f7, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x717e60 | 19 |
| expr_39 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100006af, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x717e64 | 20 |
| expr_41 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000129, 1), (const, 0x0, 1) | — | — |
| stmt_42 | StmtNode | branch | 0x717e64 | 21 |
| expr_43 | ExprNode | None (ram, 0x717e98, 1), (unique, 0x30c00, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x717e64 | 22 |
| expr_45 | ExprNode | (unique, 0x10000128, 1) (unique, 0x4a100, 1), (const, 0x1, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x717e64 | 23 |
| expr_47 | ExprNode | (unique, 0x10000129, 1) (unique, 0x10000128, 1), (const, 0x1, 1) | — | — |
| stmt_48 | StmtNode | load | 0x717e68 | 24 |
| expr_49 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x717e68 | 25 |
| expr_51 | ExprNode | (register, 0x4040, 8) (unique, 0x4a100, 1) | — | — |
| stmt_52 | StmtNode | assignment | 0x717e68 | 26 |
| expr_53 | ExprNode | (unique, 0xbc00, 8) (register, 0x4048, 8), (const, 0xde, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x717e6c | 27 |
| expr_55 | ExprNode | (unique, 0x59b00, 4) (register, 0x4008, 4), (const, 0x2, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x717e70 | 28 |
| expr_57 | ExprNode | (register, 0x108, 1) (unique, 0x59b00, 4), (const, 0xb, 4) | — | — |
| stmt_58 | StmtNode | branch | 0x717e74 | 29 |
| expr_59 | ExprNode | None (ram, 0x717e84, 1), (register, 0x108, 1) | — | — |
| stmt_60 | StmtNode | assignment | 0x717e78 | 30 |
| expr_61 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x65, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x717e7c | 31 |
| expr_63 | ExprNode | (register, 0x5100, 4) (const, 0x0, 4) | — | — |
| stmt_64 | StmtNode | branch | 0x717e80 | 32 |
| expr_65 | ExprNode | None (ram, 0x717f2c, 1), (register, 0x108, 1) | — | — |
| stmt_66 | StmtNode | load | 0x717e84 | 33 |
| expr_67 | ExprNode | (register, 0x5100, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x717e84 | 34 |
| expr_69 | ExprNode | (unique, 0xc000, 8) (register, 0x4048, 8), (const, 0xd4, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x717e88 | 35 |
| expr_71 | ExprNode | (register, 0x108, 1) (unique, 0x59b00, 4), (const, 0xa, 4) | — | — |
| stmt_72 | StmtNode | branch | 0x717e8c | 36 |
| expr_73 | ExprNode | None (ram, 0x717f2c, 1), (register, 0x108, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x717e90 | 37 |
| expr_75 | ExprNode | (register, 0x4008, 4) (const, 0x0, 4) | — | — |
| stmt_76 | StmtNode | branch | 0x717e94 | 38 |
| expr_77 | ExprNode | None (ram, 0x717f38, 1) | — | — |
| stmt_78 | StmtNode | load | 0x717e9c | 39 |
| expr_79 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x717e9c | 40 |
| expr_81 | ExprNode | (register, 0x4040, 8) (unique, 0x4a100, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x717e9c | 41 |
| expr_83 | ExprNode | (unique, 0xbc00, 8) (register, 0x4048, 8), (const, 0xde, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x717ea8 | 42 |
| expr_85 | ExprNode | (register, 0x108, 1) (register, 0x4008, 4), (const, 0x12, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x717eac | 43 |
| expr_87 | ExprNode | (unique, 0x100001b7, 8) (const, 0x0, 8), (const, 0xdb33e8, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x717eac | 44 |
| expr_89 | ExprNode | (register, 0x4000, 8) (unique, 0x100001b7, 8), (register, 0x4040, 8), (const,... | — | — |
| stmt_90 | StmtNode | branch | 0x717eb0 | 45 |
| expr_91 | ExprNode | None (ram, 0x717f04, 1), (register, 0x108, 1) | — | — |
| stmt_92 | StmtNode | call | 0x717eb8 | 46 |
| expr_93 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x326bb0, 8), (register, 0x4000, 8), (const, 0x2, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x717eb8 | 47 |
| expr_95 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x717eb8 | 48 |
| expr_97 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x717eb8 | 49 |
| expr_99 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x717ebc | 50 |
| expr_101 | ExprNode | (unique, 0x1000050f, 8) (register, 0x40a8, 8), (const, 0x1, 8), (const, 0x48, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x717ebc | 51 |
| expr_103 | ExprNode | (unique, 0x10000517, 8) (unique, 0x1000050f, 8), (const, 0x24, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x717ebc | 52 |
| expr_105 | ExprNode | (unique, 0x1000051f, 8) (register, 0x40a8, 8), (const, 0x1, 8), (const, 0x48, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x717ebc | 53 |
| expr_107 | ExprNode | (unique, 0x10000527, 8) (unique, 0x1000051f, 8), (const, 0x26, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x717ebc | 54 |
| expr_109 | ExprNode | (unique, 0x1000052f, 8) (register, 0x40a8, 8), (const, 0x1, 8), (const, 0x48, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x717ebc | 55 |
| expr_111 | ExprNode | (unique, 0x10000537, 8) (unique, 0x1000052f, 8), (const, 0x27, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x717ebc | 56 |
| expr_113 | ExprNode | (unique, 0x48f02, 2) (unique, 0x48f03, 1), (unique, 0x48f02, 1) | — | — |
| stmt_114 | StmtNode | assignment | 0x717ebc | 57 |
| expr_115 | ExprNode | (unique, 0x48f00, 4) (unique, 0x48f02, 2), (unique, 0x48f00, 2) | — | — |
| stmt_116 | StmtNode | load | 0x717ebc | 58 |
| expr_117 | ExprNode | (unique, 0x48f00, 2) (const, 0x1b1, 4), (unique, 0x10000517, 8) | — | — |
| stmt_118 | StmtNode | load | 0x717ebc | 59 |
| expr_119 | ExprNode | (unique, 0x48f02, 1) (const, 0x1b1, 4), (unique, 0x10000527, 8) | — | — |
| stmt_120 | StmtNode | load | 0x717ebc | 60 |
| expr_121 | ExprNode | (unique, 0x48f03, 1) (const, 0x1b1, 4), (unique, 0x10000537, 8) | — | — |
| stmt_122 | StmtNode | load | 0x717ec0 | 61 |
| expr_123 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x1000034f, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x717ec0 | 62 |
| expr_125 | ExprNode | (unique, 0xc200, 8) (register, 0x40a8, 8), (const, 0x2, 8), (const, 0x48, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x717ec0 | 63 |
| expr_127 | ExprNode | (unique, 0x1000034f, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x717ec4 | 64 |
| expr_129 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x5, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x717ec8 | 65 |
| expr_131 | ExprNode | (register, 0x4040, 8) (const, 0x30, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x717ecc | 66 |
| expr_133 | ExprNode | (unique, 0x3b500, 8) (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | branch | 0x717ecc | 67 |
| expr_135 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x717ecc | 68 |
| expr_137 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000068f, 8), (unique, 0x10000697, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x717ecc | 69 |
| expr_139 | ExprNode | (unique, 0x1000068f, 8) (unique, 0x3b500, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x717ecc | 70 |
| expr_141 | ExprNode | (unique, 0x10000697, 8) (register, 0x4040, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x717ed0 | 71 |
| expr_143 | ExprNode | (unique, 0x10000717, 8) (unique, 0x1000070f, 8), (unique, 0x3b500, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x717ed0 | 72 |
| expr_145 | ExprNode | (unique, 0x1000070f, 8) (register, 0x4048, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x717ed0 | 73 |
| expr_147 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000717, 8) | — | — |
| stmt_148 | StmtNode | load | 0x717ed4 | 74 |
| expr_149 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x717ed8 | 75 |
| expr_151 | ExprNode | (stack, 0xffffffffffffffb0, 4) (register, 0x4048, 8), (const, 0x0, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x717ed8 | 76 |
| expr_153 | ExprNode | (stack, 0xffffffffffffffb4, 4) (unique, 0x1000053f, 8), (const, 0x0, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x717ed8 | 77 |
| expr_155 | ExprNode | (unique, 0x1000053f, 8) (unique, 0x1000071f, 8), (const, 0x20, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x717ed8 | 78 |
| expr_157 | ExprNode | (unique, 0x1000071f, 8) (register, 0x4048, 8) | — | — |
| stmt_158 | StmtNode | load | 0x717edc | 79 |
| expr_159 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000727, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x717edc | 80 |
| expr_161 | ExprNode | (unique, 0xc000, 8) (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x717edc | 81 |
| expr_163 | ExprNode | (unique, 0x10000727, 8) (unique, 0xc000, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x717eec | 82 |
| expr_165 | ExprNode | (register, 0x5000, 4) (stack, 0xffffffffffffffb0, 4), (register, 0x5000, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x717ef0 | 83 |
| expr_167 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (stack, 0xffffffffffffffb4, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x717ef8 | 84 |
| expr_169 | ExprNode | (register, 0x5040, 4) (unique, 0x48f00, 4), (register, 0x5040, 4) | — | — |
| stmt_170 | StmtNode | branch | 0x717f00 | 85 |
| expr_171 | ExprNode | None (ram, 0x718038, 1) | — | — |
| stmt_172 | StmtNode | call | 0x717f08 | 86 |
| expr_173 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x326bb0, 8), (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x717f08 | 87 |
| expr_175 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x717f08 | 88 |
| expr_177 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x717f08 | 89 |
| expr_179 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x717f08 | 90 |
| expr_181 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0x28c, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x717f08 | 91 |
| expr_183 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0x28c, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x717f08 | 92 |
| expr_185 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x28c, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x717f0c | 93 |
| expr_187 | ExprNode | (unique, 0x59b00, 4) (register, 0x4008, 4), (const, 0x2, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x717f10 | 94 |
| expr_189 | ExprNode | (register, 0x108, 1) (unique, 0x59b00, 4), (const, 0xb, 4) | — | — |
| stmt_190 | StmtNode | branch | 0x717f14 | 95 |
| expr_191 | ExprNode | None (ram, 0x717f94, 1), (register, 0x108, 1) | — | — |
| stmt_192 | StmtNode | load | 0x717f18 | 96 |
| expr_193 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000035f, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x717f18 | 97 |
| expr_195 | ExprNode | (unique, 0xc200, 8) (register, 0x40a8, 8), (const, 0x2, 8), (const, 0x48, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x717f18 | 98 |
| expr_197 | ExprNode | (unique, 0x1000035f, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x717f1c | 99 |
| expr_199 | ExprNode | (unique, 0x100006d7, 8) (unique, 0x100006cf, 8), (const, 0x44, 8) | — | — |
| stmt_200 | StmtNode | load | 0x717f1c | 100 |
| expr_201 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x717f1c | 101 |
| expr_203 | ExprNode | (unique, 0x100006cf, 8) (register, 0x4040, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x717f1c | 102 |
| expr_205 | ExprNode | (unique, 0xc000, 8) (unique, 0x100006d7, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x717f24 | 103 |
| expr_207 | ExprNode | (unique, 0x100006e7, 8) (unique, 0x100006df, 8), (const, 0x3c, 8) | — | — |
| stmt_208 | StmtNode | load | 0x717f24 | 104 |
| expr_209 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x717f24 | 105 |
| expr_211 | ExprNode | (unique, 0x100006df, 8) (register, 0x4040, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x717f24 | 106 |
| expr_213 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100006e7, 8) | — | — |
| stmt_214 | StmtNode | branch | 0x717f28 | 107 |
| expr_215 | ExprNode | None (ram, 0x717fb8, 1) | — | — |
| stmt_216 | StmtNode | assignment | 0x717f2c | 108 |
| expr_217 | ExprNode | (register, 0x108, 1) (unique, 0x59b00, 4), (const, 0xb, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x717f2c | 109 |
| expr_219 | ExprNode | (register, 0x5100, 4) (register, 0x5100, 4), (register, 0x5100, 4) | — | — |
| stmt_220 | StmtNode | branch | 0x717f34 | 110 |
| expr_221 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_222 | StmtNode | assignment | 0x717f34 | 111 |
| expr_223 | ExprNode | (unique, 0x34700, 4) (const, 0x2, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x717f34 | 112 |
| expr_225 | ExprNode | (register, 0x4048, 4) (const, 0x1, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x717f38 | 113 |
| expr_227 | ExprNode | (register, 0x5100, 4) (register, 0x5100, 4), (register, 0x5100, 4), (register... | — | — |
| stmt_228 | StmtNode | assignment | 0x717f38 | 114 |
| expr_229 | ExprNode | (register, 0x4008, 4) (register, 0x4008, 4), (register, 0x4048, 4), (unique, ... | — | — |
| stmt_230 | StmtNode | assignment | 0x717f44 | 115 |
| expr_231 | ExprNode | (unique, 0x100001bf, 8) (const, 0x0, 8), (const, 0xdb33e8, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x717f44 | 116 |
| expr_233 | ExprNode | (register, 0x4000, 8) (unique, 0x100001bf, 8), (register, 0x4040, 8), (const,... | — | — |
| stmt_234 | StmtNode | call | 0x717f48 | 117 |
| expr_235 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x326bb0, 8), (register, 0x4000, 8), (register, 0x4... | — | — |
| stmt_236 | StmtNode | assignment | 0x717f48 | 118 |
| expr_237 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x717f48 | 119 |
| expr_239 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x717f48 | 120 |
| expr_241 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_242 | StmtNode | branch | 0x717f68 | 121 |
| expr_243 | ExprNode | None (register, 0x4008, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x717f6c | 122 |
| expr_245 | ExprNode | (unique, 0x10000547, 8) (register, 0x40a8, 8), (const, 0x1, 8), (const, 0x48, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x717f6c | 123 |
| expr_247 | ExprNode | (unique, 0x1000054f, 8) (unique, 0x10000547, 8), (const, 0x24, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x717f6c | 124 |
| expr_249 | ExprNode | (unique, 0x10000557, 8) (register, 0x40a8, 8), (const, 0x1, 8), (const, 0x48, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x717f6c | 125 |
| expr_251 | ExprNode | (unique, 0x1000055f, 8) (unique, 0x10000557, 8), (const, 0x26, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x717f6c | 126 |
| expr_253 | ExprNode | (unique, 0x10000567, 8) (register, 0x40a8, 8), (const, 0x1, 8), (const, 0x48, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x717f6c | 127 |
| expr_255 | ExprNode | (unique, 0x1000056f, 8) (unique, 0x10000567, 8), (const, 0x27, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x717f6c | 128 |
| expr_257 | ExprNode | (unique, 0x48f02, 2) (unique, 0x48f03, 1), (unique, 0x48f02, 1) | — | — |
| stmt_258 | StmtNode | assignment | 0x717f6c | 129 |
| expr_259 | ExprNode | (unique, 0x48f00, 4) (unique, 0x48f02, 2), (unique, 0x48f00, 2) | — | — |
| stmt_260 | StmtNode | load | 0x717f6c | 130 |
| expr_261 | ExprNode | (unique, 0x48f00, 2) (const, 0x1b1, 4), (unique, 0x1000054f, 8) | — | — |
| stmt_262 | StmtNode | load | 0x717f6c | 131 |
| expr_263 | ExprNode | (unique, 0x48f02, 1) (const, 0x1b1, 4), (unique, 0x1000055f, 8) | — | — |
| stmt_264 | StmtNode | load | 0x717f6c | 132 |
| expr_265 | ExprNode | (unique, 0x48f03, 1) (const, 0x1b1, 4), (unique, 0x1000056f, 8) | — | — |
| stmt_266 | StmtNode | load | 0x717f70 | 133 |
| expr_267 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x1000037f, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x717f70 | 134 |
| expr_269 | ExprNode | (unique, 0xc200, 8) (register, 0x40a8, 8), (const, 0x2, 8), (const, 0x48, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x717f70 | 135 |
| expr_271 | ExprNode | (unique, 0x1000037f, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x717f74 | 136 |
| expr_273 | ExprNode | (register, 0x4050, 8) (const, 0x30, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x717f78 | 137 |
| expr_275 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x5, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x717f7c | 138 |
| expr_277 | ExprNode | (unique, 0x3b500, 8) (const, 0x0, 8) | — | — |
| stmt_278 | StmtNode | branch | 0x717f7c | 139 |
| expr_279 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_280 | StmtNode | assignment | 0x717f7c | 140 |
| expr_281 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000065f, 8), (unique, 0x10000667, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x717f7c | 141 |
| expr_283 | ExprNode | (unique, 0x1000065f, 8) (unique, 0x3b500, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x717f7c | 142 |
| expr_285 | ExprNode | (unique, 0x10000667, 8) (register, 0x4050, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x717f80 | 143 |
| expr_287 | ExprNode | (unique, 0x100007c7, 8) (unique, 0x100007bf, 8), (unique, 0x3b500, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x717f80 | 144 |
| expr_289 | ExprNode | (unique, 0x100007bf, 8) (register, 0x4048, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x717f80 | 145 |
| expr_291 | ExprNode | (unique, 0x24100, 8) (unique, 0x100007c7, 8) | — | — |
| stmt_292 | StmtNode | load | 0x717f84 | 146 |
| expr_293 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x717f88 | 147 |
| expr_295 | ExprNode | (stack, 0xffffffffffffffb0, 4) (register, 0x4048, 8), (const, 0x0, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x717f88 | 148 |
| expr_297 | ExprNode | (stack, 0xffffffffffffffb4, 4) (unique, 0x10000577, 8), (const, 0x0, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x717f88 | 149 |
| expr_299 | ExprNode | (unique, 0x10000577, 8) (unique, 0x100007cf, 8), (const, 0x20, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x717f88 | 150 |
| expr_301 | ExprNode | (unique, 0x100007cf, 8) (register, 0x4048, 8) | — | — |
| stmt_302 | StmtNode | load | 0x717f8c | 151 |
| expr_303 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100007d7, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x717f8c | 152 |
| expr_305 | ExprNode | (unique, 0xc000, 8) (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x717f8c | 153 |
| expr_307 | ExprNode | (unique, 0x100007d7, 8) (unique, 0xc000, 8) | — | — |
| stmt_308 | StmtNode | branch | 0x717f90 | 154 |
| expr_309 | ExprNode | None (ram, 0x71809c, 1) | — | — |
| stmt_310 | StmtNode | assignment | 0x717f94 | 155 |
| expr_311 | ExprNode | (unique, 0x1000057f, 8) (register, 0x40a8, 8), (const, 0x1, 8), (const, 0x48, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x717f94 | 156 |
| expr_313 | ExprNode | (unique, 0x10000587, 8) (unique, 0x1000057f, 8), (const, 0x24, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x717f94 | 157 |
| expr_315 | ExprNode | (unique, 0x1000058f, 8) (register, 0x40a8, 8), (const, 0x1, 8), (const, 0x48, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x717f94 | 158 |
| expr_317 | ExprNode | (unique, 0x10000597, 8) (unique, 0x1000058f, 8), (const, 0x26, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x717f94 | 159 |
| expr_319 | ExprNode | (unique, 0x1000059f, 8) (register, 0x40a8, 8), (const, 0x1, 8), (const, 0x48, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x717f94 | 160 |
| expr_321 | ExprNode | (unique, 0x100005a7, 8) (unique, 0x1000059f, 8), (const, 0x27, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x717f94 | 161 |
| expr_323 | ExprNode | (unique, 0x48f02, 2) (unique, 0x48f03, 1), (unique, 0x48f02, 1) | — | — |
| stmt_324 | StmtNode | assignment | 0x717f94 | 162 |
| expr_325 | ExprNode | (unique, 0x48f00, 4) (unique, 0x48f02, 2), (unique, 0x48f00, 2) | — | — |
| stmt_326 | StmtNode | load | 0x717f94 | 163 |
| expr_327 | ExprNode | (unique, 0x48f00, 2) (const, 0x1b1, 4), (unique, 0x10000587, 8) | — | — |
| stmt_328 | StmtNode | load | 0x717f94 | 164 |
| expr_329 | ExprNode | (unique, 0x48f02, 1) (const, 0x1b1, 4), (unique, 0x10000597, 8) | — | — |
| stmt_330 | StmtNode | load | 0x717f94 | 165 |
| expr_331 | ExprNode | (unique, 0x48f03, 1) (const, 0x1b1, 4), (unique, 0x100005a7, 8) | — | — |
| stmt_332 | StmtNode | load | 0x717f98 | 166 |
| expr_333 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x1000039f, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x717f98 | 167 |
| expr_335 | ExprNode | (unique, 0xc200, 8) (register, 0x40a8, 8), (const, 0x2, 8), (const, 0x48, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x717f98 | 168 |
| expr_337 | ExprNode | (unique, 0x1000039f, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x717f9c | 169 |
| expr_339 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x5, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x717fa0 | 170 |
| expr_341 | ExprNode | (register, 0x4040, 8) (const, 0x30, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x717fa4 | 171 |
| expr_343 | ExprNode | (unique, 0x3b500, 8) (const, 0x0, 8) | — | — |
| stmt_344 | StmtNode | branch | 0x717fa4 | 172 |
| expr_345 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_346 | StmtNode | assignment | 0x717fa4 | 173 |
| expr_347 | ExprNode | (unique, 0x3b500, 8) (unique, 0x1000067f, 8), (unique, 0x10000687, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x717fa4 | 174 |
| expr_349 | ExprNode | (unique, 0x1000067f, 8) (unique, 0x3b500, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x717fa4 | 175 |
| expr_351 | ExprNode | (unique, 0x10000687, 8) (register, 0x4040, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x717fa8 | 176 |
| expr_353 | ExprNode | (unique, 0x100006bf, 8) (unique, 0x100006b7, 8), (unique, 0x3b500, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x717fa8 | 177 |
| expr_355 | ExprNode | (unique, 0x100006b7, 8) (register, 0x4048, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x717fa8 | 178 |
| expr_357 | ExprNode | (unique, 0x24100, 8) (unique, 0x100006bf, 8) | — | — |
| stmt_358 | StmtNode | load | 0x717fac | 179 |
| expr_359 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100006c7, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x717fac | 180 |
| expr_361 | ExprNode | (unique, 0xc000, 8) (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x717fac | 181 |
| expr_363 | ExprNode | (unique, 0x100006c7, 8) (unique, 0xc000, 8) | — | — |
| stmt_364 | StmtNode | load | 0x717fb4 | 182 |
| expr_365 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x717fb8 | 183 |
| expr_367 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x717fb8 | 184 |
| expr_369 | ExprNode | (stack, 0xffffffffffffffb0, 4) (register, 0x4040, 8), (const, 0x0, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x717fb8 | 185 |
| expr_371 | ExprNode | (stack, 0xffffffffffffffb4, 4) (unique, 0x100005af, 8), (const, 0x0, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x717fb8 | 186 |
| expr_373 | ExprNode | (stack, 0xffffffffffffffb8, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x717fb8 | 187 |
| expr_375 | ExprNode | (unique, 0x100005af, 8) (unique, 0x100006ef, 8), (const, 0x20, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x717fb8 | 188 |
| expr_377 | ExprNode | (unique, 0x100006ef, 8) (register, 0x4040, 8) | — | — |
| stmt_378 | StmtNode | load | 0x717fbc | 189 |
| expr_379 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x717fbc | 190 |
| expr_381 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x734, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x717fc0 | 191 |
| expr_383 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x9, 4) | — | — |
| stmt_384 | StmtNode | branch | 0x717fc4 | 192 |
| expr_385 | ExprNode | None (ram, 0x717ff0, 1), (register, 0x108, 1) | — | — |
| stmt_386 | StmtNode | assignment | 0x717fcc | 193 |
| expr_387 | ExprNode | (unique, 0x10000142, 12) (unique, 0x1000014a, 4), (unique, 0x10000142, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x717fcc | 194 |
| expr_389 | ExprNode | (unique, 0x1000014a, 4) (stack, 0xffffffffffffffb8, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x717fcc | 195 |
| expr_391 | ExprNode | (register, 0x4040, 4) (register, 0x4040, 8), (const, 0x0, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x717fcc | 196 |
| expr_393 | ExprNode | (register, 0x4044, 4) (unique, 0x100005b7, 8), (const, 0x0, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x717fcc | 197 |
| expr_395 | ExprNode | (unique, 0x10000142, 8) (unique, 0x10000146, 4), (unique, 0x10000142, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x717fcc | 198 |
| expr_397 | ExprNode | (unique, 0x10000142, 4) (unique, 0x100006ff, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x717fcc | 199 |
| expr_399 | ExprNode | (unique, 0x10000146, 4) (unique, 0x10000703, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x717fcc | 200 |
| expr_401 | ExprNode | (unique, 0x100005b7, 8) (unique, 0x100006f7, 8), (const, 0x20, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x717fcc | 201 |
| expr_403 | ExprNode | (unique, 0x100006f7, 8) (register, 0x4040, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x717fcc | 202 |
| expr_405 | ExprNode | (unique, 0x100006ff, 4) (register, 0x4040, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x717fcc | 203 |
| expr_407 | ExprNode | (unique, 0x10000703, 4) (register, 0x4044, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x717fd0 | 204 |
| expr_409 | ExprNode | (unique, 0x59b00, 4) (register, 0x4008, 4), (const, 0x1, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x717fd4 | 205 |
| expr_411 | ExprNode | (register, 0x50c0, 4) (register, 0x5000, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x717fd8 | 206 |
| expr_413 | ExprNode | (register, 0x108, 1) (unique, 0x59b00, 4), (const, 0x9, 4) | — | — |
| stmt_414 | StmtNode | branch | 0x717fdc | 207 |
| expr_415 | ExprNode | None (ram, 0x717fe0, 1), (register, 0x108, 1) | — | — |
| stmt_416 | StmtNode | assignment | 0x717fdc | 208 |
| expr_417 | ExprNode | (unique, 0x1000069f, 4) (register, 0x50c0, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x717fdc | 209 |
| expr_419 | ExprNode | (unique, 0x100006a3, 4) (register, 0x5000, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x717fe0 | 210 |
| expr_421 | ExprNode | (register, 0x5000, 4) (unique, 0x1000069f, 4), (unique, 0x100006a3, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x717fe0 | 211 |
| expr_423 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_424 | StmtNode | call | 0x717fe8 | 212 |
| expr_425 | ExprNode | None (ram, 0x323ab0, 8), (unique, 0x10000707, 8), (unique, 0x23700, 8), (VARI... | — | — |
| stmt_426 | StmtNode | assignment | 0x717fe8 | 213 |
| expr_427 | ExprNode | (VARIABLE, 0x0, 12) (register, 0x5040, 4), (VARIABLE, 0x10, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x717fe8 | 214 |
| expr_429 | ExprNode | (VARIABLE, 0x10, 8) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x717fe8 | 215 |
| expr_431 | ExprNode | (stack, 0xffffffffffffffb0, 4) (stack, 0xffffffffffffffb0, 4), (const, 0x2ee, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x717fe8 | 216 |
| expr_433 | ExprNode | (stack, 0xffffffffffffffb4, 4) (stack, 0xffffffffffffffb4, 4), (const, 0x2ee, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x717fe8 | 217 |
| expr_435 | ExprNode | (stack, 0xffffffffffffffb8, 4) (stack, 0xffffffffffffffb8, 4), (const, 0x2ee, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x717fe8 | 218 |
| expr_437 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0x2ee, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x717fe8 | 219 |
| expr_439 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0x2ee, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x717fe8 | 220 |
| expr_441 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x2ee, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x717fe8 | 221 |
| expr_443 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x717fe8 | 222 |
| expr_445 | ExprNode | (unique, 0x10000707, 8) (register, 0x4000, 8) | — | — |
| stmt_446 | StmtNode | branch | 0x717fec | 223 |
| expr_447 | ExprNode | None (ram, 0x7181cc, 1) | — | — |
| stmt_448 | StmtNode | load | 0x717ff0 | 224 |
| expr_449 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x717ff0 | 225 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x717e20 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 1 | 0x717e40 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 2 | 0x717e40 | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 3 | 0x717e40 | (unique, 0x100001cf, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001cf, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 4 | 0x717e40 | (unique, 0x10000327, 8) = ptrsub((unique, 0x100001cf, 8), (const, 0x0, 8)) | (unique, 0x10000327, 8) | (unique, 0x100001cf, 8), (const, 0x0, 8) | inferred |
| 5 | 0x717e40 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000327, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000327, 8), (const, 0x32, 8) | inferred |
| 6 | 0x717e48 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 7 | 0x717e48 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x734, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x734, 8) | inferred |
| 8 | 0x717e50 | (register, 0x40a8, 8) = *((const, 0x1b1, 4)) | (register, 0x40a8, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 9 | 0x717e50 | (unique, 0x100001af, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x100001af, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 10 | 0x717e50 | (unique, 0xe300, 8) = ptradd((unique, 0x100001af, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100001af, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 11 | 0x717e54 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 12 | 0x717e54 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x4a8, 8) | inferred |
| 13 | 0x717e58 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x9, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x9, 4) | inferred |
| 14 | 0x717e5c | if ((register, 0x108, 1)) goto (ram, 0x717e98, 1) |  | (ram, 0x717e98, 1), (register, 0x108, 1) | inferred |
| 15 | 0x717e60 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 16 | 0x717e60 | (unique, 0x100001f7, 8) = ptrsub((register, 0x4048, 8), (const, 0xcc, 8)) | (unique, 0x100001f7, 8) | (register, 0x4048, 8), (const, 0xcc, 8) | inferred |
| 17 | 0x717e60 | (unique, 0x100006af, 8) = (unique, 0x100006a7, 8) + (const, 0x1, 8) | (unique, 0x100006af, 8) | (unique, 0x100006a7, 8), (const, 0x1, 8) | exact |
| 18 | 0x717e60 | (unique, 0x100006a7, 8) = cast((unique, 0x100001f7, 8)) | (unique, 0x100006a7, 8) | (unique, 0x100001f7, 8) | inferred |
| 19 | 0x717e60 | (unique, 0xbc00, 8) = cast((unique, 0x100006af, 8)) | (unique, 0xbc00, 8) | (unique, 0x100006af, 8) | inferred |
| 20 | 0x717e64 | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000129, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000129, 1), (const, 0x0, 1) | inferred |
| 21 | 0x717e64 | if ((unique, 0x30c00, 1)) goto (ram, 0x717e98, 1) |  | (ram, 0x717e98, 1), (unique, 0x30c00, 1) | inferred |
| 22 | 0x717e64 | (unique, 0x10000128, 1) = int_right((unique, 0x4a100, 1), (const, 0x1, 4)) | (unique, 0x10000128, 1) | (unique, 0x4a100, 1), (const, 0x1, 4) | inferred |
| 23 | 0x717e64 | (unique, 0x10000129, 1) = int_and((unique, 0x10000128, 1), (const, 0x1, 1)) | (unique, 0x10000129, 1) | (unique, 0x10000128, 1), (const, 0x1, 1) | inferred |
| 24 | 0x717e68 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 25 | 0x717e68 | (register, 0x4040, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 8) | (unique, 0x4a100, 1) | inferred |
| 26 | 0x717e68 | (unique, 0xbc00, 8) = ptrsub((register, 0x4048, 8), (const, 0xde, 8)) | (unique, 0xbc00, 8) | (register, 0x4048, 8), (const, 0xde, 8) | inferred |
| 27 | 0x717e6c | (unique, 0x59b00, 4) = int_or((register, 0x4008, 4), (const, 0x2, 4)) | (unique, 0x59b00, 4) | (register, 0x4008, 4), (const, 0x2, 4) | inferred |
| 28 | 0x717e70 | (register, 0x108, 1) = int_equal((unique, 0x59b00, 4), (const, 0xb, 4)) | (register, 0x108, 1) | (unique, 0x59b00, 4), (const, 0xb, 4) | inferred |
| 29 | 0x717e74 | if ((register, 0x108, 1)) goto (ram, 0x717e84, 1) |  | (ram, 0x717e84, 1), (register, 0x108, 1) | inferred |
| 30 | 0x717e78 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x65, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x65, 1) | inferred |
| 31 | 0x717e7c | (register, 0x5100, 4) = copy((const, 0x0, 4)) | (register, 0x5100, 4) | (const, 0x0, 4) | inferred |
| 32 | 0x717e80 | if ((register, 0x108, 1)) goto (ram, 0x717f2c, 1) |  | (ram, 0x717f2c, 1), (register, 0x108, 1) | inferred |
| 33 | 0x717e84 | (register, 0x5100, 4) = *((const, 0x1b1, 4)) | (register, 0x5100, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 34 | 0x717e84 | (unique, 0xc000, 8) = ptrsub((register, 0x4048, 8), (const, 0xd4, 8)) | (unique, 0xc000, 8) | (register, 0x4048, 8), (const, 0xd4, 8) | inferred |
| 35 | 0x717e88 | (register, 0x108, 1) = int_notequal((unique, 0x59b00, 4), (const, 0xa, 4)) | (register, 0x108, 1) | (unique, 0x59b00, 4), (const, 0xa, 4) | inferred |
| 36 | 0x717e8c | if ((register, 0x108, 1)) goto (ram, 0x717f2c, 1) |  | (ram, 0x717f2c, 1), (register, 0x108, 1) | inferred |
| 37 | 0x717e90 | (register, 0x4008, 4) = copy((const, 0x0, 4)) | (register, 0x4008, 4) | (const, 0x0, 4) | inferred |
| 38 | 0x717e94 | branch((ram, 0x717f38, 1)) |  | (ram, 0x717f38, 1) | inferred |
| 39 | 0x717e9c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 40 | 0x717e9c | (register, 0x4040, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 8) | (unique, 0x4a100, 1) | inferred |
| 41 | 0x717e9c | (unique, 0xbc00, 8) = ptrsub((register, 0x4048, 8), (const, 0xde, 8)) | (unique, 0xbc00, 8) | (register, 0x4048, 8), (const, 0xde, 8) | inferred |
| 42 | 0x717ea8 | (register, 0x108, 1) = int_equal((register, 0x4008, 4), (const, 0x12, 4)) | (register, 0x108, 1) | (register, 0x4008, 4), (const, 0x12, 4) | inferred |
| 43 | 0x717eac | (unique, 0x100001b7, 8) = ptrsub((const, 0x0, 8), (const, 0xdb33e8, 8)) | (unique, 0x100001b7, 8) | (const, 0x0, 8), (const, 0xdb33e8, 8) | inferred |
| 44 | 0x717eac | (register, 0x4000, 8) = ptradd((unique, 0x100001b7, 8), (register, 0x4040, 8), (const, 0x94, 8)) | (register, 0x4000, 8) | (unique, 0x100001b7, 8), (register, 0x4040, 8), (const, 0x94, 8) | inferred |
| 45 | 0x717eb0 | if ((register, 0x108, 1)) goto (ram, 0x717f04, 1) |  | (ram, 0x717f04, 1), (register, 0x108, 1) | inferred |
| 46 | 0x717eb8 | (VARIABLE, 0x0, 12) = (ram, 0x326bb0, 8)((register, 0x4000, 8), (const, 0x2, 4)) | (VARIABLE, 0x0, 12) | (ram, 0x326bb0, 8), (register, 0x4000, 8), (const, 0x2, 4) | inferred |
| 47 | 0x717eb8 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 48 | 0x717eb8 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 49 | 0x717eb8 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 50 | 0x717ebc | (unique, 0x1000050f, 8) = ptradd((register, 0x40a8, 8), (const, 0x1, 8), (const, 0x48, 8)) | (unique, 0x1000050f, 8) | (register, 0x40a8, 8), (const, 0x1, 8), (const, 0x48, 8) | inferred |
| 51 | 0x717ebc | (unique, 0x10000517, 8) = ptrsub((unique, 0x1000050f, 8), (const, 0x24, 8)) | (unique, 0x10000517, 8) | (unique, 0x1000050f, 8), (const, 0x24, 8) | inferred |
| 52 | 0x717ebc | (unique, 0x1000051f, 8) = ptradd((register, 0x40a8, 8), (const, 0x1, 8), (const, 0x48, 8)) | (unique, 0x1000051f, 8) | (register, 0x40a8, 8), (const, 0x1, 8), (const, 0x48, 8) | inferred |
| 53 | 0x717ebc | (unique, 0x10000527, 8) = ptrsub((unique, 0x1000051f, 8), (const, 0x26, 8)) | (unique, 0x10000527, 8) | (unique, 0x1000051f, 8), (const, 0x26, 8) | inferred |
| 54 | 0x717ebc | (unique, 0x1000052f, 8) = ptradd((register, 0x40a8, 8), (const, 0x1, 8), (const, 0x48, 8)) | (unique, 0x1000052f, 8) | (register, 0x40a8, 8), (const, 0x1, 8), (const, 0x48, 8) | inferred |
| 55 | 0x717ebc | (unique, 0x10000537, 8) = ptrsub((unique, 0x1000052f, 8), (const, 0x27, 8)) | (unique, 0x10000537, 8) | (unique, 0x1000052f, 8), (const, 0x27, 8) | inferred |
| 56 | 0x717ebc | (unique, 0x48f02, 2) = piece((unique, 0x48f03, 1), (unique, 0x48f02, 1)) | (unique, 0x48f02, 2) | (unique, 0x48f03, 1), (unique, 0x48f02, 1) | inferred |
| 57 | 0x717ebc | (unique, 0x48f00, 4) = piece((unique, 0x48f02, 2), (unique, 0x48f00, 2)) | (unique, 0x48f00, 4) | (unique, 0x48f02, 2), (unique, 0x48f00, 2) | inferred |
| 58 | 0x717ebc | (unique, 0x48f00, 2) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 2) | (const, 0x1b1, 4), (unique, 0x10000517, 8) | exact |
| 59 | 0x717ebc | (unique, 0x48f02, 1) = *((const, 0x1b1, 4)) | (unique, 0x48f02, 1) | (const, 0x1b1, 4), (unique, 0x10000527, 8) | exact |
| 60 | 0x717ebc | (unique, 0x48f03, 1) = *((const, 0x1b1, 4)) | (unique, 0x48f03, 1) | (const, 0x1b1, 4), (unique, 0x10000537, 8) | exact |
| 61 | 0x717ec0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x1000034f, 8) | exact |
| 62 | 0x717ec0 | (unique, 0xc200, 8) = ptradd((register, 0x40a8, 8), (const, 0x2, 8), (const, 0x48, 8)) | (unique, 0xc200, 8) | (register, 0x40a8, 8), (const, 0x2, 8), (const, 0x48, 8) | inferred |
| 63 | 0x717ec0 | (unique, 0x1000034f, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x1000034f, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 64 | 0x717ec4 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x5, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x5, 4) | inferred |
| 65 | 0x717ec8 | (register, 0x4040, 8) = copy((const, 0x30, 8)) | (register, 0x4040, 8) | (const, 0x30, 8) | inferred |
| 66 | 0x717ecc | (unique, 0x3b500, 8) = copy((const, 0x0, 8)) | (unique, 0x3b500, 8) | (const, 0x0, 8) | inferred |
| 67 | 0x717ecc | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 68 | 0x717ecc | (unique, 0x3b500, 8) = phi((unique, 0x1000068f, 8), (unique, 0x10000697, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000068f, 8), (unique, 0x10000697, 8) | inferred |
| 69 | 0x717ecc | (unique, 0x1000068f, 8) = copy((unique, 0x3b500, 8)) | (unique, 0x1000068f, 8) | (unique, 0x3b500, 8) | inferred |
| 70 | 0x717ecc | (unique, 0x10000697, 8) = copy((register, 0x4040, 8)) | (unique, 0x10000697, 8) | (register, 0x4040, 8) | inferred |
| 71 | 0x717ed0 | (unique, 0x10000717, 8) = (unique, 0x1000070f, 8) + (unique, 0x3b500, 8) | (unique, 0x10000717, 8) | (unique, 0x1000070f, 8), (unique, 0x3b500, 8) | exact |
| 72 | 0x717ed0 | (unique, 0x1000070f, 8) = cast((register, 0x4048, 8)) | (unique, 0x1000070f, 8) | (register, 0x4048, 8) | inferred |
| 73 | 0x717ed0 | (unique, 0x24100, 8) = cast((unique, 0x10000717, 8)) | (unique, 0x24100, 8) | (unique, 0x10000717, 8) | inferred |
| 74 | 0x717ed4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 75 | 0x717ed8 | (stack, 0xffffffffffffffb0, 4) = subpiece((register, 0x4048, 8), (const, 0x0, 4)) | (stack, 0xffffffffffffffb0, 4) | (register, 0x4048, 8), (const, 0x0, 4) | inferred |
| 76 | 0x717ed8 | (stack, 0xffffffffffffffb4, 4) = subpiece((unique, 0x1000053f, 8), (const, 0x0, 4)) | (stack, 0xffffffffffffffb4, 4) | (unique, 0x1000053f, 8), (const, 0x0, 4) | inferred |
| 77 | 0x717ed8 | (unique, 0x1000053f, 8) = int_right((unique, 0x1000071f, 8), (const, 0x20, 4)) | (unique, 0x1000053f, 8) | (unique, 0x1000071f, 8), (const, 0x20, 4) | inferred |
| 78 | 0x717ed8 | (unique, 0x1000071f, 8) = cast((register, 0x4048, 8)) | (unique, 0x1000071f, 8) | (register, 0x4048, 8) | inferred |
| 79 | 0x717edc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000727, 8) | exact |
| 80 | 0x717edc | (unique, 0xc000, 8) = ptradd((unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 81 | 0x717edc | (unique, 0x10000727, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000727, 8) | (unique, 0xc000, 8) | inferred |
| 82 | 0x717eec | (register, 0x5000, 4) = float_sub((stack, 0xffffffffffffffb0, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffffb0, 4), (register, 0x5000, 4) | inferred |
| 83 | 0x717ef0 | (register, 0x5020, 4) = float_add((register, 0x5020, 4), (stack, 0xffffffffffffffb4, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (stack, 0xffffffffffffffb4, 4) | inferred |
| 84 | 0x717ef8 | (register, 0x5040, 4) = float_sub((unique, 0x48f00, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (unique, 0x48f00, 4), (register, 0x5040, 4) | inferred |
| 85 | 0x717f00 | branch((ram, 0x718038, 1)) |  | (ram, 0x718038, 1) | inferred |
| 86 | 0x717f08 | (VARIABLE, 0x0, 12) = (ram, 0x326bb0, 8)((register, 0x4000, 8), (const, 0x0, 4)) | (VARIABLE, 0x0, 12) | (ram, 0x326bb0, 8), (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 87 | 0x717f08 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 88 | 0x717f08 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 89 | 0x717f08 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 90 | 0x717f08 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x28c, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x28c, 4) | inferred |
| 91 | 0x717f08 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0x28c, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0x28c, 4) | inferred |
| 92 | 0x717f08 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x28c, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x28c, 4) | inferred |
| 93 | 0x717f0c | (unique, 0x59b00, 4) = int_or((register, 0x4008, 4), (const, 0x2, 4)) | (unique, 0x59b00, 4) | (register, 0x4008, 4), (const, 0x2, 4) | inferred |
| 94 | 0x717f10 | (register, 0x108, 1) = int_equal((unique, 0x59b00, 4), (const, 0xb, 4)) | (register, 0x108, 1) | (unique, 0x59b00, 4), (const, 0xb, 4) | inferred |
| 95 | 0x717f14 | if ((register, 0x108, 1)) goto (ram, 0x717f94, 1) |  | (ram, 0x717f94, 1), (register, 0x108, 1) | inferred |
| 96 | 0x717f18 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000035f, 8) | exact |
| 97 | 0x717f18 | (unique, 0xc200, 8) = ptradd((register, 0x40a8, 8), (const, 0x2, 8), (const, 0x48, 8)) | (unique, 0xc200, 8) | (register, 0x40a8, 8), (const, 0x2, 8), (const, 0x48, 8) | inferred |
| 98 | 0x717f18 | (unique, 0x1000035f, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x1000035f, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 99 | 0x717f1c | (unique, 0x100006d7, 8) = (unique, 0x100006cf, 8) + (const, 0x44, 8) | (unique, 0x100006d7, 8) | (unique, 0x100006cf, 8), (const, 0x44, 8) | exact |
| 100 | 0x717f1c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 101 | 0x717f1c | (unique, 0x100006cf, 8) = cast((register, 0x4040, 8)) | (unique, 0x100006cf, 8) | (register, 0x4040, 8) | inferred |
| 102 | 0x717f1c | (unique, 0xc000, 8) = cast((unique, 0x100006d7, 8)) | (unique, 0xc000, 8) | (unique, 0x100006d7, 8) | inferred |
| 103 | 0x717f24 | (unique, 0x100006e7, 8) = (unique, 0x100006df, 8) + (const, 0x3c, 8) | (unique, 0x100006e7, 8) | (unique, 0x100006df, 8), (const, 0x3c, 8) | exact |
| 104 | 0x717f24 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 105 | 0x717f24 | (unique, 0x100006df, 8) = cast((register, 0x4040, 8)) | (unique, 0x100006df, 8) | (register, 0x4040, 8) | inferred |
| 106 | 0x717f24 | (unique, 0xcb00, 8) = cast((unique, 0x100006e7, 8)) | (unique, 0xcb00, 8) | (unique, 0x100006e7, 8) | inferred |
| 107 | 0x717f28 | branch((ram, 0x717fb8, 1)) |  | (ram, 0x717fb8, 1) | inferred |
| 108 | 0x717f2c | (register, 0x108, 1) = int_notequal((unique, 0x59b00, 4), (const, 0xb, 4)) | (register, 0x108, 1) | (unique, 0x59b00, 4), (const, 0xb, 4) | inferred |
| 109 | 0x717f2c | (register, 0x5100, 4) = phi((register, 0x5100, 4), (register, 0x5100, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (register, 0x5100, 4) | inferred |
| 110 | 0x717f34 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 111 | 0x717f34 | (unique, 0x34700, 4) = copy((const, 0x2, 4)) | (unique, 0x34700, 4) | (const, 0x2, 4) | inferred |
| 112 | 0x717f34 | (register, 0x4048, 4) = copy((const, 0x1, 4)) | (register, 0x4048, 4) | (const, 0x1, 4) | inferred |
| 113 | 0x717f38 | (register, 0x5100, 4) = phi((register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4) | inferred |
| 114 | 0x717f38 | (register, 0x4008, 4) = phi((register, 0x4008, 4), (register, 0x4048, 4), (unique, 0x34700, 4)) | (register, 0x4008, 4) | (register, 0x4008, 4), (register, 0x4048, 4), (unique, 0x34700, 4) | inferred |
| 115 | 0x717f44 | (unique, 0x100001bf, 8) = ptrsub((const, 0x0, 8), (const, 0xdb33e8, 8)) | (unique, 0x100001bf, 8) | (const, 0x0, 8), (const, 0xdb33e8, 8) | inferred |
| 116 | 0x717f44 | (register, 0x4000, 8) = ptradd((unique, 0x100001bf, 8), (register, 0x4040, 8), (const, 0x94, 8)) | (register, 0x4000, 8) | (unique, 0x100001bf, 8), (register, 0x4040, 8), (const, 0x94, 8) | inferred |
| 117 | 0x717f48 | (VARIABLE, 0x0, 12) = (ram, 0x326bb0, 8)((register, 0x4000, 8), (register, 0x4008, 4)) | (VARIABLE, 0x0, 12) | (ram, 0x326bb0, 8), (register, 0x4000, 8), (register, 0x4008, 4) | inferred |
| 118 | 0x717f48 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 119 | 0x717f48 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 120 | 0x717f48 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 121 | 0x717f68 | goto *((register, 0x4008, 4)) |  | (register, 0x4008, 4) | inferred |
| 122 | 0x717f6c | (unique, 0x10000547, 8) = ptradd((register, 0x40a8, 8), (const, 0x1, 8), (const, 0x48, 8)) | (unique, 0x10000547, 8) | (register, 0x40a8, 8), (const, 0x1, 8), (const, 0x48, 8) | inferred |
| 123 | 0x717f6c | (unique, 0x1000054f, 8) = ptrsub((unique, 0x10000547, 8), (const, 0x24, 8)) | (unique, 0x1000054f, 8) | (unique, 0x10000547, 8), (const, 0x24, 8) | inferred |
| 124 | 0x717f6c | (unique, 0x10000557, 8) = ptradd((register, 0x40a8, 8), (const, 0x1, 8), (const, 0x48, 8)) | (unique, 0x10000557, 8) | (register, 0x40a8, 8), (const, 0x1, 8), (const, 0x48, 8) | inferred |
| 125 | 0x717f6c | (unique, 0x1000055f, 8) = ptrsub((unique, 0x10000557, 8), (const, 0x26, 8)) | (unique, 0x1000055f, 8) | (unique, 0x10000557, 8), (const, 0x26, 8) | inferred |
| 126 | 0x717f6c | (unique, 0x10000567, 8) = ptradd((register, 0x40a8, 8), (const, 0x1, 8), (const, 0x48, 8)) | (unique, 0x10000567, 8) | (register, 0x40a8, 8), (const, 0x1, 8), (const, 0x48, 8) | inferred |
| 127 | 0x717f6c | (unique, 0x1000056f, 8) = ptrsub((unique, 0x10000567, 8), (const, 0x27, 8)) | (unique, 0x1000056f, 8) | (unique, 0x10000567, 8), (const, 0x27, 8) | inferred |
| 128 | 0x717f6c | (unique, 0x48f02, 2) = piece((unique, 0x48f03, 1), (unique, 0x48f02, 1)) | (unique, 0x48f02, 2) | (unique, 0x48f03, 1), (unique, 0x48f02, 1) | inferred |
| 129 | 0x717f6c | (unique, 0x48f00, 4) = piece((unique, 0x48f02, 2), (unique, 0x48f00, 2)) | (unique, 0x48f00, 4) | (unique, 0x48f02, 2), (unique, 0x48f00, 2) | inferred |
| 130 | 0x717f6c | (unique, 0x48f00, 2) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 2) | (const, 0x1b1, 4), (unique, 0x1000054f, 8) | exact |
| 131 | 0x717f6c | (unique, 0x48f02, 1) = *((const, 0x1b1, 4)) | (unique, 0x48f02, 1) | (const, 0x1b1, 4), (unique, 0x1000055f, 8) | exact |
| 132 | 0x717f6c | (unique, 0x48f03, 1) = *((const, 0x1b1, 4)) | (unique, 0x48f03, 1) | (const, 0x1b1, 4), (unique, 0x1000056f, 8) | exact |
| 133 | 0x717f70 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x1000037f, 8) | exact |
| 134 | 0x717f70 | (unique, 0xc200, 8) = ptradd((register, 0x40a8, 8), (const, 0x2, 8), (const, 0x48, 8)) | (unique, 0xc200, 8) | (register, 0x40a8, 8), (const, 0x2, 8), (const, 0x48, 8) | inferred |
| 135 | 0x717f70 | (unique, 0x1000037f, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x1000037f, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 136 | 0x717f74 | (register, 0x4050, 8) = copy((const, 0x30, 8)) | (register, 0x4050, 8) | (const, 0x30, 8) | inferred |
| 137 | 0x717f78 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x5, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x5, 4) | inferred |
| 138 | 0x717f7c | (unique, 0x3b500, 8) = copy((const, 0x0, 8)) | (unique, 0x3b500, 8) | (const, 0x0, 8) | inferred |
| 139 | 0x717f7c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 140 | 0x717f7c | (unique, 0x3b500, 8) = phi((unique, 0x1000065f, 8), (unique, 0x10000667, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000065f, 8), (unique, 0x10000667, 8) | inferred |
| 141 | 0x717f7c | (unique, 0x1000065f, 8) = copy((unique, 0x3b500, 8)) | (unique, 0x1000065f, 8) | (unique, 0x3b500, 8) | inferred |
| 142 | 0x717f7c | (unique, 0x10000667, 8) = copy((register, 0x4050, 8)) | (unique, 0x10000667, 8) | (register, 0x4050, 8) | inferred |
| 143 | 0x717f80 | (unique, 0x100007c7, 8) = (unique, 0x100007bf, 8) + (unique, 0x3b500, 8) | (unique, 0x100007c7, 8) | (unique, 0x100007bf, 8), (unique, 0x3b500, 8) | exact |
| 144 | 0x717f80 | (unique, 0x100007bf, 8) = cast((register, 0x4048, 8)) | (unique, 0x100007bf, 8) | (register, 0x4048, 8) | inferred |
| 145 | 0x717f80 | (unique, 0x24100, 8) = cast((unique, 0x100007c7, 8)) | (unique, 0x24100, 8) | (unique, 0x100007c7, 8) | inferred |
| 146 | 0x717f84 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 147 | 0x717f88 | (stack, 0xffffffffffffffb0, 4) = subpiece((register, 0x4048, 8), (const, 0x0, 4)) | (stack, 0xffffffffffffffb0, 4) | (register, 0x4048, 8), (const, 0x0, 4) | inferred |
| 148 | 0x717f88 | (stack, 0xffffffffffffffb4, 4) = subpiece((unique, 0x10000577, 8), (const, 0x0, 4)) | (stack, 0xffffffffffffffb4, 4) | (unique, 0x10000577, 8), (const, 0x0, 4) | inferred |
| 149 | 0x717f88 | (unique, 0x10000577, 8) = int_right((unique, 0x100007cf, 8), (const, 0x20, 4)) | (unique, 0x10000577, 8) | (unique, 0x100007cf, 8), (const, 0x20, 4) | inferred |
| 150 | 0x717f88 | (unique, 0x100007cf, 8) = cast((register, 0x4048, 8)) | (unique, 0x100007cf, 8) | (register, 0x4048, 8) | inferred |
| 151 | 0x717f8c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100007d7, 8) | exact |
| 152 | 0x717f8c | (unique, 0xc000, 8) = ptradd((unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 153 | 0x717f8c | (unique, 0x100007d7, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100007d7, 8) | (unique, 0xc000, 8) | inferred |
| 154 | 0x717f90 | branch((ram, 0x71809c, 1)) |  | (ram, 0x71809c, 1) | inferred |
| 155 | 0x717f94 | (unique, 0x1000057f, 8) = ptradd((register, 0x40a8, 8), (const, 0x1, 8), (const, 0x48, 8)) | (unique, 0x1000057f, 8) | (register, 0x40a8, 8), (const, 0x1, 8), (const, 0x48, 8) | inferred |
| 156 | 0x717f94 | (unique, 0x10000587, 8) = ptrsub((unique, 0x1000057f, 8), (const, 0x24, 8)) | (unique, 0x10000587, 8) | (unique, 0x1000057f, 8), (const, 0x24, 8) | inferred |
| 157 | 0x717f94 | (unique, 0x1000058f, 8) = ptradd((register, 0x40a8, 8), (const, 0x1, 8), (const, 0x48, 8)) | (unique, 0x1000058f, 8) | (register, 0x40a8, 8), (const, 0x1, 8), (const, 0x48, 8) | inferred |
| 158 | 0x717f94 | (unique, 0x10000597, 8) = ptrsub((unique, 0x1000058f, 8), (const, 0x26, 8)) | (unique, 0x10000597, 8) | (unique, 0x1000058f, 8), (const, 0x26, 8) | inferred |
| 159 | 0x717f94 | (unique, 0x1000059f, 8) = ptradd((register, 0x40a8, 8), (const, 0x1, 8), (const, 0x48, 8)) | (unique, 0x1000059f, 8) | (register, 0x40a8, 8), (const, 0x1, 8), (const, 0x48, 8) | inferred |
| 160 | 0x717f94 | (unique, 0x100005a7, 8) = ptrsub((unique, 0x1000059f, 8), (const, 0x27, 8)) | (unique, 0x100005a7, 8) | (unique, 0x1000059f, 8), (const, 0x27, 8) | inferred |
| 161 | 0x717f94 | (unique, 0x48f02, 2) = piece((unique, 0x48f03, 1), (unique, 0x48f02, 1)) | (unique, 0x48f02, 2) | (unique, 0x48f03, 1), (unique, 0x48f02, 1) | inferred |
| 162 | 0x717f94 | (unique, 0x48f00, 4) = piece((unique, 0x48f02, 2), (unique, 0x48f00, 2)) | (unique, 0x48f00, 4) | (unique, 0x48f02, 2), (unique, 0x48f00, 2) | inferred |
| 163 | 0x717f94 | (unique, 0x48f00, 2) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 2) | (const, 0x1b1, 4), (unique, 0x10000587, 8) | exact |
| 164 | 0x717f94 | (unique, 0x48f02, 1) = *((const, 0x1b1, 4)) | (unique, 0x48f02, 1) | (const, 0x1b1, 4), (unique, 0x10000597, 8) | exact |
| 165 | 0x717f94 | (unique, 0x48f03, 1) = *((const, 0x1b1, 4)) | (unique, 0x48f03, 1) | (const, 0x1b1, 4), (unique, 0x100005a7, 8) | exact |
| 166 | 0x717f98 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x1000039f, 8) | exact |
| 167 | 0x717f98 | (unique, 0xc200, 8) = ptradd((register, 0x40a8, 8), (const, 0x2, 8), (const, 0x48, 8)) | (unique, 0xc200, 8) | (register, 0x40a8, 8), (const, 0x2, 8), (const, 0x48, 8) | inferred |
| 168 | 0x717f98 | (unique, 0x1000039f, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x1000039f, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 169 | 0x717f9c | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x5, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x5, 4) | inferred |
| 170 | 0x717fa0 | (register, 0x4040, 8) = copy((const, 0x30, 8)) | (register, 0x4040, 8) | (const, 0x30, 8) | inferred |
| 171 | 0x717fa4 | (unique, 0x3b500, 8) = copy((const, 0x0, 8)) | (unique, 0x3b500, 8) | (const, 0x0, 8) | inferred |
| 172 | 0x717fa4 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 173 | 0x717fa4 | (unique, 0x3b500, 8) = phi((unique, 0x1000067f, 8), (unique, 0x10000687, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000067f, 8), (unique, 0x10000687, 8) | inferred |
| 174 | 0x717fa4 | (unique, 0x1000067f, 8) = copy((unique, 0x3b500, 8)) | (unique, 0x1000067f, 8) | (unique, 0x3b500, 8) | inferred |
| 175 | 0x717fa4 | (unique, 0x10000687, 8) = copy((register, 0x4040, 8)) | (unique, 0x10000687, 8) | (register, 0x4040, 8) | inferred |
| 176 | 0x717fa8 | (unique, 0x100006bf, 8) = (unique, 0x100006b7, 8) + (unique, 0x3b500, 8) | (unique, 0x100006bf, 8) | (unique, 0x100006b7, 8), (unique, 0x3b500, 8) | exact |
| 177 | 0x717fa8 | (unique, 0x100006b7, 8) = cast((register, 0x4048, 8)) | (unique, 0x100006b7, 8) | (register, 0x4048, 8) | inferred |
| 178 | 0x717fa8 | (unique, 0x24100, 8) = cast((unique, 0x100006bf, 8)) | (unique, 0x24100, 8) | (unique, 0x100006bf, 8) | inferred |
| 179 | 0x717fac | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100006c7, 8) | exact |
| 180 | 0x717fac | (unique, 0xc000, 8) = ptradd((unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 181 | 0x717fac | (unique, 0x100006c7, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100006c7, 8) | (unique, 0xc000, 8) | inferred |
| 182 | 0x717fb4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 183 | 0x717fb8 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 184 | 0x717fb8 | (stack, 0xffffffffffffffb0, 4) = subpiece((register, 0x4040, 8), (const, 0x0, 4)) | (stack, 0xffffffffffffffb0, 4) | (register, 0x4040, 8), (const, 0x0, 4) | inferred |
| 185 | 0x717fb8 | (stack, 0xffffffffffffffb4, 4) = subpiece((unique, 0x100005af, 8), (const, 0x0, 4)) | (stack, 0xffffffffffffffb4, 4) | (unique, 0x100005af, 8), (const, 0x0, 4) | inferred |
| 186 | 0x717fb8 | (stack, 0xffffffffffffffb8, 4) = phi((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (stack, 0xffffffffffffffb8, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 187 | 0x717fb8 | (unique, 0x100005af, 8) = int_right((unique, 0x100006ef, 8), (const, 0x20, 4)) | (unique, 0x100005af, 8) | (unique, 0x100006ef, 8), (const, 0x20, 4) | inferred |
| 188 | 0x717fb8 | (unique, 0x100006ef, 8) = cast((register, 0x4040, 8)) | (unique, 0x100006ef, 8) | (register, 0x4040, 8) | inferred |
| 189 | 0x717fbc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 190 | 0x717fbc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x734, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x734, 8) | inferred |
| 191 | 0x717fc0 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x9, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x9, 4) | inferred |
| 192 | 0x717fc4 | if ((register, 0x108, 1)) goto (ram, 0x717ff0, 1) |  | (ram, 0x717ff0, 1), (register, 0x108, 1) | inferred |
| 193 | 0x717fcc | (unique, 0x10000142, 12) = piece((unique, 0x1000014a, 4), (unique, 0x10000142, 8)) | (unique, 0x10000142, 12) | (unique, 0x1000014a, 4), (unique, 0x10000142, 8) | inferred |
| 194 | 0x717fcc | (unique, 0x1000014a, 4) = copy((stack, 0xffffffffffffffb8, 4)) | (unique, 0x1000014a, 4) | (stack, 0xffffffffffffffb8, 4) | inferred |
| 195 | 0x717fcc | (register, 0x4040, 4) = subpiece((register, 0x4040, 8), (const, 0x0, 4)) | (register, 0x4040, 4) | (register, 0x4040, 8), (const, 0x0, 4) | inferred |
| 196 | 0x717fcc | (register, 0x4044, 4) = subpiece((unique, 0x100005b7, 8), (const, 0x0, 4)) | (register, 0x4044, 4) | (unique, 0x100005b7, 8), (const, 0x0, 4) | inferred |
| 197 | 0x717fcc | (unique, 0x10000142, 8) = piece((unique, 0x10000146, 4), (unique, 0x10000142, 4)) | (unique, 0x10000142, 8) | (unique, 0x10000146, 4), (unique, 0x10000142, 4) | inferred |
| 198 | 0x717fcc | (unique, 0x10000142, 4) = copy((unique, 0x100006ff, 4)) | (unique, 0x10000142, 4) | (unique, 0x100006ff, 4) | inferred |
| 199 | 0x717fcc | (unique, 0x10000146, 4) = copy((unique, 0x10000703, 4)) | (unique, 0x10000146, 4) | (unique, 0x10000703, 4) | inferred |
| 200 | 0x717fcc | (unique, 0x100005b7, 8) = int_right((unique, 0x100006f7, 8), (const, 0x20, 4)) | (unique, 0x100005b7, 8) | (unique, 0x100006f7, 8), (const, 0x20, 4) | inferred |
| 201 | 0x717fcc | (unique, 0x100006f7, 8) = cast((register, 0x4040, 8)) | (unique, 0x100006f7, 8) | (register, 0x4040, 8) | inferred |
| 202 | 0x717fcc | (unique, 0x100006ff, 4) = cast((register, 0x4040, 4)) | (unique, 0x100006ff, 4) | (register, 0x4040, 4) | inferred |
| 203 | 0x717fcc | (unique, 0x10000703, 4) = cast((register, 0x4044, 4)) | (unique, 0x10000703, 4) | (register, 0x4044, 4) | inferred |
| 204 | 0x717fd0 | (unique, 0x59b00, 4) = int_or((register, 0x4008, 4), (const, 0x1, 4)) | (unique, 0x59b00, 4) | (register, 0x4008, 4), (const, 0x1, 4) | inferred |
| 205 | 0x717fd4 | (register, 0x50c0, 4) = float_neg((register, 0x5000, 4)) | (register, 0x50c0, 4) | (register, 0x5000, 4) | inferred |
| 206 | 0x717fd8 | (register, 0x108, 1) = int_notequal((unique, 0x59b00, 4), (const, 0x9, 4)) | (register, 0x108, 1) | (unique, 0x59b00, 4), (const, 0x9, 4) | inferred |
| 207 | 0x717fdc | if ((register, 0x108, 1)) goto (ram, 0x717fe0, 1) |  | (ram, 0x717fe0, 1), (register, 0x108, 1) | inferred |
| 208 | 0x717fdc | (unique, 0x1000069f, 4) = copy((register, 0x50c0, 4)) | (unique, 0x1000069f, 4) | (register, 0x50c0, 4) | inferred |
| 209 | 0x717fdc | (unique, 0x100006a3, 4) = copy((register, 0x5000, 4)) | (unique, 0x100006a3, 4) | (register, 0x5000, 4) | inferred |
| 210 | 0x717fe0 | (register, 0x5000, 4) = phi((unique, 0x1000069f, 4), (unique, 0x100006a3, 4)) | (register, 0x5000, 4) | (unique, 0x1000069f, 4), (unique, 0x100006a3, 4) | inferred |
| 211 | 0x717fe0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 212 | 0x717fe8 | (ram, 0x323ab0, 8)((unique, 0x10000707, 8), (unique, 0x23700, 8), (VARIABLE, 0x0, 12), (unique, 0x10000142, 12)) |  | (ram, 0x323ab0, 8), (unique, 0x10000707, 8), (unique, 0x23700, 8), ... | inferred |
| 213 | 0x717fe8 | (VARIABLE, 0x0, 12) = piece((register, 0x5040, 4), (VARIABLE, 0x10, 8)) | (VARIABLE, 0x0, 12) | (register, 0x5040, 4), (VARIABLE, 0x10, 8) | inferred |
| 214 | 0x717fe8 | (VARIABLE, 0x10, 8) = piece((register, 0x5020, 4), (register, 0x5000, 4)) | (VARIABLE, 0x10, 8) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 215 | 0x717fe8 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x2ee, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x2ee, 4) | inferred |
| 216 | 0x717fe8 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x2ee, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x2ee, 4) | inferred |
| 217 | 0x717fe8 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x2ee, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x2ee, 4) | inferred |
| 218 | 0x717fe8 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x2ee, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x2ee, 4) | inferred |
| 219 | 0x717fe8 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0x2ee, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0x2ee, 4) | inferred |
| 220 | 0x717fe8 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x2ee, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x2ee, 4) | inferred |
| 221 | 0x717fe8 | (register, 0x5000, 4) = copy((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 222 | 0x717fe8 | (unique, 0x10000707, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000707, 8) | (register, 0x4000, 8) | inferred |
| 223 | 0x717fec | branch((ram, 0x7181cc, 1)) |  | (ram, 0x7181cc, 1) | inferred |
| 224 | 0x717ff0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 225 | 0x717ff0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x4a8, 8) | inferred |
| 226 | 0x717ff4 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 227 | 0x717ff4 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0xd4, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0xd4, 8) | inferred |
| 228 | 0x717ff8 | (unique, 0x59b00, 4) = int_or((register, 0x4008, 4), (const, 0x1, 4)) | (unique, 0x59b00, 4) | (register, 0x4008, 4), (const, 0x1, 4) | inferred |
| 229 | 0x717ffc | (register, 0x108, 1) = int_equal((unique, 0x59b00, 4), (const, 0x9, 4)) | (register, 0x108, 1) | (unique, 0x59b00, 4), (const, 0x9, 4) | inferred |
| 230 | 0x718000 | if ((register, 0x108, 1)) goto (ram, 0x718014, 1) |  | (ram, 0x718014, 1), (register, 0x108, 1) | inferred |
| 231 | 0x718008 | (register, 0x5000, 4) = float_neg((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 232 | 0x71800c | (register, 0x5060, 4) = float_add((register, 0x5060, 4), (stack, 0xffffffffffffffb0, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (stack, 0xffffffffffffffb0, 4) | inferred |
| 233 | 0x718010 | branch((ram, 0x71801c, 1)) |  | (ram, 0x71801c, 1) | inferred |
| 234 | 0x718018 | (register, 0x5060, 4) = float_sub((stack, 0xffffffffffffffb0, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (stack, 0xffffffffffffffb0, 4), (register, 0x5060, 4) | inferred |
| 235 | 0x71801c | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 236 | 0x71801c | (register, 0x5060, 4) = phi((register, 0x5060, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 237 | 0x718020 | (register, 0x5000, 4) = float_sub((register, 0x5060, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 238 | 0x71802c | (register, 0x5000, 4) = float_sub((stack, 0xffffffffffffffb4, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffffb4, 4), (register, 0x5020, 4) | inferred |
| 239 | 0x718030 | (register, 0x5020, 4) = float_sub((stack, 0xffffffffffffffb8, 4), (register, 0x5040, 4)) | (register, 0x5020, 4) | (stack, 0xffffffffffffffb8, 4), (register, 0x5040, 4) | inferred |
| 240 | 0x718038 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 241 | 0x718038 | (stack, 0xffffffffffffffb0, 4) = phi((stack, 0xffffffffffffffb0, 4), (register, 0x5060, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (register, 0x5060, 4) | inferred |
| 242 | 0x718038 | (stack, 0xffffffffffffffb4, 4) = phi((stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4) | inferred |
| 243 | 0x718038 | (stack, 0xffffffffffffffb8, 4) = phi((unique, 0x48f00, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 4) | (unique, 0x48f00, 4), (stack, 0xffffffffffffffb8, 4) | inferred |
| 244 | 0x718038 | (stack, 0xffffffffffffffc0, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (stack, 0xffffffffffffffc0, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 245 | 0x718038 | (stack, 0xffffffffffffffc4, 4) = phi((register, 0x5020, 4), (register, 0x5000, 4)) | (stack, 0xffffffffffffffc4, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 246 | 0x718038 | (stack, 0xffffffffffffffc8, 4) = phi((register, 0x5040, 4), (register, 0x5020, 4)) | (stack, 0xffffffffffffffc8, 4) | (register, 0x5040, 4), (register, 0x5020, 4) | inferred |
| 247 | 0x718038 | (unique, 0x10000267, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000267, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 248 | 0x718038 | (unique, 0x100003a7, 8) = ptrsub((unique, 0x10000267, 8), (const, 0x0, 8)) | (unique, 0x100003a7, 8) | (unique, 0x10000267, 8), (const, 0x0, 8) | inferred |
| 249 | 0x718038 | (unique, 0x1000047f, 8) = ptrsub((unique, 0x100003a7, 8), (const, 0x0, 8)) | (unique, 0x1000047f, 8) | (unique, 0x100003a7, 8), (const, 0x0, 8) | inferred |
| 250 | 0x718038 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000047f, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000047f, 8), (const, 0x18, 8) | inferred |
| 251 | 0x71803c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 252 | 0x718040 | (VARIABLE, 0x0, 12) = (ram, 0x3272a0, 8)((register, 0x4000, 8), (unique, 0x23700, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x3272a0, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | inferred |
| 253 | 0x718040 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 254 | 0x718040 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 255 | 0x718040 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 256 | 0x718040 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x281, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x281, 4) | inferred |
| 257 | 0x718040 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x281, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x281, 4) | inferred |
| 258 | 0x718040 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x281, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x281, 4) | inferred |
| 259 | 0x718040 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x281, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x281, 4) | inferred |
| 260 | 0x718040 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0x281, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0x281, 4) | inferred |
| 261 | 0x718040 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x281, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x281, 4) | inferred |
| 262 | 0x71804c | branch((ram, 0x7181cc, 1)) |  | (ram, 0x7181cc, 1) | inferred |
| 263 | 0x718050 | (unique, 0x100005bf, 8) = ptradd((register, 0x40a8, 8), (const, 0x1, 8), (const, 0x48, 8)) | (unique, 0x100005bf, 8) | (register, 0x40a8, 8), (const, 0x1, 8), (const, 0x48, 8) | inferred |
| 264 | 0x718050 | (unique, 0x100005c7, 8) = ptrsub((unique, 0x100005bf, 8), (const, 0x24, 8)) | (unique, 0x100005c7, 8) | (unique, 0x100005bf, 8), (const, 0x24, 8) | inferred |
| 265 | 0x718050 | (unique, 0x100005cf, 8) = ptradd((register, 0x40a8, 8), (const, 0x1, 8), (const, 0x48, 8)) | (unique, 0x100005cf, 8) | (register, 0x40a8, 8), (const, 0x1, 8), (const, 0x48, 8) | inferred |
| 266 | 0x718050 | (unique, 0x100005d7, 8) = ptrsub((unique, 0x100005cf, 8), (const, 0x26, 8)) | (unique, 0x100005d7, 8) | (unique, 0x100005cf, 8), (const, 0x26, 8) | inferred |
| 267 | 0x718050 | (unique, 0x100005df, 8) = ptradd((register, 0x40a8, 8), (const, 0x1, 8), (const, 0x48, 8)) | (unique, 0x100005df, 8) | (register, 0x40a8, 8), (const, 0x1, 8), (const, 0x48, 8) | inferred |
| 268 | 0x718050 | (unique, 0x100005e7, 8) = ptrsub((unique, 0x100005df, 8), (const, 0x27, 8)) | (unique, 0x100005e7, 8) | (unique, 0x100005df, 8), (const, 0x27, 8) | inferred |
| 269 | 0x718050 | (unique, 0x48f02, 2) = piece((unique, 0x48f03, 1), (unique, 0x48f02, 1)) | (unique, 0x48f02, 2) | (unique, 0x48f03, 1), (unique, 0x48f02, 1) | inferred |
| 270 | 0x718050 | (unique, 0x48f00, 4) = piece((unique, 0x48f02, 2), (unique, 0x48f00, 2)) | (unique, 0x48f00, 4) | (unique, 0x48f02, 2), (unique, 0x48f00, 2) | inferred |
| 271 | 0x718050 | (unique, 0x48f00, 2) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 2) | (const, 0x1b1, 4), (unique, 0x100005c7, 8) | exact |
| 272 | 0x718050 | (unique, 0x48f02, 1) = *((const, 0x1b1, 4)) | (unique, 0x48f02, 1) | (const, 0x1b1, 4), (unique, 0x100005d7, 8) | exact |
| 273 | 0x718050 | (unique, 0x48f03, 1) = *((const, 0x1b1, 4)) | (unique, 0x48f03, 1) | (const, 0x1b1, 4), (unique, 0x100005e7, 8) | exact |
| 274 | 0x718054 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x100003cf, 8) | exact |
| 275 | 0x718054 | (unique, 0xc200, 8) = ptradd((register, 0x40a8, 8), (const, 0x2, 8), (const, 0x48, 8)) | (unique, 0xc200, 8) | (register, 0x40a8, 8), (const, 0x2, 8), (const, 0x48, 8) | inferred |
| 276 | 0x718054 | (unique, 0x100003cf, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100003cf, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 277 | 0x718058 | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 278 | 0x71805c | (register, 0x5020, 4) = copy((const, 0x0, 4)) | (register, 0x5020, 4) | (const, 0x0, 4) | inferred |
| 279 | 0x718060 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x5, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x5, 4) | inferred |
| 280 | 0x718064 | (register, 0x4040, 8) = copy((const, 0x30, 8)) | (register, 0x4040, 8) | (const, 0x30, 8) | inferred |
| 281 | 0x718068 | (unique, 0x3b500, 8) = copy((const, 0x0, 8)) | (unique, 0x3b500, 8) | (const, 0x0, 8) | inferred |
| 282 | 0x718068 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 283 | 0x718068 | (unique, 0x3b500, 8) = phi((unique, 0x1000066f, 8), (unique, 0x10000677, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000066f, 8), (unique, 0x10000677, 8) | inferred |
| 284 | 0x718068 | (unique, 0x1000066f, 8) = copy((unique, 0x3b500, 8)) | (unique, 0x1000066f, 8) | (unique, 0x3b500, 8) | inferred |
| 285 | 0x718068 | (unique, 0x10000677, 8) = copy((register, 0x4040, 8)) | (unique, 0x10000677, 8) | (register, 0x4040, 8) | inferred |
| 286 | 0x71806c | (unique, 0x10000737, 8) = (unique, 0x1000072f, 8) + (unique, 0x3b500, 8) | (unique, 0x10000737, 8) | (unique, 0x1000072f, 8), (unique, 0x3b500, 8) | exact |
| 287 | 0x71806c | (unique, 0x1000072f, 8) = cast((register, 0x4048, 8)) | (unique, 0x1000072f, 8) | (register, 0x4048, 8) | inferred |
| 288 | 0x71806c | (unique, 0x24100, 8) = cast((unique, 0x10000737, 8)) | (unique, 0x24100, 8) | (unique, 0x10000737, 8) | inferred |
| 289 | 0x718070 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 290 | 0x718074 | (register, 0x5040, 4) = copy((const, 0x0, 4)) | (register, 0x5040, 4) | (const, 0x0, 4) | inferred |
| 291 | 0x718078 | (stack, 0xffffffffffffffb0, 4) = subpiece((register, 0x4048, 8), (const, 0x0, 4)) | (stack, 0xffffffffffffffb0, 4) | (register, 0x4048, 8), (const, 0x0, 4) | inferred |
| 292 | 0x718078 | (stack, 0xffffffffffffffb4, 4) = subpiece((unique, 0x100005ef, 8), (const, 0x0, 4)) | (stack, 0xffffffffffffffb4, 4) | (unique, 0x100005ef, 8), (const, 0x0, 4) | inferred |
| 293 | 0x718078 | (unique, 0x100005ef, 8) = int_right((unique, 0x1000073f, 8), (const, 0x20, 4)) | (unique, 0x100005ef, 8) | (unique, 0x1000073f, 8), (const, 0x20, 4) | inferred |
| 294 | 0x718078 | (unique, 0x1000073f, 8) = cast((register, 0x4048, 8)) | (unique, 0x1000073f, 8) | (register, 0x4048, 8) | inferred |
| 295 | 0x71807c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000747, 8) | exact |
| 296 | 0x71807c | (unique, 0xc000, 8) = ptradd((unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 297 | 0x71807c | (unique, 0x10000747, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000747, 8) | (unique, 0xc000, 8) | inferred |
| 298 | 0x718088 | branch((ram, 0x7180fc, 1)) |  | (ram, 0x7180fc, 1) | inferred |
| 299 | 0x71808c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100003df, 8) | exact |
| 300 | 0x71808c | (unique, 0xc200, 8) = ptradd((register, 0x40a8, 8), (const, 0x2, 8), (const, 0x48, 8)) | (unique, 0xc200, 8) | (register, 0x40a8, 8), (const, 0x2, 8), (const, 0x48, 8) | inferred |
| 301 | 0x71808c | (unique, 0x100003df, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100003df, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 302 | 0x718090 | (unique, 0x1000079f, 8) = (unique, 0x10000797, 8) + (const, 0x3c, 8) | (unique, 0x1000079f, 8) | (unique, 0x10000797, 8), (const, 0x3c, 8) | exact |
| 303 | 0x718090 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 304 | 0x718090 | (unique, 0x10000797, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000797, 8) | (register, 0x4040, 8) | inferred |
| 305 | 0x718090 | (unique, 0xcb00, 8) = cast((unique, 0x1000079f, 8)) | (unique, 0xcb00, 8) | (unique, 0x1000079f, 8) | inferred |
| 306 | 0x718094 | (stack, 0xffffffffffffffb0, 4) = subpiece((register, 0x4048, 8), (const, 0x0, 4)) | (stack, 0xffffffffffffffb0, 4) | (register, 0x4048, 8), (const, 0x0, 4) | inferred |
| 307 | 0x718094 | (stack, 0xffffffffffffffb4, 4) = subpiece((unique, 0x100005f7, 8), (const, 0x0, 4)) | (stack, 0xffffffffffffffb4, 4) | (unique, 0x100005f7, 8), (const, 0x0, 4) | inferred |
| 308 | 0x718094 | (unique, 0x100005f7, 8) = int_right((unique, 0x100007a7, 8), (const, 0x20, 4)) | (unique, 0x100005f7, 8) | (unique, 0x100007a7, 8), (const, 0x20, 4) | inferred |
| 309 | 0x718094 | (unique, 0x100007a7, 8) = cast((register, 0x4048, 8)) | (unique, 0x100007a7, 8) | (register, 0x4048, 8) | inferred |
| 310 | 0x718098 | (unique, 0x100007b7, 8) = (unique, 0x100007af, 8) + (const, 0x44, 8) | (unique, 0x100007b7, 8) | (unique, 0x100007af, 8), (const, 0x44, 8) | exact |
| 311 | 0x718098 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 312 | 0x718098 | (unique, 0x100007af, 8) = cast((register, 0x4040, 8)) | (unique, 0x100007af, 8) | (register, 0x4040, 8) | inferred |
| 313 | 0x718098 | (unique, 0xc000, 8) = cast((unique, 0x100007b7, 8)) | (unique, 0xc000, 8) | (unique, 0x100007b7, 8) | inferred |
| 314 | 0x71809c | (register, 0x4040, 4) = phi((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (register, 0x4040, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 315 | 0x71809c | (stack, 0xffffffffffffffb0, 4) = phi((stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4) | inferred |
| 316 | 0x71809c | (stack, 0xffffffffffffffb4, 4) = phi((stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4) | inferred |
| 317 | 0x7180a4 | (register, 0x5000, 4) = float_neg((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 318 | 0x7180a8 | (register, 0x5060, 4) = float_add((register, 0x5100, 4), (stack, 0xffffffffffffffb0, 4)) | (register, 0x5060, 4) | (register, 0x5100, 4), (stack, 0xffffffffffffffb0, 4) | inferred |
| 319 | 0x7180ac | branch((ram, 0x7180f8, 1)) |  | (ram, 0x7180f8, 1) | inferred |
| 320 | 0x7180b0 | (unique, 0x100005ff, 8) = ptradd((register, 0x40a8, 8), (const, 0x1, 8), (const, 0x48, 8)) | (unique, 0x100005ff, 8) | (register, 0x40a8, 8), (const, 0x1, 8), (const, 0x48, 8) | inferred |
| 321 | 0x7180b0 | (unique, 0x10000607, 8) = ptrsub((unique, 0x100005ff, 8), (const, 0x24, 8)) | (unique, 0x10000607, 8) | (unique, 0x100005ff, 8), (const, 0x24, 8) | inferred |
| 322 | 0x7180b0 | (unique, 0x1000060f, 8) = ptradd((register, 0x40a8, 8), (const, 0x1, 8), (const, 0x48, 8)) | (unique, 0x1000060f, 8) | (register, 0x40a8, 8), (const, 0x1, 8), (const, 0x48, 8) | inferred |
| 323 | 0x7180b0 | (unique, 0x10000617, 8) = ptrsub((unique, 0x1000060f, 8), (const, 0x26, 8)) | (unique, 0x10000617, 8) | (unique, 0x1000060f, 8), (const, 0x26, 8) | inferred |
| 324 | 0x7180b0 | (unique, 0x1000061f, 8) = ptradd((register, 0x40a8, 8), (const, 0x1, 8), (const, 0x48, 8)) | (unique, 0x1000061f, 8) | (register, 0x40a8, 8), (const, 0x1, 8), (const, 0x48, 8) | inferred |
| 325 | 0x7180b0 | (unique, 0x10000627, 8) = ptrsub((unique, 0x1000061f, 8), (const, 0x27, 8)) | (unique, 0x10000627, 8) | (unique, 0x1000061f, 8), (const, 0x27, 8) | inferred |
| 326 | 0x7180b0 | (unique, 0x48f02, 2) = piece((unique, 0x48f03, 1), (unique, 0x48f02, 1)) | (unique, 0x48f02, 2) | (unique, 0x48f03, 1), (unique, 0x48f02, 1) | inferred |
| 327 | 0x7180b0 | (unique, 0x48f00, 4) = piece((unique, 0x48f02, 2), (unique, 0x48f00, 2)) | (unique, 0x48f00, 4) | (unique, 0x48f02, 2), (unique, 0x48f00, 2) | inferred |
| 328 | 0x7180b0 | (unique, 0x48f00, 2) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 2) | (const, 0x1b1, 4), (unique, 0x10000607, 8) | exact |
| 329 | 0x7180b0 | (unique, 0x48f02, 1) = *((const, 0x1b1, 4)) | (unique, 0x48f02, 1) | (const, 0x1b1, 4), (unique, 0x10000617, 8) | exact |
| 330 | 0x7180b0 | (unique, 0x48f03, 1) = *((const, 0x1b1, 4)) | (unique, 0x48f03, 1) | (const, 0x1b1, 4), (unique, 0x10000627, 8) | exact |
| 331 | 0x7180b4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x100003ff, 8) | exact |
| 332 | 0x7180b4 | (unique, 0xc200, 8) = ptradd((register, 0x40a8, 8), (const, 0x2, 8), (const, 0x48, 8)) | (unique, 0xc200, 8) | (register, 0x40a8, 8), (const, 0x2, 8), (const, 0x48, 8) | inferred |
| 333 | 0x7180b4 | (unique, 0x100003ff, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100003ff, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 334 | 0x7180b8 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x5, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x5, 4) | inferred |
| 335 | 0x7180bc | (register, 0x4040, 8) = copy((const, 0x30, 8)) | (register, 0x4040, 8) | (const, 0x30, 8) | inferred |
| 336 | 0x7180c0 | (unique, 0x3b500, 8) = copy((const, 0x0, 8)) | (unique, 0x3b500, 8) | (const, 0x0, 8) | inferred |
| 337 | 0x7180c0 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 338 | 0x7180c0 | (unique, 0x3b500, 8) = phi((unique, 0x1000064f, 8), (unique, 0x10000657, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000064f, 8), (unique, 0x10000657, 8) | inferred |
| 339 | 0x7180c0 | (unique, 0x1000064f, 8) = copy((unique, 0x3b500, 8)) | (unique, 0x1000064f, 8) | (unique, 0x3b500, 8) | inferred |
| 340 | 0x7180c0 | (unique, 0x10000657, 8) = copy((register, 0x4040, 8)) | (unique, 0x10000657, 8) | (register, 0x4040, 8) | inferred |
| 341 | 0x7180c4 | (unique, 0x1000077f, 8) = (unique, 0x10000777, 8) + (unique, 0x3b500, 8) | (unique, 0x1000077f, 8) | (unique, 0x10000777, 8), (unique, 0x3b500, 8) | exact |
| 342 | 0x7180c4 | (unique, 0x10000777, 8) = cast((register, 0x4048, 8)) | (unique, 0x10000777, 8) | (register, 0x4048, 8) | inferred |
| 343 | 0x7180c4 | (unique, 0x24100, 8) = cast((unique, 0x1000077f, 8)) | (unique, 0x24100, 8) | (unique, 0x1000077f, 8) | inferred |
| 344 | 0x7180c8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 345 | 0x7180cc | (stack, 0xffffffffffffffb0, 4) = subpiece((register, 0x4048, 8), (const, 0x0, 4)) | (stack, 0xffffffffffffffb0, 4) | (register, 0x4048, 8), (const, 0x0, 4) | inferred |
| 346 | 0x7180cc | (stack, 0xffffffffffffffb4, 4) = subpiece((unique, 0x1000062f, 8), (const, 0x0, 4)) | (stack, 0xffffffffffffffb4, 4) | (unique, 0x1000062f, 8), (const, 0x0, 4) | inferred |
| 347 | 0x7180cc | (unique, 0x1000062f, 8) = int_right((unique, 0x10000787, 8), (const, 0x20, 4)) | (unique, 0x1000062f, 8) | (unique, 0x10000787, 8), (const, 0x20, 4) | inferred |
| 348 | 0x7180cc | (unique, 0x10000787, 8) = cast((register, 0x4048, 8)) | (unique, 0x10000787, 8) | (register, 0x4048, 8) | inferred |
| 349 | 0x7180d0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x1000078f, 8) | exact |
| 350 | 0x7180d0 | (unique, 0xc000, 8) = ptradd((unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 351 | 0x7180d0 | (unique, 0x1000078f, 8) = cast((unique, 0xc000, 8)) | (unique, 0x1000078f, 8) | (unique, 0xc000, 8) | inferred |
| 352 | 0x7180d4 | branch((ram, 0x7180e8, 1)) |  | (ram, 0x7180e8, 1) | inferred |
| 353 | 0x7180d8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000040f, 8) | exact |
| 354 | 0x7180d8 | (unique, 0xc200, 8) = ptradd((register, 0x40a8, 8), (const, 0x2, 8), (const, 0x48, 8)) | (unique, 0xc200, 8) | (register, 0x40a8, 8), (const, 0x2, 8), (const, 0x48, 8) | inferred |
| 355 | 0x7180d8 | (unique, 0x1000040f, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x1000040f, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 356 | 0x7180dc | (unique, 0x10000757, 8) = (unique, 0x1000074f, 8) + (const, 0x3c, 8) | (unique, 0x10000757, 8) | (unique, 0x1000074f, 8), (const, 0x3c, 8) | exact |
| 357 | 0x7180dc | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 358 | 0x7180dc | (unique, 0x1000074f, 8) = cast((register, 0x4040, 8)) | (unique, 0x1000074f, 8) | (register, 0x4040, 8) | inferred |
| 359 | 0x7180dc | (unique, 0xcb00, 8) = cast((unique, 0x10000757, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000757, 8) | inferred |
| 360 | 0x7180e0 | (stack, 0xffffffffffffffb0, 4) = subpiece((register, 0x4048, 8), (const, 0x0, 4)) | (stack, 0xffffffffffffffb0, 4) | (register, 0x4048, 8), (const, 0x0, 4) | inferred |
| 361 | 0x7180e0 | (stack, 0xffffffffffffffb4, 4) = subpiece((unique, 0x10000637, 8), (const, 0x0, 4)) | (stack, 0xffffffffffffffb4, 4) | (unique, 0x10000637, 8), (const, 0x0, 4) | inferred |
| 362 | 0x7180e0 | (unique, 0x10000637, 8) = int_right((unique, 0x1000075f, 8), (const, 0x20, 4)) | (unique, 0x10000637, 8) | (unique, 0x1000075f, 8), (const, 0x20, 4) | inferred |
| 363 | 0x7180e0 | (unique, 0x1000075f, 8) = cast((register, 0x4048, 8)) | (unique, 0x1000075f, 8) | (register, 0x4048, 8) | inferred |
| 364 | 0x7180e4 | (unique, 0x1000076f, 8) = (unique, 0x10000767, 8) + (const, 0x44, 8) | (unique, 0x1000076f, 8) | (unique, 0x10000767, 8), (const, 0x44, 8) | exact |
| 365 | 0x7180e4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 366 | 0x7180e4 | (unique, 0x10000767, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000767, 8) | (register, 0x4040, 8) | inferred |
| 367 | 0x7180e4 | (unique, 0xc000, 8) = cast((unique, 0x1000076f, 8)) | (unique, 0xc000, 8) | (unique, 0x1000076f, 8) | inferred |
| 368 | 0x7180e8 | (register, 0x4040, 4) = phi((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (register, 0x4040, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 369 | 0x7180e8 | (stack, 0xffffffffffffffb0, 4) = phi((stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4) | inferred |
| 370 | 0x7180e8 | (stack, 0xffffffffffffffb4, 4) = phi((stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4) | inferred |
| 371 | 0x7180f0 | (register, 0x5060, 4) = float_add((register, 0x5100, 4), (stack, 0xffffffffffffffb0, 4)) | (register, 0x5060, 4) | (register, 0x5100, 4), (stack, 0xffffffffffffffb0, 4) | inferred |
| 372 | 0x7180f4 | (register, 0x5060, 4) = float_neg((register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4) | inferred |
| 373 | 0x7180fc | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 374 | 0x7180fc | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 375 | 0x7180fc | (register, 0x5040, 4) = phi((register, 0x5040, 4), (register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 376 | 0x7180fc | (stack, 0xffffffffffffffb0, 4) = phi((stack, 0xffffffffffffffb0, 4), (register, 0x5060, 4), (register, 0x5060, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (register, 0x5060, 4), (register, 0... | inferred |
| 377 | 0x7180fc | (stack, 0xffffffffffffffb4, 4) = phi((stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4), (st... | inferred |
| 378 | 0x7180fc | (stack, 0xffffffffffffffb8, 4) = phi((unique, 0x48f00, 4), (register, 0x4040, 4), (register, 0x4040, 4)) | (stack, 0xffffffffffffffb8, 4) | (unique, 0x48f00, 4), (register, 0x4040, 4), (register, 0x4040, 4) | inferred |
| 379 | 0x718100 | (register, 0x5000, 4) = float_sub((stack, 0xffffffffffffffb0, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffffb0, 4), (register, 0x5000, 4) | inferred |
| 380 | 0x718108 | (register, 0x5000, 4) = float_sub((stack, 0xffffffffffffffb4, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffffb4, 4), (register, 0x5020, 4) | inferred |
| 381 | 0x71810c | (register, 0x5020, 4) = float_sub((stack, 0xffffffffffffffb8, 4), (register, 0x5040, 4)) | (register, 0x5020, 4) | (stack, 0xffffffffffffffb8, 4), (register, 0x5040, 4) | inferred |
| 382 | 0x718114 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 383 | 0x718114 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x738, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x738, 8) | inferred |
| 384 | 0x718118 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 385 | 0x71811c | if ((register, 0x108, 1)) goto (ram, 0x718134, 1) |  | (ram, 0x718134, 1), (register, 0x108, 1) | inferred |
| 386 | 0x718120 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x4, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x4, 4) | inferred |
| 387 | 0x718124 | if ((register, 0x108, 1)) goto (ram, 0x718154, 1) |  | (ram, 0x718154, 1), (register, 0x108, 1) | inferred |
| 388 | 0x718128 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 389 | 0x718128 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x4a8, 8) | inferred |
| 390 | 0x71812c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 391 | 0x71812c | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0xcc, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0xcc, 8) | inferred |
| 392 | 0x718130 | (unique, 0x30900, 4) = int_right((unique, 0x48f00, 4), (const, 0x3, 4)) | (unique, 0x30900, 4) | (unique, 0x48f00, 4), (const, 0x3, 4) | inferred |
| 393 | 0x718130 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 394 | 0x718130 | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 395 | 0x718130 | if ((unique, 0x30c00, 1)) goto (ram, 0x718154, 1) |  | (ram, 0x718154, 1), (unique, 0x30c00, 1) | inferred |
| 396 | 0x718134 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100004e7, 8) | exact |
| 397 | 0x718134 | (unique, 0x100002a7, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002a7, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 398 | 0x718134 | (unique, 0x10000417, 8) = ptrsub((unique, 0x100002a7, 8), (const, 0x0, 8)) | (unique, 0x10000417, 8) | (unique, 0x100002a7, 8), (const, 0x0, 8) | inferred |
| 399 | 0x718134 | (unique, 0x1000048f, 8) = ptrsub((unique, 0x10000417, 8), (const, 0x0, 8)) | (unique, 0x1000048f, 8) | (unique, 0x10000417, 8), (const, 0x0, 8) | inferred |
| 400 | 0x718134 | (unique, 0x100004e7, 8) = ptrsub((unique, 0x1000048f, 8), (const, 0x0, 8)) | (unique, 0x100004e7, 8) | (unique, 0x1000048f, 8), (const, 0x0, 8) | inferred |
| 401 | 0x71813c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 402 | 0x71813c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x36, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x36, 8), (const, 0x8, 8) | inferred |
| 403 | 0x718140 | (register, 0x4040, 8)((register, 0x4000, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 404 | 0x718140 | (register, 0x5000, 4) = indirect((const, 0x0, 4), (const, 0x12d, 4)) | (register, 0x5000, 4) | (const, 0x0, 4), (const, 0x12d, 4) | inferred |
| 405 | 0x718140 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x12d, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x12d, 4) | inferred |
| 406 | 0x718140 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x12d, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x12d, 4) | inferred |
| 407 | 0x718140 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x12d, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x12d, 4) | inferred |
| 408 | 0x718140 | (stack, 0xffffffffffffffc0, 4) = indirect((register, 0x5000, 4), (const, 0x12d, 4)) | (stack, 0xffffffffffffffc0, 4) | (register, 0x5000, 4), (const, 0x12d, 4) | inferred |
| 409 | 0x718140 | (stack, 0xffffffffffffffc4, 4) = indirect((register, 0x5000, 4), (const, 0x12d, 4)) | (stack, 0xffffffffffffffc4, 4) | (register, 0x5000, 4), (const, 0x12d, 4) | inferred |
| 410 | 0x718140 | (stack, 0xffffffffffffffc8, 4) = indirect((register, 0x5020, 4), (const, 0x12d, 4)) | (stack, 0xffffffffffffffc8, 4) | (register, 0x5020, 4), (const, 0x12d, 4) | inferred |
| 411 | 0x71814c | (register, 0x5000, 4) = float_sub((const, 0x3f733333, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (const, 0x3f733333, 4), (register, 0x5000, 4) | inferred |
| 412 | 0x718154 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 413 | 0x718154 | (stack, 0xffffffffffffffb0, 4) = phi((stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (stack, 0xffffffffffffffb0, 4), (st... | inferred |
| 414 | 0x718154 | (stack, 0xffffffffffffffb4, 4) = phi((stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (stack, 0xffffffffffffffb4, 4), (st... | inferred |
| 415 | 0x718154 | (stack, 0xffffffffffffffb8, 4) = phi((stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (stack, 0xffffffffffffffb8, 4), (st... | inferred |
| 416 | 0x718154 | (stack, 0xffffffffffffffc0, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4), (stack, 0xffffffffffffffc0, 4)) | (stack, 0xffffffffffffffc0, 4) | (register, 0x5000, 4), (register, 0x5000, 4), (stack, 0xfffffffffff... | inferred |
| 417 | 0x718154 | (stack, 0xffffffffffffffc4, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4), (stack, 0xffffffffffffffc4, 4)) | (stack, 0xffffffffffffffc4, 4) | (register, 0x5000, 4), (register, 0x5000, 4), (stack, 0xfffffffffff... | inferred |
| 418 | 0x718154 | (stack, 0xffffffffffffffc8, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5000, 4)) | (stack, 0xffffffffffffffc8, 4) | (register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 419 | 0x718154 | (unique, 0x100002af, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002af, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 420 | 0x718154 | (unique, 0x1000041f, 8) = ptrsub((unique, 0x100002af, 8), (const, 0x0, 8)) | (unique, 0x1000041f, 8) | (unique, 0x100002af, 8), (const, 0x0, 8) | inferred |
| 421 | 0x718154 | (unique, 0x10000497, 8) = ptrsub((unique, 0x1000041f, 8), (const, 0x0, 8)) | (unique, 0x10000497, 8) | (unique, 0x1000041f, 8), (const, 0x0, 8) | inferred |
| 422 | 0x718154 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000497, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000497, 8), (const, 0x18, 8) | inferred |
| 423 | 0x718158 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 424 | 0x71815c | (VARIABLE, 0x0, 12) = (ram, 0x31b400, 8)((register, 0x4000, 8), (unique, 0x23700, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x31b400, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | inferred |
| 425 | 0x71815c | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 426 | 0x71815c | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 427 | 0x71815c | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 428 | 0x71815c | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x146, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x146, 4) | inferred |
| 429 | 0x71815c | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x146, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x146, 4) | inferred |
| 430 | 0x71815c | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x146, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x146, 4) | inferred |
| 431 | 0x71815c | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x146, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x146, 4) | inferred |
| 432 | 0x71815c | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0x146, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0x146, 4) | inferred |
| 433 | 0x71815c | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x146, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x146, 4) | inferred |
| 434 | 0x718164 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 435 | 0x718164 | (unique, 0x100002c7, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002c7, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 436 | 0x718164 | (unique, 0x1000042f, 8) = ptrsub((unique, 0x100002c7, 8), (const, 0x0, 8)) | (unique, 0x1000042f, 8) | (unique, 0x100002c7, 8), (const, 0x0, 8) | inferred |
| 437 | 0x718164 | (unique, 0x100004a7, 8) = ptrsub((unique, 0x1000042f, 8), (const, 0x0, 8)) | (unique, 0x100004a7, 8) | (unique, 0x1000042f, 8), (const, 0x0, 8) | inferred |
| 438 | 0x718164 | (unique, 0xc200, 8) = ptrsub((unique, 0x100004a7, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100004a7, 8), (const, 0x18, 8) | inferred |
| 439 | 0x718168 | (unique, 0x100002d7, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100002d7, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 440 | 0x718168 | (unique, 0x1000043f, 8) = ptrsub((unique, 0x100002d7, 8), (const, 0x0, 8)) | (unique, 0x1000043f, 8) | (unique, 0x100002d7, 8), (const, 0x0, 8) | inferred |
| 441 | 0x718168 | (unique, 0x100004b7, 8) = ptrsub((unique, 0x1000043f, 8), (const, 0x0, 8)) | (unique, 0x100004b7, 8) | (unique, 0x1000043f, 8), (const, 0x0, 8) | inferred |
| 442 | 0x718168 | (unique, 0x23700, 8) = ptrsub((unique, 0x100004b7, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100004b7, 8), (const, 0x8, 8) | inferred |
| 443 | 0x718170 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 444 | 0x718174 | (register, 0x108, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 445 | 0x718178 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 446 | 0x718178 | (unique, 0x3b500, 8) = phi((unique, 0x1000063f, 8), (unique, 0x10000647, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000063f, 8), (unique, 0x10000647, 8) | inferred |
| 447 | 0x718178 | (unique, 0x1000063f, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000063f, 8) | (unique, 0x23700, 8) | inferred |
| 448 | 0x718178 | (unique, 0x10000647, 8) = copy((unique, 0x100007df, 8)) | (unique, 0x10000647, 8) | (unique, 0x100007df, 8) | inferred |
| 449 | 0x718178 | (unique, 0x100007df, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100007df, 8) | (unique, 0x23700, 8) | inferred |
| 450 | 0x71817c | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x100004c7, 8) | exact |
| 451 | 0x71817c | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 452 | 0x71817c | (unique, 0x100002ef, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100002ef, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 453 | 0x71817c | (unique, 0x100002f7, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100002f7, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 454 | 0x71817c | (unique, 0x1000044f, 8) = ptrsub((unique, 0x100002ef, 8), (const, 0x0, 8)) | (unique, 0x1000044f, 8) | (unique, 0x100002ef, 8), (const, 0x0, 8) | inferred |
| 455 | 0x71817c | (unique, 0x10000457, 8) = ptrsub((unique, 0x100002f7, 8), (const, 0x0, 8)) | (unique, 0x10000457, 8) | (unique, 0x100002f7, 8), (const, 0x0, 8) | inferred |
| 456 | 0x71817c | (unique, 0x100004c7, 8) = ptrsub((unique, 0x1000044f, 8), (const, 0x0, 8)) | (unique, 0x100004c7, 8) | (unique, 0x1000044f, 8), (const, 0x0, 8) | inferred |
| 457 | 0x71817c | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000457, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000457, 8), (const, 0x4, 8) | inferred |
| 458 | 0x718180 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 459 | 0x718180 | (unique, 0x10000307, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000307, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 460 | 0x718180 | (unique, 0x10000467, 8) = ptrsub((unique, 0x10000307, 8), (const, 0x0, 8)) | (unique, 0x10000467, 8) | (unique, 0x10000307, 8), (const, 0x0, 8) | inferred |
| 461 | 0x718180 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000467, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000467, 8), (const, 0x8, 8) | inferred |
| 462 | 0x718184 | (register, 0x5000, 4) = float_add((register, 0x5060, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 463 | 0x718188 | (register, 0x5020, 4) = float_add((register, 0x5080, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5080, 4), (register, 0x5020, 4) | inferred |
| 464 | 0x71818c | (register, 0x5040, 4) = float_add((register, 0x50a0, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x50a0, 4), (register, 0x5040, 4) | inferred |
| 465 | 0x718198 | (ram, 0x31b400, 8)((register, 0x4000, 8), (register, 0x8, 8)) |  | (ram, 0x31b400, 8), (register, 0x4000, 8), (register, 0x8, 8) | inferred |
| 466 | 0x718198 | (stack, 0xffffffffffffffb0, 4) = indirect((stack, 0xffffffffffffffb0, 4), (const, 0x190, 4)) | (stack, 0xffffffffffffffb0, 4) | (stack, 0xffffffffffffffb0, 4), (const, 0x190, 4) | inferred |
| 467 | 0x718198 | (stack, 0xffffffffffffffb4, 4) = indirect((stack, 0xffffffffffffffb4, 4), (const, 0x190, 4)) | (stack, 0xffffffffffffffb4, 4) | (stack, 0xffffffffffffffb4, 4), (const, 0x190, 4) | inferred |
| 468 | 0x718198 | (stack, 0xffffffffffffffb8, 4) = indirect((stack, 0xffffffffffffffb8, 4), (const, 0x190, 4)) | (stack, 0xffffffffffffffb8, 4) | (stack, 0xffffffffffffffb8, 4), (const, 0x190, 4) | inferred |
| 469 | 0x718198 | (stack, 0xffffffffffffffc0, 4) = indirect((register, 0x5000, 4), (const, 0x190, 4)) | (stack, 0xffffffffffffffc0, 4) | (register, 0x5000, 4), (const, 0x190, 4) | inferred |
| 470 | 0x718198 | (stack, 0xffffffffffffffc4, 4) = indirect((register, 0x5020, 4), (const, 0x190, 4)) | (stack, 0xffffffffffffffc4, 4) | (register, 0x5020, 4), (const, 0x190, 4) | inferred |
| 471 | 0x718198 | (stack, 0xffffffffffffffc8, 4) = indirect((register, 0x5040, 4), (const, 0x190, 4)) | (stack, 0xffffffffffffffc8, 4) | (register, 0x5040, 4), (const, 0x190, 4) | inferred |
| 472 | 0x7181cc | (stack, 0xffffffffffffffc0, 4) = phi((register, 0x5000, 4), (stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4)) | (stack, 0xffffffffffffffc0, 4) | (register, 0x5000, 4), (stack, 0xffffffffffffffc0, 4), (stack, 0xff... | inferred |
| 473 | 0x7181cc | (stack, 0xffffffffffffffc4, 4) = phi((register, 0x5020, 4), (stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4)) | (stack, 0xffffffffffffffc4, 4) | (register, 0x5020, 4), (stack, 0xffffffffffffffc4, 4), (stack, 0xff... | inferred |
| 474 | 0x7181cc | (stack, 0xffffffffffffffc8, 4) = phi((register, 0x5040, 4), (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)) | (stack, 0xffffffffffffffc8, 4) | (register, 0x5040, 4), (stack, 0xffffffffffffffc8, 4), (stack, 0xff... | inferred |
| 475 | 0x7181d0 | (unique, 0x1000018e, 8) = piece((unique, 0x10000192, 4), (unique, 0x1000018e, 4)) | (unique, 0x1000018e, 8) | (unique, 0x10000192, 4), (unique, 0x1000018e, 4) | inferred |
| 476 | 0x7181d0 | (unique, 0x1000018e, 12) = piece((unique, 0x10000196, 4), (unique, 0x1000018e, 8)) | (unique, 0x1000018e, 12) | (unique, 0x10000196, 4), (unique, 0x1000018e, 8) | inferred |
| 477 | 0x7181d0 | (unique, 0x10000196, 4) = copy((stack, 0xffffffffffffffc8, 4)) | (unique, 0x10000196, 4) | (stack, 0xffffffffffffffc8, 4) | inferred |
| 478 | 0x7181d0 | (unique, 0x10000192, 4) = copy((stack, 0xffffffffffffffc4, 4)) | (unique, 0x10000192, 4) | (stack, 0xffffffffffffffc4, 4) | inferred |
| 479 | 0x7181d0 | (unique, 0x1000018e, 4) = copy((stack, 0xffffffffffffffc0, 4)) | (unique, 0x1000018e, 4) | (stack, 0xffffffffffffffc0, 4) | inferred |
| 480 | 0x7181e8 | return (unique, 0x100007e7, 12) |  | (const, 0x0, 8), (unique, 0x100007e7, 12) | inferred |
| 481 | 0x7181e8 | (VARIABLE, 0x0, 12) = copy((unique, 0x1000018e, 12)) | (VARIABLE, 0x0, 12) | (unique, 0x1000018e, 12) | inferred |
| 482 | 0x7181e8 | (unique, 0x100007e7, 12) = cast((VARIABLE, 0x0, 12)) | (unique, 0x100007e7, 12) | (VARIABLE, 0x0, 12) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined4 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined4 | local | 0 | 0 | 0 |
| -60 | local_3c | undefined4 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined4 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 48 | **Edges:** 71

```mermaid
flowchart TD
    BB0["Block 0\n0x717e20\n0x717e5c"]
    BB1["Block 1\n0x717e60\n0x717e64"]
    BB2["Block 2\n0x717e98\n0x717eb0"]
    BB3["Block 3\n0x717f04\n0x717f14"]
    BB4["Block 4\n0x717f94\n0x717fa4"]
    BB5["Block 5\n0x717fa4\n0x717fa4"]
    BB6["Block 6\n0x717fa4\n0x717fb4"]
    BB7["Block 7\n0x717f18\n0x717f28"]
    BB8["Block 8\n0x717fb8\n0x717fc4"]
    BB9["Block 9\n0x717fc8\n0x717fdc"]
    BB10["Block 10\n0x717fdc\n0x717fdc"]
    BB11["Block 11\n0x717fe0\n0x717fec"]
    BB12["Block 12\n0x717ff0\n0x718000"]
    BB13["Block 13\n0x718014\n0x718018"]
    BB14["Block 14\n0x718004\n0x718010"]
    BB15["Block 15\n0x71801c\n0x718034"]
    BB16["Block 16\n0x717eb4\n0x717ecc"]
    BB17["Block 17\n0x717ecc\n0x717ecc"]
    BB18["Block 18\n0x717ecc\n0x717f00"]
    BB19["Block 19\n0x718038\n0x71804c"]
    BB20["Block 20\n0x717e68\n0x717e74"]
    BB21["Block 21\n0x717e78\n0x717e80"]
    BB22["Block 22\n0x717e84\n0x717e8c"]
    BB23["Block 23\n0x717f2c\n0x717f34"]
    BB24["Block 24\n0x717f34\n0x717f34"]
    BB25["Block 25\n0x717e90\n0x717e94"]
    BB26["Block 26\n0x717f38\n0x717f68"]
    BB27["Block 27\n0x718050\n0x718068"]
    BB28["Block 28\n0x718068\n0x718068"]
    BB29["Block 29\n0x718068\n0x718088"]
    BB30["Block 30\n0x7180d8\n0x7180e4"]
    BB31["Block 31\n0x7180b0\n0x7180c0"]
    BB32["Block 32\n0x7180c0\n0x7180c0"]
    BB33["Block 33\n0x7180c0\n0x7180d4"]
    BB34["Block 34\n0x7180e8\n0x7180f4"]
    BB35["Block 35\n0x71808c\n0x718098"]
    BB36["Block 36\n0x717f6c\n0x717f7c"]
    BB37["Block 37\n0x717f7c\n0x717f7c"]
    BB38["Block 38\n0x717f7c\n0x717f90"]
    BB39["Block 39\n0x71809c\n0x7180ac"]
    BB40["Block 40\n0x7180fc\n0x71811c"]
    BB41["Block 41\n0x718120\n0x718124"]
    BB42["Block 42\n0x718128\n0x718130"]
    BB43["Block 43\n0x718134\n0x718150"]
    BB44["Block 44\n0x718154\n0x718178"]
    BB45["Block 45\n0x718178\n0x718178"]
    BB46["Block 46\n0x718178\n0x7181ac"]
    BB47["Block 47\n0x7181cc\n0x7181e8"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB20
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB16
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB7
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"fallthrough"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB12
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"fallthrough"| BB47
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB14
    BB13 -->|"fallthrough"| BB15
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"fallthrough"| BB19
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB18
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"fallthrough"| BB47
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB23
    BB22 -->|"branch false"| BB25
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB26
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB26
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"switch case"| BB36
    BB26 -->|"switch case"| BB35
    BB26 -->|"switch case"| BB31
    BB26 -->|"switch case"| BB30
    BB26 -->|"switch case"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB29
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"fallthrough"| BB40
    BB30 -->|"fallthrough"| BB34
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB33
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"fallthrough"| BB40
    BB35 -->|"fallthrough"| BB39
    BB36 -->|"branch false"| BB38
    BB36 -->|"branch true"| BB38
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"branch false"| BB41
    BB40 -->|"branch true"| BB43
    BB41 -->|"branch false"| BB44
    BB41 -->|"branch true"| BB42
    BB42 -->|"branch false"| BB44
    BB42 -->|"branch true"| BB43
    BB43 -->|"fallthrough"| BB44
    BB44 -->|"branch false"| BB46
    BB44 -->|"branch true"| BB46
    BB45 -->|"fallthrough"| BB46
    BB46 -->|"fallthrough"| BB47
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x717e20 | 0x717e5c | 0 | 2 |
| 1 | 0x717e60 | 0x717e64 | 1 | 2 |
| 2 | 0x717e98 | 0x717eb0 | 2 | 2 |
| 3 | 0x717f04 | 0x717f14 | 1 | 2 |
| 4 | 0x717f94 | 0x717fa4 | 1 | 2 |
| 5 | 0x717fa4 | 0x717fa4 | 1 | 1 |
| 6 | 0x717fa4 | 0x717fb4 | 2 | 1 |
| 7 | 0x717f18 | 0x717f28 | 1 | 1 |
| 8 | 0x717fb8 | 0x717fc4 | 2 | 2 |
| 9 | 0x717fc8 | 0x717fdc | 1 | 2 |
| 10 | 0x717fdc | 0x717fdc | 1 | 1 |
| 11 | 0x717fe0 | 0x717fec | 2 | 1 |
| 12 | 0x717ff0 | 0x718000 | 1 | 2 |
| 13 | 0x718014 | 0x718018 | 1 | 1 |
| 14 | 0x718004 | 0x718010 | 1 | 1 |
| 15 | 0x71801c | 0x718034 | 2 | 1 |
| 16 | 0x717eb4 | 0x717ecc | 1 | 2 |
| 17 | 0x717ecc | 0x717ecc | 1 | 1 |
| 18 | 0x717ecc | 0x717f00 | 2 | 1 |
| 19 | 0x718038 | 0x71804c | 2 | 1 |
| 20 | 0x717e68 | 0x717e74 | 1 | 2 |
| 21 | 0x717e78 | 0x717e80 | 1 | 2 |
| 22 | 0x717e84 | 0x717e8c | 2 | 2 |
| 23 | 0x717f2c | 0x717f34 | 2 | 2 |
| 24 | 0x717f34 | 0x717f34 | 1 | 1 |
| 25 | 0x717e90 | 0x717e94 | 1 | 1 |
| 26 | 0x717f38 | 0x717f68 | 3 | 5 |
| 27 | 0x718050 | 0x718068 | 1 | 2 |
| 28 | 0x718068 | 0x718068 | 1 | 1 |
| 29 | 0x718068 | 0x718088 | 2 | 1 |
| 30 | 0x7180d8 | 0x7180e4 | 1 | 1 |
| 31 | 0x7180b0 | 0x7180c0 | 1 | 2 |
| 32 | 0x7180c0 | 0x7180c0 | 1 | 1 |
| 33 | 0x7180c0 | 0x7180d4 | 2 | 1 |
| 34 | 0x7180e8 | 0x7180f4 | 2 | 1 |
| 35 | 0x71808c | 0x718098 | 1 | 1 |
| 36 | 0x717f6c | 0x717f7c | 1 | 2 |
| 37 | 0x717f7c | 0x717f7c | 1 | 1 |
| 38 | 0x717f7c | 0x717f90 | 2 | 1 |
| 39 | 0x71809c | 0x7180ac | 2 | 1 |
| 40 | 0x7180fc | 0x71811c | 3 | 2 |
| 41 | 0x718120 | 0x718124 | 1 | 2 |
| 42 | 0x718128 | 0x718130 | 1 | 2 |
| 43 | 0x718134 | 0x718150 | 2 | 1 |
| 44 | 0x718154 | 0x718178 | 3 | 2 |
| 45 | 0x718178 | 0x718178 | 1 | 1 |
| 46 | 0x718178 | 0x7181ac | 2 | 1 |
| 47 | 0x7181cc | 0x7181e8 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 36 | **Edges:** 51

```mermaid
flowchart TD
    BB0["Block 0\n0x717e20\n0x717e5f"]
    BB1["Block 1\n0x717e60\n0x717e67"]
    BB2["Block 2\n0x717e68\n0x717e77"]
    BB3["Block 3\n0x717e78\n0x717e83"]
    BB4["Block 4\n0x717e84\n0x717e8f"]
    BB5["Block 5\n0x717e90\n0x717e97"]
    BB6["Block 6\n0x717e98\n0x717eb3"]
    BB7["Block 7\n0x717eb4\n0x717f03"]
    BB8["Block 8\n0x717f04\n0x717f17"]
    BB9["Block 9\n0x717f18\n0x717f2b"]
    BB10["Block 10\n0x717f2c\n0x717f37"]
    BB11["Block 11\n0x717f38\n0x717f57"]
    BB12["Block 12\n0x717f58\n0x717f67"]
    BB13["Block 13\n0x717f68\n0x717f6b"]
    BB14["Block 14\n0x717f6c\n0x717f93"]
    BB15["Block 15\n0x717f94\n0x717fb7"]
    BB16["Block 16\n0x717fb8\n0x717fc7"]
    BB17["Block 17\n0x717fc8\n0x717fef"]
    BB18["Block 18\n0x717ff0\n0x718003"]
    BB19["Block 19\n0x718004\n0x718013"]
    BB20["Block 20\n0x718014\n0x71801b"]
    BB21["Block 21\n0x71801c\n0x718037"]
    BB22["Block 22\n0x718038\n0x71804f"]
    BB23["Block 23\n0x718050\n0x71808b"]
    BB24["Block 24\n0x71808c\n0x71809b"]
    BB25["Block 25\n0x71809c\n0x7180af"]
    BB26["Block 26\n0x7180b0\n0x7180d7"]
    BB27["Block 27\n0x7180d8\n0x7180e7"]
    BB28["Block 28\n0x7180e8\n0x7180f7"]
    BB29["Block 29\n0x7180f8\n0x7180fb"]
    BB30["Block 30\n0x7180fc\n0x71811f"]
    BB31["Block 31\n0x718120\n0x718127"]
    BB32["Block 32\n0x718128\n0x718133"]
    BB33["Block 33\n0x718134\n0x718153"]
    BB34["Block 34\n0x718154\n0x7181cb"]
    BB35["Block 35\n0x7181cc\n0x7181eb"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB6
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB10
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB10
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB11
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB22
    BB8 -->|"CONDITIONAL JUMP"| BB15
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB16
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB23
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"COMPUTED JUMP"| BB14
    BB13 -->|"COMPUTED JUMP"| BB24
    BB13 -->|"COMPUTED JUMP"| BB26
    BB13 -->|"COMPUTED JUMP"| BB27
    BB14 -->|"UNCONDITIONAL JUMP"| BB25
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"UNCONDITIONAL JUMP"| BB35
    BB18 -->|"CONDITIONAL JUMP"| BB20
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"UNCONDITIONAL JUMP"| BB21
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"UNCONDITIONAL JUMP"| BB35
    BB23 -->|"UNCONDITIONAL JUMP"| BB30
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"UNCONDITIONAL JUMP"| BB29
    BB26 -->|"UNCONDITIONAL JUMP"| BB28
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB33
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB34
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB34
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"FALL THROUGH"| BB35
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x717e20 | 0x717e5f | 16 |
| 1 | 0x717e60 | 0x717e67 | 2 |
| 2 | 0x717e68 | 0x717e77 | 4 |
| 3 | 0x717e78 | 0x717e83 | 3 |
| 4 | 0x717e84 | 0x717e8f | 3 |
| 5 | 0x717e90 | 0x717e97 | 2 |
| 6 | 0x717e98 | 0x717eb3 | 7 |
| 7 | 0x717eb4 | 0x717f03 | 20 |
| 8 | 0x717f04 | 0x717f17 | 5 |
| 9 | 0x717f18 | 0x717f2b | 5 |
| 10 | 0x717f2c | 0x717f37 | 3 |
| 11 | 0x717f38 | 0x717f57 | 8 |
| 12 | 0x717f58 | 0x717f67 | 4 |
| 13 | 0x717f68 | 0x717f6b | 1 |
| 14 | 0x717f6c | 0x717f93 | 10 |
| 15 | 0x717f94 | 0x717fb7 | 9 |
| 16 | 0x717fb8 | 0x717fc7 | 4 |
| 17 | 0x717fc8 | 0x717fef | 10 |
| 18 | 0x717ff0 | 0x718003 | 5 |
| 19 | 0x718004 | 0x718013 | 4 |
| 20 | 0x718014 | 0x71801b | 2 |
| 21 | 0x71801c | 0x718037 | 7 |
| 22 | 0x718038 | 0x71804f | 6 |
| 23 | 0x718050 | 0x71808b | 15 |
| 24 | 0x71808c | 0x71809b | 4 |
| 25 | 0x71809c | 0x7180af | 5 |
| 26 | 0x7180b0 | 0x7180d7 | 10 |
| 27 | 0x7180d8 | 0x7180e7 | 4 |
| 28 | 0x7180e8 | 0x7180f7 | 4 |
| 29 | 0x7180f8 | 0x7180fb | 1 |
| 30 | 0x7180fc | 0x71811f | 9 |
| 31 | 0x718120 | 0x718127 | 2 |
| 32 | 0x718128 | 0x718133 | 3 |
| 33 | 0x718134 | 0x718153 | 8 |
| 34 | 0x718154 | 0x7181cb | 30 |
| 35 | 0x7181cc | 0x7181eb | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 3 | 7 |
| 8 | 9 |
| 9 | 10 |
| 9 | 11 |
| 8 | 12 |
| 12 | 13 |
| 12 | 14 |
| 12 | 15 |
| 2 | 16 |
| 1 | 20 |
| 20 | 21 |
| 20 | 22 |
| 20 | 23 |
| 23 | 24 |
| 22 | 25 |
| 20 | 26 |
| 26 | 27 |
| 26 | 30 |
| 26 | 31 |
| 26 | 35 |
| 26 | 36 |
| 40 | 41 |
| 41 | 42 |
| 40 | 43 |
| 40 | 44 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 26 | — | 5 | 0..4 | 36, 35, 31, 30, 27 | out_edges=5 |
| jump_table_candidate | 26 | 0x717f68 | None | unknown |  | PTRADD |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | vehicle | CVehicle * |
| parameter | iDoor | int |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x326bb0, 8) |
| call_arg | callee: (ram, 0x326bb0, 8) |
| call_arg | callee: (ram, 0x326bb0, 8) |
| call_arg | callee: (ram, 0x323ab0, 8) |
| call_arg | callee: (ram, 0x3272a0, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x31b400, 8) |
| call_arg | callee: (ram, 0x31b400, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x100007e7 |

## Call Graph

```mermaid
flowchart LR
    GetPositionToOpenCarDoor["GetPositionToOpenCarDoor"]
    GetNearestCarDoor_caller["GetNearestCarDoor"]
    GetNearestCarDoor_caller --> GetPositionToOpenCarDoor
    GetPositionToOpenCarDoor_caller["GetPositionToOpenCarDoor"]
    GetPositionToOpenCarDoor_caller --> GetPositionToOpenCarDoor
    IsRoomForPedToLeaveCar_caller["IsRoomForPedToLeaveCar"]
    IsRoomForPedToLeaveCar_caller --> GetPositionToOpenCarDoor
    GetNearestCarPassengerDoor_caller["GetNearestCarPassengerDoor"]
    GetNearestCarPassengerDoor_caller --> GetPositionToOpenCarDoor
    ComputeAnimDoorOffsets_callee["ComputeAnimDoorOffsets"]
    GetPositionToOpenCarDoor -->|"call"| ComputeAnimDoorOffsets_callee
    ComputeAnimDoorOffsets_callee["ComputeAnimDoorOffsets"]
    GetPositionToOpenCarDoor -->|"call"| ComputeAnimDoorOffsets_callee
    ComputeAnimDoorOffsets_callee["ComputeAnimDoorOffsets"]
    GetPositionToOpenCarDoor -->|"call"| ComputeAnimDoorOffsets_callee
    GetCorrectedWorldDoorPosition_callee["GetCorrectedWorldDoorPosition"]
    GetPositionToOpenCarDoor -->|"call"| GetCorrectedWorldDoorPosition_callee
    operator__callee["operator*"]
    GetPositionToOpenCarDoor -->|"call"| operator__callee
    None_callee[""]
    GetPositionToOpenCarDoor --->|"indirect"| None_callee
    Multiply3x3_callee["Multiply3x3"]
    GetPositionToOpenCarDoor -->|"call"| Multiply3x3_callee
    Multiply3x3_callee["Multiply3x3"]
    GetPositionToOpenCarDoor -->|"call"| Multiply3x3_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetNearestCarDoor` | `CCarEnterExit` | `0x7181ec` |
| `GetPositionToOpenCarDoor` | `CCarEnterExit` | `0x3218b0` |
| `IsRoomForPedToLeaveCar` | `CCarEnterExit` | `0x7179d4` |
| `GetNearestCarPassengerDoor` | `CCarEnterExit` | `0x717490` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ComputeAnimDoorOffsets` | `CVehicleAnimGroup` | `0x326bb0` | `0x717eb8` | No | Yes | ComputeAnimDoorOffsets |
| `ComputeAnimDoorOffsets` | `CVehicleAnimGroup` | `0x326bb0` | `0x717f08` | No | Yes | ComputeAnimDoorOffsets |
| `ComputeAnimDoorOffsets` | `CVehicleAnimGroup` | `0x326bb0` | `0x717f48` | No | Yes | ComputeAnimDoorOffsets |
| `GetCorrectedWorldDoorPosition` | `CBike` | `0x323ab0` | `0x717fe8` | No | Yes | GetCorrectedWorldDoorPosition |
| `operator*` | `—` | `0x3272a0` | `0x718040` | No | Yes | operator* |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x718140` | Yes | No |  |
| `Multiply3x3` | `—` | `0x31b400` | `0x71815c` | No | Yes | Multiply3x3 |
| `Multiply3x3` | `—` | `0x31b400` | `0x718198` | No | Yes | Multiply3x3 |

## Reference Graph

**Incoming:** 15 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x941d08` | — | — | DATA | No | Yes |
| `0x3218bc` | CCarEnterExit::GetPositionToOpenCarDoor | CCarEnterExit | COMPUTED_CALL | Yes | Yes |
| `0x881798` | — | — | INDIRECTION | No | Yes |
| `0x8f5968` | — | — | DATA | No | Yes |
| `0x71751c` | CCarEnterExit::GetNearestCarPassengerDoor | CCarEnterExit | UNCONDITIONAL_CALL | Yes | Yes |
| `0x717580` | CCarEnterExit::GetNearestCarPassengerDoor | CCarEnterExit | UNCONDITIONAL_CALL | Yes | Yes |
| `0x717618` | CCarEnterExit::GetNearestCarPassengerDoor | CCarEnterExit | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7176a8` | CCarEnterExit::GetNearestCarPassengerDoor | CCarEnterExit | UNCONDITIONAL_CALL | Yes | Yes |
| `0x717814` | CCarEnterExit::GetNearestCarPassengerDoor | CCarEnterExit | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7178e0` | CCarEnterExit::GetNearestCarPassengerDoor | CCarEnterExit | UNCONDITIONAL_CALL | Yes | Yes |
| `0x717af0` | CCarEnterExit::IsRoomForPedToLeaveCar | CCarEnterExit | UNCONDITIONAL_CALL | Yes | Yes |
| `0x718234` | CCarEnterExit::GetNearestCarDoor | CCarEnterExit | UNCONDITIONAL_CALL | Yes | Yes |
| `0x718250` | CCarEnterExit::GetNearestCarDoor | CCarEnterExit | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7186b0` | CCarEnterExit::GetNearestCarDoor | CCarEnterExit | UNCONDITIONAL_CALL | Yes | Yes |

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

