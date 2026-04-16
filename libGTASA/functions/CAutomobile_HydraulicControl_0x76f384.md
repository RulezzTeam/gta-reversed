# Function: `HydraulicControl`

> **Qualified Name:** `CAutomobile::HydraulicControl`

| Property | Value |
| -------- | ----- |
| **Address** | `0x76f384` |
| **Signature** | `void HydraulicControl(CAutomobile * this)` |
| **Return Type** | `void` |
| **Namespace** | `CAutomobile` |
| **Class** | `CAutomobile` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 769 |
| **Body Range** | `0x76f384` .. `0x76ff87` |

## Function Metadata

**Comment:**

Automobile.cpp:776
DWARF DIE: 10b8db8
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void HydraulicControl(CAutomobile * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x76f384
 * Qualified namespace: CAutomobile
 * Class / struct (namespace): CAutomobile
 * Signature: void HydraulicControl(CAutomobile * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsPlayer @ 0x328750 | CPed
 * CALLEE: GetSpecialColModel @ 0x3227e0 | CVehicle
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * CALLEE: GetWheelPosn @ 0x31dfc0 | CVehicleModelInfo
 * CALLEE: AddAudioEvent @ 0x331510 | CAEVehicleAudioEntity
 * CALLEE: GetPadFromPlayer @ 0x3285a0 | CPlayerPed
 * CALLEE: HornJustDown @ 0x327970 | CPad
 * CALLEE: GetHydraulicJump @ 0x32db80 | CPad
 * CALLEE: GetCarGunLeftRight @ 0x32c410 | CPad
 * CALLEE: GetCarGunUpDown @ 0x32be20 | CPad
 * CALLEE: atan2f @ 0x31c930 | <EXTERNAL>
 * CALLEE: cosf @ 0x31bb80 | <EXTERNAL>
 * CALLEE: sinf @ 0x31ec10 | <EXTERNAL>
 * TYPE: /DWARF/Entity.h/CEntity/CEntityInfo
pack()
Structure CEntityInfo {
   0   uint8:3(0)   1   nType   " | /DWARF/Entity.h/CEntity/CEntityInfo
pack()
Structure CEntityInfo {
   0   uint8:3(0)   1   nType   ""
   0   uint8:5(3)   1   nStatus   ""
}
Length: 1 Alignment: 1
 * TYPE: ushort | ushort
 * TYPE: undefined8 * | undefined8
 * TYPE: byte | byte
 * TYPE: float | float
 * TYPE: undefined1 | undefined1
 * TYPE: char | char
 * TYPE: uint | uint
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
 * TYPE: ulong | ulong
 * TYPE: tHandlingData * | tHandlingData
 * TYPE: CColLine * | CColLine
 * TYPE: CVehicleModelInfo * | CVehicleModelInfo
 * TYPE: int | int
 * TYPE: RwReal * | RwReal
 * TYPE: typedef int16 sword | typedef int16 sword
 * TYPE: CPed * | CPed
 * TYPE: CAutomobile * | CAutomobile
 * TYPE: bool | bool
 * TYPE: typedef UInt16 word | typedef UInt16 word
 * TYPE: CPad * | CPad
 * TYPE: typedef tAudioEvent int | typedef tAudioEvent int
 * TYPE: long | long
 * TYPE: undefined4 | undefined4
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Automobile.cpp:776
   DWARF DIE: 10b8db8
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void HydraulicControl(CAutomobile * this) */

void __thiscall CAutomobile::HydraulicControl(CAutomobile *this)

{
  undefined8 *puVar1;
  CEntityInfo CVar2;
  ushort uVar3;
  char cVar4;
  uint uVar5;
  byte bVar6;
  undefined1 uVar7;
  float *pfVar8;
  bool bVar9;
  int16 iVar10;
  CPed *this_00;
  CPad *pCVar11;
  tAudioEvent AudioEvent;
  UInt16 UVar12;
  ulong uVar13;
  tHandlingData *ptVar14;
  CColLine *pCVar15;
  ulong uVar16;
  float *pfVar17;
  RwReal *pRVar18;
  ulong uVar19;
  CVehicleModelInfo *this_01;
  int iVar20;
  CPlayerPed *this_02;
  CCollisionData *pCVar21;
  long lVar22;
  undefined4 uVar23;
  float fVar24;
  undefined4 uVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  float local_d8;
  float local_d0;
  float local_cc;
  float local_c8;
  undefined1[16] local_c0;
  undefined8 uStack_b8;
  RwV3d local_b0;
  
                    /* Unresolved local var: float HYDRAULIC_STICK_ROTATE_ANGLE@[???]
                       Unresolved local var: float TRIGGER_MOVEMENT_DOWN@[???]
                       Unresolved local var: float TRIGGER_MOVEMENT_UP@[???]
                       Unresolved local var: float TRIGGER_MOVEMENT_UP_SLOW@[???]
                       Unresolved local var: CVehicleModelInfo * pModelInfo@[???]
                       Unresolved local var: uint16 i@[???]
                       Unresolved local var: uint16 setting@[???]
                       Unresolved local var: CPlayerPed * pPlayerPed@[???]
                       Unresolved local var: float fJackedUpper@[???]
                       Unresolved local var: CCollisionData * pColData@[???]
                       Unresolved local var: float fWheelRad@[???]
                       Unresolved local var: float fStdUpper@[???]
                       Unresolved local var: float fStdLower@[???]
                       Unresolved local var: float fJackedLower@[???]
                       Unresolved local var: float fStdLength@[???]
                       Unresolved local var: float fJackedLength@[???]
                       Unresolved local var: CVector posn@[???]
                       Unresolved local var: bool bResetHistory@[???]
                       Unresolved local var: CColModel * colModelDefault@[???]
                       Unresolved local var: float[4] aWheelColPts@[???]
                       Unresolved local var: CColModel * colModel@[???] */
                    /* Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
  this_01 = (CVehicleModelInfo *)
            CModelInfo::ms_modelInfoPtrs
            [(this->super_CVehicle).super_CPhysical.super_CEntity.m_nModelIndex];
                    /* Begin: inline int32 GetStatus(CEntity * this) */
  CVar2 = (this->super_CVehicle).super_CPhysical.super_CEntity.m_info;
  fVar28 = this_01->m_wheelScale;
  bVar6 = (byte)CVar2 >> 3;
  if (bVar6 != 0) {
    if (bVar6 != 3) {
      return;
    }
    if ((this->super_CVehicle).VehicleCreatedBy != '\x02') {
      return;
    }
    if ((this->super_CVehicle).m_nSpecialColModel < '\0') {
      return;
    }
  }
  if ((*(byte *)((long)&(this->super_CVehicle).hFlagsLocal + 2) >> 2 & 1) != 0) {
    return;
  }
  if ((byte)CVar2 < 8) {
    this_00 = (this->super_CVehicle).pDriver;
    if ((this_00 == (CPed *)0x0) || (bVar9 = CPed::IsPlayer(this_00), !bVar9)) {
      this_02 = (CPlayerPed *)0x0;
    }
    else {
      this_02 = (CPlayerPed *)(this->super_CVehicle).pDriver;
    }
    if (CGameLogic::GameState != '\0') {
      return;
    }
  }
  else {
    this_02 = (CPlayerPed *)0x0;
  }
  bVar9 = CVehicle::GetSpecialColModel(&this->super_CVehicle);
  if (!bVar9) {
    return;
  }
                    /* Begin: inline CCollisionData * GetCollisionData(CColModel * this) */
  cVar4 = (this->super_CVehicle).m_nSpecialColModel;
  fVar34 = CVehicle::m_aSpecialHydraulicData[cVar4].fJackedUpper;
  pCVar21 = CVehicle::m_aSpecialColModel[cVar4].m_pColData;
  fVar28 = fVar28 * 0.5;
  if (100.0 <= fVar34) {
                    /* Begin: lexical_block_4
                       Unresolved local var: float fLowestSphereZ@[???]
                       Begin: lexical_block_4_0
                       Unresolved local var: int i@[???] */
    uVar13 = (ulong)pCVar21->m_nNoOfSpheres;
    fVar24 = 0.0;
    if (0 < (long)uVar13) {
      fVar24 = 0.0;
      if (pCVar21->m_nNoOfSpheres == 1) {
        uVar16 = 0;
        fVar24 = 0.0;
      }
      else {
        uVar16 = uVar13 & 0xfffffffffffffffe;
        if (uVar16 != 0) {
          uVar23 = 0;
          uVar25 = 0;
          pRVar18 = &pCVar21->m_pSphereArray[1].super_CSphere.m_vecCentre.super_RwV3d.z;
          uVar19 = uVar16;
          do {
            uVar19 = uVar19 - 2;
            uVar23 = NEON_fminnm(pRVar18[-5] - pRVar18[-4],uVar23);
            uVar25 = NEON_fminnm(*pRVar18 - pRVar18[1],uVar25);
            pRVar18 = pRVar18 + 10;
          } while (uVar19 != 0);
          fVar24 = (float)NEON_fminnm(uVar23,uVar25);
          if (uVar16 == uVar13) goto LAB_0076f550;
        }
      }
      pfVar17 = &pCVar21->m_pSphereArray[uVar16].super_CSphere.m_fRadius;
      do {
        pRVar18 = pfVar17 + -1;
        fVar34 = *pfVar17;
        uVar16 = uVar16 + 1;
        pfVar17 = pfVar17 + 5;
        fVar24 = (float)NEON_fminnm(*pRVar18 - fVar34,fVar24);
      } while ((long)uVar16 < (long)uVar13);
    }
LAB_0076f550:
    CVehicleModelInfo::GetWheelPosn(this_01,0,(CVector *)&local_b0,false);
    ptVar14 = (this->super_CVehicle).pHandling;
    local_d8 = ptVar14->fSuspensionLowerLimit;
    local_c8 = ptVar14->fSuspensionUpperLimit - local_d8;
    if (((this->super_CVehicle).hFlagsLocal & 0x10000) != 0) {
      local_c8 = local_c8 * 1.5;
    }
    local_d0 = local_d8 + local_c8;
    CVehicle::m_aSpecialHydraulicData[(this->super_CVehicle).m_nSpecialColModel].fStdUpper =
         local_d0;
    CVehicle::m_aSpecialHydraulicData[(this->super_CVehicle).m_nSpecialColModel].fStdLower =
         local_d8;
    fVar27 = (fVar24 - local_b0.z) + 0.0;
    fVar29 = *(float *)(&DAT_00861310 +
                       (ulong)(((this->super_CVehicle).hFlagsLocal & 0x10000) == 0) * 4);
    fVar34 = local_d0 + fVar29;
    if (fVar34 <= fVar27) {
      fVar34 = fVar27;
    }
    CVehicle::m_aSpecialHydraulicData[(this->super_CVehicle).m_nSpecialColModel].fJackedUpper =
         fVar34;
    fVar29 = local_d8 + fVar29;
    CVehicle::m_aSpecialHydraulicData[(this->super_CVehicle).m_nSpecialColModel].fJackedLower =
         fVar29;
    CVehicle::m_aSpecialHydraulicData[(this->super_CVehicle).m_nSpecialColModel].fStoppedUpper =
         local_d0 - local_c8 * 0.15;
    CVehicle::m_aSpecialHydraulicData[(this->super_CVehicle).m_nSpecialColModel].fStoppedLower =
         local_d8 + local_c8 * 0.15;
    cVar4 = (this->super_CVehicle).m_nSpecialColModel;
    fVar24 = fVar28 + (fVar24 - local_b0.z) + -0.1;
    local_cc = fVar34 - fVar29;
    if (fVar24 < CVehicle::m_aSpecialHydraulicData[cVar4].fStoppedLower) {
                    /* Begin: lexical_block_4_1
                       Unresolved local var: float fMoveDown@[???] */
      fVar24 = CVehicle::m_aSpecialHydraulicData[cVar4].fStoppedLower - fVar24;
      CVehicle::m_aSpecialHydraulicData[cVar4].fStoppedUpper =
           CVehicle::m_aSpecialHydraulicData[cVar4].fStoppedUpper - fVar24;
      cVar4 = (this->super_CVehicle).m_nSpecialColModel;
      CVehicle::m_aSpecialHydraulicData[cVar4].fStoppedLower =
           CVehicle::m_aSpecialHydraulicData[cVar4].fStoppedLower - fVar24;
    }
  }
  else {
    local_d0 = CVehicle::m_aSpecialHydraulicData[cVar4].fStdUpper;
    local_d8 = CVehicle::m_aSpecialHydraulicData[cVar4].fStdLower;
    fVar29 = CVehicle::m_aSpecialHydraulicData[cVar4].fJackedLower;
    local_c8 = local_d0 - local_d8;
    local_cc = fVar34 - fVar29;
  }
  uVar3 = this->m_nSuspensionHydraulics;
  if (((0x13 < uVar3) || (this->fPrevSpeed <= 0.02)) || ((this->super_CVehicle).m_fGasPedal == 0.0))
  {
    uVar5 = uVar3 - 1;
    if (((uVar5 < 0x3c) && (this->fPrevSpeed < 0.01)) &&
       (this->m_nSuspensionHydraulics = (UInt16)uVar5, (uVar5 & 0xffff) == 0)) {
      CAEVehicleAudioEntity::AddAudioEvent(&(this->super_CVehicle).m_VehicleAudioEntity,0x6f,0.0);
    }
    uVar7 = false;
joined_r0x0076f710:
    if (this_02 == (CPlayerPed *)0x0) goto LAB_0076f940;
LAB_0076f714:
    pCVar11 = CPlayerPed::GetPadFromPlayer(this_02);
    bVar9 = CPad::HornJustDown(pCVar11);
    if (!bVar9) goto LAB_0076f940;
    bVar9 = 499 < this->m_nSuspensionHydraulics;
    UVar12 = 500;
    if (bVar9) {
      UVar12 = 0x3c;
    }
    this->m_nSuspensionHydraulics = UVar12;
    if (bVar9) {
      lVar22 = 0;
      iVar20 = 0;
      pfVar17 = this->m_aWheelRatios;
      fVar28 = fVar28 + local_c8;
      do {
        fVar34 = *pfVar17;
        fVar27 = pfVar17[0x2d];
        fVar24 = *(float *)((long)&(((pCVar21->field_9).m_pLineArray)->m_vecStart).super_RwV3d.z +
                           lVar22);
        CVehicleModelInfo::GetWheelPosn(this_01,iVar20,(CVector *)&local_b0,false);
        puVar1 = (undefined8 *)
                 ((long)&(((pCVar21->field_9).m_pLineArray)->m_vecStart).super_RwV3d.x + lVar22);
        *(float *)(puVar1 + 1) = local_d0 + local_b0.z;
        *puVar1 = local_b0._0_8_;
        local_b0.z = (local_d0 + local_b0.z) - fVar28;
        pCVar15 = (pCVar21->field_9).m_pLineArray;
        *(RwReal *)((long)&(pCVar15->m_vecEnd).super_RwV3d.z + lVar22) = local_b0.z;
        *(undefined8 *)((long)&(pCVar15->m_vecEnd).super_RwV3d.x + lVar22) = local_b0._0_8_;
        pfVar17[0x2d] = fVar28;
        pfVar17[0x29] = local_c8;
        if ((*pfVar17 < 1.0) &&
           (fVar34 = (*(float *)((long)&(((pCVar21->field_9).m_pLineArray)->m_vecStart).super_RwV3d.
                                        z + lVar22) - (fVar24 - fVar27 * fVar34)) / fVar28,
           *pfVar17 = fVar34, 1.0 < fVar34)) {
          *pfVar17 = 1.0;
        }
        lVar22 = lVar22 + 0x20;
        iVar20 = iVar20 + 1;
        pfVar17 = pfVar17 + 1;
      } while (lVar22 != 0x80);
      goto LAB_0076fe68;
    }
    lVar22 = 0;
    iVar20 = 0;
    pfVar17 = this->m_aWheelRatios;
    fVar28 = fVar28 + local_cc;
    do {
      fVar24 = *pfVar17;
      fVar29 = pfVar17[0x2d];
      fVar27 = *(float *)((long)&(((pCVar21->field_9).m_pLineArray)->m_vecStart).super_RwV3d.z +
                         lVar22);
      CVehicleModelInfo::GetWheelPosn(this_01,iVar20,(CVector *)&local_b0,false);
      puVar1 = (undefined8 *)
               ((long)&(((pCVar21->field_9).m_pLineArray)->m_vecStart).super_RwV3d.x + lVar22);
      *(float *)(puVar1 + 1) = fVar34 + local_b0.z;
      *puVar1 = local_b0._0_8_;
      local_b0.z = (fVar34 + local_b0.z) - fVar28;
      pCVar15 = (pCVar21->field_9).m_pLineArray;
      *(RwReal *)((long)&(pCVar15->m_vecEnd).super_RwV3d.z + lVar22) = local_b0.z;
      *(undefined8 *)((long)&(pCVar15->m_vecEnd).super_RwV3d.x + lVar22) = local_b0._0_8_;
      pfVar17[0x2d] = fVar28;
      pfVar17[0x29] = local_cc;
      if ((*pfVar17 < 1.0) &&
         (fVar24 = (*(float *)((long)&(((pCVar21->field_9).m_pLineArray)->m_vecStart).super_RwV3d.z
                              + lVar22) - (fVar27 - fVar29 * fVar24)) / fVar28, *pfVar17 = fVar24,
         1.0 < fVar24)) {
        *pfVar17 = 1.0;
      }
      lVar22 = lVar22 + 0x20;
      iVar20 = iVar20 + 1;
      pfVar17 = pfVar17 + 1;
    } while (lVar22 != 0x80);
    CAEVehicleAudioEntity::AddAudioEvent(&(this->super_CVehicle).m_VehicleAudioEntity,0x6d,0.0);
  }
  else {
    if (uVar3 == 0) {
      this->m_nSuspensionHydraulics = 0x14;
      CAEVehicleAudioEntity::AddAudioEvent(&(this->super_CVehicle).m_VehicleAudioEntity,0x6e,0.0);
      uVar7 = true;
      goto joined_r0x0076f710;
    }
    uVar7 = false;
    this->m_nSuspensionHydraulics = uVar3 + 1;
    if (this_02 != (CPlayerPed *)0x0) goto LAB_0076f714;
LAB_0076f940:
                    /* Begin: lexical_block_6
                       Unresolved local var: float[4] fControlArray@[DW_OP_breg31(sp): +32]
                       Unresolved local var: float fMaxLineEndDelta@[???]
                       Unresolved local var: float fNewLength@[???]
                       Unresolved local var: float fNewUpper@[???]
                       Unresolved local var: float fOldLowerPos@[???] */
    uStack_b8 = 0x3f8000003f800000;
    local_c0 = 0x3f8000003f800000;
    if (((byte)(this->super_CVehicle).super_CPhysical.super_CEntity.m_info & 0xf8) == 0x18) {
      cVar4 = (this->super_CVehicle).m_nSpecialColModel;
      fVar24 = CVehicle::m_aSpecialHydraulicData[cVar4].aScriptControl[0];
      fVar26 = CVehicle::m_aSpecialHydraulicData[cVar4].aScriptControl[1];
      local_c0 = *(undefined8 *)CVehicle::m_aSpecialHydraulicData[cVar4].aScriptControl;
      fVar27 = CVehicle::m_aSpecialHydraulicData[cVar4].aScriptControl[2];
      fVar30 = CVehicle::m_aSpecialHydraulicData[cVar4].aScriptControl[3];
      uStack_b8 = *(undefined8 *)(CVehicle::m_aSpecialHydraulicData[cVar4].aScriptControl + 2);
    }
    else {
      fVar24 = 1.0;
      if (this_02 == (CPlayerPed *)0x0) {
        fVar30 = 1.0;
        fVar27 = 1.0;
        fVar26 = 1.0;
      }
      else {
        pCVar11 = CPlayerPed::GetPadFromPlayer(this_02);
        bVar9 = CPad::GetHydraulicJump(pCVar11);
        fVar30 = 1.0;
        fVar27 = 1.0;
        fVar26 = 1.0;
        if (!bVar9) {
                    /* Begin: lexical_block_6_1
                       Unresolved local var: float fGunLR@[???]
                       Unresolved local var: float fGunUD@[???]
                       Unresolved local var: float fStickMag@[???]
                       Unresolved local var: float fStickAngle@[???]
                       Unresolved local var: float fControl_3_0@[???]
                       Unresolved local var: float fControl_2_1@[???] */
          pCVar11 = CPlayerPed::GetPadFromPlayer(this_02);
          iVar10 = CPad::GetCarGunLeftRight(pCVar11,true,true);
          fVar27 = (float)(int)iVar10;
          pCVar11 = CPlayerPed::GetPadFromPlayer(this_02);
          iVar10 = CPad::GetCarGunUpDown(pCVar11,true,(CAutomobile *)0x0,2500.0,true);
          fVar24 = (float)(int)iVar10;
          fVar32 = SQRT(fVar24 * fVar24 + fVar27 * fVar27) * 1.5 * 0.0078125;
                    /* Begin: inline float ATan2(float y, float x) */
          fVar24 = atan2f(fVar27,fVar24);
                    /* Begin: inline float Cos(float f) */
          fVar26 = cosf(fVar24 + -0.7853982);
                    /* Begin: inline float Sin(float f) */
          fVar30 = fVar26 * fVar32;
          fVar31 = sinf(fVar24 + -0.7853982);
          fVar27 = fVar31 * fVar32;
          fVar24 = -(fVar26 * fVar32);
                    /* Begin: inline float Max(float v1, float v2) */
          fVar26 = -(fVar31 * fVar32);
          if (fVar24 <= 0.0) {
            fVar24 = 0.0;
          }
          if (fVar26 <= 0.0) {
            fVar26 = 0.0;
          }
          if (fVar27 <= 0.0) {
            fVar27 = 0.0;
          }
          if (fVar30 <= 0.0) {
            fVar30 = 0.0;
          }
          local_c0 = CONCAT44(fVar26,fVar24);
          uStack_b8 = CONCAT44(fVar30,fVar27);
        }
      }
    }
    uVar3 = this->m_nSuspensionHydraulics;
    if (uVar3 < 500) {
      if ((((fVar24 == 0.0) && (fVar26 == 0.0)) && (fVar27 == 0.0)) && (fVar30 == 0.0)) {
        if (uVar3 == 0) {
          cVar4 = (this->super_CVehicle).m_nSpecialColModel;
          local_d0 = CVehicle::m_aSpecialHydraulicData[cVar4].fStoppedUpper;
          local_d8 = CVehicle::m_aSpecialHydraulicData[cVar4].fStoppedLower;
          local_c8 = local_d0 - local_d8;
        }
      }
      else {
        if (uVar3 == 0) {
          fVar24 = 0.0;
          local_c0 = 0;
          uStack_b8 = 0;
        }
        this->m_nSuspensionHydraulics = 0x3c;
      }
      lVar22 = 0;
      iVar20 = 0;
      pfVar17 = this->m_aWheelRatios;
      pfVar8 = (float *)((ulong)&local_c0 | 4);
      fVar27 = 0.0;
      while( true ) {
        if (1.0 < fVar24) {
          pfVar8[-1] = 1.0;
          fVar24 = 1.0;
        }
        fVar31 = *pfVar17;
        fVar32 = pfVar17[0x2d];
        fVar33 = *(float *)((long)&(((pCVar21->field_9).m_pLineArray)->m_vecStart).super_RwV3d.z +
                           lVar22);
        fVar30 = local_c8 + fVar24 * (local_cc - local_c8);
        CVehicleModelInfo::GetWheelPosn(this_01,iVar20,(CVector *)&local_b0,false);
        local_b0.z = local_d0 + fVar24 * (fVar34 - local_d0) + local_b0.z;
        puVar1 = (undefined8 *)
                 ((long)&(((pCVar21->field_9).m_pLineArray)->m_vecStart).super_RwV3d.x + lVar22);
        *(RwReal *)(puVar1 + 1) = local_b0.z;
        *puVar1 = local_b0._0_8_;
        fVar24 = fVar28 + fVar30;
        local_b0.z = local_b0.z - fVar24;
        pCVar15 = (pCVar21->field_9).m_pLineArray;
        *(undefined8 *)((long)&(pCVar15->m_vecEnd).super_RwV3d.x + lVar22) = local_b0._0_8_;
        fVar26 = *(float *)((long)&(pCVar15->m_vecEnd).super_RwV3d.z + lVar22);
        *(RwReal *)((long)&(pCVar15->m_vecEnd).super_RwV3d.z + lVar22) = local_b0.z;
        fVar26 = local_b0.z - fVar26;
        if (ABS(fVar26) <= ABS(fVar27)) {
          fVar26 = fVar27;
        }
        pfVar17[0x29] = fVar30;
        pfVar17[0x2d] = fVar24;
        if ((*pfVar17 < 1.0) &&
           (fVar24 = (*(float *)((long)&(((pCVar21->field_9).m_pLineArray)->m_vecStart).super_RwV3d.
                                        z + lVar22) - (fVar33 - fVar32 * fVar31)) / fVar24,
           *pfVar17 = fVar24, 1.0 < fVar24)) {
          *pfVar17 = 1.0;
        }
        if (lVar22 == 0x60) break;
        fVar24 = *pfVar8;
        iVar20 = iVar20 + 1;
        lVar22 = lVar22 + 0x20;
        pfVar17 = pfVar17 + 1;
        pfVar8 = pfVar8 + 1;
        fVar27 = fVar26;
      }
    }
    else {
      if (uVar3 < 0x1f8) {
        this->m_nSuspensionHydraulics = uVar3 + 1;
      }
      lVar22 = 0;
      iVar20 = 0;
      pfVar17 = this->m_aWheelRatios;
      pfVar8 = (float *)((ulong)&local_c0 | 4);
      fVar27 = 0.0;
      while( true ) {
        if (1.0 < fVar24) {
          pfVar8[-1] = 1.0;
          fVar24 = 1.0;
        }
        fVar32 = *pfVar17;
        fVar33 = *(float *)((long)&(((pCVar21->field_9).m_pLineArray)->m_vecStart).super_RwV3d.z +
                           lVar22);
        fVar31 = pfVar17[0x2d];
        fVar30 = local_cc + fVar24 * (local_c8 - local_cc);
        CVehicleModelInfo::GetWheelPosn(this_01,iVar20,(CVector *)&local_b0,false);
        local_b0.z = fVar34 + fVar24 * (local_d0 - fVar34) + local_b0.z;
        puVar1 = (undefined8 *)
                 ((long)&(((pCVar21->field_9).m_pLineArray)->m_vecStart).super_RwV3d.x + lVar22);
        *(RwReal *)(puVar1 + 1) = local_b0.z;
        *puVar1 = local_b0._0_8_;
        fVar24 = fVar28 + fVar30;
        local_b0.z = local_b0.z - fVar24;
        pCVar15 = (pCVar21->field_9).m_pLineArray;
        *(undefined8 *)((long)&(pCVar15->m_vecEnd).super_RwV3d.x + lVar22) = local_b0._0_8_;
        fVar26 = *(float *)((long)&(pCVar15->m_vecEnd).super_RwV3d.z + lVar22);
        *(RwReal *)((long)&(pCVar15->m_vecEnd).super_RwV3d.z + lVar22) = local_b0.z;
        fVar26 = local_b0.z - fVar26;
        if (ABS(fVar26) <= ABS(fVar27)) {
          fVar26 = fVar27;
        }
        pfVar17[0x29] = fVar30;
        pfVar17[0x2d] = fVar24;
        if ((*pfVar17 < 1.0) &&
           (fVar24 = (*(float *)((long)&(((pCVar21->field_9).m_pLineArray)->m_vecStart).super_RwV3d.
                                        z + lVar22) - (fVar33 - fVar31 * fVar32)) / fVar24,
           *pfVar17 = fVar24, 1.0 < fVar24)) {
          *pfVar17 = 1.0;
        }
        if (lVar22 == 0x60) break;
        fVar24 = *pfVar8;
        iVar20 = iVar20 + 1;
        lVar22 = lVar22 + 0x20;
        pfVar17 = pfVar17 + 1;
        pfVar8 = pfVar8 + 1;
        fVar27 = fVar26;
      }
    }
    fVar29 = fVar29 - local_d8;
    if ((fVar29 != 0.0) && (0.01 < ABS(fVar26 / fVar29))) {
      fVar29 = ((fVar26 + fVar29) * 0.5) / fVar29;
      fVar28 = 0.0;
      if ((0.0 <= fVar29) && (fVar28 = fVar29, 1.0 < fVar29)) {
        fVar28 = 1.0;
      }
                    /* Begin: inline float GetTimeStep(void) */
      uVar7 = uVar7 | (fVar28 < 0.4 || 0.6 < fVar28);
      if (fVar28 < 0.5 - CTimer::ms_fTimeStep * 0.05) {
LAB_0076fe68:
        AudioEvent = 0x6b;
      }
      else {
        if (fVar28 <= CTimer::ms_fTimeStep * 0.05 + 0.5) {
          if (fVar28 <= CTimer::ms_fTimeStep * 0.025 + 0.5) goto joined_r0x0076fe80;
          goto LAB_0076fe68;
        }
        AudioEvent = 0x6d;
      }
      CAEVehicleAudioEntity::AddAudioEvent
                (&(this->super_CVehicle).m_VehicleAudioEntity,AudioEvent,0.0);
    }
joined_r0x0076fe80:
    if (!(bool)uVar7) goto LAB_0076ff18;
  }
                    /* Begin: lexical_block_7
                       Unresolved local var: float tempRatio@[???] */
  fVar27 = this->m_aWheelRatios[1];
  fVar26 = this->m_aWheelRatios[2];
  fVar30 = this->m_aWheelRatios[3];
  fVar28 = 1.0 - this->m_fSuspensionLength[0] / this->m_fLineLength[0];
  fVar24 = 1.0 - this->m_fSuspensionLength[1] / this->m_fLineLength[1];
  fVar29 = 1.0 - this->m_fSuspensionLength[2] / this->m_fLineLength[2];
  fVar34 = 1.0 - this->m_fSuspensionLength[3] / this->m_fLineLength[3];
  this->m_aRatioHistory[0] = (this->m_aWheelRatios[0] - fVar28) / (1.0 - fVar28);
  this->m_aRatioHistory[1] = (fVar27 - fVar24) / (1.0 - fVar24);
  this->m_aRatioHistory[2] = (fVar26 - fVar29) / (1.0 - fVar29);
  this->m_aRatioHistory[3] = (fVar30 - fVar34) / (1.0 - fVar34);
LAB_0076ff18:
  CVehicle::m_aSpecialHydraulicData[(this->super_CVehicle).m_nSpecialColModel].aScriptControl[0] =
       0.0;
  CVehicle::m_aSpecialHydraulicData[(this->super_CVehicle).m_nSpecialColModel].aScriptControl[1] =
       0.0;
  CVehicle::m_aSpecialHydraulicData[(this->super_CVehicle).m_nSpecialColModel].aScriptControl[2] =
       0.0;
  CVehicle::m_aSpecialHydraulicData[(this->super_CVehicle).m_nSpecialColModel].aScriptControl[3] =
       0.0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x76f3bc` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1 | `0x76f3bc` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 2 | `0x76f3bc` | **PTRSUB** | `(unique, 0x100005cf, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x76f3bc` | **PTRSUB** | `(unique, 0x10000d67, 8)` | `(unique, 0x100005cf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x76f3bc` | **PTRSUB** | `(unique, 0x10001229, 8)` | `(unique, 0x10000d67, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x76f3bc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10001229, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x76f3c4` | **LOAD** | `(unique, 0x10001660, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 7 | `0x76f3c4` | **PTRSUB** | `(unique, 0x10000437, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x76f3c4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000437, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 9 | `0x76f3c4` | **CAST** | `(register, 0x40a0, 8)` | `(unique, 0x10001660, 8)` | Type cast without changing bit representation |
| 10 | `0x76f3c8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 11 | `0x76f3c8` | **PTRSUB** | `(unique, 0x100005e7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x76f3c8` | **PTRSUB** | `(unique, 0x10000d77, 8)` | `(unique, 0x100005e7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x76f3c8` | **PTRSUB** | `(unique, 0x10001239, 8)` | `(unique, 0x10000d77, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x76f3c8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10001239, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x76f3cc` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 16 | `0x76f3cc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a0, 8), (const, 0x70, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x76f3d0` | **INT_RIGHT** | `(unique, 0x100002cd, 1)` | `(unique, 0x10001668, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 18 | `0x76f3d0` | **CAST** | `(unique, 0x10001668, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 19 | `0x76f3d4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x100002cd, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 20 | `0x76f3d4` | **CBRANCH** | `` | `(ram, 0x76f3f4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 21 | `0x76f3d8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x100002cd, 1), (const, 0x3, 1)` | Integer inequality comparison (!=) |
| 22 | `0x76f3dc` | **CBRANCH** | `` | `(ram, 0x76ff58, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 23 | `0x76f3e0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 24 | `0x76f3e0` | **PTRSUB** | `(unique, 0x100005ff, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x76f3e0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100005ff, 8), (const, 0x610, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x76f3e4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 1)` | Integer inequality comparison (!=) |
| 27 | `0x76f3e8` | **CBRANCH** | `` | `(ram, 0x76ff58, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 28 | `0x76f3ec` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 29 | `0x76f3ec` | **PTRSUB** | `(unique, 0x1000060f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x76f3ec` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000060f, 8), (const, 0x5ef, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x76f3f0` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x4ab00, 1), (const, 0x0, 1)` | Signed integer less-than (<) |
| 32 | `0x76f3f0` | **CBRANCH** | `` | `(ram, 0x76ff58, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 33 | `0x76f3f4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 34 | `0x76f3f4` | **PTRSUB** | `(unique, 0x1000061f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x76f3f4` | **PTRSUB** | `(unique, 0x10000d97, 8)` | `(unique, 0x1000061f, 8), (const, 0x4b8, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x76f3f4` | **INT_ADD** | `(unique, 0x10001671, 8)` | `(unique, 0x10001669, 8), (const, 0x2, 8)` | Integer addition |
| 37 | `0x76f3f4` | **CAST** | `(unique, 0x10001669, 8)` | `(unique, 0x10000d97, 8)` | Type cast without changing bit representation |
| 38 | `0x76f3f4` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10001671, 8)` | Type cast without changing bit representation |
| 39 | `0x76f3f8` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100002db, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 40 | `0x76f3f8` | **CBRANCH** | `` | `(ram, 0x76ff58, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 41 | `0x76f3f8` | **INT_RIGHT** | `(unique, 0x100002da, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 42 | `0x76f3f8` | **INT_AND** | `(unique, 0x100002db, 1)` | `(unique, 0x100002da, 1), (const, 0x1, 1)` | Bitwise AND |
| 43 | `0x76f400` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x10001679, 1), (const, 0x8, 1)` | Unsigned integer less-than (<) |
| 44 | `0x76f400` | **CBRANCH** | `` | `(ram, 0x76f41c, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 45 | `0x76f400` | **CAST** | `(unique, 0x10001679, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 46 | `0x76f404` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 47 | `0x76f404` | **PTRSUB** | `(unique, 0x1000062f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x76f404` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000062f, 8), (const, 0x5a0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x76f408` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 50 | `0x76f408` | **CBRANCH** | `` | `(ram, 0x76f424, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 51 | `0x76f40c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x4000, 8)` | Direct function call |
| 52 | `0x76f40c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x76f40c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x76f40c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x76f40c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x76f40c` | **INDIRECT** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x76f40c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x92, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x76f410` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 59 | `0x76f410` | **CBRANCH** | `` | `(ram, 0x76f424, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 60 | `0x76f414` | **LOAD** | `(unique, 0x1000167a, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 61 | `0x76f414` | **PTRSUB** | `(unique, 0x1000063f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x76f414` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000063f, 8), (const, 0x5a0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x76f414` | **CAST** | `(register, 0x40a8, 8)` | `(unique, 0x1000167a, 8)` | Type cast without changing bit representation |
| 64 | `0x76f418` | **BRANCH** | `` | `(ram, 0x76f428, 1)` | Unconditional jump to target address |
| 65 | `0x76f41c` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 66 | `0x76f420` | **BRANCH** | `` | `(ram, 0x76f438, 1)` | Unconditional jump to target address |
| 67 | `0x76f424` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 68 | `0x76f424` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 69 | `0x76f424` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 70 | `0x76f424` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x76f424` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 72 | `0x76f424` | **MULTIEQUAL** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1), (ram, 0xa82111, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 73 | `0x76f424` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 74 | `0x76f428` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 75 | `0x76f428` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 76 | `0x76f428` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x76f428` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 78 | `0x76f428` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 79 | `0x76f428` | **MULTIEQUAL** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1), (ram, 0xa82111, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x76f428` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x76f434` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(ram, 0xa82111, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 82 | `0x76f434` | **CBRANCH** | `` | `(ram, 0x76ff58, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 83 | `0x76f438` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 84 | `0x76f438` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 85 | `0x76f438` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 86 | `0x76f438` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 87 | `0x76f438` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 88 | `0x76f438` | **MULTIEQUAL** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1), (ram, 0xa82111, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 89 | `0x76f438` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 90 | `0x76f43c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x3227e0, 8), (unique, 0x10001682, 8)` | Direct function call |
| 91 | `0x76f43c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x76f43c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x76f43c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x76f43c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x76f43c` | **INDIRECT** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x76f43c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x76f43c` | **PTRSUB** | `(unique, 0x10001682, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 98 | `0x76f440` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 99 | `0x76f440` | **CBRANCH** | `` | `(ram, 0x76ff58, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 100 | `0x76f44c` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 101 | `0x76f44c` | **PTRSUB** | `(unique, 0x1000064f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x76f44c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000064f, 8), (const, 0x5ef, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x76f44c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 104 | `0x76f44c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 105 | `0x76f44c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 106 | `0x76f44c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 107 | `0x76f44c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 108 | `0x76f468` | **LOAD** | `(register, 0x51c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 109 | `0x76f468` | **PTRSUB** | `(unique, 0x1000047f, 8)` | `(const, 0x0, 8), (const, 0xdb3198, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x76f468` | **PTRADD** | `(unique, 0x10000bb7, 8)` | `(unique, 0x1000047f, 8), (register, 0x4040, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 111 | `0x76f468` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000bb7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x76f478` | **LOAD** | `(register, 0x40b8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 113 | `0x76f478` | **PTRSUB** | `(unique, 0x1000043f, 8)` | `(const, 0x0, 8), (const, 0xdb3098, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x76f478` | **PTRADD** | `(unique, 0x10000bc7, 8)` | `(unique, 0x1000043f, 8), (register, 0x4040, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 115 | `0x76f478` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000bc7, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x76f480` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x42c80000, 4), (register, 0x51c0, 4)` | Floating-point less-than-or-equal |
| 117 | `0x76f484` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5100, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 118 | `0x76f48c` | **CBRANCH** | `` | `(ram, 0x76f4b8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 119 | `0x76f494` | **PTRSUB** | `(unique, 0x1000044f, 8)` | `(const, 0x0, 8), (const, 0xdb3198, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x76f494` | **PTRADD** | `(register, 0x4040, 8)` | `(unique, 0x1000044f, 8), (register, 0x4040, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 121 | `0x76f498` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000dbf, 8)` | Load value from memory address |
| 122 | `0x76f498` | **LOAD** | `(register, 0x5180, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 123 | `0x76f498` | **PTRSUB** | `(unique, 0x1000046f, 8)` | `(const, 0x0, 8), (const, 0xdb3198, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x76f498` | **PTRADD** | `(unique, 0x10000bd7, 8)` | `(unique, 0x1000046f, 8), (register, 0x4040, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 125 | `0x76f498` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000bd7, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x76f498` | **PTRSUB** | `(unique, 0x10000dbf, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x76f49c` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 128 | `0x76f49c` | **PTRSUB** | `(unique, 0x100004af, 8)` | `(const, 0x0, 8), (const, 0xdb3198, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x76f49c` | **PTRADD** | `(unique, 0x10000be7, 8)` | `(unique, 0x100004af, 8), (register, 0x4040, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 130 | `0x76f49c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000be7, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 131 | `0x76f4a4` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5180, 4)` | Floating-point subtraction |
| 132 | `0x76f4ac` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x51c0, 4), (register, 0x5100, 4)` | Floating-point subtraction |
| 133 | `0x76f4b4` | **BRANCH** | `` | `(ram, 0x76f68c, 1)` | Unconditional jump to target address |
| 134 | `0x76f4b8` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0x10000dc7, 8)` | Load value from memory address |
| 135 | `0x76f4b8` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 136 | `0x76f4b8` | **PTRSUB** | `(unique, 0x10000dc7, 8)` | `(register, 0x40b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x76f4c0` | **COPY** | `(register, 0x5120, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 138 | `0x76f4c8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 8), (unique, 0x1000168a, 8)` | Signed integer less-than (<) |
| 139 | `0x76f4c8` | **CBRANCH** | `` | `(ram, 0x76f550, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 140 | `0x76f4c8` | **CAST** | `(unique, 0x1000168a, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 141 | `0x76f4cc` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 142 | `0x76f4cc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40b8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 143 | `0x76f4d0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4c100, 2), (const, 0x1, 2)` | Integer equality comparison (==) |
| 144 | `0x76f4d4` | **COPY** | `(register, 0x5120, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 145 | `0x76f4d4` | **COPY** | `(register, 0x5120, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 146 | `0x76f4d8` | **CBRANCH** | `` | `(ram, 0x76f4e4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 147 | `0x76f4dc` | **COPY** | `(register, 0x4048, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 148 | `0x76f4e0` | **BRANCH** | `` | `(ram, 0x76f528, 1)` | Unconditional jump to target address |
| 149 | `0x76f4e0` | **COPY** | `(unique, 0x100015fc, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 150 | `0x76f4e4` | **INT_AND** | `(register, 0x4048, 8)` | `(register, 0x4040, 8), (const, 0xfffffffffffffffe, 8)` | Bitwise AND |
| 151 | `0x76f4e8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 152 | `0x76f4e8` | **CBRANCH** | `` | `(ram, 0x76f528, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 153 | `0x76f4ec` | **PTRADD** | `(unique, 0x10000dd7, 8)` | `(register, 0x4050, 8), (const, 0x1, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 154 | `0x76f4ec` | **PTRSUB** | `(unique, 0x10000ddf, 8)` | `(unique, 0x10000dd7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x76f4ec` | **PTRSUB** | `(unique, 0x10001249, 8)` | `(unique, 0x10000ddf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x76f4ec` | **PTRSUB** | `(unique, 0x100013e1, 8)` | `(unique, 0x10001249, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 157 | `0x76f4ec` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100013e1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x76f4f0` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 159 | `0x76f4f8` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 160 | `0x76f4f8` | **COPY** | `(unique, 0x100015dc, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 161 | `0x76f4f8` | **COPY** | `(unique, 0x100015ec, 8)` | `(register, 0x4048, 8)` | Direct copy/assignment of a value |
| 162 | `0x76f4fc` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 163 | `0x76f4fc` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 164 | `0x76f4fc` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(unique, 0x100015dc, 8), (unique, 0x100015e4, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 165 | `0x76f4fc` | **MULTIEQUAL** | `(register, 0x4060, 8)` | `(unique, 0x100015ec, 8), (register, 0x4060, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 166 | `0x76f4fc` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 167 | `0x76f4fc` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 168 | `0x76f4fc` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4058, 8), (const, 0xfffffffffffffffb, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 169 | `0x76f4fc` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(register, 0x4058, 8), (const, 0xfffffffffffffffc, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 170 | `0x76f500` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (register, 0x4058, 8)` | Load value from memory address |
| 171 | `0x76f500` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 172 | `0x76f500` | **PTRADD** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (const, 0xa, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 173 | `0x76f500` | **PTRADD** | `(unique, 0x1a2300, 8)` | `(register, 0x4058, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 174 | `0x76f504` | **INT_SUB** | `(register, 0x4060, 8)` | `(register, 0x4060, 8), (const, 0x2, 8)` | Integer subtraction |
| 175 | `0x76f508` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 176 | `0x76f50c` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5080, 4), (register, 0x50a0, 4)` | Floating-point subtraction |
| 177 | `0x76f510` | **CALLOTHER** | `(register, 0x5000, 4)` | `(const, 0xa9, 4), (register, 0x5040, 4), (register, 0x5000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 178 | `0x76f514` | **CALLOTHER** | `(register, 0x5020, 4)` | `(const, 0xa9, 4), (register, 0x5060, 4), (register, 0x5020, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 179 | `0x76f518` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4060, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 180 | `0x76f518` | **CBRANCH** | `` | `(ram, 0x76f4fc, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 181 | `0x76f518` | **COPY** | `(unique, 0x100015e4, 8)` | `(register, 0x4058, 8)` | Direct copy/assignment of a value |
| 182 | `0x76f51c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (register, 0x4040, 8)` | Integer equality comparison (==) |
| 183 | `0x76f520` | **CALLOTHER** | `(unique, 0x10001692, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (register, 0x5020, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 184 | `0x76f520` | **CAST** | `(register, 0x5120, 4)` | `(unique, 0x10001692, 4)` | Type cast without changing bit representation |
| 185 | `0x76f524` | **CBRANCH** | `` | `(ram, 0x76f550, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 186 | `0x76f528` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 187 | `0x76f528` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(unique, 0x100015fc, 4), (register, 0x5120, 4), (register, 0x5120, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 188 | `0x76f530` | **PTRADD** | `(unique, 0x10000df7, 8)` | `(register, 0x4050, 8), (register, 0x4048, 8), (const, 0x14, 8)` | Pointer arithmetic with element-size scaling |
| 189 | `0x76f530` | **PTRSUB** | `(unique, 0x10000dff, 8)` | `(unique, 0x10000df7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x76f530` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000dff, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x76f534` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 192 | `0x76f534` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (register, 0x4050, 8)` | Load value from memory address |
| 193 | `0x76f534` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 194 | `0x76f534` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 195 | `0x76f534` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 196 | `0x76f534` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 197 | `0x76f538` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8)` | Integer addition |
| 198 | `0x76f540` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x5, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 199 | `0x76f544` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 200 | `0x76f548` | **CALLOTHER** | `(unique, 0x10001696, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (register, 0x5120, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 201 | `0x76f548` | **CAST** | `(register, 0x5120, 4)` | `(unique, 0x10001696, 4)` | Type cast without changing bit representation |
| 202 | `0x76f54c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x1000169a, 8), (unique, 0x100016a2, 8)` | Signed integer less-than (<) |
| 203 | `0x76f54c` | **CBRANCH** | `` | `(ram, 0x76f534, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 204 | `0x76f54c` | **CAST** | `(unique, 0x1000169a, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 205 | `0x76f54c` | **CAST** | `(unique, 0x100016a2, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 206 | `0x76f550` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4), (register, 0x5120, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 207 | `0x76f550` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 208 | `0x76f560` | **CALL** | `` | `(ram, 0x31dfc0, 8), (register, 0x40a0, 8), (const, 0x0, 4), (unique, ...` | Direct function call |
| 209 | `0x76f560` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0xb97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x76f560` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0xb97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x76f560` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0xb97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x76f560` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xb97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x76f560` | **INDIRECT** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1), (const, 0xb97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x76f560` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xb97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x76f560` | **CAST** | `(unique, 0x100016aa, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 216 | `0x76f564` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 217 | `0x76f564` | **PTRSUB** | `(unique, 0x100006c7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 218 | `0x76f564` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100006c7, 8), (const, 0x4a8, 8)` | Pointer subtraction or struct field offset access |
| 219 | `0x76f568` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 220 | `0x76f568` | **PTRSUB** | `(unique, 0x100006d7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 221 | `0x76f568` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100006d7, 8), (const, 0x4b8, 8)` | Pointer subtraction or struct field offset access |
| 222 | `0x76f56c` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 223 | `0x76f56c` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 224 | `0x76f56c` | **PTRSUB** | `(unique, 0x100006e7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 225 | `0x76f56c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100006e7, 8), (const, 0x5ef, 8)` | Pointer subtraction or struct field offset access |
| 226 | `0x76f574` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 227 | `0x76f574` | **LOAD** | `(register, 0x5180, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 228 | `0x76f574` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 229 | `0x76f574` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0xbc, 8)` | Pointer subtraction or struct field offset access |
| 230 | `0x76f578` | **INT_AND** | `(unique, 0x7e200, 4)` | `(unique, 0x48f00, 4), (const, 0x10000, 4)` | Bitwise AND |
| 231 | `0x76f578` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x7e200, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 232 | `0x76f584` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5180, 4)` | Floating-point subtraction |
| 233 | `0x76f588` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (const, 0x3fc00000, 4)` | Floating-point multiplication |
| 234 | `0x76f58c` | **CBRANCH** | `` | `(ram, 0x76f590, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 235 | `0x76f58c` | **COPY** | `(unique, 0x100015f4, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 236 | `0x76f58c` | **COPY** | `(unique, 0x100015f8, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 237 | `0x76f590` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x5180, 4), (register, 0x50a0, 4)` | Floating-point addition |
| 238 | `0x76f590` | **MULTIEQUAL** | `(register, 0x50a0, 4)` | `(unique, 0x100015f4, 4), (unique, 0x100015f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 239 | `0x76f594` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000e27, 8), (register, 0x5080, 4)` | Store value to memory address |
| 240 | `0x76f594` | **INDIRECT** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1), (const, 0xbd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x76f594` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xbd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x76f594` | **PTRSUB** | `(unique, 0x10000457, 8)` | `(const, 0x0, 8), (const, 0xdb3198, 8)` | Pointer subtraction or struct field offset access |
| 243 | `0x76f594` | **PTRADD** | `(unique, 0x284300, 8)` | `(unique, 0x10000457, 8), (register, 0x4050, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 244 | `0x76f594` | **PTRSUB** | `(unique, 0x10000e27, 8)` | `(unique, 0x284300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 245 | `0x76f598` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 246 | `0x76f598` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 247 | `0x76f598` | **PTRSUB** | `(unique, 0x1000070f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 248 | `0x76f598` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000070f, 8), (const, 0x5ef, 8)` | Pointer subtraction or struct field offset access |
| 249 | `0x76f5ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5180, 4)` | Store value to memory address |
| 250 | `0x76f5ac` | **INDIRECT** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1), (const, 0xbec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x76f5ac` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xbec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x76f5ac` | **PTRSUB** | `(unique, 0x1000045f, 8)` | `(const, 0x0, 8), (const, 0xdb3198, 8)` | Pointer subtraction or struct field offset access |
| 253 | `0x76f5ac` | **PTRADD** | `(unique, 0x10000bf7, 8)` | `(unique, 0x1000045f, 8), (register, 0x4040, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 254 | `0x76f5ac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000bf7, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 255 | `0x76f5b0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 256 | `0x76f5b0` | **PTRSUB** | `(unique, 0x10000727, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 257 | `0x76f5b0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000727, 8), (const, 0x4b8, 8)` | Pointer subtraction or struct field offset access |
| 258 | `0x76f5b4` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 259 | `0x76f5b4` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 260 | `0x76f5b4` | **PTRSUB** | `(unique, 0x10000737, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 261 | `0x76f5b4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000737, 8), (const, 0x5ef, 8)` | Pointer subtraction or struct field offset access |
| 262 | `0x76f5b8` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5120, 4), (stack, 0xffffffffffffff58, 4)` | Floating-point subtraction |
| 263 | `0x76f5bc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (const, 0x0, 4)` | Floating-point addition |
| 264 | `0x76f5c0` | **INT_AND** | `(unique, 0x7e200, 4)` | `(unique, 0x48f00, 4), (const, 0x10000, 4)` | Bitwise AND |
| 265 | `0x76f5c0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x7e200, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 266 | `0x76f5c4` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 267 | `0x76f5c8` | **INT_MULT** | `(unique, 0x1a5400, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Integer multiplication |
| 268 | `0x76f5c8` | **PTRADD** | `(unique, 0x1a5600, 8)` | `(unique, 0x1000042f, 8), (unique, 0x1a5400, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 269 | `0x76f5c8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100016b2, 8)` | Load value from memory address |
| 270 | `0x76f5c8` | **PTRSUB** | `(unique, 0x1000042f, 8)` | `(const, 0x0, 8), (const, 0x861310, 8)` | Pointer subtraction or struct field offset access |
| 271 | `0x76f5c8` | **CAST** | `(unique, 0x100016b2, 8)` | `(unique, 0x1a5600, 8)` | Type cast without changing bit representation |
| 272 | `0x76f5d8` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5080, 4), (register, 0x5020, 4)` | Floating-point addition |
| 273 | `0x76f5dc` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 274 | `0x76f5dc` | **CBRANCH** | `` | `(ram, 0x76f5e0, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 275 | `0x76f5dc` | **COPY** | `(unique, 0x10001600, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 276 | `0x76f5dc` | **COPY** | `(unique, 0x10001604, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 277 | `0x76f5e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x1000015d, 4)` | Store value to memory address |
| 278 | `0x76f5e0` | **MULTIEQUAL** | `(unique, 0x1000015d, 4)` | `(unique, 0x10001600, 4), (unique, 0x10001604, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 279 | `0x76f5e0` | **INDIRECT** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1), (const, 0xc22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x76f5e0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xc22, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x76f5e0` | **PTRSUB** | `(unique, 0x1000048f, 8)` | `(const, 0x0, 8), (const, 0xdb3198, 8)` | Pointer subtraction or struct field offset access |
| 282 | `0x76f5e0` | **PTRADD** | `(unique, 0x10000c07, 8)` | `(unique, 0x1000048f, 8), (register, 0x4050, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 283 | `0x76f5e0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000c07, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 284 | `0x76f5e4` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 285 | `0x76f5e4` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 286 | `0x76f5e4` | **PTRSUB** | `(unique, 0x1000074f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 287 | `0x76f5e4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000074f, 8), (const, 0x5ef, 8)` | Pointer subtraction or struct field offset access |
| 288 | `0x76f5e8` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(register, 0x5180, 4), (register, 0x5020, 4)` | Floating-point addition |
| 289 | `0x76f5f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5100, 4)` | Store value to memory address |
| 290 | `0x76f5f8` | **INDIRECT** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1), (const, 0xc35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x76f5f8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xc35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x76f5f8` | **PTRSUB** | `(unique, 0x1000049f, 8)` | `(const, 0x0, 8), (const, 0xdb3198, 8)` | Pointer subtraction or struct field offset access |
| 293 | `0x76f5f8` | **PTRADD** | `(unique, 0x10000c17, 8)` | `(unique, 0x1000049f, 8), (register, 0x4040, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 294 | `0x76f5f8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000c17, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 295 | `0x76f5fc` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 296 | `0x76f5fc` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 297 | `0x76f5fc` | **PTRSUB** | `(unique, 0x10000767, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 298 | `0x76f5fc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000767, 8), (const, 0x5ef, 8)` | Pointer subtraction or struct field offset access |
| 299 | `0x76f600` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x50a0, 4), (const, 0x3e19999a, 4)` | Floating-point multiplication |
| 300 | `0x76f604` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5080, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 301 | `0x76f618` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 302 | `0x76f618` | **INDIRECT** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1), (const, 0xc4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x76f618` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xc4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x76f618` | **PTRSUB** | `(unique, 0x100004bf, 8)` | `(const, 0x0, 8), (const, 0xdb3198, 8)` | Pointer subtraction or struct field offset access |
| 305 | `0x76f618` | **PTRADD** | `(unique, 0x10000c27, 8)` | `(unique, 0x100004bf, 8), (register, 0x4040, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 306 | `0x76f618` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000c27, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 307 | `0x76f61c` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 308 | `0x76f61c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 309 | `0x76f61c` | **PTRSUB** | `(unique, 0x1000077f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 310 | `0x76f61c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000077f, 8), (const, 0x5ef, 8)` | Pointer subtraction or struct field offset access |
| 311 | `0x76f620` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5180, 4), (register, 0x5000, 4)` | Floating-point addition |
| 312 | `0x76f634` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 313 | `0x76f634` | **INDIRECT** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1), (const, 0xc62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x76f634` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xc62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x76f634` | **PTRSUB** | `(unique, 0x100004ff, 8)` | `(const, 0x0, 8), (const, 0xdb3198, 8)` | Pointer subtraction or struct field offset access |
| 316 | `0x76f634` | **PTRADD** | `(unique, 0x10000c37, 8)` | `(unique, 0x100004ff, 8), (register, 0x4040, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 317 | `0x76f634` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000c37, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 318 | `0x76f638` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 319 | `0x76f638` | **PTRSUB** | `(unique, 0x10000797, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 320 | `0x76f638` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000797, 8), (const, 0x5ef, 8)` | Pointer subtraction or struct field offset access |
| 321 | `0x76f638` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 322 | `0x76f638` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 323 | `0x76f638` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 324 | `0x76f63c` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point addition |
| 325 | `0x76f640` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (const, 0xbdcccccd, 4)` | Floating-point addition |
| 326 | `0x76f644` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(unique, 0x1000015d, 4), (register, 0x5100, 4)` | Floating-point subtraction |
| 327 | `0x76f64c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 328 | `0x76f64c` | **PTRSUB** | `(unique, 0x1000050f, 8)` | `(const, 0x0, 8), (const, 0xdb3198, 8)` | Pointer subtraction or struct field offset access |
| 329 | `0x76f64c` | **PTRADD** | `(unique, 0x10000c47, 8)` | `(unique, 0x1000050f, 8), (register, 0x4040, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 330 | `0x76f64c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000c47, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 331 | `0x76f658` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 332 | `0x76f658` | **CBRANCH** | `` | `(ram, 0x76f68c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 333 | `0x76f664` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 334 | `0x76f664` | **PTRSUB** | `(unique, 0x100004cf, 8)` | `(const, 0x0, 8), (const, 0xdb3198, 8)` | Pointer subtraction or struct field offset access |
| 335 | `0x76f664` | **PTRADD** | `(unique, 0x10000c57, 8)` | `(unique, 0x100004cf, 8), (register, 0x4040, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 336 | `0x76f664` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000c57, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 337 | `0x76f668` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 338 | `0x76f66c` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 339 | `0x76f670` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 340 | `0x76f670` | **INDIRECT** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1), (const, 0xca2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x76f670` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xca2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x76f670` | **PTRSUB** | `(unique, 0x100004df, 8)` | `(const, 0x0, 8), (const, 0xdb3198, 8)` | Pointer subtraction or struct field offset access |
| 343 | `0x76f670` | **PTRADD** | `(unique, 0x10000c67, 8)` | `(unique, 0x100004df, 8), (register, 0x4040, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 344 | `0x76f670` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000c67, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 345 | `0x76f674` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 346 | `0x76f674` | **PTRSUB** | `(unique, 0x100007bf, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 347 | `0x76f674` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100007bf, 8), (const, 0x5ef, 8)` | Pointer subtraction or struct field offset access |
| 348 | `0x76f674` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 349 | `0x76f674` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 350 | `0x76f680` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 351 | `0x76f680` | **PTRSUB** | `(unique, 0x1000051f, 8)` | `(const, 0x0, 8), (const, 0xdb3198, 8)` | Pointer subtraction or struct field offset access |
| 352 | `0x76f680` | **PTRADD** | `(unique, 0x10000c77, 8)` | `(unique, 0x1000051f, 8), (register, 0x4040, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 353 | `0x76f680` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000c77, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 354 | `0x76f684` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 355 | `0x76f688` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 356 | `0x76f688` | **INDIRECT** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1), (const, 0xcb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x76f688` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xcb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x76f688` | **PTRSUB** | `(unique, 0x1000052f, 8)` | `(const, 0x0, 8), (const, 0xdb3198, 8)` | Pointer subtraction or struct field offset access |
| 359 | `0x76f688` | **PTRADD** | `(unique, 0x10000c87, 8)` | `(unique, 0x1000052f, 8), (register, 0x4040, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 360 | `0x76f688` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000c87, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 361 | `0x76f68c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 362 | `0x76f68c` | **MULTIEQUAL** | `(register, 0x51c0, 4)` | `(register, 0x51c0, 4), (unique, 0x1000015d, 4), (unique, 0x1000015d, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 363 | `0x76f68c` | **MULTIEQUAL** | `(register, 0x5180, 4)` | `(register, 0x5180, 4), (register, 0x5180, 4), (register, 0x5180, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 364 | `0x76f68c` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 365 | `0x76f68c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(register, 0x5000, 4), (register, 0x5080, 4), (register, 0x5080, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 366 | `0x76f68c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 367 | `0x76f68c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(register, 0x5000, 4), (register, 0x50a0, 4), (register, 0x50a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 368 | `0x76f68c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 369 | `0x76f68c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 370 | `0x76f68c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 371 | `0x76f68c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 372 | `0x76f68c` | **MULTIEQUAL** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1), (ram, 0xa82111, 1), (ram, 0xa82111, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 373 | `0x76f68c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 374 | `0x76f68c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xa88, 8)` | Pointer subtraction or struct field offset access |
| 375 | `0x76f694` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x13, 2), (unique, 0x4a500, 2)` | Unsigned integer less-than (<) |
| 376 | `0x76f694` | **CBRANCH** | `` | `(ram, 0x76f6d0, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 377 | `0x76f694` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a500, 2)` | Zero-extend integer to a larger bit-width |
| 378 | `0x76f69c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 379 | `0x76f69c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xacc, 8)` | Pointer subtraction or struct field offset access |
| 380 | `0x76f6a8` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (const, 0x3ca3d70a, 4)` | Floating-point less-than-or-equal |
| 381 | `0x76f6a8` | **CBRANCH** | `` | `(ram, 0x76f6d0, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 382 | `0x76f6ac` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 383 | `0x76f6ac` | **PTRSUB** | `(unique, 0x100007ef, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 384 | `0x76f6ac` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100007ef, 8), (const, 0x608, 8)` | Pointer subtraction or struct field offset access |
| 385 | `0x76f6b0` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 386 | `0x76f6b4` | **CBRANCH** | `` | `(ram, 0x76f6d0, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 387 | `0x76f6b8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 388 | `0x76f6b8` | **CBRANCH** | `` | `(ram, 0x76f920, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 389 | `0x76f6bc` | **INT_ADD** | `(unique, 0x74a00, 2)` | `(unique, 0x4a500, 2), (const, 0x1, 2)` | Integer addition |
| 390 | `0x76f6c0` | **COPY** | `(unique, 0x1000036e, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 391 | `0x76f6c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 392 | `0x76f6c4` | **INDIRECT** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 393 | `0x76f6c4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x158, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 394 | `0x76f6c4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xa88, 8)` | Pointer subtraction or struct field offset access |
| 395 | `0x76f6c8` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 396 | `0x76f6c8` | **CBRANCH** | `` | `(ram, 0x76f714, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 397 | `0x76f6d0` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer subtraction |
| 398 | `0x76f6d8` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0x3c, 4)` | Unsigned integer less-than (<) |
| 399 | `0x76f6d8` | **CBRANCH** | `` | `(ram, 0x76f70c, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 400 | `0x76f6e0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 401 | `0x76f6e0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xacc, 8)` | Pointer subtraction or struct field offset access |
| 402 | `0x76f6e8` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x3c23d70a, 4)` | Floating-point less-than |
| 403 | `0x76f6ec` | **CBRANCH** | `` | `(ram, 0x76f70c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 404 | `0x76f6f0` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x78c00, 4), (const, 0xffff, 4)` | Bitwise AND |
| 405 | `0x76f6f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 406 | `0x76f6f4` | **SUBPIECE** | `(unique, 0x74a00, 2)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 407 | `0x76f6f4` | **INDIRECT** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1), (const, 0xb0d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 408 | `0x76f6f4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xb0d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 409 | `0x76f6f4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xa88, 8)` | Pointer subtraction or struct field offset access |
| 410 | `0x76f6f8` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 411 | `0x76f6f8` | **CBRANCH** | `` | `(ram, 0x76f70c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 412 | `0x76f6fc` | **PTRSUB** | `(unique, 0x10000817, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 413 | `0x76f6fc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000817, 8), (const, 0x198, 8)` | Pointer subtraction or struct field offset access |
| 414 | `0x76f708` | **CALL** | `` | `(ram, 0x331510, 8), (unique, 0x23700, 8), (const, 0x6f, 4), (const, 0...` | Direct function call |
| 415 | `0x76f708` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0xb1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x76f708` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0xb1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x76f708` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0xb1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x76f708` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xb1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x76f708` | **INDIRECT** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1), (const, 0xb1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 420 | `0x76f708` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xb1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 421 | `0x76f70c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 422 | `0x76f70c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 423 | `0x76f70c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 424 | `0x76f70c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 425 | `0x76f70c` | **COPY** | `(unique, 0x1000036c, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 426 | `0x76f70c` | **MULTIEQUAL** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1), (ram, 0xa82111, 1), (ram, 0xa82111, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 427 | `0x76f70c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 428 | `0x76f710` | **INT_EQUAL** | `(unique, 0x10000382, 1)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 429 | `0x76f710` | **CBRANCH** | `` | `(ram, 0x76f940, 1), (unique, 0x10000382, 1)` | Conditional branch based on boolean condition |
| 430 | `0x76f710` | **MULTIEQUAL** | `(unique, 0x10000383, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 431 | `0x76f710` | **MULTIEQUAL** | `(unique, 0x1000038b, 8)` | `(stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 432 | `0x76f710` | **MULTIEQUAL** | `(unique, 0x10000393, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 433 | `0x76f710` | **MULTIEQUAL** | `(unique, 0x1000039b, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 434 | `0x76f710` | **MULTIEQUAL** | `(unique, 0x1000039f, 1)` | `(unique, 0x1000036c, 1), (unique, 0x1000036d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 435 | `0x76f710` | **MULTIEQUAL** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1), (ram, 0xa82111, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 436 | `0x76f710` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 437 | `0x76f714` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (unique, 0x10000383, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 438 | `0x76f714` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (unique, 0x1000038b, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 439 | `0x76f714` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (unique, 0x10000393, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 440 | `0x76f714` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (unique, 0x1000039b, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 441 | `0x76f714` | **MULTIEQUAL** | `(unique, 0x10000368, 1)` | `(unique, 0x1000036e, 1), (unique, 0x1000039f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 442 | `0x76f714` | **MULTIEQUAL** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1), (ram, 0xa82111, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 443 | `0x76f714` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 444 | `0x76f718` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3285a0, 8), (register, 0x40a8, 8)` | Direct function call |
| 445 | `0x76f718` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x8a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 446 | `0x76f718` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x8a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 447 | `0x76f718` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x8a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 448 | `0x76f718` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x8a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 449 | `0x76f718` | **INDIRECT** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1), (const, 0x8a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 450 | `0x76f718` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x8a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 451 | `0x76f71c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x327970, 8), (register, 0x4000, 8)` | Direct function call |
| 452 | `0x76f71c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x8a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 453 | `0x76f71c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x8a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 454 | `0x76f71c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x8a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 455 | `0x76f71c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x8a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 456 | `0x76f71c` | **INDIRECT** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1), (const, 0x8a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 457 | `0x76f71c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x8a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 458 | `0x76f720` | **BOOL_NEGATE** | `(unique, 0x30c00, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 459 | `0x76f720` | **CBRANCH** | `` | `(ram, 0x76f940, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 460 | `0x76f724` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 461 | `0x76f724` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xa88, 8)` | Pointer subtraction or struct field offset access |
| 462 | `0x76f72c` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x1f3, 2), (unique, 0x4a500, 2)` | Unsigned integer less-than (<) |
| 463 | `0x76f734` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 464 | `0x76f734` | **COPY** | `(register, 0x4040, 2)` | `(const, 0x1f4, 2)` | Direct copy/assignment of a value |
| 465 | `0x76f734` | **COPY** | `(unique, 0x3b200, 2)` | `(const, 0x3c, 2)` | Direct copy/assignment of a value |
| 466 | `0x76f734` | **MULTIEQUAL** | `(unique, 0x3b200, 2)` | `(register, 0x4040, 2), (unique, 0x3b200, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 467 | `0x76f738` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x3b200, 2)` | Store value to memory address |
| 468 | `0x76f738` | **INDIRECT** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1), (const, 0x8c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 469 | `0x76f738` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x8c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 470 | `0x76f738` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xa88, 8)` | Pointer subtraction or struct field offset access |
| 471 | `0x76f73c` | **CBRANCH** | `` | `(ram, 0x76f838, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 472 | `0x76f748` | **COPY** | `(register, 0x40c0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 473 | `0x76f74c` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 474 | `0x76f750` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x9f0, 8)` | Pointer subtraction or struct field offset access |
| 475 | `0x76f754` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(register, 0x5000, 4), (stack, 0xffffffffffffff34, 4)` | Floating-point addition |
| 476 | `0x76f760` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000173a, 8)` | Load value from memory address |
| 477 | `0x76f760` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 478 | `0x76f760` | **MULTIEQUAL** | `(register, 0x40c8, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 479 | `0x76f760` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(register, 0x40a8, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 480 | `0x76f760` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 481 | `0x76f760` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 482 | `0x76f760` | **MULTIEQUAL** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1), (ram, 0xa82111, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 483 | `0x76f760` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 484 | `0x76f760` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40b8, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 485 | `0x76f760` | **PTRSUB** | `(unique, 0x1000173a, 8)` | `(unique, 0xc200, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 486 | `0x76f764` | **LOAD** | `(register, 0x5140, 4)` | `(const, 0x1b1, 4), (register, 0x40c8, 8)` | Load value from memory address |
| 487 | `0x76f768` | **LOAD** | `(register, 0x5180, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 488 | `0x76f768` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x40c8, 8), (const, 0x2d, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 489 | `0x76f76c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 490 | `0x76f774` | **LOAD** | `(register, 0x5160, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 491 | `0x76f774` | **PTRSUB** | `(unique, 0x10000e8f, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 492 | `0x76f774` | **PTRSUB** | `(unique, 0x10001261, 8)` | `(unique, 0x10000e8f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 493 | `0x76f774` | **PTRSUB** | `(unique, 0x100013f9, 8)` | `(unique, 0x10001261, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 494 | `0x76f774` | **INT_ADD** | `(unique, 0x1000174a, 8)` | `(unique, 0x10001742, 8), (register, 0x40c0, 8)` | Integer addition |
| 495 | `0x76f774` | **CAST** | `(unique, 0x10001742, 8)` | `(unique, 0x100013f9, 8)` | Type cast without changing bit representation |
| 496 | `0x76f774` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000174a, 8)` | Type cast without changing bit representation |
| 497 | `0x76f784` | **CALL** | `` | `(ram, 0x31dfc0, 8), (register, 0x40a0, 8), (register, 0x40a8, 4), (un...` | Direct function call |
| 498 | `0x76f784` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x90e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 499 | `0x76f784` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x90e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 500 | `0x76f784` | **INDIRECT** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1), (const, 0x90e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 501 | `0x76f784` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x90e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 502 | `0x76f784` | **CAST** | `(unique, 0x10001752, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 503 | `0x76f78c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x51c0, 4), (stack, 0xffffffffffffff58, 4)` | Floating-point addition |
| 504 | `0x76f794` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000175a, 8)` | Load value from memory address |
| 505 | `0x76f794` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40b8, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 506 | `0x76f794` | **PTRSUB** | `(unique, 0x1000175a, 8)` | `(unique, 0xc200, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 507 | `0x76f79c` | **PTRSUB** | `(unique, 0x10000ea7, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 508 | `0x76f79c` | **PTRSUB** | `(unique, 0x10001271, 8)` | `(unique, 0x10000ea7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 509 | `0x76f79c` | **PTRSUB** | `(unique, 0x10001409, 8)` | `(unique, 0x10001271, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 510 | `0x76f79c` | **INT_ADD** | `(unique, 0x1000176a, 8)` | `(unique, 0x10001762, 8), (register, 0x40c0, 8)` | Integer addition |
| 511 | `0x76f79c` | **CAST** | `(unique, 0x10001762, 8)` | `(unique, 0x10001409, 8)` | Type cast without changing bit representation |
| 512 | `0x76f79c` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x1000176a, 8)` | Type cast without changing bit representation |
| 513 | `0x76f7a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001772, 8), (register, 0x5000, 4)` | Store value to memory address |
| 514 | `0x76f7a0` | **INDIRECT** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1), (const, 0x929, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 515 | `0x76f7a0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x929, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 516 | `0x76f7a0` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 517 | `0x76f7a0` | **CAST** | `(unique, 0x10001772, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 518 | `0x76f7a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (stack, 0xffffffffffffff50, 8)` | Store value to memory address |
| 519 | `0x76f7a8` | **INDIRECT** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1), (const, 0x92d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 520 | `0x76f7a8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x92d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 521 | `0x76f7b0` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5100, 4)` | Floating-point subtraction |
| 522 | `0x76f7b8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000177a, 8)` | Load value from memory address |
| 523 | `0x76f7b8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40b8, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 524 | `0x76f7b8` | **PTRSUB** | `(unique, 0x1000177a, 8)` | `(unique, 0xc200, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 525 | `0x76f7c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 526 | `0x76f7c4` | **INDIRECT** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1), (const, 0x948, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 527 | `0x76f7c4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x948, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 528 | `0x76f7c4` | **PTRSUB** | `(unique, 0x10000ed7, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 529 | `0x76f7c4` | **PTRSUB** | `(unique, 0x10001281, 8)` | `(unique, 0x10000ed7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 530 | `0x76f7c4` | **PTRSUB** | `(unique, 0x10001421, 8)` | `(unique, 0x10001281, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 531 | `0x76f7c4` | **INT_ADD** | `(unique, 0x1000178a, 8)` | `(unique, 0x10001782, 8), (register, 0x40c0, 8)` | Integer addition |
| 532 | `0x76f7c4` | **CAST** | `(unique, 0x10001782, 8)` | `(unique, 0x10001421, 8)` | Type cast without changing bit representation |
| 533 | `0x76f7c4` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000178a, 8)` | Type cast without changing bit representation |
| 534 | `0x76f7cc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (stack, 0xffffffffffffff50, 8)` | Store value to memory address |
| 535 | `0x76f7cc` | **INDIRECT** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1), (const, 0x94c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 536 | `0x76f7cc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x94c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 537 | `0x76f7cc` | **PTRSUB** | `(unique, 0x10000eef, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 538 | `0x76f7cc` | **PTRSUB** | `(unique, 0x10001291, 8)` | `(unique, 0x10000eef, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 539 | `0x76f7cc` | **PTRSUB** | `(unique, 0x10001431, 8)` | `(unique, 0x10001291, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 540 | `0x76f7cc` | **INT_ADD** | `(unique, 0x1000179a, 8)` | `(unique, 0x10001792, 8), (register, 0x40c0, 8)` | Integer addition |
| 541 | `0x76f7cc` | **CAST** | `(unique, 0x10001792, 8)` | `(unique, 0x10001431, 8)` | Type cast without changing bit representation |
| 542 | `0x76f7cc` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000179a, 8)` | Type cast without changing bit representation |
| 543 | `0x76f7d0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (register, 0x40c8, 8)` | Load value from memory address |
| 544 | `0x76f7d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5100, 4)` | Store value to memory address |
| 545 | `0x76f7d8` | **INDIRECT** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1), (const, 0x95a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 546 | `0x76f7d8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x95a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 547 | `0x76f7d8` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x40c8, 8), (const, 0x2d, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 548 | `0x76f7dc` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x3f800000, 4)` | Floating-point less-than |
| 549 | `0x76f7e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff34, 4)` | Store value to memory address |
| 550 | `0x76f7e0` | **INDIRECT** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1), (const, 0x968, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 551 | `0x76f7e0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x968, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 552 | `0x76f7e0` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x40c8, 8), (const, 0x29, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 553 | `0x76f7e4` | **CBRANCH** | `` | `(ram, 0x76f810, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 554 | `0x76f7e8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100017a2, 8)` | Load value from memory address |
| 555 | `0x76f7e8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40b8, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 556 | `0x76f7e8` | **PTRSUB** | `(unique, 0x100017a2, 8)` | `(unique, 0xc200, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 557 | `0x76f7ec` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5180, 4), (register, 0x5140, 4)` | Floating-point multiplication |
| 558 | `0x76f7ec` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5160, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 559 | `0x76f7f4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 560 | `0x76f7f4` | **PTRSUB** | `(unique, 0x10000f0f, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 561 | `0x76f7f4` | **PTRSUB** | `(unique, 0x100012a1, 8)` | `(unique, 0x10000f0f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 562 | `0x76f7f4` | **PTRSUB** | `(unique, 0x10001449, 8)` | `(unique, 0x100012a1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 563 | `0x76f7f4` | **INT_ADD** | `(unique, 0x100017b2, 8)` | `(unique, 0x100017aa, 8), (register, 0x40c0, 8)` | Integer addition |
| 564 | `0x76f7f4` | **CAST** | `(unique, 0x100017aa, 8)` | `(unique, 0x10001449, 8)` | Type cast without changing bit representation |
| 565 | `0x76f7f4` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100017b2, 8)` | Type cast without changing bit representation |
| 566 | `0x76f7f8` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 567 | `0x76f7fc` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5100, 4)` | Floating-point division |
| 568 | `0x76f804` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40c8, 8), (register, 0x5000, 4)` | Store value to memory address |
| 569 | `0x76f804` | **INDIRECT** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1), (const, 0x993, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 570 | `0x76f804` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x993, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 571 | `0x76f808` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 572 | `0x76f808` | **CBRANCH** | `` | `(ram, 0x76f810, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 573 | `0x76f80c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40c8, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 574 | `0x76f80c` | **INDIRECT** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1), (const, 0x998, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 575 | `0x76f80c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x998, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 576 | `0x76f810` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40c0, 8), (const, 0x20, 8)` | Integer addition |
| 577 | `0x76f810` | **MULTIEQUAL** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1), (ram, 0xa82111, 1), (ram, 0xa82111, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 578 | `0x76f810` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 579 | `0x76f814` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40a8, 4), (const, 0x1, 4)` | Integer addition |
| 580 | `0x76f818` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x80, 8)` | Integer inequality comparison (!=) |
| 581 | `0x76f81c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40c8, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 582 | `0x76f820` | **CBRANCH** | `` | `(ram, 0x76f760, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 583 | `0x76f824` | **PTRSUB** | `(unique, 0x1000088f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 584 | `0x76f824` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000088f, 8), (const, 0x198, 8)` | Pointer subtraction or struct field offset access |
| 585 | `0x76f830` | **CALL** | `` | `(ram, 0x331510, 8), (unique, 0x23700, 8), (const, 0x6d, 4), (const, 0...` | Direct function call |
| 586 | `0x76f830` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(register, 0x5000, 4), (const, 0x9c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 587 | `0x76f830` | **INDIRECT** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1), (const, 0x9c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 588 | `0x76f830` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x9c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 589 | `0x76f834` | **BRANCH** | `` | `(ram, 0x76fe84, 1)` | Unconditional jump to target address |
| 590 | `0x76f83c` | **COPY** | `(register, 0x40c8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 591 | `0x76f840` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 592 | `0x76f844` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x9f0, 8)` | Pointer subtraction or struct field offset access |
| 593 | `0x76f848` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(register, 0x5000, 4), (stack, 0xffffffffffffff38, 4)` | Floating-point addition |
| 594 | `0x76f854` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100016ba, 8)` | Load value from memory address |
| 595 | `0x76f854` | **MULTIEQUAL** | `(register, 0x40c8, 8)` | `(register, 0x40c8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 596 | `0x76f854` | **MULTIEQUAL** | `(register, 0x40d0, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 597 | `0x76f854` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(register, 0x40a8, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 598 | `0x76f854` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 599 | `0x76f854` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 600 | `0x76f854` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 601 | `0x76f854` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 602 | `0x76f854` | **MULTIEQUAL** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1), (ram, 0xa82111, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 603 | `0x76f854` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 604 | `0x76f854` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40b8, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 605 | `0x76f854` | **PTRSUB** | `(unique, 0x100016ba, 8)` | `(unique, 0xc200, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 606 | `0x76f858` | **LOAD** | `(register, 0x5140, 4)` | `(const, 0x1b1, 4), (register, 0x40d0, 8)` | Load value from memory address |
| 607 | `0x76f85c` | **LOAD** | `(register, 0x5180, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 608 | `0x76f85c` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x40d0, 8), (const, 0x2d, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 609 | `0x76f860` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 610 | `0x76f868` | **LOAD** | `(register, 0x5160, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 611 | `0x76f868` | **PTRSUB** | `(unique, 0x10000f37, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 612 | `0x76f868` | **PTRSUB** | `(unique, 0x100012b1, 8)` | `(unique, 0x10000f37, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 613 | `0x76f868` | **PTRSUB** | `(unique, 0x10001461, 8)` | `(unique, 0x100012b1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 614 | `0x76f868` | **INT_ADD** | `(unique, 0x100016ca, 8)` | `(unique, 0x100016c2, 8), (register, 0x40c8, 8)` | Integer addition |
| 615 | `0x76f868` | **CAST** | `(unique, 0x100016c2, 8)` | `(unique, 0x10001461, 8)` | Type cast without changing bit representation |
| 616 | `0x76f868` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100016ca, 8)` | Type cast without changing bit representation |
| 617 | `0x76f878` | **CALL** | `` | `(ram, 0x31dfc0, 8), (register, 0x40a0, 8), (register, 0x40a8, 4), (un...` | Direct function call |
| 618 | `0x76f878` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0xa15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 619 | `0x76f878` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0xa15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 620 | `0x76f878` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0xa15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 621 | `0x76f878` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xa15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 622 | `0x76f878` | **INDIRECT** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1), (const, 0xa15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 623 | `0x76f878` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xa15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 624 | `0x76f878` | **CAST** | `(unique, 0x100016d2, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 625 | `0x76f884` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff58, 4)` | Floating-point addition |
| 626 | `0x76f88c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100016da, 8)` | Load value from memory address |
| 627 | `0x76f88c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40b8, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 628 | `0x76f88c` | **PTRSUB** | `(unique, 0x100016da, 8)` | `(unique, 0xc200, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 629 | `0x76f894` | **PTRSUB** | `(unique, 0x10000f4f, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 630 | `0x76f894` | **PTRSUB** | `(unique, 0x100012c1, 8)` | `(unique, 0x10000f4f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 631 | `0x76f894` | **PTRSUB** | `(unique, 0x10001471, 8)` | `(unique, 0x100012c1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 632 | `0x76f894` | **INT_ADD** | `(unique, 0x100016ea, 8)` | `(unique, 0x100016e2, 8), (register, 0x40c8, 8)` | Integer addition |
| 633 | `0x76f894` | **CAST** | `(unique, 0x100016e2, 8)` | `(unique, 0x10001471, 8)` | Type cast without changing bit representation |
| 634 | `0x76f894` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x100016ea, 8)` | Type cast without changing bit representation |
| 635 | `0x76f898` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100016f2, 8), (register, 0x5000, 4)` | Store value to memory address |
| 636 | `0x76f898` | **INDIRECT** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1), (const, 0xa36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 637 | `0x76f898` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xa36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 638 | `0x76f898` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 639 | `0x76f898` | **CAST** | `(unique, 0x100016f2, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 640 | `0x76f8a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (stack, 0xffffffffffffff50, 8)` | Store value to memory address |
| 641 | `0x76f8a0` | **INDIRECT** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1), (const, 0xa3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 642 | `0x76f8a0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xa3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 643 | `0x76f8a8` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5100, 4)` | Floating-point subtraction |
| 644 | `0x76f8b0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100016fa, 8)` | Load value from memory address |
| 645 | `0x76f8b0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40b8, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 646 | `0x76f8b0` | **PTRSUB** | `(unique, 0x100016fa, 8)` | `(unique, 0xc200, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 647 | `0x76f8bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 648 | `0x76f8bc` | **INDIRECT** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1), (const, 0xa55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 649 | `0x76f8bc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xa55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 650 | `0x76f8bc` | **PTRSUB** | `(unique, 0x10000f7f, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 651 | `0x76f8bc` | **PTRSUB** | `(unique, 0x100012d1, 8)` | `(unique, 0x10000f7f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 652 | `0x76f8bc` | **PTRSUB** | `(unique, 0x10001489, 8)` | `(unique, 0x100012d1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 653 | `0x76f8bc` | **INT_ADD** | `(unique, 0x1000170a, 8)` | `(unique, 0x10001702, 8), (register, 0x40c8, 8)` | Integer addition |
| 654 | `0x76f8bc` | **CAST** | `(unique, 0x10001702, 8)` | `(unique, 0x10001489, 8)` | Type cast without changing bit representation |
| 655 | `0x76f8bc` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000170a, 8)` | Type cast without changing bit representation |
| 656 | `0x76f8c4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (stack, 0xffffffffffffff50, 8)` | Store value to memory address |
| 657 | `0x76f8c4` | **INDIRECT** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1), (const, 0xa59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 658 | `0x76f8c4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xa59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 659 | `0x76f8c4` | **PTRSUB** | `(unique, 0x10000f97, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 660 | `0x76f8c4` | **PTRSUB** | `(unique, 0x100012e1, 8)` | `(unique, 0x10000f97, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 661 | `0x76f8c4` | **PTRSUB** | `(unique, 0x10001499, 8)` | `(unique, 0x100012e1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 662 | `0x76f8c4` | **INT_ADD** | `(unique, 0x1000171a, 8)` | `(unique, 0x10001712, 8), (register, 0x40c8, 8)` | Integer addition |
| 663 | `0x76f8c4` | **CAST** | `(unique, 0x10001712, 8)` | `(unique, 0x10001499, 8)` | Type cast without changing bit representation |
| 664 | `0x76f8c4` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000171a, 8)` | Type cast without changing bit representation |
| 665 | `0x76f8c8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (register, 0x40d0, 8)` | Load value from memory address |
| 666 | `0x76f8d0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5100, 4)` | Store value to memory address |
| 667 | `0x76f8d0` | **INDIRECT** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1), (const, 0xa67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 668 | `0x76f8d0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xa67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 669 | `0x76f8d0` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x40d0, 8), (const, 0x2d, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 670 | `0x76f8d4` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x3f800000, 4)` | Floating-point less-than |
| 671 | `0x76f8d8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (stack, 0xffffffffffffff38, 4)` | Store value to memory address |
| 672 | `0x76f8d8` | **INDIRECT** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1), (const, 0xa75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 673 | `0x76f8d8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xa75, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 674 | `0x76f8d8` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x40d0, 8), (const, 0x29, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 675 | `0x76f8dc` | **CBRANCH** | `` | `(ram, 0x76f908, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 676 | `0x76f8e0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10001722, 8)` | Load value from memory address |
| 677 | `0x76f8e0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40b8, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 678 | `0x76f8e0` | **PTRSUB** | `(unique, 0x10001722, 8)` | `(unique, 0xc200, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 679 | `0x76f8e4` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5180, 4), (register, 0x5140, 4)` | Floating-point multiplication |
| 680 | `0x76f8e4` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5160, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 681 | `0x76f8ec` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 682 | `0x76f8ec` | **PTRSUB** | `(unique, 0x10000fb7, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 683 | `0x76f8ec` | **PTRSUB** | `(unique, 0x100012f1, 8)` | `(unique, 0x10000fb7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 684 | `0x76f8ec` | **PTRSUB** | `(unique, 0x100014b1, 8)` | `(unique, 0x100012f1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 685 | `0x76f8ec` | **INT_ADD** | `(unique, 0x10001732, 8)` | `(unique, 0x1000172a, 8), (register, 0x40c8, 8)` | Integer addition |
| 686 | `0x76f8ec` | **CAST** | `(unique, 0x1000172a, 8)` | `(unique, 0x100014b1, 8)` | Type cast without changing bit representation |
| 687 | `0x76f8ec` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10001732, 8)` | Type cast without changing bit representation |
| 688 | `0x76f8f0` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 689 | `0x76f8f4` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5100, 4)` | Floating-point division |
| 690 | `0x76f8fc` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40d0, 8), (register, 0x5000, 4)` | Store value to memory address |
| 691 | `0x76f8fc` | **INDIRECT** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1), (const, 0xaa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 692 | `0x76f8fc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xaa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 693 | `0x76f900` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 694 | `0x76f900` | **CBRANCH** | `` | `(ram, 0x76f908, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 695 | `0x76f904` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40d0, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 696 | `0x76f904` | **INDIRECT** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1), (const, 0xaa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 697 | `0x76f904` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xaa5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 698 | `0x76f908` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40c8, 8), (const, 0x20, 8)` | Integer addition |
| 699 | `0x76f908` | **MULTIEQUAL** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1), (ram, 0xa82111, 1), (ram, 0xa82111, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 700 | `0x76f908` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 701 | `0x76f90c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40a8, 4), (const, 0x1, 4)` | Integer addition |
| 702 | `0x76f910` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x23700, 8), (const, 0x80, 8)` | Integer inequality comparison (!=) |
| 703 | `0x76f914` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40d0, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 704 | `0x76f918` | **CBRANCH** | `` | `(ram, 0x76f854, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 705 | `0x76f924` | **PTRSUB** | `(unique, 0x100008f7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 706 | `0x76f924` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100008f7, 8), (const, 0x198, 8)` | Pointer subtraction or struct field offset access |
| 707 | `0x76f930` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x14, 2)` | Store value to memory address |
| 708 | `0x76f930` | **INDIRECT** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1), (const, 0xad9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 709 | `0x76f930` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xad9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 710 | `0x76f930` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xa88, 8)` | Pointer subtraction or struct field offset access |
| 711 | `0x76f934` | **CALL** | `` | `(ram, 0x331510, 8), (unique, 0x23700, 8), (const, 0x6e, 4), (const, 0...` | Direct function call |
| 712 | `0x76f934` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0xadb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 713 | `0x76f934` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0xadb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 714 | `0x76f934` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0xadb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 715 | `0x76f934` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xadb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 716 | `0x76f934` | **INDIRECT** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1), (const, 0xadb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 717 | `0x76f934` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xadb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 718 | `0x76f938` | **COPY** | `(unique, 0x1000036d, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 719 | `0x76f940` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (unique, 0x10000393, 8), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 720 | `0x76f940` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (unique, 0x1000039b, 4), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 721 | `0x76f940` | **MULTIEQUAL** | `(unique, 0x10000369, 1)` | `(unique, 0x10000368, 1), (unique, 0x1000039f, 1), (unique, 0x1000036e...` | SSA phi-node: merge values from multiple control-flow paths |
| 722 | `0x76f940` | **MULTIEQUAL** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1), (ram, 0xa82111, 1), (ram, 0xa82111, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 723 | `0x76f940` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 724 | `0x76f950` | **COPY** | `(stack, 0xffffffffffffff48, 8)` | `(const, 0x3f8000003f800000, 8)` | Direct copy/assignment of a value |
| 725 | `0x76f950` | **COPY** | `(stack, 0xffffffffffffff40, 8)` | `(const, 0x3f8000003f800000, 8)` | Direct copy/assignment of a value |
| 726 | `0x76f954` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 727 | `0x76f954` | **PTRSUB** | `(unique, 0x1000090f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 728 | `0x76f954` | **PTRSUB** | `(unique, 0x10000fcf, 8)` | `(unique, 0x1000090f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 729 | `0x76f954` | **PTRSUB** | `(unique, 0x10001301, 8)` | `(unique, 0x10000fcf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 730 | `0x76f954` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10001301, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 731 | `0x76f958` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x100017ba, 1), (const, 0xf8, 1)` | Bitwise AND |
| 732 | `0x76f958` | **CAST** | `(unique, 0x100017ba, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 733 | `0x76f95c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x18, 1)` | Integer equality comparison (==) |
| 734 | `0x76f960` | **CBRANCH** | `` | `(ram, 0x76f994, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 735 | `0x76f964` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 736 | `0x76f964` | **PTRSUB** | `(unique, 0x1000091f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 737 | `0x76f964` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000091f, 8), (const, 0x5ef, 8)` | Pointer subtraction or struct field offset access |
| 738 | `0x76f964` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 739 | `0x76f964` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 740 | `0x76f964` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 741 | `0x76f964` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 742 | `0x76f970` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 743 | `0x76f970` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 744 | `0x76f970` | **LOAD** | `(unique, 0x10000372, 8)` | `(const, 0x1b1, 4), (unique, 0x100017bb, 8)` | Load value from memory address |
| 745 | `0x76f970` | **PTRSUB** | `(unique, 0x1000055f, 8)` | `(const, 0x0, 8), (const, 0xdb3198, 8)` | Pointer subtraction or struct field offset access |
| 746 | `0x76f970` | **PTRSUB** | `(unique, 0x1000057f, 8)` | `(const, 0x0, 8), (const, 0xdb3198, 8)` | Pointer subtraction or struct field offset access |
| 747 | `0x76f970` | **PTRADD** | `(unique, 0x10000c97, 8)` | `(unique, 0x1000055f, 8), (register, 0x4040, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 748 | `0x76f970` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000c97, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 749 | `0x76f970` | **PTRADD** | `(unique, 0x10000ca7, 8)` | `(unique, 0x1000057f, 8), (register, 0x4040, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 750 | `0x76f970` | **PTRSUB** | `(unique, 0x10000caf, 8)` | `(unique, 0x10000ca7, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 751 | `0x76f970` | **PTRADD** | `(unique, 0x47f00, 8)` | `(unique, 0x10000caf, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 752 | `0x76f970` | **CAST** | `(unique, 0x100017bb, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 753 | `0x76f974` | **LOAD** | `(unique, 0x47c00, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 754 | `0x76f974` | **LOAD** | `(unique, 0x48000, 4)` | `(const, 0x1b1, 4), (unique, 0x47f00, 8)` | Load value from memory address |
| 755 | `0x76f974` | **LOAD** | `(unique, 0x1000037a, 8)` | `(const, 0x1b1, 4), (unique, 0x100017c3, 8)` | Load value from memory address |
| 756 | `0x76f974` | **PTRSUB** | `(unique, 0x1000059f, 8)` | `(const, 0x0, 8), (const, 0xdb3198, 8)` | Pointer subtraction or struct field offset access |
| 757 | `0x76f974` | **PTRSUB** | `(unique, 0x100005bf, 8)` | `(const, 0x0, 8), (const, 0xdb3198, 8)` | Pointer subtraction or struct field offset access |
| 758 | `0x76f974` | **PTRADD** | `(unique, 0x10000cbf, 8)` | `(unique, 0x1000059f, 8), (register, 0x4040, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 759 | `0x76f974` | **PTRSUB** | `(unique, 0x10000cc7, 8)` | `(unique, 0x10000cbf, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 760 | `0x76f974` | **PTRADD** | `(unique, 0x10000cd7, 8)` | `(unique, 0x100005bf, 8), (register, 0x4040, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 761 | `0x76f974` | **PTRSUB** | `(unique, 0x10000cdf, 8)` | `(unique, 0x10000cd7, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 762 | `0x76f974` | **PTRADD** | `(unique, 0xef00, 8)` | `(unique, 0x10000cc7, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 763 | `0x76f974` | **PTRADD** | `(unique, 0x47f00, 8)` | `(unique, 0x10000cdf, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 764 | `0x76f974` | **CAST** | `(unique, 0x100017c3, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 765 | `0x76f990` | **BRANCH** | `` | `(ram, 0x76fa80, 1)` | Unconditional jump to target address |
| 766 | `0x76f994` | **COPY** | `(register, 0x5120, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 767 | `0x76f998` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 768 | `0x76f998` | **CBRANCH** | `` | `(ram, 0x76fa74, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 769 | `0x76f9a0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3285a0, 8), (register, 0x40a8, 8)` | Direct function call |
| 770 | `0x76f9a0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x7cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 771 | `0x76f9a0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x7cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 772 | `0x76f9a0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x7cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 773 | `0x76f9a0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x7cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 774 | `0x76f9a0` | **INDIRECT** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1), (const, 0x7cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 775 | `0x76f9a0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x7cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 776 | `0x76f9a4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32db80, 8), (register, 0x4000, 8)` | Direct function call |
| 777 | `0x76f9a4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x7cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 778 | `0x76f9a4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x7cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 779 | `0x76f9a4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x7cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 780 | `0x76f9a4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x7cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 781 | `0x76f9a4` | **INDIRECT** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1), (const, 0x7cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 782 | `0x76f9a4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x7cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 783 | `0x76f9a8` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 784 | `0x76f9ac` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 785 | `0x76f9b0` | **COPY** | `(register, 0x5040, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 786 | `0x76f9b4` | **CBRANCH** | `` | `(ram, 0x76fa80, 1), (unique, 0x10000317, 1)` | Conditional branch based on boolean condition |
| 787 | `0x76f9b4` | **BOOL_NEGATE** | `(unique, 0x10000317, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 788 | `0x76f9bc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3285a0, 8), (register, 0x40a8, 8)` | Direct function call |
| 789 | `0x76f9bc` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x7de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 790 | `0x76f9bc` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x7de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 791 | `0x76f9bc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x7de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 792 | `0x76f9bc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x7de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 793 | `0x76f9bc` | **INDIRECT** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1), (const, 0x7de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 794 | `0x76f9bc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x7de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 795 | `0x76f9c8` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x32c410, 8), (register, 0x4000, 8), (const, 0x1, 1), (const, 0...` | Direct function call |
| 796 | `0x76f9c8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x7e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 797 | `0x76f9c8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x7e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 798 | `0x76f9c8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x7e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 799 | `0x76f9c8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x7e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 800 | `0x76f9c8` | **INDIRECT** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1), (const, 0x7e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 801 | `0x76f9c8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x7e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 802 | `0x76f9cc` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(register, 0x4000, 2)` | Sign-extend integer to a larger bit-width |
| 803 | `0x76f9d4` | **INT2FLOAT** | `(register, 0x5100, 4)` | `(unique, 0x7cb00, 4)` | P-code operation |
| 804 | `0x76f9d8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3285a0, 8), (register, 0x40a8, 8)` | Direct function call |
| 805 | `0x76f9d8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x7ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 806 | `0x76f9d8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x7ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 807 | `0x76f9d8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x7ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 808 | `0x76f9d8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x7ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 809 | `0x76f9d8` | **INDIRECT** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1), (const, 0x7ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 810 | `0x76f9d8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x7ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 811 | `0x76f9f0` | **CALL** | `(register, 0x4000, 2)` | `(ram, 0x32be20, 8), (register, 0x4000, 8), (const, 0x1, 1), (const, 0...` | Direct function call |
| 812 | `0x76f9f0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x7f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 813 | `0x76f9f0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x7f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 814 | `0x76f9f0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x7f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 815 | `0x76f9f0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x7f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 816 | `0x76f9f0` | **INDIRECT** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1), (const, 0x7f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 817 | `0x76f9f0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x7f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 818 | `0x76f9f4` | **INT_SEXT** | `(unique, 0x7cb00, 4)` | `(register, 0x4000, 2)` | Sign-extend integer to a larger bit-width |
| 819 | `0x76f9fc` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x7cb00, 4)` | P-code operation |
| 820 | `0x76fa04` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 821 | `0x76fa08` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4)` | Floating-point multiplication |
| 822 | `0x76fa08` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 823 | `0x76fa0c` | **FLOAT_SQRT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4)` | Floating-point square root |
| 824 | `0x76fa14` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x3fc00000, 4)` | Floating-point multiplication |
| 825 | `0x76fa18` | **FLOAT_MULT** | `(register, 0x5140, 4)` | `(register, 0x5040, 4), (const, 0x3c000000, 4)` | Floating-point multiplication |
| 826 | `0x76fa20` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31c930, 8), (register, 0x5100, 4), (register, 0x5020, 4)` | Direct function call |
| 827 | `0x76fa20` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x828, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 828 | `0x76fa20` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x828, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 829 | `0x76fa20` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x828, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 830 | `0x76fa20` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x828, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 831 | `0x76fa20` | **INDIRECT** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1), (const, 0x828, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 832 | `0x76fa20` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x828, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 833 | `0x76fa2c` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(register, 0x5000, 4), (const, 0xbf490fdb, 4)` | Floating-point addition |
| 834 | `0x76fa34` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31bb80, 8), (register, 0x5100, 4)` | Direct function call |
| 835 | `0x76fa34` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x839, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 836 | `0x76fa34` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x839, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 837 | `0x76fa34` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x839, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 838 | `0x76fa34` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x839, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 839 | `0x76fa34` | **INDIRECT** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1), (const, 0x839, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 840 | `0x76fa34` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x839, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 841 | `0x76fa40` | **FLOAT_MULT** | `(register, 0x5160, 4)` | `(register, 0x5000, 4), (register, 0x5140, 4)` | Floating-point multiplication |
| 842 | `0x76fa44` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ec10, 8), (register, 0x5100, 4)` | Direct function call |
| 843 | `0x76fa44` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x846, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 844 | `0x76fa44` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x846, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 845 | `0x76fa44` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x846, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 846 | `0x76fa44` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x846, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 847 | `0x76fa44` | **INDIRECT** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1), (const, 0x846, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 848 | `0x76fa44` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x846, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 849 | `0x76fa48` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (register, 0x5140, 4)` | Floating-point multiplication |
| 850 | `0x76fa4c` | **FLOAT_MULT** | `(unique, 0x19a400, 4)` | `(register, 0x5000, 4), (register, 0x5140, 4)` | Floating-point multiplication |
| 851 | `0x76fa4c` | **FLOAT_NEG** | `(register, 0x5040, 4)` | `(unique, 0x19a400, 4)` | Floating-point negation (unary minus) |
| 852 | `0x76fa54` | **FLOAT_MULT** | `(unique, 0x19a400, 4)` | `(register, 0x5000, 4), (register, 0x5140, 4)` | Floating-point multiplication |
| 853 | `0x76fa54` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(unique, 0x19a400, 4)` | Floating-point negation (unary minus) |
| 854 | `0x76fa58` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5040, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 855 | `0x76fa58` | **CBRANCH** | `` | `(ram, 0x76fa5c, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 856 | `0x76fa58` | **COPY** | `(register, 0x5120, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 857 | `0x76fa5c` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 858 | `0x76fa5c` | **CBRANCH** | `` | `(ram, 0x76fa60, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 859 | `0x76fa5c` | **COPY** | `(register, 0x5040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 860 | `0x76fa5c` | **MULTIEQUAL** | `(unique, 0x100001e1, 4)` | `(register, 0x5040, 4), (register, 0x5120, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 861 | `0x76fa60` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5020, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 862 | `0x76fa60` | **CBRANCH** | `` | `(ram, 0x76fa64, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 863 | `0x76fa60` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 864 | `0x76fa60` | **MULTIEQUAL** | `(unique, 0x100001f1, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 865 | `0x76fa64` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5160, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 866 | `0x76fa64` | **CBRANCH** | `` | `(ram, 0x76fa68, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 867 | `0x76fa64` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 868 | `0x76fa64` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 869 | `0x76fa68` | **MULTIEQUAL** | `(unique, 0x10000201, 4)` | `(register, 0x5160, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 870 | `0x76fa68` | **PIECE** | `(stack, 0xffffffffffffff40, 8)` | `(unique, 0x100001f1, 4), (unique, 0x100001e1, 4)` | Concatenate two values into a larger one |
| 871 | `0x76fa6c` | **PIECE** | `(stack, 0xffffffffffffff48, 8)` | `(unique, 0x10000201, 4), (register, 0x5020, 4)` | Concatenate two values into a larger one |
| 872 | `0x76fa70` | **BRANCH** | `` | `(ram, 0x76fa80, 1)` | Unconditional jump to target address |
| 873 | `0x76fa74` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 874 | `0x76fa78` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 875 | `0x76fa7c` | **COPY** | `(register, 0x5040, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 876 | `0x76fa80` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 877 | `0x76fa80` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(unique, 0x47c00, 4), (register, 0x5120, 4), (unique, 0x100001e1, 4),...` | SSA phi-node: merge values from multiple control-flow paths |
| 878 | `0x76fa80` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(unique, 0x48000, 4), (register, 0x5040, 4), (unique, 0x100001f1, 4),...` | SSA phi-node: merge values from multiple control-flow paths |
| 879 | `0x76fa80` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(unique, 0x47c00, 4), (register, 0x5020, 4), (register, 0x5020, 4), (...` | SSA phi-node: merge values from multiple control-flow paths |
| 880 | `0x76fa80` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x48000, 4), (register, 0x5000, 4), (unique, 0x10000201, 4),...` | SSA phi-node: merge values from multiple control-flow paths |
| 881 | `0x76fa80` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(unique, 0x10000372, 8), (stack, 0xffffffffffffff40, 8), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 882 | `0x76fa80` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 8)` | `(unique, 0x1000037a, 8), (stack, 0xffffffffffffff48, 8), (stack, 0xff...` | SSA phi-node: merge values from multiple control-flow paths |
| 883 | `0x76fa80` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 884 | `0x76fa80` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 885 | `0x76fa80` | **MULTIEQUAL** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1), (ram, 0xa82111, 1), (ram, 0xa82111, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 886 | `0x76fa80` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 887 | `0x76fa80` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xa88, 8)` | Pointer subtraction or struct field offset access |
| 888 | `0x76fa88` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x4a500, 2), (const, 0x1f4, 2)` | Unsigned integer less-than (<) |
| 889 | `0x76fa8c` | **CBRANCH** | `` | `(ram, 0x76fbf4, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 890 | `0x76fa94` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x4a500, 2), (const, 0x1f8, 2)` | Unsigned integer less-than (<) |
| 891 | `0x76fa94` | **CBRANCH** | `` | `(ram, 0x76faa0, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 892 | `0x76fa98` | **INT_ADD** | `(unique, 0x74a00, 2)` | `(unique, 0x4a500, 2), (const, 0x1, 2)` | Integer addition |
| 893 | `0x76fa9c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2)` | Store value to memory address |
| 894 | `0x76fa9c` | **INDIRECT** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 895 | `0x76fa9c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 896 | `0x76fa9c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xa88, 8)` | Pointer subtraction or struct field offset access |
| 897 | `0x76faa0` | **MULTIEQUAL** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1), (ram, 0xa82111, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 898 | `0x76faa0` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 899 | `0x76faa4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 900 | `0x76faa8` | **COPY** | `(register, 0x40c8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 901 | `0x76faac` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 902 | `0x76fab0` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff30, 4), (register, 0x51c0, 4)` | Floating-point subtraction |
| 903 | `0x76fabc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x9f0, 8)` | Pointer subtraction or struct field offset access |
| 904 | `0x76fac0` | **COPY** | `(register, 0x5100, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 905 | `0x76fac4` | **COPY** | `(register, 0x5180, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 906 | `0x76fac8` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff34, 4)` | Floating-point subtraction |
| 907 | `0x76facc` | **INT_OR** | `(unique, 0x100017d3, 8)` | `(unique, 0x100017cb, 8), (const, 0x4, 8)` | Bitwise OR |
| 908 | `0x76facc` | **CAST** | `(unique, 0x100017cb, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 909 | `0x76facc` | **CAST** | `(register, 0x40d8, 8)` | `(unique, 0x100017d3, 8)` | Type cast without changing bit representation |
| 910 | `0x76fad8` | **COPY** | `(unique, 0x10001648, 8)` | `(register, 0x40d8, 8)` | Direct copy/assignment of a value |
| 911 | `0x76fad8` | **COPY** | `(unique, 0x10001658, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 912 | `0x76fadc` | **FLOAT_LESS** | `(unique, 0x10000400, 1)` | `(const, 0x3f800000, 4), (unique, 0x10000405, 4)` | Floating-point less-than |
| 913 | `0x76fadc` | **CBRANCH** | `` | `(ram, 0x76fb08, 1), (unique, 0x10000400, 1)` | Conditional branch based on boolean condition |
| 914 | `0x76fadc` | **MULTIEQUAL** | `(unique, 0x100003e8, 8)` | `(register, 0x40c8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 915 | `0x76fadc` | **MULTIEQUAL** | `(unique, 0x100003f0, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 916 | `0x76fadc` | **MULTIEQUAL** | `(unique, 0x100003f8, 8)` | `(unique, 0x10001648, 8), (unique, 0x10001650, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 917 | `0x76fadc` | **MULTIEQUAL** | `(unique, 0x10000401, 4)` | `(unique, 0x10001658, 4), (unique, 0x1000165c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 918 | `0x76fadc` | **MULTIEQUAL** | `(unique, 0x10000405, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 919 | `0x76fadc` | **MULTIEQUAL** | `(unique, 0x10000409, 4)` | `(register, 0x40a8, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 920 | `0x76fadc` | **MULTIEQUAL** | `(unique, 0x1000040d, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 921 | `0x76fadc` | **MULTIEQUAL** | `(unique, 0x10000415, 8)` | `(stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 922 | `0x76fadc` | **MULTIEQUAL** | `(unique, 0x1000041d, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 923 | `0x76fadc` | **MULTIEQUAL** | `(unique, 0x10000425, 4)` | `(stack, 0xffffffffffffff58, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 924 | `0x76fadc` | **MULTIEQUAL** | `(unique, 0x10000429, 1)` | `(ram, 0xa82111, 1), (ram, 0xa82111, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 925 | `0x76fadc` | **MULTIEQUAL** | `(unique, 0x1000042a, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 926 | `0x76fadc` | **COPY** | `(unique, 0x10001608, 4)` | `(unique, 0x10000405, 4)` | Direct copy/assignment of a value |
| 927 | `0x76fae4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 928 | `0x76fae4` | **INDIRECT** | `(ram, 0xa82111, 1)` | `(unique, 0x10000429, 1), (const, 0x230, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 929 | `0x76fae4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(unique, 0x1000042a, 4), (const, 0x230, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 930 | `0x76fae4` | **PTRADD** | `(unique, 0xcb00, 8)` | `(unique, 0x100003f8, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 931 | `0x76fae8` | **BRANCH** | `` | `(ram, 0x76fb08, 1)` | Unconditional jump to target address |
| 932 | `0x76fae8` | **COPY** | `(unique, 0x1000160c, 4)` | `(register, 0x5180, 4)` | Direct copy/assignment of a value |
| 933 | `0x76faec` | **LOAD** | `(register, 0x5120, 4)` | `(const, 0x1b1, 4), (unique, 0x100003f8, 8)` | Load value from memory address |
| 934 | `0x76faec` | **PTRADD** | `(register, 0x40d8, 8)` | `(unique, 0x100003f8, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 935 | `0x76faf0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x10000409, 4), (const, 0x1, 4)` | Integer addition |
| 936 | `0x76faf4` | **INT_ADD** | `(unique, 0x23700, 8)` | `(unique, 0x100003e8, 8), (const, 0x20, 8)` | Integer addition |
| 937 | `0x76faf8` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100003f0, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 938 | `0x76fb00` | **COPY** | `(unique, 0x10001650, 8)` | `(register, 0x40d8, 8)` | Direct copy/assignment of a value |
| 939 | `0x76fb00` | **COPY** | `(unique, 0x1000165c, 4)` | `(unique, 0x10000227, 4)` | Direct copy/assignment of a value |
| 940 | `0x76fb08` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100017db, 8)` | Load value from memory address |
| 941 | `0x76fb08` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(unique, 0x10001608, 4), (unique, 0x1000160c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 942 | `0x76fb08` | **MULTIEQUAL** | `(ram, 0xa82111, 1)` | `(unique, 0x10000429, 1), (ram, 0xa82111, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 943 | `0x76fb08` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(unique, 0x1000042a, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 944 | `0x76fb08` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40b8, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 945 | `0x76fb08` | **PTRSUB** | `(unique, 0x100017db, 8)` | `(unique, 0xc200, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 946 | `0x76fb14` | **LOAD** | `(register, 0x5160, 4)` | `(const, 0x1b1, 4), (unique, 0x100003f0, 8)` | Load value from memory address |
| 947 | `0x76fb1c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5120, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 948 | `0x76fb1c` | **FLOAT_ADD** | `(register, 0x51c0, 4)` | `(register, 0x51c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 949 | `0x76fb24` | **LOAD** | `(register, 0x51a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 950 | `0x76fb24` | **PTRSUB** | `(unique, 0x1000100f, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 951 | `0x76fb24` | **PTRSUB** | `(unique, 0x10001311, 8)` | `(unique, 0x1000100f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 952 | `0x76fb24` | **PTRSUB** | `(unique, 0x100014d1, 8)` | `(unique, 0x10001311, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 953 | `0x76fb24` | **INT_ADD** | `(unique, 0x100017eb, 8)` | `(unique, 0x100017e3, 8), (unique, 0x100003e8, 8)` | Integer addition |
| 954 | `0x76fb24` | **CAST** | `(unique, 0x100017e3, 8)` | `(unique, 0x100014d1, 8)` | Type cast without changing bit representation |
| 955 | `0x76fb24` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100017eb, 8)` | Type cast without changing bit representation |
| 956 | `0x76fb28` | **LOAD** | `(register, 0x5140, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 957 | `0x76fb28` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100003f0, 8), (const, 0x2d, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 958 | `0x76fb2c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 959 | `0x76fb3c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5120, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 960 | `0x76fb3c` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(stack, 0xffffffffffffff34, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 961 | `0x76fb40` | **CALL** | `` | `(ram, 0x31dfc0, 8), (register, 0x40a0, 8), (unique, 0x10000409, 4), (...` | Direct function call |
| 962 | `0x76fb40` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(unique, 0x1000040d, 8), (const, 0x272, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 963 | `0x76fb40` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(unique, 0x10000415, 8), (const, 0x272, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 964 | `0x76fb40` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(unique, 0x1000041d, 8), (const, 0x272, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 965 | `0x76fb40` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(unique, 0x10000425, 4), (const, 0x272, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 966 | `0x76fb40` | **INDIRECT** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1), (const, 0x272, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 967 | `0x76fb40` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x272, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 968 | `0x76fb40` | **CAST** | `(unique, 0x100017f3, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 969 | `0x76fb48` | **FLOAT_ABS** | `(register, 0x5060, 4)` | `(unique, 0x10000401, 4)` | Floating-point absolute value |
| 970 | `0x76fb4c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x51c0, 4), (stack, 0xffffffffffffff58, 4)` | Floating-point addition |
| 971 | `0x76fb54` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100017fb, 8)` | Load value from memory address |
| 972 | `0x76fb54` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40b8, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 973 | `0x76fb54` | **PTRSUB** | `(unique, 0x100017fb, 8)` | `(unique, 0xc200, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 974 | `0x76fb5c` | **PTRSUB** | `(unique, 0x10001027, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 975 | `0x76fb5c` | **PTRSUB** | `(unique, 0x10001321, 8)` | `(unique, 0x10001027, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 976 | `0x76fb5c` | **PTRSUB** | `(unique, 0x100014e1, 8)` | `(unique, 0x10001321, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 977 | `0x76fb5c` | **INT_ADD** | `(unique, 0x1000180b, 8)` | `(unique, 0x10001803, 8), (unique, 0x100003e8, 8)` | Integer addition |
| 978 | `0x76fb5c` | **CAST** | `(unique, 0x10001803, 8)` | `(unique, 0x100014e1, 8)` | Type cast without changing bit representation |
| 979 | `0x76fb5c` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x1000180b, 8)` | Type cast without changing bit representation |
| 980 | `0x76fb60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001813, 8), (register, 0x5000, 4)` | Store value to memory address |
| 981 | `0x76fb60` | **INDIRECT** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1), (const, 0x292, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 982 | `0x76fb60` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x292, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 983 | `0x76fb60` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 984 | `0x76fb60` | **CAST** | `(unique, 0x10001813, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 985 | `0x76fb68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (stack, 0xffffffffffffff50, 8)` | Store value to memory address |
| 986 | `0x76fb68` | **INDIRECT** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1), (const, 0x296, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 987 | `0x76fb68` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x296, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 988 | `0x76fb78` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5120, 4)` | Floating-point addition |
| 989 | `0x76fb7c` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 990 | `0x76fb84` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000181b, 8)` | Load value from memory address |
| 991 | `0x76fb84` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40b8, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 992 | `0x76fb84` | **PTRSUB** | `(unique, 0x1000181b, 8)` | `(unique, 0xc200, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 993 | `0x76fb8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (stack, 0xffffffffffffff50, 8)` | Store value to memory address |
| 994 | `0x76fb8c` | **INDIRECT** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 995 | `0x76fb8c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 996 | `0x76fb8c` | **PTRSUB** | `(unique, 0x1000105f, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 997 | `0x76fb8c` | **PTRSUB** | `(unique, 0x10001331, 8)` | `(unique, 0x1000105f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 998 | `0x76fb8c` | **PTRSUB** | `(unique, 0x100014f1, 8)` | `(unique, 0x10001331, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 999 | `0x76fb8c` | **INT_ADD** | `(unique, 0x1000182b, 8)` | `(unique, 0x10001823, 8), (unique, 0x100003e8, 8)` | Integer addition |
| 1000 | `0x76fb8c` | **CAST** | `(unique, 0x10001823, 8)` | `(unique, 0x100014f1, 8)` | Type cast without changing bit representation |
| 1001 | `0x76fb8c` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x1000182b, 8)` | Type cast without changing bit representation |
| 1002 | `0x76fb94` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1003 | `0x76fb94` | **PTRSUB** | `(unique, 0x10001077, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1004 | `0x76fb94` | **PTRSUB** | `(unique, 0x10001341, 8)` | `(unique, 0x10001077, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1005 | `0x76fb94` | **PTRSUB** | `(unique, 0x10001509, 8)` | `(unique, 0x10001341, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1006 | `0x76fb94` | **INT_ADD** | `(unique, 0x1000183b, 8)` | `(unique, 0x10001833, 8), (unique, 0x100003e8, 8)` | Integer addition |
| 1007 | `0x76fb94` | **CAST** | `(unique, 0x10001833, 8)` | `(unique, 0x10001509, 8)` | Type cast without changing bit representation |
| 1008 | `0x76fb94` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000183b, 8)` | Type cast without changing bit representation |
| 1009 | `0x76fb98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 1010 | `0x76fb98` | **INDIRECT** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1011 | `0x76fb98` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1012 | `0x76fb98` | **PTRSUB** | `(unique, 0x1000108f, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1013 | `0x76fb98` | **PTRSUB** | `(unique, 0x10001351, 8)` | `(unique, 0x1000108f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1014 | `0x76fb98` | **PTRSUB** | `(unique, 0x10001521, 8)` | `(unique, 0x10001351, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1015 | `0x76fb98` | **INT_ADD** | `(unique, 0x1000184b, 8)` | `(unique, 0x10001843, 8), (unique, 0x100003e8, 8)` | Integer addition |
| 1016 | `0x76fb98` | **CAST** | `(unique, 0x10001843, 8)` | `(unique, 0x10001521, 8)` | Type cast without changing bit representation |
| 1017 | `0x76fb98` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000184b, 8)` | Type cast without changing bit representation |
| 1018 | `0x76fb9c` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x100003f0, 8)` | Load value from memory address |
| 1019 | `0x76fba0` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 1020 | `0x76fba4` | **FLOAT_ABS** | `(register, 0x5040, 4)` | `(register, 0x5020, 4)` | Floating-point absolute value |
| 1021 | `0x76fbac` | **FLOAT_LESSEQUAL** | `(unique, 0x4100, 1)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point less-than-or-equal |
| 1022 | `0x76fbac` | **CBRANCH** | `` | `(ram, 0x76fbb0, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 1023 | `0x76fbac` | **COPY** | `(unique, 0x10001618, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 1024 | `0x76fbac` | **COPY** | `(unique, 0x1000161c, 4)` | `(unique, 0x10000401, 4)` | Direct copy/assignment of a value |
| 1025 | `0x76fbb0` | **MULTIEQUAL** | `(unique, 0x10000227, 4)` | `(unique, 0x10001618, 4), (unique, 0x1000161c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1026 | `0x76fbb0` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5080, 4), (const, 0x3f800000, 4)` | Floating-point less-than |
| 1027 | `0x76fbb4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5120, 4)` | Store value to memory address |
| 1028 | `0x76fbb4` | **INDIRECT** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1029 | `0x76fbb4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1030 | `0x76fbb4` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100003f0, 8), (const, 0x29, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1031 | `0x76fbb8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 1032 | `0x76fbb8` | **INDIRECT** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1), (const, 0x301, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1033 | `0x76fbb8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x301, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1034 | `0x76fbb8` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100003f0, 8), (const, 0x2d, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1035 | `0x76fbbc` | **CBRANCH** | `` | `(ram, 0x76fbe8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1036 | `0x76fbc0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10001853, 8)` | Load value from memory address |
| 1037 | `0x76fbc0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40b8, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1038 | `0x76fbc0` | **PTRSUB** | `(unique, 0x10001853, 8)` | `(unique, 0xc200, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1039 | `0x76fbc4` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5140, 4), (register, 0x5160, 4)` | Floating-point multiplication |
| 1040 | `0x76fbc4` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x51a0, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 1041 | `0x76fbcc` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1042 | `0x76fbcc` | **PTRSUB** | `(unique, 0x100010af, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1043 | `0x76fbcc` | **PTRSUB** | `(unique, 0x10001361, 8)` | `(unique, 0x100010af, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1044 | `0x76fbcc` | **PTRSUB** | `(unique, 0x10001539, 8)` | `(unique, 0x10001361, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1045 | `0x76fbcc` | **INT_ADD** | `(unique, 0x10001863, 8)` | `(unique, 0x1000185b, 8), (unique, 0x100003e8, 8)` | Integer addition |
| 1046 | `0x76fbcc` | **CAST** | `(unique, 0x1000185b, 8)` | `(unique, 0x10001539, 8)` | Type cast without changing bit representation |
| 1047 | `0x76fbcc` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10001863, 8)` | Type cast without changing bit representation |
| 1048 | `0x76fbd0` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 1049 | `0x76fbd4` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point division |
| 1050 | `0x76fbdc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003f0, 8), (register, 0x5000, 4)` | Store value to memory address |
| 1051 | `0x76fbdc` | **INDIRECT** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1), (const, 0x32c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1052 | `0x76fbdc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x32c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1053 | `0x76fbe0` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 1054 | `0x76fbe0` | **CBRANCH** | `` | `(ram, 0x76fbe8, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 1055 | `0x76fbe4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003f0, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 1056 | `0x76fbe4` | **INDIRECT** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1), (const, 0x331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1057 | `0x76fbe4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1058 | `0x76fbe8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x100003e8, 8), (const, 0x60, 8)` | Integer equality comparison (==) |
| 1059 | `0x76fbe8` | **MULTIEQUAL** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1), (ram, 0xa82111, 1), (ram, 0xa82111, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1060 | `0x76fbe8` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1061 | `0x76fbec` | **CBRANCH** | `` | `(ram, 0x76faec, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1062 | `0x76fbf4` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5120, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 1063 | `0x76fbf8` | **CBRANCH** | `` | `(ram, 0x76fc3c, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 1064 | `0x76fbfc` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5040, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 1065 | `0x76fc00` | **CBRANCH** | `` | `(ram, 0x76fc3c, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 1066 | `0x76fc04` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5020, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 1067 | `0x76fc08` | **CBRANCH** | `` | `(ram, 0x76fc3c, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 1068 | `0x76fc0c` | **FLOAT_EQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point equality comparison |
| 1069 | `0x76fc10` | **CBRANCH** | `` | `(ram, 0x76fc3c, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 1070 | `0x76fc14` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 1071 | `0x76fc14` | **CBRANCH** | `` | `(ram, 0x76fc50, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 1072 | `0x76fc18` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1073 | `0x76fc18` | **PTRSUB** | `(unique, 0x100009cf, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1074 | `0x76fc18` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100009cf, 8), (const, 0x5ef, 8)` | Pointer subtraction or struct field offset access |
| 1075 | `0x76fc18` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 1076 | `0x76fc18` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 1077 | `0x76fc24` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 1078 | `0x76fc24` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 1079 | `0x76fc24` | **PTRSUB** | `(unique, 0x100004ef, 8)` | `(const, 0x0, 8), (const, 0xdb3198, 8)` | Pointer subtraction or struct field offset access |
| 1080 | `0x76fc24` | **PTRSUB** | `(unique, 0x1000053f, 8)` | `(const, 0x0, 8), (const, 0xdb3198, 8)` | Pointer subtraction or struct field offset access |
| 1081 | `0x76fc24` | **PTRADD** | `(unique, 0x10000cef, 8)` | `(unique, 0x100004ef, 8), (register, 0x4040, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 1082 | `0x76fc24` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000cef, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1083 | `0x76fc24` | **PTRADD** | `(unique, 0x10000cff, 8)` | `(unique, 0x1000053f, 8), (register, 0x4040, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 1084 | `0x76fc24` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000cff, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 1085 | `0x76fc2c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 1086 | `0x76fc38` | **BRANCH** | `` | `(ram, 0x76fc50, 1)` | Unconditional jump to target address |
| 1087 | `0x76fc3c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 1088 | `0x76fc3c` | **CBRANCH** | `` | `(ram, 0x76fc48, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 1089 | `0x76fc40` | **COPY** | `(register, 0x5120, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1090 | `0x76fc44` | **COPY** | `(stack, 0xffffffffffffff40, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1091 | `0x76fc44` | **COPY** | `(stack, 0xffffffffffffff48, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1092 | `0x76fc48` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1093 | `0x76fc48` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1094 | `0x76fc48` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1095 | `0x76fc4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x3c, 2)` | Store value to memory address |
| 1096 | `0x76fc4c` | **INDIRECT** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1), (const, 0x7c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1097 | `0x76fc4c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x7c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1098 | `0x76fc4c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xa88, 8)` | Pointer subtraction or struct field offset access |
| 1099 | `0x76fc50` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4), (register, 0x5120, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1100 | `0x76fc50` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(register, 0x5180, 4), (register, 0x5000, 4), (register, 0x5180, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1101 | `0x76fc50` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (register, 0x5020, 4), (stack, 0xffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 1102 | `0x76fc50` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (register, 0x5000, 4), (stack, 0xffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 1103 | `0x76fc50` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1104 | `0x76fc50` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1105 | `0x76fc50` | **MULTIEQUAL** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1), (ram, 0xa82111, 1), (ram, 0xa82111, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1106 | `0x76fc50` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1107 | `0x76fc54` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 1108 | `0x76fc58` | **COPY** | `(register, 0x40c8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1109 | `0x76fc5c` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1110 | `0x76fc60` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x51c0, 4), (stack, 0xffffffffffffff30, 4)` | Floating-point subtraction |
| 1111 | `0x76fc6c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x9f0, 8)` | Pointer subtraction or struct field offset access |
| 1112 | `0x76fc70` | **COPY** | `(register, 0x5100, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1113 | `0x76fc74` | **COPY** | `(register, 0x5180, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 1114 | `0x76fc78` | **FLOAT_SUB** | `(register, 0x51a0, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff38, 4)` | Floating-point subtraction |
| 1115 | `0x76fc7c` | **INT_OR** | `(unique, 0x10001873, 8)` | `(unique, 0x1000186b, 8), (const, 0x4, 8)` | Bitwise OR |
| 1116 | `0x76fc7c` | **CAST** | `(unique, 0x1000186b, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1117 | `0x76fc7c` | **CAST** | `(register, 0x40d8, 8)` | `(unique, 0x10001873, 8)` | Type cast without changing bit representation |
| 1118 | `0x76fc84` | **COPY** | `(unique, 0x10001630, 8)` | `(register, 0x40d8, 8)` | Direct copy/assignment of a value |
| 1119 | `0x76fc84` | **COPY** | `(unique, 0x10001640, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 1120 | `0x76fc88` | **FLOAT_LESS** | `(unique, 0x100003b8, 1)` | `(const, 0x3f800000, 4), (unique, 0x100003bd, 4)` | Floating-point less-than |
| 1121 | `0x76fc88` | **CBRANCH** | `` | `(ram, 0x76fcb0, 1), (unique, 0x100003b8, 1)` | Conditional branch based on boolean condition |
| 1122 | `0x76fc88` | **MULTIEQUAL** | `(unique, 0x100003a0, 8)` | `(register, 0x40c8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1123 | `0x76fc88` | **MULTIEQUAL** | `(unique, 0x100003a8, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1124 | `0x76fc88` | **MULTIEQUAL** | `(unique, 0x100003b0, 8)` | `(unique, 0x10001630, 8), (unique, 0x10001638, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1125 | `0x76fc88` | **MULTIEQUAL** | `(unique, 0x100003b9, 4)` | `(unique, 0x10001640, 4), (unique, 0x10001644, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1126 | `0x76fc88` | **MULTIEQUAL** | `(unique, 0x100003bd, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1127 | `0x76fc88` | **MULTIEQUAL** | `(unique, 0x100003c1, 4)` | `(register, 0x40a8, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1128 | `0x76fc88` | **MULTIEQUAL** | `(unique, 0x100003c5, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1129 | `0x76fc88` | **MULTIEQUAL** | `(unique, 0x100003cd, 8)` | `(stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1130 | `0x76fc88` | **MULTIEQUAL** | `(unique, 0x100003d5, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1131 | `0x76fc88` | **MULTIEQUAL** | `(unique, 0x100003dd, 4)` | `(stack, 0xffffffffffffff58, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1132 | `0x76fc88` | **MULTIEQUAL** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1), (ram, 0xa82111, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1133 | `0x76fc88` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1134 | `0x76fc88` | **COPY** | `(unique, 0x10001610, 4)` | `(unique, 0x100003bd, 4)` | Direct copy/assignment of a value |
| 1135 | `0x76fc90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 1136 | `0x76fc90` | **INDIRECT** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1), (const, 0x675, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1137 | `0x76fc90` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x675, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1138 | `0x76fc90` | **PTRADD** | `(unique, 0xcb00, 8)` | `(unique, 0x100003b0, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1139 | `0x76fc94` | **BRANCH** | `` | `(ram, 0x76fcb0, 1)` | Unconditional jump to target address |
| 1140 | `0x76fc94` | **COPY** | `(unique, 0x10001614, 4)` | `(register, 0x5180, 4)` | Direct copy/assignment of a value |
| 1141 | `0x76fc98` | **LOAD** | `(register, 0x5120, 4)` | `(const, 0x1b1, 4), (unique, 0x100003b0, 8)` | Load value from memory address |
| 1142 | `0x76fc98` | **PTRADD** | `(register, 0x40d8, 8)` | `(unique, 0x100003b0, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1143 | `0x76fc9c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x100003c1, 4), (const, 0x1, 4)` | Integer addition |
| 1144 | `0x76fca0` | **INT_ADD** | `(unique, 0x23700, 8)` | `(unique, 0x100003a0, 8), (const, 0x20, 8)` | Integer addition |
| 1145 | `0x76fca4` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100003a8, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1146 | `0x76fca8` | **COPY** | `(unique, 0x10001638, 8)` | `(register, 0x40d8, 8)` | Direct copy/assignment of a value |
| 1147 | `0x76fca8` | **COPY** | `(unique, 0x10001644, 4)` | `(unique, 0x10000272, 4)` | Direct copy/assignment of a value |
| 1148 | `0x76fcb0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000187b, 8)` | Load value from memory address |
| 1149 | `0x76fcb0` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(unique, 0x10001610, 4), (unique, 0x10001614, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1150 | `0x76fcb0` | **MULTIEQUAL** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1), (ram, 0xa82111, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1151 | `0x76fcb0` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1152 | `0x76fcb0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40b8, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1153 | `0x76fcb0` | **PTRSUB** | `(unique, 0x1000187b, 8)` | `(unique, 0xc200, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1154 | `0x76fcb8` | **LOAD** | `(register, 0x5160, 4)` | `(const, 0x1b1, 4), (unique, 0x100003a8, 8)` | Load value from memory address |
| 1155 | `0x76fcbc` | **LOAD** | `(register, 0x51c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1156 | `0x76fcbc` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100003a8, 8), (const, 0x2d, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1157 | `0x76fcc4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5120, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 1158 | `0x76fcc4` | **FLOAT_ADD** | `(register, 0x5140, 4)` | `(stack, 0xffffffffffffff30, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1159 | `0x76fccc` | **LOAD** | `(register, 0x51e0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1160 | `0x76fccc` | **PTRSUB** | `(unique, 0x100010d7, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1161 | `0x76fccc` | **PTRSUB** | `(unique, 0x10001371, 8)` | `(unique, 0x100010d7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1162 | `0x76fccc` | **PTRSUB** | `(unique, 0x10001551, 8)` | `(unique, 0x10001371, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1163 | `0x76fccc` | **INT_ADD** | `(unique, 0x1000188b, 8)` | `(unique, 0x10001883, 8), (unique, 0x100003a0, 8)` | Integer addition |
| 1164 | `0x76fccc` | **CAST** | `(unique, 0x10001883, 8)` | `(unique, 0x10001551, 8)` | Type cast without changing bit representation |
| 1165 | `0x76fccc` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x1000188b, 8)` | Type cast without changing bit representation |
| 1166 | `0x76fcd0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 1167 | `0x76fce0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5120, 4), (register, 0x51a0, 4)` | Floating-point multiplication |
| 1168 | `0x76fce0` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(stack, 0xffffffffffffff38, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1169 | `0x76fce4` | **CALL** | `` | `(ram, 0x31dfc0, 8), (register, 0x40a0, 8), (unique, 0x100003c1, 4), (...` | Direct function call |
| 1170 | `0x76fce4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(unique, 0x100003c5, 8), (const, 0x6b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1171 | `0x76fce4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(unique, 0x100003cd, 8), (const, 0x6b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1172 | `0x76fce4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(unique, 0x100003d5, 8), (const, 0x6b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1173 | `0x76fce4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(unique, 0x100003dd, 4), (const, 0x6b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1174 | `0x76fce4` | **INDIRECT** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1), (const, 0x6b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1175 | `0x76fce4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x6b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1176 | `0x76fce4` | **CAST** | `(unique, 0x10001893, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1177 | `0x76fcec` | **FLOAT_ABS** | `(register, 0x5060, 4)` | `(unique, 0x100003b9, 4)` | Floating-point absolute value |
| 1178 | `0x76fcf0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5140, 4), (stack, 0xffffffffffffff58, 4)` | Floating-point addition |
| 1179 | `0x76fcf8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000189b, 8)` | Load value from memory address |
| 1180 | `0x76fcf8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40b8, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1181 | `0x76fcf8` | **PTRSUB** | `(unique, 0x1000189b, 8)` | `(unique, 0xc200, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1182 | `0x76fd00` | **PTRSUB** | `(unique, 0x100010ef, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1183 | `0x76fd00` | **PTRSUB** | `(unique, 0x10001381, 8)` | `(unique, 0x100010ef, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1184 | `0x76fd00` | **PTRSUB** | `(unique, 0x10001561, 8)` | `(unique, 0x10001381, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1185 | `0x76fd00` | **INT_ADD** | `(unique, 0x100018ab, 8)` | `(unique, 0x100018a3, 8), (unique, 0x100003a0, 8)` | Integer addition |
| 1186 | `0x76fd00` | **CAST** | `(unique, 0x100018a3, 8)` | `(unique, 0x10001561, 8)` | Type cast without changing bit representation |
| 1187 | `0x76fd00` | **CAST** | `(unique, 0x24100, 8)` | `(unique, 0x100018ab, 8)` | Type cast without changing bit representation |
| 1188 | `0x76fd04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100018b3, 8), (register, 0x5000, 4)` | Store value to memory address |
| 1189 | `0x76fd04` | **INDIRECT** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1), (const, 0x6d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1190 | `0x76fd04` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x6d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1191 | `0x76fd04` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x24100, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1192 | `0x76fd04` | **CAST** | `(unique, 0x100018b3, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 1193 | `0x76fd0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x24100, 8), (stack, 0xffffffffffffff50, 8)` | Store value to memory address |
| 1194 | `0x76fd0c` | **INDIRECT** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1), (const, 0x6d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1195 | `0x76fd0c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x6d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1196 | `0x76fd1c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5120, 4)` | Floating-point addition |
| 1197 | `0x76fd20` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 1198 | `0x76fd28` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100018bb, 8)` | Load value from memory address |
| 1199 | `0x76fd28` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40b8, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1200 | `0x76fd28` | **PTRSUB** | `(unique, 0x100018bb, 8)` | `(unique, 0xc200, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1201 | `0x76fd30` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (stack, 0xffffffffffffff50, 8)` | Store value to memory address |
| 1202 | `0x76fd30` | **INDIRECT** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1), (const, 0x6fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1203 | `0x76fd30` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x6fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1204 | `0x76fd30` | **PTRSUB** | `(unique, 0x10001127, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1205 | `0x76fd30` | **PTRSUB** | `(unique, 0x10001391, 8)` | `(unique, 0x10001127, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1206 | `0x76fd30` | **PTRSUB** | `(unique, 0x10001571, 8)` | `(unique, 0x10001391, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1207 | `0x76fd30` | **INT_ADD** | `(unique, 0x100018cb, 8)` | `(unique, 0x100018c3, 8), (unique, 0x100003a0, 8)` | Integer addition |
| 1208 | `0x76fd30` | **CAST** | `(unique, 0x100018c3, 8)` | `(unique, 0x10001571, 8)` | Type cast without changing bit representation |
| 1209 | `0x76fd30` | **CAST** | `(unique, 0xc200, 8)` | `(unique, 0x100018cb, 8)` | Type cast without changing bit representation |
| 1210 | `0x76fd38` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1211 | `0x76fd38` | **PTRSUB** | `(unique, 0x1000113f, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1212 | `0x76fd38` | **PTRSUB** | `(unique, 0x100013a1, 8)` | `(unique, 0x1000113f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1213 | `0x76fd38` | **PTRSUB** | `(unique, 0x10001589, 8)` | `(unique, 0x100013a1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1214 | `0x76fd38` | **INT_ADD** | `(unique, 0x100018db, 8)` | `(unique, 0x100018d3, 8), (unique, 0x100003a0, 8)` | Integer addition |
| 1215 | `0x76fd38` | **CAST** | `(unique, 0x100018d3, 8)` | `(unique, 0x10001589, 8)` | Type cast without changing bit representation |
| 1216 | `0x76fd38` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100018db, 8)` | Type cast without changing bit representation |
| 1217 | `0x76fd3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 1218 | `0x76fd3c` | **INDIRECT** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1), (const, 0x708, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1219 | `0x76fd3c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x708, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1220 | `0x76fd3c` | **PTRSUB** | `(unique, 0x10001157, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1221 | `0x76fd3c` | **PTRSUB** | `(unique, 0x100013b1, 8)` | `(unique, 0x10001157, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1222 | `0x76fd3c` | **PTRSUB** | `(unique, 0x100015a1, 8)` | `(unique, 0x100013b1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1223 | `0x76fd3c` | **INT_ADD** | `(unique, 0x100018eb, 8)` | `(unique, 0x100018e3, 8), (unique, 0x100003a0, 8)` | Integer addition |
| 1224 | `0x76fd3c` | **CAST** | `(unique, 0x100018e3, 8)` | `(unique, 0x100015a1, 8)` | Type cast without changing bit representation |
| 1225 | `0x76fd3c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100018eb, 8)` | Type cast without changing bit representation |
| 1226 | `0x76fd40` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x100003a8, 8)` | Load value from memory address |
| 1227 | `0x76fd44` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 1228 | `0x76fd48` | **FLOAT_ABS** | `(register, 0x5040, 4)` | `(register, 0x5020, 4)` | Floating-point absolute value |
| 1229 | `0x76fd50` | **FLOAT_LESSEQUAL** | `(unique, 0x4100, 1)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point less-than-or-equal |
| 1230 | `0x76fd50` | **CBRANCH** | `` | `(ram, 0x76fd54, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 1231 | `0x76fd50` | **COPY** | `(unique, 0x10001620, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 1232 | `0x76fd50` | **COPY** | `(unique, 0x10001624, 4)` | `(unique, 0x100003b9, 4)` | Direct copy/assignment of a value |
| 1233 | `0x76fd54` | **MULTIEQUAL** | `(unique, 0x10000272, 4)` | `(unique, 0x10001620, 4), (unique, 0x10001624, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1234 | `0x76fd54` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5080, 4), (const, 0x3f800000, 4)` | Floating-point less-than |
| 1235 | `0x76fd58` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5120, 4)` | Store value to memory address |
| 1236 | `0x76fd58` | **INDIRECT** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1), (const, 0x741, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1237 | `0x76fd58` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x741, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1238 | `0x76fd58` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100003a8, 8), (const, 0x29, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1239 | `0x76fd5c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 1240 | `0x76fd5c` | **INDIRECT** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1), (const, 0x743, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1241 | `0x76fd5c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x743, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1242 | `0x76fd5c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100003a8, 8), (const, 0x2d, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1243 | `0x76fd60` | **CBRANCH** | `` | `(ram, 0x76fd8c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1244 | `0x76fd64` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100018f3, 8)` | Load value from memory address |
| 1245 | `0x76fd64` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40b8, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1246 | `0x76fd64` | **PTRSUB** | `(unique, 0x100018f3, 8)` | `(unique, 0xc200, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1247 | `0x76fd68` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x51c0, 4), (register, 0x5160, 4)` | Floating-point multiplication |
| 1248 | `0x76fd68` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x51e0, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 1249 | `0x76fd70` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1250 | `0x76fd70` | **PTRSUB** | `(unique, 0x10001177, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1251 | `0x76fd70` | **PTRSUB** | `(unique, 0x100013c1, 8)` | `(unique, 0x10001177, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1252 | `0x76fd70` | **PTRSUB** | `(unique, 0x100015b9, 8)` | `(unique, 0x100013c1, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1253 | `0x76fd70` | **INT_ADD** | `(unique, 0x10001903, 8)` | `(unique, 0x100018fb, 8), (unique, 0x100003a0, 8)` | Integer addition |
| 1254 | `0x76fd70` | **CAST** | `(unique, 0x100018fb, 8)` | `(unique, 0x100015b9, 8)` | Type cast without changing bit representation |
| 1255 | `0x76fd70` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10001903, 8)` | Type cast without changing bit representation |
| 1256 | `0x76fd74` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 1257 | `0x76fd78` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point division |
| 1258 | `0x76fd80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003a8, 8), (register, 0x5000, 4)` | Store value to memory address |
| 1259 | `0x76fd80` | **INDIRECT** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1), (const, 0x76e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1260 | `0x76fd80` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x76e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1261 | `0x76fd84` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 1262 | `0x76fd84` | **CBRANCH** | `` | `(ram, 0x76fd8c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 1263 | `0x76fd88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100003a8, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 1264 | `0x76fd88` | **INDIRECT** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1), (const, 0x773, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1265 | `0x76fd88` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x773, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1266 | `0x76fd8c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x100003a0, 8), (const, 0x60, 8)` | Integer equality comparison (==) |
| 1267 | `0x76fd8c` | **MULTIEQUAL** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1), (ram, 0xa82111, 1), (ram, 0xa82111, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1268 | `0x76fd8c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1269 | `0x76fd90` | **CBRANCH** | `` | `(ram, 0x76fc98, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1270 | `0x76fd94` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(unique, 0x10000272, 4), (unique, 0x10000227, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1271 | `0x76fd94` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (register, 0x5180, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1272 | `0x76fd94` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1273 | `0x76fd94` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1274 | `0x76fd94` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1275 | `0x76fd94` | **MULTIEQUAL** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1), (ram, 0xa82111, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1276 | `0x76fd94` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1277 | `0x76fd9c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5100, 4), (stack, 0xffffffffffffff28, 4)` | Floating-point subtraction |
| 1278 | `0x76fda0` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| 1279 | `0x76fda4` | **CBRANCH** | `` | `(ram, 0x76fe80, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 1280 | `0x76fdb0` | **FLOAT_DIV** | `(register, 0x5040, 4)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | Floating-point division |
| 1281 | `0x76fdb4` | **FLOAT_ABS** | `(register, 0x5040, 4)` | `(register, 0x5040, 4)` | Floating-point absolute value |
| 1282 | `0x76fdc0` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3c23d70a, 4), (register, 0x5040, 4)` | Floating-point less-than |
| 1283 | `0x76fdc0` | **CBRANCH** | `` | `(ram, 0x76fe80, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 1284 | `0x76fdc4` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | Floating-point addition |
| 1285 | `0x76fdc8` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 1286 | `0x76fdcc` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point division |
| 1287 | `0x76fdd0` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 1288 | `0x76fdd4` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1289 | `0x76fdd8` | **CBRANCH** | `` | `(ram, 0x76fdf0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1290 | `0x76fdd8` | **COPY** | `(unique, 0x10001628, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 1291 | `0x76fde8` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3f800000, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 1292 | `0x76fde8` | **CBRANCH** | `` | `(ram, 0x76fdf0, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 1293 | `0x76fde8` | **COPY** | `(unique, 0x1000162c, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 1294 | `0x76fdec` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 1295 | `0x76fdf0` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x10001628, 4), (unique, 0x1000162c, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1296 | `0x76fe14` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x3ecccccd, 4)` | Floating-point less-than |
| 1297 | `0x76fe20` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(ram, 0xcdc580, 4), (const, 0x3d4ccccd, 4)` | Floating-point multiplication |
| 1298 | `0x76fe24` | **FLOAT_LESS** | `(unique, 0x5a00, 1)` | `(const, 0x3f19999a, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 1299 | `0x76fe28` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(const, 0x3f000000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 1300 | `0x76fe2c` | **BOOL_OR** | `(unique, 0x100002e4, 1)` | `(register, 0x100, 1), (unique, 0x5a00, 1)` | Boolean OR |
| 1301 | `0x76fe30` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point less-than |
| 1302 | `0x76fe34` | **INT_OR** | `(unique, 0x1000036f, 1)` | `(unique, 0x10000369, 1), (unique, 0x100002e4, 1)` | Bitwise OR |
| 1303 | `0x76fe38` | **CBRANCH** | `` | `(ram, 0x76fe68, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1304 | `0x76fe3c` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x3f000000, 4)` | Floating-point addition |
| 1305 | `0x76fe44` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point less-than-or-equal |
| 1306 | `0x76fe44` | **CBRANCH** | `` | `(ram, 0x76fe54, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 1307 | `0x76fe48` | **PTRSUB** | `(unique, 0x10000a67, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1308 | `0x76fe48` | **PTRSUB** | `(register, 0x4000, 8)` | `(unique, 0x10000a67, 8), (const, 0x198, 8)` | Pointer subtraction or struct field offset access |
| 1309 | `0x76fe4c` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x6d, 4)` | Direct copy/assignment of a value |
| 1310 | `0x76fe50` | **BRANCH** | `` | `(ram, 0x76fe70, 1)` | Unconditional jump to target address |
| 1311 | `0x76fe5c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(ram, 0xcdc580, 4), (const, 0x3ccccccd, 4)` | Floating-point multiplication |
| 1312 | `0x76fe5c` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(unique, 0x176400, 4), (const, 0x3f000000, 4)` | Floating-point addition |
| 1313 | `0x76fe64` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 1314 | `0x76fe64` | **CBRANCH** | `` | `(ram, 0x76fe80, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 1315 | `0x76fe68` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1316 | `0x76fe68` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1317 | `0x76fe68` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (regi...` | SSA phi-node: merge values from multiple control-flow paths |
| 1318 | `0x76fe68` | **MULTIEQUAL** | `(unique, 0x10000367, 1)` | `(unique, 0x1000036f, 1), (unique, 0x1000036f, 1), (unique, 0x10000368...` | SSA phi-node: merge values from multiple control-flow paths |
| 1319 | `0x76fe68` | **MULTIEQUAL** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1), (ram, 0xa82111, 1), (ram, 0xa82111, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1320 | `0x76fe68` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1321 | `0x76fe6c` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x6b, 4)` | Direct copy/assignment of a value |
| 1322 | `0x76fe70` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(register, 0x4008, 4), (register, 0x4008, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1323 | `0x76fe70` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1324 | `0x76fe70` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1325 | `0x76fe70` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1326 | `0x76fe70` | **MULTIEQUAL** | `(unique, 0x10000366, 1)` | `(unique, 0x1000036f, 1), (unique, 0x10000367, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1327 | `0x76fe70` | **MULTIEQUAL** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1), (ram, 0xa82111, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1328 | `0x76fe70` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1329 | `0x76fe74` | **CALL** | `` | `(ram, 0x331510, 8), (register, 0x4000, 8), (register, 0x4008, 4), (co...` | Direct function call |
| 1330 | `0x76fe74` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x440, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1331 | `0x76fe74` | **INDIRECT** | `(stack, 0xffffffffffffff48, 8)` | `(stack, 0xffffffffffffff48, 8), (const, 0x440, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1332 | `0x76fe74` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x440, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1333 | `0x76fe74` | **INDIRECT** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1), (const, 0x440, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1334 | `0x76fe74` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x440, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1335 | `0x76fe80` | **CBRANCH** | `` | `(ram, 0x76ff18, 1), (unique, 0x100015d8, 1)` | Conditional branch based on boolean condition |
| 1336 | `0x76fe80` | **BOOL_NEGATE** | `(unique, 0x100015d8, 1)` | `(unique, 0x1000190b, 1)` | Boolean NOT (logical negation) |
| 1337 | `0x76fe80` | **MULTIEQUAL** | `(unique, 0x100015d3, 1)` | `(ram, 0xa82111, 1), (ram, 0xa82111, 1), (ram, 0xa82111, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1338 | `0x76fe80` | **MULTIEQUAL** | `(unique, 0x100015d4, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1339 | `0x76fe80` | **MULTIEQUAL** | `(unique, 0x100015d9, 1)` | `(unique, 0x10000366, 1), (unique, 0x10000369, 1), (unique, 0x10000369...` | SSA phi-node: merge values from multiple control-flow paths |
| 1340 | `0x76fe80` | **CAST** | `(unique, 0x1000190b, 1)` | `(unique, 0x100015d9, 1)` | Type cast without changing bit representation |
| 1341 | `0x76fe84` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1342 | `0x76fe84` | **MULTIEQUAL** | `(ram, 0xa82111, 1)` | `(unique, 0x100015d3, 1), (ram, 0xa82111, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1343 | `0x76fe84` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(unique, 0x100015d4, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1344 | `0x76fe84` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xa94, 8)` | Pointer subtraction or struct field offset access |
| 1345 | `0x76fe88` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1346 | `0x76fe88` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xaa4, 8)` | Pointer subtraction or struct field offset access |
| 1347 | `0x76fe8c` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1348 | `0x76fe8c` | **PTRSUB** | `(unique, 0x10000a87, 8)` | `(register, 0x4000, 8), (const, 0xa94, 8)` | Pointer subtraction or struct field offset access |
| 1349 | `0x76fe8c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000a87, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1350 | `0x76fe90` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1351 | `0x76fe90` | **PTRSUB** | `(unique, 0x10000a97, 8)` | `(register, 0x4000, 8), (const, 0xaa4, 8)` | Pointer subtraction or struct field offset access |
| 1352 | `0x76fe90` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000a97, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1353 | `0x76fe94` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1354 | `0x76fe94` | **PTRSUB** | `(unique, 0x10000aa7, 8)` | `(register, 0x4000, 8), (const, 0xa94, 8)` | Pointer subtraction or struct field offset access |
| 1355 | `0x76fe94` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000aa7, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1356 | `0x76fe98` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1357 | `0x76fe98` | **PTRSUB** | `(unique, 0x10000ab7, 8)` | `(register, 0x4000, 8), (const, 0xaa4, 8)` | Pointer subtraction or struct field offset access |
| 1358 | `0x76fe98` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000ab7, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1359 | `0x76fe9c` | **LOAD** | `(register, 0x5200, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1360 | `0x76fe9c` | **PTRSUB** | `(unique, 0x10000ac7, 8)` | `(register, 0x4000, 8), (const, 0xa94, 8)` | Pointer subtraction or struct field offset access |
| 1361 | `0x76fe9c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000ac7, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1362 | `0x76fea0` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point division |
| 1363 | `0x76fea4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1364 | `0x76fea4` | **PTRSUB** | `(unique, 0x10000ad7, 8)` | `(register, 0x4000, 8), (const, 0xaa4, 8)` | Pointer subtraction or struct field offset access |
| 1365 | `0x76fea4` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000ad7, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1366 | `0x76fea8` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1367 | `0x76fea8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x9f0, 8)` | Pointer subtraction or struct field offset access |
| 1368 | `0x76feac` | **FLOAT_DIV** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x50a0, 4)` | Floating-point division |
| 1369 | `0x76feb0` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1370 | `0x76feb0` | **PTRSUB** | `(unique, 0x10000aef, 8)` | `(register, 0x4000, 8), (const, 0x9f0, 8)` | Pointer subtraction or struct field offset access |
| 1371 | `0x76feb0` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000aef, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1372 | `0x76feb4` | **FLOAT_DIV** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (register, 0x50e0, 4)` | Floating-point division |
| 1373 | `0x76feb8` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1374 | `0x76feb8` | **PTRSUB** | `(unique, 0x10000aff, 8)` | `(register, 0x4000, 8), (const, 0x9f0, 8)` | Pointer subtraction or struct field offset access |
| 1375 | `0x76feb8` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000aff, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1376 | `0x76febc` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5200, 4), (register, 0x5020, 4)` | Floating-point division |
| 1377 | `0x76fec0` | **LOAD** | `(register, 0x5200, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1378 | `0x76fec0` | **PTRSUB** | `(unique, 0x10000b0f, 8)` | `(register, 0x4000, 8), (const, 0x9f0, 8)` | Pointer subtraction or struct field offset access |
| 1379 | `0x76fec0` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000b0f, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1380 | `0x76fec8` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 1381 | `0x76fecc` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(const, 0x3f800000, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 1382 | `0x76fed0` | **FLOAT_SUB** | `(register, 0x50c0, 4)` | `(const, 0x3f800000, 4), (register, 0x50c0, 4)` | Floating-point subtraction |
| 1383 | `0x76fed4` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(const, 0x3f800000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 1384 | `0x76fed8` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 1385 | `0x76fedc` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 1386 | `0x76fee0` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 1387 | `0x76fee4` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(const, 0x3f800000, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 1388 | `0x76fee8` | **FLOAT_SUB** | `(register, 0x50e0, 4)` | `(register, 0x50e0, 4), (register, 0x50c0, 4)` | Floating-point subtraction |
| 1389 | `0x76feec` | **FLOAT_SUB** | `(register, 0x50c0, 4)` | `(const, 0x3f800000, 4), (register, 0x50c0, 4)` | Floating-point subtraction |
| 1390 | `0x76fef0` | **FLOAT_SUB** | `(register, 0x5200, 4)` | `(register, 0x5200, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 1391 | `0x76fef4` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(const, 0x3f800000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 1392 | `0x76fef8` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (register, 0x5000, 4)` | Floating-point division |
| 1393 | `0x76fefc` | **FLOAT_DIV** | `(register, 0x5040, 4)` | `(register, 0x50a0, 4), (register, 0x5080, 4)` | Floating-point division |
| 1394 | `0x76ff00` | **FLOAT_DIV** | `(register, 0x5060, 4)` | `(register, 0x50e0, 4), (register, 0x50c0, 4)` | Floating-point division |
| 1395 | `0x76ff04` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5200, 4), (register, 0x5020, 4)` | Floating-point division |
| 1396 | `0x76ff08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 1397 | `0x76ff08` | **INDIRECT** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1), (const, 0x56f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1398 | `0x76ff08` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x56f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1399 | `0x76ff08` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xa00, 8)` | Pointer subtraction or struct field offset access |
| 1400 | `0x76ff0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5040, 4)` | Store value to memory address |
| 1401 | `0x76ff0c` | **INDIRECT** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1), (const, 0x571, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1402 | `0x76ff0c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x571, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1403 | `0x76ff0c` | **PTRSUB** | `(unique, 0x10000b27, 8)` | `(register, 0x4000, 8), (const, 0xa00, 8)` | Pointer subtraction or struct field offset access |
| 1404 | `0x76ff0c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000b27, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1405 | `0x76ff10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5060, 4)` | Store value to memory address |
| 1406 | `0x76ff10` | **INDIRECT** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1), (const, 0x573, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1407 | `0x76ff10` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x573, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1408 | `0x76ff10` | **PTRSUB** | `(unique, 0x10000b37, 8)` | `(register, 0x4000, 8), (const, 0xa00, 8)` | Pointer subtraction or struct field offset access |
| 1409 | `0x76ff10` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000b37, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1410 | `0x76ff14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4)` | Store value to memory address |
| 1411 | `0x76ff14` | **INDIRECT** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1), (const, 0x575, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1412 | `0x76ff14` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x575, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1413 | `0x76ff14` | **PTRSUB** | `(unique, 0x10000b47, 8)` | `(register, 0x4000, 8), (const, 0xa00, 8)` | Pointer subtraction or struct field offset access |
| 1414 | `0x76ff14` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000b47, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1415 | `0x76ff18` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1416 | `0x76ff18` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 1417 | `0x76ff18` | **MULTIEQUAL** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1), (unique, 0x100015d3, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1418 | `0x76ff18` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (unique, 0x100015d4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1419 | `0x76ff18` | **PTRSUB** | `(unique, 0x10000b57, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1420 | `0x76ff18` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000b57, 8), (const, 0x5ef, 8)` | Pointer subtraction or struct field offset access |
| 1421 | `0x76ff24` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 1422 | `0x76ff24` | **INDIRECT** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1), (const, 0x44f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1423 | `0x76ff24` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x44f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1424 | `0x76ff24` | **PTRSUB** | `(unique, 0x1000054f, 8)` | `(const, 0x0, 8), (const, 0xdb3198, 8)` | Pointer subtraction or struct field offset access |
| 1425 | `0x76ff24` | **PTRADD** | `(unique, 0x10000d0f, 8)` | `(unique, 0x1000054f, 8), (register, 0x4040, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 1426 | `0x76ff24` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000d0f, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1427 | `0x76ff28` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1428 | `0x76ff28` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 1429 | `0x76ff28` | **PTRSUB** | `(unique, 0x10000b6f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1430 | `0x76ff28` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000b6f, 8), (const, 0x5ef, 8)` | Pointer subtraction or struct field offset access |
| 1431 | `0x76ff34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 1432 | `0x76ff34` | **INDIRECT** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1), (const, 0x457, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1433 | `0x76ff34` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x457, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1434 | `0x76ff34` | **PTRSUB** | `(unique, 0x1000056f, 8)` | `(const, 0x0, 8), (const, 0xdb3198, 8)` | Pointer subtraction or struct field offset access |
| 1435 | `0x76ff34` | **PTRADD** | `(unique, 0x10000d1f, 8)` | `(unique, 0x1000056f, 8), (register, 0x4040, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 1436 | `0x76ff34` | **PTRSUB** | `(unique, 0x10000d27, 8)` | `(unique, 0x10000d1f, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1437 | `0x76ff34` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000d27, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1438 | `0x76ff38` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1439 | `0x76ff38` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 1440 | `0x76ff38` | **PTRSUB** | `(unique, 0x10000b87, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1441 | `0x76ff38` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000b87, 8), (const, 0x5ef, 8)` | Pointer subtraction or struct field offset access |
| 1442 | `0x76ff44` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 1443 | `0x76ff44` | **INDIRECT** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1), (const, 0x45f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1444 | `0x76ff44` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x45f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1445 | `0x76ff44` | **PTRSUB** | `(unique, 0x1000058f, 8)` | `(const, 0x0, 8), (const, 0xdb3198, 8)` | Pointer subtraction or struct field offset access |
| 1446 | `0x76ff44` | **PTRADD** | `(unique, 0x10000d37, 8)` | `(unique, 0x1000058f, 8), (register, 0x4040, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 1447 | `0x76ff44` | **PTRSUB** | `(unique, 0x10000d3f, 8)` | `(unique, 0x10000d37, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1448 | `0x76ff44` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000d3f, 8), (const, 0x2, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1449 | `0x76ff48` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1450 | `0x76ff48` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 1451 | `0x76ff48` | **PTRSUB** | `(unique, 0x10000b9f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1452 | `0x76ff48` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000b9f, 8), (const, 0x5ef, 8)` | Pointer subtraction or struct field offset access |
| 1453 | `0x76ff54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 1454 | `0x76ff54` | **INDIRECT** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1), (const, 0x467, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1455 | `0x76ff54` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x467, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1456 | `0x76ff54` | **PTRSUB** | `(unique, 0x100005af, 8)` | `(const, 0x0, 8), (const, 0xdb3198, 8)` | Pointer subtraction or struct field offset access |
| 1457 | `0x76ff54` | **PTRADD** | `(unique, 0x10000d4f, 8)` | `(unique, 0x100005af, 8), (register, 0x4040, 8), (const, 0x28, 8)` | Pointer arithmetic with element-size scaling |
| 1458 | `0x76ff54` | **PTRSUB** | `(unique, 0x10000d57, 8)` | `(unique, 0x10000d4f, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1459 | `0x76ff54` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000d57, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1460 | `0x76ff58` | **COPY** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1)` | Direct copy/assignment of a value |
| 1461 | `0x76ff58` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 1462 | `0x76ff84` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 1463 | `0x76ff84` | **COPY** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1)` | Direct copy/assignment of a value |
| 1464 | `0x76ff84` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 1465 | `0x76ff84` | **COPY** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1)` | Direct copy/assignment of a value |
| 1466 | `0x76ff84` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 1467 | `0x76ff84` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 1468 | `0x76ff84` | **COPY** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1)` | Direct copy/assignment of a value |
| 1469 | `0x76ff84` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 1470 | `0x76ff84` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 1471 | `0x76ff84` | **COPY** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1)` | Direct copy/assignment of a value |
| 1472 | `0x76ff84` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 1473 | `0x76ff84` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 1474 | `0x76ff84` | **COPY** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1)` | Direct copy/assignment of a value |
| 1475 | `0x76ff84` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 1476 | `0x76ff84` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 1477 | `0x76ff84` | **COPY** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1)` | Direct copy/assignment of a value |
| 1478 | `0x76ff84` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 1479 | `0x76ff84` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 1480 | `0x76ff84` | **COPY** | `(ram, 0xa82111, 1)` | `(ram, 0xa82111, 1)` | Direct copy/assignment of a value |
| 1481 | `0x76ff84` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 1482 | `0x76ff84` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SLESS | Signed integer less-than (<) |
| INT_ADD | Integer addition |
| INT_AND | Bitwise AND |
| INT_LESS | Unsigned integer less-than (<) |
| INT_EQUAL | Integer equality comparison (==) |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_SUB | Floating-point subtraction |
| INT_SUB | Integer subtraction |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| FLOAT_ADD | Floating-point addition |
| STORE | Store value to memory address |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_MULT | Integer multiplication |
| FLOAT_LESS | Floating-point less-than |
| FLOAT_EQUAL | Floating-point equality comparison |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| FLOAT_DIV | Floating-point division |
| INT2FLOAT | P-code operation |
| FLOAT_SQRT | Floating-point square root |
| FLOAT_NEG | Floating-point negation (unary minus) |
| PIECE | Concatenate two values into a larger one |
| INT_OR | Bitwise OR |
| FLOAT_ABS | Floating-point absolute value |
| FLOAT_NOTEQUAL | Floating-point inequality comparison |
| BOOL_OR | Boolean OR |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| CVar2 | (unique, 0x4a100, 1) | ? | — | 73 | 13183 | 13110 |
| uVar3 | (unique, 0x4a500, 2) | ? | — | 268 | 10163 | 9895 |
| uVar3 | (unique, 0x4a500, 2) | ? | — | 437 | 1964 | 1527 |
| puVar1 | (unique, 0x24100, 8) | ? | — | 2618 | 13199 | 10581 |
| puVar1 | (unique, 0x24100, 8) | ? | — | 2349 | 13215 | 10866 |
| puVar1 | (unique, 0x24100, 8) | ? | — | 662 | 13236 | 12574 |
| puVar1 | (unique, 0x24100, 8) | ? | — | 1752 | 13256 | 11504 |
| bVar6 | (unique, 0x100002cd, 1) | ? | — | 83 | 10811 | 10728 |
| local_d8 | (register, 0x5000, 4) | ? | — | 1554 | 10900 | 9346 |
| local_d8 | (register, 0x5180, 4) | ? | — | 10031 | 10902 | 871 |
| local_d8 | (register, 0x5180, 4) | ? | — | 239 | 10031 | 9792 |
| local_d8 | (register, 0x5180, 4) | ? | — | 2988 | 10031 | 7043 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 10900 | 10902 | 2 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | ? | — | 848 | 10902 | 10054 |
| uVar7 | (unique, 0x10000366, 1) | ? | — | 12268 | 13134 | 866 |
| uVar7 | (unique, 0x10000367, 1) | ? | — | 12268 | 12269 | 1 |
| uVar7 | (unique, 0x10000368, 1) | ? | — | 12269 | 12271 | 2 |
| uVar7 | (unique, 0x10000369, 1) | ? | — | 12271 | 13134 | 863 |
| uVar7 | (unique, 0x1000036c, 1) | ? | — | 12274 | 12287 | 13 |
| uVar7 | (unique, 0x1000036d, 1) | ? | — | 12275 | 12287 | 12 |
| uVar7 | (unique, 0x1000036e, 1) | ? | — | 12270 | 12276 | 6 |
| uVar7 | (unique, 0x1000036f, 1) | ? | — | 12268 | 13134 | 866 |
| uVar7 | (unique, 0x1000039f, 1) | ? | — | 12270 | 12287 | 17 |
| uVar7 | (unique, 0x100015d9, 1) | ? | — | 13134 | 13268 | 134 |
| cVar4 | (unique, 0x4b100, 1) | ? | — | 174 | 13141 | 12967 |
| cVar4 | (unique, 0x4b100, 1) | ? | — | 3172 | 13144 | 9972 |
| cVar4 | (unique, 0x4b100, 1) | ? | — | 3236 | 13146 | 9910 |
| cVar4 | (unique, 0x4b100, 1) | ? | — | 382 | 13150 | 12768 |
| cVar4 | (unique, 0x4b100, 1) | ? | — | 1542 | 13152 | 11610 |
| uVar5 | (unique, 0x78c00, 4) | ? | — | 2783 | 4291 | 1508 |
| local_c8 | (unique, 0x100015f4, 4) | ? | — | 7713 | 13156 | 5443 |
| local_c8 | (unique, 0x100015f8, 4) | ? | — | 7713 | 13157 | 5444 |
| local_c8 | (register, 0x5000, 4) | ? | — | 1561 | 11070 | 9509 |
| local_c8 | (register, 0x5000, 4) | ? | — | 252 | 11086 | 10834 |
| local_c8 | (register, 0x5020, 4) | ? | — | 3002 | 13156 | 10154 |
| local_c8 | (register, 0x50a0, 4) | ? | — | 3024 | 11086 | 8062 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 529 | 11086 | 10557 |
| local_c8 | (stack, 0xffffffffffffff38, 4) | ? | — | 1624 | 11070 | 9446 |
| local_d0 | (register, 0x5000, 4) | ? | — | 233 | 11001 | 10768 |
| local_d0 | (register, 0x5020, 4) | ? | — | 1548 | 10985 | 9437 |
| local_d0 | (register, 0x5080, 4) | ? | — | 3024 | 11001 | 7977 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 498 | 11001 | 10503 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 1593 | 10985 | 9392 |
| local_cc | (register, 0x5000, 4) | ? | — | 259 | 11043 | 10784 |
| local_cc | (register, 0x5040, 4) | ? | — | 3184 | 11043 | 7859 |
| local_cc | (stack, 0xffffffffffffff34, 4) | ? | — | 529 | 11043 | 10514 |
| uStack_b8 | (unique, 0x1000037a, 8) | ? | — | 11216 | 12281 | 1065 |
| uStack_b8 | (unique, 0x1000038b, 8) | ? | — | 11222 | 12284 | 1062 |
| uStack_b8 | (unique, 0x100003cd, 8) | ? | — | 11212 | 12296 | 1084 |
| uStack_b8 | (unique, 0x10000415, 8) | ? | — | 11213 | 12527 | 1314 |
| uStack_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 11193 | 11236 | 43 |
| uStack_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 11193 | 11235 | 42 |
| uStack_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 11234 | 11235 | 1 |
| uStack_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 11235 | 11236 | 1 |
| uStack_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 11194 | 11236 | 42 |
| uStack_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 11194 | 11233 | 39 |
| uStack_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 11195 | 11233 | 38 |
| uStack_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 11196 | 11233 | 37 |
| uStack_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 11196 | 11229 | 33 |
| uStack_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 11229 | 12284 | 1055 |
| uStack_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 11198 | 11222 | 24 |
| uStack_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 11198 | 11199 | 1 |
| uStack_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 11199 | 11228 | 29 |
| uStack_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 11200 | 11228 | 28 |
| uStack_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 11200 | 11228 | 28 |
| uStack_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 11197 | 12284 | 1087 |
| uStack_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 3397 | 11216 | 7819 |
| uStack_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 11203 | 11204 | 1 |
| uStack_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 11204 | 11216 | 12 |
| uStack_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 11205 | 11206 | 1 |
| uStack_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 11206 | 11207 | 1 |
| uStack_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 11207 | 11208 | 1 |
| uStack_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 11208 | 11209 | 1 |
| uStack_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 11209 | 11210 | 1 |
| uStack_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 11210 | 11211 | 1 |
| uStack_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 11211 | 11211 | 0 |
| uStack_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 11192 | 11216 | 24 |
| uStack_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 11216 | 12527 | 1311 |
| uStack_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 11213 | 12527 | 1314 |
| uStack_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 1979 | 11224 | 9245 |
| uStack_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 11224 | 11225 | 1 |
| uStack_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 11225 | 12296 | 1071 |
| uStack_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 11212 | 12296 | 1084 |
| uStack_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 11217 | 11230 | 13 |
| uStack_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 11227 | 11230 | 3 |
| uStack_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 11214 | 11230 | 16 |
| uStack_b8 | (stack, 0xffffffffffffff48, 8) | ? | — | 11214 | 11214 | 0 |
| local_c0 | (unique, 0x10000372, 8) | ? | — | 11164 | 12280 | 1116 |
| local_c0 | (unique, 0x10000383, 8) | ? | — | 11170 | 12283 | 1113 |
| local_c0 | (unique, 0x100003c5, 8) | ? | — | 11160 | 12295 | 1135 |
| local_c0 | (unique, 0x1000040d, 8) | ? | — | 11161 | 12526 | 1365 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 11141 | 11184 | 43 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 11141 | 11183 | 42 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 11182 | 11183 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 11183 | 11184 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 11142 | 11184 | 42 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 11142 | 11181 | 39 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 11143 | 11181 | 38 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 11144 | 11181 | 37 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 11144 | 11177 | 33 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 11177 | 12283 | 1106 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 11146 | 11170 | 24 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 11146 | 11147 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 11147 | 11176 | 29 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 11148 | 11176 | 28 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 11148 | 11176 | 28 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 11145 | 12283 | 1138 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 3398 | 11164 | 7766 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 11151 | 11152 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 11152 | 11164 | 12 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 11153 | 11154 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 11154 | 11155 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 11155 | 11156 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 11156 | 11157 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 11157 | 11158 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 11158 | 11159 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 11159 | 11159 | 0 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 11140 | 11164 | 24 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 11164 | 12526 | 1362 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 11161 | 12526 | 1365 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 1977 | 11172 | 9195 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 11172 | 11173 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 11173 | 12295 | 1122 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 11160 | 12295 | 1135 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 11165 | 11178 | 13 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 11175 | 11178 | 3 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 11162 | 11178 | 16 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 11162 | 11162 | 0 |
| local_b0 | (unique, 0x10000393, 8) | ? | — | 11265 | 12285 | 1020 |
| local_b0 | (unique, 0x100003d5, 8) | ? | — | 11256 | 12297 | 1041 |
| local_b0 | (unique, 0x1000041d, 8) | ? | — | 11257 | 12528 | 1271 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 11237 | 11278 | 41 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 11237 | 11277 | 40 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 11276 | 11277 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 11277 | 11278 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 11238 | 11278 | 40 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 11238 | 11275 | 37 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 11239 | 11275 | 36 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 11240 | 11275 | 35 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 11240 | 11270 | 30 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 11270 | 12285 | 1015 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 11242 | 11265 | 23 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 11242 | 11243 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 11243 | 11269 | 26 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 11245 | 11267 | 22 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 2349 | 11267 | 8918 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 11244 | 11269 | 25 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 2618 | 11269 | 8651 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 11241 | 12285 | 1044 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 11247 | 11271 | 24 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 11247 | 11248 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 11248 | 11271 | 23 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 11249 | 11250 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 11250 | 11251 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 11251 | 11252 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 11252 | 11253 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 11253 | 11254 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 11254 | 11255 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 11255 | 11271 | 16 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 11271 | 12528 | 1257 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 662 | 12528 | 11866 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 1752 | 12297 | 10545 |
| uVar16 | (unique, 0x23700, 8) | ? | — | 2926 | 13189 | 10263 |
| uVar16 | (register, 0x4048, 8) | ? | — | 2926 | 5387 | 2461 |
| uVar16 | (register, 0x4048, 8) | ? | — | 5387 | 12846 | 7459 |
| uVar16 | (register, 0x4048, 8) | ? | — | 2899 | 5388 | 2489 |
| uVar16 | (register, 0x4048, 8) | ? | — | 3253 | 13155 | 9902 |
| pfVar17 | (unique, 0x23700, 8) | ? | — | 5436 | 12988 | 7552 |
| pfVar17 | (unique, 0x23700, 8) | ? | — | 5436 | 12614 | 7178 |
| pfVar17 | (unique, 0x23700, 8) | ? | — | 5595 | 12675 | 7080 |
| pfVar17 | (unique, 0x23700, 8) | ? | — | 5595 | 12685 | 7090 |
| pfVar17 | (unique, 0x23700, 8) | ? | — | 5584 | 12662 | 7078 |
| pfVar17 | (unique, 0x23700, 8) | ? | — | 5584 | 12672 | 7088 |
| pfVar17 | (unique, 0x23700, 8) | ? | — | 12520 | 12700 | 180 |
| pfVar17 | (unique, 0x23700, 8) | ? | — | 12520 | 12703 | 183 |
| pfVar17 | (unique, 0x23700, 8) | ? | — | 12289 | 12719 | 430 |
| pfVar17 | (unique, 0x23700, 8) | ? | — | 12289 | 12722 | 433 |
| pfVar17 | (unique, 0x100003a8, 8) | ? | — | 1670 | 12730 | 11060 |
| pfVar17 | (unique, 0x100003f0, 8) | ? | — | 574 | 12711 | 12137 |
| pfVar17 | (register, 0x4050, 8) | ? | — | 2918 | 12614 | 9696 |
| pfVar17 | (register, 0x40c8, 8) | ? | — | 2282 | 12672 | 10390 |
| pfVar17 | (register, 0x40d0, 8) | ? | — | 2545 | 12685 | 10140 |
| ptVar14 | (register, 0x4040, 8) | ? | — | 2969 | 12623 | 9654 |
| pCVar15 | (register, 0x4040, 8) | ? | — | 2633 | 12898 | 10265 |
| pCVar15 | (register, 0x4040, 8) | ? | — | 2364 | 12877 | 10513 |
| pCVar15 | (register, 0x4040, 8) | ? | — | 690 | 12929 | 12239 |
| pCVar15 | (register, 0x4040, 8) | ? | — | 1780 | 12954 | 11174 |
| this_01 | (register, 0x40a0, 8) | ? | — | 626 | 13179 | 12553 |
| iVar20 | (unique, 0x22f00, 4) | ? | — | 2736 | 10255 | 7519 |
| iVar20 | (unique, 0x22f00, 4) | ? | — | 2467 | 10197 | 7730 |
| iVar20 | (unique, 0x22f00, 4) | ? | — | 1442 | 12525 | 11083 |
| iVar20 | (unique, 0x22f00, 4) | ? | — | 1930 | 12294 | 10364 |
| iVar20 | (unique, 0x100003c1, 4) | ? | — | 1716 | 12294 | 10578 |
| iVar20 | (unique, 0x10000409, 4) | ? | — | 626 | 12525 | 11899 |
| iVar20 | (register, 0x40a8, 4) | ? | — | 2581 | 10255 | 7674 |
| iVar20 | (register, 0x40a8, 4) | ? | — | 10254 | 10255 | 1 |
| iVar20 | (register, 0x40a8, 4) | ? | — | 2318 | 10197 | 7879 |
| iVar20 | (register, 0x40a8, 4) | ? | — | 10196 | 10197 | 1 |
| iVar20 | (register, 0x40a8, 4) | ? | — | 10434 | 12525 | 2091 |
| iVar20 | (register, 0x40a8, 4) | ? | — | 10577 | 12294 | 1717 |
| pRVar18 | (unique, 0xef00, 8) | ? | — | 2912 | 12613 | 9701 |
| pRVar18 | (unique, 0x100015dc, 8) | ? | — | 5478 | 13153 | 7675 |
| pRVar18 | (unique, 0x100015e4, 8) | ? | — | 5478 | 13154 | 7676 |
| pRVar18 | (register, 0x4058, 8) | ? | — | 3290 | 12612 | 9322 |
| uVar19 | (unique, 0x100015ec, 8) | ? | — | 5523 | 13155 | 7632 |
| uVar19 | (register, 0x4060, 8) | ? | — | 3301 | 5523 | 2222 |
| uVar19 | (register, 0x4060, 8) | ? | — | 3301 | 5523 | 2222 |
| iVar10 | (register, 0x4000, 2) | ? | — | 2018 | 2020 | 2 |
| iVar10 | (register, 0x4000, 2) | ? | — | 2041 | 2043 | 2 |
| this_00 | (register, 0x4000, 8) | ? | — | 142 | 146 | 4 |
| pfVar8 | (unique, 0x100003b0, 8) | ? | — | 1922 | 12721 | 10799 |
| pfVar8 | (unique, 0x100003f8, 8) | ? | — | 1434 | 12702 | 11268 |
| pfVar8 | (unique, 0x10001630, 8) | ? | — | 12290 | 13171 | 881 |
| pfVar8 | (unique, 0x10001638, 8) | ? | — | 12290 | 13172 | 882 |
| pfVar8 | (unique, 0x10001648, 8) | ? | — | 12521 | 13175 | 654 |
| pfVar8 | (unique, 0x10001650, 8) | ? | — | 12521 | 13176 | 655 |
| this | (register, 0x4000, 8) | ? | — | 12585 | 13185 | 600 |
| bVar9 | (register, 0x105, 1) | ? | — | 2225 | 2243 | 18 |
| bVar9 | (register, 0x4000, 1) | ? | — | 146 | 149 | 3 |
| bVar9 | (register, 0x4000, 1) | ? | — | 165 | 168 | 3 |
| bVar9 | (register, 0x4000, 1) | ? | — | 2212 | 2215 | 3 |
| bVar9 | (register, 0x4000, 1) | ? | — | 1997 | 12200 | 10203 |
| UVar12 | (unique, 0x3b200, 2) | ? | — | 2242 | 10833 | 8591 |
| UVar12 | (unique, 0x3b200, 2) | ? | — | 10832 | 10833 | 1 |
| UVar12 | (register, 0x4040, 2) | ? | — | 10831 | 10833 | 2 |
| uVar13 | (register, 0x4040, 8) | ? | — | 2854 | 13190 | 10336 |
| pCVar11 | (register, 0x4000, 8) | ? | — | 2210 | 2212 | 2 |
| pCVar11 | (register, 0x4000, 8) | ? | — | 1995 | 1997 | 2 |
| pCVar11 | (register, 0x4000, 8) | ? | — | 2014 | 2018 | 4 |
| pCVar11 | (register, 0x4000, 8) | ? | — | 2029 | 2041 | 12 |
| AudioEvent | (register, 0x4008, 4) | ? | — | 1088 | 10785 | 9697 |
| AudioEvent | (register, 0x4008, 4) | ? | — | 10783 | 10785 | 2 |
| AudioEvent | (register, 0x4008, 4) | ? | — | 10784 | 10785 | 1 |
| fVar30 | (unique, 0x48000, 4) | ? | — | 399 | 10357 | 9958 |
| fVar30 | (unique, 0x10000201, 4) | ? | — | 10357 | 11192 | 835 |
| fVar30 | (register, 0x5000, 4) | ? | — | 10357 | 10561 | 204 |
| fVar30 | (register, 0x5000, 4) | ? | — | 10344 | 10357 | 13 |
| fVar30 | (register, 0x5000, 4) | ? | — | 10341 | 10357 | 16 |
| fVar30 | (register, 0x5000, 4) | ? | — | 5908 | 10426 | 4518 |
| fVar30 | (register, 0x5120, 4) | ? | — | 624 | 767 | 143 |
| fVar30 | (register, 0x5120, 4) | ? | — | 1714 | 1857 | 143 |
| fVar30 | (register, 0x5160, 4) | ? | — | 2112 | 10426 | 8314 |
| fVar30 | (register, 0x5200, 4) | ? | — | 1300 | 1360 | 60 |
| fVar31 | (register, 0x5000, 4) | ? | — | 2118 | 2136 | 18 |
| fVar31 | (register, 0x5140, 4) | ? | — | 607 | 774 | 167 |
| fVar31 | (register, 0x5160, 4) | ? | — | 1670 | 1864 | 194 |
| fVar28 | (unique, 0x10001628, 4) | ? | — | 10707 | 13169 | 2462 |
| fVar28 | (unique, 0x1000162c, 4) | ? | — | 10707 | 13170 | 2463 |
| fVar28 | (register, 0x5000, 4) | ? | — | 220 | 3174 | 2954 |
| fVar28 | (register, 0x5000, 4) | ? | — | 1027 | 10752 | 9725 |
| fVar28 | (register, 0x5000, 4) | ? | — | 10707 | 10708 | 1 |
| fVar28 | (register, 0x5000, 4) | ? | — | 1310 | 1335 | 25 |
| fVar28 | (register, 0x5100, 4) | ? | — | 2529 | 2702 | 173 |
| fVar28 | (register, 0x5100, 4) | ? | — | 2266 | 2433 | 167 |
| fVar28 | (register, 0x5100, 4) | ? | — | 76 | 220 | 144 |
| fVar29 | (register, 0x5000, 4) | ? | — | 848 | 10685 | 9837 |
| fVar29 | (register, 0x5020, 4) | ? | — | 912 | 13170 | 12258 |
| fVar29 | (register, 0x5020, 4) | ? | — | 3080 | 3110 | 30 |
| fVar29 | (register, 0x50c0, 4) | ? | — | 1320 | 1355 | 35 |
| fVar29 | (register, 0x5100, 4) | ? | — | 848 | 10035 | 9187 |
| fVar29 | (register, 0x5100, 4) | ? | — | 245 | 10035 | 9790 |
| fVar29 | (register, 0x5100, 4) | ? | — | 3110 | 10035 | 6925 |
| fVar29 | (register, 0x5180, 4) | ? | — | 2288 | 2413 | 125 |
| fVar34 | (unique, 0x1000015d, 4) | ? | — | 3106 | 10102 | 6996 |
| fVar34 | (unique, 0x10001600, 4) | ? | — | 10102 | 13159 | 3057 |
| fVar34 | (unique, 0x10001604, 4) | ? | — | 10102 | 13160 | 3058 |
| fVar34 | (register, 0x5000, 4) | ? | — | 2702 | 2722 | 20 |
| fVar34 | (register, 0x5020, 4) | ? | — | 2918 | 2946 | 28 |
| fVar34 | (register, 0x5020, 4) | ? | — | 1325 | 1365 | 40 |
| fVar34 | (register, 0x5060, 4) | ? | — | 3088 | 13159 | 10071 |
| fVar34 | (register, 0x5140, 4) | ? | — | 2545 | 2682 | 137 |
| fVar34 | (register, 0x51c0, 4) | ? | — | 498 | 10009 | 9511 |
| fVar34 | (register, 0x51c0, 4) | ? | — | 188 | 10022 | 9834 |
| fVar32 | (register, 0x5140, 4) | ? | — | 2079 | 2136 | 57 |
| fVar32 | (register, 0x5160, 4) | ? | — | 574 | 774 | 200 |
| fVar32 | (register, 0x51c0, 4) | ? | — | 1676 | 1864 | 188 |
| fVar33 | (register, 0x51a0, 4) | ? | — | 601 | 775 | 174 |
| fVar33 | (register, 0x51e0, 4) | ? | — | 1697 | 1865 | 168 |
| lVar22 | (unique, 0x23700, 8) | ? | — | 2729 | 5582 | 2853 |
| lVar22 | (unique, 0x23700, 8) | ? | — | 2460 | 5571 | 3111 |
| lVar22 | (unique, 0x23700, 8) | ? | — | 1449 | 12519 | 11070 |
| lVar22 | (unique, 0x23700, 8) | ? | — | 1937 | 12288 | 10351 |
| lVar22 | (unique, 0x100003a0, 8) | ? | — | 1913 | 13097 | 11184 |
| lVar22 | (unique, 0x100003e8, 8) | ? | — | 823 | 13081 | 12258 |
| lVar22 | (register, 0x40c0, 8) | ? | — | 2460 | 13051 | 10591 |
| lVar22 | (register, 0x40c0, 8) | ? | — | 2256 | 5571 | 3315 |
| lVar22 | (register, 0x40c8, 8) | ? | — | 2729 | 13064 | 10335 |
| lVar22 | (register, 0x40c8, 8) | ? | — | 2519 | 5582 | 3063 |
| lVar22 | (register, 0x40c8, 8) | ? | — | 495 | 12519 | 12024 |
| lVar22 | (register, 0x40c8, 8) | ? | — | 1590 | 12288 | 10698 |
| uVar23 | (register, 0x5000, 4) | ? | — | 3312 | 10060 | 6748 |
| uVar23 | (register, 0x5000, 4) | ? | — | 5816 | 10060 | 4244 |
| uVar23 | (register, 0x5000, 4) | ? | — | 3312 | 10060 | 6748 |
| this_02 | (register, 0x40a8, 8) | ? | — | 345 | 5562 | 5217 |
| this_02 | (register, 0x40a8, 8) | ? | — | 5561 | 5562 | 1 |
| this_02 | (register, 0x40a8, 8) | ? | — | 5561 | 13184 | 7623 |
| this_02 | (register, 0x40a8, 8) | ? | — | 3327 | 5561 | 2234 |
| this_02 | (register, 0x40a8, 8) | ? | — | 3328 | 5562 | 2234 |
| pCVar21 | (register, 0x40b8, 8) | ? | — | 202 | 12956 | 12754 |
| fVar26 | (unique, 0x48000, 4) | ? | — | 391 | 10347 | 9956 |
| fVar26 | (unique, 0x100001f1, 4) | ? | — | 10347 | 11140 | 793 |
| fVar26 | (unique, 0x10000227, 4) | ? | — | 10448 | 13178 | 2730 |
| fVar26 | (unique, 0x10000272, 4) | ? | — | 10448 | 13174 | 2726 |
| fVar26 | (unique, 0x10001618, 4) | ? | — | 10525 | 13165 | 2640 |
| fVar26 | (unique, 0x1000161c, 4) | ? | — | 10525 | 13166 | 2641 |
| fVar26 | (unique, 0x10001620, 4) | ? | — | 10655 | 13167 | 2512 |
| fVar26 | (unique, 0x10001624, 4) | ? | — | 10655 | 13168 | 2513 |
| fVar26 | (register, 0x5000, 4) | ? | — | 2137 | 10421 | 8284 |
| fVar26 | (register, 0x5000, 4) | ? | — | 2105 | 2124 | 19 |
| fVar26 | (register, 0x5020, 4) | ? | — | 717 | 13165 | 12448 |
| fVar26 | (register, 0x5020, 4) | ? | — | 1807 | 13167 | 11360 |
| fVar26 | (register, 0x5040, 4) | ? | — | 10347 | 10553 | 206 |
| fVar26 | (register, 0x5040, 4) | ? | — | 10346 | 10347 | 1 |
| fVar26 | (register, 0x5040, 4) | ? | — | 10343 | 10347 | 4 |
| fVar26 | (register, 0x5040, 4) | ? | — | 6936 | 10421 | 3485 |
| fVar26 | (register, 0x5040, 4) | ? | — | 704 | 717 | 13 |
| fVar26 | (register, 0x5040, 4) | ? | — | 1794 | 1807 | 13 |
| fVar26 | (register, 0x50e0, 4) | ? | — | 1289 | 1350 | 61 |
| fVar26 | (register, 0x5100, 4) | ? | — | 873 | 10448 | 9575 |
| fVar27 | (unique, 0x47c00, 4) | ? | — | 396 | 10352 | 9956 |
| fVar27 | (unique, 0x100003b9, 4) | ? | — | 1723 | 13168 | 11445 |
| fVar27 | (unique, 0x10000401, 4) | ? | — | 633 | 13166 | 12533 |
| fVar27 | (unique, 0x10001640, 4) | ? | — | 12292 | 13173 | 881 |
| fVar27 | (unique, 0x10001644, 4) | ? | — | 12292 | 13174 | 882 |
| fVar27 | (unique, 0x10001658, 4) | ? | — | 12523 | 13177 | 654 |
| fVar27 | (unique, 0x1000165c, 4) | ? | — | 12523 | 13178 | 655 |
| fVar27 | (register, 0x5000, 4) | ? | — | 3064 | 13160 | 10096 |
| fVar27 | (register, 0x5020, 4) | ? | — | 10352 | 10557 | 205 |
| fVar27 | (register, 0x5020, 4) | ? | — | 10345 | 10352 | 7 |
| fVar27 | (register, 0x5020, 4) | ? | — | 10352 | 11192 | 840 |
| fVar27 | (register, 0x5020, 4) | ? | — | 10342 | 10352 | 10 |
| fVar27 | (register, 0x5020, 4) | ? | — | 2119 | 10425 | 8306 |
| fVar27 | (register, 0x5020, 4) | ? | — | 6491 | 10425 | 3934 |
| fVar27 | (register, 0x50a0, 4) | ? | — | 1278 | 1340 | 62 |
| fVar27 | (register, 0x5100, 4) | ? | — | 2023 | 2088 | 65 |
| fVar27 | (register, 0x5160, 4) | ? | — | 2308 | 2414 | 106 |
| fVar27 | (register, 0x5180, 4) | ? | — | 2551 | 2682 | 131 |
| fVar24 | (unique, 0x47c00, 4) | ? | — | 388 | 10325 | 9937 |
| fVar24 | (unique, 0x100001e1, 4) | ? | — | 10325 | 11140 | 815 |
| fVar24 | (unique, 0x100003bd, 4) | ? | — | 1646 | 13163 | 11517 |
| fVar24 | (unique, 0x10000405, 4) | ? | — | 553 | 13161 | 12608 |
| fVar24 | (unique, 0x100015fc, 4) | ? | — | 10049 | 13158 | 3109 |
| fVar24 | (unique, 0x10001608, 4) | ? | — | 10328 | 13161 | 2833 |
| fVar24 | (unique, 0x1000160c, 4) | ? | — | 10328 | 13162 | 2834 |
| fVar24 | (unique, 0x10001610, 4) | ? | — | 10333 | 13163 | 2830 |
| fVar24 | (unique, 0x10001614, 4) | ? | — | 10333 | 13164 | 2831 |
| fVar24 | (register, 0x5000, 4) | ? | — | 3223 | 3246 | 23 |
| fVar24 | (register, 0x5000, 4) | ? | — | 2433 | 2453 | 20 |
| fVar24 | (register, 0x5000, 4) | ? | — | 2088 | 2096 | 8 |
| fVar24 | (register, 0x5000, 4) | ? | — | 794 | 814 | 20 |
| fVar24 | (register, 0x5000, 4) | ? | — | 677 | 794 | 117 |
| fVar24 | (register, 0x5000, 4) | ? | — | 1884 | 1904 | 20 |
| fVar24 | (register, 0x5000, 4) | ? | — | 1767 | 1884 | 117 |
| fVar24 | (register, 0x5020, 4) | ? | — | 3179 | 3223 | 44 |
| fVar24 | (register, 0x5020, 4) | ? | — | 2046 | 2088 | 42 |
| fVar24 | (register, 0x5040, 4) | ? | — | 2125 | 10417 | 8292 |
| fVar24 | (register, 0x5080, 4) | ? | — | 1315 | 1345 | 30 |
| fVar24 | (register, 0x5120, 4) | ? | — | 2951 | 10050 | 7099 |
| fVar24 | (register, 0x5120, 4) | ? | — | 10049 | 10050 | 1 |
| fVar24 | (register, 0x5120, 4) | ? | — | 10049 | 10051 | 2 |
| fVar24 | (register, 0x5120, 4) | ? | — | 3059 | 10047 | 6988 |
| fVar24 | (register, 0x5120, 4) | ? | — | 8595 | 10047 | 1452 |
| fVar24 | (register, 0x5120, 4) | ? | — | 10047 | 13188 | 3141 |
| fVar24 | (register, 0x5120, 4) | ? | — | 10047 | 13187 | 3140 |
| fVar24 | (register, 0x5120, 4) | ? | — | 1688 | 10333 | 8645 |
| fVar24 | (register, 0x5120, 4) | ? | — | 586 | 10328 | 9742 |
| fVar24 | (register, 0x5120, 4) | ? | — | 10326 | 12293 | 1967 |
| fVar24 | (register, 0x5120, 4) | ? | — | 10325 | 12524 | 2199 |
| fVar24 | (register, 0x5120, 4) | ? | — | 10325 | 10340 | 15 |
| fVar24 | (register, 0x5120, 4) | ? | — | 10326 | 10327 | 1 |
| fVar24 | (register, 0x5120, 4) | ? | — | 8619 | 10327 | 1708 |
| fVar24 | (register, 0x5120, 4) | ? | — | 8613 | 10417 | 1804 |
| fVar24 | (register, 0x5120, 4) | ? | — | 1922 | 12293 | 10371 |
| fVar24 | (register, 0x5120, 4) | ? | — | 1434 | 12524 | 11090 |
| fVar24 | (register, 0x5140, 4) | ? | — | 2282 | 2413 | 131 |
| fVar24 | (register, 0x5160, 4) | ? | — | 2571 | 2683 | 112 |
| uVar25 | (register, 0x5020, 4) | ? | — | 3313 | 10065 | 6752 |
| uVar25 | (register, 0x5020, 4) | ? | — | 6441 | 10065 | 3624 |
| uVar25 | (register, 0x5020, 4) | ? | — | 3313 | 10065 | 6752 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAutomobile * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_d8 | (register, 0x5180, 4) | 0x76f68c | MULTIEQUAL@0x76fc50, MULTIEQUAL@0x76fc50, MULTIEQUAL@0x76fd94 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | 0x76fc50 | MULTIEQUAL@0x76fd94 |
| local_d8 | (stack, 0xffffffffffffff28, 4) | 0x76fd94 | FLOAT_SUB@0x76fd9c |
| uVar7 | (unique, 0x10000366, 1) | 0x76fe70 | MULTIEQUAL@0x76fe80 |
| uVar7 | (unique, 0x10000367, 1) | 0x76fe68 | MULTIEQUAL@0x76fe70 |
| uVar7 | (unique, 0x10000368, 1) | 0x76f714 | MULTIEQUAL@0x76f940, MULTIEQUAL@0x76fe68 |
| uVar7 | (unique, 0x10000369, 1) | 0x76f940 | INT_OR@0x76fe34, MULTIEQUAL@0x76fe80, MULTIEQUAL@0x76fe80 |
| uVar7 | (unique, 0x1000039f, 1) | 0x76f710 | MULTIEQUAL@0x76f714, MULTIEQUAL@0x76f940 |
| uVar7 | (unique, 0x100015d9, 1) | 0x76fe80 | CAST@0x76fe80 |
| local_c8 | (register, 0x50a0, 4) | 0x76f590 | FLOAT_ADD@0x76f590, FLOAT_MULT@0x76f600, MULTIEQUAL@0x76f68c, MULTIEQUAL@0x76f68c |
| local_c8 | (stack, 0xffffffffffffff38, 4) | 0x76f68c | FLOAT_ADD@0x76f848, STORE@0x76f8d8, FLOAT_SUB@0x76fac8, MULTIEQUAL@0x76fc50, MULTIEQUAL... |
| local_c8 | (stack, 0xffffffffffffff38, 4) | 0x76fc50 | FLOAT_SUB@0x76fc78, FLOAT_ADD@0x76fce0 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | 0x76f68c | FLOAT_ADD@0x76f884, FLOAT_SUB@0x76fab0, MULTIEQUAL@0x76fc50, MULTIEQUAL@0x76fc50 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | 0x76fc50 | FLOAT_SUB@0x76fc60, FLOAT_ADD@0x76fcc4 |
| local_cc | (stack, 0xffffffffffffff34, 4) | 0x76f68c | FLOAT_ADD@0x76f754, STORE@0x76f7e0, FLOAT_SUB@0x76fac8, FLOAT_ADD@0x76fb3c, FLOAT_SUB@0... |
| uStack_b8 | (unique, 0x1000038b, 8) | 0x76f710 | MULTIEQUAL@0x76f714 |
| uStack_b8 | (unique, 0x100003cd, 8) | 0x76fc88 | INDIRECT@0x76fce4 |
| uStack_b8 | (unique, 0x10000415, 8) | 0x76fadc | INDIRECT@0x76fb40 |
| uStack_b8 | (stack, 0xffffffffffffff48, 8) | 0x76f424 | MULTIEQUAL@0x76f428 |
| uStack_b8 | (stack, 0xffffffffffffff48, 8) | 0x76f428 | MULTIEQUAL@0x76f438 |
| uStack_b8 | (stack, 0xffffffffffffff48, 8) | 0x76f438 | INDIRECT@0x76f43c |
| uStack_b8 | (stack, 0xffffffffffffff48, 8) | 0x76f68c | INDIRECT@0x76f708, MULTIEQUAL@0x76f70c, MULTIEQUAL@0x76f70c, MULTIEQUAL@0x76f70c, INDIR... |
| uStack_b8 | (stack, 0xffffffffffffff48, 8) | 0x76f70c | MULTIEQUAL@0x76f710 |
| uStack_b8 | (stack, 0xffffffffffffff48, 8) | 0x76f714 | INDIRECT@0x76f718 |
| uStack_b8 | (stack, 0xffffffffffffff48, 8) | 0x76f854 | INDIRECT@0x76f878 |
| uStack_b8 | (stack, 0xffffffffffffff48, 8) | 0x76fa80 | MULTIEQUAL@0x76fadc, MULTIEQUAL@0x76fc48, MULTIEQUAL@0x76fc50, MULTIEQUAL@0x76fc50 |
| uStack_b8 | (stack, 0xffffffffffffff48, 8) | 0x76fc48 | MULTIEQUAL@0x76fc50 |
| uStack_b8 | (stack, 0xffffffffffffff48, 8) | 0x76fc50 | MULTIEQUAL@0x76fc88 |
| uStack_b8 | (stack, 0xffffffffffffff48, 8) | 0x76fd94 | MULTIEQUAL@0x76fe68, MULTIEQUAL@0x76fe68, MULTIEQUAL@0x76fe70 |
| uStack_b8 | (stack, 0xffffffffffffff48, 8) | 0x76fe68 | MULTIEQUAL@0x76fe70 |
| uStack_b8 | (stack, 0xffffffffffffff48, 8) | 0x76fe70 | INDIRECT@0x76fe74 |
| local_c0 | (unique, 0x10000383, 8) | 0x76f710 | MULTIEQUAL@0x76f714 |
| local_c0 | (unique, 0x100003c5, 8) | 0x76fc88 | INDIRECT@0x76fce4 |
| local_c0 | (unique, 0x1000040d, 8) | 0x76fadc | INDIRECT@0x76fb40 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x76f424 | MULTIEQUAL@0x76f428 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x76f428 | MULTIEQUAL@0x76f438 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x76f438 | INDIRECT@0x76f43c |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x76f68c | INDIRECT@0x76f708, MULTIEQUAL@0x76f70c, MULTIEQUAL@0x76f70c, MULTIEQUAL@0x76f70c, INDIR... |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x76f70c | MULTIEQUAL@0x76f710 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x76f714 | INDIRECT@0x76f718 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x76f854 | INDIRECT@0x76f878 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x76fa80 | MULTIEQUAL@0x76fadc, MULTIEQUAL@0x76fc48, MULTIEQUAL@0x76fc50, MULTIEQUAL@0x76fc50 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x76fc48 | MULTIEQUAL@0x76fc50 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x76fc50 | MULTIEQUAL@0x76fc88 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x76fd94 | MULTIEQUAL@0x76fe68, MULTIEQUAL@0x76fe68, MULTIEQUAL@0x76fe70 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x76fe68 | MULTIEQUAL@0x76fe70 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x76fe70 | INDIRECT@0x76fe74 |
| local_b0 | (unique, 0x10000393, 8) | 0x76f710 | MULTIEQUAL@0x76f714, MULTIEQUAL@0x76f940 |
| local_b0 | (unique, 0x100003d5, 8) | 0x76fc88 | INDIRECT@0x76fce4 |
| local_b0 | (unique, 0x1000041d, 8) | 0x76fadc | INDIRECT@0x76fb40 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x76f424 | MULTIEQUAL@0x76f428 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x76f428 | MULTIEQUAL@0x76f438 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x76f438 | INDIRECT@0x76f43c |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x76f68c | INDIRECT@0x76f708, MULTIEQUAL@0x76f70c, MULTIEQUAL@0x76f70c, MULTIEQUAL@0x76f70c, INDIR... |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x76f70c | MULTIEQUAL@0x76f710 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x76f714 | INDIRECT@0x76f718 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x76f760 | INDIRECT@0x76f784 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x76f854 | INDIRECT@0x76f878 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x76f940 | INDIRECT@0x76f9a0, MULTIEQUAL@0x76fa80, MULTIEQUAL@0x76fa80 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x76fa80 | MULTIEQUAL@0x76fadc, MULTIEQUAL@0x76fc88 |
| uVar16 | (register, 0x4048, 8) | 0x76f534 | INT_ADD@0x76f538 |
| uVar16 | (register, 0x4048, 8) | 0x76f528 | PTRADD@0x76f530, MULTIEQUAL@0x76f534 |
| pfVar17 | (unique, 0x100003a8, 8) | 0x76fc88 | LOAD@0x76fcb8, PTRADD@0x76fcbc, LOAD@0x76fd40, PTRADD@0x76fd58, PTRADD@0x76fd5c, STORE@... |
| pfVar17 | (unique, 0x100003f0, 8) | 0x76fadc | LOAD@0x76fb14, PTRADD@0x76fb28, LOAD@0x76fb9c, PTRADD@0x76fbb4, PTRADD@0x76fbb8, STORE@... |
| pfVar17 | (register, 0x4050, 8) | 0x76f534 | PTRADD@0x76f534, LOAD@0x76f534, PTRADD@0x76f540 |
| pfVar17 | (register, 0x40c8, 8) | 0x76f760 | LOAD@0x76f764, PTRADD@0x76f768, LOAD@0x76f7d0, PTRADD@0x76f7d8, PTRADD@0x76f7e0, STORE@... |
| pfVar17 | (register, 0x40d0, 8) | 0x76f854 | LOAD@0x76f858, PTRADD@0x76f85c, LOAD@0x76f8c8, PTRADD@0x76f8d0, PTRADD@0x76f8d8, STORE@... |
| iVar20 | (unique, 0x100003c1, 4) | 0x76fc88 | CALL@0x76fce4, INT_ADD@0x76fc9c |
| iVar20 | (unique, 0x10000409, 4) | 0x76fadc | CALL@0x76fb40, INT_ADD@0x76faf0 |
| iVar20 | (register, 0x40a8, 4) | 0x76f854 | CALL@0x76f878, INT_ADD@0x76f90c |
| iVar20 | (register, 0x40a8, 4) | 0x76f760 | CALL@0x76f784, INT_ADD@0x76f814 |
| pRVar18 | (register, 0x4058, 8) | 0x76f4fc | PTRADD@0x76f4fc, PTRADD@0x76f4fc, PTRADD@0x76f500, LOAD@0x76f500, PTRADD@0x76f500 |
| uVar19 | (register, 0x4060, 8) | 0x76f4fc | INT_SUB@0x76f504 |
| pfVar8 | (unique, 0x100003b0, 8) | 0x76fc88 | PTRADD@0x76fc90, PTRADD@0x76fc98, LOAD@0x76fc98 |
| pfVar8 | (unique, 0x100003f8, 8) | 0x76fadc | PTRADD@0x76fae4, PTRADD@0x76faec, LOAD@0x76faec |
| UVar12 | (unique, 0x3b200, 2) | 0x76f734 | STORE@0x76f738 |
| AudioEvent | (register, 0x4008, 4) | 0x76fe70 | CALL@0x76fe74 |
| fVar30 | (unique, 0x10000201, 4) | 0x76fa68 | PIECE@0x76fa6c, MULTIEQUAL@0x76fa80 |
| fVar30 | (register, 0x5000, 4) | 0x76fa80 | FLOAT_EQUAL@0x76fc0c |
| fVar28 | (register, 0x5000, 4) | 0x76fdf0 | FLOAT_LESS@0x76fe14, FLOAT_LESS@0x76fe24, FLOAT_LESS@0x76fe30, FLOAT_LESSEQUAL@0x76fe44... |
| fVar29 | (register, 0x5100, 4) | 0x76f68c | FLOAT_SUB@0x76fd9c |
| fVar34 | (unique, 0x1000015d, 4) | 0x76f5e0 | STORE@0x76f5e0, FLOAT_SUB@0x76f644, MULTIEQUAL@0x76f68c, MULTIEQUAL@0x76f68c |
| fVar34 | (register, 0x51c0, 4) | 0x76f68c | FLOAT_ADD@0x76f78c, FLOAT_SUB@0x76fab0, FLOAT_ADD@0x76fb1c, FLOAT_SUB@0x76fc60 |
| lVar22 | (unique, 0x100003a0, 8) | 0x76fc88 | INT_ADD@0x76fccc, INT_ADD@0x76fd00, INT_ADD@0x76fd30, INT_ADD@0x76fd38, INT_ADD@0x76fd3... |
| lVar22 | (unique, 0x100003e8, 8) | 0x76fadc | INT_ADD@0x76fb24, INT_ADD@0x76fb5c, INT_ADD@0x76fb8c, INT_ADD@0x76fb94, INT_ADD@0x76fb9... |
| lVar22 | (register, 0x40c0, 8) | 0x76f760 | INT_ADD@0x76f774, INT_ADD@0x76f79c, INT_ADD@0x76f7c4, INT_ADD@0x76f7cc, INT_ADD@0x76f7f... |
| lVar22 | (register, 0x40c8, 8) | 0x76f854 | INT_ADD@0x76f868, INT_ADD@0x76f894, INT_ADD@0x76f8bc, INT_ADD@0x76f8c4, INT_ADD@0x76f8e... |
| uVar23 | (register, 0x5000, 4) | 0x76f4fc | CALLOTHER@0x76f510 |
| this_02 | (register, 0x40a8, 8) | 0x76f438 | INT_EQUAL@0x76f710, INT_NOTEQUAL@0x76f6c8, CALL@0x76f718, INT_EQUAL@0x76f998, CALL@0x76... |
| this_02 | (register, 0x40a8, 8) | 0x76f428 | MULTIEQUAL@0x76f438 |
| fVar26 | (unique, 0x100001f1, 4) | 0x76fa60 | PIECE@0x76fa68, MULTIEQUAL@0x76fa80 |
| fVar26 | (unique, 0x10000227, 4) | 0x76fbb0 | COPY@0x76fb00, MULTIEQUAL@0x76fd94 |
| fVar26 | (unique, 0x10000272, 4) | 0x76fd54 | MULTIEQUAL@0x76fd94, COPY@0x76fca8 |
| fVar26 | (register, 0x5040, 4) | 0x76fa80 | FLOAT_EQUAL@0x76fbfc |
| fVar26 | (register, 0x5100, 4) | 0x76fd94 | FLOAT_DIV@0x76fdb0, FLOAT_ADD@0x76fdc4 |
| fVar27 | (unique, 0x100003b9, 4) | 0x76fc88 | FLOAT_ABS@0x76fcec, COPY@0x76fd50 |
| fVar27 | (unique, 0x10000401, 4) | 0x76fadc | FLOAT_ABS@0x76fb48, COPY@0x76fbac |
| fVar27 | (register, 0x5020, 4) | 0x76fa80 | FLOAT_EQUAL@0x76fc04 |
| fVar27 | (register, 0x5020, 4) | 0x76fa64 | PIECE@0x76fa6c, MULTIEQUAL@0x76fa80 |
| fVar24 | (unique, 0x100001e1, 4) | 0x76fa5c | PIECE@0x76fa68, MULTIEQUAL@0x76fa80 |
| fVar24 | (unique, 0x100003bd, 4) | 0x76fc88 | FLOAT_LESS@0x76fc88, COPY@0x76fc88 |
| fVar24 | (unique, 0x10000405, 4) | 0x76fadc | FLOAT_LESS@0x76fadc, COPY@0x76fadc |
| fVar24 | (register, 0x5120, 4) | 0x76f534 | CALLOTHER@0x76f548 |
| fVar24 | (register, 0x5120, 4) | 0x76f528 | MULTIEQUAL@0x76f534 |
| fVar24 | (register, 0x5120, 4) | 0x76f550 | FLOAT_SUB@0x76f5b8 |
| fVar24 | (register, 0x5120, 4) | 0x76fcb0 | FLOAT_MULT@0x76fcc4, FLOAT_MULT@0x76fce0 |
| fVar24 | (register, 0x5120, 4) | 0x76fb08 | FLOAT_MULT@0x76fb1c, FLOAT_MULT@0x76fb3c |
| fVar24 | (register, 0x5120, 4) | 0x76fc50 | MULTIEQUAL@0x76fc88 |
| fVar24 | (register, 0x5120, 4) | 0x76fa80 | MULTIEQUAL@0x76fadc, FLOAT_EQUAL@0x76fbf4, MULTIEQUAL@0x76fc48, MULTIEQUAL@0x76fc50, MU... |
| fVar24 | (register, 0x5120, 4) | 0x76fc48 | MULTIEQUAL@0x76fc50 |
| uVar25 | (register, 0x5020, 4) | 0x76f4fc | CALLOTHER@0x76f514 |

### SSA Def-Use Graph

Nodes: 379 | Edges: 1145

## Decompiler AST

Nodes: 3090 | Edges: 3089

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x76f384 | — |
| block_1 | BlockNode | B1 | 0x76f3d8 | — |
| block_2 | BlockNode | B2 | 0x76ff58 | — |
| block_3 | BlockNode | B3 | 0x76f3e0 | — |
| block_4 | BlockNode | B4 | 0x76ff58 | — |
| block_5 | BlockNode | B5 | 0x76f3ec | — |
| block_6 | BlockNode | B6 | 0x76ff58 | — |
| block_7 | BlockNode | B7 | 0x76f3f4 | — |
| block_8 | BlockNode | B8 | 0x76ff58 | — |
| block_9 | BlockNode | B9 | 0x76f3fc | — |
| block_10 | BlockNode | B10 | 0x76f41c | — |
| block_11 | BlockNode | B11 | 0x76f404 | — |
| block_12 | BlockNode | B12 | 0x76f40c | — |
| block_13 | BlockNode | B13 | 0x76f424 | — |
| block_14 | BlockNode | B14 | 0x76f414 | — |
| block_15 | BlockNode | B15 | 0x76f428 | — |
| block_16 | BlockNode | B16 | 0x76ff58 | — |
| block_17 | BlockNode | B17 | 0x76f438 | — |
| block_18 | BlockNode | B18 | 0x76ff58 | — |
| block_19 | BlockNode | B19 | 0x76f444 | — |
| block_20 | BlockNode | B20 | 0x76f4b8 | — |
| block_21 | BlockNode | B21 | 0x76f4cc | — |
| block_22 | BlockNode | B22 | 0x76f4e4 | — |
| block_23 | BlockNode | B23 | 0x76f4ec | — |
| block_24 | BlockNode | B24 | 0x76f4fc | — |
| block_25 | BlockNode | B25 | 0x76f51c | — |
| block_26 | BlockNode | B26 | 0x76f4dc | — |
| block_27 | BlockNode | B27 | 0x76f528 | — |
| block_28 | BlockNode | B28 | 0x76f534 | — |
| block_29 | BlockNode | B29 | 0x76f550 | — |
| block_30 | BlockNode | B30 | 0x76f58c | — |
| block_31 | BlockNode | B31 | 0x76f590 | — |
| block_32 | BlockNode | B32 | 0x76f5dc | — |
| block_33 | BlockNode | B33 | 0x76f5e0 | — |
| block_34 | BlockNode | B34 | 0x76f65c | — |
| block_35 | BlockNode | B35 | 0x76f490 | — |
| block_36 | BlockNode | B36 | 0x76f68c | — |
| block_37 | BlockNode | B37 | 0x76f698 | — |
| block_38 | BlockNode | B38 | 0x76f6ac | — |
| block_39 | BlockNode | B39 | 0x76f6d0 | — |
| block_40 | BlockNode | B40 | 0x76f6dc | — |
| block_41 | BlockNode | B41 | 0x76f6f0 | — |
| block_42 | BlockNode | B42 | 0x76f6fc | — |
| block_43 | BlockNode | B43 | 0x76f70c | — |
| block_44 | BlockNode | B44 | 0x76f6b8 | — |
| block_45 | BlockNode | B45 | 0x76f920 | — |
| block_46 | BlockNode | B46 | 0x76f710 | — |
| block_47 | BlockNode | B47 | 0x76f6bc | — |
| block_48 | BlockNode | B48 | 0x76f714 | — |
| block_49 | BlockNode | B49 | 0x76f724 | — |
| block_50 | BlockNode | B50 | 0x76f734 | — |
| block_51 | BlockNode | B51 | 0x76f734 | — |
| block_52 | BlockNode | B52 | 0x76f838 | — |
| block_53 | BlockNode | B53 | 0x76f854 | — |
| block_54 | BlockNode | B54 | 0x76f8e0 | — |
| block_55 | BlockNode | B55 | 0x76f904 | — |
| block_56 | BlockNode | B56 | 0x76f908 | — |
| block_57 | BlockNode | B57 | 0x76f740 | — |
| block_58 | BlockNode | B58 | 0x76f760 | — |
| block_59 | BlockNode | B59 | 0x76f7e8 | — |
| block_60 | BlockNode | B60 | 0x76f80c | — |
| block_61 | BlockNode | B61 | 0x76f810 | — |
| block_62 | BlockNode | B62 | 0x76f824 | — |
| block_63 | BlockNode | B63 | 0x76f940 | — |
| block_64 | BlockNode | B64 | 0x76f994 | — |
| block_65 | BlockNode | B65 | 0x76fa74 | — |
| block_66 | BlockNode | B66 | 0x76f99c | — |
| block_67 | BlockNode | B67 | 0x76f9b8 | — |
| block_68 | BlockNode | B68 | 0x76fa58 | — |
| block_69 | BlockNode | B69 | 0x76fa5c | — |
| block_70 | BlockNode | B70 | 0x76fa5c | — |
| block_71 | BlockNode | B71 | 0x76fa60 | — |
| block_72 | BlockNode | B72 | 0x76fa60 | — |
| block_73 | BlockNode | B73 | 0x76fa64 | — |
| block_74 | BlockNode | B74 | 0x76fa64 | — |
| block_75 | BlockNode | B75 | 0x76fa68 | — |
| block_76 | BlockNode | B76 | 0x76f964 | — |
| block_77 | BlockNode | B77 | 0x76fa80 | — |
| block_78 | BlockNode | B78 | 0x76fa90 | — |
| block_79 | BlockNode | B79 | 0x76fa98 | — |
| block_80 | BlockNode | B80 | 0x76faa0 | — |
| block_81 | BlockNode | B81 | 0x76fadc | — |
| block_82 | BlockNode | B82 | 0x76fae0 | — |
| block_83 | BlockNode | B83 | 0x76fb08 | — |
| block_84 | BlockNode | B84 | 0x76fbac | — |
| block_85 | BlockNode | B85 | 0x76fbb0 | — |
| block_86 | BlockNode | B86 | 0x76fbc0 | — |
| block_87 | BlockNode | B87 | 0x76fbe4 | — |
| block_88 | BlockNode | B88 | 0x76fbe8 | — |
| block_89 | BlockNode | B89 | 0x76faec | — |
| block_90 | BlockNode | B90 | 0x76fbf4 | — |
| block_91 | BlockNode | B91 | 0x76fbfc | — |
| block_92 | BlockNode | B92 | 0x76fc04 | — |
| block_93 | BlockNode | B93 | 0x76fc0c | — |
| block_94 | BlockNode | B94 | 0x76fc3c | — |
| block_95 | BlockNode | B95 | 0x76fc40 | — |
| block_96 | BlockNode | B96 | 0x76fc48 | — |
| block_97 | BlockNode | B97 | 0x76fc14 | — |
| block_98 | BlockNode | B98 | 0x76fc18 | — |
| block_99 | BlockNode | B99 | 0x76fc50 | — |
| block_100 | BlockNode | B100 | 0x76fc88 | — |
| block_101 | BlockNode | B101 | 0x76fc8c | — |
| block_102 | BlockNode | B102 | 0x76fcb0 | — |
| block_103 | BlockNode | B103 | 0x76fd50 | — |
| block_104 | BlockNode | B104 | 0x76fd54 | — |
| block_105 | BlockNode | B105 | 0x76fd64 | — |
| block_106 | BlockNode | B106 | 0x76fd88 | — |
| block_107 | BlockNode | B107 | 0x76fd8c | — |
| block_108 | BlockNode | B108 | 0x76fd94 | — |
| block_109 | BlockNode | B109 | 0x76fda8 | — |
| block_110 | BlockNode | B110 | 0x76fdc4 | — |
| block_111 | BlockNode | B111 | 0x76fddc | — |
| block_112 | BlockNode | B112 | 0x76fdec | — |
| block_113 | BlockNode | B113 | 0x76fdf0 | — |
| block_114 | BlockNode | B114 | 0x76fe3c | — |
| block_115 | BlockNode | B115 | 0x76fe54 | — |
| block_116 | BlockNode | B116 | 0x76fe68 | — |
| block_117 | BlockNode | B117 | 0x76fe48 | — |
| block_118 | BlockNode | B118 | 0x76fe70 | — |
| block_119 | BlockNode | B119 | 0x76fe80 | — |
| block_120 | BlockNode | B120 | 0x76fe84 | — |
| block_121 | BlockNode | B121 | 0x76ff18 | — |
| block_122 | BlockNode | B122 | 0x76fc98 | — |
| stmt_0 | StmtNode | load | 0x76f3bc | 0 |
| expr_1 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x76f3bc | 1 |
| expr_3 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_4 | StmtNode | assignment | 0x76f3bc | 2 |
| expr_5 | ExprNode | (unique, 0x100005cf, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x76f3bc | 3 |
| expr_7 | ExprNode | (unique, 0x10000d67, 8) (unique, 0x100005cf, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x76f3bc | 4 |
| expr_9 | ExprNode | (unique, 0x10001229, 8) (unique, 0x10000d67, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x76f3bc | 5 |
| expr_11 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10001229, 8), (const, 0x32, 8) | — | — |
| stmt_12 | StmtNode | load | 0x76f3c4 | 6 |
| expr_13 | ExprNode | (unique, 0x10001660, 8) (const, 0x1b1, 4), (unique, 0xe300, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x76f3c4 | 7 |
| expr_15 | ExprNode | (unique, 0x10000437, 8) (const, 0x0, 8), (const, 0xc666e0, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x76f3c4 | 8 |
| expr_17 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000437, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_18 | StmtNode | assignment | 0x76f3c4 | 9 |
| expr_19 | ExprNode | (register, 0x40a0, 8) (unique, 0x10001660, 8) | — | — |
| stmt_20 | StmtNode | load | 0x76f3c8 | 10 |
| expr_21 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x76f3c8 | 11 |
| expr_23 | ExprNode | (unique, 0x100005e7, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x76f3c8 | 12 |
| expr_25 | ExprNode | (unique, 0x10000d77, 8) (unique, 0x100005e7, 8), (const, 0x0, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x76f3c8 | 13 |
| expr_27 | ExprNode | (unique, 0x10001239, 8) (unique, 0x10000d77, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x76f3c8 | 14 |
| expr_29 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10001239, 8), (const, 0x5a, 8) | — | — |
| stmt_30 | StmtNode | load | 0x76f3cc | 15 |
| expr_31 | ExprNode | (register, 0x5100, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x76f3cc | 16 |
| expr_33 | ExprNode | (unique, 0xc000, 8) (register, 0x40a0, 8), (const, 0x70, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x76f3d0 | 17 |
| expr_35 | ExprNode | (unique, 0x100002cd, 1) (unique, 0x10001668, 1), (const, 0x3, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x76f3d0 | 18 |
| expr_37 | ExprNode | (unique, 0x10001668, 1) (unique, 0x4a100, 1) | — | — |
| stmt_38 | StmtNode | assignment | 0x76f3d4 | 19 |
| expr_39 | ExprNode | (unique, 0x31500, 1) (unique, 0x100002cd, 1), (const, 0x0, 1) | — | — |
| stmt_40 | StmtNode | branch | 0x76f3d4 | 20 |
| expr_41 | ExprNode | None (ram, 0x76f3f4, 1), (unique, 0x31500, 1) | — | — |
| stmt_42 | StmtNode | assignment | 0x76f3d8 | 21 |
| expr_43 | ExprNode | (register, 0x108, 1) (unique, 0x100002cd, 1), (const, 0x3, 1) | — | — |
| stmt_44 | StmtNode | branch | 0x76f3dc | 22 |
| expr_45 | ExprNode | None (ram, 0x76ff58, 1), (register, 0x108, 1) | — | — |
| stmt_46 | StmtNode | load | 0x76f3e0 | 23 |
| expr_47 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x76f3e0 | 24 |
| expr_49 | ExprNode | (unique, 0x100005ff, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x76f3e0 | 25 |
| expr_51 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100005ff, 8), (const, 0x610, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x76f3e4 | 26 |
| expr_53 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x2, 1) | — | — |
| stmt_54 | StmtNode | branch | 0x76f3e8 | 27 |
| expr_55 | ExprNode | None (ram, 0x76ff58, 1), (register, 0x108, 1) | — | — |
| stmt_56 | StmtNode | load | 0x76f3ec | 28 |
| expr_57 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x76f3ec | 29 |
| expr_59 | ExprNode | (unique, 0x1000060f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x76f3ec | 30 |
| expr_61 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000060f, 8), (const, 0x5ef, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x76f3f0 | 31 |
| expr_63 | ExprNode | (unique, 0x30c00, 1) (unique, 0x4ab00, 1), (const, 0x0, 1) | — | — |
| stmt_64 | StmtNode | branch | 0x76f3f0 | 32 |
| expr_65 | ExprNode | None (ram, 0x76ff58, 1), (unique, 0x30c00, 1) | — | — |
| stmt_66 | StmtNode | load | 0x76f3f4 | 33 |
| expr_67 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x76f3f4 | 34 |
| expr_69 | ExprNode | (unique, 0x1000061f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x76f3f4 | 35 |
| expr_71 | ExprNode | (unique, 0x10000d97, 8) (unique, 0x1000061f, 8), (const, 0x4b8, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x76f3f4 | 36 |
| expr_73 | ExprNode | (unique, 0x10001671, 8) (unique, 0x10001669, 8), (const, 0x2, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x76f3f4 | 37 |
| expr_75 | ExprNode | (unique, 0x10001669, 8) (unique, 0x10000d97, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x76f3f4 | 38 |
| expr_77 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10001671, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x76f3f8 | 39 |
| expr_79 | ExprNode | (unique, 0x30c00, 1) (unique, 0x100002db, 1), (const, 0x0, 1) | — | — |
| stmt_80 | StmtNode | branch | 0x76f3f8 | 40 |
| expr_81 | ExprNode | None (ram, 0x76ff58, 1), (unique, 0x30c00, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x76f3f8 | 41 |
| expr_83 | ExprNode | (unique, 0x100002da, 1) (unique, 0x4a100, 1), (const, 0x2, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x76f3f8 | 42 |
| expr_85 | ExprNode | (unique, 0x100002db, 1) (unique, 0x100002da, 1), (const, 0x1, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x76f400 | 43 |
| expr_87 | ExprNode | (unique, 0x1d00, 1) (unique, 0x10001679, 1), (const, 0x8, 1) | — | — |
| stmt_88 | StmtNode | branch | 0x76f400 | 44 |
| expr_89 | ExprNode | None (ram, 0x76f41c, 1), (unique, 0x1d00, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x76f400 | 45 |
| expr_91 | ExprNode | (unique, 0x10001679, 1) (unique, 0x4a100, 1) | — | — |
| stmt_92 | StmtNode | load | 0x76f404 | 46 |
| expr_93 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x76f404 | 47 |
| expr_95 | ExprNode | (unique, 0x1000062f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x76f404 | 48 |
| expr_97 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000062f, 8), (const, 0x5a0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x76f408 | 49 |
| expr_99 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | branch | 0x76f408 | 50 |
| expr_101 | ExprNode | None (ram, 0x76f424, 1), (unique, 0x31600, 1) | — | — |
| stmt_102 | StmtNode | call | 0x76f40c | 51 |
| expr_103 | ExprNode | (register, 0x4000, 1) (ram, 0x328750, 8), (register, 0x4000, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x76f40c | 52 |
| expr_105 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (const, 0x92, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x76f40c | 53 |
| expr_107 | ExprNode | (stack, 0xffffffffffffff48, 8) (stack, 0xffffffffffffff48, 8), (const, 0x92, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x76f40c | 54 |
| expr_109 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0x92, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x76f40c | 55 |
| expr_111 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0x92, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x76f40c | 56 |
| expr_113 | ExprNode | (ram, 0xa82111, 1) (ram, 0xa82111, 1), (const, 0x92, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x76f40c | 57 |
| expr_115 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x92, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x76f410 | 58 |
| expr_117 | ExprNode | (unique, 0x30c00, 1) (register, 0x4000, 1) | — | — |
| stmt_118 | StmtNode | branch | 0x76f410 | 59 |
| expr_119 | ExprNode | None (ram, 0x76f424, 1), (unique, 0x30c00, 1) | — | — |
| stmt_120 | StmtNode | load | 0x76f414 | 60 |
| expr_121 | ExprNode | (unique, 0x1000167a, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x76f414 | 61 |
| expr_123 | ExprNode | (unique, 0x1000063f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x76f414 | 62 |
| expr_125 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000063f, 8), (const, 0x5a0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x76f414 | 63 |
| expr_127 | ExprNode | (register, 0x40a8, 8) (unique, 0x1000167a, 8) | — | — |
| stmt_128 | StmtNode | branch | 0x76f418 | 64 |
| expr_129 | ExprNode | None (ram, 0x76f428, 1) | — | — |
| stmt_130 | StmtNode | assignment | 0x76f41c | 65 |
| expr_131 | ExprNode | (register, 0x40a8, 8) (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | branch | 0x76f420 | 66 |
| expr_133 | ExprNode | None (ram, 0x76f438, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x76f424 | 67 |
| expr_135 | ExprNode | (register, 0x40a8, 8) (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x76f424 | 68 |
| expr_137 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (stack, 0xffff... | — | — |
| stmt_138 | StmtNode | assignment | 0x76f424 | 69 |
| expr_139 | ExprNode | (stack, 0xffffffffffffff48, 8) (stack, 0xffffffffffffff48, 8), (stack, 0xffff... | — | — |
| stmt_140 | StmtNode | assignment | 0x76f424 | 70 |
| expr_141 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (stack, 0xffff... | — | — |
| stmt_142 | StmtNode | assignment | 0x76f424 | 71 |
| expr_143 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (stack, 0xffff... | — | — |
| stmt_144 | StmtNode | assignment | 0x76f424 | 72 |
| expr_145 | ExprNode | (ram, 0xa82111, 1) (ram, 0xa82111, 1), (ram, 0xa82111, 1) | — | — |
| stmt_146 | StmtNode | assignment | 0x76f424 | 73 |
| expr_147 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x76f428 | 74 |
| expr_149 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (register, 0x40a8, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x76f428 | 75 |
| expr_151 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (stack, 0xffff... | — | — |
| stmt_152 | StmtNode | assignment | 0x76f428 | 76 |
| expr_153 | ExprNode | (stack, 0xffffffffffffff48, 8) (stack, 0xffffffffffffff48, 8), (stack, 0xffff... | — | — |
| stmt_154 | StmtNode | assignment | 0x76f428 | 77 |
| expr_155 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (stack, 0xffff... | — | — |
| stmt_156 | StmtNode | assignment | 0x76f428 | 78 |
| expr_157 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (stack, 0xffff... | — | — |
| stmt_158 | StmtNode | assignment | 0x76f428 | 79 |
| expr_159 | ExprNode | (ram, 0xa82111, 1) (ram, 0xa82111, 1), (ram, 0xa82111, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x76f428 | 80 |
| expr_161 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x76f434 | 81 |
| expr_163 | ExprNode | (unique, 0x31300, 1) (ram, 0xa82111, 1), (const, 0x0, 1) | — | — |
| stmt_164 | StmtNode | branch | 0x76f434 | 82 |
| expr_165 | ExprNode | None (ram, 0x76ff58, 1), (unique, 0x31300, 1) | — | — |
| stmt_166 | StmtNode | assignment | 0x76f438 | 83 |
| expr_167 | ExprNode | (register, 0x40a8, 8) (register, 0x40a8, 8), (register, 0x40a8, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x76f438 | 84 |
| expr_169 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (stack, 0xffff... | — | — |
| stmt_170 | StmtNode | assignment | 0x76f438 | 85 |
| expr_171 | ExprNode | (stack, 0xffffffffffffff48, 8) (stack, 0xffffffffffffff48, 8), (stack, 0xffff... | — | — |
| stmt_172 | StmtNode | assignment | 0x76f438 | 86 |
| expr_173 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (stack, 0xffff... | — | — |
| stmt_174 | StmtNode | assignment | 0x76f438 | 87 |
| expr_175 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (stack, 0xffff... | — | — |
| stmt_176 | StmtNode | assignment | 0x76f438 | 88 |
| expr_177 | ExprNode | (ram, 0xa82111, 1) (ram, 0xa82111, 1), (ram, 0xa82111, 1) | — | — |
| stmt_178 | StmtNode | assignment | 0x76f438 | 89 |
| expr_179 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_180 | StmtNode | call | 0x76f43c | 90 |
| expr_181 | ExprNode | (register, 0x4000, 1) (ram, 0x3227e0, 8), (unique, 0x10001682, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x76f43c | 91 |
| expr_183 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (const, 0xa5, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x76f43c | 92 |
| expr_185 | ExprNode | (stack, 0xffffffffffffff48, 8) (stack, 0xffffffffffffff48, 8), (const, 0xa5, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x76f43c | 93 |
| expr_187 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0xa5, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x76f43c | 94 |
| expr_189 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0xa5, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x76f43c | 95 |
| expr_191 | ExprNode | (ram, 0xa82111, 1) (ram, 0xa82111, 1), (const, 0xa5, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x76f43c | 96 |
| expr_193 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xa5, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x76f43c | 97 |
| expr_195 | ExprNode | (unique, 0x10001682, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x76f440 | 98 |
| expr_197 | ExprNode | (unique, 0x30c00, 1) (register, 0x4000, 1) | — | — |
| stmt_198 | StmtNode | branch | 0x76f440 | 99 |
| expr_199 | ExprNode | None (ram, 0x76ff58, 1), (unique, 0x30c00, 1) | — | — |
| stmt_200 | StmtNode | load | 0x76f44c | 100 |
| expr_201 | ExprNode | (unique, 0x4b100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x76f44c | 101 |
| expr_203 | ExprNode | (unique, 0x1000064f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x76f44c | 102 |
| expr_205 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000064f, 8), (const, 0x5ef, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x76f44c | 103 |
| expr_207 | ExprNode | (register, 0x4040, 8) (unique, 0x4b100, 1) | — | — |
| stmt_208 | StmtNode | assignment | 0x76f44c | 104 |
| expr_209 | ExprNode | (register, 0x4040, 8) (unique, 0x4b100, 1) | — | — |
| stmt_210 | StmtNode | assignment | 0x76f44c | 105 |
| expr_211 | ExprNode | (register, 0x4040, 8) (unique, 0x4b100, 1) | — | — |
| stmt_212 | StmtNode | assignment | 0x76f44c | 106 |
| expr_213 | ExprNode | (register, 0x4040, 8) (unique, 0x4b100, 1) | — | — |
| stmt_214 | StmtNode | assignment | 0x76f44c | 107 |
| expr_215 | ExprNode | (register, 0x4040, 8) (unique, 0x4b100, 1) | — | — |
| stmt_216 | StmtNode | load | 0x76f468 | 108 |
| expr_217 | ExprNode | (register, 0x51c0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x76f468 | 109 |
| expr_219 | ExprNode | (unique, 0x1000047f, 8) (const, 0x0, 8), (const, 0xdb3198, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x76f468 | 110 |
| expr_221 | ExprNode | (unique, 0x10000bb7, 8) (unique, 0x1000047f, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_222 | StmtNode | assignment | 0x76f468 | 111 |
| expr_223 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000bb7, 8), (const, 0x8, 8) | — | — |
| stmt_224 | StmtNode | load | 0x76f478 | 112 |
| expr_225 | ExprNode | (register, 0x40b8, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x76f478 | 113 |
| expr_227 | ExprNode | (unique, 0x1000043f, 8) (const, 0x0, 8), (const, 0xdb3098, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x76f478 | 114 |
| expr_229 | ExprNode | (unique, 0x10000bc7, 8) (unique, 0x1000043f, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_230 | StmtNode | assignment | 0x76f478 | 115 |
| expr_231 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000bc7, 8), (const, 0x30, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x76f480 | 116 |
| expr_233 | ExprNode | (register, 0x100, 1) (const, 0x42c80000, 4), (register, 0x51c0, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x76f484 | 117 |
| expr_235 | ExprNode | (register, 0x5000, 4) (register, 0x5100, 4), (const, 0x3f000000, 4) | — | — |
| stmt_236 | StmtNode | branch | 0x76f48c | 118 |
| expr_237 | ExprNode | None (ram, 0x76f4b8, 1), (register, 0x100, 1) | — | — |
| stmt_238 | StmtNode | assignment | 0x76f494 | 119 |
| expr_239 | ExprNode | (unique, 0x1000044f, 8) (const, 0x0, 8), (const, 0xdb3198, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x76f494 | 120 |
| expr_241 | ExprNode | (register, 0x4040, 8) (unique, 0x1000044f, 8), (register, 0x4040, 8), (const,... | — | — |
| stmt_242 | StmtNode | load | 0x76f498 | 121 |
| expr_243 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000dbf, 8) | — | — |
| stmt_244 | StmtNode | load | 0x76f498 | 122 |
| expr_245 | ExprNode | (register, 0x5180, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x76f498 | 123 |
| expr_247 | ExprNode | (unique, 0x1000046f, 8) (const, 0x0, 8), (const, 0xdb3198, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x76f498 | 124 |
| expr_249 | ExprNode | (unique, 0x10000bd7, 8) (unique, 0x1000046f, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_250 | StmtNode | assignment | 0x76f498 | 125 |
| expr_251 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000bd7, 8), (const, 0x4, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x76f498 | 126 |
| expr_253 | ExprNode | (unique, 0x10000dbf, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_254 | StmtNode | load | 0x76f49c | 127 |
| expr_255 | ExprNode | (register, 0x5100, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_256 | StmtNode | assignment | 0x76f49c | 128 |
| expr_257 | ExprNode | (unique, 0x100004af, 8) (const, 0x0, 8), (const, 0xdb3198, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x76f49c | 129 |
| expr_259 | ExprNode | (unique, 0x10000be7, 8) (unique, 0x100004af, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_260 | StmtNode | assignment | 0x76f49c | 130 |
| expr_261 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000be7, 8), (const, 0xc, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x76f4a4 | 131 |
| expr_263 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5180, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x76f4ac | 132 |
| expr_265 | ExprNode | (register, 0x5000, 4) (register, 0x51c0, 4), (register, 0x5100, 4) | — | — |
| stmt_266 | StmtNode | branch | 0x76f4b4 | 133 |
| expr_267 | ExprNode | None (ram, 0x76f68c, 1) | — | — |
| stmt_268 | StmtNode | load | 0x76f4b8 | 134 |
| expr_269 | ExprNode | (unique, 0x4c100, 2) (const, 0x1b1, 4), (unique, 0x10000dc7, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x76f4b8 | 135 |
| expr_271 | ExprNode | (register, 0x4040, 8) (unique, 0x4c100, 2) | — | — |
| stmt_272 | StmtNode | assignment | 0x76f4b8 | 136 |
| expr_273 | ExprNode | (unique, 0x10000dc7, 8) (register, 0x40b8, 8), (const, 0x0, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x76f4c0 | 137 |
| expr_275 | ExprNode | (register, 0x5120, 4) (const, 0x0, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x76f4c8 | 138 |
| expr_277 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 8), (unique, 0x1000168a, 8) | — | — |
| stmt_278 | StmtNode | branch | 0x76f4c8 | 139 |
| expr_279 | ExprNode | None (ram, 0x76f550, 1), (unique, 0x2400, 1) | — | — |
| stmt_280 | StmtNode | assignment | 0x76f4c8 | 140 |
| expr_281 | ExprNode | (unique, 0x1000168a, 8) (register, 0x4040, 8) | — | — |
| stmt_282 | StmtNode | load | 0x76f4cc | 141 |
| expr_283 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x76f4cc | 142 |
| expr_285 | ExprNode | (unique, 0xc200, 8) (register, 0x40b8, 8), (const, 0x8, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x76f4d0 | 143 |
| expr_287 | ExprNode | (register, 0x108, 1) (unique, 0x4c100, 2), (const, 0x1, 2) | — | — |
| stmt_288 | StmtNode | assignment | 0x76f4d4 | 144 |
| expr_289 | ExprNode | (register, 0x5120, 4) (const, 0x0, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x76f4d4 | 145 |
| expr_291 | ExprNode | (register, 0x5120, 4) (const, 0x0, 4) | — | — |
| stmt_292 | StmtNode | branch | 0x76f4d8 | 146 |
| expr_293 | ExprNode | None (ram, 0x76f4e4, 1), (register, 0x108, 1) | — | — |
| stmt_294 | StmtNode | assignment | 0x76f4dc | 147 |
| expr_295 | ExprNode | (register, 0x4048, 8) (const, 0x0, 8) | — | — |
| stmt_296 | StmtNode | branch | 0x76f4e0 | 148 |
| expr_297 | ExprNode | None (ram, 0x76f528, 1) | — | — |
| stmt_298 | StmtNode | assignment | 0x76f4e0 | 149 |
| expr_299 | ExprNode | (unique, 0x100015fc, 4) (register, 0x5120, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x76f4e4 | 150 |
| expr_301 | ExprNode | (register, 0x4048, 8) (register, 0x4040, 8), (const, 0xfffffffffffffffe, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x76f4e8 | 151 |
| expr_303 | ExprNode | (unique, 0x31600, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_304 | StmtNode | branch | 0x76f4e8 | 152 |
| expr_305 | ExprNode | None (ram, 0x76f528, 1), (unique, 0x31600, 1) | — | — |
| stmt_306 | StmtNode | assignment | 0x76f4ec | 153 |
| expr_307 | ExprNode | (unique, 0x10000dd7, 8) (register, 0x4050, 8), (const, 0x1, 8), (const, 0x14, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x76f4ec | 154 |
| expr_309 | ExprNode | (unique, 0x10000ddf, 8) (unique, 0x10000dd7, 8), (const, 0x0, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x76f4ec | 155 |
| expr_311 | ExprNode | (unique, 0x10001249, 8) (unique, 0x10000ddf, 8), (const, 0x0, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x76f4ec | 156 |
| expr_313 | ExprNode | (unique, 0x100013e1, 8) (unique, 0x10001249, 8), (const, 0x0, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x76f4ec | 157 |
| expr_315 | ExprNode | (unique, 0x23700, 8) (unique, 0x100013e1, 8), (const, 0x8, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x76f4f0 | 158 |
| expr_317 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x76f4f8 | 159 |
| expr_319 | ExprNode | (register, 0x5020, 4) (const, 0x0, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x76f4f8 | 160 |
| expr_321 | ExprNode | (unique, 0x100015dc, 8) (unique, 0x23700, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x76f4f8 | 161 |
| expr_323 | ExprNode | (unique, 0x100015ec, 8) (register, 0x4048, 8) | — | — |
| stmt_324 | StmtNode | load | 0x76f4fc | 162 |
| expr_325 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_326 | StmtNode | load | 0x76f4fc | 163 |
| expr_327 | ExprNode | (register, 0x5060, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x76f4fc | 164 |
| expr_329 | ExprNode | (register, 0x4058, 8) (unique, 0x100015dc, 8), (unique, 0x100015e4, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x76f4fc | 165 |
| expr_331 | ExprNode | (register, 0x4060, 8) (unique, 0x100015ec, 8), (register, 0x4060, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x76f4fc | 166 |
| expr_333 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x76f4fc | 167 |
| expr_335 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x76f4fc | 168 |
| expr_337 | ExprNode | (unique, 0xef00, 8) (register, 0x4058, 8), (const, 0xfffffffffffffffb, 8), (c... | — | — |
| stmt_338 | StmtNode | assignment | 0x76f4fc | 169 |
| expr_339 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4058, 8), (const, 0xfffffffffffffffc, 8), ... | — | — |
| stmt_340 | StmtNode | load | 0x76f500 | 170 |
| expr_341 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (register, 0x4058, 8) | — | — |
| stmt_342 | StmtNode | load | 0x76f500 | 171 |
| expr_343 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x76f500 | 172 |
| expr_345 | ExprNode | (register, 0x4058, 8) (register, 0x4058, 8), (const, 0xa, 8), (const, 0x4, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x76f500 | 173 |
| expr_347 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4058, 8), (const, 0x1, 8), (const, 0x4, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x76f504 | 174 |
| expr_349 | ExprNode | (register, 0x4060, 8) (register, 0x4060, 8), (const, 0x2, 8) | — | — |
| stmt_350 | StmtNode | assignment | 0x76f508 | 175 |
| expr_351 | ExprNode | (register, 0x5040, 4) (register, 0x5040, 4), (register, 0x5060, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x76f50c | 176 |
| expr_353 | ExprNode | (register, 0x5060, 4) (register, 0x5080, 4), (register, 0x50a0, 4) | — | — |
| stmt_354 | StmtNode | call | 0x76f510 | 177 |
| expr_355 | ExprNode | (register, 0x5000, 4) (const, 0xa9, 4), (register, 0x5040, 4), (register, 0x5... | — | — |
| stmt_356 | StmtNode | call | 0x76f514 | 178 |
| expr_357 | ExprNode | (register, 0x5020, 4) (const, 0xa9, 4), (register, 0x5060, 4), (register, 0x5... | — | — |
| stmt_358 | StmtNode | assignment | 0x76f518 | 179 |
| expr_359 | ExprNode | (unique, 0x31400, 1) (register, 0x4060, 8), (const, 0x0, 8) | — | — |
| stmt_360 | StmtNode | branch | 0x76f518 | 180 |
| expr_361 | ExprNode | None (ram, 0x76f4fc, 1), (unique, 0x31400, 1) | — | — |
| stmt_362 | StmtNode | assignment | 0x76f518 | 181 |
| expr_363 | ExprNode | (unique, 0x100015e4, 8) (register, 0x4058, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x76f51c | 182 |
| expr_365 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (register, 0x4040, 8) | — | — |
| stmt_366 | StmtNode | call | 0x76f520 | 183 |
| expr_367 | ExprNode | (unique, 0x10001692, 4) (const, 0xa9, 4), (register, 0x5000, 4), (register, 0... | — | — |
| stmt_368 | StmtNode | assignment | 0x76f520 | 184 |
| expr_369 | ExprNode | (register, 0x5120, 4) (unique, 0x10001692, 4) | — | — |
| stmt_370 | StmtNode | branch | 0x76f524 | 185 |
| expr_371 | ExprNode | None (ram, 0x76f550, 1), (register, 0x108, 1) | — | — |
| stmt_372 | StmtNode | assignment | 0x76f528 | 186 |
| expr_373 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (register, 0x4048, 8), (register... | — | — |
| stmt_374 | StmtNode | assignment | 0x76f528 | 187 |
| expr_375 | ExprNode | (register, 0x5120, 4) (unique, 0x100015fc, 4), (register, 0x5120, 4), (regist... | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x76f3bc | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 1 | 0x76f3bc | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 2 | 0x76f3bc | (unique, 0x100005cf, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100005cf, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 3 | 0x76f3bc | (unique, 0x10000d67, 8) = ptrsub((unique, 0x100005cf, 8), (const, 0x0, 8)) | (unique, 0x10000d67, 8) | (unique, 0x100005cf, 8), (const, 0x0, 8) | inferred |
| 4 | 0x76f3bc | (unique, 0x10001229, 8) = ptrsub((unique, 0x10000d67, 8), (const, 0x0, 8)) | (unique, 0x10001229, 8) | (unique, 0x10000d67, 8), (const, 0x0, 8) | inferred |
| 5 | 0x76f3bc | (unique, 0xbe00, 8) = ptrsub((unique, 0x10001229, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x10001229, 8), (const, 0x32, 8) | inferred |
| 6 | 0x76f3c4 | (unique, 0x10001660, 8) = *((const, 0x1b1, 4)) | (unique, 0x10001660, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 7 | 0x76f3c4 | (unique, 0x10000437, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x10000437, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 8 | 0x76f3c4 | (unique, 0xe300, 8) = ptradd((unique, 0x10000437, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000437, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 9 | 0x76f3c4 | (register, 0x40a0, 8) = cast((unique, 0x10001660, 8)) | (register, 0x40a0, 8) | (unique, 0x10001660, 8) | inferred |
| 10 | 0x76f3c8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 11 | 0x76f3c8 | (unique, 0x100005e7, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100005e7, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 12 | 0x76f3c8 | (unique, 0x10000d77, 8) = ptrsub((unique, 0x100005e7, 8), (const, 0x0, 8)) | (unique, 0x10000d77, 8) | (unique, 0x100005e7, 8), (const, 0x0, 8) | inferred |
| 13 | 0x76f3c8 | (unique, 0x10001239, 8) = ptrsub((unique, 0x10000d77, 8), (const, 0x0, 8)) | (unique, 0x10001239, 8) | (unique, 0x10000d77, 8), (const, 0x0, 8) | inferred |
| 14 | 0x76f3c8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10001239, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x10001239, 8), (const, 0x5a, 8) | inferred |
| 15 | 0x76f3cc | (register, 0x5100, 4) = *((const, 0x1b1, 4)) | (register, 0x5100, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 16 | 0x76f3cc | (unique, 0xc000, 8) = ptrsub((register, 0x40a0, 8), (const, 0x70, 8)) | (unique, 0xc000, 8) | (register, 0x40a0, 8), (const, 0x70, 8) | inferred |
| 17 | 0x76f3d0 | (unique, 0x100002cd, 1) = int_right((unique, 0x10001668, 1), (const, 0x3, 4)) | (unique, 0x100002cd, 1) | (unique, 0x10001668, 1), (const, 0x3, 4) | inferred |
| 18 | 0x76f3d0 | (unique, 0x10001668, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10001668, 1) | (unique, 0x4a100, 1) | inferred |
| 19 | 0x76f3d4 | (unique, 0x31500, 1) = int_notequal((unique, 0x100002cd, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x100002cd, 1), (const, 0x0, 1) | inferred |
| 20 | 0x76f3d4 | if ((unique, 0x31500, 1)) goto (ram, 0x76f3f4, 1) |  | (ram, 0x76f3f4, 1), (unique, 0x31500, 1) | inferred |
| 21 | 0x76f3d8 | (register, 0x108, 1) = int_notequal((unique, 0x100002cd, 1), (const, 0x3, 1)) | (register, 0x108, 1) | (unique, 0x100002cd, 1), (const, 0x3, 1) | inferred |
| 22 | 0x76f3dc | if ((register, 0x108, 1)) goto (ram, 0x76ff58, 1) |  | (ram, 0x76ff58, 1), (register, 0x108, 1) | inferred |
| 23 | 0x76f3e0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 24 | 0x76f3e0 | (unique, 0x100005ff, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100005ff, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 25 | 0x76f3e0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100005ff, 8), (const, 0x610, 8)) | (unique, 0xbc00, 8) | (unique, 0x100005ff, 8), (const, 0x610, 8) | inferred |
| 26 | 0x76f3e4 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x2, 1) | inferred |
| 27 | 0x76f3e8 | if ((register, 0x108, 1)) goto (ram, 0x76ff58, 1) |  | (ram, 0x76ff58, 1), (register, 0x108, 1) | inferred |
| 28 | 0x76f3ec | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 29 | 0x76f3ec | (unique, 0x1000060f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000060f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 30 | 0x76f3ec | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000060f, 8), (const, 0x5ef, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000060f, 8), (const, 0x5ef, 8) | inferred |
| 31 | 0x76f3f0 | (unique, 0x30c00, 1) = int_sless((unique, 0x4ab00, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x4ab00, 1), (const, 0x0, 1) | inferred |
| 32 | 0x76f3f0 | if ((unique, 0x30c00, 1)) goto (ram, 0x76ff58, 1) |  | (ram, 0x76ff58, 1), (unique, 0x30c00, 1) | inferred |
| 33 | 0x76f3f4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 34 | 0x76f3f4 | (unique, 0x1000061f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000061f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 35 | 0x76f3f4 | (unique, 0x10000d97, 8) = ptrsub((unique, 0x1000061f, 8), (const, 0x4b8, 8)) | (unique, 0x10000d97, 8) | (unique, 0x1000061f, 8), (const, 0x4b8, 8) | inferred |
| 36 | 0x76f3f4 | (unique, 0x10001671, 8) = (unique, 0x10001669, 8) + (const, 0x2, 8) | (unique, 0x10001671, 8) | (unique, 0x10001669, 8), (const, 0x2, 8) | exact |
| 37 | 0x76f3f4 | (unique, 0x10001669, 8) = cast((unique, 0x10000d97, 8)) | (unique, 0x10001669, 8) | (unique, 0x10000d97, 8) | inferred |
| 38 | 0x76f3f4 | (unique, 0xbc00, 8) = cast((unique, 0x10001671, 8)) | (unique, 0xbc00, 8) | (unique, 0x10001671, 8) | inferred |
| 39 | 0x76f3f8 | (unique, 0x30c00, 1) = int_notequal((unique, 0x100002db, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x100002db, 1), (const, 0x0, 1) | inferred |
| 40 | 0x76f3f8 | if ((unique, 0x30c00, 1)) goto (ram, 0x76ff58, 1) |  | (ram, 0x76ff58, 1), (unique, 0x30c00, 1) | inferred |
| 41 | 0x76f3f8 | (unique, 0x100002da, 1) = int_right((unique, 0x4a100, 1), (const, 0x2, 4)) | (unique, 0x100002da, 1) | (unique, 0x4a100, 1), (const, 0x2, 4) | inferred |
| 42 | 0x76f3f8 | (unique, 0x100002db, 1) = int_and((unique, 0x100002da, 1), (const, 0x1, 1)) | (unique, 0x100002db, 1) | (unique, 0x100002da, 1), (const, 0x1, 1) | inferred |
| 43 | 0x76f400 | (unique, 0x1d00, 1) = int_less((unique, 0x10001679, 1), (const, 0x8, 1)) | (unique, 0x1d00, 1) | (unique, 0x10001679, 1), (const, 0x8, 1) | inferred |
| 44 | 0x76f400 | if ((unique, 0x1d00, 1)) goto (ram, 0x76f41c, 1) |  | (ram, 0x76f41c, 1), (unique, 0x1d00, 1) | inferred |
| 45 | 0x76f400 | (unique, 0x10001679, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10001679, 1) | (unique, 0x4a100, 1) | inferred |
| 46 | 0x76f404 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 47 | 0x76f404 | (unique, 0x1000062f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000062f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 48 | 0x76f404 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000062f, 8), (const, 0x5a0, 8)) | (unique, 0xc200, 8) | (unique, 0x1000062f, 8), (const, 0x5a0, 8) | inferred |
| 49 | 0x76f408 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 50 | 0x76f408 | if ((unique, 0x31600, 1)) goto (ram, 0x76f424, 1) |  | (ram, 0x76f424, 1), (unique, 0x31600, 1) | inferred |
| 51 | 0x76f40c | (register, 0x4000, 1) = (ram, 0x328750, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x328750, 8), (register, 0x4000, 8) | inferred |
| 52 | 0x76f40c | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x92, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x92, 4) | inferred |
| 53 | 0x76f40c | (stack, 0xffffffffffffff48, 8) = indirect((stack, 0xffffffffffffff48, 8), (const, 0x92, 4)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (const, 0x92, 4) | inferred |
| 54 | 0x76f40c | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x92, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x92, 4) | inferred |
| 55 | 0x76f40c | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x92, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x92, 4) | inferred |
| 56 | 0x76f40c | (ram, 0xa82111, 1) = indirect((ram, 0xa82111, 1), (const, 0x92, 4)) | (ram, 0xa82111, 1) | (ram, 0xa82111, 1), (const, 0x92, 4) | inferred |
| 57 | 0x76f40c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x92, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x92, 4) | inferred |
| 58 | 0x76f410 | (unique, 0x30c00, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x30c00, 1) | (register, 0x4000, 1) | inferred |
| 59 | 0x76f410 | if ((unique, 0x30c00, 1)) goto (ram, 0x76f424, 1) |  | (ram, 0x76f424, 1), (unique, 0x30c00, 1) | inferred |
| 60 | 0x76f414 | (unique, 0x1000167a, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000167a, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 61 | 0x76f414 | (unique, 0x1000063f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000063f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 62 | 0x76f414 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000063f, 8), (const, 0x5a0, 8)) | (unique, 0xc200, 8) | (unique, 0x1000063f, 8), (const, 0x5a0, 8) | inferred |
| 63 | 0x76f414 | (register, 0x40a8, 8) = cast((unique, 0x1000167a, 8)) | (register, 0x40a8, 8) | (unique, 0x1000167a, 8) | inferred |
| 64 | 0x76f418 | branch((ram, 0x76f428, 1)) |  | (ram, 0x76f428, 1) | inferred |
| 65 | 0x76f41c | (register, 0x40a8, 8) = copy((const, 0x0, 8)) | (register, 0x40a8, 8) | (const, 0x0, 8) | inferred |
| 66 | 0x76f420 | branch((ram, 0x76f438, 1)) |  | (ram, 0x76f438, 1) | inferred |
| 67 | 0x76f424 | (register, 0x40a8, 8) = copy((const, 0x0, 8)) | (register, 0x40a8, 8) | (const, 0x0, 8) | inferred |
| 68 | 0x76f424 | (stack, 0xffffffffffffff40, 8) = phi((stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8) | inferred |
| 69 | 0x76f424 | (stack, 0xffffffffffffff48, 8) = phi((stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8) | inferred |
| 70 | 0x76f424 | (stack, 0xffffffffffffff50, 8) = phi((stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8) | inferred |
| 71 | 0x76f424 | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4) | inferred |
| 72 | 0x76f424 | (ram, 0xa82111, 1) = phi((ram, 0xa82111, 1), (ram, 0xa82111, 1)) | (ram, 0xa82111, 1) | (ram, 0xa82111, 1), (ram, 0xa82111, 1) | inferred |
| 73 | 0x76f424 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 74 | 0x76f428 | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (register, 0x40a8, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (register, 0x40a8, 8) | inferred |
| 75 | 0x76f428 | (stack, 0xffffffffffffff40, 8) = phi((stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8) | inferred |
| 76 | 0x76f428 | (stack, 0xffffffffffffff48, 8) = phi((stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8) | inferred |
| 77 | 0x76f428 | (stack, 0xffffffffffffff50, 8) = phi((stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8) | inferred |
| 78 | 0x76f428 | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4) | inferred |
| 79 | 0x76f428 | (ram, 0xa82111, 1) = phi((ram, 0xa82111, 1), (ram, 0xa82111, 1)) | (ram, 0xa82111, 1) | (ram, 0xa82111, 1), (ram, 0xa82111, 1) | inferred |
| 80 | 0x76f428 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 81 | 0x76f434 | (unique, 0x31300, 1) = int_notequal((ram, 0xa82111, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (ram, 0xa82111, 1), (const, 0x0, 1) | inferred |
| 82 | 0x76f434 | if ((unique, 0x31300, 1)) goto (ram, 0x76ff58, 1) |  | (ram, 0x76ff58, 1), (unique, 0x31300, 1) | inferred |
| 83 | 0x76f438 | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (register, 0x40a8, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (register, 0x40a8, 8) | inferred |
| 84 | 0x76f438 | (stack, 0xffffffffffffff40, 8) = phi((stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8) | inferred |
| 85 | 0x76f438 | (stack, 0xffffffffffffff48, 8) = phi((stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8) | inferred |
| 86 | 0x76f438 | (stack, 0xffffffffffffff50, 8) = phi((stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8) | inferred |
| 87 | 0x76f438 | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4) | inferred |
| 88 | 0x76f438 | (ram, 0xa82111, 1) = phi((ram, 0xa82111, 1), (ram, 0xa82111, 1)) | (ram, 0xa82111, 1) | (ram, 0xa82111, 1), (ram, 0xa82111, 1) | inferred |
| 89 | 0x76f438 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 90 | 0x76f43c | (register, 0x4000, 1) = (ram, 0x3227e0, 8)((unique, 0x10001682, 8)) | (register, 0x4000, 1) | (ram, 0x3227e0, 8), (unique, 0x10001682, 8) | inferred |
| 91 | 0x76f43c | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0xa5, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0xa5, 4) | inferred |
| 92 | 0x76f43c | (stack, 0xffffffffffffff48, 8) = indirect((stack, 0xffffffffffffff48, 8), (const, 0xa5, 4)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (const, 0xa5, 4) | inferred |
| 93 | 0x76f43c | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0xa5, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0xa5, 4) | inferred |
| 94 | 0x76f43c | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0xa5, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0xa5, 4) | inferred |
| 95 | 0x76f43c | (ram, 0xa82111, 1) = indirect((ram, 0xa82111, 1), (const, 0xa5, 4)) | (ram, 0xa82111, 1) | (ram, 0xa82111, 1), (const, 0xa5, 4) | inferred |
| 96 | 0x76f43c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xa5, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xa5, 4) | inferred |
| 97 | 0x76f43c | (unique, 0x10001682, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10001682, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 98 | 0x76f440 | (unique, 0x30c00, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x30c00, 1) | (register, 0x4000, 1) | inferred |
| 99 | 0x76f440 | if ((unique, 0x30c00, 1)) goto (ram, 0x76ff58, 1) |  | (ram, 0x76ff58, 1), (unique, 0x30c00, 1) | inferred |
| 100 | 0x76f44c | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 101 | 0x76f44c | (unique, 0x1000064f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000064f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 102 | 0x76f44c | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000064f, 8), (const, 0x5ef, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000064f, 8), (const, 0x5ef, 8) | inferred |
| 103 | 0x76f44c | (register, 0x4040, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4040, 8) | (unique, 0x4b100, 1) | inferred |
| 104 | 0x76f44c | (register, 0x4040, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4040, 8) | (unique, 0x4b100, 1) | inferred |
| 105 | 0x76f44c | (register, 0x4040, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4040, 8) | (unique, 0x4b100, 1) | inferred |
| 106 | 0x76f44c | (register, 0x4040, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4040, 8) | (unique, 0x4b100, 1) | inferred |
| 107 | 0x76f44c | (register, 0x4040, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4040, 8) | (unique, 0x4b100, 1) | inferred |
| 108 | 0x76f468 | (register, 0x51c0, 4) = *((const, 0x1b1, 4)) | (register, 0x51c0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 109 | 0x76f468 | (unique, 0x1000047f, 8) = ptrsub((const, 0x0, 8), (const, 0xdb3198, 8)) | (unique, 0x1000047f, 8) | (const, 0x0, 8), (const, 0xdb3198, 8) | inferred |
| 110 | 0x76f468 | (unique, 0x10000bb7, 8) = ptradd((unique, 0x1000047f, 8), (register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0x10000bb7, 8) | (unique, 0x1000047f, 8), (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 111 | 0x76f468 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000bb7, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000bb7, 8), (const, 0x8, 8) | inferred |
| 112 | 0x76f478 | (register, 0x40b8, 8) = *((const, 0x1b1, 4)) | (register, 0x40b8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 113 | 0x76f478 | (unique, 0x1000043f, 8) = ptrsub((const, 0x0, 8), (const, 0xdb3098, 8)) | (unique, 0x1000043f, 8) | (const, 0x0, 8), (const, 0xdb3098, 8) | inferred |
| 114 | 0x76f478 | (unique, 0x10000bc7, 8) = ptradd((unique, 0x1000043f, 8), (register, 0x4040, 8), (const, 0x38, 8)) | (unique, 0x10000bc7, 8) | (unique, 0x1000043f, 8), (register, 0x4040, 8), (const, 0x38, 8) | inferred |
| 115 | 0x76f478 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000bc7, 8), (const, 0x30, 8)) | (unique, 0xc200, 8) | (unique, 0x10000bc7, 8), (const, 0x30, 8) | inferred |
| 116 | 0x76f480 | (register, 0x100, 1) = float_lessequal((const, 0x42c80000, 4), (register, 0x51c0, 4)) | (register, 0x100, 1) | (const, 0x42c80000, 4), (register, 0x51c0, 4) | inferred |
| 117 | 0x76f484 | (register, 0x5000, 4) = float_mult((register, 0x5100, 4), (const, 0x3f000000, 4)) | (register, 0x5000, 4) | (register, 0x5100, 4), (const, 0x3f000000, 4) | inferred |
| 118 | 0x76f48c | if ((register, 0x100, 1)) goto (ram, 0x76f4b8, 1) |  | (ram, 0x76f4b8, 1), (register, 0x100, 1) | inferred |
| 119 | 0x76f494 | (unique, 0x1000044f, 8) = ptrsub((const, 0x0, 8), (const, 0xdb3198, 8)) | (unique, 0x1000044f, 8) | (const, 0x0, 8), (const, 0xdb3198, 8) | inferred |
| 120 | 0x76f494 | (register, 0x4040, 8) = ptradd((unique, 0x1000044f, 8), (register, 0x4040, 8), (const, 0x28, 8)) | (register, 0x4040, 8) | (unique, 0x1000044f, 8), (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 121 | 0x76f498 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000dbf, 8) | exact |
| 122 | 0x76f498 | (register, 0x5180, 4) = *((const, 0x1b1, 4)) | (register, 0x5180, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 123 | 0x76f498 | (unique, 0x1000046f, 8) = ptrsub((const, 0x0, 8), (const, 0xdb3198, 8)) | (unique, 0x1000046f, 8) | (const, 0x0, 8), (const, 0xdb3198, 8) | inferred |
| 124 | 0x76f498 | (unique, 0x10000bd7, 8) = ptradd((unique, 0x1000046f, 8), (register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0x10000bd7, 8) | (unique, 0x1000046f, 8), (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 125 | 0x76f498 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000bd7, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000bd7, 8), (const, 0x4, 8) | inferred |
| 126 | 0x76f498 | (unique, 0x10000dbf, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000dbf, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 127 | 0x76f49c | (register, 0x5100, 4) = *((const, 0x1b1, 4)) | (register, 0x5100, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 128 | 0x76f49c | (unique, 0x100004af, 8) = ptrsub((const, 0x0, 8), (const, 0xdb3198, 8)) | (unique, 0x100004af, 8) | (const, 0x0, 8), (const, 0xdb3198, 8) | inferred |
| 129 | 0x76f49c | (unique, 0x10000be7, 8) = ptradd((unique, 0x100004af, 8), (register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0x10000be7, 8) | (unique, 0x100004af, 8), (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 130 | 0x76f49c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000be7, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x10000be7, 8), (const, 0xc, 8) | inferred |
| 131 | 0x76f4a4 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5180, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5180, 4) | inferred |
| 132 | 0x76f4ac | (register, 0x5000, 4) = float_sub((register, 0x51c0, 4), (register, 0x5100, 4)) | (register, 0x5000, 4) | (register, 0x51c0, 4), (register, 0x5100, 4) | inferred |
| 133 | 0x76f4b4 | branch((ram, 0x76f68c, 1)) |  | (ram, 0x76f68c, 1) | inferred |
| 134 | 0x76f4b8 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0x10000dc7, 8) | exact |
| 135 | 0x76f4b8 | (register, 0x4040, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4040, 8) | (unique, 0x4c100, 2) | inferred |
| 136 | 0x76f4b8 | (unique, 0x10000dc7, 8) = ptrsub((register, 0x40b8, 8), (const, 0x0, 8)) | (unique, 0x10000dc7, 8) | (register, 0x40b8, 8), (const, 0x0, 8) | inferred |
| 137 | 0x76f4c0 | (register, 0x5120, 4) = copy((const, 0x0, 4)) | (register, 0x5120, 4) | (const, 0x0, 4) | inferred |
| 138 | 0x76f4c8 | (unique, 0x2400, 1) = int_sless((const, 0x0, 8), (unique, 0x1000168a, 8)) | (unique, 0x2400, 1) | (const, 0x0, 8), (unique, 0x1000168a, 8) | inferred |
| 139 | 0x76f4c8 | if ((unique, 0x2400, 1)) goto (ram, 0x76f550, 1) |  | (ram, 0x76f550, 1), (unique, 0x2400, 1) | inferred |
| 140 | 0x76f4c8 | (unique, 0x1000168a, 8) = cast((register, 0x4040, 8)) | (unique, 0x1000168a, 8) | (register, 0x4040, 8) | inferred |
| 141 | 0x76f4cc | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 142 | 0x76f4cc | (unique, 0xc200, 8) = ptrsub((register, 0x40b8, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x40b8, 8), (const, 0x8, 8) | inferred |
| 143 | 0x76f4d0 | (register, 0x108, 1) = int_equal((unique, 0x4c100, 2), (const, 0x1, 2)) | (register, 0x108, 1) | (unique, 0x4c100, 2), (const, 0x1, 2) | inferred |
| 144 | 0x76f4d4 | (register, 0x5120, 4) = copy((const, 0x0, 4)) | (register, 0x5120, 4) | (const, 0x0, 4) | inferred |
| 145 | 0x76f4d4 | (register, 0x5120, 4) = copy((const, 0x0, 4)) | (register, 0x5120, 4) | (const, 0x0, 4) | inferred |
| 146 | 0x76f4d8 | if ((register, 0x108, 1)) goto (ram, 0x76f4e4, 1) |  | (ram, 0x76f4e4, 1), (register, 0x108, 1) | inferred |
| 147 | 0x76f4dc | (register, 0x4048, 8) = copy((const, 0x0, 8)) | (register, 0x4048, 8) | (const, 0x0, 8) | inferred |
| 148 | 0x76f4e0 | branch((ram, 0x76f528, 1)) |  | (ram, 0x76f528, 1) | inferred |
| 149 | 0x76f4e0 | (unique, 0x100015fc, 4) = copy((register, 0x5120, 4)) | (unique, 0x100015fc, 4) | (register, 0x5120, 4) | inferred |
| 150 | 0x76f4e4 | (register, 0x4048, 8) = int_and((register, 0x4040, 8), (const, 0xfffffffffffffffe, 8)) | (register, 0x4048, 8) | (register, 0x4040, 8), (const, 0xfffffffffffffffe, 8) | inferred |
| 151 | 0x76f4e8 | (unique, 0x31600, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 152 | 0x76f4e8 | if ((unique, 0x31600, 1)) goto (ram, 0x76f528, 1) |  | (ram, 0x76f528, 1), (unique, 0x31600, 1) | inferred |
| 153 | 0x76f4ec | (unique, 0x10000dd7, 8) = ptradd((register, 0x4050, 8), (const, 0x1, 8), (const, 0x14, 8)) | (unique, 0x10000dd7, 8) | (register, 0x4050, 8), (const, 0x1, 8), (const, 0x14, 8) | inferred |
| 154 | 0x76f4ec | (unique, 0x10000ddf, 8) = ptrsub((unique, 0x10000dd7, 8), (const, 0x0, 8)) | (unique, 0x10000ddf, 8) | (unique, 0x10000dd7, 8), (const, 0x0, 8) | inferred |
| 155 | 0x76f4ec | (unique, 0x10001249, 8) = ptrsub((unique, 0x10000ddf, 8), (const, 0x0, 8)) | (unique, 0x10001249, 8) | (unique, 0x10000ddf, 8), (const, 0x0, 8) | inferred |
| 156 | 0x76f4ec | (unique, 0x100013e1, 8) = ptrsub((unique, 0x10001249, 8), (const, 0x0, 8)) | (unique, 0x100013e1, 8) | (unique, 0x10001249, 8), (const, 0x0, 8) | inferred |
| 157 | 0x76f4ec | (unique, 0x23700, 8) = ptrsub((unique, 0x100013e1, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100013e1, 8), (const, 0x8, 8) | inferred |
| 158 | 0x76f4f0 | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 159 | 0x76f4f8 | (register, 0x5020, 4) = copy((const, 0x0, 4)) | (register, 0x5020, 4) | (const, 0x0, 4) | inferred |
| 160 | 0x76f4f8 | (unique, 0x100015dc, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100015dc, 8) | (unique, 0x23700, 8) | inferred |
| 161 | 0x76f4f8 | (unique, 0x100015ec, 8) = copy((register, 0x4048, 8)) | (unique, 0x100015ec, 8) | (register, 0x4048, 8) | inferred |
| 162 | 0x76f4fc | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 163 | 0x76f4fc | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 164 | 0x76f4fc | (register, 0x4058, 8) = phi((unique, 0x100015dc, 8), (unique, 0x100015e4, 8)) | (register, 0x4058, 8) | (unique, 0x100015dc, 8), (unique, 0x100015e4, 8) | inferred |
| 165 | 0x76f4fc | (register, 0x4060, 8) = phi((unique, 0x100015ec, 8), (register, 0x4060, 8)) | (register, 0x4060, 8) | (unique, 0x100015ec, 8), (register, 0x4060, 8) | inferred |
| 166 | 0x76f4fc | (register, 0x5000, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 167 | 0x76f4fc | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 168 | 0x76f4fc | (unique, 0xef00, 8) = ptradd((register, 0x4058, 8), (const, 0xfffffffffffffffb, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (register, 0x4058, 8), (const, 0xfffffffffffffffb, 8), (const, 0x4, 8) | inferred |
| 169 | 0x76f4fc | (unique, 0x1a2300, 8) = ptradd((register, 0x4058, 8), (const, 0xfffffffffffffffc, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (register, 0x4058, 8), (const, 0xfffffffffffffffc, 8), (const, 0x4, 8) | inferred |
| 170 | 0x76f500 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (register, 0x4058, 8) | exact |
| 171 | 0x76f500 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 172 | 0x76f500 | (register, 0x4058, 8) = ptradd((register, 0x4058, 8), (const, 0xa, 8), (const, 0x4, 8)) | (register, 0x4058, 8) | (register, 0x4058, 8), (const, 0xa, 8), (const, 0x4, 8) | inferred |
| 173 | 0x76f500 | (unique, 0x1a2300, 8) = ptradd((register, 0x4058, 8), (const, 0x1, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (register, 0x4058, 8), (const, 0x1, 8), (const, 0x4, 8) | inferred |
| 174 | 0x76f504 | (register, 0x4060, 8) = (register, 0x4060, 8) - (const, 0x2, 8) | (register, 0x4060, 8) | (register, 0x4060, 8), (const, 0x2, 8) | exact |
| 175 | 0x76f508 | (register, 0x5040, 4) = float_sub((register, 0x5040, 4), (register, 0x5060, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (register, 0x5060, 4) | inferred |
| 176 | 0x76f50c | (register, 0x5060, 4) = float_sub((register, 0x5080, 4), (register, 0x50a0, 4)) | (register, 0x5060, 4) | (register, 0x5080, 4), (register, 0x50a0, 4) | inferred |
| 177 | 0x76f510 | (register, 0x5000, 4) = (const, 0xa9, 4)((register, 0x5040, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (const, 0xa9, 4), (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 178 | 0x76f514 | (register, 0x5020, 4) = (const, 0xa9, 4)((register, 0x5060, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (const, 0xa9, 4), (register, 0x5060, 4), (register, 0x5020, 4) | inferred |
| 179 | 0x76f518 | (unique, 0x31400, 1) = int_notequal((register, 0x4060, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4060, 8), (const, 0x0, 8) | inferred |
| 180 | 0x76f518 | if ((unique, 0x31400, 1)) goto (ram, 0x76f4fc, 1) |  | (ram, 0x76f4fc, 1), (unique, 0x31400, 1) | inferred |
| 181 | 0x76f518 | (unique, 0x100015e4, 8) = copy((register, 0x4058, 8)) | (unique, 0x100015e4, 8) | (register, 0x4058, 8) | inferred |
| 182 | 0x76f51c | (register, 0x108, 1) = int_equal((register, 0x4048, 8), (register, 0x4040, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (register, 0x4040, 8) | inferred |
| 183 | 0x76f520 | (unique, 0x10001692, 4) = (const, 0xa9, 4)((register, 0x5000, 4), (register, 0x5020, 4)) | (unique, 0x10001692, 4) | (const, 0xa9, 4), (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 184 | 0x76f520 | (register, 0x5120, 4) = cast((unique, 0x10001692, 4)) | (register, 0x5120, 4) | (unique, 0x10001692, 4) | inferred |
| 185 | 0x76f524 | if ((register, 0x108, 1)) goto (ram, 0x76f550, 1) |  | (ram, 0x76f550, 1), (register, 0x108, 1) | inferred |
| 186 | 0x76f528 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (register, 0x4048, 8), (register, 0x4048, 8) | inferred |
| 187 | 0x76f528 | (register, 0x5120, 4) = phi((unique, 0x100015fc, 4), (register, 0x5120, 4), (register, 0x5120, 4)) | (register, 0x5120, 4) | (unique, 0x100015fc, 4), (register, 0x5120, 4), (register, 0x5120, 4) | inferred |
| 188 | 0x76f530 | (unique, 0x10000df7, 8) = ptradd((register, 0x4050, 8), (register, 0x4048, 8), (const, 0x14, 8)) | (unique, 0x10000df7, 8) | (register, 0x4050, 8), (register, 0x4048, 8), (const, 0x14, 8) | inferred |
| 189 | 0x76f530 | (unique, 0x10000dff, 8) = ptrsub((unique, 0x10000df7, 8), (const, 0x0, 8)) | (unique, 0x10000dff, 8) | (unique, 0x10000df7, 8), (const, 0x0, 8) | inferred |
| 190 | 0x76f530 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000dff, 8), (const, 0xc, 8)) | (unique, 0x23700, 8) | (unique, 0x10000dff, 8), (const, 0xc, 8) | inferred |
| 191 | 0x76f534 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 192 | 0x76f534 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (register, 0x4050, 8) | exact |
| 193 | 0x76f534 | (register, 0x4048, 8) = phi((register, 0x4048, 8), (unique, 0x23700, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (unique, 0x23700, 8) | inferred |
| 194 | 0x76f534 | (register, 0x4050, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4050, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 195 | 0x76f534 | (register, 0x5120, 4) = phi((register, 0x5120, 4), (register, 0x5120, 4)) | (register, 0x5120, 4) | (register, 0x5120, 4), (register, 0x5120, 4) | inferred |
| 196 | 0x76f534 | (unique, 0xef00, 8) = ptradd((register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8)) | (unique, 0xef00, 8) | (register, 0x4050, 8), (const, 0xffffffffffffffff, 8), (const, 0x4, 8) | inferred |
| 197 | 0x76f538 | (unique, 0x23700, 8) = (register, 0x4048, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x1, 8) | exact |
| 198 | 0x76f540 | (unique, 0x23700, 8) = ptradd((register, 0x4050, 8), (const, 0x5, 8), (const, 0x4, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x5, 8), (const, 0x4, 8) | inferred |
| 199 | 0x76f544 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 200 | 0x76f548 | (unique, 0x10001696, 4) = (const, 0xa9, 4)((register, 0x5000, 4), (register, 0x5120, 4)) | (unique, 0x10001696, 4) | (const, 0xa9, 4), (register, 0x5000, 4), (register, 0x5120, 4) | inferred |
| 201 | 0x76f548 | (register, 0x5120, 4) = cast((unique, 0x10001696, 4)) | (register, 0x5120, 4) | (unique, 0x10001696, 4) | inferred |
| 202 | 0x76f54c | (unique, 0x2400, 1) = int_sless((unique, 0x1000169a, 8), (unique, 0x100016a2, 8)) | (unique, 0x2400, 1) | (unique, 0x1000169a, 8), (unique, 0x100016a2, 8) | inferred |
| 203 | 0x76f54c | if ((unique, 0x2400, 1)) goto (ram, 0x76f534, 1) |  | (ram, 0x76f534, 1), (unique, 0x2400, 1) | inferred |
| 204 | 0x76f54c | (unique, 0x1000169a, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000169a, 8) | (unique, 0x23700, 8) | inferred |
| 205 | 0x76f54c | (unique, 0x100016a2, 8) = cast((register, 0x4040, 8)) | (unique, 0x100016a2, 8) | (register, 0x4040, 8) | inferred |
| 206 | 0x76f550 | (register, 0x5120, 4) = phi((register, 0x5120, 4), (register, 0x5120, 4), (register, 0x5120, 4)) | (register, 0x5120, 4) | (register, 0x5120, 4), (register, 0x5120, 4), (register, 0x5120, 4) | inferred |
| 207 | 0x76f550 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 208 | 0x76f560 | (ram, 0x31dfc0, 8)((register, 0x40a0, 8), (const, 0x0, 4), (unique, 0x100016aa, 8), (const, 0x0, 1)) |  | (ram, 0x31dfc0, 8), (register, 0x40a0, 8), (const, 0x0, 4), (unique... | inferred |
| 209 | 0x76f560 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0xb97, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0xb97, 4) | inferred |
| 210 | 0x76f560 | (stack, 0xffffffffffffff48, 8) = indirect((stack, 0xffffffffffffff48, 8), (const, 0xb97, 4)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (const, 0xb97, 4) | inferred |
| 211 | 0x76f560 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0xb97, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0xb97, 4) | inferred |
| 212 | 0x76f560 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0xb97, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0xb97, 4) | inferred |
| 213 | 0x76f560 | (ram, 0xa82111, 1) = indirect((ram, 0xa82111, 1), (const, 0xb97, 4)) | (ram, 0xa82111, 1) | (ram, 0xa82111, 1), (const, 0xb97, 4) | inferred |
| 214 | 0x76f560 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xb97, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xb97, 4) | inferred |
| 215 | 0x76f560 | (unique, 0x100016aa, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100016aa, 8) | (unique, 0x23700, 8) | inferred |
| 216 | 0x76f564 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 217 | 0x76f564 | (unique, 0x100006c7, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100006c7, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 218 | 0x76f564 | (unique, 0xc200, 8) = ptrsub((unique, 0x100006c7, 8), (const, 0x4a8, 8)) | (unique, 0xc200, 8) | (unique, 0x100006c7, 8), (const, 0x4a8, 8) | inferred |
| 219 | 0x76f568 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 220 | 0x76f568 | (unique, 0x100006d7, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100006d7, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 221 | 0x76f568 | (unique, 0xc000, 8) = ptrsub((unique, 0x100006d7, 8), (const, 0x4b8, 8)) | (unique, 0xc000, 8) | (unique, 0x100006d7, 8), (const, 0x4b8, 8) | inferred |
| 222 | 0x76f56c | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 223 | 0x76f56c | (register, 0x4050, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4050, 8) | (unique, 0x4b100, 1) | inferred |
| 224 | 0x76f56c | (unique, 0x100006e7, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100006e7, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 225 | 0x76f56c | (unique, 0xbc00, 8) = ptrsub((unique, 0x100006e7, 8), (const, 0x5ef, 8)) | (unique, 0xbc00, 8) | (unique, 0x100006e7, 8), (const, 0x5ef, 8) | inferred |
| 226 | 0x76f574 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 227 | 0x76f574 | (register, 0x5180, 4) = *((const, 0x1b1, 4)) | (register, 0x5180, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 228 | 0x76f574 | (unique, 0xef00, 8) = ptrsub((register, 0x4040, 8), (const, 0xb8, 8)) | (unique, 0xef00, 8) | (register, 0x4040, 8), (const, 0xb8, 8) | inferred |
| 229 | 0x76f574 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4040, 8), (const, 0xbc, 8)) | (unique, 0x1a2300, 8) | (register, 0x4040, 8), (const, 0xbc, 8) | inferred |
| 230 | 0x76f578 | (unique, 0x7e200, 4) = int_and((unique, 0x48f00, 4), (const, 0x10000, 4)) | (unique, 0x7e200, 4) | (unique, 0x48f00, 4), (const, 0x10000, 4) | inferred |
| 231 | 0x76f578 | (register, 0x108, 1) = int_notequal((unique, 0x7e200, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x7e200, 4), (const, 0x0, 4) | inferred |
| 232 | 0x76f584 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (register, 0x5180, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5180, 4) | inferred |
| 233 | 0x76f588 | (register, 0x5000, 4) = float_mult((register, 0x5020, 4), (const, 0x3fc00000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (const, 0x3fc00000, 4) | inferred |
| 234 | 0x76f58c | if ((register, 0x108, 1)) goto (ram, 0x76f590, 1) |  | (ram, 0x76f590, 1), (register, 0x108, 1) | inferred |
| 235 | 0x76f58c | (unique, 0x100015f4, 4) = copy((register, 0x5020, 4)) | (unique, 0x100015f4, 4) | (register, 0x5020, 4) | inferred |
| 236 | 0x76f58c | (unique, 0x100015f8, 4) = copy((register, 0x5000, 4)) | (unique, 0x100015f8, 4) | (register, 0x5000, 4) | inferred |
| 237 | 0x76f590 | (register, 0x5080, 4) = float_add((register, 0x5180, 4), (register, 0x50a0, 4)) | (register, 0x5080, 4) | (register, 0x5180, 4), (register, 0x50a0, 4) | inferred |
| 238 | 0x76f590 | (register, 0x50a0, 4) = phi((unique, 0x100015f4, 4), (unique, 0x100015f8, 4)) | (register, 0x50a0, 4) | (unique, 0x100015f4, 4), (unique, 0x100015f8, 4) | inferred |
| 239 | 0x76f594 | *((unique, 0x10000e27, 8)) = (register, 0x5080, 4) |  | (const, 0x1b1, 4), (unique, 0x10000e27, 8), (register, 0x5080, 4) | exact |
| 240 | 0x76f594 | (ram, 0xa82111, 1) = indirect((ram, 0xa82111, 1), (const, 0xbd7, 4)) | (ram, 0xa82111, 1) | (ram, 0xa82111, 1), (const, 0xbd7, 4) | inferred |
| 241 | 0x76f594 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xbd7, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xbd7, 4) | inferred |
| 242 | 0x76f594 | (unique, 0x10000457, 8) = ptrsub((const, 0x0, 8), (const, 0xdb3198, 8)) | (unique, 0x10000457, 8) | (const, 0x0, 8), (const, 0xdb3198, 8) | inferred |
| 243 | 0x76f594 | (unique, 0x284300, 8) = ptradd((unique, 0x10000457, 8), (register, 0x4050, 8), (const, 0x28, 8)) | (unique, 0x284300, 8) | (unique, 0x10000457, 8), (register, 0x4050, 8), (const, 0x28, 8) | inferred |
| 244 | 0x76f594 | (unique, 0x10000e27, 8) = ptrsub((unique, 0x284300, 8), (const, 0x0, 8)) | (unique, 0x10000e27, 8) | (unique, 0x284300, 8), (const, 0x0, 8) | inferred |
| 245 | 0x76f598 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 246 | 0x76f598 | (register, 0x4040, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4040, 8) | (unique, 0x4b100, 1) | inferred |
| 247 | 0x76f598 | (unique, 0x1000070f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000070f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 248 | 0x76f598 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000070f, 8), (const, 0x5ef, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000070f, 8), (const, 0x5ef, 8) | inferred |
| 249 | 0x76f5ac | *((unique, 0xc000, 8)) = (register, 0x5180, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5180, 4) | exact |
| 250 | 0x76f5ac | (ram, 0xa82111, 1) = indirect((ram, 0xa82111, 1), (const, 0xbec, 4)) | (ram, 0xa82111, 1) | (ram, 0xa82111, 1), (const, 0xbec, 4) | inferred |
| 251 | 0x76f5ac | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xbec, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xbec, 4) | inferred |
| 252 | 0x76f5ac | (unique, 0x1000045f, 8) = ptrsub((const, 0x0, 8), (const, 0xdb3198, 8)) | (unique, 0x1000045f, 8) | (const, 0x0, 8), (const, 0xdb3198, 8) | inferred |
| 253 | 0x76f5ac | (unique, 0x10000bf7, 8) = ptradd((unique, 0x1000045f, 8), (register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0x10000bf7, 8) | (unique, 0x1000045f, 8), (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 254 | 0x76f5ac | (unique, 0xc000, 8) = ptrsub((unique, 0x10000bf7, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000bf7, 8), (const, 0x4, 8) | inferred |
| 255 | 0x76f5b0 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 256 | 0x76f5b0 | (unique, 0x10000727, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000727, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 257 | 0x76f5b0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000727, 8), (const, 0x4b8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000727, 8), (const, 0x4b8, 8) | inferred |
| 258 | 0x76f5b4 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 259 | 0x76f5b4 | (register, 0x4050, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4050, 8) | (unique, 0x4b100, 1) | inferred |
| 260 | 0x76f5b4 | (unique, 0x10000737, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000737, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 261 | 0x76f5b4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000737, 8), (const, 0x5ef, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000737, 8), (const, 0x5ef, 8) | inferred |
| 262 | 0x76f5b8 | (register, 0x5040, 4) = float_sub((register, 0x5120, 4), (stack, 0xffffffffffffff58, 4)) | (register, 0x5040, 4) | (register, 0x5120, 4), (stack, 0xffffffffffffff58, 4) | inferred |
| 263 | 0x76f5bc | (register, 0x5000, 4) = float_add((register, 0x5040, 4), (const, 0x0, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (const, 0x0, 4) | inferred |
| 264 | 0x76f5c0 | (unique, 0x7e200, 4) = int_and((unique, 0x48f00, 4), (const, 0x10000, 4)) | (unique, 0x7e200, 4) | (unique, 0x48f00, 4), (const, 0x10000, 4) | inferred |
| 265 | 0x76f5c0 | (register, 0x108, 1) = int_equal((unique, 0x7e200, 4), (const, 0x0, 4)) | (register, 0x108, 1) | (unique, 0x7e200, 4), (const, 0x0, 4) | inferred |
| 266 | 0x76f5c4 | (register, 0x4040, 8) = int_zext((register, 0x108, 1)) | (register, 0x4040, 8) | (register, 0x108, 1) | inferred |
| 267 | 0x76f5c8 | (unique, 0x1a5400, 8) = int_mult((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x1a5400, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 268 | 0x76f5c8 | (unique, 0x1a5600, 8) = ptradd((unique, 0x1000042f, 8), (unique, 0x1a5400, 8), (const, 0x1, 8)) | (unique, 0x1a5600, 8) | (unique, 0x1000042f, 8), (unique, 0x1a5400, 8), (const, 0x1, 8) | inferred |
| 269 | 0x76f5c8 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x100016b2, 8) | exact |
| 270 | 0x76f5c8 | (unique, 0x1000042f, 8) = ptrsub((const, 0x0, 8), (const, 0x861310, 8)) | (unique, 0x1000042f, 8) | (const, 0x0, 8), (const, 0x861310, 8) | inferred |
| 271 | 0x76f5c8 | (unique, 0x100016b2, 8) = cast((unique, 0x1a5600, 8)) | (unique, 0x100016b2, 8) | (unique, 0x1a5600, 8) | inferred |
| 272 | 0x76f5d8 | (register, 0x5060, 4) = float_add((register, 0x5080, 4), (register, 0x5020, 4)) | (register, 0x5060, 4) | (register, 0x5080, 4), (register, 0x5020, 4) | inferred |
| 273 | 0x76f5dc | (unique, 0x177b00, 1) = float_lessequal((register, 0x5060, 4), (register, 0x5000, 4)) | (unique, 0x177b00, 1) | (register, 0x5060, 4), (register, 0x5000, 4) | inferred |
| 274 | 0x76f5dc | if ((unique, 0x177b00, 1)) goto (ram, 0x76f5e0, 1) |  | (ram, 0x76f5e0, 1), (unique, 0x177b00, 1) | inferred |
| 275 | 0x76f5dc | (unique, 0x10001600, 4) = copy((register, 0x5060, 4)) | (unique, 0x10001600, 4) | (register, 0x5060, 4) | inferred |
| 276 | 0x76f5dc | (unique, 0x10001604, 4) = copy((register, 0x5000, 4)) | (unique, 0x10001604, 4) | (register, 0x5000, 4) | inferred |
| 277 | 0x76f5e0 | *((unique, 0xc000, 8)) = (unique, 0x1000015d, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x1000015d, 4) | exact |
| 278 | 0x76f5e0 | (unique, 0x1000015d, 4) = phi((unique, 0x10001600, 4), (unique, 0x10001604, 4)) | (unique, 0x1000015d, 4) | (unique, 0x10001600, 4), (unique, 0x10001604, 4) | inferred |
| 279 | 0x76f5e0 | (ram, 0xa82111, 1) = indirect((ram, 0xa82111, 1), (const, 0xc22, 4)) | (ram, 0xa82111, 1) | (ram, 0xa82111, 1), (const, 0xc22, 4) | inferred |
| 280 | 0x76f5e0 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xc22, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xc22, 4) | inferred |
| 281 | 0x76f5e0 | (unique, 0x1000048f, 8) = ptrsub((const, 0x0, 8), (const, 0xdb3198, 8)) | (unique, 0x1000048f, 8) | (const, 0x0, 8), (const, 0xdb3198, 8) | inferred |
| 282 | 0x76f5e0 | (unique, 0x10000c07, 8) = ptradd((unique, 0x1000048f, 8), (register, 0x4050, 8), (const, 0x28, 8)) | (unique, 0x10000c07, 8) | (unique, 0x1000048f, 8), (register, 0x4050, 8), (const, 0x28, 8) | inferred |
| 283 | 0x76f5e0 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000c07, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000c07, 8), (const, 0x8, 8) | inferred |
| 284 | 0x76f5e4 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 285 | 0x76f5e4 | (register, 0x4040, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4040, 8) | (unique, 0x4b100, 1) | inferred |
| 286 | 0x76f5e4 | (unique, 0x1000074f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000074f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 287 | 0x76f5e4 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000074f, 8), (const, 0x5ef, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000074f, 8), (const, 0x5ef, 8) | inferred |
| 288 | 0x76f5e8 | (register, 0x5100, 4) = float_add((register, 0x5180, 4), (register, 0x5020, 4)) | (register, 0x5100, 4) | (register, 0x5180, 4), (register, 0x5020, 4) | inferred |
| 289 | 0x76f5f8 | *((unique, 0xc000, 8)) = (register, 0x5100, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5100, 4) | exact |
| 290 | 0x76f5f8 | (ram, 0xa82111, 1) = indirect((ram, 0xa82111, 1), (const, 0xc35, 4)) | (ram, 0xa82111, 1) | (ram, 0xa82111, 1), (const, 0xc35, 4) | inferred |
| 291 | 0x76f5f8 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xc35, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xc35, 4) | inferred |
| 292 | 0x76f5f8 | (unique, 0x1000049f, 8) = ptrsub((const, 0x0, 8), (const, 0xdb3198, 8)) | (unique, 0x1000049f, 8) | (const, 0x0, 8), (const, 0xdb3198, 8) | inferred |
| 293 | 0x76f5f8 | (unique, 0x10000c17, 8) = ptradd((unique, 0x1000049f, 8), (register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0x10000c17, 8) | (unique, 0x1000049f, 8), (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 294 | 0x76f5f8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000c17, 8), (const, 0xc, 8)) | (unique, 0xc000, 8) | (unique, 0x10000c17, 8), (const, 0xc, 8) | inferred |
| 295 | 0x76f5fc | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 296 | 0x76f5fc | (register, 0x4040, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4040, 8) | (unique, 0x4b100, 1) | inferred |
| 297 | 0x76f5fc | (unique, 0x10000767, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000767, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 298 | 0x76f5fc | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000767, 8), (const, 0x5ef, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000767, 8), (const, 0x5ef, 8) | inferred |
| 299 | 0x76f600 | (register, 0x5000, 4) = float_mult((register, 0x50a0, 4), (const, 0x3e19999a, 4)) | (register, 0x5000, 4) | (register, 0x50a0, 4), (const, 0x3e19999a, 4) | inferred |
| 300 | 0x76f604 | (register, 0x5020, 4) = float_sub((register, 0x5080, 4), (register, 0x5000, 4)) | (register, 0x5020, 4) | (register, 0x5080, 4), (register, 0x5000, 4) | inferred |
| 301 | 0x76f618 | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 302 | 0x76f618 | (ram, 0xa82111, 1) = indirect((ram, 0xa82111, 1), (const, 0xc4a, 4)) | (ram, 0xa82111, 1) | (ram, 0xa82111, 1), (const, 0xc4a, 4) | inferred |
| 303 | 0x76f618 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xc4a, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xc4a, 4) | inferred |
| 304 | 0x76f618 | (unique, 0x100004bf, 8) = ptrsub((const, 0x0, 8), (const, 0xdb3198, 8)) | (unique, 0x100004bf, 8) | (const, 0x0, 8), (const, 0xdb3198, 8) | inferred |
| 305 | 0x76f618 | (unique, 0x10000c27, 8) = ptradd((unique, 0x100004bf, 8), (register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0x10000c27, 8) | (unique, 0x100004bf, 8), (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 306 | 0x76f618 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000c27, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x10000c27, 8), (const, 0x10, 8) | inferred |
| 307 | 0x76f61c | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 308 | 0x76f61c | (register, 0x4040, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4040, 8) | (unique, 0x4b100, 1) | inferred |
| 309 | 0x76f61c | (unique, 0x1000077f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000077f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 310 | 0x76f61c | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000077f, 8), (const, 0x5ef, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000077f, 8), (const, 0x5ef, 8) | inferred |
| 311 | 0x76f620 | (register, 0x5000, 4) = float_add((register, 0x5180, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5180, 4), (register, 0x5000, 4) | inferred |
| 312 | 0x76f634 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 313 | 0x76f634 | (ram, 0xa82111, 1) = indirect((ram, 0xa82111, 1), (const, 0xc62, 4)) | (ram, 0xa82111, 1) | (ram, 0xa82111, 1), (const, 0xc62, 4) | inferred |
| 314 | 0x76f634 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xc62, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xc62, 4) | inferred |
| 315 | 0x76f634 | (unique, 0x100004ff, 8) = ptrsub((const, 0x0, 8), (const, 0xdb3198, 8)) | (unique, 0x100004ff, 8) | (const, 0x0, 8), (const, 0xdb3198, 8) | inferred |
| 316 | 0x76f634 | (unique, 0x10000c37, 8) = ptradd((unique, 0x100004ff, 8), (register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0x10000c37, 8) | (unique, 0x100004ff, 8), (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 317 | 0x76f634 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000c37, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x10000c37, 8), (const, 0x14, 8) | inferred |
| 318 | 0x76f638 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 319 | 0x76f638 | (unique, 0x10000797, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000797, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 320 | 0x76f638 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000797, 8), (const, 0x5ef, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000797, 8), (const, 0x5ef, 8) | inferred |
| 321 | 0x76f638 | (register, 0x4040, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4040, 8) | (unique, 0x4b100, 1) | inferred |
| 322 | 0x76f638 | (register, 0x4040, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4040, 8) | (unique, 0x4b100, 1) | inferred |
| 323 | 0x76f638 | (register, 0x4040, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4040, 8) | (unique, 0x4b100, 1) | inferred |
| 324 | 0x76f63c | (register, 0x5040, 4) = float_add((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5040, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 325 | 0x76f640 | (register, 0x5020, 4) = float_add((register, 0x5040, 4), (const, 0xbdcccccd, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (const, 0xbdcccccd, 4) | inferred |
| 326 | 0x76f644 | (register, 0x5040, 4) = float_sub((unique, 0x1000015d, 4), (register, 0x5100, 4)) | (register, 0x5040, 4) | (unique, 0x1000015d, 4), (register, 0x5100, 4) | inferred |
| 327 | 0x76f64c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 328 | 0x76f64c | (unique, 0x1000050f, 8) = ptrsub((const, 0x0, 8), (const, 0xdb3198, 8)) | (unique, 0x1000050f, 8) | (const, 0x0, 8), (const, 0xdb3198, 8) | inferred |
| 329 | 0x76f64c | (unique, 0x10000c47, 8) = ptradd((unique, 0x1000050f, 8), (register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0x10000c47, 8) | (unique, 0x1000050f, 8), (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 330 | 0x76f64c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000c47, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x10000c47, 8), (const, 0x14, 8) | inferred |
| 331 | 0x76f658 | (unique, 0x2b00, 1) = float_less((register, 0x5020, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 332 | 0x76f658 | if ((unique, 0x2b00, 1)) goto (ram, 0x76f68c, 1) |  | (ram, 0x76f68c, 1), (unique, 0x2b00, 1) | inferred |
| 333 | 0x76f664 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 334 | 0x76f664 | (unique, 0x100004cf, 8) = ptrsub((const, 0x0, 8), (const, 0xdb3198, 8)) | (unique, 0x100004cf, 8) | (const, 0x0, 8), (const, 0xdb3198, 8) | inferred |
| 335 | 0x76f664 | (unique, 0x10000c57, 8) = ptradd((unique, 0x100004cf, 8), (register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0x10000c57, 8) | (unique, 0x100004cf, 8), (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 336 | 0x76f664 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000c57, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x10000c57, 8), (const, 0x10, 8) | inferred |
| 337 | 0x76f668 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 338 | 0x76f66c | (register, 0x5020, 4) = float_sub((register, 0x5040, 4), (register, 0x5000, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 339 | 0x76f670 | *((unique, 0xc000, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5020, 4) | exact |
| 340 | 0x76f670 | (ram, 0xa82111, 1) = indirect((ram, 0xa82111, 1), (const, 0xca2, 4)) | (ram, 0xa82111, 1) | (ram, 0xa82111, 1), (const, 0xca2, 4) | inferred |
| 341 | 0x76f670 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xca2, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xca2, 4) | inferred |
| 342 | 0x76f670 | (unique, 0x100004df, 8) = ptrsub((const, 0x0, 8), (const, 0xdb3198, 8)) | (unique, 0x100004df, 8) | (const, 0x0, 8), (const, 0xdb3198, 8) | inferred |
| 343 | 0x76f670 | (unique, 0x10000c67, 8) = ptradd((unique, 0x100004df, 8), (register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0x10000c67, 8) | (unique, 0x100004df, 8), (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 344 | 0x76f670 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000c67, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x10000c67, 8), (const, 0x10, 8) | inferred |
| 345 | 0x76f674 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 346 | 0x76f674 | (unique, 0x100007bf, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100007bf, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 347 | 0x76f674 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100007bf, 8), (const, 0x5ef, 8)) | (unique, 0xbc00, 8) | (unique, 0x100007bf, 8), (const, 0x5ef, 8) | inferred |
| 348 | 0x76f674 | (register, 0x4040, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4040, 8) | (unique, 0x4b100, 1) | inferred |
| 349 | 0x76f674 | (register, 0x4040, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4040, 8) | (unique, 0x4b100, 1) | inferred |
| 350 | 0x76f680 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 351 | 0x76f680 | (unique, 0x1000051f, 8) = ptrsub((const, 0x0, 8), (const, 0xdb3198, 8)) | (unique, 0x1000051f, 8) | (const, 0x0, 8), (const, 0xdb3198, 8) | inferred |
| 352 | 0x76f680 | (unique, 0x10000c77, 8) = ptradd((unique, 0x1000051f, 8), (register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0x10000c77, 8) | (unique, 0x1000051f, 8), (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 353 | 0x76f680 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000c77, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x10000c77, 8), (const, 0x14, 8) | inferred |
| 354 | 0x76f684 | (register, 0x5000, 4) = float_sub((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 355 | 0x76f688 | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 356 | 0x76f688 | (ram, 0xa82111, 1) = indirect((ram, 0xa82111, 1), (const, 0xcb4, 4)) | (ram, 0xa82111, 1) | (ram, 0xa82111, 1), (const, 0xcb4, 4) | inferred |
| 357 | 0x76f688 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xcb4, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xcb4, 4) | inferred |
| 358 | 0x76f688 | (unique, 0x1000052f, 8) = ptrsub((const, 0x0, 8), (const, 0xdb3198, 8)) | (unique, 0x1000052f, 8) | (const, 0x0, 8), (const, 0xdb3198, 8) | inferred |
| 359 | 0x76f688 | (unique, 0x10000c87, 8) = ptradd((unique, 0x1000052f, 8), (register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0x10000c87, 8) | (unique, 0x1000052f, 8), (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 360 | 0x76f688 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000c87, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (unique, 0x10000c87, 8), (const, 0x14, 8) | inferred |
| 361 | 0x76f68c | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 362 | 0x76f68c | (register, 0x51c0, 4) = phi((register, 0x51c0, 4), (unique, 0x1000015d, 4), (unique, 0x1000015d, 4)) | (register, 0x51c0, 4) | (register, 0x51c0, 4), (unique, 0x1000015d, 4), (unique, 0x1000015d... | inferred |
| 363 | 0x76f68c | (register, 0x5180, 4) = phi((register, 0x5180, 4), (register, 0x5180, 4), (register, 0x5180, 4)) | (register, 0x5180, 4) | (register, 0x5180, 4), (register, 0x5180, 4), (register, 0x5180, 4) | inferred |
| 364 | 0x76f68c | (register, 0x5100, 4) = phi((register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4) | inferred |
| 365 | 0x76f68c | (stack, 0xffffffffffffff30, 4) = phi((register, 0x5000, 4), (register, 0x5080, 4), (register, 0x5080, 4)) | (stack, 0xffffffffffffff30, 4) | (register, 0x5000, 4), (register, 0x5080, 4), (register, 0x5080, 4) | inferred |
| 366 | 0x76f68c | (stack, 0xffffffffffffff34, 4) = phi((register, 0x5000, 4), (register, 0x5040, 4), (register, 0x5040, 4)) | (stack, 0xffffffffffffff34, 4) | (register, 0x5000, 4), (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 367 | 0x76f68c | (stack, 0xffffffffffffff38, 4) = phi((register, 0x5000, 4), (register, 0x50a0, 4), (register, 0x50a0, 4)) | (stack, 0xffffffffffffff38, 4) | (register, 0x5000, 4), (register, 0x50a0, 4), (register, 0x50a0, 4) | inferred |
| 368 | 0x76f68c | (stack, 0xffffffffffffff40, 8) = phi((stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (st... | inferred |
| 369 | 0x76f68c | (stack, 0xffffffffffffff48, 8) = phi((stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8), (st... | inferred |
| 370 | 0x76f68c | (stack, 0xffffffffffffff50, 8) = phi((stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (st... | inferred |
| 371 | 0x76f68c | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (st... | inferred |
| 372 | 0x76f68c | (ram, 0xa82111, 1) = phi((ram, 0xa82111, 1), (ram, 0xa82111, 1), (ram, 0xa82111, 1)) | (ram, 0xa82111, 1) | (ram, 0xa82111, 1), (ram, 0xa82111, 1), (ram, 0xa82111, 1) | inferred |
| 373 | 0x76f68c | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 374 | 0x76f68c | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xa88, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xa88, 8) | inferred |
| 375 | 0x76f694 | (unique, 0x1d00, 1) = int_less((const, 0x13, 2), (unique, 0x4a500, 2)) | (unique, 0x1d00, 1) | (const, 0x13, 2), (unique, 0x4a500, 2) | inferred |
| 376 | 0x76f694 | if ((unique, 0x1d00, 1)) goto (ram, 0x76f6d0, 1) |  | (ram, 0x76f6d0, 1), (unique, 0x1d00, 1) | inferred |
| 377 | 0x76f694 | (register, 0x4040, 4) = int_zext((unique, 0x4a500, 2)) | (register, 0x4040, 4) | (unique, 0x4a500, 2) | inferred |
| 378 | 0x76f69c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 379 | 0x76f69c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xacc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xacc, 8) | inferred |
| 380 | 0x76f6a8 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x3ca3d70a, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (const, 0x3ca3d70a, 4) | inferred |
| 381 | 0x76f6a8 | if ((unique, 0x2b00, 1)) goto (ram, 0x76f6d0, 1) |  | (ram, 0x76f6d0, 1), (unique, 0x2b00, 1) | inferred |
| 382 | 0x76f6ac | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 383 | 0x76f6ac | (unique, 0x100007ef, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100007ef, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 384 | 0x76f6ac | (unique, 0xc000, 8) = ptrsub((unique, 0x100007ef, 8), (const, 0x608, 8)) | (unique, 0xc000, 8) | (unique, 0x100007ef, 8), (const, 0x608, 8) | inferred |
| 385 | 0x76f6b0 | (register, 0x101, 1) = float_equal((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x101, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 386 | 0x76f6b4 | if ((register, 0x101, 1)) goto (ram, 0x76f6d0, 1) |  | (ram, 0x76f6d0, 1), (register, 0x101, 1) | inferred |
| 387 | 0x76f6b8 | (unique, 0x31500, 1) = int_equal((register, 0x4040, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4040, 4), (const, 0x0, 4) | inferred |
| 388 | 0x76f6b8 | if ((unique, 0x31500, 1)) goto (ram, 0x76f920, 1) |  | (ram, 0x76f920, 1), (unique, 0x31500, 1) | inferred |
| 389 | 0x76f6bc | (unique, 0x74a00, 2) = (unique, 0x4a500, 2) + (const, 0x1, 2) | (unique, 0x74a00, 2) | (unique, 0x4a500, 2), (const, 0x1, 2) | exact |
| 390 | 0x76f6c0 | (unique, 0x1000036e, 1) = copy((const, 0x0, 1)) | (unique, 0x1000036e, 1) | (const, 0x0, 1) | inferred |
| 391 | 0x76f6c4 | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 392 | 0x76f6c4 | (ram, 0xa82111, 1) = indirect((ram, 0xa82111, 1), (const, 0x158, 4)) | (ram, 0xa82111, 1) | (ram, 0xa82111, 1), (const, 0x158, 4) | inferred |
| 393 | 0x76f6c4 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x158, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x158, 4) | inferred |
| 394 | 0x76f6c4 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xa88, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xa88, 8) | inferred |
| 395 | 0x76f6c8 | (unique, 0x31400, 1) = int_notequal((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 396 | 0x76f6c8 | if ((unique, 0x31400, 1)) goto (ram, 0x76f714, 1) |  | (ram, 0x76f714, 1), (unique, 0x31400, 1) | inferred |
| 397 | 0x76f6d0 | (unique, 0x78c00, 4) = (register, 0x4040, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (register, 0x4040, 4), (const, 0x1, 4) | exact |
| 398 | 0x76f6d8 | (unique, 0x1d00, 1) = int_less((unique, 0x78c00, 4), (const, 0x3c, 4)) | (unique, 0x1d00, 1) | (unique, 0x78c00, 4), (const, 0x3c, 4) | inferred |
| 399 | 0x76f6d8 | if ((unique, 0x1d00, 1)) goto (ram, 0x76f70c, 1) |  | (ram, 0x76f70c, 1), (unique, 0x1d00, 1) | inferred |
| 400 | 0x76f6e0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 401 | 0x76f6e0 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xacc, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xacc, 8) | inferred |
| 402 | 0x76f6e8 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x3c23d70a, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x3c23d70a, 4) | inferred |
| 403 | 0x76f6ec | if ((register, 0x100, 1)) goto (ram, 0x76f70c, 1) |  | (ram, 0x76f70c, 1), (register, 0x100, 1) | inferred |
| 404 | 0x76f6f0 | (unique, 0x24300, 4) = int_and((unique, 0x78c00, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (unique, 0x78c00, 4), (const, 0xffff, 4) | inferred |
| 405 | 0x76f6f4 | *((unique, 0xbe00, 8)) = (unique, 0x74a00, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x74a00, 2) | exact |
| 406 | 0x76f6f4 | (unique, 0x74a00, 2) = subpiece((unique, 0x78c00, 4), (const, 0x0, 4)) | (unique, 0x74a00, 2) | (unique, 0x78c00, 4), (const, 0x0, 4) | inferred |
| 407 | 0x76f6f4 | (ram, 0xa82111, 1) = indirect((ram, 0xa82111, 1), (const, 0xb0d, 4)) | (ram, 0xa82111, 1) | (ram, 0xa82111, 1), (const, 0xb0d, 4) | inferred |
| 408 | 0x76f6f4 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xb0d, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xb0d, 4) | inferred |
| 409 | 0x76f6f4 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xa88, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xa88, 8) | inferred |
| 410 | 0x76f6f8 | (unique, 0x31300, 1) = int_equal((unique, 0x24300, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x24300, 4), (const, 0x0, 4) | inferred |
| 411 | 0x76f6f8 | if ((unique, 0x31300, 1)) goto (ram, 0x76f70c, 1) |  | (ram, 0x76f70c, 1), (unique, 0x31300, 1) | inferred |
| 412 | 0x76f6fc | (unique, 0x10000817, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000817, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 413 | 0x76f6fc | (unique, 0x23700, 8) = ptrsub((unique, 0x10000817, 8), (const, 0x198, 8)) | (unique, 0x23700, 8) | (unique, 0x10000817, 8), (const, 0x198, 8) | inferred |
| 414 | 0x76f708 | (ram, 0x331510, 8)((unique, 0x23700, 8), (const, 0x6f, 4), (const, 0x0, 4)) |  | (ram, 0x331510, 8), (unique, 0x23700, 8), (const, 0x6f, 4), (const,... | inferred |
| 415 | 0x76f708 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0xb1f, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0xb1f, 4) | inferred |
| 416 | 0x76f708 | (stack, 0xffffffffffffff48, 8) = indirect((stack, 0xffffffffffffff48, 8), (const, 0xb1f, 4)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (const, 0xb1f, 4) | inferred |
| 417 | 0x76f708 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0xb1f, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0xb1f, 4) | inferred |
| 418 | 0x76f708 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0xb1f, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0xb1f, 4) | inferred |
| 419 | 0x76f708 | (ram, 0xa82111, 1) = indirect((ram, 0xa82111, 1), (const, 0xb1f, 4)) | (ram, 0xa82111, 1) | (ram, 0xa82111, 1), (const, 0xb1f, 4) | inferred |
| 420 | 0x76f708 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xb1f, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xb1f, 4) | inferred |
| 421 | 0x76f70c | (stack, 0xffffffffffffff40, 8) = phi((stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (st... | inferred |
| 422 | 0x76f70c | (stack, 0xffffffffffffff48, 8) = phi((stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8), (st... | inferred |
| 423 | 0x76f70c | (stack, 0xffffffffffffff50, 8) = phi((stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (st... | inferred |
| 424 | 0x76f70c | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (st... | inferred |
| 425 | 0x76f70c | (unique, 0x1000036c, 1) = copy((const, 0x0, 1)) | (unique, 0x1000036c, 1) | (const, 0x0, 1) | inferred |
| 426 | 0x76f70c | (ram, 0xa82111, 1) = phi((ram, 0xa82111, 1), (ram, 0xa82111, 1), (ram, 0xa82111, 1), (ram, 0xa82111, 1)) | (ram, 0xa82111, 1) | (ram, 0xa82111, 1), (ram, 0xa82111, 1), (ram, 0xa82111, 1), (ram, 0... | inferred |
| 427 | 0x76f70c | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0... | inferred |
| 428 | 0x76f710 | (unique, 0x10000382, 1) = int_equal((register, 0x40a8, 8), (const, 0x0, 8)) | (unique, 0x10000382, 1) | (register, 0x40a8, 8), (const, 0x0, 8) | inferred |
| 429 | 0x76f710 | if ((unique, 0x10000382, 1)) goto (ram, 0x76f940, 1) |  | (ram, 0x76f940, 1), (unique, 0x10000382, 1) | inferred |
| 430 | 0x76f710 | (unique, 0x10000383, 8) = phi((stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)) | (unique, 0x10000383, 8) | (stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8) | inferred |
| 431 | 0x76f710 | (unique, 0x1000038b, 8) = phi((stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8)) | (unique, 0x1000038b, 8) | (stack, 0xffffffffffffff48, 8), (stack, 0xffffffffffffff48, 8) | inferred |
| 432 | 0x76f710 | (unique, 0x10000393, 8) = phi((stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)) | (unique, 0x10000393, 8) | (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8) | inferred |
| 433 | 0x76f710 | (unique, 0x1000039b, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (unique, 0x1000039b, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4) | inferred |
| 434 | 0x76f710 | (unique, 0x1000039f, 1) = phi((unique, 0x1000036c, 1), (unique, 0x1000036d, 1)) | (unique, 0x1000039f, 1) | (unique, 0x1000036c, 1), (unique, 0x1000036d, 1) | inferred |
| 435 | 0x76f710 | (ram, 0xa82111, 1) = phi((ram, 0xa82111, 1), (ram, 0xa82111, 1)) | (ram, 0xa82111, 1) | (ram, 0xa82111, 1), (ram, 0xa82111, 1) | inferred |
| 436 | 0x76f710 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 437 | 0x76f714 | (stack, 0xffffffffffffff40, 8) = phi((stack, 0xffffffffffffff40, 8), (unique, 0x10000383, 8)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (unique, 0x10000383, 8) | inferred |
| 438 | 0x76f714 | (stack, 0xffffffffffffff48, 8) = phi((stack, 0xffffffffffffff48, 8), (unique, 0x1000038b, 8)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (unique, 0x1000038b, 8) | inferred |
| 439 | 0x76f714 | (stack, 0xffffffffffffff50, 8) = phi((stack, 0xffffffffffffff50, 8), (unique, 0x10000393, 8)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (unique, 0x10000393, 8) | inferred |
| 440 | 0x76f714 | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (unique, 0x1000039b, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (unique, 0x1000039b, 4) | inferred |
| 441 | 0x76f714 | (unique, 0x10000368, 1) = phi((unique, 0x1000036e, 1), (unique, 0x1000039f, 1)) | (unique, 0x10000368, 1) | (unique, 0x1000036e, 1), (unique, 0x1000039f, 1) | inferred |
| 442 | 0x76f714 | (ram, 0xa82111, 1) = phi((ram, 0xa82111, 1), (ram, 0xa82111, 1)) | (ram, 0xa82111, 1) | (ram, 0xa82111, 1), (ram, 0xa82111, 1) | inferred |
| 443 | 0x76f714 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 444 | 0x76f718 | (register, 0x4000, 8) = (ram, 0x3285a0, 8)((register, 0x40a8, 8)) | (register, 0x4000, 8) | (ram, 0x3285a0, 8), (register, 0x40a8, 8) | inferred |
| 445 | 0x76f718 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x8a2, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x8a2, 4) | inferred |
| 446 | 0x76f718 | (stack, 0xffffffffffffff48, 8) = indirect((stack, 0xffffffffffffff48, 8), (const, 0x8a2, 4)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (const, 0x8a2, 4) | inferred |
| 447 | 0x76f718 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x8a2, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x8a2, 4) | inferred |
| 448 | 0x76f718 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x8a2, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x8a2, 4) | inferred |
| 449 | 0x76f718 | (ram, 0xa82111, 1) = indirect((ram, 0xa82111, 1), (const, 0x8a2, 4)) | (ram, 0xa82111, 1) | (ram, 0xa82111, 1), (const, 0x8a2, 4) | inferred |
| 450 | 0x76f718 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x8a2, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x8a2, 4) | inferred |
| 451 | 0x76f71c | (register, 0x4000, 1) = (ram, 0x327970, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x327970, 8), (register, 0x4000, 8) | inferred |
| 452 | 0x76f71c | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x8a4, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x8a4, 4) | inferred |
| 453 | 0x76f71c | (stack, 0xffffffffffffff48, 8) = indirect((stack, 0xffffffffffffff48, 8), (const, 0x8a4, 4)) | (stack, 0xffffffffffffff48, 8) | (stack, 0xffffffffffffff48, 8), (const, 0x8a4, 4) | inferred |
| 454 | 0x76f71c | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x8a4, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x8a4, 4) | inferred |
| 455 | 0x76f71c | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x8a4, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x8a4, 4) | inferred |
| 456 | 0x76f71c | (ram, 0xa82111, 1) = indirect((ram, 0xa82111, 1), (const, 0x8a4, 4)) | (ram, 0xa82111, 1) | (ram, 0xa82111, 1), (const, 0x8a4, 4) | inferred |
| 457 | 0x76f71c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x8a4, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x8a4, 4) | inferred |
| 458 | 0x76f720 | (unique, 0x30c00, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x30c00, 1) | (register, 0x4000, 1) | inferred |
| 459 | 0x76f720 | if ((unique, 0x30c00, 1)) goto (ram, 0x76f940, 1) |  | (ram, 0x76f940, 1), (unique, 0x30c00, 1) | inferred |
| 460 | 0x76f724 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 461 | 0x76f724 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xa88, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xa88, 8) | inferred |
| 462 | 0x76f72c | (register, 0x105, 1) = int_less((const, 0x1f3, 2), (unique, 0x4a500, 2)) | (register, 0x105, 1) | (const, 0x1f3, 2), (unique, 0x4a500, 2) | inferred |
| 463 | 0x76f734 | if ((register, 0x105, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x105, 1) | inferred |
| 464 | 0x76f734 | (register, 0x4040, 2) = copy((const, 0x1f4, 2)) | (register, 0x4040, 2) | (const, 0x1f4, 2) | inferred |
| 465 | 0x76f734 | (unique, 0x3b200, 2) = copy((const, 0x3c, 2)) | (unique, 0x3b200, 2) | (const, 0x3c, 2) | inferred |
| 466 | 0x76f734 | (unique, 0x3b200, 2) = phi((register, 0x4040, 2), (unique, 0x3b200, 2)) | (unique, 0x3b200, 2) | (register, 0x4040, 2), (unique, 0x3b200, 2) | inferred |
| 467 | 0x76f738 | *((unique, 0xbe00, 8)) = (unique, 0x3b200, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x3b200, 2) | exact |
| 468 | 0x76f738 | (ram, 0xa82111, 1) = indirect((ram, 0xa82111, 1), (const, 0x8c2, 4)) | (ram, 0xa82111, 1) | (ram, 0xa82111, 1), (const, 0x8c2, 4) | inferred |
| 469 | 0x76f738 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x8c2, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x8c2, 4) | inferred |
| 470 | 0x76f738 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xa88, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xa88, 8) | inferred |
| 471 | 0x76f73c | if ((register, 0x105, 1)) goto (ram, 0x76f838, 1) |  | (ram, 0x76f838, 1), (register, 0x105, 1) | inferred |
| 472 | 0x76f748 | (register, 0x40c0, 8) = copy((const, 0x0, 8)) | (register, 0x40c0, 8) | (const, 0x0, 8) | inferred |
| 473 | 0x76f74c | (register, 0x40a8, 4) = copy((const, 0x0, 4)) | (register, 0x40a8, 4) | (const, 0x0, 4) | inferred |
| 474 | 0x76f750 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x9f0, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x9f0, 8) | inferred |
| 475 | 0x76f754 | (register, 0x5100, 4) = float_add((register, 0x5000, 4), (stack, 0xffffffffffffff34, 4)) | (register, 0x5100, 4) | (register, 0x5000, 4), (stack, 0xffffffffffffff34, 4) | inferred |
| 476 | 0x76f760 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000173a, 8) | exact |
| 477 | 0x76f760 | (register, 0x40c0, 8) = phi((register, 0x40c0, 8), (unique, 0x23700, 8)) | (register, 0x40c0, 8) | (register, 0x40c0, 8), (unique, 0x23700, 8) | inferred |
| 478 | 0x76f760 | (register, 0x40c8, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x40c8, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 479 | 0x76f760 | (register, 0x40a8, 4) = phi((register, 0x40a8, 4), (unique, 0x22f00, 4)) | (register, 0x40a8, 4) | (register, 0x40a8, 4), (unique, 0x22f00, 4) | inferred |
| 480 | 0x76f760 | (stack, 0xffffffffffffff50, 8) = phi((stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8) | inferred |
| 481 | 0x76f760 | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (register, 0x5000, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (register, 0x5000, 4) | inferred |
| 482 | 0x76f760 | (ram, 0xa82111, 1) = phi((ram, 0xa82111, 1), (ram, 0xa82111, 1)) | (ram, 0xa82111, 1) | (ram, 0xa82111, 1), (ram, 0xa82111, 1) | inferred |
| 483 | 0x76f760 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 484 | 0x76f760 | (unique, 0xc200, 8) = ptrsub((register, 0x40b8, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x40b8, 8), (const, 0x18, 8) | inferred |
| 485 | 0x76f760 | (unique, 0x1000173a, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 4)) | (unique, 0x1000173a, 8) | (unique, 0xc200, 8), (const, 0x0, 4) | inferred |
| 486 | 0x76f764 | (register, 0x5140, 4) = *((const, 0x1b1, 4)) | (register, 0x5140, 4) | (const, 0x1b1, 4), (register, 0x40c8, 8) | exact |
| 487 | 0x76f768 | (register, 0x5180, 4) = *((const, 0x1b1, 4)) | (register, 0x5180, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 488 | 0x76f768 | (unique, 0xc000, 8) = ptradd((register, 0x40c8, 8), (const, 0x2d, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x40c8, 8), (const, 0x2d, 8), (const, 0x4, 8) | inferred |
| 489 | 0x76f76c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 490 | 0x76f774 | (register, 0x5160, 4) = *((const, 0x1b1, 4)) | (register, 0x5160, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 491 | 0x76f774 | (unique, 0x10000e8f, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000e8f, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 492 | 0x76f774 | (unique, 0x10001261, 8) = ptrsub((unique, 0x10000e8f, 8), (const, 0x0, 8)) | (unique, 0x10001261, 8) | (unique, 0x10000e8f, 8), (const, 0x0, 8) | inferred |
| 493 | 0x76f774 | (unique, 0x100013f9, 8) = ptrsub((unique, 0x10001261, 8), (const, 0x8, 8)) | (unique, 0x100013f9, 8) | (unique, 0x10001261, 8), (const, 0x8, 8) | inferred |
| 494 | 0x76f774 | (unique, 0x1000174a, 8) = (unique, 0x10001742, 8) + (register, 0x40c0, 8) | (unique, 0x1000174a, 8) | (unique, 0x10001742, 8), (register, 0x40c0, 8) | exact |
| 495 | 0x76f774 | (unique, 0x10001742, 8) = cast((unique, 0x100013f9, 8)) | (unique, 0x10001742, 8) | (unique, 0x100013f9, 8) | inferred |
| 496 | 0x76f774 | (unique, 0xc000, 8) = cast((unique, 0x1000174a, 8)) | (unique, 0xc000, 8) | (unique, 0x1000174a, 8) | inferred |
| 497 | 0x76f784 | (ram, 0x31dfc0, 8)((register, 0x40a0, 8), (register, 0x40a8, 4), (unique, 0x10001752, 8), (const, 0x0, 1)) |  | (ram, 0x31dfc0, 8), (register, 0x40a0, 8), (register, 0x40a8, 4), (... | inferred |
| 498 | 0x76f784 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x90e, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x90e, 4) | inferred |
| 499 | 0x76f784 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x90e, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x90e, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -220 | local_dc | undefined4 | local | 0 | 0 | 0 |
| -216 | local_d8 | undefined4 | local | 0 | 0 | 0 |
| -212 | local_d4 | undefined4 | local | 0 | 0 | 0 |
| -208 | local_d0 | undefined4 | local | 0 | 0 | 0 |
| -204 | local_cc | undefined4 | local | 0 | 0 | 0 |
| -200 | local_c8 | undefined4 | local | 0 | 0 | 0 |
| -196 | local_c4 | undefined4 | local | 0 | 0 | 0 |
| -192 | local_c0 | undefined1[16] | local | 0 | 0 | 0 |
| -176 | local_b0 | undefined8 | local | 0 | 0 | 0 |
| -168 | local_a8 | undefined4 | local | 0 | 0 | 0 |
| -160 | local_a0 | undefined8 | local | 0 | 0 | 0 |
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

**Basic Blocks:** 123 | **Edges:** 187

```mermaid
flowchart TD
    BB0["Block 0\n0x76f384\n0x76f3d4"]
    BB1["Block 1\n0x76f3d8\n0x76f3dc"]
    BB2["Block 2\n0x76ff58\n0x76ff84"]
    BB3["Block 3\n0x76f3e0\n0x76f3e8"]
    BB4["Block 4\n0x76ff58\n0x76ff84"]
    BB5["Block 5\n0x76f3ec\n0x76f3f0"]
    BB6["Block 6\n0x76ff58\n0x76ff84"]
    BB7["Block 7\n0x76f3f4\n0x76f3f8"]
    BB8["Block 8\n0x76ff58\n0x76ff84"]
    BB9["Block 9\n0x76f3fc\n0x76f400"]
    BB10["Block 10\n0x76f41c\n0x76f420"]
    BB11["Block 11\n0x76f404\n0x76f408"]
    BB12["Block 12\n0x76f40c\n0x76f410"]
    BB13["Block 13\n0x76f424\n0x76f424"]
    BB14["Block 14\n0x76f414\n0x76f418"]
    BB15["Block 15\n0x76f428\n0x76f434"]
    BB16["Block 16\n0x76ff58\n0x76ff84"]
    BB17["Block 17\n0x76f438\n0x76f440"]
    BB18["Block 18\n0x76ff58\n0x76ff84"]
    BB19["Block 19\n0x76f444\n0x76f48c"]
    BB20["Block 20\n0x76f4b8\n0x76f4c8"]
    BB21["Block 21\n0x76f4cc\n0x76f4d8"]
    BB22["Block 22\n0x76f4e4\n0x76f4e8"]
    BB23["Block 23\n0x76f4ec\n0x76f4f8"]
    BB24["Block 24\n0x76f4fc\n0x76f518"]
    BB25["Block 25\n0x76f51c\n0x76f524"]
    BB26["Block 26\n0x76f4dc\n0x76f4e0"]
    BB27["Block 27\n0x76f528\n0x76f530"]
    BB28["Block 28\n0x76f534\n0x76f54c"]
    BB29["Block 29\n0x76f550\n0x76f58c"]
    BB30["Block 30\n0x76f58c\n0x76f58c"]
    BB31["Block 31\n0x76f590\n0x76f5dc"]
    BB32["Block 32\n0x76f5dc\n0x76f5dc"]
    BB33["Block 33\n0x76f5e0\n0x76f658"]
    BB34["Block 34\n0x76f65c\n0x76f688"]
    BB35["Block 35\n0x76f490\n0x76f4b4"]
    BB36["Block 36\n0x76f68c\n0x76f694"]
    BB37["Block 37\n0x76f698\n0x76f6a8"]
    BB38["Block 38\n0x76f6ac\n0x76f6b4"]
    BB39["Block 39\n0x76f6d0\n0x76f6d8"]
    BB40["Block 40\n0x76f6dc\n0x76f6ec"]
    BB41["Block 41\n0x76f6f0\n0x76f6f8"]
    BB42["Block 42\n0x76f6fc\n0x76f708"]
    BB43["Block 43\n0x76f70c\n0x76f710"]
    BB44["Block 44\n0x76f6b8\n0x76f6b8"]
    BB45["Block 45\n0x76f920\n0x76f93c"]
    BB46["Block 46\n0x76f710\n0x76f710"]
    BB47["Block 47\n0x76f6bc\n0x76f6c8"]
    BB48["Block 48\n0x76f714\n0x76f720"]
    BB49["Block 49\n0x76f724\n0x76f734"]
    BB50["Block 50\n0x76f734\n0x76f734"]
    BB51["Block 51\n0x76f734\n0x76f73c"]
    BB52["Block 52\n0x76f838\n0x76f850"]
    BB53["Block 53\n0x76f854\n0x76f8dc"]
    BB54["Block 54\n0x76f8e0\n0x76f900"]
    BB55["Block 55\n0x76f904\n0x76f904"]
    BB56["Block 56\n0x76f908\n0x76f918"]
    BB57["Block 57\n0x76f740\n0x76f75c"]
    BB58["Block 58\n0x76f760\n0x76f7e4"]
    BB59["Block 59\n0x76f7e8\n0x76f808"]
    BB60["Block 60\n0x76f80c\n0x76f80c"]
    BB61["Block 61\n0x76f810\n0x76f820"]
    BB62["Block 62\n0x76f824\n0x76f834"]
    BB63["Block 63\n0x76f940\n0x76f960"]
    BB64["Block 64\n0x76f994\n0x76f998"]
    BB65["Block 65\n0x76fa74\n0x76fa7c"]
    BB66["Block 66\n0x76f99c\n0x76f9b4"]
    BB67["Block 67\n0x76f9b8\n0x76fa58"]
    BB68["Block 68\n0x76fa58\n0x76fa58"]
    BB69["Block 69\n0x76fa5c\n0x76fa5c"]
    BB70["Block 70\n0x76fa5c\n0x76fa5c"]
    BB71["Block 71\n0x76fa60\n0x76fa60"]
    BB72["Block 72\n0x76fa60\n0x76fa60"]
    BB73["Block 73\n0x76fa64\n0x76fa64"]
    BB74["Block 74\n0x76fa64\n0x76fa64"]
    BB75["Block 75\n0x76fa68\n0x76fa70"]
    BB76["Block 76\n0x76f964\n0x76f990"]
    BB77["Block 77\n0x76fa80\n0x76fa8c"]
    BB78["Block 78\n0x76fa90\n0x76fa94"]
    BB79["Block 79\n0x76fa98\n0x76fa9c"]
    BB80["Block 80\n0x76faa0\n0x76fad8"]
    BB81["Block 81\n0x76fadc\n0x76fadc"]
    BB82["Block 82\n0x76fae0\n0x76fae8"]
    BB83["Block 83\n0x76fb08\n0x76fbac"]
    BB84["Block 84\n0x76fbac\n0x76fbac"]
    BB85["Block 85\n0x76fbb0\n0x76fbbc"]
    BB86["Block 86\n0x76fbc0\n0x76fbe0"]
    BB87["Block 87\n0x76fbe4\n0x76fbe4"]
    BB88["Block 88\n0x76fbe8\n0x76fbec"]
    BB89["Block 89\n0x76faec\n0x76fb00"]
    BB90["Block 90\n0x76fbf4\n0x76fbf8"]
    BB91["Block 91\n0x76fbfc\n0x76fc00"]
    BB92["Block 92\n0x76fc04\n0x76fc08"]
    BB93["Block 93\n0x76fc0c\n0x76fc10"]
    BB94["Block 94\n0x76fc3c\n0x76fc3c"]
    BB95["Block 95\n0x76fc40\n0x76fc44"]
    BB96["Block 96\n0x76fc48\n0x76fc4c"]
    BB97["Block 97\n0x76fc14\n0x76fc14"]
    BB98["Block 98\n0x76fc18\n0x76fc38"]
    BB99["Block 99\n0x76fc50\n0x76fc84"]
    BB100["Block 100\n0x76fc88\n0x76fc88"]
    BB101["Block 101\n0x76fc8c\n0x76fc94"]
    BB102["Block 102\n0x76fcb0\n0x76fd50"]
    BB103["Block 103\n0x76fd50\n0x76fd50"]
    BB104["Block 104\n0x76fd54\n0x76fd60"]
    BB105["Block 105\n0x76fd64\n0x76fd84"]
    BB106["Block 106\n0x76fd88\n0x76fd88"]
    BB107["Block 107\n0x76fd8c\n0x76fd90"]
    BB108["Block 108\n0x76fd94\n0x76fda4"]
    BB109["Block 109\n0x76fda8\n0x76fdc0"]
    BB110["Block 110\n0x76fdc4\n0x76fdd8"]
    BB111["Block 111\n0x76fddc\n0x76fde8"]
    BB112["Block 112\n0x76fdec\n0x76fdec"]
    BB113["Block 113\n0x76fdf0\n0x76fe38"]
    BB114["Block 114\n0x76fe3c\n0x76fe44"]
    BB115["Block 115\n0x76fe54\n0x76fe64"]
    BB116["Block 116\n0x76fe68\n0x76fe6c"]
    BB117["Block 117\n0x76fe48\n0x76fe50"]
    BB118["Block 118\n0x76fe70\n0x76fe78"]
    BB119["Block 119\n0x76fe80\n0x76fe80"]
    BB120["Block 120\n0x76fe84\n0x76ff14"]
    BB121["Block 121\n0x76ff18\n0x76ff84"]
    BB122["Block 122\n0x76fc98\n0x76fca8"]
    BB0 -->|"branch false"| BB7
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB18
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB18
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB18
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB18
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB11
    BB10 -->|"fallthrough"| BB17
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB13
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB15
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB18
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB19 -->|"branch false"| BB35
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB29
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB26
    BB22 -->|"branch false"| BB27
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB24
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB29
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB28
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch false"| BB36
    BB33 -->|"branch true"| BB34
    BB34 -->|"fallthrough"| BB36
    BB35 -->|"fallthrough"| BB36
    BB36 -->|"branch false"| BB37
    BB36 -->|"branch true"| BB39
    BB37 -->|"branch false"| BB38
    BB37 -->|"branch true"| BB39
    BB38 -->|"branch false"| BB44
    BB38 -->|"branch true"| BB39
    BB39 -->|"branch false"| BB43
    BB39 -->|"branch true"| BB40
    BB40 -->|"branch false"| BB43
    BB40 -->|"branch true"| BB41
    BB41 -->|"branch false"| BB43
    BB41 -->|"branch true"| BB42
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"fallthrough"| BB46
    BB44 -->|"branch false"| BB47
    BB44 -->|"branch true"| BB45
    BB45 -->|"fallthrough"| BB46
    BB46 -->|"branch false"| BB48
    BB46 -->|"branch true"| BB63
    BB47 -->|"branch false"| BB63
    BB47 -->|"branch true"| BB48
    BB48 -->|"branch false"| BB49
    BB48 -->|"branch true"| BB63
    BB49 -->|"branch false"| BB51
    BB49 -->|"branch true"| BB51
    BB50 -->|"fallthrough"| BB51
    BB51 -->|"branch false"| BB57
    BB51 -->|"branch true"| BB52
    BB52 -->|"fallthrough"| BB53
    BB53 -->|"branch false"| BB56
    BB53 -->|"branch true"| BB54
    BB54 -->|"branch false"| BB56
    BB54 -->|"branch true"| BB55
    BB55 -->|"fallthrough"| BB56
    BB56 -->|"branch false"| BB116
    BB56 -->|"branch true"| BB53
    BB57 -->|"fallthrough"| BB58
    BB58 -->|"branch false"| BB61
    BB58 -->|"branch true"| BB59
    BB59 -->|"branch false"| BB61
    BB59 -->|"branch true"| BB60
    BB60 -->|"fallthrough"| BB61
    BB61 -->|"branch false"| BB62
    BB61 -->|"branch true"| BB58
    BB62 -->|"fallthrough"| BB120
    BB63 -->|"branch false"| BB64
    BB63 -->|"branch true"| BB76
    BB64 -->|"branch false"| BB66
    BB64 -->|"branch true"| BB65
    BB65 -->|"fallthrough"| BB77
    BB66 -->|"branch false"| BB77
    BB66 -->|"branch true"| BB67
    BB67 -->|"branch false"| BB70
    BB67 -->|"branch true"| BB68
    BB68 -->|"fallthrough"| BB70
    BB69 -->|"branch false"| BB72
    BB69 -->|"branch true"| BB70
    BB70 -->|"fallthrough"| BB72
    BB71 -->|"branch false"| BB74
    BB71 -->|"branch true"| BB72
    BB72 -->|"fallthrough"| BB74
    BB73 -->|"branch false"| BB75
    BB73 -->|"branch true"| BB74
    BB74 -->|"fallthrough"| BB75
    BB75 -->|"fallthrough"| BB77
    BB76 -->|"fallthrough"| BB77
    BB77 -->|"branch false"| BB78
    BB77 -->|"branch true"| BB90
    BB78 -->|"branch false"| BB80
    BB78 -->|"branch true"| BB79
    BB79 -->|"fallthrough"| BB80
    BB80 -->|"fallthrough"| BB81
    BB81 -->|"branch false"| BB83
    BB81 -->|"branch true"| BB82
    BB82 -->|"fallthrough"| BB83
    BB83 -->|"branch false"| BB85
    BB83 -->|"branch true"| BB84
    BB84 -->|"fallthrough"| BB85
    BB85 -->|"branch false"| BB88
    BB85 -->|"branch true"| BB86
    BB86 -->|"branch false"| BB88
    BB86 -->|"branch true"| BB87
    BB87 -->|"fallthrough"| BB88
    BB88 -->|"branch false"| BB89
    BB88 -->|"branch true"| BB108
    BB89 -->|"fallthrough"| BB81
    BB90 -->|"branch false"| BB94
    BB90 -->|"branch true"| BB91
    BB91 -->|"branch false"| BB94
    BB91 -->|"branch true"| BB92
    BB92 -->|"branch false"| BB94
    BB92 -->|"branch true"| BB93
    BB93 -->|"branch false"| BB94
    BB93 -->|"branch true"| BB97
    BB94 -->|"branch false"| BB96
    BB94 -->|"branch true"| BB95
    BB95 -->|"fallthrough"| BB96
    BB96 -->|"fallthrough"| BB99
    BB97 -->|"branch false"| BB99
    BB97 -->|"branch true"| BB98
    BB98 -->|"fallthrough"| BB99
    BB99 -->|"fallthrough"| BB100
    BB100 -->|"branch false"| BB102
    BB100 -->|"branch true"| BB101
    BB101 -->|"fallthrough"| BB102
    BB102 -->|"branch false"| BB104
    BB102 -->|"branch true"| BB103
    BB103 -->|"fallthrough"| BB104
    BB104 -->|"branch false"| BB107
    BB104 -->|"branch true"| BB105
    BB105 -->|"branch false"| BB107
    BB105 -->|"branch true"| BB106
    BB106 -->|"fallthrough"| BB107
    BB107 -->|"branch false"| BB122
    BB107 -->|"branch true"| BB108
    BB108 -->|"branch false"| BB119
    BB108 -->|"branch true"| BB109
    BB109 -->|"branch false"| BB119
    BB109 -->|"branch true"| BB110
    BB110 -->|"branch false"| BB113
    BB110 -->|"branch true"| BB111
    BB111 -->|"branch false"| BB113
    BB111 -->|"branch true"| BB112
    BB112 -->|"fallthrough"| BB113
    BB113 -->|"branch false"| BB114
    BB113 -->|"branch true"| BB116
    BB114 -->|"branch false"| BB117
    BB114 -->|"branch true"| BB115
    BB115 -->|"branch false"| BB116
    BB115 -->|"branch true"| BB119
    BB116 -->|"fallthrough"| BB118
    BB117 -->|"fallthrough"| BB118
    BB118 -->|"fallthrough"| BB119
    BB119 -->|"branch false"| BB120
    BB119 -->|"branch true"| BB121
    BB120 -->|"fallthrough"| BB121
    BB122 -->|"fallthrough"| BB100
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x76f384 | 0x76f3d4 | 0 | 2 |
| 1 | 0x76f3d8 | 0x76f3dc | 1 | 2 |
| 2 | 0x76ff58 | 0x76ff84 | 1 | 0 |
| 3 | 0x76f3e0 | 0x76f3e8 | 1 | 2 |
| 4 | 0x76ff58 | 0x76ff84 | 1 | 0 |
| 5 | 0x76f3ec | 0x76f3f0 | 1 | 2 |
| 6 | 0x76ff58 | 0x76ff84 | 1 | 0 |
| 7 | 0x76f3f4 | 0x76f3f8 | 2 | 2 |
| 8 | 0x76ff58 | 0x76ff84 | 1 | 0 |
| 9 | 0x76f3fc | 0x76f400 | 1 | 2 |
| 10 | 0x76f41c | 0x76f420 | 1 | 1 |
| 11 | 0x76f404 | 0x76f408 | 1 | 2 |
| 12 | 0x76f40c | 0x76f410 | 1 | 2 |
| 13 | 0x76f424 | 0x76f424 | 2 | 1 |
| 14 | 0x76f414 | 0x76f418 | 1 | 1 |
| 15 | 0x76f428 | 0x76f434 | 2 | 2 |
| 16 | 0x76ff58 | 0x76ff84 | 1 | 0 |
| 17 | 0x76f438 | 0x76f440 | 2 | 2 |
| 18 | 0x76ff58 | 0x76ff84 | 1 | 0 |
| 19 | 0x76f444 | 0x76f48c | 1 | 2 |
| 20 | 0x76f4b8 | 0x76f4c8 | 1 | 2 |
| 21 | 0x76f4cc | 0x76f4d8 | 1 | 2 |
| 22 | 0x76f4e4 | 0x76f4e8 | 1 | 2 |
| 23 | 0x76f4ec | 0x76f4f8 | 1 | 1 |
| 24 | 0x76f4fc | 0x76f518 | 2 | 2 |
| 25 | 0x76f51c | 0x76f524 | 1 | 2 |
| 26 | 0x76f4dc | 0x76f4e0 | 1 | 1 |
| 27 | 0x76f528 | 0x76f530 | 3 | 1 |
| 28 | 0x76f534 | 0x76f54c | 2 | 2 |
| 29 | 0x76f550 | 0x76f58c | 3 | 2 |
| 30 | 0x76f58c | 0x76f58c | 1 | 1 |
| 31 | 0x76f590 | 0x76f5dc | 2 | 2 |
| 32 | 0x76f5dc | 0x76f5dc | 1 | 1 |
| 33 | 0x76f5e0 | 0x76f658 | 2 | 2 |
| 34 | 0x76f65c | 0x76f688 | 1 | 1 |
| 35 | 0x76f490 | 0x76f4b4 | 1 | 1 |
| 36 | 0x76f68c | 0x76f694 | 3 | 2 |
| 37 | 0x76f698 | 0x76f6a8 | 1 | 2 |
| 38 | 0x76f6ac | 0x76f6b4 | 1 | 2 |
| 39 | 0x76f6d0 | 0x76f6d8 | 3 | 2 |
| 40 | 0x76f6dc | 0x76f6ec | 1 | 2 |
| 41 | 0x76f6f0 | 0x76f6f8 | 1 | 2 |
| 42 | 0x76f6fc | 0x76f708 | 1 | 1 |
| 43 | 0x76f70c | 0x76f710 | 4 | 1 |
| 44 | 0x76f6b8 | 0x76f6b8 | 1 | 2 |
| 45 | 0x76f920 | 0x76f93c | 1 | 1 |
| 46 | 0x76f710 | 0x76f710 | 2 | 2 |
| 47 | 0x76f6bc | 0x76f6c8 | 1 | 2 |
| 48 | 0x76f714 | 0x76f720 | 2 | 2 |
| 49 | 0x76f724 | 0x76f734 | 1 | 2 |
| 50 | 0x76f734 | 0x76f734 | 1 | 1 |
| 51 | 0x76f734 | 0x76f73c | 2 | 2 |
| 52 | 0x76f838 | 0x76f850 | 1 | 1 |
| 53 | 0x76f854 | 0x76f8dc | 2 | 2 |
| 54 | 0x76f8e0 | 0x76f900 | 1 | 2 |
| 55 | 0x76f904 | 0x76f904 | 1 | 1 |
| 56 | 0x76f908 | 0x76f918 | 3 | 2 |
| 57 | 0x76f740 | 0x76f75c | 1 | 1 |
| 58 | 0x76f760 | 0x76f7e4 | 2 | 2 |
| 59 | 0x76f7e8 | 0x76f808 | 1 | 2 |
| 60 | 0x76f80c | 0x76f80c | 1 | 1 |
| 61 | 0x76f810 | 0x76f820 | 3 | 2 |
| 62 | 0x76f824 | 0x76f834 | 1 | 1 |
| 63 | 0x76f940 | 0x76f960 | 3 | 2 |
| 64 | 0x76f994 | 0x76f998 | 1 | 2 |
| 65 | 0x76fa74 | 0x76fa7c | 1 | 1 |
| 66 | 0x76f99c | 0x76f9b4 | 1 | 2 |
| 67 | 0x76f9b8 | 0x76fa58 | 1 | 2 |
| 68 | 0x76fa58 | 0x76fa58 | 1 | 1 |
| 69 | 0x76fa5c | 0x76fa5c | 2 | 2 |
| 70 | 0x76fa5c | 0x76fa5c | 1 | 1 |
| 71 | 0x76fa60 | 0x76fa60 | 2 | 2 |
| 72 | 0x76fa60 | 0x76fa60 | 1 | 1 |
| 73 | 0x76fa64 | 0x76fa64 | 2 | 2 |
| 74 | 0x76fa64 | 0x76fa64 | 1 | 1 |
| 75 | 0x76fa68 | 0x76fa70 | 2 | 1 |
| 76 | 0x76f964 | 0x76f990 | 1 | 1 |
| 77 | 0x76fa80 | 0x76fa8c | 4 | 2 |
| 78 | 0x76fa90 | 0x76fa94 | 1 | 2 |
| 79 | 0x76fa98 | 0x76fa9c | 1 | 1 |
| 80 | 0x76faa0 | 0x76fad8 | 2 | 1 |
| 81 | 0x76fadc | 0x76fadc | 2 | 2 |
| 82 | 0x76fae0 | 0x76fae8 | 1 | 1 |
| 83 | 0x76fb08 | 0x76fbac | 2 | 2 |
| 84 | 0x76fbac | 0x76fbac | 1 | 1 |
| 85 | 0x76fbb0 | 0x76fbbc | 2 | 2 |
| 86 | 0x76fbc0 | 0x76fbe0 | 1 | 2 |
| 87 | 0x76fbe4 | 0x76fbe4 | 1 | 1 |
| 88 | 0x76fbe8 | 0x76fbec | 3 | 2 |
| 89 | 0x76faec | 0x76fb00 | 1 | 1 |
| 90 | 0x76fbf4 | 0x76fbf8 | 1 | 2 |
| 91 | 0x76fbfc | 0x76fc00 | 1 | 2 |
| 92 | 0x76fc04 | 0x76fc08 | 1 | 2 |
| 93 | 0x76fc0c | 0x76fc10 | 1 | 2 |
| 94 | 0x76fc3c | 0x76fc3c | 4 | 2 |
| 95 | 0x76fc40 | 0x76fc44 | 1 | 1 |
| 96 | 0x76fc48 | 0x76fc4c | 2 | 1 |
| 97 | 0x76fc14 | 0x76fc14 | 1 | 2 |
| 98 | 0x76fc18 | 0x76fc38 | 1 | 1 |
| 99 | 0x76fc50 | 0x76fc84 | 3 | 1 |
| 100 | 0x76fc88 | 0x76fc88 | 2 | 2 |
| 101 | 0x76fc8c | 0x76fc94 | 1 | 1 |
| 102 | 0x76fcb0 | 0x76fd50 | 2 | 2 |
| 103 | 0x76fd50 | 0x76fd50 | 1 | 1 |
| 104 | 0x76fd54 | 0x76fd60 | 2 | 2 |
| 105 | 0x76fd64 | 0x76fd84 | 1 | 2 |
| 106 | 0x76fd88 | 0x76fd88 | 1 | 1 |
| 107 | 0x76fd8c | 0x76fd90 | 3 | 2 |
| 108 | 0x76fd94 | 0x76fda4 | 2 | 2 |
| 109 | 0x76fda8 | 0x76fdc0 | 1 | 2 |
| 110 | 0x76fdc4 | 0x76fdd8 | 1 | 2 |
| 111 | 0x76fddc | 0x76fde8 | 1 | 2 |
| 112 | 0x76fdec | 0x76fdec | 1 | 1 |
| 113 | 0x76fdf0 | 0x76fe38 | 3 | 2 |
| 114 | 0x76fe3c | 0x76fe44 | 1 | 2 |
| 115 | 0x76fe54 | 0x76fe64 | 1 | 2 |
| 116 | 0x76fe68 | 0x76fe6c | 3 | 1 |
| 117 | 0x76fe48 | 0x76fe50 | 1 | 1 |
| 118 | 0x76fe70 | 0x76fe78 | 2 | 1 |
| 119 | 0x76fe80 | 0x76fe80 | 4 | 2 |
| 120 | 0x76fe84 | 0x76ff14 | 2 | 1 |
| 121 | 0x76ff18 | 0x76ff84 | 2 | 0 |
| 122 | 0x76fc98 | 0x76fca8 | 1 | 1 |

## Assembly CFG

**Basic Blocks:** 101 | **Edges:** 166

```mermaid
flowchart TD
    BB0["Block 0\n0x76f384\n0x76f3d7"]
    BB1["Block 1\n0x76f3d8\n0x76f3df"]
    BB2["Block 2\n0x76f3e0\n0x76f3eb"]
    BB3["Block 3\n0x76f3ec\n0x76f3f3"]
    BB4["Block 4\n0x76f3f4\n0x76f3fb"]
    BB5["Block 5\n0x76f3fc\n0x76f403"]
    BB6["Block 6\n0x76f404\n0x76f40b"]
    BB7["Block 7\n0x76f40c\n0x76f413"]
    BB8["Block 8\n0x76f414\n0x76f41b"]
    BB9["Block 9\n0x76f41c\n0x76f423"]
    BB10["Block 10\n0x76f424\n0x76f427"]
    BB11["Block 11\n0x76f428\n0x76f437"]
    BB12["Block 12\n0x76f438\n0x76f443"]
    BB13["Block 13\n0x76f444\n0x76f48f"]
    BB14["Block 14\n0x76f490\n0x76f4b7"]
    BB15["Block 15\n0x76f4b8\n0x76f4cb"]
    BB16["Block 16\n0x76f4cc\n0x76f4db"]
    BB17["Block 17\n0x76f4dc\n0x76f4e3"]
    BB18["Block 18\n0x76f4e4\n0x76f4eb"]
    BB19["Block 19\n0x76f4ec\n0x76f4fb"]
    BB20["Block 20\n0x76f4fc\n0x76f51b"]
    BB21["Block 21\n0x76f51c\n0x76f527"]
    BB22["Block 22\n0x76f528\n0x76f533"]
    BB23["Block 23\n0x76f534\n0x76f54f"]
    BB24["Block 24\n0x76f550\n0x76f65b"]
    BB25["Block 25\n0x76f65c\n0x76f68b"]
    BB26["Block 26\n0x76f68c\n0x76f697"]
    BB27["Block 27\n0x76f698\n0x76f6ab"]
    BB28["Block 28\n0x76f6ac\n0x76f6b7"]
    BB29["Block 29\n0x76f6b8\n0x76f6bb"]
    BB30["Block 30\n0x76f6bc\n0x76f6cb"]
    BB31["Block 31\n0x76f6cc\n0x76f6cf"]
    BB32["Block 32\n0x76f6d0\n0x76f6db"]
    BB33["Block 33\n0x76f6dc\n0x76f6ef"]
    BB34["Block 34\n0x76f6f0\n0x76f6fb"]
    BB35["Block 35\n0x76f6fc\n0x76f70b"]
    BB36["Block 36\n0x76f70c\n0x76f713"]
    BB37["Block 37\n0x76f714\n0x76f723"]
    BB38["Block 38\n0x76f724\n0x76f73f"]
    BB39["Block 39\n0x76f740\n0x76f75f"]
    BB40["Block 40\n0x76f760\n0x76f7e7"]
    BB41["Block 41\n0x76f7e8\n0x76f80b"]
    BB42["Block 42\n0x76f80c\n0x76f80f"]
    BB43["Block 43\n0x76f810\n0x76f823"]
    BB44["Block 44\n0x76f824\n0x76f837"]
    BB45["Block 45\n0x76f838\n0x76f853"]
    BB46["Block 46\n0x76f854\n0x76f8df"]
    BB47["Block 47\n0x76f8e0\n0x76f903"]
    BB48["Block 48\n0x76f904\n0x76f907"]
    BB49["Block 49\n0x76f908\n0x76f91b"]
    BB50["Block 50\n0x76f91c\n0x76f91f"]
    BB51["Block 51\n0x76f920\n0x76f93f"]
    BB52["Block 52\n0x76f940\n0x76f963"]
    BB53["Block 53\n0x76f964\n0x76f993"]
    BB54["Block 54\n0x76f994\n0x76f99b"]
    BB55["Block 55\n0x76f99c\n0x76f9b7"]
    BB56["Block 56\n0x76f9b8\n0x76fa73"]
    BB57["Block 57\n0x76fa74\n0x76fa7f"]
    BB58["Block 58\n0x76fa80\n0x76fa8f"]
    BB59["Block 59\n0x76fa90\n0x76fa97"]
    BB60["Block 60\n0x76fa98\n0x76fa9f"]
    BB61["Block 61\n0x76faa0\n0x76fadf"]
    BB62["Block 62\n0x76fae0\n0x76faeb"]
    BB63["Block 63\n0x76faec\n0x76fb07"]
    BB64["Block 64\n0x76fb08\n0x76fbbf"]
    BB65["Block 65\n0x76fbc0\n0x76fbe3"]
    BB66["Block 66\n0x76fbe4\n0x76fbe7"]
    BB67["Block 67\n0x76fbe8\n0x76fbef"]
    BB68["Block 68\n0x76fbf0\n0x76fbf3"]
    BB69["Block 69\n0x76fbf4\n0x76fbfb"]
    BB70["Block 70\n0x76fbfc\n0x76fc03"]
    BB71["Block 71\n0x76fc04\n0x76fc0b"]
    BB72["Block 72\n0x76fc0c\n0x76fc13"]
    BB73["Block 73\n0x76fc14\n0x76fc17"]
    BB74["Block 74\n0x76fc18\n0x76fc3b"]
    BB75["Block 75\n0x76fc3c\n0x76fc3f"]
    BB76["Block 76\n0x76fc40\n0x76fc47"]
    BB77["Block 77\n0x76fc48\n0x76fc4f"]
    BB78["Block 78\n0x76fc50\n0x76fc8b"]
    BB79["Block 79\n0x76fc8c\n0x76fc97"]
    BB80["Block 80\n0x76fc98\n0x76fcaf"]
    BB81["Block 81\n0x76fcb0\n0x76fd63"]
    BB82["Block 82\n0x76fd64\n0x76fd87"]
    BB83["Block 83\n0x76fd88\n0x76fd8b"]
    BB84["Block 84\n0x76fd8c\n0x76fd93"]
    BB85["Block 85\n0x76fd94\n0x76fda7"]
    BB86["Block 86\n0x76fda8\n0x76fdc3"]
    BB87["Block 87\n0x76fdc4\n0x76fddb"]
    BB88["Block 88\n0x76fddc\n0x76fdeb"]
    BB89["Block 89\n0x76fdec\n0x76fdef"]
    BB90["Block 90\n0x76fdf0\n0x76fe3b"]
    BB91["Block 91\n0x76fe3c\n0x76fe47"]
    BB92["Block 92\n0x76fe48\n0x76fe53"]
    BB93["Block 93\n0x76fe54\n0x76fe67"]
    BB94["Block 94\n0x76fe68\n0x76fe6f"]
    BB95["Block 95\n0x76fe70\n0x76fe7b"]
    BB96["Block 96\n0x76fe7c\n0x76fe7f"]
    BB97["Block 97\n0x76fe80\n0x76fe83"]
    BB98["Block 98\n0x76fe84\n0x76ff17"]
    BB99["Block 99\n0x76ff18\n0x76ff57"]
    BB100["Block 100\n0x76ff58\n0x76ff87"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB100
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB100
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB100
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB100
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB9
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB10
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB10
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB11
    BB9 -->|"UNCONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB100
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB100
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"UNCONDITIONAL JUMP"| BB26
    BB15 -->|"CONDITIONAL JUMP"| BB24
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"UNCONDITIONAL JUMP"| BB22
    BB18 -->|"CONDITIONAL JUMP"| BB22
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB20
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB24
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB23
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB26
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB32
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB32
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB32
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB51
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB37
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"UNCONDITIONAL JUMP"| BB52
    BB32 -->|"CONDITIONAL JUMP"| BB36
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB36
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB36
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB52
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB52
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB45
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"CONDITIONAL JUMP"| BB43
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"CONDITIONAL JUMP"| BB43
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"CONDITIONAL JUMP"| BB40
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"UNCONDITIONAL JUMP"| BB98
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"CONDITIONAL JUMP"| BB49
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"CONDITIONAL JUMP"| BB49
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"CONDITIONAL JUMP"| BB46
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"UNCONDITIONAL JUMP"| BB94
    BB51 -->|"CONDITIONAL JUMP"| BB37
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"CONDITIONAL JUMP"| BB54
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"UNCONDITIONAL JUMP"| BB58
    BB54 -->|"CONDITIONAL JUMP"| BB57
    BB54 -->|"FALL THROUGH"| BB55
    BB55 -->|"CONDITIONAL JUMP"| BB58
    BB55 -->|"FALL THROUGH"| BB56
    BB56 -->|"UNCONDITIONAL JUMP"| BB58
    BB57 -->|"FALL THROUGH"| BB58
    BB58 -->|"CONDITIONAL JUMP"| BB69
    BB58 -->|"FALL THROUGH"| BB59
    BB59 -->|"CONDITIONAL JUMP"| BB61
    BB59 -->|"FALL THROUGH"| BB60
    BB60 -->|"FALL THROUGH"| BB61
    BB61 -->|"CONDITIONAL JUMP"| BB64
    BB61 -->|"FALL THROUGH"| BB62
    BB62 -->|"UNCONDITIONAL JUMP"| BB64
    BB63 -->|"CONDITIONAL JUMP"| BB62
    BB63 -->|"FALL THROUGH"| BB64
    BB64 -->|"CONDITIONAL JUMP"| BB67
    BB64 -->|"FALL THROUGH"| BB65
    BB65 -->|"CONDITIONAL JUMP"| BB67
    BB65 -->|"FALL THROUGH"| BB66
    BB66 -->|"FALL THROUGH"| BB67
    BB67 -->|"CONDITIONAL JUMP"| BB63
    BB67 -->|"FALL THROUGH"| BB68
    BB68 -->|"UNCONDITIONAL JUMP"| BB85
    BB69 -->|"CONDITIONAL JUMP"| BB75
    BB69 -->|"FALL THROUGH"| BB70
    BB70 -->|"CONDITIONAL JUMP"| BB75
    BB70 -->|"FALL THROUGH"| BB71
    BB71 -->|"CONDITIONAL JUMP"| BB75
    BB71 -->|"FALL THROUGH"| BB72
    BB72 -->|"CONDITIONAL JUMP"| BB75
    BB72 -->|"FALL THROUGH"| BB73
    BB73 -->|"CONDITIONAL JUMP"| BB78
    BB73 -->|"FALL THROUGH"| BB74
    BB74 -->|"UNCONDITIONAL JUMP"| BB78
    BB75 -->|"CONDITIONAL JUMP"| BB77
    BB75 -->|"FALL THROUGH"| BB76
    BB76 -->|"FALL THROUGH"| BB77
    BB77 -->|"FALL THROUGH"| BB78
    BB78 -->|"CONDITIONAL JUMP"| BB81
    BB78 -->|"FALL THROUGH"| BB79
    BB79 -->|"UNCONDITIONAL JUMP"| BB81
    BB80 -->|"CONDITIONAL JUMP"| BB79
    BB80 -->|"FALL THROUGH"| BB81
    BB81 -->|"CONDITIONAL JUMP"| BB84
    BB81 -->|"FALL THROUGH"| BB82
    BB82 -->|"CONDITIONAL JUMP"| BB84
    BB82 -->|"FALL THROUGH"| BB83
    BB83 -->|"FALL THROUGH"| BB84
    BB84 -->|"CONDITIONAL JUMP"| BB80
    BB84 -->|"FALL THROUGH"| BB85
    BB85 -->|"CONDITIONAL JUMP"| BB97
    BB85 -->|"FALL THROUGH"| BB86
    BB86 -->|"CONDITIONAL JUMP"| BB97
    BB86 -->|"FALL THROUGH"| BB87
    BB87 -->|"CONDITIONAL JUMP"| BB90
    BB87 -->|"FALL THROUGH"| BB88
    BB88 -->|"CONDITIONAL JUMP"| BB90
    BB88 -->|"FALL THROUGH"| BB89
    BB89 -->|"FALL THROUGH"| BB90
    BB90 -->|"CONDITIONAL JUMP"| BB94
    BB90 -->|"FALL THROUGH"| BB91
    BB91 -->|"CONDITIONAL JUMP"| BB93
    BB91 -->|"FALL THROUGH"| BB92
    BB92 -->|"UNCONDITIONAL JUMP"| BB95
    BB93 -->|"CONDITIONAL JUMP"| BB97
    BB93 -->|"FALL THROUGH"| BB94
    BB94 -->|"FALL THROUGH"| BB95
    BB95 -->|"CONDITIONAL JUMP"| BB98
    BB95 -->|"FALL THROUGH"| BB96
    BB96 -->|"UNCONDITIONAL JUMP"| BB99
    BB97 -->|"CONDITIONAL JUMP"| BB99
    BB97 -->|"FALL THROUGH"| BB98
    BB98 -->|"FALL THROUGH"| BB99
    BB99 -->|"FALL THROUGH"| BB100
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x76f384 | 0x76f3d7 | 21 |
| 1 | 0x76f3d8 | 0x76f3df | 2 |
| 2 | 0x76f3e0 | 0x76f3eb | 3 |
| 3 | 0x76f3ec | 0x76f3f3 | 2 |
| 4 | 0x76f3f4 | 0x76f3fb | 2 |
| 5 | 0x76f3fc | 0x76f403 | 2 |
| 6 | 0x76f404 | 0x76f40b | 2 |
| 7 | 0x76f40c | 0x76f413 | 2 |
| 8 | 0x76f414 | 0x76f41b | 2 |
| 9 | 0x76f41c | 0x76f423 | 2 |
| 10 | 0x76f424 | 0x76f427 | 1 |
| 11 | 0x76f428 | 0x76f437 | 4 |
| 12 | 0x76f438 | 0x76f443 | 3 |
| 13 | 0x76f444 | 0x76f48f | 19 |
| 14 | 0x76f490 | 0x76f4b7 | 10 |
| 15 | 0x76f4b8 | 0x76f4cb | 5 |
| 16 | 0x76f4cc | 0x76f4db | 4 |
| 17 | 0x76f4dc | 0x76f4e3 | 2 |
| 18 | 0x76f4e4 | 0x76f4eb | 2 |
| 19 | 0x76f4ec | 0x76f4fb | 4 |
| 20 | 0x76f4fc | 0x76f51b | 8 |
| 21 | 0x76f51c | 0x76f527 | 3 |
| 22 | 0x76f528 | 0x76f533 | 3 |
| 23 | 0x76f534 | 0x76f54f | 7 |
| 24 | 0x76f550 | 0x76f65b | 67 |
| 25 | 0x76f65c | 0x76f68b | 12 |
| 26 | 0x76f68c | 0x76f697 | 3 |
| 27 | 0x76f698 | 0x76f6ab | 5 |
| 28 | 0x76f6ac | 0x76f6b7 | 3 |
| 29 | 0x76f6b8 | 0x76f6bb | 1 |
| 30 | 0x76f6bc | 0x76f6cb | 4 |
| 31 | 0x76f6cc | 0x76f6cf | 1 |
| 32 | 0x76f6d0 | 0x76f6db | 3 |
| 33 | 0x76f6dc | 0x76f6ef | 5 |
| 34 | 0x76f6f0 | 0x76f6fb | 3 |
| 35 | 0x76f6fc | 0x76f70b | 4 |
| 36 | 0x76f70c | 0x76f713 | 2 |
| 37 | 0x76f714 | 0x76f723 | 4 |
| 38 | 0x76f724 | 0x76f73f | 7 |
| 39 | 0x76f740 | 0x76f75f | 8 |
| 40 | 0x76f760 | 0x76f7e7 | 34 |
| 41 | 0x76f7e8 | 0x76f80b | 9 |
| 42 | 0x76f80c | 0x76f80f | 1 |
| 43 | 0x76f810 | 0x76f823 | 5 |
| 44 | 0x76f824 | 0x76f837 | 5 |
| 45 | 0x76f838 | 0x76f853 | 7 |
| 46 | 0x76f854 | 0x76f8df | 35 |
| 47 | 0x76f8e0 | 0x76f903 | 9 |
| 48 | 0x76f904 | 0x76f907 | 1 |
| 49 | 0x76f908 | 0x76f91b | 5 |
| 50 | 0x76f91c | 0x76f91f | 1 |
| 51 | 0x76f920 | 0x76f93f | 8 |
| 52 | 0x76f940 | 0x76f963 | 9 |
| 53 | 0x76f964 | 0x76f993 | 12 |
| 54 | 0x76f994 | 0x76f99b | 2 |
| 55 | 0x76f99c | 0x76f9b7 | 7 |
| 56 | 0x76f9b8 | 0x76fa73 | 47 |
| 57 | 0x76fa74 | 0x76fa7f | 3 |
| 58 | 0x76fa80 | 0x76fa8f | 4 |
| 59 | 0x76fa90 | 0x76fa97 | 2 |
| 60 | 0x76fa98 | 0x76fa9f | 2 |
| 61 | 0x76faa0 | 0x76fadf | 16 |
| 62 | 0x76fae0 | 0x76faeb | 3 |
| 63 | 0x76faec | 0x76fb07 | 7 |
| 64 | 0x76fb08 | 0x76fbbf | 46 |
| 65 | 0x76fbc0 | 0x76fbe3 | 9 |
| 66 | 0x76fbe4 | 0x76fbe7 | 1 |
| 67 | 0x76fbe8 | 0x76fbef | 2 |
| 68 | 0x76fbf0 | 0x76fbf3 | 1 |
| 69 | 0x76fbf4 | 0x76fbfb | 2 |
| 70 | 0x76fbfc | 0x76fc03 | 2 |
| 71 | 0x76fc04 | 0x76fc0b | 2 |
| 72 | 0x76fc0c | 0x76fc13 | 2 |
| 73 | 0x76fc14 | 0x76fc17 | 1 |
| 74 | 0x76fc18 | 0x76fc3b | 9 |
| 75 | 0x76fc3c | 0x76fc3f | 1 |
| 76 | 0x76fc40 | 0x76fc47 | 2 |
| 77 | 0x76fc48 | 0x76fc4f | 2 |
| 78 | 0x76fc50 | 0x76fc8b | 15 |
| 79 | 0x76fc8c | 0x76fc97 | 3 |
| 80 | 0x76fc98 | 0x76fcaf | 6 |
| 81 | 0x76fcb0 | 0x76fd63 | 45 |
| 82 | 0x76fd64 | 0x76fd87 | 9 |
| 83 | 0x76fd88 | 0x76fd8b | 1 |
| 84 | 0x76fd8c | 0x76fd93 | 2 |
| 85 | 0x76fd94 | 0x76fda7 | 5 |
| 86 | 0x76fda8 | 0x76fdc3 | 7 |
| 87 | 0x76fdc4 | 0x76fddb | 6 |
| 88 | 0x76fddc | 0x76fdeb | 4 |
| 89 | 0x76fdec | 0x76fdef | 1 |
| 90 | 0x76fdf0 | 0x76fe3b | 19 |
| 91 | 0x76fe3c | 0x76fe47 | 3 |
| 92 | 0x76fe48 | 0x76fe53 | 3 |
| 93 | 0x76fe54 | 0x76fe67 | 5 |
| 94 | 0x76fe68 | 0x76fe6f | 2 |
| 95 | 0x76fe70 | 0x76fe7b | 3 |
| 96 | 0x76fe7c | 0x76fe7f | 1 |
| 97 | 0x76fe80 | 0x76fe83 | 1 |
| 98 | 0x76fe84 | 0x76ff17 | 37 |
| 99 | 0x76ff18 | 0x76ff57 | 16 |
| 100 | 0x76ff58 | 0x76ff87 | 12 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 3 |
| 3 | 5 |
| 0 | 7 |
| 7 | 9 |
| 9 | 10 |
| 9 | 11 |
| 11 | 12 |
| 11 | 13 |
| 12 | 14 |
| 11 | 15 |
| 9 | 17 |
| 0 | 18 |
| 17 | 19 |
| 19 | 20 |
| 20 | 21 |
| 21 | 22 |
| 22 | 23 |
| 23 | 24 |
| 24 | 25 |
| 21 | 26 |
| 21 | 27 |
| 27 | 28 |
| 20 | 29 |
| 29 | 30 |
| 29 | 31 |
| 31 | 32 |
| 31 | 33 |
| 33 | 34 |
| 19 | 35 |
| 19 | 36 |
| 36 | 37 |
| 37 | 38 |
| 36 | 39 |
| 39 | 40 |
| 40 | 41 |
| 41 | 42 |
| 39 | 43 |
| 38 | 44 |
| 44 | 45 |
| 36 | 46 |
| 44 | 47 |
| 36 | 48 |
| 48 | 49 |
| 51 | 52 |
| 52 | 53 |
| 53 | 54 |
| 54 | 55 |
| 53 | 56 |
| 51 | 57 |
| 57 | 58 |
| 58 | 59 |
| 59 | 60 |
| 58 | 61 |
| 61 | 62 |
| 36 | 63 |
| 63 | 64 |
| 64 | 65 |
| 64 | 66 |
| 66 | 67 |
| 67 | 68 |
| 63 | 76 |
| 77 | 78 |
| 78 | 79 |
| 78 | 80 |
| 80 | 81 |
| 81 | 82 |
| 81 | 83 |
| 83 | 84 |
| 83 | 85 |
| 85 | 86 |
| 86 | 87 |
| 85 | 88 |
| 88 | 89 |
| 77 | 90 |
| 90 | 91 |
| 91 | 92 |
| 92 | 93 |
| 90 | 94 |
| 94 | 95 |
| 94 | 96 |
| 93 | 97 |
| 97 | 98 |
| 90 | 99 |
| 99 | 100 |
| 100 | 101 |
| 100 | 102 |
| 102 | 103 |
| 102 | 104 |
| 104 | 105 |
| 105 | 106 |
| 104 | 107 |
| 77 | 108 |
| 108 | 109 |
| 109 | 110 |
| 110 | 111 |
| 111 | 112 |
| 110 | 113 |
| 113 | 114 |
| 114 | 115 |
| 114 | 117 |
| 107 | 122 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAutomobile * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x328750, 8) |
| call_arg | callee: (ram, 0x3227e0, 8) |
| call_arg | callee: (const, 0xa9, 4) |
| call_arg | callee: (const, 0xa9, 4) |
| call_arg | callee: (const, 0xa9, 4) |
| call_arg | callee: (const, 0xa9, 4) |
| call_arg | callee: (ram, 0x31dfc0, 8) |
| global_write | addr: (unique, 0x10000e27, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (ram, 0x331510, 8) |
| call_arg | callee: (ram, 0x3285a0, 8) |
| call_arg | callee: (ram, 0x327970, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (ram, 0x31dfc0, 8) |
| global_write | addr: (unique, 0x10001772, 8) |
| global_write | addr: (unique, 0x24100, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (register, 0x40c8, 8) |
| global_write | addr: (register, 0x40c8, 8) |

## Call Graph

```mermaid
flowchart LR
    HydraulicControl["HydraulicControl"]
    ProcessControl_caller["ProcessControl"]
    ProcessControl_caller --> HydraulicControl
    IsPlayer_callee["IsPlayer"]
    HydraulicControl -->|"call"| IsPlayer_callee
    GetSpecialColModel_callee["GetSpecialColModel"]
    HydraulicControl -->|"call"| GetSpecialColModel_callee
    None_callee[""]
    HydraulicControl -->|"call"| None_callee
    None_callee[""]
    HydraulicControl -->|"call"| None_callee
    None_callee[""]
    HydraulicControl -->|"call"| None_callee
    None_callee[""]
    HydraulicControl -->|"call"| None_callee
    GetWheelPosn_callee["GetWheelPosn"]
    HydraulicControl -->|"call"| GetWheelPosn_callee
    AddAudioEvent_callee["AddAudioEvent"]
    HydraulicControl -->|"call"| AddAudioEvent_callee
    GetPadFromPlayer_callee["GetPadFromPlayer"]
    HydraulicControl -->|"call"| GetPadFromPlayer_callee
    HornJustDown_callee["HornJustDown"]
    HydraulicControl -->|"call"| HornJustDown_callee
    GetWheelPosn_callee["GetWheelPosn"]
    HydraulicControl -->|"call"| GetWheelPosn_callee
    AddAudioEvent_callee["AddAudioEvent"]
    HydraulicControl -->|"call"| AddAudioEvent_callee
    GetWheelPosn_callee["GetWheelPosn"]
    HydraulicControl -->|"call"| GetWheelPosn_callee
    AddAudioEvent_callee["AddAudioEvent"]
    HydraulicControl -->|"call"| AddAudioEvent_callee
    GetPadFromPlayer_callee["GetPadFromPlayer"]
    HydraulicControl -->|"call"| GetPadFromPlayer_callee
    GetHydraulicJump_callee["GetHydraulicJump"]
    HydraulicControl -->|"call"| GetHydraulicJump_callee
    GetPadFromPlayer_callee["GetPadFromPlayer"]
    HydraulicControl -->|"call"| GetPadFromPlayer_callee
    GetCarGunLeftRight_callee["GetCarGunLeftRight"]
    HydraulicControl -->|"call"| GetCarGunLeftRight_callee
    GetPadFromPlayer_callee["GetPadFromPlayer"]
    HydraulicControl -->|"call"| GetPadFromPlayer_callee
    GetCarGunUpDown_callee["GetCarGunUpDown"]
    HydraulicControl -->|"call"| GetCarGunUpDown_callee
    atan2f_callee["atan2f"]
    HydraulicControl -->|"call"| atan2f_callee
    cosf_callee["cosf"]
    HydraulicControl -->|"call"| cosf_callee
    sinf_callee["sinf"]
    HydraulicControl -->|"call"| sinf_callee
    GetWheelPosn_callee["GetWheelPosn"]
    HydraulicControl -->|"call"| GetWheelPosn_callee
    GetWheelPosn_callee["GetWheelPosn"]
    HydraulicControl -->|"call"| GetWheelPosn_callee
    AddAudioEvent_callee["AddAudioEvent"]
    HydraulicControl -->|"call"| AddAudioEvent_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessControl` | `CAutomobile` | `0x77459c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsPlayer` | `CPed` | `0x328750` | `0x76f40c` | No | Yes | IsPlayer |
| `GetSpecialColModel` | `CVehicle` | `0x3227e0` | `0x76f43c` | No | Yes | GetSpecialColModel |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x76f510` | No | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x76f514` | No | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x76f520` | No | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x76f548` | No | No |  |
| `GetWheelPosn` | `CVehicleModelInfo` | `0x31dfc0` | `0x76f560` | No | Yes | GetWheelPosn |
| `AddAudioEvent` | `CAEVehicleAudioEntity` | `0x331510` | `0x76f708` | No | Yes | AddAudioEvent |
| `GetPadFromPlayer` | `CPlayerPed` | `0x3285a0` | `0x76f718` | No | Yes | GetPadFromPlayer |
| `HornJustDown` | `CPad` | `0x327970` | `0x76f71c` | No | Yes | HornJustDown |
| `GetWheelPosn` | `CVehicleModelInfo` | `0x31dfc0` | `0x76f784` | No | Yes | GetWheelPosn |
| `AddAudioEvent` | `CAEVehicleAudioEntity` | `0x331510` | `0x76f830` | No | Yes | AddAudioEvent |
| `GetWheelPosn` | `CVehicleModelInfo` | `0x31dfc0` | `0x76f878` | No | Yes | GetWheelPosn |
| `AddAudioEvent` | `CAEVehicleAudioEntity` | `0x331510` | `0x76f934` | No | Yes | AddAudioEvent |
| `GetPadFromPlayer` | `CPlayerPed` | `0x3285a0` | `0x76f9a0` | No | Yes | GetPadFromPlayer |
| `GetHydraulicJump` | `CPad` | `0x32db80` | `0x76f9a4` | No | Yes | GetHydraulicJump |
| `GetPadFromPlayer` | `CPlayerPed` | `0x3285a0` | `0x76f9bc` | No | Yes | GetPadFromPlayer |
| `GetCarGunLeftRight` | `CPad` | `0x32c410` | `0x76f9c8` | No | Yes | GetCarGunLeftRight |
| `GetPadFromPlayer` | `CPlayerPed` | `0x3285a0` | `0x76f9d8` | No | Yes | GetPadFromPlayer |
| `GetCarGunUpDown` | `CPad` | `0x32be20` | `0x76f9f0` | No | Yes | GetCarGunUpDown |
| `atan2f` | `<EXTERNAL>` | `0x31c930` | `0x76fa20` | No | Yes | atan2f |
| `cosf` | `<EXTERNAL>` | `0x31bb80` | `0x76fa34` | No | Yes | cosf |
| `sinf` | `<EXTERNAL>` | `0x31ec10` | `0x76fa44` | No | Yes | sinf |
| `GetWheelPosn` | `CVehicleModelInfo` | `0x31dfc0` | `0x76fb40` | No | Yes | GetWheelPosn |
| `GetWheelPosn` | `CVehicleModelInfo` | `0x31dfc0` | `0x76fce4` | No | Yes | GetWheelPosn |
| `AddAudioEvent` | `CAEVehicleAudioEntity` | `0x331510` | `0x76fe74` | No | Yes | AddAudioEvent |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8848a8` | — | — | INDIRECTION | No | Yes |
| `0x9026c0` | — | — | DATA | No | Yes |
| `0x7753a0` | CAutomobile::ProcessControl | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CAutomobile`

```mermaid
classDiagram
    class CAutomobile {
        CVehicle super_CVehicle
        CDamageManager Damage
        CDoor[6] Door
        RwFrame *[25] m_aCarNodes
        CBouncingPanel[3] BouncingPanels
        UpdateMovingCollision()
        OpenDoor()
        SetTotalDamage()
        ProcessControlCollisionCheck()
        TellHeliToGoToCoors()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x93bb40`
