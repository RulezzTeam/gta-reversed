# Function: `GetLocalPositionToOpenCarDoor`

> **Qualified Name:** `CTaskUtilityLineUpPedWithCar::GetLocalPositionToOpenCarDoor`

| Property | Value |
| -------- | ----- |
| **Address** | `0x71ab08` |
| **Signature** | `CVector GetLocalPositionToOpenCarDoor(CTaskUtilityLineUpPedWithCar * this, CVehicle * pVehicle, float XBlend, CAnimBlendAssociation * pAnim)` |
| **Return Type** | `/DWARF/Vector.h/CVector pack() Structure CVector {    0   RwV3d   12   super_RwV3d   "" } Length: 12 Alignment: 4 ` |
| **Namespace** | `CTaskUtilityLineUpPedWithCar` |
| **Class** | `CTaskUtilityLineUpPedWithCar` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 238 |
| **Body Range** | `0x71ab08` .. `0x71aebf` |

## Function Metadata

**Comment:**

TaskCarUtils.cpp:2876
DWARF DIE: f43cc8
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CVector GetLocalPositionToOpenCarDoor(CTaskUtilityLineUpPedWithCar * this, CVehicle * pVehicle, float XBlend, CAnimBlendAssociation * pAnim)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x71ab08
 * Qualified namespace: CTaskUtilityLineUpPedWithCar
 * Class / struct (namespace): CTaskUtilityLineUpPedWithCar
 * Signature: CVector GetLocalPositionToOpenCarDoor(CTaskUtilityLineUpPedWithCar * this, CVehicle * pVehicle, float XBlend, CAnimBlendAssociation * pAnim)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ComputeAnimDoorOffsets @ 0x326bb0 | CVehicleAnimGroup
 * CALLEE: GetCorrectedWorldDoorPosition @ 0x323ab0 | CBike
 * CALLEE: Multiply3x3 @ 0x31f960 | (global)
 * TYPE: CTaskUtilityLineUpPedWithCar * | CTaskUtilityLineUpPedWithCar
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
 * TYPE: int | int
 * TYPE: long | long
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: float * | float
 * TYPE: _func_int * * | _func_int
 * TYPE: CBaseModelInfo * | CBaseModelInfo
 * TYPE: CMatrix * | CMatrix
 * TYPE: typedef int16 sword | typedef int16 sword
 * TYPE: byte | byte
 * TYPE: uint | uint
 * TYPE: CVehicle * | CVehicle
 * TYPE: CAnimBlendAssociation * | CAnimBlendAssociation
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskCarUtils.cpp:2876
   DWARF DIE: f43cc8
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CVector GetLocalPositionToOpenCarDoor(CTaskUtilityLineUpPedWithCar *
   this, CVehicle * pVehicle, float XBlend, CAnimBlendAssociation * pAnim) */

CVector __thiscall
CTaskUtilityLineUpPedWithCar::GetLocalPositionToOpenCarDoor
          (CTaskUtilityLineUpPedWithCar *this,CVehicle *pVehicle,float XBlend,
          CAnimBlendAssociation *pAnim)

{
  float *pfVar1;
  long lVar2;
  CSimpleTransform *pCVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  byte bVar7;
  uint uVar8;
  CMatrix *m;
  int16 iVar9;
  _func_int **pp_Var10;
  int iVar11;
  CBaseModelInfo *pCVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  CVector CVar20;
  CVector CVar21;
  CVector CVar22;
  CVector local_80;
  
                    /* Unresolved local var: CVehicleModelInfo * pModelInfo@[???]
                       Unresolved local var: float fWideVehicleXBlendOffset@[???]
                       Unresolved local var: int iOffsetType@[???]
                       Unresolved local var: CVector vecPositionToRunAnim@[???]
                       Unresolved local var: CVector vecLocalSeatPosition@[???]
                       Unresolved local var: CVector vecAnimationOffset@[???]
                       Unresolved local var: CVector vecPositionOfCar@[???] */
                    /* Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
  pCVar12 = CModelInfo::ms_modelInfoPtrs[(pVehicle->super_CPhysical).super_CEntity.m_nModelIndex];
  if ((((pVehicle->m_nVehicleFlags).field_0x1 & 1) == 0) ||
     (fVar19 = 0.0, (this->m_iTargetDoor | 2U) != 0xb)) {
    fVar19 = pVehicle->pHandling->fSeatOffsetDist * XBlend;
    if (pAnim != (CAnimBlendAssociation *)0x0) goto LAB_0071ab7c;
LAB_0071abf0:
    iVar11 = this->m_iTargetDoor;
    if (iVar11 == 9) {
LAB_0071ac0c:
      iVar11 = 1;
    }
    else if (iVar11 == 0x12) {
      iVar11 = 2;
    }
    else {
      if (iVar11 == 0xb) goto LAB_0071ac0c;
      iVar11 = 0;
    }
    if (pAnim != (CAnimBlendAssociation *)0x0) {
      iVar9 = pAnim->m_animId;
      goto switchD_0071abc8_caseD_8;
    }
LAB_0071ac74:
                    /* Begin: inline CVector ComputeAnimDoorOffsets(int groupIndex, int offsetType)
                        */
    CVar20 = CVehicleAnimGroup::ComputeAnimDoorOffsets
                       (CVehicleAnimGroupData::m_vehicleAnimGroups + pVehicle->pHandling->AnimGroup,
                        iVar11);
    fVar15 = CVar20.super_RwV3d.z;
    fVar14 = CVar20.super_RwV3d.y;
    fVar13 = CVar20.super_RwV3d.x;
  }
  else {
    if (pAnim == (CAnimBlendAssociation *)0x0) goto LAB_0071abf0;
LAB_0071ab7c:
                    /* Begin: inline int32 GetAnimId(CAnimBlendAssociation * this) */
    iVar9 = pAnim->m_animId;
    if ((int)iVar9 - 0x175U < 0x10) {
      uVar8 = 1 << (ulong)((int)iVar9 - 0x175U & 0x1f);
      if ((uVar8 & 0xc78f) != 0) goto LAB_0071aba4;
      if ((uVar8 & 0x60) == 0) goto LAB_0071abe4;
      iVar11 = 0;
    }
    else {
LAB_0071abe4:
      if (1 < (int)iVar9 - 0x6cU) goto LAB_0071abf0;
LAB_0071aba4:
      iVar11 = 0;
      switch(this->m_iTargetDoor) {
      case 8:
      case 10:
        break;
      case 9:
      case 0xb:
        iVar11 = 1;
        break;
      default:
        iVar11 = 3;
        break;
      case 0x12:
        iVar11 = 2;
      }
    }
switchD_0071abc8_caseD_8:
                    /* Begin: inline bool RunSpecialLockedDoor(int groupIndex)
                       Begin: inline bool RunSpecialLockedDoor(CVehicleAnimGroup * this) */
    if ((1 < (int)iVar9 - 0x185U) ||
       (bVar7 = pVehicle->pHandling->AnimGroup,
       ((byte)CVehicleAnimGroupData::m_vehicleAnimGroups[bVar7].m_specialFlags >> 5 & 1) == 0))
    goto LAB_0071ac74;
                    /* Begin: inline CVector ComputeAnimDoorOffsets(int groupIndex, int offsetType)
                        */
    CVar20 = CVehicleAnimGroup::ComputeAnimDoorOffsets
                       (CVehicleAnimGroupData::m_vehicleAnimGroups + bVar7,iVar11);
    fVar17 = pAnim->m_fBlendAmount;
                    /* Begin: inline CVector ComputeAnimDoorOffsets(int groupIndex, int offsetType)
                        */
    CVar21 = CVehicleAnimGroup::ComputeAnimDoorOffsets
                       (CVehicleAnimGroupData::m_vehicleAnimGroups,iVar11);
    fVar15 = 1.0 - pAnim->m_fBlendAmount;
                    /* Begin: inline CVector operator*(float f, CVector * v) */
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
    fVar13 = CVar20.super_RwV3d.x * fVar15 + CVar21.super_RwV3d.x * fVar17;
    fVar14 = CVar20.super_RwV3d.y * fVar15 + CVar21.super_RwV3d.y * fVar17;
    fVar15 = CVar20.super_RwV3d.z * fVar15 + CVar21.super_RwV3d.z * fVar17;
  }
  switch(this->m_iTargetDoor) {
  case 8:
                    /* Begin: inline CVector * GetFrontSeatPosn(CVehicleModelInfo * this) */
    iVar4._0_2_ = pCVar12[1].m_txdIndex;
    iVar4._2_1_ = pCVar12[1].m_alpha;
    iVar4._3_1_ = pCVar12[1].m_num2dEffects;
    lVar2 = 0;
    if (iVar4 != 5) {
      lVar2 = 0x30;
    }
    pfVar1 = (float *)((long)pCVar12[2]._vptr_CBaseModelInfo + lVar2);
    fVar16 = *pfVar1;
    fVar17 = pfVar1[1];
    fVar18 = pfVar1[2];
    break;
  case 9:
    pp_Var10 = pCVar12[2]._vptr_CBaseModelInfo;
    fVar16 = *(float *)((long)pp_Var10 + 0x3c);
    fVar17 = *(float *)(pp_Var10 + 8);
    fVar18 = *(float *)((long)pp_Var10 + 0x44);
    break;
  case 10:
                    /* Begin: inline CVector * GetFrontSeatPosn(CVehicleModelInfo * this) */
    iVar5._0_2_ = pCVar12[1].m_txdIndex;
    iVar5._2_1_ = pCVar12[1].m_alpha;
    iVar5._3_1_ = pCVar12[1].m_num2dEffects;
    lVar2 = 0;
    if (iVar5 != 5) {
      lVar2 = 0x30;
    }
    pfVar1 = (float *)((long)pCVar12[2]._vptr_CBaseModelInfo + lVar2);
    fVar16 = *pfVar1;
    fVar17 = pfVar1[1];
    fVar18 = pfVar1[2];
    goto LAB_0071adc4;
  case 0xb:
    pp_Var10 = pCVar12[2]._vptr_CBaseModelInfo;
    fVar16 = *(float *)((long)pp_Var10 + 0x3c);
    fVar17 = *(float *)(pp_Var10 + 8);
    fVar18 = *(float *)((long)pp_Var10 + 0x44);
LAB_0071adc4:
    fVar19 = -(fVar19 + fVar16);
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
    local_80.super_RwV3d.y = fVar17 - fVar14;
    local_80.super_RwV3d.x = fVar19 - fVar13;
    local_80.super_RwV3d.z = fVar18 - fVar15;
    goto LAB_0071ae08;
  default:
                    /* Begin: inline CVector * GetFrontSeatPosn(CVehicleModelInfo * this) */
    iVar6._0_2_ = pCVar12[1].m_txdIndex;
    iVar6._2_1_ = pCVar12[1].m_alpha;
    iVar6._3_1_ = pCVar12[1].m_num2dEffects;
    fVar13 = 0.0;
    lVar2 = 0;
    if (iVar6 != 5) {
      lVar2 = 0x30;
    }
    pfVar1 = (float *)((long)pCVar12[2]._vptr_CBaseModelInfo + lVar2);
    local_80.super_RwV3d.x = *pfVar1;
    fVar17 = pfVar1[1];
    fVar18 = pfVar1[2];
    fVar14 = 0.0;
    fVar15 = 0.0;
    local_80.super_RwV3d.y = fVar17;
    local_80.super_RwV3d.z = fVar18;
    fVar19 = local_80.super_RwV3d.x;
    goto LAB_0071ae08;
  case 0x12:
                    /* Begin: inline CVector * GetFrontSeatPosn(CVehicleModelInfo * this) */
    iVar11._0_2_ = pCVar12[1].m_txdIndex;
    iVar11._2_1_ = pCVar12[1].m_alpha;
    iVar11._3_1_ = pCVar12[1].m_num2dEffects;
    lVar2 = 0;
    if (iVar11 != 5) {
      lVar2 = 0x30;
    }
    pfVar1 = (float *)((long)pCVar12[2]._vptr_CBaseModelInfo + lVar2);
    fVar19 = *pfVar1;
    fVar17 = pfVar1[1];
    fVar18 = pfVar1[2];
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
    local_80.super_RwV3d.x = fVar13 + fVar19;
    local_80.super_RwV3d.y = fVar14 + fVar17;
    local_80.super_RwV3d.z = fVar15 + fVar18;
    goto LAB_0071ae08;
  }
  fVar19 = fVar19 + fVar16;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
  local_80.super_RwV3d.x = fVar13 + fVar19;
  fVar13 = -fVar13;
  local_80.super_RwV3d.y = fVar17 - fVar14;
  local_80.super_RwV3d.z = fVar18 - fVar15;
LAB_0071ae08:
  if ((pVehicle->m_baseVehicleType == 9) && (this->m_iTargetDoor != 0x12)) {
    CVar20.super_RwV3d.y = fVar14;
    CVar20.super_RwV3d.x = fVar13;
    CVar20.super_RwV3d.z = fVar15;
    CVar21.super_RwV3d.y = fVar17;
    CVar21.super_RwV3d.x = fVar19;
    CVar21.super_RwV3d.z = fVar18;
    CBike::GetCorrectedWorldDoorPosition((CBike *)pVehicle,&local_80,CVar20,CVar21);
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    m = (pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector * operator-=(CVector * this, CVector * v) */
    pCVar3 = &(pVehicle->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
    if (m != (CMatrix *)0x0) {
      pCVar3 = (CSimpleTransform *)&m->tx;
    }
    local_80.super_RwV3d.x = local_80.super_RwV3d.x - (pCVar3->m_translate).super_RwV3d.x;
    local_80.super_RwV3d.y = local_80.super_RwV3d.y - (pCVar3->m_translate).super_RwV3d.y;
    local_80.super_RwV3d.z = local_80.super_RwV3d.z - (pCVar3->m_translate).super_RwV3d.z;
    CVar20 = Multiply3x3(&local_80,m);
    local_80.super_RwV3d.z = CVar20.super_RwV3d.z;
    local_80.super_RwV3d.y = CVar20.super_RwV3d.y;
    local_80.super_RwV3d.x = CVar20.super_RwV3d.x;
  }
  CVar22.super_RwV3d.y = local_80.super_RwV3d.y;
  CVar22.super_RwV3d.x = local_80.super_RwV3d.x;
  CVar22.super_RwV3d.z = local_80.super_RwV3d.z;
  return (CVector)CVar22.super_RwV3d;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x71ab08` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x71ab08` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x71ab34` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 3 | `0x71ab34` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 4 | `0x71ab34` | **PTRSUB** | `(unique, 0x10000163, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x71ab34` | **PTRSUB** | `(unique, 0x100002c0, 8)` | `(unique, 0x10000163, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x71ab34` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100002c0, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x71ab3c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 8 | `0x71ab3c` | **PTRSUB** | `(unique, 0x10000173, 8)` | `(register, 0x4008, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x71ab3c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000173, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x71ab48` | **LOAD** | `(register, 0x40c0, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 11 | `0x71ab48` | **PTRSUB** | `(unique, 0x10000123, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x71ab48` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000123, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 13 | `0x71ab4c` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000111, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 14 | `0x71ab4c` | **CBRANCH** | `` | `(ram, 0x71ab6c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 15 | `0x71ab4c` | **INT_AND** | `(unique, 0x10000111, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 16 | `0x71ab50` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 17 | `0x71ab50` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x71ab54` | **COPY** | `(register, 0x5160, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 19 | `0x71ab58` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Bitwise OR |
| 20 | `0x71ab5c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x59b00, 4), (const, 0xb, 4)` | Integer inequality comparison (!=) |
| 21 | `0x71ab60` | **CBRANCH** | `` | `(ram, 0x71ab6c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 22 | `0x71ab64` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 23 | `0x71ab64` | **CBRANCH** | `` | `(ram, 0x71ab7c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 24 | `0x71ab6c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 25 | `0x71ab6c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x4a8, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x71ab70` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 27 | `0x71ab70` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0xd4, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x71ab74` | **FLOAT_MULT** | `(register, 0x5160, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 29 | `0x71ab78` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 30 | `0x71ab78` | **CBRANCH** | `` | `(ram, 0x71abf0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 31 | `0x71ab7c` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 32 | `0x71ab7c` | **MULTIEQUAL** | `(register, 0x5160, 4)` | `(register, 0x5160, 4), (register, 0x5160, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x71ab7c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4010, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x71ab80` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4048, 4), (const, 0x175, 4)` | Integer subtraction |
| 35 | `0x71ab80` | **INT_SEXT** | `(register, 0x4048, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 36 | `0x71ab8c` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0x10, 4)` | Unsigned integer less-than (<) |
| 37 | `0x71ab8c` | **CBRANCH** | `` | `(ram, 0x71abe4, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 38 | `0x71ab94` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(unique, 0x78c00, 4), (const, 0x1f, 4)` | Bitwise AND |
| 39 | `0x71ab94` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 40 | `0x71ab94` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(const, 0x1, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 41 | `0x71ab9c` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x4f200, 4), (const, 0xc78f, 4)` | Bitwise AND |
| 42 | `0x71aba0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 43 | `0x71aba0` | **CBRANCH** | `` | `(ram, 0x71abd4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 44 | `0x71aba4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 45 | `0x71aba4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x71abc0` | **COPY** | `(register, 0x40b0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 47 | `0x71abc8` | **BRANCHIND** | `` | `(unique, 0x48f00, 4)` | Indirect (computed) branch; target from register/memory |
| 48 | `0x71abcc` | **COPY** | `(register, 0x40b0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 49 | `0x71abd0` | **BRANCH** | `` | `(ram, 0x71ac40, 1)` | Unconditional jump to target address |
| 50 | `0x71abd4` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x4f200, 4), (const, 0x60, 4)` | Bitwise AND |
| 51 | `0x71abd8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 52 | `0x71abd8` | **CBRANCH** | `` | `(ram, 0x71abe4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 53 | `0x71abdc` | **COPY** | `(register, 0x40b0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 54 | `0x71abe0` | **BRANCH** | `` | `(ram, 0x71ac40, 1)` | Unconditional jump to target address |
| 55 | `0x71abe4` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4048, 4), (const, 0x6c, 4)` | Integer subtraction |
| 56 | `0x71abe4` | **INT_SEXT** | `(register, 0x4048, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 57 | `0x71abe8` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x1, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 58 | `0x71abec` | **CBRANCH** | `` | `(ram, 0x71aba4, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 59 | `0x71abf0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 60 | `0x71abf0` | **MULTIEQUAL** | `(register, 0x5160, 4)` | `(register, 0x5160, 4), (register, 0x5160, 4), (register, 0x5160, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x71abf0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x71abf4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x9, 4)` | Integer equality comparison (==) |
| 63 | `0x71abf8` | **CBRANCH** | `` | `(ram, 0x71ac0c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 64 | `0x71abfc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x12, 4)` | Integer equality comparison (==) |
| 65 | `0x71ac00` | **CBRANCH** | `` | `(ram, 0x71ac18, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 66 | `0x71ac04` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0xb, 4)` | Integer equality comparison (==) |
| 67 | `0x71ac08` | **CBRANCH** | `` | `(ram, 0x71ac24, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 68 | `0x71ac0c` | **COPY** | `(register, 0x40b0, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 69 | `0x71ac18` | **COPY** | `(register, 0x40b0, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 70 | `0x71ac1c` | **INT_NOTEQUAL** | `(unique, 0x100003c0, 1)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 71 | `0x71ac1c` | **CBRANCH** | `` | `(ram, 0x71ac2c, 1), (unique, 0x100003c0, 1)` | Conditional branch based on boolean condition |
| 72 | `0x71ac1c` | **MULTIEQUAL** | `(unique, 0x100003c1, 4)` | `(register, 0x40b0, 4), (register, 0x40b0, 4), (register, 0x40b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 73 | `0x71ac24` | **COPY** | `(register, 0x40b0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 74 | `0x71ac2c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 75 | `0x71ac2c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4010, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x71ac30` | **BRANCH** | `` | `(ram, 0x71ac40, 1)` | Unconditional jump to target address |
| 77 | `0x71ac34` | **COPY** | `(register, 0x40b0, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 78 | `0x71ac38` | **BRANCH** | `` | `(ram, 0x71ac40, 1)` | Unconditional jump to target address |
| 79 | `0x71ac3c` | **COPY** | `(register, 0x40b0, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 80 | `0x71ac40` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(register, 0x4040, 2)` | Sign-extend integer to a larger bit-width |
| 81 | `0x71ac40` | **MULTIEQUAL** | `(register, 0x5160, 4)` | `(register, 0x5160, 4), (register, 0x5160, 4), (register, 0x5160, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 82 | `0x71ac40` | **MULTIEQUAL** | `(register, 0x4040, 2)` | `(unique, 0x4a500, 2), (unique, 0x4bb00, 2), (unique, 0x4bb00, 2), (un...` | SSA phi-node: merge values from multiple control-flow paths |
| 83 | `0x71ac40` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(unique, 0x100003c1, 4), (register, 0x40b0, 4), (register, 0x40b0, 4)...` | SSA phi-node: merge values from multiple control-flow paths |
| 84 | `0x71ac44` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(unique, 0x7cb00, 4), (const, 0x185, 4)` | Integer subtraction |
| 85 | `0x71ac4c` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x1, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 86 | `0x71ac4c` | **CBRANCH** | `` | `(ram, 0x71ac74, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 87 | `0x71ac50` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 88 | `0x71ac50` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x4a8, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x71ac5c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 90 | `0x71ac5c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0xde, 8)` | Pointer subtraction or struct field offset access |
| 91 | `0x71ac5c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 92 | `0x71ac5c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 93 | `0x71ac6c` | **LOAD** | `(unique, 0x10000425, 4)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 94 | `0x71ac6c` | **PTRSUB** | `(unique, 0x10000143, 8)` | `(const, 0x0, 8), (const, 0xdb33e8, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x71ac6c` | **PTRADD** | `(unique, 0x100002ab, 8)` | `(unique, 0x10000143, 8), (register, 0x4040, 8), (const, 0x94, 8)` | Pointer arithmetic with element-size scaling |
| 96 | `0x71ac6c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100002ab, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x71ac6c` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x10000425, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 98 | `0x71ac70` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000113, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 99 | `0x71ac70` | **CBRANCH** | `` | `(ram, 0x71ac9c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 100 | `0x71ac70` | **INT_RIGHT** | `(unique, 0x10000112, 1)` | `(unique, 0x4a100, 1), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 101 | `0x71ac70` | **INT_AND** | `(unique, 0x10000113, 1)` | `(unique, 0x10000112, 1), (const, 0x1, 1)` | Bitwise AND |
| 102 | `0x71ac74` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 103 | `0x71ac74` | **MULTIEQUAL** | `(register, 0x5160, 4)` | `(register, 0x5160, 4), (register, 0x5160, 4), (register, 0x5160, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 104 | `0x71ac74` | **MULTIEQUAL** | `(register, 0x40b0, 4)` | `(register, 0x40b0, 4), (register, 0x40b0, 4), (unique, 0x100003c1, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 105 | `0x71ac74` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x4a8, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x71ac84` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 107 | `0x71ac84` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 108 | `0x71ac84` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0xde, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x71ac90` | **PTRSUB** | `(unique, 0x1000012b, 8)` | `(const, 0x0, 8), (const, 0xdb33e8, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x71ac90` | **PTRADD** | `(register, 0x4000, 8)` | `(unique, 0x1000012b, 8), (register, 0x4040, 8), (const, 0x94, 8)` | Pointer arithmetic with element-size scaling |
| 111 | `0x71ac94` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x326bb0, 8), (register, 0x4000, 8), (register, 0x40b0, 4)` | Direct function call |
| 112 | `0x71ac94` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 113 | `0x71ac94` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 114 | `0x71ac94` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 115 | `0x71ac98` | **BRANCH** | `` | `(ram, 0x71acec, 1)` | Unconditional jump to target address |
| 116 | `0x71aca0` | **PTRSUB** | `(unique, 0x10000133, 8)` | `(const, 0x0, 8), (const, 0xdb33e8, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x71aca0` | **PTRADD** | `(register, 0x4000, 8)` | `(unique, 0x10000133, 8), (register, 0x4040, 8), (const, 0x94, 8)` | Pointer arithmetic with element-size scaling |
| 118 | `0x71aca8` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x326bb0, 8), (register, 0x4000, 8), (register, 0x40b0, 4)` | Direct function call |
| 119 | `0x71aca8` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 120 | `0x71aca8` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 121 | `0x71aca8` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 122 | `0x71acac` | **LOAD** | `(register, 0x5180, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 123 | `0x71acac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4010, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x71acc4` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x326bb0, 8), (unique, 0x1000013b, 8), (register, 0x40b0, 4)` | Direct function call |
| 125 | `0x71acc4` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 126 | `0x71acc4` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 127 | `0x71acc4` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 128 | `0x71acc4` | **PTRSUB** | `(unique, 0x1000013b, 8)` | `(const, 0x0, 8), (const, 0xdb33e8, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x71acc8` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 130 | `0x71acc8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4010, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x71acd0` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(const, 0x3f800000, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 132 | `0x71acd4` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 133 | `0x71acd8` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x5020, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 134 | `0x71acdc` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 135 | `0x71ace0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5180, 4)` | Floating-point multiplication |
| 136 | `0x71ace0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 137 | `0x71ace4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5180, 4)` | Floating-point multiplication |
| 138 | `0x71ace4` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x50a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 139 | `0x71ace8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5180, 4)` | Floating-point multiplication |
| 140 | `0x71ace8` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 141 | `0x71acec` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 142 | `0x71acec` | **MULTIEQUAL** | `(register, 0x5160, 4)` | `(register, 0x5160, 4), (register, 0x5160, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 143 | `0x71acec` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 144 | `0x71acec` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 145 | `0x71acec` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 146 | `0x71acec` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x71ad0c` | **BRANCHIND** | `` | `(unique, 0x48f00, 4)` | Indirect (computed) branch; target from register/memory |
| 148 | `0x71ad10` | **PTRADD** | `(unique, 0x10000429, 8)` | `(register, 0x40c0, 8), (const, 0x1, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 149 | `0x71ad10` | **PTRSUB** | `(unique, 0x10000431, 8)` | `(unique, 0x10000429, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 150 | `0x71ad10` | **PTRADD** | `(unique, 0x10000439, 8)` | `(register, 0x40c0, 8), (const, 0x1, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 151 | `0x71ad10` | **PTRSUB** | `(unique, 0x10000441, 8)` | `(unique, 0x10000439, 8), (const, 0x26, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x71ad10` | **PTRADD** | `(unique, 0x10000449, 8)` | `(register, 0x40c0, 8), (const, 0x1, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 153 | `0x71ad10` | **PTRSUB** | `(unique, 0x10000451, 8)` | `(unique, 0x10000449, 8), (const, 0x27, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x71ad10` | **PIECE** | `(unique, 0x48f02, 2)` | `(unique, 0x48f03, 1), (unique, 0x48f02, 1)` | Concatenate two values into a larger one |
| 155 | `0x71ad10` | **PIECE** | `(unique, 0x48f00, 4)` | `(unique, 0x48f02, 2), (unique, 0x48f00, 2)` | Concatenate two values into a larger one |
| 156 | `0x71ad10` | **LOAD** | `(unique, 0x48f00, 2)` | `(const, 0x1b1, 4), (unique, 0x10000431, 8)` | Load value from memory address |
| 157 | `0x71ad10` | **LOAD** | `(unique, 0x48f02, 1)` | `(const, 0x1b1, 4), (unique, 0x10000441, 8)` | Load value from memory address |
| 158 | `0x71ad10` | **LOAD** | `(unique, 0x48f03, 1)` | `(const, 0x1b1, 4), (unique, 0x10000451, 8)` | Load value from memory address |
| 159 | `0x71ad14` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x100002f0, 8)` | Load value from memory address |
| 160 | `0x71ad14` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x40c0, 8), (const, 0x2, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 161 | `0x71ad14` | **PTRSUB** | `(unique, 0x100002f0, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x71ad18` | **COPY** | `(register, 0x4058, 8)` | `(const, 0x30, 8)` | Direct copy/assignment of a value |
| 163 | `0x71ad1c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x5, 4)` | Integer inequality comparison (!=) |
| 164 | `0x71ad20` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 165 | `0x71ad20` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 166 | `0x71ad20` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000519, 8), (unique, 0x10000521, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 167 | `0x71ad20` | **COPY** | `(unique, 0x10000519, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 168 | `0x71ad20` | **COPY** | `(unique, 0x10000521, 8)` | `(register, 0x4058, 8)` | Direct copy/assignment of a value |
| 169 | `0x71ad24` | **INT_ADD** | `(unique, 0x100005cd, 8)` | `(unique, 0x100005c5, 8), (unique, 0x3b500, 8)` | Integer addition |
| 170 | `0x71ad24` | **CAST** | `(unique, 0x100005c5, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 171 | `0x71ad24` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x100005cd, 8)` | Type cast without changing bit representation |
| 172 | `0x71ad28` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 173 | `0x71ad28` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 174 | `0x71ad28` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 175 | `0x71ad2c` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 176 | `0x71ad2c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x24100, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 177 | `0x71ad30` | **BRANCH** | `` | `(ram, 0x71ada0, 1)` | Unconditional jump to target address |
| 178 | `0x71ad34` | **PTRADD** | `(unique, 0x10000459, 8)` | `(register, 0x40c0, 8), (const, 0x1, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 179 | `0x71ad34` | **PTRSUB** | `(unique, 0x10000461, 8)` | `(unique, 0x10000459, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x71ad34` | **PTRADD** | `(unique, 0x10000469, 8)` | `(register, 0x40c0, 8), (const, 0x1, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 181 | `0x71ad34` | **PTRSUB** | `(unique, 0x10000471, 8)` | `(unique, 0x10000469, 8), (const, 0x26, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x71ad34` | **PTRADD** | `(unique, 0x10000479, 8)` | `(register, 0x40c0, 8), (const, 0x1, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 183 | `0x71ad34` | **PTRSUB** | `(unique, 0x10000481, 8)` | `(unique, 0x10000479, 8), (const, 0x27, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x71ad34` | **PIECE** | `(unique, 0x48f02, 2)` | `(unique, 0x48f03, 1), (unique, 0x48f02, 1)` | Concatenate two values into a larger one |
| 185 | `0x71ad34` | **PIECE** | `(unique, 0x48f00, 4)` | `(unique, 0x48f02, 2), (unique, 0x48f00, 2)` | Concatenate two values into a larger one |
| 186 | `0x71ad34` | **LOAD** | `(unique, 0x48f00, 2)` | `(const, 0x1b1, 4), (unique, 0x10000461, 8)` | Load value from memory address |
| 187 | `0x71ad34` | **LOAD** | `(unique, 0x48f02, 1)` | `(const, 0x1b1, 4), (unique, 0x10000471, 8)` | Load value from memory address |
| 188 | `0x71ad34` | **LOAD** | `(unique, 0x48f03, 1)` | `(const, 0x1b1, 4), (unique, 0x10000481, 8)` | Load value from memory address |
| 189 | `0x71ad38` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x10000310, 8)` | Load value from memory address |
| 190 | `0x71ad38` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x40c0, 8), (const, 0x2, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 191 | `0x71ad38` | **PTRSUB** | `(unique, 0x10000310, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x71ad3c` | **COPY** | `(register, 0x4058, 8)` | `(const, 0x30, 8)` | Direct copy/assignment of a value |
| 193 | `0x71ad40` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x5, 4)` | Integer inequality comparison (!=) |
| 194 | `0x71ad44` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 195 | `0x71ad44` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 196 | `0x71ad44` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000509, 8), (unique, 0x10000511, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 197 | `0x71ad44` | **COPY** | `(unique, 0x10000509, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 198 | `0x71ad44` | **COPY** | `(unique, 0x10000511, 8)` | `(register, 0x4058, 8)` | Direct copy/assignment of a value |
| 199 | `0x71ad48` | **INT_ADD** | `(unique, 0x10000595, 8)` | `(unique, 0x1000058d, 8), (unique, 0x3b500, 8)` | Integer addition |
| 200 | `0x71ad48` | **CAST** | `(unique, 0x1000058d, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 201 | `0x71ad48` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x10000595, 8)` | Type cast without changing bit representation |
| 202 | `0x71ad4c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 203 | `0x71ad4c` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 204 | `0x71ad4c` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 205 | `0x71ad50` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 206 | `0x71ad50` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x24100, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 207 | `0x71ad54` | **BRANCH** | `` | `(ram, 0x71adc4, 1)` | Unconditional jump to target address |
| 208 | `0x71ad58` | **PTRADD** | `(unique, 0x10000489, 8)` | `(register, 0x40c0, 8), (const, 0x1, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 209 | `0x71ad58` | **PTRSUB** | `(unique, 0x10000491, 8)` | `(unique, 0x10000489, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 210 | `0x71ad58` | **PTRADD** | `(unique, 0x10000499, 8)` | `(register, 0x40c0, 8), (const, 0x1, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 211 | `0x71ad58` | **PTRSUB** | `(unique, 0x100004a1, 8)` | `(unique, 0x10000499, 8), (const, 0x26, 8)` | Pointer subtraction or struct field offset access |
| 212 | `0x71ad58` | **PTRADD** | `(unique, 0x100004a9, 8)` | `(register, 0x40c0, 8), (const, 0x1, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 213 | `0x71ad58` | **PTRSUB** | `(unique, 0x100004b1, 8)` | `(unique, 0x100004a9, 8), (const, 0x27, 8)` | Pointer subtraction or struct field offset access |
| 214 | `0x71ad58` | **PIECE** | `(unique, 0x48f02, 2)` | `(unique, 0x48f03, 1), (unique, 0x48f02, 1)` | Concatenate two values into a larger one |
| 215 | `0x71ad58` | **PIECE** | `(unique, 0x48f00, 4)` | `(unique, 0x48f02, 2), (unique, 0x48f00, 2)` | Concatenate two values into a larger one |
| 216 | `0x71ad58` | **LOAD** | `(unique, 0x48f00, 2)` | `(const, 0x1b1, 4), (unique, 0x10000491, 8)` | Load value from memory address |
| 217 | `0x71ad58` | **LOAD** | `(unique, 0x48f02, 1)` | `(const, 0x1b1, 4), (unique, 0x100004a1, 8)` | Load value from memory address |
| 218 | `0x71ad58` | **LOAD** | `(unique, 0x48f03, 1)` | `(const, 0x1b1, 4), (unique, 0x100004b1, 8)` | Load value from memory address |
| 219 | `0x71ad5c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x10000330, 8)` | Load value from memory address |
| 220 | `0x71ad5c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x40c0, 8), (const, 0x2, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 221 | `0x71ad5c` | **PTRSUB** | `(unique, 0x10000330, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 222 | `0x71ad60` | **COPY** | `(register, 0x4058, 8)` | `(const, 0x30, 8)` | Direct copy/assignment of a value |
| 223 | `0x71ad64` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 224 | `0x71ad68` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x5, 4)` | Integer inequality comparison (!=) |
| 225 | `0x71ad6c` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 226 | `0x71ad6c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 227 | `0x71ad6c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000529, 8), (unique, 0x10000531, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 228 | `0x71ad6c` | **COPY** | `(unique, 0x10000529, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 229 | `0x71ad6c` | **COPY** | `(unique, 0x10000531, 8)` | `(register, 0x4058, 8)` | Direct copy/assignment of a value |
| 230 | `0x71ad70` | **INT_ADD** | `(unique, 0x1000055d, 8)` | `(unique, 0x10000555, 8), (unique, 0x3b500, 8)` | Integer addition |
| 231 | `0x71ad70` | **CAST** | `(unique, 0x10000555, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 232 | `0x71ad70` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x1000055d, 8)` | Type cast without changing bit representation |
| 233 | `0x71ad74` | **LOAD** | `(register, 0x5200, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 234 | `0x71ad74` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 235 | `0x71ad74` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 236 | `0x71ad78` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 237 | `0x71ad78` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x24100, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 238 | `0x71ad7c` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 239 | `0x71ad80` | **COPY** | `(register, 0x5040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 240 | `0x71ad90` | **BRANCH** | `` | `(ram, 0x71ae08, 1)` | Unconditional jump to target address |
| 241 | `0x71ad90` | **COPY** | `(unique, 0x10000539, 4)` | `(register, 0x50c0, 4)` | Direct copy/assignment of a value |
| 242 | `0x71ad90` | **COPY** | `(unique, 0x1000053d, 4)` | `(register, 0x50e0, 4)` | Direct copy/assignment of a value |
| 243 | `0x71ad90` | **COPY** | `(unique, 0x10000541, 4)` | `(register, 0x5200, 4)` | Direct copy/assignment of a value |
| 244 | `0x71ad94` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000340, 8)` | Load value from memory address |
| 245 | `0x71ad94` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x40c0, 8), (const, 0x2, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 246 | `0x71ad94` | **PTRSUB** | `(unique, 0x10000340, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 247 | `0x71ad98` | **INT_ADD** | `(unique, 0x100005a5, 8)` | `(unique, 0x1000059d, 8), (const, 0x3c, 8)` | Integer addition |
| 248 | `0x71ad98` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 249 | `0x71ad98` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x100005ad, 8)` | Load value from memory address |
| 250 | `0x71ad98` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(register, 0x4048, 8), (const, 0x8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 251 | `0x71ad98` | **CAST** | `(unique, 0x1000059d, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 252 | `0x71ad98` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x100005a5, 8)` | Type cast without changing bit representation |
| 253 | `0x71ad98` | **CAST** | `(unique, 0x100005ad, 8)` | `(unique, 0x1a2300, 8)` | Type cast without changing bit representation |
| 254 | `0x71ad9c` | **INT_ADD** | `(unique, 0x100005bd, 8)` | `(unique, 0x100005b5, 8), (const, 0x44, 8)` | Integer addition |
| 255 | `0x71ad9c` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 256 | `0x71ad9c` | **CAST** | `(unique, 0x100005b5, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 257 | `0x71ad9c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100005bd, 8)` | Type cast without changing bit representation |
| 258 | `0x71ada0` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5160, 4), (register, 0x5060, 4)` | Floating-point addition |
| 259 | `0x71ada0` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 260 | `0x71ada0` | **MULTIEQUAL** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x5080, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 261 | `0x71ada0` | **MULTIEQUAL** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (register, 0x50a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 262 | `0x71ada4` | **FLOAT_ADD** | `(register, 0x5200, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point addition |
| 263 | `0x71ada8` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 264 | `0x71adac` | **FLOAT_SUB** | `(register, 0x50c0, 4)` | `(register, 0x5080, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 265 | `0x71adb0` | **FLOAT_SUB** | `(register, 0x50e0, 4)` | `(register, 0x50a0, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 266 | `0x71adb4` | **BRANCH** | `` | `(ram, 0x71ae08, 1)` | Unconditional jump to target address |
| 267 | `0x71adb8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000350, 8)` | Load value from memory address |
| 268 | `0x71adb8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x40c0, 8), (const, 0x2, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 269 | `0x71adb8` | **PTRSUB** | `(unique, 0x10000350, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 270 | `0x71adbc` | **INT_ADD** | `(unique, 0x1000056d, 8)` | `(unique, 0x10000565, 8), (const, 0x3c, 8)` | Integer addition |
| 271 | `0x71adbc` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 272 | `0x71adbc` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x10000575, 8)` | Load value from memory address |
| 273 | `0x71adbc` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(register, 0x4048, 8), (const, 0x8, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 274 | `0x71adbc` | **CAST** | `(unique, 0x10000565, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 275 | `0x71adbc` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x1000056d, 8)` | Type cast without changing bit representation |
| 276 | `0x71adbc` | **CAST** | `(unique, 0x10000575, 8)` | `(unique, 0x1a2300, 8)` | Type cast without changing bit representation |
| 277 | `0x71adc0` | **INT_ADD** | `(unique, 0x10000585, 8)` | `(unique, 0x1000057d, 8), (const, 0x44, 8)` | Integer addition |
| 278 | `0x71adc0` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 279 | `0x71adc0` | **CAST** | `(unique, 0x1000057d, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 280 | `0x71adc0` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000585, 8)` | Type cast without changing bit representation |
| 281 | `0x71adc4` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5160, 4), (register, 0x5060, 4)` | Floating-point addition |
| 282 | `0x71adc4` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 283 | `0x71adc4` | **MULTIEQUAL** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x5080, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 284 | `0x71adc4` | **MULTIEQUAL** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (register, 0x50a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 285 | `0x71adc8` | **FLOAT_NEG** | `(register, 0x5060, 4)` | `(register, 0x5060, 4)` | Floating-point negation (unary minus) |
| 286 | `0x71adcc` | **FLOAT_SUB** | `(register, 0x50c0, 4)` | `(register, 0x5080, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 287 | `0x71add0` | **FLOAT_SUB** | `(register, 0x5200, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 288 | `0x71add4` | **FLOAT_SUB** | `(register, 0x50e0, 4)` | `(register, 0x50a0, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 289 | `0x71add8` | **BRANCH** | `` | `(ram, 0x71ae08, 1)` | Unconditional jump to target address |
| 290 | `0x71addc` | **PTRADD** | `(unique, 0x100004b9, 8)` | `(register, 0x40c0, 8), (const, 0x1, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 291 | `0x71addc` | **PTRSUB** | `(unique, 0x100004c1, 8)` | `(unique, 0x100004b9, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 292 | `0x71addc` | **PTRADD** | `(unique, 0x100004c9, 8)` | `(register, 0x40c0, 8), (const, 0x1, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 293 | `0x71addc` | **PTRSUB** | `(unique, 0x100004d1, 8)` | `(unique, 0x100004c9, 8), (const, 0x26, 8)` | Pointer subtraction or struct field offset access |
| 294 | `0x71addc` | **PTRADD** | `(unique, 0x100004d9, 8)` | `(register, 0x40c0, 8), (const, 0x1, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 295 | `0x71addc` | **PTRSUB** | `(unique, 0x100004e1, 8)` | `(unique, 0x100004d9, 8), (const, 0x27, 8)` | Pointer subtraction or struct field offset access |
| 296 | `0x71addc` | **PIECE** | `(unique, 0x48f02, 2)` | `(unique, 0x48f03, 1), (unique, 0x48f02, 1)` | Concatenate two values into a larger one |
| 297 | `0x71addc` | **PIECE** | `(unique, 0x48f00, 4)` | `(unique, 0x48f02, 2), (unique, 0x48f00, 2)` | Concatenate two values into a larger one |
| 298 | `0x71addc` | **LOAD** | `(unique, 0x48f00, 2)` | `(const, 0x1b1, 4), (unique, 0x100004c1, 8)` | Load value from memory address |
| 299 | `0x71addc` | **LOAD** | `(unique, 0x48f02, 1)` | `(const, 0x1b1, 4), (unique, 0x100004d1, 8)` | Load value from memory address |
| 300 | `0x71addc` | **LOAD** | `(unique, 0x48f03, 1)` | `(const, 0x1b1, 4), (unique, 0x100004e1, 8)` | Load value from memory address |
| 301 | `0x71ade0` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x10000370, 8)` | Load value from memory address |
| 302 | `0x71ade0` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x40c0, 8), (const, 0x2, 8), (const, 0x48, 8)` | Pointer arithmetic with element-size scaling |
| 303 | `0x71ade0` | **PTRSUB** | `(unique, 0x10000370, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 304 | `0x71ade4` | **COPY** | `(register, 0x4058, 8)` | `(const, 0x30, 8)` | Direct copy/assignment of a value |
| 305 | `0x71ade8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x5, 4)` | Integer inequality comparison (!=) |
| 306 | `0x71adec` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 307 | `0x71adec` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 308 | `0x71adec` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100004f9, 8), (unique, 0x10000501, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 309 | `0x71adec` | **COPY** | `(unique, 0x100004f9, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 310 | `0x71adec` | **COPY** | `(unique, 0x10000501, 8)` | `(register, 0x4058, 8)` | Direct copy/assignment of a value |
| 311 | `0x71adf0` | **INT_ADD** | `(unique, 0x1000054d, 8)` | `(unique, 0x10000545, 8), (unique, 0x3b500, 8)` | Integer addition |
| 312 | `0x71adf0` | **CAST** | `(unique, 0x10000545, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 313 | `0x71adf0` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x1000054d, 8)` | Type cast without changing bit representation |
| 314 | `0x71adf4` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x24100, 8)` | Load value from memory address |
| 315 | `0x71adf4` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 316 | `0x71adf4` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 317 | `0x71adf8` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 318 | `0x71adf8` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x24100, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 319 | `0x71adfc` | **FLOAT_ADD** | `(register, 0x5200, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point addition |
| 320 | `0x71ae00` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(register, 0x5020, 4), (register, 0x5080, 4)` | Floating-point addition |
| 321 | `0x71ae04` | **FLOAT_ADD** | `(register, 0x50e0, 4)` | `(register, 0x5040, 4), (register, 0x50a0, 4)` | Floating-point addition |
| 322 | `0x71ae08` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 323 | `0x71ae08` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 324 | `0x71ae08` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4), (register, 0x5040, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 325 | `0x71ae08` | **MULTIEQUAL** | `(register, 0x5080, 4)` | `(register, 0x50c0, 4), (register, 0x5080, 4), (register, 0x5080, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 326 | `0x71ae08` | **MULTIEQUAL** | `(register, 0x50c0, 4)` | `(unique, 0x10000539, 4), (register, 0x50c0, 4), (register, 0x50c0, 4)...` | SSA phi-node: merge values from multiple control-flow paths |
| 327 | `0x71ae08` | **MULTIEQUAL** | `(register, 0x50a0, 4)` | `(register, 0x50e0, 4), (register, 0x50a0, 4), (register, 0x50a0, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 328 | `0x71ae08` | **MULTIEQUAL** | `(register, 0x50e0, 4)` | `(unique, 0x1000053d, 4), (register, 0x50e0, 4), (register, 0x50e0, 4)...` | SSA phi-node: merge values from multiple control-flow paths |
| 329 | `0x71ae08` | **MULTIEQUAL** | `(register, 0x5200, 4)` | `(register, 0x5200, 4), (register, 0x5200, 4), (register, 0x5200, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 330 | `0x71ae08` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(unique, 0x10000541, 4), (register, 0x5060, 4), (register, 0x5060, 4)...` | SSA phi-node: merge values from multiple control-flow paths |
| 331 | `0x71ae10` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 332 | `0x71ae10` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x734, 8)` | Pointer subtraction or struct field offset access |
| 333 | `0x71ae14` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x9, 4)` | Integer equality comparison (==) |
| 334 | `0x71ae18` | **CBRANCH** | `` | `(ram, 0x71ae90, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 335 | `0x71ae1c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x12, 4)` | Integer inequality comparison (!=) |
| 336 | `0x71ae20` | **CBRANCH** | `` | `(ram, 0x71ae90, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 337 | `0x71ae2c` | **CALL** | `` | `(ram, 0x323ab0, 8), (unique, 0x100005d5, 8), (register, 0x8, 8), (VAR...` | Direct function call |
| 338 | `0x71ae2c` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x5040, 4), (VARIABLE, 0x10, 8)` | Concatenate two values into a larger one |
| 339 | `0x71ae2c` | **PIECE** | `(VARIABLE, 0x10, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 340 | `0x71ae2c` | **PIECE** | `(VARIABLE, 0x20, 12)` | `(register, 0x50a0, 4), (VARIABLE, 0x30, 8)` | Concatenate two values into a larger one |
| 341 | `0x71ae2c` | **PIECE** | `(VARIABLE, 0x30, 8)` | `(register, 0x5080, 4), (register, 0x5060, 4)` | Concatenate two values into a larger one |
| 342 | `0x71ae2c` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(register, 0x5200, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x71ae2c` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(register, 0x50c0, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x71ae2c` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(register, 0x50e0, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x71ae2c` | **COPY** | `(register, 0x5040, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 346 | `0x71ae2c` | **COPY** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 347 | `0x71ae2c` | **COPY** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 348 | `0x71ae2c` | **COPY** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4)` | Direct copy/assignment of a value |
| 349 | `0x71ae2c` | **COPY** | `(register, 0x5080, 4)` | `(register, 0x5080, 4)` | Direct copy/assignment of a value |
| 350 | `0x71ae2c` | **COPY** | `(register, 0x5060, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 351 | `0x71ae2c` | **CAST** | `(unique, 0x100005d5, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 352 | `0x71ae30` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 353 | `0x71ae30` | **PTRSUB** | `(unique, 0x1000025b, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 354 | `0x71ae30` | **PTRSUB** | `(unique, 0x10000378, 8)` | `(unique, 0x1000025b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 355 | `0x71ae30` | **PTRSUB** | `(unique, 0x100003dd, 8)` | `(unique, 0x10000378, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 356 | `0x71ae30` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100003dd, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 357 | `0x71ae34` | **PTRSUB** | `(unique, 0x1000026b, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 358 | `0x71ae34` | **PTRSUB** | `(unique, 0x10000388, 8)` | `(unique, 0x1000026b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 359 | `0x71ae34` | **PTRSUB** | `(unique, 0x100003ed, 8)` | `(unique, 0x10000388, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 360 | `0x71ae34` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100003ed, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 361 | `0x71ae40` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 362 | `0x71ae44` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 363 | `0x71ae48` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 364 | `0x71ae48` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100004e9, 8), (unique, 0x100004f1, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 365 | `0x71ae48` | **COPY** | `(unique, 0x100004e9, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 366 | `0x71ae48` | **COPY** | `(unique, 0x100004f1, 8)` | `(unique, 0x100005dd, 8)` | Direct copy/assignment of a value |
| 367 | `0x71ae48` | **CAST** | `(unique, 0x100005dd, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 368 | `0x71ae4c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100003fd, 8)` | Load value from memory address |
| 369 | `0x71ae4c` | **PTRSUB** | `(unique, 0x10000283, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 370 | `0x71ae4c` | **PTRSUB** | `(unique, 0x10000398, 8)` | `(unique, 0x10000283, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 371 | `0x71ae4c` | **PTRSUB** | `(unique, 0x100003fd, 8)` | `(unique, 0x10000398, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 372 | `0x71ae50` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff80, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 373 | `0x71ae58` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 374 | `0x71ae58` | **PTRSUB** | `(unique, 0x1000028b, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 375 | `0x71ae58` | **PTRSUB** | `(unique, 0x100003a0, 8)` | `(unique, 0x1000028b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 376 | `0x71ae58` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003a0, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 377 | `0x71ae60` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff84, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 378 | `0x71ae68` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 379 | `0x71ae68` | **PTRSUB** | `(unique, 0x1000029b, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 380 | `0x71ae68` | **PTRSUB** | `(unique, 0x100003b0, 8)` | `(unique, 0x1000029b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 381 | `0x71ae68` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003b0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 382 | `0x71ae70` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff88, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 383 | `0x71ae78` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31f960, 8), (register, 0x8, 8), (register, 0x4008, 8)` | Direct function call |
| 384 | `0x71ae78` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 385 | `0x71ae78` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 386 | `0x71ae78` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 387 | `0x71ae78` | **INDIRECT** | `(stack, 0xffffffffffffff80, 4)` | `(register, 0x5000, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 388 | `0x71ae78` | **INDIRECT** | `(stack, 0xffffffffffffff84, 4)` | `(register, 0x5000, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 389 | `0x71ae78` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(register, 0x5000, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x71ae90` | **MULTIEQUAL** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (register, 0x50c0, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 391 | `0x71ae90` | **MULTIEQUAL** | `(register, 0x50e0, 4)` | `(register, 0x50e0, 4), (register, 0x50e0, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 392 | `0x71ae90` | **MULTIEQUAL** | `(register, 0x5200, 4)` | `(register, 0x5200, 4), (register, 0x5200, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 393 | `0x71aebc` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x100005e5, 12)` | Return from current function |
| 394 | `0x71aebc` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x5040, 4), (VARIABLE, 0x10, 8)` | Concatenate two values into a larger one |
| 395 | `0x71aebc` | **PIECE** | `(VARIABLE, 0x10, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 396 | `0x71aebc` | **COPY** | `(register, 0x5040, 4)` | `(register, 0x50e0, 4)` | Direct copy/assignment of a value |
| 397 | `0x71aebc` | **COPY** | `(register, 0x5020, 4)` | `(register, 0x50c0, 4)` | Direct copy/assignment of a value |
| 398 | `0x71aebc` | **COPY** | `(register, 0x5000, 4)` | `(register, 0x5200, 4)` | Direct copy/assignment of a value |
| 399 | `0x71aebc` | **CAST** | `(unique, 0x100005e5, 12)` | `(VARIABLE, 0x0, 12)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_AND | Bitwise AND |
| COPY | Direct copy/assignment of a value |
| INT_OR | Bitwise OR |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| FLOAT_MULT | Floating-point multiplication |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_LEFT | Left bit shift |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| BRANCH | Unconditional jump to target address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_RIGHT | Unsigned (logical) right bit shift |
| CALL | Direct function call |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_ADD | Floating-point addition |
| PIECE | Concatenate two values into a larger one |
| INT_ADD | Integer addition |
| CAST | Type cast without changing bit representation |
| FLOAT_NEG | Floating-point negation (unary minus) |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 2759 | 2775 | 16 |
| local_80 | (unique, 0x10000539, 4) | ? | — | 2502 | 2911 | 409 |
| local_80 | (register, 0x5000, 4) | ? | — | 361 | 2628 | 2267 |
| local_80 | (register, 0x5020, 4) | ? | — | 975 | 2503 | 1528 |
| local_80 | (register, 0x50c0, 4) | ? | — | 2503 | 2899 | 396 |
| local_80 | (register, 0x50c0, 4) | ? | — | 2502 | 2627 | 125 |
| local_80 | (register, 0x50c0, 4) | ? | — | 748 | 2502 | 1754 |
| local_80 | (register, 0x50c0, 4) | ? | — | 788 | 2502 | 1714 |
| local_80 | (register, 0x50c0, 4) | ? | — | 888 | 2502 | 1614 |
| local_80 | (stack, 0xffffffffffffff84, 4) | ? | — | 361 | 2627 | 2266 |
| local_80 | (stack, 0xffffffffffffff84, 4) | ? | — | 2628 | 2628 | 0 |
| iVar6 | (unique, 0x48f00, 4) | ? | — | 206 | 2877 | 2671 |
| iVar11 | (unique, 0x48f00, 4) | ? | — | 91 | 120 | 29 |
| iVar11 | (unique, 0x48f00, 4) | ? | — | 708 | 2888 | 2180 |
| iVar11 | (unique, 0x100003c1, 4) | ? | — | 2421 | 2832 | 411 |
| iVar11 | (register, 0x40b0, 4) | ? | — | 144 | 2422 | 2278 |
| iVar11 | (register, 0x40b0, 4) | ? | — | 517 | 2422 | 1905 |
| iVar11 | (register, 0x40b0, 4) | ? | — | 2420 | 2421 | 1 |
| iVar11 | (register, 0x40b0, 4) | ? | — | 2421 | 2429 | 8 |
| iVar11 | (register, 0x40b0, 4) | ? | — | 2421 | 2428 | 7 |
| iVar11 | (register, 0x40b0, 4) | ? | — | 2421 | 2427 | 6 |
| iVar11 | (register, 0x40b0, 4) | ? | — | 2421 | 2426 | 5 |
| iVar11 | (register, 0x40b0, 4) | ? | — | 2424 | 2832 | 408 |
| iVar11 | (register, 0x40b0, 4) | ? | — | 2423 | 2832 | 409 |
| iVar11 | (register, 0x40b0, 4) | ? | — | 2425 | 2832 | 407 |
| iVar4 | (unique, 0x48f00, 4) | ? | — | 912 | 2855 | 1943 |
| iVar5 | (unique, 0x48f00, 4) | ? | — | 817 | 2866 | 2049 |
| lVar2 | (unique, 0x3b500, 8) | ? | — | 721 | 1204 | 483 |
| lVar2 | (unique, 0x3b500, 8) | ? | — | 219 | 1210 | 991 |
| lVar2 | (unique, 0x3b500, 8) | ? | — | 830 | 1206 | 376 |
| lVar2 | (unique, 0x3b500, 8) | ? | — | 925 | 1208 | 283 |
| lVar2 | (unique, 0x100004f9, 8) | ? | — | 1204 | 2903 | 1699 |
| lVar2 | (unique, 0x10000501, 8) | ? | — | 1204 | 2904 | 1700 |
| lVar2 | (unique, 0x10000509, 8) | ? | — | 1206 | 2905 | 1699 |
| lVar2 | (unique, 0x10000511, 8) | ? | — | 1206 | 2906 | 1700 |
| lVar2 | (unique, 0x10000519, 8) | ? | — | 1208 | 2907 | 1699 |
| lVar2 | (unique, 0x10000521, 8) | ? | — | 1208 | 2908 | 1700 |
| lVar2 | (unique, 0x10000529, 8) | ? | — | 1210 | 2909 | 1699 |
| lVar2 | (unique, 0x10000531, 8) | ? | — | 1210 | 2910 | 1700 |
| pCVar3 | (unique, 0x3b500, 8) | ? | — | 1202 | 2793 | 1591 |
| pCVar3 | (unique, 0x100004e9, 8) | ? | — | 1202 | 2901 | 1699 |
| pCVar3 | (unique, 0x100004f1, 8) | ? | — | 1202 | 2902 | 1700 |
| pfVar1 | (unique, 0x24100, 8) | ? | — | 726 | 2915 | 2189 |
| pfVar1 | (unique, 0x24100, 8) | ? | — | 224 | 2917 | 2693 |
| pfVar1 | (unique, 0x24100, 8) | ? | — | 835 | 2924 | 2089 |
| pfVar1 | (unique, 0x24100, 8) | ? | — | 930 | 2931 | 2001 |
| fVar13 | (register, 0x5000, 4) | ? | — | 2444 | 2894 | 450 |
| fVar13 | (register, 0x5000, 4) | ? | — | 1627 | 2444 | 817 |
| fVar13 | (register, 0x5000, 4) | ? | — | 743 | 2481 | 1738 |
| fVar13 | (register, 0x5000, 4) | ? | — | 883 | 2444 | 1561 |
| fVar13 | (register, 0x5000, 4) | ? | — | 964 | 2481 | 1517 |
| fVar13 | (register, 0x5000, 4) | ? | — | 569 | 2481 | 1912 |
| CVar20 | (VARIABLE, 0x0, 12) | ? | — | 144 | 964 | 820 |
| CVar20 | (VARIABLE, 0x0, 12) | ? | — | 517 | 968 | 451 |
| CVar20 | (VARIABLE, 0x0, 12) | ? | — | 298 | 983 | 685 |
| CVar20 | (VARIABLE, 0x0, 12) | ? | — | 388 | 976 | 588 |
| pp_Var10 | (register, 0x4048, 8) | ? | — | 759 | 2921 | 2162 |
| pp_Var10 | (register, 0x4048, 8) | ? | — | 854 | 2928 | 2074 |
| pCVar12 | (register, 0x40c0, 8) | ? | — | 58 | 2885 | 2827 |
| m | (register, 0x4008, 8) | ? | — | 300 | 2789 | 2489 |
| iVar9 | (unique, 0x4a500, 2) | ? | — | 472 | 2411 | 1939 |
| iVar9 | (unique, 0x4bb00, 2) | ? | — | 583 | 2411 | 1828 |
| iVar9 | (register, 0x4040, 2) | ? | — | 476 | 2411 | 1935 |
| bVar7 | (unique, 0x4a100, 1) | ? | — | 498 | 2846 | 2348 |
| uVar8 | (unique, 0x4f200, 4) | ? | — | 605 | 659 | 54 |
| fVar18 | (register, 0x50a0, 4) | ? | — | 2514 | 2895 | 381 |
| fVar18 | (register, 0x50a0, 4) | ? | — | 738 | 2514 | 1776 |
| fVar18 | (register, 0x50a0, 4) | ? | — | 798 | 2579 | 1781 |
| fVar18 | (register, 0x50a0, 4) | ? | — | 893 | 2568 | 1675 |
| fVar18 | (register, 0x50a0, 4) | ? | — | 868 | 2568 | 1700 |
| fVar18 | (register, 0x50a0, 4) | ? | — | 942 | 2568 | 1626 |
| fVar18 | (register, 0x50a0, 4) | ? | — | 773 | 2579 | 1806 |
| fVar18 | (register, 0x50a0, 4) | ? | — | 847 | 2579 | 1732 |
| fVar18 | (register, 0x50e0, 4) | ? | — | 236 | 2912 | 2676 |
| fVar19 | (unique, 0x10000541, 4) | ? | — | 2554 | 2913 | 359 |
| fVar19 | (register, 0x5060, 4) | ? | — | 2554 | 2897 | 343 |
| fVar19 | (register, 0x5060, 4) | ? | — | 726 | 2554 | 1828 |
| fVar19 | (register, 0x5060, 4) | ? | — | 783 | 2554 | 1771 |
| fVar19 | (register, 0x5060, 4) | ? | — | 873 | 2554 | 1681 |
| fVar19 | (register, 0x5160, 4) | ? | — | 778 | 2399 | 1621 |
| fVar19 | (register, 0x5160, 4) | ? | — | 2397 | 2399 | 2 |
| fVar19 | (register, 0x5160, 4) | ? | — | 2397 | 2399 | 2 |
| fVar19 | (register, 0x5160, 4) | ? | — | 2396 | 2398 | 2 |
| fVar19 | (register, 0x5160, 4) | ? | — | 2395 | 2398 | 3 |
| fVar19 | (register, 0x5160, 4) | ? | — | 2261 | 2396 | 135 |
| fVar19 | (register, 0x5160, 4) | ? | — | 688 | 2396 | 1708 |
| CVar21 | (VARIABLE, 0x0, 12) | ? | — | 536 | 972 | 436 |
| CVar21 | (VARIABLE, 0x20, 12) | ? | — | 298 | 989 | 691 |
| fVar17 | (register, 0x5080, 4) | ? | — | 2495 | 2896 | 401 |
| fVar17 | (register, 0x5080, 4) | ? | — | 732 | 2495 | 1763 |
| fVar17 | (register, 0x5080, 4) | ? | — | 788 | 2578 | 1790 |
| fVar17 | (register, 0x5080, 4) | ? | — | 888 | 2567 | 1679 |
| fVar17 | (register, 0x5080, 4) | ? | — | 862 | 2567 | 1705 |
| fVar17 | (register, 0x5080, 4) | ? | — | 936 | 2567 | 1631 |
| fVar17 | (register, 0x5080, 4) | ? | — | 767 | 2578 | 1811 |
| fVar17 | (register, 0x5080, 4) | ? | — | 841 | 2578 | 1737 |
| fVar17 | (register, 0x50c0, 4) | ? | — | 230 | 2911 | 2681 |
| fVar17 | (register, 0x5180, 4) | ? | — | 519 | 572 | 53 |
| fVar15 | (register, 0x5040, 4) | ? | — | 2455 | 2892 | 437 |
| fVar15 | (register, 0x5040, 4) | ? | — | 1803 | 2455 | 652 |
| fVar15 | (register, 0x5040, 4) | ? | — | 753 | 2483 | 1730 |
| fVar15 | (register, 0x5040, 4) | ? | — | 961 | 2483 | 1522 |
| fVar15 | (register, 0x5040, 4) | ? | — | 573 | 2483 | 1910 |
| fVar15 | (register, 0x5060, 4) | ? | — | 548 | 563 | 15 |
| fVar16 | (register, 0x5060, 4) | ? | — | 778 | 2534 | 1756 |
| fVar16 | (register, 0x5060, 4) | ? | — | 761 | 2534 | 1773 |
| fVar16 | (register, 0x5060, 4) | ? | — | 835 | 2534 | 1699 |
| fVar16 | (register, 0x5060, 4) | ? | — | 873 | 2490 | 1617 |
| fVar16 | (register, 0x5060, 4) | ? | — | 856 | 2490 | 1634 |
| fVar16 | (register, 0x5060, 4) | ? | — | 930 | 2490 | 1560 |
| CVar22 | (VARIABLE, 0x0, 12) | ? | — | 977 | 2934 | 1957 |
| fVar14 | (register, 0x5020, 4) | ? | — | 2450 | 2893 | 443 |
| fVar14 | (register, 0x5020, 4) | ? | — | 1717 | 2450 | 733 |
| fVar14 | (register, 0x5020, 4) | ? | — | 748 | 2482 | 1734 |
| fVar14 | (register, 0x5020, 4) | ? | — | 963 | 2482 | 1519 |
| fVar14 | (register, 0x5020, 4) | ? | — | 571 | 2482 | 1911 |
| pVehicle | (register, 0x4008, 8) | ? | — | 2754 | 2932 | 178 |
| pAnim | (register, 0x4010, 8) | ? | — | 87 | 2774 | 2687 |
| XBlend | (register, 0x5000, 4) | ? | — | 688 | 688 | 0 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskUtilityLineUpPedWithCar * | 1 |
| pVehicle | CVehicle * | 1 |
| pAnim | CAnimBlendAssociation * | 1 |
| XBlend | float | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_80 | (register, 0x50c0, 4) | 0x71ae90 | COPY@0x71aebc |
| local_80 | (register, 0x50c0, 4) | 0x71ae08 | INDIRECT@0x71ae2c, MULTIEQUAL@0x71ae90, MULTIEQUAL@0x71ae90 |
| iVar11 | (unique, 0x100003c1, 4) | 0x71ac1c | MULTIEQUAL@0x71ac40, MULTIEQUAL@0x71ac74 |
| iVar11 | (register, 0x40b0, 4) | 0x71ac74 | CALL@0x71ac94 |
| iVar11 | (register, 0x40b0, 4) | 0x71ac40 | MULTIEQUAL@0x71ac74, MULTIEQUAL@0x71ac74, CALL@0x71aca8, CALL@0x71acc4 |
| lVar2 | (unique, 0x3b500, 8) | 0x71adec | INT_ADD@0x71adf0 |
| lVar2 | (unique, 0x3b500, 8) | 0x71ad6c | INT_ADD@0x71ad70 |
| lVar2 | (unique, 0x3b500, 8) | 0x71ad44 | INT_ADD@0x71ad48 |
| lVar2 | (unique, 0x3b500, 8) | 0x71ad20 | INT_ADD@0x71ad24 |
| pCVar3 | (unique, 0x3b500, 8) | 0x71ae48 | PTRSUB@0x71ae4c, PTRSUB@0x71ae58, PTRSUB@0x71ae68 |
| fVar13 | (register, 0x5000, 4) | 0x71ae08 | COPY@0x71ae2c |
| fVar13 | (register, 0x5000, 4) | 0x71acec | FLOAT_ADD@0x71adfc, FLOAT_SUB@0x71add0, FLOAT_ADD@0x71ada4, FLOAT_NEG@0x71ada8, MULTIEQ... |
| iVar9 | (register, 0x4040, 2) | 0x71ac40 | INT_SEXT@0x71ac40 |
| fVar18 | (register, 0x50a0, 4) | 0x71ae08 | COPY@0x71ae2c |
| fVar18 | (register, 0x50a0, 4) | 0x71adc4 | FLOAT_SUB@0x71add4, MULTIEQUAL@0x71ae08 |
| fVar18 | (register, 0x50a0, 4) | 0x71ada0 | FLOAT_SUB@0x71adb0, MULTIEQUAL@0x71ae08 |
| fVar19 | (register, 0x5060, 4) | 0x71ae08 | COPY@0x71ae2c |
| fVar19 | (register, 0x5160, 4) | 0x71acec | FLOAT_ADD@0x71adc4, FLOAT_ADD@0x71ada0 |
| fVar19 | (register, 0x5160, 4) | 0x71ac74 | MULTIEQUAL@0x71acec |
| fVar19 | (register, 0x5160, 4) | 0x71ac40 | MULTIEQUAL@0x71ac74, MULTIEQUAL@0x71ac74, MULTIEQUAL@0x71acec |
| fVar19 | (register, 0x5160, 4) | 0x71abf0 | MULTIEQUAL@0x71ac40, MULTIEQUAL@0x71ac74 |
| fVar19 | (register, 0x5160, 4) | 0x71ab7c | MULTIEQUAL@0x71abf0, MULTIEQUAL@0x71ac40, MULTIEQUAL@0x71ac40, MULTIEQUAL@0x71ac40, MUL... |
| fVar17 | (register, 0x5080, 4) | 0x71ae08 | COPY@0x71ae2c |
| fVar17 | (register, 0x5080, 4) | 0x71adc4 | FLOAT_SUB@0x71adcc, MULTIEQUAL@0x71ae08 |
| fVar17 | (register, 0x5080, 4) | 0x71ada0 | FLOAT_SUB@0x71adac, MULTIEQUAL@0x71ae08 |
| fVar15 | (register, 0x5040, 4) | 0x71ae08 | COPY@0x71ae2c |
| fVar15 | (register, 0x5040, 4) | 0x71acec | FLOAT_ADD@0x71ae04, FLOAT_SUB@0x71add4, FLOAT_SUB@0x71adb0, MULTIEQUAL@0x71ae08, MULTIE... |
| fVar16 | (register, 0x5060, 4) | 0x71adc4 | FLOAT_ADD@0x71adc4 |
| fVar16 | (register, 0x5060, 4) | 0x71ada0 | FLOAT_ADD@0x71ada0 |
| fVar14 | (register, 0x5020, 4) | 0x71ae08 | COPY@0x71ae2c |
| fVar14 | (register, 0x5020, 4) | 0x71acec | FLOAT_ADD@0x71ae00, FLOAT_SUB@0x71adcc, FLOAT_SUB@0x71adac, MULTIEQUAL@0x71ae08, MULTIE... |

### SSA Def-Use Graph

Nodes: 119 | Edges: 348

## Decompiler AST

Nodes: 849 | Edges: 848

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x71ab08 | — |
| block_1 | BlockNode | B1 | 0x71ab50 | — |
| block_2 | BlockNode | B2 | 0x71ab6c | — |
| block_3 | BlockNode | B3 | 0x71ab64 | — |
| block_4 | BlockNode | B4 | 0x71ab7c | — |
| block_5 | BlockNode | B5 | 0x71ab90 | — |
| block_6 | BlockNode | B6 | 0x71abd4 | — |
| block_7 | BlockNode | B7 | 0x71abdc | — |
| block_8 | BlockNode | B8 | 0x71abe4 | — |
| block_9 | BlockNode | B9 | 0x71abf0 | — |
| block_10 | BlockNode | B10 | 0x71abfc | — |
| block_11 | BlockNode | B11 | 0x71ac18 | — |
| block_12 | BlockNode | B12 | 0x71ac04 | — |
| block_13 | BlockNode | B13 | 0x71ac0c | — |
| block_14 | BlockNode | B14 | 0x71ac24 | — |
| block_15 | BlockNode | B15 | 0x71ac1c | — |
| block_16 | BlockNode | B16 | 0x71ac2c | — |
| block_17 | BlockNode | B17 | 0x71aba4 | — |
| block_18 | BlockNode | B18 | 0x71ac3c | — |
| block_19 | BlockNode | B19 | 0x71ac34 | — |
| block_20 | BlockNode | B20 | 0x71abcc | — |
| block_21 | BlockNode | B21 | 0x71ac40 | — |
| block_22 | BlockNode | B22 | 0x71ac50 | — |
| block_23 | BlockNode | B23 | 0x71ac74 | — |
| block_24 | BlockNode | B24 | 0x71ac9c | — |
| block_25 | BlockNode | B25 | 0x71acec | — |
| block_26 | BlockNode | B26 | 0x71addc | — |
| block_27 | BlockNode | B27 | 0x71adec | — |
| block_28 | BlockNode | B28 | 0x71adec | — |
| block_29 | BlockNode | B29 | 0x71ad58 | — |
| block_30 | BlockNode | B30 | 0x71ad6c | — |
| block_31 | BlockNode | B31 | 0x71ad6c | — |
| block_32 | BlockNode | B32 | 0x71adb8 | — |
| block_33 | BlockNode | B33 | 0x71ad34 | — |
| block_34 | BlockNode | B34 | 0x71ad44 | — |
| block_35 | BlockNode | B35 | 0x71ad44 | — |
| block_36 | BlockNode | B36 | 0x71adc4 | — |
| block_37 | BlockNode | B37 | 0x71ad94 | — |
| block_38 | BlockNode | B38 | 0x71ad10 | — |
| block_39 | BlockNode | B39 | 0x71ad20 | — |
| block_40 | BlockNode | B40 | 0x71ad20 | — |
| block_41 | BlockNode | B41 | 0x71ada0 | — |
| block_42 | BlockNode | B42 | 0x71ae08 | — |
| block_43 | BlockNode | B43 | 0x71ae1c | — |
| block_44 | BlockNode | B44 | 0x71ae24 | — |
| block_45 | BlockNode | B45 | 0x71ae48 | — |
| block_46 | BlockNode | B46 | 0x71ae48 | — |
| block_47 | BlockNode | B47 | 0x71ae90 | — |
| stmt_0 | StmtNode | assignment | 0x71ab08 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x71ab08 | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | — | — |
| stmt_4 | StmtNode | load | 0x71ab34 | 2 |
| expr_5 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x71ab34 | 3 |
| expr_7 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_8 | StmtNode | assignment | 0x71ab34 | 4 |
| expr_9 | ExprNode | (unique, 0x10000163, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x71ab34 | 5 |
| expr_11 | ExprNode | (unique, 0x100002c0, 8) (unique, 0x10000163, 8), (const, 0x0, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x71ab34 | 6 |
| expr_13 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100002c0, 8), (const, 0x32, 8) | — | — |
| stmt_14 | StmtNode | load | 0x71ab3c | 7 |
| expr_15 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x71ab3c | 8 |
| expr_17 | ExprNode | (unique, 0x10000173, 8) (register, 0x4008, 8), (const, 0x568, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x71ab3c | 9 |
| expr_19 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000173, 8), (const, 0x1, 8) | — | — |
| stmt_20 | StmtNode | load | 0x71ab48 | 10 |
| expr_21 | ExprNode | (register, 0x40c0, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x71ab48 | 11 |
| expr_23 | ExprNode | (unique, 0x10000123, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x71ab48 | 12 |
| expr_25 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000123, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_26 | StmtNode | assignment | 0x71ab4c | 13 |
| expr_27 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000111, 1), (const, 0x0, 1) | — | — |
| stmt_28 | StmtNode | branch | 0x71ab4c | 14 |
| expr_29 | ExprNode | None (ram, 0x71ab6c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x71ab4c | 15 |
| expr_31 | ExprNode | (unique, 0x10000111, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_32 | StmtNode | load | 0x71ab50 | 16 |
| expr_33 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x71ab50 | 17 |
| expr_35 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x71ab54 | 18 |
| expr_37 | ExprNode | (register, 0x5160, 4) (const, 0x0, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x71ab58 | 19 |
| expr_39 | ExprNode | (unique, 0x59b00, 4) (unique, 0x48f00, 4), (const, 0x2, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x71ab5c | 20 |
| expr_41 | ExprNode | (register, 0x108, 1) (unique, 0x59b00, 4), (const, 0xb, 4) | — | — |
| stmt_42 | StmtNode | branch | 0x71ab60 | 21 |
| expr_43 | ExprNode | None (ram, 0x71ab6c, 1), (register, 0x108, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x71ab64 | 22 |
| expr_45 | ExprNode | (unique, 0x31400, 1) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | branch | 0x71ab64 | 23 |
| expr_47 | ExprNode | None (ram, 0x71ab7c, 1), (unique, 0x31400, 1) | — | — |
| stmt_48 | StmtNode | load | 0x71ab6c | 24 |
| expr_49 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x71ab6c | 25 |
| expr_51 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x4a8, 8) | — | — |
| stmt_52 | StmtNode | load | 0x71ab70 | 26 |
| expr_53 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x71ab70 | 27 |
| expr_55 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0xd4, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x71ab74 | 28 |
| expr_57 | ExprNode | (register, 0x5160, 4) (register, 0x5020, 4), (register, 0x5000, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x71ab78 | 29 |
| expr_59 | ExprNode | (unique, 0x31600, 1) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | branch | 0x71ab78 | 30 |
| expr_61 | ExprNode | None (ram, 0x71abf0, 1), (unique, 0x31600, 1) | — | — |
| stmt_62 | StmtNode | load | 0x71ab7c | 31 |
| expr_63 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x71ab7c | 32 |
| expr_65 | ExprNode | (register, 0x5160, 4) (register, 0x5160, 4), (register, 0x5160, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x71ab7c | 33 |
| expr_67 | ExprNode | (unique, 0xbe00, 8) (register, 0x4010, 8), (const, 0x44, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x71ab80 | 34 |
| expr_69 | ExprNode | (unique, 0x78c00, 4) (register, 0x4048, 4), (const, 0x175, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x71ab80 | 35 |
| expr_71 | ExprNode | (register, 0x4048, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_72 | StmtNode | assignment | 0x71ab8c | 36 |
| expr_73 | ExprNode | (unique, 0x1d00, 1) (unique, 0x78c00, 4), (const, 0x10, 4) | — | — |
| stmt_74 | StmtNode | branch | 0x71ab8c | 37 |
| expr_75 | ExprNode | None (ram, 0x71abe4, 1), (unique, 0x1d00, 1) | — | — |
| stmt_76 | StmtNode | assignment | 0x71ab94 | 38 |
| expr_77 | ExprNode | (unique, 0x4ee00, 4) (unique, 0x78c00, 4), (const, 0x1f, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x71ab94 | 39 |
| expr_79 | ExprNode | (unique, 0x4f000, 8) (unique, 0x4ee00, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x71ab94 | 40 |
| expr_81 | ExprNode | (unique, 0x4f200, 4) (const, 0x1, 4), (unique, 0x4f000, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x71ab9c | 41 |
| expr_83 | ExprNode | (unique, 0x24900, 4) (unique, 0x4f200, 4), (const, 0xc78f, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x71aba0 | 42 |
| expr_85 | ExprNode | (unique, 0x31500, 1) (unique, 0x24900, 4), (const, 0x0, 4) | — | — |
| stmt_86 | StmtNode | branch | 0x71aba0 | 43 |
| expr_87 | ExprNode | None (ram, 0x71abd4, 1), (unique, 0x31500, 1) | — | — |
| stmt_88 | StmtNode | load | 0x71aba4 | 44 |
| expr_89 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x71aba4 | 45 |
| expr_91 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x71abc0 | 46 |
| expr_93 | ExprNode | (register, 0x40b0, 4) (const, 0x0, 4) | — | — |
| stmt_94 | StmtNode | branch | 0x71abc8 | 47 |
| expr_95 | ExprNode | None (unique, 0x48f00, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x71abcc | 48 |
| expr_97 | ExprNode | (register, 0x40b0, 4) (const, 0x1, 4) | — | — |
| stmt_98 | StmtNode | branch | 0x71abd0 | 49 |
| expr_99 | ExprNode | None (ram, 0x71ac40, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x71abd4 | 50 |
| expr_101 | ExprNode | (unique, 0x24300, 4) (unique, 0x4f200, 4), (const, 0x60, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x71abd8 | 51 |
| expr_103 | ExprNode | (unique, 0x31500, 1) (unique, 0x24300, 4), (const, 0x0, 4) | — | — |
| stmt_104 | StmtNode | branch | 0x71abd8 | 52 |
| expr_105 | ExprNode | None (ram, 0x71abe4, 1), (unique, 0x31500, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x71abdc | 53 |
| expr_107 | ExprNode | (register, 0x40b0, 4) (const, 0x0, 4) | — | — |
| stmt_108 | StmtNode | branch | 0x71abe0 | 54 |
| expr_109 | ExprNode | None (ram, 0x71ac40, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x71abe4 | 55 |
| expr_111 | ExprNode | (unique, 0x78c00, 4) (register, 0x4048, 4), (const, 0x6c, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x71abe4 | 56 |
| expr_113 | ExprNode | (register, 0x4048, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_114 | StmtNode | assignment | 0x71abe8 | 57 |
| expr_115 | ExprNode | (register, 0x105, 1) (const, 0x1, 4), (unique, 0x78c00, 4) | — | — |
| stmt_116 | StmtNode | branch | 0x71abec | 58 |
| expr_117 | ExprNode | None (ram, 0x71aba4, 1), (register, 0x105, 1) | — | — |
| stmt_118 | StmtNode | load | 0x71abf0 | 59 |
| expr_119 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x71abf0 | 60 |
| expr_121 | ExprNode | (register, 0x5160, 4) (register, 0x5160, 4), (register, 0x5160, 4), (register... | — | — |
| stmt_122 | StmtNode | assignment | 0x71abf0 | 61 |
| expr_123 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x71abf4 | 62 |
| expr_125 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x9, 4) | — | — |
| stmt_126 | StmtNode | branch | 0x71abf8 | 63 |
| expr_127 | ExprNode | None (ram, 0x71ac0c, 1), (register, 0x108, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x71abfc | 64 |
| expr_129 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x12, 4) | — | — |
| stmt_130 | StmtNode | branch | 0x71ac00 | 65 |
| expr_131 | ExprNode | None (ram, 0x71ac18, 1), (register, 0x108, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x71ac04 | 66 |
| expr_133 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0xb, 4) | — | — |
| stmt_134 | StmtNode | branch | 0x71ac08 | 67 |
| expr_135 | ExprNode | None (ram, 0x71ac24, 1), (register, 0x108, 1) | — | — |
| stmt_136 | StmtNode | assignment | 0x71ac0c | 68 |
| expr_137 | ExprNode | (register, 0x40b0, 4) (const, 0x1, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x71ac18 | 69 |
| expr_139 | ExprNode | (register, 0x40b0, 4) (const, 0x2, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x71ac1c | 70 |
| expr_141 | ExprNode | (unique, 0x100003c0, 1) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | branch | 0x71ac1c | 71 |
| expr_143 | ExprNode | None (ram, 0x71ac2c, 1), (unique, 0x100003c0, 1) | — | — |
| stmt_144 | StmtNode | assignment | 0x71ac1c | 72 |
| expr_145 | ExprNode | (unique, 0x100003c1, 4) (register, 0x40b0, 4), (register, 0x40b0, 4), (regist... | — | — |
| stmt_146 | StmtNode | assignment | 0x71ac24 | 73 |
| expr_147 | ExprNode | (register, 0x40b0, 4) (const, 0x0, 4) | — | — |
| stmt_148 | StmtNode | load | 0x71ac2c | 74 |
| expr_149 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x71ac2c | 75 |
| expr_151 | ExprNode | (unique, 0xbe00, 8) (register, 0x4010, 8), (const, 0x44, 8) | — | — |
| stmt_152 | StmtNode | branch | 0x71ac30 | 76 |
| expr_153 | ExprNode | None (ram, 0x71ac40, 1) | — | — |
| stmt_154 | StmtNode | assignment | 0x71ac34 | 77 |
| expr_155 | ExprNode | (register, 0x40b0, 4) (const, 0x3, 4) | — | — |
| stmt_156 | StmtNode | branch | 0x71ac38 | 78 |
| expr_157 | ExprNode | None (ram, 0x71ac40, 1) | — | — |
| stmt_158 | StmtNode | assignment | 0x71ac3c | 79 |
| expr_159 | ExprNode | (register, 0x40b0, 4) (const, 0x2, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x71ac40 | 80 |
| expr_161 | ExprNode | (unique, 0x7cb00, 4) (register, 0x4040, 2) | — | — |
| stmt_162 | StmtNode | assignment | 0x71ac40 | 81 |
| expr_163 | ExprNode | (register, 0x5160, 4) (register, 0x5160, 4), (register, 0x5160, 4), (register... | — | — |
| stmt_164 | StmtNode | assignment | 0x71ac40 | 82 |
| expr_165 | ExprNode | (register, 0x4040, 2) (unique, 0x4a500, 2), (unique, 0x4bb00, 2), (unique, 0x... | — | — |
| stmt_166 | StmtNode | assignment | 0x71ac40 | 83 |
| expr_167 | ExprNode | (register, 0x40b0, 4) (unique, 0x100003c1, 4), (register, 0x40b0, 4), (regist... | — | — |
| stmt_168 | StmtNode | assignment | 0x71ac44 | 84 |
| expr_169 | ExprNode | (unique, 0x78c00, 4) (unique, 0x7cb00, 4), (const, 0x185, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x71ac4c | 85 |
| expr_171 | ExprNode | (unique, 0x1d00, 1) (const, 0x1, 4), (unique, 0x78c00, 4) | — | — |
| stmt_172 | StmtNode | branch | 0x71ac4c | 86 |
| expr_173 | ExprNode | None (ram, 0x71ac74, 1), (unique, 0x1d00, 1) | — | — |
| stmt_174 | StmtNode | load | 0x71ac50 | 87 |
| expr_175 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x71ac50 | 88 |
| expr_177 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x4a8, 8) | — | — |
| stmt_178 | StmtNode | load | 0x71ac5c | 89 |
| expr_179 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x71ac5c | 90 |
| expr_181 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0xde, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x71ac5c | 91 |
| expr_183 | ExprNode | (register, 0x4040, 8) (unique, 0x4a100, 1) | — | — |
| stmt_184 | StmtNode | assignment | 0x71ac5c | 92 |
| expr_185 | ExprNode | (register, 0x4040, 8) (unique, 0x4a100, 1) | — | — |
| stmt_186 | StmtNode | load | 0x71ac6c | 93 |
| expr_187 | ExprNode | (unique, 0x10000425, 4) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x71ac6c | 94 |
| expr_189 | ExprNode | (unique, 0x10000143, 8) (const, 0x0, 8), (const, 0xdb33e8, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x71ac6c | 95 |
| expr_191 | ExprNode | (unique, 0x100002ab, 8) (unique, 0x10000143, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_192 | StmtNode | assignment | 0x71ac6c | 96 |
| expr_193 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100002ab, 8), (const, 0x8, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x71ac6c | 97 |
| expr_195 | ExprNode | (unique, 0x4a100, 1) (unique, 0x10000425, 4), (const, 0x0, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x71ac70 | 98 |
| expr_197 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000113, 1), (const, 0x0, 1) | — | — |
| stmt_198 | StmtNode | branch | 0x71ac70 | 99 |
| expr_199 | ExprNode | None (ram, 0x71ac9c, 1), (unique, 0x30c00, 1) | — | — |
| stmt_200 | StmtNode | assignment | 0x71ac70 | 100 |
| expr_201 | ExprNode | (unique, 0x10000112, 1) (unique, 0x4a100, 1), (const, 0x5, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x71ac70 | 101 |
| expr_203 | ExprNode | (unique, 0x10000113, 1) (unique, 0x10000112, 1), (const, 0x1, 1) | — | — |
| stmt_204 | StmtNode | load | 0x71ac74 | 102 |
| expr_205 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x71ac74 | 103 |
| expr_207 | ExprNode | (register, 0x5160, 4) (register, 0x5160, 4), (register, 0x5160, 4), (register... | — | — |
| stmt_208 | StmtNode | assignment | 0x71ac74 | 104 |
| expr_209 | ExprNode | (register, 0x40b0, 4) (register, 0x40b0, 4), (register, 0x40b0, 4), (unique, ... | — | — |
| stmt_210 | StmtNode | assignment | 0x71ac74 | 105 |
| expr_211 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x4a8, 8) | — | — |
| stmt_212 | StmtNode | load | 0x71ac84 | 106 |
| expr_213 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x71ac84 | 107 |
| expr_215 | ExprNode | (register, 0x4040, 8) (unique, 0x4a100, 1) | — | — |
| stmt_216 | StmtNode | assignment | 0x71ac84 | 108 |
| expr_217 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0xde, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x71ac90 | 109 |
| expr_219 | ExprNode | (unique, 0x1000012b, 8) (const, 0x0, 8), (const, 0xdb33e8, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x71ac90 | 110 |
| expr_221 | ExprNode | (register, 0x4000, 8) (unique, 0x1000012b, 8), (register, 0x4040, 8), (const,... | — | — |
| stmt_222 | StmtNode | call | 0x71ac94 | 111 |
| expr_223 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x326bb0, 8), (register, 0x4000, 8), (register, 0x4... | — | — |
| stmt_224 | StmtNode | assignment | 0x71ac94 | 112 |
| expr_225 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x71ac94 | 113 |
| expr_227 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x71ac94 | 114 |
| expr_229 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_230 | StmtNode | branch | 0x71ac98 | 115 |
| expr_231 | ExprNode | None (ram, 0x71acec, 1) | — | — |
| stmt_232 | StmtNode | assignment | 0x71aca0 | 116 |
| expr_233 | ExprNode | (unique, 0x10000133, 8) (const, 0x0, 8), (const, 0xdb33e8, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x71aca0 | 117 |
| expr_235 | ExprNode | (register, 0x4000, 8) (unique, 0x10000133, 8), (register, 0x4040, 8), (const,... | — | — |
| stmt_236 | StmtNode | call | 0x71aca8 | 118 |
| expr_237 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x326bb0, 8), (register, 0x4000, 8), (register, 0x4... | — | — |
| stmt_238 | StmtNode | assignment | 0x71aca8 | 119 |
| expr_239 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x71aca8 | 120 |
| expr_241 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x71aca8 | 121 |
| expr_243 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_244 | StmtNode | load | 0x71acac | 122 |
| expr_245 | ExprNode | (register, 0x5180, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x71acac | 123 |
| expr_247 | ExprNode | (unique, 0xc000, 8) (register, 0x4010, 8), (const, 0x30, 8) | — | — |
| stmt_248 | StmtNode | call | 0x71acc4 | 124 |
| expr_249 | ExprNode | (VARIABLE, 0x0, 12) (ram, 0x326bb0, 8), (unique, 0x1000013b, 8), (register, 0... | — | — |
| stmt_250 | StmtNode | assignment | 0x71acc4 | 125 |
| expr_251 | ExprNode | (register, 0x5040, 4) (VARIABLE, 0x0, 12), (const, 0x8, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x71acc4 | 126 |
| expr_253 | ExprNode | (register, 0x5020, 4) (VARIABLE, 0x0, 12), (const, 0x4, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x71acc4 | 127 |
| expr_255 | ExprNode | (register, 0x5000, 4) (VARIABLE, 0x0, 12), (const, 0x0, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x71acc4 | 128 |
| expr_257 | ExprNode | (unique, 0x1000013b, 8) (const, 0x0, 8), (const, 0xdb33e8, 8) | — | — |
| stmt_258 | StmtNode | load | 0x71acc8 | 129 |
| expr_259 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x71acc8 | 130 |
| expr_261 | ExprNode | (unique, 0xc000, 8) (register, 0x4010, 8), (const, 0x30, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x71acd0 | 131 |
| expr_263 | ExprNode | (register, 0x5060, 4) (const, 0x3f800000, 4), (register, 0x5060, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x71acd4 | 132 |
| expr_265 | ExprNode | (register, 0x5080, 4) (register, 0x5000, 4), (register, 0x5060, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x71acd8 | 133 |
| expr_267 | ExprNode | (register, 0x50a0, 4) (register, 0x5020, 4), (register, 0x5060, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x71acdc | 134 |
| expr_269 | ExprNode | (register, 0x5060, 4) (register, 0x5040, 4), (register, 0x5060, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x71ace0 | 135 |
| expr_271 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5180, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x71ace0 | 136 |
| expr_273 | ExprNode | (register, 0x5000, 4) (register, 0x5080, 4), (unique, 0x176400, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x71ace4 | 137 |
| expr_275 | ExprNode | (unique, 0x176400, 4) (register, 0x5020, 4), (register, 0x5180, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x71ace4 | 138 |
| expr_277 | ExprNode | (register, 0x5020, 4) (register, 0x50a0, 4), (unique, 0x176400, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x71ace8 | 139 |
| expr_279 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5180, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x71ace8 | 140 |
| expr_281 | ExprNode | (register, 0x5040, 4) (register, 0x5060, 4), (unique, 0x176400, 4) | — | — |
| stmt_282 | StmtNode | load | 0x71acec | 141 |
| expr_283 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x71acec | 142 |
| expr_285 | ExprNode | (register, 0x5160, 4) (register, 0x5160, 4), (register, 0x5160, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x71acec | 143 |
| expr_287 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x71acec | 144 |
| expr_289 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x71acec | 145 |
| expr_291 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x71acec | 146 |
| expr_293 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_294 | StmtNode | branch | 0x71ad0c | 147 |
| expr_295 | ExprNode | None (unique, 0x48f00, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x71ad10 | 148 |
| expr_297 | ExprNode | (unique, 0x10000429, 8) (register, 0x40c0, 8), (const, 0x1, 8), (const, 0x48, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x71ad10 | 149 |
| expr_299 | ExprNode | (unique, 0x10000431, 8) (unique, 0x10000429, 8), (const, 0x24, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x71ad10 | 150 |
| expr_301 | ExprNode | (unique, 0x10000439, 8) (register, 0x40c0, 8), (const, 0x1, 8), (const, 0x48, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x71ad10 | 151 |
| expr_303 | ExprNode | (unique, 0x10000441, 8) (unique, 0x10000439, 8), (const, 0x26, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x71ad10 | 152 |
| expr_305 | ExprNode | (unique, 0x10000449, 8) (register, 0x40c0, 8), (const, 0x1, 8), (const, 0x48, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x71ad10 | 153 |
| expr_307 | ExprNode | (unique, 0x10000451, 8) (unique, 0x10000449, 8), (const, 0x27, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x71ad10 | 154 |
| expr_309 | ExprNode | (unique, 0x48f02, 2) (unique, 0x48f03, 1), (unique, 0x48f02, 1) | — | — |
| stmt_310 | StmtNode | assignment | 0x71ad10 | 155 |
| expr_311 | ExprNode | (unique, 0x48f00, 4) (unique, 0x48f02, 2), (unique, 0x48f00, 2) | — | — |
| stmt_312 | StmtNode | load | 0x71ad10 | 156 |
| expr_313 | ExprNode | (unique, 0x48f00, 2) (const, 0x1b1, 4), (unique, 0x10000431, 8) | — | — |
| stmt_314 | StmtNode | load | 0x71ad10 | 157 |
| expr_315 | ExprNode | (unique, 0x48f02, 1) (const, 0x1b1, 4), (unique, 0x10000441, 8) | — | — |
| stmt_316 | StmtNode | load | 0x71ad10 | 158 |
| expr_317 | ExprNode | (unique, 0x48f03, 1) (const, 0x1b1, 4), (unique, 0x10000451, 8) | — | — |
| stmt_318 | StmtNode | load | 0x71ad14 | 159 |
| expr_319 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0x100002f0, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x71ad14 | 160 |
| expr_321 | ExprNode | (unique, 0xc200, 8) (register, 0x40c0, 8), (const, 0x2, 8), (const, 0x48, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x71ad14 | 161 |
| expr_323 | ExprNode | (unique, 0x100002f0, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x71ad18 | 162 |
| expr_325 | ExprNode | (register, 0x4058, 8) (const, 0x30, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x71ad1c | 163 |
| expr_327 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x5, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x71ad20 | 164 |
| expr_329 | ExprNode | (unique, 0x3b500, 8) (const, 0x0, 8) | — | — |
| stmt_330 | StmtNode | branch | 0x71ad20 | 165 |
| expr_331 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_332 | StmtNode | assignment | 0x71ad20 | 166 |
| expr_333 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000519, 8), (unique, 0x10000521, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x71ad20 | 167 |
| expr_335 | ExprNode | (unique, 0x10000519, 8) (unique, 0x3b500, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x71ad20 | 168 |
| expr_337 | ExprNode | (unique, 0x10000521, 8) (register, 0x4058, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x71ad24 | 169 |
| expr_339 | ExprNode | (unique, 0x100005cd, 8) (unique, 0x100005c5, 8), (unique, 0x3b500, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x71ad24 | 170 |
| expr_341 | ExprNode | (unique, 0x100005c5, 8) (register, 0x4050, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x71ad24 | 171 |
| expr_343 | ExprNode | (unique, 0x24100, 8) (unique, 0x100005cd, 8) | — | — |
| stmt_344 | StmtNode | load | 0x71ad28 | 172 |
| expr_345 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_346 | StmtNode | load | 0x71ad28 | 173 |
| expr_347 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x71ad28 | 174 |
| expr_349 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_350 | StmtNode | load | 0x71ad2c | 175 |
| expr_351 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x71ad2c | 176 |
| expr_353 | ExprNode | (unique, 0xc000, 8) (unique, 0x24100, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_354 | StmtNode | branch | 0x71ad30 | 177 |
| expr_355 | ExprNode | None (ram, 0x71ada0, 1) | — | — |
| stmt_356 | StmtNode | assignment | 0x71ad34 | 178 |
| expr_357 | ExprNode | (unique, 0x10000459, 8) (register, 0x40c0, 8), (const, 0x1, 8), (const, 0x48, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x71ad34 | 179 |
| expr_359 | ExprNode | (unique, 0x10000461, 8) (unique, 0x10000459, 8), (const, 0x24, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x71ad34 | 180 |
| expr_361 | ExprNode | (unique, 0x10000469, 8) (register, 0x40c0, 8), (const, 0x1, 8), (const, 0x48, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x71ad34 | 181 |
| expr_363 | ExprNode | (unique, 0x10000471, 8) (unique, 0x10000469, 8), (const, 0x26, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x71ad34 | 182 |
| expr_365 | ExprNode | (unique, 0x10000479, 8) (register, 0x40c0, 8), (const, 0x1, 8), (const, 0x48, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x71ad34 | 183 |
| expr_367 | ExprNode | (unique, 0x10000481, 8) (unique, 0x10000479, 8), (const, 0x27, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x71ad34 | 184 |
| expr_369 | ExprNode | (unique, 0x48f02, 2) (unique, 0x48f03, 1), (unique, 0x48f02, 1) | — | — |
| stmt_370 | StmtNode | assignment | 0x71ad34 | 185 |
| expr_371 | ExprNode | (unique, 0x48f00, 4) (unique, 0x48f02, 2), (unique, 0x48f00, 2) | — | — |
| stmt_372 | StmtNode | load | 0x71ad34 | 186 |
| expr_373 | ExprNode | (unique, 0x48f00, 2) (const, 0x1b1, 4), (unique, 0x10000461, 8) | — | — |
| stmt_374 | StmtNode | load | 0x71ad34 | 187 |
| expr_375 | ExprNode | (unique, 0x48f02, 1) (const, 0x1b1, 4), (unique, 0x10000471, 8) | — | — |
| stmt_376 | StmtNode | load | 0x71ad34 | 188 |
| expr_377 | ExprNode | (unique, 0x48f03, 1) (const, 0x1b1, 4), (unique, 0x10000481, 8) | — | — |
| stmt_378 | StmtNode | load | 0x71ad38 | 189 |
| expr_379 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0x10000310, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x71ad38 | 190 |
| expr_381 | ExprNode | (unique, 0xc200, 8) (register, 0x40c0, 8), (const, 0x2, 8), (const, 0x48, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x71ad38 | 191 |
| expr_383 | ExprNode | (unique, 0x10000310, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x71ad3c | 192 |
| expr_385 | ExprNode | (register, 0x4058, 8) (const, 0x30, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x71ad40 | 193 |
| expr_387 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x5, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x71ad44 | 194 |
| expr_389 | ExprNode | (unique, 0x3b500, 8) (const, 0x0, 8) | — | — |
| stmt_390 | StmtNode | branch | 0x71ad44 | 195 |
| expr_391 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_392 | StmtNode | assignment | 0x71ad44 | 196 |
| expr_393 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000509, 8), (unique, 0x10000511, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x71ad44 | 197 |
| expr_395 | ExprNode | (unique, 0x10000509, 8) (unique, 0x3b500, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x71ad44 | 198 |
| expr_397 | ExprNode | (unique, 0x10000511, 8) (register, 0x4058, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x71ad48 | 199 |
| expr_399 | ExprNode | (unique, 0x10000595, 8) (unique, 0x1000058d, 8), (unique, 0x3b500, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x71ad48 | 200 |
| expr_401 | ExprNode | (unique, 0x1000058d, 8) (register, 0x4050, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x71ad48 | 201 |
| expr_403 | ExprNode | (unique, 0x24100, 8) (unique, 0x10000595, 8) | — | — |
| stmt_404 | StmtNode | load | 0x71ad4c | 202 |
| expr_405 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x24100, 8) | — | — |
| stmt_406 | StmtNode | load | 0x71ad4c | 203 |
| expr_407 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x71ad4c | 204 |
| expr_409 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_410 | StmtNode | load | 0x71ad50 | 205 |
| expr_411 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x71ad50 | 206 |
| expr_413 | ExprNode | (unique, 0xc000, 8) (unique, 0x24100, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_414 | StmtNode | branch | 0x71ad54 | 207 |
| expr_415 | ExprNode | None (ram, 0x71adc4, 1) | — | — |
| stmt_416 | StmtNode | assignment | 0x71ad58 | 208 |
| expr_417 | ExprNode | (unique, 0x10000489, 8) (register, 0x40c0, 8), (const, 0x1, 8), (const, 0x48, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x71ad58 | 209 |
| expr_419 | ExprNode | (unique, 0x10000491, 8) (unique, 0x10000489, 8), (const, 0x24, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x71ad58 | 210 |
| expr_421 | ExprNode | (unique, 0x10000499, 8) (register, 0x40c0, 8), (const, 0x1, 8), (const, 0x48, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x71ad58 | 211 |
| expr_423 | ExprNode | (unique, 0x100004a1, 8) (unique, 0x10000499, 8), (const, 0x26, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x71ad58 | 212 |
| expr_425 | ExprNode | (unique, 0x100004a9, 8) (register, 0x40c0, 8), (const, 0x1, 8), (const, 0x48, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x71ad58 | 213 |
| expr_427 | ExprNode | (unique, 0x100004b1, 8) (unique, 0x100004a9, 8), (const, 0x27, 8) | — | — |
| stmt_428 | StmtNode | assignment | 0x71ad58 | 214 |
| expr_429 | ExprNode | (unique, 0x48f02, 2) (unique, 0x48f03, 1), (unique, 0x48f02, 1) | — | — |
| stmt_430 | StmtNode | assignment | 0x71ad58 | 215 |
| expr_431 | ExprNode | (unique, 0x48f00, 4) (unique, 0x48f02, 2), (unique, 0x48f00, 2) | — | — |
| stmt_432 | StmtNode | load | 0x71ad58 | 216 |
| expr_433 | ExprNode | (unique, 0x48f00, 2) (const, 0x1b1, 4), (unique, 0x10000491, 8) | — | — |
| stmt_434 | StmtNode | load | 0x71ad58 | 217 |
| expr_435 | ExprNode | (unique, 0x48f02, 1) (const, 0x1b1, 4), (unique, 0x100004a1, 8) | — | — |
| stmt_436 | StmtNode | load | 0x71ad58 | 218 |
| expr_437 | ExprNode | (unique, 0x48f03, 1) (const, 0x1b1, 4), (unique, 0x100004b1, 8) | — | — |
| stmt_438 | StmtNode | load | 0x71ad5c | 219 |
| expr_439 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0x10000330, 8) | — | — |
| stmt_440 | StmtNode | assignment | 0x71ad5c | 220 |
| expr_441 | ExprNode | (unique, 0xc200, 8) (register, 0x40c0, 8), (const, 0x2, 8), (const, 0x48, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x71ad5c | 221 |
| expr_443 | ExprNode | (unique, 0x10000330, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x71ad60 | 222 |
| expr_445 | ExprNode | (register, 0x4058, 8) (const, 0x30, 8) | — | — |
| stmt_446 | StmtNode | assignment | 0x71ad64 | 223 |
| expr_447 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x71ad68 | 224 |
| expr_449 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x5, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x71ad6c | 225 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x71ab08 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 1 | 0x71ab08 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 2 | 0x71ab34 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 3 | 0x71ab34 | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 4 | 0x71ab34 | (unique, 0x10000163, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000163, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 5 | 0x71ab34 | (unique, 0x100002c0, 8) = ptrsub((unique, 0x10000163, 8), (const, 0x0, 8)) | (unique, 0x100002c0, 8) | (unique, 0x10000163, 8), (const, 0x0, 8) | inferred |
| 6 | 0x71ab34 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100002c0, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x100002c0, 8), (const, 0x32, 8) | inferred |
| 7 | 0x71ab3c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 8 | 0x71ab3c | (unique, 0x10000173, 8) = ptrsub((register, 0x4008, 8), (const, 0x568, 8)) | (unique, 0x10000173, 8) | (register, 0x4008, 8), (const, 0x568, 8) | inferred |
| 9 | 0x71ab3c | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000173, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000173, 8), (const, 0x1, 8) | inferred |
| 10 | 0x71ab48 | (register, 0x40c0, 8) = *((const, 0x1b1, 4)) | (register, 0x40c0, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 11 | 0x71ab48 | (unique, 0x10000123, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x10000123, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 12 | 0x71ab48 | (unique, 0xe300, 8) = ptradd((unique, 0x10000123, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000123, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 13 | 0x71ab4c | (unique, 0x30c00, 1) = int_equal((unique, 0x10000111, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000111, 1), (const, 0x0, 1) | inferred |
| 14 | 0x71ab4c | if ((unique, 0x30c00, 1)) goto (ram, 0x71ab6c, 1) |  | (ram, 0x71ab6c, 1), (unique, 0x30c00, 1) | inferred |
| 15 | 0x71ab4c | (unique, 0x10000111, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x10000111, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 16 | 0x71ab50 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 17 | 0x71ab50 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 18 | 0x71ab54 | (register, 0x5160, 4) = copy((const, 0x0, 4)) | (register, 0x5160, 4) | (const, 0x0, 4) | inferred |
| 19 | 0x71ab58 | (unique, 0x59b00, 4) = int_or((unique, 0x48f00, 4), (const, 0x2, 4)) | (unique, 0x59b00, 4) | (unique, 0x48f00, 4), (const, 0x2, 4) | inferred |
| 20 | 0x71ab5c | (register, 0x108, 1) = int_notequal((unique, 0x59b00, 4), (const, 0xb, 4)) | (register, 0x108, 1) | (unique, 0x59b00, 4), (const, 0xb, 4) | inferred |
| 21 | 0x71ab60 | if ((register, 0x108, 1)) goto (ram, 0x71ab6c, 1) |  | (ram, 0x71ab6c, 1), (register, 0x108, 1) | inferred |
| 22 | 0x71ab64 | (unique, 0x31400, 1) = int_equal((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 23 | 0x71ab64 | if ((unique, 0x31400, 1)) goto (ram, 0x71ab7c, 1) |  | (ram, 0x71ab7c, 1), (unique, 0x31400, 1) | inferred |
| 24 | 0x71ab6c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 25 | 0x71ab6c | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x4a8, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x4a8, 8) | inferred |
| 26 | 0x71ab70 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 27 | 0x71ab70 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0xd4, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0xd4, 8) | inferred |
| 28 | 0x71ab74 | (register, 0x5160, 4) = float_mult((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5160, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 29 | 0x71ab78 | (unique, 0x31600, 1) = int_notequal((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 30 | 0x71ab78 | if ((unique, 0x31600, 1)) goto (ram, 0x71abf0, 1) |  | (ram, 0x71abf0, 1), (unique, 0x31600, 1) | inferred |
| 31 | 0x71ab7c | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 32 | 0x71ab7c | (register, 0x5160, 4) = phi((register, 0x5160, 4), (register, 0x5160, 4)) | (register, 0x5160, 4) | (register, 0x5160, 4), (register, 0x5160, 4) | inferred |
| 33 | 0x71ab7c | (unique, 0xbe00, 8) = ptrsub((register, 0x4010, 8), (const, 0x44, 8)) | (unique, 0xbe00, 8) | (register, 0x4010, 8), (const, 0x44, 8) | inferred |
| 34 | 0x71ab80 | (unique, 0x78c00, 4) = (register, 0x4048, 4) - (const, 0x175, 4) | (unique, 0x78c00, 4) | (register, 0x4048, 4), (const, 0x175, 4) | exact |
| 35 | 0x71ab80 | (register, 0x4048, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4048, 4) | (unique, 0x4bb00, 2) | inferred |
| 36 | 0x71ab8c | (unique, 0x1d00, 1) = int_less((unique, 0x78c00, 4), (const, 0x10, 4)) | (unique, 0x1d00, 1) | (unique, 0x78c00, 4), (const, 0x10, 4) | inferred |
| 37 | 0x71ab8c | if ((unique, 0x1d00, 1)) goto (ram, 0x71abe4, 1) |  | (ram, 0x71abe4, 1), (unique, 0x1d00, 1) | inferred |
| 38 | 0x71ab94 | (unique, 0x4ee00, 4) = int_and((unique, 0x78c00, 4), (const, 0x1f, 4)) | (unique, 0x4ee00, 4) | (unique, 0x78c00, 4), (const, 0x1f, 4) | inferred |
| 39 | 0x71ab94 | (unique, 0x4f000, 8) = int_zext((unique, 0x4ee00, 4)) | (unique, 0x4f000, 8) | (unique, 0x4ee00, 4) | inferred |
| 40 | 0x71ab94 | (unique, 0x4f200, 4) = int_left((const, 0x1, 4), (unique, 0x4f000, 8)) | (unique, 0x4f200, 4) | (const, 0x1, 4), (unique, 0x4f000, 8) | inferred |
| 41 | 0x71ab9c | (unique, 0x24900, 4) = int_and((unique, 0x4f200, 4), (const, 0xc78f, 4)) | (unique, 0x24900, 4) | (unique, 0x4f200, 4), (const, 0xc78f, 4) | inferred |
| 42 | 0x71aba0 | (unique, 0x31500, 1) = int_notequal((unique, 0x24900, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24900, 4), (const, 0x0, 4) | inferred |
| 43 | 0x71aba0 | if ((unique, 0x31500, 1)) goto (ram, 0x71abd4, 1) |  | (ram, 0x71abd4, 1), (unique, 0x31500, 1) | inferred |
| 44 | 0x71aba4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 45 | 0x71aba4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 46 | 0x71abc0 | (register, 0x40b0, 4) = copy((const, 0x0, 4)) | (register, 0x40b0, 4) | (const, 0x0, 4) | inferred |
| 47 | 0x71abc8 | goto *((unique, 0x48f00, 4)) |  | (unique, 0x48f00, 4) | inferred |
| 48 | 0x71abcc | (register, 0x40b0, 4) = copy((const, 0x1, 4)) | (register, 0x40b0, 4) | (const, 0x1, 4) | inferred |
| 49 | 0x71abd0 | branch((ram, 0x71ac40, 1)) |  | (ram, 0x71ac40, 1) | inferred |
| 50 | 0x71abd4 | (unique, 0x24300, 4) = int_and((unique, 0x4f200, 4), (const, 0x60, 4)) | (unique, 0x24300, 4) | (unique, 0x4f200, 4), (const, 0x60, 4) | inferred |
| 51 | 0x71abd8 | (unique, 0x31500, 1) = int_equal((unique, 0x24300, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24300, 4), (const, 0x0, 4) | inferred |
| 52 | 0x71abd8 | if ((unique, 0x31500, 1)) goto (ram, 0x71abe4, 1) |  | (ram, 0x71abe4, 1), (unique, 0x31500, 1) | inferred |
| 53 | 0x71abdc | (register, 0x40b0, 4) = copy((const, 0x0, 4)) | (register, 0x40b0, 4) | (const, 0x0, 4) | inferred |
| 54 | 0x71abe0 | branch((ram, 0x71ac40, 1)) |  | (ram, 0x71ac40, 1) | inferred |
| 55 | 0x71abe4 | (unique, 0x78c00, 4) = (register, 0x4048, 4) - (const, 0x6c, 4) | (unique, 0x78c00, 4) | (register, 0x4048, 4), (const, 0x6c, 4) | exact |
| 56 | 0x71abe4 | (register, 0x4048, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4048, 4) | (unique, 0x4bb00, 2) | inferred |
| 57 | 0x71abe8 | (register, 0x105, 1) = int_less((const, 0x1, 4), (unique, 0x78c00, 4)) | (register, 0x105, 1) | (const, 0x1, 4), (unique, 0x78c00, 4) | inferred |
| 58 | 0x71abec | if ((register, 0x105, 1)) goto (ram, 0x71aba4, 1) |  | (ram, 0x71aba4, 1), (register, 0x105, 1) | inferred |
| 59 | 0x71abf0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 60 | 0x71abf0 | (register, 0x5160, 4) = phi((register, 0x5160, 4), (register, 0x5160, 4), (register, 0x5160, 4)) | (register, 0x5160, 4) | (register, 0x5160, 4), (register, 0x5160, 4), (register, 0x5160, 4) | inferred |
| 61 | 0x71abf0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 62 | 0x71abf4 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x9, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x9, 4) | inferred |
| 63 | 0x71abf8 | if ((register, 0x108, 1)) goto (ram, 0x71ac0c, 1) |  | (ram, 0x71ac0c, 1), (register, 0x108, 1) | inferred |
| 64 | 0x71abfc | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x12, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x12, 4) | inferred |
| 65 | 0x71ac00 | if ((register, 0x108, 1)) goto (ram, 0x71ac18, 1) |  | (ram, 0x71ac18, 1), (register, 0x108, 1) | inferred |
| 66 | 0x71ac04 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0xb, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0xb, 4) | inferred |
| 67 | 0x71ac08 | if ((register, 0x108, 1)) goto (ram, 0x71ac24, 1) |  | (ram, 0x71ac24, 1), (register, 0x108, 1) | inferred |
| 68 | 0x71ac0c | (register, 0x40b0, 4) = copy((const, 0x1, 4)) | (register, 0x40b0, 4) | (const, 0x1, 4) | inferred |
| 69 | 0x71ac18 | (register, 0x40b0, 4) = copy((const, 0x2, 4)) | (register, 0x40b0, 4) | (const, 0x2, 4) | inferred |
| 70 | 0x71ac1c | (unique, 0x100003c0, 1) = int_notequal((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x100003c0, 1) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 71 | 0x71ac1c | if ((unique, 0x100003c0, 1)) goto (ram, 0x71ac2c, 1) |  | (ram, 0x71ac2c, 1), (unique, 0x100003c0, 1) | inferred |
| 72 | 0x71ac1c | (unique, 0x100003c1, 4) = phi((register, 0x40b0, 4), (register, 0x40b0, 4), (register, 0x40b0, 4)) | (unique, 0x100003c1, 4) | (register, 0x40b0, 4), (register, 0x40b0, 4), (register, 0x40b0, 4) | inferred |
| 73 | 0x71ac24 | (register, 0x40b0, 4) = copy((const, 0x0, 4)) | (register, 0x40b0, 4) | (const, 0x0, 4) | inferred |
| 74 | 0x71ac2c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 75 | 0x71ac2c | (unique, 0xbe00, 8) = ptrsub((register, 0x4010, 8), (const, 0x44, 8)) | (unique, 0xbe00, 8) | (register, 0x4010, 8), (const, 0x44, 8) | inferred |
| 76 | 0x71ac30 | branch((ram, 0x71ac40, 1)) |  | (ram, 0x71ac40, 1) | inferred |
| 77 | 0x71ac34 | (register, 0x40b0, 4) = copy((const, 0x3, 4)) | (register, 0x40b0, 4) | (const, 0x3, 4) | inferred |
| 78 | 0x71ac38 | branch((ram, 0x71ac40, 1)) |  | (ram, 0x71ac40, 1) | inferred |
| 79 | 0x71ac3c | (register, 0x40b0, 4) = copy((const, 0x2, 4)) | (register, 0x40b0, 4) | (const, 0x2, 4) | inferred |
| 80 | 0x71ac40 | (unique, 0x7cb00, 4) = int_sext((register, 0x4040, 2)) | (unique, 0x7cb00, 4) | (register, 0x4040, 2) | inferred |
| 81 | 0x71ac40 | (register, 0x5160, 4) = phi((register, 0x5160, 4), (register, 0x5160, 4), (register, 0x5160, 4), (register, 0x5160, 4), (register, 0x5160, 4), (register, 0x5160, 4)) | (register, 0x5160, 4) | (register, 0x5160, 4), (register, 0x5160, 4), (register, 0x5160, 4)... | inferred |
| 82 | 0x71ac40 | (register, 0x4040, 2) = phi((unique, 0x4a500, 2), (unique, 0x4bb00, 2), (unique, 0x4bb00, 2), (unique, 0x4bb00, 2), (unique, 0x4bb00, 2), (unique, 0x4bb00, 2)) | (register, 0x4040, 2) | (unique, 0x4a500, 2), (unique, 0x4bb00, 2), (unique, 0x4bb00, 2), (... | inferred |
| 83 | 0x71ac40 | (register, 0x40b0, 4) = phi((unique, 0x100003c1, 4), (register, 0x40b0, 4), (register, 0x40b0, 4), (register, 0x40b0, 4), (register, 0x40b0, 4), (register, 0x40b0, 4)) | (register, 0x40b0, 4) | (unique, 0x100003c1, 4), (register, 0x40b0, 4), (register, 0x40b0, ... | inferred |
| 84 | 0x71ac44 | (unique, 0x78c00, 4) = (unique, 0x7cb00, 4) - (const, 0x185, 4) | (unique, 0x78c00, 4) | (unique, 0x7cb00, 4), (const, 0x185, 4) | exact |
| 85 | 0x71ac4c | (unique, 0x1d00, 1) = int_less((const, 0x1, 4), (unique, 0x78c00, 4)) | (unique, 0x1d00, 1) | (const, 0x1, 4), (unique, 0x78c00, 4) | inferred |
| 86 | 0x71ac4c | if ((unique, 0x1d00, 1)) goto (ram, 0x71ac74, 1) |  | (ram, 0x71ac74, 1), (unique, 0x1d00, 1) | inferred |
| 87 | 0x71ac50 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 88 | 0x71ac50 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x4a8, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x4a8, 8) | inferred |
| 89 | 0x71ac5c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 90 | 0x71ac5c | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0xde, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0xde, 8) | inferred |
| 91 | 0x71ac5c | (register, 0x4040, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 8) | (unique, 0x4a100, 1) | inferred |
| 92 | 0x71ac5c | (register, 0x4040, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 8) | (unique, 0x4a100, 1) | inferred |
| 93 | 0x71ac6c | (unique, 0x10000425, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000425, 4) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 94 | 0x71ac6c | (unique, 0x10000143, 8) = ptrsub((const, 0x0, 8), (const, 0xdb33e8, 8)) | (unique, 0x10000143, 8) | (const, 0x0, 8), (const, 0xdb33e8, 8) | inferred |
| 95 | 0x71ac6c | (unique, 0x100002ab, 8) = ptradd((unique, 0x10000143, 8), (register, 0x4040, 8), (const, 0x94, 8)) | (unique, 0x100002ab, 8) | (unique, 0x10000143, 8), (register, 0x4040, 8), (const, 0x94, 8) | inferred |
| 96 | 0x71ac6c | (unique, 0xbc00, 8) = ptrsub((unique, 0x100002ab, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x100002ab, 8), (const, 0x8, 8) | inferred |
| 97 | 0x71ac6c | (unique, 0x4a100, 1) = subpiece((unique, 0x10000425, 4), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x10000425, 4), (const, 0x0, 4) | inferred |
| 98 | 0x71ac70 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000113, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000113, 1), (const, 0x0, 1) | inferred |
| 99 | 0x71ac70 | if ((unique, 0x30c00, 1)) goto (ram, 0x71ac9c, 1) |  | (ram, 0x71ac9c, 1), (unique, 0x30c00, 1) | inferred |
| 100 | 0x71ac70 | (unique, 0x10000112, 1) = int_right((unique, 0x4a100, 1), (const, 0x5, 4)) | (unique, 0x10000112, 1) | (unique, 0x4a100, 1), (const, 0x5, 4) | inferred |
| 101 | 0x71ac70 | (unique, 0x10000113, 1) = int_and((unique, 0x10000112, 1), (const, 0x1, 1)) | (unique, 0x10000113, 1) | (unique, 0x10000112, 1), (const, 0x1, 1) | inferred |
| 102 | 0x71ac74 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 103 | 0x71ac74 | (register, 0x5160, 4) = phi((register, 0x5160, 4), (register, 0x5160, 4), (register, 0x5160, 4)) | (register, 0x5160, 4) | (register, 0x5160, 4), (register, 0x5160, 4), (register, 0x5160, 4) | inferred |
| 104 | 0x71ac74 | (register, 0x40b0, 4) = phi((register, 0x40b0, 4), (register, 0x40b0, 4), (unique, 0x100003c1, 4)) | (register, 0x40b0, 4) | (register, 0x40b0, 4), (register, 0x40b0, 4), (unique, 0x100003c1, 4) | inferred |
| 105 | 0x71ac74 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x4a8, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x4a8, 8) | inferred |
| 106 | 0x71ac84 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 107 | 0x71ac84 | (register, 0x4040, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 8) | (unique, 0x4a100, 1) | inferred |
| 108 | 0x71ac84 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0xde, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0xde, 8) | inferred |
| 109 | 0x71ac90 | (unique, 0x1000012b, 8) = ptrsub((const, 0x0, 8), (const, 0xdb33e8, 8)) | (unique, 0x1000012b, 8) | (const, 0x0, 8), (const, 0xdb33e8, 8) | inferred |
| 110 | 0x71ac90 | (register, 0x4000, 8) = ptradd((unique, 0x1000012b, 8), (register, 0x4040, 8), (const, 0x94, 8)) | (register, 0x4000, 8) | (unique, 0x1000012b, 8), (register, 0x4040, 8), (const, 0x94, 8) | inferred |
| 111 | 0x71ac94 | (VARIABLE, 0x0, 12) = (ram, 0x326bb0, 8)((register, 0x4000, 8), (register, 0x40b0, 4)) | (VARIABLE, 0x0, 12) | (ram, 0x326bb0, 8), (register, 0x4000, 8), (register, 0x40b0, 4) | inferred |
| 112 | 0x71ac94 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 113 | 0x71ac94 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 114 | 0x71ac94 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 115 | 0x71ac98 | branch((ram, 0x71acec, 1)) |  | (ram, 0x71acec, 1) | inferred |
| 116 | 0x71aca0 | (unique, 0x10000133, 8) = ptrsub((const, 0x0, 8), (const, 0xdb33e8, 8)) | (unique, 0x10000133, 8) | (const, 0x0, 8), (const, 0xdb33e8, 8) | inferred |
| 117 | 0x71aca0 | (register, 0x4000, 8) = ptradd((unique, 0x10000133, 8), (register, 0x4040, 8), (const, 0x94, 8)) | (register, 0x4000, 8) | (unique, 0x10000133, 8), (register, 0x4040, 8), (const, 0x94, 8) | inferred |
| 118 | 0x71aca8 | (VARIABLE, 0x0, 12) = (ram, 0x326bb0, 8)((register, 0x4000, 8), (register, 0x40b0, 4)) | (VARIABLE, 0x0, 12) | (ram, 0x326bb0, 8), (register, 0x4000, 8), (register, 0x40b0, 4) | inferred |
| 119 | 0x71aca8 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 120 | 0x71aca8 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 121 | 0x71aca8 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 122 | 0x71acac | (register, 0x5180, 4) = *((const, 0x1b1, 4)) | (register, 0x5180, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 123 | 0x71acac | (unique, 0xc000, 8) = ptrsub((register, 0x4010, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4010, 8), (const, 0x30, 8) | inferred |
| 124 | 0x71acc4 | (VARIABLE, 0x0, 12) = (ram, 0x326bb0, 8)((unique, 0x1000013b, 8), (register, 0x40b0, 4)) | (VARIABLE, 0x0, 12) | (ram, 0x326bb0, 8), (unique, 0x1000013b, 8), (register, 0x40b0, 4) | inferred |
| 125 | 0x71acc4 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 126 | 0x71acc4 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 127 | 0x71acc4 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 128 | 0x71acc4 | (unique, 0x1000013b, 8) = ptrsub((const, 0x0, 8), (const, 0xdb33e8, 8)) | (unique, 0x1000013b, 8) | (const, 0x0, 8), (const, 0xdb33e8, 8) | inferred |
| 129 | 0x71acc8 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 130 | 0x71acc8 | (unique, 0xc000, 8) = ptrsub((register, 0x4010, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4010, 8), (const, 0x30, 8) | inferred |
| 131 | 0x71acd0 | (register, 0x5060, 4) = float_sub((const, 0x3f800000, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (const, 0x3f800000, 4), (register, 0x5060, 4) | inferred |
| 132 | 0x71acd4 | (register, 0x5080, 4) = float_mult((register, 0x5000, 4), (register, 0x5060, 4)) | (register, 0x5080, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 133 | 0x71acd8 | (register, 0x50a0, 4) = float_mult((register, 0x5020, 4), (register, 0x5060, 4)) | (register, 0x50a0, 4) | (register, 0x5020, 4), (register, 0x5060, 4) | inferred |
| 134 | 0x71acdc | (register, 0x5060, 4) = float_mult((register, 0x5040, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5040, 4), (register, 0x5060, 4) | inferred |
| 135 | 0x71ace0 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5180, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5180, 4) | inferred |
| 136 | 0x71ace0 | (register, 0x5000, 4) = float_add((register, 0x5080, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5080, 4), (unique, 0x176400, 4) | inferred |
| 137 | 0x71ace4 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (register, 0x5180, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (register, 0x5180, 4) | inferred |
| 138 | 0x71ace4 | (register, 0x5020, 4) = float_add((register, 0x50a0, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x50a0, 4), (unique, 0x176400, 4) | inferred |
| 139 | 0x71ace8 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5180, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5180, 4) | inferred |
| 140 | 0x71ace8 | (register, 0x5040, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 141 | 0x71acec | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 142 | 0x71acec | (register, 0x5160, 4) = phi((register, 0x5160, 4), (register, 0x5160, 4)) | (register, 0x5160, 4) | (register, 0x5160, 4), (register, 0x5160, 4) | inferred |
| 143 | 0x71acec | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 144 | 0x71acec | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 145 | 0x71acec | (register, 0x5040, 4) = phi((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 146 | 0x71acec | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 147 | 0x71ad0c | goto *((unique, 0x48f00, 4)) |  | (unique, 0x48f00, 4) | inferred |
| 148 | 0x71ad10 | (unique, 0x10000429, 8) = ptradd((register, 0x40c0, 8), (const, 0x1, 8), (const, 0x48, 8)) | (unique, 0x10000429, 8) | (register, 0x40c0, 8), (const, 0x1, 8), (const, 0x48, 8) | inferred |
| 149 | 0x71ad10 | (unique, 0x10000431, 8) = ptrsub((unique, 0x10000429, 8), (const, 0x24, 8)) | (unique, 0x10000431, 8) | (unique, 0x10000429, 8), (const, 0x24, 8) | inferred |
| 150 | 0x71ad10 | (unique, 0x10000439, 8) = ptradd((register, 0x40c0, 8), (const, 0x1, 8), (const, 0x48, 8)) | (unique, 0x10000439, 8) | (register, 0x40c0, 8), (const, 0x1, 8), (const, 0x48, 8) | inferred |
| 151 | 0x71ad10 | (unique, 0x10000441, 8) = ptrsub((unique, 0x10000439, 8), (const, 0x26, 8)) | (unique, 0x10000441, 8) | (unique, 0x10000439, 8), (const, 0x26, 8) | inferred |
| 152 | 0x71ad10 | (unique, 0x10000449, 8) = ptradd((register, 0x40c0, 8), (const, 0x1, 8), (const, 0x48, 8)) | (unique, 0x10000449, 8) | (register, 0x40c0, 8), (const, 0x1, 8), (const, 0x48, 8) | inferred |
| 153 | 0x71ad10 | (unique, 0x10000451, 8) = ptrsub((unique, 0x10000449, 8), (const, 0x27, 8)) | (unique, 0x10000451, 8) | (unique, 0x10000449, 8), (const, 0x27, 8) | inferred |
| 154 | 0x71ad10 | (unique, 0x48f02, 2) = piece((unique, 0x48f03, 1), (unique, 0x48f02, 1)) | (unique, 0x48f02, 2) | (unique, 0x48f03, 1), (unique, 0x48f02, 1) | inferred |
| 155 | 0x71ad10 | (unique, 0x48f00, 4) = piece((unique, 0x48f02, 2), (unique, 0x48f00, 2)) | (unique, 0x48f00, 4) | (unique, 0x48f02, 2), (unique, 0x48f00, 2) | inferred |
| 156 | 0x71ad10 | (unique, 0x48f00, 2) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 2) | (const, 0x1b1, 4), (unique, 0x10000431, 8) | exact |
| 157 | 0x71ad10 | (unique, 0x48f02, 1) = *((const, 0x1b1, 4)) | (unique, 0x48f02, 1) | (const, 0x1b1, 4), (unique, 0x10000441, 8) | exact |
| 158 | 0x71ad10 | (unique, 0x48f03, 1) = *((const, 0x1b1, 4)) | (unique, 0x48f03, 1) | (const, 0x1b1, 4), (unique, 0x10000451, 8) | exact |
| 159 | 0x71ad14 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x100002f0, 8) | exact |
| 160 | 0x71ad14 | (unique, 0xc200, 8) = ptradd((register, 0x40c0, 8), (const, 0x2, 8), (const, 0x48, 8)) | (unique, 0xc200, 8) | (register, 0x40c0, 8), (const, 0x2, 8), (const, 0x48, 8) | inferred |
| 161 | 0x71ad14 | (unique, 0x100002f0, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100002f0, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 162 | 0x71ad18 | (register, 0x4058, 8) = copy((const, 0x30, 8)) | (register, 0x4058, 8) | (const, 0x30, 8) | inferred |
| 163 | 0x71ad1c | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x5, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x5, 4) | inferred |
| 164 | 0x71ad20 | (unique, 0x3b500, 8) = copy((const, 0x0, 8)) | (unique, 0x3b500, 8) | (const, 0x0, 8) | inferred |
| 165 | 0x71ad20 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 166 | 0x71ad20 | (unique, 0x3b500, 8) = phi((unique, 0x10000519, 8), (unique, 0x10000521, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000519, 8), (unique, 0x10000521, 8) | inferred |
| 167 | 0x71ad20 | (unique, 0x10000519, 8) = copy((unique, 0x3b500, 8)) | (unique, 0x10000519, 8) | (unique, 0x3b500, 8) | inferred |
| 168 | 0x71ad20 | (unique, 0x10000521, 8) = copy((register, 0x4058, 8)) | (unique, 0x10000521, 8) | (register, 0x4058, 8) | inferred |
| 169 | 0x71ad24 | (unique, 0x100005cd, 8) = (unique, 0x100005c5, 8) + (unique, 0x3b500, 8) | (unique, 0x100005cd, 8) | (unique, 0x100005c5, 8), (unique, 0x3b500, 8) | exact |
| 170 | 0x71ad24 | (unique, 0x100005c5, 8) = cast((register, 0x4050, 8)) | (unique, 0x100005c5, 8) | (register, 0x4050, 8) | inferred |
| 171 | 0x71ad24 | (unique, 0x24100, 8) = cast((unique, 0x100005cd, 8)) | (unique, 0x24100, 8) | (unique, 0x100005cd, 8) | inferred |
| 172 | 0x71ad28 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 173 | 0x71ad28 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 174 | 0x71ad28 | (unique, 0x1a2300, 8) = ptradd((unique, 0x24100, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 175 | 0x71ad2c | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 176 | 0x71ad2c | (unique, 0xc000, 8) = ptradd((unique, 0x24100, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x24100, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 177 | 0x71ad30 | branch((ram, 0x71ada0, 1)) |  | (ram, 0x71ada0, 1) | inferred |
| 178 | 0x71ad34 | (unique, 0x10000459, 8) = ptradd((register, 0x40c0, 8), (const, 0x1, 8), (const, 0x48, 8)) | (unique, 0x10000459, 8) | (register, 0x40c0, 8), (const, 0x1, 8), (const, 0x48, 8) | inferred |
| 179 | 0x71ad34 | (unique, 0x10000461, 8) = ptrsub((unique, 0x10000459, 8), (const, 0x24, 8)) | (unique, 0x10000461, 8) | (unique, 0x10000459, 8), (const, 0x24, 8) | inferred |
| 180 | 0x71ad34 | (unique, 0x10000469, 8) = ptradd((register, 0x40c0, 8), (const, 0x1, 8), (const, 0x48, 8)) | (unique, 0x10000469, 8) | (register, 0x40c0, 8), (const, 0x1, 8), (const, 0x48, 8) | inferred |
| 181 | 0x71ad34 | (unique, 0x10000471, 8) = ptrsub((unique, 0x10000469, 8), (const, 0x26, 8)) | (unique, 0x10000471, 8) | (unique, 0x10000469, 8), (const, 0x26, 8) | inferred |
| 182 | 0x71ad34 | (unique, 0x10000479, 8) = ptradd((register, 0x40c0, 8), (const, 0x1, 8), (const, 0x48, 8)) | (unique, 0x10000479, 8) | (register, 0x40c0, 8), (const, 0x1, 8), (const, 0x48, 8) | inferred |
| 183 | 0x71ad34 | (unique, 0x10000481, 8) = ptrsub((unique, 0x10000479, 8), (const, 0x27, 8)) | (unique, 0x10000481, 8) | (unique, 0x10000479, 8), (const, 0x27, 8) | inferred |
| 184 | 0x71ad34 | (unique, 0x48f02, 2) = piece((unique, 0x48f03, 1), (unique, 0x48f02, 1)) | (unique, 0x48f02, 2) | (unique, 0x48f03, 1), (unique, 0x48f02, 1) | inferred |
| 185 | 0x71ad34 | (unique, 0x48f00, 4) = piece((unique, 0x48f02, 2), (unique, 0x48f00, 2)) | (unique, 0x48f00, 4) | (unique, 0x48f02, 2), (unique, 0x48f00, 2) | inferred |
| 186 | 0x71ad34 | (unique, 0x48f00, 2) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 2) | (const, 0x1b1, 4), (unique, 0x10000461, 8) | exact |
| 187 | 0x71ad34 | (unique, 0x48f02, 1) = *((const, 0x1b1, 4)) | (unique, 0x48f02, 1) | (const, 0x1b1, 4), (unique, 0x10000471, 8) | exact |
| 188 | 0x71ad34 | (unique, 0x48f03, 1) = *((const, 0x1b1, 4)) | (unique, 0x48f03, 1) | (const, 0x1b1, 4), (unique, 0x10000481, 8) | exact |
| 189 | 0x71ad38 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x10000310, 8) | exact |
| 190 | 0x71ad38 | (unique, 0xc200, 8) = ptradd((register, 0x40c0, 8), (const, 0x2, 8), (const, 0x48, 8)) | (unique, 0xc200, 8) | (register, 0x40c0, 8), (const, 0x2, 8), (const, 0x48, 8) | inferred |
| 191 | 0x71ad38 | (unique, 0x10000310, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000310, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 192 | 0x71ad3c | (register, 0x4058, 8) = copy((const, 0x30, 8)) | (register, 0x4058, 8) | (const, 0x30, 8) | inferred |
| 193 | 0x71ad40 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x5, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x5, 4) | inferred |
| 194 | 0x71ad44 | (unique, 0x3b500, 8) = copy((const, 0x0, 8)) | (unique, 0x3b500, 8) | (const, 0x0, 8) | inferred |
| 195 | 0x71ad44 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 196 | 0x71ad44 | (unique, 0x3b500, 8) = phi((unique, 0x10000509, 8), (unique, 0x10000511, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000509, 8), (unique, 0x10000511, 8) | inferred |
| 197 | 0x71ad44 | (unique, 0x10000509, 8) = copy((unique, 0x3b500, 8)) | (unique, 0x10000509, 8) | (unique, 0x3b500, 8) | inferred |
| 198 | 0x71ad44 | (unique, 0x10000511, 8) = copy((register, 0x4058, 8)) | (unique, 0x10000511, 8) | (register, 0x4058, 8) | inferred |
| 199 | 0x71ad48 | (unique, 0x10000595, 8) = (unique, 0x1000058d, 8) + (unique, 0x3b500, 8) | (unique, 0x10000595, 8) | (unique, 0x1000058d, 8), (unique, 0x3b500, 8) | exact |
| 200 | 0x71ad48 | (unique, 0x1000058d, 8) = cast((register, 0x4050, 8)) | (unique, 0x1000058d, 8) | (register, 0x4050, 8) | inferred |
| 201 | 0x71ad48 | (unique, 0x24100, 8) = cast((unique, 0x10000595, 8)) | (unique, 0x24100, 8) | (unique, 0x10000595, 8) | inferred |
| 202 | 0x71ad4c | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 203 | 0x71ad4c | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 204 | 0x71ad4c | (unique, 0x1a2300, 8) = ptradd((unique, 0x24100, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 205 | 0x71ad50 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 206 | 0x71ad50 | (unique, 0xc000, 8) = ptradd((unique, 0x24100, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x24100, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 207 | 0x71ad54 | branch((ram, 0x71adc4, 1)) |  | (ram, 0x71adc4, 1) | inferred |
| 208 | 0x71ad58 | (unique, 0x10000489, 8) = ptradd((register, 0x40c0, 8), (const, 0x1, 8), (const, 0x48, 8)) | (unique, 0x10000489, 8) | (register, 0x40c0, 8), (const, 0x1, 8), (const, 0x48, 8) | inferred |
| 209 | 0x71ad58 | (unique, 0x10000491, 8) = ptrsub((unique, 0x10000489, 8), (const, 0x24, 8)) | (unique, 0x10000491, 8) | (unique, 0x10000489, 8), (const, 0x24, 8) | inferred |
| 210 | 0x71ad58 | (unique, 0x10000499, 8) = ptradd((register, 0x40c0, 8), (const, 0x1, 8), (const, 0x48, 8)) | (unique, 0x10000499, 8) | (register, 0x40c0, 8), (const, 0x1, 8), (const, 0x48, 8) | inferred |
| 211 | 0x71ad58 | (unique, 0x100004a1, 8) = ptrsub((unique, 0x10000499, 8), (const, 0x26, 8)) | (unique, 0x100004a1, 8) | (unique, 0x10000499, 8), (const, 0x26, 8) | inferred |
| 212 | 0x71ad58 | (unique, 0x100004a9, 8) = ptradd((register, 0x40c0, 8), (const, 0x1, 8), (const, 0x48, 8)) | (unique, 0x100004a9, 8) | (register, 0x40c0, 8), (const, 0x1, 8), (const, 0x48, 8) | inferred |
| 213 | 0x71ad58 | (unique, 0x100004b1, 8) = ptrsub((unique, 0x100004a9, 8), (const, 0x27, 8)) | (unique, 0x100004b1, 8) | (unique, 0x100004a9, 8), (const, 0x27, 8) | inferred |
| 214 | 0x71ad58 | (unique, 0x48f02, 2) = piece((unique, 0x48f03, 1), (unique, 0x48f02, 1)) | (unique, 0x48f02, 2) | (unique, 0x48f03, 1), (unique, 0x48f02, 1) | inferred |
| 215 | 0x71ad58 | (unique, 0x48f00, 4) = piece((unique, 0x48f02, 2), (unique, 0x48f00, 2)) | (unique, 0x48f00, 4) | (unique, 0x48f02, 2), (unique, 0x48f00, 2) | inferred |
| 216 | 0x71ad58 | (unique, 0x48f00, 2) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 2) | (const, 0x1b1, 4), (unique, 0x10000491, 8) | exact |
| 217 | 0x71ad58 | (unique, 0x48f02, 1) = *((const, 0x1b1, 4)) | (unique, 0x48f02, 1) | (const, 0x1b1, 4), (unique, 0x100004a1, 8) | exact |
| 218 | 0x71ad58 | (unique, 0x48f03, 1) = *((const, 0x1b1, 4)) | (unique, 0x48f03, 1) | (const, 0x1b1, 4), (unique, 0x100004b1, 8) | exact |
| 219 | 0x71ad5c | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x10000330, 8) | exact |
| 220 | 0x71ad5c | (unique, 0xc200, 8) = ptradd((register, 0x40c0, 8), (const, 0x2, 8), (const, 0x48, 8)) | (unique, 0xc200, 8) | (register, 0x40c0, 8), (const, 0x2, 8), (const, 0x48, 8) | inferred |
| 221 | 0x71ad5c | (unique, 0x10000330, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000330, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 222 | 0x71ad60 | (register, 0x4058, 8) = copy((const, 0x30, 8)) | (register, 0x4058, 8) | (const, 0x30, 8) | inferred |
| 223 | 0x71ad64 | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 224 | 0x71ad68 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x5, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x5, 4) | inferred |
| 225 | 0x71ad6c | (unique, 0x3b500, 8) = copy((const, 0x0, 8)) | (unique, 0x3b500, 8) | (const, 0x0, 8) | inferred |
| 226 | 0x71ad6c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 227 | 0x71ad6c | (unique, 0x3b500, 8) = phi((unique, 0x10000529, 8), (unique, 0x10000531, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000529, 8), (unique, 0x10000531, 8) | inferred |
| 228 | 0x71ad6c | (unique, 0x10000529, 8) = copy((unique, 0x3b500, 8)) | (unique, 0x10000529, 8) | (unique, 0x3b500, 8) | inferred |
| 229 | 0x71ad6c | (unique, 0x10000531, 8) = copy((register, 0x4058, 8)) | (unique, 0x10000531, 8) | (register, 0x4058, 8) | inferred |
| 230 | 0x71ad70 | (unique, 0x1000055d, 8) = (unique, 0x10000555, 8) + (unique, 0x3b500, 8) | (unique, 0x1000055d, 8) | (unique, 0x10000555, 8), (unique, 0x3b500, 8) | exact |
| 231 | 0x71ad70 | (unique, 0x10000555, 8) = cast((register, 0x4050, 8)) | (unique, 0x10000555, 8) | (register, 0x4050, 8) | inferred |
| 232 | 0x71ad70 | (unique, 0x24100, 8) = cast((unique, 0x1000055d, 8)) | (unique, 0x24100, 8) | (unique, 0x1000055d, 8) | inferred |
| 233 | 0x71ad74 | (register, 0x5200, 4) = *((const, 0x1b1, 4)) | (register, 0x5200, 4) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 234 | 0x71ad74 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 235 | 0x71ad74 | (unique, 0x1a2300, 8) = ptradd((unique, 0x24100, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 236 | 0x71ad78 | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 237 | 0x71ad78 | (unique, 0xc000, 8) = ptradd((unique, 0x24100, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x24100, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 238 | 0x71ad7c | (register, 0x5020, 4) = copy((const, 0x0, 4)) | (register, 0x5020, 4) | (const, 0x0, 4) | inferred |
| 239 | 0x71ad80 | (register, 0x5040, 4) = copy((const, 0x0, 4)) | (register, 0x5040, 4) | (const, 0x0, 4) | inferred |
| 240 | 0x71ad90 | branch((ram, 0x71ae08, 1)) |  | (ram, 0x71ae08, 1) | inferred |
| 241 | 0x71ad90 | (unique, 0x10000539, 4) = copy((register, 0x50c0, 4)) | (unique, 0x10000539, 4) | (register, 0x50c0, 4) | inferred |
| 242 | 0x71ad90 | (unique, 0x1000053d, 4) = copy((register, 0x50e0, 4)) | (unique, 0x1000053d, 4) | (register, 0x50e0, 4) | inferred |
| 243 | 0x71ad90 | (unique, 0x10000541, 4) = copy((register, 0x5200, 4)) | (unique, 0x10000541, 4) | (register, 0x5200, 4) | inferred |
| 244 | 0x71ad94 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000340, 8) | exact |
| 245 | 0x71ad94 | (unique, 0xc200, 8) = ptradd((register, 0x40c0, 8), (const, 0x2, 8), (const, 0x48, 8)) | (unique, 0xc200, 8) | (register, 0x40c0, 8), (const, 0x2, 8), (const, 0x48, 8) | inferred |
| 246 | 0x71ad94 | (unique, 0x10000340, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000340, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 247 | 0x71ad98 | (unique, 0x100005a5, 8) = (unique, 0x1000059d, 8) + (const, 0x3c, 8) | (unique, 0x100005a5, 8) | (unique, 0x1000059d, 8), (const, 0x3c, 8) | exact |
| 248 | 0x71ad98 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 249 | 0x71ad98 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x100005ad, 8) | exact |
| 250 | 0x71ad98 | (unique, 0x1a2300, 8) = ptradd((register, 0x4048, 8), (const, 0x8, 8), (const, 0x8, 8)) | (unique, 0x1a2300, 8) | (register, 0x4048, 8), (const, 0x8, 8), (const, 0x8, 8) | inferred |
| 251 | 0x71ad98 | (unique, 0x1000059d, 8) = cast((register, 0x4048, 8)) | (unique, 0x1000059d, 8) | (register, 0x4048, 8) | inferred |
| 252 | 0x71ad98 | (unique, 0xef00, 8) = cast((unique, 0x100005a5, 8)) | (unique, 0xef00, 8) | (unique, 0x100005a5, 8) | inferred |
| 253 | 0x71ad98 | (unique, 0x100005ad, 8) = cast((unique, 0x1a2300, 8)) | (unique, 0x100005ad, 8) | (unique, 0x1a2300, 8) | inferred |
| 254 | 0x71ad9c | (unique, 0x100005bd, 8) = (unique, 0x100005b5, 8) + (const, 0x44, 8) | (unique, 0x100005bd, 8) | (unique, 0x100005b5, 8), (const, 0x44, 8) | exact |
| 255 | 0x71ad9c | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 256 | 0x71ad9c | (unique, 0x100005b5, 8) = cast((register, 0x4048, 8)) | (unique, 0x100005b5, 8) | (register, 0x4048, 8) | inferred |
| 257 | 0x71ad9c | (unique, 0xc000, 8) = cast((unique, 0x100005bd, 8)) | (unique, 0xc000, 8) | (unique, 0x100005bd, 8) | inferred |
| 258 | 0x71ada0 | (register, 0x5060, 4) = float_add((register, 0x5160, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5160, 4), (register, 0x5060, 4) | inferred |
| 259 | 0x71ada0 | (register, 0x5060, 4) = phi((register, 0x5060, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 260 | 0x71ada0 | (register, 0x5080, 4) = phi((register, 0x5080, 4), (register, 0x5080, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (register, 0x5080, 4) | inferred |
| 261 | 0x71ada0 | (register, 0x50a0, 4) = phi((register, 0x50a0, 4), (register, 0x50a0, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (register, 0x50a0, 4) | inferred |
| 262 | 0x71ada4 | (register, 0x5200, 4) = float_add((register, 0x5000, 4), (register, 0x5060, 4)) | (register, 0x5200, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 263 | 0x71ada8 | (register, 0x5000, 4) = float_neg((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 264 | 0x71adac | (register, 0x50c0, 4) = float_sub((register, 0x5080, 4), (register, 0x5020, 4)) | (register, 0x50c0, 4) | (register, 0x5080, 4), (register, 0x5020, 4) | inferred |
| 265 | 0x71adb0 | (register, 0x50e0, 4) = float_sub((register, 0x50a0, 4), (register, 0x5040, 4)) | (register, 0x50e0, 4) | (register, 0x50a0, 4), (register, 0x5040, 4) | inferred |
| 266 | 0x71adb4 | branch((ram, 0x71ae08, 1)) |  | (ram, 0x71ae08, 1) | inferred |
| 267 | 0x71adb8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000350, 8) | exact |
| 268 | 0x71adb8 | (unique, 0xc200, 8) = ptradd((register, 0x40c0, 8), (const, 0x2, 8), (const, 0x48, 8)) | (unique, 0xc200, 8) | (register, 0x40c0, 8), (const, 0x2, 8), (const, 0x48, 8) | inferred |
| 269 | 0x71adb8 | (unique, 0x10000350, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000350, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 270 | 0x71adbc | (unique, 0x1000056d, 8) = (unique, 0x10000565, 8) + (const, 0x3c, 8) | (unique, 0x1000056d, 8) | (unique, 0x10000565, 8), (const, 0x3c, 8) | exact |
| 271 | 0x71adbc | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 272 | 0x71adbc | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x10000575, 8) | exact |
| 273 | 0x71adbc | (unique, 0x1a2300, 8) = ptradd((register, 0x4048, 8), (const, 0x8, 8), (const, 0x8, 8)) | (unique, 0x1a2300, 8) | (register, 0x4048, 8), (const, 0x8, 8), (const, 0x8, 8) | inferred |
| 274 | 0x71adbc | (unique, 0x10000565, 8) = cast((register, 0x4048, 8)) | (unique, 0x10000565, 8) | (register, 0x4048, 8) | inferred |
| 275 | 0x71adbc | (unique, 0xef00, 8) = cast((unique, 0x1000056d, 8)) | (unique, 0xef00, 8) | (unique, 0x1000056d, 8) | inferred |
| 276 | 0x71adbc | (unique, 0x10000575, 8) = cast((unique, 0x1a2300, 8)) | (unique, 0x10000575, 8) | (unique, 0x1a2300, 8) | inferred |
| 277 | 0x71adc0 | (unique, 0x10000585, 8) = (unique, 0x1000057d, 8) + (const, 0x44, 8) | (unique, 0x10000585, 8) | (unique, 0x1000057d, 8), (const, 0x44, 8) | exact |
| 278 | 0x71adc0 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 279 | 0x71adc0 | (unique, 0x1000057d, 8) = cast((register, 0x4048, 8)) | (unique, 0x1000057d, 8) | (register, 0x4048, 8) | inferred |
| 280 | 0x71adc0 | (unique, 0xc000, 8) = cast((unique, 0x10000585, 8)) | (unique, 0xc000, 8) | (unique, 0x10000585, 8) | inferred |
| 281 | 0x71adc4 | (register, 0x5060, 4) = float_add((register, 0x5160, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5160, 4), (register, 0x5060, 4) | inferred |
| 282 | 0x71adc4 | (register, 0x5060, 4) = phi((register, 0x5060, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4), (register, 0x5060, 4) | inferred |
| 283 | 0x71adc4 | (register, 0x5080, 4) = phi((register, 0x5080, 4), (register, 0x5080, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4), (register, 0x5080, 4) | inferred |
| 284 | 0x71adc4 | (register, 0x50a0, 4) = phi((register, 0x50a0, 4), (register, 0x50a0, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (register, 0x50a0, 4) | inferred |
| 285 | 0x71adc8 | (register, 0x5060, 4) = float_neg((register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4) | inferred |
| 286 | 0x71adcc | (register, 0x50c0, 4) = float_sub((register, 0x5080, 4), (register, 0x5020, 4)) | (register, 0x50c0, 4) | (register, 0x5080, 4), (register, 0x5020, 4) | inferred |
| 287 | 0x71add0 | (register, 0x5200, 4) = float_sub((register, 0x5060, 4), (register, 0x5000, 4)) | (register, 0x5200, 4) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 288 | 0x71add4 | (register, 0x50e0, 4) = float_sub((register, 0x50a0, 4), (register, 0x5040, 4)) | (register, 0x50e0, 4) | (register, 0x50a0, 4), (register, 0x5040, 4) | inferred |
| 289 | 0x71add8 | branch((ram, 0x71ae08, 1)) |  | (ram, 0x71ae08, 1) | inferred |
| 290 | 0x71addc | (unique, 0x100004b9, 8) = ptradd((register, 0x40c0, 8), (const, 0x1, 8), (const, 0x48, 8)) | (unique, 0x100004b9, 8) | (register, 0x40c0, 8), (const, 0x1, 8), (const, 0x48, 8) | inferred |
| 291 | 0x71addc | (unique, 0x100004c1, 8) = ptrsub((unique, 0x100004b9, 8), (const, 0x24, 8)) | (unique, 0x100004c1, 8) | (unique, 0x100004b9, 8), (const, 0x24, 8) | inferred |
| 292 | 0x71addc | (unique, 0x100004c9, 8) = ptradd((register, 0x40c0, 8), (const, 0x1, 8), (const, 0x48, 8)) | (unique, 0x100004c9, 8) | (register, 0x40c0, 8), (const, 0x1, 8), (const, 0x48, 8) | inferred |
| 293 | 0x71addc | (unique, 0x100004d1, 8) = ptrsub((unique, 0x100004c9, 8), (const, 0x26, 8)) | (unique, 0x100004d1, 8) | (unique, 0x100004c9, 8), (const, 0x26, 8) | inferred |
| 294 | 0x71addc | (unique, 0x100004d9, 8) = ptradd((register, 0x40c0, 8), (const, 0x1, 8), (const, 0x48, 8)) | (unique, 0x100004d9, 8) | (register, 0x40c0, 8), (const, 0x1, 8), (const, 0x48, 8) | inferred |
| 295 | 0x71addc | (unique, 0x100004e1, 8) = ptrsub((unique, 0x100004d9, 8), (const, 0x27, 8)) | (unique, 0x100004e1, 8) | (unique, 0x100004d9, 8), (const, 0x27, 8) | inferred |
| 296 | 0x71addc | (unique, 0x48f02, 2) = piece((unique, 0x48f03, 1), (unique, 0x48f02, 1)) | (unique, 0x48f02, 2) | (unique, 0x48f03, 1), (unique, 0x48f02, 1) | inferred |
| 297 | 0x71addc | (unique, 0x48f00, 4) = piece((unique, 0x48f02, 2), (unique, 0x48f00, 2)) | (unique, 0x48f00, 4) | (unique, 0x48f02, 2), (unique, 0x48f00, 2) | inferred |
| 298 | 0x71addc | (unique, 0x48f00, 2) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 2) | (const, 0x1b1, 4), (unique, 0x100004c1, 8) | exact |
| 299 | 0x71addc | (unique, 0x48f02, 1) = *((const, 0x1b1, 4)) | (unique, 0x48f02, 1) | (const, 0x1b1, 4), (unique, 0x100004d1, 8) | exact |
| 300 | 0x71addc | (unique, 0x48f03, 1) = *((const, 0x1b1, 4)) | (unique, 0x48f03, 1) | (const, 0x1b1, 4), (unique, 0x100004e1, 8) | exact |
| 301 | 0x71ade0 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x10000370, 8) | exact |
| 302 | 0x71ade0 | (unique, 0xc200, 8) = ptradd((register, 0x40c0, 8), (const, 0x2, 8), (const, 0x48, 8)) | (unique, 0xc200, 8) | (register, 0x40c0, 8), (const, 0x2, 8), (const, 0x48, 8) | inferred |
| 303 | 0x71ade0 | (unique, 0x10000370, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000370, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 304 | 0x71ade4 | (register, 0x4058, 8) = copy((const, 0x30, 8)) | (register, 0x4058, 8) | (const, 0x30, 8) | inferred |
| 305 | 0x71ade8 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x5, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x5, 4) | inferred |
| 306 | 0x71adec | (unique, 0x3b500, 8) = copy((const, 0x0, 8)) | (unique, 0x3b500, 8) | (const, 0x0, 8) | inferred |
| 307 | 0x71adec | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 308 | 0x71adec | (unique, 0x3b500, 8) = phi((unique, 0x100004f9, 8), (unique, 0x10000501, 8)) | (unique, 0x3b500, 8) | (unique, 0x100004f9, 8), (unique, 0x10000501, 8) | inferred |
| 309 | 0x71adec | (unique, 0x100004f9, 8) = copy((unique, 0x3b500, 8)) | (unique, 0x100004f9, 8) | (unique, 0x3b500, 8) | inferred |
| 310 | 0x71adec | (unique, 0x10000501, 8) = copy((register, 0x4058, 8)) | (unique, 0x10000501, 8) | (register, 0x4058, 8) | inferred |
| 311 | 0x71adf0 | (unique, 0x1000054d, 8) = (unique, 0x10000545, 8) + (unique, 0x3b500, 8) | (unique, 0x1000054d, 8) | (unique, 0x10000545, 8), (unique, 0x3b500, 8) | exact |
| 312 | 0x71adf0 | (unique, 0x10000545, 8) = cast((register, 0x4050, 8)) | (unique, 0x10000545, 8) | (register, 0x4050, 8) | inferred |
| 313 | 0x71adf0 | (unique, 0x24100, 8) = cast((unique, 0x1000054d, 8)) | (unique, 0x24100, 8) | (unique, 0x1000054d, 8) | inferred |
| 314 | 0x71adf4 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x24100, 8) | exact |
| 315 | 0x71adf4 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 316 | 0x71adf4 | (unique, 0x1a2300, 8) = ptradd((unique, 0x24100, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x24100, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 317 | 0x71adf8 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 318 | 0x71adf8 | (unique, 0xc000, 8) = ptradd((unique, 0x24100, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x24100, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 319 | 0x71adfc | (register, 0x5200, 4) = float_add((register, 0x5000, 4), (register, 0x5060, 4)) | (register, 0x5200, 4) | (register, 0x5000, 4), (register, 0x5060, 4) | inferred |
| 320 | 0x71ae00 | (register, 0x50c0, 4) = float_add((register, 0x5020, 4), (register, 0x5080, 4)) | (register, 0x50c0, 4) | (register, 0x5020, 4), (register, 0x5080, 4) | inferred |
| 321 | 0x71ae04 | (register, 0x50e0, 4) = float_add((register, 0x5040, 4), (register, 0x50a0, 4)) | (register, 0x50e0, 4) | (register, 0x5040, 4), (register, 0x50a0, 4) | inferred |
| 322 | 0x71ae08 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4)... | inferred |
| 323 | 0x71ae08 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5020, 4)... | inferred |
| 324 | 0x71ae08 | (register, 0x5040, 4) = phi((register, 0x5040, 4), (register, 0x5040, 4), (register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5040, 4), (register, 0x5040, 4)... | inferred |
| 325 | 0x71ae08 | (register, 0x5080, 4) = phi((register, 0x50c0, 4), (register, 0x5080, 4), (register, 0x5080, 4), (register, 0x5080, 4)) | (register, 0x5080, 4) | (register, 0x50c0, 4), (register, 0x5080, 4), (register, 0x5080, 4)... | inferred |
| 326 | 0x71ae08 | (register, 0x50c0, 4) = phi((unique, 0x10000539, 4), (register, 0x50c0, 4), (register, 0x50c0, 4), (register, 0x50c0, 4)) | (register, 0x50c0, 4) | (unique, 0x10000539, 4), (register, 0x50c0, 4), (register, 0x50c0, ... | inferred |
| 327 | 0x71ae08 | (register, 0x50a0, 4) = phi((register, 0x50e0, 4), (register, 0x50a0, 4), (register, 0x50a0, 4), (register, 0x50a0, 4)) | (register, 0x50a0, 4) | (register, 0x50e0, 4), (register, 0x50a0, 4), (register, 0x50a0, 4)... | inferred |
| 328 | 0x71ae08 | (register, 0x50e0, 4) = phi((unique, 0x1000053d, 4), (register, 0x50e0, 4), (register, 0x50e0, 4), (register, 0x50e0, 4)) | (register, 0x50e0, 4) | (unique, 0x1000053d, 4), (register, 0x50e0, 4), (register, 0x50e0, ... | inferred |
| 329 | 0x71ae08 | (register, 0x5200, 4) = phi((register, 0x5200, 4), (register, 0x5200, 4), (register, 0x5200, 4), (register, 0x5200, 4)) | (register, 0x5200, 4) | (register, 0x5200, 4), (register, 0x5200, 4), (register, 0x5200, 4)... | inferred |
| 330 | 0x71ae08 | (register, 0x5060, 4) = phi((unique, 0x10000541, 4), (register, 0x5060, 4), (register, 0x5060, 4), (register, 0x5060, 4)) | (register, 0x5060, 4) | (unique, 0x10000541, 4), (register, 0x5060, 4), (register, 0x5060, ... | inferred |
| 331 | 0x71ae10 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 332 | 0x71ae10 | (unique, 0xc000, 8) = ptrsub((register, 0x4008, 8), (const, 0x734, 8)) | (unique, 0xc000, 8) | (register, 0x4008, 8), (const, 0x734, 8) | inferred |
| 333 | 0x71ae14 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x9, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x9, 4) | inferred |
| 334 | 0x71ae18 | if ((register, 0x108, 1)) goto (ram, 0x71ae90, 1) |  | (ram, 0x71ae90, 1), (register, 0x108, 1) | inferred |
| 335 | 0x71ae1c | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x12, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x12, 4) | inferred |
| 336 | 0x71ae20 | if ((register, 0x108, 1)) goto (ram, 0x71ae90, 1) |  | (ram, 0x71ae90, 1), (register, 0x108, 1) | inferred |
| 337 | 0x71ae2c | (ram, 0x323ab0, 8)((unique, 0x100005d5, 8), (register, 0x8, 8), (VARIABLE, 0x0, 12), (VARIABLE, 0x20, 12)) |  | (ram, 0x323ab0, 8), (unique, 0x100005d5, 8), (register, 0x8, 8), (V... | inferred |
| 338 | 0x71ae2c | (VARIABLE, 0x0, 12) = piece((register, 0x5040, 4), (VARIABLE, 0x10, 8)) | (VARIABLE, 0x0, 12) | (register, 0x5040, 4), (VARIABLE, 0x10, 8) | inferred |
| 339 | 0x71ae2c | (VARIABLE, 0x10, 8) = piece((register, 0x5020, 4), (register, 0x5000, 4)) | (VARIABLE, 0x10, 8) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 340 | 0x71ae2c | (VARIABLE, 0x20, 12) = piece((register, 0x50a0, 4), (VARIABLE, 0x30, 8)) | (VARIABLE, 0x20, 12) | (register, 0x50a0, 4), (VARIABLE, 0x30, 8) | inferred |
| 341 | 0x71ae2c | (VARIABLE, 0x30, 8) = piece((register, 0x5080, 4), (register, 0x5060, 4)) | (VARIABLE, 0x30, 8) | (register, 0x5080, 4), (register, 0x5060, 4) | inferred |
| 342 | 0x71ae2c | (stack, 0xffffffffffffff80, 4) = indirect((register, 0x5200, 4), (const, 0x12a, 4)) | (stack, 0xffffffffffffff80, 4) | (register, 0x5200, 4), (const, 0x12a, 4) | inferred |
| 343 | 0x71ae2c | (stack, 0xffffffffffffff84, 4) = indirect((register, 0x50c0, 4), (const, 0x12a, 4)) | (stack, 0xffffffffffffff84, 4) | (register, 0x50c0, 4), (const, 0x12a, 4) | inferred |
| 344 | 0x71ae2c | (stack, 0xffffffffffffff88, 4) = indirect((register, 0x50e0, 4), (const, 0x12a, 4)) | (stack, 0xffffffffffffff88, 4) | (register, 0x50e0, 4), (const, 0x12a, 4) | inferred |
| 345 | 0x71ae2c | (register, 0x5040, 4) = copy((register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4) | inferred |
| 346 | 0x71ae2c | (register, 0x5020, 4) = copy((register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4) | inferred |
| 347 | 0x71ae2c | (register, 0x5000, 4) = copy((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 348 | 0x71ae2c | (register, 0x50a0, 4) = copy((register, 0x50a0, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4) | inferred |
| 349 | 0x71ae2c | (register, 0x5080, 4) = copy((register, 0x5080, 4)) | (register, 0x5080, 4) | (register, 0x5080, 4) | inferred |
| 350 | 0x71ae2c | (register, 0x5060, 4) = copy((register, 0x5060, 4)) | (register, 0x5060, 4) | (register, 0x5060, 4) | inferred |
| 351 | 0x71ae2c | (unique, 0x100005d5, 8) = cast((register, 0x4008, 8)) | (unique, 0x100005d5, 8) | (register, 0x4008, 8) | inferred |
| 352 | 0x71ae30 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 353 | 0x71ae30 | (unique, 0x1000025b, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000025b, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 354 | 0x71ae30 | (unique, 0x10000378, 8) = ptrsub((unique, 0x1000025b, 8), (const, 0x0, 8)) | (unique, 0x10000378, 8) | (unique, 0x1000025b, 8), (const, 0x0, 8) | inferred |
| 355 | 0x71ae30 | (unique, 0x100003dd, 8) = ptrsub((unique, 0x10000378, 8), (const, 0x0, 8)) | (unique, 0x100003dd, 8) | (unique, 0x10000378, 8), (const, 0x0, 8) | inferred |
| 356 | 0x71ae30 | (unique, 0xc200, 8) = ptrsub((unique, 0x100003dd, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100003dd, 8), (const, 0x18, 8) | inferred |
| 357 | 0x71ae34 | (unique, 0x1000026b, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000026b, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 358 | 0x71ae34 | (unique, 0x10000388, 8) = ptrsub((unique, 0x1000026b, 8), (const, 0x0, 8)) | (unique, 0x10000388, 8) | (unique, 0x1000026b, 8), (const, 0x0, 8) | inferred |
| 359 | 0x71ae34 | (unique, 0x100003ed, 8) = ptrsub((unique, 0x10000388, 8), (const, 0x0, 8)) | (unique, 0x100003ed, 8) | (unique, 0x10000388, 8), (const, 0x0, 8) | inferred |
| 360 | 0x71ae34 | (unique, 0x23700, 8) = ptrsub((unique, 0x100003ed, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100003ed, 8), (const, 0x8, 8) | inferred |
| 361 | 0x71ae40 | (unique, 0x23700, 8) = ptrsub((register, 0x4008, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x30, 8) | inferred |
| 362 | 0x71ae44 | (register, 0x108, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 363 | 0x71ae48 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 364 | 0x71ae48 | (unique, 0x3b500, 8) = phi((unique, 0x100004e9, 8), (unique, 0x100004f1, 8)) | (unique, 0x3b500, 8) | (unique, 0x100004e9, 8), (unique, 0x100004f1, 8) | inferred |
| 365 | 0x71ae48 | (unique, 0x100004e9, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100004e9, 8) | (unique, 0x23700, 8) | inferred |
| 366 | 0x71ae48 | (unique, 0x100004f1, 8) = copy((unique, 0x100005dd, 8)) | (unique, 0x100004f1, 8) | (unique, 0x100005dd, 8) | inferred |
| 367 | 0x71ae48 | (unique, 0x100005dd, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100005dd, 8) | (unique, 0x23700, 8) | inferred |
| 368 | 0x71ae4c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x100003fd, 8) | exact |
| 369 | 0x71ae4c | (unique, 0x10000283, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000283, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 370 | 0x71ae4c | (unique, 0x10000398, 8) = ptrsub((unique, 0x10000283, 8), (const, 0x0, 8)) | (unique, 0x10000398, 8) | (unique, 0x10000283, 8), (const, 0x0, 8) | inferred |
| 371 | 0x71ae4c | (unique, 0x100003fd, 8) = ptrsub((unique, 0x10000398, 8), (const, 0x0, 8)) | (unique, 0x100003fd, 8) | (unique, 0x10000398, 8), (const, 0x0, 8) | inferred |
| 372 | 0x71ae50 | (register, 0x5000, 4) = float_sub((stack, 0xffffffffffffff80, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffff80, 4), (register, 0x5020, 4) | inferred |
| 373 | 0x71ae58 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 374 | 0x71ae58 | (unique, 0x1000028b, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000028b, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 375 | 0x71ae58 | (unique, 0x100003a0, 8) = ptrsub((unique, 0x1000028b, 8), (const, 0x0, 8)) | (unique, 0x100003a0, 8) | (unique, 0x1000028b, 8), (const, 0x0, 8) | inferred |
| 376 | 0x71ae58 | (unique, 0xc000, 8) = ptrsub((unique, 0x100003a0, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100003a0, 8), (const, 0x4, 8) | inferred |
| 377 | 0x71ae60 | (register, 0x5000, 4) = float_sub((stack, 0xffffffffffffff84, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffff84, 4), (register, 0x5000, 4) | inferred |
| 378 | 0x71ae68 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 379 | 0x71ae68 | (unique, 0x1000029b, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000029b, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 380 | 0x71ae68 | (unique, 0x100003b0, 8) = ptrsub((unique, 0x1000029b, 8), (const, 0x0, 8)) | (unique, 0x100003b0, 8) | (unique, 0x1000029b, 8), (const, 0x0, 8) | inferred |
| 381 | 0x71ae68 | (unique, 0xc000, 8) = ptrsub((unique, 0x100003b0, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100003b0, 8), (const, 0x8, 8) | inferred |
| 382 | 0x71ae70 | (register, 0x5000, 4) = float_sub((stack, 0xffffffffffffff88, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffff88, 4), (register, 0x5000, 4) | inferred |
| 383 | 0x71ae78 | (VARIABLE, 0x0, 12) = (ram, 0x31f960, 8)((register, 0x8, 8), (register, 0x4008, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x31f960, 8), (register, 0x8, 8), (register, 0x4008, 8) | inferred |
| 384 | 0x71ae78 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 385 | 0x71ae78 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 386 | 0x71ae78 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 387 | 0x71ae78 | (stack, 0xffffffffffffff80, 4) = indirect((register, 0x5000, 4), (const, 0x184, 4)) | (stack, 0xffffffffffffff80, 4) | (register, 0x5000, 4), (const, 0x184, 4) | inferred |
| 388 | 0x71ae78 | (stack, 0xffffffffffffff84, 4) = indirect((register, 0x5000, 4), (const, 0x184, 4)) | (stack, 0xffffffffffffff84, 4) | (register, 0x5000, 4), (const, 0x184, 4) | inferred |
| 389 | 0x71ae78 | (stack, 0xffffffffffffff88, 4) = indirect((register, 0x5000, 4), (const, 0x184, 4)) | (stack, 0xffffffffffffff88, 4) | (register, 0x5000, 4), (const, 0x184, 4) | inferred |
| 390 | 0x71ae90 | (register, 0x50c0, 4) = phi((register, 0x50c0, 4), (register, 0x50c0, 4), (register, 0x5020, 4)) | (register, 0x50c0, 4) | (register, 0x50c0, 4), (register, 0x50c0, 4), (register, 0x5020, 4) | inferred |
| 391 | 0x71ae90 | (register, 0x50e0, 4) = phi((register, 0x50e0, 4), (register, 0x50e0, 4), (register, 0x5040, 4)) | (register, 0x50e0, 4) | (register, 0x50e0, 4), (register, 0x50e0, 4), (register, 0x5040, 4) | inferred |
| 392 | 0x71ae90 | (register, 0x5200, 4) = phi((register, 0x5200, 4), (register, 0x5200, 4), (register, 0x5000, 4)) | (register, 0x5200, 4) | (register, 0x5200, 4), (register, 0x5200, 4), (register, 0x5000, 4) | inferred |
| 393 | 0x71aebc | return (unique, 0x100005e5, 12) |  | (const, 0x0, 8), (unique, 0x100005e5, 12) | inferred |
| 394 | 0x71aebc | (VARIABLE, 0x0, 12) = piece((register, 0x5040, 4), (VARIABLE, 0x10, 8)) | (VARIABLE, 0x0, 12) | (register, 0x5040, 4), (VARIABLE, 0x10, 8) | inferred |
| 395 | 0x71aebc | (VARIABLE, 0x10, 8) = piece((register, 0x5020, 4), (register, 0x5000, 4)) | (VARIABLE, 0x10, 8) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 396 | 0x71aebc | (register, 0x5040, 4) = copy((register, 0x50e0, 4)) | (register, 0x5040, 4) | (register, 0x50e0, 4) | inferred |
| 397 | 0x71aebc | (register, 0x5020, 4) = copy((register, 0x50c0, 4)) | (register, 0x5020, 4) | (register, 0x50c0, 4) | inferred |
| 398 | 0x71aebc | (register, 0x5000, 4) = copy((register, 0x5200, 4)) | (register, 0x5000, 4) | (register, 0x5200, 4) | inferred |
| 399 | 0x71aebc | (unique, 0x100005e5, 12) = cast((VARIABLE, 0x0, 12)) | (unique, 0x100005e5, 12) | (VARIABLE, 0x0, 12) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -128 | local_80 | undefined4 | local | 0 | 0 | 0 |
| -124 | local_7c | undefined4 | local | 0 | 0 | 0 |
| -120 | local_78 | undefined4 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 48 | **Edges:** 76

```mermaid
flowchart TD
    BB0["Block 0\n0x71ab08\n0x71ab4c"]
    BB1["Block 1\n0x71ab50\n0x71ab60"]
    BB2["Block 2\n0x71ab6c\n0x71ab78"]
    BB3["Block 3\n0x71ab64\n0x71ab64"]
    BB4["Block 4\n0x71ab7c\n0x71ab8c"]
    BB5["Block 5\n0x71ab90\n0x71aba0"]
    BB6["Block 6\n0x71abd4\n0x71abd8"]
    BB7["Block 7\n0x71abdc\n0x71abe0"]
    BB8["Block 8\n0x71abe4\n0x71abec"]
    BB9["Block 9\n0x71abf0\n0x71abf8"]
    BB10["Block 10\n0x71abfc\n0x71ac00"]
    BB11["Block 11\n0x71ac18\n0x71ac1c"]
    BB12["Block 12\n0x71ac04\n0x71ac08"]
    BB13["Block 13\n0x71ac0c\n0x71ac10"]
    BB14["Block 14\n0x71ac24\n0x71ac28"]
    BB15["Block 15\n0x71ac1c\n0x71ac1c"]
    BB16["Block 16\n0x71ac2c\n0x71ac30"]
    BB17["Block 17\n0x71aba4\n0x71abc8"]
    BB18["Block 18\n0x71ac3c\n0x71ac3c"]
    BB19["Block 19\n0x71ac34\n0x71ac38"]
    BB20["Block 20\n0x71abcc\n0x71abd0"]
    BB21["Block 21\n0x71ac40\n0x71ac4c"]
    BB22["Block 22\n0x71ac50\n0x71ac70"]
    BB23["Block 23\n0x71ac74\n0x71ac98"]
    BB24["Block 24\n0x71ac9c\n0x71ace8"]
    BB25["Block 25\n0x71acec\n0x71ad0c"]
    BB26["Block 26\n0x71addc\n0x71adec"]
    BB27["Block 27\n0x71adec\n0x71adec"]
    BB28["Block 28\n0x71adec\n0x71ae04"]
    BB29["Block 29\n0x71ad58\n0x71ad6c"]
    BB30["Block 30\n0x71ad6c\n0x71ad6c"]
    BB31["Block 31\n0x71ad6c\n0x71ad90"]
    BB32["Block 32\n0x71adb8\n0x71adc0"]
    BB33["Block 33\n0x71ad34\n0x71ad44"]
    BB34["Block 34\n0x71ad44\n0x71ad44"]
    BB35["Block 35\n0x71ad44\n0x71ad54"]
    BB36["Block 36\n0x71adc4\n0x71add8"]
    BB37["Block 37\n0x71ad94\n0x71ad9c"]
    BB38["Block 38\n0x71ad10\n0x71ad20"]
    BB39["Block 39\n0x71ad20\n0x71ad20"]
    BB40["Block 40\n0x71ad20\n0x71ad30"]
    BB41["Block 41\n0x71ada0\n0x71adb4"]
    BB42["Block 42\n0x71ae08\n0x71ae18"]
    BB43["Block 43\n0x71ae1c\n0x71ae20"]
    BB44["Block 44\n0x71ae24\n0x71ae48"]
    BB45["Block 45\n0x71ae48\n0x71ae48"]
    BB46["Block 46\n0x71ae48\n0x71ae8c"]
    BB47["Block 47\n0x71ae90\n0x71aebc"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB2
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB9
    BB2 -->|"branch true"| BB4
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB9
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB17
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB7 -->|"fallthrough"| BB21
    BB8 -->|"branch false"| BB17
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB13
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB15
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB15
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB23
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB21
    BB17 -->|"switch case"| BB21
    BB17 -->|"switch case"| BB20
    BB17 -->|"switch case"| BB19
    BB17 -->|"switch case"| BB18
    BB18 -->|"fallthrough"| BB21
    BB19 -->|"fallthrough"| BB21
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB23
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB25
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"switch case"| BB38
    BB25 -->|"switch case"| BB37
    BB25 -->|"switch case"| BB33
    BB25 -->|"switch case"| BB32
    BB25 -->|"switch case"| BB29
    BB25 -->|"switch case"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB28
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"fallthrough"| BB42
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB31
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"fallthrough"| BB42
    BB32 -->|"fallthrough"| BB36
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB35
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"fallthrough"| BB42
    BB37 -->|"fallthrough"| BB41
    BB38 -->|"branch false"| BB40
    BB38 -->|"branch true"| BB40
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"fallthrough"| BB42
    BB42 -->|"branch false"| BB47
    BB42 -->|"branch true"| BB43
    BB43 -->|"branch false"| BB47
    BB43 -->|"branch true"| BB44
    BB44 -->|"branch false"| BB46
    BB44 -->|"branch true"| BB46
    BB45 -->|"fallthrough"| BB46
    BB46 -->|"fallthrough"| BB47
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x71ab08 | 0x71ab4c | 0 | 2 |
| 1 | 0x71ab50 | 0x71ab60 | 1 | 2 |
| 2 | 0x71ab6c | 0x71ab78 | 2 | 2 |
| 3 | 0x71ab64 | 0x71ab64 | 1 | 2 |
| 4 | 0x71ab7c | 0x71ab8c | 2 | 2 |
| 5 | 0x71ab90 | 0x71aba0 | 1 | 2 |
| 6 | 0x71abd4 | 0x71abd8 | 1 | 2 |
| 7 | 0x71abdc | 0x71abe0 | 1 | 1 |
| 8 | 0x71abe4 | 0x71abec | 2 | 2 |
| 9 | 0x71abf0 | 0x71abf8 | 3 | 2 |
| 10 | 0x71abfc | 0x71ac00 | 1 | 2 |
| 11 | 0x71ac18 | 0x71ac1c | 1 | 1 |
| 12 | 0x71ac04 | 0x71ac08 | 1 | 2 |
| 13 | 0x71ac0c | 0x71ac10 | 2 | 1 |
| 14 | 0x71ac24 | 0x71ac28 | 1 | 1 |
| 15 | 0x71ac1c | 0x71ac1c | 3 | 2 |
| 16 | 0x71ac2c | 0x71ac30 | 1 | 1 |
| 17 | 0x71aba4 | 0x71abc8 | 2 | 4 |
| 18 | 0x71ac3c | 0x71ac3c | 1 | 1 |
| 19 | 0x71ac34 | 0x71ac38 | 1 | 1 |
| 20 | 0x71abcc | 0x71abd0 | 1 | 1 |
| 21 | 0x71ac40 | 0x71ac4c | 6 | 2 |
| 22 | 0x71ac50 | 0x71ac70 | 1 | 2 |
| 23 | 0x71ac74 | 0x71ac98 | 3 | 1 |
| 24 | 0x71ac9c | 0x71ace8 | 1 | 1 |
| 25 | 0x71acec | 0x71ad0c | 2 | 6 |
| 26 | 0x71addc | 0x71adec | 1 | 2 |
| 27 | 0x71adec | 0x71adec | 1 | 1 |
| 28 | 0x71adec | 0x71ae04 | 2 | 1 |
| 29 | 0x71ad58 | 0x71ad6c | 1 | 2 |
| 30 | 0x71ad6c | 0x71ad6c | 1 | 1 |
| 31 | 0x71ad6c | 0x71ad90 | 2 | 1 |
| 32 | 0x71adb8 | 0x71adc0 | 1 | 1 |
| 33 | 0x71ad34 | 0x71ad44 | 1 | 2 |
| 34 | 0x71ad44 | 0x71ad44 | 1 | 1 |
| 35 | 0x71ad44 | 0x71ad54 | 2 | 1 |
| 36 | 0x71adc4 | 0x71add8 | 2 | 1 |
| 37 | 0x71ad94 | 0x71ad9c | 1 | 1 |
| 38 | 0x71ad10 | 0x71ad20 | 1 | 2 |
| 39 | 0x71ad20 | 0x71ad20 | 1 | 1 |
| 40 | 0x71ad20 | 0x71ad30 | 2 | 1 |
| 41 | 0x71ada0 | 0x71adb4 | 2 | 1 |
| 42 | 0x71ae08 | 0x71ae18 | 4 | 2 |
| 43 | 0x71ae1c | 0x71ae20 | 1 | 2 |
| 44 | 0x71ae24 | 0x71ae48 | 1 | 2 |
| 45 | 0x71ae48 | 0x71ae48 | 1 | 1 |
| 46 | 0x71ae48 | 0x71ae8c | 2 | 1 |
| 47 | 0x71ae90 | 0x71aebc | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 44 | **Edges:** 71

```mermaid
flowchart TD
    BB0["Block 0\n0x71ab08\n0x71ab4f"]
    BB1["Block 1\n0x71ab50\n0x71ab63"]
    BB2["Block 2\n0x71ab64\n0x71ab67"]
    BB3["Block 3\n0x71ab68\n0x71ab6b"]
    BB4["Block 4\n0x71ab6c\n0x71ab7b"]
    BB5["Block 5\n0x71ab7c\n0x71ab8f"]
    BB6["Block 6\n0x71ab90\n0x71aba3"]
    BB7["Block 7\n0x71aba4\n0x71abb3"]
    BB8["Block 8\n0x71abb4\n0x71abc7"]
    BB9["Block 9\n0x71abc8\n0x71abcb"]
    BB10["Block 10\n0x71abcc\n0x71abd3"]
    BB11["Block 11\n0x71abd4\n0x71abdb"]
    BB12["Block 12\n0x71abdc\n0x71abe3"]
    BB13["Block 13\n0x71abe4\n0x71abef"]
    BB14["Block 14\n0x71abf0\n0x71abfb"]
    BB15["Block 15\n0x71abfc\n0x71ac03"]
    BB16["Block 16\n0x71ac04\n0x71ac0b"]
    BB17["Block 17\n0x71ac0c\n0x71ac13"]
    BB18["Block 18\n0x71ac14\n0x71ac17"]
    BB19["Block 19\n0x71ac18\n0x71ac1f"]
    BB20["Block 20\n0x71ac20\n0x71ac23"]
    BB21["Block 21\n0x71ac24\n0x71ac2b"]
    BB22["Block 22\n0x71ac2c\n0x71ac33"]
    BB23["Block 23\n0x71ac34\n0x71ac3b"]
    BB24["Block 24\n0x71ac3c\n0x71ac3f"]
    BB25["Block 25\n0x71ac40\n0x71ac4f"]
    BB26["Block 26\n0x71ac50\n0x71ac73"]
    BB27["Block 27\n0x71ac74\n0x71ac9b"]
    BB28["Block 28\n0x71ac9c\n0x71aceb"]
    BB29["Block 29\n0x71acec\n0x71acfb"]
    BB30["Block 30\n0x71acfc\n0x71ad0b"]
    BB31["Block 31\n0x71ad0c\n0x71ad0f"]
    BB32["Block 32\n0x71ad10\n0x71ad33"]
    BB33["Block 33\n0x71ad34\n0x71ad57"]
    BB34["Block 34\n0x71ad58\n0x71ad93"]
    BB35["Block 35\n0x71ad94\n0x71ad9f"]
    BB36["Block 36\n0x71ada0\n0x71adb7"]
    BB37["Block 37\n0x71adb8\n0x71adc3"]
    BB38["Block 38\n0x71adc4\n0x71addb"]
    BB39["Block 39\n0x71addc\n0x71ae07"]
    BB40["Block 40\n0x71ae08\n0x71ae1b"]
    BB41["Block 41\n0x71ae1c\n0x71ae23"]
    BB42["Block 42\n0x71ae24\n0x71ae8f"]
    BB43["Block 43\n0x71ae90\n0x71aebf"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB14
    BB4 -->|"CONDITIONAL JUMP"| BB14
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB13
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB11
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB23
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"COMPUTED JUMP"| BB25
    BB9 -->|"COMPUTED JUMP"| BB10
    BB9 -->|"COMPUTED JUMP"| BB23
    BB9 -->|"COMPUTED JUMP"| BB24
    BB10 -->|"UNCONDITIONAL JUMP"| BB25
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"UNCONDITIONAL JUMP"| BB25
    BB13 -->|"CONDITIONAL JUMP"| BB7
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB17
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB19
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB21
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB22
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"UNCONDITIONAL JUMP"| BB27
    BB19 -->|"CONDITIONAL JUMP"| BB22
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"UNCONDITIONAL JUMP"| BB27
    BB21 -->|"CONDITIONAL JUMP"| BB27
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"UNCONDITIONAL JUMP"| BB25
    BB23 -->|"UNCONDITIONAL JUMP"| BB25
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB27
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB28
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"UNCONDITIONAL JUMP"| BB29
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB34
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"COMPUTED JUMP"| BB32
    BB31 -->|"COMPUTED JUMP"| BB35
    BB31 -->|"COMPUTED JUMP"| BB33
    BB31 -->|"COMPUTED JUMP"| BB37
    BB31 -->|"COMPUTED JUMP"| BB34
    BB31 -->|"COMPUTED JUMP"| BB39
    BB32 -->|"UNCONDITIONAL JUMP"| BB36
    BB33 -->|"UNCONDITIONAL JUMP"| BB38
    BB34 -->|"UNCONDITIONAL JUMP"| BB40
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"UNCONDITIONAL JUMP"| BB40
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"UNCONDITIONAL JUMP"| BB40
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"CONDITIONAL JUMP"| BB43
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"CONDITIONAL JUMP"| BB43
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"FALL THROUGH"| BB43
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x71ab08 | 0x71ab4f | 18 |
| 1 | 0x71ab50 | 0x71ab63 | 5 |
| 2 | 0x71ab64 | 0x71ab67 | 1 |
| 3 | 0x71ab68 | 0x71ab6b | 1 |
| 4 | 0x71ab6c | 0x71ab7b | 4 |
| 5 | 0x71ab7c | 0x71ab8f | 5 |
| 6 | 0x71ab90 | 0x71aba3 | 5 |
| 7 | 0x71aba4 | 0x71abb3 | 4 |
| 8 | 0x71abb4 | 0x71abc7 | 5 |
| 9 | 0x71abc8 | 0x71abcb | 1 |
| 10 | 0x71abcc | 0x71abd3 | 2 |
| 11 | 0x71abd4 | 0x71abdb | 2 |
| 12 | 0x71abdc | 0x71abe3 | 2 |
| 13 | 0x71abe4 | 0x71abef | 3 |
| 14 | 0x71abf0 | 0x71abfb | 3 |
| 15 | 0x71abfc | 0x71ac03 | 2 |
| 16 | 0x71ac04 | 0x71ac0b | 2 |
| 17 | 0x71ac0c | 0x71ac13 | 2 |
| 18 | 0x71ac14 | 0x71ac17 | 1 |
| 19 | 0x71ac18 | 0x71ac1f | 2 |
| 20 | 0x71ac20 | 0x71ac23 | 1 |
| 21 | 0x71ac24 | 0x71ac2b | 2 |
| 22 | 0x71ac2c | 0x71ac33 | 2 |
| 23 | 0x71ac34 | 0x71ac3b | 2 |
| 24 | 0x71ac3c | 0x71ac3f | 1 |
| 25 | 0x71ac40 | 0x71ac4f | 4 |
| 26 | 0x71ac50 | 0x71ac73 | 9 |
| 27 | 0x71ac74 | 0x71ac9b | 10 |
| 28 | 0x71ac9c | 0x71aceb | 20 |
| 29 | 0x71acec | 0x71acfb | 4 |
| 30 | 0x71acfc | 0x71ad0b | 4 |
| 31 | 0x71ad0c | 0x71ad0f | 1 |
| 32 | 0x71ad10 | 0x71ad33 | 9 |
| 33 | 0x71ad34 | 0x71ad57 | 9 |
| 34 | 0x71ad58 | 0x71ad93 | 15 |
| 35 | 0x71ad94 | 0x71ad9f | 3 |
| 36 | 0x71ada0 | 0x71adb7 | 6 |
| 37 | 0x71adb8 | 0x71adc3 | 3 |
| 38 | 0x71adc4 | 0x71addb | 6 |
| 39 | 0x71addc | 0x71ae07 | 11 |
| 40 | 0x71ae08 | 0x71ae1b | 5 |
| 41 | 0x71ae1c | 0x71ae23 | 2 |
| 42 | 0x71ae24 | 0x71ae8f | 27 |
| 43 | 0x71ae90 | 0x71aebf | 12 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 1 | 3 |
| 0 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 4 | 8 |
| 0 | 9 |
| 9 | 10 |
| 10 | 11 |
| 10 | 12 |
| 9 | 13 |
| 12 | 14 |
| 9 | 15 |
| 15 | 16 |
| 4 | 17 |
| 17 | 18 |
| 17 | 19 |
| 17 | 20 |
| 0 | 21 |
| 21 | 22 |
| 0 | 23 |
| 22 | 24 |
| 0 | 25 |
| 25 | 26 |
| 25 | 29 |
| 25 | 32 |
| 25 | 33 |
| 25 | 37 |
| 25 | 38 |
| 42 | 43 |
| 43 | 44 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 17 | — | 4 | 0..3 | 21, 20, 19, 18 | out_edges=4 |
| cfg_multiway | 25 | — | 6 | 0..5 | 38, 37, 33, 32, 29, 26 | out_edges=6 |
| jump_table_candidate | 17 | 0x71abc8 | None | unknown |  | LOAD |
| jump_table_candidate | 25 | 0x71ad0c | None | unknown |  | LOAD |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskUtilityLineUpPedWithCar * |
| parameter | pVehicle | CVehicle * |
| parameter | pAnim | CAnimBlendAssociation * |
| parameter | XBlend | float |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x326bb0, 8) |
| call_arg | callee: (ram, 0x326bb0, 8) |
| call_arg | callee: (ram, 0x326bb0, 8) |
| call_arg | callee: (ram, 0x323ab0, 8) |
| call_arg | callee: (ram, 0x31f960, 8) |
| return | ['(const, 0x0, 8)', '(unique, 0x100005e5 |

## Call Graph

```mermaid
flowchart LR
    GetLocalPositionToOpenCarDoor["GetLocalPositionToOpenCarDoor"]
    GetPositionToOpenCarDoor_caller["GetPositionToOpenCarDoor"]
    GetPositionToOpenCarDoor_caller --> GetLocalPositionToOpenCarDoor
    ProcessPed_caller["ProcessPed"]
    ProcessPed_caller --> GetLocalPositionToOpenCarDoor
    ComputeAnimDoorOffsets_callee["ComputeAnimDoorOffsets"]
    GetLocalPositionToOpenCarDoor -->|"call"| ComputeAnimDoorOffsets_callee
    ComputeAnimDoorOffsets_callee["ComputeAnimDoorOffsets"]
    GetLocalPositionToOpenCarDoor -->|"call"| ComputeAnimDoorOffsets_callee
    ComputeAnimDoorOffsets_callee["ComputeAnimDoorOffsets"]
    GetLocalPositionToOpenCarDoor -->|"call"| ComputeAnimDoorOffsets_callee
    GetCorrectedWorldDoorPosition_callee["GetCorrectedWorldDoorPosition"]
    GetLocalPositionToOpenCarDoor -->|"call"| GetCorrectedWorldDoorPosition_callee
    Multiply3x3_callee["Multiply3x3"]
    GetLocalPositionToOpenCarDoor -->|"call"| Multiply3x3_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `GetPositionToOpenCarDoor` | `CTaskUtilityLineUpPedWithCar` | `0x71aa50` |
| `ProcessPed` | `CTaskUtilityLineUpPedWithCar` | `0x719b64` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `ComputeAnimDoorOffsets` | `CVehicleAnimGroup` | `0x326bb0` | `0x71ac94` | No | Yes | ComputeAnimDoorOffsets |
| `ComputeAnimDoorOffsets` | `CVehicleAnimGroup` | `0x326bb0` | `0x71aca8` | No | Yes | ComputeAnimDoorOffsets |
| `ComputeAnimDoorOffsets` | `CVehicleAnimGroup` | `0x326bb0` | `0x71acc4` | No | Yes | ComputeAnimDoorOffsets |
| `GetCorrectedWorldDoorPosition` | `CBike` | `0x323ab0` | `0x71ae2c` | No | Yes | GetCorrectedWorldDoorPosition |
| `Multiply3x3` | `—` | `0x31f960` | `0x71ae78` | No | Yes | Multiply3x3 |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8818a8` | — | — | INDIRECTION | No | Yes |
| `0x8f5db8` | — | — | DATA | No | Yes |
| `0x719f18` | CTaskUtilityLineUpPedWithCar::ProcessPed | CTaskUtilityLineUpPedWithCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71a024` | CTaskUtilityLineUpPedWithCar::ProcessPed | CTaskUtilityLineUpPedWithCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71a99c` | CTaskUtilityLineUpPedWithCar::ProcessPed | CTaskUtilityLineUpPedWithCar | UNCONDITIONAL_CALL | Yes | Yes |
| `0x71aa94` | CTaskUtilityLineUpPedWithCar::GetPositionToOpenCarDoor | CTaskUtilityLineUpPedWithCar | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CTaskUtilityLineUpPedWithCar`

```mermaid
classDiagram
    class CTaskUtilityLineUpPedWithCar {
        CVector m_vInitialBlendVector
        float m_fGroundZCoord
        int m_iBlendTime
        int m_nZFlag
        int m_iTargetDoor
        ProcessPed()
        CTaskUtilityLineUpPedWithCar()
        ~CTaskUtilityLineUpPedWithCar()
        CTaskUtilityLineUpPedWithCar()
        ~CTaskUtilityLineUpPedWithCar()
    }
    note "No inheritance relations found"
```

