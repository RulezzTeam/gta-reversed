# Function: `ProcessDrivingAnims`

> **Qualified Name:** `CVehicle::ProcessDrivingAnims`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7afacc` |
| **Signature** | `void ProcessDrivingAnims(CVehicle * this, CPed * pPed, bool8 playRadioAnim)` |
| **Return Type** | `void` |
| **Namespace** | `CVehicle` |
| **Class** | `CVehicle` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 246 |
| **Body Range** | `0x7afacc` .. `0x7afea3` |

## Function Metadata

**Comment:**

Vehicle.cpp:7300
DWARF DIE: 11cbdd1
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ProcessDrivingAnims(CVehicle * this, CPed * pPed, bool8 playRadioAnim)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7afacc
 * Qualified namespace: CVehicle
 * Class / struct (namespace): CVehicle
 * Signature: void ProcessDrivingAnims(CVehicle * this, CPed * pPed, bool8 playRadioAnim)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsPlayer @ 0x328750 | CPed
 * CALLEE: RpAnimBlendClumpGetAssociation @ 0x32fca0 | (global)
 * CALLEE: BlendAnimation @ 0x327a90 | CAnimManager
 * CALLEE: GetStatValue @ 0x32a930 | CStats
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * TYPE: byte | byte
 * TYPE: CPed * | CPed
 * TYPE: CAnimBlendAssociation * | CAnimBlendAssociation
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: bool | bool
 * TYPE: CVehicle * | CVehicle
 * TYPE: float | float
 * TYPE: AnimationId * | AnimationId
 * TYPE: RpClump * | RpClump
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Vehicle.cpp:7300
   DWARF DIE: 11cbdd1
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ProcessDrivingAnims(CVehicle * this, CPed * pPed, bool8
   playRadioAnim) */

void __thiscall CVehicle::ProcessDrivingAnims(CVehicle *this,CPed *pPed,bool8 playRadioAnim)

{
  byte bVar1;
  bool bVar2;
  CAnimBlendAssociation *pCVar3;
  CAnimBlendAssociation *pCVar4;
  CAnimBlendAssociation *pCVar5;
  CAnimBlendAssociation *pCVar6;
  RpClump *pRVar7;
  AnimationId AVar8;
  AnimationId *pAVar9;
  AnimationId *pAVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  
                    /* Unresolved local var: CAnimBlendAssociation * pAnimRadio@[???]
                       Unresolved local var: float vehSpeed@[???]
                       Unresolved local var: AnimationId * pAnimIds@[???]
                       Unresolved local var: CAnimBlendAssociation * pAnimDrive@[???]
                       Unresolved local var: CAnimBlendAssociation * pAnimLeft@[???]
                       Unresolved local var: CAnimBlendAssociation * pAnimRight@[???]
                       Unresolved local var: CAnimBlendAssociation * pAnimRev@[???]
                       Unresolved local var: CAnimBlendAssociation * pAnimDriveBy@[???]
                       Unresolved local var: float fBlendAmount@[???] */
  if (((byte)(this->super_CPhysical).super_CEntity.m_nFlags.field_0x2 >> 1 & 1) != 0) {
    return;
  }
  bVar2 = CPed::IsPlayer(pPed);
  if (!bVar2) {
    return;
  }
  pCVar3 = RpAnimBlendClumpGetAssociation
                     ((RpClump *)(pPed->super_CPhysical).super_CEntity.m_pRwObject,0xbd);
  if (playRadioAnim != '\0') {
    pCVar3 = CAnimManager::BlendAnimation
                       ((RpClump *)(pPed->super_CPhysical).super_CEntity.m_pRwObject,ANIM_STD_PED,
                        ANIM_STD_CAR_RADIO,4.0);
  }
  if (pCVar3 != (CAnimBlendAssociation *)0x0) {
    return;
  }
  if (((byte)(this->m_nVehicleFlags).field_0x1 >> 3 & 1) == 0) {
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
    fVar11 = (this->super_CPhysical).m_vecMoveSpeed.super_RwV3d.x;
    fVar13 = (this->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y;
    fVar14 = (this->super_CPhysical).m_vecMoveSpeed.super_RwV3d.z;
    if ((this->m_baseVehicleType == 5) &&
       ((*(byte *)((long)&this->pHandling->mFlags + 1) >> 2 & 1) == 0)) {
      pAVar10 = aDriveAnimIdsBoat;
    }
    else {
                    /* Begin: inline bool UseKartDriveAnims(int groupIndex)
                       Begin: inline bool UseKartDriveAnims(CVehicleAnimGroup * this) */
      if (((uint)CVehicleAnimGroupData::m_vehicleAnimGroups[this->pHandling->AnimGroup].
                 m_specialFlags >> 2 & 1) == 0) {
        if (((uint)CVehicleAnimGroupData::m_vehicleAnimGroups[this->pHandling->AnimGroup].
                   m_specialFlags >> 3 & 1) == 0) {
          fVar12 = CStats::GetStatValue(0xa0);
          if (50.0 <= fVar12) {
            pAVar9 = aDriveAnimIdsProSlow;
            pAVar10 = aDriveAnimIdsPro;
          }
          else {
            pAVar9 = aDriveAnimIdsStdSlow;
            pAVar10 = aDriveAnimIdsStd;
          }
          if (SQRT(fVar13 * fVar13 + fVar11 * fVar11 + fVar14 * fVar14) <= 0.4) {
            pAVar10 = pAVar9;
          }
        }
        else {
          pAVar10 = aDriveAnimIdsTruck;
        }
      }
      else {
        pAVar10 = aDriveAnimIdsKart;
      }
    }
  }
  else {
    pAVar10 = aDriveAnimIdsLow;
  }
  pCVar3 = RpAnimBlendClumpGetAssociation
                     ((RpClump *)(pPed->super_CPhysical).super_CEntity.m_pRwObject,*pAVar10);
  pCVar4 = RpAnimBlendClumpGetAssociation
                     ((RpClump *)(pPed->super_CPhysical).super_CEntity.m_pRwObject,pAVar10[1]);
  pCVar5 = RpAnimBlendClumpGetAssociation
                     ((RpClump *)(pPed->super_CPhysical).super_CEntity.m_pRwObject,pAVar10[2]);
  pCVar6 = RpAnimBlendClumpGetAssociation
                     ((RpClump *)(pPed->super_CPhysical).super_CEntity.m_pRwObject,pAVar10[3]);
  if (pCVar3 == (CAnimBlendAssociation *)0x0) {
    pCVar3 = RpAnimBlendClumpGetAssociation
                       ((RpClump *)(pPed->super_CPhysical).super_CEntity.m_pRwObject,0x3c);
    if (pCVar3 == (CAnimBlendAssociation *)0x0) {
      return;
    }
    pRVar7 = (RpClump *)(pPed->super_CPhysical).super_CEntity.m_pRwObject;
    AVar8 = *pAVar10;
  }
  else {
    if (pCVar3->m_fBlendAmount < 1.0) {
      return;
    }
    if (((pCVar6 != (CAnimBlendAssociation *)0x0) &&
        (TheCamera.Cams[TheCamera.ActiveCam].Mode == 0x10)) &&
       (TheCamera.Cams[TheCamera.ActiveCam].DirectionWasLooking == 1)) {
                    /* Begin: inline void SetBlendDelta(CAnimBlendAssociation * this, float
                       fBlendDelta) */
      pCVar6->m_fBlendDelta = -1000.0;
    }
    pCVar3 = RpAnimBlendClumpGetAssociation
                       ((RpClump *)(pPed->super_CPhysical).super_CEntity.m_pRwObject,0x4a);
    if (((pCVar3 == (CAnimBlendAssociation *)0x0) &&
        (pCVar3 = RpAnimBlendClumpGetAssociation
                            ((RpClump *)(pPed->super_CPhysical).super_CEntity.m_pRwObject,0x4b),
        pCVar3 == (CAnimBlendAssociation *)0x0)) &&
       (pCVar3 = RpAnimBlendClumpGetAssociation
                           ((RpClump *)(pPed->super_CPhysical).super_CEntity.m_pRwObject,0x4c),
       pCVar3 == (CAnimBlendAssociation *)0x0)) {
      pCVar3 = RpAnimBlendClumpGetAssociation
                         ((RpClump *)(pPed->super_CPhysical).super_CEntity.m_pRwObject,0x4d);
    }
                    /* Begin: inline eVehicleAppearance GetVehicleAppearance(CVehicle * this) */
    if (((((byte)(this->m_nVehicleFlags).field_0x1 >> 3 & 1) != 0) ||
        (pCVar3 != (CAnimBlendAssociation *)0x0)) ||
       ((0.0 <= this->m_fGasPedal ||
        ((bVar1 = *(byte *)((long)&this->pHandling->mFlags + 3) & 0xf, bVar1 == 2 || (bVar1 == 4))))
       )) {
      if ((pCVar3 == (CAnimBlendAssociation *)0x0) && (fVar11 = this->m_fSteerAngle, fVar11 != 0.0))
      {
        if (fVar11 <= 0.0) {
          if (pCVar4 != (CAnimBlendAssociation *)0x0) {
            pCVar4->m_fBlendAmount = 0.0;
            pCVar4->m_fBlendDelta = 0.0;
          }
          if (pCVar5 != (CAnimBlendAssociation *)0x0) {
            pCVar5->m_fBlendDelta = 0.0;
            fVar11 = fVar11 / -0.61;
            if (fVar11 <= 0.0) {
              fVar11 = 0.0;
            }
            fVar11 = (float)NEON_fminnm(fVar11,0x3f800000);
            pCVar5->m_fBlendAmount = fVar11;
            goto joined_r0x007afe0c;
          }
          pRVar7 = (RpClump *)(pPed->super_CPhysical).super_CEntity.m_pRwObject;
          AVar8 = pAVar10[2];
        }
        else {
          if (pCVar5 != (CAnimBlendAssociation *)0x0) {
            pCVar5->m_fBlendAmount = 0.0;
            pCVar5->m_fBlendDelta = 0.0;
          }
          if (pCVar4 != (CAnimBlendAssociation *)0x0) {
            pCVar4->m_fBlendDelta = 0.0;
            fVar11 = fVar11 / 0.61;
            if (fVar11 <= 0.0) {
              fVar11 = 0.0;
            }
            fVar11 = (float)NEON_fminnm(fVar11,0x3f800000);
            pCVar4->m_fBlendAmount = fVar11;
            goto joined_r0x007afe0c;
          }
          pRVar7 = (RpClump *)(pPed->super_CPhysical).super_CEntity.m_pRwObject;
          AVar8 = pAVar10[1];
        }
        CAnimManager::BlendAnimation(pRVar7,ANIM_STD_PED,AVar8,4.0);
      }
      else {
        if (pCVar4 != (CAnimBlendAssociation *)0x0) {
                    /* Begin: inline void SetBlendDelta(CAnimBlendAssociation * this, float
                       fBlendDelta) */
          pCVar4->m_fBlendDelta = -4.0;
        }
        if (pCVar5 != (CAnimBlendAssociation *)0x0) {
                    /* Begin: inline void SetBlendDelta(CAnimBlendAssociation * this, float
                       fBlendDelta) */
          pCVar5->m_fBlendDelta = -4.0;
        }
      }
joined_r0x007afe0c:
      if (pCVar6 != (CAnimBlendAssociation *)0x0) {
                    /* Begin: inline void SetBlendDelta(CAnimBlendAssociation * this, float
                       fBlendDelta) */
        pCVar6->m_fBlendDelta = -4.0;
      }
      return;
    }
    if ((TheCamera.Cams[TheCamera.ActiveCam].Mode == 0x10) &&
       (TheCamera.Cams[TheCamera.ActiveCam].DirectionWasLooking == 1)) {
      return;
    }
    if (pCVar6 != (CAnimBlendAssociation *)0x0) {
      if (1.0 <= pCVar6->m_fBlendAmount) {
        return;
      }
      if (0.0 < pCVar6->m_fBlendDelta) {
        return;
      }
    }
    pRVar7 = (RpClump *)(pPed->super_CPhysical).super_CEntity.m_pRwObject;
    AVar8 = pAVar10[3];
  }
  CAnimManager::BlendAnimation(pRVar7,ANIM_STD_PED,AVar8,4.0);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7afaec` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1 | `0x7afaec` | **PTRSUB** | `(unique, 0x1000013c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7afaec` | **PTRSUB** | `(unique, 0x10000418, 8)` | `(unique, 0x1000013c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x7afaec` | **PTRSUB** | `(unique, 0x100005a1, 8)` | `(unique, 0x10000418, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x7afaec` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100005a1, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x7afaf8` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100000c2, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 6 | `0x7afaf8` | **CBRANCH** | `` | `(ram, 0x7afb34, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 7 | `0x7afaf8` | **INT_RIGHT** | `(unique, 0x100000c1, 1)` | `(unique, 0x100006be, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 8 | `0x7afaf8` | **INT_AND** | `(unique, 0x100000c2, 1)` | `(unique, 0x100000c1, 1), (const, 0x1, 1)` | Bitwise AND |
| 9 | `0x7afaf8` | **CAST** | `(unique, 0x100006be, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 10 | `0x7afb00` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x4008, 8)` | Direct function call |
| 11 | `0x7afb00` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x7afb04` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 13 | `0x7afb04` | **CBRANCH** | `` | `(ram, 0x7afb34, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 14 | `0x7afb08` | **LOAD** | `(unique, 0x100006bf, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 15 | `0x7afb08` | **PTRSUB** | `(unique, 0x1000014c, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x7afb08` | **PTRSUB** | `(unique, 0x10000428, 8)` | `(unique, 0x1000014c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x7afb08` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000428, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x7afb08` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100006bf, 8)` | Type cast without changing bit representation |
| 19 | `0x7afb10` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fca0, 8), (register, 0x4000, 8), (const, 0xbd, 4)` | Direct function call |
| 20 | `0x7afb10` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x7afb18` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4010, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 22 | `0x7afb18` | **CBRANCH** | `` | `(ram, 0x7afb30, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 23 | `0x7afb1c` | **LOAD** | `(unique, 0x100006c7, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 24 | `0x7afb1c` | **PTRSUB** | `(unique, 0x1000015c, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x7afb1c` | **PTRSUB** | `(unique, 0x10000438, 8)` | `(unique, 0x1000015c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x7afb1c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000438, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x7afb1c` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100006c7, 8)` | Type cast without changing bit representation |
| 28 | `0x7afb2c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327a90, 8), (register, 0x4000, 8), (const, 0x0, 4), (const, 0...` | Direct function call |
| 29 | `0x7afb2c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x7afb30` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 31 | `0x7afb30` | **CBRANCH** | `` | `(ram, 0x7afb50, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 32 | `0x7afb30` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 33 | `0x7afb30` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 34 | `0x7afb34` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (unique, 0x10000599, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 35 | `0x7afb4c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 36 | `0x7afb4c` | **COPY** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1)` | Direct copy/assignment of a value |
| 37 | `0x7afb4c` | **COPY** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1)` | Direct copy/assignment of a value |
| 38 | `0x7afb4c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 39 | `0x7afb4c` | **COPY** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1)` | Direct copy/assignment of a value |
| 40 | `0x7afb4c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 41 | `0x7afb4c` | **COPY** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1)` | Direct copy/assignment of a value |
| 42 | `0x7afb4c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 43 | `0x7afb4c` | **COPY** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1)` | Direct copy/assignment of a value |
| 44 | `0x7afb4c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 45 | `0x7afb4c` | **COPY** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1)` | Direct copy/assignment of a value |
| 46 | `0x7afb4c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 47 | `0x7afb4c` | **COPY** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1)` | Direct copy/assignment of a value |
| 48 | `0x7afb4c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 49 | `0x7afb4c` | **COPY** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1)` | Direct copy/assignment of a value |
| 50 | `0x7afb4c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 51 | `0x7afb4c` | **COPY** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1)` | Direct copy/assignment of a value |
| 52 | `0x7afb4c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 53 | `0x7afb50` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 54 | `0x7afb50` | **PTRSUB** | `(unique, 0x1000016c, 8)` | `(register, 0x4000, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x7afb50` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000016c, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x7afb54` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100000c4, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 57 | `0x7afb54` | **CBRANCH** | `` | `(ram, 0x7afb84, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 58 | `0x7afb54` | **INT_RIGHT** | `(unique, 0x100000c3, 1)` | `(unique, 0x100006cf, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 59 | `0x7afb54` | **INT_AND** | `(unique, 0x100000c4, 1)` | `(unique, 0x100000c3, 1), (const, 0x1, 1)` | Bitwise AND |
| 60 | `0x7afb54` | **CAST** | `(unique, 0x100006cf, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 61 | `0x7afb58` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 62 | `0x7afb58` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x734, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x7afb5c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000450, 8)` | Load value from memory address |
| 64 | `0x7afb5c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 65 | `0x7afb5c` | **PTRSUB** | `(unique, 0x10000184, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x7afb5c` | **PTRSUB** | `(unique, 0x10000194, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x7afb5c` | **PTRSUB** | `(unique, 0x1000019c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x7afb5c` | **PTRSUB** | `(unique, 0x10000450, 8)` | `(unique, 0x10000194, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x7afb5c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000184, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x7afb5c` | **PTRSUB** | `(unique, 0x10000460, 8)` | `(unique, 0x1000019c, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x7afb5c` | **PTRSUB** | `(unique, 0x100005c1, 8)` | `(unique, 0x10000460, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x7afb5c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100005c1, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x7afb60` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 74 | `0x7afb60` | **PTRSUB** | `(unique, 0x100001ac, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x7afb60` | **PTRSUB** | `(unique, 0x10000470, 8)` | `(unique, 0x100001ac, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x7afb60` | **PTRSUB** | `(unique, 0x100005d1, 8)` | `(unique, 0x10000470, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x7afb60` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100005d1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x7afb64` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 79 | `0x7afb64` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x4a8, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x7afb68` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x5, 4)` | Integer equality comparison (==) |
| 81 | `0x7afb6c` | **CBRANCH** | `` | `(ram, 0x7afb90, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 82 | `0x7afb70` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 83 | `0x7afb70` | **PTRSUB** | `(unique, 0x100001c4, 8)` | `(register, 0x4040, 8), (const, 0xcc, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x7afb70` | **INT_ADD** | `(unique, 0x100006d8, 8)` | `(unique, 0x100006d0, 8), (const, 0x1, 8)` | Integer addition |
| 85 | `0x7afb70` | **CAST** | `(unique, 0x100006d0, 8)` | `(unique, 0x100001c4, 8)` | Type cast without changing bit representation |
| 86 | `0x7afb70` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x100006d8, 8)` | Type cast without changing bit representation |
| 87 | `0x7afb74` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100000c6, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 88 | `0x7afb74` | **CBRANCH** | `` | `(ram, 0x7afb90, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 89 | `0x7afb74` | **INT_RIGHT** | `(unique, 0x100000c5, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 90 | `0x7afb74` | **INT_AND** | `(unique, 0x100000c6, 1)` | `(unique, 0x100000c5, 1), (const, 0x1, 1)` | Bitwise AND |
| 91 | `0x7afb7c` | **PTRSUB** | `(register, 0x40c8, 8)` | `(const, 0x0, 8), (const, 0x98dd60, 8)` | Pointer subtraction or struct field offset access |
| 92 | `0x7afb80` | **BRANCH** | `` | `(ram, 0x7afc28, 1)` | Unconditional jump to target address |
| 93 | `0x7afb80` | **COPY** | `(unique, 0x1000068e, 8)` | `(register, 0x40c8, 8)` | Direct copy/assignment of a value |
| 94 | `0x7afb88` | **PTRSUB** | `(register, 0x40c8, 8)` | `(const, 0x0, 8), (const, 0x98dd50, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x7afb8c` | **BRANCH** | `` | `(ram, 0x7afc28, 1)` | Unconditional jump to target address |
| 96 | `0x7afb8c` | **COPY** | `(unique, 0x100006a6, 8)` | `(register, 0x40c8, 8)` | Direct copy/assignment of a value |
| 97 | `0x7afb94` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 98 | `0x7afb94` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 99 | `0x7afb94` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0xde, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x7afba4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 101 | `0x7afba4` | **PTRSUB** | `(unique, 0x1000012c, 8)` | `(const, 0x0, 8), (const, 0xdb33e8, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x7afba4` | **PTRADD** | `(unique, 0x100003a4, 8)` | `(unique, 0x1000012c, 8), (register, 0x4040, 8), (const, 0x94, 8)` | Pointer arithmetic with element-size scaling |
| 103 | `0x7afba4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100003a4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x7afba8` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x100006e0, 4), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 105 | `0x7afba8` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 106 | `0x7afba8` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 107 | `0x7afba8` | **CBRANCH** | `` | `(ram, 0x7afbf4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 108 | `0x7afba8` | **CAST** | `(unique, 0x100006e0, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 109 | `0x7afbac` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x100006e4, 4), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 110 | `0x7afbac` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 111 | `0x7afbac` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 112 | `0x7afbac` | **CBRANCH** | `` | `(ram, 0x7afc00, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 113 | `0x7afbac` | **CAST** | `(unique, 0x100006e4, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 114 | `0x7afbb0` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 115 | `0x7afbb4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 116 | `0x7afbb4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 117 | `0x7afbb8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 118 | `0x7afbb8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 119 | `0x7afbc0` | **FLOAT_SQRT** | `(register, 0x5100, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 120 | `0x7afbc4` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32a930, 8), (const, 0xa0, 2)` | Direct function call |
| 121 | `0x7afbc4` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x7afbd4` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x42480000, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 123 | `0x7afbd8` | **CBRANCH** | `` | `(ram, 0x7afc0c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 124 | `0x7afbe8` | **PTRSUB** | `(register, 0x4040, 8)` | `(const, 0x0, 8), (const, 0x98dda0, 8)` | Pointer subtraction or struct field offset access |
| 125 | `0x7afbec` | **PTRSUB** | `(register, 0x4048, 8)` | `(const, 0x0, 8), (const, 0x98dd90, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x7afbf0` | **BRANCH** | `` | `(ram, 0x7afc20, 1)` | Unconditional jump to target address |
| 127 | `0x7afbf8` | **PTRSUB** | `(register, 0x40c8, 8)` | `(const, 0x0, 8), (const, 0x98dde0, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x7afbfc` | **BRANCH** | `` | `(ram, 0x7afc28, 1)` | Unconditional jump to target address |
| 129 | `0x7afbfc` | **COPY** | `(unique, 0x1000069e, 8)` | `(register, 0x40c8, 8)` | Direct copy/assignment of a value |
| 130 | `0x7afc04` | **PTRSUB** | `(register, 0x40c8, 8)` | `(const, 0x0, 8), (const, 0x98ddd0, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x7afc08` | **BRANCH** | `` | `(ram, 0x7afc28, 1)` | Unconditional jump to target address |
| 132 | `0x7afc08` | **COPY** | `(unique, 0x10000696, 8)` | `(register, 0x40c8, 8)` | Direct copy/assignment of a value |
| 133 | `0x7afc18` | **PTRSUB** | `(register, 0x4040, 8)` | `(const, 0x0, 8), (const, 0x98ddc0, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x7afc1c` | **PTRSUB** | `(register, 0x4048, 8)` | `(const, 0x0, 8), (const, 0x98ddb0, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x7afc20` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 136 | `0x7afc20` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 137 | `0x7afc24` | **FLOAT_LESSEQUAL** | `(unique, 0x4100, 1)` | `(register, 0x5100, 4), (const, 0x3ecccccd, 4)` | Floating-point less-than-or-equal |
| 138 | `0x7afc24` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 139 | `0x7afc24` | **COPY** | `(unique, 0x100006ae, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 140 | `0x7afc24` | **COPY** | `(unique, 0x100006b6, 8)` | `(register, 0x4040, 8)` | Direct copy/assignment of a value |
| 141 | `0x7afc28` | **LOAD** | `(unique, 0x100006e8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 142 | `0x7afc28` | **MULTIEQUAL** | `(register, 0x40c8, 8)` | `(unique, 0x1000068e, 8), (unique, 0x10000696, 8), (unique, 0x1000069e...` | SSA phi-node: merge values from multiple control-flow paths |
| 143 | `0x7afc28` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 144 | `0x7afc28` | **PTRSUB** | `(unique, 0x100001e4, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 145 | `0x7afc28` | **PTRSUB** | `(unique, 0x10000480, 8)` | `(unique, 0x100001e4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x7afc28` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000480, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x7afc28` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100006e8, 8)` | Type cast without changing bit representation |
| 148 | `0x7afc2c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x40c8, 8)` | Load value from memory address |
| 149 | `0x7afc30` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fca0, 8), (register, 0x4000, 8), (unique, 0x48f00, 4)` | Direct function call |
| 150 | `0x7afc30` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x7afc34` | **LOAD** | `(unique, 0x100006f0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 152 | `0x7afc34` | **PTRSUB** | `(unique, 0x100001f4, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x7afc34` | **PTRSUB** | `(unique, 0x10000490, 8)` | `(unique, 0x100001f4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x7afc34` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000490, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x7afc34` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x100006f0, 8)` | Type cast without changing bit representation |
| 156 | `0x7afc38` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 157 | `0x7afc38` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x40c8, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 158 | `0x7afc44` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fca0, 8), (register, 0x4040, 8), (unique, 0x48f00, 4)` | Direct function call |
| 159 | `0x7afc44` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xb5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x7afc48` | **LOAD** | `(unique, 0x100006f8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 161 | `0x7afc48` | **PTRSUB** | `(unique, 0x1000020c, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x7afc48` | **PTRSUB** | `(unique, 0x100004a0, 8)` | `(unique, 0x1000020c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x7afc48` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100004a0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x7afc48` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x100006f8, 8)` | Type cast without changing bit representation |
| 165 | `0x7afc4c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 166 | `0x7afc4c` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x40c8, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 167 | `0x7afc58` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fca0, 8), (register, 0x4040, 8), (unique, 0x48f00, 4)` | Direct function call |
| 168 | `0x7afc58` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x7afc5c` | **LOAD** | `(unique, 0x10000700, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 170 | `0x7afc5c` | **PTRSUB** | `(unique, 0x10000224, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 171 | `0x7afc5c` | **PTRSUB** | `(unique, 0x100004b0, 8)` | `(unique, 0x10000224, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x7afc5c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100004b0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x7afc5c` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x10000700, 8)` | Type cast without changing bit representation |
| 174 | `0x7afc60` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 175 | `0x7afc60` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x40c8, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 176 | `0x7afc6c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fca0, 8), (register, 0x4040, 8), (unique, 0x48f00, 4)` | Direct function call |
| 177 | `0x7afc6c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x7afc74` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 179 | `0x7afc74` | **CBRANCH** | `` | `(ram, 0x7afd84, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 180 | `0x7afc78` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 181 | `0x7afc78` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x7afc80` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x3f800000, 4)` | Floating-point less-than |
| 183 | `0x7afc84` | **CBRANCH** | `` | `(ram, 0x7afb34, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 184 | `0x7afc88` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 185 | `0x7afc88` | **CBRANCH** | `` | `(ram, 0x7afccc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 186 | `0x7afc98` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(ram, 0xcba92f, 1)` | Zero-extend integer to a larger bit-width |
| 187 | `0x7afca4` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 188 | `0x7afca4` | **PTRSUB** | `(unique, 0x100000ec, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x7afca4` | **PTRSUB** | `(unique, 0x100003bc, 8)` | `(unique, 0x100000ec, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x7afca4` | **PTRADD** | `(unique, 0x100004c0, 8)` | `(unique, 0x100003bc, 8), (register, 0x4048, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 191 | `0x7afca4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100004c0, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x7afca8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x10, 2)` | Integer equality comparison (==) |
| 193 | `0x7afcac` | **CBRANCH** | `` | `(ram, 0x7afccc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 194 | `0x7afcb8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 195 | `0x7afcb8` | **PTRSUB** | `(unique, 0x1000010c, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x7afcb8` | **PTRSUB** | `(unique, 0x100003d4, 8)` | `(unique, 0x1000010c, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x7afcb8` | **PTRADD** | `(unique, 0x100004d0, 8)` | `(unique, 0x100003d4, 8), (register, 0x4048, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 198 | `0x7afcb8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100004d0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x7afcbc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 200 | `0x7afcc0` | **CBRANCH** | `` | `(ram, 0x7afccc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 201 | `0x7afcc8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc47a0000, 4)` | Store value to memory address |
| 202 | `0x7afcc8` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x7afcc8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 204 | `0x7afccc` | **LOAD** | `(unique, 0x10000718, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 205 | `0x7afccc` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 206 | `0x7afccc` | **PTRSUB** | `(unique, 0x1000025c, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 207 | `0x7afccc` | **PTRSUB** | `(unique, 0x100004e0, 8)` | `(unique, 0x1000025c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 208 | `0x7afccc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100004e0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 209 | `0x7afccc` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000718, 8)` | Type cast without changing bit representation |
| 210 | `0x7afcd4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fca0, 8), (register, 0x4000, 8), (const, 0x4a, 4)` | Direct function call |
| 211 | `0x7afcd4` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x7afcd8` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 213 | `0x7afcd8` | **CBRANCH** | `` | `(ram, 0x7afd08, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 214 | `0x7afcdc` | **LOAD** | `(unique, 0x10000720, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 215 | `0x7afcdc` | **PTRSUB** | `(unique, 0x1000026c, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 216 | `0x7afcdc` | **PTRSUB** | `(unique, 0x100004f0, 8)` | `(unique, 0x1000026c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 217 | `0x7afcdc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100004f0, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 218 | `0x7afcdc` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000720, 8)` | Type cast without changing bit representation |
| 219 | `0x7afce4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fca0, 8), (register, 0x4000, 8), (const, 0x4b, 4)` | Direct function call |
| 220 | `0x7afce4` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x7afce8` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 222 | `0x7afce8` | **CBRANCH** | `` | `(ram, 0x7afd08, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 223 | `0x7afcec` | **LOAD** | `(unique, 0x10000728, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 224 | `0x7afcec` | **PTRSUB** | `(unique, 0x1000027c, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 225 | `0x7afcec` | **PTRSUB** | `(unique, 0x10000500, 8)` | `(unique, 0x1000027c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 226 | `0x7afcec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000500, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 227 | `0x7afcec` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000728, 8)` | Type cast without changing bit representation |
| 228 | `0x7afcf4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fca0, 8), (register, 0x4000, 8), (const, 0x4c, 4)` | Direct function call |
| 229 | `0x7afcf4` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x125, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x7afcf8` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 231 | `0x7afcf8` | **CBRANCH** | `` | `(ram, 0x7afd08, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 232 | `0x7afcfc` | **LOAD** | `(unique, 0x10000730, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 233 | `0x7afcfc` | **PTRSUB** | `(unique, 0x1000028c, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 234 | `0x7afcfc` | **PTRSUB** | `(unique, 0x10000510, 8)` | `(unique, 0x1000028c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 235 | `0x7afcfc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000510, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 236 | `0x7afcfc` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000730, 8)` | Type cast without changing bit representation |
| 237 | `0x7afd04` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fca0, 8), (register, 0x4000, 8), (const, 0x4d, 4)` | Direct function call |
| 238 | `0x7afd04` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x7afd08` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 240 | `0x7afd08` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 241 | `0x7afd08` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 242 | `0x7afd08` | **PTRSUB** | `(unique, 0x1000029c, 8)` | `(register, 0x4000, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 243 | `0x7afd08` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000029c, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 244 | `0x7afd0c` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100000c8, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 245 | `0x7afd0c` | **CBRANCH** | `` | `(ram, 0x7afd3c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 246 | `0x7afd0c` | **INT_RIGHT** | `(unique, 0x100000c7, 1)` | `(unique, 0x10000738, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 247 | `0x7afd0c` | **INT_AND** | `(unique, 0x100000c8, 1)` | `(unique, 0x100000c7, 1), (const, 0x1, 1)` | Bitwise AND |
| 248 | `0x7afd0c` | **CAST** | `(unique, 0x10000738, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 249 | `0x7afd10` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 250 | `0x7afd10` | **CBRANCH** | `` | `(ram, 0x7afd3c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 251 | `0x7afd14` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 252 | `0x7afd14` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x608, 8)` | Pointer subtraction or struct field offset access |
| 253 | `0x7afd18` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 254 | `0x7afd1c` | **CBRANCH** | `` | `(ram, 0x7afd3c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 255 | `0x7afd20` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 256 | `0x7afd20` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x4a8, 8)` | Pointer subtraction or struct field offset access |
| 257 | `0x7afd24` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 258 | `0x7afd24` | **PTRSUB** | `(unique, 0x100002bc, 8)` | `(register, 0x4040, 8), (const, 0xcc, 8)` | Pointer subtraction or struct field offset access |
| 259 | `0x7afd24` | **INT_ADD** | `(unique, 0x10000741, 8)` | `(unique, 0x10000739, 8), (const, 0x3, 8)` | Integer addition |
| 260 | `0x7afd24` | **CAST** | `(unique, 0x10000739, 8)` | `(unique, 0x100002bc, 8)` | Type cast without changing bit representation |
| 261 | `0x7afd24` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000741, 8)` | Type cast without changing bit representation |
| 262 | `0x7afd28` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0xf, 1)` | Bitwise AND |
| 263 | `0x7afd2c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 264 | `0x7afd30` | **CBRANCH** | `` | `(ram, 0x7afd3c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 265 | `0x7afd34` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x4, 1)` | Integer equality comparison (==) |
| 266 | `0x7afd38` | **CBRANCH** | `` | `(ram, 0x7afe44, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 267 | `0x7afd3c` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 268 | `0x7afd3c` | **CBRANCH** | `` | `(ram, 0x7afdc0, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 269 | `0x7afd40` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 270 | `0x7afd40` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x600, 8)` | Pointer subtraction or struct field offset access |
| 271 | `0x7afd44` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| 272 | `0x7afd48` | **CBRANCH** | `` | `(ram, 0x7afdc0, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 273 | `0x7afd4c` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 274 | `0x7afd4c` | **CBRANCH** | `` | `(ram, 0x7afde0, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 275 | `0x7afd50` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 276 | `0x7afd50` | **CBRANCH** | `` | `(ram, 0x7afd58, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 277 | `0x7afd54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000066e, 8), (const, 0x0, 4)` | Store value to memory address |
| 278 | `0x7afd54` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x187, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x7afd54` | **PTRSUB** | `(unique, 0x1000066e, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 280 | `0x7afd54` | **PTRSUB** | `(unique, 0x10000676, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 281 | `0x7afd54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000676, 8), (const, 0x0, 4)` | Store value to memory address |
| 282 | `0x7afd58` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 283 | `0x7afd58` | **CBRANCH** | `` | `(ram, 0x7afe14, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 284 | `0x7afd58` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 285 | `0x7afd68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 286 | `0x7afd68` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x7afd68` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 288 | `0x7afd6c` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f1c28f6, 4)` | Floating-point division |
| 289 | `0x7afd70` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 290 | `0x7afd70` | **CBRANCH** | `` | `(ram, 0x7afd74, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 291 | `0x7afd70` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 292 | `0x7afd74` | **CALLOTHER** | `(unique, 0x1000075d, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f800000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 293 | `0x7afd74` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 294 | `0x7afd74` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x1000075d, 4)` | Type cast without changing bit representation |
| 295 | `0x7afd78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 296 | `0x7afd78` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x7afd78` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 298 | `0x7afd84` | **LOAD** | `(unique, 0x10000708, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 299 | `0x7afd84` | **PTRSUB** | `(unique, 0x100002ec, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 300 | `0x7afd84` | **PTRSUB** | `(unique, 0x10000528, 8)` | `(unique, 0x100002ec, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 301 | `0x7afd84` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000528, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 302 | `0x7afd84` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000708, 8)` | Type cast without changing bit representation |
| 303 | `0x7afd8c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fca0, 8), (register, 0x4000, 8), (const, 0x3c, 4)` | Direct function call |
| 304 | `0x7afd8c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x291, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x7afd90` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 306 | `0x7afd90` | **CBRANCH** | `` | `(ram, 0x7afb34, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 307 | `0x7afd94` | **LOAD** | `(unique, 0x10000710, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 308 | `0x7afd94` | **PTRSUB** | `(unique, 0x100002fc, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 309 | `0x7afd94` | **PTRSUB** | `(unique, 0x10000538, 8)` | `(unique, 0x100002fc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 310 | `0x7afd94` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000538, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 311 | `0x7afd94` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000710, 8)` | Type cast without changing bit representation |
| 312 | `0x7afd98` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (register, 0x40c8, 8)` | Load value from memory address |
| 313 | `0x7afd9c` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 314 | `0x7afd9c` | **MULTIEQUAL** | `(register, 0x4010, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 315 | `0x7afd9c` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 316 | `0x7afdbc` | **CALL** | `` | `(ram, 0x327a90, 8), (register, 0x4000, 8), (const, 0x0, 4), (register...` | Direct function call |
| 317 | `0x7afdbc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 318 | `0x7afdbc` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x289, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x7afdbc` | **COPY** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1)` | Direct copy/assignment of a value |
| 320 | `0x7afdc0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 321 | `0x7afdc0` | **CBRANCH** | `` | `(ram, 0x7afdcc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 322 | `0x7afdc8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc0800000, 4)` | Store value to memory address |
| 323 | `0x7afdc8` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x7afdc8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 325 | `0x7afdcc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 326 | `0x7afdcc` | **CBRANCH** | `` | `(ram, 0x7afdd8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 327 | `0x7afdcc` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 328 | `0x7afdd4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc0800000, 4)` | Store value to memory address |
| 329 | `0x7afdd4` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x7afdd4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 331 | `0x7afde0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 332 | `0x7afde0` | **CBRANCH** | `` | `(ram, 0x7afde8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 333 | `0x7afde4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000067e, 8), (const, 0x0, 4)` | Store value to memory address |
| 334 | `0x7afde4` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x7afde4` | **PTRSUB** | `(unique, 0x1000067e, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 336 | `0x7afde4` | **PTRSUB** | `(unique, 0x10000686, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 337 | `0x7afde4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000686, 8), (const, 0x0, 4)` | Store value to memory address |
| 338 | `0x7afde8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 339 | `0x7afde8` | **CBRANCH** | `` | `(ram, 0x7afe20, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 340 | `0x7afde8` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 341 | `0x7afdf8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 342 | `0x7afdf8` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x7afdf8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 344 | `0x7afdfc` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0xbf1c28f6, 4)` | Floating-point division |
| 345 | `0x7afe00` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 346 | `0x7afe00` | **CBRANCH** | `` | `(ram, 0x7afe04, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 347 | `0x7afe00` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 348 | `0x7afe04` | **CALLOTHER** | `(unique, 0x10000759, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f800000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 349 | `0x7afe04` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 350 | `0x7afe04` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10000759, 4)` | Type cast without changing bit representation |
| 351 | `0x7afe08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 352 | `0x7afe08` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x7afe08` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 354 | `0x7afe0c` | **INT_NOTEQUAL** | `(unique, 0x10000598, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 355 | `0x7afe0c` | **CBRANCH** | `` | `(ram, 0x7afe38, 1), (unique, 0x10000598, 1)` | Conditional branch based on boolean condition |
| 356 | `0x7afe0c` | **MULTIEQUAL** | `(unique, 0x10000599, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 357 | `0x7afe14` | **LOAD** | `(unique, 0x10000761, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 358 | `0x7afe14` | **PTRSUB** | `(unique, 0x10000334, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 359 | `0x7afe14` | **PTRSUB** | `(unique, 0x10000548, 8)` | `(unique, 0x10000334, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 360 | `0x7afe14` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000548, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 361 | `0x7afe14` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000761, 8)` | Type cast without changing bit representation |
| 362 | `0x7afe18` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 363 | `0x7afe18` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x40c8, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 364 | `0x7afe1c` | **BRANCH** | `` | `(ram, 0x7afe28, 1)` | Unconditional jump to target address |
| 365 | `0x7afe20` | **LOAD** | `(unique, 0x10000751, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 366 | `0x7afe20` | **PTRSUB** | `(unique, 0x1000034c, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 367 | `0x7afe20` | **PTRSUB** | `(unique, 0x10000558, 8)` | `(unique, 0x1000034c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 368 | `0x7afe20` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000558, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 369 | `0x7afe20` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000751, 8)` | Type cast without changing bit representation |
| 370 | `0x7afe24` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 371 | `0x7afe24` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x40c8, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 372 | `0x7afe28` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 373 | `0x7afe28` | **MULTIEQUAL** | `(register, 0x4010, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 374 | `0x7afe28` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 375 | `0x7afe30` | **CALL** | `` | `(ram, 0x327a90, 8), (register, 0x4000, 8), (const, 0x0, 4), (register...` | Direct function call |
| 376 | `0x7afe30` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x7afe3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc0800000, 4)` | Store value to memory address |
| 378 | `0x7afe3c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(unique, 0x10000599, 1), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x7afe3c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 380 | `0x7afe40` | **BRANCH** | `` | `(ram, 0x7afb34, 1)` | Unconditional jump to target address |
| 381 | `0x7afe50` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(ram, 0xcba92f, 1)` | Zero-extend integer to a larger bit-width |
| 382 | `0x7afe5c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 383 | `0x7afe5c` | **PTRSUB** | `(unique, 0x100000fc, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 384 | `0x7afe5c` | **PTRSUB** | `(unique, 0x100003ec, 8)` | `(unique, 0x100000fc, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 385 | `0x7afe5c` | **PTRADD** | `(unique, 0x10000568, 8)` | `(unique, 0x100003ec, 8), (register, 0x4048, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 386 | `0x7afe5c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000568, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 387 | `0x7afe60` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x10, 2)` | Integer equality comparison (==) |
| 388 | `0x7afe64` | **CBRANCH** | `` | `(ram, 0x7afe7c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 389 | `0x7afe70` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 390 | `0x7afe70` | **PTRSUB** | `(unique, 0x1000011c, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 391 | `0x7afe70` | **PTRSUB** | `(unique, 0x10000404, 8)` | `(unique, 0x1000011c, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 392 | `0x7afe70` | **PTRADD** | `(unique, 0x10000578, 8)` | `(unique, 0x10000404, 8), (register, 0x4048, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 393 | `0x7afe70` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000578, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 394 | `0x7afe74` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 395 | `0x7afe78` | **CBRANCH** | `` | `(ram, 0x7afb34, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 396 | `0x7afe7c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 397 | `0x7afe7c` | **CBRANCH** | `` | `(ram, 0x7afe98, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 398 | `0x7afe80` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 399 | `0x7afe80` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 400 | `0x7afe84` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 401 | `0x7afe88` | **CBRANCH** | `` | `(ram, 0x7afb34, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 402 | `0x7afe8c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 403 | `0x7afe8c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 404 | `0x7afe94` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 405 | `0x7afe94` | **CBRANCH** | `` | `(ram, 0x7afb34, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 406 | `0x7afe98` | **LOAD** | `(unique, 0x10000749, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 407 | `0x7afe98` | **PTRSUB** | `(unique, 0x1000038c, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 408 | `0x7afe98` | **PTRSUB** | `(unique, 0x10000588, 8)` | `(unique, 0x1000038c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 409 | `0x7afe98` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000588, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 410 | `0x7afe98` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000749, 8)` | Type cast without changing bit representation |
| 411 | `0x7afe9c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 412 | `0x7afe9c` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x40c8, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 413 | `0x7afea0` | **BRANCH** | `` | `(ram, 0x7afd9c, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| INT_EQUAL | Integer equality comparison (==) |
| INT_ADD | Integer addition |
| BRANCH | Unconditional jump to target address |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_SQRT | Floating-point square root |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| FLOAT_LESS | Floating-point less-than |
| STORE | Store value to memory address |
| FLOAT_NOTEQUAL | Floating-point inequality comparison |
| FLOAT_DIV | Floating-point division |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| bVar1 | (unique, 0x24300, 1) | ? | — | 344 | 2180 | 1836 |
| pPed | (register, 0x4008, 8) | ? | — | 48 | 2319 | 2271 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 190 | 2459 | 2269 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 181 | 2462 | 2281 |
| playRadioAnim | (register, 0x4010, 1) | ? | — | 61 | 61 | 0 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 75 | 1258 | 1183 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 58 | 1258 | 1200 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 74 | 1258 | 1184 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 172 | 2277 | 2105 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 657 | 658 | 1 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 309 | 1256 | 947 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 279 | 1256 | 977 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 286 | 1256 | 970 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 293 | 1256 | 963 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 300 | 1256 | 956 |
| bVar2 | (register, 0x4000, 1) | ? | — | 48 | 51 | 3 |
| this | (register, 0x4000, 8) | ? | — | 2245 | 2295 | 50 |
| fVar14 | (register, 0x5040, 4) | ? | — | 135 | 694 | 559 |
| pAVar9 | (register, 0x4040, 8) | ? | — | 1367 | 2469 | 1102 |
| pAVar9 | (register, 0x4040, 8) | ? | — | 735 | 1367 | 632 |
| pAVar9 | (register, 0x4040, 8) | ? | — | 767 | 1367 | 600 |
| AVar8 | (unique, 0x48f00, 4) | ? | — | 607 | 1919 | 1312 |
| AVar8 | (unique, 0x48f00, 4) | ? | — | 663 | 1919 | 1256 |
| AVar8 | (unique, 0x48f00, 4) | ? | — | 440 | 1923 | 1483 |
| AVar8 | (unique, 0x48f00, 4) | ? | — | 503 | 1923 | 1420 |
| AVar8 | (register, 0x4010, 4) | ? | — | 649 | 1919 | 1270 |
| AVar8 | (register, 0x4010, 4) | ? | — | 451 | 1923 | 1472 |
| pRVar7 | (register, 0x4000, 8) | ? | — | 649 | 1252 | 603 |
| pRVar7 | (register, 0x4000, 8) | ? | — | 1252 | 2491 | 1239 |
| pRVar7 | (register, 0x4000, 8) | ? | — | 1252 | 2483 | 1231 |
| pRVar7 | (register, 0x4000, 8) | ? | — | 451 | 1253 | 802 |
| pRVar7 | (register, 0x4000, 8) | ? | — | 1253 | 2495 | 1242 |
| pRVar7 | (register, 0x4000, 8) | ? | — | 1253 | 2492 | 1239 |
| pCVar6 | (register, 0x4000, 8) | ? | — | 199 | 2318 | 2119 |
| fVar13 | (register, 0x5020, 4) | ? | — | 129 | 687 | 558 |
| fVar12 | (register, 0x5000, 4) | ? | — | 703 | 1879 | 1176 |
| fVar11 | (register, 0x5000, 4) | ? | — | 123 | 692 | 569 |
| fVar11 | (register, 0x5000, 4) | ? | — | 494 | 1458 | 964 |
| fVar11 | (register, 0x5000, 4) | ? | — | 477 | 1458 | 981 |
| fVar11 | (register, 0x5000, 4) | ? | — | 489 | 1458 | 969 |
| fVar11 | (register, 0x5000, 4) | ? | — | 427 | 1459 | 1032 |
| fVar11 | (register, 0x5000, 4) | ? | — | 410 | 1459 | 1049 |
| fVar11 | (register, 0x5000, 4) | ? | — | 422 | 1459 | 1037 |
| fVar11 | (register, 0x5000, 4) | ? | — | 365 | 1912 | 1547 |
| fVar11 | (register, 0x5000, 4) | ? | — | 496 | 2493 | 1997 |
| fVar11 | (register, 0x5000, 4) | ? | — | 429 | 2494 | 2065 |
| pAVar10 | (unique, 0x1000068e, 8) | ? | — | 1432 | 2464 | 1032 |
| pAVar10 | (unique, 0x10000696, 8) | ? | — | 1432 | 2465 | 1033 |
| pAVar10 | (unique, 0x1000069e, 8) | ? | — | 1432 | 2466 | 1034 |
| pAVar10 | (unique, 0x100006a6, 8) | ? | — | 1432 | 2467 | 1035 |
| pAVar10 | (unique, 0x100006ae, 8) | ? | — | 1432 | 2468 | 1036 |
| pAVar10 | (unique, 0x100006b6, 8) | ? | — | 1432 | 2469 | 1037 |
| pAVar10 | (register, 0x4048, 8) | ? | — | 1393 | 2468 | 1075 |
| pAVar10 | (register, 0x4048, 8) | ? | — | 737 | 1393 | 656 |
| pAVar10 | (register, 0x4048, 8) | ? | — | 769 | 1393 | 624 |
| pAVar10 | (register, 0x40c8, 8) | ? | — | 169 | 2321 | 2152 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| playRadioAnim | typedef bool8 uchar | 1 |
| this | CVehicle * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar3 | (register, 0x4000, 8) | 0x7afb30 | INT_NOTEQUAL@0x7afb30 |
| pCVar3 | (register, 0x4000, 8) | 0x7afd08 | INT_NOTEQUAL@0x7afd10, INT_EQUAL@0x7afd3c |
| pAVar9 | (register, 0x4040, 8) | 0x7afc20 | COPY@0x7afc24 |
| AVar8 | (register, 0x4010, 4) | 0x7afd9c | CALL@0x7afdbc |
| AVar8 | (register, 0x4010, 4) | 0x7afe28 | CALL@0x7afe30 |
| pRVar7 | (register, 0x4000, 8) | 0x7afd9c | CALL@0x7afdbc |
| pRVar7 | (register, 0x4000, 8) | 0x7afe28 | CALL@0x7afe30 |
| fVar11 | (register, 0x5000, 4) | 0x7afe04 | CALLOTHER@0x7afe04 |
| fVar11 | (register, 0x5000, 4) | 0x7afd74 | CALLOTHER@0x7afd74 |
| pAVar10 | (register, 0x4048, 8) | 0x7afc20 | COPY@0x7afc24 |
| pAVar10 | (register, 0x40c8, 8) | 0x7afc28 | LOAD@0x7afc2c, PTRADD@0x7afc38, PTRADD@0x7afc4c, PTRADD@0x7afc60, LOAD@0x7afd98, PTRADD... |

### SSA Def-Use Graph

Nodes: 56 | Edges: 175

## Decompiler AST

Nodes: 905 | Edges: 904

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7afacc | — |
| block_1 | BlockNode | B1 | 0x7afb34 | — |
| block_2 | BlockNode | B2 | 0x7afafc | — |
| block_3 | BlockNode | B3 | 0x7afb34 | — |
| block_4 | BlockNode | B4 | 0x7afb08 | — |
| block_5 | BlockNode | B5 | 0x7afb1c | — |
| block_6 | BlockNode | B6 | 0x7afb30 | — |
| block_7 | BlockNode | B7 | 0x7afb34 | — |
| block_8 | BlockNode | B8 | 0x7afb50 | — |
| block_9 | BlockNode | B9 | 0x7afb84 | — |
| block_10 | BlockNode | B10 | 0x7afb58 | — |
| block_11 | BlockNode | B11 | 0x7afb70 | — |
| block_12 | BlockNode | B12 | 0x7afb90 | — |
| block_13 | BlockNode | B13 | 0x7afbf4 | — |
| block_14 | BlockNode | B14 | 0x7afbac | — |
| block_15 | BlockNode | B15 | 0x7afc00 | — |
| block_16 | BlockNode | B16 | 0x7afbb0 | — |
| block_17 | BlockNode | B17 | 0x7afc0c | — |
| block_18 | BlockNode | B18 | 0x7afbdc | — |
| block_19 | BlockNode | B19 | 0x7afc20 | — |
| block_20 | BlockNode | B20 | 0x7afc24 | — |
| block_21 | BlockNode | B21 | 0x7afb78 | — |
| block_22 | BlockNode | B22 | 0x7afc28 | — |
| block_23 | BlockNode | B23 | 0x7afd84 | — |
| block_24 | BlockNode | B24 | 0x7afd94 | — |
| block_25 | BlockNode | B25 | 0x7afb34 | — |
| block_26 | BlockNode | B26 | 0x7afc78 | — |
| block_27 | BlockNode | B27 | 0x7afb34 | — |
| block_28 | BlockNode | B28 | 0x7afc88 | — |
| block_29 | BlockNode | B29 | 0x7afc8c | — |
| block_30 | BlockNode | B30 | 0x7afcb0 | — |
| block_31 | BlockNode | B31 | 0x7afcc4 | — |
| block_32 | BlockNode | B32 | 0x7afccc | — |
| block_33 | BlockNode | B33 | 0x7afcdc | — |
| block_34 | BlockNode | B34 | 0x7afcec | — |
| block_35 | BlockNode | B35 | 0x7afcfc | — |
| block_36 | BlockNode | B36 | 0x7afd08 | — |
| block_37 | BlockNode | B37 | 0x7afd10 | — |
| block_38 | BlockNode | B38 | 0x7afd14 | — |
| block_39 | BlockNode | B39 | 0x7afd20 | — |
| block_40 | BlockNode | B40 | 0x7afd34 | — |
| block_41 | BlockNode | B41 | 0x7afe44 | — |
| block_42 | BlockNode | B42 | 0x7afe68 | — |
| block_43 | BlockNode | B43 | 0x7afe7c | — |
| block_44 | BlockNode | B44 | 0x7afe80 | — |
| block_45 | BlockNode | B45 | 0x7afe8c | — |
| block_46 | BlockNode | B46 | 0x7afe98 | — |
| block_47 | BlockNode | B47 | 0x7afd9c | — |
| block_48 | BlockNode | B48 | 0x7afb34 | — |
| block_49 | BlockNode | B49 | 0x7afb34 | — |
| block_50 | BlockNode | B50 | 0x7afb34 | — |
| block_51 | BlockNode | B51 | 0x7afd3c | — |
| block_52 | BlockNode | B52 | 0x7afd40 | — |
| block_53 | BlockNode | B53 | 0x7afdc0 | — |
| block_54 | BlockNode | B54 | 0x7afdc4 | — |
| block_55 | BlockNode | B55 | 0x7afdcc | — |
| block_56 | BlockNode | B56 | 0x7afdd0 | — |
| block_57 | BlockNode | B57 | 0x7afd4c | — |
| block_58 | BlockNode | B58 | 0x7afde0 | — |
| block_59 | BlockNode | B59 | 0x7afde4 | — |
| block_60 | BlockNode | B60 | 0x7afde8 | — |
| block_61 | BlockNode | B61 | 0x7afe20 | — |
| block_62 | BlockNode | B62 | 0x7afdec | — |
| block_63 | BlockNode | B63 | 0x7afe00 | — |
| block_64 | BlockNode | B64 | 0x7afe04 | — |
| block_65 | BlockNode | B65 | 0x7afd50 | — |
| block_66 | BlockNode | B66 | 0x7afd54 | — |
| block_67 | BlockNode | B67 | 0x7afd58 | — |
| block_68 | BlockNode | B68 | 0x7afd5c | — |
| block_69 | BlockNode | B69 | 0x7afd70 | — |
| block_70 | BlockNode | B70 | 0x7afd74 | — |
| block_71 | BlockNode | B71 | 0x7afe14 | — |
| block_72 | BlockNode | B72 | 0x7afe28 | — |
| block_73 | BlockNode | B73 | 0x7afe0c | — |
| block_74 | BlockNode | B74 | 0x7afe38 | — |
| block_75 | BlockNode | B75 | 0x7afb34 | — |
| stmt_0 | StmtNode | load | 0x7afaec | 0 |
| expr_1 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7afaec | 1 |
| expr_3 | ExprNode | (unique, 0x1000013c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x7afaec | 2 |
| expr_5 | ExprNode | (unique, 0x10000418, 8) (unique, 0x1000013c, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7afaec | 3 |
| expr_7 | ExprNode | (unique, 0x100005a1, 8) (unique, 0x10000418, 8), (const, 0x28, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7afaec | 4 |
| expr_9 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100005a1, 8), (const, 0x2, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7afaf8 | 5 |
| expr_11 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100000c2, 1), (const, 0x0, 1) | — | — |
| stmt_12 | StmtNode | branch | 0x7afaf8 | 6 |
| expr_13 | ExprNode | None (ram, 0x7afb34, 1), (unique, 0x30c00, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x7afaf8 | 7 |
| expr_15 | ExprNode | (unique, 0x100000c1, 1) (unique, 0x100006be, 1), (const, 0x1, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x7afaf8 | 8 |
| expr_17 | ExprNode | (unique, 0x100000c2, 1) (unique, 0x100000c1, 1), (const, 0x1, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x7afaf8 | 9 |
| expr_19 | ExprNode | (unique, 0x100006be, 1) (unique, 0x4a100, 1) | — | — |
| stmt_20 | StmtNode | call | 0x7afb00 | 10 |
| expr_21 | ExprNode | (register, 0x4000, 1) (ram, 0x328750, 8), (register, 0x4008, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x7afb00 | 11 |
| expr_23 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x30, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x7afb04 | 12 |
| expr_25 | ExprNode | (unique, 0x30c00, 1) (register, 0x4000, 1) | — | — |
| stmt_26 | StmtNode | branch | 0x7afb04 | 13 |
| expr_27 | ExprNode | None (ram, 0x7afb34, 1), (unique, 0x30c00, 1) | — | — |
| stmt_28 | StmtNode | load | 0x7afb08 | 14 |
| expr_29 | ExprNode | (unique, 0x100006bf, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x7afb08 | 15 |
| expr_31 | ExprNode | (unique, 0x1000014c, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x7afb08 | 16 |
| expr_33 | ExprNode | (unique, 0x10000428, 8) (unique, 0x1000014c, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x7afb08 | 17 |
| expr_35 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000428, 8), (const, 0x20, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x7afb08 | 18 |
| expr_37 | ExprNode | (register, 0x4000, 8) (unique, 0x100006bf, 8) | — | — |
| stmt_38 | StmtNode | call | 0x7afb10 | 19 |
| expr_39 | ExprNode | (register, 0x4000, 8) (ram, 0x32fca0, 8), (register, 0x4000, 8), (const, 0xbd... | — | — |
| stmt_40 | StmtNode | assignment | 0x7afb10 | 20 |
| expr_41 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x3a, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x7afb18 | 21 |
| expr_43 | ExprNode | (unique, 0x31500, 1) (register, 0x4010, 1), (const, 0x0, 1) | — | — |
| stmt_44 | StmtNode | branch | 0x7afb18 | 22 |
| expr_45 | ExprNode | None (ram, 0x7afb30, 1), (unique, 0x31500, 1) | — | — |
| stmt_46 | StmtNode | load | 0x7afb1c | 23 |
| expr_47 | ExprNode | (unique, 0x100006c7, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x7afb1c | 24 |
| expr_49 | ExprNode | (unique, 0x1000015c, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x7afb1c | 25 |
| expr_51 | ExprNode | (unique, 0x10000438, 8) (unique, 0x1000015c, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x7afb1c | 26 |
| expr_53 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000438, 8), (const, 0x20, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x7afb1c | 27 |
| expr_55 | ExprNode | (register, 0x4000, 8) (unique, 0x100006c7, 8) | — | — |
| stmt_56 | StmtNode | call | 0x7afb2c | 28 |
| expr_57 | ExprNode | (register, 0x4000, 8) (ram, 0x327a90, 8), (register, 0x4000, 8), (const, 0x0,... | — | — |
| stmt_58 | StmtNode | assignment | 0x7afb2c | 29 |
| expr_59 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x4a, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x7afb30 | 30 |
| expr_61 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | branch | 0x7afb30 | 31 |
| expr_63 | ExprNode | None (ram, 0x7afb50, 1), (unique, 0x31600, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x7afb30 | 32 |
| expr_65 | ExprNode | (register, 0x4000, 8) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x7afb30 | 33 |
| expr_67 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x7afb34 | 34 |
| expr_69 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (unique, 0x10000599, 1) | — | — |
| stmt_70 | StmtNode | return | 0x7afb4c | 35 |
| expr_71 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x7afb4c | 36 |
| expr_73 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x7afb4c | 37 |
| expr_75 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1) | — | — |
| stmt_76 | StmtNode | return | 0x7afb4c | 38 |
| expr_77 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x7afb4c | 39 |
| expr_79 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1) | — | — |
| stmt_80 | StmtNode | return | 0x7afb4c | 40 |
| expr_81 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x7afb4c | 41 |
| expr_83 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1) | — | — |
| stmt_84 | StmtNode | return | 0x7afb4c | 42 |
| expr_85 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x7afb4c | 43 |
| expr_87 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1) | — | — |
| stmt_88 | StmtNode | return | 0x7afb4c | 44 |
| expr_89 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x7afb4c | 45 |
| expr_91 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1) | — | — |
| stmt_92 | StmtNode | return | 0x7afb4c | 46 |
| expr_93 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x7afb4c | 47 |
| expr_95 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1) | — | — |
| stmt_96 | StmtNode | return | 0x7afb4c | 48 |
| expr_97 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x7afb4c | 49 |
| expr_99 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1) | — | — |
| stmt_100 | StmtNode | return | 0x7afb4c | 50 |
| expr_101 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x7afb4c | 51 |
| expr_103 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1) | — | — |
| stmt_104 | StmtNode | return | 0x7afb4c | 52 |
| expr_105 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | load | 0x7afb50 | 53 |
| expr_107 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x7afb50 | 54 |
| expr_109 | ExprNode | (unique, 0x1000016c, 8) (register, 0x4000, 8), (const, 0x568, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x7afb50 | 55 |
| expr_111 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000016c, 8), (const, 0x1, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x7afb54 | 56 |
| expr_113 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100000c4, 1), (const, 0x0, 1) | — | — |
| stmt_114 | StmtNode | branch | 0x7afb54 | 57 |
| expr_115 | ExprNode | None (ram, 0x7afb84, 1), (unique, 0x30c00, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x7afb54 | 58 |
| expr_117 | ExprNode | (unique, 0x100000c3, 1) (unique, 0x100006cf, 1), (const, 0x3, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x7afb54 | 59 |
| expr_119 | ExprNode | (unique, 0x100000c4, 1) (unique, 0x100000c3, 1), (const, 0x1, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x7afb54 | 60 |
| expr_121 | ExprNode | (unique, 0x100006cf, 1) (unique, 0x4a100, 1) | — | — |
| stmt_122 | StmtNode | load | 0x7afb58 | 61 |
| expr_123 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x7afb58 | 62 |
| expr_125 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x734, 8) | — | — |
| stmt_126 | StmtNode | load | 0x7afb5c | 63 |
| expr_127 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000450, 8) | — | — |
| stmt_128 | StmtNode | load | 0x7afb5c | 64 |
| expr_129 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x7afb5c | 65 |
| expr_131 | ExprNode | (unique, 0x10000184, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x7afb5c | 66 |
| expr_133 | ExprNode | (unique, 0x10000194, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x7afb5c | 67 |
| expr_135 | ExprNode | (unique, 0x1000019c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x7afb5c | 68 |
| expr_137 | ExprNode | (unique, 0x10000450, 8) (unique, 0x10000194, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x7afb5c | 69 |
| expr_139 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000184, 8), (const, 0x68, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x7afb5c | 70 |
| expr_141 | ExprNode | (unique, 0x10000460, 8) (unique, 0x1000019c, 8), (const, 0x68, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x7afb5c | 71 |
| expr_143 | ExprNode | (unique, 0x100005c1, 8) (unique, 0x10000460, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x7afb5c | 72 |
| expr_145 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100005c1, 8), (const, 0x4, 8) | — | — |
| stmt_146 | StmtNode | load | 0x7afb60 | 73 |
| expr_147 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x7afb60 | 74 |
| expr_149 | ExprNode | (unique, 0x100001ac, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x7afb60 | 75 |
| expr_151 | ExprNode | (unique, 0x10000470, 8) (unique, 0x100001ac, 8), (const, 0x68, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x7afb60 | 76 |
| expr_153 | ExprNode | (unique, 0x100005d1, 8) (unique, 0x10000470, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x7afb60 | 77 |
| expr_155 | ExprNode | (unique, 0xc000, 8) (unique, 0x100005d1, 8), (const, 0x8, 8) | — | — |
| stmt_156 | StmtNode | load | 0x7afb64 | 78 |
| expr_157 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x7afb64 | 79 |
| expr_159 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x4a8, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x7afb68 | 80 |
| expr_161 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x5, 4) | — | — |
| stmt_162 | StmtNode | branch | 0x7afb6c | 81 |
| expr_163 | ExprNode | None (ram, 0x7afb90, 1), (register, 0x108, 1) | — | — |
| stmt_164 | StmtNode | load | 0x7afb70 | 82 |
| expr_165 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x7afb70 | 83 |
| expr_167 | ExprNode | (unique, 0x100001c4, 8) (register, 0x4040, 8), (const, 0xcc, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x7afb70 | 84 |
| expr_169 | ExprNode | (unique, 0x100006d8, 8) (unique, 0x100006d0, 8), (const, 0x1, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x7afb70 | 85 |
| expr_171 | ExprNode | (unique, 0x100006d0, 8) (unique, 0x100001c4, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x7afb70 | 86 |
| expr_173 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100006d8, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x7afb74 | 87 |
| expr_175 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100000c6, 1), (const, 0x0, 1) | — | — |
| stmt_176 | StmtNode | branch | 0x7afb74 | 88 |
| expr_177 | ExprNode | None (ram, 0x7afb90, 1), (unique, 0x30c00, 1) | — | — |
| stmt_178 | StmtNode | assignment | 0x7afb74 | 89 |
| expr_179 | ExprNode | (unique, 0x100000c5, 1) (unique, 0x4a100, 1), (const, 0x2, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x7afb74 | 90 |
| expr_181 | ExprNode | (unique, 0x100000c6, 1) (unique, 0x100000c5, 1), (const, 0x1, 1) | — | — |
| stmt_182 | StmtNode | assignment | 0x7afb7c | 91 |
| expr_183 | ExprNode | (register, 0x40c8, 8) (const, 0x0, 8), (const, 0x98dd60, 8) | — | — |
| stmt_184 | StmtNode | branch | 0x7afb80 | 92 |
| expr_185 | ExprNode | None (ram, 0x7afc28, 1) | — | — |
| stmt_186 | StmtNode | assignment | 0x7afb80 | 93 |
| expr_187 | ExprNode | (unique, 0x1000068e, 8) (register, 0x40c8, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x7afb88 | 94 |
| expr_189 | ExprNode | (register, 0x40c8, 8) (const, 0x0, 8), (const, 0x98dd50, 8) | — | — |
| stmt_190 | StmtNode | branch | 0x7afb8c | 95 |
| expr_191 | ExprNode | None (ram, 0x7afc28, 1) | — | — |
| stmt_192 | StmtNode | assignment | 0x7afb8c | 96 |
| expr_193 | ExprNode | (unique, 0x100006a6, 8) (register, 0x40c8, 8) | — | — |
| stmt_194 | StmtNode | load | 0x7afb94 | 97 |
| expr_195 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x7afb94 | 98 |
| expr_197 | ExprNode | (register, 0x4040, 8) (unique, 0x4a100, 1) | — | — |
| stmt_198 | StmtNode | assignment | 0x7afb94 | 99 |
| expr_199 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0xde, 8) | — | — |
| stmt_200 | StmtNode | load | 0x7afba4 | 100 |
| expr_201 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x7afba4 | 101 |
| expr_203 | ExprNode | (unique, 0x1000012c, 8) (const, 0x0, 8), (const, 0xdb33e8, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x7afba4 | 102 |
| expr_205 | ExprNode | (unique, 0x100003a4, 8) (unique, 0x1000012c, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_206 | StmtNode | assignment | 0x7afba4 | 103 |
| expr_207 | ExprNode | (unique, 0xc000, 8) (unique, 0x100003a4, 8), (const, 0x8, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x7afba8 | 104 |
| expr_209 | ExprNode | (unique, 0x30900, 4) (unique, 0x100006e0, 4), (const, 0x2, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x7afba8 | 105 |
| expr_211 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x7afba8 | 106 |
| expr_213 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_214 | StmtNode | branch | 0x7afba8 | 107 |
| expr_215 | ExprNode | None (ram, 0x7afbf4, 1), (unique, 0x30c00, 1) | — | — |
| stmt_216 | StmtNode | assignment | 0x7afba8 | 108 |
| expr_217 | ExprNode | (unique, 0x100006e0, 4) (unique, 0x48f00, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x7afbac | 109 |
| expr_219 | ExprNode | (unique, 0x30900, 4) (unique, 0x100006e4, 4), (const, 0x3, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x7afbac | 110 |
| expr_221 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x7afbac | 111 |
| expr_223 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_224 | StmtNode | branch | 0x7afbac | 112 |
| expr_225 | ExprNode | None (ram, 0x7afc00, 1), (unique, 0x30c00, 1) | — | — |
| stmt_226 | StmtNode | assignment | 0x7afbac | 113 |
| expr_227 | ExprNode | (unique, 0x100006e4, 4) (unique, 0x48f00, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x7afbb0 | 114 |
| expr_229 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x7afbb4 | 115 |
| expr_231 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x7afbb4 | 116 |
| expr_233 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x7afbb8 | 117 |
| expr_235 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x7afbb8 | 118 |
| expr_237 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x7afbc0 | 119 |
| expr_239 | ExprNode | (register, 0x5100, 4) (register, 0x5000, 4) | — | — |
| stmt_240 | StmtNode | call | 0x7afbc4 | 120 |
| expr_241 | ExprNode | (register, 0x5000, 4) (ram, 0x32a930, 8), (const, 0xa0, 2) | — | — |
| stmt_242 | StmtNode | assignment | 0x7afbc4 | 121 |
| expr_243 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x2bf, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x7afbd4 | 122 |
| expr_245 | ExprNode | (register, 0x100, 1) (const, 0x42480000, 4), (register, 0x5000, 4) | — | — |
| stmt_246 | StmtNode | branch | 0x7afbd8 | 123 |
| expr_247 | ExprNode | None (ram, 0x7afc0c, 1), (register, 0x100, 1) | — | — |
| stmt_248 | StmtNode | assignment | 0x7afbe8 | 124 |
| expr_249 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8), (const, 0x98dda0, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x7afbec | 125 |
| expr_251 | ExprNode | (register, 0x4048, 8) (const, 0x0, 8), (const, 0x98dd90, 8) | — | — |
| stmt_252 | StmtNode | branch | 0x7afbf0 | 126 |
| expr_253 | ExprNode | None (ram, 0x7afc20, 1) | — | — |
| stmt_254 | StmtNode | assignment | 0x7afbf8 | 127 |
| expr_255 | ExprNode | (register, 0x40c8, 8) (const, 0x0, 8), (const, 0x98dde0, 8) | — | — |
| stmt_256 | StmtNode | branch | 0x7afbfc | 128 |
| expr_257 | ExprNode | None (ram, 0x7afc28, 1) | — | — |
| stmt_258 | StmtNode | assignment | 0x7afbfc | 129 |
| expr_259 | ExprNode | (unique, 0x1000069e, 8) (register, 0x40c8, 8) | — | — |
| stmt_260 | StmtNode | assignment | 0x7afc04 | 130 |
| expr_261 | ExprNode | (register, 0x40c8, 8) (const, 0x0, 8), (const, 0x98ddd0, 8) | — | — |
| stmt_262 | StmtNode | branch | 0x7afc08 | 131 |
| expr_263 | ExprNode | None (ram, 0x7afc28, 1) | — | — |
| stmt_264 | StmtNode | assignment | 0x7afc08 | 132 |
| expr_265 | ExprNode | (unique, 0x10000696, 8) (register, 0x40c8, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x7afc18 | 133 |
| expr_267 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8), (const, 0x98ddc0, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x7afc1c | 134 |
| expr_269 | ExprNode | (register, 0x4048, 8) (const, 0x0, 8), (const, 0x98ddb0, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x7afc20 | 135 |
| expr_271 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x7afc20 | 136 |
| expr_273 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (register, 0x4048, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x7afc24 | 137 |
| expr_275 | ExprNode | (unique, 0x4100, 1) (register, 0x5100, 4), (const, 0x3ecccccd, 4) | — | — |
| stmt_276 | StmtNode | branch | 0x7afc24 | 138 |
| expr_277 | ExprNode | None (const, 0x2, 1), (unique, 0x4100, 1) | — | — |
| stmt_278 | StmtNode | assignment | 0x7afc24 | 139 |
| expr_279 | ExprNode | (unique, 0x100006ae, 8) (register, 0x4048, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x7afc24 | 140 |
| expr_281 | ExprNode | (unique, 0x100006b6, 8) (register, 0x4040, 8) | — | — |
| stmt_282 | StmtNode | load | 0x7afc28 | 141 |
| expr_283 | ExprNode | (unique, 0x100006e8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x7afc28 | 142 |
| expr_285 | ExprNode | (register, 0x40c8, 8) (unique, 0x1000068e, 8), (unique, 0x10000696, 8), (uniq... | — | — |
| stmt_286 | StmtNode | assignment | 0x7afc28 | 143 |
| expr_287 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1)... | — | — |
| stmt_288 | StmtNode | assignment | 0x7afc28 | 144 |
| expr_289 | ExprNode | (unique, 0x100001e4, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x7afc28 | 145 |
| expr_291 | ExprNode | (unique, 0x10000480, 8) (unique, 0x100001e4, 8), (const, 0x0, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x7afc28 | 146 |
| expr_293 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000480, 8), (const, 0x20, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x7afc28 | 147 |
| expr_295 | ExprNode | (register, 0x4000, 8) (unique, 0x100006e8, 8) | — | — |
| stmt_296 | StmtNode | load | 0x7afc2c | 148 |
| expr_297 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (register, 0x40c8, 8) | — | — |
| stmt_298 | StmtNode | call | 0x7afc30 | 149 |
| expr_299 | ExprNode | (register, 0x4000, 8) (ram, 0x32fca0, 8), (register, 0x4000, 8), (unique, 0x4... | — | — |
| stmt_300 | StmtNode | assignment | 0x7afc30 | 150 |
| expr_301 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0xac, 4) | — | — |
| stmt_302 | StmtNode | load | 0x7afc34 | 151 |
| expr_303 | ExprNode | (unique, 0x100006f0, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x7afc34 | 152 |
| expr_305 | ExprNode | (unique, 0x100001f4, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x7afc34 | 153 |
| expr_307 | ExprNode | (unique, 0x10000490, 8) (unique, 0x100001f4, 8), (const, 0x0, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x7afc34 | 154 |
| expr_309 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000490, 8), (const, 0x20, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x7afc34 | 155 |
| expr_311 | ExprNode | (register, 0x4040, 8) (unique, 0x100006f0, 8) | — | — |
| stmt_312 | StmtNode | load | 0x7afc38 | 156 |
| expr_313 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x7afc38 | 157 |
| expr_315 | ExprNode | (unique, 0xc000, 8) (register, 0x40c8, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_316 | StmtNode | call | 0x7afc44 | 158 |
| expr_317 | ExprNode | (register, 0x4000, 8) (ram, 0x32fca0, 8), (register, 0x4040, 8), (unique, 0x4... | — | — |
| stmt_318 | StmtNode | assignment | 0x7afc44 | 159 |
| expr_319 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0xb5, 4) | — | — |
| stmt_320 | StmtNode | load | 0x7afc48 | 160 |
| expr_321 | ExprNode | (unique, 0x100006f8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x7afc48 | 161 |
| expr_323 | ExprNode | (unique, 0x1000020c, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x7afc48 | 162 |
| expr_325 | ExprNode | (unique, 0x100004a0, 8) (unique, 0x1000020c, 8), (const, 0x0, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x7afc48 | 163 |
| expr_327 | ExprNode | (unique, 0xc200, 8) (unique, 0x100004a0, 8), (const, 0x20, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x7afc48 | 164 |
| expr_329 | ExprNode | (register, 0x4040, 8) (unique, 0x100006f8, 8) | — | — |
| stmt_330 | StmtNode | load | 0x7afc4c | 165 |
| expr_331 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x7afc4c | 166 |
| expr_333 | ExprNode | (unique, 0xc000, 8) (register, 0x40c8, 8), (const, 0x2, 8), (const, 0x4, 8) | — | — |
| stmt_334 | StmtNode | call | 0x7afc58 | 167 |
| expr_335 | ExprNode | (register, 0x4000, 8) (ram, 0x32fca0, 8), (register, 0x4040, 8), (unique, 0x4... | — | — |
| stmt_336 | StmtNode | assignment | 0x7afc58 | 168 |
| expr_337 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0xbe, 4) | — | — |
| stmt_338 | StmtNode | load | 0x7afc5c | 169 |
| expr_339 | ExprNode | (unique, 0x10000700, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x7afc5c | 170 |
| expr_341 | ExprNode | (unique, 0x10000224, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x7afc5c | 171 |
| expr_343 | ExprNode | (unique, 0x100004b0, 8) (unique, 0x10000224, 8), (const, 0x0, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x7afc5c | 172 |
| expr_345 | ExprNode | (unique, 0xc200, 8) (unique, 0x100004b0, 8), (const, 0x20, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x7afc5c | 173 |
| expr_347 | ExprNode | (register, 0x4040, 8) (unique, 0x10000700, 8) | — | — |
| stmt_348 | StmtNode | load | 0x7afc60 | 174 |
| expr_349 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x7afc60 | 175 |
| expr_351 | ExprNode | (unique, 0xc000, 8) (register, 0x40c8, 8), (const, 0x3, 8), (const, 0x4, 8) | — | — |
| stmt_352 | StmtNode | call | 0x7afc6c | 176 |
| expr_353 | ExprNode | (register, 0x4000, 8) (ram, 0x32fca0, 8), (register, 0x4040, 8), (unique, 0x4... | — | — |
| stmt_354 | StmtNode | assignment | 0x7afc6c | 177 |
| expr_355 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0xc7, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x7afc74 | 178 |
| expr_357 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_358 | StmtNode | branch | 0x7afc74 | 179 |
| expr_359 | ExprNode | None (ram, 0x7afd84, 1), (unique, 0x31600, 1) | — | — |
| stmt_360 | StmtNode | load | 0x7afc78 | 180 |
| expr_361 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x7afc78 | 181 |
| expr_363 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x7afc80 | 182 |
| expr_365 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (const, 0x3f800000, 4) | — | — |
| stmt_366 | StmtNode | branch | 0x7afc84 | 183 |
| expr_367 | ExprNode | None (ram, 0x7afb34, 1), (register, 0x100, 1) | — | — |
| stmt_368 | StmtNode | assignment | 0x7afc88 | 184 |
| expr_369 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_370 | StmtNode | branch | 0x7afc88 | 185 |
| expr_371 | ExprNode | None (ram, 0x7afccc, 1), (unique, 0x31600, 1) | — | — |
| stmt_372 | StmtNode | assignment | 0x7afc98 | 186 |
| expr_373 | ExprNode | (register, 0x4048, 8) (ram, 0xcba92f, 1) | — | — |
| stmt_374 | StmtNode | load | 0x7afca4 | 187 |
| expr_375 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x7afca4 | 188 |
| expr_377 | ExprNode | (unique, 0x100000ec, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x7afca4 | 189 |
| expr_379 | ExprNode | (unique, 0x100003bc, 8) (unique, 0x100000ec, 8), (const, 0x178, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x7afca4 | 190 |
| expr_381 | ExprNode | (unique, 0x100004c0, 8) (unique, 0x100003bc, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_382 | StmtNode | assignment | 0x7afca4 | 191 |
| expr_383 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100004c0, 8), (const, 0xe, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x7afca8 | 192 |
| expr_385 | ExprNode | (register, 0x108, 1) (unique, 0x4a500, 2), (const, 0x10, 2) | — | — |
| stmt_386 | StmtNode | branch | 0x7afcac | 193 |
| expr_387 | ExprNode | None (ram, 0x7afccc, 1), (register, 0x108, 1) | — | — |
| stmt_388 | StmtNode | load | 0x7afcb8 | 194 |
| expr_389 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x7afcb8 | 195 |
| expr_391 | ExprNode | (unique, 0x1000010c, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x7afcb8 | 196 |
| expr_393 | ExprNode | (unique, 0x100003d4, 8) (unique, 0x1000010c, 8), (const, 0x178, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x7afcb8 | 197 |
| expr_395 | ExprNode | (unique, 0x100004d0, 8) (unique, 0x100003d4, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_396 | StmtNode | assignment | 0x7afcb8 | 198 |
| expr_397 | ExprNode | (unique, 0xc000, 8) (unique, 0x100004d0, 8), (const, 0x20, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x7afcbc | 199 |
| expr_399 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x1, 4) | — | — |
| stmt_400 | StmtNode | branch | 0x7afcc0 | 200 |
| expr_401 | ExprNode | None (ram, 0x7afccc, 1), (register, 0x108, 1) | — | — |
| stmt_402 | StmtNode | store | 0x7afcc8 | 201 |
| expr_403 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc47a0000, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x7afcc8 | 202 |
| expr_405 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x112, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x7afcc8 | 203 |
| expr_407 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_408 | StmtNode | load | 0x7afccc | 204 |
| expr_409 | ExprNode | (unique, 0x10000718, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x7afccc | 205 |
| expr_411 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1)... | — | — |
| stmt_412 | StmtNode | assignment | 0x7afccc | 206 |
| expr_413 | ExprNode | (unique, 0x1000025c, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x7afccc | 207 |
| expr_415 | ExprNode | (unique, 0x100004e0, 8) (unique, 0x1000025c, 8), (const, 0x0, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x7afccc | 208 |
| expr_417 | ExprNode | (unique, 0xc200, 8) (unique, 0x100004e0, 8), (const, 0x20, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x7afccc | 209 |
| expr_419 | ExprNode | (register, 0x4000, 8) (unique, 0x10000718, 8) | — | — |
| stmt_420 | StmtNode | call | 0x7afcd4 | 210 |
| expr_421 | ExprNode | (register, 0x4000, 8) (ram, 0x32fca0, 8), (register, 0x4000, 8), (const, 0x4a... | — | — |
| stmt_422 | StmtNode | assignment | 0x7afcd4 | 211 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7afaec | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 1 | 0x7afaec | (unique, 0x1000013c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000013c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x7afaec | (unique, 0x10000418, 8) = ptrsub((unique, 0x1000013c, 8), (const, 0x0, 8)) | (unique, 0x10000418, 8) | (unique, 0x1000013c, 8), (const, 0x0, 8) | inferred |
| 3 | 0x7afaec | (unique, 0x100005a1, 8) = ptrsub((unique, 0x10000418, 8), (const, 0x28, 8)) | (unique, 0x100005a1, 8) | (unique, 0x10000418, 8), (const, 0x28, 8) | inferred |
| 4 | 0x7afaec | (unique, 0xbc00, 8) = ptrsub((unique, 0x100005a1, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x100005a1, 8), (const, 0x2, 8) | inferred |
| 5 | 0x7afaf8 | (unique, 0x30c00, 1) = int_notequal((unique, 0x100000c2, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100000c2, 1), (const, 0x0, 1) | inferred |
| 6 | 0x7afaf8 | if ((unique, 0x30c00, 1)) goto (ram, 0x7afb34, 1) |  | (ram, 0x7afb34, 1), (unique, 0x30c00, 1) | inferred |
| 7 | 0x7afaf8 | (unique, 0x100000c1, 1) = int_right((unique, 0x100006be, 1), (const, 0x1, 4)) | (unique, 0x100000c1, 1) | (unique, 0x100006be, 1), (const, 0x1, 4) | inferred |
| 8 | 0x7afaf8 | (unique, 0x100000c2, 1) = int_and((unique, 0x100000c1, 1), (const, 0x1, 1)) | (unique, 0x100000c2, 1) | (unique, 0x100000c1, 1), (const, 0x1, 1) | inferred |
| 9 | 0x7afaf8 | (unique, 0x100006be, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100006be, 1) | (unique, 0x4a100, 1) | inferred |
| 10 | 0x7afb00 | (register, 0x4000, 1) = (ram, 0x328750, 8)((register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x328750, 8), (register, 0x4008, 8) | inferred |
| 11 | 0x7afb00 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x30, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x30, 4) | inferred |
| 12 | 0x7afb04 | (unique, 0x30c00, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x30c00, 1) | (register, 0x4000, 1) | inferred |
| 13 | 0x7afb04 | if ((unique, 0x30c00, 1)) goto (ram, 0x7afb34, 1) |  | (ram, 0x7afb34, 1), (unique, 0x30c00, 1) | inferred |
| 14 | 0x7afb08 | (unique, 0x100006bf, 8) = *((const, 0x1b1, 4)) | (unique, 0x100006bf, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 15 | 0x7afb08 | (unique, 0x1000014c, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000014c, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 16 | 0x7afb08 | (unique, 0x10000428, 8) = ptrsub((unique, 0x1000014c, 8), (const, 0x0, 8)) | (unique, 0x10000428, 8) | (unique, 0x1000014c, 8), (const, 0x0, 8) | inferred |
| 17 | 0x7afb08 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000428, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x10000428, 8), (const, 0x20, 8) | inferred |
| 18 | 0x7afb08 | (register, 0x4000, 8) = cast((unique, 0x100006bf, 8)) | (register, 0x4000, 8) | (unique, 0x100006bf, 8) | inferred |
| 19 | 0x7afb10 | (register, 0x4000, 8) = (ram, 0x32fca0, 8)((register, 0x4000, 8), (const, 0xbd, 4)) | (register, 0x4000, 8) | (ram, 0x32fca0, 8), (register, 0x4000, 8), (const, 0xbd, 4) | inferred |
| 20 | 0x7afb10 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x3a, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x3a, 4) | inferred |
| 21 | 0x7afb18 | (unique, 0x31500, 1) = int_notequal((register, 0x4010, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4010, 1), (const, 0x0, 1) | inferred |
| 22 | 0x7afb18 | if ((unique, 0x31500, 1)) goto (ram, 0x7afb30, 1) |  | (ram, 0x7afb30, 1), (unique, 0x31500, 1) | inferred |
| 23 | 0x7afb1c | (unique, 0x100006c7, 8) = *((const, 0x1b1, 4)) | (unique, 0x100006c7, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 24 | 0x7afb1c | (unique, 0x1000015c, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000015c, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 25 | 0x7afb1c | (unique, 0x10000438, 8) = ptrsub((unique, 0x1000015c, 8), (const, 0x0, 8)) | (unique, 0x10000438, 8) | (unique, 0x1000015c, 8), (const, 0x0, 8) | inferred |
| 26 | 0x7afb1c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000438, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x10000438, 8), (const, 0x20, 8) | inferred |
| 27 | 0x7afb1c | (register, 0x4000, 8) = cast((unique, 0x100006c7, 8)) | (register, 0x4000, 8) | (unique, 0x100006c7, 8) | inferred |
| 28 | 0x7afb2c | (register, 0x4000, 8) = (ram, 0x327a90, 8)((register, 0x4000, 8), (const, 0x0, 4), (const, 0xbd, 4), (const, 0x40800000, 4)) | (register, 0x4000, 8) | (ram, 0x327a90, 8), (register, 0x4000, 8), (const, 0x0, 4), (const,... | inferred |
| 29 | 0x7afb2c | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x4a, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x4a, 4) | inferred |
| 30 | 0x7afb30 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 31 | 0x7afb30 | if ((unique, 0x31600, 1)) goto (ram, 0x7afb50, 1) |  | (ram, 0x7afb50, 1), (unique, 0x31600, 1) | inferred |
| 32 | 0x7afb30 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 33 | 0x7afb30 | (ram, 0xcba92f, 1) = phi((ram, 0xcba92f, 1), (ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | inferred |
| 34 | 0x7afb34 | (ram, 0xcba92f, 1) = phi((ram, 0xcba92f, 1), (unique, 0x10000599, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (unique, 0x10000599, 1) | inferred |
| 35 | 0x7afb4c | return  |  | (const, 0x0, 8) | inferred |
| 36 | 0x7afb4c | (ram, 0xcba92f, 1) = copy((ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1) | inferred |
| 37 | 0x7afb4c | (ram, 0xcba92f, 1) = copy((ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1) | inferred |
| 38 | 0x7afb4c | return  |  | (const, 0x0, 8) | inferred |
| 39 | 0x7afb4c | (ram, 0xcba92f, 1) = copy((ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1) | inferred |
| 40 | 0x7afb4c | return  |  | (const, 0x0, 8) | inferred |
| 41 | 0x7afb4c | (ram, 0xcba92f, 1) = copy((ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1) | inferred |
| 42 | 0x7afb4c | return  |  | (const, 0x0, 8) | inferred |
| 43 | 0x7afb4c | (ram, 0xcba92f, 1) = copy((ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1) | inferred |
| 44 | 0x7afb4c | return  |  | (const, 0x0, 8) | inferred |
| 45 | 0x7afb4c | (ram, 0xcba92f, 1) = copy((ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1) | inferred |
| 46 | 0x7afb4c | return  |  | (const, 0x0, 8) | inferred |
| 47 | 0x7afb4c | (ram, 0xcba92f, 1) = copy((ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1) | inferred |
| 48 | 0x7afb4c | return  |  | (const, 0x0, 8) | inferred |
| 49 | 0x7afb4c | (ram, 0xcba92f, 1) = copy((ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1) | inferred |
| 50 | 0x7afb4c | return  |  | (const, 0x0, 8) | inferred |
| 51 | 0x7afb4c | (ram, 0xcba92f, 1) = copy((ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1) | inferred |
| 52 | 0x7afb4c | return  |  | (const, 0x0, 8) | inferred |
| 53 | 0x7afb50 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 54 | 0x7afb50 | (unique, 0x1000016c, 8) = ptrsub((register, 0x4000, 8), (const, 0x568, 8)) | (unique, 0x1000016c, 8) | (register, 0x4000, 8), (const, 0x568, 8) | inferred |
| 55 | 0x7afb50 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000016c, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000016c, 8), (const, 0x1, 8) | inferred |
| 56 | 0x7afb54 | (unique, 0x30c00, 1) = int_equal((unique, 0x100000c4, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100000c4, 1), (const, 0x0, 1) | inferred |
| 57 | 0x7afb54 | if ((unique, 0x30c00, 1)) goto (ram, 0x7afb84, 1) |  | (ram, 0x7afb84, 1), (unique, 0x30c00, 1) | inferred |
| 58 | 0x7afb54 | (unique, 0x100000c3, 1) = int_right((unique, 0x100006cf, 1), (const, 0x3, 4)) | (unique, 0x100000c3, 1) | (unique, 0x100006cf, 1), (const, 0x3, 4) | inferred |
| 59 | 0x7afb54 | (unique, 0x100000c4, 1) = int_and((unique, 0x100000c3, 1), (const, 0x1, 1)) | (unique, 0x100000c4, 1) | (unique, 0x100000c3, 1), (const, 0x1, 1) | inferred |
| 60 | 0x7afb54 | (unique, 0x100006cf, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x100006cf, 1) | (unique, 0x4a100, 1) | inferred |
| 61 | 0x7afb58 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 62 | 0x7afb58 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x734, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x734, 8) | inferred |
| 63 | 0x7afb5c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000450, 8) | exact |
| 64 | 0x7afb5c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 65 | 0x7afb5c | (unique, 0x10000184, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000184, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 66 | 0x7afb5c | (unique, 0x10000194, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000194, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 67 | 0x7afb5c | (unique, 0x1000019c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000019c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 68 | 0x7afb5c | (unique, 0x10000450, 8) = ptrsub((unique, 0x10000194, 8), (const, 0x0, 8)) | (unique, 0x10000450, 8) | (unique, 0x10000194, 8), (const, 0x0, 8) | inferred |
| 69 | 0x7afb5c | (unique, 0xef00, 8) = ptrsub((unique, 0x10000184, 8), (const, 0x68, 8)) | (unique, 0xef00, 8) | (unique, 0x10000184, 8), (const, 0x68, 8) | inferred |
| 70 | 0x7afb5c | (unique, 0x10000460, 8) = ptrsub((unique, 0x1000019c, 8), (const, 0x68, 8)) | (unique, 0x10000460, 8) | (unique, 0x1000019c, 8), (const, 0x68, 8) | inferred |
| 71 | 0x7afb5c | (unique, 0x100005c1, 8) = ptrsub((unique, 0x10000460, 8), (const, 0x0, 8)) | (unique, 0x100005c1, 8) | (unique, 0x10000460, 8), (const, 0x0, 8) | inferred |
| 72 | 0x7afb5c | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100005c1, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100005c1, 8), (const, 0x4, 8) | inferred |
| 73 | 0x7afb60 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 74 | 0x7afb60 | (unique, 0x100001ac, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100001ac, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 75 | 0x7afb60 | (unique, 0x10000470, 8) = ptrsub((unique, 0x100001ac, 8), (const, 0x68, 8)) | (unique, 0x10000470, 8) | (unique, 0x100001ac, 8), (const, 0x68, 8) | inferred |
| 76 | 0x7afb60 | (unique, 0x100005d1, 8) = ptrsub((unique, 0x10000470, 8), (const, 0x0, 8)) | (unique, 0x100005d1, 8) | (unique, 0x10000470, 8), (const, 0x0, 8) | inferred |
| 77 | 0x7afb60 | (unique, 0xc000, 8) = ptrsub((unique, 0x100005d1, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100005d1, 8), (const, 0x8, 8) | inferred |
| 78 | 0x7afb64 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 79 | 0x7afb64 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x4a8, 8) | inferred |
| 80 | 0x7afb68 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x5, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x5, 4) | inferred |
| 81 | 0x7afb6c | if ((register, 0x108, 1)) goto (ram, 0x7afb90, 1) |  | (ram, 0x7afb90, 1), (register, 0x108, 1) | inferred |
| 82 | 0x7afb70 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 83 | 0x7afb70 | (unique, 0x100001c4, 8) = ptrsub((register, 0x4040, 8), (const, 0xcc, 8)) | (unique, 0x100001c4, 8) | (register, 0x4040, 8), (const, 0xcc, 8) | inferred |
| 84 | 0x7afb70 | (unique, 0x100006d8, 8) = (unique, 0x100006d0, 8) + (const, 0x1, 8) | (unique, 0x100006d8, 8) | (unique, 0x100006d0, 8), (const, 0x1, 8) | exact |
| 85 | 0x7afb70 | (unique, 0x100006d0, 8) = cast((unique, 0x100001c4, 8)) | (unique, 0x100006d0, 8) | (unique, 0x100001c4, 8) | inferred |
| 86 | 0x7afb70 | (unique, 0xbc00, 8) = cast((unique, 0x100006d8, 8)) | (unique, 0xbc00, 8) | (unique, 0x100006d8, 8) | inferred |
| 87 | 0x7afb74 | (unique, 0x30c00, 1) = int_equal((unique, 0x100000c6, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100000c6, 1), (const, 0x0, 1) | inferred |
| 88 | 0x7afb74 | if ((unique, 0x30c00, 1)) goto (ram, 0x7afb90, 1) |  | (ram, 0x7afb90, 1), (unique, 0x30c00, 1) | inferred |
| 89 | 0x7afb74 | (unique, 0x100000c5, 1) = int_right((unique, 0x4a100, 1), (const, 0x2, 4)) | (unique, 0x100000c5, 1) | (unique, 0x4a100, 1), (const, 0x2, 4) | inferred |
| 90 | 0x7afb74 | (unique, 0x100000c6, 1) = int_and((unique, 0x100000c5, 1), (const, 0x1, 1)) | (unique, 0x100000c6, 1) | (unique, 0x100000c5, 1), (const, 0x1, 1) | inferred |
| 91 | 0x7afb7c | (register, 0x40c8, 8) = ptrsub((const, 0x0, 8), (const, 0x98dd60, 8)) | (register, 0x40c8, 8) | (const, 0x0, 8), (const, 0x98dd60, 8) | inferred |
| 92 | 0x7afb80 | branch((ram, 0x7afc28, 1)) |  | (ram, 0x7afc28, 1) | inferred |
| 93 | 0x7afb80 | (unique, 0x1000068e, 8) = copy((register, 0x40c8, 8)) | (unique, 0x1000068e, 8) | (register, 0x40c8, 8) | inferred |
| 94 | 0x7afb88 | (register, 0x40c8, 8) = ptrsub((const, 0x0, 8), (const, 0x98dd50, 8)) | (register, 0x40c8, 8) | (const, 0x0, 8), (const, 0x98dd50, 8) | inferred |
| 95 | 0x7afb8c | branch((ram, 0x7afc28, 1)) |  | (ram, 0x7afc28, 1) | inferred |
| 96 | 0x7afb8c | (unique, 0x100006a6, 8) = copy((register, 0x40c8, 8)) | (unique, 0x100006a6, 8) | (register, 0x40c8, 8) | inferred |
| 97 | 0x7afb94 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 98 | 0x7afb94 | (register, 0x4040, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x4040, 8) | (unique, 0x4a100, 1) | inferred |
| 99 | 0x7afb94 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0xde, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0xde, 8) | inferred |
| 100 | 0x7afba4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 101 | 0x7afba4 | (unique, 0x1000012c, 8) = ptrsub((const, 0x0, 8), (const, 0xdb33e8, 8)) | (unique, 0x1000012c, 8) | (const, 0x0, 8), (const, 0xdb33e8, 8) | inferred |
| 102 | 0x7afba4 | (unique, 0x100003a4, 8) = ptradd((unique, 0x1000012c, 8), (register, 0x4040, 8), (const, 0x94, 8)) | (unique, 0x100003a4, 8) | (unique, 0x1000012c, 8), (register, 0x4040, 8), (const, 0x94, 8) | inferred |
| 103 | 0x7afba4 | (unique, 0xc000, 8) = ptrsub((unique, 0x100003a4, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100003a4, 8), (const, 0x8, 8) | inferred |
| 104 | 0x7afba8 | (unique, 0x30900, 4) = int_right((unique, 0x100006e0, 4), (const, 0x2, 4)) | (unique, 0x30900, 4) | (unique, 0x100006e0, 4), (const, 0x2, 4) | inferred |
| 105 | 0x7afba8 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 106 | 0x7afba8 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 107 | 0x7afba8 | if ((unique, 0x30c00, 1)) goto (ram, 0x7afbf4, 1) |  | (ram, 0x7afbf4, 1), (unique, 0x30c00, 1) | inferred |
| 108 | 0x7afba8 | (unique, 0x100006e0, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x100006e0, 4) | (unique, 0x48f00, 4) | inferred |
| 109 | 0x7afbac | (unique, 0x30900, 4) = int_right((unique, 0x100006e4, 4), (const, 0x3, 4)) | (unique, 0x30900, 4) | (unique, 0x100006e4, 4), (const, 0x3, 4) | inferred |
| 110 | 0x7afbac | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 111 | 0x7afbac | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 112 | 0x7afbac | if ((unique, 0x30c00, 1)) goto (ram, 0x7afc00, 1) |  | (ram, 0x7afc00, 1), (unique, 0x30c00, 1) | inferred |
| 113 | 0x7afbac | (unique, 0x100006e4, 4) = cast((unique, 0x48f00, 4)) | (unique, 0x100006e4, 4) | (unique, 0x48f00, 4) | inferred |
| 114 | 0x7afbb0 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 115 | 0x7afbb4 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 116 | 0x7afbb4 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 117 | 0x7afbb8 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 118 | 0x7afbb8 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 119 | 0x7afbc0 | (register, 0x5100, 4) = float_sqrt((register, 0x5000, 4)) | (register, 0x5100, 4) | (register, 0x5000, 4) | inferred |
| 120 | 0x7afbc4 | (register, 0x5000, 4) = (ram, 0x32a930, 8)((const, 0xa0, 2)) | (register, 0x5000, 4) | (ram, 0x32a930, 8), (const, 0xa0, 2) | inferred |
| 121 | 0x7afbc4 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x2bf, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x2bf, 4) | inferred |
| 122 | 0x7afbd4 | (register, 0x100, 1) = float_lessequal((const, 0x42480000, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0x42480000, 4), (register, 0x5000, 4) | inferred |
| 123 | 0x7afbd8 | if ((register, 0x100, 1)) goto (ram, 0x7afc0c, 1) |  | (ram, 0x7afc0c, 1), (register, 0x100, 1) | inferred |
| 124 | 0x7afbe8 | (register, 0x4040, 8) = ptrsub((const, 0x0, 8), (const, 0x98dda0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8), (const, 0x98dda0, 8) | inferred |
| 125 | 0x7afbec | (register, 0x4048, 8) = ptrsub((const, 0x0, 8), (const, 0x98dd90, 8)) | (register, 0x4048, 8) | (const, 0x0, 8), (const, 0x98dd90, 8) | inferred |
| 126 | 0x7afbf0 | branch((ram, 0x7afc20, 1)) |  | (ram, 0x7afc20, 1) | inferred |
| 127 | 0x7afbf8 | (register, 0x40c8, 8) = ptrsub((const, 0x0, 8), (const, 0x98dde0, 8)) | (register, 0x40c8, 8) | (const, 0x0, 8), (const, 0x98dde0, 8) | inferred |
| 128 | 0x7afbfc | branch((ram, 0x7afc28, 1)) |  | (ram, 0x7afc28, 1) | inferred |
| 129 | 0x7afbfc | (unique, 0x1000069e, 8) = copy((register, 0x40c8, 8)) | (unique, 0x1000069e, 8) | (register, 0x40c8, 8) | inferred |
| 130 | 0x7afc04 | (register, 0x40c8, 8) = ptrsub((const, 0x0, 8), (const, 0x98ddd0, 8)) | (register, 0x40c8, 8) | (const, 0x0, 8), (const, 0x98ddd0, 8) | inferred |
| 131 | 0x7afc08 | branch((ram, 0x7afc28, 1)) |  | (ram, 0x7afc28, 1) | inferred |
| 132 | 0x7afc08 | (unique, 0x10000696, 8) = copy((register, 0x40c8, 8)) | (unique, 0x10000696, 8) | (register, 0x40c8, 8) | inferred |
| 133 | 0x7afc18 | (register, 0x4040, 8) = ptrsub((const, 0x0, 8), (const, 0x98ddc0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8), (const, 0x98ddc0, 8) | inferred |
| 134 | 0x7afc1c | (register, 0x4048, 8) = ptrsub((const, 0x0, 8), (const, 0x98ddb0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8), (const, 0x98ddb0, 8) | inferred |
| 135 | 0x7afc20 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 136 | 0x7afc20 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (register, 0x4048, 8) | inferred |
| 137 | 0x7afc24 | (unique, 0x4100, 1) = float_lessequal((register, 0x5100, 4), (const, 0x3ecccccd, 4)) | (unique, 0x4100, 1) | (register, 0x5100, 4), (const, 0x3ecccccd, 4) | inferred |
| 138 | 0x7afc24 | if ((unique, 0x4100, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x4100, 1) | inferred |
| 139 | 0x7afc24 | (unique, 0x100006ae, 8) = copy((register, 0x4048, 8)) | (unique, 0x100006ae, 8) | (register, 0x4048, 8) | inferred |
| 140 | 0x7afc24 | (unique, 0x100006b6, 8) = copy((register, 0x4040, 8)) | (unique, 0x100006b6, 8) | (register, 0x4040, 8) | inferred |
| 141 | 0x7afc28 | (unique, 0x100006e8, 8) = *((const, 0x1b1, 4)) | (unique, 0x100006e8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 142 | 0x7afc28 | (register, 0x40c8, 8) = phi((unique, 0x1000068e, 8), (unique, 0x10000696, 8), (unique, 0x1000069e, 8), (unique, 0x100006a6, 8), (unique, 0x100006ae, 8), (unique, 0x100006b6, 8)) | (register, 0x40c8, 8) | (unique, 0x1000068e, 8), (unique, 0x10000696, 8), (unique, 0x100006... | inferred |
| 143 | 0x7afc28 | (ram, 0xcba92f, 1) = phi((ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0... | inferred |
| 144 | 0x7afc28 | (unique, 0x100001e4, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100001e4, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 145 | 0x7afc28 | (unique, 0x10000480, 8) = ptrsub((unique, 0x100001e4, 8), (const, 0x0, 8)) | (unique, 0x10000480, 8) | (unique, 0x100001e4, 8), (const, 0x0, 8) | inferred |
| 146 | 0x7afc28 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000480, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x10000480, 8), (const, 0x20, 8) | inferred |
| 147 | 0x7afc28 | (register, 0x4000, 8) = cast((unique, 0x100006e8, 8)) | (register, 0x4000, 8) | (unique, 0x100006e8, 8) | inferred |
| 148 | 0x7afc2c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x40c8, 8) | exact |
| 149 | 0x7afc30 | (register, 0x4000, 8) = (ram, 0x32fca0, 8)((register, 0x4000, 8), (unique, 0x48f00, 4)) | (register, 0x4000, 8) | (ram, 0x32fca0, 8), (register, 0x4000, 8), (unique, 0x48f00, 4) | inferred |
| 150 | 0x7afc30 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0xac, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0xac, 4) | inferred |
| 151 | 0x7afc34 | (unique, 0x100006f0, 8) = *((const, 0x1b1, 4)) | (unique, 0x100006f0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 152 | 0x7afc34 | (unique, 0x100001f4, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100001f4, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 153 | 0x7afc34 | (unique, 0x10000490, 8) = ptrsub((unique, 0x100001f4, 8), (const, 0x0, 8)) | (unique, 0x10000490, 8) | (unique, 0x100001f4, 8), (const, 0x0, 8) | inferred |
| 154 | 0x7afc34 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000490, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x10000490, 8), (const, 0x20, 8) | inferred |
| 155 | 0x7afc34 | (register, 0x4040, 8) = cast((unique, 0x100006f0, 8)) | (register, 0x4040, 8) | (unique, 0x100006f0, 8) | inferred |
| 156 | 0x7afc38 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 157 | 0x7afc38 | (unique, 0xc000, 8) = ptradd((register, 0x40c8, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x40c8, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 158 | 0x7afc44 | (register, 0x4000, 8) = (ram, 0x32fca0, 8)((register, 0x4040, 8), (unique, 0x48f00, 4)) | (register, 0x4000, 8) | (ram, 0x32fca0, 8), (register, 0x4040, 8), (unique, 0x48f00, 4) | inferred |
| 159 | 0x7afc44 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0xb5, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0xb5, 4) | inferred |
| 160 | 0x7afc48 | (unique, 0x100006f8, 8) = *((const, 0x1b1, 4)) | (unique, 0x100006f8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 161 | 0x7afc48 | (unique, 0x1000020c, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000020c, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 162 | 0x7afc48 | (unique, 0x100004a0, 8) = ptrsub((unique, 0x1000020c, 8), (const, 0x0, 8)) | (unique, 0x100004a0, 8) | (unique, 0x1000020c, 8), (const, 0x0, 8) | inferred |
| 163 | 0x7afc48 | (unique, 0xc200, 8) = ptrsub((unique, 0x100004a0, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x100004a0, 8), (const, 0x20, 8) | inferred |
| 164 | 0x7afc48 | (register, 0x4040, 8) = cast((unique, 0x100006f8, 8)) | (register, 0x4040, 8) | (unique, 0x100006f8, 8) | inferred |
| 165 | 0x7afc4c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 166 | 0x7afc4c | (unique, 0xc000, 8) = ptradd((register, 0x40c8, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x40c8, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 167 | 0x7afc58 | (register, 0x4000, 8) = (ram, 0x32fca0, 8)((register, 0x4040, 8), (unique, 0x48f00, 4)) | (register, 0x4000, 8) | (ram, 0x32fca0, 8), (register, 0x4040, 8), (unique, 0x48f00, 4) | inferred |
| 168 | 0x7afc58 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0xbe, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0xbe, 4) | inferred |
| 169 | 0x7afc5c | (unique, 0x10000700, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000700, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 170 | 0x7afc5c | (unique, 0x10000224, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000224, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 171 | 0x7afc5c | (unique, 0x100004b0, 8) = ptrsub((unique, 0x10000224, 8), (const, 0x0, 8)) | (unique, 0x100004b0, 8) | (unique, 0x10000224, 8), (const, 0x0, 8) | inferred |
| 172 | 0x7afc5c | (unique, 0xc200, 8) = ptrsub((unique, 0x100004b0, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x100004b0, 8), (const, 0x20, 8) | inferred |
| 173 | 0x7afc5c | (register, 0x4040, 8) = cast((unique, 0x10000700, 8)) | (register, 0x4040, 8) | (unique, 0x10000700, 8) | inferred |
| 174 | 0x7afc60 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 175 | 0x7afc60 | (unique, 0xc000, 8) = ptradd((register, 0x40c8, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x40c8, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 176 | 0x7afc6c | (register, 0x4000, 8) = (ram, 0x32fca0, 8)((register, 0x4040, 8), (unique, 0x48f00, 4)) | (register, 0x4000, 8) | (ram, 0x32fca0, 8), (register, 0x4040, 8), (unique, 0x48f00, 4) | inferred |
| 177 | 0x7afc6c | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0xc7, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0xc7, 4) | inferred |
| 178 | 0x7afc74 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 179 | 0x7afc74 | if ((unique, 0x31600, 1)) goto (ram, 0x7afd84, 1) |  | (ram, 0x7afd84, 1), (unique, 0x31600, 1) | inferred |
| 180 | 0x7afc78 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 181 | 0x7afc78 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 182 | 0x7afc80 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x3f800000, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x3f800000, 4) | inferred |
| 183 | 0x7afc84 | if ((register, 0x100, 1)) goto (ram, 0x7afb34, 1) |  | (ram, 0x7afb34, 1), (register, 0x100, 1) | inferred |
| 184 | 0x7afc88 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 185 | 0x7afc88 | if ((unique, 0x31600, 1)) goto (ram, 0x7afccc, 1) |  | (ram, 0x7afccc, 1), (unique, 0x31600, 1) | inferred |
| 186 | 0x7afc98 | (register, 0x4048, 8) = int_zext((ram, 0xcba92f, 1)) | (register, 0x4048, 8) | (ram, 0xcba92f, 1) | inferred |
| 187 | 0x7afca4 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 188 | 0x7afca4 | (unique, 0x100000ec, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x100000ec, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 189 | 0x7afca4 | (unique, 0x100003bc, 8) = ptrsub((unique, 0x100000ec, 8), (const, 0x178, 8)) | (unique, 0x100003bc, 8) | (unique, 0x100000ec, 8), (const, 0x178, 8) | inferred |
| 190 | 0x7afca4 | (unique, 0x100004c0, 8) = ptradd((unique, 0x100003bc, 8), (register, 0x4048, 8), (const, 0x228, 8)) | (unique, 0x100004c0, 8) | (unique, 0x100003bc, 8), (register, 0x4048, 8), (const, 0x228, 8) | inferred |
| 191 | 0x7afca4 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100004c0, 8), (const, 0xe, 8)) | (unique, 0xbe00, 8) | (unique, 0x100004c0, 8), (const, 0xe, 8) | inferred |
| 192 | 0x7afca8 | (register, 0x108, 1) = int_equal((unique, 0x4a500, 2), (const, 0x10, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0x10, 2) | inferred |
| 193 | 0x7afcac | if ((register, 0x108, 1)) goto (ram, 0x7afccc, 1) |  | (ram, 0x7afccc, 1), (register, 0x108, 1) | inferred |
| 194 | 0x7afcb8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 195 | 0x7afcb8 | (unique, 0x1000010c, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x1000010c, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 196 | 0x7afcb8 | (unique, 0x100003d4, 8) = ptrsub((unique, 0x1000010c, 8), (const, 0x178, 8)) | (unique, 0x100003d4, 8) | (unique, 0x1000010c, 8), (const, 0x178, 8) | inferred |
| 197 | 0x7afcb8 | (unique, 0x100004d0, 8) = ptradd((unique, 0x100003d4, 8), (register, 0x4048, 8), (const, 0x228, 8)) | (unique, 0x100004d0, 8) | (unique, 0x100003d4, 8), (register, 0x4048, 8), (const, 0x228, 8) | inferred |
| 198 | 0x7afcb8 | (unique, 0xc000, 8) = ptrsub((unique, 0x100004d0, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x100004d0, 8), (const, 0x20, 8) | inferred |
| 199 | 0x7afcbc | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 200 | 0x7afcc0 | if ((register, 0x108, 1)) goto (ram, 0x7afccc, 1) |  | (ram, 0x7afccc, 1), (register, 0x108, 1) | inferred |
| 201 | 0x7afcc8 | *((unique, 0xc000, 8)) = (const, 0xc47a0000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc47a0000, 4) | exact |
| 202 | 0x7afcc8 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x112, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x112, 4) | inferred |
| 203 | 0x7afcc8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 204 | 0x7afccc | (unique, 0x10000718, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000718, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 205 | 0x7afccc | (ram, 0xcba92f, 1) = phi((ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0... | inferred |
| 206 | 0x7afccc | (unique, 0x1000025c, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000025c, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 207 | 0x7afccc | (unique, 0x100004e0, 8) = ptrsub((unique, 0x1000025c, 8), (const, 0x0, 8)) | (unique, 0x100004e0, 8) | (unique, 0x1000025c, 8), (const, 0x0, 8) | inferred |
| 208 | 0x7afccc | (unique, 0xc200, 8) = ptrsub((unique, 0x100004e0, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x100004e0, 8), (const, 0x20, 8) | inferred |
| 209 | 0x7afccc | (register, 0x4000, 8) = cast((unique, 0x10000718, 8)) | (register, 0x4000, 8) | (unique, 0x10000718, 8) | inferred |
| 210 | 0x7afcd4 | (register, 0x4000, 8) = (ram, 0x32fca0, 8)((register, 0x4000, 8), (const, 0x4a, 4)) | (register, 0x4000, 8) | (ram, 0x32fca0, 8), (register, 0x4000, 8), (const, 0x4a, 4) | inferred |
| 211 | 0x7afcd4 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x117, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x117, 4) | inferred |
| 212 | 0x7afcd8 | (unique, 0x31400, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 213 | 0x7afcd8 | if ((unique, 0x31400, 1)) goto (ram, 0x7afd08, 1) |  | (ram, 0x7afd08, 1), (unique, 0x31400, 1) | inferred |
| 214 | 0x7afcdc | (unique, 0x10000720, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000720, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 215 | 0x7afcdc | (unique, 0x1000026c, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000026c, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 216 | 0x7afcdc | (unique, 0x100004f0, 8) = ptrsub((unique, 0x1000026c, 8), (const, 0x0, 8)) | (unique, 0x100004f0, 8) | (unique, 0x1000026c, 8), (const, 0x0, 8) | inferred |
| 217 | 0x7afcdc | (unique, 0xc200, 8) = ptrsub((unique, 0x100004f0, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x100004f0, 8), (const, 0x20, 8) | inferred |
| 218 | 0x7afcdc | (register, 0x4000, 8) = cast((unique, 0x10000720, 8)) | (register, 0x4000, 8) | (unique, 0x10000720, 8) | inferred |
| 219 | 0x7afce4 | (register, 0x4000, 8) = (ram, 0x32fca0, 8)((register, 0x4000, 8), (const, 0x4b, 4)) | (register, 0x4000, 8) | (ram, 0x32fca0, 8), (register, 0x4000, 8), (const, 0x4b, 4) | inferred |
| 220 | 0x7afce4 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x11e, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x11e, 4) | inferred |
| 221 | 0x7afce8 | (unique, 0x31400, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 222 | 0x7afce8 | if ((unique, 0x31400, 1)) goto (ram, 0x7afd08, 1) |  | (ram, 0x7afd08, 1), (unique, 0x31400, 1) | inferred |
| 223 | 0x7afcec | (unique, 0x10000728, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000728, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 224 | 0x7afcec | (unique, 0x1000027c, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000027c, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 225 | 0x7afcec | (unique, 0x10000500, 8) = ptrsub((unique, 0x1000027c, 8), (const, 0x0, 8)) | (unique, 0x10000500, 8) | (unique, 0x1000027c, 8), (const, 0x0, 8) | inferred |
| 226 | 0x7afcec | (unique, 0xc200, 8) = ptrsub((unique, 0x10000500, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x10000500, 8), (const, 0x20, 8) | inferred |
| 227 | 0x7afcec | (register, 0x4000, 8) = cast((unique, 0x10000728, 8)) | (register, 0x4000, 8) | (unique, 0x10000728, 8) | inferred |
| 228 | 0x7afcf4 | (register, 0x4000, 8) = (ram, 0x32fca0, 8)((register, 0x4000, 8), (const, 0x4c, 4)) | (register, 0x4000, 8) | (ram, 0x32fca0, 8), (register, 0x4000, 8), (const, 0x4c, 4) | inferred |
| 229 | 0x7afcf4 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x125, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x125, 4) | inferred |
| 230 | 0x7afcf8 | (unique, 0x31400, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 231 | 0x7afcf8 | if ((unique, 0x31400, 1)) goto (ram, 0x7afd08, 1) |  | (ram, 0x7afd08, 1), (unique, 0x31400, 1) | inferred |
| 232 | 0x7afcfc | (unique, 0x10000730, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000730, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 233 | 0x7afcfc | (unique, 0x1000028c, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000028c, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 234 | 0x7afcfc | (unique, 0x10000510, 8) = ptrsub((unique, 0x1000028c, 8), (const, 0x0, 8)) | (unique, 0x10000510, 8) | (unique, 0x1000028c, 8), (const, 0x0, 8) | inferred |
| 235 | 0x7afcfc | (unique, 0xc200, 8) = ptrsub((unique, 0x10000510, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x10000510, 8), (const, 0x20, 8) | inferred |
| 236 | 0x7afcfc | (register, 0x4000, 8) = cast((unique, 0x10000730, 8)) | (register, 0x4000, 8) | (unique, 0x10000730, 8) | inferred |
| 237 | 0x7afd04 | (register, 0x4000, 8) = (ram, 0x32fca0, 8)((register, 0x4000, 8), (const, 0x4d, 4)) | (register, 0x4000, 8) | (ram, 0x32fca0, 8), (register, 0x4000, 8), (const, 0x4d, 4) | inferred |
| 238 | 0x7afd04 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x12c, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x12c, 4) | inferred |
| 239 | 0x7afd08 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 240 | 0x7afd08 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)... | inferred |
| 241 | 0x7afd08 | (ram, 0xcba92f, 1) = phi((ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0... | inferred |
| 242 | 0x7afd08 | (unique, 0x1000029c, 8) = ptrsub((register, 0x4000, 8), (const, 0x568, 8)) | (unique, 0x1000029c, 8) | (register, 0x4000, 8), (const, 0x568, 8) | inferred |
| 243 | 0x7afd08 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000029c, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000029c, 8), (const, 0x1, 8) | inferred |
| 244 | 0x7afd0c | (unique, 0x30c00, 1) = int_notequal((unique, 0x100000c8, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100000c8, 1), (const, 0x0, 1) | inferred |
| 245 | 0x7afd0c | if ((unique, 0x30c00, 1)) goto (ram, 0x7afd3c, 1) |  | (ram, 0x7afd3c, 1), (unique, 0x30c00, 1) | inferred |
| 246 | 0x7afd0c | (unique, 0x100000c7, 1) = int_right((unique, 0x10000738, 1), (const, 0x3, 4)) | (unique, 0x100000c7, 1) | (unique, 0x10000738, 1), (const, 0x3, 4) | inferred |
| 247 | 0x7afd0c | (unique, 0x100000c8, 1) = int_and((unique, 0x100000c7, 1), (const, 0x1, 1)) | (unique, 0x100000c8, 1) | (unique, 0x100000c7, 1), (const, 0x1, 1) | inferred |
| 248 | 0x7afd0c | (unique, 0x10000738, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000738, 1) | (unique, 0x4a100, 1) | inferred |
| 249 | 0x7afd10 | (unique, 0x31400, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 250 | 0x7afd10 | if ((unique, 0x31400, 1)) goto (ram, 0x7afd3c, 1) |  | (ram, 0x7afd3c, 1), (unique, 0x31400, 1) | inferred |
| 251 | 0x7afd14 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 252 | 0x7afd14 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x608, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x608, 8) | inferred |
| 253 | 0x7afd18 | (register, 0x100, 1) = float_lessequal((const, 0x0, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0x0, 4), (register, 0x5000, 4) | inferred |
| 254 | 0x7afd1c | if ((register, 0x100, 1)) goto (ram, 0x7afd3c, 1) |  | (ram, 0x7afd3c, 1), (register, 0x100, 1) | inferred |
| 255 | 0x7afd20 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 256 | 0x7afd20 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x4a8, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x4a8, 8) | inferred |
| 257 | 0x7afd24 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 258 | 0x7afd24 | (unique, 0x100002bc, 8) = ptrsub((register, 0x4040, 8), (const, 0xcc, 8)) | (unique, 0x100002bc, 8) | (register, 0x4040, 8), (const, 0xcc, 8) | inferred |
| 259 | 0x7afd24 | (unique, 0x10000741, 8) = (unique, 0x10000739, 8) + (const, 0x3, 8) | (unique, 0x10000741, 8) | (unique, 0x10000739, 8), (const, 0x3, 8) | exact |
| 260 | 0x7afd24 | (unique, 0x10000739, 8) = cast((unique, 0x100002bc, 8)) | (unique, 0x10000739, 8) | (unique, 0x100002bc, 8) | inferred |
| 261 | 0x7afd24 | (unique, 0xbc00, 8) = cast((unique, 0x10000741, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000741, 8) | inferred |
| 262 | 0x7afd28 | (unique, 0x24300, 1) = int_and((unique, 0x4a100, 1), (const, 0xf, 1)) | (unique, 0x24300, 1) | (unique, 0x4a100, 1), (const, 0xf, 1) | inferred |
| 263 | 0x7afd2c | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x2, 1) | inferred |
| 264 | 0x7afd30 | if ((register, 0x108, 1)) goto (ram, 0x7afd3c, 1) |  | (ram, 0x7afd3c, 1), (register, 0x108, 1) | inferred |
| 265 | 0x7afd34 | (register, 0x108, 1) = int_equal((unique, 0x24300, 1), (const, 0x4, 1)) | (register, 0x108, 1) | (unique, 0x24300, 1), (const, 0x4, 1) | inferred |
| 266 | 0x7afd38 | if ((register, 0x108, 1)) goto (ram, 0x7afe44, 1) |  | (ram, 0x7afe44, 1), (register, 0x108, 1) | inferred |
| 267 | 0x7afd3c | (unique, 0x31400, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 268 | 0x7afd3c | if ((unique, 0x31400, 1)) goto (ram, 0x7afdc0, 1) |  | (ram, 0x7afdc0, 1), (unique, 0x31400, 1) | inferred |
| 269 | 0x7afd40 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 270 | 0x7afd40 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x600, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x600, 8) | inferred |
| 271 | 0x7afd44 | (register, 0x101, 1) = float_notequal((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 272 | 0x7afd48 | if ((register, 0x101, 1)) goto (ram, 0x7afdc0, 1) |  | (ram, 0x7afdc0, 1), (register, 0x101, 1) | inferred |
| 273 | 0x7afd4c | (unique, 0x2b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x0, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 274 | 0x7afd4c | if ((unique, 0x2b00, 1)) goto (ram, 0x7afde0, 1) |  | (ram, 0x7afde0, 1), (unique, 0x2b00, 1) | inferred |
| 275 | 0x7afd50 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 276 | 0x7afd50 | if ((unique, 0x31600, 1)) goto (ram, 0x7afd58, 1) |  | (ram, 0x7afd58, 1), (unique, 0x31600, 1) | inferred |
| 277 | 0x7afd54 | *((unique, 0x1000066e, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000066e, 8), (const, 0x0, 4) | exact |
| 278 | 0x7afd54 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x187, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x187, 4) | inferred |
| 279 | 0x7afd54 | (unique, 0x1000066e, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x1000066e, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 280 | 0x7afd54 | (unique, 0x10000676, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0x10000676, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 281 | 0x7afd54 | *((unique, 0x10000676, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000676, 8), (const, 0x0, 4) | exact |
| 282 | 0x7afd58 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 283 | 0x7afd58 | if ((unique, 0x31600, 1)) goto (ram, 0x7afe14, 1) |  | (ram, 0x7afe14, 1), (unique, 0x31600, 1) | inferred |
| 284 | 0x7afd58 | (ram, 0xcba92f, 1) = phi((ram, 0xcba92f, 1), (ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | inferred |
| 285 | 0x7afd68 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 286 | 0x7afd68 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x199, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x199, 4) | inferred |
| 287 | 0x7afd68 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 288 | 0x7afd6c | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0x3f1c28f6, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x3f1c28f6, 4) | inferred |
| 289 | 0x7afd70 | (unique, 0x177b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x0, 4)) | (unique, 0x177b00, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 290 | 0x7afd70 | if ((unique, 0x177b00, 1)) goto (ram, 0x7afd74, 1) |  | (ram, 0x7afd74, 1), (unique, 0x177b00, 1) | inferred |
| 291 | 0x7afd70 | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 292 | 0x7afd74 | (unique, 0x1000075d, 4) = (const, 0xa9, 4)((register, 0x5000, 4), (const, 0x3f800000, 4)) | (unique, 0x1000075d, 4) | (const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f800000, 4) | inferred |
| 293 | 0x7afd74 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 294 | 0x7afd74 | (register, 0x5000, 4) = cast((unique, 0x1000075d, 4)) | (register, 0x5000, 4) | (unique, 0x1000075d, 4) | inferred |
| 295 | 0x7afd78 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 296 | 0x7afd78 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x1ad, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x1ad, 4) | inferred |
| 297 | 0x7afd78 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 298 | 0x7afd84 | (unique, 0x10000708, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000708, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 299 | 0x7afd84 | (unique, 0x100002ec, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100002ec, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 300 | 0x7afd84 | (unique, 0x10000528, 8) = ptrsub((unique, 0x100002ec, 8), (const, 0x0, 8)) | (unique, 0x10000528, 8) | (unique, 0x100002ec, 8), (const, 0x0, 8) | inferred |
| 301 | 0x7afd84 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000528, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x10000528, 8), (const, 0x20, 8) | inferred |
| 302 | 0x7afd84 | (register, 0x4000, 8) = cast((unique, 0x10000708, 8)) | (register, 0x4000, 8) | (unique, 0x10000708, 8) | inferred |
| 303 | 0x7afd8c | (register, 0x4000, 8) = (ram, 0x32fca0, 8)((register, 0x4000, 8), (const, 0x3c, 4)) | (register, 0x4000, 8) | (ram, 0x32fca0, 8), (register, 0x4000, 8), (const, 0x3c, 4) | inferred |
| 304 | 0x7afd8c | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x291, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x291, 4) | inferred |
| 305 | 0x7afd90 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 306 | 0x7afd90 | if ((unique, 0x31600, 1)) goto (ram, 0x7afb34, 1) |  | (ram, 0x7afb34, 1), (unique, 0x31600, 1) | inferred |
| 307 | 0x7afd94 | (unique, 0x10000710, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000710, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 308 | 0x7afd94 | (unique, 0x100002fc, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100002fc, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 309 | 0x7afd94 | (unique, 0x10000538, 8) = ptrsub((unique, 0x100002fc, 8), (const, 0x0, 8)) | (unique, 0x10000538, 8) | (unique, 0x100002fc, 8), (const, 0x0, 8) | inferred |
| 310 | 0x7afd94 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000538, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x10000538, 8), (const, 0x20, 8) | inferred |
| 311 | 0x7afd94 | (register, 0x4000, 8) = cast((unique, 0x10000710, 8)) | (register, 0x4000, 8) | (unique, 0x10000710, 8) | inferred |
| 312 | 0x7afd98 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (register, 0x40c8, 8) | exact |
| 313 | 0x7afd9c | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 314 | 0x7afd9c | (register, 0x4010, 4) = phi((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (register, 0x4010, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 315 | 0x7afd9c | (ram, 0xcba92f, 1) = phi((ram, 0xcba92f, 1), (ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | inferred |
| 316 | 0x7afdbc | (ram, 0x327a90, 8)((register, 0x4000, 8), (const, 0x0, 4), (register, 0x4010, 4), (const, 0x40800000, 4)) |  | (ram, 0x327a90, 8), (register, 0x4000, 8), (const, 0x0, 4), (regist... | inferred |
| 317 | 0x7afdbc | return  |  | (const, 0x0, 8) | inferred |
| 318 | 0x7afdbc | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x289, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x289, 4) | inferred |
| 319 | 0x7afdbc | (ram, 0xcba92f, 1) = copy((ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1) | inferred |
| 320 | 0x7afdc0 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 321 | 0x7afdc0 | if ((unique, 0x31600, 1)) goto (ram, 0x7afdcc, 1) |  | (ram, 0x7afdcc, 1), (unique, 0x31600, 1) | inferred |
| 322 | 0x7afdc8 | *((unique, 0xc000, 8)) = (const, 0xc0800000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc0800000, 4) | exact |
| 323 | 0x7afdc8 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x1fd, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x1fd, 4) | inferred |
| 324 | 0x7afdc8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 325 | 0x7afdcc | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 326 | 0x7afdcc | if ((unique, 0x31600, 1)) goto (ram, 0x7afdd8, 1) |  | (ram, 0x7afdd8, 1), (unique, 0x31600, 1) | inferred |
| 327 | 0x7afdcc | (ram, 0xcba92f, 1) = phi((ram, 0xcba92f, 1), (ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | inferred |
| 328 | 0x7afdd4 | *((unique, 0xc000, 8)) = (const, 0xc0800000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc0800000, 4) | exact |
| 329 | 0x7afdd4 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x202, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x202, 4) | inferred |
| 330 | 0x7afdd4 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 331 | 0x7afde0 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 332 | 0x7afde0 | if ((unique, 0x31600, 1)) goto (ram, 0x7afde8, 1) |  | (ram, 0x7afde8, 1), (unique, 0x31600, 1) | inferred |
| 333 | 0x7afde4 | *((unique, 0x1000067e, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x1000067e, 8), (const, 0x0, 4) | exact |
| 334 | 0x7afde4 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x1ca, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x1ca, 4) | inferred |
| 335 | 0x7afde4 | (unique, 0x1000067e, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0x1000067e, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 336 | 0x7afde4 | (unique, 0x10000686, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0x10000686, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 337 | 0x7afde4 | *((unique, 0x10000686, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x10000686, 8), (const, 0x0, 4) | exact |
| 338 | 0x7afde8 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 339 | 0x7afde8 | if ((unique, 0x31600, 1)) goto (ram, 0x7afe20, 1) |  | (ram, 0x7afe20, 1), (unique, 0x31600, 1) | inferred |
| 340 | 0x7afde8 | (ram, 0xcba92f, 1) = phi((ram, 0xcba92f, 1), (ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | inferred |
| 341 | 0x7afdf8 | *((unique, 0xc000, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4) | exact |
| 342 | 0x7afdf8 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x1dc, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x1dc, 4) | inferred |
| 343 | 0x7afdf8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 344 | 0x7afdfc | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (const, 0xbf1c28f6, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0xbf1c28f6, 4) | inferred |
| 345 | 0x7afe00 | (unique, 0x177b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x0, 4)) | (unique, 0x177b00, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 346 | 0x7afe00 | if ((unique, 0x177b00, 1)) goto (ram, 0x7afe04, 1) |  | (ram, 0x7afe04, 1), (unique, 0x177b00, 1) | inferred |
| 347 | 0x7afe00 | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 348 | 0x7afe04 | (unique, 0x10000759, 4) = (const, 0xa9, 4)((register, 0x5000, 4), (const, 0x3f800000, 4)) | (unique, 0x10000759, 4) | (const, 0xa9, 4), (register, 0x5000, 4), (const, 0x3f800000, 4) | inferred |
| 349 | 0x7afe04 | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 350 | 0x7afe04 | (register, 0x5000, 4) = cast((unique, 0x10000759, 4)) | (register, 0x5000, 4) | (unique, 0x10000759, 4) | inferred |
| 351 | 0x7afe08 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 352 | 0x7afe08 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x1f0, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x1f0, 4) | inferred |
| 353 | 0x7afe08 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 354 | 0x7afe0c | (unique, 0x10000598, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000598, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 355 | 0x7afe0c | if ((unique, 0x10000598, 1)) goto (ram, 0x7afe38, 1) |  | (ram, 0x7afe38, 1), (unique, 0x10000598, 1) | inferred |
| 356 | 0x7afe0c | (unique, 0x10000599, 1) = phi((ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1)) | (unique, 0x10000599, 1) | (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0... | inferred |
| 357 | 0x7afe14 | (unique, 0x10000761, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000761, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 358 | 0x7afe14 | (unique, 0x10000334, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000334, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 359 | 0x7afe14 | (unique, 0x10000548, 8) = ptrsub((unique, 0x10000334, 8), (const, 0x0, 8)) | (unique, 0x10000548, 8) | (unique, 0x10000334, 8), (const, 0x0, 8) | inferred |
| 360 | 0x7afe14 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000548, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x10000548, 8), (const, 0x20, 8) | inferred |
| 361 | 0x7afe14 | (register, 0x4000, 8) = cast((unique, 0x10000761, 8)) | (register, 0x4000, 8) | (unique, 0x10000761, 8) | inferred |
| 362 | 0x7afe18 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 363 | 0x7afe18 | (unique, 0xc000, 8) = ptradd((register, 0x40c8, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x40c8, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 364 | 0x7afe1c | branch((ram, 0x7afe28, 1)) |  | (ram, 0x7afe28, 1) | inferred |
| 365 | 0x7afe20 | (unique, 0x10000751, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000751, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 366 | 0x7afe20 | (unique, 0x1000034c, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000034c, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 367 | 0x7afe20 | (unique, 0x10000558, 8) = ptrsub((unique, 0x1000034c, 8), (const, 0x0, 8)) | (unique, 0x10000558, 8) | (unique, 0x1000034c, 8), (const, 0x0, 8) | inferred |
| 368 | 0x7afe20 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000558, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x10000558, 8), (const, 0x20, 8) | inferred |
| 369 | 0x7afe20 | (register, 0x4000, 8) = cast((unique, 0x10000751, 8)) | (register, 0x4000, 8) | (unique, 0x10000751, 8) | inferred |
| 370 | 0x7afe24 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 371 | 0x7afe24 | (unique, 0xc000, 8) = ptradd((register, 0x40c8, 8), (const, 0x2, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x40c8, 8), (const, 0x2, 8), (const, 0x4, 8) | inferred |
| 372 | 0x7afe28 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 373 | 0x7afe28 | (register, 0x4010, 4) = phi((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (register, 0x4010, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 374 | 0x7afe28 | (ram, 0xcba92f, 1) = phi((ram, 0xcba92f, 1), (ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | inferred |
| 375 | 0x7afe30 | (ram, 0x327a90, 8)((register, 0x4000, 8), (const, 0x0, 4), (register, 0x4010, 4), (const, 0x40800000, 4)) |  | (ram, 0x327a90, 8), (register, 0x4000, 8), (const, 0x0, 4), (regist... | inferred |
| 376 | 0x7afe30 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x1c3, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x1c3, 4) | inferred |
| 377 | 0x7afe3c | *((unique, 0xc000, 8)) = (const, 0xc0800000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xc0800000, 4) | exact |
| 378 | 0x7afe3c | (ram, 0xcba92f, 1) = indirect((unique, 0x10000599, 1), (const, 0x1b3, 4)) | (ram, 0xcba92f, 1) | (unique, 0x10000599, 1), (const, 0x1b3, 4) | inferred |
| 379 | 0x7afe3c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 380 | 0x7afe40 | branch((ram, 0x7afb34, 1)) |  | (ram, 0x7afb34, 1) | inferred |
| 381 | 0x7afe50 | (register, 0x4048, 8) = int_zext((ram, 0xcba92f, 1)) | (register, 0x4048, 8) | (ram, 0xcba92f, 1) | inferred |
| 382 | 0x7afe5c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 383 | 0x7afe5c | (unique, 0x100000fc, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x100000fc, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 384 | 0x7afe5c | (unique, 0x100003ec, 8) = ptrsub((unique, 0x100000fc, 8), (const, 0x178, 8)) | (unique, 0x100003ec, 8) | (unique, 0x100000fc, 8), (const, 0x178, 8) | inferred |
| 385 | 0x7afe5c | (unique, 0x10000568, 8) = ptradd((unique, 0x100003ec, 8), (register, 0x4048, 8), (const, 0x228, 8)) | (unique, 0x10000568, 8) | (unique, 0x100003ec, 8), (register, 0x4048, 8), (const, 0x228, 8) | inferred |
| 386 | 0x7afe5c | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000568, 8), (const, 0xe, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000568, 8), (const, 0xe, 8) | inferred |
| 387 | 0x7afe60 | (register, 0x108, 1) = int_equal((unique, 0x4a500, 2), (const, 0x10, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0x10, 2) | inferred |
| 388 | 0x7afe64 | if ((register, 0x108, 1)) goto (ram, 0x7afe7c, 1) |  | (ram, 0x7afe7c, 1), (register, 0x108, 1) | inferred |
| 389 | 0x7afe70 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 390 | 0x7afe70 | (unique, 0x1000011c, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x1000011c, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 391 | 0x7afe70 | (unique, 0x10000404, 8) = ptrsub((unique, 0x1000011c, 8), (const, 0x178, 8)) | (unique, 0x10000404, 8) | (unique, 0x1000011c, 8), (const, 0x178, 8) | inferred |
| 392 | 0x7afe70 | (unique, 0x10000578, 8) = ptradd((unique, 0x10000404, 8), (register, 0x4048, 8), (const, 0x228, 8)) | (unique, 0x10000578, 8) | (unique, 0x10000404, 8), (register, 0x4048, 8), (const, 0x228, 8) | inferred |
| 393 | 0x7afe70 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000578, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x10000578, 8), (const, 0x20, 8) | inferred |
| 394 | 0x7afe74 | (register, 0x108, 1) = int_equal((unique, 0x48f00, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x1, 4) | inferred |
| 395 | 0x7afe78 | if ((register, 0x108, 1)) goto (ram, 0x7afb34, 1) |  | (ram, 0x7afb34, 1), (register, 0x108, 1) | inferred |
| 396 | 0x7afe7c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 397 | 0x7afe7c | if ((unique, 0x31600, 1)) goto (ram, 0x7afe98, 1) |  | (ram, 0x7afe98, 1), (unique, 0x31600, 1) | inferred |
| 398 | 0x7afe80 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 399 | 0x7afe80 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 400 | 0x7afe84 | (register, 0x100, 1) = float_lessequal((const, 0x3f800000, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0x3f800000, 4), (register, 0x5000, 4) | inferred |
| 401 | 0x7afe88 | if ((register, 0x100, 1)) goto (ram, 0x7afb34, 1) |  | (ram, 0x7afb34, 1), (register, 0x100, 1) | inferred |
| 402 | 0x7afe8c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 403 | 0x7afe8c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 404 | 0x7afe94 | (unique, 0x2800, 1) = float_less((const, 0x0, 4), (register, 0x5000, 4)) | (unique, 0x2800, 1) | (const, 0x0, 4), (register, 0x5000, 4) | inferred |
| 405 | 0x7afe94 | if ((unique, 0x2800, 1)) goto (ram, 0x7afb34, 1) |  | (ram, 0x7afb34, 1), (unique, 0x2800, 1) | inferred |
| 406 | 0x7afe98 | (unique, 0x10000749, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000749, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 407 | 0x7afe98 | (unique, 0x1000038c, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000038c, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 408 | 0x7afe98 | (unique, 0x10000588, 8) = ptrsub((unique, 0x1000038c, 8), (const, 0x0, 8)) | (unique, 0x10000588, 8) | (unique, 0x1000038c, 8), (const, 0x0, 8) | inferred |
| 409 | 0x7afe98 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000588, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x10000588, 8), (const, 0x20, 8) | inferred |
| 410 | 0x7afe98 | (register, 0x4000, 8) = cast((unique, 0x10000749, 8)) | (register, 0x4000, 8) | (unique, 0x10000749, 8) | inferred |
| 411 | 0x7afe9c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 412 | 0x7afe9c | (unique, 0xc000, 8) = ptradd((register, 0x40c8, 8), (const, 0x3, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x40c8, 8), (const, 0x3, 8), (const, 0x4, 8) | inferred |
| 413 | 0x7afea0 | branch((ram, 0x7afd9c, 1)) |  | (ram, 0x7afd9c, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 76 | **Edges:** 108

```mermaid
flowchart TD
    BB0["Block 0\n0x7afacc\n0x7afaf8"]
    BB1["Block 1\n0x7afb34\n0x7afb4c"]
    BB2["Block 2\n0x7afafc\n0x7afb04"]
    BB3["Block 3\n0x7afb34\n0x7afb4c"]
    BB4["Block 4\n0x7afb08\n0x7afb18"]
    BB5["Block 5\n0x7afb1c\n0x7afb2c"]
    BB6["Block 6\n0x7afb30\n0x7afb30"]
    BB7["Block 7\n0x7afb34\n0x7afb4c"]
    BB8["Block 8\n0x7afb50\n0x7afb54"]
    BB9["Block 9\n0x7afb84\n0x7afb8c"]
    BB10["Block 10\n0x7afb58\n0x7afb6c"]
    BB11["Block 11\n0x7afb70\n0x7afb74"]
    BB12["Block 12\n0x7afb90\n0x7afba8"]
    BB13["Block 13\n0x7afbf4\n0x7afbfc"]
    BB14["Block 14\n0x7afbac\n0x7afbac"]
    BB15["Block 15\n0x7afc00\n0x7afc08"]
    BB16["Block 16\n0x7afbb0\n0x7afbd8"]
    BB17["Block 17\n0x7afc0c\n0x7afc1c"]
    BB18["Block 18\n0x7afbdc\n0x7afbf0"]
    BB19["Block 19\n0x7afc20\n0x7afc24"]
    BB20["Block 20\n0x7afc24\n0x7afc24"]
    BB21["Block 21\n0x7afb78\n0x7afb80"]
    BB22["Block 22\n0x7afc28\n0x7afc74"]
    BB23["Block 23\n0x7afd84\n0x7afd90"]
    BB24["Block 24\n0x7afd94\n0x7afd98"]
    BB25["Block 25\n0x7afb34\n0x7afb4c"]
    BB26["Block 26\n0x7afc78\n0x7afc84"]
    BB27["Block 27\n0x7afb34\n0x7afb4c"]
    BB28["Block 28\n0x7afc88\n0x7afc88"]
    BB29["Block 29\n0x7afc8c\n0x7afcac"]
    BB30["Block 30\n0x7afcb0\n0x7afcc0"]
    BB31["Block 31\n0x7afcc4\n0x7afcc8"]
    BB32["Block 32\n0x7afccc\n0x7afcd8"]
    BB33["Block 33\n0x7afcdc\n0x7afce8"]
    BB34["Block 34\n0x7afcec\n0x7afcf8"]
    BB35["Block 35\n0x7afcfc\n0x7afd04"]
    BB36["Block 36\n0x7afd08\n0x7afd0c"]
    BB37["Block 37\n0x7afd10\n0x7afd10"]
    BB38["Block 38\n0x7afd14\n0x7afd1c"]
    BB39["Block 39\n0x7afd20\n0x7afd30"]
    BB40["Block 40\n0x7afd34\n0x7afd38"]
    BB41["Block 41\n0x7afe44\n0x7afe64"]
    BB42["Block 42\n0x7afe68\n0x7afe78"]
    BB43["Block 43\n0x7afe7c\n0x7afe7c"]
    BB44["Block 44\n0x7afe80\n0x7afe88"]
    BB45["Block 45\n0x7afe8c\n0x7afe94"]
    BB46["Block 46\n0x7afe98\n0x7afea0"]
    BB47["Block 47\n0x7afd9c\n0x7afdbc"]
    BB48["Block 48\n0x7afb34\n0x7afb4c"]
    BB49["Block 49\n0x7afb34\n0x7afb4c"]
    BB50["Block 50\n0x7afb34\n0x7afb4c"]
    BB51["Block 51\n0x7afd3c\n0x7afd3c"]
    BB52["Block 52\n0x7afd40\n0x7afd48"]
    BB53["Block 53\n0x7afdc0\n0x7afdc0"]
    BB54["Block 54\n0x7afdc4\n0x7afdc8"]
    BB55["Block 55\n0x7afdcc\n0x7afdcc"]
    BB56["Block 56\n0x7afdd0\n0x7afdd4"]
    BB57["Block 57\n0x7afd4c\n0x7afd4c"]
    BB58["Block 58\n0x7afde0\n0x7afde0"]
    BB59["Block 59\n0x7afde4\n0x7afde4"]
    BB60["Block 60\n0x7afde8\n0x7afde8"]
    BB61["Block 61\n0x7afe20\n0x7afe24"]
    BB62["Block 62\n0x7afdec\n0x7afe00"]
    BB63["Block 63\n0x7afe00\n0x7afe00"]
    BB64["Block 64\n0x7afe04\n0x7afe0c"]
    BB65["Block 65\n0x7afd50\n0x7afd50"]
    BB66["Block 66\n0x7afd54\n0x7afd54"]
    BB67["Block 67\n0x7afd58\n0x7afd58"]
    BB68["Block 68\n0x7afd5c\n0x7afd70"]
    BB69["Block 69\n0x7afd70\n0x7afd70"]
    BB70["Block 70\n0x7afd74\n0x7afd7c"]
    BB71["Block 71\n0x7afe14\n0x7afe1c"]
    BB72["Block 72\n0x7afe28\n0x7afe34"]
    BB73["Block 73\n0x7afe0c\n0x7afe0c"]
    BB74["Block 74\n0x7afe38\n0x7afe40"]
    BB75["Block 75\n0x7afb34\n0x7afb4c"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB75
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB75
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB75
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB10
    BB9 -->|"fallthrough"| BB22
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB21
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB14
    BB13 -->|"fallthrough"| BB22
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB16
    BB15 -->|"fallthrough"| BB22
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB19
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB22
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB22
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB26
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB24
    BB23 -->|"branch true"| BB75
    BB24 -->|"fallthrough"| BB47
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB75
    BB28 -->|"branch false"| BB32
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB32
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB32
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB36
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB36
    BB33 -->|"branch true"| BB34
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"branch false"| BB37
    BB36 -->|"branch true"| BB51
    BB37 -->|"branch false"| BB38
    BB37 -->|"branch true"| BB51
    BB38 -->|"branch false"| BB39
    BB38 -->|"branch true"| BB51
    BB39 -->|"branch false"| BB40
    BB39 -->|"branch true"| BB51
    BB40 -->|"branch false"| BB41
    BB40 -->|"branch true"| BB51
    BB41 -->|"branch false"| BB43
    BB41 -->|"branch true"| BB42
    BB42 -->|"branch false"| BB43
    BB42 -->|"branch true"| BB75
    BB43 -->|"branch false"| BB46
    BB43 -->|"branch true"| BB44
    BB44 -->|"branch false"| BB45
    BB44 -->|"branch true"| BB75
    BB45 -->|"branch false"| BB46
    BB45 -->|"branch true"| BB75
    BB46 -->|"fallthrough"| BB47
    BB51 -->|"branch false"| BB53
    BB51 -->|"branch true"| BB52
    BB52 -->|"branch false"| BB53
    BB52 -->|"branch true"| BB57
    BB53 -->|"branch false"| BB55
    BB53 -->|"branch true"| BB54
    BB54 -->|"fallthrough"| BB55
    BB55 -->|"branch false"| BB73
    BB55 -->|"branch true"| BB56
    BB56 -->|"fallthrough"| BB73
    BB57 -->|"branch false"| BB65
    BB57 -->|"branch true"| BB58
    BB58 -->|"branch false"| BB60
    BB58 -->|"branch true"| BB59
    BB59 -->|"fallthrough"| BB60
    BB60 -->|"branch false"| BB61
    BB60 -->|"branch true"| BB62
    BB61 -->|"fallthrough"| BB72
    BB62 -->|"branch false"| BB64
    BB62 -->|"branch true"| BB63
    BB63 -->|"fallthrough"| BB64
    BB64 -->|"fallthrough"| BB73
    BB65 -->|"branch false"| BB67
    BB65 -->|"branch true"| BB66
    BB66 -->|"fallthrough"| BB67
    BB67 -->|"branch false"| BB71
    BB67 -->|"branch true"| BB68
    BB68 -->|"branch false"| BB70
    BB68 -->|"branch true"| BB69
    BB69 -->|"fallthrough"| BB70
    BB70 -->|"fallthrough"| BB73
    BB71 -->|"fallthrough"| BB72
    BB72 -->|"fallthrough"| BB73
    BB73 -->|"branch false"| BB75
    BB73 -->|"branch true"| BB74
    BB74 -->|"fallthrough"| BB75
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7afacc | 0x7afaf8 | 0 | 2 |
| 1 | 0x7afb34 | 0x7afb4c | 1 | 0 |
| 2 | 0x7afafc | 0x7afb04 | 1 | 2 |
| 3 | 0x7afb34 | 0x7afb4c | 1 | 0 |
| 4 | 0x7afb08 | 0x7afb18 | 1 | 2 |
| 5 | 0x7afb1c | 0x7afb2c | 1 | 1 |
| 6 | 0x7afb30 | 0x7afb30 | 2 | 2 |
| 7 | 0x7afb34 | 0x7afb4c | 1 | 0 |
| 8 | 0x7afb50 | 0x7afb54 | 1 | 2 |
| 9 | 0x7afb84 | 0x7afb8c | 1 | 1 |
| 10 | 0x7afb58 | 0x7afb6c | 1 | 2 |
| 11 | 0x7afb70 | 0x7afb74 | 1 | 2 |
| 12 | 0x7afb90 | 0x7afba8 | 2 | 2 |
| 13 | 0x7afbf4 | 0x7afbfc | 1 | 1 |
| 14 | 0x7afbac | 0x7afbac | 1 | 2 |
| 15 | 0x7afc00 | 0x7afc08 | 1 | 1 |
| 16 | 0x7afbb0 | 0x7afbd8 | 1 | 2 |
| 17 | 0x7afc0c | 0x7afc1c | 1 | 1 |
| 18 | 0x7afbdc | 0x7afbf0 | 1 | 1 |
| 19 | 0x7afc20 | 0x7afc24 | 2 | 2 |
| 20 | 0x7afc24 | 0x7afc24 | 1 | 1 |
| 21 | 0x7afb78 | 0x7afb80 | 1 | 1 |
| 22 | 0x7afc28 | 0x7afc74 | 6 | 2 |
| 23 | 0x7afd84 | 0x7afd90 | 1 | 2 |
| 24 | 0x7afd94 | 0x7afd98 | 1 | 1 |
| 25 | 0x7afb34 | 0x7afb4c | 1 | 0 |
| 26 | 0x7afc78 | 0x7afc84 | 1 | 2 |
| 27 | 0x7afb34 | 0x7afb4c | 1 | 0 |
| 28 | 0x7afc88 | 0x7afc88 | 1 | 2 |
| 29 | 0x7afc8c | 0x7afcac | 1 | 2 |
| 30 | 0x7afcb0 | 0x7afcc0 | 1 | 2 |
| 31 | 0x7afcc4 | 0x7afcc8 | 1 | 1 |
| 32 | 0x7afccc | 0x7afcd8 | 4 | 2 |
| 33 | 0x7afcdc | 0x7afce8 | 1 | 2 |
| 34 | 0x7afcec | 0x7afcf8 | 1 | 2 |
| 35 | 0x7afcfc | 0x7afd04 | 1 | 1 |
| 36 | 0x7afd08 | 0x7afd0c | 4 | 2 |
| 37 | 0x7afd10 | 0x7afd10 | 1 | 2 |
| 38 | 0x7afd14 | 0x7afd1c | 1 | 2 |
| 39 | 0x7afd20 | 0x7afd30 | 1 | 2 |
| 40 | 0x7afd34 | 0x7afd38 | 1 | 2 |
| 41 | 0x7afe44 | 0x7afe64 | 1 | 2 |
| 42 | 0x7afe68 | 0x7afe78 | 1 | 2 |
| 43 | 0x7afe7c | 0x7afe7c | 2 | 2 |
| 44 | 0x7afe80 | 0x7afe88 | 1 | 2 |
| 45 | 0x7afe8c | 0x7afe94 | 1 | 2 |
| 46 | 0x7afe98 | 0x7afea0 | 2 | 1 |
| 47 | 0x7afd9c | 0x7afdbc | 2 | 0 |
| 48 | 0x7afb34 | 0x7afb4c | 1 | 0 |
| 49 | 0x7afb34 | 0x7afb4c | 1 | 0 |
| 50 | 0x7afb34 | 0x7afb4c | 1 | 0 |
| 51 | 0x7afd3c | 0x7afd3c | 5 | 2 |
| 52 | 0x7afd40 | 0x7afd48 | 1 | 2 |
| 53 | 0x7afdc0 | 0x7afdc0 | 2 | 2 |
| 54 | 0x7afdc4 | 0x7afdc8 | 1 | 1 |
| 55 | 0x7afdcc | 0x7afdcc | 2 | 2 |
| 56 | 0x7afdd0 | 0x7afdd4 | 1 | 1 |
| 57 | 0x7afd4c | 0x7afd4c | 1 | 2 |
| 58 | 0x7afde0 | 0x7afde0 | 1 | 2 |
| 59 | 0x7afde4 | 0x7afde4 | 1 | 1 |
| 60 | 0x7afde8 | 0x7afde8 | 2 | 2 |
| 61 | 0x7afe20 | 0x7afe24 | 1 | 1 |
| 62 | 0x7afdec | 0x7afe00 | 1 | 2 |
| 63 | 0x7afe00 | 0x7afe00 | 1 | 1 |
| 64 | 0x7afe04 | 0x7afe0c | 2 | 1 |
| 65 | 0x7afd50 | 0x7afd50 | 1 | 2 |
| 66 | 0x7afd54 | 0x7afd54 | 1 | 1 |
| 67 | 0x7afd58 | 0x7afd58 | 2 | 2 |
| 68 | 0x7afd5c | 0x7afd70 | 1 | 2 |
| 69 | 0x7afd70 | 0x7afd70 | 1 | 1 |
| 70 | 0x7afd74 | 0x7afd7c | 2 | 1 |
| 71 | 0x7afe14 | 0x7afe1c | 1 | 1 |
| 72 | 0x7afe28 | 0x7afe34 | 2 | 1 |
| 73 | 0x7afe0c | 0x7afe0c | 5 | 2 |
| 74 | 0x7afe38 | 0x7afe40 | 1 | 1 |
| 75 | 0x7afb34 | 0x7afb4c | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 66 | **Edges:** 106

```mermaid
flowchart TD
    BB0["Block 0\n0x7afacc\n0x7afafb"]
    BB1["Block 1\n0x7afafc\n0x7afb07"]
    BB2["Block 2\n0x7afb08\n0x7afb1b"]
    BB3["Block 3\n0x7afb1c\n0x7afb2f"]
    BB4["Block 4\n0x7afb30\n0x7afb33"]
    BB5["Block 5\n0x7afb34\n0x7afb4f"]
    BB6["Block 6\n0x7afb50\n0x7afb57"]
    BB7["Block 7\n0x7afb58\n0x7afb6f"]
    BB8["Block 8\n0x7afb70\n0x7afb77"]
    BB9["Block 9\n0x7afb78\n0x7afb83"]
    BB10["Block 10\n0x7afb84\n0x7afb8f"]
    BB11["Block 11\n0x7afb90\n0x7afbab"]
    BB12["Block 12\n0x7afbac\n0x7afbaf"]
    BB13["Block 13\n0x7afbb0\n0x7afbdb"]
    BB14["Block 14\n0x7afbdc\n0x7afbf3"]
    BB15["Block 15\n0x7afbf4\n0x7afbff"]
    BB16["Block 16\n0x7afc00\n0x7afc0b"]
    BB17["Block 17\n0x7afc0c\n0x7afc1f"]
    BB18["Block 18\n0x7afc20\n0x7afc27"]
    BB19["Block 19\n0x7afc28\n0x7afc77"]
    BB20["Block 20\n0x7afc78\n0x7afc87"]
    BB21["Block 21\n0x7afc88\n0x7afc8b"]
    BB22["Block 22\n0x7afc8c\n0x7afcaf"]
    BB23["Block 23\n0x7afcb0\n0x7afcc3"]
    BB24["Block 24\n0x7afcc4\n0x7afccb"]
    BB25["Block 25\n0x7afccc\n0x7afcdb"]
    BB26["Block 26\n0x7afcdc\n0x7afceb"]
    BB27["Block 27\n0x7afcec\n0x7afcfb"]
    BB28["Block 28\n0x7afcfc\n0x7afd07"]
    BB29["Block 29\n0x7afd08\n0x7afd0f"]
    BB30["Block 30\n0x7afd10\n0x7afd13"]
    BB31["Block 31\n0x7afd14\n0x7afd1f"]
    BB32["Block 32\n0x7afd20\n0x7afd33"]
    BB33["Block 33\n0x7afd34\n0x7afd3b"]
    BB34["Block 34\n0x7afd3c\n0x7afd3f"]
    BB35["Block 35\n0x7afd40\n0x7afd4b"]
    BB36["Block 36\n0x7afd4c\n0x7afd4f"]
    BB37["Block 37\n0x7afd50\n0x7afd53"]
    BB38["Block 38\n0x7afd54\n0x7afd57"]
    BB39["Block 39\n0x7afd58\n0x7afd5b"]
    BB40["Block 40\n0x7afd5c\n0x7afd7f"]
    BB41["Block 41\n0x7afd80\n0x7afd83"]
    BB42["Block 42\n0x7afd84\n0x7afd93"]
    BB43["Block 43\n0x7afd94\n0x7afd9b"]
    BB44["Block 44\n0x7afd9c\n0x7afdbf"]
    BB45["Block 45\n0x7afdc0\n0x7afdc3"]
    BB46["Block 46\n0x7afdc4\n0x7afdcb"]
    BB47["Block 47\n0x7afdcc\n0x7afdcf"]
    BB48["Block 48\n0x7afdd0\n0x7afdd7"]
    BB49["Block 49\n0x7afdd8\n0x7afddb"]
    BB50["Block 50\n0x7afddc\n0x7afddf"]
    BB51["Block 51\n0x7afde0\n0x7afde3"]
    BB52["Block 52\n0x7afde4\n0x7afde7"]
    BB53["Block 53\n0x7afde8\n0x7afdeb"]
    BB54["Block 54\n0x7afdec\n0x7afe0f"]
    BB55["Block 55\n0x7afe10\n0x7afe13"]
    BB56["Block 56\n0x7afe14\n0x7afe1f"]
    BB57["Block 57\n0x7afe20\n0x7afe27"]
    BB58["Block 58\n0x7afe28\n0x7afe37"]
    BB59["Block 59\n0x7afe38\n0x7afe43"]
    BB60["Block 60\n0x7afe44\n0x7afe67"]
    BB61["Block 61\n0x7afe68\n0x7afe7b"]
    BB62["Block 62\n0x7afe7c\n0x7afe7f"]
    BB63["Block 63\n0x7afe80\n0x7afe8b"]
    BB64["Block 64\n0x7afe8c\n0x7afe97"]
    BB65["Block 65\n0x7afe98\n0x7afea3"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB6 -->|"CONDITIONAL JUMP"| BB10
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB11
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB11
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB19
    BB10 -->|"UNCONDITIONAL JUMP"| BB19
    BB11 -->|"CONDITIONAL JUMP"| BB15
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB16
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB17
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"UNCONDITIONAL JUMP"| BB18
    BB15 -->|"UNCONDITIONAL JUMP"| BB19
    BB16 -->|"UNCONDITIONAL JUMP"| BB19
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB42
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB5
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB25
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB25
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB25
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB29
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB29
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB29
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB34
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB34
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB34
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB34
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB60
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB45
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB45
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB51
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB39
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"CONDITIONAL JUMP"| BB56
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"CONDITIONAL JUMP"| BB59
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"UNCONDITIONAL JUMP"| BB5
    BB42 -->|"CONDITIONAL JUMP"| BB5
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"FALL THROUGH"| BB44
    BB45 -->|"CONDITIONAL JUMP"| BB47
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"CONDITIONAL JUMP"| BB49
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"CONDITIONAL JUMP"| BB59
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"UNCONDITIONAL JUMP"| BB5
    BB51 -->|"CONDITIONAL JUMP"| BB53
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"CONDITIONAL JUMP"| BB57
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"CONDITIONAL JUMP"| BB59
    BB54 -->|"FALL THROUGH"| BB55
    BB55 -->|"UNCONDITIONAL JUMP"| BB5
    BB56 -->|"UNCONDITIONAL JUMP"| BB58
    BB57 -->|"FALL THROUGH"| BB58
    BB58 -->|"CONDITIONAL JUMP"| BB5
    BB58 -->|"FALL THROUGH"| BB59
    BB59 -->|"UNCONDITIONAL JUMP"| BB5
    BB60 -->|"CONDITIONAL JUMP"| BB62
    BB60 -->|"FALL THROUGH"| BB61
    BB61 -->|"CONDITIONAL JUMP"| BB5
    BB61 -->|"FALL THROUGH"| BB62
    BB62 -->|"CONDITIONAL JUMP"| BB65
    BB62 -->|"FALL THROUGH"| BB63
    BB63 -->|"CONDITIONAL JUMP"| BB5
    BB63 -->|"FALL THROUGH"| BB64
    BB64 -->|"CONDITIONAL JUMP"| BB5
    BB64 -->|"FALL THROUGH"| BB65
    BB65 -->|"UNCONDITIONAL JUMP"| BB44
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7afacc | 0x7afafb | 12 |
| 1 | 0x7afafc | 0x7afb07 | 3 |
| 2 | 0x7afb08 | 0x7afb1b | 5 |
| 3 | 0x7afb1c | 0x7afb2f | 5 |
| 4 | 0x7afb30 | 0x7afb33 | 1 |
| 5 | 0x7afb34 | 0x7afb4f | 7 |
| 6 | 0x7afb50 | 0x7afb57 | 2 |
| 7 | 0x7afb58 | 0x7afb6f | 6 |
| 8 | 0x7afb70 | 0x7afb77 | 2 |
| 9 | 0x7afb78 | 0x7afb83 | 3 |
| 10 | 0x7afb84 | 0x7afb8f | 3 |
| 11 | 0x7afb90 | 0x7afbab | 7 |
| 12 | 0x7afbac | 0x7afbaf | 1 |
| 13 | 0x7afbb0 | 0x7afbdb | 11 |
| 14 | 0x7afbdc | 0x7afbf3 | 6 |
| 15 | 0x7afbf4 | 0x7afbff | 3 |
| 16 | 0x7afc00 | 0x7afc0b | 3 |
| 17 | 0x7afc0c | 0x7afc1f | 5 |
| 18 | 0x7afc20 | 0x7afc27 | 2 |
| 19 | 0x7afc28 | 0x7afc77 | 20 |
| 20 | 0x7afc78 | 0x7afc87 | 4 |
| 21 | 0x7afc88 | 0x7afc8b | 1 |
| 22 | 0x7afc8c | 0x7afcaf | 9 |
| 23 | 0x7afcb0 | 0x7afcc3 | 5 |
| 24 | 0x7afcc4 | 0x7afccb | 2 |
| 25 | 0x7afccc | 0x7afcdb | 4 |
| 26 | 0x7afcdc | 0x7afceb | 4 |
| 27 | 0x7afcec | 0x7afcfb | 4 |
| 28 | 0x7afcfc | 0x7afd07 | 3 |
| 29 | 0x7afd08 | 0x7afd0f | 2 |
| 30 | 0x7afd10 | 0x7afd13 | 1 |
| 31 | 0x7afd14 | 0x7afd1f | 3 |
| 32 | 0x7afd20 | 0x7afd33 | 5 |
| 33 | 0x7afd34 | 0x7afd3b | 2 |
| 34 | 0x7afd3c | 0x7afd3f | 1 |
| 35 | 0x7afd40 | 0x7afd4b | 3 |
| 36 | 0x7afd4c | 0x7afd4f | 1 |
| 37 | 0x7afd50 | 0x7afd53 | 1 |
| 38 | 0x7afd54 | 0x7afd57 | 1 |
| 39 | 0x7afd58 | 0x7afd5b | 1 |
| 40 | 0x7afd5c | 0x7afd7f | 9 |
| 41 | 0x7afd80 | 0x7afd83 | 1 |
| 42 | 0x7afd84 | 0x7afd93 | 4 |
| 43 | 0x7afd94 | 0x7afd9b | 2 |
| 44 | 0x7afd9c | 0x7afdbf | 9 |
| 45 | 0x7afdc0 | 0x7afdc3 | 1 |
| 46 | 0x7afdc4 | 0x7afdcb | 2 |
| 47 | 0x7afdcc | 0x7afdcf | 1 |
| 48 | 0x7afdd0 | 0x7afdd7 | 2 |
| 49 | 0x7afdd8 | 0x7afddb | 1 |
| 50 | 0x7afddc | 0x7afddf | 1 |
| 51 | 0x7afde0 | 0x7afde3 | 1 |
| 52 | 0x7afde4 | 0x7afde7 | 1 |
| 53 | 0x7afde8 | 0x7afdeb | 1 |
| 54 | 0x7afdec | 0x7afe0f | 9 |
| 55 | 0x7afe10 | 0x7afe13 | 1 |
| 56 | 0x7afe14 | 0x7afe1f | 3 |
| 57 | 0x7afe20 | 0x7afe27 | 2 |
| 58 | 0x7afe28 | 0x7afe37 | 4 |
| 59 | 0x7afe38 | 0x7afe43 | 3 |
| 60 | 0x7afe44 | 0x7afe67 | 9 |
| 61 | 0x7afe68 | 0x7afe7b | 5 |
| 62 | 0x7afe7c | 0x7afe7f | 1 |
| 63 | 0x7afe80 | 0x7afe8b | 3 |
| 64 | 0x7afe8c | 0x7afe97 | 3 |
| 65 | 0x7afe98 | 0x7afea3 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 2 |
| 2 | 4 |
| 4 | 5 |
| 4 | 6 |
| 6 | 8 |
| 8 | 9 |
| 8 | 10 |
| 10 | 11 |
| 10 | 12 |
| 12 | 13 |
| 12 | 14 |
| 14 | 15 |
| 14 | 16 |
| 16 | 17 |
| 16 | 18 |
| 16 | 19 |
| 19 | 20 |
| 11 | 21 |
| 8 | 22 |
| 22 | 23 |
| 23 | 24 |
| 22 | 26 |
| 26 | 28 |
| 28 | 29 |
| 29 | 30 |
| 30 | 31 |
| 28 | 32 |
| 32 | 33 |
| 33 | 34 |
| 34 | 35 |
| 32 | 36 |
| 36 | 37 |
| 37 | 38 |
| 38 | 39 |
| 39 | 40 |
| 40 | 41 |
| 41 | 42 |
| 41 | 43 |
| 43 | 44 |
| 44 | 45 |
| 43 | 46 |
| 22 | 47 |
| 36 | 51 |
| 51 | 52 |
| 51 | 53 |
| 53 | 54 |
| 53 | 55 |
| 55 | 56 |
| 52 | 57 |
| 57 | 58 |
| 58 | 59 |
| 58 | 60 |
| 60 | 61 |
| 60 | 62 |
| 62 | 63 |
| 62 | 64 |
| 57 | 65 |
| 65 | 66 |
| 65 | 67 |
| 67 | 68 |
| 68 | 69 |
| 68 | 70 |
| 67 | 71 |
| 57 | 72 |
| 51 | 73 |
| 73 | 74 |
| 0 | 75 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | playRadioAnim | typedef bool8 uchar |
| parameter | this | CVehicle * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x328750, 8) |
| call_arg | callee: (ram, 0x32fca0, 8) |
| call_arg | callee: (ram, 0x327a90, 8) |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x32a930, 8) |
| call_arg | callee: (ram, 0x32fca0, 8) |
| call_arg | callee: (ram, 0x32fca0, 8) |
| call_arg | callee: (ram, 0x32fca0, 8) |
| call_arg | callee: (ram, 0x32fca0, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32fca0, 8) |
| call_arg | callee: (ram, 0x32fca0, 8) |
| call_arg | callee: (ram, 0x32fca0, 8) |
| call_arg | callee: (ram, 0x32fca0, 8) |
| global_write | addr: (unique, 0x1000066e, 8) |
| global_write | addr: (unique, 0x10000676, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (const, 0xa9, 4) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32fca0, 8) |
| call_arg | callee: (ram, 0x327a90, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    ProcessDrivingAnims["ProcessDrivingAnims"]
    IsPlayer_callee["IsPlayer"]
    ProcessDrivingAnims -->|"call"| IsPlayer_callee
    RpAnimBlendClumpGetAssociation_callee["RpAnimBlendClumpGetAssociation"]
    ProcessDrivingAnims -->|"call"| RpAnimBlendClumpGetAssociation_callee
    BlendAnimation_callee["BlendAnimation"]
    ProcessDrivingAnims -->|"call"| BlendAnimation_callee
    GetStatValue_callee["GetStatValue"]
    ProcessDrivingAnims -->|"call"| GetStatValue_callee
    RpAnimBlendClumpGetAssociation_callee["RpAnimBlendClumpGetAssociation"]
    ProcessDrivingAnims -->|"call"| RpAnimBlendClumpGetAssociation_callee
    RpAnimBlendClumpGetAssociation_callee["RpAnimBlendClumpGetAssociation"]
    ProcessDrivingAnims -->|"call"| RpAnimBlendClumpGetAssociation_callee
    RpAnimBlendClumpGetAssociation_callee["RpAnimBlendClumpGetAssociation"]
    ProcessDrivingAnims -->|"call"| RpAnimBlendClumpGetAssociation_callee
    RpAnimBlendClumpGetAssociation_callee["RpAnimBlendClumpGetAssociation"]
    ProcessDrivingAnims -->|"call"| RpAnimBlendClumpGetAssociation_callee
    RpAnimBlendClumpGetAssociation_callee["RpAnimBlendClumpGetAssociation"]
    ProcessDrivingAnims -->|"call"| RpAnimBlendClumpGetAssociation_callee
    RpAnimBlendClumpGetAssociation_callee["RpAnimBlendClumpGetAssociation"]
    ProcessDrivingAnims -->|"call"| RpAnimBlendClumpGetAssociation_callee
    RpAnimBlendClumpGetAssociation_callee["RpAnimBlendClumpGetAssociation"]
    ProcessDrivingAnims -->|"call"| RpAnimBlendClumpGetAssociation_callee
    RpAnimBlendClumpGetAssociation_callee["RpAnimBlendClumpGetAssociation"]
    ProcessDrivingAnims -->|"call"| RpAnimBlendClumpGetAssociation_callee
    None_callee[""]
    ProcessDrivingAnims -->|"call"| None_callee
    RpAnimBlendClumpGetAssociation_callee["RpAnimBlendClumpGetAssociation"]
    ProcessDrivingAnims -->|"call"| RpAnimBlendClumpGetAssociation_callee
    BlendAnimation_callee["BlendAnimation"]
    ProcessDrivingAnims -->|"call"| BlendAnimation_callee
    None_callee[""]
    ProcessDrivingAnims -->|"call"| None_callee
    BlendAnimation_callee["BlendAnimation"]
    ProcessDrivingAnims -->|"call"| BlendAnimation_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsPlayer` | `CPed` | `0x328750` | `0x7afb00` | No | Yes | IsPlayer |
| `RpAnimBlendClumpGetAssociation` | `—` | `0x32fca0` | `0x7afb10` | No | Yes | RpAnimBlendClumpGetAssociation |
| `BlendAnimation` | `CAnimManager` | `0x327a90` | `0x7afb2c` | No | Yes | BlendAnimation |
| `GetStatValue` | `CStats` | `0x32a930` | `0x7afbc4` | No | Yes | GetStatValue |
| `RpAnimBlendClumpGetAssociation` | `—` | `0x32fca0` | `0x7afc30` | No | Yes | RpAnimBlendClumpGetAssociation |
| `RpAnimBlendClumpGetAssociation` | `—` | `0x32fca0` | `0x7afc44` | No | Yes | RpAnimBlendClumpGetAssociation |
| `RpAnimBlendClumpGetAssociation` | `—` | `0x32fca0` | `0x7afc58` | No | Yes | RpAnimBlendClumpGetAssociation |
| `RpAnimBlendClumpGetAssociation` | `—` | `0x32fca0` | `0x7afc6c` | No | Yes | RpAnimBlendClumpGetAssociation |
| `RpAnimBlendClumpGetAssociation` | `—` | `0x32fca0` | `0x7afcd4` | No | Yes | RpAnimBlendClumpGetAssociation |
| `RpAnimBlendClumpGetAssociation` | `—` | `0x32fca0` | `0x7afce4` | No | Yes | RpAnimBlendClumpGetAssociation |
| `RpAnimBlendClumpGetAssociation` | `—` | `0x32fca0` | `0x7afcf4` | No | Yes | RpAnimBlendClumpGetAssociation |
| `RpAnimBlendClumpGetAssociation` | `—` | `0x32fca0` | `0x7afd04` | No | Yes | RpAnimBlendClumpGetAssociation |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x7afd74` | No | No |  |
| `RpAnimBlendClumpGetAssociation` | `—` | `0x32fca0` | `0x7afd8c` | No | Yes | RpAnimBlendClumpGetAssociation |
| `BlendAnimation` | `CAnimManager` | `0x327a90` | `0x7afdbc` | No | Yes | BlendAnimation |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x7afe04` | No | No |  |
| `BlendAnimation` | `CAnimManager` | `0x327a90` | `0x7afe30` | No | Yes | BlendAnimation |

## Reference Graph

**Incoming:** 11 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x885a60` | — | — | INDIRECTION | No | Yes |
| `0x907318` | — | — | DATA | No | Yes |
| `0x93bcc8` | — | — | DATA | No | Yes |
| `0x93c418` | — | — | DATA | No | Yes |
| `0x93c640` | — | — | DATA | No | Yes |
| `0x93c890` | — | — | DATA | No | Yes |
| `0x93cae0` | — | — | DATA | No | Yes |
| `0x93cf80` | — | — | DATA | No | Yes |
| `0x93d1d0` | — | — | DATA | No | Yes |
| `0x93d3f8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | CVehicle::ProcessDrivingAnims | CVehicle | WRITE | Yes | Yes |

## Class Context: `CVehicle`

```mermaid
classDiagram
    class CVehicle {
        CPhysical super_CPhysical
        CAEVehicleAudioEntity m_VehicleAudioEntity
        undefined ?
        undefined ?
        undefined ?
        RemovePassenger()
        UsesSiren()
        IsSphereTouchingVehicle()
        SetComponentVisibility()
        GetRemapIndex()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93d270`
