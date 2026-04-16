# Function: `ProcessCarWheelPair`

> **Qualified Name:** `CAutomobile::ProcessCarWheelPair`

| Property | Value |
| -------- | ----- |
| **Address** | `0x777260` |
| **Signature** | `void ProcessCarWheelPair(CAutomobile * this, int32 nWheel1, int32 nWheel2, float fSteerAngle, CVector * aWheelSpeeds, CVector * aWheelOffsets, float fAdhesiveScalar, float fDriveForce, float fFrictionForce, bool bFrontWheels)` |
| **Return Type** | `void` |
| **Namespace** | `CAutomobile` |
| **Class** | `CAutomobile` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 638 |
| **Body Range** | `0x777260` .. `0x777c57` |

## Function Metadata

**Comment:**

Automobile.cpp:11522
DWARF DIE: 10d2e40
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ProcessCarWheelPair(CAutomobile * this, int32 nWheel1, int32 nWheel2, float fSteerAngle, CVector * aWheelSpeeds, CVector * aWheelOffsets, float fAdhesiveScalar, float fDriveForce, float fFrictionForce, bool bFrontWheels)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x777260
 * Qualified namespace: CAutomobile
 * Class / struct (namespace): CAutomobile
 * Signature: void ProcessCarWheelPair(CAutomobile * this, int32 nWheel1, int32 nWheel2, float fSteerAngle, CVector * aWheelSpeeds, CVector * aWheelOffsets, float fAdhesiveScalar, float fDriveForce, float fFrictionForce, bool bFrontWheels)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * CALLEE: ApplyTurnForce @ 0x31c000 | CPhysical
 * CALLEE: sinf @ 0x31ec10 | <EXTERNAL>
 * CALLEE: cosf @ 0x31bb80 | <EXTERNAL>
 * CALLEE: Normalise @ 0x32b8a0 | CVector
 * CALLEE: CrossProduct @ 0x31aad0 | (global)
 * CALLEE: GetAdhesiveLimit @ 0x31d780 | SurfaceInfos_c
 * CALLEE: GetWetMultiplier @ 0x32f0a0 | SurfaceInfos_c
 * CALLEE: GetAdhesionGroup @ 0x319500 | SurfaceInfos_c
 * CALLEE: GetWheelStatus @ 0x32fac0 | CDamageManager
 * CALLEE: ProcessWheel @ 0x31db90 | CVehicle
 * CALLEE: powf @ 0x32c860 | <EXTERNAL>
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: CVector * | CVector
 * TYPE: float | float
 * TYPE: bool | bool
 * TYPE: CAutomobile * | CAutomobile
 * TYPE: tHandlingData * | tHandlingData
 * TYPE: undefined4 | undefined4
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
 * TYPE: byte | byte
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: tWheelState | tWheelState
 * TYPE: CMatrix * | CMatrix
 * TYPE: uint | uint
 * TYPE: char | char
 * TYPE: undefined1 | undefined1
 * TYPE: ColData * | ColData
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Automobile.cpp:11522
   DWARF DIE: 10d2e40
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ProcessCarWheelPair(CAutomobile * this, int32 nWheel1, int32
   nWheel2, float fSteerAngle, CVector * aWheelSpeeds, CVector * aWheelOffsets, float
   fAdhesiveScalar, float fDriveForce, float fFrictionForce, bool bFrontWheels) */

void __thiscall
CAutomobile::ProcessCarWheelPair
          (CAutomobile *this,int32 nWheel1,int32 nWheel2,float fSteerAngle,CVector *aWheelSpeeds,
          CVector *aWheelOffsets,float fAdhesiveScalar,float fDriveForce,float fFrictionForce,
          bool bFrontWheels)

{
  bool bVar1;
  ColData *pCVar2;
  undefined1 uVar3;
  char cVar4;
  bool bVar5;
  int32 iVar6;
  uint32 uVar7;
  byte bVar8;
  uint uVar9;
  CMatrix *pCVar10;
  undefined4 uVar11;
  tWheelState tVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  tHandlingData *ptVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float unaff_s11;
  float fVar23;
  float fVar24;
  CVector CVar25;
  tWheelState local_c4;
  CVector local_c0;
  CVector local_b0;
  
                    /* Unresolved local var: bool bDriveWheels@[???]
                       Unresolved local var: float fTempSuspensionBias@[???] */
  ptVar16 = (this->super_CVehicle).pHandling;
  uVar3 = (undefined1)ptVar16->nVehicleID;
  cVar4 = mod_HandlingManager.m_aHandlingData[(byte)uVar3].Transmission.m_nDriveType;
  if (bFrontWheels) {
                    /* Begin: inline bool IsFrontWheelDrive(cHandlingDataMgr * this, uint8 vehicle)
                        */
    bVar5 = cVar4 != 'R';
    fVar24 = ptVar16->fSuspensionBias + ptVar16->fSuspensionBias;
  }
  else {
                    /* Begin: inline bool IsRearWheelDrive(cHandlingDataMgr * this, uint8 vehicle)
                        */
    bVar5 = cVar4 != 'F';
    fVar24 = 2.0 - ptVar16->fSuspensionBias * 2.0;
    if (((*(byte *)&(this->super_CVehicle).m_nVehicleFlags >> 5 & 1) == 0) ||
       (((byte)(this->super_CVehicle).hFlagsLocal >> 6 & 1) != 0)) {
      if ((cVar4 == 'F') || (this->nBrakesOn == 0)) {
                    /* Begin: inline bool IsRearWheelDrive(cHandlingDataMgr * this, uint8 vehicle)
                        */
        if (((*(byte *)((long)&(this->super_CVehicle).hFlagsLocal + 2) >> 3 & 1) == 0) &&
           (mod_HandlingManager.m_aHandlingData[(byte)uVar3].Transmission.m_nDriveType != 'F')) {
          fAdhesiveScalar = this->m_fTyreTemp * fAdhesiveScalar;
        }
      }
      else {
                    /* Begin: lexical_block_2
                       Unresolved local var: float fBurnoutRotForce@[???] */
        fVar17 = (this->super_CVehicle).super_CPhysical.m_fTurnMass;
                    /* Begin: inline CMatrix * GetMatrix(CPhysical * this) */
        pCVar10 = (this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline float Min(float v1, float v2) */
                    /* Begin: inline CVector operator*(float f, CVector * v) */
        fVar23 = (float)NEON_fminnm(3000.0 / fVar17,0x3f800000);
        fVar23 = (this->super_CVehicle).m_fSteerAngle * fVar17 * -0.002 * fVar23;
        CVar25.super_RwV3d.x = fVar23 * pCVar10->xx;
        CVar25.super_RwV3d.y = fVar23 * pCVar10->yx;
        CVar25.super_RwV3d.z = fVar23 * pCVar10->zx;
        CPhysical::ApplyTurnForce
                  ((CPhysical *)this,(CVector)aWheelOffsets[nWheel1].super_RwV3d,CVar25);
        fFrictionForce = 0.0;
        bVar5 = true;
        fAdhesiveScalar = 0.0;
      }
    }
    else {
      fFrictionForce = 20000.0;
    }
  }
  fVar23 = this->m_aWheelCounts[nWheel1];
  if ((0.0 < fVar23) || (0.0 < this->m_aWheelCounts[nWheel2])) {
                    /* Begin: lexical_block_4
                       Unresolved local var: bool bSteeringWheels@[???]
                       Unresolved local var: float fSin@[???]
                       Unresolved local var: float fCos@[???]
                       Unresolved local var: float fThrust@[???]
                       Unresolved local var: CVector vecForward@[???]
                       Unresolved local var: CVector vecRight@[???]
                       Unresolved local var: float fAdhesiveLimit@[???]
                       Unresolved local var: tWheelState fTempWheelState@[???]
                       Unresolved local var: float BRAKE_BIAS@[???]
                       Unresolved local var: float TRACTION_BIAS@[???]
                       Unresolved local var: CVector vecTempStore@[???]
                       Unresolved local var: bool bNeutralHandling@[???] */
    bVar1 = -100.0 < fSteerAngle;
    if (bVar1) {
                    /* Begin: inline float Sin(float f) */
      unaff_s11 = sinf(fSteerAngle);
                    /* Begin: inline float Cos(float f) */
      fSteerAngle = cosf(fSteerAngle);
    }
                    /* Begin: inline int32 GetStatus(CEntity * this) */
    if ((byte)((byte)(this->super_CVehicle).super_CPhysical.super_CEntity.m_info >> 3 | 8) == 8) {
      bVar8 = 0;
    }
    else {
      bVar8 = (byte)(this->super_CVehicle).hFlagsLocal >> 3 & 1;
    }
    if (bFrontWheels) {
      if (bVar8 == 0) {
        ptVar16 = (this->super_CVehicle).pHandling;
        fVar17 = ptVar16->fBrakeBias;
        fVar18 = ptVar16->fTractionBias;
        fVar17 = fVar17 + fVar17;
        fVar18 = fVar18 + fVar18;
      }
      else {
LAB_00777480:
        fVar18 = 1.0;
        fVar17 = 1.0;
      }
    }
    else {
      if (bVar8 != 0) goto LAB_00777480;
      ptVar16 = (this->super_CVehicle).pHandling;
      fVar17 = 2.0 - ptVar16->fBrakeBias * 2.0;
      fVar18 = 2.0 - ptVar16->fTractionBias * 2.0;
    }
    if (0.0 < fVar23) {
                    /* Begin: lexical_block_4_3
                       Unresolved local var: float fAlongNormal@[???]
                       Begin: inline CMatrix * GetMatrix(CPhysical * this) */
      pCVar10 = (this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
      uVar11 = pCVar10->xy;
      uVar14 = pCVar10->yy;
      fVar23 = fDriveForce;
      if (!bVar5) {
        fVar23 = 0.0;
      }
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
      fVar20 = this->m_aWheelColPoints[nWheel1].m_vecNormal.super_RwV3d.y;
      fVar19 = this->m_aWheelColPoints[nWheel1].m_vecNormal.super_RwV3d.x;
      fVar21 = this->m_aWheelColPoints[nWheel1].m_vecNormal.super_RwV3d.z;
      fVar22 = (float)uVar14 * fVar20 + fVar19 * (float)uVar11 + fVar21 * pCVar10->zy;
                    /* Begin: inline CVector * operator-=(CVector * this, CVector * v) */
      local_b0.super_RwV3d.z = pCVar10->zy - fVar22 * fVar21;
      local_b0.super_RwV3d.y = (float)uVar14 - fVar22 * fVar20;
      local_b0.super_RwV3d.x = (float)uVar11 - fVar22 * fVar19;
      CVector::Normalise(&local_b0);
      CVar25 = CrossProduct(&local_b0,&this->m_aWheelColPoints[nWheel1].m_vecNormal);
      local_c0.super_RwV3d.z = CVar25.super_RwV3d.z;
      local_c0.super_RwV3d.y = CVar25.super_RwV3d.y;
      local_c0.super_RwV3d.x = CVar25.super_RwV3d.x;
      CVector::Normalise(&local_c0);
      if ((bVar1) && ((this->super_CVehicle).super_CPhysical.super_CEntity.m_nModelIndex != 0x208))
      {
                    /* Begin: inline CVector operator*(float f, CVector * v) */
                    /* Begin: inline CVector operator*(float f, CVector * v) */
        fVar19 = unaff_s11 * local_c0.super_RwV3d.x;
        fVar20 = unaff_s11 * local_c0.super_RwV3d.y;
        fVar21 = unaff_s11 * local_c0.super_RwV3d.z;
                    /* Begin: inline CVector operator*(float f, CVector * v) */
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
        local_c0.super_RwV3d.x =
             fSteerAngle * local_c0.super_RwV3d.x + local_b0.super_RwV3d.x * unaff_s11;
        local_c0.super_RwV3d.y =
             fSteerAngle * local_c0.super_RwV3d.y + local_b0.super_RwV3d.y * unaff_s11;
        local_c0.super_RwV3d.z =
             fSteerAngle * local_c0.super_RwV3d.z + local_b0.super_RwV3d.z * unaff_s11;
        local_b0.super_RwV3d.y = fSteerAngle * local_b0.super_RwV3d.y - fVar20;
        local_b0.super_RwV3d.x = fSteerAngle * local_b0.super_RwV3d.x - fVar19;
        local_b0.super_RwV3d.z = fSteerAngle * local_b0.super_RwV3d.z - fVar21;
      }
                    /* Begin: inline void SetSurfaceTypeA(CColPoint * this, uint8 nSurfaceType) */
      this->m_aWheelColPoints[nWheel1].m_dataA.m_nSurfaceType = '<';
      fVar20 = SurfaceInfos_c::GetAdhesiveLimit(&g_surfaceInfos,this->m_aWheelColPoints + nWheel1);
      fVar19 = fAdhesiveScalar * fVar20;
      if ((byte)(this->super_CVehicle).super_CPhysical.super_CEntity.m_info < 8) {
                    /* Begin: inline uint8 GetSurfaceTypeB(CColPoint * this) */
        pCVar2 = &this->m_aWheelColPoints[nWheel1].m_dataB;
        fVar19 = SurfaceInfos_c::GetWetMultiplier
                           (&g_surfaceInfos,
                            (uint)this->m_aWheelColPoints[nWheel1].m_dataB.m_nSurfaceType);
        uVar9 = (this->super_CVehicle).hFlagsLocal;
                    /* Begin: inline float Min(float v1, float v2) */
        fVar21 = (float)NEON_fminnm(fVar24 * (4.0 - this->m_aWheelRatios[nWheel1] * 4.0) *
                                             ((this->super_CVehicle).pHandling)->fSuspensionForce,
                                    0x40000000);
        fVar21 = fAdhesiveScalar * fVar20 * fVar19 * fVar21;
        if ((uVar9 >> 0x15 & 1) != 0) {
          iVar6 = SurfaceInfos_c::GetAdhesionGroup(&g_surfaceInfos,(uint)pCVar2->m_nSurfaceType);
          if (2 < iVar6) {
            fVar19 = fVar21 * 1.4;
            goto LAB_00777690;
          }
          uVar9 = (this->super_CVehicle).hFlagsLocal;
        }
        fVar19 = fVar21;
        if ((uVar9 >> 0x14 & 1) != 0) {
          iVar6 = SurfaceInfos_c::GetAdhesionGroup(&g_surfaceInfos,(uint)pCVar2->m_nSurfaceType);
          fVar19 = fVar21 * 1.15;
          if (iVar6 < 3) {
            fVar19 = fVar21;
          }
        }
      }
LAB_00777690:
      local_c4 = this->m_aWheelState[nWheel1];
      uVar7 = CDamageManager::GetWheelStatus(&this->Damage,nWheel1);
      if (uVar7 == 1) {
        fVar19 = fVar19 * (this->Damage).fWheelDamageEffect;
      }
      CVehicle::ProcessWheel
                (&this->super_CVehicle,&local_b0,&local_c0,aWheelSpeeds + nWheel1,
                 aWheelOffsets + nWheel1,(uint)this->nNoOfContactWheels,fVar23,
                 fFrictionForce * fVar17,fVar18 * fVar19,(char)nWheel1,
                 this->m_aWheelLongitudinalSlip + nWheel1,&local_c4,(ushort)(uVar7 == 1));
      tVar12 = local_c4;
      if (((bVar5) && ((this->super_CVehicle).m_fGasPedal < 0.0)) && (local_c4 == WS_SPINNING)) {
        tVar12 = WS_ROLLING;
      }
      this->m_aWheelState[nWheel1] = tVar12;
    }
    if (0.0 < this->m_aWheelCounts[nWheel2]) {
                    /* Begin: lexical_block_4_4 - Disjoint
                       Unresolved local var: float fAlongNormal@[???]
                       Begin: inline CMatrix * GetMatrix(CPhysical * this) */
      pCVar10 = (this->super_CVehicle).super_CPhysical.super_CEntity.super_CPlaceable.m_pMat;
      uVar13 = pCVar10->xy;
      uVar15 = pCVar10->yy;
      fVar23 = fDriveForce;
      if (!bVar5) {
        fVar23 = 0.0;
      }
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
      fVar20 = this->m_aWheelColPoints[nWheel2].m_vecNormal.super_RwV3d.y;
      fVar19 = this->m_aWheelColPoints[nWheel2].m_vecNormal.super_RwV3d.x;
      fVar21 = this->m_aWheelColPoints[nWheel2].m_vecNormal.super_RwV3d.z;
      fVar22 = (float)uVar15 * fVar20 + fVar19 * (float)uVar13 + fVar21 * pCVar10->zy;
                    /* Begin: inline CVector * operator-=(CVector * this, CVector * v) */
      local_b0.super_RwV3d.z = pCVar10->zy - fVar22 * fVar21;
      local_b0.super_RwV3d.y = (float)uVar15 - fVar22 * fVar20;
      local_b0.super_RwV3d.x = (float)uVar13 - fVar22 * fVar19;
      CVector::Normalise(&local_b0);
      CVar25 = CrossProduct(&local_b0,&this->m_aWheelColPoints[nWheel2].m_vecNormal);
      local_c0.super_RwV3d.z = CVar25.super_RwV3d.z;
      local_c0.super_RwV3d.y = CVar25.super_RwV3d.y;
      local_c0.super_RwV3d.x = CVar25.super_RwV3d.x;
      CVector::Normalise(&local_c0);
      if (bVar1) {
                    /* Begin: inline CVector operator*(float f, CVector * v) */
                    /* Begin: inline CVector operator*(float f, CVector * v) */
        fVar19 = unaff_s11 * local_c0.super_RwV3d.x;
        fVar20 = unaff_s11 * local_c0.super_RwV3d.y;
        fVar21 = unaff_s11 * local_c0.super_RwV3d.z;
                    /* Begin: inline CVector operator*(float f, CVector * v) */
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
        local_c0.super_RwV3d.x =
             fSteerAngle * local_c0.super_RwV3d.x + local_b0.super_RwV3d.x * unaff_s11;
        local_c0.super_RwV3d.y =
             fSteerAngle * local_c0.super_RwV3d.y + local_b0.super_RwV3d.y * unaff_s11;
        local_c0.super_RwV3d.z =
             fSteerAngle * local_c0.super_RwV3d.z + local_b0.super_RwV3d.z * unaff_s11;
        local_b0.super_RwV3d.y = fSteerAngle * local_b0.super_RwV3d.y - fVar20;
        local_b0.super_RwV3d.x = fSteerAngle * local_b0.super_RwV3d.x - fVar19;
        local_b0.super_RwV3d.z = fSteerAngle * local_b0.super_RwV3d.z - fVar21;
      }
                    /* Begin: inline void SetSurfaceTypeA(CColPoint * this, uint8 nSurfaceType) */
      this->m_aWheelColPoints[nWheel2].m_dataA.m_nSurfaceType = '<';
      fVar19 = SurfaceInfos_c::GetAdhesiveLimit(&g_surfaceInfos,this->m_aWheelColPoints + nWheel2);
      fVar19 = fAdhesiveScalar * fVar19;
      if ((byte)(this->super_CVehicle).super_CPhysical.super_CEntity.m_info < 8) {
                    /* Begin: inline uint8 GetSurfaceTypeB(CColPoint * this) */
        pCVar2 = &this->m_aWheelColPoints[nWheel2].m_dataB;
        fVar20 = SurfaceInfos_c::GetWetMultiplier
                           (&g_surfaceInfos,
                            (uint)this->m_aWheelColPoints[nWheel2].m_dataB.m_nSurfaceType);
        uVar9 = (this->super_CVehicle).hFlagsLocal;
        fVar24 = (float)NEON_fminnm(fVar24 * (4.0 - this->m_aWheelRatios[nWheel2] * 4.0) *
                                             ((this->super_CVehicle).pHandling)->fSuspensionForce,
                                    0x40000000);
        fVar24 = fVar19 * fVar20 * fVar24;
        if ((uVar9 >> 0x15 & 1) != 0) {
          iVar6 = SurfaceInfos_c::GetAdhesionGroup(&g_surfaceInfos,(uint)pCVar2->m_nSurfaceType);
          if (2 < iVar6) {
            fVar19 = fVar24 * 1.4;
            goto LAB_00777958;
          }
          uVar9 = (this->super_CVehicle).hFlagsLocal;
        }
        fVar19 = fVar24;
        if ((uVar9 >> 0x14 & 1) != 0) {
          iVar6 = SurfaceInfos_c::GetAdhesionGroup(&g_surfaceInfos,(uint)pCVar2->m_nSurfaceType);
          fVar19 = fVar24 * 1.15;
          if (iVar6 < 3) {
            fVar19 = fVar24;
          }
        }
      }
LAB_00777958:
      local_c4 = this->m_aWheelState[nWheel2];
      uVar7 = CDamageManager::GetWheelStatus(&this->Damage,nWheel2);
      if (uVar7 == 1) {
        fVar19 = fVar19 * (this->Damage).fWheelDamageEffect;
      }
      CVehicle::ProcessWheel
                (&this->super_CVehicle,&local_b0,&local_c0,aWheelSpeeds + nWheel2,
                 aWheelOffsets + nWheel2,(uint)this->nNoOfContactWheels,fVar23,
                 fFrictionForce * fVar17,fVar18 * fVar19,(char)nWheel2,
                 this->m_aWheelLongitudinalSlip + nWheel2,&local_c4,(ushort)(uVar7 == 1));
      tVar12 = local_c4;
      if (((bVar5) && ((this->super_CVehicle).m_fGasPedal < 0.0)) && (local_c4 == WS_SPINNING)) {
        tVar12 = WS_ROLLING;
      }
      this->m_aWheelState[nWheel2] = tVar12;
    }
  }
  if ((!bFrontWheels) && ((*(byte *)((long)&(this->super_CVehicle).hFlagsLocal + 2) >> 3 & 1) == 0))
  {
    if (((this->nBrakesOn == 0) || ((bool)(bVar5 ^ 1))) ||
       ((this->m_aWheelState[1] != WS_SPINNING && (this->m_aWheelState[3] != WS_SPINNING)))) {
      fVar24 = this->m_fTyreTemp;
      if (1.0 < fVar24) {
                    /* Begin: inline float GetTimeStep(void) */
                    /* Begin: inline float Pow(float x, float y) */
        fVar23 = powf(0.995,CTimer::ms_fTimeStep);
        this->m_fTyreTemp = fVar23 * (fVar24 + -1.0) + 1.0;
      }
    }
    else {
                    /* Begin: inline float GetTimeStep(void) */
      fVar24 = this->m_fTyreTemp + CTimer::ms_fTimeStep * 0.001;
      this->m_fTyreTemp = fVar24;
      if (3.0 < fVar24) {
        this->m_fTyreTemp = 3.0;
      }
    }
  }
  if ((*(byte *)((long)&((this->super_CVehicle).pHandling)->mFlags + 3) >> 1 & 1) != 0) {
    return;
  }
  if (this->m_aWheelCounts[nWheel1] <= 0.0) {
    if ((bool)(fDriveForce != 0.0 & bVar5)) {
      fVar24 = this->m_aWheelAngularVelocity[nWheel1];
      if (fDriveForce <= 0.0) {
        if (-1.0 < fVar24) {
          fVar23 = 0.05;
          goto LAB_00777b60;
        }
      }
      else if (fVar24 < 1.0) {
        fVar23 = -0.1;
LAB_00777b60:
        fVar24 = fVar24 + fVar23;
        this->m_aWheelAngularVelocity[nWheel1] = fVar24;
      }
    }
    else {
      fVar24 = this->m_aWheelAngularVelocity[nWheel1] * 0.95;
      this->m_aWheelAngularVelocity[nWheel1] = fVar24;
    }
                    /* Begin: inline float GetTimeStep(void) */
    this->m_aWheelPitchAngles[nWheel1] =
         this->m_aWheelPitchAngles[nWheel1] + CTimer::ms_fTimeStep * fVar24;
  }
  if (0.0 < this->m_aWheelCounts[nWheel2]) {
    return;
  }
  if ((bool)(fDriveForce != 0.0 & bVar5)) {
    fVar24 = this->m_aWheelAngularVelocity[nWheel2];
    if (fDriveForce <= 0.0) {
      if (fVar24 <= -1.0) goto LAB_00777c0c;
      fVar23 = 0.05;
    }
    else {
      if (1.0 <= fVar24) goto LAB_00777c0c;
      fVar23 = -0.1;
    }
    fVar24 = fVar24 + fVar23;
    this->m_aWheelAngularVelocity[nWheel2] = fVar24;
  }
  else {
    fVar24 = this->m_aWheelAngularVelocity[nWheel2] * 0.95;
    this->m_aWheelAngularVelocity[nWheel2] = fVar24;
  }
LAB_00777c0c:
                    /* Begin: inline float GetTimeStep(void) */
  this->m_aWheelPitchAngles[nWheel2] =
       this->m_aWheelPitchAngles[nWheel2] + CTimer::ms_fTimeStep * fVar24;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x777294` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x777294` | **PTRSUB** | `(unique, 0x10000393, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x777294` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000393, 8), (const, 0x4a8, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x7772a4` | **LOAD** | `(unique, 0x1000126f, 4)` | `(const, 0x1b1, 4), (unique, 0x100003a3, 8)` | Load value from memory address |
| 4 | `0x7772a4` | **PTRSUB** | `(unique, 0x100003a3, 8)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x7772a4` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x1000126f, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 6 | `0x7772a4` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x10001303, 1)` | Zero-extend integer to a larger bit-width |
| 7 | `0x7772a4` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x1000131c, 1)` | Zero-extend integer to a larger bit-width |
| 8 | `0x7772a4` | **CAST** | `(unique, 0x10001303, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 9 | `0x7772a4` | **CAST** | `(unique, 0x1000131c, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 10 | `0x7772bc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 11 | `0x7772bc` | **PTRSUB** | `(unique, 0x10000373, 8)` | `(const, 0x0, 8), (const, 0xda6844, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x7772bc` | **PTRSUB** | `(unique, 0x10000d43, 8)` | `(unique, 0x10000373, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x7772bc` | **PTRADD** | `(unique, 0x10000d83, 8)` | `(unique, 0x10000d43, 8), (register, 0x4040, 8), (const, 0xe0, 8)` | Pointer arithmetic with element-size scaling |
| 14 | `0x7772bc` | **PTRSUB** | `(unique, 0x10000d8b, 8)` | `(unique, 0x10000d83, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x7772bc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000d8b, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x7772d0` | **CBRANCH** | `` | `(ram, 0x7772e8, 1), (register, 0x4028, 1)` | Conditional branch based on boolean condition |
| 17 | `0x7772d4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 18 | `0x7772d4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4058, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x7772d8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x52, 1)` | Integer inequality comparison (!=) |
| 20 | `0x7772e0` | **FLOAT_ADD** | `(register, 0x51c0, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point addition |
| 21 | `0x7772e4` | **BRANCH** | `` | `(ram, 0x7773c4, 1)` | Unconditional jump to target address |
| 22 | `0x7772e8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 23 | `0x7772e8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4058, 8), (const, 0xc0, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x7772ec` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10001304, 8)` | Load value from memory address |
| 25 | `0x7772ec` | **PTRSUB** | `(unique, 0x100003c3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x7772ec` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100003c3, 8), (const, 0x568, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x7772ec` | **CAST** | `(unique, 0x10001304, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 28 | `0x7772f0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x46, 1)` | Integer inequality comparison (!=) |
| 29 | `0x7772fc` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5000, 4), (const, 0x40000000, 4)` | Floating-point multiplication |
| 30 | `0x7772fc` | **FLOAT_SUB** | `(register, 0x51c0, 4)` | `(const, 0x40000000, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 31 | `0x777300` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000253, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 32 | `0x777300` | **CBRANCH** | `` | `(ram, 0x777318, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 33 | `0x777300` | **INT_RIGHT** | `(unique, 0x10000252, 1)` | `(unique, 0x4a100, 1), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 34 | `0x777300` | **INT_AND** | `(unique, 0x10000253, 1)` | `(unique, 0x10000252, 1), (const, 0x1, 1)` | Bitwise AND |
| 35 | `0x777304` | **LOAD** | `(unique, 0x10001273, 4)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 36 | `0x777304` | **PTRSUB** | `(unique, 0x100003d3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x777304` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100003d3, 8), (const, 0x4b8, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x777304` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x10001273, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 39 | `0x777308` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000255, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 40 | `0x777308` | **CBRANCH** | `` | `(ram, 0x777318, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 41 | `0x777308` | **INT_RIGHT** | `(unique, 0x10000254, 1)` | `(unique, 0x4a100, 1), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| 42 | `0x777308` | **INT_AND** | `(unique, 0x10000255, 1)` | `(unique, 0x10000254, 1), (const, 0x1, 1)` | Bitwise AND |
| 43 | `0x777310` | **COPY** | `(register, 0x5120, 4)` | `(const, 0x469c4000, 4)` | Direct copy/assignment of a value |
| 44 | `0x777314` | **BRANCH** | `` | `(ram, 0x7773c4, 1)` | Unconditional jump to target address |
| 45 | `0x777318` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x46, 1)` | Integer equality comparison (==) |
| 46 | `0x77731c` | **CBRANCH** | `` | `(ram, 0x7773a0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 47 | `0x777320` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 48 | `0x777320` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xa86, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x777324` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 50 | `0x777324` | **CBRANCH** | `` | `(ram, 0x7773a0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 51 | `0x777334` | **LOAD** | `(register, 0x50e0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 52 | `0x777334` | **PTRSUB** | `(unique, 0x100003eb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x777334` | **PTRSUB** | `(unique, 0x10000dab, 8)` | `(unique, 0x100003eb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x777334` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000dab, 8), (const, 0xb4, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x77733c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 56 | `0x77733c` | **PTRSUB** | `(unique, 0x100003fb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x77733c` | **PTRSUB** | `(unique, 0x10000dbb, 8)` | `(unique, 0x100003fb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x77733c` | **PTRSUB** | `(unique, 0x100010c4, 8)` | `(unique, 0x10000dbb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x77733c` | **PTRSUB** | `(unique, 0x100011d5, 8)` | `(unique, 0x100010c4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x77733c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100011d5, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x777344` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 62 | `0x777344` | **PTRSUB** | `(unique, 0x1000040b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x777344` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000040b, 8), (const, 0x600, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x77734c` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(const, 0x453b8000, 4), (register, 0x50e0, 4)` | Floating-point division |
| 65 | `0x777350` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x1000041b, 8)` | Load value from memory address |
| 66 | `0x777350` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 67 | `0x777350` | **PTRSUB** | `(unique, 0x1000041b, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x777350` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x777354` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 70 | `0x777354` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x77735c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x50e0, 4), (const, 0xbb03126f, 4)` | Floating-point multiplication |
| 72 | `0x777360` | **CALLOTHER** | `(unique, 0x1000131d, 4)` | `(const, 0xa9, 4), (register, 0x5020, 4), (const, 0x3f800000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 73 | `0x777360` | **CAST** | `(register, 0x5020, 4)` | `(unique, 0x1000131d, 4)` | Type cast without changing bit representation |
| 74 | `0x777364` | **INT_SEXT** | `(unique, 0x6db00, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 75 | `0x777364` | **PTRADD** | `(unique, 0x10001321, 8)` | `(register, 0x4020, 8), (unique, 0x6db00, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 76 | `0x777364` | **PTRSUB** | `(register, 0x4040, 8)` | `(unique, 0x10001321, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 77 | `0x777368` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 78 | `0x777370` | **FLOAT_MULT** | `(register, 0x50e0, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 79 | `0x777374` | **LOAD** | `(unique, 0x10000293, 12)` | `(const, 0x1b1, 4), (register, 0x4040, 8)` | Load value from memory address |
| 80 | `0x777378` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x50e0, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 81 | `0x77737c` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x50e0, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 82 | `0x777380` | **FLOAT_MULT** | `(register, 0x50a0, 4)` | `(register, 0x50e0, 4), (register, 0x50c0, 4)` | Floating-point multiplication |
| 83 | `0x777388` | **CALL** | `` | `(ram, 0x31c000, 8), (unique, 0x10001329, 8), (unique, 0x10001331, 12)...` | Direct function call |
| 84 | `0x777388` | **PIECE** | `(VARIABLE, 0x10, 12)` | `(register, 0x50a0, 4), (VARIABLE, 0x20, 8)` | Concatenate two values into a larger one |
| 85 | `0x777388` | **PIECE** | `(VARIABLE, 0x20, 8)` | `(register, 0x5080, 4), (register, 0x5060, 4)` | Concatenate two values into a larger one |
| 86 | `0x777388` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0xaa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x777388` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xaa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x777388` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xaa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x777388` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xaa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x777388` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0xaa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x777388` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xaa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x777388` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xaa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x777388` | **CAST** | `(unique, 0x10001329, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 94 | `0x777388` | **CAST** | `(unique, 0x10001331, 12)` | `(unique, 0x10000293, 12)` | Type cast without changing bit representation |
| 95 | `0x777390` | **COPY** | `(register, 0x5120, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 96 | `0x777394` | **COPY** | `(unique, 0x1000032f, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 97 | `0x777398` | **COPY** | `(register, 0x5140, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 98 | `0x77739c` | **BRANCH** | `` | `(ram, 0x7773c4, 1)` | Unconditional jump to target address |
| 99 | `0x7773a0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 100 | `0x7773a0` | **PTRSUB** | `(unique, 0x1000043b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x7773a0` | **PTRSUB** | `(unique, 0x10000dd3, 8)` | `(unique, 0x1000043b, 8), (const, 0x4b8, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x7773a0` | **INT_ADD** | `(unique, 0x10001314, 8)` | `(unique, 0x1000130c, 8), (const, 0x2, 8)` | Integer addition |
| 103 | `0x7773a0` | **CAST** | `(unique, 0x1000130c, 8)` | `(unique, 0x10000dd3, 8)` | Type cast without changing bit representation |
| 104 | `0x7773a0` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10001314, 8)` | Type cast without changing bit representation |
| 105 | `0x7773a4` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000025f, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 106 | `0x7773a4` | **CBRANCH** | `` | `(ram, 0x7773c4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 107 | `0x7773a4` | **INT_RIGHT** | `(unique, 0x1000025e, 1)` | `(unique, 0x4a100, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 108 | `0x7773a4` | **INT_AND** | `(unique, 0x1000025f, 1)` | `(unique, 0x1000025e, 1), (const, 0x1, 1)` | Bitwise AND |
| 109 | `0x7773b0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 110 | `0x7773b0` | **PTRSUB** | `(unique, 0x10000383, 8)` | `(const, 0x0, 8), (const, 0xda6844, 8)` | Pointer subtraction or struct field offset access |
| 111 | `0x7773b0` | **PTRSUB** | `(unique, 0x10000d5b, 8)` | `(unique, 0x10000383, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x7773b0` | **PTRADD** | `(unique, 0x10000de3, 8)` | `(unique, 0x10000d5b, 8), (register, 0x4040, 8), (const, 0xe0, 8)` | Pointer arithmetic with element-size scaling |
| 113 | `0x7773b0` | **PTRSUB** | `(unique, 0x10000deb, 8)` | `(unique, 0x10000de3, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x7773b0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000deb, 8), (const, 0x48, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x7773b4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x46, 1)` | Integer inequality comparison (!=) |
| 116 | `0x7773b8` | **CBRANCH** | `` | `(ram, 0x7773c4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 117 | `0x7773bc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 118 | `0x7773bc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xac0, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x7773c0` | **FLOAT_MULT** | `(register, 0x5140, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 120 | `0x7773c4` | **MULTIEQUAL** | `(register, 0x51c0, 4)` | `(register, 0x51c0, 4), (register, 0x51c0, 4), (register, 0x51c0, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 121 | `0x7773c4` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(register, 0x5060, 4), (register, 0x5120, 4), (register, 0x5120, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 122 | `0x7773c4` | **MULTIEQUAL** | `(register, 0x5140, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5140, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 123 | `0x7773c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 124 | `0x7773c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 125 | `0x7773c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 126 | `0x7773c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 127 | `0x7773c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 128 | `0x7773c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 129 | `0x7773c4` | **MULTIEQUAL** | `(unique, 0x10000328, 1)` | `(register, 0x108, 1), (register, 0x108, 1), (unique, 0x1000032f, 1), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 130 | `0x7773c4` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 131 | `0x7773c4` | **INT_SEXT** | `(unique, 0x1000047b, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 132 | `0x7773c4` | **INT_SEXT** | `(unique, 0x10000483, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 133 | `0x7773c8` | **LOAD** | `(register, 0x51a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 134 | `0x7773c8` | **PTRSUB** | `(unique, 0x10000493, 8)` | `(register, 0x4000, 8), (const, 0xa10, 8)` | Pointer subtraction or struct field offset access |
| 135 | `0x7773c8` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000493, 8), (unique, 0x1000047b, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 136 | `0x7773cc` | **INT_SEXT** | `(register, 0x40e0, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 137 | `0x7773cc` | **INT_SEXT** | `(register, 0x40e0, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 138 | `0x7773cc` | **INT_SEXT** | `(register, 0x40e0, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 139 | `0x7773cc` | **INT_SEXT** | `(register, 0x40e0, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 140 | `0x7773cc` | **INT_SEXT** | `(register, 0x40e0, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 141 | `0x7773cc` | **INT_SEXT** | `(register, 0x40e0, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 142 | `0x7773cc` | **INT_SEXT** | `(register, 0x40e0, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 143 | `0x7773cc` | **INT_SEXT** | `(register, 0x40e0, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 144 | `0x7773cc` | **INT_SEXT** | `(register, 0x40e0, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 145 | `0x7773cc` | **INT_SEXT** | `(register, 0x40e0, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 146 | `0x7773cc` | **INT_SEXT** | `(register, 0x40e0, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 147 | `0x7773cc` | **INT_SEXT** | `(register, 0x40e0, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 148 | `0x7773cc` | **INT_SEXT** | `(register, 0x40e0, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 149 | `0x7773cc` | **INT_SEXT** | `(register, 0x40e0, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 150 | `0x7773cc` | **INT_SEXT** | `(register, 0x40e0, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 151 | `0x7773cc` | **INT_SEXT** | `(register, 0x40e0, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 152 | `0x7773cc` | **INT_SEXT** | `(register, 0x40e0, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 153 | `0x7773cc` | **INT_SEXT** | `(register, 0x40e0, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 154 | `0x7773cc` | **INT_SEXT** | `(register, 0x40e0, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 155 | `0x7773cc` | **INT_SEXT** | `(register, 0x40e0, 8)` | `(register, 0x4008, 4)` | Sign-extend integer to a larger bit-width |
| 156 | `0x7773d4` | **CBRANCH** | `` | `(ram, 0x7773e8, 1), (unique, 0x100002ce, 1)` | Conditional branch based on boolean condition |
| 157 | `0x7773d4` | **FLOAT_LESS** | `(unique, 0x100002ce, 1)` | `(const, 0x0, 4), (register, 0x51a0, 4)` | Floating-point less-than |
| 158 | `0x7773d8` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4010, 4)` | Sign-extend integer to a larger bit-width |
| 159 | `0x7773dc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 160 | `0x7773dc` | **PTRSUB** | `(unique, 0x100004b3, 8)` | `(register, 0x4000, 8), (const, 0xa10, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x7773dc` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100004b3, 8), (unique, 0xb700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 162 | `0x7773e4` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 163 | `0x7773e4` | **CBRANCH** | `` | `(ram, 0x777a28, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 164 | `0x7773f4` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0xc2c80000, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 165 | `0x7773f4` | **CBRANCH** | `` | `(ram, 0x777424, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 166 | `0x777400` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31ec10, 8), (register, 0x5000, 4)` | Direct function call |
| 167 | `0x777400` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x777400` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x777400` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x777400` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x777400` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x777400` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x777400` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x77740c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31bb80, 8), (register, 0x5000, 4)` | Direct function call |
| 175 | `0x77740c` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x77740c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x77740c` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x77740c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x77740c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x77740c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x77740c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x777420` | **BRANCH** | `` | `(ram, 0x777428, 1)` | Unconditional jump to target address |
| 183 | `0x777428` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 184 | `0x777428` | **MULTIEQUAL** | `(register, 0x5180, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 185 | `0x777428` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 186 | `0x777428` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 187 | `0x777428` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 188 | `0x777428` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 189 | `0x777428` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 190 | `0x777428` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 191 | `0x777428` | **MULTIEQUAL** | `(register, 0x5160, 4)` | `(register, 0x5000, 4), (register, 0x5160, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 192 | `0x777428` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 193 | `0x777428` | **PTRSUB** | `(unique, 0x100004c3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 194 | `0x777428` | **PTRSUB** | `(unique, 0x10000e0b, 8)` | `(unique, 0x100004c3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x777428` | **PTRSUB** | `(unique, 0x100010dc, 8)` | `(unique, 0x10000e0b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 196 | `0x777428` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100010dc, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x77742c` | **INT_RIGHT** | `(unique, 0x10000264, 1)` | `(unique, 0x1000133d, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 198 | `0x77742c` | **CAST** | `(unique, 0x1000133d, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 199 | `0x777430` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x10000264, 1), (const, 0x8, 1)` | Bitwise OR |
| 200 | `0x777434` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x1000133e, 1), (const, 0x8, 1)` | Integer equality comparison (==) |
| 201 | `0x777434` | **CAST** | `(unique, 0x1000133e, 1)` | `(unique, 0x59b00, 1)` | Type cast without changing bit representation |
| 202 | `0x777438` | **CBRANCH** | `` | `(ram, 0x777444, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 203 | `0x77743c` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 204 | `0x777440` | **BRANCH** | `` | `(ram, 0x77744c, 1)` | Unconditional jump to target address |
| 205 | `0x777444` | **LOAD** | `(unique, 0x10001277, 4)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 206 | `0x777444` | **PTRSUB** | `(unique, 0x100004d3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 207 | `0x777444` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100004d3, 8), (const, 0x4b8, 8)` | Pointer subtraction or struct field offset access |
| 208 | `0x777444` | **SUBPIECE** | `(unique, 0x4a100, 1)` | `(unique, 0x10001277, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 209 | `0x777448` | **INT_RIGHT** | `(unique, 0x10000265, 1)` | `(unique, 0x4a100, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 210 | `0x777448` | **INT_AND** | `(unique, 0x81f00, 1)` | `(unique, 0x10000265, 1), (const, 0x1, 1)` | Bitwise AND |
| 211 | `0x77744c` | **MULTIEQUAL** | `(register, 0x4040, 1)` | `(register, 0x4040, 1), (unique, 0x81f00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 212 | `0x777454` | **CBRANCH** | `` | `(ram, 0x77747c, 1), (register, 0x4028, 1)` | Conditional branch based on boolean condition |
| 213 | `0x777458` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(register, 0x4040, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 214 | `0x777458` | **CBRANCH** | `` | `(ram, 0x777480, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 215 | `0x77745c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 216 | `0x77745c` | **PTRSUB** | `(unique, 0x100004e3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 217 | `0x77745c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100004e3, 8), (const, 0x4a8, 8)` | Pointer subtraction or struct field offset access |
| 218 | `0x777460` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 219 | `0x777460` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x98, 8)` | Pointer subtraction or struct field offset access |
| 220 | `0x777464` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 221 | `0x777464` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 222 | `0x777468` | **FLOAT_ADD** | `(register, 0x51c0, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point addition |
| 223 | `0x77746c` | **FLOAT_ADD** | `(register, 0x51e0, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point addition |
| 224 | `0x77747c` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(register, 0x4040, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 225 | `0x77747c` | **CBRANCH** | `` | `(ram, 0x777494, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 226 | `0x777480` | **COPY** | `(register, 0x51e0, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 227 | `0x777484` | **COPY** | `(register, 0x51c0, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 228 | `0x777494` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 229 | `0x777494` | **PTRSUB** | `(unique, 0x10000503, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 230 | `0x777494` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000503, 8), (const, 0x4a8, 8)` | Pointer subtraction or struct field offset access |
| 231 | `0x77749c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 232 | `0x77749c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x98, 8)` | Pointer subtraction or struct field offset access |
| 233 | `0x7774a0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 234 | `0x7774a0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0xa8, 8)` | Pointer subtraction or struct field offset access |
| 235 | `0x7774a4` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5000, 4), (const, 0x40000000, 4)` | Floating-point multiplication |
| 236 | `0x7774a4` | **FLOAT_SUB** | `(register, 0x51c0, 4)` | `(const, 0x40000000, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 237 | `0x7774a8` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5020, 4), (const, 0x40000000, 4)` | Floating-point multiplication |
| 238 | `0x7774a8` | **FLOAT_SUB** | `(register, 0x51e0, 4)` | `(const, 0x40000000, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 239 | `0x7774b0` | **FLOAT_LESS** | `(unique, 0x100011d4, 1)` | `(const, 0x0, 4), (register, 0x51a0, 4)` | Floating-point less-than |
| 240 | `0x7774b0` | **CBRANCH** | `` | `(ram, 0x777760, 1), (unique, 0x100011d4, 1)` | Conditional branch based on boolean condition |
| 241 | `0x7774b0` | **MULTIEQUAL** | `(unique, 0x100011cc, 4)` | `(register, 0x51c0, 4), (register, 0x51c0, 4), (register, 0x51c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 242 | `0x7774b0` | **MULTIEQUAL** | `(unique, 0x100011d0, 4)` | `(register, 0x51e0, 4), (register, 0x51e0, 4), (register, 0x51e0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 243 | `0x7774b8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 244 | `0x7774b8` | **PTRSUB** | `(unique, 0x10000523, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 245 | `0x7774b8` | **PTRSUB** | `(unique, 0x10000e33, 8)` | `(unique, 0x10000523, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 246 | `0x7774b8` | **PTRSUB** | `(unique, 0x100010ec, 8)` | `(unique, 0x10000e33, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 247 | `0x7774b8` | **PTRSUB** | `(unique, 0x100011ed, 8)` | `(unique, 0x100010ec, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 248 | `0x7774b8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100011ed, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 249 | `0x7774c0` | **BOOL_NEGATE** | `(unique, 0x1000032a, 1)` | `(unique, 0x10000328, 1)` | Boolean NOT (logical negation) |
| 250 | `0x7774c4` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 251 | `0x7774c8` | **PTRSUB** | `(unique, 0x1000127b, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 252 | `0x7774c8` | **PTRSUB** | `(unique, 0x10001283, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 253 | `0x7774c8` | **LOAD** | `(register, 0x4048, 4)` | `(const, 0x1b1, 4), (unique, 0x1000127b, 8)` | Load value from memory address |
| 254 | `0x7774c8` | **LOAD** | `(register, 0x404c, 4)` | `(const, 0x1b1, 4), (unique, 0x10001283, 8)` | Load value from memory address |
| 255 | `0x7774d0` | **CBRANCH** | `` | `(ram, 0x7774d4, 1), (unique, 0x1000032a, 1)` | Conditional branch based on boolean condition |
| 256 | `0x7774d0` | **COPY** | `(unique, 0x1000129b, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 257 | `0x7774d0` | **COPY** | `(unique, 0x1000129f, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 258 | `0x7774d4` | **MULTIEQUAL** | `(unique, 0x100001ad, 4)` | `(unique, 0x1000129b, 4), (unique, 0x1000129f, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 259 | `0x7774d4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 260 | `0x7774dc` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 261 | `0x7774dc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 262 | `0x7774f4` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 263 | `0x7774f4` | **PTRSUB** | `(unique, 0x100005a3, 8)` | `(register, 0x4000, 8), (const, 0x940, 8)` | Pointer subtraction or struct field offset access |
| 264 | `0x7774f4` | **PTRADD** | `(unique, 0x10000e43, 8)` | `(unique, 0x100005a3, 8), (register, 0x40e0, 8), (const, 0x2c, 8)` | Pointer arithmetic with element-size scaling |
| 265 | `0x7774f4` | **PTRSUB** | `(unique, 0x10000e4b, 8)` | `(unique, 0x10000e43, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 266 | `0x7774f4` | **PTRSUB** | `(unique, 0x100010fc, 8)` | `(unique, 0x10000e4b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 267 | `0x7774f4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100010fc, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 268 | `0x7774f8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10001205, 8)` | Load value from memory address |
| 269 | `0x7774f8` | **PTRSUB** | `(unique, 0x100005bb, 8)` | `(register, 0x4000, 8), (const, 0x940, 8)` | Pointer subtraction or struct field offset access |
| 270 | `0x7774f8` | **PTRADD** | `(unique, 0x10000e5b, 8)` | `(unique, 0x100005bb, 8), (register, 0x40e0, 8), (const, 0x2c, 8)` | Pointer arithmetic with element-size scaling |
| 271 | `0x7774f8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000e5b, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 272 | `0x7774f8` | **PTRSUB** | `(unique, 0x1000110c, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 273 | `0x7774f8` | **PTRSUB** | `(unique, 0x10001205, 8)` | `(unique, 0x1000110c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 274 | `0x777500` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 275 | `0x777500` | **PTRSUB** | `(unique, 0x100005d3, 8)` | `(register, 0x4000, 8), (const, 0x940, 8)` | Pointer subtraction or struct field offset access |
| 276 | `0x777500` | **PTRADD** | `(unique, 0x10000e6b, 8)` | `(unique, 0x100005d3, 8), (register, 0x40e0, 8), (const, 0x2c, 8)` | Pointer arithmetic with element-size scaling |
| 277 | `0x777500` | **PTRSUB** | `(unique, 0x10000e73, 8)` | `(unique, 0x10000e6b, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 278 | `0x777500` | **PTRSUB** | `(unique, 0x10001114, 8)` | `(unique, 0x10000e73, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 279 | `0x777500` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001114, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 280 | `0x777504` | **FLOAT_MULT** | `(register, 0x50c0, 4)` | `(unique, 0x1000133f, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 281 | `0x777504` | **CAST** | `(unique, 0x1000133f, 4)` | `(register, 0x404c, 4)` | Type cast without changing bit representation |
| 282 | `0x777508` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (unique, 0x10001343, 4)` | Floating-point multiplication |
| 283 | `0x777508` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 284 | `0x777508` | **CAST** | `(unique, 0x10001343, 4)` | `(register, 0x4048, 4)` | Type cast without changing bit representation |
| 285 | `0x77750c` | **PTRSUB** | `(unique, 0x100005eb, 8)` | `(register, 0x4000, 8), (const, 0x940, 8)` | Pointer subtraction or struct field offset access |
| 286 | `0x77750c` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100005eb, 8), (register, 0x40e0, 8), (const, 0x2c, 8)` | Pointer arithmetic with element-size scaling |
| 287 | `0x777510` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (unique, 0x48f00, 4)` | Floating-point multiplication |
| 288 | `0x777510` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 289 | `0x777514` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x50c0, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 290 | `0x777514` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(unique, 0x10001347, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 291 | `0x777514` | **CAST** | `(unique, 0x10001347, 4)` | `(register, 0x4048, 4)` | Type cast without changing bit representation |
| 292 | `0x777518` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x50c0, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 293 | `0x777518` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(unique, 0x1000134b, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 294 | `0x777518` | **CAST** | `(unique, 0x1000134b, 4)` | `(register, 0x404c, 4)` | Type cast without changing bit representation |
| 295 | `0x77751c` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x50c0, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 296 | `0x77751c` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(unique, 0x48f00, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 297 | `0x777520` | **PTRSUB** | `(unique, 0x10000603, 8)` | `(register, 0x4000, 8), (const, 0x940, 8)` | Pointer subtraction or struct field offset access |
| 298 | `0x777520` | **PTRADD** | `(unique, 0x10000e8b, 8)` | `(unique, 0x10000603, 8), (register, 0x40e0, 8), (const, 0x2c, 8)` | Pointer arithmetic with element-size scaling |
| 299 | `0x777520` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000e8b, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 300 | `0x777524` | **PIECE** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff50, 4)` | Concatenate two values into a larger one |
| 301 | `0x777524` | **COPY** | `(stack, 0xffffffffffffff54, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 302 | `0x777524` | **COPY** | `(stack, 0xffffffffffffff50, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 303 | `0x77752c` | **CALL** | `` | `(ram, 0x32b8a0, 8), (unique, 0x23700, 8)` | Direct function call |
| 304 | `0x77752c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x74f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x77752c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(register, 0x5040, 4), (const, 0x74f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x77752c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x74f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x777530` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 308 | `0x777538` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31aad0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | Direct function call |
| 309 | `0x777538` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 310 | `0x777538` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 311 | `0x777538` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 312 | `0x777538` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x759, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x777538` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x759, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x777538` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x759, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x77753c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 316 | `0x777548` | **CALL** | `` | `(ram, 0x32b8a0, 8), (unique, 0x23700, 8)` | Direct function call |
| 317 | `0x777548` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(register, 0x5000, 4), (const, 0x768, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x777548` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(register, 0x5020, 4), (const, 0x768, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x777548` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(register, 0x5040, 4), (const, 0x768, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x777548` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x768, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x777548` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x768, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x777548` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x768, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x777550` | **CBRANCH** | `` | `(ram, 0x7775b0, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 324 | `0x777550` | **COPY** | `(unique, 0x100012f7, 4)` | `(stack, 0xffffffffffffff58, 4)` | Direct copy/assignment of a value |
| 325 | `0x777554` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 326 | `0x777554` | **PTRSUB** | `(unique, 0x10000623, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 327 | `0x777554` | **PTRSUB** | `(unique, 0x10000e9b, 8)` | `(unique, 0x10000623, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 328 | `0x777554` | **PTRSUB** | `(unique, 0x10001124, 8)` | `(unique, 0x10000e9b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 329 | `0x777554` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10001124, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 330 | `0x777558` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x208, 2)` | Integer inequality comparison (!=) |
| 331 | `0x77755c` | **CBRANCH** | `` | `(ram, 0x7775b0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 332 | `0x77755c` | **COPY** | `(unique, 0x100012fb, 4)` | `(stack, 0xffffffffffffff58, 4)` | Direct copy/assignment of a value |
| 333 | `0x777568` | **SUBPIECE** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 334 | `0x777568` | **SUBPIECE** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff50, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 335 | `0x777570` | **FLOAT_MULT** | `(register, 0x50c0, 4)` | `(register, 0x5160, 4), (stack, 0xffffffffffffff40, 4)` | Floating-point multiplication |
| 336 | `0x777574` | **FLOAT_MULT** | `(register, 0x50e0, 4)` | `(register, 0x5160, 4), (stack, 0xffffffffffffff44, 4)` | Floating-point multiplication |
| 337 | `0x777578` | **FLOAT_MULT** | `(register, 0x5200, 4)` | `(register, 0x5160, 4), (stack, 0xffffffffffffff48, 4)` | Floating-point multiplication |
| 338 | `0x77757c` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5180, 4), (stack, 0xffffffffffffff40, 4)` | Floating-point multiplication |
| 339 | `0x777580` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5180, 4), (stack, 0xffffffffffffff44, 4)` | Floating-point multiplication |
| 340 | `0x777584` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5180, 4), (stack, 0xffffffffffffff48, 4)` | Floating-point multiplication |
| 341 | `0x777588` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5180, 4), (stack, 0xffffffffffffff50, 4)` | Floating-point multiplication |
| 342 | `0x777588` | **FLOAT_SUB** | `(register, 0x50c0, 4)` | `(unique, 0x199c00, 4), (register, 0x50c0, 4)` | Floating-point subtraction |
| 343 | `0x77758c` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5180, 4), (stack, 0xffffffffffffff54, 4)` | Floating-point multiplication |
| 344 | `0x77758c` | **FLOAT_SUB** | `(register, 0x50e0, 4)` | `(unique, 0x199c00, 4), (register, 0x50e0, 4)` | Floating-point subtraction |
| 345 | `0x777590` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5180, 4), (stack, 0xffffffffffffff58, 4)` | Floating-point multiplication |
| 346 | `0x777590` | **FLOAT_SUB** | `(register, 0x5200, 4)` | `(unique, 0x199c00, 4), (register, 0x5200, 4)` | Floating-point subtraction |
| 347 | `0x777594` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffff50, 4), (register, 0x5160, 4)` | Floating-point multiplication |
| 348 | `0x777594` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 349 | `0x777598` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffff54, 4), (register, 0x5160, 4)` | Floating-point multiplication |
| 350 | `0x777598` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 351 | `0x77759c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffff58, 4), (register, 0x5160, 4)` | Floating-point multiplication |
| 352 | `0x77759c` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 353 | `0x7775a8` | **PIECE** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff50, 4)` | Concatenate two values into a larger one |
| 354 | `0x7775a8` | **COPY** | `(stack, 0xffffffffffffff54, 4)` | `(register, 0x50e0, 4)` | Direct copy/assignment of a value |
| 355 | `0x7775a8` | **COPY** | `(stack, 0xffffffffffffff50, 4)` | `(register, 0x50c0, 4)` | Direct copy/assignment of a value |
| 356 | `0x7775ac` | **COPY** | `(unique, 0x100012ff, 4)` | `(register, 0x5200, 4)` | Direct copy/assignment of a value |
| 357 | `0x7775b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (regi...` | SSA phi-node: merge values from multiple control-flow paths |
| 358 | `0x7775b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (regi...` | SSA phi-node: merge values from multiple control-flow paths |
| 359 | `0x7775b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (regi...` | SSA phi-node: merge values from multiple control-flow paths |
| 360 | `0x7775b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 361 | `0x7775b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(unique, 0x100012f7, 4), (unique, 0x100012fb, 4), (unique, 0x100012ff...` | SSA phi-node: merge values from multiple control-flow paths |
| 362 | `0x7775bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001134, 8), (const, 0x3c, 1)` | Store value to memory address |
| 363 | `0x7775bc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x7ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x7775bc` | **PTRSUB** | `(unique, 0x10000643, 8)` | `(register, 0x4000, 8), (const, 0x940, 8)` | Pointer subtraction or struct field offset access |
| 365 | `0x7775bc` | **PTRADD** | `(unique, 0x10000eab, 8)` | `(unique, 0x10000643, 8), (register, 0x40e0, 8), (const, 0x2c, 8)` | Pointer arithmetic with element-size scaling |
| 366 | `0x7775bc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000eab, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 367 | `0x7775bc` | **PTRSUB** | `(unique, 0x10001134, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 368 | `0x7775cc` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31d780, 8), (unique, 0x10000333, 8), (unique, 0x23700, 8)` | Direct function call |
| 369 | `0x7775cc` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x7f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x7775cc` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x7f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x7775cc` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x7f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x7775cc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x7f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x7775cc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x7f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 374 | `0x7775cc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x7f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x7775cc` | **PTRSUB** | `(unique, 0x10000333, 8)` | `(const, 0x0, 8), (const, 0xcd6b6c, 8)` | Pointer subtraction or struct field offset access |
| 376 | `0x7775d0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 377 | `0x7775d0` | **PTRSUB** | `(unique, 0x10000653, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 378 | `0x7775d0` | **PTRSUB** | `(unique, 0x10000ebb, 8)` | `(unique, 0x10000653, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 379 | `0x7775d0` | **PTRSUB** | `(unique, 0x1000113c, 8)` | `(unique, 0x10000ebb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 380 | `0x7775d0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000113c, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 381 | `0x7775d4` | **FLOAT_MULT** | `(register, 0x5100, 4)` | `(register, 0x5140, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 382 | `0x7775e0` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x1000134f, 1), (const, 0x8, 1)` | Unsigned integer less-than (<) |
| 383 | `0x7775e0` | **CBRANCH** | `` | `(ram, 0x777690, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 384 | `0x7775e0` | **COPY** | `(unique, 0x100012a3, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 385 | `0x7775e0` | **CAST** | `(unique, 0x1000134f, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 386 | `0x7775f0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x1000114c, 8)` | Load value from memory address |
| 387 | `0x7775f0` | **PTRSUB** | `(unique, 0x1000068b, 8)` | `(register, 0x4000, 8), (const, 0x940, 8)` | Pointer subtraction or struct field offset access |
| 388 | `0x7775f0` | **PTRADD** | `(unique, 0x10000ecb, 8)` | `(unique, 0x1000068b, 8), (register, 0x40e0, 8), (const, 0x2c, 8)` | Pointer arithmetic with element-size scaling |
| 389 | `0x7775f0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000ecb, 8), (const, 0x23, 8)` | Pointer subtraction or struct field offset access |
| 390 | `0x7775f0` | **PTRSUB** | `(unique, 0x1000114c, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 391 | `0x7775f8` | **PTRSUB** | `(unique, 0x100006a3, 8)` | `(register, 0x4000, 8), (const, 0x940, 8)` | Pointer subtraction or struct field offset access |
| 392 | `0x7775f8` | **PTRADD** | `(unique, 0x10000edb, 8)` | `(unique, 0x100006a3, 8), (register, 0x40e0, 8), (const, 0x2c, 8)` | Pointer arithmetic with element-size scaling |
| 393 | `0x7775f8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000edb, 8), (const, 0x23, 8)` | Pointer subtraction or struct field offset access |
| 394 | `0x7775fc` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32f0a0, 8), (unique, 0x1000033b, 8), (register, 0x4008, 4)` | Direct function call |
| 395 | `0x7775fc` | **INT_ZEXT** | `(register, 0x4008, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 396 | `0x7775fc` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x818, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 397 | `0x7775fc` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x818, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 398 | `0x7775fc` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x818, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 399 | `0x7775fc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x818, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x7775fc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x818, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x7775fc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x818, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 402 | `0x7775fc` | **PTRSUB** | `(unique, 0x1000033b, 8)` | `(const, 0x0, 8), (const, 0xcd6b6c, 8)` | Pointer subtraction or struct field offset access |
| 403 | `0x777600` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 404 | `0x777600` | **PTRSUB** | `(unique, 0x100006b3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 405 | `0x777600` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100006b3, 8), (const, 0x4a8, 8)` | Pointer subtraction or struct field offset access |
| 406 | `0x777608` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 407 | `0x777608` | **PTRSUB** | `(unique, 0x100006d3, 8)` | `(register, 0x4000, 8), (const, 0x9f0, 8)` | Pointer subtraction or struct field offset access |
| 408 | `0x777608` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100006d3, 8), (register, 0x40e0, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 409 | `0x777610` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 410 | `0x777610` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0xac, 8)` | Pointer subtraction or struct field offset access |
| 411 | `0x777614` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 412 | `0x777614` | **PTRSUB** | `(unique, 0x100006eb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 413 | `0x777614` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100006eb, 8), (const, 0x4b8, 8)` | Pointer subtraction or struct field offset access |
| 414 | `0x777618` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5020, 4), (const, 0x40800000, 4)` | Floating-point multiplication |
| 415 | `0x777618` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(const, 0x40800000, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 416 | `0x77761c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 417 | `0x777620` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 418 | `0x777628` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x51c0, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 419 | `0x777630` | **CALLOTHER** | `(unique, 0x10001350, 4)` | `(const, 0xa9, 4), (register, 0x5020, 4), (const, 0x40000000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 420 | `0x777630` | **CAST** | `(register, 0x5020, 4)` | `(unique, 0x10001350, 4)` | Type cast without changing bit representation |
| 421 | `0x777634` | **FLOAT_MULT** | `(register, 0x5100, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 422 | `0x777638` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x48f00, 4), (const, 0x15, 4)` | Unsigned (logical) right bit shift |
| 423 | `0x777638` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 424 | `0x777638` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 425 | `0x777638` | **CBRANCH** | `` | `(ram, 0x777668, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 426 | `0x777640` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10001154, 8)` | Load value from memory address |
| 427 | `0x777640` | **PTRSUB** | `(unique, 0x10001154, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 428 | `0x777648` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x319500, 8), (unique, 0x10000343, 8), (register, 0x4008, 4)` | Direct function call |
| 429 | `0x777648` | **INT_ZEXT** | `(register, 0x4008, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 430 | `0x777648` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x865, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 431 | `0x777648` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x865, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 432 | `0x777648` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x865, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 433 | `0x777648` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x865, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 434 | `0x777648` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x865, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 435 | `0x777648` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x865, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 436 | `0x777648` | **PTRSUB** | `(unique, 0x10000343, 8)` | `(const, 0x0, 8), (const, 0xcd6b6c, 8)` | Pointer subtraction or struct field offset access |
| 437 | `0x777650` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(const, 0x2, 4), (register, 0x4000, 4)` | Signed integer less-than (<) |
| 438 | `0x777650` | **CBRANCH** | `` | `(ram, 0x777664, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 439 | `0x77765c` | **FLOAT_MULT** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (const, 0x3fb33333, 4)` | Floating-point multiplication |
| 440 | `0x777660` | **BRANCH** | `` | `(ram, 0x777690, 1)` | Unconditional jump to target address |
| 441 | `0x777660` | **COPY** | `(unique, 0x100012a7, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 442 | `0x777664` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 443 | `0x777664` | **PTRSUB** | `(unique, 0x100006fb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 444 | `0x777664` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100006fb, 8), (const, 0x4b8, 8)` | Pointer subtraction or struct field offset access |
| 445 | `0x777668` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4040, 4), (const, 0x14, 4)` | Unsigned (logical) right bit shift |
| 446 | `0x777668` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 447 | `0x777668` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 448 | `0x777668` | **CBRANCH** | `` | `(ram, 0x777690, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 449 | `0x777668` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 450 | `0x777668` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 451 | `0x777668` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 452 | `0x777668` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 453 | `0x777668` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 454 | `0x777668` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 455 | `0x777668` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 456 | `0x777668` | **COPY** | `(unique, 0x100012ab, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 457 | `0x777670` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x1000115c, 8)` | Load value from memory address |
| 458 | `0x777670` | **PTRSUB** | `(unique, 0x1000115c, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 459 | `0x777678` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x319500, 8), (unique, 0x1000034b, 8), (register, 0x4008, 4)` | Direct function call |
| 460 | `0x777678` | **INT_ZEXT** | `(register, 0x4008, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 461 | `0x777678` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x977, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 462 | `0x777678` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x977, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 463 | `0x777678` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x977, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 464 | `0x777678` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x977, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 465 | `0x777678` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x977, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 466 | `0x777678` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x977, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 467 | `0x777678` | **PTRSUB** | `(unique, 0x1000034b, 8)` | `(const, 0x0, 8), (const, 0xcd6b6c, 8)` | Pointer subtraction or struct field offset access |
| 468 | `0x777688` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5100, 4), (const, 0x3f933333, 4)` | Floating-point multiplication |
| 469 | `0x77768c` | **INT_SLESS** | `(unique, 0x4100, 1)` | `(register, 0x4000, 4), (const, 0x3, 4)` | Signed integer less-than (<) |
| 470 | `0x77768c` | **CBRANCH** | `` | `(ram, 0x777690, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 471 | `0x77768c` | **COPY** | `(unique, 0x100012af, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 472 | `0x77768c` | **COPY** | `(unique, 0x100012b3, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 473 | `0x777690` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(unique, 0x100012a3, 4), (unique, 0x100012a7, 4), (unique, 0x100012ab...` | SSA phi-node: merge values from multiple control-flow paths |
| 474 | `0x777690` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 475 | `0x777690` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 476 | `0x777690` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 477 | `0x777690` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 478 | `0x777690` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 479 | `0x777690` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 480 | `0x777694` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 481 | `0x777694` | **PTRSUB** | `(unique, 0x10000743, 8)` | `(register, 0x4000, 8), (const, 0xb9c, 8)` | Pointer subtraction or struct field offset access |
| 482 | `0x777694` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000743, 8), (register, 0x40e0, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 483 | `0x777698` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x758, 8)` | Pointer subtraction or struct field offset access |
| 484 | `0x7776a4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32fac0, 8), (unique, 0x23700, 8), (register, 0x4008, 4)` | Direct function call |
| 485 | `0x7776a4` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(unique, 0x48f00, 4), (const, 0x896, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 486 | `0x7776a4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x896, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 487 | `0x7776a4` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x896, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 488 | `0x7776a4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x896, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 489 | `0x7776a4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x896, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 490 | `0x7776a4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x896, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 491 | `0x7776a4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x896, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 492 | `0x7776ac` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 493 | `0x7776ac` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xb94, 8)` | Pointer subtraction or struct field offset access |
| 494 | `0x7776b8` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4018, 8), (register, 0x40e0, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 495 | `0x7776bc` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4020, 8), (register, 0x40e0, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 496 | `0x7776c0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 497 | `0x7776c4` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5120, 4), (unique, 0x100011cc, 4)` | Floating-point multiplication |
| 498 | `0x7776c8` | **CBRANCH** | `` | `(ram, 0x7776f8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 499 | `0x7776cc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x1000077b, 8)` | Load value from memory address |
| 500 | `0x7776cc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x758, 8)` | Pointer subtraction or struct field offset access |
| 501 | `0x7776cc` | **PTRSUB** | `(unique, 0x1000077b, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 502 | `0x7776d4` | **PTRSUB** | `(stack, 0xffffffffffffff10, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff3c, 8)` | Pointer subtraction or struct field offset access |
| 503 | `0x7776d8` | **PTRSUB** | `(unique, 0x10000793, 8)` | `(register, 0x4000, 8), (const, 0xa74, 8)` | Pointer subtraction or struct field offset access |
| 504 | `0x7776d8` | **PTRADD** | `(register, 0x4038, 8)` | `(unique, 0x10000793, 8), (register, 0x40e0, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 505 | `0x7776dc` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 506 | `0x7776e0` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(unique, 0x100011d0, 4), (unique, 0x1000029f, 4)` | Floating-point multiplication |
| 507 | `0x7776e4` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 508 | `0x7776e8` | **PTRSUB** | `(register, 0x4010, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 509 | `0x7776f4` | **BRANCH** | `` | `(ram, 0x777714, 1)` | Unconditional jump to target address |
| 510 | `0x777714` | **MULTIEQUAL** | `(unique, 0x1000029f, 4)` | `(register, 0x5000, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 511 | `0x777714` | **INT_ZEXT** | `(stack, 0xffffffffffffff18, 2)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 512 | `0x777720` | **CALL** | `` | `(ram, 0x31db90, 8), (unique, 0x10001354, 8), (register, 0x4008, 8), (...` | Direct function call |
| 513 | `0x777720` | **INT_ZEXT** | `(register, 0x4028, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 514 | `0x777720` | **SUBPIECE** | `(register, 0x4030, 1)` | `(register, 0x4008, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 515 | `0x777720` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x901, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 516 | `0x777720` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x901, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 517 | `0x777720` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x901, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 518 | `0x777720` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x901, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 519 | `0x777720` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x901, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 520 | `0x777720` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x901, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 521 | `0x777720` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x901, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 522 | `0x777720` | **PTRSUB** | `(unique, 0x10001354, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 523 | `0x777728` | **PTRSUB** | `(unique, 0x100007bb, 8)` | `(register, 0x4000, 8), (const, 0xb9c, 8)` | Pointer subtraction or struct field offset access |
| 524 | `0x777728` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100007bb, 8), (register, 0x40e0, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 525 | `0x77772c` | **CBRANCH** | `` | `(ram, 0x777754, 1), (unique, 0x10000328, 1)` | Conditional branch based on boolean condition |
| 526 | `0x77772c` | **COPY** | `(unique, 0x100012c3, 4)` | `(stack, 0xffffffffffffff3c, 4)` | Direct copy/assignment of a value |
| 527 | `0x777730` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 528 | `0x777730` | **PTRSUB** | `(unique, 0x100007cb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 529 | `0x777730` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100007cb, 8), (const, 0x608, 8)` | Pointer subtraction or struct field offset access |
| 530 | `0x777738` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than |
| 531 | `0x77773c` | **CBRANCH** | `` | `(ram, 0x777758, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 532 | `0x777744` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 533 | `0x777748` | **CBRANCH** | `` | `(ram, 0x77775c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 534 | `0x77774c` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 535 | `0x777750` | **BRANCH** | `` | `(ram, 0x77775c, 1)` | Unconditional jump to target address |
| 536 | `0x777750` | **COPY** | `(unique, 0x100012bb, 4)` | `(register, 0x4048, 4)` | Direct copy/assignment of a value |
| 537 | `0x77775c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (register, 0x4048, 4)` | Store value to memory address |
| 538 | `0x77775c` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(unique, 0x100012c3, 4), (unique, 0x100012bb, 4), (unique, 0x100012c3...` | SSA phi-node: merge values from multiple control-flow paths |
| 539 | `0x77775c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x93b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 540 | `0x777760` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4010, 4)` | Sign-extend integer to a larger bit-width |
| 541 | `0x777760` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 542 | `0x777760` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 543 | `0x777760` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 544 | `0x777760` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 545 | `0x777760` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 546 | `0x777760` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 547 | `0x777760` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 548 | `0x777764` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 549 | `0x777764` | **PTRSUB** | `(unique, 0x100007eb, 8)` | `(register, 0x4000, 8), (const, 0xa10, 8)` | Pointer subtraction or struct field offset access |
| 550 | `0x777764` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x100007eb, 8), (unique, 0xb700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 551 | `0x77776c` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 552 | `0x77776c` | **CBRANCH** | `` | `(ram, 0x777a28, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 553 | `0x777774` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 554 | `0x777774` | **PTRSUB** | `(unique, 0x100007fb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 555 | `0x777774` | **PTRSUB** | `(unique, 0x10000f33, 8)` | `(unique, 0x100007fb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 556 | `0x777774` | **PTRSUB** | `(unique, 0x10001164, 8)` | `(unique, 0x10000f33, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 557 | `0x777774` | **PTRSUB** | `(unique, 0x10001225, 8)` | `(unique, 0x10001164, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 558 | `0x777774` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001225, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 559 | `0x77777c` | **INT_SEXT** | `(register, 0x40d0, 8)` | `(register, 0x4010, 4)` | Sign-extend integer to a larger bit-width |
| 560 | `0x77777c` | **INT_SEXT** | `(register, 0x40d0, 8)` | `(register, 0x4010, 4)` | Sign-extend integer to a larger bit-width |
| 561 | `0x77777c` | **INT_SEXT** | `(register, 0x40d0, 8)` | `(register, 0x4010, 4)` | Sign-extend integer to a larger bit-width |
| 562 | `0x77777c` | **INT_SEXT** | `(register, 0x40d0, 8)` | `(register, 0x4010, 4)` | Sign-extend integer to a larger bit-width |
| 563 | `0x77777c` | **INT_SEXT** | `(register, 0x40d0, 8)` | `(register, 0x4010, 4)` | Sign-extend integer to a larger bit-width |
| 564 | `0x77777c` | **INT_SEXT** | `(register, 0x40d0, 8)` | `(register, 0x4010, 4)` | Sign-extend integer to a larger bit-width |
| 565 | `0x77777c` | **INT_SEXT** | `(register, 0x40d0, 8)` | `(register, 0x4010, 4)` | Sign-extend integer to a larger bit-width |
| 566 | `0x77777c` | **INT_SEXT** | `(register, 0x40d0, 8)` | `(register, 0x4010, 4)` | Sign-extend integer to a larger bit-width |
| 567 | `0x77777c` | **INT_SEXT** | `(register, 0x40d0, 8)` | `(register, 0x4010, 4)` | Sign-extend integer to a larger bit-width |
| 568 | `0x77777c` | **INT_SEXT** | `(register, 0x40d0, 8)` | `(register, 0x4010, 4)` | Sign-extend integer to a larger bit-width |
| 569 | `0x77777c` | **INT_SEXT** | `(register, 0x40d0, 8)` | `(register, 0x4010, 4)` | Sign-extend integer to a larger bit-width |
| 570 | `0x77777c` | **INT_SEXT** | `(register, 0x40d0, 8)` | `(register, 0x4010, 4)` | Sign-extend integer to a larger bit-width |
| 571 | `0x77777c` | **INT_SEXT** | `(register, 0x40d0, 8)` | `(register, 0x4010, 4)` | Sign-extend integer to a larger bit-width |
| 572 | `0x77777c` | **INT_SEXT** | `(register, 0x40d0, 8)` | `(register, 0x4010, 4)` | Sign-extend integer to a larger bit-width |
| 573 | `0x777780` | **BOOL_NEGATE** | `(unique, 0x1000032b, 1)` | `(unique, 0x10000328, 1)` | Boolean NOT (logical negation) |
| 574 | `0x777784` | **PTRSUB** | `(unique, 0x1000128b, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 575 | `0x777784` | **PTRSUB** | `(unique, 0x10001293, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 576 | `0x777784` | **LOAD** | `(register, 0x4048, 4)` | `(const, 0x1b1, 4), (unique, 0x1000128b, 8)` | Load value from memory address |
| 577 | `0x777784` | **LOAD** | `(register, 0x404c, 4)` | `(const, 0x1b1, 4), (unique, 0x10001293, 8)` | Load value from memory address |
| 578 | `0x777790` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 579 | `0x777798` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 580 | `0x777798` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 581 | `0x7777a8` | **CBRANCH** | `` | `(ram, 0x7777ac, 1), (unique, 0x1000032b, 1)` | Conditional branch based on boolean condition |
| 582 | `0x7777a8` | **COPY** | `(unique, 0x100012c7, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 583 | `0x7777a8` | **COPY** | `(unique, 0x100012cb, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 584 | `0x7777ac` | **MULTIEQUAL** | `(unique, 0x100001e2, 4)` | `(unique, 0x100012c7, 4), (unique, 0x100012cb, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 585 | `0x7777b4` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 586 | `0x7777b4` | **PTRSUB** | `(unique, 0x10000873, 8)` | `(register, 0x4000, 8), (const, 0x940, 8)` | Pointer subtraction or struct field offset access |
| 587 | `0x7777b4` | **PTRADD** | `(unique, 0x10000f43, 8)` | `(unique, 0x10000873, 8), (register, 0x40d0, 8), (const, 0x2c, 8)` | Pointer arithmetic with element-size scaling |
| 588 | `0x7777b4` | **PTRSUB** | `(unique, 0x10000f4b, 8)` | `(unique, 0x10000f43, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 589 | `0x7777b4` | **PTRSUB** | `(unique, 0x10001174, 8)` | `(unique, 0x10000f4b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 590 | `0x7777b4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001174, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 591 | `0x7777b8` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1000123d, 8)` | Load value from memory address |
| 592 | `0x7777b8` | **PTRSUB** | `(unique, 0x1000088b, 8)` | `(register, 0x4000, 8), (const, 0x940, 8)` | Pointer subtraction or struct field offset access |
| 593 | `0x7777b8` | **PTRADD** | `(unique, 0x10000f5b, 8)` | `(unique, 0x1000088b, 8), (register, 0x40d0, 8), (const, 0x2c, 8)` | Pointer arithmetic with element-size scaling |
| 594 | `0x7777b8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000f5b, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 595 | `0x7777b8` | **PTRSUB** | `(unique, 0x10001184, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 596 | `0x7777b8` | **PTRSUB** | `(unique, 0x1000123d, 8)` | `(unique, 0x10001184, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 597 | `0x7777c0` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 598 | `0x7777c0` | **PTRSUB** | `(unique, 0x100008a3, 8)` | `(register, 0x4000, 8), (const, 0x940, 8)` | Pointer subtraction or struct field offset access |
| 599 | `0x7777c0` | **PTRADD** | `(unique, 0x10000f6b, 8)` | `(unique, 0x100008a3, 8), (register, 0x40d0, 8), (const, 0x2c, 8)` | Pointer arithmetic with element-size scaling |
| 600 | `0x7777c0` | **PTRSUB** | `(unique, 0x10000f73, 8)` | `(unique, 0x10000f6b, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 601 | `0x7777c0` | **PTRSUB** | `(unique, 0x1000118c, 8)` | `(unique, 0x10000f73, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 602 | `0x7777c0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000118c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 603 | `0x7777c4` | **FLOAT_MULT** | `(register, 0x50c0, 4)` | `(unique, 0x1000135c, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 604 | `0x7777c4` | **CAST** | `(unique, 0x1000135c, 4)` | `(register, 0x404c, 4)` | Type cast without changing bit representation |
| 605 | `0x7777c8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (unique, 0x10001360, 4)` | Floating-point multiplication |
| 606 | `0x7777c8` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 607 | `0x7777c8` | **CAST** | `(unique, 0x10001360, 4)` | `(register, 0x4048, 4)` | Type cast without changing bit representation |
| 608 | `0x7777cc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 609 | `0x7777d0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x50a0, 4), (unique, 0x48f00, 4)` | Floating-point multiplication |
| 610 | `0x7777d0` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 611 | `0x7777d4` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x50c0, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 612 | `0x7777d4` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(unique, 0x10001364, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 613 | `0x7777d4` | **CAST** | `(unique, 0x10001364, 4)` | `(register, 0x4048, 4)` | Type cast without changing bit representation |
| 614 | `0x7777d8` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x50c0, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 615 | `0x7777d8` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(unique, 0x10001368, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 616 | `0x7777d8` | **CAST** | `(unique, 0x10001368, 4)` | `(register, 0x404c, 4)` | Type cast without changing bit representation |
| 617 | `0x7777dc` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x50c0, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 618 | `0x7777dc` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(unique, 0x48f00, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 619 | `0x7777e8` | **PTRSUB** | `(unique, 0x100008c3, 8)` | `(register, 0x4000, 8), (const, 0x940, 8)` | Pointer subtraction or struct field offset access |
| 620 | `0x7777e8` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x100008c3, 8), (register, 0x40d0, 8), (const, 0x2c, 8)` | Pointer arithmetic with element-size scaling |
| 621 | `0x7777ec` | **PTRSUB** | `(unique, 0x100008db, 8)` | `(register, 0x4000, 8), (const, 0x940, 8)` | Pointer subtraction or struct field offset access |
| 622 | `0x7777ec` | **PTRADD** | `(unique, 0x10000f8b, 8)` | `(unique, 0x100008db, 8), (register, 0x40d0, 8), (const, 0x2c, 8)` | Pointer arithmetic with element-size scaling |
| 623 | `0x7777ec` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000f8b, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 624 | `0x7777f0` | **PIECE** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff50, 4)` | Concatenate two values into a larger one |
| 625 | `0x7777f0` | **COPY** | `(stack, 0xffffffffffffff54, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 626 | `0x7777f0` | **COPY** | `(stack, 0xffffffffffffff50, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 627 | `0x7777f8` | **CALL** | `` | `(ram, 0x32b8a0, 8), (unique, 0x23700, 8)` | Direct function call |
| 628 | `0x7777f8` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 629 | `0x7777f8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 630 | `0x7777f8` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 631 | `0x7777f8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 632 | `0x7777f8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 633 | `0x7777f8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(register, 0x5040, 4), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 634 | `0x7777f8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 635 | `0x7777fc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 636 | `0x777804` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31aad0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8)` | Direct function call |
| 637 | `0x777804` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 638 | `0x777804` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 639 | `0x777804` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 640 | `0x777804` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 641 | `0x777804` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 642 | `0x777804` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 643 | `0x777804` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 644 | `0x777804` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 645 | `0x777804` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 646 | `0x777804` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 647 | `0x777808` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 648 | `0x777814` | **CALL** | `` | `(ram, 0x32b8a0, 8), (unique, 0x23700, 8)` | Direct function call |
| 649 | `0x777814` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 650 | `0x777814` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(register, 0x5000, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 651 | `0x777814` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(register, 0x5020, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 652 | `0x777814` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(register, 0x5040, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 653 | `0x777814` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 654 | `0x777814` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 655 | `0x777814` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 656 | `0x77781c` | **CBRANCH** | `` | `(ram, 0x777870, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 657 | `0x77781c` | **COPY** | `(unique, 0x100012ef, 4)` | `(stack, 0xffffffffffffff58, 4)` | Direct copy/assignment of a value |
| 658 | `0x777828` | **SUBPIECE** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 659 | `0x777828` | **SUBPIECE** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff50, 8), (const, 0x4, 8)` | Extract a sub-piece (byte range) from a larger value |
| 660 | `0x777830` | **FLOAT_MULT** | `(register, 0x50c0, 4)` | `(register, 0x5160, 4), (stack, 0xffffffffffffff40, 4)` | Floating-point multiplication |
| 661 | `0x777834` | **FLOAT_MULT** | `(register, 0x50e0, 4)` | `(register, 0x5160, 4), (stack, 0xffffffffffffff44, 4)` | Floating-point multiplication |
| 662 | `0x777838` | **FLOAT_MULT** | `(register, 0x5200, 4)` | `(register, 0x5160, 4), (stack, 0xffffffffffffff48, 4)` | Floating-point multiplication |
| 663 | `0x77783c` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5180, 4), (stack, 0xffffffffffffff40, 4)` | Floating-point multiplication |
| 664 | `0x777840` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5180, 4), (stack, 0xffffffffffffff44, 4)` | Floating-point multiplication |
| 665 | `0x777844` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5180, 4), (stack, 0xffffffffffffff48, 4)` | Floating-point multiplication |
| 666 | `0x777848` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5180, 4), (stack, 0xffffffffffffff50, 4)` | Floating-point multiplication |
| 667 | `0x777848` | **FLOAT_SUB** | `(register, 0x50c0, 4)` | `(unique, 0x199c00, 4), (register, 0x50c0, 4)` | Floating-point subtraction |
| 668 | `0x77784c` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5180, 4), (stack, 0xffffffffffffff54, 4)` | Floating-point multiplication |
| 669 | `0x77784c` | **FLOAT_SUB** | `(register, 0x50e0, 4)` | `(unique, 0x199c00, 4), (register, 0x50e0, 4)` | Floating-point subtraction |
| 670 | `0x777850` | **FLOAT_MULT** | `(unique, 0x199c00, 4)` | `(register, 0x5180, 4), (stack, 0xffffffffffffff58, 4)` | Floating-point multiplication |
| 671 | `0x777850` | **FLOAT_SUB** | `(register, 0x5200, 4)` | `(unique, 0x199c00, 4), (register, 0x5200, 4)` | Floating-point subtraction |
| 672 | `0x777854` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffff50, 4), (register, 0x5160, 4)` | Floating-point multiplication |
| 673 | `0x777854` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 674 | `0x777858` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffff54, 4), (register, 0x5160, 4)` | Floating-point multiplication |
| 675 | `0x777858` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 676 | `0x77785c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffff58, 4), (register, 0x5160, 4)` | Floating-point multiplication |
| 677 | `0x77785c` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5080, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 678 | `0x777868` | **PIECE** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff50, 4)` | Concatenate two values into a larger one |
| 679 | `0x777868` | **COPY** | `(stack, 0xffffffffffffff54, 4)` | `(register, 0x50e0, 4)` | Direct copy/assignment of a value |
| 680 | `0x777868` | **COPY** | `(stack, 0xffffffffffffff50, 4)` | `(register, 0x50c0, 4)` | Direct copy/assignment of a value |
| 681 | `0x77786c` | **COPY** | `(unique, 0x100012f3, 4)` | `(register, 0x5200, 4)` | Direct copy/assignment of a value |
| 682 | `0x777870` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 683 | `0x777870` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 684 | `0x777870` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 685 | `0x777870` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 686 | `0x777870` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(unique, 0x100012ef, 4), (unique, 0x100012f3, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 687 | `0x77787c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000119c, 8), (const, 0x3c, 1)` | Store value to memory address |
| 688 | `0x77787c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x26c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 689 | `0x77787c` | **PTRSUB** | `(unique, 0x1000090b, 8)` | `(register, 0x4000, 8), (const, 0x940, 8)` | Pointer subtraction or struct field offset access |
| 690 | `0x77787c` | **PTRADD** | `(unique, 0x10000f9b, 8)` | `(unique, 0x1000090b, 8), (register, 0x40d0, 8), (const, 0x2c, 8)` | Pointer arithmetic with element-size scaling |
| 691 | `0x77787c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000f9b, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 692 | `0x77787c` | **PTRSUB** | `(unique, 0x1000119c, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 693 | `0x77788c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31d780, 8), (unique, 0x10000353, 8), (unique, 0x23700, 8)` | Direct function call |
| 694 | `0x77788c` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x272, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 695 | `0x77788c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x272, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 696 | `0x77788c` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x272, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 697 | `0x77788c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x272, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 698 | `0x77788c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x272, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 699 | `0x77788c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x272, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 700 | `0x77788c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x272, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 701 | `0x77788c` | **PTRSUB** | `(unique, 0x10000353, 8)` | `(const, 0x0, 8), (const, 0xcd6b6c, 8)` | Pointer subtraction or struct field offset access |
| 702 | `0x777890` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 703 | `0x777890` | **PTRSUB** | `(unique, 0x1000091b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 704 | `0x777890` | **PTRSUB** | `(unique, 0x10000fab, 8)` | `(unique, 0x1000091b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 705 | `0x777890` | **PTRSUB** | `(unique, 0x100011a4, 8)` | `(unique, 0x10000fab, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 706 | `0x777890` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100011a4, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 707 | `0x777894` | **FLOAT_MULT** | `(register, 0x5100, 4)` | `(register, 0x5140, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 708 | `0x77789c` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x1000136c, 1), (const, 0x8, 1)` | Unsigned integer less-than (<) |
| 709 | `0x77789c` | **CBRANCH** | `` | `(ram, 0x777924, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 710 | `0x77789c` | **CAST** | `(unique, 0x1000136c, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 711 | `0x7778ac` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x100011b4, 8)` | Load value from memory address |
| 712 | `0x7778ac` | **PTRSUB** | `(unique, 0x10000953, 8)` | `(register, 0x4000, 8), (const, 0x940, 8)` | Pointer subtraction or struct field offset access |
| 713 | `0x7778ac` | **PTRADD** | `(unique, 0x10000fbb, 8)` | `(unique, 0x10000953, 8), (register, 0x40d0, 8), (const, 0x2c, 8)` | Pointer arithmetic with element-size scaling |
| 714 | `0x7778ac` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000fbb, 8), (const, 0x23, 8)` | Pointer subtraction or struct field offset access |
| 715 | `0x7778ac` | **PTRSUB** | `(unique, 0x100011b4, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 716 | `0x7778b4` | **PTRSUB** | `(unique, 0x1000096b, 8)` | `(register, 0x4000, 8), (const, 0x940, 8)` | Pointer subtraction or struct field offset access |
| 717 | `0x7778b4` | **PTRADD** | `(unique, 0x10000fcb, 8)` | `(unique, 0x1000096b, 8), (register, 0x40d0, 8), (const, 0x2c, 8)` | Pointer arithmetic with element-size scaling |
| 718 | `0x7778b4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000fcb, 8), (const, 0x23, 8)` | Pointer subtraction or struct field offset access |
| 719 | `0x7778b8` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32f0a0, 8), (unique, 0x1000035b, 8), (register, 0x4008, 4)` | Direct function call |
| 720 | `0x7778b8` | **INT_ZEXT** | `(register, 0x4008, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 721 | `0x7778b8` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 722 | `0x7778b8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 723 | `0x7778b8` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 724 | `0x7778b8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 725 | `0x7778b8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x299, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 726 | `0x7778b8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 727 | `0x7778b8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 728 | `0x7778b8` | **PTRSUB** | `(unique, 0x1000035b, 8)` | `(const, 0x0, 8), (const, 0xcd6b6c, 8)` | Pointer subtraction or struct field offset access |
| 729 | `0x7778bc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 730 | `0x7778bc` | **PTRSUB** | `(unique, 0x1000097b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 731 | `0x7778bc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000097b, 8), (const, 0x4a8, 8)` | Pointer subtraction or struct field offset access |
| 732 | `0x7778c4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 733 | `0x7778c4` | **PTRSUB** | `(unique, 0x1000099b, 8)` | `(register, 0x4000, 8), (const, 0x9f0, 8)` | Pointer subtraction or struct field offset access |
| 734 | `0x7778c4` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x1000099b, 8), (register, 0x40d0, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 735 | `0x7778cc` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 736 | `0x7778cc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0xac, 8)` | Pointer subtraction or struct field offset access |
| 737 | `0x7778d0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 738 | `0x7778d0` | **PTRSUB** | `(unique, 0x100009b3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 739 | `0x7778d0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100009b3, 8), (const, 0x4b8, 8)` | Pointer subtraction or struct field offset access |
| 740 | `0x7778d4` | **FLOAT_MULT** | `(unique, 0x190f00, 4)` | `(register, 0x5020, 4), (const, 0x40800000, 4)` | Floating-point multiplication |
| 741 | `0x7778d4` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(const, 0x40800000, 4), (unique, 0x190f00, 4)` | Floating-point subtraction |
| 742 | `0x7778d8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 743 | `0x7778dc` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 744 | `0x7778e8` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x51c0, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 745 | `0x7778f0` | **CALLOTHER** | `(unique, 0x1000136d, 4)` | `(const, 0xa9, 4), (register, 0x5020, 4), (const, 0x40000000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 746 | `0x7778f0` | **CAST** | `(register, 0x5020, 4)` | `(unique, 0x1000136d, 4)` | Type cast without changing bit representation |
| 747 | `0x7778f4` | **FLOAT_MULT** | `(register, 0x5100, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 748 | `0x7778f8` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(unique, 0x48f00, 4), (const, 0x15, 4)` | Unsigned (logical) right bit shift |
| 749 | `0x7778f8` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 750 | `0x7778f8` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 751 | `0x7778f8` | **CBRANCH** | `` | `(ram, 0x777930, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 752 | `0x777900` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x100011bc, 8)` | Load value from memory address |
| 753 | `0x777900` | **PTRSUB** | `(unique, 0x100011bc, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 754 | `0x777908` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x319500, 8), (unique, 0x10000363, 8), (register, 0x4008, 4)` | Direct function call |
| 755 | `0x777908` | **INT_ZEXT** | `(register, 0x4008, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 756 | `0x777908` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 757 | `0x777908` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 758 | `0x777908` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 759 | `0x777908` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 760 | `0x777908` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 761 | `0x777908` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 762 | `0x777908` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 763 | `0x777908` | **PTRSUB** | `(unique, 0x10000363, 8)` | `(const, 0x0, 8), (const, 0xcd6b6c, 8)` | Pointer subtraction or struct field offset access |
| 764 | `0x777910` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(const, 0x2, 4), (register, 0x4000, 4)` | Signed integer less-than (<) |
| 765 | `0x777910` | **CBRANCH** | `` | `(ram, 0x77792c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 766 | `0x77791c` | **FLOAT_MULT** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (const, 0x3fb33333, 4)` | Floating-point multiplication |
| 767 | `0x777920` | **BRANCH** | `` | `(ram, 0x777958, 1)` | Unconditional jump to target address |
| 768 | `0x777920` | **COPY** | `(unique, 0x100012cf, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 769 | `0x77792c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 770 | `0x77792c` | **PTRSUB** | `(unique, 0x100009c3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 771 | `0x77792c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100009c3, 8), (const, 0x4b8, 8)` | Pointer subtraction or struct field offset access |
| 772 | `0x777930` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4040, 4), (const, 0x14, 4)` | Unsigned (logical) right bit shift |
| 773 | `0x777930` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 774 | `0x777930` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 775 | `0x777930` | **CBRANCH** | `` | `(ram, 0x777958, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 776 | `0x777930` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 777 | `0x777930` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 778 | `0x777930` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 779 | `0x777930` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 780 | `0x777930` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 781 | `0x777930` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 782 | `0x777930` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 783 | `0x777930` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 784 | `0x777930` | **COPY** | `(unique, 0x100012d3, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 785 | `0x777938` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x100011c4, 8)` | Load value from memory address |
| 786 | `0x777938` | **PTRSUB** | `(unique, 0x100011c4, 8)` | `(unique, 0x23700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 787 | `0x777940` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x319500, 8), (unique, 0x1000036b, 8), (register, 0x4008, 4)` | Direct function call |
| 788 | `0x777940` | **INT_ZEXT** | `(register, 0x4008, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 789 | `0x777940` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x6a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 790 | `0x777940` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x6a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 791 | `0x777940` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x6a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 792 | `0x777940` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x6a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 793 | `0x777940` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x6a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 794 | `0x777940` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x6a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 795 | `0x777940` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x6a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 796 | `0x777940` | **PTRSUB** | `(unique, 0x1000036b, 8)` | `(const, 0x0, 8), (const, 0xcd6b6c, 8)` | Pointer subtraction or struct field offset access |
| 797 | `0x777950` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5100, 4), (const, 0x3f933333, 4)` | Floating-point multiplication |
| 798 | `0x777954` | **INT_SLESS** | `(unique, 0x4100, 1)` | `(register, 0x4000, 4), (const, 0x3, 4)` | Signed integer less-than (<) |
| 799 | `0x777954` | **CBRANCH** | `` | `(ram, 0x777958, 1), (unique, 0x4100, 1)` | Conditional branch based on boolean condition |
| 800 | `0x777954` | **COPY** | `(unique, 0x100012d7, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 801 | `0x777954` | **COPY** | `(unique, 0x100012db, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 802 | `0x777958` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(unique, 0x100012cf, 4), (unique, 0x100012d3, 4), (unique, 0x100012d7...` | SSA phi-node: merge values from multiple control-flow paths |
| 803 | `0x777958` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 804 | `0x777958` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 805 | `0x777958` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 806 | `0x777958` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 807 | `0x777958` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 808 | `0x777958` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 809 | `0x77795c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 810 | `0x77795c` | **PTRSUB** | `(unique, 0x10000a0b, 8)` | `(register, 0x4000, 8), (const, 0xb9c, 8)` | Pointer subtraction or struct field offset access |
| 811 | `0x77795c` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000a0b, 8), (register, 0x40d0, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 812 | `0x777960` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x758, 8)` | Pointer subtraction or struct field offset access |
| 813 | `0x77796c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32fac0, 8), (unique, 0x23700, 8), (register, 0x4010, 4)` | Direct function call |
| 814 | `0x77796c` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(unique, 0x48f00, 4), (const, 0x318, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 815 | `0x77796c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x318, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 816 | `0x77796c` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x318, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 817 | `0x77796c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x318, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 818 | `0x77796c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x318, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 819 | `0x77796c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x318, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 820 | `0x77796c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x318, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 821 | `0x777978` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 822 | `0x777978` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xb94, 8)` | Pointer subtraction or struct field offset access |
| 823 | `0x777984` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4018, 8), (register, 0x40d0, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 824 | `0x777988` | **PTRADD** | `(unique, 0x24100, 8)` | `(register, 0x4020, 8), (register, 0x40d0, 8), (const, 0xc, 8)` | Pointer arithmetic with element-size scaling |
| 825 | `0x77798c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 826 | `0x777990` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5120, 4), (unique, 0x100011cc, 4)` | Floating-point multiplication |
| 827 | `0x777994` | **CBRANCH** | `` | `(ram, 0x7779c4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 828 | `0x777998` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000a43, 8)` | Load value from memory address |
| 829 | `0x777998` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x758, 8)` | Pointer subtraction or struct field offset access |
| 830 | `0x777998` | **PTRSUB** | `(unique, 0x10000a43, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 831 | `0x7779a0` | **PTRSUB** | `(stack, 0xffffffffffffff10, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff3c, 8)` | Pointer subtraction or struct field offset access |
| 832 | `0x7779a4` | **PTRSUB** | `(unique, 0x10000a5b, 8)` | `(register, 0x4000, 8), (const, 0xa74, 8)` | Pointer subtraction or struct field offset access |
| 833 | `0x7779a4` | **PTRADD** | `(register, 0x4038, 8)` | `(unique, 0x10000a5b, 8), (register, 0x40d0, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 834 | `0x7779a8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 835 | `0x7779ac` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(unique, 0x100011d0, 4), (unique, 0x100002a3, 4)` | Floating-point multiplication |
| 836 | `0x7779b0` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 837 | `0x7779b4` | **PTRSUB** | `(register, 0x4010, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 838 | `0x7779c0` | **BRANCH** | `` | `(ram, 0x7779e0, 1)` | Unconditional jump to target address |
| 839 | `0x7779e0` | **MULTIEQUAL** | `(unique, 0x100002a3, 4)` | `(register, 0x5000, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 840 | `0x7779e0` | **INT_ZEXT** | `(stack, 0xffffffffffffff18, 2)` | `(register, 0x108, 1)` | Zero-extend integer to a larger bit-width |
| 841 | `0x7779ec` | **CALL** | `` | `(ram, 0x31db90, 8), (unique, 0x10001371, 8), (register, 0x4008, 8), (...` | Direct function call |
| 842 | `0x7779ec` | **INT_ZEXT** | `(register, 0x4028, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 843 | `0x7779ec` | **SUBPIECE** | `(register, 0x4030, 1)` | `(register, 0x4010, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 844 | `0x7779ec` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x385, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 845 | `0x7779ec` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x385, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 846 | `0x7779ec` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x385, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 847 | `0x7779ec` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x385, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 848 | `0x7779ec` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x385, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 849 | `0x7779ec` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x385, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 850 | `0x7779ec` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x385, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 851 | `0x7779ec` | **PTRSUB** | `(unique, 0x10001371, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 852 | `0x7779f8` | **PTRSUB** | `(unique, 0x10000a83, 8)` | `(register, 0x4000, 8), (const, 0xb9c, 8)` | Pointer subtraction or struct field offset access |
| 853 | `0x7779f8` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000a83, 8), (register, 0x40d0, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 854 | `0x7779fc` | **CBRANCH** | `` | `(ram, 0x777a20, 1), (unique, 0x10000328, 1)` | Conditional branch based on boolean condition |
| 855 | `0x7779fc` | **COPY** | `(unique, 0x100012eb, 4)` | `(stack, 0xffffffffffffff3c, 4)` | Direct copy/assignment of a value |
| 856 | `0x777a00` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 857 | `0x777a00` | **PTRSUB** | `(unique, 0x10000a93, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 858 | `0x777a00` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000a93, 8), (const, 0x608, 8)` | Pointer subtraction or struct field offset access |
| 859 | `0x777a08` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than |
| 860 | `0x777a0c` | **CBRANCH** | `` | `(ram, 0x777a24, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 861 | `0x777a10` | **INT_EQUAL** | `(register, 0x108, 1)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 862 | `0x777a14` | **CBRANCH** | `` | `(ram, 0x777a24, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 863 | `0x777a18` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 864 | `0x777a1c` | **BRANCH** | `` | `(ram, 0x777a24, 1)` | Unconditional jump to target address |
| 865 | `0x777a1c` | **COPY** | `(unique, 0x100012e7, 4)` | `(register, 0x4048, 4)` | Direct copy/assignment of a value |
| 866 | `0x777a24` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (register, 0x4048, 4)` | Store value to memory address |
| 867 | `0x777a24` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(unique, 0x100012eb, 4), (unique, 0x100012eb, 4), (unique, 0x100012e7...` | SSA phi-node: merge values from multiple control-flow paths |
| 868 | `0x777a24` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 869 | `0x777a28` | **CBRANCH** | `` | `(ram, 0x777ad4, 1), (unique, 0x10000312, 1)` | Conditional branch based on boolean condition |
| 870 | `0x777a28` | **MULTIEQUAL** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 871 | `0x777a28` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 872 | `0x777a28` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 873 | `0x777a28` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 874 | `0x777a28` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 875 | `0x777a28` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 876 | `0x777a28` | **BOOL_NEGATE** | `(unique, 0x10000312, 1)` | `(register, 0x4028, 1)` | Boolean NOT (logical negation) |
| 877 | `0x777a28` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 878 | `0x777a2c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 879 | `0x777a2c` | **PTRSUB** | `(unique, 0x10000aa3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 880 | `0x777a2c` | **PTRSUB** | `(unique, 0x1000101b, 8)` | `(unique, 0x10000aa3, 8), (const, 0x4b8, 8)` | Pointer subtraction or struct field offset access |
| 881 | `0x777a2c` | **INT_ADD** | `(unique, 0x10001381, 8)` | `(unique, 0x10001379, 8), (const, 0x2, 8)` | Integer addition |
| 882 | `0x777a2c` | **CAST** | `(unique, 0x10001379, 8)` | `(unique, 0x1000101b, 8)` | Type cast without changing bit representation |
| 883 | `0x777a2c` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10001381, 8)` | Type cast without changing bit representation |
| 884 | `0x777a30` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000280, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 885 | `0x777a30` | **CBRANCH** | `` | `(ram, 0x777ad4, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 886 | `0x777a30` | **INT_RIGHT** | `(unique, 0x1000027f, 1)` | `(unique, 0x4a100, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 887 | `0x777a30` | **INT_AND** | `(unique, 0x10000280, 1)` | `(unique, 0x1000027f, 1), (const, 0x1, 1)` | Bitwise AND |
| 888 | `0x777a34` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 889 | `0x777a34` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0xa86, 8)` | Pointer subtraction or struct field offset access |
| 890 | `0x777a38` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 891 | `0x777a38` | **CBRANCH** | `` | `(ram, 0x777a94, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 892 | `0x777a3c` | **INT_XOR** | `(unique, 0x3f800, 1)` | `(unique, 0x10000328, 1), (const, 0x1, 1)` | Bitwise exclusive OR |
| 893 | `0x777a40` | **CBRANCH** | `` | `(ram, 0x777a94, 1), (unique, 0x10001389, 1)` | Conditional branch based on boolean condition |
| 894 | `0x777a40` | **CAST** | `(unique, 0x10001389, 1)` | `(unique, 0x3f800, 1)` | Type cast without changing bit representation |
| 895 | `0x777a44` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 896 | `0x777a44` | **PTRSUB** | `(unique, 0x10000abb, 8)` | `(register, 0x4000, 8), (const, 0xb9c, 8)` | Pointer subtraction or struct field offset access |
| 897 | `0x777a44` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000abb, 8), (const, 0x1, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 898 | `0x777a48` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| 899 | `0x777a4c` | **CBRANCH** | `` | `(ram, 0x777a5c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 900 | `0x777a50` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 901 | `0x777a50` | **PTRSUB** | `(unique, 0x10000acb, 8)` | `(register, 0x4000, 8), (const, 0xb9c, 8)` | Pointer subtraction or struct field offset access |
| 902 | `0x777a50` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000acb, 8), (const, 0x3, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 903 | `0x777a54` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| 904 | `0x777a58` | **CBRANCH** | `` | `(ram, 0x777a94, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 905 | `0x777a68` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 906 | `0x777a68` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xac0, 8)` | Pointer subtraction or struct field offset access |
| 907 | `0x777a74` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(ram, 0xcdc580, 4), (const, 0x3a83126f, 4)` | Floating-point multiplication |
| 908 | `0x777a74` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 909 | `0x777a80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 910 | `0x777a80` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x421, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 911 | `0x777a80` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xac0, 8)` | Pointer subtraction or struct field offset access |
| 912 | `0x777a84` | **CBRANCH** | `` | `(ram, 0x777ad4, 1), (unique, 0x100002cb, 1)` | Conditional branch based on boolean condition |
| 913 | `0x777a84` | **FLOAT_LESS** | `(unique, 0x100002cb, 1)` | `(const, 0x40400000, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 914 | `0x777a8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x40400000, 4)` | Store value to memory address |
| 915 | `0x777a8c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x427, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 916 | `0x777a8c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xac0, 8)` | Pointer subtraction or struct field offset access |
| 917 | `0x777a90` | **BRANCH** | `` | `(ram, 0x777ad4, 1)` | Unconditional jump to target address |
| 918 | `0x777a94` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 919 | `0x777a94` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xac0, 8)` | Pointer subtraction or struct field offset access |
| 920 | `0x777aa0` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 921 | `0x777aa0` | **CBRANCH** | `` | `(ram, 0x777ad4, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 922 | `0x777ab0` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(register, 0x5000, 4), (const, 0xbf800000, 4)` | Floating-point addition |
| 923 | `0x777ac4` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32c860, 8), (const, 0x3f7eb852, 4), (ram, 0xcdc580, 4)` | Direct function call |
| 924 | `0x777ac4` | **INDIRECT** | `(stack, 0xffffffffffffff3c, 4)` | `(stack, 0xffffffffffffff3c, 4), (const, 0x666, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 925 | `0x777ac4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x666, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 926 | `0x777ac4` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x666, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 927 | `0x777ac4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x666, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 928 | `0x777ac4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x666, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 929 | `0x777ac4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x666, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 930 | `0x777ac4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x666, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 931 | `0x777acc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5120, 4)` | Floating-point multiplication |
| 932 | `0x777acc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| 933 | `0x777ad0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 934 | `0x777ad0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x66d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 935 | `0x777ad0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0xac0, 8)` | Pointer subtraction or struct field offset access |
| 936 | `0x777ad4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 937 | `0x777ad4` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 938 | `0x777ad4` | **PTRSUB** | `(unique, 0x10000b03, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 939 | `0x777ad4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000b03, 8), (const, 0x4a8, 8)` | Pointer subtraction or struct field offset access |
| 940 | `0x777ad8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 941 | `0x777ad8` | **PTRSUB** | `(unique, 0x10000b13, 8)` | `(register, 0x4040, 8), (const, 0xcc, 8)` | Pointer subtraction or struct field offset access |
| 942 | `0x777ad8` | **INT_ADD** | `(unique, 0x10001392, 8)` | `(unique, 0x1000138a, 8), (const, 0x3, 8)` | Integer addition |
| 943 | `0x777ad8` | **CAST** | `(unique, 0x1000138a, 8)` | `(unique, 0x10000b13, 8)` | Type cast without changing bit representation |
| 944 | `0x777ad8` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10001392, 8)` | Type cast without changing bit representation |
| 945 | `0x777adc` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000282, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 946 | `0x777adc` | **CBRANCH** | `` | `(ram, 0x777c28, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 947 | `0x777adc` | **INT_RIGHT** | `(unique, 0x10000281, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 948 | `0x777adc` | **INT_AND** | `(unique, 0x10000282, 1)` | `(unique, 0x10000281, 1), (const, 0x1, 1)` | Bitwise AND |
| 949 | `0x777ae0` | **PTRSUB** | `(unique, 0x10000b2b, 8)` | `(register, 0x4000, 8), (const, 0xa10, 8)` | Pointer subtraction or struct field offset access |
| 950 | `0x777ae0` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000b2b, 8), (unique, 0x10000483, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 951 | `0x777ae4` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x23700, 8)` | Load value from memory address |
| 952 | `0x777aec` | **CBRANCH** | `` | `(ram, 0x777b84, 1), (unique, 0x100002d1, 1)` | Conditional branch based on boolean condition |
| 953 | `0x777aec` | **FLOAT_LESSEQUAL** | `(unique, 0x100002d1, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 954 | `0x777af0` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5040, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| 955 | `0x777af8` | **INT_AND** | `(unique, 0x24900, 1)` | `(register, 0x101, 1), (unique, 0x10000328, 1)` | Bitwise AND |
| 956 | `0x777b00` | **CBRANCH** | `` | `(ram, 0x777b30, 1), (unique, 0x1000139a, 1)` | Conditional branch based on boolean condition |
| 957 | `0x777b00` | **CAST** | `(unique, 0x1000139a, 1)` | `(unique, 0x24900, 1)` | Type cast without changing bit representation |
| 958 | `0x777b08` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 959 | `0x777b08` | **PTRSUB** | `(unique, 0x10000b63, 8)` | `(register, 0x4000, 8), (const, 0xa64, 8)` | Pointer subtraction or struct field offset access |
| 960 | `0x777b08` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000b63, 8), (register, 0x40e0, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 961 | `0x777b10` | **PTRSUB** | `(unique, 0x10000b7b, 8)` | `(register, 0x4000, 8), (const, 0xa64, 8)` | Pointer subtraction or struct field offset access |
| 962 | `0x777b10` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000b7b, 8), (register, 0x40e0, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 963 | `0x777b14` | **CBRANCH** | `` | `(ram, 0x777b4c, 1), (unique, 0x100002cc, 1)` | Conditional branch based on boolean condition |
| 964 | `0x777b14` | **FLOAT_LESSEQUAL** | `(unique, 0x100002cc, 1)` | `(register, 0x5040, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 965 | `0x777b1c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x3f800000, 4)` | Floating-point less-than |
| 966 | `0x777b20` | **CBRANCH** | `` | `(ram, 0x777b68, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 967 | `0x777b28` | **COPY** | `(register, 0x5020, 4)` | `(const, 0xbdcccccd, 4)` | Direct copy/assignment of a value |
| 968 | `0x777b2c` | **BRANCH** | `` | `(ram, 0x777b60, 1)` | Unconditional jump to target address |
| 969 | `0x777b38` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 970 | `0x777b38` | **PTRSUB** | `(unique, 0x10000bb3, 8)` | `(register, 0x4000, 8), (const, 0xa64, 8)` | Pointer subtraction or struct field offset access |
| 971 | `0x777b38` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000bb3, 8), (register, 0x40e0, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 972 | `0x777b40` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f733333, 4)` | Floating-point multiplication |
| 973 | `0x777b44` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 974 | `0x777b44` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x62c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 975 | `0x777b44` | **PTRSUB** | `(unique, 0x10000bcb, 8)` | `(register, 0x4000, 8), (const, 0xa64, 8)` | Pointer subtraction or struct field offset access |
| 976 | `0x777b44` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000bcb, 8), (register, 0x40e0, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 977 | `0x777b48` | **BRANCH** | `` | `(ram, 0x777b68, 1)` | Unconditional jump to target address |
| 978 | `0x777b54` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0xbf800000, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 979 | `0x777b54` | **CBRANCH** | `` | `(ram, 0x777b68, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 980 | `0x777b5c` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x3d4ccccd, 4)` | Direct copy/assignment of a value |
| 981 | `0x777b60` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point addition |
| 982 | `0x777b60` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 983 | `0x777b64` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (register, 0x5000, 4)` | Store value to memory address |
| 984 | `0x777b64` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x4b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 985 | `0x777b68` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 986 | `0x777b68` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 987 | `0x777b74` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 988 | `0x777b74` | **PTRSUB** | `(unique, 0x10000c03, 8)` | `(register, 0x4000, 8), (const, 0xa44, 8)` | Pointer subtraction or struct field offset access |
| 989 | `0x777b74` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000c03, 8), (register, 0x40e0, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 990 | `0x777b7c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(ram, 0xcdc580, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 991 | `0x777b7c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 992 | `0x777b80` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 993 | `0x777b80` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x4cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 994 | `0x777b80` | **PTRSUB** | `(unique, 0x10000c1b, 8)` | `(register, 0x4000, 8), (const, 0xa44, 8)` | Pointer subtraction or struct field offset access |
| 995 | `0x777b80` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000c1b, 8), (register, 0x40e0, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 996 | `0x777b84` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4010, 4)` | Sign-extend integer to a larger bit-width |
| 997 | `0x777b84` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 998 | `0x777b88` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 999 | `0x777b88` | **PTRSUB** | `(unique, 0x10000c3b, 8)` | `(register, 0x4000, 8), (const, 0xa10, 8)` | Pointer subtraction or struct field offset access |
| 1000 | `0x777b88` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000c3b, 8), (unique, 0xb700, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1001 | `0x777b90` | **CBRANCH** | `` | `(ram, 0x777c28, 1), (unique, 0x100002d2, 1)` | Conditional branch based on boolean condition |
| 1002 | `0x777b90` | **FLOAT_LESS** | `(unique, 0x100002d2, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 1003 | `0x777b94` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5040, 4), (const, 0x0, 4)` | Floating-point inequality comparison |
| 1004 | `0x777b9c` | **INT_AND** | `(unique, 0x24900, 1)` | `(register, 0x101, 1), (unique, 0x10000328, 1)` | Bitwise AND |
| 1005 | `0x777ba4` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4010, 4)` | Sign-extend integer to a larger bit-width |
| 1006 | `0x777ba4` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4010, 4)` | Sign-extend integer to a larger bit-width |
| 1007 | `0x777ba4` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4010, 4)` | Sign-extend integer to a larger bit-width |
| 1008 | `0x777ba4` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4010, 4)` | Sign-extend integer to a larger bit-width |
| 1009 | `0x777ba4` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4010, 4)` | Sign-extend integer to a larger bit-width |
| 1010 | `0x777ba4` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4010, 4)` | Sign-extend integer to a larger bit-width |
| 1011 | `0x777bac` | **CBRANCH** | `` | `(ram, 0x777bd8, 1), (unique, 0x1000139b, 1)` | Conditional branch based on boolean condition |
| 1012 | `0x777bac` | **CAST** | `(unique, 0x1000139b, 1)` | `(unique, 0x24900, 1)` | Type cast without changing bit representation |
| 1013 | `0x777bb0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1014 | `0x777bb0` | **PTRSUB** | `(unique, 0x10000c93, 8)` | `(register, 0x4000, 8), (const, 0xa64, 8)` | Pointer subtraction or struct field offset access |
| 1015 | `0x777bb0` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000c93, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1016 | `0x777bb8` | **PTRSUB** | `(unique, 0x10000cab, 8)` | `(register, 0x4000, 8), (const, 0xa64, 8)` | Pointer subtraction or struct field offset access |
| 1017 | `0x777bb8` | **PTRADD** | `(unique, 0x23700, 8)` | `(unique, 0x10000cab, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1018 | `0x777bbc` | **CBRANCH** | `` | `(ram, 0x777bf0, 1), (unique, 0x100002cd, 1)` | Conditional branch based on boolean condition |
| 1019 | `0x777bbc` | **FLOAT_LESSEQUAL** | `(unique, 0x100002cd, 1)` | `(register, 0x5040, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 1020 | `0x777bc4` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x3f800000, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 1021 | `0x777bc8` | **CBRANCH** | `` | `(ram, 0x777c0c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1022 | `0x777bd0` | **COPY** | `(register, 0x5020, 4)` | `(const, 0xbdcccccd, 4)` | Direct copy/assignment of a value |
| 1023 | `0x777bd4` | **BRANCH** | `` | `(ram, 0x777c04, 1)` | Unconditional jump to target address |
| 1024 | `0x777bdc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1025 | `0x777bdc` | **PTRSUB** | `(unique, 0x10000cc3, 8)` | `(register, 0x4000, 8), (const, 0xa64, 8)` | Pointer subtraction or struct field offset access |
| 1026 | `0x777bdc` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000cc3, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1027 | `0x777be4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3f733333, 4)` | Floating-point multiplication |
| 1028 | `0x777be8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 1029 | `0x777be8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x5f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1030 | `0x777be8` | **PTRSUB** | `(unique, 0x10000cdb, 8)` | `(register, 0x4000, 8), (const, 0xa64, 8)` | Pointer subtraction or struct field offset access |
| 1031 | `0x777be8` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000cdb, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1032 | `0x777bec` | **BRANCH** | `` | `(ram, 0x777c0c, 1)` | Unconditional jump to target address |
| 1033 | `0x777bf8` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (const, 0xbf800000, 4)` | Floating-point less-than-or-equal |
| 1034 | `0x777bf8` | **CBRANCH** | `` | `(ram, 0x777c0c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 1035 | `0x777c00` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x3d4ccccd, 4)` | Direct copy/assignment of a value |
| 1036 | `0x777c04` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point addition |
| 1037 | `0x777c04` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1038 | `0x777c08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x23700, 8), (register, 0x5000, 4)` | Store value to memory address |
| 1039 | `0x777c08` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x555, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1040 | `0x777c0c` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4), (register, 0x5000, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 1041 | `0x777c0c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1042 | `0x777c18` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1043 | `0x777c18` | **PTRSUB** | `(unique, 0x10000d13, 8)` | `(register, 0x4000, 8), (const, 0xa44, 8)` | Pointer subtraction or struct field offset access |
| 1044 | `0x777c18` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000d13, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1045 | `0x777c20` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(ram, 0xcdc580, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 1046 | `0x777c20` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1047 | `0x777c24` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 1048 | `0x777c24` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x570, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1049 | `0x777c24` | **PTRSUB** | `(unique, 0x10000d2b, 8)` | `(register, 0x4000, 8), (const, 0xa44, 8)` | Pointer subtraction or struct field offset access |
| 1050 | `0x777c24` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x10000d2b, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1051 | `0x777c28` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 1052 | `0x777c54` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 1053 | `0x777c54` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 1054 | `0x777c54` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 1055 | `0x777c54` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 1056 | `0x777c54` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 1057 | `0x777c54` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| PTRADD | Pointer arithmetic with element-size scaling |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| FLOAT_ADD | Floating-point addition |
| BRANCH | Unconditional jump to target address |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_SUB | Floating-point subtraction |
| INT_EQUAL | Integer equality comparison (==) |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| COPY | Direct copy/assignment of a value |
| FLOAT_DIV | Floating-point division |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| CALL | Direct function call |
| PIECE | Concatenate two values into a larger one |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_ADD | Integer addition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| FLOAT_LESS | Floating-point less-than |
| INT_OR | Bitwise OR |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| STORE | Store value to memory address |
| INT_LESS | Unsigned integer less-than (<) |
| INT_SLESS | Signed integer less-than (<) |
| INT_XOR | Bitwise exclusive OR |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| FLOAT_NOTEQUAL | Floating-point inequality comparison |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| nWheel2 | (register, 0x4010, 4) | ? | — | 156 | 9731 | 9575 |
| nWheel1 | (register, 0x4008, 4) | ? | — | 2198 | 9692 | 7494 |
| aWheelSpeeds | (register, 0x4018, 8) | ? | — | 9297 | 9386 | 89 |
| fSteerAngle | (register, 0x5000, 4) | ? | — | 225 | 7461 | 7236 |
| fSteerAngle | (register, 0x5000, 4) | ? | — | 208 | 7461 | 7253 |
| fSteerAngle | (register, 0x5180, 4) | ? | — | 561 | 7461 | 6900 |
| fAdhesiveScalar | (register, 0x5020, 4) | ? | — | 2780 | 7417 | 4637 |
| fAdhesiveScalar | (register, 0x5140, 4) | ? | — | 630 | 7417 | 6787 |
| fAdhesiveScalar | (register, 0x5140, 4) | ? | — | 7416 | 7417 | 1 |
| fAdhesiveScalar | (register, 0x5140, 4) | ? | — | 2780 | 7417 | 4637 |
| aWheelOffsets | (register, 0x4020, 8) | ? | — | 9195 | 9387 | 192 |
| fFrictionForce | (register, 0x5060, 4) | ? | — | 7395 | 7395 | 0 |
| fFrictionForce | (register, 0x5120, 4) | ? | — | 837 | 7395 | 6558 |
| fFrictionForce | (register, 0x5120, 4) | ? | — | 2588 | 7395 | 4807 |
| fFrictionForce | (register, 0x5120, 4) | ? | — | 7395 | 7396 | 1 |
| fDriveForce | (register, 0x5040, 4) | ? | — | 7781 | 9743 | 1962 |
| bFrontWheels | (register, 0x4028, 1) | ? | — | 97 | 9070 | 8973 |
| this | (register, 0x4000, 8) | ? | — | 9175 | 9782 | 607 |
| unaff_s11 | (register, 0x5000, 4) | ? | — | 217 | 9031 | 8814 |
| unaff_s11 | (register, 0x5160, 4) | ? | — | 546 | 9031 | 8485 |
| unaff_s11 | (register, 0x5160, 4) | ? | — | 9031 | 9031 | 0 |
| fVar22 | (register, 0x50c0, 4) | ? | — | 1850 | 1855 | 5 |
| fVar22 | (register, 0x50c0, 4) | ? | — | 449 | 454 | 5 |
| fVar21 | (register, 0x5020, 4) | ? | — | 2132 | 9774 | 7642 |
| fVar21 | (register, 0x50a0, 4) | ? | — | 1830 | 1855 | 25 |
| fVar21 | (register, 0x50a0, 4) | ? | — | 429 | 454 | 25 |
| fVar21 | (register, 0x5100, 4) | ? | — | 2132 | 9738 | 7606 |
| fVar21 | (register, 0x5200, 4) | ? | — | 1962 | 1995 | 33 |
| fVar21 | (register, 0x5200, 4) | ? | — | 556 | 589 | 33 |
| fVar20 | (register, 0x5000, 4) | ? | — | 2032 | 2036 | 4 |
| fVar20 | (register, 0x5000, 4) | ? | — | 665 | 698 | 33 |
| fVar20 | (register, 0x5060, 4) | ? | — | 1812 | 1853 | 41 |
| fVar20 | (register, 0x5060, 4) | ? | — | 411 | 452 | 41 |
| fVar20 | (register, 0x50e0, 4) | ? | — | 1957 | 1989 | 32 |
| fVar20 | (register, 0x50e0, 4) | ? | — | 551 | 583 | 32 |
| fVar24 | (register, 0x5000, 4) | ? | — | 1583 | 1616 | 33 |
| fVar24 | (register, 0x5000, 4) | ? | — | 1038 | 7952 | 6914 |
| fVar24 | (register, 0x5000, 4) | ? | — | 1228 | 7788 | 6560 |
| fVar24 | (register, 0x5000, 4) | ? | — | 1143 | 7800 | 6657 |
| fVar24 | (register, 0x5000, 4) | ? | — | 1198 | 7788 | 6590 |
| fVar24 | (register, 0x5000, 4) | ? | — | 1574 | 7788 | 6214 |
| fVar24 | (register, 0x5000, 4) | ? | — | 1389 | 7834 | 6445 |
| fVar24 | (register, 0x5000, 4) | ? | — | 1304 | 7846 | 6542 |
| fVar24 | (register, 0x5000, 4) | ? | — | 1359 | 7834 | 6475 |
| fVar24 | (register, 0x5000, 4) | ? | — | 1518 | 7834 | 6316 |
| fVar24 | (register, 0x5020, 4) | ? | — | 726 | 9781 | 9055 |
| fVar24 | (register, 0x5100, 4) | ? | — | 726 | 9748 | 9022 |
| fVar24 | (register, 0x51c0, 4) | ? | — | 715 | 7388 | 6673 |
| fVar24 | (register, 0x51c0, 4) | ? | — | 116 | 7388 | 7272 |
| fVar24 | (register, 0x51c0, 4) | ? | — | 2572 | 7388 | 4816 |
| fVar23 | (unique, 0x100001ad, 4) | ? | — | 2305 | 7542 | 5237 |
| fVar23 | (unique, 0x100001e2, 4) | ? | — | 901 | 7649 | 6748 |
| fVar23 | (unique, 0x1000129b, 4) | ? | — | 7542 | 9732 | 2190 |
| fVar23 | (unique, 0x1000129f, 4) | ? | — | 7542 | 9733 | 2191 |
| fVar23 | (unique, 0x100012c7, 4) | ? | — | 7649 | 9743 | 2094 |
| fVar23 | (unique, 0x100012cb, 4) | ? | — | 7649 | 9744 | 2095 |
| fVar23 | (register, 0x5000, 4) | ? | — | 1638 | 1642 | 4 |
| fVar23 | (register, 0x5020, 4) | ? | — | 2682 | 9763 | 7081 |
| fVar23 | (register, 0x5020, 4) | ? | — | 1198 | 4956 | 3758 |
| fVar23 | (register, 0x5020, 4) | ? | — | 1192 | 4956 | 3764 |
| fVar23 | (register, 0x5020, 4) | ? | — | 1548 | 4956 | 3408 |
| fVar23 | (register, 0x5020, 4) | ? | — | 1359 | 4951 | 3592 |
| fVar23 | (register, 0x5020, 4) | ? | — | 1353 | 4951 | 3598 |
| fVar23 | (register, 0x5020, 4) | ? | — | 1500 | 4951 | 3451 |
| fVar23 | (register, 0x50e0, 4) | ? | — | 2699 | 2720 | 21 |
| fVar23 | (register, 0x51a0, 4) | ? | — | 133 | 7955 | 7822 |
| ptVar16 | (register, 0x4040, 8) | ? | — | 2493 | 9224 | 6731 |
| ptVar16 | (register, 0x4040, 8) | ? | — | 273 | 9220 | 8947 |
| ptVar16 | (register, 0x4058, 8) | ? | — | 62 | 9180 | 9118 |
| uVar15 | (register, 0x404c, 4) | ? | — | 9721 | 9779 | 58 |
| uVar14 | (register, 0x404c, 4) | ? | — | 9698 | 9772 | 74 |
| uVar13 | (register, 0x4048, 4) | ? | — | 9720 | 9778 | 58 |
| CVar25 | (VARIABLE, 0x0, 12) | ? | — | 1881 | 2845 | 964 |
| CVar25 | (VARIABLE, 0x0, 12) | ? | — | 489 | 2849 | 2360 |
| CVar25 | (VARIABLE, 0x10, 12) | ? | — | 2727 | 2856 | 129 |
| fVar19 | (unique, 0x1000029f, 4) | ? | — | 2274 | 7914 | 5640 |
| fVar19 | (unique, 0x100002a3, 4) | ? | — | 870 | 7915 | 7045 |
| fVar19 | (unique, 0x100012a3, 4) | ? | — | 7567 | 9734 | 2167 |
| fVar19 | (unique, 0x100012a7, 4) | ? | — | 7567 | 9735 | 2168 |
| fVar19 | (unique, 0x100012ab, 4) | ? | — | 7567 | 9736 | 2169 |
| fVar19 | (unique, 0x100012af, 4) | ? | — | 7567 | 9737 | 2170 |
| fVar19 | (unique, 0x100012b3, 4) | ? | — | 7567 | 9738 | 2171 |
| fVar19 | (unique, 0x100012cf, 4) | ? | — | 7672 | 9745 | 2073 |
| fVar19 | (unique, 0x100012d3, 4) | ? | — | 7672 | 9746 | 2074 |
| fVar19 | (unique, 0x100012d7, 4) | ? | — | 7672 | 9747 | 2075 |
| fVar19 | (unique, 0x100012db, 4) | ? | — | 7672 | 9748 | 2076 |
| fVar19 | (register, 0x5000, 4) | ? | — | 2269 | 7914 | 5645 |
| fVar19 | (register, 0x5000, 4) | ? | — | 2072 | 2105 | 33 |
| fVar19 | (register, 0x5000, 4) | ? | — | 865 | 7915 | 7050 |
| fVar19 | (register, 0x5000, 4) | ? | — | 626 | 630 | 4 |
| fVar19 | (register, 0x5020, 4) | ? | — | 1818 | 1851 | 33 |
| fVar19 | (register, 0x5020, 4) | ? | — | 417 | 450 | 33 |
| fVar19 | (register, 0x50c0, 4) | ? | — | 1952 | 1983 | 31 |
| fVar19 | (register, 0x50c0, 4) | ? | — | 546 | 577 | 31 |
| fVar19 | (register, 0x5100, 4) | ? | — | 2269 | 7914 | 5645 |
| fVar19 | (register, 0x5100, 4) | ? | — | 865 | 7915 | 7050 |
| fVar19 | (register, 0x5100, 4) | ? | — | 630 | 7672 | 7042 |
| fVar18 | (unique, 0x100011d0, 4) | ? | — | 870 | 9640 | 8770 |
| fVar18 | (register, 0x5020, 4) | ? | — | 281 | 291 | 10 |
| fVar18 | (register, 0x51e0, 4) | ? | — | 2514 | 9640 | 7126 |
| fVar18 | (register, 0x51e0, 4) | ? | — | 7483 | 9640 | 2157 |
| fVar18 | (register, 0x51e0, 4) | ? | — | 291 | 9640 | 9349 |
| fVar17 | (unique, 0x100011cc, 4) | ? | — | 837 | 9639 | 8802 |
| fVar17 | (register, 0x5000, 4) | ? | — | 275 | 286 | 11 |
| fVar17 | (register, 0x50e0, 4) | ? | — | 2619 | 2672 | 53 |
| fVar17 | (register, 0x51c0, 4) | ? | — | 2512 | 9639 | 7127 |
| fVar17 | (register, 0x51c0, 4) | ? | — | 7482 | 9639 | 2157 |
| fVar17 | (register, 0x51c0, 4) | ? | — | 286 | 9639 | 9353 |
| bVar8 | (unique, 0x81f00, 1) | ? | — | 9160 | 9161 | 1 |
| bVar8 | (register, 0x4040, 1) | ? | — | 269 | 9161 | 8892 |
| bVar8 | (register, 0x4040, 1) | ? | — | 9161 | 9162 | 1 |
| uVar7 | (register, 0x4000, 4) | ? | — | 2198 | 2236 | 38 |
| uVar7 | (register, 0x4000, 4) | ? | — | 792 | 832 | 40 |
| iVar6 | (register, 0x4000, 4) | ? | — | 2149 | 2161 | 12 |
| iVar6 | (register, 0x4000, 4) | ? | — | 2423 | 2448 | 25 |
| iVar6 | (register, 0x4000, 4) | ? | — | 743 | 755 | 12 |
| iVar6 | (register, 0x4000, 4) | ? | — | 1703 | 1728 | 25 |
| bVar5 | (unique, 0x10000328, 1) | ? | — | 919 | 9101 | 8182 |
| bVar5 | (unique, 0x1000032f, 1) | ? | — | 9094 | 9106 | 12 |
| bVar5 | (register, 0x108, 1) | ? | — | 109 | 9094 | 8985 |
| bVar5 | (register, 0x108, 1) | ? | — | 2559 | 9094 | 6535 |
| tVar12 | (unique, 0x100012bb, 4) | ? | — | 7624 | 9740 | 2116 |
| tVar12 | (unique, 0x100012c3, 4) | ? | — | 7624 | 9742 | 2118 |
| tVar12 | (unique, 0x100012e7, 4) | ? | — | 7726 | 9751 | 2025 |
| tVar12 | (unique, 0x100012eb, 4) | ? | — | 7726 | 9752 | 2026 |
| tVar12 | (register, 0x4048, 4) | ? | — | 2363 | 7624 | 5261 |
| tVar12 | (register, 0x4048, 4) | ? | — | 960 | 7726 | 6766 |
| local_c4 | (unique, 0x48f00, 4) | ? | — | 779 | 8200 | 7421 |
| local_c4 | (unique, 0x48f00, 4) | ? | — | 2185 | 8191 | 6006 |
| local_c4 | (stack, 0xffffffffffffff3c, 4) | ? | — | 8181 | 8211 | 30 |
| local_c4 | (stack, 0xffffffffffffff3c, 4) | ? | — | 8181 | 8211 | 30 |
| local_c4 | (stack, 0xffffffffffffff3c, 4) | ? | — | 8182 | 8211 | 29 |
| local_c4 | (stack, 0xffffffffffffff3c, 4) | ? | — | 8182 | 8183 | 1 |
| local_c4 | (stack, 0xffffffffffffff3c, 4) | ? | — | 8183 | 8210 | 27 |
| local_c4 | (stack, 0xffffffffffffff3c, 4) | ? | — | 8207 | 8210 | 3 |
| local_c4 | (stack, 0xffffffffffffff3c, 4) | ? | — | 8191 | 8192 | 1 |
| local_c4 | (stack, 0xffffffffffffff3c, 4) | ? | — | 2352 | 9742 | 7390 |
| local_c4 | (stack, 0xffffffffffffff3c, 4) | ? | — | 8193 | 8207 | 14 |
| local_c4 | (stack, 0xffffffffffffff3c, 4) | ? | — | 8193 | 8194 | 1 |
| local_c4 | (stack, 0xffffffffffffff3c, 4) | ? | — | 8194 | 8195 | 1 |
| local_c4 | (stack, 0xffffffffffffff3c, 4) | ? | — | 8195 | 8196 | 1 |
| local_c4 | (stack, 0xffffffffffffff3c, 4) | ? | — | 8196 | 8197 | 1 |
| local_c4 | (stack, 0xffffffffffffff3c, 4) | ? | — | 8197 | 8205 | 8 |
| local_c4 | (stack, 0xffffffffffffff3c, 4) | ? | — | 8198 | 8205 | 7 |
| local_c4 | (stack, 0xffffffffffffff3c, 4) | ? | — | 8199 | 8205 | 6 |
| local_c4 | (stack, 0xffffffffffffff3c, 4) | ? | — | 8199 | 8199 | 0 |
| local_c4 | (stack, 0xffffffffffffff3c, 4) | ? | — | 8200 | 8201 | 1 |
| local_c4 | (stack, 0xffffffffffffff3c, 4) | ? | — | 949 | 9752 | 8803 |
| local_c4 | (stack, 0xffffffffffffff3c, 4) | ? | — | 8202 | 8204 | 2 |
| local_c4 | (stack, 0xffffffffffffff3c, 4) | ? | — | 8202 | 8202 | 0 |
| uVar11 | (register, 0x4048, 4) | ? | — | 9697 | 9771 | 74 |
| pCVar10 | (register, 0x4040, 8) | ? | — | 2631 | 9194 | 6563 |
| pCVar10 | (register, 0x4040, 8) | ? | — | 1746 | 9695 | 7949 |
| pCVar10 | (register, 0x4040, 8) | ? | — | 349 | 9718 | 9369 |
| uVar9 | (unique, 0x48f00, 4) | ? | — | 2101 | 7577 | 5476 |
| uVar9 | (unique, 0x48f00, 4) | ? | — | 2409 | 7577 | 5168 |
| uVar9 | (unique, 0x48f00, 4) | ? | — | 694 | 7682 | 6988 |
| uVar9 | (unique, 0x48f00, 4) | ? | — | 1689 | 7682 | 5993 |
| uVar9 | (register, 0x4040, 4) | ? | — | 2411 | 7577 | 5166 |
| uVar9 | (register, 0x4040, 4) | ? | — | 1691 | 7682 | 5991 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 8335 | 8367 | 32 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 8335 | 8367 | 32 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 8336 | 8367 | 31 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 8336 | 8337 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 8337 | 8366 | 29 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 8361 | 8366 | 5 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 8328 | 8338 | 10 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 8338 | 8339 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 8339 | 8340 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 8312 | 8364 | 52 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 8330 | 8364 | 34 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 8341 | 8364 | 23 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 8341 | 8360 | 19 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 8342 | 8362 | 20 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 8343 | 8362 | 19 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 8344 | 8362 | 18 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 8344 | 8360 | 16 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 8345 | 8360 | 15 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 8345 | 8346 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 8346 | 8361 | 15 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 8358 | 8361 | 3 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 8332 | 8347 | 15 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 8347 | 8348 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 8348 | 8349 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 8314 | 8363 | 49 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 8334 | 8363 | 29 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 8350 | 8363 | 13 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 8350 | 8357 | 7 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 8351 | 8359 | 8 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 8352 | 8359 | 7 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 8353 | 8359 | 6 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 8353 | 8357 | 4 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 8354 | 8357 | 3 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 8354 | 8355 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 8355 | 8358 | 3 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 8356 | 8358 | 2 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 8356 | 8356 | 0 |
| local_c0 | (register, 0x5000, 4) | ? | — | 2849 | 8226 | 5377 |
| local_c0 | (register, 0x5000, 4) | ? | — | 2845 | 8217 | 5372 |
| local_c0 | (register, 0x5000, 4) | ? | — | 595 | 8240 | 7645 |
| local_c0 | (register, 0x5000, 4) | ? | — | 2001 | 8241 | 6240 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 8212 | 8244 | 32 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 8212 | 8244 | 32 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 8213 | 8244 | 31 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 8213 | 8214 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 8214 | 8243 | 29 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 8238 | 8243 | 5 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 1952 | 8241 | 6289 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 8218 | 8241 | 23 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 8218 | 8237 | 19 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 8219 | 8239 | 20 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 8220 | 8239 | 19 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 8221 | 8239 | 18 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 8221 | 8237 | 16 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 8222 | 8237 | 15 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 8222 | 8223 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 8223 | 8238 | 15 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 8224 | 8238 | 14 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 8224 | 8225 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 8225 | 8225 | 0 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 546 | 8240 | 7694 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 8227 | 8240 | 13 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 8227 | 8234 | 7 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 8228 | 8236 | 8 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 8229 | 8236 | 7 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 8230 | 8236 | 6 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 8230 | 8234 | 4 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 8231 | 8234 | 3 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 8231 | 8232 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 8232 | 8235 | 3 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 8233 | 8235 | 2 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 8233 | 8233 | 0 |
| cVar4 | (unique, 0x4a100, 1) | ? | — | 85 | 2599 | 2514 |
| uVar3 | (unique, 0x4a100, 1) | ? | — | 9669 | 9762 | 93 |
| pCVar2 | (unique, 0x23700, 8) | ? | — | 9545 | 9625 | 80 |
| pCVar2 | (unique, 0x23700, 8) | ? | — | 9575 | 9638 | 63 |
| bVar1 | (unique, 0x2b00, 1) | ? | — | 208 | 1901 | 1693 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| nWheel2 | typedef int32 sdword | 1 |
| nWheel1 | typedef int32 sdword | 1 |
| aWheelSpeeds | CVector * | 1 |
| fSteerAngle | float | 3 |
| fAdhesiveScalar | float | 4 |
| aWheelOffsets | CVector * | 1 |
| fFrictionForce | float | 4 |
| fDriveForce | float | 1 |
| bFrontWheels | bool | 1 |
| this | CAutomobile * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fSteerAngle | (register, 0x5180, 4) | 0x777428 | FLOAT_MULT@0x77757c, FLOAT_MULT@0x777580, FLOAT_MULT@0x777584, FLOAT_MULT@0x777588, FLO... |
| fAdhesiveScalar | (register, 0x5140, 4) | 0x7773c4 | FLOAT_MULT@0x7775d4, FLOAT_MULT@0x777894 |
| fFrictionForce | (register, 0x5120, 4) | 0x7773c4 | FLOAT_MULT@0x7776c4, FLOAT_MULT@0x777990 |
| unaff_s11 | (register, 0x5160, 4) | 0x777428 | FLOAT_MULT@0x777570, FLOAT_MULT@0x777574, FLOAT_MULT@0x777578, FLOAT_MULT@0x777594, FLO... |
| fVar24 | (register, 0x5000, 4) | 0x777b68 | FLOAT_MULT@0x777b7c |
| fVar24 | (register, 0x5000, 4) | 0x777c0c | FLOAT_MULT@0x777c20 |
| fVar24 | (register, 0x51c0, 4) | 0x7773c4 | FLOAT_MULT@0x777628, FLOAT_MULT@0x7778e8 |
| fVar23 | (unique, 0x100001ad, 4) | 0x7774d4 | CALL@0x777720 |
| fVar23 | (unique, 0x100001e2, 4) | 0x7777ac | CALL@0x7779ec |
| fVar23 | (register, 0x5020, 4) | 0x777b60 | FLOAT_ADD@0x777b60 |
| fVar23 | (register, 0x5020, 4) | 0x777c04 | FLOAT_ADD@0x777c04 |
| fVar19 | (unique, 0x1000029f, 4) | 0x777714 | FLOAT_MULT@0x7776e0 |
| fVar19 | (unique, 0x100002a3, 4) | 0x7779e0 | FLOAT_MULT@0x7779ac |
| fVar19 | (register, 0x5100, 4) | 0x777690 | FLOAT_MULT@0x7776dc, MULTIEQUAL@0x777714 |
| fVar19 | (register, 0x5100, 4) | 0x777958 | FLOAT_MULT@0x7779a8, MULTIEQUAL@0x7779e0 |
| fVar18 | (unique, 0x100011d0, 4) | 0x7774b0 | FLOAT_MULT@0x7776e0, FLOAT_MULT@0x7779ac |
| fVar17 | (unique, 0x100011cc, 4) | 0x7774b0 | FLOAT_MULT@0x7776c4, FLOAT_MULT@0x777990 |
| bVar8 | (register, 0x4040, 1) | 0x77744c | INT_NOTEQUAL@0x77747c, INT_EQUAL@0x777458 |
| bVar5 | (unique, 0x10000328, 1) | 0x7773c4 | BOOL_NEGATE@0x7774c0, CBRANCH@0x77772c, BOOL_NEGATE@0x777780, CBRANCH@0x7779fc, INT_XOR... |
| tVar12 | (register, 0x4048, 4) | 0x77775c | STORE@0x77775c |
| tVar12 | (register, 0x4048, 4) | 0x777a24 | STORE@0x777a24 |
| local_c4 | (stack, 0xffffffffffffff3c, 4) | 0x7773c4 | INDIRECT@0x777400, MULTIEQUAL@0x777428, MULTIEQUAL@0x777a28 |
| local_c4 | (stack, 0xffffffffffffff3c, 4) | 0x777428 | MULTIEQUAL@0x777760 |
| local_c4 | (stack, 0xffffffffffffff3c, 4) | 0x777760 | INDIRECT@0x7777f8, MULTIEQUAL@0x777a28 |
| local_c4 | (stack, 0xffffffffffffff3c, 4) | 0x777930 | INDIRECT@0x777940 |
| local_c4 | (stack, 0xffffffffffffff3c, 4) | 0x777a28 | INDIRECT@0x777ac4 |
| uVar9 | (register, 0x4040, 4) | 0x777668 | INT_RIGHT@0x777668 |
| uVar9 | (register, 0x4040, 4) | 0x777930 | INT_RIGHT@0x777930 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x7773c4 | INDIRECT@0x777400, MULTIEQUAL@0x777428, MULTIEQUAL@0x777a28 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x777428 | MULTIEQUAL@0x777760 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x7775b0 | INDIRECT@0x7775cc |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x777668 | INDIRECT@0x777678, MULTIEQUAL@0x777690 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x777690 | INDIRECT@0x7776a4 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x777760 | MULTIEQUAL@0x777a28 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x777870 | INDIRECT@0x77788c |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x777930 | INDIRECT@0x777940, MULTIEQUAL@0x777958 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x777958 | INDIRECT@0x77796c |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x777a28 | INDIRECT@0x777ac4 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | 0x7773c4 | INDIRECT@0x777400, MULTIEQUAL@0x777428, MULTIEQUAL@0x777a28 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | 0x777428 | MULTIEQUAL@0x777760 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | 0x7775b0 | INDIRECT@0x7775cc |
| local_c0 | (stack, 0xffffffffffffff40, 4) | 0x777668 | INDIRECT@0x777678, MULTIEQUAL@0x777690 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | 0x777690 | INDIRECT@0x7776a4 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | 0x777760 | INDIRECT@0x7777f8, MULTIEQUAL@0x777a28 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | 0x777870 | INDIRECT@0x77788c |
| local_c0 | (stack, 0xffffffffffffff40, 4) | 0x777930 | INDIRECT@0x777940, MULTIEQUAL@0x777958 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | 0x777958 | INDIRECT@0x77796c |
| local_c0 | (stack, 0xffffffffffffff40, 4) | 0x777a28 | INDIRECT@0x777ac4 |

### SSA Def-Use Graph

Nodes: 237 | Edges: 777

## Decompiler AST

Nodes: 2215 | Edges: 2214

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x777260 | — |
| block_1 | BlockNode | B1 | 0x7772e8 | — |
| block_2 | BlockNode | B2 | 0x777304 | — |
| block_3 | BlockNode | B3 | 0x777318 | — |
| block_4 | BlockNode | B4 | 0x777320 | — |
| block_5 | BlockNode | B5 | 0x7773a0 | — |
| block_6 | BlockNode | B6 | 0x7773a8 | — |
| block_7 | BlockNode | B7 | 0x7773bc | — |
| block_8 | BlockNode | B8 | 0x777328 | — |
| block_9 | BlockNode | B9 | 0x77730c | — |
| block_10 | BlockNode | B10 | 0x7772d4 | — |
| block_11 | BlockNode | B11 | 0x7773c4 | — |
| block_12 | BlockNode | B12 | 0x7773d8 | — |
| block_13 | BlockNode | B13 | 0x7773e8 | — |
| block_14 | BlockNode | B14 | 0x7773f8 | — |
| block_15 | BlockNode | B15 | 0x777428 | — |
| block_16 | BlockNode | B16 | 0x777444 | — |
| block_17 | BlockNode | B17 | 0x77743c | — |
| block_18 | BlockNode | B18 | 0x77744c | — |
| block_19 | BlockNode | B19 | 0x77747c | — |
| block_20 | BlockNode | B20 | 0x777494 | — |
| block_21 | BlockNode | B21 | 0x777458 | — |
| block_22 | BlockNode | B22 | 0x777480 | — |
| block_23 | BlockNode | B23 | 0x77745c | — |
| block_24 | BlockNode | B24 | 0x7774b0 | — |
| block_25 | BlockNode | B25 | 0x7774b4 | — |
| block_26 | BlockNode | B26 | 0x7774d0 | — |
| block_27 | BlockNode | B27 | 0x7774d4 | — |
| block_28 | BlockNode | B28 | 0x777554 | — |
| block_29 | BlockNode | B29 | 0x777560 | — |
| block_30 | BlockNode | B30 | 0x7775b0 | — |
| block_31 | BlockNode | B31 | 0x7775e4 | — |
| block_32 | BlockNode | B32 | 0x77763c | — |
| block_33 | BlockNode | B33 | 0x777654 | — |
| block_34 | BlockNode | B34 | 0x777664 | — |
| block_35 | BlockNode | B35 | 0x777668 | — |
| block_36 | BlockNode | B36 | 0x77766c | — |
| block_37 | BlockNode | B37 | 0x77768c | — |
| block_38 | BlockNode | B38 | 0x777690 | — |
| block_39 | BlockNode | B39 | 0x7776cc | — |
| block_40 | BlockNode | B40 | 0x777714 | — |
| block_41 | BlockNode | B41 | 0x777730 | — |
| block_42 | BlockNode | B42 | 0x777740 | — |
| block_43 | BlockNode | B43 | 0x77774c | — |
| block_44 | BlockNode | B44 | 0x77775c | — |
| block_45 | BlockNode | B45 | 0x777760 | — |
| block_46 | BlockNode | B46 | 0x777770 | — |
| block_47 | BlockNode | B47 | 0x7777a8 | — |
| block_48 | BlockNode | B48 | 0x7777ac | — |
| block_49 | BlockNode | B49 | 0x777820 | — |
| block_50 | BlockNode | B50 | 0x777870 | — |
| block_51 | BlockNode | B51 | 0x7778a0 | — |
| block_52 | BlockNode | B52 | 0x7778fc | — |
| block_53 | BlockNode | B53 | 0x777914 | — |
| block_54 | BlockNode | B54 | 0x77792c | — |
| block_55 | BlockNode | B55 | 0x777930 | — |
| block_56 | BlockNode | B56 | 0x777934 | — |
| block_57 | BlockNode | B57 | 0x777954 | — |
| block_58 | BlockNode | B58 | 0x777958 | — |
| block_59 | BlockNode | B59 | 0x777998 | — |
| block_60 | BlockNode | B60 | 0x7779e0 | — |
| block_61 | BlockNode | B61 | 0x777a00 | — |
| block_62 | BlockNode | B62 | 0x777a10 | — |
| block_63 | BlockNode | B63 | 0x777a18 | — |
| block_64 | BlockNode | B64 | 0x777a24 | — |
| block_65 | BlockNode | B65 | 0x777a28 | — |
| block_66 | BlockNode | B66 | 0x777a2c | — |
| block_67 | BlockNode | B67 | 0x777a34 | — |
| block_68 | BlockNode | B68 | 0x777a3c | — |
| block_69 | BlockNode | B69 | 0x777a44 | — |
| block_70 | BlockNode | B70 | 0x777a50 | — |
| block_71 | BlockNode | B71 | 0x777a94 | — |
| block_72 | BlockNode | B72 | 0x777aa4 | — |
| block_73 | BlockNode | B73 | 0x777a5c | — |
| block_74 | BlockNode | B74 | 0x777a88 | — |
| block_75 | BlockNode | B75 | 0x777ad4 | — |
| block_76 | BlockNode | B76 | 0x777c28 | — |
| block_77 | BlockNode | B77 | 0x777ae0 | — |
| block_78 | BlockNode | B78 | 0x777af0 | — |
| block_79 | BlockNode | B79 | 0x777b30 | — |
| block_80 | BlockNode | B80 | 0x777b04 | — |
| block_81 | BlockNode | B81 | 0x777b4c | — |
| block_82 | BlockNode | B82 | 0x777b58 | — |
| block_83 | BlockNode | B83 | 0x777b18 | — |
| block_84 | BlockNode | B84 | 0x777b24 | — |
| block_85 | BlockNode | B85 | 0x777b60 | — |
| block_86 | BlockNode | B86 | 0x777b68 | — |
| block_87 | BlockNode | B87 | 0x777b84 | — |
| block_88 | BlockNode | B88 | 0x777c28 | — |
| block_89 | BlockNode | B89 | 0x777b94 | — |
| block_90 | BlockNode | B90 | 0x777bd8 | — |
| block_91 | BlockNode | B91 | 0x777bb0 | — |
| block_92 | BlockNode | B92 | 0x777bf0 | — |
| block_93 | BlockNode | B93 | 0x777bfc | — |
| block_94 | BlockNode | B94 | 0x777bc0 | — |
| block_95 | BlockNode | B95 | 0x777bcc | — |
| block_96 | BlockNode | B96 | 0x777c04 | — |
| block_97 | BlockNode | B97 | 0x777c0c | — |
| stmt_0 | StmtNode | load | 0x777294 | 0 |
| expr_1 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x777294 | 1 |
| expr_3 | ExprNode | (unique, 0x10000393, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x777294 | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000393, 8), (const, 0x4a8, 8) | — | — |
| stmt_6 | StmtNode | load | 0x7772a4 | 3 |
| expr_7 | ExprNode | (unique, 0x1000126f, 4) (const, 0x1b1, 4), (unique, 0x100003a3, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7772a4 | 4 |
| expr_9 | ExprNode | (unique, 0x100003a3, 8) (register, 0x4058, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x7772a4 | 5 |
| expr_11 | ExprNode | (unique, 0x4a100, 1) (unique, 0x1000126f, 4), (const, 0x0, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x7772a4 | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (unique, 0x10001303, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x7772a4 | 7 |
| expr_15 | ExprNode | (register, 0x4040, 8) (unique, 0x1000131c, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x7772a4 | 8 |
| expr_17 | ExprNode | (unique, 0x10001303, 1) (unique, 0x4a100, 1) | — | — |
| stmt_18 | StmtNode | assignment | 0x7772a4 | 9 |
| expr_19 | ExprNode | (unique, 0x1000131c, 1) (unique, 0x4a100, 1) | — | — |
| stmt_20 | StmtNode | load | 0x7772bc | 10 |
| expr_21 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x7772bc | 11 |
| expr_23 | ExprNode | (unique, 0x10000373, 8) (const, 0x0, 8), (const, 0xda6844, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x7772bc | 12 |
| expr_25 | ExprNode | (unique, 0x10000d43, 8) (unique, 0x10000373, 8), (const, 0x14, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x7772bc | 13 |
| expr_27 | ExprNode | (unique, 0x10000d83, 8) (unique, 0x10000d43, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_28 | StmtNode | assignment | 0x7772bc | 14 |
| expr_29 | ExprNode | (unique, 0x10000d8b, 8) (unique, 0x10000d83, 8), (const, 0x2c, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x7772bc | 15 |
| expr_31 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000d8b, 8), (const, 0x48, 8) | — | — |
| stmt_32 | StmtNode | branch | 0x7772d0 | 16 |
| expr_33 | ExprNode | None (ram, 0x7772e8, 1), (register, 0x4028, 1) | — | — |
| stmt_34 | StmtNode | load | 0x7772d4 | 17 |
| expr_35 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x7772d4 | 18 |
| expr_37 | ExprNode | (unique, 0xc000, 8) (register, 0x4058, 8), (const, 0xc0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x7772d8 | 19 |
| expr_39 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x52, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x7772e0 | 20 |
| expr_41 | ExprNode | (register, 0x51c0, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_42 | StmtNode | branch | 0x7772e4 | 21 |
| expr_43 | ExprNode | None (ram, 0x7773c4, 1) | — | — |
| stmt_44 | StmtNode | load | 0x7772e8 | 22 |
| expr_45 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x7772e8 | 23 |
| expr_47 | ExprNode | (unique, 0xc000, 8) (register, 0x4058, 8), (const, 0xc0, 8) | — | — |
| stmt_48 | StmtNode | load | 0x7772ec | 24 |
| expr_49 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x10001304, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x7772ec | 25 |
| expr_51 | ExprNode | (unique, 0x100003c3, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x7772ec | 26 |
| expr_53 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100003c3, 8), (const, 0x568, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x7772ec | 27 |
| expr_55 | ExprNode | (unique, 0x10001304, 8) (unique, 0xbc00, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x7772f0 | 28 |
| expr_57 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x46, 1) | — | — |
| stmt_58 | StmtNode | assignment | 0x7772fc | 29 |
| expr_59 | ExprNode | (unique, 0x190f00, 4) (register, 0x5000, 4), (const, 0x40000000, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x7772fc | 30 |
| expr_61 | ExprNode | (register, 0x51c0, 4) (const, 0x40000000, 4), (unique, 0x190f00, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x777300 | 31 |
| expr_63 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000253, 1), (const, 0x0, 1) | — | — |
| stmt_64 | StmtNode | branch | 0x777300 | 32 |
| expr_65 | ExprNode | None (ram, 0x777318, 1), (unique, 0x30c00, 1) | — | — |
| stmt_66 | StmtNode | assignment | 0x777300 | 33 |
| expr_67 | ExprNode | (unique, 0x10000252, 1) (unique, 0x4a100, 1), (const, 0x5, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x777300 | 34 |
| expr_69 | ExprNode | (unique, 0x10000253, 1) (unique, 0x10000252, 1), (const, 0x1, 1) | — | — |
| stmt_70 | StmtNode | load | 0x777304 | 35 |
| expr_71 | ExprNode | (unique, 0x10001273, 4) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x777304 | 36 |
| expr_73 | ExprNode | (unique, 0x100003d3, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x777304 | 37 |
| expr_75 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100003d3, 8), (const, 0x4b8, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x777304 | 38 |
| expr_77 | ExprNode | (unique, 0x4a100, 1) (unique, 0x10001273, 4), (const, 0x0, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x777308 | 39 |
| expr_79 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000255, 1), (const, 0x0, 1) | — | — |
| stmt_80 | StmtNode | branch | 0x777308 | 40 |
| expr_81 | ExprNode | None (ram, 0x777318, 1), (unique, 0x30c00, 1) | — | — |
| stmt_82 | StmtNode | assignment | 0x777308 | 41 |
| expr_83 | ExprNode | (unique, 0x10000254, 1) (unique, 0x4a100, 1), (const, 0x6, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x777308 | 42 |
| expr_85 | ExprNode | (unique, 0x10000255, 1) (unique, 0x10000254, 1), (const, 0x1, 1) | — | — |
| stmt_86 | StmtNode | assignment | 0x777310 | 43 |
| expr_87 | ExprNode | (register, 0x5120, 4) (const, 0x469c4000, 4) | — | — |
| stmt_88 | StmtNode | branch | 0x777314 | 44 |
| expr_89 | ExprNode | None (ram, 0x7773c4, 1) | — | — |
| stmt_90 | StmtNode | assignment | 0x777318 | 45 |
| expr_91 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x46, 1) | — | — |
| stmt_92 | StmtNode | branch | 0x77731c | 46 |
| expr_93 | ExprNode | None (ram, 0x7773a0, 1), (register, 0x108, 1) | — | — |
| stmt_94 | StmtNode | load | 0x777320 | 47 |
| expr_95 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x777320 | 48 |
| expr_97 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0xa86, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x777324 | 49 |
| expr_99 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a500, 2), (const, 0x0, 2) | — | — |
| stmt_100 | StmtNode | branch | 0x777324 | 50 |
| expr_101 | ExprNode | None (ram, 0x7773a0, 1), (unique, 0x31500, 1) | — | — |
| stmt_102 | StmtNode | load | 0x777334 | 51 |
| expr_103 | ExprNode | (register, 0x50e0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x777334 | 52 |
| expr_105 | ExprNode | (unique, 0x100003eb, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x777334 | 53 |
| expr_107 | ExprNode | (unique, 0x10000dab, 8) (unique, 0x100003eb, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x777334 | 54 |
| expr_109 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000dab, 8), (const, 0xb4, 8) | — | — |
| stmt_110 | StmtNode | load | 0x77733c | 55 |
| expr_111 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x77733c | 56 |
| expr_113 | ExprNode | (unique, 0x100003fb, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x77733c | 57 |
| expr_115 | ExprNode | (unique, 0x10000dbb, 8) (unique, 0x100003fb, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x77733c | 58 |
| expr_117 | ExprNode | (unique, 0x100010c4, 8) (unique, 0x10000dbb, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x77733c | 59 |
| expr_119 | ExprNode | (unique, 0x100011d5, 8) (unique, 0x100010c4, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x77733c | 60 |
| expr_121 | ExprNode | (unique, 0xc200, 8) (unique, 0x100011d5, 8), (const, 0x18, 8) | — | — |
| stmt_122 | StmtNode | load | 0x777344 | 61 |
| expr_123 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x777344 | 62 |
| expr_125 | ExprNode | (unique, 0x1000040b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x777344 | 63 |
| expr_127 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000040b, 8), (const, 0x600, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x77734c | 64 |
| expr_129 | ExprNode | (register, 0x5020, 4) (const, 0x453b8000, 4), (register, 0x50e0, 4) | — | — |
| stmt_130 | StmtNode | load | 0x777350 | 65 |
| expr_131 | ExprNode | (register, 0x5080, 4) (const, 0x1b1, 4), (unique, 0x1000041b, 8) | — | — |
| stmt_132 | StmtNode | load | 0x777350 | 66 |
| expr_133 | ExprNode | (register, 0x50a0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x777350 | 67 |
| expr_135 | ExprNode | (unique, 0x1000041b, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x777350 | 68 |
| expr_137 | ExprNode | (unique, 0x1a2300, 8) (register, 0x4040, 8), (const, 0x4, 8) | — | — |
| stmt_138 | StmtNode | load | 0x777354 | 69 |
| expr_139 | ExprNode | (register, 0x50c0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x777354 | 70 |
| expr_141 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x77735c | 71 |
| expr_143 | ExprNode | (register, 0x5000, 4) (register, 0x50e0, 4), (const, 0xbb03126f, 4) | — | — |
| stmt_144 | StmtNode | call | 0x777360 | 72 |
| expr_145 | ExprNode | (unique, 0x1000131d, 4) (const, 0xa9, 4), (register, 0x5020, 4), (const, 0x3f... | — | — |
| stmt_146 | StmtNode | assignment | 0x777360 | 73 |
| expr_147 | ExprNode | (register, 0x5020, 4) (unique, 0x1000131d, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x777364 | 74 |
| expr_149 | ExprNode | (unique, 0x6db00, 8) (register, 0x4008, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x777364 | 75 |
| expr_151 | ExprNode | (unique, 0x10001321, 8) (register, 0x4020, 8), (unique, 0x6db00, 8), (const, ... | — | — |
| stmt_152 | StmtNode | assignment | 0x777364 | 76 |
| expr_153 | ExprNode | (register, 0x4040, 8) (unique, 0x10001321, 8), (const, 0x0, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x777368 | 77 |
| expr_155 | ExprNode | (register, 0x5060, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x777370 | 78 |
| expr_157 | ExprNode | (register, 0x50e0, 4) (register, 0x5040, 4), (register, 0x5060, 4) | — | — |
| stmt_158 | StmtNode | load | 0x777374 | 79 |
| expr_159 | ExprNode | (unique, 0x10000293, 12) (const, 0x1b1, 4), (register, 0x4040, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x777378 | 80 |
| expr_161 | ExprNode | (register, 0x5060, 4) (register, 0x50e0, 4), (register, 0x5080, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x77737c | 81 |
| expr_163 | ExprNode | (register, 0x5080, 4) (register, 0x50e0, 4), (register, 0x50a0, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x777380 | 82 |
| expr_165 | ExprNode | (register, 0x50a0, 4) (register, 0x50e0, 4), (register, 0x50c0, 4) | — | — |
| stmt_166 | StmtNode | call | 0x777388 | 83 |
| expr_167 | ExprNode | None (ram, 0x31c000, 8), (unique, 0x10001329, 8), (unique, 0x10001331, 12), (... | — | — |
| stmt_168 | StmtNode | assignment | 0x777388 | 84 |
| expr_169 | ExprNode | (VARIABLE, 0x10, 12) (register, 0x50a0, 4), (VARIABLE, 0x20, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x777388 | 85 |
| expr_171 | ExprNode | (VARIABLE, 0x20, 8) (register, 0x5080, 4), (register, 0x5060, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x777388 | 86 |
| expr_173 | ExprNode | (stack, 0xffffffffffffff3c, 4) (stack, 0xffffffffffffff3c, 4), (const, 0xaa7, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x777388 | 87 |
| expr_175 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (const, 0xaa7, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x777388 | 88 |
| expr_177 | ExprNode | (stack, 0xffffffffffffff44, 4) (stack, 0xffffffffffffff44, 4), (const, 0xaa7, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x777388 | 89 |
| expr_179 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0xaa7, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x777388 | 90 |
| expr_181 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0xaa7, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x777388 | 91 |
| expr_183 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0xaa7, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x777388 | 92 |
| expr_185 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xaa7, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x777388 | 93 |
| expr_187 | ExprNode | (unique, 0x10001329, 8) (register, 0x4000, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x777388 | 94 |
| expr_189 | ExprNode | (unique, 0x10001331, 12) (unique, 0x10000293, 12) | — | — |
| stmt_190 | StmtNode | assignment | 0x777390 | 95 |
| expr_191 | ExprNode | (register, 0x5120, 4) (const, 0x0, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x777394 | 96 |
| expr_193 | ExprNode | (unique, 0x1000032f, 1) (const, 0x1, 1) | — | — |
| stmt_194 | StmtNode | assignment | 0x777398 | 97 |
| expr_195 | ExprNode | (register, 0x5140, 4) (const, 0x0, 4) | — | — |
| stmt_196 | StmtNode | branch | 0x77739c | 98 |
| expr_197 | ExprNode | None (ram, 0x7773c4, 1) | — | — |
| stmt_198 | StmtNode | load | 0x7773a0 | 99 |
| expr_199 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x7773a0 | 100 |
| expr_201 | ExprNode | (unique, 0x1000043b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x7773a0 | 101 |
| expr_203 | ExprNode | (unique, 0x10000dd3, 8) (unique, 0x1000043b, 8), (const, 0x4b8, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x7773a0 | 102 |
| expr_205 | ExprNode | (unique, 0x10001314, 8) (unique, 0x1000130c, 8), (const, 0x2, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x7773a0 | 103 |
| expr_207 | ExprNode | (unique, 0x1000130c, 8) (unique, 0x10000dd3, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x7773a0 | 104 |
| expr_209 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10001314, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x7773a4 | 105 |
| expr_211 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000025f, 1), (const, 0x0, 1) | — | — |
| stmt_212 | StmtNode | branch | 0x7773a4 | 106 |
| expr_213 | ExprNode | None (ram, 0x7773c4, 1), (unique, 0x30c00, 1) | — | — |
| stmt_214 | StmtNode | assignment | 0x7773a4 | 107 |
| expr_215 | ExprNode | (unique, 0x1000025e, 1) (unique, 0x4a100, 1), (const, 0x3, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x7773a4 | 108 |
| expr_217 | ExprNode | (unique, 0x1000025f, 1) (unique, 0x1000025e, 1), (const, 0x1, 1) | — | — |
| stmt_218 | StmtNode | load | 0x7773b0 | 109 |
| expr_219 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x7773b0 | 110 |
| expr_221 | ExprNode | (unique, 0x10000383, 8) (const, 0x0, 8), (const, 0xda6844, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x7773b0 | 111 |
| expr_223 | ExprNode | (unique, 0x10000d5b, 8) (unique, 0x10000383, 8), (const, 0x14, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x7773b0 | 112 |
| expr_225 | ExprNode | (unique, 0x10000de3, 8) (unique, 0x10000d5b, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_226 | StmtNode | assignment | 0x7773b0 | 113 |
| expr_227 | ExprNode | (unique, 0x10000deb, 8) (unique, 0x10000de3, 8), (const, 0x2c, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x7773b0 | 114 |
| expr_229 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000deb, 8), (const, 0x48, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x7773b4 | 115 |
| expr_231 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x46, 1) | — | — |
| stmt_232 | StmtNode | branch | 0x7773b8 | 116 |
| expr_233 | ExprNode | None (ram, 0x7773c4, 1), (register, 0x108, 1) | — | — |
| stmt_234 | StmtNode | load | 0x7773bc | 117 |
| expr_235 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x7773bc | 118 |
| expr_237 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0xac0, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x7773c0 | 119 |
| expr_239 | ExprNode | (register, 0x5140, 4) (register, 0x5000, 4), (register, 0x5020, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x7773c4 | 120 |
| expr_241 | ExprNode | (register, 0x51c0, 4) (register, 0x51c0, 4), (register, 0x51c0, 4), (register... | — | — |
| stmt_242 | StmtNode | assignment | 0x7773c4 | 121 |
| expr_243 | ExprNode | (register, 0x5120, 4) (register, 0x5060, 4), (register, 0x5120, 4), (register... | — | — |
| stmt_244 | StmtNode | assignment | 0x7773c4 | 122 |
| expr_245 | ExprNode | (register, 0x5140, 4) (register, 0x5020, 4), (register, 0x5020, 4), (register... | — | — |
| stmt_246 | StmtNode | assignment | 0x7773c4 | 123 |
| expr_247 | ExprNode | (stack, 0xffffffffffffff3c, 4) (stack, 0xffffffffffffff3c, 4), (stack, 0xffff... | — | — |
| stmt_248 | StmtNode | assignment | 0x7773c4 | 124 |
| expr_249 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (stack, 0xffff... | — | — |
| stmt_250 | StmtNode | assignment | 0x7773c4 | 125 |
| expr_251 | ExprNode | (stack, 0xffffffffffffff44, 4) (stack, 0xffffffffffffff44, 4), (stack, 0xffff... | — | — |
| stmt_252 | StmtNode | assignment | 0x7773c4 | 126 |
| expr_253 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (stack, 0xffff... | — | — |
| stmt_254 | StmtNode | assignment | 0x7773c4 | 127 |
| expr_255 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (stack, 0xffff... | — | — |
| stmt_256 | StmtNode | assignment | 0x7773c4 | 128 |
| expr_257 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (stack, 0xffff... | — | — |
| stmt_258 | StmtNode | assignment | 0x7773c4 | 129 |
| expr_259 | ExprNode | (unique, 0x10000328, 1) (register, 0x108, 1), (register, 0x108, 1), (unique, ... | — | — |
| stmt_260 | StmtNode | assignment | 0x7773c4 | 130 |
| expr_261 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)... | — | — |
| stmt_262 | StmtNode | assignment | 0x7773c4 | 131 |
| expr_263 | ExprNode | (unique, 0x1000047b, 8) (register, 0x4008, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x7773c4 | 132 |
| expr_265 | ExprNode | (unique, 0x10000483, 8) (register, 0x4008, 4) | — | — |
| stmt_266 | StmtNode | load | 0x7773c8 | 133 |
| expr_267 | ExprNode | (register, 0x51a0, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x7773c8 | 134 |
| expr_269 | ExprNode | (unique, 0x10000493, 8) (register, 0x4000, 8), (const, 0xa10, 8) | — | — |
| stmt_270 | StmtNode | assignment | 0x7773c8 | 135 |
| expr_271 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000493, 8), (unique, 0x1000047b, 8), (const,... | — | — |
| stmt_272 | StmtNode | assignment | 0x7773cc | 136 |
| expr_273 | ExprNode | (register, 0x40e0, 8) (register, 0x4008, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x7773cc | 137 |
| expr_275 | ExprNode | (register, 0x40e0, 8) (register, 0x4008, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x7773cc | 138 |
| expr_277 | ExprNode | (register, 0x40e0, 8) (register, 0x4008, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x7773cc | 139 |
| expr_279 | ExprNode | (register, 0x40e0, 8) (register, 0x4008, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x7773cc | 140 |
| expr_281 | ExprNode | (register, 0x40e0, 8) (register, 0x4008, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x7773cc | 141 |
| expr_283 | ExprNode | (register, 0x40e0, 8) (register, 0x4008, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x7773cc | 142 |
| expr_285 | ExprNode | (register, 0x40e0, 8) (register, 0x4008, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x7773cc | 143 |
| expr_287 | ExprNode | (register, 0x40e0, 8) (register, 0x4008, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x7773cc | 144 |
| expr_289 | ExprNode | (register, 0x40e0, 8) (register, 0x4008, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x7773cc | 145 |
| expr_291 | ExprNode | (register, 0x40e0, 8) (register, 0x4008, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x7773cc | 146 |
| expr_293 | ExprNode | (register, 0x40e0, 8) (register, 0x4008, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x7773cc | 147 |
| expr_295 | ExprNode | (register, 0x40e0, 8) (register, 0x4008, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x7773cc | 148 |
| expr_297 | ExprNode | (register, 0x40e0, 8) (register, 0x4008, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x7773cc | 149 |
| expr_299 | ExprNode | (register, 0x40e0, 8) (register, 0x4008, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x7773cc | 150 |
| expr_301 | ExprNode | (register, 0x40e0, 8) (register, 0x4008, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x7773cc | 151 |
| expr_303 | ExprNode | (register, 0x40e0, 8) (register, 0x4008, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x7773cc | 152 |
| expr_305 | ExprNode | (register, 0x40e0, 8) (register, 0x4008, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x7773cc | 153 |
| expr_307 | ExprNode | (register, 0x40e0, 8) (register, 0x4008, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x7773cc | 154 |
| expr_309 | ExprNode | (register, 0x40e0, 8) (register, 0x4008, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x7773cc | 155 |
| expr_311 | ExprNode | (register, 0x40e0, 8) (register, 0x4008, 4) | — | — |
| stmt_312 | StmtNode | branch | 0x7773d4 | 156 |
| expr_313 | ExprNode | None (ram, 0x7773e8, 1), (unique, 0x100002ce, 1) | — | — |
| stmt_314 | StmtNode | assignment | 0x7773d4 | 157 |
| expr_315 | ExprNode | (unique, 0x100002ce, 1) (const, 0x0, 4), (register, 0x51a0, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x7773d8 | 158 |
| expr_317 | ExprNode | (unique, 0xb700, 8) (register, 0x4010, 4) | — | — |
| stmt_318 | StmtNode | load | 0x7773dc | 159 |
| expr_319 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x7773dc | 160 |
| expr_321 | ExprNode | (unique, 0x100004b3, 8) (register, 0x4000, 8), (const, 0xa10, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x7773dc | 161 |
| expr_323 | ExprNode | (unique, 0xc000, 8) (unique, 0x100004b3, 8), (unique, 0xb700, 8), (const, 0x4... | — | — |
| stmt_324 | StmtNode | assignment | 0x7773e4 | 162 |
| expr_325 | ExprNode | (unique, 0x2b00, 1) (const, 0x0, 4), (register, 0x5000, 4) | — | — |
| stmt_326 | StmtNode | branch | 0x7773e4 | 163 |
| expr_327 | ExprNode | None (ram, 0x777a28, 1), (unique, 0x2b00, 1) | — | — |
| stmt_328 | StmtNode | assignment | 0x7773f4 | 164 |
| expr_329 | ExprNode | (unique, 0x2b00, 1) (const, 0xc2c80000, 4), (register, 0x5000, 4) | — | — |
| stmt_330 | StmtNode | branch | 0x7773f4 | 165 |
| expr_331 | ExprNode | None (ram, 0x777424, 1), (unique, 0x2b00, 1) | — | — |
| stmt_332 | StmtNode | call | 0x777400 | 166 |
| expr_333 | ExprNode | (register, 0x5000, 4) (ram, 0x31ec10, 8), (register, 0x5000, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x777400 | 167 |
| expr_335 | ExprNode | (stack, 0xffffffffffffff3c, 4) (stack, 0xffffffffffffff3c, 4), (const, 0xd9, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x777400 | 168 |
| expr_337 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (const, 0xd9, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x777400 | 169 |
| expr_339 | ExprNode | (stack, 0xffffffffffffff44, 4) (stack, 0xffffffffffffff44, 4), (const, 0xd9, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x777400 | 170 |
| expr_341 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0xd9, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x777400 | 171 |
| expr_343 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0xd9, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x777400 | 172 |
| expr_345 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0xd9, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x777400 | 173 |
| expr_347 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xd9, 4) | — | — |
| stmt_348 | StmtNode | call | 0x77740c | 174 |
| expr_349 | ExprNode | (register, 0x5000, 4) (ram, 0x31bb80, 8), (register, 0x5000, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x77740c | 175 |
| expr_351 | ExprNode | (stack, 0xffffffffffffff3c, 4) (stack, 0xffffffffffffff3c, 4), (const, 0xe1, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x77740c | 176 |
| expr_353 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (const, 0xe1, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x77740c | 177 |
| expr_355 | ExprNode | (stack, 0xffffffffffffff44, 4) (stack, 0xffffffffffffff44, 4), (const, 0xe1, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x77740c | 178 |
| expr_357 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0xe1, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x77740c | 179 |
| expr_359 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (const, 0xe1, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x77740c | 180 |
| expr_361 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (const, 0xe1, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x77740c | 181 |
| expr_363 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0xe1, 4) | — | — |
| stmt_364 | StmtNode | branch | 0x777420 | 182 |
| expr_365 | ExprNode | None (ram, 0x777428, 1) | — | — |
| stmt_366 | StmtNode | load | 0x777428 | 183 |
| expr_367 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x777428 | 184 |
| expr_369 | ExprNode | (register, 0x5180, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x777428 | 185 |
| expr_371 | ExprNode | (stack, 0xffffffffffffff3c, 4) (stack, 0xffffffffffffff3c, 4), (stack, 0xffff... | — | — |
| stmt_372 | StmtNode | assignment | 0x777428 | 186 |
| expr_373 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (stack, 0xffff... | — | — |
| stmt_374 | StmtNode | assignment | 0x777428 | 187 |
| expr_375 | ExprNode | (stack, 0xffffffffffffff44, 4) (stack, 0xffffffffffffff44, 4), (stack, 0xffff... | — | — |
| stmt_376 | StmtNode | assignment | 0x777428 | 188 |
| expr_377 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (stack, 0xffff... | — | — |
| stmt_378 | StmtNode | assignment | 0x777428 | 189 |
| expr_379 | ExprNode | (stack, 0xffffffffffffff50, 8) (stack, 0xffffffffffffff50, 8), (stack, 0xffff... | — | — |
| stmt_380 | StmtNode | assignment | 0x777428 | 190 |
| expr_381 | ExprNode | (stack, 0xffffffffffffff58, 4) (stack, 0xffffffffffffff58, 4), (stack, 0xffff... | — | — |
| stmt_382 | StmtNode | assignment | 0x777428 | 191 |
| expr_383 | ExprNode | (register, 0x5160, 4) (register, 0x5000, 4), (register, 0x5160, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x777428 | 192 |
| expr_385 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x777428 | 193 |
| expr_387 | ExprNode | (unique, 0x100004c3, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x777428 | 194 |
| expr_389 | ExprNode | (unique, 0x10000e0b, 8) (unique, 0x100004c3, 8), (const, 0x0, 8) | — | — |
| stmt_390 | StmtNode | assignment | 0x777428 | 195 |
| expr_391 | ExprNode | (unique, 0x100010dc, 8) (unique, 0x10000e0b, 8), (const, 0x0, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x777428 | 196 |
| expr_393 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100010dc, 8), (const, 0x5a, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x77742c | 197 |
| expr_395 | ExprNode | (unique, 0x10000264, 1) (unique, 0x1000133d, 1), (const, 0x3, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x77742c | 198 |
| expr_397 | ExprNode | (unique, 0x1000133d, 1) (unique, 0x4a100, 1) | — | — |
| stmt_398 | StmtNode | assignment | 0x777430 | 199 |
| expr_399 | ExprNode | (unique, 0x59b00, 1) (unique, 0x10000264, 1), (const, 0x8, 1) | — | — |
| stmt_400 | StmtNode | assignment | 0x777434 | 200 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x777294 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x777294 | (unique, 0x10000393, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000393, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x777294 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000393, 8), (const, 0x4a8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000393, 8), (const, 0x4a8, 8) | inferred |
| 3 | 0x7772a4 | (unique, 0x1000126f, 4) = *((const, 0x1b1, 4)) | (unique, 0x1000126f, 4) | (const, 0x1b1, 4), (unique, 0x100003a3, 8) | exact |
| 4 | 0x7772a4 | (unique, 0x100003a3, 8) = ptrsub((register, 0x4058, 8), (const, 0x0, 8)) | (unique, 0x100003a3, 8) | (register, 0x4058, 8), (const, 0x0, 8) | inferred |
| 5 | 0x7772a4 | (unique, 0x4a100, 1) = subpiece((unique, 0x1000126f, 4), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x1000126f, 4), (const, 0x0, 4) | inferred |
| 6 | 0x7772a4 | (register, 0x4040, 8) = int_zext((unique, 0x10001303, 1)) | (register, 0x4040, 8) | (unique, 0x10001303, 1) | inferred |
| 7 | 0x7772a4 | (register, 0x4040, 8) = int_zext((unique, 0x1000131c, 1)) | (register, 0x4040, 8) | (unique, 0x1000131c, 1) | inferred |
| 8 | 0x7772a4 | (unique, 0x10001303, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10001303, 1) | (unique, 0x4a100, 1) | inferred |
| 9 | 0x7772a4 | (unique, 0x1000131c, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x1000131c, 1) | (unique, 0x4a100, 1) | inferred |
| 10 | 0x7772bc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 11 | 0x7772bc | (unique, 0x10000373, 8) = ptrsub((const, 0x0, 8), (const, 0xda6844, 8)) | (unique, 0x10000373, 8) | (const, 0x0, 8), (const, 0xda6844, 8) | inferred |
| 12 | 0x7772bc | (unique, 0x10000d43, 8) = ptrsub((unique, 0x10000373, 8), (const, 0x14, 8)) | (unique, 0x10000d43, 8) | (unique, 0x10000373, 8), (const, 0x14, 8) | inferred |
| 13 | 0x7772bc | (unique, 0x10000d83, 8) = ptradd((unique, 0x10000d43, 8), (register, 0x4040, 8), (const, 0xe0, 8)) | (unique, 0x10000d83, 8) | (unique, 0x10000d43, 8), (register, 0x4040, 8), (const, 0xe0, 8) | inferred |
| 14 | 0x7772bc | (unique, 0x10000d8b, 8) = ptrsub((unique, 0x10000d83, 8), (const, 0x2c, 8)) | (unique, 0x10000d8b, 8) | (unique, 0x10000d83, 8), (const, 0x2c, 8) | inferred |
| 15 | 0x7772bc | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000d8b, 8), (const, 0x48, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000d8b, 8), (const, 0x48, 8) | inferred |
| 16 | 0x7772d0 | if ((register, 0x4028, 1)) goto (ram, 0x7772e8, 1) |  | (ram, 0x7772e8, 1), (register, 0x4028, 1) | inferred |
| 17 | 0x7772d4 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 18 | 0x7772d4 | (unique, 0xc000, 8) = ptrsub((register, 0x4058, 8), (const, 0xc0, 8)) | (unique, 0xc000, 8) | (register, 0x4058, 8), (const, 0xc0, 8) | inferred |
| 19 | 0x7772d8 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x52, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x52, 1) | inferred |
| 20 | 0x7772e0 | (register, 0x51c0, 4) = float_add((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x51c0, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 21 | 0x7772e4 | branch((ram, 0x7773c4, 1)) |  | (ram, 0x7773c4, 1) | inferred |
| 22 | 0x7772e8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 23 | 0x7772e8 | (unique, 0xc000, 8) = ptrsub((register, 0x4058, 8), (const, 0xc0, 8)) | (unique, 0xc000, 8) | (register, 0x4058, 8), (const, 0xc0, 8) | inferred |
| 24 | 0x7772ec | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x10001304, 8) | exact |
| 25 | 0x7772ec | (unique, 0x100003c3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003c3, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 26 | 0x7772ec | (unique, 0xbc00, 8) = ptrsub((unique, 0x100003c3, 8), (const, 0x568, 8)) | (unique, 0xbc00, 8) | (unique, 0x100003c3, 8), (const, 0x568, 8) | inferred |
| 27 | 0x7772ec | (unique, 0x10001304, 8) = cast((unique, 0xbc00, 8)) | (unique, 0x10001304, 8) | (unique, 0xbc00, 8) | inferred |
| 28 | 0x7772f0 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x46, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x46, 1) | inferred |
| 29 | 0x7772fc | (unique, 0x190f00, 4) = float_mult((register, 0x5000, 4), (const, 0x40000000, 4)) | (unique, 0x190f00, 4) | (register, 0x5000, 4), (const, 0x40000000, 4) | inferred |
| 30 | 0x7772fc | (register, 0x51c0, 4) = float_sub((const, 0x40000000, 4), (unique, 0x190f00, 4)) | (register, 0x51c0, 4) | (const, 0x40000000, 4), (unique, 0x190f00, 4) | inferred |
| 31 | 0x777300 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000253, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000253, 1), (const, 0x0, 1) | inferred |
| 32 | 0x777300 | if ((unique, 0x30c00, 1)) goto (ram, 0x777318, 1) |  | (ram, 0x777318, 1), (unique, 0x30c00, 1) | inferred |
| 33 | 0x777300 | (unique, 0x10000252, 1) = int_right((unique, 0x4a100, 1), (const, 0x5, 4)) | (unique, 0x10000252, 1) | (unique, 0x4a100, 1), (const, 0x5, 4) | inferred |
| 34 | 0x777300 | (unique, 0x10000253, 1) = int_and((unique, 0x10000252, 1), (const, 0x1, 1)) | (unique, 0x10000253, 1) | (unique, 0x10000252, 1), (const, 0x1, 1) | inferred |
| 35 | 0x777304 | (unique, 0x10001273, 4) = *((const, 0x1b1, 4)) | (unique, 0x10001273, 4) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 36 | 0x777304 | (unique, 0x100003d3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003d3, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 37 | 0x777304 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100003d3, 8), (const, 0x4b8, 8)) | (unique, 0xbc00, 8) | (unique, 0x100003d3, 8), (const, 0x4b8, 8) | inferred |
| 38 | 0x777304 | (unique, 0x4a100, 1) = subpiece((unique, 0x10001273, 4), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x10001273, 4), (const, 0x0, 4) | inferred |
| 39 | 0x777308 | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000255, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000255, 1), (const, 0x0, 1) | inferred |
| 40 | 0x777308 | if ((unique, 0x30c00, 1)) goto (ram, 0x777318, 1) |  | (ram, 0x777318, 1), (unique, 0x30c00, 1) | inferred |
| 41 | 0x777308 | (unique, 0x10000254, 1) = int_right((unique, 0x4a100, 1), (const, 0x6, 4)) | (unique, 0x10000254, 1) | (unique, 0x4a100, 1), (const, 0x6, 4) | inferred |
| 42 | 0x777308 | (unique, 0x10000255, 1) = int_and((unique, 0x10000254, 1), (const, 0x1, 1)) | (unique, 0x10000255, 1) | (unique, 0x10000254, 1), (const, 0x1, 1) | inferred |
| 43 | 0x777310 | (register, 0x5120, 4) = copy((const, 0x469c4000, 4)) | (register, 0x5120, 4) | (const, 0x469c4000, 4) | inferred |
| 44 | 0x777314 | branch((ram, 0x7773c4, 1)) |  | (ram, 0x7773c4, 1) | inferred |
| 45 | 0x777318 | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x46, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x46, 1) | inferred |
| 46 | 0x77731c | if ((register, 0x108, 1)) goto (ram, 0x7773a0, 1) |  | (ram, 0x7773a0, 1), (register, 0x108, 1) | inferred |
| 47 | 0x777320 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 48 | 0x777320 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0xa86, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0xa86, 8) | inferred |
| 49 | 0x777324 | (unique, 0x31500, 1) = int_equal((unique, 0x4a500, 2), (const, 0x0, 2)) | (unique, 0x31500, 1) | (unique, 0x4a500, 2), (const, 0x0, 2) | inferred |
| 50 | 0x777324 | if ((unique, 0x31500, 1)) goto (ram, 0x7773a0, 1) |  | (ram, 0x7773a0, 1), (unique, 0x31500, 1) | inferred |
| 51 | 0x777334 | (register, 0x50e0, 4) = *((const, 0x1b1, 4)) | (register, 0x50e0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 52 | 0x777334 | (unique, 0x100003eb, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003eb, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 53 | 0x777334 | (unique, 0x10000dab, 8) = ptrsub((unique, 0x100003eb, 8), (const, 0x0, 8)) | (unique, 0x10000dab, 8) | (unique, 0x100003eb, 8), (const, 0x0, 8) | inferred |
| 54 | 0x777334 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000dab, 8), (const, 0xb4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000dab, 8), (const, 0xb4, 8) | inferred |
| 55 | 0x77733c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 56 | 0x77733c | (unique, 0x100003fb, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003fb, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 57 | 0x77733c | (unique, 0x10000dbb, 8) = ptrsub((unique, 0x100003fb, 8), (const, 0x0, 8)) | (unique, 0x10000dbb, 8) | (unique, 0x100003fb, 8), (const, 0x0, 8) | inferred |
| 58 | 0x77733c | (unique, 0x100010c4, 8) = ptrsub((unique, 0x10000dbb, 8), (const, 0x0, 8)) | (unique, 0x100010c4, 8) | (unique, 0x10000dbb, 8), (const, 0x0, 8) | inferred |
| 59 | 0x77733c | (unique, 0x100011d5, 8) = ptrsub((unique, 0x100010c4, 8), (const, 0x0, 8)) | (unique, 0x100011d5, 8) | (unique, 0x100010c4, 8), (const, 0x0, 8) | inferred |
| 60 | 0x77733c | (unique, 0xc200, 8) = ptrsub((unique, 0x100011d5, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100011d5, 8), (const, 0x18, 8) | inferred |
| 61 | 0x777344 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 62 | 0x777344 | (unique, 0x1000040b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000040b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 63 | 0x777344 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000040b, 8), (const, 0x600, 8)) | (unique, 0xc000, 8) | (unique, 0x1000040b, 8), (const, 0x600, 8) | inferred |
| 64 | 0x77734c | (register, 0x5020, 4) = float_div((const, 0x453b8000, 4), (register, 0x50e0, 4)) | (register, 0x5020, 4) | (const, 0x453b8000, 4), (register, 0x50e0, 4) | inferred |
| 65 | 0x777350 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x1000041b, 8) | exact |
| 66 | 0x777350 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 67 | 0x777350 | (unique, 0x1000041b, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000041b, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 68 | 0x777350 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 69 | 0x777354 | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 70 | 0x777354 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 71 | 0x77735c | (register, 0x5000, 4) = float_mult((register, 0x50e0, 4), (const, 0xbb03126f, 4)) | (register, 0x5000, 4) | (register, 0x50e0, 4), (const, 0xbb03126f, 4) | inferred |
| 72 | 0x777360 | (unique, 0x1000131d, 4) = (const, 0xa9, 4)((register, 0x5020, 4), (const, 0x3f800000, 4)) | (unique, 0x1000131d, 4) | (const, 0xa9, 4), (register, 0x5020, 4), (const, 0x3f800000, 4) | inferred |
| 73 | 0x777360 | (register, 0x5020, 4) = cast((unique, 0x1000131d, 4)) | (register, 0x5020, 4) | (unique, 0x1000131d, 4) | inferred |
| 74 | 0x777364 | (unique, 0x6db00, 8) = int_sext((register, 0x4008, 4)) | (unique, 0x6db00, 8) | (register, 0x4008, 4) | inferred |
| 75 | 0x777364 | (unique, 0x10001321, 8) = ptradd((register, 0x4020, 8), (unique, 0x6db00, 8), (const, 0xc, 8)) | (unique, 0x10001321, 8) | (register, 0x4020, 8), (unique, 0x6db00, 8), (const, 0xc, 8) | inferred |
| 76 | 0x777364 | (register, 0x4040, 8) = ptrsub((unique, 0x10001321, 8), (const, 0x0, 4)) | (register, 0x4040, 8) | (unique, 0x10001321, 8), (const, 0x0, 4) | inferred |
| 77 | 0x777368 | (register, 0x5060, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5060, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 78 | 0x777370 | (register, 0x50e0, 4) = float_mult((register, 0x5040, 4), (register, 0x5060, 4)) | (register, 0x50e0, 4) | (register, 0x5040, 4), (register, 0x5060, 4) | inferred |
| 79 | 0x777374 | (unique, 0x10000293, 12) = *((const, 0x1b1, 4)) | (unique, 0x10000293, 12) | (const, 0x1b1, 4), (register, 0x4040, 8) | exact |
| 80 | 0x777378 | (register, 0x5060, 4) = float_mult((register, 0x50e0, 4), (register, 0x5080, 4)) | (register, 0x5060, 4) | (register, 0x50e0, 4), (register, 0x5080, 4) | inferred |
| 81 | 0x77737c | (register, 0x5080, 4) = float_mult((register, 0x50e0, 4), (register, 0x50a0, 4)) | (register, 0x5080, 4) | (register, 0x50e0, 4), (register, 0x50a0, 4) | inferred |
| 82 | 0x777380 | (register, 0x50a0, 4) = float_mult((register, 0x50e0, 4), (register, 0x50c0, 4)) | (register, 0x50a0, 4) | (register, 0x50e0, 4), (register, 0x50c0, 4) | inferred |
| 83 | 0x777388 | (ram, 0x31c000, 8)((unique, 0x10001329, 8), (unique, 0x10001331, 12), (VARIABLE, 0x10, 12)) |  | (ram, 0x31c000, 8), (unique, 0x10001329, 8), (unique, 0x10001331, 1... | inferred |
| 84 | 0x777388 | (VARIABLE, 0x10, 12) = piece((register, 0x50a0, 4), (VARIABLE, 0x20, 8)) | (VARIABLE, 0x10, 12) | (register, 0x50a0, 4), (VARIABLE, 0x20, 8) | inferred |
| 85 | 0x777388 | (VARIABLE, 0x20, 8) = piece((register, 0x5080, 4), (register, 0x5060, 4)) | (VARIABLE, 0x20, 8) | (register, 0x5080, 4), (register, 0x5060, 4) | inferred |
| 86 | 0x777388 | (stack, 0xffffffffffffff3c, 4) = indirect((stack, 0xffffffffffffff3c, 4), (const, 0xaa7, 4)) | (stack, 0xffffffffffffff3c, 4) | (stack, 0xffffffffffffff3c, 4), (const, 0xaa7, 4) | inferred |
| 87 | 0x777388 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0xaa7, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0xaa7, 4) | inferred |
| 88 | 0x777388 | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0xaa7, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0xaa7, 4) | inferred |
| 89 | 0x777388 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0xaa7, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0xaa7, 4) | inferred |
| 90 | 0x777388 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0xaa7, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0xaa7, 4) | inferred |
| 91 | 0x777388 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0xaa7, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0xaa7, 4) | inferred |
| 92 | 0x777388 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xaa7, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xaa7, 4) | inferred |
| 93 | 0x777388 | (unique, 0x10001329, 8) = cast((register, 0x4000, 8)) | (unique, 0x10001329, 8) | (register, 0x4000, 8) | inferred |
| 94 | 0x777388 | (unique, 0x10001331, 12) = cast((unique, 0x10000293, 12)) | (unique, 0x10001331, 12) | (unique, 0x10000293, 12) | inferred |
| 95 | 0x777390 | (register, 0x5120, 4) = copy((const, 0x0, 4)) | (register, 0x5120, 4) | (const, 0x0, 4) | inferred |
| 96 | 0x777394 | (unique, 0x1000032f, 1) = copy((const, 0x1, 1)) | (unique, 0x1000032f, 1) | (const, 0x1, 1) | inferred |
| 97 | 0x777398 | (register, 0x5140, 4) = copy((const, 0x0, 4)) | (register, 0x5140, 4) | (const, 0x0, 4) | inferred |
| 98 | 0x77739c | branch((ram, 0x7773c4, 1)) |  | (ram, 0x7773c4, 1) | inferred |
| 99 | 0x7773a0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 100 | 0x7773a0 | (unique, 0x1000043b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000043b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 101 | 0x7773a0 | (unique, 0x10000dd3, 8) = ptrsub((unique, 0x1000043b, 8), (const, 0x4b8, 8)) | (unique, 0x10000dd3, 8) | (unique, 0x1000043b, 8), (const, 0x4b8, 8) | inferred |
| 102 | 0x7773a0 | (unique, 0x10001314, 8) = (unique, 0x1000130c, 8) + (const, 0x2, 8) | (unique, 0x10001314, 8) | (unique, 0x1000130c, 8), (const, 0x2, 8) | exact |
| 103 | 0x7773a0 | (unique, 0x1000130c, 8) = cast((unique, 0x10000dd3, 8)) | (unique, 0x1000130c, 8) | (unique, 0x10000dd3, 8) | inferred |
| 104 | 0x7773a0 | (unique, 0xbc00, 8) = cast((unique, 0x10001314, 8)) | (unique, 0xbc00, 8) | (unique, 0x10001314, 8) | inferred |
| 105 | 0x7773a4 | (unique, 0x30c00, 1) = int_equal((unique, 0x1000025f, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x1000025f, 1), (const, 0x0, 1) | inferred |
| 106 | 0x7773a4 | if ((unique, 0x30c00, 1)) goto (ram, 0x7773c4, 1) |  | (ram, 0x7773c4, 1), (unique, 0x30c00, 1) | inferred |
| 107 | 0x7773a4 | (unique, 0x1000025e, 1) = int_right((unique, 0x4a100, 1), (const, 0x3, 4)) | (unique, 0x1000025e, 1) | (unique, 0x4a100, 1), (const, 0x3, 4) | inferred |
| 108 | 0x7773a4 | (unique, 0x1000025f, 1) = int_and((unique, 0x1000025e, 1), (const, 0x1, 1)) | (unique, 0x1000025f, 1) | (unique, 0x1000025e, 1), (const, 0x1, 1) | inferred |
| 109 | 0x7773b0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 110 | 0x7773b0 | (unique, 0x10000383, 8) = ptrsub((const, 0x0, 8), (const, 0xda6844, 8)) | (unique, 0x10000383, 8) | (const, 0x0, 8), (const, 0xda6844, 8) | inferred |
| 111 | 0x7773b0 | (unique, 0x10000d5b, 8) = ptrsub((unique, 0x10000383, 8), (const, 0x14, 8)) | (unique, 0x10000d5b, 8) | (unique, 0x10000383, 8), (const, 0x14, 8) | inferred |
| 112 | 0x7773b0 | (unique, 0x10000de3, 8) = ptradd((unique, 0x10000d5b, 8), (register, 0x4040, 8), (const, 0xe0, 8)) | (unique, 0x10000de3, 8) | (unique, 0x10000d5b, 8), (register, 0x4040, 8), (const, 0xe0, 8) | inferred |
| 113 | 0x7773b0 | (unique, 0x10000deb, 8) = ptrsub((unique, 0x10000de3, 8), (const, 0x2c, 8)) | (unique, 0x10000deb, 8) | (unique, 0x10000de3, 8), (const, 0x2c, 8) | inferred |
| 114 | 0x7773b0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000deb, 8), (const, 0x48, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000deb, 8), (const, 0x48, 8) | inferred |
| 115 | 0x7773b4 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x46, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x46, 1) | inferred |
| 116 | 0x7773b8 | if ((register, 0x108, 1)) goto (ram, 0x7773c4, 1) |  | (ram, 0x7773c4, 1), (register, 0x108, 1) | inferred |
| 117 | 0x7773bc | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 118 | 0x7773bc | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0xac0, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0xac0, 8) | inferred |
| 119 | 0x7773c0 | (register, 0x5140, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5140, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 120 | 0x7773c4 | (register, 0x51c0, 4) = phi((register, 0x51c0, 4), (register, 0x51c0, 4), (register, 0x51c0, 4), (register, 0x51c0, 4), (register, 0x51c0, 4), (register, 0x51c0, 4)) | (register, 0x51c0, 4) | (register, 0x51c0, 4), (register, 0x51c0, 4), (register, 0x51c0, 4)... | inferred |
| 121 | 0x7773c4 | (register, 0x5120, 4) = phi((register, 0x5060, 4), (register, 0x5120, 4), (register, 0x5120, 4), (register, 0x5060, 4), (register, 0x5060, 4), (register, 0x5060, 4)) | (register, 0x5120, 4) | (register, 0x5060, 4), (register, 0x5120, 4), (register, 0x5120, 4)... | inferred |
| 122 | 0x7773c4 | (register, 0x5140, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5140, 4), (register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5140, 4)) | (register, 0x5140, 4) | (register, 0x5020, 4), (register, 0x5020, 4), (register, 0x5140, 4)... | inferred |
| 123 | 0x7773c4 | (stack, 0xffffffffffffff3c, 4) = phi((stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4)) | (stack, 0xffffffffffffff3c, 4) | (stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4), (st... | inferred |
| 124 | 0x7773c4 | (stack, 0xffffffffffffff40, 4) = phi((stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (st... | inferred |
| 125 | 0x7773c4 | (stack, 0xffffffffffffff44, 4) = phi((stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (st... | inferred |
| 126 | 0x7773c4 | (stack, 0xffffffffffffff48, 4) = phi((stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (st... | inferred |
| 127 | 0x7773c4 | (stack, 0xffffffffffffff50, 8) = phi((stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (st... | inferred |
| 128 | 0x7773c4 | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (st... | inferred |
| 129 | 0x7773c4 | (unique, 0x10000328, 1) = phi((register, 0x108, 1), (register, 0x108, 1), (unique, 0x1000032f, 1), (register, 0x108, 1), (register, 0x108, 1), (register, 0x108, 1)) | (unique, 0x10000328, 1) | (register, 0x108, 1), (register, 0x108, 1), (unique, 0x1000032f, 1)... | inferred |
| 130 | 0x7773c4 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0... | inferred |
| 131 | 0x7773c4 | (unique, 0x1000047b, 8) = int_sext((register, 0x4008, 4)) | (unique, 0x1000047b, 8) | (register, 0x4008, 4) | inferred |
| 132 | 0x7773c4 | (unique, 0x10000483, 8) = int_sext((register, 0x4008, 4)) | (unique, 0x10000483, 8) | (register, 0x4008, 4) | inferred |
| 133 | 0x7773c8 | (register, 0x51a0, 4) = *((const, 0x1b1, 4)) | (register, 0x51a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 134 | 0x7773c8 | (unique, 0x10000493, 8) = ptrsub((register, 0x4000, 8), (const, 0xa10, 8)) | (unique, 0x10000493, 8) | (register, 0x4000, 8), (const, 0xa10, 8) | inferred |
| 135 | 0x7773c8 | (unique, 0xc000, 8) = ptradd((unique, 0x10000493, 8), (unique, 0x1000047b, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000493, 8), (unique, 0x1000047b, 8), (const, 0x4, 8) | inferred |
| 136 | 0x7773cc | (register, 0x40e0, 8) = int_sext((register, 0x4008, 4)) | (register, 0x40e0, 8) | (register, 0x4008, 4) | inferred |
| 137 | 0x7773cc | (register, 0x40e0, 8) = int_sext((register, 0x4008, 4)) | (register, 0x40e0, 8) | (register, 0x4008, 4) | inferred |
| 138 | 0x7773cc | (register, 0x40e0, 8) = int_sext((register, 0x4008, 4)) | (register, 0x40e0, 8) | (register, 0x4008, 4) | inferred |
| 139 | 0x7773cc | (register, 0x40e0, 8) = int_sext((register, 0x4008, 4)) | (register, 0x40e0, 8) | (register, 0x4008, 4) | inferred |
| 140 | 0x7773cc | (register, 0x40e0, 8) = int_sext((register, 0x4008, 4)) | (register, 0x40e0, 8) | (register, 0x4008, 4) | inferred |
| 141 | 0x7773cc | (register, 0x40e0, 8) = int_sext((register, 0x4008, 4)) | (register, 0x40e0, 8) | (register, 0x4008, 4) | inferred |
| 142 | 0x7773cc | (register, 0x40e0, 8) = int_sext((register, 0x4008, 4)) | (register, 0x40e0, 8) | (register, 0x4008, 4) | inferred |
| 143 | 0x7773cc | (register, 0x40e0, 8) = int_sext((register, 0x4008, 4)) | (register, 0x40e0, 8) | (register, 0x4008, 4) | inferred |
| 144 | 0x7773cc | (register, 0x40e0, 8) = int_sext((register, 0x4008, 4)) | (register, 0x40e0, 8) | (register, 0x4008, 4) | inferred |
| 145 | 0x7773cc | (register, 0x40e0, 8) = int_sext((register, 0x4008, 4)) | (register, 0x40e0, 8) | (register, 0x4008, 4) | inferred |
| 146 | 0x7773cc | (register, 0x40e0, 8) = int_sext((register, 0x4008, 4)) | (register, 0x40e0, 8) | (register, 0x4008, 4) | inferred |
| 147 | 0x7773cc | (register, 0x40e0, 8) = int_sext((register, 0x4008, 4)) | (register, 0x40e0, 8) | (register, 0x4008, 4) | inferred |
| 148 | 0x7773cc | (register, 0x40e0, 8) = int_sext((register, 0x4008, 4)) | (register, 0x40e0, 8) | (register, 0x4008, 4) | inferred |
| 149 | 0x7773cc | (register, 0x40e0, 8) = int_sext((register, 0x4008, 4)) | (register, 0x40e0, 8) | (register, 0x4008, 4) | inferred |
| 150 | 0x7773cc | (register, 0x40e0, 8) = int_sext((register, 0x4008, 4)) | (register, 0x40e0, 8) | (register, 0x4008, 4) | inferred |
| 151 | 0x7773cc | (register, 0x40e0, 8) = int_sext((register, 0x4008, 4)) | (register, 0x40e0, 8) | (register, 0x4008, 4) | inferred |
| 152 | 0x7773cc | (register, 0x40e0, 8) = int_sext((register, 0x4008, 4)) | (register, 0x40e0, 8) | (register, 0x4008, 4) | inferred |
| 153 | 0x7773cc | (register, 0x40e0, 8) = int_sext((register, 0x4008, 4)) | (register, 0x40e0, 8) | (register, 0x4008, 4) | inferred |
| 154 | 0x7773cc | (register, 0x40e0, 8) = int_sext((register, 0x4008, 4)) | (register, 0x40e0, 8) | (register, 0x4008, 4) | inferred |
| 155 | 0x7773cc | (register, 0x40e0, 8) = int_sext((register, 0x4008, 4)) | (register, 0x40e0, 8) | (register, 0x4008, 4) | inferred |
| 156 | 0x7773d4 | if ((unique, 0x100002ce, 1)) goto (ram, 0x7773e8, 1) |  | (ram, 0x7773e8, 1), (unique, 0x100002ce, 1) | inferred |
| 157 | 0x7773d4 | (unique, 0x100002ce, 1) = float_less((const, 0x0, 4), (register, 0x51a0, 4)) | (unique, 0x100002ce, 1) | (const, 0x0, 4), (register, 0x51a0, 4) | inferred |
| 158 | 0x7773d8 | (unique, 0xb700, 8) = int_sext((register, 0x4010, 4)) | (unique, 0xb700, 8) | (register, 0x4010, 4) | inferred |
| 159 | 0x7773dc | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 160 | 0x7773dc | (unique, 0x100004b3, 8) = ptrsub((register, 0x4000, 8), (const, 0xa10, 8)) | (unique, 0x100004b3, 8) | (register, 0x4000, 8), (const, 0xa10, 8) | inferred |
| 161 | 0x7773dc | (unique, 0xc000, 8) = ptradd((unique, 0x100004b3, 8), (unique, 0xb700, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100004b3, 8), (unique, 0xb700, 8), (const, 0x4, 8) | inferred |
| 162 | 0x7773e4 | (unique, 0x2b00, 1) = float_less((const, 0x0, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (const, 0x0, 4), (register, 0x5000, 4) | inferred |
| 163 | 0x7773e4 | if ((unique, 0x2b00, 1)) goto (ram, 0x777a28, 1) |  | (ram, 0x777a28, 1), (unique, 0x2b00, 1) | inferred |
| 164 | 0x7773f4 | (unique, 0x2b00, 1) = float_less((const, 0xc2c80000, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (const, 0xc2c80000, 4), (register, 0x5000, 4) | inferred |
| 165 | 0x7773f4 | if ((unique, 0x2b00, 1)) goto (ram, 0x777424, 1) |  | (ram, 0x777424, 1), (unique, 0x2b00, 1) | inferred |
| 166 | 0x777400 | (register, 0x5000, 4) = (ram, 0x31ec10, 8)((register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0x31ec10, 8), (register, 0x5000, 4) | inferred |
| 167 | 0x777400 | (stack, 0xffffffffffffff3c, 4) = indirect((stack, 0xffffffffffffff3c, 4), (const, 0xd9, 4)) | (stack, 0xffffffffffffff3c, 4) | (stack, 0xffffffffffffff3c, 4), (const, 0xd9, 4) | inferred |
| 168 | 0x777400 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0xd9, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0xd9, 4) | inferred |
| 169 | 0x777400 | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0xd9, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0xd9, 4) | inferred |
| 170 | 0x777400 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0xd9, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0xd9, 4) | inferred |
| 171 | 0x777400 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0xd9, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0xd9, 4) | inferred |
| 172 | 0x777400 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0xd9, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0xd9, 4) | inferred |
| 173 | 0x777400 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xd9, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xd9, 4) | inferred |
| 174 | 0x77740c | (register, 0x5000, 4) = (ram, 0x31bb80, 8)((register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0x31bb80, 8), (register, 0x5000, 4) | inferred |
| 175 | 0x77740c | (stack, 0xffffffffffffff3c, 4) = indirect((stack, 0xffffffffffffff3c, 4), (const, 0xe1, 4)) | (stack, 0xffffffffffffff3c, 4) | (stack, 0xffffffffffffff3c, 4), (const, 0xe1, 4) | inferred |
| 176 | 0x77740c | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0xe1, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0xe1, 4) | inferred |
| 177 | 0x77740c | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0xe1, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0xe1, 4) | inferred |
| 178 | 0x77740c | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0xe1, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0xe1, 4) | inferred |
| 179 | 0x77740c | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0xe1, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0xe1, 4) | inferred |
| 180 | 0x77740c | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0xe1, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0xe1, 4) | inferred |
| 181 | 0x77740c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xe1, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xe1, 4) | inferred |
| 182 | 0x777420 | branch((ram, 0x777428, 1)) |  | (ram, 0x777428, 1) | inferred |
| 183 | 0x777428 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 184 | 0x777428 | (register, 0x5180, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5180, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 185 | 0x777428 | (stack, 0xffffffffffffff3c, 4) = phi((stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4)) | (stack, 0xffffffffffffff3c, 4) | (stack, 0xffffffffffffff3c, 4), (stack, 0xffffffffffffff3c, 4) | inferred |
| 186 | 0x777428 | (stack, 0xffffffffffffff40, 4) = phi((stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4) | inferred |
| 187 | 0x777428 | (stack, 0xffffffffffffff44, 4) = phi((stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4) | inferred |
| 188 | 0x777428 | (stack, 0xffffffffffffff48, 4) = phi((stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4) | inferred |
| 189 | 0x777428 | (stack, 0xffffffffffffff50, 8) = phi((stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8) | inferred |
| 190 | 0x777428 | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4) | inferred |
| 191 | 0x777428 | (register, 0x5160, 4) = phi((register, 0x5000, 4), (register, 0x5160, 4)) | (register, 0x5160, 4) | (register, 0x5000, 4), (register, 0x5160, 4) | inferred |
| 192 | 0x777428 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 193 | 0x777428 | (unique, 0x100004c3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100004c3, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 194 | 0x777428 | (unique, 0x10000e0b, 8) = ptrsub((unique, 0x100004c3, 8), (const, 0x0, 8)) | (unique, 0x10000e0b, 8) | (unique, 0x100004c3, 8), (const, 0x0, 8) | inferred |
| 195 | 0x777428 | (unique, 0x100010dc, 8) = ptrsub((unique, 0x10000e0b, 8), (const, 0x0, 8)) | (unique, 0x100010dc, 8) | (unique, 0x10000e0b, 8), (const, 0x0, 8) | inferred |
| 196 | 0x777428 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100010dc, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x100010dc, 8), (const, 0x5a, 8) | inferred |
| 197 | 0x77742c | (unique, 0x10000264, 1) = int_right((unique, 0x1000133d, 1), (const, 0x3, 4)) | (unique, 0x10000264, 1) | (unique, 0x1000133d, 1), (const, 0x3, 4) | inferred |
| 198 | 0x77742c | (unique, 0x1000133d, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x1000133d, 1) | (unique, 0x4a100, 1) | inferred |
| 199 | 0x777430 | (unique, 0x59b00, 1) = int_or((unique, 0x10000264, 1), (const, 0x8, 1)) | (unique, 0x59b00, 1) | (unique, 0x10000264, 1), (const, 0x8, 1) | inferred |
| 200 | 0x777434 | (register, 0x108, 1) = int_equal((unique, 0x1000133e, 1), (const, 0x8, 1)) | (register, 0x108, 1) | (unique, 0x1000133e, 1), (const, 0x8, 1) | inferred |
| 201 | 0x777434 | (unique, 0x1000133e, 1) = cast((unique, 0x59b00, 1)) | (unique, 0x1000133e, 1) | (unique, 0x59b00, 1) | inferred |
| 202 | 0x777438 | if ((register, 0x108, 1)) goto (ram, 0x777444, 1) |  | (ram, 0x777444, 1), (register, 0x108, 1) | inferred |
| 203 | 0x77743c | (register, 0x4040, 1) = copy((const, 0x0, 1)) | (register, 0x4040, 1) | (const, 0x0, 1) | inferred |
| 204 | 0x777440 | branch((ram, 0x77744c, 1)) |  | (ram, 0x77744c, 1) | inferred |
| 205 | 0x777444 | (unique, 0x10001277, 4) = *((const, 0x1b1, 4)) | (unique, 0x10001277, 4) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 206 | 0x777444 | (unique, 0x100004d3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100004d3, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 207 | 0x777444 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100004d3, 8), (const, 0x4b8, 8)) | (unique, 0xbc00, 8) | (unique, 0x100004d3, 8), (const, 0x4b8, 8) | inferred |
| 208 | 0x777444 | (unique, 0x4a100, 1) = subpiece((unique, 0x10001277, 4), (const, 0x0, 4)) | (unique, 0x4a100, 1) | (unique, 0x10001277, 4), (const, 0x0, 4) | inferred |
| 209 | 0x777448 | (unique, 0x10000265, 1) = int_right((unique, 0x4a100, 1), (const, 0x3, 4)) | (unique, 0x10000265, 1) | (unique, 0x4a100, 1), (const, 0x3, 4) | inferred |
| 210 | 0x777448 | (unique, 0x81f00, 1) = int_and((unique, 0x10000265, 1), (const, 0x1, 1)) | (unique, 0x81f00, 1) | (unique, 0x10000265, 1), (const, 0x1, 1) | inferred |
| 211 | 0x77744c | (register, 0x4040, 1) = phi((register, 0x4040, 1), (unique, 0x81f00, 1)) | (register, 0x4040, 1) | (register, 0x4040, 1), (unique, 0x81f00, 1) | inferred |
| 212 | 0x777454 | if ((register, 0x4028, 1)) goto (ram, 0x77747c, 1) |  | (ram, 0x77747c, 1), (register, 0x4028, 1) | inferred |
| 213 | 0x777458 | (unique, 0x30c00, 1) = int_equal((register, 0x4040, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (register, 0x4040, 1), (const, 0x0, 1) | inferred |
| 214 | 0x777458 | if ((unique, 0x30c00, 1)) goto (ram, 0x777480, 1) |  | (ram, 0x777480, 1), (unique, 0x30c00, 1) | inferred |
| 215 | 0x77745c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 216 | 0x77745c | (unique, 0x100004e3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100004e3, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 217 | 0x77745c | (unique, 0xc200, 8) = ptrsub((unique, 0x100004e3, 8), (const, 0x4a8, 8)) | (unique, 0xc200, 8) | (unique, 0x100004e3, 8), (const, 0x4a8, 8) | inferred |
| 218 | 0x777460 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 219 | 0x777460 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x98, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x98, 8) | inferred |
| 220 | 0x777464 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 221 | 0x777464 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0xa8, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0xa8, 8) | inferred |
| 222 | 0x777468 | (register, 0x51c0, 4) = float_add((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x51c0, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 223 | 0x77746c | (register, 0x51e0, 4) = float_add((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x51e0, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 224 | 0x77747c | (unique, 0x30c00, 1) = int_notequal((register, 0x4040, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (register, 0x4040, 1), (const, 0x0, 1) | inferred |
| 225 | 0x77747c | if ((unique, 0x30c00, 1)) goto (ram, 0x777494, 1) |  | (ram, 0x777494, 1), (unique, 0x30c00, 1) | inferred |
| 226 | 0x777480 | (register, 0x51e0, 4) = copy((const, 0x3f800000, 4)) | (register, 0x51e0, 4) | (const, 0x3f800000, 4) | inferred |
| 227 | 0x777484 | (register, 0x51c0, 4) = copy((const, 0x3f800000, 4)) | (register, 0x51c0, 4) | (const, 0x3f800000, 4) | inferred |
| 228 | 0x777494 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 229 | 0x777494 | (unique, 0x10000503, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000503, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 230 | 0x777494 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000503, 8), (const, 0x4a8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000503, 8), (const, 0x4a8, 8) | inferred |
| 231 | 0x77749c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 232 | 0x77749c | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x98, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x98, 8) | inferred |
| 233 | 0x7774a0 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 234 | 0x7774a0 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0xa8, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0xa8, 8) | inferred |
| 235 | 0x7774a4 | (unique, 0x190f00, 4) = float_mult((register, 0x5000, 4), (const, 0x40000000, 4)) | (unique, 0x190f00, 4) | (register, 0x5000, 4), (const, 0x40000000, 4) | inferred |
| 236 | 0x7774a4 | (register, 0x51c0, 4) = float_sub((const, 0x40000000, 4), (unique, 0x190f00, 4)) | (register, 0x51c0, 4) | (const, 0x40000000, 4), (unique, 0x190f00, 4) | inferred |
| 237 | 0x7774a8 | (unique, 0x190f00, 4) = float_mult((register, 0x5020, 4), (const, 0x40000000, 4)) | (unique, 0x190f00, 4) | (register, 0x5020, 4), (const, 0x40000000, 4) | inferred |
| 238 | 0x7774a8 | (register, 0x51e0, 4) = float_sub((const, 0x40000000, 4), (unique, 0x190f00, 4)) | (register, 0x51e0, 4) | (const, 0x40000000, 4), (unique, 0x190f00, 4) | inferred |
| 239 | 0x7774b0 | (unique, 0x100011d4, 1) = float_less((const, 0x0, 4), (register, 0x51a0, 4)) | (unique, 0x100011d4, 1) | (const, 0x0, 4), (register, 0x51a0, 4) | inferred |
| 240 | 0x7774b0 | if ((unique, 0x100011d4, 1)) goto (ram, 0x777760, 1) |  | (ram, 0x777760, 1), (unique, 0x100011d4, 1) | inferred |
| 241 | 0x7774b0 | (unique, 0x100011cc, 4) = phi((register, 0x51c0, 4), (register, 0x51c0, 4), (register, 0x51c0, 4)) | (unique, 0x100011cc, 4) | (register, 0x51c0, 4), (register, 0x51c0, 4), (register, 0x51c0, 4) | inferred |
| 242 | 0x7774b0 | (unique, 0x100011d0, 4) = phi((register, 0x51e0, 4), (register, 0x51e0, 4), (register, 0x51e0, 4)) | (unique, 0x100011d0, 4) | (register, 0x51e0, 4), (register, 0x51e0, 4), (register, 0x51e0, 4) | inferred |
| 243 | 0x7774b8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 244 | 0x7774b8 | (unique, 0x10000523, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000523, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 245 | 0x7774b8 | (unique, 0x10000e33, 8) = ptrsub((unique, 0x10000523, 8), (const, 0x0, 8)) | (unique, 0x10000e33, 8) | (unique, 0x10000523, 8), (const, 0x0, 8) | inferred |
| 246 | 0x7774b8 | (unique, 0x100010ec, 8) = ptrsub((unique, 0x10000e33, 8), (const, 0x0, 8)) | (unique, 0x100010ec, 8) | (unique, 0x10000e33, 8), (const, 0x0, 8) | inferred |
| 247 | 0x7774b8 | (unique, 0x100011ed, 8) = ptrsub((unique, 0x100010ec, 8), (const, 0x0, 8)) | (unique, 0x100011ed, 8) | (unique, 0x100010ec, 8), (const, 0x0, 8) | inferred |
| 248 | 0x7774b8 | (unique, 0xc200, 8) = ptrsub((unique, 0x100011ed, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100011ed, 8), (const, 0x18, 8) | inferred |
| 249 | 0x7774c0 | (unique, 0x1000032a, 1) = bool_negate((unique, 0x10000328, 1)) | (unique, 0x1000032a, 1) | (unique, 0x10000328, 1) | inferred |
| 250 | 0x7774c4 | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 251 | 0x7774c8 | (unique, 0x1000127b, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0x1000127b, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 252 | 0x7774c8 | (unique, 0x10001283, 8) = ptrsub((register, 0x4040, 8), (const, 0x14, 8)) | (unique, 0x10001283, 8) | (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 253 | 0x7774c8 | (register, 0x4048, 4) = *((const, 0x1b1, 4)) | (register, 0x4048, 4) | (const, 0x1b1, 4), (unique, 0x1000127b, 8) | exact |
| 254 | 0x7774c8 | (register, 0x404c, 4) = *((const, 0x1b1, 4)) | (register, 0x404c, 4) | (const, 0x1b1, 4), (unique, 0x10001283, 8) | exact |
| 255 | 0x7774d0 | if ((unique, 0x1000032a, 1)) goto (ram, 0x7774d4, 1) |  | (ram, 0x7774d4, 1), (unique, 0x1000032a, 1) | inferred |
| 256 | 0x7774d0 | (unique, 0x1000129b, 4) = copy((register, 0x5040, 4)) | (unique, 0x1000129b, 4) | (register, 0x5040, 4) | inferred |
| 257 | 0x7774d0 | (unique, 0x1000129f, 4) = copy((register, 0x5000, 4)) | (unique, 0x1000129f, 4) | (register, 0x5000, 4) | inferred |
| 258 | 0x7774d4 | (unique, 0x100001ad, 4) = phi((unique, 0x1000129b, 4), (unique, 0x1000129f, 4)) | (unique, 0x100001ad, 4) | (unique, 0x1000129b, 4), (unique, 0x1000129f, 4) | inferred |
| 259 | 0x7774d4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 260 | 0x7774dc | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 261 | 0x7774dc | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 262 | 0x7774f4 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 263 | 0x7774f4 | (unique, 0x100005a3, 8) = ptrsub((register, 0x4000, 8), (const, 0x940, 8)) | (unique, 0x100005a3, 8) | (register, 0x4000, 8), (const, 0x940, 8) | inferred |
| 264 | 0x7774f4 | (unique, 0x10000e43, 8) = ptradd((unique, 0x100005a3, 8), (register, 0x40e0, 8), (const, 0x2c, 8)) | (unique, 0x10000e43, 8) | (unique, 0x100005a3, 8), (register, 0x40e0, 8), (const, 0x2c, 8) | inferred |
| 265 | 0x7774f4 | (unique, 0x10000e4b, 8) = ptrsub((unique, 0x10000e43, 8), (const, 0x10, 8)) | (unique, 0x10000e4b, 8) | (unique, 0x10000e43, 8), (const, 0x10, 8) | inferred |
| 266 | 0x7774f4 | (unique, 0x100010fc, 8) = ptrsub((unique, 0x10000e4b, 8), (const, 0x0, 8)) | (unique, 0x100010fc, 8) | (unique, 0x10000e4b, 8), (const, 0x0, 8) | inferred |
| 267 | 0x7774f4 | (unique, 0xc000, 8) = ptrsub((unique, 0x100010fc, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100010fc, 8), (const, 0x4, 8) | inferred |
| 268 | 0x7774f8 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10001205, 8) | exact |
| 269 | 0x7774f8 | (unique, 0x100005bb, 8) = ptrsub((register, 0x4000, 8), (const, 0x940, 8)) | (unique, 0x100005bb, 8) | (register, 0x4000, 8), (const, 0x940, 8) | inferred |
| 270 | 0x7774f8 | (unique, 0x10000e5b, 8) = ptradd((unique, 0x100005bb, 8), (register, 0x40e0, 8), (const, 0x2c, 8)) | (unique, 0x10000e5b, 8) | (unique, 0x100005bb, 8), (register, 0x40e0, 8), (const, 0x2c, 8) | inferred |
| 271 | 0x7774f8 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000e5b, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (unique, 0x10000e5b, 8), (const, 0x10, 8) | inferred |
| 272 | 0x7774f8 | (unique, 0x1000110c, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000110c, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 273 | 0x7774f8 | (unique, 0x10001205, 8) = ptrsub((unique, 0x1000110c, 8), (const, 0x0, 8)) | (unique, 0x10001205, 8) | (unique, 0x1000110c, 8), (const, 0x0, 8) | inferred |
| 274 | 0x777500 | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 275 | 0x777500 | (unique, 0x100005d3, 8) = ptrsub((register, 0x4000, 8), (const, 0x940, 8)) | (unique, 0x100005d3, 8) | (register, 0x4000, 8), (const, 0x940, 8) | inferred |
| 276 | 0x777500 | (unique, 0x10000e6b, 8) = ptradd((unique, 0x100005d3, 8), (register, 0x40e0, 8), (const, 0x2c, 8)) | (unique, 0x10000e6b, 8) | (unique, 0x100005d3, 8), (register, 0x40e0, 8), (const, 0x2c, 8) | inferred |
| 277 | 0x777500 | (unique, 0x10000e73, 8) = ptrsub((unique, 0x10000e6b, 8), (const, 0x10, 8)) | (unique, 0x10000e73, 8) | (unique, 0x10000e6b, 8), (const, 0x10, 8) | inferred |
| 278 | 0x777500 | (unique, 0x10001114, 8) = ptrsub((unique, 0x10000e73, 8), (const, 0x0, 8)) | (unique, 0x10001114, 8) | (unique, 0x10000e73, 8), (const, 0x0, 8) | inferred |
| 279 | 0x777500 | (unique, 0xc000, 8) = ptrsub((unique, 0x10001114, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10001114, 8), (const, 0x8, 8) | inferred |
| 280 | 0x777504 | (register, 0x50c0, 4) = float_mult((unique, 0x1000133f, 4), (register, 0x5060, 4)) | (register, 0x50c0, 4) | (unique, 0x1000133f, 4), (register, 0x5060, 4) | inferred |
| 281 | 0x777504 | (unique, 0x1000133f, 4) = cast((register, 0x404c, 4)) | (unique, 0x1000133f, 4) | (register, 0x404c, 4) | inferred |
| 282 | 0x777508 | (unique, 0x176400, 4) = float_mult((register, 0x5020, 4), (unique, 0x10001343, 4)) | (unique, 0x176400, 4) | (register, 0x5020, 4), (unique, 0x10001343, 4) | inferred |
| 283 | 0x777508 | (register, 0x50c0, 4) = float_add((register, 0x50c0, 4), (unique, 0x176400, 4)) | (register, 0x50c0, 4) | (register, 0x50c0, 4), (unique, 0x176400, 4) | inferred |
| 284 | 0x777508 | (unique, 0x10001343, 4) = cast((register, 0x4048, 4)) | (unique, 0x10001343, 4) | (register, 0x4048, 4) | inferred |
| 285 | 0x77750c | (unique, 0x100005eb, 8) = ptrsub((register, 0x4000, 8), (const, 0x940, 8)) | (unique, 0x100005eb, 8) | (register, 0x4000, 8), (const, 0x940, 8) | inferred |
| 286 | 0x77750c | (unique, 0x23700, 8) = ptradd((unique, 0x100005eb, 8), (register, 0x40e0, 8), (const, 0x2c, 8)) | (unique, 0x23700, 8) | (unique, 0x100005eb, 8), (register, 0x40e0, 8), (const, 0x2c, 8) | inferred |
| 287 | 0x777510 | (unique, 0x176400, 4) = float_mult((register, 0x50a0, 4), (unique, 0x48f00, 4)) | (unique, 0x176400, 4) | (register, 0x50a0, 4), (unique, 0x48f00, 4) | inferred |
| 288 | 0x777510 | (register, 0x50c0, 4) = float_add((register, 0x50c0, 4), (unique, 0x176400, 4)) | (register, 0x50c0, 4) | (register, 0x50c0, 4), (unique, 0x176400, 4) | inferred |
| 289 | 0x777514 | (unique, 0x190f00, 4) = float_mult((register, 0x50c0, 4), (register, 0x5020, 4)) | (unique, 0x190f00, 4) | (register, 0x50c0, 4), (register, 0x5020, 4) | inferred |
| 290 | 0x777514 | (register, 0x5000, 4) = float_sub((unique, 0x10001347, 4), (unique, 0x190f00, 4)) | (register, 0x5000, 4) | (unique, 0x10001347, 4), (unique, 0x190f00, 4) | inferred |
| 291 | 0x777514 | (unique, 0x10001347, 4) = cast((register, 0x4048, 4)) | (unique, 0x10001347, 4) | (register, 0x4048, 4) | inferred |
| 292 | 0x777518 | (unique, 0x190f00, 4) = float_mult((register, 0x50c0, 4), (register, 0x5060, 4)) | (unique, 0x190f00, 4) | (register, 0x50c0, 4), (register, 0x5060, 4) | inferred |
| 293 | 0x777518 | (register, 0x5020, 4) = float_sub((unique, 0x1000134b, 4), (unique, 0x190f00, 4)) | (register, 0x5020, 4) | (unique, 0x1000134b, 4), (unique, 0x190f00, 4) | inferred |
| 294 | 0x777518 | (unique, 0x1000134b, 4) = cast((register, 0x404c, 4)) | (unique, 0x1000134b, 4) | (register, 0x404c, 4) | inferred |
| 295 | 0x77751c | (unique, 0x190f00, 4) = float_mult((register, 0x50c0, 4), (register, 0x50a0, 4)) | (unique, 0x190f00, 4) | (register, 0x50c0, 4), (register, 0x50a0, 4) | inferred |
| 296 | 0x77751c | (register, 0x5040, 4) = float_sub((unique, 0x48f00, 4), (unique, 0x190f00, 4)) | (register, 0x5040, 4) | (unique, 0x48f00, 4), (unique, 0x190f00, 4) | inferred |
| 297 | 0x777520 | (unique, 0x10000603, 8) = ptrsub((register, 0x4000, 8), (const, 0x940, 8)) | (unique, 0x10000603, 8) | (register, 0x4000, 8), (const, 0x940, 8) | inferred |
| 298 | 0x777520 | (unique, 0x10000e8b, 8) = ptradd((unique, 0x10000603, 8), (register, 0x40e0, 8), (const, 0x2c, 8)) | (unique, 0x10000e8b, 8) | (unique, 0x10000603, 8), (register, 0x40e0, 8), (const, 0x2c, 8) | inferred |
| 299 | 0x777520 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000e8b, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (unique, 0x10000e8b, 8), (const, 0x10, 8) | inferred |
| 300 | 0x777524 | (stack, 0xffffffffffffff50, 8) = piece((stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff50, 4) | inferred |
| 301 | 0x777524 | (stack, 0xffffffffffffff54, 4) = copy((register, 0x5020, 4)) | (stack, 0xffffffffffffff54, 4) | (register, 0x5020, 4) | inferred |
| 302 | 0x777524 | (stack, 0xffffffffffffff50, 4) = copy((register, 0x5000, 4)) | (stack, 0xffffffffffffff50, 4) | (register, 0x5000, 4) | inferred |
| 303 | 0x77752c | (ram, 0x32b8a0, 8)((unique, 0x23700, 8)) |  | (ram, 0x32b8a0, 8), (unique, 0x23700, 8) | inferred |
| 304 | 0x77752c | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x74f, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x74f, 4) | inferred |
| 305 | 0x77752c | (stack, 0xffffffffffffff58, 4) = indirect((register, 0x5040, 4), (const, 0x74f, 4)) | (stack, 0xffffffffffffff58, 4) | (register, 0x5040, 4), (const, 0x74f, 4) | inferred |
| 306 | 0x77752c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x74f, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x74f, 4) | inferred |
| 307 | 0x777530 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff50, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff50, 8) | inferred |
| 308 | 0x777538 | (VARIABLE, 0x0, 12) = (ram, 0x31aad0, 8)((unique, 0x23700, 8), (unique, 0x23700, 8)) | (VARIABLE, 0x0, 12) | (ram, 0x31aad0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 309 | 0x777538 | (register, 0x5040, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x8, 4)) | (register, 0x5040, 4) | (VARIABLE, 0x0, 12), (const, 0x8, 4) | inferred |
| 310 | 0x777538 | (register, 0x5020, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x4, 4)) | (register, 0x5020, 4) | (VARIABLE, 0x0, 12), (const, 0x4, 4) | inferred |
| 311 | 0x777538 | (register, 0x5000, 4) = subpiece((VARIABLE, 0x0, 12), (const, 0x0, 4)) | (register, 0x5000, 4) | (VARIABLE, 0x0, 12), (const, 0x0, 4) | inferred |
| 312 | 0x777538 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x759, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x759, 4) | inferred |
| 313 | 0x777538 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x759, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x759, 4) | inferred |
| 314 | 0x777538 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x759, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x759, 4) | inferred |
| 315 | 0x77753c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff40, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff40, 8) | inferred |
| 316 | 0x777548 | (ram, 0x32b8a0, 8)((unique, 0x23700, 8)) |  | (ram, 0x32b8a0, 8), (unique, 0x23700, 8) | inferred |
| 317 | 0x777548 | (stack, 0xffffffffffffff40, 4) = indirect((register, 0x5000, 4), (const, 0x768, 4)) | (stack, 0xffffffffffffff40, 4) | (register, 0x5000, 4), (const, 0x768, 4) | inferred |
| 318 | 0x777548 | (stack, 0xffffffffffffff44, 4) = indirect((register, 0x5020, 4), (const, 0x768, 4)) | (stack, 0xffffffffffffff44, 4) | (register, 0x5020, 4), (const, 0x768, 4) | inferred |
| 319 | 0x777548 | (stack, 0xffffffffffffff48, 4) = indirect((register, 0x5040, 4), (const, 0x768, 4)) | (stack, 0xffffffffffffff48, 4) | (register, 0x5040, 4), (const, 0x768, 4) | inferred |
| 320 | 0x777548 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x768, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x768, 4) | inferred |
| 321 | 0x777548 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x768, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x768, 4) | inferred |
| 322 | 0x777548 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x768, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x768, 4) | inferred |
| 323 | 0x777550 | if ((unique, 0x2b00, 1)) goto (ram, 0x7775b0, 1) |  | (ram, 0x7775b0, 1), (unique, 0x2b00, 1) | inferred |
| 324 | 0x777550 | (unique, 0x100012f7, 4) = copy((stack, 0xffffffffffffff58, 4)) | (unique, 0x100012f7, 4) | (stack, 0xffffffffffffff58, 4) | inferred |
| 325 | 0x777554 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 326 | 0x777554 | (unique, 0x10000623, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000623, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 327 | 0x777554 | (unique, 0x10000e9b, 8) = ptrsub((unique, 0x10000623, 8), (const, 0x0, 8)) | (unique, 0x10000e9b, 8) | (unique, 0x10000623, 8), (const, 0x0, 8) | inferred |
| 328 | 0x777554 | (unique, 0x10001124, 8) = ptrsub((unique, 0x10000e9b, 8), (const, 0x0, 8)) | (unique, 0x10001124, 8) | (unique, 0x10000e9b, 8), (const, 0x0, 8) | inferred |
| 329 | 0x777554 | (unique, 0xbe00, 8) = ptrsub((unique, 0x10001124, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (unique, 0x10001124, 8), (const, 0x32, 8) | inferred |
| 330 | 0x777558 | (register, 0x108, 1) = int_notequal((unique, 0x4a500, 2), (const, 0x208, 2)) | (register, 0x108, 1) | (unique, 0x4a500, 2), (const, 0x208, 2) | inferred |
| 331 | 0x77755c | if ((register, 0x108, 1)) goto (ram, 0x7775b0, 1) |  | (ram, 0x7775b0, 1), (register, 0x108, 1) | inferred |
| 332 | 0x77755c | (unique, 0x100012fb, 4) = copy((stack, 0xffffffffffffff58, 4)) | (unique, 0x100012fb, 4) | (stack, 0xffffffffffffff58, 4) | inferred |
| 333 | 0x777568 | (stack, 0xffffffffffffff50, 4) = subpiece((stack, 0xffffffffffffff50, 8), (const, 0x0, 8)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 8), (const, 0x0, 8) | inferred |
| 334 | 0x777568 | (stack, 0xffffffffffffff54, 4) = subpiece((stack, 0xffffffffffffff50, 8), (const, 0x4, 8)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff50, 8), (const, 0x4, 8) | inferred |
| 335 | 0x777570 | (register, 0x50c0, 4) = float_mult((register, 0x5160, 4), (stack, 0xffffffffffffff40, 4)) | (register, 0x50c0, 4) | (register, 0x5160, 4), (stack, 0xffffffffffffff40, 4) | inferred |
| 336 | 0x777574 | (register, 0x50e0, 4) = float_mult((register, 0x5160, 4), (stack, 0xffffffffffffff44, 4)) | (register, 0x50e0, 4) | (register, 0x5160, 4), (stack, 0xffffffffffffff44, 4) | inferred |
| 337 | 0x777578 | (register, 0x5200, 4) = float_mult((register, 0x5160, 4), (stack, 0xffffffffffffff48, 4)) | (register, 0x5200, 4) | (register, 0x5160, 4), (stack, 0xffffffffffffff48, 4) | inferred |
| 338 | 0x77757c | (register, 0x5040, 4) = float_mult((register, 0x5180, 4), (stack, 0xffffffffffffff40, 4)) | (register, 0x5040, 4) | (register, 0x5180, 4), (stack, 0xffffffffffffff40, 4) | inferred |
| 339 | 0x777580 | (register, 0x5060, 4) = float_mult((register, 0x5180, 4), (stack, 0xffffffffffffff44, 4)) | (register, 0x5060, 4) | (register, 0x5180, 4), (stack, 0xffffffffffffff44, 4) | inferred |
| 340 | 0x777584 | (register, 0x5080, 4) = float_mult((register, 0x5180, 4), (stack, 0xffffffffffffff48, 4)) | (register, 0x5080, 4) | (register, 0x5180, 4), (stack, 0xffffffffffffff48, 4) | inferred |
| 341 | 0x777588 | (unique, 0x199c00, 4) = float_mult((register, 0x5180, 4), (stack, 0xffffffffffffff50, 4)) | (unique, 0x199c00, 4) | (register, 0x5180, 4), (stack, 0xffffffffffffff50, 4) | inferred |
| 342 | 0x777588 | (register, 0x50c0, 4) = float_sub((unique, 0x199c00, 4), (register, 0x50c0, 4)) | (register, 0x50c0, 4) | (unique, 0x199c00, 4), (register, 0x50c0, 4) | inferred |
| 343 | 0x77758c | (unique, 0x199c00, 4) = float_mult((register, 0x5180, 4), (stack, 0xffffffffffffff54, 4)) | (unique, 0x199c00, 4) | (register, 0x5180, 4), (stack, 0xffffffffffffff54, 4) | inferred |
| 344 | 0x77758c | (register, 0x50e0, 4) = float_sub((unique, 0x199c00, 4), (register, 0x50e0, 4)) | (register, 0x50e0, 4) | (unique, 0x199c00, 4), (register, 0x50e0, 4) | inferred |
| 345 | 0x777590 | (unique, 0x199c00, 4) = float_mult((register, 0x5180, 4), (stack, 0xffffffffffffff58, 4)) | (unique, 0x199c00, 4) | (register, 0x5180, 4), (stack, 0xffffffffffffff58, 4) | inferred |
| 346 | 0x777590 | (register, 0x5200, 4) = float_sub((unique, 0x199c00, 4), (register, 0x5200, 4)) | (register, 0x5200, 4) | (unique, 0x199c00, 4), (register, 0x5200, 4) | inferred |
| 347 | 0x777594 | (unique, 0x176400, 4) = float_mult((stack, 0xffffffffffffff50, 4), (register, 0x5160, 4)) | (unique, 0x176400, 4) | (stack, 0xffffffffffffff50, 4), (register, 0x5160, 4) | inferred |
| 348 | 0x777594 | (register, 0x5000, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 349 | 0x777598 | (unique, 0x176400, 4) = float_mult((stack, 0xffffffffffffff54, 4), (register, 0x5160, 4)) | (unique, 0x176400, 4) | (stack, 0xffffffffffffff54, 4), (register, 0x5160, 4) | inferred |
| 350 | 0x777598 | (register, 0x5020, 4) = float_add((register, 0x5060, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5060, 4), (unique, 0x176400, 4) | inferred |
| 351 | 0x77759c | (unique, 0x176400, 4) = float_mult((stack, 0xffffffffffffff58, 4), (register, 0x5160, 4)) | (unique, 0x176400, 4) | (stack, 0xffffffffffffff58, 4), (register, 0x5160, 4) | inferred |
| 352 | 0x77759c | (register, 0x5040, 4) = float_add((register, 0x5080, 4), (unique, 0x176400, 4)) | (register, 0x5040, 4) | (register, 0x5080, 4), (unique, 0x176400, 4) | inferred |
| 353 | 0x7775a8 | (stack, 0xffffffffffffff50, 8) = piece((stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff50, 4) | inferred |
| 354 | 0x7775a8 | (stack, 0xffffffffffffff54, 4) = copy((register, 0x50e0, 4)) | (stack, 0xffffffffffffff54, 4) | (register, 0x50e0, 4) | inferred |
| 355 | 0x7775a8 | (stack, 0xffffffffffffff50, 4) = copy((register, 0x50c0, 4)) | (stack, 0xffffffffffffff50, 4) | (register, 0x50c0, 4) | inferred |
| 356 | 0x7775ac | (unique, 0x100012ff, 4) = copy((register, 0x5200, 4)) | (unique, 0x100012ff, 4) | (register, 0x5200, 4) | inferred |
| 357 | 0x7775b0 | (stack, 0xffffffffffffff40, 4) = phi((stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (register, 0x5000, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (re... | inferred |
| 358 | 0x7775b0 | (stack, 0xffffffffffffff44, 4) = phi((stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (register, 0x5020, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (re... | inferred |
| 359 | 0x7775b0 | (stack, 0xffffffffffffff48, 4) = phi((stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (register, 0x5040, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (re... | inferred |
| 360 | 0x7775b0 | (stack, 0xffffffffffffff50, 8) = phi((stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (st... | inferred |
| 361 | 0x7775b0 | (stack, 0xffffffffffffff58, 4) = phi((unique, 0x100012f7, 4), (unique, 0x100012fb, 4), (unique, 0x100012ff, 4)) | (stack, 0xffffffffffffff58, 4) | (unique, 0x100012f7, 4), (unique, 0x100012fb, 4), (unique, 0x100012... | inferred |
| 362 | 0x7775bc | *((unique, 0x10001134, 8)) = (const, 0x3c, 1) |  | (const, 0x1b1, 4), (unique, 0x10001134, 8), (const, 0x3c, 1) | exact |
| 363 | 0x7775bc | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x7ea, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x7ea, 4) | inferred |
| 364 | 0x7775bc | (unique, 0x10000643, 8) = ptrsub((register, 0x4000, 8), (const, 0x940, 8)) | (unique, 0x10000643, 8) | (register, 0x4000, 8), (const, 0x940, 8) | inferred |
| 365 | 0x7775bc | (unique, 0x10000eab, 8) = ptradd((unique, 0x10000643, 8), (register, 0x40e0, 8), (const, 0x2c, 8)) | (unique, 0x10000eab, 8) | (unique, 0x10000643, 8), (register, 0x40e0, 8), (const, 0x2c, 8) | inferred |
| 366 | 0x7775bc | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000eab, 8), (const, 0x20, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000eab, 8), (const, 0x20, 8) | inferred |
| 367 | 0x7775bc | (unique, 0x10001134, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x10001134, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 368 | 0x7775cc | (register, 0x5000, 4) = (ram, 0x31d780, 8)((unique, 0x10000333, 8), (unique, 0x23700, 8)) | (register, 0x5000, 4) | (ram, 0x31d780, 8), (unique, 0x10000333, 8), (unique, 0x23700, 8) | inferred |
| 369 | 0x7775cc | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x7f0, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x7f0, 4) | inferred |
| 370 | 0x7775cc | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x7f0, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x7f0, 4) | inferred |
| 371 | 0x7775cc | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x7f0, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x7f0, 4) | inferred |
| 372 | 0x7775cc | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x7f0, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x7f0, 4) | inferred |
| 373 | 0x7775cc | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x7f0, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x7f0, 4) | inferred |
| 374 | 0x7775cc | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x7f0, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x7f0, 4) | inferred |
| 375 | 0x7775cc | (unique, 0x10000333, 8) = ptrsub((const, 0x0, 8), (const, 0xcd6b6c, 8)) | (unique, 0x10000333, 8) | (const, 0x0, 8), (const, 0xcd6b6c, 8) | inferred |
| 376 | 0x7775d0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 377 | 0x7775d0 | (unique, 0x10000653, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000653, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 378 | 0x7775d0 | (unique, 0x10000ebb, 8) = ptrsub((unique, 0x10000653, 8), (const, 0x0, 8)) | (unique, 0x10000ebb, 8) | (unique, 0x10000653, 8), (const, 0x0, 8) | inferred |
| 379 | 0x7775d0 | (unique, 0x1000113c, 8) = ptrsub((unique, 0x10000ebb, 8), (const, 0x0, 8)) | (unique, 0x1000113c, 8) | (unique, 0x10000ebb, 8), (const, 0x0, 8) | inferred |
| 380 | 0x7775d0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000113c, 8), (const, 0x5a, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000113c, 8), (const, 0x5a, 8) | inferred |
| 381 | 0x7775d4 | (register, 0x5100, 4) = float_mult((register, 0x5140, 4), (register, 0x5000, 4)) | (register, 0x5100, 4) | (register, 0x5140, 4), (register, 0x5000, 4) | inferred |
| 382 | 0x7775e0 | (unique, 0x1d00, 1) = int_less((unique, 0x1000134f, 1), (const, 0x8, 1)) | (unique, 0x1d00, 1) | (unique, 0x1000134f, 1), (const, 0x8, 1) | inferred |
| 383 | 0x7775e0 | if ((unique, 0x1d00, 1)) goto (ram, 0x777690, 1) |  | (ram, 0x777690, 1), (unique, 0x1d00, 1) | inferred |
| 384 | 0x7775e0 | (unique, 0x100012a3, 4) = copy((register, 0x5100, 4)) | (unique, 0x100012a3, 4) | (register, 0x5100, 4) | inferred |
| 385 | 0x7775e0 | (unique, 0x1000134f, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x1000134f, 1) | (unique, 0x4a100, 1) | inferred |
| 386 | 0x7775f0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x1000114c, 8) | exact |
| 387 | 0x7775f0 | (unique, 0x1000068b, 8) = ptrsub((register, 0x4000, 8), (const, 0x940, 8)) | (unique, 0x1000068b, 8) | (register, 0x4000, 8), (const, 0x940, 8) | inferred |
| 388 | 0x7775f0 | (unique, 0x10000ecb, 8) = ptradd((unique, 0x1000068b, 8), (register, 0x40e0, 8), (const, 0x2c, 8)) | (unique, 0x10000ecb, 8) | (unique, 0x1000068b, 8), (register, 0x40e0, 8), (const, 0x2c, 8) | inferred |
| 389 | 0x7775f0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000ecb, 8), (const, 0x23, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000ecb, 8), (const, 0x23, 8) | inferred |
| 390 | 0x7775f0 | (unique, 0x1000114c, 8) = ptrsub((unique, 0xbc00, 8), (const, 0x0, 8)) | (unique, 0x1000114c, 8) | (unique, 0xbc00, 8), (const, 0x0, 8) | inferred |
| 391 | 0x7775f8 | (unique, 0x100006a3, 8) = ptrsub((register, 0x4000, 8), (const, 0x940, 8)) | (unique, 0x100006a3, 8) | (register, 0x4000, 8), (const, 0x940, 8) | inferred |
| 392 | 0x7775f8 | (unique, 0x10000edb, 8) = ptradd((unique, 0x100006a3, 8), (register, 0x40e0, 8), (const, 0x2c, 8)) | (unique, 0x10000edb, 8) | (unique, 0x100006a3, 8), (register, 0x40e0, 8), (const, 0x2c, 8) | inferred |
| 393 | 0x7775f8 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000edb, 8), (const, 0x23, 8)) | (unique, 0x23700, 8) | (unique, 0x10000edb, 8), (const, 0x23, 8) | inferred |
| 394 | 0x7775fc | (register, 0x5000, 4) = (ram, 0x32f0a0, 8)((unique, 0x1000033b, 8), (register, 0x4008, 4)) | (register, 0x5000, 4) | (ram, 0x32f0a0, 8), (unique, 0x1000033b, 8), (register, 0x4008, 4) | inferred |
| 395 | 0x7775fc | (register, 0x4008, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4008, 4) | (unique, 0x4a100, 1) | inferred |
| 396 | 0x7775fc | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x818, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x818, 4) | inferred |
| 397 | 0x7775fc | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x818, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x818, 4) | inferred |
| 398 | 0x7775fc | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x818, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x818, 4) | inferred |
| 399 | 0x7775fc | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x818, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x818, 4) | inferred |
| 400 | 0x7775fc | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x818, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x818, 4) | inferred |
| 401 | 0x7775fc | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x818, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x818, 4) | inferred |
| 402 | 0x7775fc | (unique, 0x1000033b, 8) = ptrsub((const, 0x0, 8), (const, 0xcd6b6c, 8)) | (unique, 0x1000033b, 8) | (const, 0x0, 8), (const, 0xcd6b6c, 8) | inferred |
| 403 | 0x777600 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 404 | 0x777600 | (unique, 0x100006b3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100006b3, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 405 | 0x777600 | (unique, 0xc200, 8) = ptrsub((unique, 0x100006b3, 8), (const, 0x4a8, 8)) | (unique, 0xc200, 8) | (unique, 0x100006b3, 8), (const, 0x4a8, 8) | inferred |
| 406 | 0x777608 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 407 | 0x777608 | (unique, 0x100006d3, 8) = ptrsub((register, 0x4000, 8), (const, 0x9f0, 8)) | (unique, 0x100006d3, 8) | (register, 0x4000, 8), (const, 0x9f0, 8) | inferred |
| 408 | 0x777608 | (unique, 0xc000, 8) = ptradd((unique, 0x100006d3, 8), (register, 0x40e0, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100006d3, 8), (register, 0x40e0, 8), (const, 0x4, 8) | inferred |
| 409 | 0x777610 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 410 | 0x777610 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0xac, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0xac, 8) | inferred |
| 411 | 0x777614 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 412 | 0x777614 | (unique, 0x100006eb, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100006eb, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 413 | 0x777614 | (unique, 0xc000, 8) = ptrsub((unique, 0x100006eb, 8), (const, 0x4b8, 8)) | (unique, 0xc000, 8) | (unique, 0x100006eb, 8), (const, 0x4b8, 8) | inferred |
| 414 | 0x777618 | (unique, 0x190f00, 4) = float_mult((register, 0x5020, 4), (const, 0x40800000, 4)) | (unique, 0x190f00, 4) | (register, 0x5020, 4), (const, 0x40800000, 4) | inferred |
| 415 | 0x777618 | (register, 0x5020, 4) = float_sub((const, 0x40800000, 4), (unique, 0x190f00, 4)) | (register, 0x5020, 4) | (const, 0x40800000, 4), (unique, 0x190f00, 4) | inferred |
| 416 | 0x77761c | (register, 0x5000, 4) = float_mult((register, 0x5100, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5100, 4), (register, 0x5000, 4) | inferred |
| 417 | 0x777620 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5040, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5040, 4) | inferred |
| 418 | 0x777628 | (register, 0x5020, 4) = float_mult((register, 0x51c0, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x51c0, 4), (register, 0x5020, 4) | inferred |
| 419 | 0x777630 | (unique, 0x10001350, 4) = (const, 0xa9, 4)((register, 0x5020, 4), (const, 0x40000000, 4)) | (unique, 0x10001350, 4) | (const, 0xa9, 4), (register, 0x5020, 4), (const, 0x40000000, 4) | inferred |
| 420 | 0x777630 | (register, 0x5020, 4) = cast((unique, 0x10001350, 4)) | (register, 0x5020, 4) | (unique, 0x10001350, 4) | inferred |
| 421 | 0x777634 | (register, 0x5100, 4) = float_mult((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5100, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 422 | 0x777638 | (unique, 0x30900, 4) = int_right((unique, 0x48f00, 4), (const, 0x15, 4)) | (unique, 0x30900, 4) | (unique, 0x48f00, 4), (const, 0x15, 4) | inferred |
| 423 | 0x777638 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 424 | 0x777638 | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 425 | 0x777638 | if ((unique, 0x30c00, 1)) goto (ram, 0x777668, 1) |  | (ram, 0x777668, 1), (unique, 0x30c00, 1) | inferred |
| 426 | 0x777640 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x10001154, 8) | exact |
| 427 | 0x777640 | (unique, 0x10001154, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 8)) | (unique, 0x10001154, 8) | (unique, 0x23700, 8), (const, 0x0, 8) | inferred |
| 428 | 0x777648 | (register, 0x4000, 4) = (ram, 0x319500, 8)((unique, 0x10000343, 8), (register, 0x4008, 4)) | (register, 0x4000, 4) | (ram, 0x319500, 8), (unique, 0x10000343, 8), (register, 0x4008, 4) | inferred |
| 429 | 0x777648 | (register, 0x4008, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4008, 4) | (unique, 0x4a100, 1) | inferred |
| 430 | 0x777648 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x865, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x865, 4) | inferred |
| 431 | 0x777648 | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x865, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x865, 4) | inferred |
| 432 | 0x777648 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x865, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x865, 4) | inferred |
| 433 | 0x777648 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x865, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x865, 4) | inferred |
| 434 | 0x777648 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x865, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x865, 4) | inferred |
| 435 | 0x777648 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x865, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x865, 4) | inferred |
| 436 | 0x777648 | (unique, 0x10000343, 8) = ptrsub((const, 0x0, 8), (const, 0xcd6b6c, 8)) | (unique, 0x10000343, 8) | (const, 0x0, 8), (const, 0xcd6b6c, 8) | inferred |
| 437 | 0x777650 | (unique, 0x2b00, 1) = int_sless((const, 0x2, 4), (register, 0x4000, 4)) | (unique, 0x2b00, 1) | (const, 0x2, 4), (register, 0x4000, 4) | inferred |
| 438 | 0x777650 | if ((unique, 0x2b00, 1)) goto (ram, 0x777664, 1) |  | (ram, 0x777664, 1), (unique, 0x2b00, 1) | inferred |
| 439 | 0x77765c | (register, 0x5100, 4) = float_mult((register, 0x5100, 4), (const, 0x3fb33333, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (const, 0x3fb33333, 4) | inferred |
| 440 | 0x777660 | branch((ram, 0x777690, 1)) |  | (ram, 0x777690, 1) | inferred |
| 441 | 0x777660 | (unique, 0x100012a7, 4) = copy((register, 0x5100, 4)) | (unique, 0x100012a7, 4) | (register, 0x5100, 4) | inferred |
| 442 | 0x777664 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 443 | 0x777664 | (unique, 0x100006fb, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100006fb, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 444 | 0x777664 | (unique, 0xc000, 8) = ptrsub((unique, 0x100006fb, 8), (const, 0x4b8, 8)) | (unique, 0xc000, 8) | (unique, 0x100006fb, 8), (const, 0x4b8, 8) | inferred |
| 445 | 0x777668 | (unique, 0x30900, 4) = int_right((register, 0x4040, 4), (const, 0x14, 4)) | (unique, 0x30900, 4) | (register, 0x4040, 4), (const, 0x14, 4) | inferred |
| 446 | 0x777668 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 447 | 0x777668 | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 448 | 0x777668 | if ((unique, 0x30c00, 1)) goto (ram, 0x777690, 1) |  | (ram, 0x777690, 1), (unique, 0x30c00, 1) | inferred |
| 449 | 0x777668 | (register, 0x4040, 4) = phi((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (register, 0x4040, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 450 | 0x777668 | (stack, 0xffffffffffffff40, 4) = phi((stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4) | inferred |
| 451 | 0x777668 | (stack, 0xffffffffffffff44, 4) = phi((stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4) | inferred |
| 452 | 0x777668 | (stack, 0xffffffffffffff48, 4) = phi((stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4) | inferred |
| 453 | 0x777668 | (stack, 0xffffffffffffff50, 8) = phi((stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8) | inferred |
| 454 | 0x777668 | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4) | inferred |
| 455 | 0x777668 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 456 | 0x777668 | (unique, 0x100012ab, 4) = copy((register, 0x5100, 4)) | (unique, 0x100012ab, 4) | (register, 0x5100, 4) | inferred |
| 457 | 0x777670 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x1000115c, 8) | exact |
| 458 | 0x777670 | (unique, 0x1000115c, 8) = ptrsub((unique, 0x23700, 8), (const, 0x0, 8)) | (unique, 0x1000115c, 8) | (unique, 0x23700, 8), (const, 0x0, 8) | inferred |
| 459 | 0x777678 | (register, 0x4000, 4) = (ram, 0x319500, 8)((unique, 0x1000034b, 8), (register, 0x4008, 4)) | (register, 0x4000, 4) | (ram, 0x319500, 8), (unique, 0x1000034b, 8), (register, 0x4008, 4) | inferred |
| 460 | 0x777678 | (register, 0x4008, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4008, 4) | (unique, 0x4a100, 1) | inferred |
| 461 | 0x777678 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x977, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x977, 4) | inferred |
| 462 | 0x777678 | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x977, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x977, 4) | inferred |
| 463 | 0x777678 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x977, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x977, 4) | inferred |
| 464 | 0x777678 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x977, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x977, 4) | inferred |
| 465 | 0x777678 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x977, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x977, 4) | inferred |
| 466 | 0x777678 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x977, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x977, 4) | inferred |
| 467 | 0x777678 | (unique, 0x1000034b, 8) = ptrsub((const, 0x0, 8), (const, 0xcd6b6c, 8)) | (unique, 0x1000034b, 8) | (const, 0x0, 8), (const, 0xcd6b6c, 8) | inferred |
| 468 | 0x777688 | (register, 0x5000, 4) = float_mult((register, 0x5100, 4), (const, 0x3f933333, 4)) | (register, 0x5000, 4) | (register, 0x5100, 4), (const, 0x3f933333, 4) | inferred |
| 469 | 0x77768c | (unique, 0x4100, 1) = int_sless((register, 0x4000, 4), (const, 0x3, 4)) | (unique, 0x4100, 1) | (register, 0x4000, 4), (const, 0x3, 4) | inferred |
| 470 | 0x77768c | if ((unique, 0x4100, 1)) goto (ram, 0x777690, 1) |  | (ram, 0x777690, 1), (unique, 0x4100, 1) | inferred |
| 471 | 0x77768c | (unique, 0x100012af, 4) = copy((register, 0x5000, 4)) | (unique, 0x100012af, 4) | (register, 0x5000, 4) | inferred |
| 472 | 0x77768c | (unique, 0x100012b3, 4) = copy((register, 0x5100, 4)) | (unique, 0x100012b3, 4) | (register, 0x5100, 4) | inferred |
| 473 | 0x777690 | (register, 0x5100, 4) = phi((unique, 0x100012a3, 4), (unique, 0x100012a7, 4), (unique, 0x100012ab, 4), (unique, 0x100012af, 4), (unique, 0x100012b3, 4)) | (register, 0x5100, 4) | (unique, 0x100012a3, 4), (unique, 0x100012a7, 4), (unique, 0x100012... | inferred |
| 474 | 0x777690 | (stack, 0xffffffffffffff40, 4) = phi((stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (st... | inferred |
| 475 | 0x777690 | (stack, 0xffffffffffffff44, 4) = phi((stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (st... | inferred |
| 476 | 0x777690 | (stack, 0xffffffffffffff48, 4) = phi((stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (st... | inferred |
| 477 | 0x777690 | (stack, 0xffffffffffffff50, 8) = phi((stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8), (st... | inferred |
| 478 | 0x777690 | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (st... | inferred |
| 479 | 0x777690 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0... | inferred |
| 480 | 0x777694 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 481 | 0x777694 | (unique, 0x10000743, 8) = ptrsub((register, 0x4000, 8), (const, 0xb9c, 8)) | (unique, 0x10000743, 8) | (register, 0x4000, 8), (const, 0xb9c, 8) | inferred |
| 482 | 0x777694 | (unique, 0xc000, 8) = ptradd((unique, 0x10000743, 8), (register, 0x40e0, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x10000743, 8), (register, 0x40e0, 8), (const, 0x4, 8) | inferred |
| 483 | 0x777698 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x758, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x758, 8) | inferred |
| 484 | 0x7776a4 | (register, 0x4000, 4) = (ram, 0x32fac0, 8)((unique, 0x23700, 8), (register, 0x4008, 4)) | (register, 0x4000, 4) | (ram, 0x32fac0, 8), (unique, 0x23700, 8), (register, 0x4008, 4) | inferred |
| 485 | 0x7776a4 | (stack, 0xffffffffffffff3c, 4) = indirect((unique, 0x48f00, 4), (const, 0x896, 4)) | (stack, 0xffffffffffffff3c, 4) | (unique, 0x48f00, 4), (const, 0x896, 4) | inferred |
| 486 | 0x7776a4 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x896, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x896, 4) | inferred |
| 487 | 0x7776a4 | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x896, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x896, 4) | inferred |
| 488 | 0x7776a4 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x896, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x896, 4) | inferred |
| 489 | 0x7776a4 | (stack, 0xffffffffffffff50, 8) = indirect((stack, 0xffffffffffffff50, 8), (const, 0x896, 4)) | (stack, 0xffffffffffffff50, 8) | (stack, 0xffffffffffffff50, 8), (const, 0x896, 4) | inferred |
| 490 | 0x7776a4 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x896, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x896, 4) | inferred |
| 491 | 0x7776a4 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x896, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x896, 4) | inferred |
| 492 | 0x7776ac | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 493 | 0x7776ac | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0xb94, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0xb94, 8) | inferred |
| 494 | 0x7776b8 | (unique, 0x24100, 8) = ptradd((register, 0x4018, 8), (register, 0x40e0, 8), (const, 0xc, 8)) | (unique, 0x24100, 8) | (register, 0x4018, 8), (register, 0x40e0, 8), (const, 0xc, 8) | inferred |
| 495 | 0x7776bc | (unique, 0x24100, 8) = ptradd((register, 0x4020, 8), (register, 0x40e0, 8), (const, 0xc, 8)) | (unique, 0x24100, 8) | (register, 0x4020, 8), (register, 0x40e0, 8), (const, 0xc, 8) | inferred |
| 496 | 0x7776c0 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 497 | 0x7776c4 | (register, 0x5020, 4) = float_mult((register, 0x5120, 4), (unique, 0x100011cc, 4)) | (register, 0x5020, 4) | (register, 0x5120, 4), (unique, 0x100011cc, 4) | inferred |
| 498 | 0x7776c8 | if ((register, 0x108, 1)) goto (ram, 0x7776f8, 1) |  | (ram, 0x7776f8, 1), (register, 0x108, 1) | inferred |
| 499 | 0x7776cc | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x1000077b, 8) | exact |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -240 | local_f0 | undefined8 | local | 0 | 0 | 0 |
| -232 | local_e8 | undefined2 | local | 0 | 0 | 0 |
| -220 | local_dc | undefined4 | local | 0 | 0 | 0 |
| -216 | local_d8 | undefined8 | local | 0 | 0 | 0 |
| -208 | local_d0 | undefined4 | local | 0 | 0 | 0 |
| -204 | local_cc | undefined4 | local | 0 | 0 | 0 |
| -200 | local_c8 | undefined4 | local | 0 | 0 | 0 |
| -196 | local_c4 | undefined4 | local | 0 | 0 | 0 |
| -192 | local_c0 | undefined4 | local | 0 | 0 | 0 |
| -184 | local_b8 | undefined4 | local | 0 | 0 | 0 |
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

**Basic Blocks:** 98 | **Edges:** 153

```mermaid
flowchart TD
    BB0["Block 0\n0x777260\n0x7772d0"]
    BB1["Block 1\n0x7772e8\n0x777300"]
    BB2["Block 2\n0x777304\n0x777308"]
    BB3["Block 3\n0x777318\n0x77731c"]
    BB4["Block 4\n0x777320\n0x777324"]
    BB5["Block 5\n0x7773a0\n0x7773a4"]
    BB6["Block 6\n0x7773a8\n0x7773b8"]
    BB7["Block 7\n0x7773bc\n0x7773c0"]
    BB8["Block 8\n0x777328\n0x77739c"]
    BB9["Block 9\n0x77730c\n0x777314"]
    BB10["Block 10\n0x7772d4\n0x7772e4"]
    BB11["Block 11\n0x7773c4\n0x7773d4"]
    BB12["Block 12\n0x7773d8\n0x7773e4"]
    BB13["Block 13\n0x7773e8\n0x7773f4"]
    BB14["Block 14\n0x7773f8\n0x777420"]
    BB15["Block 15\n0x777428\n0x777438"]
    BB16["Block 16\n0x777444\n0x777448"]
    BB17["Block 17\n0x77743c\n0x777440"]
    BB18["Block 18\n0x77744c\n0x777454"]
    BB19["Block 19\n0x77747c\n0x77747c"]
    BB20["Block 20\n0x777494\n0x7774b0"]
    BB21["Block 21\n0x777458\n0x777458"]
    BB22["Block 22\n0x777480\n0x77748c"]
    BB23["Block 23\n0x77745c\n0x777474"]
    BB24["Block 24\n0x7774b0\n0x7774b0"]
    BB25["Block 25\n0x7774b4\n0x7774d0"]
    BB26["Block 26\n0x7774d0\n0x7774d0"]
    BB27["Block 27\n0x7774d4\n0x777550"]
    BB28["Block 28\n0x777554\n0x77755c"]
    BB29["Block 29\n0x777560\n0x7775ac"]
    BB30["Block 30\n0x7775b0\n0x7775e0"]
    BB31["Block 31\n0x7775e4\n0x777638"]
    BB32["Block 32\n0x77763c\n0x777650"]
    BB33["Block 33\n0x777654\n0x777660"]
    BB34["Block 34\n0x777664\n0x777664"]
    BB35["Block 35\n0x777668\n0x777668"]
    BB36["Block 36\n0x77766c\n0x77768c"]
    BB37["Block 37\n0x77768c\n0x77768c"]
    BB38["Block 38\n0x777690\n0x7776c8"]
    BB39["Block 39\n0x7776cc\n0x7776f4"]
    BB40["Block 40\n0x777714\n0x77772c"]
    BB41["Block 41\n0x777730\n0x77773c"]
    BB42["Block 42\n0x777740\n0x777748"]
    BB43["Block 43\n0x77774c\n0x777750"]
    BB44["Block 44\n0x77775c\n0x77775c"]
    BB45["Block 45\n0x777760\n0x77776c"]
    BB46["Block 46\n0x777770\n0x7777a8"]
    BB47["Block 47\n0x7777a8\n0x7777a8"]
    BB48["Block 48\n0x7777ac\n0x77781c"]
    BB49["Block 49\n0x777820\n0x77786c"]
    BB50["Block 50\n0x777870\n0x77789c"]
    BB51["Block 51\n0x7778a0\n0x7778f8"]
    BB52["Block 52\n0x7778fc\n0x777910"]
    BB53["Block 53\n0x777914\n0x777920"]
    BB54["Block 54\n0x77792c\n0x77792c"]
    BB55["Block 55\n0x777930\n0x777930"]
    BB56["Block 56\n0x777934\n0x777954"]
    BB57["Block 57\n0x777954\n0x777954"]
    BB58["Block 58\n0x777958\n0x777994"]
    BB59["Block 59\n0x777998\n0x7779c0"]
    BB60["Block 60\n0x7779e0\n0x7779fc"]
    BB61["Block 61\n0x777a00\n0x777a0c"]
    BB62["Block 62\n0x777a10\n0x777a14"]
    BB63["Block 63\n0x777a18\n0x777a1c"]
    BB64["Block 64\n0x777a24\n0x777a24"]
    BB65["Block 65\n0x777a28\n0x777a28"]
    BB66["Block 66\n0x777a2c\n0x777a30"]
    BB67["Block 67\n0x777a34\n0x777a38"]
    BB68["Block 68\n0x777a3c\n0x777a40"]
    BB69["Block 69\n0x777a44\n0x777a4c"]
    BB70["Block 70\n0x777a50\n0x777a58"]
    BB71["Block 71\n0x777a94\n0x777aa0"]
    BB72["Block 72\n0x777aa4\n0x777ad0"]
    BB73["Block 73\n0x777a5c\n0x777a84"]
    BB74["Block 74\n0x777a88\n0x777a90"]
    BB75["Block 75\n0x777ad4\n0x777adc"]
    BB76["Block 76\n0x777c28\n0x777c54"]
    BB77["Block 77\n0x777ae0\n0x777aec"]
    BB78["Block 78\n0x777af0\n0x777b00"]
    BB79["Block 79\n0x777b30\n0x777b48"]
    BB80["Block 80\n0x777b04\n0x777b14"]
    BB81["Block 81\n0x777b4c\n0x777b54"]
    BB82["Block 82\n0x777b58\n0x777b5c"]
    BB83["Block 83\n0x777b18\n0x777b20"]
    BB84["Block 84\n0x777b24\n0x777b2c"]
    BB85["Block 85\n0x777b60\n0x777b64"]
    BB86["Block 86\n0x777b68\n0x777b80"]
    BB87["Block 87\n0x777b84\n0x777b90"]
    BB88["Block 88\n0x777c28\n0x777c54"]
    BB89["Block 89\n0x777b94\n0x777bac"]
    BB90["Block 90\n0x777bd8\n0x777bec"]
    BB91["Block 91\n0x777bb0\n0x777bbc"]
    BB92["Block 92\n0x777bf0\n0x777bf8"]
    BB93["Block 93\n0x777bfc\n0x777c00"]
    BB94["Block 94\n0x777bc0\n0x777bc8"]
    BB95["Block 95\n0x777bcc\n0x777bd4"]
    BB96["Block 96\n0x777c04\n0x777c08"]
    BB97["Block 97\n0x777c0c\n0x777c54"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB10
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB9
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB5
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB11
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB11
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB11
    BB8 -->|"fallthrough"| BB11
    BB9 -->|"fallthrough"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB13
    BB12 -->|"branch false"| BB65
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB17
    BB16 -->|"fallthrough"| BB18
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB19
    BB18 -->|"branch true"| BB21
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB22
    BB20 -->|"fallthrough"| BB24
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB23
    BB22 -->|"fallthrough"| BB24
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB45
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB30
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB38
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB35
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch false"| BB34
    BB32 -->|"branch true"| BB33
    BB33 -->|"fallthrough"| BB38
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"branch false"| BB38
    BB35 -->|"branch true"| BB36
    BB36 -->|"branch false"| BB38
    BB36 -->|"branch true"| BB37
    BB37 -->|"fallthrough"| BB38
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
    BB44 -->|"fallthrough"| BB45
    BB45 -->|"branch false"| BB65
    BB45 -->|"branch true"| BB46
    BB46 -->|"branch false"| BB48
    BB46 -->|"branch true"| BB47
    BB47 -->|"fallthrough"| BB48
    BB48 -->|"branch false"| BB50
    BB48 -->|"branch true"| BB49
    BB49 -->|"fallthrough"| BB50
    BB50 -->|"branch false"| BB58
    BB50 -->|"branch true"| BB51
    BB51 -->|"branch false"| BB55
    BB51 -->|"branch true"| BB52
    BB52 -->|"branch false"| BB54
    BB52 -->|"branch true"| BB53
    BB53 -->|"fallthrough"| BB58
    BB54 -->|"fallthrough"| BB55
    BB55 -->|"branch false"| BB58
    BB55 -->|"branch true"| BB56
    BB56 -->|"branch false"| BB58
    BB56 -->|"branch true"| BB57
    BB57 -->|"fallthrough"| BB58
    BB58 -->|"branch false"| BB60
    BB58 -->|"branch true"| BB59
    BB59 -->|"fallthrough"| BB60
    BB60 -->|"branch false"| BB64
    BB60 -->|"branch true"| BB61
    BB61 -->|"branch false"| BB64
    BB61 -->|"branch true"| BB62
    BB62 -->|"branch false"| BB64
    BB62 -->|"branch true"| BB63
    BB63 -->|"fallthrough"| BB64
    BB64 -->|"fallthrough"| BB65
    BB65 -->|"branch false"| BB75
    BB65 -->|"branch true"| BB66
    BB66 -->|"branch false"| BB75
    BB66 -->|"branch true"| BB67
    BB67 -->|"branch false"| BB68
    BB67 -->|"branch true"| BB71
    BB68 -->|"branch false"| BB69
    BB68 -->|"branch true"| BB71
    BB69 -->|"branch false"| BB73
    BB69 -->|"branch true"| BB70
    BB70 -->|"branch false"| BB73
    BB70 -->|"branch true"| BB71
    BB71 -->|"branch false"| BB75
    BB71 -->|"branch true"| BB72
    BB72 -->|"fallthrough"| BB75
    BB73 -->|"branch false"| BB75
    BB73 -->|"branch true"| BB74
    BB74 -->|"fallthrough"| BB75
    BB75 -->|"branch false"| BB77
    BB75 -->|"branch true"| BB88
    BB77 -->|"branch false"| BB87
    BB77 -->|"branch true"| BB78
    BB78 -->|"branch false"| BB79
    BB78 -->|"branch true"| BB80
    BB79 -->|"fallthrough"| BB86
    BB80 -->|"branch false"| BB83
    BB80 -->|"branch true"| BB81
    BB81 -->|"branch false"| BB86
    BB81 -->|"branch true"| BB82
    BB82 -->|"fallthrough"| BB85
    BB83 -->|"branch false"| BB86
    BB83 -->|"branch true"| BB84
    BB84 -->|"fallthrough"| BB85
    BB85 -->|"fallthrough"| BB86
    BB86 -->|"fallthrough"| BB87
    BB87 -->|"branch false"| BB89
    BB87 -->|"branch true"| BB88
    BB89 -->|"branch false"| BB90
    BB89 -->|"branch true"| BB91
    BB90 -->|"fallthrough"| BB97
    BB91 -->|"branch false"| BB94
    BB91 -->|"branch true"| BB92
    BB92 -->|"branch false"| BB93
    BB92 -->|"branch true"| BB97
    BB93 -->|"fallthrough"| BB96
    BB94 -->|"branch false"| BB95
    BB94 -->|"branch true"| BB97
    BB95 -->|"fallthrough"| BB96
    BB96 -->|"fallthrough"| BB97
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x777260 | 0x7772d0 | 0 | 2 |
| 1 | 0x7772e8 | 0x777300 | 1 | 2 |
| 2 | 0x777304 | 0x777308 | 1 | 2 |
| 3 | 0x777318 | 0x77731c | 2 | 2 |
| 4 | 0x777320 | 0x777324 | 1 | 2 |
| 5 | 0x7773a0 | 0x7773a4 | 2 | 2 |
| 6 | 0x7773a8 | 0x7773b8 | 1 | 2 |
| 7 | 0x7773bc | 0x7773c0 | 1 | 1 |
| 8 | 0x777328 | 0x77739c | 1 | 1 |
| 9 | 0x77730c | 0x777314 | 1 | 1 |
| 10 | 0x7772d4 | 0x7772e4 | 1 | 1 |
| 11 | 0x7773c4 | 0x7773d4 | 6 | 2 |
| 12 | 0x7773d8 | 0x7773e4 | 1 | 2 |
| 13 | 0x7773e8 | 0x7773f4 | 2 | 2 |
| 14 | 0x7773f8 | 0x777420 | 1 | 1 |
| 15 | 0x777428 | 0x777438 | 2 | 2 |
| 16 | 0x777444 | 0x777448 | 1 | 1 |
| 17 | 0x77743c | 0x777440 | 1 | 1 |
| 18 | 0x77744c | 0x777454 | 2 | 2 |
| 19 | 0x77747c | 0x77747c | 1 | 2 |
| 20 | 0x777494 | 0x7774b0 | 1 | 1 |
| 21 | 0x777458 | 0x777458 | 1 | 2 |
| 22 | 0x777480 | 0x77748c | 2 | 1 |
| 23 | 0x77745c | 0x777474 | 1 | 1 |
| 24 | 0x7774b0 | 0x7774b0 | 3 | 2 |
| 25 | 0x7774b4 | 0x7774d0 | 1 | 2 |
| 26 | 0x7774d0 | 0x7774d0 | 1 | 1 |
| 27 | 0x7774d4 | 0x777550 | 2 | 2 |
| 28 | 0x777554 | 0x77755c | 1 | 2 |
| 29 | 0x777560 | 0x7775ac | 1 | 1 |
| 30 | 0x7775b0 | 0x7775e0 | 3 | 2 |
| 31 | 0x7775e4 | 0x777638 | 1 | 2 |
| 32 | 0x77763c | 0x777650 | 1 | 2 |
| 33 | 0x777654 | 0x777660 | 1 | 1 |
| 34 | 0x777664 | 0x777664 | 1 | 1 |
| 35 | 0x777668 | 0x777668 | 2 | 2 |
| 36 | 0x77766c | 0x77768c | 1 | 2 |
| 37 | 0x77768c | 0x77768c | 1 | 1 |
| 38 | 0x777690 | 0x7776c8 | 5 | 2 |
| 39 | 0x7776cc | 0x7776f4 | 1 | 1 |
| 40 | 0x777714 | 0x77772c | 2 | 2 |
| 41 | 0x777730 | 0x77773c | 1 | 2 |
| 42 | 0x777740 | 0x777748 | 1 | 2 |
| 43 | 0x77774c | 0x777750 | 1 | 1 |
| 44 | 0x77775c | 0x77775c | 4 | 1 |
| 45 | 0x777760 | 0x77776c | 2 | 2 |
| 46 | 0x777770 | 0x7777a8 | 1 | 2 |
| 47 | 0x7777a8 | 0x7777a8 | 1 | 1 |
| 48 | 0x7777ac | 0x77781c | 2 | 2 |
| 49 | 0x777820 | 0x77786c | 1 | 1 |
| 50 | 0x777870 | 0x77789c | 2 | 2 |
| 51 | 0x7778a0 | 0x7778f8 | 1 | 2 |
| 52 | 0x7778fc | 0x777910 | 1 | 2 |
| 53 | 0x777914 | 0x777920 | 1 | 1 |
| 54 | 0x77792c | 0x77792c | 1 | 1 |
| 55 | 0x777930 | 0x777930 | 2 | 2 |
| 56 | 0x777934 | 0x777954 | 1 | 2 |
| 57 | 0x777954 | 0x777954 | 1 | 1 |
| 58 | 0x777958 | 0x777994 | 5 | 2 |
| 59 | 0x777998 | 0x7779c0 | 1 | 1 |
| 60 | 0x7779e0 | 0x7779fc | 2 | 2 |
| 61 | 0x777a00 | 0x777a0c | 1 | 2 |
| 62 | 0x777a10 | 0x777a14 | 1 | 2 |
| 63 | 0x777a18 | 0x777a1c | 1 | 1 |
| 64 | 0x777a24 | 0x777a24 | 4 | 1 |
| 65 | 0x777a28 | 0x777a28 | 3 | 2 |
| 66 | 0x777a2c | 0x777a30 | 1 | 2 |
| 67 | 0x777a34 | 0x777a38 | 1 | 2 |
| 68 | 0x777a3c | 0x777a40 | 1 | 2 |
| 69 | 0x777a44 | 0x777a4c | 1 | 2 |
| 70 | 0x777a50 | 0x777a58 | 1 | 2 |
| 71 | 0x777a94 | 0x777aa0 | 3 | 2 |
| 72 | 0x777aa4 | 0x777ad0 | 1 | 1 |
| 73 | 0x777a5c | 0x777a84 | 2 | 2 |
| 74 | 0x777a88 | 0x777a90 | 1 | 1 |
| 75 | 0x777ad4 | 0x777adc | 6 | 2 |
| 76 | 0x777c28 | 0x777c54 | 1 | 0 |
| 77 | 0x777ae0 | 0x777aec | 1 | 2 |
| 78 | 0x777af0 | 0x777b00 | 1 | 2 |
| 79 | 0x777b30 | 0x777b48 | 1 | 1 |
| 80 | 0x777b04 | 0x777b14 | 1 | 2 |
| 81 | 0x777b4c | 0x777b54 | 1 | 2 |
| 82 | 0x777b58 | 0x777b5c | 1 | 1 |
| 83 | 0x777b18 | 0x777b20 | 1 | 2 |
| 84 | 0x777b24 | 0x777b2c | 1 | 1 |
| 85 | 0x777b60 | 0x777b64 | 2 | 1 |
| 86 | 0x777b68 | 0x777b80 | 4 | 1 |
| 87 | 0x777b84 | 0x777b90 | 2 | 2 |
| 88 | 0x777c28 | 0x777c54 | 1 | 0 |
| 89 | 0x777b94 | 0x777bac | 1 | 2 |
| 90 | 0x777bd8 | 0x777bec | 1 | 1 |
| 91 | 0x777bb0 | 0x777bbc | 1 | 2 |
| 92 | 0x777bf0 | 0x777bf8 | 1 | 2 |
| 93 | 0x777bfc | 0x777c00 | 1 | 1 |
| 94 | 0x777bc0 | 0x777bc8 | 1 | 2 |
| 95 | 0x777bcc | 0x777bd4 | 1 | 1 |
| 96 | 0x777c04 | 0x777c08 | 2 | 1 |
| 97 | 0x777c0c | 0x777c54 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 99 | **Edges:** 154

```mermaid
flowchart TD
    BB0["Block 0\n0x777260\n0x7772d3"]
    BB1["Block 1\n0x7772d4\n0x7772e7"]
    BB2["Block 2\n0x7772e8\n0x777303"]
    BB3["Block 3\n0x777304\n0x77730b"]
    BB4["Block 4\n0x77730c\n0x777317"]
    BB5["Block 5\n0x777318\n0x77731f"]
    BB6["Block 6\n0x777320\n0x777327"]
    BB7["Block 7\n0x777328\n0x77739f"]
    BB8["Block 8\n0x7773a0\n0x7773a7"]
    BB9["Block 9\n0x7773a8\n0x7773bb"]
    BB10["Block 10\n0x7773bc\n0x7773c3"]
    BB11["Block 11\n0x7773c4\n0x7773d7"]
    BB12["Block 12\n0x7773d8\n0x7773e7"]
    BB13["Block 13\n0x7773e8\n0x7773f7"]
    BB14["Block 14\n0x7773f8\n0x777423"]
    BB15["Block 15\n0x777424\n0x777427"]
    BB16["Block 16\n0x777428\n0x77743b"]
    BB17["Block 17\n0x77743c\n0x777443"]
    BB18["Block 18\n0x777444\n0x77744b"]
    BB19["Block 19\n0x77744c\n0x777457"]
    BB20["Block 20\n0x777458\n0x77745b"]
    BB21["Block 21\n0x77745c\n0x777477"]
    BB22["Block 22\n0x777478\n0x77747b"]
    BB23["Block 23\n0x77747c\n0x77747f"]
    BB24["Block 24\n0x777480\n0x77748f"]
    BB25["Block 25\n0x777490\n0x777493"]
    BB26["Block 26\n0x777494\n0x7774b3"]
    BB27["Block 27\n0x7774b4\n0x777553"]
    BB28["Block 28\n0x777554\n0x77755f"]
    BB29["Block 29\n0x777560\n0x7775af"]
    BB30["Block 30\n0x7775b0\n0x7775e3"]
    BB31["Block 31\n0x7775e4\n0x77763b"]
    BB32["Block 32\n0x77763c\n0x777653"]
    BB33["Block 33\n0x777654\n0x777663"]
    BB34["Block 34\n0x777664\n0x777667"]
    BB35["Block 35\n0x777668\n0x77766b"]
    BB36["Block 36\n0x77766c\n0x77768f"]
    BB37["Block 37\n0x777690\n0x7776cb"]
    BB38["Block 38\n0x7776cc\n0x7776f7"]
    BB39["Block 39\n0x7776f8\n0x777713"]
    BB40["Block 40\n0x777714\n0x77772f"]
    BB41["Block 41\n0x777730\n0x77773f"]
    BB42["Block 42\n0x777740\n0x77774b"]
    BB43["Block 43\n0x77774c\n0x777753"]
    BB44["Block 44\n0x777754\n0x777757"]
    BB45["Block 45\n0x777758\n0x77775b"]
    BB46["Block 46\n0x77775c\n0x77775f"]
    BB47["Block 47\n0x777760\n0x77776f"]
    BB48["Block 48\n0x777770\n0x77781f"]
    BB49["Block 49\n0x777820\n0x77786f"]
    BB50["Block 50\n0x777870\n0x77789f"]
    BB51["Block 51\n0x7778a0\n0x7778fb"]
    BB52["Block 52\n0x7778fc\n0x777913"]
    BB53["Block 53\n0x777914\n0x777923"]
    BB54["Block 54\n0x777924\n0x77792b"]
    BB55["Block 55\n0x77792c\n0x77792f"]
    BB56["Block 56\n0x777930\n0x777933"]
    BB57["Block 57\n0x777934\n0x777957"]
    BB58["Block 58\n0x777958\n0x777997"]
    BB59["Block 59\n0x777998\n0x7779c3"]
    BB60["Block 60\n0x7779c4\n0x7779df"]
    BB61["Block 61\n0x7779e0\n0x7779ff"]
    BB62["Block 62\n0x777a00\n0x777a0f"]
    BB63["Block 63\n0x777a10\n0x777a17"]
    BB64["Block 64\n0x777a18\n0x777a1f"]
    BB65["Block 65\n0x777a20\n0x777a23"]
    BB66["Block 66\n0x777a24\n0x777a27"]
    BB67["Block 67\n0x777a28\n0x777a2b"]
    BB68["Block 68\n0x777a2c\n0x777a33"]
    BB69["Block 69\n0x777a34\n0x777a3b"]
    BB70["Block 70\n0x777a3c\n0x777a43"]
    BB71["Block 71\n0x777a44\n0x777a4f"]
    BB72["Block 72\n0x777a50\n0x777a5b"]
    BB73["Block 73\n0x777a5c\n0x777a87"]
    BB74["Block 74\n0x777a88\n0x777a93"]
    BB75["Block 75\n0x777a94\n0x777aa3"]
    BB76["Block 76\n0x777aa4\n0x777ad3"]
    BB77["Block 77\n0x777ad4\n0x777adf"]
    BB78["Block 78\n0x777ae0\n0x777aef"]
    BB79["Block 79\n0x777af0\n0x777b03"]
    BB80["Block 80\n0x777b04\n0x777b17"]
    BB81["Block 81\n0x777b18\n0x777b23"]
    BB82["Block 82\n0x777b24\n0x777b2f"]
    BB83["Block 83\n0x777b30\n0x777b4b"]
    BB84["Block 84\n0x777b4c\n0x777b57"]
    BB85["Block 85\n0x777b58\n0x777b5f"]
    BB86["Block 86\n0x777b60\n0x777b67"]
    BB87["Block 87\n0x777b68\n0x777b83"]
    BB88["Block 88\n0x777b84\n0x777b93"]
    BB89["Block 89\n0x777b94\n0x777baf"]
    BB90["Block 90\n0x777bb0\n0x777bbf"]
    BB91["Block 91\n0x777bc0\n0x777bcb"]
    BB92["Block 92\n0x777bcc\n0x777bd7"]
    BB93["Block 93\n0x777bd8\n0x777bef"]
    BB94["Block 94\n0x777bf0\n0x777bfb"]
    BB95["Block 95\n0x777bfc\n0x777c03"]
    BB96["Block 96\n0x777c04\n0x777c0b"]
    BB97["Block 97\n0x777c0c\n0x777c27"]
    BB98["Block 98\n0x777c28\n0x777c57"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB11
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB11
    BB5 -->|"CONDITIONAL JUMP"| BB8
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB11
    BB8 -->|"CONDITIONAL JUMP"| BB11
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB67
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB15
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"UNCONDITIONAL JUMP"| BB16
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"UNCONDITIONAL JUMP"| BB19
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB23
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB24
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB27
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"UNCONDITIONAL JUMP"| BB47
    BB23 -->|"CONDITIONAL JUMP"| BB26
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB27
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"UNCONDITIONAL JUMP"| BB47
    BB26 -->|"CONDITIONAL JUMP"| BB47
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB30
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB30
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB37
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB35
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB34
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"UNCONDITIONAL JUMP"| BB37
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB37
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB39
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"UNCONDITIONAL JUMP"| BB40
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"CONDITIONAL JUMP"| BB44
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"CONDITIONAL JUMP"| BB45
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"CONDITIONAL JUMP"| BB46
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"UNCONDITIONAL JUMP"| BB46
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"CONDITIONAL JUMP"| BB67
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"CONDITIONAL JUMP"| BB50
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"CONDITIONAL JUMP"| BB54
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"CONDITIONAL JUMP"| BB56
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"CONDITIONAL JUMP"| BB55
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"UNCONDITIONAL JUMP"| BB58
    BB54 -->|"UNCONDITIONAL JUMP"| BB58
    BB55 -->|"FALL THROUGH"| BB56
    BB56 -->|"CONDITIONAL JUMP"| BB58
    BB56 -->|"FALL THROUGH"| BB57
    BB57 -->|"FALL THROUGH"| BB58
    BB58 -->|"CONDITIONAL JUMP"| BB60
    BB58 -->|"FALL THROUGH"| BB59
    BB59 -->|"UNCONDITIONAL JUMP"| BB61
    BB60 -->|"FALL THROUGH"| BB61
    BB61 -->|"CONDITIONAL JUMP"| BB65
    BB61 -->|"FALL THROUGH"| BB62
    BB62 -->|"CONDITIONAL JUMP"| BB66
    BB62 -->|"FALL THROUGH"| BB63
    BB63 -->|"CONDITIONAL JUMP"| BB66
    BB63 -->|"FALL THROUGH"| BB64
    BB64 -->|"UNCONDITIONAL JUMP"| BB66
    BB65 -->|"FALL THROUGH"| BB66
    BB66 -->|"FALL THROUGH"| BB67
    BB67 -->|"CONDITIONAL JUMP"| BB77
    BB67 -->|"FALL THROUGH"| BB68
    BB68 -->|"CONDITIONAL JUMP"| BB77
    BB68 -->|"FALL THROUGH"| BB69
    BB69 -->|"CONDITIONAL JUMP"| BB75
    BB69 -->|"FALL THROUGH"| BB70
    BB70 -->|"CONDITIONAL JUMP"| BB75
    BB70 -->|"FALL THROUGH"| BB71
    BB71 -->|"CONDITIONAL JUMP"| BB73
    BB71 -->|"FALL THROUGH"| BB72
    BB72 -->|"CONDITIONAL JUMP"| BB75
    BB72 -->|"FALL THROUGH"| BB73
    BB73 -->|"CONDITIONAL JUMP"| BB77
    BB73 -->|"FALL THROUGH"| BB74
    BB74 -->|"UNCONDITIONAL JUMP"| BB77
    BB75 -->|"CONDITIONAL JUMP"| BB77
    BB75 -->|"FALL THROUGH"| BB76
    BB76 -->|"FALL THROUGH"| BB77
    BB77 -->|"CONDITIONAL JUMP"| BB98
    BB77 -->|"FALL THROUGH"| BB78
    BB78 -->|"CONDITIONAL JUMP"| BB88
    BB78 -->|"FALL THROUGH"| BB79
    BB79 -->|"CONDITIONAL JUMP"| BB83
    BB79 -->|"FALL THROUGH"| BB80
    BB80 -->|"CONDITIONAL JUMP"| BB84
    BB80 -->|"FALL THROUGH"| BB81
    BB81 -->|"CONDITIONAL JUMP"| BB87
    BB81 -->|"FALL THROUGH"| BB82
    BB82 -->|"UNCONDITIONAL JUMP"| BB86
    BB83 -->|"UNCONDITIONAL JUMP"| BB87
    BB84 -->|"CONDITIONAL JUMP"| BB87
    BB84 -->|"FALL THROUGH"| BB85
    BB85 -->|"FALL THROUGH"| BB86
    BB86 -->|"FALL THROUGH"| BB87
    BB87 -->|"FALL THROUGH"| BB88
    BB88 -->|"CONDITIONAL JUMP"| BB98
    BB88 -->|"FALL THROUGH"| BB89
    BB89 -->|"CONDITIONAL JUMP"| BB93
    BB89 -->|"FALL THROUGH"| BB90
    BB90 -->|"CONDITIONAL JUMP"| BB94
    BB90 -->|"FALL THROUGH"| BB91
    BB91 -->|"CONDITIONAL JUMP"| BB97
    BB91 -->|"FALL THROUGH"| BB92
    BB92 -->|"UNCONDITIONAL JUMP"| BB96
    BB93 -->|"UNCONDITIONAL JUMP"| BB97
    BB94 -->|"CONDITIONAL JUMP"| BB97
    BB94 -->|"FALL THROUGH"| BB95
    BB95 -->|"FALL THROUGH"| BB96
    BB96 -->|"FALL THROUGH"| BB97
    BB97 -->|"FALL THROUGH"| BB98
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x777260 | 0x7772d3 | 29 |
| 1 | 0x7772d4 | 0x7772e7 | 5 |
| 2 | 0x7772e8 | 0x777303 | 7 |
| 3 | 0x777304 | 0x77730b | 2 |
| 4 | 0x77730c | 0x777317 | 3 |
| 5 | 0x777318 | 0x77731f | 2 |
| 6 | 0x777320 | 0x777327 | 2 |
| 7 | 0x777328 | 0x77739f | 30 |
| 8 | 0x7773a0 | 0x7773a7 | 2 |
| 9 | 0x7773a8 | 0x7773bb | 5 |
| 10 | 0x7773bc | 0x7773c3 | 2 |
| 11 | 0x7773c4 | 0x7773d7 | 5 |
| 12 | 0x7773d8 | 0x7773e7 | 4 |
| 13 | 0x7773e8 | 0x7773f7 | 4 |
| 14 | 0x7773f8 | 0x777423 | 11 |
| 15 | 0x777424 | 0x777427 | 1 |
| 16 | 0x777428 | 0x77743b | 5 |
| 17 | 0x77743c | 0x777443 | 2 |
| 18 | 0x777444 | 0x77744b | 2 |
| 19 | 0x77744c | 0x777457 | 3 |
| 20 | 0x777458 | 0x77745b | 1 |
| 21 | 0x77745c | 0x777477 | 7 |
| 22 | 0x777478 | 0x77747b | 1 |
| 23 | 0x77747c | 0x77747f | 1 |
| 24 | 0x777480 | 0x77748f | 4 |
| 25 | 0x777490 | 0x777493 | 1 |
| 26 | 0x777494 | 0x7774b3 | 8 |
| 27 | 0x7774b4 | 0x777553 | 40 |
| 28 | 0x777554 | 0x77755f | 3 |
| 29 | 0x777560 | 0x7775af | 20 |
| 30 | 0x7775b0 | 0x7775e3 | 13 |
| 31 | 0x7775e4 | 0x77763b | 22 |
| 32 | 0x77763c | 0x777653 | 6 |
| 33 | 0x777654 | 0x777663 | 4 |
| 34 | 0x777664 | 0x777667 | 1 |
| 35 | 0x777668 | 0x77766b | 1 |
| 36 | 0x77766c | 0x77768f | 9 |
| 37 | 0x777690 | 0x7776cb | 15 |
| 38 | 0x7776cc | 0x7776f7 | 11 |
| 39 | 0x7776f8 | 0x777713 | 7 |
| 40 | 0x777714 | 0x77772f | 7 |
| 41 | 0x777730 | 0x77773f | 4 |
| 42 | 0x777740 | 0x77774b | 3 |
| 43 | 0x77774c | 0x777753 | 2 |
| 44 | 0x777754 | 0x777757 | 1 |
| 45 | 0x777758 | 0x77775b | 1 |
| 46 | 0x77775c | 0x77775f | 1 |
| 47 | 0x777760 | 0x77776f | 4 |
| 48 | 0x777770 | 0x77781f | 44 |
| 49 | 0x777820 | 0x77786f | 20 |
| 50 | 0x777870 | 0x77789f | 12 |
| 51 | 0x7778a0 | 0x7778fb | 23 |
| 52 | 0x7778fc | 0x777913 | 6 |
| 53 | 0x777914 | 0x777923 | 4 |
| 54 | 0x777924 | 0x77792b | 2 |
| 55 | 0x77792c | 0x77792f | 1 |
| 56 | 0x777930 | 0x777933 | 1 |
| 57 | 0x777934 | 0x777957 | 9 |
| 58 | 0x777958 | 0x777997 | 16 |
| 59 | 0x777998 | 0x7779c3 | 11 |
| 60 | 0x7779c4 | 0x7779df | 7 |
| 61 | 0x7779e0 | 0x7779ff | 8 |
| 62 | 0x777a00 | 0x777a0f | 4 |
| 63 | 0x777a10 | 0x777a17 | 2 |
| 64 | 0x777a18 | 0x777a1f | 2 |
| 65 | 0x777a20 | 0x777a23 | 1 |
| 66 | 0x777a24 | 0x777a27 | 1 |
| 67 | 0x777a28 | 0x777a2b | 1 |
| 68 | 0x777a2c | 0x777a33 | 2 |
| 69 | 0x777a34 | 0x777a3b | 2 |
| 70 | 0x777a3c | 0x777a43 | 2 |
| 71 | 0x777a44 | 0x777a4f | 3 |
| 72 | 0x777a50 | 0x777a5b | 3 |
| 73 | 0x777a5c | 0x777a87 | 11 |
| 74 | 0x777a88 | 0x777a93 | 3 |
| 75 | 0x777a94 | 0x777aa3 | 4 |
| 76 | 0x777aa4 | 0x777ad3 | 12 |
| 77 | 0x777ad4 | 0x777adf | 3 |
| 78 | 0x777ae0 | 0x777aef | 4 |
| 79 | 0x777af0 | 0x777b03 | 5 |
| 80 | 0x777b04 | 0x777b17 | 5 |
| 81 | 0x777b18 | 0x777b23 | 3 |
| 82 | 0x777b24 | 0x777b2f | 3 |
| 83 | 0x777b30 | 0x777b4b | 7 |
| 84 | 0x777b4c | 0x777b57 | 3 |
| 85 | 0x777b58 | 0x777b5f | 2 |
| 86 | 0x777b60 | 0x777b67 | 2 |
| 87 | 0x777b68 | 0x777b83 | 7 |
| 88 | 0x777b84 | 0x777b93 | 4 |
| 89 | 0x777b94 | 0x777baf | 7 |
| 90 | 0x777bb0 | 0x777bbf | 4 |
| 91 | 0x777bc0 | 0x777bcb | 3 |
| 92 | 0x777bcc | 0x777bd7 | 3 |
| 93 | 0x777bd8 | 0x777bef | 6 |
| 94 | 0x777bf0 | 0x777bfb | 3 |
| 95 | 0x777bfc | 0x777c03 | 2 |
| 96 | 0x777c04 | 0x777c0b | 2 |
| 97 | 0x777c0c | 0x777c27 | 7 |
| 98 | 0x777c28 | 0x777c57 | 12 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 3 | 4 |
| 3 | 5 |
| 5 | 6 |
| 6 | 7 |
| 4 | 8 |
| 2 | 9 |
| 0 | 10 |
| 0 | 11 |
| 11 | 12 |
| 11 | 13 |
| 13 | 14 |
| 13 | 15 |
| 15 | 16 |
| 15 | 17 |
| 15 | 18 |
| 18 | 19 |
| 19 | 20 |
| 18 | 21 |
| 18 | 22 |
| 21 | 23 |
| 18 | 24 |
| 24 | 25 |
| 25 | 26 |
| 25 | 27 |
| 27 | 28 |
| 28 | 29 |
| 27 | 30 |
| 30 | 31 |
| 31 | 32 |
| 32 | 33 |
| 32 | 34 |
| 31 | 35 |
| 35 | 36 |
| 36 | 37 |
| 30 | 38 |
| 38 | 39 |
| 38 | 40 |
| 40 | 41 |
| 41 | 42 |
| 42 | 43 |
| 40 | 44 |
| 24 | 45 |
| 45 | 46 |
| 46 | 47 |
| 46 | 48 |
| 48 | 49 |
| 48 | 50 |
| 50 | 51 |
| 51 | 52 |
| 52 | 53 |
| 52 | 54 |
| 51 | 55 |
| 55 | 56 |
| 56 | 57 |
| 50 | 58 |
| 58 | 59 |
| 58 | 60 |
| 60 | 61 |
| 61 | 62 |
| 62 | 63 |
| 60 | 64 |
| 11 | 65 |
| 65 | 66 |
| 66 | 67 |
| 67 | 68 |
| 68 | 69 |
| 69 | 70 |
| 67 | 71 |
| 71 | 72 |
| 69 | 73 |
| 73 | 74 |
| 65 | 75 |
| 75 | 77 |
| 77 | 78 |
| 78 | 79 |
| 78 | 80 |
| 80 | 81 |
| 81 | 82 |
| 80 | 83 |
| 83 | 84 |
| 80 | 85 |
| 78 | 86 |
| 77 | 87 |
| 75 | 88 |
| 87 | 89 |
| 89 | 90 |
| 89 | 91 |
| 91 | 92 |
| 92 | 93 |
| 91 | 94 |
| 94 | 95 |
| 91 | 96 |
| 89 | 97 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | nWheel2 | typedef int32 sdword |
| parameter | nWheel1 | typedef int32 sdword |
| parameter | aWheelSpeeds | CVector * |
| parameter | fSteerAngle | float |
| parameter | fAdhesiveScalar | float |
| parameter | aWheelOffsets | CVector * |
| parameter | fFrictionForce | float |
| parameter | fDriveForce | float |
| parameter | bFrontWheels | bool |
| parameter | this | CAutomobile * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (const, 0xa9, 4) |
| call_arg | callee: (ram, 0x31c000, 8) |
| call_arg | callee: (ram, 0x31ec10, 8) |
| call_arg | callee: (ram, 0x31bb80, 8) |
| call_arg | callee: (ram, 0x32b8a0, 8) |
| call_arg | callee: (ram, 0x31aad0, 8) |
| call_arg | callee: (ram, 0x32b8a0, 8) |
| global_write | addr: (unique, 0x10001134, 8) |
| call_arg | callee: (ram, 0x31d780, 8) |
| call_arg | callee: (ram, 0x32f0a0, 8) |
| call_arg | callee: (const, 0xa9, 4) |
| call_arg | callee: (ram, 0x319500, 8) |
| call_arg | callee: (ram, 0x319500, 8) |
| call_arg | callee: (ram, 0x32fac0, 8) |
| call_arg | callee: (ram, 0x31db90, 8) |
| global_write | addr: (unique, 0x23700, 8) |
| call_arg | callee: (ram, 0x32b8a0, 8) |
| call_arg | callee: (ram, 0x31aad0, 8) |
| call_arg | callee: (ram, 0x32b8a0, 8) |
| global_write | addr: (unique, 0x1000119c, 8) |
| call_arg | callee: (ram, 0x31d780, 8) |
| call_arg | callee: (ram, 0x32f0a0, 8) |
| call_arg | callee: (const, 0xa9, 4) |
| call_arg | callee: (ram, 0x319500, 8) |
| call_arg | callee: (ram, 0x319500, 8) |
| call_arg | callee: (ram, 0x32fac0, 8) |
| call_arg | callee: (ram, 0x31db90, 8) |
| global_write | addr: (unique, 0x23700, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| global_write | addr: (unique, 0xc000, 8) |

## Call Graph

```mermaid
flowchart LR
    ProcessCarWheelPair["ProcessCarWheelPair"]
    ProcessCarWheelPair_caller["ProcessCarWheelPair"]
    ProcessCarWheelPair_caller --> ProcessCarWheelPair
    ProcessControl_caller["ProcessControl"]
    ProcessControl_caller --> ProcessCarWheelPair
    None_callee[""]
    ProcessCarWheelPair -->|"call"| None_callee
    ApplyTurnForce_callee["ApplyTurnForce"]
    ProcessCarWheelPair -->|"call"| ApplyTurnForce_callee
    sinf_callee["sinf"]
    ProcessCarWheelPair -->|"call"| sinf_callee
    cosf_callee["cosf"]
    ProcessCarWheelPair -->|"call"| cosf_callee
    Normalise_callee["Normalise"]
    ProcessCarWheelPair -->|"call"| Normalise_callee
    CrossProduct_callee["CrossProduct"]
    ProcessCarWheelPair -->|"call"| CrossProduct_callee
    Normalise_callee["Normalise"]
    ProcessCarWheelPair -->|"call"| Normalise_callee
    GetAdhesiveLimit_callee["GetAdhesiveLimit"]
    ProcessCarWheelPair -->|"call"| GetAdhesiveLimit_callee
    GetWetMultiplier_callee["GetWetMultiplier"]
    ProcessCarWheelPair -->|"call"| GetWetMultiplier_callee
    None_callee[""]
    ProcessCarWheelPair -->|"call"| None_callee
    GetAdhesionGroup_callee["GetAdhesionGroup"]
    ProcessCarWheelPair -->|"call"| GetAdhesionGroup_callee
    GetAdhesionGroup_callee["GetAdhesionGroup"]
    ProcessCarWheelPair -->|"call"| GetAdhesionGroup_callee
    GetWheelStatus_callee["GetWheelStatus"]
    ProcessCarWheelPair -->|"call"| GetWheelStatus_callee
    ProcessWheel_callee["ProcessWheel"]
    ProcessCarWheelPair -->|"call"| ProcessWheel_callee
    Normalise_callee["Normalise"]
    ProcessCarWheelPair -->|"call"| Normalise_callee
    CrossProduct_callee["CrossProduct"]
    ProcessCarWheelPair -->|"call"| CrossProduct_callee
    Normalise_callee["Normalise"]
    ProcessCarWheelPair -->|"call"| Normalise_callee
    GetAdhesiveLimit_callee["GetAdhesiveLimit"]
    ProcessCarWheelPair -->|"call"| GetAdhesiveLimit_callee
    GetWetMultiplier_callee["GetWetMultiplier"]
    ProcessCarWheelPair -->|"call"| GetWetMultiplier_callee
    None_callee[""]
    ProcessCarWheelPair -->|"call"| None_callee
    GetAdhesionGroup_callee["GetAdhesionGroup"]
    ProcessCarWheelPair -->|"call"| GetAdhesionGroup_callee
    GetAdhesionGroup_callee["GetAdhesionGroup"]
    ProcessCarWheelPair -->|"call"| GetAdhesionGroup_callee
    GetWheelStatus_callee["GetWheelStatus"]
    ProcessCarWheelPair -->|"call"| GetWheelStatus_callee
    ProcessWheel_callee["ProcessWheel"]
    ProcessCarWheelPair -->|"call"| ProcessWheel_callee
    powf_callee["powf"]
    ProcessCarWheelPair -->|"call"| powf_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessCarWheelPair` | `CAutomobile` | `0x3319d0` |
| `ProcessControl` | `CAutomobile` | `0x77459c` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x777360` | No | No |  |
| `ApplyTurnForce` | `CPhysical` | `0x31c000` | `0x777388` | No | Yes | ApplyTurnForce |
| `sinf` | `<EXTERNAL>` | `0x31ec10` | `0x777400` | No | Yes | sinf |
| `cosf` | `<EXTERNAL>` | `0x31bb80` | `0x77740c` | No | Yes | cosf |
| `Normalise` | `CVector` | `0x32b8a0` | `0x77752c` | No | Yes | Normalise |
| `CrossProduct` | `—` | `0x31aad0` | `0x777538` | No | Yes | CrossProduct |
| `Normalise` | `CVector` | `0x32b8a0` | `0x777548` | No | Yes | Normalise |
| `GetAdhesiveLimit` | `SurfaceInfos_c` | `0x31d780` | `0x7775cc` | No | Yes | GetAdhesiveLimit |
| `GetWetMultiplier` | `SurfaceInfos_c` | `0x32f0a0` | `0x7775fc` | No | Yes | GetWetMultiplier |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x777630` | No | No |  |
| `GetAdhesionGroup` | `SurfaceInfos_c` | `0x319500` | `0x777648` | No | Yes | GetAdhesionGroup |
| `GetAdhesionGroup` | `SurfaceInfos_c` | `0x319500` | `0x777678` | No | Yes | GetAdhesionGroup |
| `GetWheelStatus` | `CDamageManager` | `0x32fac0` | `0x7776a4` | No | Yes | GetWheelStatus |
| `ProcessWheel` | `CVehicle` | `0x31db90` | `0x777720` | No | Yes | ProcessWheel |
| `Normalise` | `CVector` | `0x32b8a0` | `0x7777f8` | No | Yes | Normalise |
| `CrossProduct` | `—` | `0x31aad0` | `0x777804` | No | Yes | CrossProduct |
| `Normalise` | `CVector` | `0x32b8a0` | `0x777814` | No | Yes | Normalise |
| `GetAdhesiveLimit` | `SurfaceInfos_c` | `0x31d780` | `0x77788c` | No | Yes | GetAdhesiveLimit |
| `GetWetMultiplier` | `SurfaceInfos_c` | `0x32f0a0` | `0x7778b8` | No | Yes | GetWetMultiplier |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x7778f0` | No | No |  |
| `GetAdhesionGroup` | `SurfaceInfos_c` | `0x319500` | `0x777908` | No | Yes | GetAdhesionGroup |
| `GetAdhesionGroup` | `SurfaceInfos_c` | `0x319500` | `0x777940` | No | Yes | GetAdhesionGroup |
| `GetWheelStatus` | `CDamageManager` | `0x32fac0` | `0x77796c` | No | Yes | GetWheelStatus |
| `ProcessWheel` | `CVehicle` | `0x31db90` | `0x7779ec` | No | Yes | ProcessWheel |
| `powf` | `<EXTERNAL>` | `0x32c860` | `0x777ac4` | No | Yes | powf |

## Reference Graph

**Incoming:** 8 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x949d98` | — | — | DATA | No | Yes |
| `0x3319dc` | CAutomobile::ProcessCarWheelPair | CAutomobile | COMPUTED_CALL | Yes | Yes |
| `0x8849e8` | — | — | INDIRECTION | No | Yes |
| `0x902ca8` | — | — | DATA | No | Yes |
| `0x775880` | CAutomobile::ProcessControl | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x7758d0` | CAutomobile::ProcessControl | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |
| `0x775914` | CAutomobile::ProcessControl | CAutomobile | UNCONDITIONAL_CALL | Yes | Yes |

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
