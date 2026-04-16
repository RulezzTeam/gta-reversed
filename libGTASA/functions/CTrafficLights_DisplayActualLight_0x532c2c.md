_Part 1 of 2_ | [Next part](CTrafficLights_DisplayActualLight_0x532c2c_2.md)

---

# Function: `DisplayActualLight`

> **Qualified Name:** `CTrafficLights::DisplayActualLight`

| Property | Value |
| -------- | ----- |
| **Address** | `0x532c2c` |
| **Signature** | `void DisplayActualLight(CEntity * pEntity)` |
| **Return Type** | `void` |
| **Namespace** | `CTrafficLights` |
| **Class** | `CTrafficLights` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 726 |
| **Body Range** | `0x532c2c` .. `0x533783` |

## Function Metadata

**Comment:**

trafficlights.cpp:596
DWARF DIE: 75a037
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x532c2c
 * Qualified namespace: CTrafficLights
 * Class / struct (namespace): CTrafficLights
 * Signature: void DisplayActualLight(CEntity * pEntity)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: AllocateMatrix @ 0x325610 | CPlaceable
 * CALLEE: UpdateMatrix @ 0x31a790 | CSimpleTransform
 * CALLEE: FindTrafficLightType @ 0x533784 | CTrafficLights
 * CALLEE: LaRiotsActiveHere @ 0x330c50 | CGameLogic
 * CALLEE: Get2dEffect @ 0x32b050 | CBaseModelInfo
 * CALLEE: operator* @ 0x3272a0 | (global)
 * CALLEE: ? @ (const, 0x10a, 4) | (global)
 * CALLEE: RegisterCorona @ 0x32ba80 | CCoronas
 * CALLEE: RegisterOne @ 0x31c0e0 | CBrightLights
 * CALLEE: AddLight @ 0x323a80 | CPointLights
 * CALLEE: StoreStaticShadow @ 0x31eea0 | CShadows
 * CALLEE: __cxa_guard_acquire @ 0x327660 | <EXTERNAL>
 * CALLEE: __cxa_guard_release @ 0x32b5b0 | <EXTERNAL>
 * CALLEE: RegisterOne @ 0x32b790 | CShinyTexts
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
 * TYPE: short | short
 * TYPE: byte | byte
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: float | float
 * TYPE: uint | uint
 * TYPE: typedef UInt8 uchar | typedef UInt8 uchar
 * TYPE: C2dEffect * | C2dEffect
 * TYPE: int | int
 * TYPE: typedef Int32 sdword | typedef Int32 sdword
 * TYPE: bool | bool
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
 * TYPE: char | char
 * TYPE: ulong | ulong
 * TYPE: CBaseModelInfo * | CBaseModelInfo
 * TYPE: CVector * | CVector
 * TYPE: CMatrix * | CMatrix
 * TYPE: undefined4 | undefined4
 * TYPE: CEntity * | CEntity
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* trafficlights.cpp:596
   DWARF DIE: 75a037
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CTrafficLights::DisplayActualLight(CEntity *pEntity)

{
  CSimpleTransform *this;
  byte bVar1;
  byte bVar2;
  short sVar3;
  CVector Up;
  CVector Coors3;
  CVector Coors4;
  RwV3d Side;
  bool bVar4;
  Int32 IVar5;
  int iVar6;
  C2dEffect *v;
  UInt8 Green;
  UInt8 Blue;
  uint uVar7;
  uint uVar8;
  CMatrix *pCVar9;
  CVector *pCVar10;
  CVector *pCVar11;
  CBaseModelInfo *this_00;
  ulong uVar12;
  char cVar13;
  float fVar14;
  RwReal RVar15;
  RwReal RVar16;
  RwReal RVar17;
  float fVar18;
  RwReal RVar19;
  RwReal RVar20;
  RwReal RVar21;
  RwReal RVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  RwReal RVar26;
  RwReal RVar27;
  RwReal RVar28;
  RwReal RVar29;
  undefined4 uVar30;
  float fVar31;
  undefined4 uVar32;
  float fVar33;
  RwReal RVar34;
  CVector CVar35;
  CVector Coors;
  CVector Coors1;
  CVector Coors2;
  CVector local_f0;
  CVector local_e0;
  CVector local_d0;
  CVector local_c0;
  CVector local_b0;
  
                    /* Unresolved local var: float lightMult@[???]
                       Unresolved local var: Int32 BrightLightBase@[???]
                       Unresolved local var: CBaseModelInfo * pBaseModel@[???]
                       Unresolved local var: UInt32 LightState@[???]
                       Unresolved local var: UInt32 ThisLight@[???]
                       Unresolved local var: CVector CentralCoors@[???]
                       Unresolved local var: bool bPedLights@[???]
                       Unresolved local var: bool bObjectOrientationToCam@[???]
                       Unresolved local var: Int32 NumEffects@[???]
                       Unresolved local var: CVector V1@[???]
                       Unresolved local var: CVector V2@[???] */
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
  pCVar9 = (pEntity->super_CPlaceable).m_pMat;
  if (pCVar9 == (CMatrix *)0x0) {
    CPlaceable::AllocateMatrix(&pEntity->super_CPlaceable);
    CSimpleTransform::UpdateMatrix
              (&(pEntity->super_CPlaceable).m_transform,(pEntity->super_CPlaceable).m_pMat);
    pCVar9 = (pEntity->super_CPlaceable).m_pMat;
  }
  if (pCVar9->zz < 0.96) {
    return;
  }
  if (((byte)(pEntity->m_nFlags).field_0x1 >> 1 & 1) != 0) {
    return;
  }
  sVar3 = pEntity->m_nModelIndex;
  if (((((int)sVar3 == (uint)MI_TRAFFICLIGHTS_3) || ((int)sVar3 == (uint)MI_TRAFFICLIGHTS_4)) ||
      (uVar7 = (uint)sVar3, uVar7 == MI_TRAFFICLIGHTS_5)) ||
     ((uVar7 == MI_TRAFFICLIGHTS_GAY || (uVar7 == MI_TRAFFICLIGHTS_MIAMI)))) {
    cVar13 = '\r';
  }
  else {
    cVar13 = '\x01';
  }
  IVar5 = FindTrafficLightType(pEntity);
                    /* Begin: inline UInt8 LightForCars1_Visual(void) */
  bVar4 = CGameLogic::LaRiotsActiveHere();
  if (IVar5 == 1) {
    if (bVar4) {
LAB_00532d6c:
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
      uVar7 = CTimer::m_snTimeInMilliseconds >> 9 & 2 | 1;
    }
    else {
                    /* Begin: inline UInt8 LightForCars1(void)
                       Unresolved local var: UInt32 Time@[???] */
      bVar4 = CGameLogic::LaRiotsActiveHere();
                    /* Begin: inline bool8 IsCheatActive(uint32 ch) */
      uVar7 = 0;
      if ((CCheat::m_aCheatsActive[0x25] == '\0') && (!bVar4)) {
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
        if ((CTimer::m_snTimeInMilliseconds >> 4 & 0x7ff) < 0x271) {
LAB_00533760:
          uVar7 = 0;
        }
        else {
          uVar8 = (CTimer::m_snTimeInMilliseconds >> 1 & 0x3fff) >> 4;
LAB_00533774:
          uVar7 = 1;
          if (0x176 < uVar8) {
            uVar7 = 2;
          }
        }
      }
    }
  }
  else {
                    /* Begin: inline UInt8 LightForCars2_Visual(void) */
    if (bVar4) goto LAB_00532d6c;
                    /* Begin: inline UInt8 LightForCars2(void)
                       Unresolved local var: UInt32 Time@[???] */
    bVar4 = CGameLogic::LaRiotsActiveHere();
                    /* Begin: inline bool8 IsCheatActive(uint32 ch) */
    uVar7 = 0;
    if ((CCheat::m_aCheatsActive[0x25] == '\0') && (!bVar4)) {
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
      if (0x176 < (CTimer::m_snTimeInMilliseconds >> 5 & 0x3ff)) {
        uVar8 = CTimer::m_snTimeInMilliseconds >> 1 & 0x3fff;
        if (uVar8 >> 3 < 0x55f) goto LAB_00533760;
        uVar8 = uVar8 >> 5;
        goto LAB_00533774;
      }
      uVar7 = 2;
    }
  }
                    /* Begin: inline CBaseModelInfo * GetModelInfo(int32 index) */
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
  pCVar9 = (pEntity->super_CPlaceable).m_pMat;
  this_00 = CModelInfo::ms_modelInfoPtrs[pEntity->m_nModelIndex];
  if (pCVar9 == (CMatrix *)0x0) {
    CPlaceable::AllocateMatrix(&pEntity->super_CPlaceable);
    CSimpleTransform::UpdateMatrix
              (&(pEntity->super_CPlaceable).m_transform,(pEntity->super_CPlaceable).m_pMat);
    pCVar9 = (pEntity->super_CPlaceable).m_pMat;
  }
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
  bVar1 = this_00->m_num2dEffects;
  uVar30 = pCVar9->yy;
  uVar32 = pCVar9->zy;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
  local_b0.super_RwV3d.x = 0.0;
  local_b0.super_RwV3d.y = 0.0;
  local_b0.super_RwV3d.z = 0.0;
                    /* Begin: lexical_block_8 - Disjoint
                       Unresolved local var: Int32 C@[???] */
  if ((ulong)bVar1 != 0) {
    fVar18 = TheCamera.m_cameraMatrix.yy;
    fVar25 = TheCamera.m_cameraMatrix.zy;
    fVar24 = pCVar9->xy * TheCamera.m_cameraMatrix.xy;
    uVar12 = 0;
    this = &(pEntity->super_CPlaceable).m_transform;
    do {
                    /* Begin: lexical_block_8_0 - Disjoint
                       Unresolved local var: C2dEffect * pEffect@[???] */
      v = CBaseModelInfo::Get2dEffect(this_00,(int32)uVar12);
                    /* Begin: inline int32 Get(MobileSetting setting) */
      if ((v->m_type == '\0') && (1 < MobileSettings::settings[0].value)) {
                    /* Begin: lexical_block_8_0_1 - Disjoint
                       Unresolved local var: CVector LightCoors@[???]
                       Unresolved local var: bool bFacingCam@[???]
                       Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
        pCVar9 = (pEntity->super_CPlaceable).m_pMat;
        if (pCVar9 == (CMatrix *)0x0) {
          CPlaceable::AllocateMatrix(&pEntity->super_CPlaceable);
          CSimpleTransform::UpdateMatrix(this,(pEntity->super_CPlaceable).m_pMat);
          pCVar9 = (pEntity->super_CPlaceable).m_pMat;
        }
        CVar35 = operator*(pCVar9,&v->m_posn);
        local_c0.super_RwV3d.z = CVar35.super_RwV3d.z;
        local_c0.super_RwV3d.y = CVar35.super_RwV3d.y;
        local_c0.super_RwV3d.x = CVar35.super_RwV3d.x;
                    /* Begin: inline CVector * operator+=(CVector * this, CVector * v) */
        local_b0.super_RwV3d.x = local_c0.super_RwV3d.x + local_b0.super_RwV3d.x;
        local_b0.super_RwV3d.y = local_c0.super_RwV3d.y + local_b0.super_RwV3d.y;
        local_b0.super_RwV3d.z = local_c0.super_RwV3d.z + local_b0.super_RwV3d.z;
        if ((v->attr).i.m_type < 0xc9) {
          uVar8 = 0;
        }
        else {
          uVar8 = 1;
          if ((byte)(v->attr).p.m_name[1] < 0x65) {
            uVar8 = 2;
          }
        }
        if ((uVar8 == uVar7) &&
           (0.0 < fVar18 * (float)uVar30 + fVar24 + fVar25 * (float)uVar32 !=
            0.0 < (v->m_posn).super_RwV3d.y)) {
          fVar14 = (float)NEON_ucvtf((uint)aTrafficLightColoursR[uVar7]);
                    /* Begin: inline float GetSpriteSize(void) */
          fVar31 = (float)NEON_ucvtf((uint)aTrafficLightColoursG[uVar7]);
          fVar23 = (CTimeCycle::m_CurrentColours.m_fSpriteBrightness / 10.0) * 0.7;
          fVar33 = (float)NEON_ucvtf((uint)aTrafficLightColoursB[uVar7]);
          CCoronas::RegisterCorona
                    ((long)&(pEntity->super_CPlaceable)._vptr_CPlaceable + uVar12,(CEntity *)0x0,
                     (UInt8)(int)(fVar23 * fVar14),(UInt8)(int)(fVar23 * fVar31),
                     (UInt8)(int)(fVar23 * fVar33),0xff,&local_c0,
                     (CTimeCycle::m_CurrentColours.m_fSpriteSize / 10.0) * 1.75,50.0,'\0','\0',
                     '\x01','\0','\0',0.0,false,1.5,false,15.0,false,false);
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
          pCVar9 = (pEntity->super_CPlaceable).m_pMat;
          CVar35.super_RwV3d.y = local_c0.super_RwV3d.y;
          CVar35.super_RwV3d.x = local_c0.super_RwV3d.x;
          CVar35.super_RwV3d.z = local_c0.super_RwV3d.z;
          if (pCVar9 == (CMatrix *)0x0) {
            CPlaceable::AllocateMatrix(&pEntity->super_CPlaceable);
            CSimpleTransform::UpdateMatrix(this,(pEntity->super_CPlaceable).m_pMat);
            pCVar9 = (pEntity->super_CPlaceable).m_pMat;
          }
          Up.super_RwV3d.x = pCVar9->xz;
          Up.super_RwV3d.y = pCVar9->yz;
          Up.super_RwV3d.z = pCVar9->zz;
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
          if (pCVar9 == (CMatrix *)0x0) {
            CPlaceable::AllocateMatrix(&pEntity->super_CPlaceable);
            CSimpleTransform::UpdateMatrix(this,(pEntity->super_CPlaceable).m_pMat);
            pCVar9 = (pEntity->super_CPlaceable).m_pMat;
          }
          Side.x = pCVar9->xx;
          Side.y = pCVar9->yx;
          Side.z = pCVar9->zx;
          CBrightLights::RegisterOne
                    (CVar35,Up,(CVector)Side,(CVector)ZEXT812(0),(char)uVar7 + cVar13,'\0','\0','\0'
                    );
        }
      }
      uVar12 = uVar12 + 1;
    } while (bVar1 != uVar12);
    if (bVar1 != 0) {
                    /* Begin: inline CVector * operator/=(CVector * this, float f)
                       Unresolved local var: float oof@[???] */
      fVar24 = 1.0 / (float)bVar1;
      Coors.super_RwV3d.x = fVar24 * local_b0.super_RwV3d.x;
      Coors.super_RwV3d.y = fVar24 * local_b0.super_RwV3d.y;
      Coors.super_RwV3d.z = fVar24 * local_b0.super_RwV3d.z;
      local_b0.super_RwV3d.z = Coors.super_RwV3d.z;
      local_b0.super_RwV3d.x = Coors.super_RwV3d.x;
      local_b0.super_RwV3d.y = Coors.super_RwV3d.y;
      if (uVar7 < 3) {
        if (0.5 < CWeather::TrafficLightsBrightness) {
          bVar2 = aTrafficLightColoursG[uVar7];
          bVar1 = aTrafficLightColoursR[uVar7];
          if (aTrafficLightColoursR[uVar7] < 0x33) {
            bVar1 = 0x32;
          }
          if (bVar2 < 0x33) {
            bVar2 = 0x32;
          }
          fVar24 = 0.07843137;
          if (0x31 < aTrafficLightColoursB[uVar7]) {
            fVar24 = (float)aTrafficLightColoursB[uVar7] * 0.0015686274;
          }
          CPointLights::AddLight
                    ('\0',Coors,(CVector)ZEXT412(0),14.0,(float)bVar1 * 0.0015686274,
                     (float)bVar2 * 0.0015686274,fVar24,'\x01',true,(CEntity *)0x0);
        }
        if (0.05 < CWeather::TrafficLightsBrightness) {
                    /* Begin: inline float GetLightsOnGroundBrightness(void) */
          fVar24 = CTimeCycle::m_CurrentColours.m_fLightsOnGroundBrightness / 10.0;
          fVar18 = (float)NEON_ucvtf((uint)aTrafficLightColoursR[uVar7]);
          fVar25 = (float)NEON_ucvtf((uint)aTrafficLightColoursG[uVar7]);
          fVar14 = (float)NEON_ucvtf((uint)aTrafficLightColoursB[uVar7]);
          CShadows::StoreStaticShadow
                    ((u_native)pEntity,'\x02',gpShadowExplosionTex,&local_b0,8.0,0.0,0.0,-8.0,0x80,
                     (UInt8)(int)(CWeather::TrafficLightsBrightness * fVar18 * fVar24 * 0.125),
                     (UInt8)(int)(fVar24 * CWeather::TrafficLightsBrightness * fVar25 * 0.125),
                     (UInt8)(int)(fVar24 * CWeather::TrafficLightsBrightness * fVar14 * 0.125),12.0,
                     1.0,40.0,false,0.0);
        }
      }
    }
  }
  sVar3 = pEntity->m_nModelIndex;
  local_f0.super_RwV3d.z = 1.607;
  fVar24 = -0.141;
  RVar34 = 1.848;
  fVar18 = -0.157;
  fVar25 = 0.189;
  RVar16 = fVar18;
  if (((int)sVar3 != (uint)MI_TRAFFICLIGHTS_4) && ((int)sVar3 != (uint)MI_TRAFFICLIGHTS_GAY)) {
    if ((int)sVar3 == (uint)MI_TRAFFICLIGHTS_5) {
      if (((DisplayActualLight(CEntity*)::tV1 & 1) == 0) &&
         (iVar6 = __cxa_guard_acquire(&DisplayActualLight(CEntity*)::tV1), iVar6 != 0)) {
        DisplayActualLight::tV1.super_RwV3d.x = -0.044;
        DisplayActualLight::tV1.super_RwV3d.y = -0.261;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
        DisplayActualLight::tV1.super_RwV3d.z = 1.561;
        __cxa_guard_release(&DisplayActualLight(CEntity*)::tV1);
      }
      if (((DisplayActualLight(CEntity*)::tV2 & 1) == 0) &&
         (iVar6 = __cxa_guard_acquire(&DisplayActualLight(CEntity*)::tV2), iVar6 != 0)) {
        DisplayActualLight::tV2.super_RwV3d.x = 0.222;
        DisplayActualLight::tV2.super_RwV3d.y = -0.261;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
        DisplayActualLight::tV2.super_RwV3d.z = 1.867;
        __cxa_guard_release(&DisplayActualLight(CEntity*)::tV2);
      }
      pCVar10 = &DisplayActualLight::tV1;
      pCVar11 = &DisplayActualLight::tV2;
    }
    else {
      if ((int)sVar3 != (uint)MI_TRAFFICLIGHTS) {
        return;
      }
      if (((DisplayActualLight(CEntity*)::ttV1 & 1) == 0) &&
         (iVar6 = __cxa_guard_acquire(&DisplayActualLight(CEntity*)::ttV1), iVar6 != 0)) {
        DisplayActualLight::ttV1.super_RwV3d.x = 2.673;
        DisplayActualLight::ttV1.super_RwV3d.y = 1.262;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
        DisplayActualLight::ttV1.super_RwV3d.z = -0.539;
        __cxa_guard_release(&DisplayActualLight(CEntity*)::ttV1);
      }
      if (((DisplayActualLight(CEntity*)::ttV2 & 1) == 0) &&
         (iVar6 = __cxa_guard_acquire(&DisplayActualLight(CEntity*)::ttV2), iVar6 != 0)) {
        DisplayActualLight::ttV2.super_RwV3d.x = 2.673;
        DisplayActualLight::ttV2.super_RwV3d.y = 0.713;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
        DisplayActualLight::ttV2.super_RwV3d.z = -0.127;
        __cxa_guard_release(&DisplayActualLight(CEntity*)::ttV2);
      }
      pCVar10 = &DisplayActualLight::ttV1;
      pCVar11 = &DisplayActualLight::ttV2;
    }
    fVar24 = (pCVar10->super_RwV3d).x;
    local_f0.super_RwV3d.z = (pCVar10->super_RwV3d).z;
    fVar25 = (pCVar11->super_RwV3d).x;
    fVar18 = (pCVar11->super_RwV3d).y;
    RVar34 = (pCVar11->super_RwV3d).z;
    RVar16 = (pCVar10->super_RwV3d).y;
  }
                    /* Begin: inline UInt8 LightForPeds(void)
                       Begin: inline uint32 GetTimeInMilliseconds(void) */
  cVar13 = '\x02';
  if (0x176 < (CTimer::m_snTimeInMilliseconds >> 6 & 0x1ff)) {
    cVar13 = 0x782 < (CTimer::m_snTimeInMilliseconds >> 4 & 0x7ff);
  }
  local_e0.super_RwV3d.z = local_f0.super_RwV3d.z;
  local_d0.super_RwV3d.z = RVar34;
  if (cVar13 != '\0') {
    if (cVar13 == '\x02') {
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
      pCVar9 = (pEntity->super_CPlaceable).m_pMat;
      if (pCVar9 == (CMatrix *)0x0) {
        CPlaceable::AllocateMatrix(&pEntity->super_CPlaceable);
        CSimpleTransform::UpdateMatrix
                  (&(pEntity->super_CPlaceable).m_transform,(pEntity->super_CPlaceable).m_pMat);
        pCVar9 = (pEntity->super_CPlaceable).m_pMat;
      }
      local_c0.super_RwV3d.x = fVar24;
      local_c0.super_RwV3d.y = RVar16;
      local_c0.super_RwV3d.z = RVar34;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
      CVar35 = operator*(pCVar9,&local_c0);
      RVar26 = CVar35.super_RwV3d.z;
      RVar19 = CVar35.super_RwV3d.y;
      RVar34 = CVar35.super_RwV3d.x;
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
      pCVar9 = (pEntity->super_CPlaceable).m_pMat;
      if (pCVar9 == (CMatrix *)0x0) {
        CPlaceable::AllocateMatrix(&pEntity->super_CPlaceable);
        CSimpleTransform::UpdateMatrix
                  (&(pEntity->super_CPlaceable).m_transform,(pEntity->super_CPlaceable).m_pMat);
        pCVar9 = (pEntity->super_CPlaceable).m_pMat;
      }
      fVar25 = (fVar25 + fVar24) * 0.5;
      fVar18 = (fVar18 + RVar16) * 0.5;
      local_d0.super_RwV3d.x = fVar25;
      local_d0.super_RwV3d.y = fVar18;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
      CVar35 = operator*(pCVar9,&local_d0);
      RVar27 = CVar35.super_RwV3d.z;
      RVar20 = CVar35.super_RwV3d.y;
      RVar15 = CVar35.super_RwV3d.x;
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
      pCVar9 = (pEntity->super_CPlaceable).m_pMat;
      if (pCVar9 == (CMatrix *)0x0) {
        CPlaceable::AllocateMatrix(&pEntity->super_CPlaceable);
        CSimpleTransform::UpdateMatrix
                  (&(pEntity->super_CPlaceable).m_transform,(pEntity->super_CPlaceable).m_pMat);
        pCVar9 = (pEntity->super_CPlaceable).m_pMat;
      }
      local_e0.super_RwV3d.x = fVar24;
      local_e0.super_RwV3d.y = RVar16;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
      CVar35 = operator*(pCVar9,&local_e0);
      RVar28 = CVar35.super_RwV3d.z;
      RVar21 = CVar35.super_RwV3d.y;
      RVar16 = CVar35.super_RwV3d.x;
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
      pCVar9 = (pEntity->super_CPlaceable).m_pMat;
      if (pCVar9 == (CMatrix *)0x0) {
        CPlaceable::AllocateMatrix(&pEntity->super_CPlaceable);
        CSimpleTransform::UpdateMatrix
                  (&(pEntity->super_CPlaceable).m_transform,(pEntity->super_CPlaceable).m_pMat);
        pCVar9 = (pEntity->super_CPlaceable).m_pMat;
      }
      local_f0.super_RwV3d.x = fVar25;
      local_f0.super_RwV3d.y = fVar18;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
      CVar35 = operator*(pCVar9,&local_f0);
      RVar29 = CVar35.super_RwV3d.z;
      RVar22 = CVar35.super_RwV3d.y;
      RVar17 = CVar35.super_RwV3d.x;
      fVar14 = 0.0;
      fVar18 = 0.0;
      fVar25 = 0.5;
      fVar24 = 0.5;
      Green = '\0';
      Blue = '\0';
      goto LAB_0053371c;
    }
    if ((CTimer::m_snTimeInMilliseconds >> 8 & 1) == 0) {
      return;
    }
  }
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
  pCVar9 = (pEntity->super_CPlaceable).m_pMat;
  if (pCVar9 == (CMatrix *)0x0) {
    CPlaceable::AllocateMatrix(&pEntity->super_CPlaceable);
    CSimpleTransform::UpdateMatrix
              (&(pEntity->super_CPlaceable).m_transform,(pEntity->super_CPlaceable).m_pMat);
    pCVar9 = (pEntity->super_CPlaceable).m_pMat;
  }
  fVar14 = (fVar25 + fVar24) * 0.5;
  fVar24 = (fVar18 + RVar16) * 0.5;
  local_c0.super_RwV3d.x = fVar14;
  local_c0.super_RwV3d.y = fVar24;
  local_c0.super_RwV3d.z = RVar34;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
  CVar35 = operator*(pCVar9,&local_c0);
  RVar26 = CVar35.super_RwV3d.z;
  RVar19 = CVar35.super_RwV3d.y;
  RVar34 = CVar35.super_RwV3d.x;
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
  pCVar9 = (pEntity->super_CPlaceable).m_pMat;
  if (pCVar9 == (CMatrix *)0x0) {
    CPlaceable::AllocateMatrix(&pEntity->super_CPlaceable);
    CSimpleTransform::UpdateMatrix
              (&(pEntity->super_CPlaceable).m_transform,(pEntity->super_CPlaceable).m_pMat);
    pCVar9 = (pEntity->super_CPlaceable).m_pMat;
  }
  local_d0.super_RwV3d.x = fVar25;
  local_d0.super_RwV3d.y = fVar18;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
  CVar35 = operator*(pCVar9,&local_d0);
  RVar27 = CVar35.super_RwV3d.z;
  RVar20 = CVar35.super_RwV3d.y;
  RVar15 = CVar35.super_RwV3d.x;
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
  pCVar9 = (pEntity->super_CPlaceable).m_pMat;
  if (pCVar9 == (CMatrix *)0x0) {
    CPlaceable::AllocateMatrix(&pEntity->super_CPlaceable);
    CSimpleTransform::UpdateMatrix
              (&(pEntity->super_CPlaceable).m_transform,(pEntity->super_CPlaceable).m_pMat);
    pCVar9 = (pEntity->super_CPlaceable).m_pMat;
  }
  local_e0.super_RwV3d.x = fVar14;
  local_e0.super_RwV3d.y = fVar24;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
  CVar35 = operator*(pCVar9,&local_e0);
  RVar28 = CVar35.super_RwV3d.z;
  RVar21 = CVar35.super_RwV3d.y;
  RVar16 = CVar35.super_RwV3d.x;
                    /* Begin: inline CMatrix * GetMatrix(CPlaceable * this) */
  pCVar9 = (pEntity->super_CPlaceable).m_pMat;
  if (pCVar9 == (CMatrix *)0x0) {
    CPlaceable::AllocateMatrix(&pEntity->super_CPlaceable);
    CSimpleTransform::UpdateMatrix
              (&(pEntity->super_CPlaceable).m_transform,(pEntity->super_CPlaceable).m_pMat);
    pCVar9 = (pEntity->super_CPlaceable).m_pMat;
  }
  local_f0.super_RwV3d.x = fVar25;
  local_f0.super_RwV3d.y = fVar18;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
  CVar35 = operator*(pCVar9,&local_f0);
  RVar29 = CVar35.super_RwV3d.z;
  RVar22 = CVar35.super_RwV3d.y;
  RVar17 = CVar35.super_RwV3d.x;
  Green = 0xff;
  Blue = 0xff;
  fVar14 = 0.5;
  fVar18 = 0.5;
  fVar25 = 1.0;
  fVar24 = 1.0;
LAB_0053371c:
  Coors3.super_RwV3d.y = RVar21;
  Coors3.super_RwV3d.x = RVar16;
  Coors3.super_RwV3d.z = RVar28;
  Coors4.super_RwV3d.y = RVar22;
  Coors4.super_RwV3d.x = RVar17;
  Coors4.super_RwV3d.z = RVar29;
  Coors1.super_RwV3d.y = RVar19;
  Coors1.super_RwV3d.x = RVar34;
  Coors1.super_RwV3d.z = RVar26;
  Coors2.super_RwV3d.y = RVar20;
  Coors2.super_RwV3d.x = RVar15;
  Coors2.super_RwV3d.z = RVar27;
  CShinyTexts::RegisterOne
            (Coors1,Coors2,Coors3,Coors4,fVar24,0.0,fVar18,0.0,fVar25,1.0,fVar14,1.0,'\x01',0xff,
             Green,Blue,60.0);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x532c60` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x532c60` | **PTRSUB** | `(unique, 0x1000065f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x532c60` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000065f, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x532c64` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 4 | `0x532c64` | **CBRANCH** | `` | `(ram, 0x532c80, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 5 | `0x532c6c` | **CALL** | `` | `(ram, 0x325610, 8), (unique, 0x10000db5, 8)` | Direct function call |
| 6 | `0x532c6c` | **INDIRECT** | `(ram, 0xb0624c, 8)` | `(ram, 0xb0624c, 8), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x532c6c` | **INDIRECT** | `(ram, 0xb06254, 4)` | `(ram, 0xb06254, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x532c6c` | **INDIRECT** | `(ram, 0xb06258, 1)` | `(ram, 0xb06258, 1), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x532c6c` | **INDIRECT** | `(ram, 0xb06260, 8)` | `(ram, 0xb06260, 8), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x532c6c` | **INDIRECT** | `(ram, 0xb06268, 4)` | `(ram, 0xb06268, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x532c6c` | **INDIRECT** | `(ram, 0xb06270, 1)` | `(ram, 0xb06270, 1), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x532c6c` | **INDIRECT** | `(ram, 0xb06278, 8)` | `(ram, 0xb06278, 8), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x532c6c` | **INDIRECT** | `(ram, 0xb06280, 4)` | `(ram, 0xb06280, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x532c6c` | **INDIRECT** | `(ram, 0xb06288, 1)` | `(ram, 0xb06288, 1), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x532c6c` | **INDIRECT** | `(ram, 0xb06290, 8)` | `(ram, 0xb06290, 8), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x532c6c` | **INDIRECT** | `(ram, 0xb06298, 4)` | `(ram, 0xb06298, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x532c6c` | **INDIRECT** | `(ram, 0xb062a0, 1)` | `(ram, 0xb062a0, 1), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x532c6c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x532c6c` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x532c6c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x532c6c` | **INDIRECT** | `(ram, 0x9861c0, 2)` | `(ram, 0x9861c0, 2), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x532c6c` | **INDIRECT** | `(ram, 0x9861c4, 2)` | `(ram, 0x9861c4, 2), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x532c6c` | **INDIRECT** | `(ram, 0x9861ca, 2)` | `(ram, 0x9861ca, 2), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x532c6c` | **INDIRECT** | `(ram, 0x9861cc, 2)` | `(ram, 0x9861cc, 2), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x532c6c` | **INDIRECT** | `(ram, 0x9861ce, 2)` | `(ram, 0x9861ce, 2), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x532c6c` | **INDIRECT** | `(ram, 0x9861d0, 2)` | `(ram, 0x9861d0, 2), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x532c6c` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x532c6c` | **INDIRECT** | `(ram, 0xa76905, 1)` | `(ram, 0xa76905, 1), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x532c6c` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x532c6c` | **INDIRECT** | `(ram, 0xcbb254, 8)` | `(ram, 0xcbb254, 8), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x532c6c` | **INDIRECT** | `(ram, 0xcd7608, 4)` | `(ram, 0xcd7608, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x532c6c` | **INDIRECT** | `(ram, 0xcd760c, 4)` | `(ram, 0xcd760c, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x532c6c` | **INDIRECT** | `(ram, 0xcd7620, 4)` | `(ram, 0xcd7620, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x532c6c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x532c6c` | **INDIRECT** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x532c6c` | **INDIRECT** | `(ram, 0xe217ac, 4)` | `(ram, 0xe217ac, 4), (const, 0x43, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x532c6c` | **PTRSUB** | `(unique, 0x10000db5, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 38 | `0x532c70` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 39 | `0x532c70` | **PTRSUB** | `(unique, 0x1000066f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x532c70` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000066f, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x532c74` | **PTRSUB** | `(unique, 0x1000067f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x532c74` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000067f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x532c78` | **CALL** | `` | `(ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 44 | `0x532c78` | **INDIRECT** | `(ram, 0xb0624c, 8)` | `(ram, 0xb0624c, 8), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x532c78` | **INDIRECT** | `(ram, 0xb06254, 4)` | `(ram, 0xb06254, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x532c78` | **INDIRECT** | `(ram, 0xb06258, 1)` | `(ram, 0xb06258, 1), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x532c78` | **INDIRECT** | `(ram, 0xb06260, 8)` | `(ram, 0xb06260, 8), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x532c78` | **INDIRECT** | `(ram, 0xb06268, 4)` | `(ram, 0xb06268, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x532c78` | **INDIRECT** | `(ram, 0xb06270, 1)` | `(ram, 0xb06270, 1), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x532c78` | **INDIRECT** | `(ram, 0xb06278, 8)` | `(ram, 0xb06278, 8), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x532c78` | **INDIRECT** | `(ram, 0xb06280, 4)` | `(ram, 0xb06280, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x532c78` | **INDIRECT** | `(ram, 0xb06288, 1)` | `(ram, 0xb06288, 1), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x532c78` | **INDIRECT** | `(ram, 0xb06290, 8)` | `(ram, 0xb06290, 8), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x532c78` | **INDIRECT** | `(ram, 0xb06298, 4)` | `(ram, 0xb06298, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x532c78` | **INDIRECT** | `(ram, 0xb062a0, 1)` | `(ram, 0xb062a0, 1), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x532c78` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x532c78` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x532c78` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x532c78` | **INDIRECT** | `(ram, 0x9861c0, 2)` | `(ram, 0x9861c0, 2), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x532c78` | **INDIRECT** | `(ram, 0x9861c4, 2)` | `(ram, 0x9861c4, 2), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x532c78` | **INDIRECT** | `(ram, 0x9861ca, 2)` | `(ram, 0x9861ca, 2), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x532c78` | **INDIRECT** | `(ram, 0x9861cc, 2)` | `(ram, 0x9861cc, 2), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x532c78` | **INDIRECT** | `(ram, 0x9861ce, 2)` | `(ram, 0x9861ce, 2), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x532c78` | **INDIRECT** | `(ram, 0x9861d0, 2)` | `(ram, 0x9861d0, 2), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x532c78` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x532c78` | **INDIRECT** | `(ram, 0xa76905, 1)` | `(ram, 0xa76905, 1), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x532c78` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x532c78` | **INDIRECT** | `(ram, 0xcbb254, 8)` | `(ram, 0xcbb254, 8), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x532c78` | **INDIRECT** | `(ram, 0xcd7608, 4)` | `(ram, 0xcd7608, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x532c78` | **INDIRECT** | `(ram, 0xcd760c, 4)` | `(ram, 0xcd760c, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x532c78` | **INDIRECT** | `(ram, 0xcd7620, 4)` | `(ram, 0xcd7620, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x532c78` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x532c78` | **INDIRECT** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x532c78` | **INDIRECT** | `(ram, 0xe217ac, 4)` | `(ram, 0xe217ac, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x532c7c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 76 | `0x532c7c` | **PTRSUB** | `(unique, 0x1000068f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x532c7c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000068f, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x532c80` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 79 | `0x532c80` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x532c80` | **MULTIEQUAL** | `(ram, 0xb0624c, 8)` | `(ram, 0xb0624c, 8), (ram, 0xb0624c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x532c80` | **MULTIEQUAL** | `(ram, 0xb06254, 4)` | `(ram, 0xb06254, 4), (ram, 0xb06254, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 82 | `0x532c80` | **MULTIEQUAL** | `(ram, 0xb06258, 1)` | `(ram, 0xb06258, 1), (ram, 0xb06258, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 83 | `0x532c80` | **MULTIEQUAL** | `(ram, 0xb06260, 8)` | `(ram, 0xb06260, 8), (ram, 0xb06260, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 84 | `0x532c80` | **MULTIEQUAL** | `(ram, 0xb06268, 4)` | `(ram, 0xb06268, 4), (ram, 0xb06268, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 85 | `0x532c80` | **MULTIEQUAL** | `(ram, 0xb06270, 1)` | `(ram, 0xb06270, 1), (ram, 0xb06270, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 86 | `0x532c80` | **MULTIEQUAL** | `(ram, 0xb06278, 8)` | `(ram, 0xb06278, 8), (ram, 0xb06278, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 87 | `0x532c80` | **MULTIEQUAL** | `(ram, 0xb06280, 4)` | `(ram, 0xb06280, 4), (ram, 0xb06280, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 88 | `0x532c80` | **MULTIEQUAL** | `(ram, 0xb06288, 1)` | `(ram, 0xb06288, 1), (ram, 0xb06288, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 89 | `0x532c80` | **MULTIEQUAL** | `(ram, 0xb06290, 8)` | `(ram, 0xb06290, 8), (ram, 0xb06290, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 90 | `0x532c80` | **MULTIEQUAL** | `(ram, 0xb06298, 4)` | `(ram, 0xb06298, 4), (ram, 0xb06298, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 91 | `0x532c80` | **MULTIEQUAL** | `(ram, 0xb062a0, 1)` | `(ram, 0xb062a0, 1), (ram, 0xb062a0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 92 | `0x532c80` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 93 | `0x532c80` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 94 | `0x532c80` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 95 | `0x532c80` | **MULTIEQUAL** | `(ram, 0x9861c0, 2)` | `(ram, 0x9861c0, 2), (ram, 0x9861c0, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 96 | `0x532c80` | **MULTIEQUAL** | `(ram, 0x9861c4, 2)` | `(ram, 0x9861c4, 2), (ram, 0x9861c4, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 97 | `0x532c80` | **MULTIEQUAL** | `(ram, 0x9861ca, 2)` | `(ram, 0x9861ca, 2), (ram, 0x9861ca, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 98 | `0x532c80` | **MULTIEQUAL** | `(ram, 0x9861cc, 2)` | `(ram, 0x9861cc, 2), (ram, 0x9861cc, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 99 | `0x532c80` | **MULTIEQUAL** | `(ram, 0x9861ce, 2)` | `(ram, 0x9861ce, 2), (ram, 0x9861ce, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 100 | `0x532c80` | **MULTIEQUAL** | `(ram, 0x9861d0, 2)` | `(ram, 0x9861d0, 2), (ram, 0x9861d0, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 101 | `0x532c80` | **MULTIEQUAL** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (ram, 0x9beb48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 102 | `0x532c80` | **MULTIEQUAL** | `(ram, 0xa76905, 1)` | `(ram, 0xa76905, 1), (ram, 0xa76905, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 103 | `0x532c80` | **MULTIEQUAL** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (ram, 0xcbb250, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 104 | `0x532c80` | **MULTIEQUAL** | `(ram, 0xcbb254, 8)` | `(ram, 0xcbb254, 8), (ram, 0xcbb254, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 105 | `0x532c80` | **MULTIEQUAL** | `(ram, 0xcd7608, 4)` | `(ram, 0xcd7608, 4), (ram, 0xcd7608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 106 | `0x532c80` | **MULTIEQUAL** | `(ram, 0xcd760c, 4)` | `(ram, 0xcd760c, 4), (ram, 0xcd760c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 107 | `0x532c80` | **MULTIEQUAL** | `(ram, 0xcd7620, 4)` | `(ram, 0xcd7620, 4), (ram, 0xcd7620, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 108 | `0x532c80` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 109 | `0x532c80` | **MULTIEQUAL** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (ram, 0xdeb1e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 110 | `0x532c80` | **MULTIEQUAL** | `(ram, 0xe217ac, 4)` | `(ram, 0xe217ac, 4), (ram, 0xe217ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 111 | `0x532c80` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 112 | `0x532c8c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x3f75c28f, 4)` | Floating-point less-than |
| 113 | `0x532c90` | **CBRANCH** | `` | `(ram, 0x533720, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 114 | `0x532c94` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 115 | `0x532c94` | **PTRSUB** | `(unique, 0x100006a7, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x532c94` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100006a7, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x532c98` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000481, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 118 | `0x532c98` | **CBRANCH** | `` | `(ram, 0x533720, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 119 | `0x532c98` | **INT_RIGHT** | `(unique, 0x10000480, 1)` | `(unique, 0x10000dbd, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 120 | `0x532c98` | **INT_AND** | `(unique, 0x10000481, 1)` | `(unique, 0x10000480, 1), (const, 0x1, 1)` | Bitwise AND |
| 121 | `0x532c98` | **CAST** | `(unique, 0x10000dbd, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 122 | `0x532ca0` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 123 | `0x532ca0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x532cac` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (register, 0x4048, 4)` | Integer equality comparison (==) |
| 125 | `0x532cac` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 126 | `0x532cac` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(ram, 0x9861ca, 2)` | Zero-extend integer to a larger bit-width |
| 127 | `0x532cb0` | **CBRANCH** | `` | `(ram, 0x532d04, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 128 | `0x532cc0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (register, 0x4048, 4)` | Integer equality comparison (==) |
| 129 | `0x532cc0` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(ram, 0x9861cc, 2)` | Zero-extend integer to a larger bit-width |
| 130 | `0x532cc4` | **CBRANCH** | `` | `(ram, 0x532d04, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 131 | `0x532cd4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (register, 0x4048, 4)` | Integer equality comparison (==) |
| 132 | `0x532cd4` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 133 | `0x532cd4` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(ram, 0x9861ce, 2)` | Zero-extend integer to a larger bit-width |
| 134 | `0x532cd8` | **CBRANCH** | `` | `(ram, 0x532d04, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 135 | `0x532ce8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (register, 0x4048, 4)` | Integer equality comparison (==) |
| 136 | `0x532ce8` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(ram, 0x9861d0, 2)` | Zero-extend integer to a larger bit-width |
| 137 | `0x532cec` | **CBRANCH** | `` | `(ram, 0x532d04, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 138 | `0x532cfc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (register, 0x4048, 4)` | Integer equality comparison (==) |
| 139 | `0x532cfc` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(ram, 0x9861c4, 2)` | Zero-extend integer to a larger bit-width |
| 140 | `0x532d00` | **CBRANCH** | `` | `(ram, 0x533768, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 141 | `0x532d04` | **COPY** | `(register, 0x40b8, 1)` | `(const, 0xd, 1)` | Direct copy/assignment of a value |
| 142 | `0x532d08` | **MULTIEQUAL** | `(register, 0x40b8, 1)` | `(register, 0x40b8, 1), (register, 0x40b8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 143 | `0x532d0c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x533784, 8), (register, 0x4000, 8)` | Direct function call |
| 144 | `0x532d0c` | **INDIRECT** | `(ram, 0xb0624c, 8)` | `(ram, 0xb0624c, 8), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x532d0c` | **INDIRECT** | `(ram, 0xb06254, 4)` | `(ram, 0xb06254, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x532d0c` | **INDIRECT** | `(ram, 0xb06258, 1)` | `(ram, 0xb06258, 1), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x532d0c` | **INDIRECT** | `(ram, 0xb06260, 8)` | `(ram, 0xb06260, 8), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x532d0c` | **INDIRECT** | `(ram, 0xb06268, 4)` | `(ram, 0xb06268, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x532d0c` | **INDIRECT** | `(ram, 0xb06270, 1)` | `(ram, 0xb06270, 1), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x532d0c` | **INDIRECT** | `(ram, 0xb06278, 8)` | `(ram, 0xb06278, 8), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x532d0c` | **INDIRECT** | `(ram, 0xb06280, 4)` | `(ram, 0xb06280, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x532d0c` | **INDIRECT** | `(ram, 0xb06288, 1)` | `(ram, 0xb06288, 1), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x532d0c` | **INDIRECT** | `(ram, 0xb06290, 8)` | `(ram, 0xb06290, 8), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x532d0c` | **INDIRECT** | `(ram, 0xb06298, 4)` | `(ram, 0xb06298, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x532d0c` | **INDIRECT** | `(ram, 0xb062a0, 1)` | `(ram, 0xb062a0, 1), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x532d0c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x532d0c` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x532d0c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x532d0c` | **INDIRECT** | `(ram, 0x9861c0, 2)` | `(ram, 0x9861c0, 2), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x532d0c` | **INDIRECT** | `(ram, 0x9861c4, 2)` | `(ram, 0x9861c4, 2), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x532d0c` | **INDIRECT** | `(ram, 0x9861ca, 2)` | `(ram, 0x9861ca, 2), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x532d0c` | **INDIRECT** | `(ram, 0x9861cc, 2)` | `(ram, 0x9861cc, 2), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x532d0c` | **INDIRECT** | `(ram, 0x9861ce, 2)` | `(ram, 0x9861ce, 2), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x532d0c` | **INDIRECT** | `(ram, 0x9861d0, 2)` | `(ram, 0x9861d0, 2), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x532d0c` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x532d0c` | **INDIRECT** | `(ram, 0xa76905, 1)` | `(ram, 0xa76905, 1), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x532d0c` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x532d0c` | **INDIRECT** | `(ram, 0xcbb254, 8)` | `(ram, 0xcbb254, 8), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x532d0c` | **INDIRECT** | `(ram, 0xcd7608, 4)` | `(ram, 0xcd7608, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x532d0c` | **INDIRECT** | `(ram, 0xcd760c, 4)` | `(ram, 0xcd760c, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x532d0c` | **INDIRECT** | `(ram, 0xcd7620, 4)` | `(ram, 0xcd7620, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x532d0c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x532d0c` | **INDIRECT** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x532d0c` | **INDIRECT** | `(ram, 0xe217ac, 4)` | `(ram, 0xe217ac, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x532d14` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x330c50, 8)` | Direct function call |
| 176 | `0x532d14` | **INDIRECT** | `(ram, 0xb0624c, 8)` | `(ram, 0xb0624c, 8), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x532d14` | **INDIRECT** | `(ram, 0xb06254, 4)` | `(ram, 0xb06254, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x532d14` | **INDIRECT** | `(ram, 0xb06258, 1)` | `(ram, 0xb06258, 1), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x532d14` | **INDIRECT** | `(ram, 0xb06260, 8)` | `(ram, 0xb06260, 8), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x532d14` | **INDIRECT** | `(ram, 0xb06268, 4)` | `(ram, 0xb06268, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x532d14` | **INDIRECT** | `(ram, 0xb06270, 1)` | `(ram, 0xb06270, 1), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x532d14` | **INDIRECT** | `(ram, 0xb06278, 8)` | `(ram, 0xb06278, 8), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x532d14` | **INDIRECT** | `(ram, 0xb06280, 4)` | `(ram, 0xb06280, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x532d14` | **INDIRECT** | `(ram, 0xb06288, 1)` | `(ram, 0xb06288, 1), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x532d14` | **INDIRECT** | `(ram, 0xb06290, 8)` | `(ram, 0xb06290, 8), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x532d14` | **INDIRECT** | `(ram, 0xb06298, 4)` | `(ram, 0xb06298, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x532d14` | **INDIRECT** | `(ram, 0xb062a0, 1)` | `(ram, 0xb062a0, 1), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x532d14` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x532d14` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x532d14` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x532d14` | **INDIRECT** | `(ram, 0x9861c0, 2)` | `(ram, 0x9861c0, 2), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x532d14` | **INDIRECT** | `(ram, 0x9861c4, 2)` | `(ram, 0x9861c4, 2), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x532d14` | **INDIRECT** | `(ram, 0x9861ca, 2)` | `(ram, 0x9861ca, 2), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x532d14` | **INDIRECT** | `(ram, 0x9861cc, 2)` | `(ram, 0x9861cc, 2), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x532d14` | **INDIRECT** | `(ram, 0x9861ce, 2)` | `(ram, 0x9861ce, 2), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x532d14` | **INDIRECT** | `(ram, 0x9861d0, 2)` | `(ram, 0x9861d0, 2), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x532d14` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x532d14` | **INDIRECT** | `(ram, 0xa76905, 1)` | `(ram, 0xa76905, 1), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x532d14` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x532d14` | **INDIRECT** | `(ram, 0xcbb254, 8)` | `(ram, 0xcbb254, 8), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x532d14` | **INDIRECT** | `(ram, 0xcd7608, 4)` | `(ram, 0xcd7608, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x532d14` | **INDIRECT** | `(ram, 0xcd760c, 4)` | `(ram, 0xcd760c, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x532d14` | **INDIRECT** | `(ram, 0xcd7620, 4)` | `(ram, 0xcd7620, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x532d14` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x532d14` | **INDIRECT** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x532d14` | **INDIRECT** | `(ram, 0xe217ac, 4)` | `(ram, 0xe217ac, 4), (const, 0xce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x532d18` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 208 | `0x532d1c` | **CBRANCH** | `` | `(ram, 0x532d68, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 209 | `0x532d20` | **CBRANCH** | `` | `(ram, 0x532d6c, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 210 | `0x532d24` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x330c50, 8)` | Direct function call |
| 211 | `0x532d24` | **INDIRECT** | `(ram, 0xb0624c, 8)` | `(ram, 0xb0624c, 8), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x532d24` | **INDIRECT** | `(ram, 0xb06254, 4)` | `(ram, 0xb06254, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x532d24` | **INDIRECT** | `(ram, 0xb06258, 1)` | `(ram, 0xb06258, 1), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x532d24` | **INDIRECT** | `(ram, 0xb06260, 8)` | `(ram, 0xb06260, 8), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x532d24` | **INDIRECT** | `(ram, 0xb06268, 4)` | `(ram, 0xb06268, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x532d24` | **INDIRECT** | `(ram, 0xb06270, 1)` | `(ram, 0xb06270, 1), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x532d24` | **INDIRECT** | `(ram, 0xb06278, 8)` | `(ram, 0xb06278, 8), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x532d24` | **INDIRECT** | `(ram, 0xb06280, 4)` | `(ram, 0xb06280, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x532d24` | **INDIRECT** | `(ram, 0xb06288, 1)` | `(ram, 0xb06288, 1), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x532d24` | **INDIRECT** | `(ram, 0xb06290, 8)` | `(ram, 0xb06290, 8), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x532d24` | **INDIRECT** | `(ram, 0xb06298, 4)` | `(ram, 0xb06298, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x532d24` | **INDIRECT** | `(ram, 0xb062a0, 1)` | `(ram, 0xb062a0, 1), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x532d24` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x532d24` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x532d24` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x532d24` | **INDIRECT** | `(ram, 0x9861c0, 2)` | `(ram, 0x9861c0, 2), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x532d24` | **INDIRECT** | `(ram, 0x9861c4, 2)` | `(ram, 0x9861c4, 2), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x532d24` | **INDIRECT** | `(ram, 0x9861ca, 2)` | `(ram, 0x9861ca, 2), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x532d24` | **INDIRECT** | `(ram, 0x9861cc, 2)` | `(ram, 0x9861cc, 2), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x532d24` | **INDIRECT** | `(ram, 0x9861ce, 2)` | `(ram, 0x9861ce, 2), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x532d24` | **INDIRECT** | `(ram, 0x9861d0, 2)` | `(ram, 0x9861d0, 2), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x532d24` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x532d24` | **INDIRECT** | `(ram, 0xa76905, 1)` | `(ram, 0xa76905, 1), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x532d24` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x532d24` | **INDIRECT** | `(ram, 0xcbb254, 8)` | `(ram, 0xcbb254, 8), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x532d24` | **INDIRECT** | `(ram, 0xcd7608, 4)` | `(ram, 0xcd7608, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x532d24` | **INDIRECT** | `(ram, 0xcd760c, 4)` | `(ram, 0xcd760c, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x532d24` | **INDIRECT** | `(ram, 0xcd7620, 4)` | `(ram, 0xcd7620, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x532d24` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x532d24` | **INDIRECT** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x532d24` | **INDIRECT** | `(ram, 0xe217ac, 4)` | `(ram, 0xe217ac, 4), (const, 0xe1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x532d30` | **COPY** | `(register, 0x40c8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 243 | `0x532d38` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(ram, 0xa76905, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 244 | `0x532d38` | **CBRANCH** | `` | `(ram, 0x532d84, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 245 | `0x532d3c` | **CBRANCH** | `` | `(ram, 0x532d84, 1), (unique, 0x10000540, 1)` | Conditional branch based on boolean condition |
| 246 | `0x532d3c` | **BOOL_NEGATE** | `(unique, 0x10000540, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 247 | `0x532d50` | **INT_RIGHT** | `(unique, 0x81900, 4)` | `(ram, 0xcdc558, 4), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 248 | `0x532d50` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0x7ff, 4)` | Bitwise AND |
| 249 | `0x532d54` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x81f00, 4), (const, 0x271, 4)` | Unsigned integer less-than (<) |
| 250 | `0x532d58` | **CBRANCH** | `` | `(ram, 0x533760, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 251 | `0x532d5c` | **INT_RIGHT** | `(unique, 0x81900, 4)` | `(ram, 0xcdc558, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 252 | `0x532d5c` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0x3fff, 4)` | Bitwise AND |
| 253 | `0x532d60` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x81f00, 4), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 254 | `0x532d64` | **BRANCH** | `` | `(ram, 0x533774, 1)` | Unconditional jump to target address |
| 255 | `0x532d68` | **CBRANCH** | `` | `(ram, 0x533318, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 256 | `0x532d78` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(ram, 0xcdc558, 4), (const, 0x9, 4)` | Unsigned (logical) right bit shift |
| 257 | `0x532d7c` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x50c00, 4), (const, 0x2, 4)` | Bitwise AND |
| 258 | `0x532d80` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x24300, 4), (const, 0x1, 4)` | Bitwise OR |
| 259 | `0x532d84` | **MULTIEQUAL** | `(register, 0x40c8, 4)` | `(register, 0x40c8, 4), (register, 0x40c8, 4), (register, 0x40c8, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 260 | `0x532d84` | **MULTIEQUAL** | `(ram, 0xb0624c, 8)` | `(ram, 0xb0624c, 8), (ram, 0xb0624c, 8), (ram, 0xb0624c, 8), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 261 | `0x532d84` | **MULTIEQUAL** | `(ram, 0xb06254, 4)` | `(ram, 0xb06254, 4), (ram, 0xb06254, 4), (ram, 0xb06254, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 262 | `0x532d84` | **MULTIEQUAL** | `(ram, 0xb06258, 1)` | `(ram, 0xb06258, 1), (ram, 0xb06258, 1), (ram, 0xb06258, 1), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 263 | `0x532d84` | **MULTIEQUAL** | `(ram, 0xb06260, 8)` | `(ram, 0xb06260, 8), (ram, 0xb06260, 8), (ram, 0xb06260, 8), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 264 | `0x532d84` | **MULTIEQUAL** | `(ram, 0xb06268, 4)` | `(ram, 0xb06268, 4), (ram, 0xb06268, 4), (ram, 0xb06268, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 265 | `0x532d84` | **MULTIEQUAL** | `(ram, 0xb06270, 1)` | `(ram, 0xb06270, 1), (ram, 0xb06270, 1), (ram, 0xb06270, 1), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 266 | `0x532d84` | **MULTIEQUAL** | `(ram, 0xb06278, 8)` | `(ram, 0xb06278, 8), (ram, 0xb06278, 8), (ram, 0xb06278, 8), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 267 | `0x532d84` | **MULTIEQUAL** | `(ram, 0xb06280, 4)` | `(ram, 0xb06280, 4), (ram, 0xb06280, 4), (ram, 0xb06280, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 268 | `0x532d84` | **MULTIEQUAL** | `(ram, 0xb06288, 1)` | `(ram, 0xb06288, 1), (ram, 0xb06288, 1), (ram, 0xb06288, 1), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 269 | `0x532d84` | **MULTIEQUAL** | `(ram, 0xb06290, 8)` | `(ram, 0xb06290, 8), (ram, 0xb06290, 8), (ram, 0xb06290, 8), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 270 | `0x532d84` | **MULTIEQUAL** | `(ram, 0xb06298, 4)` | `(ram, 0xb06298, 4), (ram, 0xb06298, 4), (ram, 0xb06298, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 271 | `0x532d84` | **MULTIEQUAL** | `(ram, 0xb062a0, 1)` | `(ram, 0xb062a0, 1), (ram, 0xb062a0, 1), (ram, 0xb062a0, 1), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 272 | `0x532d84` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 273 | `0x532d84` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 274 | `0x532d84` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 275 | `0x532d84` | **MULTIEQUAL** | `(ram, 0x9861c0, 2)` | `(ram, 0x9861c0, 2), (ram, 0x9861c0, 2), (ram, 0x9861c0, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 276 | `0x532d84` | **MULTIEQUAL** | `(ram, 0x9861c4, 2)` | `(ram, 0x9861c4, 2), (ram, 0x9861c4, 2), (ram, 0x9861c4, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 277 | `0x532d84` | **MULTIEQUAL** | `(ram, 0x9861ca, 2)` | `(ram, 0x9861ca, 2), (ram, 0x9861ca, 2), (ram, 0x9861ca, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 278 | `0x532d84` | **MULTIEQUAL** | `(ram, 0x9861cc, 2)` | `(ram, 0x9861cc, 2), (ram, 0x9861cc, 2), (ram, 0x9861cc, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 279 | `0x532d84` | **MULTIEQUAL** | `(ram, 0x9861ce, 2)` | `(ram, 0x9861ce, 2), (ram, 0x9861ce, 2), (ram, 0x9861ce, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 280 | `0x532d84` | **MULTIEQUAL** | `(ram, 0x9861d0, 2)` | `(ram, 0x9861d0, 2), (ram, 0x9861d0, 2), (ram, 0x9861d0, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 281 | `0x532d84` | **MULTIEQUAL** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (ram, 0x9beb48, 4), (ram, 0x9beb48, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 282 | `0x532d84` | **MULTIEQUAL** | `(ram, 0xa76905, 1)` | `(ram, 0xa76905, 1), (ram, 0xa76905, 1), (ram, 0xa76905, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 283 | `0x532d84` | **MULTIEQUAL** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (ram, 0xcbb250, 4), (ram, 0xcbb250, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 284 | `0x532d84` | **MULTIEQUAL** | `(ram, 0xcbb254, 8)` | `(ram, 0xcbb254, 8), (ram, 0xcbb254, 8), (ram, 0xcbb254, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 285 | `0x532d84` | **MULTIEQUAL** | `(ram, 0xcd7608, 4)` | `(ram, 0xcd7608, 4), (ram, 0xcd7608, 4), (ram, 0xcd7608, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 286 | `0x532d84` | **MULTIEQUAL** | `(ram, 0xcd760c, 4)` | `(ram, 0xcd760c, 4), (ram, 0xcd760c, 4), (ram, 0xcd760c, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 287 | `0x532d84` | **MULTIEQUAL** | `(ram, 0xcd7620, 4)` | `(ram, 0xcd7620, 4), (ram, 0xcd7620, 4), (ram, 0xcd7620, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 288 | `0x532d84` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 289 | `0x532d84` | **MULTIEQUAL** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (ram, 0xdeb1e8, 8), (ram, 0xdeb1e8, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 290 | `0x532d84` | **MULTIEQUAL** | `(ram, 0xe217ac, 4)` | `(ram, 0xe217ac, 4), (ram, 0xe217ac, 4), (ram, 0xe217ac, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 291 | `0x532d88` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 292 | `0x532d88` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 293 | `0x532d88` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 294 | `0x532d90` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 295 | `0x532d90` | **PTRSUB** | `(unique, 0x100006c7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 296 | `0x532d90` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100006c7, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 297 | `0x532d94` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 298 | `0x532d94` | **PTRSUB** | `(unique, 0x10000657, 8)` | `(const, 0x0, 8), (const, 0xc666e0, 8)` | Pointer subtraction or struct field offset access |
| 299 | `0x532d94` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000657, 8), (register, 0x4048, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 300 | `0x532d98` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 301 | `0x532d98` | **CBRANCH** | `` | `(ram, 0x532db4, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 302 | `0x532da0` | **CALL** | `` | `(ram, 0x325610, 8), (unique, 0x10000dbe, 8)` | Direct function call |
| 303 | `0x532da0` | **INDIRECT** | `(ram, 0xb0624c, 8)` | `(ram, 0xb0624c, 8), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x532da0` | **INDIRECT** | `(ram, 0xb06254, 4)` | `(ram, 0xb06254, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x532da0` | **INDIRECT** | `(ram, 0xb06258, 1)` | `(ram, 0xb06258, 1), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x532da0` | **INDIRECT** | `(ram, 0xb06260, 8)` | `(ram, 0xb06260, 8), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x532da0` | **INDIRECT** | `(ram, 0xb06268, 4)` | `(ram, 0xb06268, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x532da0` | **INDIRECT** | `(ram, 0xb06270, 1)` | `(ram, 0xb06270, 1), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x532da0` | **INDIRECT** | `(ram, 0xb06278, 8)` | `(ram, 0xb06278, 8), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x532da0` | **INDIRECT** | `(ram, 0xb06280, 4)` | `(ram, 0xb06280, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x532da0` | **INDIRECT** | `(ram, 0xb06288, 1)` | `(ram, 0xb06288, 1), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x532da0` | **INDIRECT** | `(ram, 0xb06290, 8)` | `(ram, 0xb06290, 8), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x532da0` | **INDIRECT** | `(ram, 0xb06298, 4)` | `(ram, 0xb06298, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x532da0` | **INDIRECT** | `(ram, 0xb062a0, 1)` | `(ram, 0xb062a0, 1), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x532da0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x532da0` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x532da0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x532da0` | **INDIRECT** | `(ram, 0x9861c0, 2)` | `(ram, 0x9861c0, 2), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x532da0` | **INDIRECT** | `(ram, 0x9861c4, 2)` | `(ram, 0x9861c4, 2), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x532da0` | **INDIRECT** | `(ram, 0x9861ca, 2)` | `(ram, 0x9861ca, 2), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x532da0` | **INDIRECT** | `(ram, 0x9861cc, 2)` | `(ram, 0x9861cc, 2), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x532da0` | **INDIRECT** | `(ram, 0x9861ce, 2)` | `(ram, 0x9861ce, 2), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x532da0` | **INDIRECT** | `(ram, 0x9861d0, 2)` | `(ram, 0x9861d0, 2), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x532da0` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x532da0` | **INDIRECT** | `(ram, 0xa76905, 1)` | `(ram, 0xa76905, 1), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x532da0` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x532da0` | **INDIRECT** | `(ram, 0xcbb254, 8)` | `(ram, 0xcbb254, 8), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x532da0` | **INDIRECT** | `(ram, 0xcd7608, 4)` | `(ram, 0xcd7608, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x532da0` | **INDIRECT** | `(ram, 0xcd760c, 4)` | `(ram, 0xcd760c, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x532da0` | **INDIRECT** | `(ram, 0xcd7620, 4)` | `(ram, 0xcd7620, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x532da0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x532da0` | **INDIRECT** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x532da0` | **INDIRECT** | `(ram, 0xe217ac, 4)` | `(ram, 0xe217ac, 4), (const, 0x13a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x532da0` | **PTRSUB** | `(unique, 0x10000dbe, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 335 | `0x532da4` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 336 | `0x532da4` | **PTRSUB** | `(unique, 0x100006df, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 337 | `0x532da4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100006df, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 338 | `0x532da8` | **PTRSUB** | `(unique, 0x100006ef, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 339 | `0x532da8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100006ef, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 340 | `0x532dac` | **CALL** | `` | `(ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 341 | `0x532dac` | **INDIRECT** | `(ram, 0xb0624c, 8)` | `(ram, 0xb0624c, 8), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x532dac` | **INDIRECT** | `(ram, 0xb06254, 4)` | `(ram, 0xb06254, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x532dac` | **INDIRECT** | `(ram, 0xb06258, 1)` | `(ram, 0xb06258, 1), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x532dac` | **INDIRECT** | `(ram, 0xb06260, 8)` | `(ram, 0xb06260, 8), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x532dac` | **INDIRECT** | `(ram, 0xb06268, 4)` | `(ram, 0xb06268, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x532dac` | **INDIRECT** | `(ram, 0xb06270, 1)` | `(ram, 0xb06270, 1), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x532dac` | **INDIRECT** | `(ram, 0xb06278, 8)` | `(ram, 0xb06278, 8), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x532dac` | **INDIRECT** | `(ram, 0xb06280, 4)` | `(ram, 0xb06280, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x532dac` | **INDIRECT** | `(ram, 0xb06288, 1)` | `(ram, 0xb06288, 1), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x532dac` | **INDIRECT** | `(ram, 0xb06290, 8)` | `(ram, 0xb06290, 8), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x532dac` | **INDIRECT** | `(ram, 0xb06298, 4)` | `(ram, 0xb06298, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x532dac` | **INDIRECT** | `(ram, 0xb062a0, 1)` | `(ram, 0xb062a0, 1), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x532dac` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x532dac` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x532dac` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x532dac` | **INDIRECT** | `(ram, 0x9861c0, 2)` | `(ram, 0x9861c0, 2), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x532dac` | **INDIRECT** | `(ram, 0x9861c4, 2)` | `(ram, 0x9861c4, 2), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x532dac` | **INDIRECT** | `(ram, 0x9861ca, 2)` | `(ram, 0x9861ca, 2), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x532dac` | **INDIRECT** | `(ram, 0x9861cc, 2)` | `(ram, 0x9861cc, 2), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x532dac` | **INDIRECT** | `(ram, 0x9861ce, 2)` | `(ram, 0x9861ce, 2), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x532dac` | **INDIRECT** | `(ram, 0x9861d0, 2)` | `(ram, 0x9861d0, 2), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x532dac` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x532dac` | **INDIRECT** | `(ram, 0xa76905, 1)` | `(ram, 0xa76905, 1), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x532dac` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x532dac` | **INDIRECT** | `(ram, 0xcbb254, 8)` | `(ram, 0xcbb254, 8), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x532dac` | **INDIRECT** | `(ram, 0xcd7608, 4)` | `(ram, 0xcd7608, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x532dac` | **INDIRECT** | `(ram, 0xcd760c, 4)` | `(ram, 0xcd760c, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 368 | `0x532dac` | **INDIRECT** | `(ram, 0xcd7620, 4)` | `(ram, 0xcd7620, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x532dac` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x532dac` | **INDIRECT** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x532dac` | **INDIRECT** | `(ram, 0xe217ac, 4)` | `(ram, 0xe217ac, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x532db0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 373 | `0x532db0` | **PTRSUB** | `(unique, 0x100006ff, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 374 | `0x532db0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100006ff, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 375 | `0x532db4` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 376 | `0x532db4` | **MULTIEQUAL** | `(ram, 0xb0624c, 8)` | `(ram, 0xb0624c, 8), (ram, 0xb0624c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 377 | `0x532db4` | **MULTIEQUAL** | `(ram, 0xb06254, 4)` | `(ram, 0xb06254, 4), (ram, 0xb06254, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 378 | `0x532db4` | **MULTIEQUAL** | `(ram, 0xb06258, 1)` | `(ram, 0xb06258, 1), (ram, 0xb06258, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 379 | `0x532db4` | **MULTIEQUAL** | `(ram, 0xb06260, 8)` | `(ram, 0xb06260, 8), (ram, 0xb06260, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 380 | `0x532db4` | **MULTIEQUAL** | `(ram, 0xb06268, 4)` | `(ram, 0xb06268, 4), (ram, 0xb06268, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 381 | `0x532db4` | **MULTIEQUAL** | `(ram, 0xb06270, 1)` | `(ram, 0xb06270, 1), (ram, 0xb06270, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 382 | `0x532db4` | **MULTIEQUAL** | `(ram, 0xb06278, 8)` | `(ram, 0xb06278, 8), (ram, 0xb06278, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 383 | `0x532db4` | **MULTIEQUAL** | `(ram, 0xb06280, 4)` | `(ram, 0xb06280, 4), (ram, 0xb06280, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 384 | `0x532db4` | **MULTIEQUAL** | `(ram, 0xb06288, 1)` | `(ram, 0xb06288, 1), (ram, 0xb06288, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 385 | `0x532db4` | **MULTIEQUAL** | `(ram, 0xb06290, 8)` | `(ram, 0xb06290, 8), (ram, 0xb06290, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 386 | `0x532db4` | **MULTIEQUAL** | `(ram, 0xb06298, 4)` | `(ram, 0xb06298, 4), (ram, 0xb06298, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 387 | `0x532db4` | **MULTIEQUAL** | `(ram, 0xb062a0, 1)` | `(ram, 0xb062a0, 1), (ram, 0xb062a0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 388 | `0x532db4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 389 | `0x532db4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 390 | `0x532db4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 391 | `0x532db4` | **MULTIEQUAL** | `(ram, 0x9861c0, 2)` | `(ram, 0x9861c0, 2), (ram, 0x9861c0, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 392 | `0x532db4` | **MULTIEQUAL** | `(ram, 0x9861c4, 2)` | `(ram, 0x9861c4, 2), (ram, 0x9861c4, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 393 | `0x532db4` | **MULTIEQUAL** | `(ram, 0x9861ca, 2)` | `(ram, 0x9861ca, 2), (ram, 0x9861ca, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 394 | `0x532db4` | **MULTIEQUAL** | `(ram, 0x9861cc, 2)` | `(ram, 0x9861cc, 2), (ram, 0x9861cc, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 395 | `0x532db4` | **MULTIEQUAL** | `(ram, 0x9861ce, 2)` | `(ram, 0x9861ce, 2), (ram, 0x9861ce, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 396 | `0x532db4` | **MULTIEQUAL** | `(ram, 0x9861d0, 2)` | `(ram, 0x9861d0, 2), (ram, 0x9861d0, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 397 | `0x532db4` | **MULTIEQUAL** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (ram, 0x9beb48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 398 | `0x532db4` | **MULTIEQUAL** | `(ram, 0xa76905, 1)` | `(ram, 0xa76905, 1), (ram, 0xa76905, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 399 | `0x532db4` | **MULTIEQUAL** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (ram, 0xcbb250, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 400 | `0x532db4` | **MULTIEQUAL** | `(ram, 0xcbb254, 8)` | `(ram, 0xcbb254, 8), (ram, 0xcbb254, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 401 | `0x532db4` | **MULTIEQUAL** | `(ram, 0xcd7608, 4)` | `(ram, 0xcd7608, 4), (ram, 0xcd7608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 402 | `0x532db4` | **MULTIEQUAL** | `(ram, 0xcd760c, 4)` | `(ram, 0xcd760c, 4), (ram, 0xcd760c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 403 | `0x532db4` | **MULTIEQUAL** | `(ram, 0xcd7620, 4)` | `(ram, 0xcd7620, 4), (ram, 0xcd7620, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 404 | `0x532db4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 405 | `0x532db4` | **MULTIEQUAL** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (ram, 0xdeb1e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 406 | `0x532db4` | **MULTIEQUAL** | `(ram, 0xe217ac, 4)` | `(ram, 0xe217ac, 4), (ram, 0xe217ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 407 | `0x532dbc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 408 | `0x532dbc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 409 | `0x532dc0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 410 | `0x532dc0` | **INT_ZEXT** | `(register, 0x40d8, 8)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 411 | `0x532dc0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x40a0, 8), (const, 0x27, 8)` | Pointer subtraction or struct field offset access |
| 412 | `0x532dc4` | **PTRSUB** | `(unique, 0x10000cc9, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 413 | `0x532dc4` | **PTRSUB** | `(unique, 0x10000cd1, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 414 | `0x532dc4` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x10000cc9, 8)` | Load value from memory address |
| 415 | `0x532dc4` | **LOAD** | `(register, 0x5064, 4)` | `(const, 0x1b1, 4), (unique, 0x10000cd1, 8)` | Load value from memory address |
| 416 | `0x532dd4` | **COPY** | `(stack, 0xffffffffffffff50, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 417 | `0x532dd4` | **COPY** | `(stack, 0xffffffffffffff54, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 418 | `0x532dd8` | **COPY** | `(stack, 0xffffffffffffff58, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 419 | `0x532ddc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40d8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 420 | `0x532ddc` | **CBRANCH** | `` | `(ram, 0x5331e8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 421 | `0x532de4` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (unique, 0x10000dc6, 4)` | Floating-point multiplication |
| 422 | `0x532de4` | **FLOAT_MULT** | `(register, 0x5044, 4)` | `(register, 0x5044, 4), (unique, 0x10000dca, 4)` | Floating-point multiplication |
| 423 | `0x532de4` | **SUBPIECE** | `(register, 0x5040, 4)` | `(ram, 0xcbb254, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 424 | `0x532de4` | **SUBPIECE** | `(register, 0x5044, 4)` | `(ram, 0xcbb254, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 425 | `0x532de4` | **CAST** | `(unique, 0x10000dc6, 4)` | `(register, 0x5060, 4)` | Type cast without changing bit representation |
| 426 | `0x532de4` | **CAST** | `(unique, 0x10000dca, 4)` | `(register, 0x5064, 4)` | Type cast without changing bit representation |
| 427 | `0x532dfc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (ram, 0xcbb250, 4)` | Floating-point multiplication |
| 428 | `0x532dfc` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 429 | `0x532e04` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 430 | `0x532e08` | **PTRSUB** | `(unique, 0x10000727, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 431 | `0x532e08` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000727, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 432 | `0x532e0c` | **INT_ADD** | `(register, 0x4000, 1)` | `(unique, 0x100004a2, 1), (register, 0x40b8, 1)` | Integer addition |
| 433 | `0x532e10` | **INT_ZEXT** | `(register, 0x40d0, 8)` | `(register, 0x40c8, 4)` | Zero-extend integer to a larger bit-width |
| 434 | `0x532e10` | **INT_ZEXT** | `(register, 0x40d0, 8)` | `(register, 0x40c8, 4)` | Zero-extend integer to a larger bit-width |
| 435 | `0x532e10` | **INT_ZEXT** | `(register, 0x40d0, 8)` | `(register, 0x40c8, 4)` | Zero-extend integer to a larger bit-width |
| 436 | `0x532e10` | **INT_ZEXT** | `(register, 0x40d0, 8)` | `(register, 0x40c8, 4)` | Zero-extend integer to a larger bit-width |
| 437 | `0x532e10` | **INT_ZEXT** | `(register, 0x40d0, 8)` | `(register, 0x40c8, 4)` | Zero-extend integer to a larger bit-width |
| 438 | `0x532e10` | **INT_ZEXT** | `(register, 0x40d0, 8)` | `(register, 0x40c8, 4)` | Zero-extend integer to a larger bit-width |
| 439 | `0x532e10` | **INT_ZEXT** | `(register, 0x40d0, 8)` | `(register, 0x40c8, 4)` | Zero-extend integer to a larger bit-width |
| 440 | `0x532e10` | **INT_ZEXT** | `(register, 0x40d0, 8)` | `(register, 0x40c8, 4)` | Zero-extend integer to a larger bit-width |
| 441 | `0x532e10` | **INT_ZEXT** | `(register, 0x40d0, 8)` | `(register, 0x40c8, 4)` | Zero-extend integer to a larger bit-width |
| 442 | `0x532e14` | **FLOAT_ADD** | `(register, 0x5140, 4)` | `(register, 0x5000, 4), (register, 0x5044, 4)` | Floating-point addition |
| 443 | `0x532e1c` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 444 | `0x532e1c` | **MULTIEQUAL** | `(ram, 0xb0624c, 8)` | `(ram, 0xb0624c, 8), (ram, 0xb0624c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 445 | `0x532e1c` | **MULTIEQUAL** | `(ram, 0xb06254, 4)` | `(ram, 0xb06254, 4), (ram, 0xb06254, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 446 | `0x532e1c` | **MULTIEQUAL** | `(ram, 0xb06258, 1)` | `(ram, 0xb06258, 1), (ram, 0xb06258, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 447 | `0x532e1c` | **MULTIEQUAL** | `(ram, 0xb06260, 8)` | `(ram, 0xb06260, 8), (ram, 0xb06260, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 448 | `0x532e1c` | **MULTIEQUAL** | `(ram, 0xb06268, 4)` | `(ram, 0xb06268, 4), (ram, 0xb06268, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 449 | `0x532e1c` | **MULTIEQUAL** | `(ram, 0xb06270, 1)` | `(ram, 0xb06270, 1), (ram, 0xb06270, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 450 | `0x532e1c` | **MULTIEQUAL** | `(ram, 0xb06278, 8)` | `(ram, 0xb06278, 8), (ram, 0xb06278, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 451 | `0x532e1c` | **MULTIEQUAL** | `(ram, 0xb06280, 4)` | `(ram, 0xb06280, 4), (ram, 0xb06280, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 452 | `0x532e1c` | **MULTIEQUAL** | `(ram, 0xb06288, 1)` | `(ram, 0xb06288, 1), (ram, 0xb06288, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 453 | `0x532e1c` | **MULTIEQUAL** | `(ram, 0xb06290, 8)` | `(ram, 0xb06290, 8), (ram, 0xb06290, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 454 | `0x532e1c` | **MULTIEQUAL** | `(ram, 0xb06298, 4)` | `(ram, 0xb06298, 4), (ram, 0xb06298, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 455 | `0x532e1c` | **MULTIEQUAL** | `(ram, 0xb062a0, 1)` | `(ram, 0xb062a0, 1), (ram, 0xb062a0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 456 | `0x532e1c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 457 | `0x532e1c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 458 | `0x532e1c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 459 | `0x532e1c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 460 | `0x532e1c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 461 | `0x532e1c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 462 | `0x532e1c` | **MULTIEQUAL** | `(ram, 0x9861c0, 2)` | `(ram, 0x9861c0, 2), (ram, 0x9861c0, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 463 | `0x532e1c` | **MULTIEQUAL** | `(ram, 0x9861c4, 2)` | `(ram, 0x9861c4, 2), (ram, 0x9861c4, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 464 | `0x532e1c` | **MULTIEQUAL** | `(ram, 0x9861ca, 2)` | `(ram, 0x9861ca, 2), (ram, 0x9861ca, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 465 | `0x532e1c` | **MULTIEQUAL** | `(ram, 0x9861cc, 2)` | `(ram, 0x9861cc, 2), (ram, 0x9861cc, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 466 | `0x532e1c` | **MULTIEQUAL** | `(ram, 0x9861ce, 2)` | `(ram, 0x9861ce, 2), (ram, 0x9861ce, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 467 | `0x532e1c` | **MULTIEQUAL** | `(ram, 0x9861d0, 2)` | `(ram, 0x9861d0, 2), (ram, 0x9861d0, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 468 | `0x532e1c` | **MULTIEQUAL** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (ram, 0x9beb48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 469 | `0x532e1c` | **MULTIEQUAL** | `(ram, 0xa76905, 1)` | `(ram, 0xa76905, 1), (ram, 0xa76905, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 470 | `0x532e1c` | **MULTIEQUAL** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (ram, 0xcbb250, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 471 | `0x532e1c` | **MULTIEQUAL** | `(ram, 0xcbb254, 8)` | `(ram, 0xcbb254, 8), (ram, 0xcbb254, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 472 | `0x532e1c` | **MULTIEQUAL** | `(ram, 0xcd7608, 4)` | `(ram, 0xcd7608, 4), (ram, 0xcd7608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 473 | `0x532e1c` | **MULTIEQUAL** | `(ram, 0xcd760c, 4)` | `(ram, 0xcd760c, 4), (ram, 0xcd760c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 474 | `0x532e1c` | **MULTIEQUAL** | `(ram, 0xcd7620, 4)` | `(ram, 0xcd7620, 4), (ram, 0xcd7620, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 475 | `0x532e1c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 476 | `0x532e1c` | **MULTIEQUAL** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (ram, 0xdeb1e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 477 | `0x532e1c` | **MULTIEQUAL** | `(ram, 0xe217ac, 4)` | `(ram, 0xe217ac, 4), (ram, 0xe217ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 478 | `0x532e24` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32b050, 8), (register, 0x40a0, 8), (unique, 0x100003a8, 4)` | Direct function call |
| 479 | `0x532e24` | **SUBPIECE** | `(unique, 0x100003a8, 4)` | `(register, 0x40a8, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 480 | `0x532e24` | **INDIRECT** | `(ram, 0xb0624c, 8)` | `(ram, 0xb0624c, 8), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 481 | `0x532e24` | **INDIRECT** | `(ram, 0xb06254, 4)` | `(ram, 0xb06254, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 482 | `0x532e24` | **INDIRECT** | `(ram, 0xb06258, 1)` | `(ram, 0xb06258, 1), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 483 | `0x532e24` | **INDIRECT** | `(ram, 0xb06260, 8)` | `(ram, 0xb06260, 8), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 484 | `0x532e24` | **INDIRECT** | `(ram, 0xb06268, 4)` | `(ram, 0xb06268, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 485 | `0x532e24` | **INDIRECT** | `(ram, 0xb06270, 1)` | `(ram, 0xb06270, 1), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 486 | `0x532e24` | **INDIRECT** | `(ram, 0xb06278, 8)` | `(ram, 0xb06278, 8), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 487 | `0x532e24` | **INDIRECT** | `(ram, 0xb06280, 4)` | `(ram, 0xb06280, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 488 | `0x532e24` | **INDIRECT** | `(ram, 0xb06288, 1)` | `(ram, 0xb06288, 1), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 489 | `0x532e24` | **INDIRECT** | `(ram, 0xb06290, 8)` | `(ram, 0xb06290, 8), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 490 | `0x532e24` | **INDIRECT** | `(ram, 0xb06298, 4)` | `(ram, 0xb06298, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 491 | `0x532e24` | **INDIRECT** | `(ram, 0xb062a0, 1)` | `(ram, 0xb062a0, 1), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 492 | `0x532e24` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 493 | `0x532e24` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 494 | `0x532e24` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 495 | `0x532e24` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 496 | `0x532e24` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 497 | `0x532e24` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 498 | `0x532e24` | **INDIRECT** | `(ram, 0x9861c0, 2)` | `(ram, 0x9861c0, 2), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 499 | `0x532e24` | **INDIRECT** | `(ram, 0x9861c4, 2)` | `(ram, 0x9861c4, 2), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 500 | `0x532e24` | **INDIRECT** | `(ram, 0x9861ca, 2)` | `(ram, 0x9861ca, 2), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 501 | `0x532e24` | **INDIRECT** | `(ram, 0x9861cc, 2)` | `(ram, 0x9861cc, 2), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 502 | `0x532e24` | **INDIRECT** | `(ram, 0x9861ce, 2)` | `(ram, 0x9861ce, 2), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 503 | `0x532e24` | **INDIRECT** | `(ram, 0x9861d0, 2)` | `(ram, 0x9861d0, 2), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 504 | `0x532e24` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 505 | `0x532e24` | **INDIRECT** | `(ram, 0xa76905, 1)` | `(ram, 0xa76905, 1), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 506 | `0x532e24` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 507 | `0x532e24` | **INDIRECT** | `(ram, 0xcbb254, 8)` | `(ram, 0xcbb254, 8), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 508 | `0x532e24` | **INDIRECT** | `(ram, 0xcd7608, 4)` | `(ram, 0xcd7608, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 509 | `0x532e24` | **INDIRECT** | `(ram, 0xcd760c, 4)` | `(ram, 0xcd760c, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 510 | `0x532e24` | **INDIRECT** | `(ram, 0xcd7620, 4)` | `(ram, 0xcd7620, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 511 | `0x532e24` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 512 | `0x532e24` | **INDIRECT** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 513 | `0x532e24` | **INDIRECT** | `(ram, 0xe217ac, 4)` | `(ram, 0xe217ac, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 514 | `0x532e2c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 515 | `0x532e2c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 516 | `0x532e30` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 517 | `0x532e30` | **CBRANCH** | `` | `(ram, 0x533028, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 518 | `0x532e3c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x1, 4), (ram, 0x9beb48, 4)` | Signed integer less-than (<) |
| 519 | `0x532e3c` | **CBRANCH** | `` | `(ram, 0x533028, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 520 | `0x532e40` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 521 | `0x532e40` | **PTRSUB** | `(unique, 0x1000073f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 522 | `0x532e40` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000073f, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 523 | `0x532e44` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 524 | `0x532e44` | **CBRANCH** | `` | `(ram, 0x532e60, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 525 | `0x532e4c` | **CALL** | `` | `(ram, 0x325610, 8), (unique, 0x10000dce, 8)` | Direct function call |
| 526 | `0x532e4c` | **INDIRECT** | `(ram, 0xb0624c, 8)` | `(ram, 0xb0624c, 8), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 527 | `0x532e4c` | **INDIRECT** | `(ram, 0xb06254, 4)` | `(ram, 0xb06254, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 528 | `0x532e4c` | **INDIRECT** | `(ram, 0xb06258, 1)` | `(ram, 0xb06258, 1), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 529 | `0x532e4c` | **INDIRECT** | `(ram, 0xb06260, 8)` | `(ram, 0xb06260, 8), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 530 | `0x532e4c` | **INDIRECT** | `(ram, 0xb06268, 4)` | `(ram, 0xb06268, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 531 | `0x532e4c` | **INDIRECT** | `(ram, 0xb06270, 1)` | `(ram, 0xb06270, 1), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 532 | `0x532e4c` | **INDIRECT** | `(ram, 0xb06278, 8)` | `(ram, 0xb06278, 8), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 533 | `0x532e4c` | **INDIRECT** | `(ram, 0xb06280, 4)` | `(ram, 0xb06280, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 534 | `0x532e4c` | **INDIRECT** | `(ram, 0xb06288, 1)` | `(ram, 0xb06288, 1), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 535 | `0x532e4c` | **INDIRECT** | `(ram, 0xb06290, 8)` | `(ram, 0xb06290, 8), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 536 | `0x532e4c` | **INDIRECT** | `(ram, 0xb06298, 4)` | `(ram, 0xb06298, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 537 | `0x532e4c` | **INDIRECT** | `(ram, 0xb062a0, 1)` | `(ram, 0xb062a0, 1), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 538 | `0x532e4c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 539 | `0x532e4c` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 540 | `0x532e4c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 541 | `0x532e4c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 542 | `0x532e4c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 543 | `0x532e4c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 544 | `0x532e4c` | **INDIRECT** | `(ram, 0x9861c0, 2)` | `(ram, 0x9861c0, 2), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 545 | `0x532e4c` | **INDIRECT** | `(ram, 0x9861c4, 2)` | `(ram, 0x9861c4, 2), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 546 | `0x532e4c` | **INDIRECT** | `(ram, 0x9861ca, 2)` | `(ram, 0x9861ca, 2), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 547 | `0x532e4c` | **INDIRECT** | `(ram, 0x9861cc, 2)` | `(ram, 0x9861cc, 2), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 548 | `0x532e4c` | **INDIRECT** | `(ram, 0x9861ce, 2)` | `(ram, 0x9861ce, 2), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 549 | `0x532e4c` | **INDIRECT** | `(ram, 0x9861d0, 2)` | `(ram, 0x9861d0, 2), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 550 | `0x532e4c` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 551 | `0x532e4c` | **INDIRECT** | `(ram, 0xa76905, 1)` | `(ram, 0xa76905, 1), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 552 | `0x532e4c` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 553 | `0x532e4c` | **INDIRECT** | `(ram, 0xcbb254, 8)` | `(ram, 0xcbb254, 8), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 554 | `0x532e4c` | **INDIRECT** | `(ram, 0xcd7608, 4)` | `(ram, 0xcd7608, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 555 | `0x532e4c` | **INDIRECT** | `(ram, 0xcd760c, 4)` | `(ram, 0xcd760c, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 556 | `0x532e4c` | **INDIRECT** | `(ram, 0xcd7620, 4)` | `(ram, 0xcd7620, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 557 | `0x532e4c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 558 | `0x532e4c` | **INDIRECT** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 559 | `0x532e4c` | **INDIRECT** | `(ram, 0xe217ac, 4)` | `(ram, 0xe217ac, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 560 | `0x532e4c` | **PTRSUB** | `(unique, 0x10000dce, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 561 | `0x532e50` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 562 | `0x532e50` | **PTRSUB** | `(unique, 0x1000074f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 563 | `0x532e50` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000074f, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 564 | `0x532e58` | **CALL** | `` | `(ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 565 | `0x532e58` | **INDIRECT** | `(ram, 0xb0624c, 8)` | `(ram, 0xb0624c, 8), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 566 | `0x532e58` | **INDIRECT** | `(ram, 0xb06254, 4)` | `(ram, 0xb06254, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 567 | `0x532e58` | **INDIRECT** | `(ram, 0xb06258, 1)` | `(ram, 0xb06258, 1), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 568 | `0x532e58` | **INDIRECT** | `(ram, 0xb06260, 8)` | `(ram, 0xb06260, 8), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 569 | `0x532e58` | **INDIRECT** | `(ram, 0xb06268, 4)` | `(ram, 0xb06268, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 570 | `0x532e58` | **INDIRECT** | `(ram, 0xb06270, 1)` | `(ram, 0xb06270, 1), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 571 | `0x532e58` | **INDIRECT** | `(ram, 0xb06278, 8)` | `(ram, 0xb06278, 8), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 572 | `0x532e58` | **INDIRECT** | `(ram, 0xb06280, 4)` | `(ram, 0xb06280, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 573 | `0x532e58` | **INDIRECT** | `(ram, 0xb06288, 1)` | `(ram, 0xb06288, 1), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 574 | `0x532e58` | **INDIRECT** | `(ram, 0xb06290, 8)` | `(ram, 0xb06290, 8), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 575 | `0x532e58` | **INDIRECT** | `(ram, 0xb06298, 4)` | `(ram, 0xb06298, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 576 | `0x532e58` | **INDIRECT** | `(ram, 0xb062a0, 1)` | `(ram, 0xb062a0, 1), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 577 | `0x532e58` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 578 | `0x532e58` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 579 | `0x532e58` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 580 | `0x532e58` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 581 | `0x532e58` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 582 | `0x532e58` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 583 | `0x532e58` | **INDIRECT** | `(ram, 0x9861c0, 2)` | `(ram, 0x9861c0, 2), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 584 | `0x532e58` | **INDIRECT** | `(ram, 0x9861c4, 2)` | `(ram, 0x9861c4, 2), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 585 | `0x532e58` | **INDIRECT** | `(ram, 0x9861ca, 2)` | `(ram, 0x9861ca, 2), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 586 | `0x532e58` | **INDIRECT** | `(ram, 0x9861cc, 2)` | `(ram, 0x9861cc, 2), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 587 | `0x532e58` | **INDIRECT** | `(ram, 0x9861ce, 2)` | `(ram, 0x9861ce, 2), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 588 | `0x532e58` | **INDIRECT** | `(ram, 0x9861d0, 2)` | `(ram, 0x9861d0, 2), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 589 | `0x532e58` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 590 | `0x532e58` | **INDIRECT** | `(ram, 0xa76905, 1)` | `(ram, 0xa76905, 1), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 591 | `0x532e58` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 592 | `0x532e58` | **INDIRECT** | `(ram, 0xcbb254, 8)` | `(ram, 0xcbb254, 8), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 593 | `0x532e58` | **INDIRECT** | `(ram, 0xcd7608, 4)` | `(ram, 0xcd7608, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 594 | `0x532e58` | **INDIRECT** | `(ram, 0xcd760c, 4)` | `(ram, 0xcd760c, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 595 | `0x532e58` | **INDIRECT** | `(ram, 0xcd7620, 4)` | `(ram, 0xcd7620, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 596 | `0x532e58` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 597 | `0x532e58` | **INDIRECT** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 598 | `0x532e58` | **INDIRECT** | `(ram, 0xe217ac, 4)` | `(ram, 0xe217ac, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 599 | `0x532e5c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 600 | `0x532e5c` | **PTRSUB** | `(unique, 0x1000075f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 601 | `0x532e5c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000075f, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 602 | `0x532e60` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 603 | `0x532e60` | **MULTIEQUAL** | `(ram, 0xb0624c, 8)` | `(ram, 0xb0624c, 8), (ram, 0xb0624c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 604 | `0x532e60` | **MULTIEQUAL** | `(ram, 0xb06254, 4)` | `(ram, 0xb06254, 4), (ram, 0xb06254, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 605 | `0x532e60` | **MULTIEQUAL** | `(ram, 0xb06258, 1)` | `(ram, 0xb06258, 1), (ram, 0xb06258, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 606 | `0x532e60` | **MULTIEQUAL** | `(ram, 0xb06260, 8)` | `(ram, 0xb06260, 8), (ram, 0xb06260, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 607 | `0x532e60` | **MULTIEQUAL** | `(ram, 0xb06268, 4)` | `(ram, 0xb06268, 4), (ram, 0xb06268, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 608 | `0x532e60` | **MULTIEQUAL** | `(ram, 0xb06270, 1)` | `(ram, 0xb06270, 1), (ram, 0xb06270, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 609 | `0x532e60` | **MULTIEQUAL** | `(ram, 0xb06278, 8)` | `(ram, 0xb06278, 8), (ram, 0xb06278, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 610 | `0x532e60` | **MULTIEQUAL** | `(ram, 0xb06280, 4)` | `(ram, 0xb06280, 4), (ram, 0xb06280, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 611 | `0x532e60` | **MULTIEQUAL** | `(ram, 0xb06288, 1)` | `(ram, 0xb06288, 1), (ram, 0xb06288, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 612 | `0x532e60` | **MULTIEQUAL** | `(ram, 0xb06290, 8)` | `(ram, 0xb06290, 8), (ram, 0xb06290, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 613 | `0x532e60` | **MULTIEQUAL** | `(ram, 0xb06298, 4)` | `(ram, 0xb06298, 4), (ram, 0xb06298, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 614 | `0x532e60` | **MULTIEQUAL** | `(ram, 0xb062a0, 1)` | `(ram, 0xb062a0, 1), (ram, 0xb062a0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 615 | `0x532e60` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 616 | `0x532e60` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 617 | `0x532e60` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 618 | `0x532e60` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 619 | `0x532e60` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 620 | `0x532e60` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 621 | `0x532e60` | **MULTIEQUAL** | `(ram, 0x9861c0, 2)` | `(ram, 0x9861c0, 2), (ram, 0x9861c0, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 622 | `0x532e60` | **MULTIEQUAL** | `(ram, 0x9861c4, 2)` | `(ram, 0x9861c4, 2), (ram, 0x9861c4, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 623 | `0x532e60` | **MULTIEQUAL** | `(ram, 0x9861ca, 2)` | `(ram, 0x9861ca, 2), (ram, 0x9861ca, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 624 | `0x532e60` | **MULTIEQUAL** | `(ram, 0x9861cc, 2)` | `(ram, 0x9861cc, 2), (ram, 0x9861cc, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 625 | `0x532e60` | **MULTIEQUAL** | `(ram, 0x9861ce, 2)` | `(ram, 0x9861ce, 2), (ram, 0x9861ce, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 626 | `0x532e60` | **MULTIEQUAL** | `(ram, 0x9861d0, 2)` | `(ram, 0x9861d0, 2), (ram, 0x9861d0, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 627 | `0x532e60` | **MULTIEQUAL** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (ram, 0x9beb48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 628 | `0x532e60` | **MULTIEQUAL** | `(ram, 0xa76905, 1)` | `(ram, 0xa76905, 1), (ram, 0xa76905, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 629 | `0x532e60` | **MULTIEQUAL** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (ram, 0xcbb250, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 630 | `0x532e60` | **MULTIEQUAL** | `(ram, 0xcbb254, 8)` | `(ram, 0xcbb254, 8), (ram, 0xcbb254, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 631 | `0x532e60` | **MULTIEQUAL** | `(ram, 0xcd7608, 4)` | `(ram, 0xcd7608, 4), (ram, 0xcd7608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 632 | `0x532e60` | **MULTIEQUAL** | `(ram, 0xcd760c, 4)` | `(ram, 0xcd760c, 4), (ram, 0xcd760c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 633 | `0x532e60` | **MULTIEQUAL** | `(ram, 0xcd7620, 4)` | `(ram, 0xcd7620, 4), (ram, 0xcd7620, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 634 | `0x532e60` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 635 | `0x532e60` | **MULTIEQUAL** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (ram, 0xdeb1e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 636 | `0x532e60` | **MULTIEQUAL** | `(ram, 0xe217ac, 4)` | `(ram, 0xe217ac, 4), (ram, 0xe217ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 637 | `0x532e64` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x3272a0, 8), (register, 0x4000, 8), (unique, 0x10000dd6, 8)` | Direct function call |
| 638 | `0x532e64` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 639 | `0x532e64` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 640 | `0x532e64` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 641 | `0x532e64` | **INDIRECT** | `(ram, 0xb0624c, 8)` | `(ram, 0xb0624c, 8), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 642 | `0x532e64` | **INDIRECT** | `(ram, 0xb06254, 4)` | `(ram, 0xb06254, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 643 | `0x532e64` | **INDIRECT** | `(ram, 0xb06258, 1)` | `(ram, 0xb06258, 1), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 644 | `0x532e64` | **INDIRECT** | `(ram, 0xb06260, 8)` | `(ram, 0xb06260, 8), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 645 | `0x532e64` | **INDIRECT** | `(ram, 0xb06268, 4)` | `(ram, 0xb06268, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 646 | `0x532e64` | **INDIRECT** | `(ram, 0xb06270, 1)` | `(ram, 0xb06270, 1), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 647 | `0x532e64` | **INDIRECT** | `(ram, 0xb06278, 8)` | `(ram, 0xb06278, 8), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 648 | `0x532e64` | **INDIRECT** | `(ram, 0xb06280, 4)` | `(ram, 0xb06280, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 649 | `0x532e64` | **INDIRECT** | `(ram, 0xb06288, 1)` | `(ram, 0xb06288, 1), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 650 | `0x532e64` | **INDIRECT** | `(ram, 0xb06290, 8)` | `(ram, 0xb06290, 8), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 651 | `0x532e64` | **INDIRECT** | `(ram, 0xb06298, 4)` | `(ram, 0xb06298, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 652 | `0x532e64` | **INDIRECT** | `(ram, 0xb062a0, 1)` | `(ram, 0xb062a0, 1), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 653 | `0x532e64` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 654 | `0x532e64` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 655 | `0x532e64` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 656 | `0x532e64` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 657 | `0x532e64` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 658 | `0x532e64` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 659 | `0x532e64` | **INDIRECT** | `(ram, 0x9861c0, 2)` | `(ram, 0x9861c0, 2), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 660 | `0x532e64` | **INDIRECT** | `(ram, 0x9861c4, 2)` | `(ram, 0x9861c4, 2), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 661 | `0x532e64` | **INDIRECT** | `(ram, 0x9861ca, 2)` | `(ram, 0x9861ca, 2), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 662 | `0x532e64` | **INDIRECT** | `(ram, 0x9861cc, 2)` | `(ram, 0x9861cc, 2), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 663 | `0x532e64` | **INDIRECT** | `(ram, 0x9861ce, 2)` | `(ram, 0x9861ce, 2), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 664 | `0x532e64` | **INDIRECT** | `(ram, 0x9861d0, 2)` | `(ram, 0x9861d0, 2), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 665 | `0x532e64` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 666 | `0x532e64` | **INDIRECT** | `(ram, 0xa76905, 1)` | `(ram, 0xa76905, 1), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 667 | `0x532e64` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 668 | `0x532e64` | **INDIRECT** | `(ram, 0xcbb254, 8)` | `(ram, 0xcbb254, 8), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 669 | `0x532e64` | **INDIRECT** | `(ram, 0xcd7608, 4)` | `(ram, 0xcd7608, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 670 | `0x532e64` | **INDIRECT** | `(ram, 0xcd760c, 4)` | `(ram, 0xcd760c, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 671 | `0x532e64` | **INDIRECT** | `(ram, 0xcd7620, 4)` | `(ram, 0xcd7620, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 672 | `0x532e64` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 673 | `0x532e64` | **INDIRECT** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 674 | `0x532e64` | **INDIRECT** | `(ram, 0xe217ac, 4)` | `(ram, 0xe217ac, 4), (const, 0x1d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 675 | `0x532e64` | **PTRSUB** | `(unique, 0x10000dd6, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 676 | `0x532e74` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5000, 4), (stack, 0xffffffffffffff50, 4)` | Floating-point addition |
| 677 | `0x532e80` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5020, 4), (stack, 0xffffffffffffff54, 4)` | Floating-point addition |
| 678 | `0x532e8c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (stack, 0xffffffffffffff58, 4)` | Floating-point addition |
| 679 | `0x532e94` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000777, 8)` | Load value from memory address |
| 680 | `0x532e94` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 681 | `0x532e94` | **PTRSUB** | `(unique, 0x10000777, 8)` | `(unique, 0x10000dde, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 682 | `0x532e94` | **PTRSUB** | `(unique, 0x10000dde, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 683 | `0x532e98` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x4a100, 1), (const, 0xc9, 1)` | Unsigned integer less-than (<) |
| 684 | `0x532e9c` | **CBRANCH** | `` | `(ram, 0x532eb4, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 685 | `0x532ea0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 686 | `0x532ea0` | **PTRSUB** | `(unique, 0x1000077f, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 687 | `0x532ea0` | **PTRSUB** | `(unique, 0x10000ae7, 8)` | `(unique, 0x10000de6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 688 | `0x532ea0` | **PTRADD** | `(unique, 0xbc00, 8)` | `(unique, 0x10000ae7, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 689 | `0x532ea0` | **PTRSUB** | `(unique, 0x10000de6, 8)` | `(unique, 0x1000077f, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 690 | `0x532eac` | **INT_LESS** | `(unique, 0x5200, 1)` | `(unique, 0x10000dee, 1), (const, 0x65, 1)` | Unsigned integer less-than (<) |
| 691 | `0x532eac` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x5200, 1)` | Conditional branch based on boolean condition |
| 692 | `0x532eac` | **COPY** | `(unique, 0x34700, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 693 | `0x532eac` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 694 | `0x532eac` | **CAST** | `(unique, 0x10000dee, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 695 | `0x532eb4` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 696 | `0x532eb8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 697 | `0x532eb8` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (register, 0x4040, 4), (unique, 0x34700, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 698 | `0x532eb8` | **PTRSUB** | `(unique, 0x1000078f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 699 | `0x532eb8` | **PTRSUB** | `(unique, 0x10000af7, 8)` | `(unique, 0x1000078f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 700 | `0x532eb8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000af7, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 701 | `0x532ec0` | **FLOAT_LESS** | `(unique, 0x100004c4, 1)` | `(const, 0x0, 4), (register, 0x5140, 4)` | Floating-point less-than |
| 702 | `0x532ec8` | **FLOAT_LESS** | `(unique, 0x100004c5, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 703 | `0x532ecc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (register, 0x40c8, 4)` | Integer equality comparison (==) |
| 704 | `0x532ed0` | **CBRANCH** | `` | `(ram, 0x533028, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 705 | `0x532ed4` | **INT_NOTEQUAL** | `(unique, 0x1000048a, 1)` | `(unique, 0x100004c4, 1), (unique, 0x100004c5, 1)` | Integer inequality comparison (!=) |
| 706 | `0x532ed8` | **CBRANCH** | `` | `(ram, 0x533028, 1), (unique, 0x1000048a, 1)` | Conditional branch based on boolean condition |
| 707 | `0x532ee8` | **PTRSUB** | `(unique, 0x1000079f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 708 | `0x532ee8` | **PTRSUB** | `(unique, 0x10000b07, 8)` | `(unique, 0x1000079f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 709 | `0x532ee8` | **INT_ADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000def, 8), (register, 0x40a8, 8)` | Integer addition |
| 710 | `0x532ee8` | **CAST** | `(unique, 0x10000def, 8)` | `(unique, 0x10000b07, 8)` | Type cast without changing bit representation |
| 711 | `0x532ef0` | **PTRADD** | `(unique, 0x1a4700, 8)` | `(unique, 0x100005cf, 8), (register, 0x40d0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 712 | `0x532ef0` | **LOAD** | `(register, 0x5000, 1)` | `(const, 0x1b1, 4), (unique, 0x1a4700, 8)` | Load value from memory address |
| 713 | `0x532ef0` | **PTRSUB** | `(unique, 0x100005cf, 8)` | `(const, 0x0, 8), (const, 0x95f900, 8)` | Pointer subtraction or struct field offset access |
| 714 | `0x532efc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 715 | `0x532f00` | **CALLOTHER** | `(unique, 0x10000df7, 4)` | `(const, 0x10a, 4), (register, 0x5000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 716 | `0x532f00` | **INT_ZEXT** | `(register, 0x5000, 4)` | `(register, 0x5000, 1)` | Zero-extend integer to a larger bit-width |
| 717 | `0x532f00` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10000df7, 4)` | Type cast without changing bit representation |
| 718 | `0x532f18` | **FLOAT_DIV** | `(register, 0x5040, 4)` | `(ram, 0xcd760c, 4), (const, 0x41200000, 4)` | Floating-point division |
| 719 | `0x532f1c` | **PTRADD** | `(unique, 0x1a4700, 8)` | `(unique, 0x100005e7, 8), (register, 0x40d0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 720 | `0x532f1c` | **LOAD** | `(register, 0x5060, 1)` | `(const, 0x1b1, 4), (unique, 0x1a4700, 8)` | Load value from memory address |
| 721 | `0x532f1c` | **PTRSUB** | `(unique, 0x100005e7, 8)` | `(const, 0x0, 8), (const, 0x95f903, 8)` | Pointer subtraction or struct field offset access |
| 722 | `0x532f2c` | **CALLOTHER** | `(unique, 0x10000dfb, 4)` | `(const, 0x10a, 4), (register, 0x5060, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 723 | `0x532f2c` | **INT_ZEXT** | `(register, 0x5060, 4)` | `(register, 0x5060, 1)` | Zero-extend integer to a larger bit-width |
| 724 | `0x532f2c` | **CAST** | `(register, 0x5060, 4)` | `(unique, 0x10000dfb, 4)` | Type cast without changing bit representation |
| 725 | `0x532f34` | **PTRADD** | `(unique, 0x1a4700, 8)` | `(unique, 0x100005ff, 8), (register, 0x40d0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 726 | `0x532f34` | **LOAD** | `(register, 0x5080, 1)` | `(const, 0x1b1, 4), (unique, 0x1a4700, 8)` | Load value from memory address |
| 727 | `0x532f34` | **PTRSUB** | `(unique, 0x100005ff, 8)` | `(const, 0x0, 8), (const, 0xb06248, 8)` | Pointer subtraction or struct field offset access |
| 728 | `0x532f38` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x3f333333, 4)` | Floating-point multiplication |
| 729 | `0x532f3c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 730 | `0x532f40` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 731 | `0x532f44` | **CALLOTHER** | `(unique, 0x10000dff, 4)` | `(const, 0x10a, 4), (register, 0x5080, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 732 | `0x532f44` | **INT_ZEXT** | `(register, 0x5080, 4)` | `(register, 0x5080, 1)` | Zero-extend integer to a larger bit-width |
| 733 | `0x532f44` | **CAST** | `(register, 0x5080, 4)` | `(unique, 0x10000dff, 4)` | Type cast without changing bit representation |
| 734 | `0x532f48` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 735 | `0x532f4c` | **TRUNC** | `(register, 0x4010, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 736 | `0x532f50` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(ram, 0xcd7608, 4), (const, 0x41200000, 4)` | Floating-point division |
| 737 | `0x532f58` | **TRUNC** | `(register, 0x4018, 4)` | `(register, 0x5060, 4)` | P-code operation |
| 738 | `0x532f5c` | **TRUNC** | `(register, 0x4020, 4)` | `(register, 0x5040, 4)` | P-code operation |
| 739 | `0x532f60` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3fe00000, 4)` | Floating-point multiplication |
| 740 | `0x532f94` | **CALL** | `` | `(ram, 0x32ba80, 8), (unique, 0x24100, 8), (const, 0x0, 8), (register,...` | Direct function call |
| 741 | `0x532f94` | **SUBPIECE** | `(register, 0x4010, 1)` | `(register, 0x4010, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 742 | `0x532f94` | **SUBPIECE** | `(register, 0x4018, 1)` | `(register, 0x4018, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 743 | `0x532f94` | **SUBPIECE** | `(register, 0x4020, 1)` | `(register, 0x4020, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 744 | `0x532f94` | **INDIRECT** | `(ram, 0xb0624c, 8)` | `(ram, 0xb0624c, 8), (const, 0x30d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 745 | `0x532f94` | **INDIRECT** | `(ram, 0xb06254, 4)` | `(ram, 0xb06254, 4), (const, 0x30d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 746 | `0x532f94` | **INDIRECT** | `(ram, 0xb06258, 1)` | `(ram, 0xb06258, 1), (const, 0x30d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 747 | `0x532f94` | **INDIRECT** | `(ram, 0xb06260, 8)` | `(ram, 0xb06260, 8), (const, 0x30d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 748 | `0x532f94` | **INDIRECT** | `(ram, 0xb06268, 4)` | `(ram, 0xb06268, 4), (const, 0x30d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 749 | `0x532f94` | **INDIRECT** | `(ram, 0xb06270, 1)` | `(ram, 0xb06270, 1), (const, 0x30d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 750 | `0x532f94` | **INDIRECT** | `(ram, 0xb06278, 8)` | `(ram, 0xb06278, 8), (const, 0x30d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 751 | `0x532f94` | **INDIRECT** | `(ram, 0xb06280, 4)` | `(ram, 0xb06280, 4), (const, 0x30d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 752 | `0x532f94` | **INDIRECT** | `(ram, 0xb06288, 1)` | `(ram, 0xb06288, 1), (const, 0x30d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 753 | `0x532f94` | **INDIRECT** | `(ram, 0xb06290, 8)` | `(ram, 0xb06290, 8), (const, 0x30d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 754 | `0x532f94` | **INDIRECT** | `(ram, 0xb06298, 4)` | `(ram, 0xb06298, 4), (const, 0x30d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 755 | `0x532f94` | **INDIRECT** | `(ram, 0xb062a0, 1)` | `(ram, 0xb062a0, 1), (const, 0x30d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 756 | `0x532f94` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(register, 0x5000, 4), (const, 0x30d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 757 | `0x532f94` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(register, 0x5020, 4), (const, 0x30d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 758 | `0x532f94` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(register, 0x5040, 4), (const, 0x30d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 759 | `0x532f94` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(register, 0x5000, 4), (const, 0x30d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 760 | `0x532f94` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(register, 0x5060, 4), (const, 0x30d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 761 | `0x532f94` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(register, 0x5060, 4), (const, 0x30d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 762 | `0x532f94` | **INDIRECT** | `(ram, 0x9861c0, 2)` | `(ram, 0x9861c0, 2), (const, 0x30d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 763 | `0x532f94` | **INDIRECT** | `(ram, 0x9861c4, 2)` | `(ram, 0x9861c4, 2), (const, 0x30d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 764 | `0x532f94` | **INDIRECT** | `(ram, 0x9861ca, 2)` | `(ram, 0x9861ca, 2), (const, 0x30d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 765 | `0x532f94` | **INDIRECT** | `(ram, 0x9861cc, 2)` | `(ram, 0x9861cc, 2), (const, 0x30d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 766 | `0x532f94` | **INDIRECT** | `(ram, 0x9861ce, 2)` | `(ram, 0x9861ce, 2), (const, 0x30d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 767 | `0x532f94` | **INDIRECT** | `(ram, 0x9861d0, 2)` | `(ram, 0x9861d0, 2), (const, 0x30d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 768 | `0x532f94` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x30d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 769 | `0x532f94` | **INDIRECT** | `(ram, 0xa76905, 1)` | `(ram, 0xa76905, 1), (const, 0x30d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 770 | `0x532f94` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x30d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 771 | `0x532f94` | **INDIRECT** | `(ram, 0xcbb254, 8)` | `(ram, 0xcbb254, 8), (const, 0x30d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 772 | `0x532f94` | **INDIRECT** | `(ram, 0xcd7608, 4)` | `(ram, 0xcd7608, 4), (const, 0x30d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 773 | `0x532f94` | **INDIRECT** | `(ram, 0xcd760c, 4)` | `(ram, 0xcd760c, 4), (const, 0x30d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 774 | `0x532f94` | **INDIRECT** | `(ram, 0xcd7620, 4)` | `(ram, 0xcd7620, 4), (const, 0x30d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 775 | `0x532f94` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x30d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 776 | `0x532f94` | **INDIRECT** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (const, 0x30d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 777 | `0x532f94` | **INDIRECT** | `(ram, 0xe217ac, 4)` | `(ram, 0xe217ac, 4), (const, 0x30d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 778 | `0x532f9c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 779 | `0x532f9c` | **PTRSUB** | `(unique, 0x100007b7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 780 | `0x532f9c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100007b7, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 781 | `0x532fa0` | **PIECE** | `(unique, 0x10000526, 8)` | `(unique, 0x1000052a, 4), (unique, 0x10000526, 4)` | Concatenate two values into a larger one |
| 782 | `0x532fa0` | **PIECE** | `(unique, 0x10000526, 12)` | `(unique, 0x1000052e, 4), (unique, 0x10000526, 8)` | Concatenate two values into a larger one |
| 783 | `0x532fa0` | **COPY** | `(unique, 0x1000052e, 4)` | `(stack, 0xffffffffffffff48, 4)` | Direct copy/assignment of a value |
| 784 | `0x532fa0` | **COPY** | `(unique, 0x1000052a, 4)` | `(stack, 0xffffffffffffff44, 4)` | Direct copy/assignment of a value |
| 785 | `0x532fa0` | **COPY** | `(unique, 0x10000526, 4)` | `(stack, 0xffffffffffffff40, 4)` | Direct copy/assignment of a value |
| 786 | `0x532fa4` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 787 | `0x532fa4` | **CBRANCH** | `` | `(ram, 0x532fc0, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 788 | `0x532fac` | **CALL** | `` | `(ram, 0x325610, 8), (unique, 0x10000e03, 8)` | Direct function call |
| 789 | `0x532fac` | **INDIRECT** | `(ram, 0xb0624c, 8)` | `(ram, 0xb0624c, 8), (const, 0x326, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 790 | `0x532fac` | **INDIRECT** | `(ram, 0xb06254, 4)` | `(ram, 0xb06254, 4), (const, 0x326, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 791 | `0x532fac` | **INDIRECT** | `(ram, 0xb06258, 1)` | `(ram, 0xb06258, 1), (const, 0x326, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 792 | `0x532fac` | **INDIRECT** | `(ram, 0xb06260, 8)` | `(ram, 0xb06260, 8), (const, 0x326, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 793 | `0x532fac` | **INDIRECT** | `(ram, 0xb06268, 4)` | `(ram, 0xb06268, 4), (const, 0x326, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 794 | `0x532fac` | **INDIRECT** | `(ram, 0xb06270, 1)` | `(ram, 0xb06270, 1), (const, 0x326, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 795 | `0x532fac` | **INDIRECT** | `(ram, 0xb06278, 8)` | `(ram, 0xb06278, 8), (const, 0x326, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 796 | `0x532fac` | **INDIRECT** | `(ram, 0xb06280, 4)` | `(ram, 0xb06280, 4), (const, 0x326, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 797 | `0x532fac` | **INDIRECT** | `(ram, 0xb06288, 1)` | `(ram, 0xb06288, 1), (const, 0x326, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 798 | `0x532fac` | **INDIRECT** | `(ram, 0xb06290, 8)` | `(ram, 0xb06290, 8), (const, 0x326, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 799 | `0x532fac` | **INDIRECT** | `(ram, 0xb06298, 4)` | `(ram, 0xb06298, 4), (const, 0x326, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 800 | `0x532fac` | **INDIRECT** | `(ram, 0xb062a0, 1)` | `(ram, 0xb062a0, 1), (const, 0x326, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 801 | `0x532fac` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x326, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 802 | `0x532fac` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x326, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 803 | `0x532fac` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x326, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 804 | `0x532fac` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x326, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 805 | `0x532fac` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x326, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 806 | `0x532fac` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x326, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 807 | `0x532fac` | **INDIRECT** | `(ram, 0x9861c0, 2)` | `(ram, 0x9861c0, 2), (const, 0x326, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 808 | `0x532fac` | **INDIRECT** | `(ram, 0x9861c4, 2)` | `(ram, 0x9861c4, 2), (const, 0x326, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 809 | `0x532fac` | **INDIRECT** | `(ram, 0x9861ca, 2)` | `(ram, 0x9861ca, 2), (const, 0x326, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 810 | `0x532fac` | **INDIRECT** | `(ram, 0x9861cc, 2)` | `(ram, 0x9861cc, 2), (const, 0x326, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 811 | `0x532fac` | **INDIRECT** | `(ram, 0x9861ce, 2)` | `(ram, 0x9861ce, 2), (const, 0x326, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 812 | `0x532fac` | **INDIRECT** | `(ram, 0x9861d0, 2)` | `(ram, 0x9861d0, 2), (const, 0x326, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 813 | `0x532fac` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x326, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 814 | `0x532fac` | **INDIRECT** | `(ram, 0xa76905, 1)` | `(ram, 0xa76905, 1), (const, 0x326, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 815 | `0x532fac` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x326, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 816 | `0x532fac` | **INDIRECT** | `(ram, 0xcbb254, 8)` | `(ram, 0xcbb254, 8), (const, 0x326, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 817 | `0x532fac` | **INDIRECT** | `(ram, 0xcd7608, 4)` | `(ram, 0xcd7608, 4), (const, 0x326, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 818 | `0x532fac` | **INDIRECT** | `(ram, 0xcd760c, 4)` | `(ram, 0xcd760c, 4), (const, 0x326, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 819 | `0x532fac` | **INDIRECT** | `(ram, 0xcd7620, 4)` | `(ram, 0xcd7620, 4), (const, 0x326, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 820 | `0x532fac` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x326, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 821 | `0x532fac` | **INDIRECT** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (const, 0x326, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 822 | `0x532fac` | **INDIRECT** | `(ram, 0xe217ac, 4)` | `(ram, 0xe217ac, 4), (const, 0x326, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 823 | `0x532fac` | **PTRSUB** | `(unique, 0x10000e03, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 824 | `0x532fb0` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 825 | `0x532fb0` | **PTRSUB** | `(unique, 0x100007c7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 826 | `0x532fb0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100007c7, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 827 | `0x532fb8` | **CALL** | `` | `(ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 828 | `0x532fb8` | **INDIRECT** | `(ram, 0xb0624c, 8)` | `(ram, 0xb0624c, 8), (const, 0x32b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 829 | `0x532fb8` | **INDIRECT** | `(ram, 0xb06254, 4)` | `(ram, 0xb06254, 4), (const, 0x32b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 830 | `0x532fb8` | **INDIRECT** | `(ram, 0xb06258, 1)` | `(ram, 0xb06258, 1), (const, 0x32b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 831 | `0x532fb8` | **INDIRECT** | `(ram, 0xb06260, 8)` | `(ram, 0xb06260, 8), (const, 0x32b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 832 | `0x532fb8` | **INDIRECT** | `(ram, 0xb06268, 4)` | `(ram, 0xb06268, 4), (const, 0x32b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 833 | `0x532fb8` | **INDIRECT** | `(ram, 0xb06270, 1)` | `(ram, 0xb06270, 1), (const, 0x32b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 834 | `0x532fb8` | **INDIRECT** | `(ram, 0xb06278, 8)` | `(ram, 0xb06278, 8), (const, 0x32b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 835 | `0x532fb8` | **INDIRECT** | `(ram, 0xb06280, 4)` | `(ram, 0xb06280, 4), (const, 0x32b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 836 | `0x532fb8` | **INDIRECT** | `(ram, 0xb06288, 1)` | `(ram, 0xb06288, 1), (const, 0x32b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 837 | `0x532fb8` | **INDIRECT** | `(ram, 0xb06290, 8)` | `(ram, 0xb06290, 8), (const, 0x32b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 838 | `0x532fb8` | **INDIRECT** | `(ram, 0xb06298, 4)` | `(ram, 0xb06298, 4), (const, 0x32b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 839 | `0x532fb8` | **INDIRECT** | `(ram, 0xb062a0, 1)` | `(ram, 0xb062a0, 1), (const, 0x32b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 840 | `0x532fb8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x32b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 841 | `0x532fb8` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x32b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 842 | `0x532fb8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x32b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 843 | `0x532fb8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x32b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 844 | `0x532fb8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x32b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 845 | `0x532fb8` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x32b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 846 | `0x532fb8` | **INDIRECT** | `(ram, 0x9861c0, 2)` | `(ram, 0x9861c0, 2), (const, 0x32b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 847 | `0x532fb8` | **INDIRECT** | `(ram, 0x9861c4, 2)` | `(ram, 0x9861c4, 2), (const, 0x32b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 848 | `0x532fb8` | **INDIRECT** | `(ram, 0x9861ca, 2)` | `(ram, 0x9861ca, 2), (const, 0x32b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 849 | `0x532fb8` | **INDIRECT** | `(ram, 0x9861cc, 2)` | `(ram, 0x9861cc, 2), (const, 0x32b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 850 | `0x532fb8` | **INDIRECT** | `(ram, 0x9861ce, 2)` | `(ram, 0x9861ce, 2), (const, 0x32b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 851 | `0x532fb8` | **INDIRECT** | `(ram, 0x9861d0, 2)` | `(ram, 0x9861d0, 2), (const, 0x32b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 852 | `0x532fb8` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x32b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 853 | `0x532fb8` | **INDIRECT** | `(ram, 0xa76905, 1)` | `(ram, 0xa76905, 1), (const, 0x32b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 854 | `0x532fb8` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x32b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 855 | `0x532fb8` | **INDIRECT** | `(ram, 0xcbb254, 8)` | `(ram, 0xcbb254, 8), (const, 0x32b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 856 | `0x532fb8` | **INDIRECT** | `(ram, 0xcd7608, 4)` | `(ram, 0xcd7608, 4), (const, 0x32b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 857 | `0x532fb8` | **INDIRECT** | `(ram, 0xcd760c, 4)` | `(ram, 0xcd760c, 4), (const, 0x32b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 858 | `0x532fb8` | **INDIRECT** | `(ram, 0xcd7620, 4)` | `(ram, 0xcd7620, 4), (const, 0x32b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 859 | `0x532fb8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x32b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 860 | `0x532fb8` | **INDIRECT** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (const, 0x32b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 861 | `0x532fb8` | **INDIRECT** | `(ram, 0xe217ac, 4)` | `(ram, 0xe217ac, 4), (const, 0x32b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 862 | `0x532fbc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 863 | `0x532fbc` | **PTRSUB** | `(unique, 0x100007d7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 864 | `0x532fbc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100007d7, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 865 | `0x532fc0` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 866 | `0x532fc0` | **MULTIEQUAL** | `(ram, 0xb0624c, 8)` | `(ram, 0xb0624c, 8), (ram, 0xb0624c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 867 | `0x532fc0` | **MULTIEQUAL** | `(ram, 0xb06254, 4)` | `(ram, 0xb06254, 4), (ram, 0xb06254, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 868 | `0x532fc0` | **MULTIEQUAL** | `(ram, 0xb06258, 1)` | `(ram, 0xb06258, 1), (ram, 0xb06258, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 869 | `0x532fc0` | **MULTIEQUAL** | `(ram, 0xb06260, 8)` | `(ram, 0xb06260, 8), (ram, 0xb06260, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 870 | `0x532fc0` | **MULTIEQUAL** | `(ram, 0xb06268, 4)` | `(ram, 0xb06268, 4), (ram, 0xb06268, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 871 | `0x532fc0` | **MULTIEQUAL** | `(ram, 0xb06270, 1)` | `(ram, 0xb06270, 1), (ram, 0xb06270, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 872 | `0x532fc0` | **MULTIEQUAL** | `(ram, 0xb06278, 8)` | `(ram, 0xb06278, 8), (ram, 0xb06278, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 873 | `0x532fc0` | **MULTIEQUAL** | `(ram, 0xb06280, 4)` | `(ram, 0xb06280, 4), (ram, 0xb06280, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 874 | `0x532fc0` | **MULTIEQUAL** | `(ram, 0xb06288, 1)` | `(ram, 0xb06288, 1), (ram, 0xb06288, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 875 | `0x532fc0` | **MULTIEQUAL** | `(ram, 0xb06290, 8)` | `(ram, 0xb06290, 8), (ram, 0xb06290, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 876 | `0x532fc0` | **MULTIEQUAL** | `(ram, 0xb06298, 4)` | `(ram, 0xb06298, 4), (ram, 0xb06298, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 877 | `0x532fc0` | **MULTIEQUAL** | `(ram, 0xb062a0, 1)` | `(ram, 0xb062a0, 1), (ram, 0xb062a0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 878 | `0x532fc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 879 | `0x532fc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 880 | `0x532fc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 881 | `0x532fc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 882 | `0x532fc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 883 | `0x532fc0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 884 | `0x532fc0` | **MULTIEQUAL** | `(ram, 0x9861c0, 2)` | `(ram, 0x9861c0, 2), (ram, 0x9861c0, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 885 | `0x532fc0` | **MULTIEQUAL** | `(ram, 0x9861c4, 2)` | `(ram, 0x9861c4, 2), (ram, 0x9861c4, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 886 | `0x532fc0` | **MULTIEQUAL** | `(ram, 0x9861ca, 2)` | `(ram, 0x9861ca, 2), (ram, 0x9861ca, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 887 | `0x532fc0` | **MULTIEQUAL** | `(ram, 0x9861cc, 2)` | `(ram, 0x9861cc, 2), (ram, 0x9861cc, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 888 | `0x532fc0` | **MULTIEQUAL** | `(ram, 0x9861ce, 2)` | `(ram, 0x9861ce, 2), (ram, 0x9861ce, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 889 | `0x532fc0` | **MULTIEQUAL** | `(ram, 0x9861d0, 2)` | `(ram, 0x9861d0, 2), (ram, 0x9861d0, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 890 | `0x532fc0` | **MULTIEQUAL** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (ram, 0x9beb48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 891 | `0x532fc0` | **MULTIEQUAL** | `(ram, 0xa76905, 1)` | `(ram, 0xa76905, 1), (ram, 0xa76905, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 892 | `0x532fc0` | **MULTIEQUAL** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (ram, 0xcbb250, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 893 | `0x532fc0` | **MULTIEQUAL** | `(ram, 0xcbb254, 8)` | `(ram, 0xcbb254, 8), (ram, 0xcbb254, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 894 | `0x532fc0` | **MULTIEQUAL** | `(ram, 0xcd7608, 4)` | `(ram, 0xcd7608, 4), (ram, 0xcd7608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 895 | `0x532fc0` | **MULTIEQUAL** | `(ram, 0xcd760c, 4)` | `(ram, 0xcd760c, 4), (ram, 0xcd760c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 896 | `0x532fc0` | **MULTIEQUAL** | `(ram, 0xcd7620, 4)` | `(ram, 0xcd7620, 4), (ram, 0xcd7620, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 897 | `0x532fc0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 898 | `0x532fc0` | **MULTIEQUAL** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (ram, 0xdeb1e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 899 | `0x532fc0` | **MULTIEQUAL** | `(ram, 0xe217ac, 4)` | `(ram, 0xe217ac, 4), (ram, 0xe217ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 900 | `0x532fc4` | **PTRSUB** | `(unique, 0x10000cd9, 8)` | `(register, 0x4040, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 901 | `0x532fc4` | **PTRSUB** | `(unique, 0x10000ce1, 8)` | `(register, 0x4040, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 902 | `0x532fc4` | **PTRSUB** | `(unique, 0x10000ce9, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 903 | `0x532fc4` | **PIECE** | `(unique, 0x100004bc, 8)` | `(unique, 0x100004c0, 4), (unique, 0x100004bc, 4)` | Concatenate two values into a larger one |
| 904 | `0x532fc4` | **PIECE** | `(unique, 0x100004b8, 12)` | `(unique, 0x100004bc, 8), (unique, 0x100004b8, 4)` | Concatenate two values into a larger one |
| 905 | `0x532fc4` | **LOAD** | `(unique, 0x100004b8, 4)` | `(const, 0x1b1, 4), (unique, 0x10000cd9, 8)` | Load value from memory address |
| 906 | `0x532fc4` | **LOAD** | `(unique, 0x100004bc, 4)` | `(const, 0x1b1, 4), (unique, 0x10000ce1, 8)` | Load value from memory address |
| 907 | `0x532fc4` | **LOAD** | `(unique, 0x100004c0, 4)` | `(const, 0x1b1, 4), (unique, 0x10000ce9, 8)` | Load value from memory address |
| 908 | `0x532fc8` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 909 | `0x532fc8` | **CBRANCH** | `` | `(ram, 0x532fe4, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 910 | `0x532fd0` | **CALL** | `` | `(ram, 0x325610, 8), (unique, 0x10000e0b, 8)` | Direct function call |
| 911 | `0x532fd0` | **INDIRECT** | `(ram, 0xb0624c, 8)` | `(ram, 0xb0624c, 8), (const, 0x344, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 912 | `0x532fd0` | **INDIRECT** | `(ram, 0xb06254, 4)` | `(ram, 0xb06254, 4), (const, 0x344, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 913 | `0x532fd0` | **INDIRECT** | `(ram, 0xb06258, 1)` | `(ram, 0xb06258, 1), (const, 0x344, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 914 | `0x532fd0` | **INDIRECT** | `(ram, 0xb06260, 8)` | `(ram, 0xb06260, 8), (const, 0x344, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 915 | `0x532fd0` | **INDIRECT** | `(ram, 0xb06268, 4)` | `(ram, 0xb06268, 4), (const, 0x344, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 916 | `0x532fd0` | **INDIRECT** | `(ram, 0xb06270, 1)` | `(ram, 0xb06270, 1), (const, 0x344, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 917 | `0x532fd0` | **INDIRECT** | `(ram, 0xb06278, 8)` | `(ram, 0xb06278, 8), (const, 0x344, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 918 | `0x532fd0` | **INDIRECT** | `(ram, 0xb06280, 4)` | `(ram, 0xb06280, 4), (const, 0x344, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 919 | `0x532fd0` | **INDIRECT** | `(ram, 0xb06288, 1)` | `(ram, 0xb06288, 1), (const, 0x344, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 920 | `0x532fd0` | **INDIRECT** | `(ram, 0xb06290, 8)` | `(ram, 0xb06290, 8), (const, 0x344, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 921 | `0x532fd0` | **INDIRECT** | `(ram, 0xb06298, 4)` | `(ram, 0xb06298, 4), (const, 0x344, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 922 | `0x532fd0` | **INDIRECT** | `(ram, 0xb062a0, 1)` | `(ram, 0xb062a0, 1), (const, 0x344, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 923 | `0x532fd0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x344, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 924 | `0x532fd0` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x344, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 925 | `0x532fd0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x344, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 926 | `0x532fd0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x344, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 927 | `0x532fd0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x344, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 928 | `0x532fd0` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x344, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 929 | `0x532fd0` | **INDIRECT** | `(ram, 0x9861c0, 2)` | `(ram, 0x9861c0, 2), (const, 0x344, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 930 | `0x532fd0` | **INDIRECT** | `(ram, 0x9861c4, 2)` | `(ram, 0x9861c4, 2), (const, 0x344, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 931 | `0x532fd0` | **INDIRECT** | `(ram, 0x9861ca, 2)` | `(ram, 0x9861ca, 2), (const, 0x344, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 932 | `0x532fd0` | **INDIRECT** | `(ram, 0x9861cc, 2)` | `(ram, 0x9861cc, 2), (const, 0x344, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 933 | `0x532fd0` | **INDIRECT** | `(ram, 0x9861ce, 2)` | `(ram, 0x9861ce, 2), (const, 0x344, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 934 | `0x532fd0` | **INDIRECT** | `(ram, 0x9861d0, 2)` | `(ram, 0x9861d0, 2), (const, 0x344, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 935 | `0x532fd0` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x344, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 936 | `0x532fd0` | **INDIRECT** | `(ram, 0xa76905, 1)` | `(ram, 0xa76905, 1), (const, 0x344, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 937 | `0x532fd0` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x344, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 938 | `0x532fd0` | **INDIRECT** | `(ram, 0xcbb254, 8)` | `(ram, 0xcbb254, 8), (const, 0x344, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 939 | `0x532fd0` | **INDIRECT** | `(ram, 0xcd7608, 4)` | `(ram, 0xcd7608, 4), (const, 0x344, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 940 | `0x532fd0` | **INDIRECT** | `(ram, 0xcd760c, 4)` | `(ram, 0xcd760c, 4), (const, 0x344, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 941 | `0x532fd0` | **INDIRECT** | `(ram, 0xcd7620, 4)` | `(ram, 0xcd7620, 4), (const, 0x344, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 942 | `0x532fd0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x344, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 943 | `0x532fd0` | **INDIRECT** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (const, 0x344, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 944 | `0x532fd0` | **INDIRECT** | `(ram, 0xe217ac, 4)` | `(ram, 0xe217ac, 4), (const, 0x344, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 945 | `0x532fd0` | **PTRSUB** | `(unique, 0x10000e0b, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 946 | `0x532fd4` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 947 | `0x532fd4` | **PTRSUB** | `(unique, 0x100007ef, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 948 | `0x532fd4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100007ef, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 949 | `0x532fdc` | **CALL** | `` | `(ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 950 | `0x532fdc` | **INDIRECT** | `(ram, 0xb0624c, 8)` | `(ram, 0xb0624c, 8), (const, 0x349, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 951 | `0x532fdc` | **INDIRECT** | `(ram, 0xb06254, 4)` | `(ram, 0xb06254, 4), (const, 0x349, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 952 | `0x532fdc` | **INDIRECT** | `(ram, 0xb06258, 1)` | `(ram, 0xb06258, 1), (const, 0x349, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 953 | `0x532fdc` | **INDIRECT** | `(ram, 0xb06260, 8)` | `(ram, 0xb06260, 8), (const, 0x349, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 954 | `0x532fdc` | **INDIRECT** | `(ram, 0xb06268, 4)` | `(ram, 0xb06268, 4), (const, 0x349, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 955 | `0x532fdc` | **INDIRECT** | `(ram, 0xb06270, 1)` | `(ram, 0xb06270, 1), (const, 0x349, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 956 | `0x532fdc` | **INDIRECT** | `(ram, 0xb06278, 8)` | `(ram, 0xb06278, 8), (const, 0x349, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 957 | `0x532fdc` | **INDIRECT** | `(ram, 0xb06280, 4)` | `(ram, 0xb06280, 4), (const, 0x349, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 958 | `0x532fdc` | **INDIRECT** | `(ram, 0xb06288, 1)` | `(ram, 0xb06288, 1), (const, 0x349, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 959 | `0x532fdc` | **INDIRECT** | `(ram, 0xb06290, 8)` | `(ram, 0xb06290, 8), (const, 0x349, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 960 | `0x532fdc` | **INDIRECT** | `(ram, 0xb06298, 4)` | `(ram, 0xb06298, 4), (const, 0x349, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 961 | `0x532fdc` | **INDIRECT** | `(ram, 0xb062a0, 1)` | `(ram, 0xb062a0, 1), (const, 0x349, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 962 | `0x532fdc` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x349, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 963 | `0x532fdc` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x349, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 964 | `0x532fdc` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x349, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 965 | `0x532fdc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x349, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 966 | `0x532fdc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x349, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 967 | `0x532fdc` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x349, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 968 | `0x532fdc` | **INDIRECT** | `(ram, 0x9861c0, 2)` | `(ram, 0x9861c0, 2), (const, 0x349, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 969 | `0x532fdc` | **INDIRECT** | `(ram, 0x9861c4, 2)` | `(ram, 0x9861c4, 2), (const, 0x349, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 970 | `0x532fdc` | **INDIRECT** | `(ram, 0x9861ca, 2)` | `(ram, 0x9861ca, 2), (const, 0x349, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 971 | `0x532fdc` | **INDIRECT** | `(ram, 0x9861cc, 2)` | `(ram, 0x9861cc, 2), (const, 0x349, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 972 | `0x532fdc` | **INDIRECT** | `(ram, 0x9861ce, 2)` | `(ram, 0x9861ce, 2), (const, 0x349, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 973 | `0x532fdc` | **INDIRECT** | `(ram, 0x9861d0, 2)` | `(ram, 0x9861d0, 2), (const, 0x349, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 974 | `0x532fdc` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x349, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 975 | `0x532fdc` | **INDIRECT** | `(ram, 0xa76905, 1)` | `(ram, 0xa76905, 1), (const, 0x349, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 976 | `0x532fdc` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x349, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 977 | `0x532fdc` | **INDIRECT** | `(ram, 0xcbb254, 8)` | `(ram, 0xcbb254, 8), (const, 0x349, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 978 | `0x532fdc` | **INDIRECT** | `(ram, 0xcd7608, 4)` | `(ram, 0xcd7608, 4), (const, 0x349, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 979 | `0x532fdc` | **INDIRECT** | `(ram, 0xcd760c, 4)` | `(ram, 0xcd760c, 4), (const, 0x349, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 980 | `0x532fdc` | **INDIRECT** | `(ram, 0xcd7620, 4)` | `(ram, 0xcd7620, 4), (const, 0x349, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 981 | `0x532fdc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x349, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 982 | `0x532fdc` | **INDIRECT** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (const, 0x349, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 983 | `0x532fdc` | **INDIRECT** | `(ram, 0xe217ac, 4)` | `(ram, 0xe217ac, 4), (const, 0x349, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 984 | `0x532fe0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 985 | `0x532fe0` | **PTRSUB** | `(unique, 0x100007ff, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 986 | `0x532fe0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100007ff, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 987 | `0x532fe4` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 988 | `0x532fe4` | **MULTIEQUAL** | `(ram, 0xb0624c, 8)` | `(ram, 0xb0624c, 8), (ram, 0xb0624c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 989 | `0x532fe4` | **MULTIEQUAL** | `(ram, 0xb06254, 4)` | `(ram, 0xb06254, 4), (ram, 0xb06254, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 990 | `0x532fe4` | **MULTIEQUAL** | `(ram, 0xb06258, 1)` | `(ram, 0xb06258, 1), (ram, 0xb06258, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 991 | `0x532fe4` | **MULTIEQUAL** | `(ram, 0xb06260, 8)` | `(ram, 0xb06260, 8), (ram, 0xb06260, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 992 | `0x532fe4` | **MULTIEQUAL** | `(ram, 0xb06268, 4)` | `(ram, 0xb06268, 4), (ram, 0xb06268, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 993 | `0x532fe4` | **MULTIEQUAL** | `(ram, 0xb06270, 1)` | `(ram, 0xb06270, 1), (ram, 0xb06270, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 994 | `0x532fe4` | **MULTIEQUAL** | `(ram, 0xb06278, 8)` | `(ram, 0xb06278, 8), (ram, 0xb06278, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 995 | `0x532fe4` | **MULTIEQUAL** | `(ram, 0xb06280, 4)` | `(ram, 0xb06280, 4), (ram, 0xb06280, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 996 | `0x532fe4` | **MULTIEQUAL** | `(ram, 0xb06288, 1)` | `(ram, 0xb06288, 1), (ram, 0xb06288, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 997 | `0x532fe4` | **MULTIEQUAL** | `(ram, 0xb06290, 8)` | `(ram, 0xb06290, 8), (ram, 0xb06290, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 998 | `0x532fe4` | **MULTIEQUAL** | `(ram, 0xb06298, 4)` | `(ram, 0xb06298, 4), (ram, 0xb06298, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 999 | `0x532fe4` | **MULTIEQUAL** | `(ram, 0xb062a0, 1)` | `(ram, 0xb062a0, 1), (ram, 0xb062a0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1000 | `0x532fe4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1001 | `0x532fe4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1002 | `0x532fe4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1003 | `0x532fe4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1004 | `0x532fe4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1005 | `0x532fe4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1006 | `0x532fe4` | **MULTIEQUAL** | `(ram, 0x9861c0, 2)` | `(ram, 0x9861c0, 2), (ram, 0x9861c0, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1007 | `0x532fe4` | **MULTIEQUAL** | `(ram, 0x9861c4, 2)` | `(ram, 0x9861c4, 2), (ram, 0x9861c4, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1008 | `0x532fe4` | **MULTIEQUAL** | `(ram, 0x9861ca, 2)` | `(ram, 0x9861ca, 2), (ram, 0x9861ca, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1009 | `0x532fe4` | **MULTIEQUAL** | `(ram, 0x9861cc, 2)` | `(ram, 0x9861cc, 2), (ram, 0x9861cc, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1010 | `0x532fe4` | **MULTIEQUAL** | `(ram, 0x9861ce, 2)` | `(ram, 0x9861ce, 2), (ram, 0x9861ce, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1011 | `0x532fe4` | **MULTIEQUAL** | `(ram, 0x9861d0, 2)` | `(ram, 0x9861d0, 2), (ram, 0x9861d0, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1012 | `0x532fe4` | **MULTIEQUAL** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (ram, 0x9beb48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1013 | `0x532fe4` | **MULTIEQUAL** | `(ram, 0xa76905, 1)` | `(ram, 0xa76905, 1), (ram, 0xa76905, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1014 | `0x532fe4` | **MULTIEQUAL** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (ram, 0xcbb250, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1015 | `0x532fe4` | **MULTIEQUAL** | `(ram, 0xcbb254, 8)` | `(ram, 0xcbb254, 8), (ram, 0xcbb254, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1016 | `0x532fe4` | **MULTIEQUAL** | `(ram, 0xcd7608, 4)` | `(ram, 0xcd7608, 4), (ram, 0xcd7608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1017 | `0x532fe4` | **MULTIEQUAL** | `(ram, 0xcd760c, 4)` | `(ram, 0xcd760c, 4), (ram, 0xcd760c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1018 | `0x532fe4` | **MULTIEQUAL** | `(ram, 0xcd7620, 4)` | `(ram, 0xcd7620, 4), (ram, 0xcd7620, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1019 | `0x532fe4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1020 | `0x532fe4` | **MULTIEQUAL** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (ram, 0xdeb1e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1021 | `0x532fe4` | **MULTIEQUAL** | `(ram, 0xe217ac, 4)` | `(ram, 0xe217ac, 4), (ram, 0xe217ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1022 | `0x532fe8` | **PTRSUB** | `(unique, 0x10000cf1, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1023 | `0x532fe8` | **PTRSUB** | `(unique, 0x10000cf9, 8)` | `(register, 0x4040, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1024 | `0x532fe8` | **PTRSUB** | `(unique, 0x10000d01, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1025 | `0x532fe8` | **PIECE** | `(unique, 0x100005c7, 8)` | `(unique, 0x100005cb, 4), (unique, 0x100005c7, 4)` | Concatenate two values into a larger one |
| 1026 | `0x532fe8` | **PIECE** | `(unique, 0x100005c3, 12)` | `(unique, 0x100005c7, 8), (unique, 0x100005c3, 4)` | Concatenate two values into a larger one |
| 1027 | `0x532fe8` | **LOAD** | `(unique, 0x100005c3, 4)` | `(const, 0x1b1, 4), (unique, 0x10000cf1, 8)` | Load value from memory address |
| 1028 | `0x532fe8` | **LOAD** | `(unique, 0x100005c7, 4)` | `(const, 0x1b1, 4), (unique, 0x10000cf9, 8)` | Load value from memory address |
| 1029 | `0x532fe8` | **LOAD** | `(unique, 0x100005cb, 4)` | `(const, 0x1b1, 4), (unique, 0x10000d01, 8)` | Load value from memory address |
| 1030 | `0x533024` | **CALL** | `` | `(ram, 0x31c0e0, 8), (unique, 0x10000526, 12), (unique, 0x100004b8, 12...` | Direct function call |
| 1031 | `0x533024` | **SUBPIECE** | `(unique, 0x100004a2, 1)` | `(register, 0x40c8, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1032 | `0x533024` | **INDIRECT** | `(ram, 0xb0624c, 8)` | `(ram, 0xb0624c, 8), (const, 0x378, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1033 | `0x533024` | **INDIRECT** | `(ram, 0xb06254, 4)` | `(ram, 0xb06254, 4), (const, 0x378, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1034 | `0x533024` | **INDIRECT** | `(ram, 0xb06258, 1)` | `(ram, 0xb06258, 1), (const, 0x378, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1035 | `0x533024` | **INDIRECT** | `(ram, 0xb06260, 8)` | `(ram, 0xb06260, 8), (const, 0x378, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1036 | `0x533024` | **INDIRECT** | `(ram, 0xb06268, 4)` | `(ram, 0xb06268, 4), (const, 0x378, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1037 | `0x533024` | **INDIRECT** | `(ram, 0xb06270, 1)` | `(ram, 0xb06270, 1), (const, 0x378, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1038 | `0x533024` | **INDIRECT** | `(ram, 0xb06278, 8)` | `(ram, 0xb06278, 8), (const, 0x378, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1039 | `0x533024` | **INDIRECT** | `(ram, 0xb06280, 4)` | `(ram, 0xb06280, 4), (const, 0x378, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1040 | `0x533024` | **INDIRECT** | `(ram, 0xb06288, 1)` | `(ram, 0xb06288, 1), (const, 0x378, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1041 | `0x533024` | **INDIRECT** | `(ram, 0xb06290, 8)` | `(ram, 0xb06290, 8), (const, 0x378, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1042 | `0x533024` | **INDIRECT** | `(ram, 0xb06298, 4)` | `(ram, 0xb06298, 4), (const, 0x378, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1043 | `0x533024` | **INDIRECT** | `(ram, 0xb062a0, 1)` | `(ram, 0xb062a0, 1), (const, 0x378, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1044 | `0x533024` | **INT_ZEXT** | `(unique, 0x100004f6, 12)` | `(const, 0x0, 8)` | Zero-extend integer to a larger bit-width |
| 1045 | `0x533024` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x378, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1046 | `0x533024` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x378, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1047 | `0x533024` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x378, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1048 | `0x533024` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x378, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1049 | `0x533024` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x378, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1050 | `0x533024` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x378, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1051 | `0x533024` | **INDIRECT** | `(ram, 0x9861c0, 2)` | `(ram, 0x9861c0, 2), (const, 0x378, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1052 | `0x533024` | **INDIRECT** | `(ram, 0x9861c4, 2)` | `(ram, 0x9861c4, 2), (const, 0x378, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1053 | `0x533024` | **INDIRECT** | `(ram, 0x9861ca, 2)` | `(ram, 0x9861ca, 2), (const, 0x378, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1054 | `0x533024` | **INDIRECT** | `(ram, 0x9861cc, 2)` | `(ram, 0x9861cc, 2), (const, 0x378, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1055 | `0x533024` | **INDIRECT** | `(ram, 0x9861ce, 2)` | `(ram, 0x9861ce, 2), (const, 0x378, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1056 | `0x533024` | **INDIRECT** | `(ram, 0x9861d0, 2)` | `(ram, 0x9861d0, 2), (const, 0x378, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1057 | `0x533024` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x378, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1058 | `0x533024` | **INDIRECT** | `(ram, 0xa76905, 1)` | `(ram, 0xa76905, 1), (const, 0x378, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1059 | `0x533024` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x378, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1060 | `0x533024` | **INDIRECT** | `(ram, 0xcbb254, 8)` | `(ram, 0xcbb254, 8), (const, 0x378, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1061 | `0x533024` | **INDIRECT** | `(ram, 0xcd7608, 4)` | `(ram, 0xcd7608, 4), (const, 0x378, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1062 | `0x533024` | **INDIRECT** | `(ram, 0xcd760c, 4)` | `(ram, 0xcd760c, 4), (const, 0x378, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1063 | `0x533024` | **INDIRECT** | `(ram, 0xcd7620, 4)` | `(ram, 0xcd7620, 4), (const, 0x378, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1064 | `0x533024` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x378, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1065 | `0x533024` | **INDIRECT** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (const, 0x378, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1066 | `0x533024` | **INDIRECT** | `(ram, 0xe217ac, 4)` | `(ram, 0xe217ac, 4), (const, 0x378, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1067 | `0x533024` | **CAST** | `(unique, 0x10000e13, 12)` | `(unique, 0x100005c3, 12)` | Type cast without changing bit representation |
| 1068 | `0x533024` | **CAST** | `(unique, 0x10000e1f, 12)` | `(unique, 0x100004f6, 12)` | Type cast without changing bit representation |
| 1069 | `0x533028` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8)` | Integer addition |
| 1070 | `0x533028` | **MULTIEQUAL** | `(ram, 0xb0624c, 8)` | `(ram, 0xb0624c, 8), (ram, 0xb0624c, 8), (ram, 0xb0624c, 8), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 1071 | `0x533028` | **MULTIEQUAL** | `(ram, 0xb06254, 4)` | `(ram, 0xb06254, 4), (ram, 0xb06254, 4), (ram, 0xb06254, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 1072 | `0x533028` | **MULTIEQUAL** | `(ram, 0xb06258, 1)` | `(ram, 0xb06258, 1), (ram, 0xb06258, 1), (ram, 0xb06258, 1), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 1073 | `0x533028` | **MULTIEQUAL** | `(ram, 0xb06260, 8)` | `(ram, 0xb06260, 8), (ram, 0xb06260, 8), (ram, 0xb06260, 8), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 1074 | `0x533028` | **MULTIEQUAL** | `(ram, 0xb06268, 4)` | `(ram, 0xb06268, 4), (ram, 0xb06268, 4), (ram, 0xb06268, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 1075 | `0x533028` | **MULTIEQUAL** | `(ram, 0xb06270, 1)` | `(ram, 0xb06270, 1), (ram, 0xb06270, 1), (ram, 0xb06270, 1), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 1076 | `0x533028` | **MULTIEQUAL** | `(ram, 0xb06278, 8)` | `(ram, 0xb06278, 8), (ram, 0xb06278, 8), (ram, 0xb06278, 8), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 1077 | `0x533028` | **MULTIEQUAL** | `(ram, 0xb06280, 4)` | `(ram, 0xb06280, 4), (ram, 0xb06280, 4), (ram, 0xb06280, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 1078 | `0x533028` | **MULTIEQUAL** | `(ram, 0xb06288, 1)` | `(ram, 0xb06288, 1), (ram, 0xb06288, 1), (ram, 0xb06288, 1), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 1079 | `0x533028` | **MULTIEQUAL** | `(ram, 0xb06290, 8)` | `(ram, 0xb06290, 8), (ram, 0xb06290, 8), (ram, 0xb06290, 8), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 1080 | `0x533028` | **MULTIEQUAL** | `(ram, 0xb06298, 4)` | `(ram, 0xb06298, 4), (ram, 0xb06298, 4), (ram, 0xb06298, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 1081 | `0x533028` | **MULTIEQUAL** | `(ram, 0xb062a0, 1)` | `(ram, 0xb062a0, 1), (ram, 0xb062a0, 1), (ram, 0xb062a0, 1), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 1082 | `0x533028` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (regi...` | SSA phi-node: merge values from multiple control-flow paths |
| 1083 | `0x533028` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (regi...` | SSA phi-node: merge values from multiple control-flow paths |
| 1084 | `0x533028` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (regi...` | SSA phi-node: merge values from multiple control-flow paths |
| 1085 | `0x533028` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (regi...` | SSA phi-node: merge values from multiple control-flow paths |
| 1086 | `0x533028` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (regi...` | SSA phi-node: merge values from multiple control-flow paths |
| 1087 | `0x533028` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (regi...` | SSA phi-node: merge values from multiple control-flow paths |
| 1088 | `0x533028` | **MULTIEQUAL** | `(ram, 0x9861c0, 2)` | `(ram, 0x9861c0, 2), (ram, 0x9861c0, 2), (ram, 0x9861c0, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1089 | `0x533028` | **MULTIEQUAL** | `(ram, 0x9861c4, 2)` | `(ram, 0x9861c4, 2), (ram, 0x9861c4, 2), (ram, 0x9861c4, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1090 | `0x533028` | **MULTIEQUAL** | `(ram, 0x9861ca, 2)` | `(ram, 0x9861ca, 2), (ram, 0x9861ca, 2), (ram, 0x9861ca, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1091 | `0x533028` | **MULTIEQUAL** | `(ram, 0x9861cc, 2)` | `(ram, 0x9861cc, 2), (ram, 0x9861cc, 2), (ram, 0x9861cc, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1092 | `0x533028` | **MULTIEQUAL** | `(ram, 0x9861ce, 2)` | `(ram, 0x9861ce, 2), (ram, 0x9861ce, 2), (ram, 0x9861ce, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1093 | `0x533028` | **MULTIEQUAL** | `(ram, 0x9861d0, 2)` | `(ram, 0x9861d0, 2), (ram, 0x9861d0, 2), (ram, 0x9861d0, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1094 | `0x533028` | **MULTIEQUAL** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (ram, 0x9beb48, 4), (ram, 0x9beb48, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1095 | `0x533028` | **MULTIEQUAL** | `(ram, 0xa76905, 1)` | `(ram, 0xa76905, 1), (ram, 0xa76905, 1), (ram, 0xa76905, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1096 | `0x533028` | **MULTIEQUAL** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (ram, 0xcbb250, 4), (ram, 0xcbb250, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1097 | `0x533028` | **MULTIEQUAL** | `(ram, 0xcbb254, 8)` | `(ram, 0xcbb254, 8), (ram, 0xcbb254, 8), (ram, 0xcbb254, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1098 | `0x533028` | **MULTIEQUAL** | `(ram, 0xcd7608, 4)` | `(ram, 0xcd7608, 4), (ram, 0xcd7608, 4), (ram, 0xcd7608, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1099 | `0x533028` | **MULTIEQUAL** | `(ram, 0xcd760c, 4)` | `(ram, 0xcd760c, 4), (ram, 0xcd760c, 4), (ram, 0xcd760c, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1100 | `0x533028` | **MULTIEQUAL** | `(ram, 0xcd7620, 4)` | `(ram, 0xcd7620, 4), (ram, 0xcd7620, 4), (ram, 0xcd7620, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1101 | `0x533028` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1102 | `0x533028` | **MULTIEQUAL** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (ram, 0xdeb1e8, 8), (ram, 0xdeb1e8, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1103 | `0x533028` | **MULTIEQUAL** | `(ram, 0xe217ac, 4)` | `(ram, 0xe217ac, 4), (ram, 0xe217ac, 4), (ram, 0xe217ac, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 1104 | `0x53302c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x40d8, 8), (unique, 0x23700, 8)` | Integer inequality comparison (!=) |
| 1105 | `0x533030` | **CBRANCH** | `` | `(ram, 0x532e1c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1106 | `0x533034` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1107 | `0x533034` | **CBRANCH** | `` | `(ram, 0x5331e8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1108 | `0x533038` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x10000587, 4)` | P-code operation |
| 1109 | `0x533038` | **INT_ZEXT** | `(unique, 0x10000587, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 1110 | `0x533044` | **FLOAT_DIV** | `(register, 0x5040, 4)` | `(const, 0x3f800000, 4), (register, 0x5020, 4)` | Floating-point division |
| 1111 | `0x533050` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (stack, 0xffffffffffffff50, 4)` | Floating-point multiplication |
| 1112 | `0x533054` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (stack, 0xffffffffffffff54, 4)` | Floating-point multiplication |
| 1113 | `0x533058` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (stack, 0xffffffffffffff58, 4)` | Floating-point multiplication |
| 1114 | `0x533064` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(register, 0x40c8, 4), (const, 0x3, 4)` | Unsigned integer less-than (<) |
| 1115 | `0x533064` | **CBRANCH** | `` | `(ram, 0x5331e8, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 1116 | `0x533064` | **COPY** | `(unique, 0x10000d85, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 1117 | `0x533064` | **COPY** | `(unique, 0x10000d89, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 1118 | `0x533064` | **COPY** | `(unique, 0x10000d8d, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 1119 | `0x53307c` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3f000000, 4), (ram, 0xe217ac, 4)` | Floating-point less-than |
| 1120 | `0x53307c` | **CBRANCH** | `` | `(ram, 0x533118, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 1121 | `0x533094` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100005d7, 8), (register, 0x40d0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1122 | `0x533094` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1123 | `0x533094` | **PTRSUB** | `(unique, 0x100005d7, 8)` | `(const, 0x0, 8), (const, 0x95f900, 8)` | Pointer subtraction or struct field offset access |
| 1124 | `0x5330a0` | **COPY** | `(register, 0x5080, 4)` | `(const, 0x3da0a0a0, 4)` | Direct copy/assignment of a value |
| 1125 | `0x5330a8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100005ef, 8), (register, 0x40d0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1126 | `0x5330a8` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1127 | `0x5330a8` | **PTRSUB** | `(unique, 0x100005ef, 8)` | `(const, 0x0, 8), (const, 0x95f903, 8)` | Pointer subtraction or struct field offset access |
| 1128 | `0x5330b8` | **INT_LESS** | `(unique, 0x3600, 1)` | `(unique, 0x4a300, 1), (const, 0x33, 1)` | Unsigned integer less-than (<) |
| 1129 | `0x5330b8` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3600, 1)` | Conditional branch based on boolean condition |
| 1130 | `0x5330b8` | **MULTIEQUAL** | `(unique, 0x3b200, 1)` | `(unique, 0x10000da1, 1), (unique, 0x10000da2, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1131 | `0x5330b8` | **COPY** | `(register, 0x4048, 1)` | `(const, 0x32, 1)` | Direct copy/assignment of a value |
| 1132 | `0x5330b8` | **COPY** | `(unique, 0x10000da1, 1)` | `(unique, 0x4a300, 1)` | Direct copy/assignment of a value |
| 1133 | `0x5330b8` | **COPY** | `(unique, 0x10000da2, 1)` | `(register, 0x4048, 1)` | Direct copy/assignment of a value |
| 1134 | `0x5330bc` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000607, 8), (register, 0x40d0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1135 | `0x5330bc` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1136 | `0x5330bc` | **PTRSUB** | `(unique, 0x10000607, 8)` | `(const, 0x0, 8), (const, 0xb06248, 8)` | Pointer subtraction or struct field offset access |
| 1137 | `0x5330c4` | **INT2FLOAT** | `(register, 0x50a0, 4)` | `(unique, 0x10000593, 4)` | P-code operation |
| 1138 | `0x5330c4` | **INT_ZEXT** | `(unique, 0x10000593, 4)` | `(unique, 0x3b200, 1)` | Zero-extend integer to a larger bit-width |
| 1139 | `0x5330c8` | **INT_LESS** | `(unique, 0x3600, 1)` | `(unique, 0x4a300, 1), (const, 0x33, 1)` | Unsigned integer less-than (<) |
| 1140 | `0x5330c8` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x3600, 1)` | Conditional branch based on boolean condition |
| 1141 | `0x5330c8` | **MULTIEQUAL** | `(unique, 0x3b200, 1)` | `(unique, 0x4a300, 1), (unique, 0x3b200, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1142 | `0x5330c8` | **COPY** | `(unique, 0x3b200, 1)` | `(const, 0x32, 1)` | Direct copy/assignment of a value |
| 1143 | `0x5330cc` | **INT2FLOAT** | `(register, 0x50c0, 4)` | `(unique, 0x10000597, 4)` | P-code operation |
| 1144 | `0x5330cc` | **INT_ZEXT** | `(unique, 0x10000597, 4)` | `(unique, 0x4a300, 1)` | Zero-extend integer to a larger bit-width |
| 1145 | `0x5330d0` | **FLOAT_MULT** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (const, 0x3acd9a67, 4)` | Floating-point multiplication |
| 1146 | `0x5330d4` | **FLOAT_MULT** | `(register, 0x50e0, 4)` | `(register, 0x50a0, 4), (const, 0x3acd9a67, 4)` | Floating-point multiplication |
| 1147 | `0x5330d8` | **INT2FLOAT** | `(register, 0x50a0, 4)` | `(unique, 0x1000059c, 4)` | P-code operation |
| 1148 | `0x5330d8` | **INT_ZEXT** | `(unique, 0x1000059c, 4)` | `(unique, 0x3b200, 1)` | Zero-extend integer to a larger bit-width |
| 1149 | `0x5330dc` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x31, 1), (unique, 0x4a300, 1)` | Unsigned integer less-than (<) |
| 1150 | `0x5330e0` | **FLOAT_MULT** | `(register, 0x5200, 4)` | `(register, 0x50a0, 4), (const, 0x3acd9a67, 4)` | Floating-point multiplication |
| 1151 | `0x5330e4` | **CBRANCH** | `` | `(ram, 0x5330e8, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 1152 | `0x5330e4` | **COPY** | `(unique, 0x10000d09, 4)` | `(register, 0x5080, 4)` | Direct copy/assignment of a value |
| 1153 | `0x5330e4` | **COPY** | `(unique, 0x10000d0d, 4)` | `(register, 0x50c0, 4)` | Direct copy/assignment of a value |
| 1154 | `0x5330e8` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(unique, 0x10000d09, 4), (unique, 0x10000d0d, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1155 | `0x533110` | **CALL** | `` | `(ram, 0x323a80, 8), (const, 0x0, 1), (VARIABLE, 0x0, 12), (unique, 0x...` | Direct function call |
| 1156 | `0x533110` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x5040, 4), (VARIABLE, 0x20, 8)` | Concatenate two values into a larger one |
| 1157 | `0x533110` | **PIECE** | `(VARIABLE, 0x20, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 1158 | `0x533110` | **INT_ZEXT** | `(VARIABLE, 0x10, 12)` | `(const, 0x0, 4)` | Zero-extend integer to a larger bit-width |
| 1159 | `0x533110` | **INDIRECT** | `(ram, 0xb0624c, 8)` | `(ram, 0xb0624c, 8), (const, 0x491, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1160 | `0x533110` | **INDIRECT** | `(ram, 0xb06254, 4)` | `(ram, 0xb06254, 4), (const, 0x491, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1161 | `0x533110` | **INDIRECT** | `(ram, 0xb06258, 1)` | `(ram, 0xb06258, 1), (const, 0x491, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1162 | `0x533110` | **INDIRECT** | `(ram, 0xb06260, 8)` | `(ram, 0xb06260, 8), (const, 0x491, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1163 | `0x533110` | **INDIRECT** | `(ram, 0xb06268, 4)` | `(ram, 0xb06268, 4), (const, 0x491, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1164 | `0x533110` | **INDIRECT** | `(ram, 0xb06270, 1)` | `(ram, 0xb06270, 1), (const, 0x491, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1165 | `0x533110` | **INDIRECT** | `(ram, 0xb06278, 8)` | `(ram, 0xb06278, 8), (const, 0x491, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1166 | `0x533110` | **INDIRECT** | `(ram, 0xb06280, 4)` | `(ram, 0xb06280, 4), (const, 0x491, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1167 | `0x533110` | **INDIRECT** | `(ram, 0xb06288, 1)` | `(ram, 0xb06288, 1), (const, 0x491, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1168 | `0x533110` | **INDIRECT** | `(ram, 0xb06290, 8)` | `(ram, 0xb06290, 8), (const, 0x491, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1169 | `0x533110` | **INDIRECT** | `(ram, 0xb06298, 4)` | `(ram, 0xb06298, 4), (const, 0x491, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1170 | `0x533110` | **INDIRECT** | `(ram, 0xb062a0, 1)` | `(ram, 0xb062a0, 1), (const, 0x491, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1171 | `0x533110` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x491, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1172 | `0x533110` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x491, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1173 | `0x533110` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x491, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1174 | `0x533110` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(unique, 0x10000d85, 4), (const, 0x491, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1175 | `0x533110` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(unique, 0x10000d89, 4), (const, 0x491, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1176 | `0x533110` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(unique, 0x10000d8d, 4), (const, 0x491, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1177 | `0x533110` | **INDIRECT** | `(ram, 0x9861c0, 2)` | `(ram, 0x9861c0, 2), (const, 0x491, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1178 | `0x533110` | **INDIRECT** | `(ram, 0x9861c4, 2)` | `(ram, 0x9861c4, 2), (const, 0x491, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1179 | `0x533110` | **INDIRECT** | `(ram, 0x9861ca, 2)` | `(ram, 0x9861ca, 2), (const, 0x491, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1180 | `0x533110` | **INDIRECT** | `(ram, 0x9861cc, 2)` | `(ram, 0x9861cc, 2), (const, 0x491, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1181 | `0x533110` | **INDIRECT** | `(ram, 0x9861ce, 2)` | `(ram, 0x9861ce, 2), (const, 0x491, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1182 | `0x533110` | **INDIRECT** | `(ram, 0x9861d0, 2)` | `(ram, 0x9861d0, 2), (const, 0x491, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1183 | `0x533110` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x491, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1184 | `0x533110` | **INDIRECT** | `(ram, 0xa76905, 1)` | `(ram, 0xa76905, 1), (const, 0x491, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1185 | `0x533110` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x491, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1186 | `0x533110` | **INDIRECT** | `(ram, 0xcbb254, 8)` | `(ram, 0xcbb254, 8), (const, 0x491, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1187 | `0x533110` | **INDIRECT** | `(ram, 0xcd7608, 4)` | `(ram, 0xcd7608, 4), (const, 0x491, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1188 | `0x533110` | **INDIRECT** | `(ram, 0xcd760c, 4)` | `(ram, 0xcd760c, 4), (const, 0x491, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1189 | `0x533110` | **INDIRECT** | `(ram, 0xcd7620, 4)` | `(ram, 0xcd7620, 4), (const, 0x491, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1190 | `0x533110` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x491, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1191 | `0x533110` | **INDIRECT** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (const, 0x491, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1192 | `0x533110` | **INDIRECT** | `(ram, 0xe217ac, 4)` | `(ram, 0xe217ac, 4), (const, 0x491, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1193 | `0x533110` | **CAST** | `(unique, 0x10000e2b, 12)` | `(VARIABLE, 0x10, 12)` | Type cast without changing bit representation |
| 1194 | `0x533118` | **MULTIEQUAL** | `(ram, 0xb0624c, 8)` | `(ram, 0xb0624c, 8), (ram, 0xb0624c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1195 | `0x533118` | **MULTIEQUAL** | `(ram, 0xb06254, 4)` | `(ram, 0xb06254, 4), (ram, 0xb06254, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1196 | `0x533118` | **MULTIEQUAL** | `(ram, 0xb06258, 1)` | `(ram, 0xb06258, 1), (ram, 0xb06258, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1197 | `0x533118` | **MULTIEQUAL** | `(ram, 0xb06260, 8)` | `(ram, 0xb06260, 8), (ram, 0xb06260, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1198 | `0x533118` | **MULTIEQUAL** | `(ram, 0xb06268, 4)` | `(ram, 0xb06268, 4), (ram, 0xb06268, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1199 | `0x533118` | **MULTIEQUAL** | `(ram, 0xb06270, 1)` | `(ram, 0xb06270, 1), (ram, 0xb06270, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1200 | `0x533118` | **MULTIEQUAL** | `(ram, 0xb06278, 8)` | `(ram, 0xb06278, 8), (ram, 0xb06278, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1201 | `0x533118` | **MULTIEQUAL** | `(ram, 0xb06280, 4)` | `(ram, 0xb06280, 4), (ram, 0xb06280, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1202 | `0x533118` | **MULTIEQUAL** | `(ram, 0xb06288, 1)` | `(ram, 0xb06288, 1), (ram, 0xb06288, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1203 | `0x533118` | **MULTIEQUAL** | `(ram, 0xb06290, 8)` | `(ram, 0xb06290, 8), (ram, 0xb06290, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1204 | `0x533118` | **MULTIEQUAL** | `(ram, 0xb06298, 4)` | `(ram, 0xb06298, 4), (ram, 0xb06298, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1205 | `0x533118` | **MULTIEQUAL** | `(ram, 0xb062a0, 1)` | `(ram, 0xb062a0, 1), (ram, 0xb062a0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1206 | `0x533118` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1207 | `0x533118` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1208 | `0x533118` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1209 | `0x533118` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(unique, 0x10000d85, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1210 | `0x533118` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(unique, 0x10000d89, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1211 | `0x533118` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(unique, 0x10000d8d, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1212 | `0x533118` | **MULTIEQUAL** | `(ram, 0x9861c0, 2)` | `(ram, 0x9861c0, 2), (ram, 0x9861c0, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1213 | `0x533118` | **MULTIEQUAL** | `(ram, 0x9861c4, 2)` | `(ram, 0x9861c4, 2), (ram, 0x9861c4, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1214 | `0x533118` | **MULTIEQUAL** | `(ram, 0x9861ca, 2)` | `(ram, 0x9861ca, 2), (ram, 0x9861ca, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1215 | `0x533118` | **MULTIEQUAL** | `(ram, 0x9861cc, 2)` | `(ram, 0x9861cc, 2), (ram, 0x9861cc, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1216 | `0x533118` | **MULTIEQUAL** | `(ram, 0x9861ce, 2)` | `(ram, 0x9861ce, 2), (ram, 0x9861ce, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1217 | `0x533118` | **MULTIEQUAL** | `(ram, 0x9861d0, 2)` | `(ram, 0x9861d0, 2), (ram, 0x9861d0, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1218 | `0x533118` | **MULTIEQUAL** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (ram, 0x9beb48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1219 | `0x533118` | **MULTIEQUAL** | `(ram, 0xa76905, 1)` | `(ram, 0xa76905, 1), (ram, 0xa76905, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1220 | `0x533118` | **MULTIEQUAL** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (ram, 0xcbb250, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1221 | `0x533118` | **MULTIEQUAL** | `(ram, 0xcbb254, 8)` | `(ram, 0xcbb254, 8), (ram, 0xcbb254, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1222 | `0x533118` | **MULTIEQUAL** | `(ram, 0xcd7608, 4)` | `(ram, 0xcd7608, 4), (ram, 0xcd7608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1223 | `0x533118` | **MULTIEQUAL** | `(ram, 0xcd760c, 4)` | `(ram, 0xcd760c, 4), (ram, 0xcd760c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1224 | `0x533118` | **MULTIEQUAL** | `(ram, 0xcd7620, 4)` | `(ram, 0xcd7620, 4), (ram, 0xcd7620, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1225 | `0x533118` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1226 | `0x533118` | **MULTIEQUAL** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (ram, 0xdeb1e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1227 | `0x533118` | **MULTIEQUAL** | `(ram, 0xe217ac, 4)` | `(ram, 0xe217ac, 4), (ram, 0xe217ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1228 | `0x533124` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3d4ccccd, 4), (ram, 0xe217ac, 4)` | Floating-point less-than |
| 1229 | `0x533124` | **CBRANCH** | `` | `(ram, 0x5331e8, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 1230 | `0x533138` | **PTRSUB** | `(register, 0x4018, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 1231 | `0x53314c` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(ram, 0xcd7620, 4), (const, 0x41200000, 4)` | Floating-point division |
| 1232 | `0x533154` | **PTRADD** | `(unique, 0x1a4700, 8)` | `(unique, 0x100005df, 8), (register, 0x40d0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1233 | `0x533154` | **LOAD** | `(register, 0x5020, 1)` | `(const, 0x1b1, 4), (unique, 0x1a4700, 8)` | Load value from memory address |
| 1234 | `0x533154` | **PTRSUB** | `(unique, 0x100005df, 8)` | `(const, 0x0, 8), (const, 0x95f900, 8)` | Pointer subtraction or struct field offset access |
| 1235 | `0x533164` | **CALLOTHER** | `(unique, 0x10000e37, 4)` | `(const, 0x10a, 4), (register, 0x5020, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1236 | `0x533164` | **INT_ZEXT** | `(register, 0x5020, 4)` | `(register, 0x5020, 1)` | Zero-extend integer to a larger bit-width |
| 1237 | `0x533164` | **CAST** | `(register, 0x5020, 4)` | `(unique, 0x10000e37, 4)` | Type cast without changing bit representation |
| 1238 | `0x533168` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(ram, 0xe217ac, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 1239 | `0x53316c` | **PTRADD** | `(unique, 0x1a4700, 8)` | `(unique, 0x100005f7, 8), (register, 0x40d0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1240 | `0x53316c` | **LOAD** | `(register, 0x5040, 1)` | `(const, 0x1b1, 4), (unique, 0x1a4700, 8)` | Load value from memory address |
| 1241 | `0x53316c` | **PTRSUB** | `(unique, 0x100005f7, 8)` | `(const, 0x0, 8), (const, 0x95f903, 8)` | Pointer subtraction or struct field offset access |
| 1242 | `0x533178` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 1243 | `0x53317c` | **CALLOTHER** | `(unique, 0x10000e3b, 4)` | `(const, 0x10a, 4), (register, 0x5040, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1244 | `0x53317c` | **INT_ZEXT** | `(register, 0x5040, 4)` | `(register, 0x5040, 1)` | Zero-extend integer to a larger bit-width |
| 1245 | `0x53317c` | **CAST** | `(register, 0x5040, 4)` | `(unique, 0x10000e3b, 4)` | Type cast without changing bit representation |
| 1246 | `0x533180` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(ram, 0xe217ac, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 1247 | `0x533184` | **PTRADD** | `(unique, 0x1a4700, 8)` | `(unique, 0x1000060f, 8), (register, 0x40d0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 1248 | `0x533184` | **LOAD** | `(register, 0x5080, 1)` | `(const, 0x1b1, 4), (unique, 0x1a4700, 8)` | Load value from memory address |
| 1249 | `0x533184` | **PTRSUB** | `(unique, 0x1000060f, 8)` | `(const, 0x0, 8), (const, 0xb06248, 8)` | Pointer subtraction or struct field offset access |
| 1250 | `0x533190` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 1251 | `0x533194` | **CALLOTHER** | `(unique, 0x10000e3f, 4)` | `(const, 0x10a, 4), (register, 0x5080, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 1252 | `0x533194` | **INT_ZEXT** | `(register, 0x5080, 4)` | `(register, 0x5080, 1)` | Zero-extend integer to a larger bit-width |
| 1253 | `0x533194` | **CAST** | `(register, 0x5080, 4)` | `(unique, 0x10000e3f, 4)` | Type cast without changing bit representation |
| 1254 | `0x533198` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(ram, 0xe217ac, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 1255 | `0x5331a8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 1256 | `0x5331b0` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 1257 | `0x5331b4` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 1258 | `0x5331b8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x3e000000, 4)` | Floating-point multiplication |
| 1259 | `0x5331bc` | **TRUNC** | `(register, 0x4028, 4)` | `(register, 0x5020, 4)` | P-code operation |
| 1260 | `0x5331c0` | **TRUNC** | `(register, 0x4030, 4)` | `(register, 0x5040, 4)` | P-code operation |
| 1261 | `0x5331c4` | **TRUNC** | `(register, 0x4038, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 1262 | `0x5331e4` | **CALL** | `` | `(ram, 0x31eea0, 8), (unique, 0x10000e43, 8), (const, 0x2, 1), (ram, 0...` | Direct function call |
| 1263 | `0x5331e4` | **SUBPIECE** | `(register, 0x4028, 1)` | `(register, 0x4028, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1264 | `0x5331e4` | **SUBPIECE** | `(register, 0x4030, 1)` | `(register, 0x4030, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1265 | `0x5331e4` | **SUBPIECE** | `(register, 0x4038, 1)` | `(register, 0x4038, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1266 | `0x5331e4` | **INDIRECT** | `(ram, 0xb0624c, 8)` | `(ram, 0xb0624c, 8), (const, 0x555, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1267 | `0x5331e4` | **INDIRECT** | `(ram, 0xb06254, 4)` | `(ram, 0xb06254, 4), (const, 0x555, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1268 | `0x5331e4` | **INDIRECT** | `(ram, 0xb06258, 1)` | `(ram, 0xb06258, 1), (const, 0x555, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1269 | `0x5331e4` | **INDIRECT** | `(ram, 0xb06260, 8)` | `(ram, 0xb06260, 8), (const, 0x555, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1270 | `0x5331e4` | **INDIRECT** | `(ram, 0xb06268, 4)` | `(ram, 0xb06268, 4), (const, 0x555, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1271 | `0x5331e4` | **INDIRECT** | `(ram, 0xb06270, 1)` | `(ram, 0xb06270, 1), (const, 0x555, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1272 | `0x5331e4` | **INDIRECT** | `(ram, 0xb06278, 8)` | `(ram, 0xb06278, 8), (const, 0x555, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1273 | `0x5331e4` | **INDIRECT** | `(ram, 0xb06280, 4)` | `(ram, 0xb06280, 4), (const, 0x555, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1274 | `0x5331e4` | **INDIRECT** | `(ram, 0xb06288, 1)` | `(ram, 0xb06288, 1), (const, 0x555, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1275 | `0x5331e4` | **INDIRECT** | `(ram, 0xb06290, 8)` | `(ram, 0xb06290, 8), (const, 0x555, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1276 | `0x5331e4` | **INDIRECT** | `(ram, 0xb06298, 4)` | `(ram, 0xb06298, 4), (const, 0x555, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1277 | `0x5331e4` | **INDIRECT** | `(ram, 0xb062a0, 1)` | `(ram, 0xb062a0, 1), (const, 0x555, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1278 | `0x5331e4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x555, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1279 | `0x5331e4` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x555, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1280 | `0x5331e4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x555, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1281 | `0x5331e4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x555, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1282 | `0x5331e4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x555, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1283 | `0x5331e4` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x555, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1284 | `0x5331e4` | **INDIRECT** | `(ram, 0x9861c0, 2)` | `(ram, 0x9861c0, 2), (const, 0x555, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1285 | `0x5331e4` | **INDIRECT** | `(ram, 0x9861c4, 2)` | `(ram, 0x9861c4, 2), (const, 0x555, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1286 | `0x5331e4` | **INDIRECT** | `(ram, 0x9861ca, 2)` | `(ram, 0x9861ca, 2), (const, 0x555, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1287 | `0x5331e4` | **INDIRECT** | `(ram, 0x9861cc, 2)` | `(ram, 0x9861cc, 2), (const, 0x555, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1288 | `0x5331e4` | **INDIRECT** | `(ram, 0x9861ce, 2)` | `(ram, 0x9861ce, 2), (const, 0x555, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1289 | `0x5331e4` | **INDIRECT** | `(ram, 0x9861d0, 2)` | `(ram, 0x9861d0, 2), (const, 0x555, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1290 | `0x5331e4` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x555, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1291 | `0x5331e4` | **INDIRECT** | `(ram, 0xa76905, 1)` | `(ram, 0xa76905, 1), (const, 0x555, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1292 | `0x5331e4` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x555, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1293 | `0x5331e4` | **INDIRECT** | `(ram, 0xcbb254, 8)` | `(ram, 0xcbb254, 8), (const, 0x555, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1294 | `0x5331e4` | **INDIRECT** | `(ram, 0xcd7608, 4)` | `(ram, 0xcd7608, 4), (const, 0x555, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1295 | `0x5331e4` | **INDIRECT** | `(ram, 0xcd760c, 4)` | `(ram, 0xcd760c, 4), (const, 0x555, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1296 | `0x5331e4` | **INDIRECT** | `(ram, 0xcd7620, 4)` | `(ram, 0xcd7620, 4), (const, 0x555, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1297 | `0x5331e4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x555, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1298 | `0x5331e4` | **INDIRECT** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (const, 0x555, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1299 | `0x5331e4` | **INDIRECT** | `(ram, 0xe217ac, 4)` | `(ram, 0xe217ac, 4), (const, 0x555, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1300 | `0x5331e4` | **CAST** | `(unique, 0x10000e43, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 1301 | `0x5331e8` | **MULTIEQUAL** | `(ram, 0xb0624c, 8)` | `(ram, 0xb0624c, 8), (ram, 0xb0624c, 8), (ram, 0xb0624c, 8), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 1302 | `0x5331e8` | **MULTIEQUAL** | `(ram, 0xb06254, 4)` | `(ram, 0xb06254, 4), (ram, 0xb06254, 4), (ram, 0xb06254, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 1303 | `0x5331e8` | **MULTIEQUAL** | `(ram, 0xb06258, 1)` | `(ram, 0xb06258, 1), (ram, 0xb06258, 1), (ram, 0xb06258, 1), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 1304 | `0x5331e8` | **MULTIEQUAL** | `(ram, 0xb06260, 8)` | `(ram, 0xb06260, 8), (ram, 0xb06260, 8), (ram, 0xb06260, 8), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 1305 | `0x5331e8` | **MULTIEQUAL** | `(ram, 0xb06268, 4)` | `(ram, 0xb06268, 4), (ram, 0xb06268, 4), (ram, 0xb06268, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 1306 | `0x5331e8` | **MULTIEQUAL** | `(ram, 0xb06270, 1)` | `(ram, 0xb06270, 1), (ram, 0xb06270, 1), (ram, 0xb06270, 1), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 1307 | `0x5331e8` | **MULTIEQUAL** | `(ram, 0xb06278, 8)` | `(ram, 0xb06278, 8), (ram, 0xb06278, 8), (ram, 0xb06278, 8), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 1308 | `0x5331e8` | **MULTIEQUAL** | `(ram, 0xb06280, 4)` | `(ram, 0xb06280, 4), (ram, 0xb06280, 4), (ram, 0xb06280, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 1309 | `0x5331e8` | **MULTIEQUAL** | `(ram, 0xb06288, 1)` | `(ram, 0xb06288, 1), (ram, 0xb06288, 1), (ram, 0xb06288, 1), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 1310 | `0x5331e8` | **MULTIEQUAL** | `(ram, 0xb06290, 8)` | `(ram, 0xb06290, 8), (ram, 0xb06290, 8), (ram, 0xb06290, 8), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 1311 | `0x5331e8` | **MULTIEQUAL** | `(ram, 0xb06298, 4)` | `(ram, 0xb06298, 4), (ram, 0xb06298, 4), (ram, 0xb06298, 4), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 1312 | `0x5331e8` | **MULTIEQUAL** | `(ram, 0xb062a0, 1)` | `(ram, 0xb062a0, 1), (ram, 0xb062a0, 1), (ram, 0xb062a0, 1), (ram, 0xb...` | SSA phi-node: merge values from multiple control-flow paths |
| 1313 | `0x5331e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1314 | `0x5331e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1315 | `0x5331e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1316 | `0x5331e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (uniq...` | SSA phi-node: merge values from multiple control-flow paths |
| 1317 | `0x5331e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (uniq...` | SSA phi-node: merge values from multiple control-flow paths |
| 1318 | `0x5331e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (uniq...` | SSA phi-node: merge values from multiple control-flow paths |
| 1319 | `0x5331e8` | **MULTIEQUAL** | `(ram, 0x9861c0, 2)` | `(ram, 0x9861c0, 2), (ram, 0x9861c0, 2), (ram, 0x9861c0, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1320 | `0x5331e8` | **MULTIEQUAL** | `(ram, 0x9861c4, 2)` | `(ram, 0x9861c4, 2), (ram, 0x9861c4, 2), (ram, 0x9861c4, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1321 | `0x5331e8` | **MULTIEQUAL** | `(ram, 0x9861ca, 2)` | `(ram, 0x9861ca, 2), (ram, 0x9861ca, 2), (ram, 0x9861ca, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1322 | `0x5331e8` | **MULTIEQUAL** | `(ram, 0x9861cc, 2)` | `(ram, 0x9861cc, 2), (ram, 0x9861cc, 2), (ram, 0x9861cc, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1323 | `0x5331e8` | **MULTIEQUAL** | `(ram, 0x9861ce, 2)` | `(ram, 0x9861ce, 2), (ram, 0x9861ce, 2), (ram, 0x9861ce, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1324 | `0x5331e8` | **MULTIEQUAL** | `(ram, 0x9861d0, 2)` | `(ram, 0x9861d0, 2), (ram, 0x9861d0, 2), (ram, 0x9861d0, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1325 | `0x5331e8` | **MULTIEQUAL** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (ram, 0x9beb48, 4), (ram, 0x9beb48, 4), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1326 | `0x5331e8` | **MULTIEQUAL** | `(ram, 0xa76905, 1)` | `(ram, 0xa76905, 1), (ram, 0xa76905, 1), (ram, 0xa76905, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 1327 | `0x5331e8` | **MULTIEQUAL** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (ram, 0xcbb250, 4), (ram, 0xcbb250, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1328 | `0x5331e8` | **MULTIEQUAL** | `(ram, 0xcbb254, 8)` | `(ram, 0xcbb254, 8), (ram, 0xcbb254, 8), (ram, 0xcbb254, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1329 | `0x5331e8` | **MULTIEQUAL** | `(ram, 0xcd7608, 4)` | `(ram, 0xcd7608, 4), (ram, 0xcd7608, 4), (ram, 0xcd7608, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1330 | `0x5331e8` | **MULTIEQUAL** | `(ram, 0xcd760c, 4)` | `(ram, 0xcd760c, 4), (ram, 0xcd760c, 4), (ram, 0xcd760c, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1331 | `0x5331e8` | **MULTIEQUAL** | `(ram, 0xcd7620, 4)` | `(ram, 0xcd7620, 4), (ram, 0xcd7620, 4), (ram, 0xcd7620, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1332 | `0x5331e8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1333 | `0x5331e8` | **MULTIEQUAL** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (ram, 0xdeb1e8, 8), (ram, 0xdeb1e8, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1334 | `0x5331e8` | **MULTIEQUAL** | `(ram, 0xe217ac, 4)` | `(ram, 0xe217ac, 4), (ram, 0xe217ac, 4), (ram, 0xe217ac, 4), (ram, 0xe...` | SSA phi-node: merge values from multiple control-flow paths |
| 1335 | `0x5331ec` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1336 | `0x5331ec` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 1337 | `0x533208` | **COPY** | `(register, 0x5120, 4)` | `(const, 0x3fcdb22d, 4)` | Direct copy/assignment of a value |
| 1338 | `0x533210` | **COPY** | `(register, 0x5100, 4)` | `(const, 0xbe10624e, 4)` | Direct copy/assignment of a value |
| 1339 | `0x533214` | **COPY** | `(register, 0x5180, 4)` | `(const, 0x3fec8b44, 4)` | Direct copy/assignment of a value |
| 1340 | `0x533218` | **COPY** | `(register, 0x5140, 4)` | `(const, 0xbe20c49c, 4)` | Direct copy/assignment of a value |
| 1341 | `0x53321c` | **COPY** | `(register, 0x5160, 4)` | `(const, 0x3e418937, 4)` | Direct copy/assignment of a value |
| 1342 | `0x533220` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (register, 0x4048, 4)` | Integer inequality comparison (!=) |
| 1343 | `0x533220` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 1344 | `0x533220` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(ram, 0x9861cc, 2)` | Zero-extend integer to a larger bit-width |
| 1345 | `0x533224` | **CBRANCH** | `` | `(ram, 0x533230, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1346 | `0x533224` | **COPY** | `(unique, 0x10000d19, 4)` | `(register, 0x5140, 4)` | Direct copy/assignment of a value |
| 1347 | `0x533240` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (register, 0x4048, 4)` | Integer inequality comparison (!=) |
| 1348 | `0x533240` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(ram, 0x9861d0, 2)` | Zero-extend integer to a larger bit-width |
| 1349 | `0x533244` | **CBRANCH** | `` | `(ram, 0x533434, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1350 | `0x533254` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (register, 0x4048, 4)` | Integer equality comparison (==) |
| 1351 | `0x533254` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 1352 | `0x533254` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(ram, 0x9861ce, 2)` | Zero-extend integer to a larger bit-width |
| 1353 | `0x533258` | **CBRANCH** | `` | `(ram, 0x533358, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1354 | `0x533268` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000048e, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1355 | `0x533268` | **CBRANCH** | `` | `(ram, 0x5332b0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1356 | `0x533268` | **INT_AND** | `(unique, 0x1000048e, 1)` | `(ram, 0xb06258, 1), (const, 0x1, 1)` | Bitwise AND |
| 1357 | `0x533274` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x327660, 8), (unique, 0x10000617, 8)` | Direct function call |
| 1358 | `0x533274` | **INDIRECT** | `(ram, 0xb0624c, 8)` | `(ram, 0xb0624c, 8), (const, 0x883, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1359 | `0x533274` | **INDIRECT** | `(ram, 0xb06254, 4)` | `(ram, 0xb06254, 4), (const, 0x883, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1360 | `0x533274` | **INDIRECT** | `(ram, 0xb06258, 1)` | `(ram, 0xb06258, 1), (const, 0x883, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1361 | `0x533274` | **INDIRECT** | `(ram, 0xb06260, 8)` | `(ram, 0xb06260, 8), (const, 0x883, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1362 | `0x533274` | **INDIRECT** | `(ram, 0xb06268, 4)` | `(ram, 0xb06268, 4), (const, 0x883, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1363 | `0x533274` | **INDIRECT** | `(ram, 0xb06270, 1)` | `(ram, 0xb06270, 1), (const, 0x883, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1364 | `0x533274` | **INDIRECT** | `(ram, 0xb06278, 8)` | `(ram, 0xb06278, 8), (const, 0x883, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1365 | `0x533274` | **INDIRECT** | `(ram, 0xb06280, 4)` | `(ram, 0xb06280, 4), (const, 0x883, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1366 | `0x533274` | **INDIRECT** | `(ram, 0xb06288, 1)` | `(ram, 0xb06288, 1), (const, 0x883, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1367 | `0x533274` | **INDIRECT** | `(ram, 0xb06290, 8)` | `(ram, 0xb06290, 8), (const, 0x883, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1368 | `0x533274` | **INDIRECT** | `(ram, 0xb06298, 4)` | `(ram, 0xb06298, 4), (const, 0x883, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1369 | `0x533274` | **INDIRECT** | `(ram, 0xb062a0, 1)` | `(ram, 0xb062a0, 1), (const, 0x883, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1370 | `0x533274` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x883, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1371 | `0x533274` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x883, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1372 | `0x533274` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x883, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1373 | `0x533274` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x883, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1374 | `0x533274` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x883, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1375 | `0x533274` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x883, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1376 | `0x533274` | **INDIRECT** | `(ram, 0x9861c0, 2)` | `(ram, 0x9861c0, 2), (const, 0x883, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1377 | `0x533274` | **INDIRECT** | `(ram, 0x9861c4, 2)` | `(ram, 0x9861c4, 2), (const, 0x883, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1378 | `0x533274` | **INDIRECT** | `(ram, 0x9861ca, 2)` | `(ram, 0x9861ca, 2), (const, 0x883, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1379 | `0x533274` | **INDIRECT** | `(ram, 0x9861cc, 2)` | `(ram, 0x9861cc, 2), (const, 0x883, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1380 | `0x533274` | **INDIRECT** | `(ram, 0x9861ce, 2)` | `(ram, 0x9861ce, 2), (const, 0x883, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1381 | `0x533274` | **INDIRECT** | `(ram, 0x9861d0, 2)` | `(ram, 0x9861d0, 2), (const, 0x883, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1382 | `0x533274` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x883, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1383 | `0x533274` | **INDIRECT** | `(ram, 0xa76905, 1)` | `(ram, 0xa76905, 1), (const, 0x883, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1384 | `0x533274` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x883, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1385 | `0x533274` | **INDIRECT** | `(ram, 0xcbb254, 8)` | `(ram, 0xcbb254, 8), (const, 0x883, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1386 | `0x533274` | **INDIRECT** | `(ram, 0xcd7608, 4)` | `(ram, 0xcd7608, 4), (const, 0x883, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1387 | `0x533274` | **INDIRECT** | `(ram, 0xcd760c, 4)` | `(ram, 0xcd760c, 4), (const, 0x883, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1388 | `0x533274` | **INDIRECT** | `(ram, 0xcd7620, 4)` | `(ram, 0xcd7620, 4), (const, 0x883, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1389 | `0x533274` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x883, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1390 | `0x533274` | **INDIRECT** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (const, 0x883, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1391 | `0x533274` | **INDIRECT** | `(ram, 0xe217ac, 4)` | `(ram, 0xe217ac, 4), (const, 0x883, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1392 | `0x533274` | **PTRSUB** | `(unique, 0x10000617, 8)` | `(const, 0x0, 8), (const, 0xb06258, 8)` | Pointer subtraction or struct field offset access |
| 1393 | `0x533278` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1394 | `0x533278` | **CBRANCH** | `` | `(ram, 0x5332b0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1395 | `0x5332a4` | **PIECE** | `(ram, 0xb0624c, 8)` | `(ram, 0xb06250, 4), (ram, 0xb0624c, 4)` | Concatenate two values into a larger one |
| 1396 | `0x5332a4` | **COPY** | `(ram, 0xb0624c, 4)` | `(const, 0xbd343958, 4)` | Direct copy/assignment of a value |
| 1397 | `0x5332a4` | **COPY** | `(ram, 0xb06250, 4)` | `(const, 0xbe85a1cb, 4)` | Direct copy/assignment of a value |
| 1398 | `0x5332a8` | **COPY** | `(ram, 0xb06254, 4)` | `(const, 0x3fc7ced9, 4)` | Direct copy/assignment of a value |
| 1399 | `0x5332ac` | **CALL** | `` | `(ram, 0x32b5b0, 8), (unique, 0x1000061f, 8)` | Direct function call |
| 1400 | `0x5332ac` | **INDIRECT** | `(ram, 0xb0624c, 8)` | `(ram, 0xb0624c, 8), (const, 0x8a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1401 | `0x5332ac` | **INDIRECT** | `(ram, 0xb06254, 4)` | `(ram, 0xb06254, 4), (const, 0x8a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1402 | `0x5332ac` | **INDIRECT** | `(ram, 0xb06258, 1)` | `(ram, 0xb06258, 1), (const, 0x8a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1403 | `0x5332ac` | **INDIRECT** | `(ram, 0xb06260, 8)` | `(ram, 0xb06260, 8), (const, 0x8a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1404 | `0x5332ac` | **INDIRECT** | `(ram, 0xb06268, 4)` | `(ram, 0xb06268, 4), (const, 0x8a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1405 | `0x5332ac` | **INDIRECT** | `(ram, 0xb06270, 1)` | `(ram, 0xb06270, 1), (const, 0x8a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1406 | `0x5332ac` | **INDIRECT** | `(ram, 0xb06278, 8)` | `(ram, 0xb06278, 8), (const, 0x8a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1407 | `0x5332ac` | **INDIRECT** | `(ram, 0xb06280, 4)` | `(ram, 0xb06280, 4), (const, 0x8a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1408 | `0x5332ac` | **INDIRECT** | `(ram, 0xb06288, 1)` | `(ram, 0xb06288, 1), (const, 0x8a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1409 | `0x5332ac` | **INDIRECT** | `(ram, 0xb06290, 8)` | `(ram, 0xb06290, 8), (const, 0x8a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1410 | `0x5332ac` | **INDIRECT** | `(ram, 0xb06298, 4)` | `(ram, 0xb06298, 4), (const, 0x8a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1411 | `0x5332ac` | **INDIRECT** | `(ram, 0xb062a0, 1)` | `(ram, 0xb062a0, 1), (const, 0x8a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1412 | `0x5332ac` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x8a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1413 | `0x5332ac` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x8a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1414 | `0x5332ac` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x8a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1415 | `0x5332ac` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x8a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1416 | `0x5332ac` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x8a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1417 | `0x5332ac` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x8a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1418 | `0x5332ac` | **INDIRECT** | `(ram, 0x9861c0, 2)` | `(ram, 0x9861c0, 2), (const, 0x8a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1419 | `0x5332ac` | **INDIRECT** | `(ram, 0x9861c4, 2)` | `(ram, 0x9861c4, 2), (const, 0x8a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1420 | `0x5332ac` | **INDIRECT** | `(ram, 0x9861ca, 2)` | `(ram, 0x9861ca, 2), (const, 0x8a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1421 | `0x5332ac` | **INDIRECT** | `(ram, 0x9861cc, 2)` | `(ram, 0x9861cc, 2), (const, 0x8a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1422 | `0x5332ac` | **INDIRECT** | `(ram, 0x9861ce, 2)` | `(ram, 0x9861ce, 2), (const, 0x8a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1423 | `0x5332ac` | **INDIRECT** | `(ram, 0x9861d0, 2)` | `(ram, 0x9861d0, 2), (const, 0x8a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1424 | `0x5332ac` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x8a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1425 | `0x5332ac` | **INDIRECT** | `(ram, 0xa76905, 1)` | `(ram, 0xa76905, 1), (const, 0x8a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1426 | `0x5332ac` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x8a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1427 | `0x5332ac` | **INDIRECT** | `(ram, 0xcbb254, 8)` | `(ram, 0xcbb254, 8), (const, 0x8a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1428 | `0x5332ac` | **INDIRECT** | `(ram, 0xcd7608, 4)` | `(ram, 0xcd7608, 4), (const, 0x8a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1429 | `0x5332ac` | **INDIRECT** | `(ram, 0xcd760c, 4)` | `(ram, 0xcd760c, 4), (const, 0x8a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1430 | `0x5332ac` | **INDIRECT** | `(ram, 0xcd7620, 4)` | `(ram, 0xcd7620, 4), (const, 0x8a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1431 | `0x5332ac` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x8a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1432 | `0x5332ac` | **INDIRECT** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (const, 0x8a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1433 | `0x5332ac` | **INDIRECT** | `(ram, 0xe217ac, 4)` | `(ram, 0xe217ac, 4), (const, 0x8a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1434 | `0x5332ac` | **PTRSUB** | `(unique, 0x1000061f, 8)` | `(const, 0x0, 8), (const, 0xb06258, 8)` | Pointer subtraction or struct field offset access |
| 1435 | `0x5332b0` | **MULTIEQUAL** | `(ram, 0xb0624c, 8)` | `(ram, 0xb0624c, 8), (ram, 0xb0624c, 8), (ram, 0xb0624c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1436 | `0x5332b0` | **MULTIEQUAL** | `(ram, 0xb06254, 4)` | `(ram, 0xb06254, 4), (ram, 0xb06254, 4), (ram, 0xb06254, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1437 | `0x5332b0` | **MULTIEQUAL** | `(ram, 0xb06258, 1)` | `(ram, 0xb06258, 1), (ram, 0xb06258, 1), (ram, 0xb06258, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1438 | `0x5332b0` | **MULTIEQUAL** | `(ram, 0xb06260, 8)` | `(ram, 0xb06260, 8), (ram, 0xb06260, 8), (ram, 0xb06260, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1439 | `0x5332b0` | **MULTIEQUAL** | `(ram, 0xb06268, 4)` | `(ram, 0xb06268, 4), (ram, 0xb06268, 4), (ram, 0xb06268, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1440 | `0x5332b0` | **MULTIEQUAL** | `(ram, 0xb06270, 1)` | `(ram, 0xb06270, 1), (ram, 0xb06270, 1), (ram, 0xb06270, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1441 | `0x5332b0` | **MULTIEQUAL** | `(ram, 0xb06278, 8)` | `(ram, 0xb06278, 8), (ram, 0xb06278, 8), (ram, 0xb06278, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1442 | `0x5332b0` | **MULTIEQUAL** | `(ram, 0xb06280, 4)` | `(ram, 0xb06280, 4), (ram, 0xb06280, 4), (ram, 0xb06280, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1443 | `0x5332b0` | **MULTIEQUAL** | `(ram, 0xb06288, 1)` | `(ram, 0xb06288, 1), (ram, 0xb06288, 1), (ram, 0xb06288, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1444 | `0x5332b0` | **MULTIEQUAL** | `(ram, 0xb06290, 8)` | `(ram, 0xb06290, 8), (ram, 0xb06290, 8), (ram, 0xb06290, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1445 | `0x5332b0` | **MULTIEQUAL** | `(ram, 0xb06298, 4)` | `(ram, 0xb06298, 4), (ram, 0xb06298, 4), (ram, 0xb06298, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1446 | `0x5332b0` | **MULTIEQUAL** | `(ram, 0xb062a0, 1)` | `(ram, 0xb062a0, 1), (ram, 0xb062a0, 1), (ram, 0xb062a0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1447 | `0x5332b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1448 | `0x5332b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1449 | `0x5332b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1450 | `0x5332b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1451 | `0x5332b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1452 | `0x5332b0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1453 | `0x5332b0` | **MULTIEQUAL** | `(ram, 0x9861c0, 2)` | `(ram, 0x9861c0, 2), (ram, 0x9861c0, 2), (ram, 0x9861c0, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1454 | `0x5332b0` | **MULTIEQUAL** | `(ram, 0x9861c4, 2)` | `(ram, 0x9861c4, 2), (ram, 0x9861c4, 2), (ram, 0x9861c4, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1455 | `0x5332b0` | **MULTIEQUAL** | `(ram, 0x9861ca, 2)` | `(ram, 0x9861ca, 2), (ram, 0x9861ca, 2), (ram, 0x9861ca, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1456 | `0x5332b0` | **MULTIEQUAL** | `(ram, 0x9861cc, 2)` | `(ram, 0x9861cc, 2), (ram, 0x9861cc, 2), (ram, 0x9861cc, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1457 | `0x5332b0` | **MULTIEQUAL** | `(ram, 0x9861ce, 2)` | `(ram, 0x9861ce, 2), (ram, 0x9861ce, 2), (ram, 0x9861ce, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1458 | `0x5332b0` | **MULTIEQUAL** | `(ram, 0x9861d0, 2)` | `(ram, 0x9861d0, 2), (ram, 0x9861d0, 2), (ram, 0x9861d0, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1459 | `0x5332b0` | **MULTIEQUAL** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (ram, 0x9beb48, 4), (ram, 0x9beb48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1460 | `0x5332b0` | **MULTIEQUAL** | `(ram, 0xa76905, 1)` | `(ram, 0xa76905, 1), (ram, 0xa76905, 1), (ram, 0xa76905, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1461 | `0x5332b0` | **MULTIEQUAL** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (ram, 0xcbb250, 4), (ram, 0xcbb250, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1462 | `0x5332b0` | **MULTIEQUAL** | `(ram, 0xcbb254, 8)` | `(ram, 0xcbb254, 8), (ram, 0xcbb254, 8), (ram, 0xcbb254, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1463 | `0x5332b0` | **MULTIEQUAL** | `(ram, 0xcd7608, 4)` | `(ram, 0xcd7608, 4), (ram, 0xcd7608, 4), (ram, 0xcd7608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1464 | `0x5332b0` | **MULTIEQUAL** | `(ram, 0xcd760c, 4)` | `(ram, 0xcd760c, 4), (ram, 0xcd760c, 4), (ram, 0xcd760c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1465 | `0x5332b0` | **MULTIEQUAL** | `(ram, 0xcd7620, 4)` | `(ram, 0xcd7620, 4), (ram, 0xcd7620, 4), (ram, 0xcd7620, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1466 | `0x5332b0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1467 | `0x5332b0` | **MULTIEQUAL** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (ram, 0xdeb1e8, 8), (ram, 0xdeb1e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1468 | `0x5332b0` | **MULTIEQUAL** | `(ram, 0xe217ac, 4)` | `(ram, 0xe217ac, 4), (ram, 0xe217ac, 4), (ram, 0xe217ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1469 | `0x5332bc` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000048f, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1470 | `0x5332bc` | **CBRANCH** | `` | `(ram, 0x533304, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1471 | `0x5332bc` | **INT_AND** | `(unique, 0x1000048f, 1)` | `(ram, 0xb06270, 1), (const, 0x1, 1)` | Bitwise AND |
| 1472 | `0x5332c8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x327660, 8), (unique, 0x10000627, 8)` | Direct function call |
| 1473 | `0x5332c8` | **INDIRECT** | `(ram, 0xb0624c, 8)` | `(ram, 0xb0624c, 8), (const, 0x8bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1474 | `0x5332c8` | **INDIRECT** | `(ram, 0xb06254, 4)` | `(ram, 0xb06254, 4), (const, 0x8bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1475 | `0x5332c8` | **INDIRECT** | `(ram, 0xb06258, 1)` | `(ram, 0xb06258, 1), (const, 0x8bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1476 | `0x5332c8` | **INDIRECT** | `(ram, 0xb06260, 8)` | `(ram, 0xb06260, 8), (const, 0x8bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1477 | `0x5332c8` | **INDIRECT** | `(ram, 0xb06268, 4)` | `(ram, 0xb06268, 4), (const, 0x8bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1478 | `0x5332c8` | **INDIRECT** | `(ram, 0xb06270, 1)` | `(ram, 0xb06270, 1), (const, 0x8bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1479 | `0x5332c8` | **INDIRECT** | `(ram, 0xb06278, 8)` | `(ram, 0xb06278, 8), (const, 0x8bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1480 | `0x5332c8` | **INDIRECT** | `(ram, 0xb06280, 4)` | `(ram, 0xb06280, 4), (const, 0x8bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1481 | `0x5332c8` | **INDIRECT** | `(ram, 0xb06288, 1)` | `(ram, 0xb06288, 1), (const, 0x8bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1482 | `0x5332c8` | **INDIRECT** | `(ram, 0xb06290, 8)` | `(ram, 0xb06290, 8), (const, 0x8bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1483 | `0x5332c8` | **INDIRECT** | `(ram, 0xb06298, 4)` | `(ram, 0xb06298, 4), (const, 0x8bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1484 | `0x5332c8` | **INDIRECT** | `(ram, 0xb062a0, 1)` | `(ram, 0xb062a0, 1), (const, 0x8bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1485 | `0x5332c8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x8bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1486 | `0x5332c8` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x8bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1487 | `0x5332c8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x8bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1488 | `0x5332c8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x8bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1489 | `0x5332c8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x8bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1490 | `0x5332c8` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x8bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1491 | `0x5332c8` | **INDIRECT** | `(ram, 0x9861c0, 2)` | `(ram, 0x9861c0, 2), (const, 0x8bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1492 | `0x5332c8` | **INDIRECT** | `(ram, 0x9861c4, 2)` | `(ram, 0x9861c4, 2), (const, 0x8bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1493 | `0x5332c8` | **INDIRECT** | `(ram, 0x9861ca, 2)` | `(ram, 0x9861ca, 2), (const, 0x8bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1494 | `0x5332c8` | **INDIRECT** | `(ram, 0x9861cc, 2)` | `(ram, 0x9861cc, 2), (const, 0x8bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1495 | `0x5332c8` | **INDIRECT** | `(ram, 0x9861ce, 2)` | `(ram, 0x9861ce, 2), (const, 0x8bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1496 | `0x5332c8` | **INDIRECT** | `(ram, 0x9861d0, 2)` | `(ram, 0x9861d0, 2), (const, 0x8bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1497 | `0x5332c8` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x8bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1498 | `0x5332c8` | **INDIRECT** | `(ram, 0xa76905, 1)` | `(ram, 0xa76905, 1), (const, 0x8bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1499 | `0x5332c8` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x8bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1500 | `0x5332c8` | **INDIRECT** | `(ram, 0xcbb254, 8)` | `(ram, 0xcbb254, 8), (const, 0x8bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1501 | `0x5332c8` | **INDIRECT** | `(ram, 0xcd7608, 4)` | `(ram, 0xcd7608, 4), (const, 0x8bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1502 | `0x5332c8` | **INDIRECT** | `(ram, 0xcd760c, 4)` | `(ram, 0xcd760c, 4), (const, 0x8bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1503 | `0x5332c8` | **INDIRECT** | `(ram, 0xcd7620, 4)` | `(ram, 0xcd7620, 4), (const, 0x8bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1504 | `0x5332c8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x8bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1505 | `0x5332c8` | **INDIRECT** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (const, 0x8bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1506 | `0x5332c8` | **INDIRECT** | `(ram, 0xe217ac, 4)` | `(ram, 0xe217ac, 4), (const, 0x8bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1507 | `0x5332c8` | **PTRSUB** | `(unique, 0x10000627, 8)` | `(const, 0x0, 8), (const, 0xb06270, 8)` | Pointer subtraction or struct field offset access |
| 1508 | `0x5332cc` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1509 | `0x5332cc` | **CBRANCH** | `` | `(ram, 0x533304, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1510 | `0x5332f8` | **PIECE** | `(ram, 0xb06260, 8)` | `(ram, 0xb06264, 4), (ram, 0xb06260, 4)` | Concatenate two values into a larger one |
| 1511 | `0x5332f8` | **COPY** | `(ram, 0xb06260, 4)` | `(const, 0x3e6353f8, 4)` | Direct copy/assignment of a value |
| 1512 | `0x5332f8` | **COPY** | `(ram, 0xb06264, 4)` | `(const, 0xbe85a1cb, 4)` | Direct copy/assignment of a value |
| 1513 | `0x5332fc` | **COPY** | `(ram, 0xb06268, 4)` | `(const, 0x3feef9db, 4)` | Direct copy/assignment of a value |
| 1514 | `0x533300` | **CALL** | `` | `(ram, 0x32b5b0, 8), (unique, 0x1000062f, 8)` | Direct function call |
| 1515 | `0x533300` | **INDIRECT** | `(ram, 0xb0624c, 8)` | `(ram, 0xb0624c, 8), (const, 0x8e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1516 | `0x533300` | **INDIRECT** | `(ram, 0xb06254, 4)` | `(ram, 0xb06254, 4), (const, 0x8e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1517 | `0x533300` | **INDIRECT** | `(ram, 0xb06258, 1)` | `(ram, 0xb06258, 1), (const, 0x8e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1518 | `0x533300` | **INDIRECT** | `(ram, 0xb06260, 8)` | `(ram, 0xb06260, 8), (const, 0x8e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1519 | `0x533300` | **INDIRECT** | `(ram, 0xb06268, 4)` | `(ram, 0xb06268, 4), (const, 0x8e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1520 | `0x533300` | **INDIRECT** | `(ram, 0xb06270, 1)` | `(ram, 0xb06270, 1), (const, 0x8e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1521 | `0x533300` | **INDIRECT** | `(ram, 0xb06278, 8)` | `(ram, 0xb06278, 8), (const, 0x8e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1522 | `0x533300` | **INDIRECT** | `(ram, 0xb06280, 4)` | `(ram, 0xb06280, 4), (const, 0x8e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1523 | `0x533300` | **INDIRECT** | `(ram, 0xb06288, 1)` | `(ram, 0xb06288, 1), (const, 0x8e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1524 | `0x533300` | **INDIRECT** | `(ram, 0xb06290, 8)` | `(ram, 0xb06290, 8), (const, 0x8e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1525 | `0x533300` | **INDIRECT** | `(ram, 0xb06298, 4)` | `(ram, 0xb06298, 4), (const, 0x8e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1526 | `0x533300` | **INDIRECT** | `(ram, 0xb062a0, 1)` | `(ram, 0xb062a0, 1), (const, 0x8e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1527 | `0x533300` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x8e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1528 | `0x533300` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x8e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1529 | `0x533300` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x8e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1530 | `0x533300` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x8e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1531 | `0x533300` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x8e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1532 | `0x533300` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x8e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1533 | `0x533300` | **INDIRECT** | `(ram, 0x9861c0, 2)` | `(ram, 0x9861c0, 2), (const, 0x8e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1534 | `0x533300` | **INDIRECT** | `(ram, 0x9861c4, 2)` | `(ram, 0x9861c4, 2), (const, 0x8e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1535 | `0x533300` | **INDIRECT** | `(ram, 0x9861ca, 2)` | `(ram, 0x9861ca, 2), (const, 0x8e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1536 | `0x533300` | **INDIRECT** | `(ram, 0x9861cc, 2)` | `(ram, 0x9861cc, 2), (const, 0x8e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1537 | `0x533300` | **INDIRECT** | `(ram, 0x9861ce, 2)` | `(ram, 0x9861ce, 2), (const, 0x8e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1538 | `0x533300` | **INDIRECT** | `(ram, 0x9861d0, 2)` | `(ram, 0x9861d0, 2), (const, 0x8e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1539 | `0x533300` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x8e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1540 | `0x533300` | **INDIRECT** | `(ram, 0xa76905, 1)` | `(ram, 0xa76905, 1), (const, 0x8e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1541 | `0x533300` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x8e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1542 | `0x533300` | **INDIRECT** | `(ram, 0xcbb254, 8)` | `(ram, 0xcbb254, 8), (const, 0x8e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1543 | `0x533300` | **INDIRECT** | `(ram, 0xcd7608, 4)` | `(ram, 0xcd7608, 4), (const, 0x8e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1544 | `0x533300` | **INDIRECT** | `(ram, 0xcd760c, 4)` | `(ram, 0xcd760c, 4), (const, 0x8e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1545 | `0x533300` | **INDIRECT** | `(ram, 0xcd7620, 4)` | `(ram, 0xcd7620, 4), (const, 0x8e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1546 | `0x533300` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x8e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1547 | `0x533300` | **INDIRECT** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (const, 0x8e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1548 | `0x533300` | **INDIRECT** | `(ram, 0xe217ac, 4)` | `(ram, 0xe217ac, 4), (const, 0x8e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1549 | `0x533300` | **PTRSUB** | `(unique, 0x1000062f, 8)` | `(const, 0x0, 8), (const, 0xb06270, 8)` | Pointer subtraction or struct field offset access |
| 1550 | `0x533304` | **MULTIEQUAL** | `(ram, 0xb0624c, 8)` | `(ram, 0xb0624c, 8), (ram, 0xb0624c, 8), (ram, 0xb0624c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1551 | `0x533304` | **MULTIEQUAL** | `(ram, 0xb06254, 4)` | `(ram, 0xb06254, 4), (ram, 0xb06254, 4), (ram, 0xb06254, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1552 | `0x533304` | **MULTIEQUAL** | `(ram, 0xb06258, 1)` | `(ram, 0xb06258, 1), (ram, 0xb06258, 1), (ram, 0xb06258, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1553 | `0x533304` | **MULTIEQUAL** | `(ram, 0xb06260, 8)` | `(ram, 0xb06260, 8), (ram, 0xb06260, 8), (ram, 0xb06260, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1554 | `0x533304` | **MULTIEQUAL** | `(ram, 0xb06268, 4)` | `(ram, 0xb06268, 4), (ram, 0xb06268, 4), (ram, 0xb06268, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1555 | `0x533304` | **MULTIEQUAL** | `(ram, 0xb06270, 1)` | `(ram, 0xb06270, 1), (ram, 0xb06270, 1), (ram, 0xb06270, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1556 | `0x533304` | **MULTIEQUAL** | `(ram, 0xb06278, 8)` | `(ram, 0xb06278, 8), (ram, 0xb06278, 8), (ram, 0xb06278, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1557 | `0x533304` | **MULTIEQUAL** | `(ram, 0xb06280, 4)` | `(ram, 0xb06280, 4), (ram, 0xb06280, 4), (ram, 0xb06280, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1558 | `0x533304` | **MULTIEQUAL** | `(ram, 0xb06288, 1)` | `(ram, 0xb06288, 1), (ram, 0xb06288, 1), (ram, 0xb06288, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1559 | `0x533304` | **MULTIEQUAL** | `(ram, 0xb06290, 8)` | `(ram, 0xb06290, 8), (ram, 0xb06290, 8), (ram, 0xb06290, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1560 | `0x533304` | **MULTIEQUAL** | `(ram, 0xb06298, 4)` | `(ram, 0xb06298, 4), (ram, 0xb06298, 4), (ram, 0xb06298, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1561 | `0x533304` | **MULTIEQUAL** | `(ram, 0xb062a0, 1)` | `(ram, 0xb062a0, 1), (ram, 0xb062a0, 1), (ram, 0xb062a0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1562 | `0x533304` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1563 | `0x533304` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1564 | `0x533304` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1565 | `0x533304` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1566 | `0x533304` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1567 | `0x533304` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1568 | `0x533304` | **MULTIEQUAL** | `(ram, 0x9861c0, 2)` | `(ram, 0x9861c0, 2), (ram, 0x9861c0, 2), (ram, 0x9861c0, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1569 | `0x533304` | **MULTIEQUAL** | `(ram, 0x9861c4, 2)` | `(ram, 0x9861c4, 2), (ram, 0x9861c4, 2), (ram, 0x9861c4, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1570 | `0x533304` | **MULTIEQUAL** | `(ram, 0x9861ca, 2)` | `(ram, 0x9861ca, 2), (ram, 0x9861ca, 2), (ram, 0x9861ca, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1571 | `0x533304` | **MULTIEQUAL** | `(ram, 0x9861cc, 2)` | `(ram, 0x9861cc, 2), (ram, 0x9861cc, 2), (ram, 0x9861cc, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1572 | `0x533304` | **MULTIEQUAL** | `(ram, 0x9861ce, 2)` | `(ram, 0x9861ce, 2), (ram, 0x9861ce, 2), (ram, 0x9861ce, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1573 | `0x533304` | **MULTIEQUAL** | `(ram, 0x9861d0, 2)` | `(ram, 0x9861d0, 2), (ram, 0x9861d0, 2), (ram, 0x9861d0, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1574 | `0x533304` | **MULTIEQUAL** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (ram, 0x9beb48, 4), (ram, 0x9beb48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1575 | `0x533304` | **MULTIEQUAL** | `(ram, 0xa76905, 1)` | `(ram, 0xa76905, 1), (ram, 0xa76905, 1), (ram, 0xa76905, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1576 | `0x533304` | **MULTIEQUAL** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (ram, 0xcbb250, 4), (ram, 0xcbb250, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1577 | `0x533304` | **MULTIEQUAL** | `(ram, 0xcbb254, 8)` | `(ram, 0xcbb254, 8), (ram, 0xcbb254, 8), (ram, 0xcbb254, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1578 | `0x533304` | **MULTIEQUAL** | `(ram, 0xcd7608, 4)` | `(ram, 0xcd7608, 4), (ram, 0xcd7608, 4), (ram, 0xcd7608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1579 | `0x533304` | **MULTIEQUAL** | `(ram, 0xcd760c, 4)` | `(ram, 0xcd760c, 4), (ram, 0xcd760c, 4), (ram, 0xcd760c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1580 | `0x533304` | **MULTIEQUAL** | `(ram, 0xcd7620, 4)` | `(ram, 0xcd7620, 4), (ram, 0xcd7620, 4), (ram, 0xcd7620, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1581 | `0x533304` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1582 | `0x533304` | **MULTIEQUAL** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (ram, 0xdeb1e8, 8), (ram, 0xdeb1e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1583 | `0x533304` | **MULTIEQUAL** | `(ram, 0xe217ac, 4)` | `(ram, 0xe217ac, 4), (ram, 0xe217ac, 4), (ram, 0xe217ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1584 | `0x53330c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(const, 0x0, 8), (const, 0xb0624c, 8)` | Pointer subtraction or struct field offset access |
| 1585 | `0x533310` | **PTRSUB** | `(unique, 0x23700, 8)` | `(const, 0x0, 8), (const, 0xb06260, 8)` | Pointer subtraction or struct field offset access |
| 1586 | `0x533314` | **BRANCH** | `` | `(ram, 0x533424, 1)` | Unconditional jump to target address |
| 1587 | `0x533318` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x330c50, 8)` | Direct function call |
| 1588 | `0x533318` | **INDIRECT** | `(ram, 0xb0624c, 8)` | `(ram, 0xb0624c, 8), (const, 0x9c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1589 | `0x533318` | **INDIRECT** | `(ram, 0xb06254, 4)` | `(ram, 0xb06254, 4), (const, 0x9c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1590 | `0x533318` | **INDIRECT** | `(ram, 0xb06258, 1)` | `(ram, 0xb06258, 1), (const, 0x9c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1591 | `0x533318` | **INDIRECT** | `(ram, 0xb06260, 8)` | `(ram, 0xb06260, 8), (const, 0x9c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1592 | `0x533318` | **INDIRECT** | `(ram, 0xb06268, 4)` | `(ram, 0xb06268, 4), (const, 0x9c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1593 | `0x533318` | **INDIRECT** | `(ram, 0xb06270, 1)` | `(ram, 0xb06270, 1), (const, 0x9c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1594 | `0x533318` | **INDIRECT** | `(ram, 0xb06278, 8)` | `(ram, 0xb06278, 8), (const, 0x9c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1595 | `0x533318` | **INDIRECT** | `(ram, 0xb06280, 4)` | `(ram, 0xb06280, 4), (const, 0x9c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1596 | `0x533318` | **INDIRECT** | `(ram, 0xb06288, 1)` | `(ram, 0xb06288, 1), (const, 0x9c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1597 | `0x533318` | **INDIRECT** | `(ram, 0xb06290, 8)` | `(ram, 0xb06290, 8), (const, 0x9c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1598 | `0x533318` | **INDIRECT** | `(ram, 0xb06298, 4)` | `(ram, 0xb06298, 4), (const, 0x9c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1599 | `0x533318` | **INDIRECT** | `(ram, 0xb062a0, 1)` | `(ram, 0xb062a0, 1), (const, 0x9c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1600 | `0x533318` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x9c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1601 | `0x533318` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x9c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1602 | `0x533318` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x9c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1603 | `0x533318` | **INDIRECT** | `(ram, 0x9861c0, 2)` | `(ram, 0x9861c0, 2), (const, 0x9c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1604 | `0x533318` | **INDIRECT** | `(ram, 0x9861c4, 2)` | `(ram, 0x9861c4, 2), (const, 0x9c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1605 | `0x533318` | **INDIRECT** | `(ram, 0x9861ca, 2)` | `(ram, 0x9861ca, 2), (const, 0x9c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1606 | `0x533318` | **INDIRECT** | `(ram, 0x9861cc, 2)` | `(ram, 0x9861cc, 2), (const, 0x9c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1607 | `0x533318` | **INDIRECT** | `(ram, 0x9861ce, 2)` | `(ram, 0x9861ce, 2), (const, 0x9c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1608 | `0x533318` | **INDIRECT** | `(ram, 0x9861d0, 2)` | `(ram, 0x9861d0, 2), (const, 0x9c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1609 | `0x533318` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x9c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1610 | `0x533318` | **INDIRECT** | `(ram, 0xa76905, 1)` | `(ram, 0xa76905, 1), (const, 0x9c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1611 | `0x533318` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x9c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1612 | `0x533318` | **INDIRECT** | `(ram, 0xcbb254, 8)` | `(ram, 0xcbb254, 8), (const, 0x9c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1613 | `0x533318` | **INDIRECT** | `(ram, 0xcd7608, 4)` | `(ram, 0xcd7608, 4), (const, 0x9c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1614 | `0x533318` | **INDIRECT** | `(ram, 0xcd760c, 4)` | `(ram, 0xcd760c, 4), (const, 0x9c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1615 | `0x533318` | **INDIRECT** | `(ram, 0xcd7620, 4)` | `(ram, 0xcd7620, 4), (const, 0x9c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1616 | `0x533318` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x9c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1617 | `0x533318` | **INDIRECT** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (const, 0x9c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1618 | `0x533318` | **INDIRECT** | `(ram, 0xe217ac, 4)` | `(ram, 0xe217ac, 4), (const, 0x9c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1619 | `0x533324` | **COPY** | `(register, 0x40c8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1620 | `0x53332c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(ram, 0xa76905, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1621 | `0x53332c` | **CBRANCH** | `` | `(ram, 0x532d84, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 1622 | `0x533330` | **CBRANCH** | `` | `(ram, 0x532d84, 1), (unique, 0x100005b3, 1)` | Conditional branch based on boolean condition |
| 1623 | `0x533330` | **BOOL_NEGATE** | `(unique, 0x100005b3, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 1624 | `0x533344` | **INT_RIGHT** | `(unique, 0x81900, 4)` | `(ram, 0xcdc558, 4), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 1625 | `0x533344` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0x3ff, 4)` | Bitwise AND |
| 1626 | `0x533348` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x176, 4), (unique, 0x81f00, 4)` | Unsigned integer less-than (<) |
| 1627 | `0x53334c` | **CBRANCH** | `` | `(ram, 0x533750, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 1628 | `0x533350` | **COPY** | `(register, 0x40c8, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 1629 | `0x533354` | **BRANCH** | `` | `(ram, 0x532d84, 1)` | Unconditional jump to target address |
| 1630 | `0x533364` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (register, 0x4048, 4)` | Integer inequality comparison (!=) |
| 1631 | `0x533364` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(ram, 0x9861c0, 2)` | Zero-extend integer to a larger bit-width |
| 1632 | `0x533368` | **CBRANCH** | `` | `(ram, 0x533720, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1633 | `0x533378` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000490, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1634 | `0x533378` | **CBRANCH** | `` | `(ram, 0x5333c0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1635 | `0x533378` | **INT_AND** | `(unique, 0x10000490, 1)` | `(ram, 0xb06288, 1), (const, 0x1, 1)` | Bitwise AND |
| 1636 | `0x533384` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x327660, 8), (unique, 0x10000637, 8)` | Direct function call |
| 1637 | `0x533384` | **INDIRECT** | `(ram, 0xb0624c, 8)` | `(ram, 0xb0624c, 8), (const, 0x941, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1638 | `0x533384` | **INDIRECT** | `(ram, 0xb06254, 4)` | `(ram, 0xb06254, 4), (const, 0x941, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1639 | `0x533384` | **INDIRECT** | `(ram, 0xb06258, 1)` | `(ram, 0xb06258, 1), (const, 0x941, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1640 | `0x533384` | **INDIRECT** | `(ram, 0xb06260, 8)` | `(ram, 0xb06260, 8), (const, 0x941, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1641 | `0x533384` | **INDIRECT** | `(ram, 0xb06268, 4)` | `(ram, 0xb06268, 4), (const, 0x941, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1642 | `0x533384` | **INDIRECT** | `(ram, 0xb06270, 1)` | `(ram, 0xb06270, 1), (const, 0x941, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1643 | `0x533384` | **INDIRECT** | `(ram, 0xb06278, 8)` | `(ram, 0xb06278, 8), (const, 0x941, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1644 | `0x533384` | **INDIRECT** | `(ram, 0xb06280, 4)` | `(ram, 0xb06280, 4), (const, 0x941, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1645 | `0x533384` | **INDIRECT** | `(ram, 0xb06288, 1)` | `(ram, 0xb06288, 1), (const, 0x941, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1646 | `0x533384` | **INDIRECT** | `(ram, 0xb06290, 8)` | `(ram, 0xb06290, 8), (const, 0x941, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1647 | `0x533384` | **INDIRECT** | `(ram, 0xb06298, 4)` | `(ram, 0xb06298, 4), (const, 0x941, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1648 | `0x533384` | **INDIRECT** | `(ram, 0xb062a0, 1)` | `(ram, 0xb062a0, 1), (const, 0x941, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1649 | `0x533384` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x941, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1650 | `0x533384` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x941, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1651 | `0x533384` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x941, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1652 | `0x533384` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x941, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1653 | `0x533384` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x941, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1654 | `0x533384` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x941, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1655 | `0x533384` | **INDIRECT** | `(ram, 0x9861c0, 2)` | `(ram, 0x9861c0, 2), (const, 0x941, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1656 | `0x533384` | **INDIRECT** | `(ram, 0x9861c4, 2)` | `(ram, 0x9861c4, 2), (const, 0x941, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1657 | `0x533384` | **INDIRECT** | `(ram, 0x9861ca, 2)` | `(ram, 0x9861ca, 2), (const, 0x941, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1658 | `0x533384` | **INDIRECT** | `(ram, 0x9861cc, 2)` | `(ram, 0x9861cc, 2), (const, 0x941, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1659 | `0x533384` | **INDIRECT** | `(ram, 0x9861ce, 2)` | `(ram, 0x9861ce, 2), (const, 0x941, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1660 | `0x533384` | **INDIRECT** | `(ram, 0x9861d0, 2)` | `(ram, 0x9861d0, 2), (const, 0x941, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1661 | `0x533384` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x941, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1662 | `0x533384` | **INDIRECT** | `(ram, 0xa76905, 1)` | `(ram, 0xa76905, 1), (const, 0x941, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1663 | `0x533384` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x941, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1664 | `0x533384` | **INDIRECT** | `(ram, 0xcbb254, 8)` | `(ram, 0xcbb254, 8), (const, 0x941, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1665 | `0x533384` | **INDIRECT** | `(ram, 0xcd7608, 4)` | `(ram, 0xcd7608, 4), (const, 0x941, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1666 | `0x533384` | **INDIRECT** | `(ram, 0xcd760c, 4)` | `(ram, 0xcd760c, 4), (const, 0x941, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1667 | `0x533384` | **INDIRECT** | `(ram, 0xcd7620, 4)` | `(ram, 0xcd7620, 4), (const, 0x941, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1668 | `0x533384` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x941, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1669 | `0x533384` | **INDIRECT** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (const, 0x941, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1670 | `0x533384` | **INDIRECT** | `(ram, 0xe217ac, 4)` | `(ram, 0xe217ac, 4), (const, 0x941, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1671 | `0x533384` | **PTRSUB** | `(unique, 0x10000637, 8)` | `(const, 0x0, 8), (const, 0xb06288, 8)` | Pointer subtraction or struct field offset access |
| 1672 | `0x533388` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1673 | `0x533388` | **CBRANCH** | `` | `(ram, 0x5333c0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1674 | `0x5333b4` | **PIECE** | `(ram, 0xb06278, 8)` | `(ram, 0xb0627c, 4), (ram, 0xb06278, 4)` | Concatenate two values into a larger one |
| 1675 | `0x5333b4` | **COPY** | `(ram, 0xb06278, 4)` | `(const, 0x402b126f, 4)` | Direct copy/assignment of a value |
| 1676 | `0x5333b4` | **COPY** | `(ram, 0xb0627c, 4)` | `(const, 0x3fa18937, 4)` | Direct copy/assignment of a value |
| 1677 | `0x5333b8` | **COPY** | `(ram, 0xb06280, 4)` | `(const, 0xbf09fbe7, 4)` | Direct copy/assignment of a value |
| 1678 | `0x5333bc` | **CALL** | `` | `(ram, 0x32b5b0, 8), (unique, 0x1000063f, 8)` | Direct function call |
| 1679 | `0x5333bc` | **INDIRECT** | `(ram, 0xb0624c, 8)` | `(ram, 0xb0624c, 8), (const, 0x964, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1680 | `0x5333bc` | **INDIRECT** | `(ram, 0xb06254, 4)` | `(ram, 0xb06254, 4), (const, 0x964, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1681 | `0x5333bc` | **INDIRECT** | `(ram, 0xb06258, 1)` | `(ram, 0xb06258, 1), (const, 0x964, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1682 | `0x5333bc` | **INDIRECT** | `(ram, 0xb06260, 8)` | `(ram, 0xb06260, 8), (const, 0x964, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1683 | `0x5333bc` | **INDIRECT** | `(ram, 0xb06268, 4)` | `(ram, 0xb06268, 4), (const, 0x964, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1684 | `0x5333bc` | **INDIRECT** | `(ram, 0xb06270, 1)` | `(ram, 0xb06270, 1), (const, 0x964, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1685 | `0x5333bc` | **INDIRECT** | `(ram, 0xb06278, 8)` | `(ram, 0xb06278, 8), (const, 0x964, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1686 | `0x5333bc` | **INDIRECT** | `(ram, 0xb06280, 4)` | `(ram, 0xb06280, 4), (const, 0x964, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1687 | `0x5333bc` | **INDIRECT** | `(ram, 0xb06288, 1)` | `(ram, 0xb06288, 1), (const, 0x964, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1688 | `0x5333bc` | **INDIRECT** | `(ram, 0xb06290, 8)` | `(ram, 0xb06290, 8), (const, 0x964, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1689 | `0x5333bc` | **INDIRECT** | `(ram, 0xb06298, 4)` | `(ram, 0xb06298, 4), (const, 0x964, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1690 | `0x5333bc` | **INDIRECT** | `(ram, 0xb062a0, 1)` | `(ram, 0xb062a0, 1), (const, 0x964, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1691 | `0x5333bc` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x964, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1692 | `0x5333bc` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x964, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1693 | `0x5333bc` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x964, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1694 | `0x5333bc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x964, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1695 | `0x5333bc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x964, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1696 | `0x5333bc` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x964, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1697 | `0x5333bc` | **INDIRECT** | `(ram, 0x9861c0, 2)` | `(ram, 0x9861c0, 2), (const, 0x964, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1698 | `0x5333bc` | **INDIRECT** | `(ram, 0x9861c4, 2)` | `(ram, 0x9861c4, 2), (const, 0x964, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1699 | `0x5333bc` | **INDIRECT** | `(ram, 0x9861ca, 2)` | `(ram, 0x9861ca, 2), (const, 0x964, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1700 | `0x5333bc` | **INDIRECT** | `(ram, 0x9861cc, 2)` | `(ram, 0x9861cc, 2), (const, 0x964, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1701 | `0x5333bc` | **INDIRECT** | `(ram, 0x9861ce, 2)` | `(ram, 0x9861ce, 2), (const, 0x964, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1702 | `0x5333bc` | **INDIRECT** | `(ram, 0x9861d0, 2)` | `(ram, 0x9861d0, 2), (const, 0x964, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1703 | `0x5333bc` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x964, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1704 | `0x5333bc` | **INDIRECT** | `(ram, 0xa76905, 1)` | `(ram, 0xa76905, 1), (const, 0x964, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1705 | `0x5333bc` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x964, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1706 | `0x5333bc` | **INDIRECT** | `(ram, 0xcbb254, 8)` | `(ram, 0xcbb254, 8), (const, 0x964, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1707 | `0x5333bc` | **INDIRECT** | `(ram, 0xcd7608, 4)` | `(ram, 0xcd7608, 4), (const, 0x964, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1708 | `0x5333bc` | **INDIRECT** | `(ram, 0xcd760c, 4)` | `(ram, 0xcd760c, 4), (const, 0x964, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1709 | `0x5333bc` | **INDIRECT** | `(ram, 0xcd7620, 4)` | `(ram, 0xcd7620, 4), (const, 0x964, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1710 | `0x5333bc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x964, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1711 | `0x5333bc` | **INDIRECT** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (const, 0x964, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1712 | `0x5333bc` | **INDIRECT** | `(ram, 0xe217ac, 4)` | `(ram, 0xe217ac, 4), (const, 0x964, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1713 | `0x5333bc` | **PTRSUB** | `(unique, 0x1000063f, 8)` | `(const, 0x0, 8), (const, 0xb06288, 8)` | Pointer subtraction or struct field offset access |
| 1714 | `0x5333c0` | **MULTIEQUAL** | `(ram, 0xb0624c, 8)` | `(ram, 0xb0624c, 8), (ram, 0xb0624c, 8), (ram, 0xb0624c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1715 | `0x5333c0` | **MULTIEQUAL** | `(ram, 0xb06254, 4)` | `(ram, 0xb06254, 4), (ram, 0xb06254, 4), (ram, 0xb06254, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1716 | `0x5333c0` | **MULTIEQUAL** | `(ram, 0xb06258, 1)` | `(ram, 0xb06258, 1), (ram, 0xb06258, 1), (ram, 0xb06258, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1717 | `0x5333c0` | **MULTIEQUAL** | `(ram, 0xb06260, 8)` | `(ram, 0xb06260, 8), (ram, 0xb06260, 8), (ram, 0xb06260, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1718 | `0x5333c0` | **MULTIEQUAL** | `(ram, 0xb06268, 4)` | `(ram, 0xb06268, 4), (ram, 0xb06268, 4), (ram, 0xb06268, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1719 | `0x5333c0` | **MULTIEQUAL** | `(ram, 0xb06270, 1)` | `(ram, 0xb06270, 1), (ram, 0xb06270, 1), (ram, 0xb06270, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1720 | `0x5333c0` | **MULTIEQUAL** | `(ram, 0xb06278, 8)` | `(ram, 0xb06278, 8), (ram, 0xb06278, 8), (ram, 0xb06278, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1721 | `0x5333c0` | **MULTIEQUAL** | `(ram, 0xb06280, 4)` | `(ram, 0xb06280, 4), (ram, 0xb06280, 4), (ram, 0xb06280, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1722 | `0x5333c0` | **MULTIEQUAL** | `(ram, 0xb06288, 1)` | `(ram, 0xb06288, 1), (ram, 0xb06288, 1), (ram, 0xb06288, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1723 | `0x5333c0` | **MULTIEQUAL** | `(ram, 0xb06290, 8)` | `(ram, 0xb06290, 8), (ram, 0xb06290, 8), (ram, 0xb06290, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1724 | `0x5333c0` | **MULTIEQUAL** | `(ram, 0xb06298, 4)` | `(ram, 0xb06298, 4), (ram, 0xb06298, 4), (ram, 0xb06298, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1725 | `0x5333c0` | **MULTIEQUAL** | `(ram, 0xb062a0, 1)` | `(ram, 0xb062a0, 1), (ram, 0xb062a0, 1), (ram, 0xb062a0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1726 | `0x5333c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1727 | `0x5333c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1728 | `0x5333c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1729 | `0x5333c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1730 | `0x5333c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1731 | `0x5333c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1732 | `0x5333c0` | **MULTIEQUAL** | `(ram, 0x9861c0, 2)` | `(ram, 0x9861c0, 2), (ram, 0x9861c0, 2), (ram, 0x9861c0, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1733 | `0x5333c0` | **MULTIEQUAL** | `(ram, 0x9861c4, 2)` | `(ram, 0x9861c4, 2), (ram, 0x9861c4, 2), (ram, 0x9861c4, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1734 | `0x5333c0` | **MULTIEQUAL** | `(ram, 0x9861ca, 2)` | `(ram, 0x9861ca, 2), (ram, 0x9861ca, 2), (ram, 0x9861ca, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1735 | `0x5333c0` | **MULTIEQUAL** | `(ram, 0x9861cc, 2)` | `(ram, 0x9861cc, 2), (ram, 0x9861cc, 2), (ram, 0x9861cc, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1736 | `0x5333c0` | **MULTIEQUAL** | `(ram, 0x9861ce, 2)` | `(ram, 0x9861ce, 2), (ram, 0x9861ce, 2), (ram, 0x9861ce, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1737 | `0x5333c0` | **MULTIEQUAL** | `(ram, 0x9861d0, 2)` | `(ram, 0x9861d0, 2), (ram, 0x9861d0, 2), (ram, 0x9861d0, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1738 | `0x5333c0` | **MULTIEQUAL** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (ram, 0x9beb48, 4), (ram, 0x9beb48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1739 | `0x5333c0` | **MULTIEQUAL** | `(ram, 0xa76905, 1)` | `(ram, 0xa76905, 1), (ram, 0xa76905, 1), (ram, 0xa76905, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1740 | `0x5333c0` | **MULTIEQUAL** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (ram, 0xcbb250, 4), (ram, 0xcbb250, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1741 | `0x5333c0` | **MULTIEQUAL** | `(ram, 0xcbb254, 8)` | `(ram, 0xcbb254, 8), (ram, 0xcbb254, 8), (ram, 0xcbb254, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1742 | `0x5333c0` | **MULTIEQUAL** | `(ram, 0xcd7608, 4)` | `(ram, 0xcd7608, 4), (ram, 0xcd7608, 4), (ram, 0xcd7608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1743 | `0x5333c0` | **MULTIEQUAL** | `(ram, 0xcd760c, 4)` | `(ram, 0xcd760c, 4), (ram, 0xcd760c, 4), (ram, 0xcd760c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1744 | `0x5333c0` | **MULTIEQUAL** | `(ram, 0xcd7620, 4)` | `(ram, 0xcd7620, 4), (ram, 0xcd7620, 4), (ram, 0xcd7620, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1745 | `0x5333c0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1746 | `0x5333c0` | **MULTIEQUAL** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (ram, 0xdeb1e8, 8), (ram, 0xdeb1e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1747 | `0x5333c0` | **MULTIEQUAL** | `(ram, 0xe217ac, 4)` | `(ram, 0xe217ac, 4), (ram, 0xe217ac, 4), (ram, 0xe217ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1748 | `0x5333cc` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000491, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1749 | `0x5333cc` | **CBRANCH** | `` | `(ram, 0x533414, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1750 | `0x5333cc` | **INT_AND** | `(unique, 0x10000491, 1)` | `(ram, 0xb062a0, 1), (const, 0x1, 1)` | Bitwise AND |
| 1751 | `0x5333d8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x327660, 8), (unique, 0x10000647, 8)` | Direct function call |
| 1752 | `0x5333d8` | **INDIRECT** | `(ram, 0xb0624c, 8)` | `(ram, 0xb0624c, 8), (const, 0x97d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1753 | `0x5333d8` | **INDIRECT** | `(ram, 0xb06254, 4)` | `(ram, 0xb06254, 4), (const, 0x97d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1754 | `0x5333d8` | **INDIRECT** | `(ram, 0xb06258, 1)` | `(ram, 0xb06258, 1), (const, 0x97d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1755 | `0x5333d8` | **INDIRECT** | `(ram, 0xb06260, 8)` | `(ram, 0xb06260, 8), (const, 0x97d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1756 | `0x5333d8` | **INDIRECT** | `(ram, 0xb06268, 4)` | `(ram, 0xb06268, 4), (const, 0x97d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1757 | `0x5333d8` | **INDIRECT** | `(ram, 0xb06270, 1)` | `(ram, 0xb06270, 1), (const, 0x97d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1758 | `0x5333d8` | **INDIRECT** | `(ram, 0xb06278, 8)` | `(ram, 0xb06278, 8), (const, 0x97d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1759 | `0x5333d8` | **INDIRECT** | `(ram, 0xb06280, 4)` | `(ram, 0xb06280, 4), (const, 0x97d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1760 | `0x5333d8` | **INDIRECT** | `(ram, 0xb06288, 1)` | `(ram, 0xb06288, 1), (const, 0x97d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1761 | `0x5333d8` | **INDIRECT** | `(ram, 0xb06290, 8)` | `(ram, 0xb06290, 8), (const, 0x97d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1762 | `0x5333d8` | **INDIRECT** | `(ram, 0xb06298, 4)` | `(ram, 0xb06298, 4), (const, 0x97d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1763 | `0x5333d8` | **INDIRECT** | `(ram, 0xb062a0, 1)` | `(ram, 0xb062a0, 1), (const, 0x97d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1764 | `0x5333d8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x97d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1765 | `0x5333d8` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x97d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1766 | `0x5333d8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x97d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1767 | `0x5333d8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x97d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1768 | `0x5333d8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x97d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1769 | `0x5333d8` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x97d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1770 | `0x5333d8` | **INDIRECT** | `(ram, 0x9861c0, 2)` | `(ram, 0x9861c0, 2), (const, 0x97d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1771 | `0x5333d8` | **INDIRECT** | `(ram, 0x9861c4, 2)` | `(ram, 0x9861c4, 2), (const, 0x97d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1772 | `0x5333d8` | **INDIRECT** | `(ram, 0x9861ca, 2)` | `(ram, 0x9861ca, 2), (const, 0x97d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1773 | `0x5333d8` | **INDIRECT** | `(ram, 0x9861cc, 2)` | `(ram, 0x9861cc, 2), (const, 0x97d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1774 | `0x5333d8` | **INDIRECT** | `(ram, 0x9861ce, 2)` | `(ram, 0x9861ce, 2), (const, 0x97d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1775 | `0x5333d8` | **INDIRECT** | `(ram, 0x9861d0, 2)` | `(ram, 0x9861d0, 2), (const, 0x97d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1776 | `0x5333d8` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x97d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1777 | `0x5333d8` | **INDIRECT** | `(ram, 0xa76905, 1)` | `(ram, 0xa76905, 1), (const, 0x97d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1778 | `0x5333d8` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x97d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1779 | `0x5333d8` | **INDIRECT** | `(ram, 0xcbb254, 8)` | `(ram, 0xcbb254, 8), (const, 0x97d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1780 | `0x5333d8` | **INDIRECT** | `(ram, 0xcd7608, 4)` | `(ram, 0xcd7608, 4), (const, 0x97d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1781 | `0x5333d8` | **INDIRECT** | `(ram, 0xcd760c, 4)` | `(ram, 0xcd760c, 4), (const, 0x97d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1782 | `0x5333d8` | **INDIRECT** | `(ram, 0xcd7620, 4)` | `(ram, 0xcd7620, 4), (const, 0x97d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1783 | `0x5333d8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x97d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1784 | `0x5333d8` | **INDIRECT** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (const, 0x97d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1785 | `0x5333d8` | **INDIRECT** | `(ram, 0xe217ac, 4)` | `(ram, 0xe217ac, 4), (const, 0x97d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1786 | `0x5333d8` | **PTRSUB** | `(unique, 0x10000647, 8)` | `(const, 0x0, 8), (const, 0xb062a0, 8)` | Pointer subtraction or struct field offset access |
| 1787 | `0x5333dc` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1788 | `0x5333dc` | **CBRANCH** | `` | `(ram, 0x533414, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1789 | `0x533408` | **PIECE** | `(ram, 0xb06290, 8)` | `(ram, 0xb06294, 4), (ram, 0xb06290, 4)` | Concatenate two values into a larger one |
| 1790 | `0x533408` | **COPY** | `(ram, 0xb06290, 4)` | `(const, 0x402b126f, 4)` | Direct copy/assignment of a value |
| 1791 | `0x533408` | **COPY** | `(ram, 0xb06294, 4)` | `(const, 0x3f36872b, 4)` | Direct copy/assignment of a value |
| 1792 | `0x53340c` | **COPY** | `(ram, 0xb06298, 4)` | `(const, 0xbe020c4a, 4)` | Direct copy/assignment of a value |
| 1793 | `0x533410` | **CALL** | `` | `(ram, 0x32b5b0, 8), (unique, 0x1000064f, 8)` | Direct function call |
| 1794 | `0x533410` | **INDIRECT** | `(ram, 0xb0624c, 8)` | `(ram, 0xb0624c, 8), (const, 0x9a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1795 | `0x533410` | **INDIRECT** | `(ram, 0xb06254, 4)` | `(ram, 0xb06254, 4), (const, 0x9a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1796 | `0x533410` | **INDIRECT** | `(ram, 0xb06258, 1)` | `(ram, 0xb06258, 1), (const, 0x9a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1797 | `0x533410` | **INDIRECT** | `(ram, 0xb06260, 8)` | `(ram, 0xb06260, 8), (const, 0x9a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1798 | `0x533410` | **INDIRECT** | `(ram, 0xb06268, 4)` | `(ram, 0xb06268, 4), (const, 0x9a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1799 | `0x533410` | **INDIRECT** | `(ram, 0xb06270, 1)` | `(ram, 0xb06270, 1), (const, 0x9a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1800 | `0x533410` | **INDIRECT** | `(ram, 0xb06278, 8)` | `(ram, 0xb06278, 8), (const, 0x9a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1801 | `0x533410` | **INDIRECT** | `(ram, 0xb06280, 4)` | `(ram, 0xb06280, 4), (const, 0x9a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1802 | `0x533410` | **INDIRECT** | `(ram, 0xb06288, 1)` | `(ram, 0xb06288, 1), (const, 0x9a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1803 | `0x533410` | **INDIRECT** | `(ram, 0xb06290, 8)` | `(ram, 0xb06290, 8), (const, 0x9a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1804 | `0x533410` | **INDIRECT** | `(ram, 0xb06298, 4)` | `(ram, 0xb06298, 4), (const, 0x9a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1805 | `0x533410` | **INDIRECT** | `(ram, 0xb062a0, 1)` | `(ram, 0xb062a0, 1), (const, 0x9a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1806 | `0x533410` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x9a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1807 | `0x533410` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x9a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1808 | `0x533410` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x9a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1809 | `0x533410` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x9a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1810 | `0x533410` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x9a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1811 | `0x533410` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x9a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1812 | `0x533410` | **INDIRECT** | `(ram, 0x9861c0, 2)` | `(ram, 0x9861c0, 2), (const, 0x9a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1813 | `0x533410` | **INDIRECT** | `(ram, 0x9861c4, 2)` | `(ram, 0x9861c4, 2), (const, 0x9a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1814 | `0x533410` | **INDIRECT** | `(ram, 0x9861ca, 2)` | `(ram, 0x9861ca, 2), (const, 0x9a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1815 | `0x533410` | **INDIRECT** | `(ram, 0x9861cc, 2)` | `(ram, 0x9861cc, 2), (const, 0x9a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1816 | `0x533410` | **INDIRECT** | `(ram, 0x9861ce, 2)` | `(ram, 0x9861ce, 2), (const, 0x9a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1817 | `0x533410` | **INDIRECT** | `(ram, 0x9861d0, 2)` | `(ram, 0x9861d0, 2), (const, 0x9a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1818 | `0x533410` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x9a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1819 | `0x533410` | **INDIRECT** | `(ram, 0xa76905, 1)` | `(ram, 0xa76905, 1), (const, 0x9a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1820 | `0x533410` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x9a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1821 | `0x533410` | **INDIRECT** | `(ram, 0xcbb254, 8)` | `(ram, 0xcbb254, 8), (const, 0x9a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1822 | `0x533410` | **INDIRECT** | `(ram, 0xcd7608, 4)` | `(ram, 0xcd7608, 4), (const, 0x9a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1823 | `0x533410` | **INDIRECT** | `(ram, 0xcd760c, 4)` | `(ram, 0xcd760c, 4), (const, 0x9a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1824 | `0x533410` | **INDIRECT** | `(ram, 0xcd7620, 4)` | `(ram, 0xcd7620, 4), (const, 0x9a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1825 | `0x533410` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x9a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1826 | `0x533410` | **INDIRECT** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (const, 0x9a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1827 | `0x533410` | **INDIRECT** | `(ram, 0xe217ac, 4)` | `(ram, 0xe217ac, 4), (const, 0x9a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1828 | `0x533410` | **PTRSUB** | `(unique, 0x1000064f, 8)` | `(const, 0x0, 8), (const, 0xb062a0, 8)` | Pointer subtraction or struct field offset access |
| 1829 | `0x533414` | **MULTIEQUAL** | `(ram, 0xb0624c, 8)` | `(ram, 0xb0624c, 8), (ram, 0xb0624c, 8), (ram, 0xb0624c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1830 | `0x533414` | **MULTIEQUAL** | `(ram, 0xb06254, 4)` | `(ram, 0xb06254, 4), (ram, 0xb06254, 4), (ram, 0xb06254, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1831 | `0x533414` | **MULTIEQUAL** | `(ram, 0xb06258, 1)` | `(ram, 0xb06258, 1), (ram, 0xb06258, 1), (ram, 0xb06258, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1832 | `0x533414` | **MULTIEQUAL** | `(ram, 0xb06260, 8)` | `(ram, 0xb06260, 8), (ram, 0xb06260, 8), (ram, 0xb06260, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1833 | `0x533414` | **MULTIEQUAL** | `(ram, 0xb06268, 4)` | `(ram, 0xb06268, 4), (ram, 0xb06268, 4), (ram, 0xb06268, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1834 | `0x533414` | **MULTIEQUAL** | `(ram, 0xb06270, 1)` | `(ram, 0xb06270, 1), (ram, 0xb06270, 1), (ram, 0xb06270, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1835 | `0x533414` | **MULTIEQUAL** | `(ram, 0xb06278, 8)` | `(ram, 0xb06278, 8), (ram, 0xb06278, 8), (ram, 0xb06278, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1836 | `0x533414` | **MULTIEQUAL** | `(ram, 0xb06280, 4)` | `(ram, 0xb06280, 4), (ram, 0xb06280, 4), (ram, 0xb06280, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1837 | `0x533414` | **MULTIEQUAL** | `(ram, 0xb06288, 1)` | `(ram, 0xb06288, 1), (ram, 0xb06288, 1), (ram, 0xb06288, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1838 | `0x533414` | **MULTIEQUAL** | `(ram, 0xb06290, 8)` | `(ram, 0xb06290, 8), (ram, 0xb06290, 8), (ram, 0xb06290, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1839 | `0x533414` | **MULTIEQUAL** | `(ram, 0xb06298, 4)` | `(ram, 0xb06298, 4), (ram, 0xb06298, 4), (ram, 0xb06298, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1840 | `0x533414` | **MULTIEQUAL** | `(ram, 0xb062a0, 1)` | `(ram, 0xb062a0, 1), (ram, 0xb062a0, 1), (ram, 0xb062a0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1841 | `0x533414` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1842 | `0x533414` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1843 | `0x533414` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1844 | `0x533414` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1845 | `0x533414` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1846 | `0x533414` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1847 | `0x533414` | **MULTIEQUAL** | `(ram, 0x9861c0, 2)` | `(ram, 0x9861c0, 2), (ram, 0x9861c0, 2), (ram, 0x9861c0, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1848 | `0x533414` | **MULTIEQUAL** | `(ram, 0x9861c4, 2)` | `(ram, 0x9861c4, 2), (ram, 0x9861c4, 2), (ram, 0x9861c4, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1849 | `0x533414` | **MULTIEQUAL** | `(ram, 0x9861ca, 2)` | `(ram, 0x9861ca, 2), (ram, 0x9861ca, 2), (ram, 0x9861ca, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1850 | `0x533414` | **MULTIEQUAL** | `(ram, 0x9861cc, 2)` | `(ram, 0x9861cc, 2), (ram, 0x9861cc, 2), (ram, 0x9861cc, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1851 | `0x533414` | **MULTIEQUAL** | `(ram, 0x9861ce, 2)` | `(ram, 0x9861ce, 2), (ram, 0x9861ce, 2), (ram, 0x9861ce, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1852 | `0x533414` | **MULTIEQUAL** | `(ram, 0x9861d0, 2)` | `(ram, 0x9861d0, 2), (ram, 0x9861d0, 2), (ram, 0x9861d0, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1853 | `0x533414` | **MULTIEQUAL** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (ram, 0x9beb48, 4), (ram, 0x9beb48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1854 | `0x533414` | **MULTIEQUAL** | `(ram, 0xa76905, 1)` | `(ram, 0xa76905, 1), (ram, 0xa76905, 1), (ram, 0xa76905, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1855 | `0x533414` | **MULTIEQUAL** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (ram, 0xcbb250, 4), (ram, 0xcbb250, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1856 | `0x533414` | **MULTIEQUAL** | `(ram, 0xcbb254, 8)` | `(ram, 0xcbb254, 8), (ram, 0xcbb254, 8), (ram, 0xcbb254, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1857 | `0x533414` | **MULTIEQUAL** | `(ram, 0xcd7608, 4)` | `(ram, 0xcd7608, 4), (ram, 0xcd7608, 4), (ram, 0xcd7608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1858 | `0x533414` | **MULTIEQUAL** | `(ram, 0xcd760c, 4)` | `(ram, 0xcd760c, 4), (ram, 0xcd760c, 4), (ram, 0xcd760c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1859 | `0x533414` | **MULTIEQUAL** | `(ram, 0xcd7620, 4)` | `(ram, 0xcd7620, 4), (ram, 0xcd7620, 4), (ram, 0xcd7620, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1860 | `0x533414` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1861 | `0x533414` | **MULTIEQUAL** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (ram, 0xdeb1e8, 8), (ram, 0xdeb1e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1862 | `0x533414` | **MULTIEQUAL** | `(ram, 0xe217ac, 4)` | `(ram, 0xe217ac, 4), (ram, 0xe217ac, 4), (ram, 0xe217ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1863 | `0x53341c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(const, 0x0, 8), (const, 0xb06278, 8)` | Pointer subtraction or struct field offset access |
| 1864 | `0x533420` | **PTRSUB** | `(unique, 0x23700, 8)` | `(const, 0x0, 8), (const, 0xb06290, 8)` | Pointer subtraction or struct field offset access |
| 1865 | `0x533424` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (unique, 0x10000c97, 8)` | Load value from memory address |
| 1866 | `0x533424` | **LOAD** | `(register, 0x51c0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 1867 | `0x533424` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1868 | `0x533424` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1869 | `0x533424` | **MULTIEQUAL** | `(ram, 0xb0624c, 8)` | `(ram, 0xb0624c, 8), (ram, 0xb0624c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1870 | `0x533424` | **MULTIEQUAL** | `(ram, 0xb06254, 4)` | `(ram, 0xb06254, 4), (ram, 0xb06254, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1871 | `0x533424` | **MULTIEQUAL** | `(ram, 0xb06258, 1)` | `(ram, 0xb06258, 1), (ram, 0xb06258, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1872 | `0x533424` | **MULTIEQUAL** | `(ram, 0xb06260, 8)` | `(ram, 0xb06260, 8), (ram, 0xb06260, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1873 | `0x533424` | **MULTIEQUAL** | `(ram, 0xb06268, 4)` | `(ram, 0xb06268, 4), (ram, 0xb06268, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1874 | `0x533424` | **MULTIEQUAL** | `(ram, 0xb06270, 1)` | `(ram, 0xb06270, 1), (ram, 0xb06270, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1875 | `0x533424` | **MULTIEQUAL** | `(ram, 0xb06278, 8)` | `(ram, 0xb06278, 8), (ram, 0xb06278, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1876 | `0x533424` | **MULTIEQUAL** | `(ram, 0xb06280, 4)` | `(ram, 0xb06280, 4), (ram, 0xb06280, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1877 | `0x533424` | **MULTIEQUAL** | `(ram, 0xb06288, 1)` | `(ram, 0xb06288, 1), (ram, 0xb06288, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1878 | `0x533424` | **MULTIEQUAL** | `(ram, 0xb06290, 8)` | `(ram, 0xb06290, 8), (ram, 0xb06290, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1879 | `0x533424` | **MULTIEQUAL** | `(ram, 0xb06298, 4)` | `(ram, 0xb06298, 4), (ram, 0xb06298, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1880 | `0x533424` | **MULTIEQUAL** | `(ram, 0xb062a0, 1)` | `(ram, 0xb062a0, 1), (ram, 0xb062a0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1881 | `0x533424` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1882 | `0x533424` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1883 | `0x533424` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1884 | `0x533424` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1885 | `0x533424` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1886 | `0x533424` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1887 | `0x533424` | **MULTIEQUAL** | `(ram, 0x9861c0, 2)` | `(ram, 0x9861c0, 2), (ram, 0x9861c0, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1888 | `0x533424` | **MULTIEQUAL** | `(ram, 0x9861c4, 2)` | `(ram, 0x9861c4, 2), (ram, 0x9861c4, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1889 | `0x533424` | **MULTIEQUAL** | `(ram, 0x9861ca, 2)` | `(ram, 0x9861ca, 2), (ram, 0x9861ca, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1890 | `0x533424` | **MULTIEQUAL** | `(ram, 0x9861cc, 2)` | `(ram, 0x9861cc, 2), (ram, 0x9861cc, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1891 | `0x533424` | **MULTIEQUAL** | `(ram, 0x9861ce, 2)` | `(ram, 0x9861ce, 2), (ram, 0x9861ce, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1892 | `0x533424` | **MULTIEQUAL** | `(ram, 0x9861d0, 2)` | `(ram, 0x9861d0, 2), (ram, 0x9861d0, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1893 | `0x533424` | **MULTIEQUAL** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (ram, 0x9beb48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1894 | `0x533424` | **MULTIEQUAL** | `(ram, 0xa76905, 1)` | `(ram, 0xa76905, 1), (ram, 0xa76905, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1895 | `0x533424` | **MULTIEQUAL** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (ram, 0xcbb250, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1896 | `0x533424` | **MULTIEQUAL** | `(ram, 0xcbb254, 8)` | `(ram, 0xcbb254, 8), (ram, 0xcbb254, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1897 | `0x533424` | **MULTIEQUAL** | `(ram, 0xcd7608, 4)` | `(ram, 0xcd7608, 4), (ram, 0xcd7608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1898 | `0x533424` | **MULTIEQUAL** | `(ram, 0xcd760c, 4)` | `(ram, 0xcd760c, 4), (ram, 0xcd760c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1899 | `0x533424` | **MULTIEQUAL** | `(ram, 0xcd7620, 4)` | `(ram, 0xcd7620, 4), (ram, 0xcd7620, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1900 | `0x533424` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1901 | `0x533424` | **MULTIEQUAL** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (ram, 0xdeb1e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1902 | `0x533424` | **MULTIEQUAL** | `(ram, 0xe217ac, 4)` | `(ram, 0xe217ac, 4), (ram, 0xe217ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1903 | `0x533424` | **PTRSUB** | `(unique, 0x10000b3f, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1904 | `0x533424` | **PTRSUB** | `(unique, 0x10000b47, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1905 | `0x533424` | **PTRSUB** | `(unique, 0x10000c97, 8)` | `(unique, 0x10000b3f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1906 | `0x533424` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000b47, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1907 | `0x533428` | **LOAD** | `(register, 0x5120, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1908 | `0x533428` | **PTRSUB** | `(unique, 0x10000b57, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1909 | `0x533428` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000b57, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1910 | `0x53342c` | **LOAD** | `(register, 0x5160, 4)` | `(const, 0x1b1, 4), (unique, 0x10000caf, 8)` | Load value from memory address |
| 1911 | `0x53342c` | **LOAD** | `(register, 0x5140, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 1912 | `0x53342c` | **PTRSUB** | `(unique, 0x10000b67, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1913 | `0x53342c` | **PTRSUB** | `(unique, 0x10000b6f, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1914 | `0x53342c` | **PTRSUB** | `(unique, 0x10000caf, 8)` | `(unique, 0x10000b67, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1915 | `0x53342c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000b6f, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1916 | `0x533430` | **LOAD** | `(register, 0x5180, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1917 | `0x533430` | **PTRSUB** | `(unique, 0x10000b7f, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1918 | `0x533430` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000b7f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1919 | `0x533430` | **COPY** | `(unique, 0x10000d15, 4)` | `(register, 0x51c0, 4)` | Direct copy/assignment of a value |
| 1920 | `0x533434` | **MULTIEQUAL** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4), (register, 0x5120, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1921 | `0x533434` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1922 | `0x533434` | **MULTIEQUAL** | `(register, 0x5180, 4)` | `(register, 0x5180, 4), (register, 0x5180, 4), (register, 0x5180, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1923 | `0x533434` | **MULTIEQUAL** | `(register, 0x5140, 4)` | `(register, 0x5140, 4), (register, 0x5140, 4), (register, 0x5140, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1924 | `0x533434` | **MULTIEQUAL** | `(register, 0x51c0, 4)` | `(unique, 0x10000d19, 4), (unique, 0x10000d15, 4), (unique, 0x10000d19...` | SSA phi-node: merge values from multiple control-flow paths |
| 1925 | `0x533434` | **MULTIEQUAL** | `(register, 0x5160, 4)` | `(register, 0x5160, 4), (register, 0x5160, 4), (register, 0x5160, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1926 | `0x533434` | **MULTIEQUAL** | `(ram, 0xb0624c, 8)` | `(ram, 0xb0624c, 8), (ram, 0xb0624c, 8), (ram, 0xb0624c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1927 | `0x533434` | **MULTIEQUAL** | `(ram, 0xb06254, 4)` | `(ram, 0xb06254, 4), (ram, 0xb06254, 4), (ram, 0xb06254, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1928 | `0x533434` | **MULTIEQUAL** | `(ram, 0xb06258, 1)` | `(ram, 0xb06258, 1), (ram, 0xb06258, 1), (ram, 0xb06258, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1929 | `0x533434` | **MULTIEQUAL** | `(ram, 0xb06260, 8)` | `(ram, 0xb06260, 8), (ram, 0xb06260, 8), (ram, 0xb06260, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1930 | `0x533434` | **MULTIEQUAL** | `(ram, 0xb06268, 4)` | `(ram, 0xb06268, 4), (ram, 0xb06268, 4), (ram, 0xb06268, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1931 | `0x533434` | **MULTIEQUAL** | `(ram, 0xb06270, 1)` | `(ram, 0xb06270, 1), (ram, 0xb06270, 1), (ram, 0xb06270, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1932 | `0x533434` | **MULTIEQUAL** | `(ram, 0xb06278, 8)` | `(ram, 0xb06278, 8), (ram, 0xb06278, 8), (ram, 0xb06278, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1933 | `0x533434` | **MULTIEQUAL** | `(ram, 0xb06280, 4)` | `(ram, 0xb06280, 4), (ram, 0xb06280, 4), (ram, 0xb06280, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1934 | `0x533434` | **MULTIEQUAL** | `(ram, 0xb06288, 1)` | `(ram, 0xb06288, 1), (ram, 0xb06288, 1), (ram, 0xb06288, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1935 | `0x533434` | **MULTIEQUAL** | `(ram, 0xb06290, 8)` | `(ram, 0xb06290, 8), (ram, 0xb06290, 8), (ram, 0xb06290, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1936 | `0x533434` | **MULTIEQUAL** | `(ram, 0xb06298, 4)` | `(ram, 0xb06298, 4), (ram, 0xb06298, 4), (ram, 0xb06298, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1937 | `0x533434` | **MULTIEQUAL** | `(ram, 0xb062a0, 1)` | `(ram, 0xb062a0, 1), (ram, 0xb062a0, 1), (ram, 0xb062a0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1938 | `0x533434` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1939 | `0x533434` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1940 | `0x533434` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1941 | `0x533434` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1942 | `0x533434` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1943 | `0x533434` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1944 | `0x533434` | **MULTIEQUAL** | `(ram, 0x9861c0, 2)` | `(ram, 0x9861c0, 2), (ram, 0x9861c0, 2), (ram, 0x9861c0, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1945 | `0x533434` | **MULTIEQUAL** | `(ram, 0x9861c4, 2)` | `(ram, 0x9861c4, 2), (ram, 0x9861c4, 2), (ram, 0x9861c4, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1946 | `0x533434` | **MULTIEQUAL** | `(ram, 0x9861ca, 2)` | `(ram, 0x9861ca, 2), (ram, 0x9861ca, 2), (ram, 0x9861ca, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1947 | `0x533434` | **MULTIEQUAL** | `(ram, 0x9861cc, 2)` | `(ram, 0x9861cc, 2), (ram, 0x9861cc, 2), (ram, 0x9861cc, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1948 | `0x533434` | **MULTIEQUAL** | `(ram, 0x9861ce, 2)` | `(ram, 0x9861ce, 2), (ram, 0x9861ce, 2), (ram, 0x9861ce, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1949 | `0x533434` | **MULTIEQUAL** | `(ram, 0x9861d0, 2)` | `(ram, 0x9861d0, 2), (ram, 0x9861d0, 2), (ram, 0x9861d0, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1950 | `0x533434` | **MULTIEQUAL** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (ram, 0x9beb48, 4), (ram, 0x9beb48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1951 | `0x533434` | **MULTIEQUAL** | `(ram, 0xa76905, 1)` | `(ram, 0xa76905, 1), (ram, 0xa76905, 1), (ram, 0xa76905, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1952 | `0x533434` | **MULTIEQUAL** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (ram, 0xcbb250, 4), (ram, 0xcbb250, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1953 | `0x533434` | **MULTIEQUAL** | `(ram, 0xcbb254, 8)` | `(ram, 0xcbb254, 8), (ram, 0xcbb254, 8), (ram, 0xcbb254, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1954 | `0x533434` | **MULTIEQUAL** | `(ram, 0xcd7608, 4)` | `(ram, 0xcd7608, 4), (ram, 0xcd7608, 4), (ram, 0xcd7608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1955 | `0x533434` | **MULTIEQUAL** | `(ram, 0xcd760c, 4)` | `(ram, 0xcd760c, 4), (ram, 0xcd760c, 4), (ram, 0xcd760c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1956 | `0x533434` | **MULTIEQUAL** | `(ram, 0xcd7620, 4)` | `(ram, 0xcd7620, 4), (ram, 0xcd7620, 4), (ram, 0xcd7620, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1957 | `0x533434` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1958 | `0x533434` | **MULTIEQUAL** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (ram, 0xdeb1e8, 8), (ram, 0xdeb1e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1959 | `0x533434` | **MULTIEQUAL** | `(ram, 0xe217ac, 4)` | `(ram, 0xe217ac, 4), (ram, 0xe217ac, 4), (ram, 0xe217ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1960 | `0x533444` | **INT_RIGHT** | `(unique, 0x81900, 4)` | `(ram, 0xcdc558, 4), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| 1961 | `0x533444` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0x1ff, 4)` | Bitwise AND |
| 1962 | `0x533448` | **INT_RIGHT** | `(unique, 0x81900, 4)` | `(ram, 0xcdc558, 4), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 1963 | `0x533448` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0x7ff, 4)` | Bitwise AND |
| 1964 | `0x533450` | **INT_LESS** | `(unique, 0x4f00, 1)` | `(const, 0x782, 4), (unique, 0x81f00, 4)` | Unsigned integer less-than (<) |
| 1965 | `0x533454` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x176, 4), (unique, 0x81f00, 4)` | Unsigned integer less-than (<) |
| 1966 | `0x53345c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 1967 | `0x53345c` | **MULTIEQUAL** | `(unique, 0x3b200, 1)` | `(unique, 0x10000da3, 1), (unique, 0x10000da4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1968 | `0x53345c` | **COPY** | `(register, 0x4050, 1)` | `(const, 0x2, 1)` | Direct copy/assignment of a value |
| 1969 | `0x53345c` | **COPY** | `(unique, 0x10000da3, 1)` | `(register, 0x4050, 1)` | Direct copy/assignment of a value |
| 1970 | `0x53345c` | **COPY** | `(unique, 0x10000da4, 1)` | `(unique, 0x4f00, 1)` | Direct copy/assignment of a value |
| 1971 | `0x533460` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x3b200, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1972 | `0x533460` | **CBRANCH** | `` | `(ram, 0x5335c8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1973 | `0x533460` | **COPY** | `(unique, 0x10000da5, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 1974 | `0x533460` | **COPY** | `(unique, 0x10000da9, 4)` | `(register, 0x5120, 4)` | Direct copy/assignment of a value |
| 1975 | `0x533460` | **COPY** | `(unique, 0x10000dad, 4)` | `(register, 0x5180, 4)` | Direct copy/assignment of a value |
| 1976 | `0x533464` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x3b200, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 1977 | `0x533468` | **CBRANCH** | `` | `(ram, 0x5335c4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1978 | `0x53346c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1979 | `0x53346c` | **PTRSUB** | `(unique, 0x1000083f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1980 | `0x53346c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000083f, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1981 | `0x533470` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1982 | `0x533470` | **CBRANCH** | `` | `(ram, 0x53348c, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 1983 | `0x533478` | **CALL** | `` | `(ram, 0x325610, 8), (unique, 0x10000e6b, 8)` | Direct function call |
| 1984 | `0x533478` | **INDIRECT** | `(ram, 0xb0624c, 8)` | `(ram, 0xb0624c, 8), (const, 0x5da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1985 | `0x533478` | **INDIRECT** | `(ram, 0xb06254, 4)` | `(ram, 0xb06254, 4), (const, 0x5da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1986 | `0x533478` | **INDIRECT** | `(ram, 0xb06258, 1)` | `(ram, 0xb06258, 1), (const, 0x5da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1987 | `0x533478` | **INDIRECT** | `(ram, 0xb06260, 8)` | `(ram, 0xb06260, 8), (const, 0x5da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1988 | `0x533478` | **INDIRECT** | `(ram, 0xb06268, 4)` | `(ram, 0xb06268, 4), (const, 0x5da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1989 | `0x533478` | **INDIRECT** | `(ram, 0xb06270, 1)` | `(ram, 0xb06270, 1), (const, 0x5da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1990 | `0x533478` | **INDIRECT** | `(ram, 0xb06278, 8)` | `(ram, 0xb06278, 8), (const, 0x5da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1991 | `0x533478` | **INDIRECT** | `(ram, 0xb06280, 4)` | `(ram, 0xb06280, 4), (const, 0x5da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1992 | `0x533478` | **INDIRECT** | `(ram, 0xb06288, 1)` | `(ram, 0xb06288, 1), (const, 0x5da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1993 | `0x533478` | **INDIRECT** | `(ram, 0xb06290, 8)` | `(ram, 0xb06290, 8), (const, 0x5da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1994 | `0x533478` | **INDIRECT** | `(ram, 0xb06298, 4)` | `(ram, 0xb06298, 4), (const, 0x5da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1995 | `0x533478` | **INDIRECT** | `(ram, 0xb062a0, 1)` | `(ram, 0xb062a0, 1), (const, 0x5da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1996 | `0x533478` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x5da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1997 | `0x533478` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x5da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1998 | `0x533478` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x5da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1999 | `0x533478` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x5da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2000 | `0x533478` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x5da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2001 | `0x533478` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x5da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2002 | `0x533478` | **INDIRECT** | `(ram, 0x9861c0, 2)` | `(ram, 0x9861c0, 2), (const, 0x5da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2003 | `0x533478` | **INDIRECT** | `(ram, 0x9861c4, 2)` | `(ram, 0x9861c4, 2), (const, 0x5da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2004 | `0x533478` | **INDIRECT** | `(ram, 0x9861ca, 2)` | `(ram, 0x9861ca, 2), (const, 0x5da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2005 | `0x533478` | **INDIRECT** | `(ram, 0x9861cc, 2)` | `(ram, 0x9861cc, 2), (const, 0x5da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2006 | `0x533478` | **INDIRECT** | `(ram, 0x9861ce, 2)` | `(ram, 0x9861ce, 2), (const, 0x5da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2007 | `0x533478` | **INDIRECT** | `(ram, 0x9861d0, 2)` | `(ram, 0x9861d0, 2), (const, 0x5da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2008 | `0x533478` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x5da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2009 | `0x533478` | **INDIRECT** | `(ram, 0xa76905, 1)` | `(ram, 0xa76905, 1), (const, 0x5da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2010 | `0x533478` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x5da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2011 | `0x533478` | **INDIRECT** | `(ram, 0xcbb254, 8)` | `(ram, 0xcbb254, 8), (const, 0x5da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2012 | `0x533478` | **INDIRECT** | `(ram, 0xcd7608, 4)` | `(ram, 0xcd7608, 4), (const, 0x5da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2013 | `0x533478` | **INDIRECT** | `(ram, 0xcd760c, 4)` | `(ram, 0xcd760c, 4), (const, 0x5da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2014 | `0x533478` | **INDIRECT** | `(ram, 0xcd7620, 4)` | `(ram, 0xcd7620, 4), (const, 0x5da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2015 | `0x533478` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2016 | `0x533478` | **INDIRECT** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (const, 0x5da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2017 | `0x533478` | **INDIRECT** | `(ram, 0xe217ac, 4)` | `(ram, 0xe217ac, 4), (const, 0x5da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2018 | `0x533478` | **PTRSUB** | `(unique, 0x10000e6b, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2019 | `0x53347c` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2020 | `0x53347c` | **PTRSUB** | `(unique, 0x1000084f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2021 | `0x53347c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000084f, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2022 | `0x533480` | **PTRSUB** | `(unique, 0x1000085f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2023 | `0x533480` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000085f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2024 | `0x533484` | **CALL** | `` | `(ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 2025 | `0x533484` | **INDIRECT** | `(ram, 0xb0624c, 8)` | `(ram, 0xb0624c, 8), (const, 0x5e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2026 | `0x533484` | **INDIRECT** | `(ram, 0xb06254, 4)` | `(ram, 0xb06254, 4), (const, 0x5e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2027 | `0x533484` | **INDIRECT** | `(ram, 0xb06258, 1)` | `(ram, 0xb06258, 1), (const, 0x5e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2028 | `0x533484` | **INDIRECT** | `(ram, 0xb06260, 8)` | `(ram, 0xb06260, 8), (const, 0x5e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2029 | `0x533484` | **INDIRECT** | `(ram, 0xb06268, 4)` | `(ram, 0xb06268, 4), (const, 0x5e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2030 | `0x533484` | **INDIRECT** | `(ram, 0xb06270, 1)` | `(ram, 0xb06270, 1), (const, 0x5e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2031 | `0x533484` | **INDIRECT** | `(ram, 0xb06278, 8)` | `(ram, 0xb06278, 8), (const, 0x5e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2032 | `0x533484` | **INDIRECT** | `(ram, 0xb06280, 4)` | `(ram, 0xb06280, 4), (const, 0x5e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2033 | `0x533484` | **INDIRECT** | `(ram, 0xb06288, 1)` | `(ram, 0xb06288, 1), (const, 0x5e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2034 | `0x533484` | **INDIRECT** | `(ram, 0xb06290, 8)` | `(ram, 0xb06290, 8), (const, 0x5e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2035 | `0x533484` | **INDIRECT** | `(ram, 0xb06298, 4)` | `(ram, 0xb06298, 4), (const, 0x5e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2036 | `0x533484` | **INDIRECT** | `(ram, 0xb062a0, 1)` | `(ram, 0xb062a0, 1), (const, 0x5e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2037 | `0x533484` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x5e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2038 | `0x533484` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x5e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2039 | `0x533484` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x5e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2040 | `0x533484` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x5e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2041 | `0x533484` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x5e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2042 | `0x533484` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x5e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2043 | `0x533484` | **INDIRECT** | `(ram, 0x9861c0, 2)` | `(ram, 0x9861c0, 2), (const, 0x5e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2044 | `0x533484` | **INDIRECT** | `(ram, 0x9861c4, 2)` | `(ram, 0x9861c4, 2), (const, 0x5e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2045 | `0x533484` | **INDIRECT** | `(ram, 0x9861ca, 2)` | `(ram, 0x9861ca, 2), (const, 0x5e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2046 | `0x533484` | **INDIRECT** | `(ram, 0x9861cc, 2)` | `(ram, 0x9861cc, 2), (const, 0x5e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2047 | `0x533484` | **INDIRECT** | `(ram, 0x9861ce, 2)` | `(ram, 0x9861ce, 2), (const, 0x5e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2048 | `0x533484` | **INDIRECT** | `(ram, 0x9861d0, 2)` | `(ram, 0x9861d0, 2), (const, 0x5e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2049 | `0x533484` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x5e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2050 | `0x533484` | **INDIRECT** | `(ram, 0xa76905, 1)` | `(ram, 0xa76905, 1), (const, 0x5e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2051 | `0x533484` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x5e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2052 | `0x533484` | **INDIRECT** | `(ram, 0xcbb254, 8)` | `(ram, 0xcbb254, 8), (const, 0x5e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2053 | `0x533484` | **INDIRECT** | `(ram, 0xcd7608, 4)` | `(ram, 0xcd7608, 4), (const, 0x5e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2054 | `0x533484` | **INDIRECT** | `(ram, 0xcd760c, 4)` | `(ram, 0xcd760c, 4), (const, 0x5e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2055 | `0x533484` | **INDIRECT** | `(ram, 0xcd7620, 4)` | `(ram, 0xcd7620, 4), (const, 0x5e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2056 | `0x533484` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2057 | `0x533484` | **INDIRECT** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (const, 0x5e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2058 | `0x533484` | **INDIRECT** | `(ram, 0xe217ac, 4)` | `(ram, 0xe217ac, 4), (const, 0x5e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2059 | `0x533488` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2060 | `0x533488` | **PTRSUB** | `(unique, 0x1000086f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2061 | `0x533488` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000086f, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2062 | `0x53348c` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2063 | `0x53348c` | **MULTIEQUAL** | `(ram, 0xb0624c, 8)` | `(ram, 0xb0624c, 8), (ram, 0xb0624c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2064 | `0x53348c` | **MULTIEQUAL** | `(ram, 0xb06254, 4)` | `(ram, 0xb06254, 4), (ram, 0xb06254, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2065 | `0x53348c` | **MULTIEQUAL** | `(ram, 0xb06258, 1)` | `(ram, 0xb06258, 1), (ram, 0xb06258, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2066 | `0x53348c` | **MULTIEQUAL** | `(ram, 0xb06260, 8)` | `(ram, 0xb06260, 8), (ram, 0xb06260, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2067 | `0x53348c` | **MULTIEQUAL** | `(ram, 0xb06268, 4)` | `(ram, 0xb06268, 4), (ram, 0xb06268, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2068 | `0x53348c` | **MULTIEQUAL** | `(ram, 0xb06270, 1)` | `(ram, 0xb06270, 1), (ram, 0xb06270, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2069 | `0x53348c` | **MULTIEQUAL** | `(ram, 0xb06278, 8)` | `(ram, 0xb06278, 8), (ram, 0xb06278, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2070 | `0x53348c` | **MULTIEQUAL** | `(ram, 0xb06280, 4)` | `(ram, 0xb06280, 4), (ram, 0xb06280, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2071 | `0x53348c` | **MULTIEQUAL** | `(ram, 0xb06288, 1)` | `(ram, 0xb06288, 1), (ram, 0xb06288, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2072 | `0x53348c` | **MULTIEQUAL** | `(ram, 0xb06290, 8)` | `(ram, 0xb06290, 8), (ram, 0xb06290, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2073 | `0x53348c` | **MULTIEQUAL** | `(ram, 0xb06298, 4)` | `(ram, 0xb06298, 4), (ram, 0xb06298, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2074 | `0x53348c` | **MULTIEQUAL** | `(ram, 0xb062a0, 1)` | `(ram, 0xb062a0, 1), (ram, 0xb062a0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2075 | `0x53348c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2076 | `0x53348c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2077 | `0x53348c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2078 | `0x53348c` | **MULTIEQUAL** | `(ram, 0x9861c0, 2)` | `(ram, 0x9861c0, 2), (ram, 0x9861c0, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2079 | `0x53348c` | **MULTIEQUAL** | `(ram, 0x9861c4, 2)` | `(ram, 0x9861c4, 2), (ram, 0x9861c4, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2080 | `0x53348c` | **MULTIEQUAL** | `(ram, 0x9861ca, 2)` | `(ram, 0x9861ca, 2), (ram, 0x9861ca, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2081 | `0x53348c` | **MULTIEQUAL** | `(ram, 0x9861cc, 2)` | `(ram, 0x9861cc, 2), (ram, 0x9861cc, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2082 | `0x53348c` | **MULTIEQUAL** | `(ram, 0x9861ce, 2)` | `(ram, 0x9861ce, 2), (ram, 0x9861ce, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2083 | `0x53348c` | **MULTIEQUAL** | `(ram, 0x9861d0, 2)` | `(ram, 0x9861d0, 2), (ram, 0x9861d0, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2084 | `0x53348c` | **MULTIEQUAL** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (ram, 0x9beb48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2085 | `0x53348c` | **MULTIEQUAL** | `(ram, 0xa76905, 1)` | `(ram, 0xa76905, 1), (ram, 0xa76905, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2086 | `0x53348c` | **MULTIEQUAL** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (ram, 0xcbb250, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2087 | `0x53348c` | **MULTIEQUAL** | `(ram, 0xcbb254, 8)` | `(ram, 0xcbb254, 8), (ram, 0xcbb254, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2088 | `0x53348c` | **MULTIEQUAL** | `(ram, 0xcd7608, 4)` | `(ram, 0xcd7608, 4), (ram, 0xcd7608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2089 | `0x53348c` | **MULTIEQUAL** | `(ram, 0xcd760c, 4)` | `(ram, 0xcd760c, 4), (ram, 0xcd760c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2090 | `0x53348c` | **MULTIEQUAL** | `(ram, 0xcd7620, 4)` | `(ram, 0xcd7620, 4), (ram, 0xcd7620, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2091 | `0x53348c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2092 | `0x53348c` | **MULTIEQUAL** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (ram, 0xdeb1e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2093 | `0x53348c` | **MULTIEQUAL** | `(ram, 0xe217ac, 4)` | `(ram, 0xe217ac, 4), (ram, 0xe217ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2094 | `0x53348c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 2095 | `0x533498` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x3272a0, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 2096 | `0x533498` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2097 | `0x533498` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2098 | `0x533498` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2099 | `0x533498` | **INDIRECT** | `(ram, 0xb0624c, 8)` | `(ram, 0xb0624c, 8), (const, 0x5f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2100 | `0x533498` | **INDIRECT** | `(ram, 0xb06254, 4)` | `(ram, 0xb06254, 4), (const, 0x5f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2101 | `0x533498` | **INDIRECT** | `(ram, 0xb06258, 1)` | `(ram, 0xb06258, 1), (const, 0x5f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2102 | `0x533498` | **INDIRECT** | `(ram, 0xb06260, 8)` | `(ram, 0xb06260, 8), (const, 0x5f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2103 | `0x533498` | **INDIRECT** | `(ram, 0xb06268, 4)` | `(ram, 0xb06268, 4), (const, 0x5f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2104 | `0x533498` | **INDIRECT** | `(ram, 0xb06270, 1)` | `(ram, 0xb06270, 1), (const, 0x5f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2105 | `0x533498` | **INDIRECT** | `(ram, 0xb06278, 8)` | `(ram, 0xb06278, 8), (const, 0x5f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2106 | `0x533498` | **INDIRECT** | `(ram, 0xb06280, 4)` | `(ram, 0xb06280, 4), (const, 0x5f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2107 | `0x533498` | **INDIRECT** | `(ram, 0xb06288, 1)` | `(ram, 0xb06288, 1), (const, 0x5f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2108 | `0x533498` | **INDIRECT** | `(ram, 0xb06290, 8)` | `(ram, 0xb06290, 8), (const, 0x5f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2109 | `0x533498` | **INDIRECT** | `(ram, 0xb06298, 4)` | `(ram, 0xb06298, 4), (const, 0x5f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2110 | `0x533498` | **INDIRECT** | `(ram, 0xb062a0, 1)` | `(ram, 0xb062a0, 1), (const, 0x5f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2111 | `0x533498` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(unique, 0x10000d69, 4), (const, 0x5f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2112 | `0x533498` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(unique, 0x10000d71, 4), (const, 0x5f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2113 | `0x533498` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(unique, 0x10000d79, 4), (const, 0x5f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2114 | `0x533498` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x5f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2115 | `0x533498` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x5f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2116 | `0x533498` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x5f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2117 | `0x533498` | **INDIRECT** | `(ram, 0x9861c0, 2)` | `(ram, 0x9861c0, 2), (const, 0x5f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2118 | `0x533498` | **INDIRECT** | `(ram, 0x9861c4, 2)` | `(ram, 0x9861c4, 2), (const, 0x5f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2119 | `0x533498` | **INDIRECT** | `(ram, 0x9861ca, 2)` | `(ram, 0x9861ca, 2), (const, 0x5f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2120 | `0x533498` | **INDIRECT** | `(ram, 0x9861cc, 2)` | `(ram, 0x9861cc, 2), (const, 0x5f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2121 | `0x533498` | **INDIRECT** | `(ram, 0x9861ce, 2)` | `(ram, 0x9861ce, 2), (const, 0x5f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2122 | `0x533498` | **INDIRECT** | `(ram, 0x9861d0, 2)` | `(ram, 0x9861d0, 2), (const, 0x5f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2123 | `0x533498` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x5f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2124 | `0x533498` | **INDIRECT** | `(ram, 0xa76905, 1)` | `(ram, 0xa76905, 1), (const, 0x5f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2125 | `0x533498` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x5f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2126 | `0x533498` | **INDIRECT** | `(ram, 0xcbb254, 8)` | `(ram, 0xcbb254, 8), (const, 0x5f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2127 | `0x533498` | **INDIRECT** | `(ram, 0xcd7608, 4)` | `(ram, 0xcd7608, 4), (const, 0x5f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2128 | `0x533498` | **INDIRECT** | `(ram, 0xcd760c, 4)` | `(ram, 0xcd760c, 4), (const, 0x5f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2129 | `0x533498` | **INDIRECT** | `(ram, 0xcd7620, 4)` | `(ram, 0xcd7620, 4), (const, 0x5f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2130 | `0x533498` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2131 | `0x533498` | **INDIRECT** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (const, 0x5f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2132 | `0x533498` | **INDIRECT** | `(ram, 0xe217ac, 4)` | `(ram, 0xe217ac, 4), (const, 0x5f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2133 | `0x533498` | **COPY** | `(unique, 0x10000d69, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 2134 | `0x533498` | **COPY** | `(unique, 0x10000d71, 4)` | `(register, 0x51c0, 4)` | Direct copy/assignment of a value |
| 2135 | `0x533498` | **COPY** | `(unique, 0x10000d79, 4)` | `(register, 0x5180, 4)` | Direct copy/assignment of a value |
| 2136 | `0x5334a0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2137 | `0x5334a0` | **PTRSUB** | `(unique, 0x10000887, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2138 | `0x5334a0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000887, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2139 | `0x5334a8` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 2140 | `0x5334a8` | **CBRANCH** | `` | `(ram, 0x5334c4, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 2141 | `0x5334b0` | **CALL** | `` | `(ram, 0x325610, 8), (unique, 0x10000e73, 8)` | Direct function call |
| 2142 | `0x5334b0` | **INDIRECT** | `(ram, 0xb0624c, 8)` | `(ram, 0xb0624c, 8), (const, 0x603, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2143 | `0x5334b0` | **INDIRECT** | `(ram, 0xb06254, 4)` | `(ram, 0xb06254, 4), (const, 0x603, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2144 | `0x5334b0` | **INDIRECT** | `(ram, 0xb06258, 1)` | `(ram, 0xb06258, 1), (const, 0x603, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2145 | `0x5334b0` | **INDIRECT** | `(ram, 0xb06260, 8)` | `(ram, 0xb06260, 8), (const, 0x603, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2146 | `0x5334b0` | **INDIRECT** | `(ram, 0xb06268, 4)` | `(ram, 0xb06268, 4), (const, 0x603, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2147 | `0x5334b0` | **INDIRECT** | `(ram, 0xb06270, 1)` | `(ram, 0xb06270, 1), (const, 0x603, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2148 | `0x5334b0` | **INDIRECT** | `(ram, 0xb06278, 8)` | `(ram, 0xb06278, 8), (const, 0x603, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2149 | `0x5334b0` | **INDIRECT** | `(ram, 0xb06280, 4)` | `(ram, 0xb06280, 4), (const, 0x603, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2150 | `0x5334b0` | **INDIRECT** | `(ram, 0xb06288, 1)` | `(ram, 0xb06288, 1), (const, 0x603, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2151 | `0x5334b0` | **INDIRECT** | `(ram, 0xb06290, 8)` | `(ram, 0xb06290, 8), (const, 0x603, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2152 | `0x5334b0` | **INDIRECT** | `(ram, 0xb06298, 4)` | `(ram, 0xb06298, 4), (const, 0x603, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2153 | `0x5334b0` | **INDIRECT** | `(ram, 0xb062a0, 1)` | `(ram, 0xb062a0, 1), (const, 0x603, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2154 | `0x5334b0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x603, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2155 | `0x5334b0` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x603, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2156 | `0x5334b0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x603, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2157 | `0x5334b0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x603, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2158 | `0x5334b0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x603, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2159 | `0x5334b0` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x603, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2160 | `0x5334b0` | **INDIRECT** | `(ram, 0x9861c0, 2)` | `(ram, 0x9861c0, 2), (const, 0x603, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2161 | `0x5334b0` | **INDIRECT** | `(ram, 0x9861c4, 2)` | `(ram, 0x9861c4, 2), (const, 0x603, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2162 | `0x5334b0` | **INDIRECT** | `(ram, 0x9861ca, 2)` | `(ram, 0x9861ca, 2), (const, 0x603, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2163 | `0x5334b0` | **INDIRECT** | `(ram, 0x9861cc, 2)` | `(ram, 0x9861cc, 2), (const, 0x603, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2164 | `0x5334b0` | **INDIRECT** | `(ram, 0x9861ce, 2)` | `(ram, 0x9861ce, 2), (const, 0x603, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2165 | `0x5334b0` | **INDIRECT** | `(ram, 0x9861d0, 2)` | `(ram, 0x9861d0, 2), (const, 0x603, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2166 | `0x5334b0` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x603, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2167 | `0x5334b0` | **INDIRECT** | `(ram, 0xa76905, 1)` | `(ram, 0xa76905, 1), (const, 0x603, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2168 | `0x5334b0` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x603, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2169 | `0x5334b0` | **INDIRECT** | `(ram, 0xcbb254, 8)` | `(ram, 0xcbb254, 8), (const, 0x603, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2170 | `0x5334b0` | **INDIRECT** | `(ram, 0xcd7608, 4)` | `(ram, 0xcd7608, 4), (const, 0x603, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2171 | `0x5334b0` | **INDIRECT** | `(ram, 0xcd760c, 4)` | `(ram, 0xcd760c, 4), (const, 0x603, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2172 | `0x5334b0` | **INDIRECT** | `(ram, 0xcd7620, 4)` | `(ram, 0xcd7620, 4), (const, 0x603, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2173 | `0x5334b0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x603, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2174 | `0x5334b0` | **INDIRECT** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (const, 0x603, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2175 | `0x5334b0` | **INDIRECT** | `(ram, 0xe217ac, 4)` | `(ram, 0xe217ac, 4), (const, 0x603, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2176 | `0x5334b0` | **PTRSUB** | `(unique, 0x10000e73, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2177 | `0x5334b4` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2178 | `0x5334b4` | **PTRSUB** | `(unique, 0x10000897, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2179 | `0x5334b4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000897, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2180 | `0x5334b8` | **PTRSUB** | `(unique, 0x100008a7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2181 | `0x5334b8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100008a7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2182 | `0x5334bc` | **CALL** | `` | `(ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 2183 | `0x5334bc` | **INDIRECT** | `(ram, 0xb0624c, 8)` | `(ram, 0xb0624c, 8), (const, 0x60e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2184 | `0x5334bc` | **INDIRECT** | `(ram, 0xb06254, 4)` | `(ram, 0xb06254, 4), (const, 0x60e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2185 | `0x5334bc` | **INDIRECT** | `(ram, 0xb06258, 1)` | `(ram, 0xb06258, 1), (const, 0x60e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2186 | `0x5334bc` | **INDIRECT** | `(ram, 0xb06260, 8)` | `(ram, 0xb06260, 8), (const, 0x60e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2187 | `0x5334bc` | **INDIRECT** | `(ram, 0xb06268, 4)` | `(ram, 0xb06268, 4), (const, 0x60e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2188 | `0x5334bc` | **INDIRECT** | `(ram, 0xb06270, 1)` | `(ram, 0xb06270, 1), (const, 0x60e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2189 | `0x5334bc` | **INDIRECT** | `(ram, 0xb06278, 8)` | `(ram, 0xb06278, 8), (const, 0x60e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2190 | `0x5334bc` | **INDIRECT** | `(ram, 0xb06280, 4)` | `(ram, 0xb06280, 4), (const, 0x60e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2191 | `0x5334bc` | **INDIRECT** | `(ram, 0xb06288, 1)` | `(ram, 0xb06288, 1), (const, 0x60e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2192 | `0x5334bc` | **INDIRECT** | `(ram, 0xb06290, 8)` | `(ram, 0xb06290, 8), (const, 0x60e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2193 | `0x5334bc` | **INDIRECT** | `(ram, 0xb06298, 4)` | `(ram, 0xb06298, 4), (const, 0x60e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2194 | `0x5334bc` | **INDIRECT** | `(ram, 0xb062a0, 1)` | `(ram, 0xb062a0, 1), (const, 0x60e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2195 | `0x5334bc` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x60e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2196 | `0x5334bc` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x60e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2197 | `0x5334bc` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x60e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2198 | `0x5334bc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x60e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2199 | `0x5334bc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x60e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2200 | `0x5334bc` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x60e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2201 | `0x5334bc` | **INDIRECT** | `(ram, 0x9861c0, 2)` | `(ram, 0x9861c0, 2), (const, 0x60e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2202 | `0x5334bc` | **INDIRECT** | `(ram, 0x9861c4, 2)` | `(ram, 0x9861c4, 2), (const, 0x60e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2203 | `0x5334bc` | **INDIRECT** | `(ram, 0x9861ca, 2)` | `(ram, 0x9861ca, 2), (const, 0x60e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2204 | `0x5334bc` | **INDIRECT** | `(ram, 0x9861cc, 2)` | `(ram, 0x9861cc, 2), (const, 0x60e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2205 | `0x5334bc` | **INDIRECT** | `(ram, 0x9861ce, 2)` | `(ram, 0x9861ce, 2), (const, 0x60e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2206 | `0x5334bc` | **INDIRECT** | `(ram, 0x9861d0, 2)` | `(ram, 0x9861d0, 2), (const, 0x60e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2207 | `0x5334bc` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x60e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2208 | `0x5334bc` | **INDIRECT** | `(ram, 0xa76905, 1)` | `(ram, 0xa76905, 1), (const, 0x60e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2209 | `0x5334bc` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x60e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2210 | `0x5334bc` | **INDIRECT** | `(ram, 0xcbb254, 8)` | `(ram, 0xcbb254, 8), (const, 0x60e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2211 | `0x5334bc` | **INDIRECT** | `(ram, 0xcd7608, 4)` | `(ram, 0xcd7608, 4), (const, 0x60e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2212 | `0x5334bc` | **INDIRECT** | `(ram, 0xcd760c, 4)` | `(ram, 0xcd760c, 4), (const, 0x60e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2213 | `0x5334bc` | **INDIRECT** | `(ram, 0xcd7620, 4)` | `(ram, 0xcd7620, 4), (const, 0x60e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2214 | `0x5334bc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x60e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2215 | `0x5334bc` | **INDIRECT** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (const, 0x60e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2216 | `0x5334bc` | **INDIRECT** | `(ram, 0xe217ac, 4)` | `(ram, 0xe217ac, 4), (const, 0x60e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2217 | `0x5334c0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2218 | `0x5334c0` | **PTRSUB** | `(unique, 0x100008b7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2219 | `0x5334c0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100008b7, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2220 | `0x5334c4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5160, 4), (register, 0x5100, 4)` | Floating-point addition |
| 2221 | `0x5334c4` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2222 | `0x5334c4` | **MULTIEQUAL** | `(ram, 0xb0624c, 8)` | `(ram, 0xb0624c, 8), (ram, 0xb0624c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2223 | `0x5334c4` | **MULTIEQUAL** | `(ram, 0xb06254, 4)` | `(ram, 0xb06254, 4), (ram, 0xb06254, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2224 | `0x5334c4` | **MULTIEQUAL** | `(ram, 0xb06258, 1)` | `(ram, 0xb06258, 1), (ram, 0xb06258, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2225 | `0x5334c4` | **MULTIEQUAL** | `(ram, 0xb06260, 8)` | `(ram, 0xb06260, 8), (ram, 0xb06260, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2226 | `0x5334c4` | **MULTIEQUAL** | `(ram, 0xb06268, 4)` | `(ram, 0xb06268, 4), (ram, 0xb06268, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2227 | `0x5334c4` | **MULTIEQUAL** | `(ram, 0xb06270, 1)` | `(ram, 0xb06270, 1), (ram, 0xb06270, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2228 | `0x5334c4` | **MULTIEQUAL** | `(ram, 0xb06278, 8)` | `(ram, 0xb06278, 8), (ram, 0xb06278, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2229 | `0x5334c4` | **MULTIEQUAL** | `(ram, 0xb06280, 4)` | `(ram, 0xb06280, 4), (ram, 0xb06280, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2230 | `0x5334c4` | **MULTIEQUAL** | `(ram, 0xb06288, 1)` | `(ram, 0xb06288, 1), (ram, 0xb06288, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2231 | `0x5334c4` | **MULTIEQUAL** | `(ram, 0xb06290, 8)` | `(ram, 0xb06290, 8), (ram, 0xb06290, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2232 | `0x5334c4` | **MULTIEQUAL** | `(ram, 0xb06298, 4)` | `(ram, 0xb06298, 4), (ram, 0xb06298, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2233 | `0x5334c4` | **MULTIEQUAL** | `(ram, 0xb062a0, 1)` | `(ram, 0xb062a0, 1), (ram, 0xb062a0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2234 | `0x5334c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2235 | `0x5334c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2236 | `0x5334c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2237 | `0x5334c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2238 | `0x5334c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2239 | `0x5334c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2240 | `0x5334c4` | **MULTIEQUAL** | `(ram, 0x9861c0, 2)` | `(ram, 0x9861c0, 2), (ram, 0x9861c0, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2241 | `0x5334c4` | **MULTIEQUAL** | `(ram, 0x9861c4, 2)` | `(ram, 0x9861c4, 2), (ram, 0x9861c4, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2242 | `0x5334c4` | **MULTIEQUAL** | `(ram, 0x9861ca, 2)` | `(ram, 0x9861ca, 2), (ram, 0x9861ca, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2243 | `0x5334c4` | **MULTIEQUAL** | `(ram, 0x9861cc, 2)` | `(ram, 0x9861cc, 2), (ram, 0x9861cc, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2244 | `0x5334c4` | **MULTIEQUAL** | `(ram, 0x9861ce, 2)` | `(ram, 0x9861ce, 2), (ram, 0x9861ce, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2245 | `0x5334c4` | **MULTIEQUAL** | `(ram, 0x9861d0, 2)` | `(ram, 0x9861d0, 2), (ram, 0x9861d0, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2246 | `0x5334c4` | **MULTIEQUAL** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (ram, 0x9beb48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2247 | `0x5334c4` | **MULTIEQUAL** | `(ram, 0xa76905, 1)` | `(ram, 0xa76905, 1), (ram, 0xa76905, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2248 | `0x5334c4` | **MULTIEQUAL** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (ram, 0xcbb250, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2249 | `0x5334c4` | **MULTIEQUAL** | `(ram, 0xcbb254, 8)` | `(ram, 0xcbb254, 8), (ram, 0xcbb254, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2250 | `0x5334c4` | **MULTIEQUAL** | `(ram, 0xcd7608, 4)` | `(ram, 0xcd7608, 4), (ram, 0xcd7608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2251 | `0x5334c4` | **MULTIEQUAL** | `(ram, 0xcd760c, 4)` | `(ram, 0xcd760c, 4), (ram, 0xcd760c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2252 | `0x5334c4` | **MULTIEQUAL** | `(ram, 0xcd7620, 4)` | `(ram, 0xcd7620, 4), (ram, 0xcd7620, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2253 | `0x5334c4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2254 | `0x5334c4` | **MULTIEQUAL** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (ram, 0xdeb1e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2255 | `0x5334c4` | **MULTIEQUAL** | `(ram, 0xe217ac, 4)` | `(ram, 0xe217ac, 4), (ram, 0xe217ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2256 | `0x5334cc` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5140, 4), (register, 0x51c0, 4)` | Floating-point addition |
| 2257 | `0x5334d0` | **FLOAT_MULT** | `(register, 0x5160, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 2258 | `0x5334d4` | **FLOAT_MULT** | `(register, 0x5140, 4)` | `(register, 0x5040, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 2259 | `0x5334d8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 2260 | `0x5334e4` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x3272a0, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 2261 | `0x5334e4` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2262 | `0x5334e4` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2263 | `0x5334e4` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2264 | `0x5334e4` | **INDIRECT** | `(ram, 0xb0624c, 8)` | `(ram, 0xb0624c, 8), (const, 0x638, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2265 | `0x5334e4` | **INDIRECT** | `(ram, 0xb06254, 4)` | `(ram, 0xb06254, 4), (const, 0x638, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2266 | `0x5334e4` | **INDIRECT** | `(ram, 0xb06258, 1)` | `(ram, 0xb06258, 1), (const, 0x638, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2267 | `0x5334e4` | **INDIRECT** | `(ram, 0xb06260, 8)` | `(ram, 0xb06260, 8), (const, 0x638, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2268 | `0x5334e4` | **INDIRECT** | `(ram, 0xb06268, 4)` | `(ram, 0xb06268, 4), (const, 0x638, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2269 | `0x5334e4` | **INDIRECT** | `(ram, 0xb06270, 1)` | `(ram, 0xb06270, 1), (const, 0x638, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2270 | `0x5334e4` | **INDIRECT** | `(ram, 0xb06278, 8)` | `(ram, 0xb06278, 8), (const, 0x638, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2271 | `0x5334e4` | **INDIRECT** | `(ram, 0xb06280, 4)` | `(ram, 0xb06280, 4), (const, 0x638, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2272 | `0x5334e4` | **INDIRECT** | `(ram, 0xb06288, 1)` | `(ram, 0xb06288, 1), (const, 0x638, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2273 | `0x5334e4` | **INDIRECT** | `(ram, 0xb06290, 8)` | `(ram, 0xb06290, 8), (const, 0x638, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2274 | `0x5334e4` | **INDIRECT** | `(ram, 0xb06298, 4)` | `(ram, 0xb06298, 4), (const, 0x638, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2275 | `0x5334e4` | **INDIRECT** | `(ram, 0xb062a0, 1)` | `(ram, 0xb062a0, 1), (const, 0x638, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2276 | `0x5334e4` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(unique, 0x10000d51, 4), (const, 0x638, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2277 | `0x5334e4` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(unique, 0x10000d59, 4), (const, 0x638, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2278 | `0x5334e4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(unique, 0x10000dad, 4), (const, 0x638, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2279 | `0x5334e4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x638, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2280 | `0x5334e4` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x638, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2281 | `0x5334e4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x638, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2282 | `0x5334e4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x638, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2283 | `0x5334e4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x638, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2284 | `0x5334e4` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x638, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2285 | `0x5334e4` | **INDIRECT** | `(ram, 0x9861c0, 2)` | `(ram, 0x9861c0, 2), (const, 0x638, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2286 | `0x5334e4` | **INDIRECT** | `(ram, 0x9861c4, 2)` | `(ram, 0x9861c4, 2), (const, 0x638, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2287 | `0x5334e4` | **INDIRECT** | `(ram, 0x9861ca, 2)` | `(ram, 0x9861ca, 2), (const, 0x638, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2288 | `0x5334e4` | **INDIRECT** | `(ram, 0x9861cc, 2)` | `(ram, 0x9861cc, 2), (const, 0x638, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2289 | `0x5334e4` | **INDIRECT** | `(ram, 0x9861ce, 2)` | `(ram, 0x9861ce, 2), (const, 0x638, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2290 | `0x5334e4` | **INDIRECT** | `(ram, 0x9861d0, 2)` | `(ram, 0x9861d0, 2), (const, 0x638, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2291 | `0x5334e4` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x638, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2292 | `0x5334e4` | **INDIRECT** | `(ram, 0xa76905, 1)` | `(ram, 0xa76905, 1), (const, 0x638, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2293 | `0x5334e4` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x638, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2294 | `0x5334e4` | **INDIRECT** | `(ram, 0xcbb254, 8)` | `(ram, 0xcbb254, 8), (const, 0x638, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2295 | `0x5334e4` | **INDIRECT** | `(ram, 0xcd7608, 4)` | `(ram, 0xcd7608, 4), (const, 0x638, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2296 | `0x5334e4` | **INDIRECT** | `(ram, 0xcd760c, 4)` | `(ram, 0xcd760c, 4), (const, 0x638, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2297 | `0x5334e4` | **INDIRECT** | `(ram, 0xcd7620, 4)` | `(ram, 0xcd7620, 4), (const, 0x638, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2298 | `0x5334e4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x638, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2299 | `0x5334e4` | **INDIRECT** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (const, 0x638, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2300 | `0x5334e4` | **INDIRECT** | `(ram, 0xe217ac, 4)` | `(ram, 0xe217ac, 4), (const, 0x638, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2301 | `0x5334e4` | **COPY** | `(unique, 0x10000d51, 4)` | `(register, 0x5160, 4)` | Direct copy/assignment of a value |
| 2302 | `0x5334e4` | **COPY** | `(unique, 0x10000d59, 4)` | `(register, 0x5140, 4)` | Direct copy/assignment of a value |
| 2303 | `0x5334ec` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2304 | `0x5334ec` | **PTRSUB** | `(unique, 0x100008cf, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2305 | `0x5334ec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100008cf, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2306 | `0x5334f8` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 2307 | `0x5334f8` | **CBRANCH** | `` | `(ram, 0x533514, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 2308 | `0x533500` | **CALL** | `` | `(ram, 0x325610, 8), (unique, 0x10000e7b, 8)` | Direct function call |
| 2309 | `0x533500` | **INDIRECT** | `(ram, 0xb0624c, 8)` | `(ram, 0xb0624c, 8), (const, 0x647, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2310 | `0x533500` | **INDIRECT** | `(ram, 0xb06254, 4)` | `(ram, 0xb06254, 4), (const, 0x647, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2311 | `0x533500` | **INDIRECT** | `(ram, 0xb06258, 1)` | `(ram, 0xb06258, 1), (const, 0x647, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2312 | `0x533500` | **INDIRECT** | `(ram, 0xb06260, 8)` | `(ram, 0xb06260, 8), (const, 0x647, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2313 | `0x533500` | **INDIRECT** | `(ram, 0xb06268, 4)` | `(ram, 0xb06268, 4), (const, 0x647, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2314 | `0x533500` | **INDIRECT** | `(ram, 0xb06270, 1)` | `(ram, 0xb06270, 1), (const, 0x647, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2315 | `0x533500` | **INDIRECT** | `(ram, 0xb06278, 8)` | `(ram, 0xb06278, 8), (const, 0x647, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2316 | `0x533500` | **INDIRECT** | `(ram, 0xb06280, 4)` | `(ram, 0xb06280, 4), (const, 0x647, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2317 | `0x533500` | **INDIRECT** | `(ram, 0xb06288, 1)` | `(ram, 0xb06288, 1), (const, 0x647, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2318 | `0x533500` | **INDIRECT** | `(ram, 0xb06290, 8)` | `(ram, 0xb06290, 8), (const, 0x647, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2319 | `0x533500` | **INDIRECT** | `(ram, 0xb06298, 4)` | `(ram, 0xb06298, 4), (const, 0x647, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2320 | `0x533500` | **INDIRECT** | `(ram, 0xb062a0, 1)` | `(ram, 0xb062a0, 1), (const, 0x647, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2321 | `0x533500` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x647, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2322 | `0x533500` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x647, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2323 | `0x533500` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x647, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2324 | `0x533500` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x647, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2325 | `0x533500` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x647, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2326 | `0x533500` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x647, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2327 | `0x533500` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x647, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2328 | `0x533500` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x647, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2329 | `0x533500` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x647, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2330 | `0x533500` | **INDIRECT** | `(ram, 0x9861c0, 2)` | `(ram, 0x9861c0, 2), (const, 0x647, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2331 | `0x533500` | **INDIRECT** | `(ram, 0x9861c4, 2)` | `(ram, 0x9861c4, 2), (const, 0x647, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2332 | `0x533500` | **INDIRECT** | `(ram, 0x9861ca, 2)` | `(ram, 0x9861ca, 2), (const, 0x647, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2333 | `0x533500` | **INDIRECT** | `(ram, 0x9861cc, 2)` | `(ram, 0x9861cc, 2), (const, 0x647, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2334 | `0x533500` | **INDIRECT** | `(ram, 0x9861ce, 2)` | `(ram, 0x9861ce, 2), (const, 0x647, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2335 | `0x533500` | **INDIRECT** | `(ram, 0x9861d0, 2)` | `(ram, 0x9861d0, 2), (const, 0x647, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2336 | `0x533500` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x647, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2337 | `0x533500` | **INDIRECT** | `(ram, 0xa76905, 1)` | `(ram, 0xa76905, 1), (const, 0x647, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2338 | `0x533500` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x647, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2339 | `0x533500` | **INDIRECT** | `(ram, 0xcbb254, 8)` | `(ram, 0xcbb254, 8), (const, 0x647, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2340 | `0x533500` | **INDIRECT** | `(ram, 0xcd7608, 4)` | `(ram, 0xcd7608, 4), (const, 0x647, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2341 | `0x533500` | **INDIRECT** | `(ram, 0xcd760c, 4)` | `(ram, 0xcd760c, 4), (const, 0x647, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2342 | `0x533500` | **INDIRECT** | `(ram, 0xcd7620, 4)` | `(ram, 0xcd7620, 4), (const, 0x647, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2343 | `0x533500` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x647, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2344 | `0x533500` | **INDIRECT** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (const, 0x647, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2345 | `0x533500` | **INDIRECT** | `(ram, 0xe217ac, 4)` | `(ram, 0xe217ac, 4), (const, 0x647, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2346 | `0x533500` | **PTRSUB** | `(unique, 0x10000e7b, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2347 | `0x533504` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2348 | `0x533504` | **PTRSUB** | `(unique, 0x100008df, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2349 | `0x533504` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100008df, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2350 | `0x533508` | **PTRSUB** | `(unique, 0x100008ef, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2351 | `0x533508` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100008ef, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2352 | `0x53350c` | **CALL** | `` | `(ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 2353 | `0x53350c` | **INDIRECT** | `(ram, 0xb0624c, 8)` | `(ram, 0xb0624c, 8), (const, 0x652, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2354 | `0x53350c` | **INDIRECT** | `(ram, 0xb06254, 4)` | `(ram, 0xb06254, 4), (const, 0x652, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2355 | `0x53350c` | **INDIRECT** | `(ram, 0xb06258, 1)` | `(ram, 0xb06258, 1), (const, 0x652, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2356 | `0x53350c` | **INDIRECT** | `(ram, 0xb06260, 8)` | `(ram, 0xb06260, 8), (const, 0x652, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2357 | `0x53350c` | **INDIRECT** | `(ram, 0xb06268, 4)` | `(ram, 0xb06268, 4), (const, 0x652, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2358 | `0x53350c` | **INDIRECT** | `(ram, 0xb06270, 1)` | `(ram, 0xb06270, 1), (const, 0x652, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2359 | `0x53350c` | **INDIRECT** | `(ram, 0xb06278, 8)` | `(ram, 0xb06278, 8), (const, 0x652, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2360 | `0x53350c` | **INDIRECT** | `(ram, 0xb06280, 4)` | `(ram, 0xb06280, 4), (const, 0x652, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2361 | `0x53350c` | **INDIRECT** | `(ram, 0xb06288, 1)` | `(ram, 0xb06288, 1), (const, 0x652, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2362 | `0x53350c` | **INDIRECT** | `(ram, 0xb06290, 8)` | `(ram, 0xb06290, 8), (const, 0x652, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2363 | `0x53350c` | **INDIRECT** | `(ram, 0xb06298, 4)` | `(ram, 0xb06298, 4), (const, 0x652, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2364 | `0x53350c` | **INDIRECT** | `(ram, 0xb062a0, 1)` | `(ram, 0xb062a0, 1), (const, 0x652, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2365 | `0x53350c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x652, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2366 | `0x53350c` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x652, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2367 | `0x53350c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x652, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2368 | `0x53350c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x652, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2369 | `0x53350c` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x652, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2370 | `0x53350c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x652, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2371 | `0x53350c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x652, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2372 | `0x53350c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x652, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2373 | `0x53350c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x652, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2374 | `0x53350c` | **INDIRECT** | `(ram, 0x9861c0, 2)` | `(ram, 0x9861c0, 2), (const, 0x652, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2375 | `0x53350c` | **INDIRECT** | `(ram, 0x9861c4, 2)` | `(ram, 0x9861c4, 2), (const, 0x652, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2376 | `0x53350c` | **INDIRECT** | `(ram, 0x9861ca, 2)` | `(ram, 0x9861ca, 2), (const, 0x652, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2377 | `0x53350c` | **INDIRECT** | `(ram, 0x9861cc, 2)` | `(ram, 0x9861cc, 2), (const, 0x652, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2378 | `0x53350c` | **INDIRECT** | `(ram, 0x9861ce, 2)` | `(ram, 0x9861ce, 2), (const, 0x652, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2379 | `0x53350c` | **INDIRECT** | `(ram, 0x9861d0, 2)` | `(ram, 0x9861d0, 2), (const, 0x652, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2380 | `0x53350c` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x652, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2381 | `0x53350c` | **INDIRECT** | `(ram, 0xa76905, 1)` | `(ram, 0xa76905, 1), (const, 0x652, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2382 | `0x53350c` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x652, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2383 | `0x53350c` | **INDIRECT** | `(ram, 0xcbb254, 8)` | `(ram, 0xcbb254, 8), (const, 0x652, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2384 | `0x53350c` | **INDIRECT** | `(ram, 0xcd7608, 4)` | `(ram, 0xcd7608, 4), (const, 0x652, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2385 | `0x53350c` | **INDIRECT** | `(ram, 0xcd760c, 4)` | `(ram, 0xcd760c, 4), (const, 0x652, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2386 | `0x53350c` | **INDIRECT** | `(ram, 0xcd7620, 4)` | `(ram, 0xcd7620, 4), (const, 0x652, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2387 | `0x53350c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x652, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2388 | `0x53350c` | **INDIRECT** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (const, 0x652, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2389 | `0x53350c` | **INDIRECT** | `(ram, 0xe217ac, 4)` | `(ram, 0xe217ac, 4), (const, 0x652, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2390 | `0x533510` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2391 | `0x533510` | **PTRSUB** | `(unique, 0x100008ff, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2392 | `0x533510` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100008ff, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2393 | `0x533514` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2394 | `0x533514` | **MULTIEQUAL** | `(ram, 0xb0624c, 8)` | `(ram, 0xb0624c, 8), (ram, 0xb0624c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2395 | `0x533514` | **MULTIEQUAL** | `(ram, 0xb06254, 4)` | `(ram, 0xb06254, 4), (ram, 0xb06254, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2396 | `0x533514` | **MULTIEQUAL** | `(ram, 0xb06258, 1)` | `(ram, 0xb06258, 1), (ram, 0xb06258, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2397 | `0x533514` | **MULTIEQUAL** | `(ram, 0xb06260, 8)` | `(ram, 0xb06260, 8), (ram, 0xb06260, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2398 | `0x533514` | **MULTIEQUAL** | `(ram, 0xb06268, 4)` | `(ram, 0xb06268, 4), (ram, 0xb06268, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2399 | `0x533514` | **MULTIEQUAL** | `(ram, 0xb06270, 1)` | `(ram, 0xb06270, 1), (ram, 0xb06270, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2400 | `0x533514` | **MULTIEQUAL** | `(ram, 0xb06278, 8)` | `(ram, 0xb06278, 8), (ram, 0xb06278, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2401 | `0x533514` | **MULTIEQUAL** | `(ram, 0xb06280, 4)` | `(ram, 0xb06280, 4), (ram, 0xb06280, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2402 | `0x533514` | **MULTIEQUAL** | `(ram, 0xb06288, 1)` | `(ram, 0xb06288, 1), (ram, 0xb06288, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2403 | `0x533514` | **MULTIEQUAL** | `(ram, 0xb06290, 8)` | `(ram, 0xb06290, 8), (ram, 0xb06290, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2404 | `0x533514` | **MULTIEQUAL** | `(ram, 0xb06298, 4)` | `(ram, 0xb06298, 4), (ram, 0xb06298, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2405 | `0x533514` | **MULTIEQUAL** | `(ram, 0xb062a0, 1)` | `(ram, 0xb062a0, 1), (ram, 0xb062a0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2406 | `0x533514` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2407 | `0x533514` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2408 | `0x533514` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2409 | `0x533514` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2410 | `0x533514` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2411 | `0x533514` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2412 | `0x533514` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2413 | `0x533514` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2414 | `0x533514` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2415 | `0x533514` | **MULTIEQUAL** | `(ram, 0x9861c0, 2)` | `(ram, 0x9861c0, 2), (ram, 0x9861c0, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2416 | `0x533514` | **MULTIEQUAL** | `(ram, 0x9861c4, 2)` | `(ram, 0x9861c4, 2), (ram, 0x9861c4, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2417 | `0x533514` | **MULTIEQUAL** | `(ram, 0x9861ca, 2)` | `(ram, 0x9861ca, 2), (ram, 0x9861ca, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2418 | `0x533514` | **MULTIEQUAL** | `(ram, 0x9861cc, 2)` | `(ram, 0x9861cc, 2), (ram, 0x9861cc, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2419 | `0x533514` | **MULTIEQUAL** | `(ram, 0x9861ce, 2)` | `(ram, 0x9861ce, 2), (ram, 0x9861ce, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2420 | `0x533514` | **MULTIEQUAL** | `(ram, 0x9861d0, 2)` | `(ram, 0x9861d0, 2), (ram, 0x9861d0, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2421 | `0x533514` | **MULTIEQUAL** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (ram, 0x9beb48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2422 | `0x533514` | **MULTIEQUAL** | `(ram, 0xa76905, 1)` | `(ram, 0xa76905, 1), (ram, 0xa76905, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2423 | `0x533514` | **MULTIEQUAL** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (ram, 0xcbb250, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2424 | `0x533514` | **MULTIEQUAL** | `(ram, 0xcbb254, 8)` | `(ram, 0xcbb254, 8), (ram, 0xcbb254, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2425 | `0x533514` | **MULTIEQUAL** | `(ram, 0xcd7608, 4)` | `(ram, 0xcd7608, 4), (ram, 0xcd7608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2426 | `0x533514` | **MULTIEQUAL** | `(ram, 0xcd760c, 4)` | `(ram, 0xcd760c, 4), (ram, 0xcd760c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2427 | `0x533514` | **MULTIEQUAL** | `(ram, 0xcd7620, 4)` | `(ram, 0xcd7620, 4), (ram, 0xcd7620, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2428 | `0x533514` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2429 | `0x533514` | **MULTIEQUAL** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (ram, 0xdeb1e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2430 | `0x533514` | **MULTIEQUAL** | `(ram, 0xe217ac, 4)` | `(ram, 0xe217ac, 4), (ram, 0xe217ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2431 | `0x533514` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff20, 8)` | Pointer subtraction or struct field offset access |
| 2432 | `0x533520` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x3272a0, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 2433 | `0x533520` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2434 | `0x533520` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2435 | `0x533520` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2436 | `0x533520` | **INDIRECT** | `(ram, 0xb0624c, 8)` | `(ram, 0xb0624c, 8), (const, 0x663, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2437 | `0x533520` | **INDIRECT** | `(ram, 0xb06254, 4)` | `(ram, 0xb06254, 4), (const, 0x663, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2438 | `0x533520` | **INDIRECT** | `(ram, 0xb06258, 1)` | `(ram, 0xb06258, 1), (const, 0x663, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2439 | `0x533520` | **INDIRECT** | `(ram, 0xb06260, 8)` | `(ram, 0xb06260, 8), (const, 0x663, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2440 | `0x533520` | **INDIRECT** | `(ram, 0xb06268, 4)` | `(ram, 0xb06268, 4), (const, 0x663, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2441 | `0x533520` | **INDIRECT** | `(ram, 0xb06270, 1)` | `(ram, 0xb06270, 1), (const, 0x663, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2442 | `0x533520` | **INDIRECT** | `(ram, 0xb06278, 8)` | `(ram, 0xb06278, 8), (const, 0x663, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2443 | `0x533520` | **INDIRECT** | `(ram, 0xb06280, 4)` | `(ram, 0xb06280, 4), (const, 0x663, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2444 | `0x533520` | **INDIRECT** | `(ram, 0xb06288, 1)` | `(ram, 0xb06288, 1), (const, 0x663, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2445 | `0x533520` | **INDIRECT** | `(ram, 0xb06290, 8)` | `(ram, 0xb06290, 8), (const, 0x663, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2446 | `0x533520` | **INDIRECT** | `(ram, 0xb06298, 4)` | `(ram, 0xb06298, 4), (const, 0x663, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2447 | `0x533520` | **INDIRECT** | `(ram, 0xb062a0, 1)` | `(ram, 0xb062a0, 1), (const, 0x663, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2448 | `0x533520` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(unique, 0x10000d39, 4), (const, 0x663, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2449 | `0x533520` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(unique, 0x10000d41, 4), (const, 0x663, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2450 | `0x533520` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(unique, 0x10000da9, 4), (const, 0x663, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2451 | `0x533520` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x663, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2452 | `0x533520` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x663, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2453 | `0x533520` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x663, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2454 | `0x533520` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x663, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2455 | `0x533520` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x663, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2456 | `0x533520` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x663, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2457 | `0x533520` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x663, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2458 | `0x533520` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x663, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2459 | `0x533520` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x663, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2460 | `0x533520` | **INDIRECT** | `(ram, 0x9861c0, 2)` | `(ram, 0x9861c0, 2), (const, 0x663, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2461 | `0x533520` | **INDIRECT** | `(ram, 0x9861c4, 2)` | `(ram, 0x9861c4, 2), (const, 0x663, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2462 | `0x533520` | **INDIRECT** | `(ram, 0x9861ca, 2)` | `(ram, 0x9861ca, 2), (const, 0x663, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2463 | `0x533520` | **INDIRECT** | `(ram, 0x9861cc, 2)` | `(ram, 0x9861cc, 2), (const, 0x663, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2464 | `0x533520` | **INDIRECT** | `(ram, 0x9861ce, 2)` | `(ram, 0x9861ce, 2), (const, 0x663, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2465 | `0x533520` | **INDIRECT** | `(ram, 0x9861d0, 2)` | `(ram, 0x9861d0, 2), (const, 0x663, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2466 | `0x533520` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x663, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2467 | `0x533520` | **INDIRECT** | `(ram, 0xa76905, 1)` | `(ram, 0xa76905, 1), (const, 0x663, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2468 | `0x533520` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x663, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2469 | `0x533520` | **INDIRECT** | `(ram, 0xcbb254, 8)` | `(ram, 0xcbb254, 8), (const, 0x663, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2470 | `0x533520` | **INDIRECT** | `(ram, 0xcd7608, 4)` | `(ram, 0xcd7608, 4), (const, 0x663, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2471 | `0x533520` | **INDIRECT** | `(ram, 0xcd760c, 4)` | `(ram, 0xcd760c, 4), (const, 0x663, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2472 | `0x533520` | **INDIRECT** | `(ram, 0xcd7620, 4)` | `(ram, 0xcd7620, 4), (const, 0x663, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2473 | `0x533520` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x663, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2474 | `0x533520` | **INDIRECT** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (const, 0x663, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2475 | `0x533520` | **INDIRECT** | `(ram, 0xe217ac, 4)` | `(ram, 0xe217ac, 4), (const, 0x663, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2476 | `0x533520` | **COPY** | `(unique, 0x10000d39, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 2477 | `0x533520` | **COPY** | `(unique, 0x10000d41, 4)` | `(register, 0x51c0, 4)` | Direct copy/assignment of a value |
| 2478 | `0x533524` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2479 | `0x533524` | **PTRSUB** | `(unique, 0x10000917, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2480 | `0x533524` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000917, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2481 | `0x533534` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 2482 | `0x533534` | **CBRANCH** | `` | `(ram, 0x533550, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 2483 | `0x53353c` | **CALL** | `` | `(ram, 0x325610, 8), (unique, 0x10000e83, 8)` | Direct function call |
| 2484 | `0x53353c` | **INDIRECT** | `(ram, 0xb0624c, 8)` | `(ram, 0xb0624c, 8), (const, 0x673, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2485 | `0x53353c` | **INDIRECT** | `(ram, 0xb06254, 4)` | `(ram, 0xb06254, 4), (const, 0x673, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2486 | `0x53353c` | **INDIRECT** | `(ram, 0xb06258, 1)` | `(ram, 0xb06258, 1), (const, 0x673, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2487 | `0x53353c` | **INDIRECT** | `(ram, 0xb06260, 8)` | `(ram, 0xb06260, 8), (const, 0x673, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2488 | `0x53353c` | **INDIRECT** | `(ram, 0xb06268, 4)` | `(ram, 0xb06268, 4), (const, 0x673, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2489 | `0x53353c` | **INDIRECT** | `(ram, 0xb06270, 1)` | `(ram, 0xb06270, 1), (const, 0x673, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2490 | `0x53353c` | **INDIRECT** | `(ram, 0xb06278, 8)` | `(ram, 0xb06278, 8), (const, 0x673, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2491 | `0x53353c` | **INDIRECT** | `(ram, 0xb06280, 4)` | `(ram, 0xb06280, 4), (const, 0x673, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2492 | `0x53353c` | **INDIRECT** | `(ram, 0xb06288, 1)` | `(ram, 0xb06288, 1), (const, 0x673, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2493 | `0x53353c` | **INDIRECT** | `(ram, 0xb06290, 8)` | `(ram, 0xb06290, 8), (const, 0x673, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2494 | `0x53353c` | **INDIRECT** | `(ram, 0xb06298, 4)` | `(ram, 0xb06298, 4), (const, 0x673, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2495 | `0x53353c` | **INDIRECT** | `(ram, 0xb062a0, 1)` | `(ram, 0xb062a0, 1), (const, 0x673, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2496 | `0x53353c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x673, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2497 | `0x53353c` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x673, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2498 | `0x53353c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x673, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2499 | `0x53353c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x673, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2500 | `0x53353c` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x673, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2501 | `0x53353c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x673, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2502 | `0x53353c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x673, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2503 | `0x53353c` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x673, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2504 | `0x53353c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x673, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2505 | `0x53353c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x673, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2506 | `0x53353c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x673, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2507 | `0x53353c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x673, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2508 | `0x53353c` | **INDIRECT** | `(ram, 0x9861c0, 2)` | `(ram, 0x9861c0, 2), (const, 0x673, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2509 | `0x53353c` | **INDIRECT** | `(ram, 0x9861c4, 2)` | `(ram, 0x9861c4, 2), (const, 0x673, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2510 | `0x53353c` | **INDIRECT** | `(ram, 0x9861ca, 2)` | `(ram, 0x9861ca, 2), (const, 0x673, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2511 | `0x53353c` | **INDIRECT** | `(ram, 0x9861cc, 2)` | `(ram, 0x9861cc, 2), (const, 0x673, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2512 | `0x53353c` | **INDIRECT** | `(ram, 0x9861ce, 2)` | `(ram, 0x9861ce, 2), (const, 0x673, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2513 | `0x53353c` | **INDIRECT** | `(ram, 0x9861d0, 2)` | `(ram, 0x9861d0, 2), (const, 0x673, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2514 | `0x53353c` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x673, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2515 | `0x53353c` | **INDIRECT** | `(ram, 0xa76905, 1)` | `(ram, 0xa76905, 1), (const, 0x673, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2516 | `0x53353c` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x673, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2517 | `0x53353c` | **INDIRECT** | `(ram, 0xcbb254, 8)` | `(ram, 0xcbb254, 8), (const, 0x673, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2518 | `0x53353c` | **INDIRECT** | `(ram, 0xcd7608, 4)` | `(ram, 0xcd7608, 4), (const, 0x673, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2519 | `0x53353c` | **INDIRECT** | `(ram, 0xcd760c, 4)` | `(ram, 0xcd760c, 4), (const, 0x673, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2520 | `0x53353c` | **INDIRECT** | `(ram, 0xcd7620, 4)` | `(ram, 0xcd7620, 4), (const, 0x673, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2521 | `0x53353c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x673, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2522 | `0x53353c` | **INDIRECT** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (const, 0x673, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2523 | `0x53353c` | **INDIRECT** | `(ram, 0xe217ac, 4)` | `(ram, 0xe217ac, 4), (const, 0x673, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2524 | `0x53353c` | **PTRSUB** | `(unique, 0x10000e83, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2525 | `0x533540` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2526 | `0x533540` | **PTRSUB** | `(unique, 0x10000927, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2527 | `0x533540` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000927, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2528 | `0x533544` | **PTRSUB** | `(unique, 0x10000937, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2529 | `0x533544` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000937, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2530 | `0x533548` | **CALL** | `` | `(ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 2531 | `0x533548` | **INDIRECT** | `(ram, 0xb0624c, 8)` | `(ram, 0xb0624c, 8), (const, 0x67e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2532 | `0x533548` | **INDIRECT** | `(ram, 0xb06254, 4)` | `(ram, 0xb06254, 4), (const, 0x67e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2533 | `0x533548` | **INDIRECT** | `(ram, 0xb06258, 1)` | `(ram, 0xb06258, 1), (const, 0x67e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2534 | `0x533548` | **INDIRECT** | `(ram, 0xb06260, 8)` | `(ram, 0xb06260, 8), (const, 0x67e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2535 | `0x533548` | **INDIRECT** | `(ram, 0xb06268, 4)` | `(ram, 0xb06268, 4), (const, 0x67e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2536 | `0x533548` | **INDIRECT** | `(ram, 0xb06270, 1)` | `(ram, 0xb06270, 1), (const, 0x67e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2537 | `0x533548` | **INDIRECT** | `(ram, 0xb06278, 8)` | `(ram, 0xb06278, 8), (const, 0x67e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2538 | `0x533548` | **INDIRECT** | `(ram, 0xb06280, 4)` | `(ram, 0xb06280, 4), (const, 0x67e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2539 | `0x533548` | **INDIRECT** | `(ram, 0xb06288, 1)` | `(ram, 0xb06288, 1), (const, 0x67e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2540 | `0x533548` | **INDIRECT** | `(ram, 0xb06290, 8)` | `(ram, 0xb06290, 8), (const, 0x67e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2541 | `0x533548` | **INDIRECT** | `(ram, 0xb06298, 4)` | `(ram, 0xb06298, 4), (const, 0x67e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2542 | `0x533548` | **INDIRECT** | `(ram, 0xb062a0, 1)` | `(ram, 0xb062a0, 1), (const, 0x67e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2543 | `0x533548` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x67e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2544 | `0x533548` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x67e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2545 | `0x533548` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x67e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2546 | `0x533548` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x67e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2547 | `0x533548` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x67e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2548 | `0x533548` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x67e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2549 | `0x533548` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x67e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2550 | `0x533548` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x67e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2551 | `0x533548` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x67e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2552 | `0x533548` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x67e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2553 | `0x533548` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x67e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2554 | `0x533548` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x67e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2555 | `0x533548` | **INDIRECT** | `(ram, 0x9861c0, 2)` | `(ram, 0x9861c0, 2), (const, 0x67e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2556 | `0x533548` | **INDIRECT** | `(ram, 0x9861c4, 2)` | `(ram, 0x9861c4, 2), (const, 0x67e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2557 | `0x533548` | **INDIRECT** | `(ram, 0x9861ca, 2)` | `(ram, 0x9861ca, 2), (const, 0x67e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2558 | `0x533548` | **INDIRECT** | `(ram, 0x9861cc, 2)` | `(ram, 0x9861cc, 2), (const, 0x67e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2559 | `0x533548` | **INDIRECT** | `(ram, 0x9861ce, 2)` | `(ram, 0x9861ce, 2), (const, 0x67e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2560 | `0x533548` | **INDIRECT** | `(ram, 0x9861d0, 2)` | `(ram, 0x9861d0, 2), (const, 0x67e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2561 | `0x533548` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x67e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2562 | `0x533548` | **INDIRECT** | `(ram, 0xa76905, 1)` | `(ram, 0xa76905, 1), (const, 0x67e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2563 | `0x533548` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x67e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2564 | `0x533548` | **INDIRECT** | `(ram, 0xcbb254, 8)` | `(ram, 0xcbb254, 8), (const, 0x67e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2565 | `0x533548` | **INDIRECT** | `(ram, 0xcd7608, 4)` | `(ram, 0xcd7608, 4), (const, 0x67e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2566 | `0x533548` | **INDIRECT** | `(ram, 0xcd760c, 4)` | `(ram, 0xcd760c, 4), (const, 0x67e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2567 | `0x533548` | **INDIRECT** | `(ram, 0xcd7620, 4)` | `(ram, 0xcd7620, 4), (const, 0x67e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2568 | `0x533548` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x67e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2569 | `0x533548` | **INDIRECT** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (const, 0x67e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2570 | `0x533548` | **INDIRECT** | `(ram, 0xe217ac, 4)` | `(ram, 0xe217ac, 4), (const, 0x67e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2571 | `0x53354c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2572 | `0x53354c` | **PTRSUB** | `(unique, 0x10000947, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2573 | `0x53354c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000947, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2574 | `0x533550` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2575 | `0x533550` | **MULTIEQUAL** | `(ram, 0xb0624c, 8)` | `(ram, 0xb0624c, 8), (ram, 0xb0624c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2576 | `0x533550` | **MULTIEQUAL** | `(ram, 0xb06254, 4)` | `(ram, 0xb06254, 4), (ram, 0xb06254, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2577 | `0x533550` | **MULTIEQUAL** | `(ram, 0xb06258, 1)` | `(ram, 0xb06258, 1), (ram, 0xb06258, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2578 | `0x533550` | **MULTIEQUAL** | `(ram, 0xb06260, 8)` | `(ram, 0xb06260, 8), (ram, 0xb06260, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2579 | `0x533550` | **MULTIEQUAL** | `(ram, 0xb06268, 4)` | `(ram, 0xb06268, 4), (ram, 0xb06268, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2580 | `0x533550` | **MULTIEQUAL** | `(ram, 0xb06270, 1)` | `(ram, 0xb06270, 1), (ram, 0xb06270, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2581 | `0x533550` | **MULTIEQUAL** | `(ram, 0xb06278, 8)` | `(ram, 0xb06278, 8), (ram, 0xb06278, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2582 | `0x533550` | **MULTIEQUAL** | `(ram, 0xb06280, 4)` | `(ram, 0xb06280, 4), (ram, 0xb06280, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2583 | `0x533550` | **MULTIEQUAL** | `(ram, 0xb06288, 1)` | `(ram, 0xb06288, 1), (ram, 0xb06288, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2584 | `0x533550` | **MULTIEQUAL** | `(ram, 0xb06290, 8)` | `(ram, 0xb06290, 8), (ram, 0xb06290, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2585 | `0x533550` | **MULTIEQUAL** | `(ram, 0xb06298, 4)` | `(ram, 0xb06298, 4), (ram, 0xb06298, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2586 | `0x533550` | **MULTIEQUAL** | `(ram, 0xb062a0, 1)` | `(ram, 0xb062a0, 1), (ram, 0xb062a0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2587 | `0x533550` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2588 | `0x533550` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2589 | `0x533550` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2590 | `0x533550` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2591 | `0x533550` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2592 | `0x533550` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2593 | `0x533550` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2594 | `0x533550` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2595 | `0x533550` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2596 | `0x533550` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2597 | `0x533550` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2598 | `0x533550` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2599 | `0x533550` | **MULTIEQUAL** | `(ram, 0x9861c0, 2)` | `(ram, 0x9861c0, 2), (ram, 0x9861c0, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2600 | `0x533550` | **MULTIEQUAL** | `(ram, 0x9861c4, 2)` | `(ram, 0x9861c4, 2), (ram, 0x9861c4, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2601 | `0x533550` | **MULTIEQUAL** | `(ram, 0x9861ca, 2)` | `(ram, 0x9861ca, 2), (ram, 0x9861ca, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2602 | `0x533550` | **MULTIEQUAL** | `(ram, 0x9861cc, 2)` | `(ram, 0x9861cc, 2), (ram, 0x9861cc, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2603 | `0x533550` | **MULTIEQUAL** | `(ram, 0x9861ce, 2)` | `(ram, 0x9861ce, 2), (ram, 0x9861ce, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2604 | `0x533550` | **MULTIEQUAL** | `(ram, 0x9861d0, 2)` | `(ram, 0x9861d0, 2), (ram, 0x9861d0, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2605 | `0x533550` | **MULTIEQUAL** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (ram, 0x9beb48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2606 | `0x533550` | **MULTIEQUAL** | `(ram, 0xa76905, 1)` | `(ram, 0xa76905, 1), (ram, 0xa76905, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2607 | `0x533550` | **MULTIEQUAL** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (ram, 0xcbb250, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2608 | `0x533550` | **MULTIEQUAL** | `(ram, 0xcbb254, 8)` | `(ram, 0xcbb254, 8), (ram, 0xcbb254, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2609 | `0x533550` | **MULTIEQUAL** | `(ram, 0xcd7608, 4)` | `(ram, 0xcd7608, 4), (ram, 0xcd7608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2610 | `0x533550` | **MULTIEQUAL** | `(ram, 0xcd760c, 4)` | `(ram, 0xcd760c, 4), (ram, 0xcd760c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2611 | `0x533550` | **MULTIEQUAL** | `(ram, 0xcd7620, 4)` | `(ram, 0xcd7620, 4), (ram, 0xcd7620, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2612 | `0x533550` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2613 | `0x533550` | **MULTIEQUAL** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (ram, 0xdeb1e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2614 | `0x533550` | **MULTIEQUAL** | `(ram, 0xe217ac, 4)` | `(ram, 0xe217ac, 4), (ram, 0xe217ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2615 | `0x533550` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff10, 8)` | Pointer subtraction or struct field offset access |
| 2616 | `0x53355c` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x3272a0, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 2617 | `0x53355c` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2618 | `0x53355c` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2619 | `0x53355c` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2620 | `0x53355c` | **INDIRECT** | `(ram, 0xb0624c, 8)` | `(ram, 0xb0624c, 8), (const, 0x68f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2621 | `0x53355c` | **INDIRECT** | `(ram, 0xb06254, 4)` | `(ram, 0xb06254, 4), (const, 0x68f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2622 | `0x53355c` | **INDIRECT** | `(ram, 0xb06258, 1)` | `(ram, 0xb06258, 1), (const, 0x68f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2623 | `0x53355c` | **INDIRECT** | `(ram, 0xb06260, 8)` | `(ram, 0xb06260, 8), (const, 0x68f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2624 | `0x53355c` | **INDIRECT** | `(ram, 0xb06268, 4)` | `(ram, 0xb06268, 4), (const, 0x68f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2625 | `0x53355c` | **INDIRECT** | `(ram, 0xb06270, 1)` | `(ram, 0xb06270, 1), (const, 0x68f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2626 | `0x53355c` | **INDIRECT** | `(ram, 0xb06278, 8)` | `(ram, 0xb06278, 8), (const, 0x68f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2627 | `0x53355c` | **INDIRECT** | `(ram, 0xb06280, 4)` | `(ram, 0xb06280, 4), (const, 0x68f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2628 | `0x53355c` | **INDIRECT** | `(ram, 0xb06288, 1)` | `(ram, 0xb06288, 1), (const, 0x68f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2629 | `0x53355c` | **INDIRECT** | `(ram, 0xb06290, 8)` | `(ram, 0xb06290, 8), (const, 0x68f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2630 | `0x53355c` | **INDIRECT** | `(ram, 0xb06298, 4)` | `(ram, 0xb06298, 4), (const, 0x68f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2631 | `0x53355c` | **INDIRECT** | `(ram, 0xb062a0, 1)` | `(ram, 0xb062a0, 1), (const, 0x68f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2632 | `0x53355c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(unique, 0x10000d21, 4), (const, 0x68f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2633 | `0x53355c` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(unique, 0x10000d29, 4), (const, 0x68f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2634 | `0x53355c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(unique, 0x10000da5, 4), (const, 0x68f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2635 | `0x53355c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x68f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2636 | `0x53355c` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x68f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2637 | `0x53355c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x68f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2638 | `0x53355c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x68f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2639 | `0x53355c` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x68f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2640 | `0x53355c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x68f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2641 | `0x53355c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x68f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2642 | `0x53355c` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x68f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2643 | `0x53355c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x68f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2644 | `0x53355c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x68f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2645 | `0x53355c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x68f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2646 | `0x53355c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x68f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2647 | `0x53355c` | **INDIRECT** | `(ram, 0x9861c0, 2)` | `(ram, 0x9861c0, 2), (const, 0x68f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2648 | `0x53355c` | **INDIRECT** | `(ram, 0x9861c4, 2)` | `(ram, 0x9861c4, 2), (const, 0x68f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2649 | `0x53355c` | **INDIRECT** | `(ram, 0x9861ca, 2)` | `(ram, 0x9861ca, 2), (const, 0x68f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2650 | `0x53355c` | **INDIRECT** | `(ram, 0x9861cc, 2)` | `(ram, 0x9861cc, 2), (const, 0x68f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2651 | `0x53355c` | **INDIRECT** | `(ram, 0x9861ce, 2)` | `(ram, 0x9861ce, 2), (const, 0x68f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2652 | `0x53355c` | **INDIRECT** | `(ram, 0x9861d0, 2)` | `(ram, 0x9861d0, 2), (const, 0x68f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2653 | `0x53355c` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x68f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2654 | `0x53355c` | **INDIRECT** | `(ram, 0xa76905, 1)` | `(ram, 0xa76905, 1), (const, 0x68f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2655 | `0x53355c` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x68f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2656 | `0x53355c` | **INDIRECT** | `(ram, 0xcbb254, 8)` | `(ram, 0xcbb254, 8), (const, 0x68f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2657 | `0x53355c` | **INDIRECT** | `(ram, 0xcd7608, 4)` | `(ram, 0xcd7608, 4), (const, 0x68f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2658 | `0x53355c` | **INDIRECT** | `(ram, 0xcd760c, 4)` | `(ram, 0xcd760c, 4), (const, 0x68f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2659 | `0x53355c` | **INDIRECT** | `(ram, 0xcd7620, 4)` | `(ram, 0xcd7620, 4), (const, 0x68f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2660 | `0x53355c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x68f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2661 | `0x53355c` | **INDIRECT** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (const, 0x68f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2662 | `0x53355c` | **INDIRECT** | `(ram, 0xe217ac, 4)` | `(ram, 0xe217ac, 4), (const, 0x68f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2663 | `0x53355c` | **COPY** | `(unique, 0x10000d21, 4)` | `(register, 0x5160, 4)` | Direct copy/assignment of a value |
| 2664 | `0x53355c` | **COPY** | `(unique, 0x10000d29, 4)` | `(register, 0x5140, 4)` | Direct copy/assignment of a value |
| 2665 | `0x53357c` | **COPY** | `(stack, 0xfffffffffffffee0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2666 | `0x533584` | **COPY** | `(stack, 0xfffffffffffffec0, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2667 | `0x5335a4` | **COPY** | `(stack, 0xfffffffffffffed0, 4)` | `(const, 0x3f000000, 4)` | Direct copy/assignment of a value |
| 2668 | `0x5335a8` | **COPY** | `(stack, 0xfffffffffffffeb0, 4)` | `(const, 0x3f000000, 4)` | Direct copy/assignment of a value |
| 2669 | `0x5335b8` | **COPY** | `(register, 0x4010, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 2670 | `0x5335bc` | **COPY** | `(register, 0x4018, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 2671 | `0x5335c0` | **BRANCH** | `` | `(ram, 0x53371c, 1)` | Unconditional jump to target address |
| 2672 | `0x5335c4` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(ram, 0xcdc558, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 2673 | `0x5335c4` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 2674 | `0x5335c4` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 2675 | `0x5335c4` | **CBRANCH** | `` | `(ram, 0x533720, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 2676 | `0x5335c8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2677 | `0x5335c8` | **PTRSUB** | `(unique, 0x1000095f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2678 | `0x5335c8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000095f, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2679 | `0x5335cc` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 2680 | `0x5335cc` | **CBRANCH** | `` | `(ram, 0x5335e8, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 2681 | `0x5335d4` | **CALL** | `` | `(ram, 0x325610, 8), (unique, 0x10000e4b, 8)` | Direct function call |
| 2682 | `0x5335d4` | **INDIRECT** | `(ram, 0xb0624c, 8)` | `(ram, 0xb0624c, 8), (const, 0x742, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2683 | `0x5335d4` | **INDIRECT** | `(ram, 0xb06254, 4)` | `(ram, 0xb06254, 4), (const, 0x742, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2684 | `0x5335d4` | **INDIRECT** | `(ram, 0xb06258, 1)` | `(ram, 0xb06258, 1), (const, 0x742, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2685 | `0x5335d4` | **INDIRECT** | `(ram, 0xb06260, 8)` | `(ram, 0xb06260, 8), (const, 0x742, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2686 | `0x5335d4` | **INDIRECT** | `(ram, 0xb06268, 4)` | `(ram, 0xb06268, 4), (const, 0x742, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2687 | `0x5335d4` | **INDIRECT** | `(ram, 0xb06270, 1)` | `(ram, 0xb06270, 1), (const, 0x742, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2688 | `0x5335d4` | **INDIRECT** | `(ram, 0xb06278, 8)` | `(ram, 0xb06278, 8), (const, 0x742, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2689 | `0x5335d4` | **INDIRECT** | `(ram, 0xb06280, 4)` | `(ram, 0xb06280, 4), (const, 0x742, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2690 | `0x5335d4` | **INDIRECT** | `(ram, 0xb06288, 1)` | `(ram, 0xb06288, 1), (const, 0x742, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2691 | `0x5335d4` | **INDIRECT** | `(ram, 0xb06290, 8)` | `(ram, 0xb06290, 8), (const, 0x742, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2692 | `0x5335d4` | **INDIRECT** | `(ram, 0xb06298, 4)` | `(ram, 0xb06298, 4), (const, 0x742, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2693 | `0x5335d4` | **INDIRECT** | `(ram, 0xb062a0, 1)` | `(ram, 0xb062a0, 1), (const, 0x742, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2694 | `0x5335d4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x742, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2695 | `0x5335d4` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x742, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2696 | `0x5335d4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x742, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2697 | `0x5335d4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x742, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2698 | `0x5335d4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x742, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2699 | `0x5335d4` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x742, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2700 | `0x5335d4` | **INDIRECT** | `(ram, 0x9861c0, 2)` | `(ram, 0x9861c0, 2), (const, 0x742, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2701 | `0x5335d4` | **INDIRECT** | `(ram, 0x9861c4, 2)` | `(ram, 0x9861c4, 2), (const, 0x742, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2702 | `0x5335d4` | **INDIRECT** | `(ram, 0x9861ca, 2)` | `(ram, 0x9861ca, 2), (const, 0x742, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2703 | `0x5335d4` | **INDIRECT** | `(ram, 0x9861cc, 2)` | `(ram, 0x9861cc, 2), (const, 0x742, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2704 | `0x5335d4` | **INDIRECT** | `(ram, 0x9861ce, 2)` | `(ram, 0x9861ce, 2), (const, 0x742, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2705 | `0x5335d4` | **INDIRECT** | `(ram, 0x9861d0, 2)` | `(ram, 0x9861d0, 2), (const, 0x742, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2706 | `0x5335d4` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x742, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2707 | `0x5335d4` | **INDIRECT** | `(ram, 0xa76905, 1)` | `(ram, 0xa76905, 1), (const, 0x742, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2708 | `0x5335d4` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x742, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2709 | `0x5335d4` | **INDIRECT** | `(ram, 0xcbb254, 8)` | `(ram, 0xcbb254, 8), (const, 0x742, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2710 | `0x5335d4` | **INDIRECT** | `(ram, 0xcd7608, 4)` | `(ram, 0xcd7608, 4), (const, 0x742, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2711 | `0x5335d4` | **INDIRECT** | `(ram, 0xcd760c, 4)` | `(ram, 0xcd760c, 4), (const, 0x742, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2712 | `0x5335d4` | **INDIRECT** | `(ram, 0xcd7620, 4)` | `(ram, 0xcd7620, 4), (const, 0x742, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2713 | `0x5335d4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x742, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2714 | `0x5335d4` | **INDIRECT** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (const, 0x742, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2715 | `0x5335d4` | **INDIRECT** | `(ram, 0xe217ac, 4)` | `(ram, 0xe217ac, 4), (const, 0x742, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2716 | `0x5335d4` | **PTRSUB** | `(unique, 0x10000e4b, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2717 | `0x5335d8` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2718 | `0x5335d8` | **PTRSUB** | `(unique, 0x1000096f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2719 | `0x5335d8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000096f, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2720 | `0x5335dc` | **PTRSUB** | `(unique, 0x1000097f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2721 | `0x5335dc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000097f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2722 | `0x5335e0` | **CALL** | `` | `(ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 2723 | `0x5335e0` | **INDIRECT** | `(ram, 0xb0624c, 8)` | `(ram, 0xb0624c, 8), (const, 0x74d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2724 | `0x5335e0` | **INDIRECT** | `(ram, 0xb06254, 4)` | `(ram, 0xb06254, 4), (const, 0x74d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2725 | `0x5335e0` | **INDIRECT** | `(ram, 0xb06258, 1)` | `(ram, 0xb06258, 1), (const, 0x74d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2726 | `0x5335e0` | **INDIRECT** | `(ram, 0xb06260, 8)` | `(ram, 0xb06260, 8), (const, 0x74d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2727 | `0x5335e0` | **INDIRECT** | `(ram, 0xb06268, 4)` | `(ram, 0xb06268, 4), (const, 0x74d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2728 | `0x5335e0` | **INDIRECT** | `(ram, 0xb06270, 1)` | `(ram, 0xb06270, 1), (const, 0x74d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2729 | `0x5335e0` | **INDIRECT** | `(ram, 0xb06278, 8)` | `(ram, 0xb06278, 8), (const, 0x74d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2730 | `0x5335e0` | **INDIRECT** | `(ram, 0xb06280, 4)` | `(ram, 0xb06280, 4), (const, 0x74d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2731 | `0x5335e0` | **INDIRECT** | `(ram, 0xb06288, 1)` | `(ram, 0xb06288, 1), (const, 0x74d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2732 | `0x5335e0` | **INDIRECT** | `(ram, 0xb06290, 8)` | `(ram, 0xb06290, 8), (const, 0x74d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2733 | `0x5335e0` | **INDIRECT** | `(ram, 0xb06298, 4)` | `(ram, 0xb06298, 4), (const, 0x74d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2734 | `0x5335e0` | **INDIRECT** | `(ram, 0xb062a0, 1)` | `(ram, 0xb062a0, 1), (const, 0x74d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2735 | `0x5335e0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x74d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2736 | `0x5335e0` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x74d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2737 | `0x5335e0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x74d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2738 | `0x5335e0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x74d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2739 | `0x5335e0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x74d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2740 | `0x5335e0` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x74d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2741 | `0x5335e0` | **INDIRECT** | `(ram, 0x9861c0, 2)` | `(ram, 0x9861c0, 2), (const, 0x74d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2742 | `0x5335e0` | **INDIRECT** | `(ram, 0x9861c4, 2)` | `(ram, 0x9861c4, 2), (const, 0x74d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2743 | `0x5335e0` | **INDIRECT** | `(ram, 0x9861ca, 2)` | `(ram, 0x9861ca, 2), (const, 0x74d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2744 | `0x5335e0` | **INDIRECT** | `(ram, 0x9861cc, 2)` | `(ram, 0x9861cc, 2), (const, 0x74d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2745 | `0x5335e0` | **INDIRECT** | `(ram, 0x9861ce, 2)` | `(ram, 0x9861ce, 2), (const, 0x74d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2746 | `0x5335e0` | **INDIRECT** | `(ram, 0x9861d0, 2)` | `(ram, 0x9861d0, 2), (const, 0x74d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2747 | `0x5335e0` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x74d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2748 | `0x5335e0` | **INDIRECT** | `(ram, 0xa76905, 1)` | `(ram, 0xa76905, 1), (const, 0x74d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2749 | `0x5335e0` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x74d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2750 | `0x5335e0` | **INDIRECT** | `(ram, 0xcbb254, 8)` | `(ram, 0xcbb254, 8), (const, 0x74d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2751 | `0x5335e0` | **INDIRECT** | `(ram, 0xcd7608, 4)` | `(ram, 0xcd7608, 4), (const, 0x74d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2752 | `0x5335e0` | **INDIRECT** | `(ram, 0xcd760c, 4)` | `(ram, 0xcd760c, 4), (const, 0x74d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2753 | `0x5335e0` | **INDIRECT** | `(ram, 0xcd7620, 4)` | `(ram, 0xcd7620, 4), (const, 0x74d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2754 | `0x5335e0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x74d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2755 | `0x5335e0` | **INDIRECT** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (const, 0x74d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2756 | `0x5335e0` | **INDIRECT** | `(ram, 0xe217ac, 4)` | `(ram, 0xe217ac, 4), (const, 0x74d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2757 | `0x5335e4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2758 | `0x5335e4` | **PTRSUB** | `(unique, 0x1000098f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2759 | `0x5335e4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000098f, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2760 | `0x5335e8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5160, 4), (register, 0x5100, 4)` | Floating-point addition |
| 2761 | `0x5335e8` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2762 | `0x5335e8` | **MULTIEQUAL** | `(ram, 0xb0624c, 8)` | `(ram, 0xb0624c, 8), (ram, 0xb0624c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2763 | `0x5335e8` | **MULTIEQUAL** | `(ram, 0xb06254, 4)` | `(ram, 0xb06254, 4), (ram, 0xb06254, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2764 | `0x5335e8` | **MULTIEQUAL** | `(ram, 0xb06258, 1)` | `(ram, 0xb06258, 1), (ram, 0xb06258, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2765 | `0x5335e8` | **MULTIEQUAL** | `(ram, 0xb06260, 8)` | `(ram, 0xb06260, 8), (ram, 0xb06260, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2766 | `0x5335e8` | **MULTIEQUAL** | `(ram, 0xb06268, 4)` | `(ram, 0xb06268, 4), (ram, 0xb06268, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2767 | `0x5335e8` | **MULTIEQUAL** | `(ram, 0xb06270, 1)` | `(ram, 0xb06270, 1), (ram, 0xb06270, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2768 | `0x5335e8` | **MULTIEQUAL** | `(ram, 0xb06278, 8)` | `(ram, 0xb06278, 8), (ram, 0xb06278, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2769 | `0x5335e8` | **MULTIEQUAL** | `(ram, 0xb06280, 4)` | `(ram, 0xb06280, 4), (ram, 0xb06280, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2770 | `0x5335e8` | **MULTIEQUAL** | `(ram, 0xb06288, 1)` | `(ram, 0xb06288, 1), (ram, 0xb06288, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2771 | `0x5335e8` | **MULTIEQUAL** | `(ram, 0xb06290, 8)` | `(ram, 0xb06290, 8), (ram, 0xb06290, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2772 | `0x5335e8` | **MULTIEQUAL** | `(ram, 0xb06298, 4)` | `(ram, 0xb06298, 4), (ram, 0xb06298, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2773 | `0x5335e8` | **MULTIEQUAL** | `(ram, 0xb062a0, 1)` | `(ram, 0xb062a0, 1), (ram, 0xb062a0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2774 | `0x5335e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2775 | `0x5335e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2776 | `0x5335e8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2777 | `0x5335e8` | **MULTIEQUAL** | `(ram, 0x9861c0, 2)` | `(ram, 0x9861c0, 2), (ram, 0x9861c0, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2778 | `0x5335e8` | **MULTIEQUAL** | `(ram, 0x9861c4, 2)` | `(ram, 0x9861c4, 2), (ram, 0x9861c4, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2779 | `0x5335e8` | **MULTIEQUAL** | `(ram, 0x9861ca, 2)` | `(ram, 0x9861ca, 2), (ram, 0x9861ca, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2780 | `0x5335e8` | **MULTIEQUAL** | `(ram, 0x9861cc, 2)` | `(ram, 0x9861cc, 2), (ram, 0x9861cc, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2781 | `0x5335e8` | **MULTIEQUAL** | `(ram, 0x9861ce, 2)` | `(ram, 0x9861ce, 2), (ram, 0x9861ce, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2782 | `0x5335e8` | **MULTIEQUAL** | `(ram, 0x9861d0, 2)` | `(ram, 0x9861d0, 2), (ram, 0x9861d0, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2783 | `0x5335e8` | **MULTIEQUAL** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (ram, 0x9beb48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2784 | `0x5335e8` | **MULTIEQUAL** | `(ram, 0xa76905, 1)` | `(ram, 0xa76905, 1), (ram, 0xa76905, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2785 | `0x5335e8` | **MULTIEQUAL** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (ram, 0xcbb250, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2786 | `0x5335e8` | **MULTIEQUAL** | `(ram, 0xcbb254, 8)` | `(ram, 0xcbb254, 8), (ram, 0xcbb254, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2787 | `0x5335e8` | **MULTIEQUAL** | `(ram, 0xcd7608, 4)` | `(ram, 0xcd7608, 4), (ram, 0xcd7608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2788 | `0x5335e8` | **MULTIEQUAL** | `(ram, 0xcd760c, 4)` | `(ram, 0xcd760c, 4), (ram, 0xcd760c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2789 | `0x5335e8` | **MULTIEQUAL** | `(ram, 0xcd7620, 4)` | `(ram, 0xcd7620, 4), (ram, 0xcd7620, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2790 | `0x5335e8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2791 | `0x5335e8` | **MULTIEQUAL** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (ram, 0xdeb1e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2792 | `0x5335e8` | **MULTIEQUAL** | `(ram, 0xe217ac, 4)` | `(ram, 0xe217ac, 4), (ram, 0xe217ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2793 | `0x5335f0` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5140, 4), (register, 0x51c0, 4)` | Floating-point addition |
| 2794 | `0x5335f4` | **FLOAT_MULT** | `(register, 0x51c0, 4)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 2795 | `0x5335f8` | **FLOAT_MULT** | `(register, 0x5100, 4)` | `(register, 0x5040, 4), (const, 0x3f000000, 4)` | Floating-point multiplication |
| 2796 | `0x5335fc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 2797 | `0x533608` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x3272a0, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 2798 | `0x533608` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2799 | `0x533608` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2800 | `0x533608` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2801 | `0x533608` | **INDIRECT** | `(ram, 0xb0624c, 8)` | `(ram, 0xb0624c, 8), (const, 0x777, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2802 | `0x533608` | **INDIRECT** | `(ram, 0xb06254, 4)` | `(ram, 0xb06254, 4), (const, 0x777, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2803 | `0x533608` | **INDIRECT** | `(ram, 0xb06258, 1)` | `(ram, 0xb06258, 1), (const, 0x777, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2804 | `0x533608` | **INDIRECT** | `(ram, 0xb06260, 8)` | `(ram, 0xb06260, 8), (const, 0x777, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2805 | `0x533608` | **INDIRECT** | `(ram, 0xb06268, 4)` | `(ram, 0xb06268, 4), (const, 0x777, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2806 | `0x533608` | **INDIRECT** | `(ram, 0xb06270, 1)` | `(ram, 0xb06270, 1), (const, 0x777, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2807 | `0x533608` | **INDIRECT** | `(ram, 0xb06278, 8)` | `(ram, 0xb06278, 8), (const, 0x777, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2808 | `0x533608` | **INDIRECT** | `(ram, 0xb06280, 4)` | `(ram, 0xb06280, 4), (const, 0x777, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2809 | `0x533608` | **INDIRECT** | `(ram, 0xb06288, 1)` | `(ram, 0xb06288, 1), (const, 0x777, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2810 | `0x533608` | **INDIRECT** | `(ram, 0xb06290, 8)` | `(ram, 0xb06290, 8), (const, 0x777, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2811 | `0x533608` | **INDIRECT** | `(ram, 0xb06298, 4)` | `(ram, 0xb06298, 4), (const, 0x777, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2812 | `0x533608` | **INDIRECT** | `(ram, 0xb062a0, 1)` | `(ram, 0xb062a0, 1), (const, 0x777, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2813 | `0x533608` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(unique, 0x10000d65, 4), (const, 0x777, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2814 | `0x533608` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(unique, 0x10000d6d, 4), (const, 0x777, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2815 | `0x533608` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(unique, 0x10000d75, 4), (const, 0x777, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2816 | `0x533608` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x777, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2817 | `0x533608` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x777, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2818 | `0x533608` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x777, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2819 | `0x533608` | **INDIRECT** | `(ram, 0x9861c0, 2)` | `(ram, 0x9861c0, 2), (const, 0x777, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2820 | `0x533608` | **INDIRECT** | `(ram, 0x9861c4, 2)` | `(ram, 0x9861c4, 2), (const, 0x777, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2821 | `0x533608` | **INDIRECT** | `(ram, 0x9861ca, 2)` | `(ram, 0x9861ca, 2), (const, 0x777, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2822 | `0x533608` | **INDIRECT** | `(ram, 0x9861cc, 2)` | `(ram, 0x9861cc, 2), (const, 0x777, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2823 | `0x533608` | **INDIRECT** | `(ram, 0x9861ce, 2)` | `(ram, 0x9861ce, 2), (const, 0x777, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2824 | `0x533608` | **INDIRECT** | `(ram, 0x9861d0, 2)` | `(ram, 0x9861d0, 2), (const, 0x777, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2825 | `0x533608` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x777, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2826 | `0x533608` | **INDIRECT** | `(ram, 0xa76905, 1)` | `(ram, 0xa76905, 1), (const, 0x777, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2827 | `0x533608` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x777, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2828 | `0x533608` | **INDIRECT** | `(ram, 0xcbb254, 8)` | `(ram, 0xcbb254, 8), (const, 0x777, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2829 | `0x533608` | **INDIRECT** | `(ram, 0xcd7608, 4)` | `(ram, 0xcd7608, 4), (const, 0x777, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2830 | `0x533608` | **INDIRECT** | `(ram, 0xcd760c, 4)` | `(ram, 0xcd760c, 4), (const, 0x777, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2831 | `0x533608` | **INDIRECT** | `(ram, 0xcd7620, 4)` | `(ram, 0xcd7620, 4), (const, 0x777, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2832 | `0x533608` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x777, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2833 | `0x533608` | **INDIRECT** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (const, 0x777, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2834 | `0x533608` | **INDIRECT** | `(ram, 0xe217ac, 4)` | `(ram, 0xe217ac, 4), (const, 0x777, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2835 | `0x533608` | **COPY** | `(unique, 0x10000d65, 4)` | `(register, 0x51c0, 4)` | Direct copy/assignment of a value |
| 2836 | `0x533608` | **COPY** | `(unique, 0x10000d6d, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 2837 | `0x533608` | **COPY** | `(unique, 0x10000d75, 4)` | `(register, 0x5180, 4)` | Direct copy/assignment of a value |
| 2838 | `0x533610` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2839 | `0x533610` | **PTRSUB** | `(unique, 0x100009a7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2840 | `0x533610` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100009a7, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2841 | `0x533618` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 2842 | `0x533618` | **CBRANCH** | `` | `(ram, 0x533634, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 2843 | `0x533620` | **CALL** | `` | `(ram, 0x325610, 8), (unique, 0x10000e53, 8)` | Direct function call |
| 2844 | `0x533620` | **INDIRECT** | `(ram, 0xb0624c, 8)` | `(ram, 0xb0624c, 8), (const, 0x784, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2845 | `0x533620` | **INDIRECT** | `(ram, 0xb06254, 4)` | `(ram, 0xb06254, 4), (const, 0x784, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2846 | `0x533620` | **INDIRECT** | `(ram, 0xb06258, 1)` | `(ram, 0xb06258, 1), (const, 0x784, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2847 | `0x533620` | **INDIRECT** | `(ram, 0xb06260, 8)` | `(ram, 0xb06260, 8), (const, 0x784, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2848 | `0x533620` | **INDIRECT** | `(ram, 0xb06268, 4)` | `(ram, 0xb06268, 4), (const, 0x784, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2849 | `0x533620` | **INDIRECT** | `(ram, 0xb06270, 1)` | `(ram, 0xb06270, 1), (const, 0x784, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2850 | `0x533620` | **INDIRECT** | `(ram, 0xb06278, 8)` | `(ram, 0xb06278, 8), (const, 0x784, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2851 | `0x533620` | **INDIRECT** | `(ram, 0xb06280, 4)` | `(ram, 0xb06280, 4), (const, 0x784, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2852 | `0x533620` | **INDIRECT** | `(ram, 0xb06288, 1)` | `(ram, 0xb06288, 1), (const, 0x784, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2853 | `0x533620` | **INDIRECT** | `(ram, 0xb06290, 8)` | `(ram, 0xb06290, 8), (const, 0x784, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2854 | `0x533620` | **INDIRECT** | `(ram, 0xb06298, 4)` | `(ram, 0xb06298, 4), (const, 0x784, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2855 | `0x533620` | **INDIRECT** | `(ram, 0xb062a0, 1)` | `(ram, 0xb062a0, 1), (const, 0x784, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2856 | `0x533620` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x784, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2857 | `0x533620` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x784, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2858 | `0x533620` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x784, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2859 | `0x533620` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x784, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2860 | `0x533620` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x784, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2861 | `0x533620` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x784, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2862 | `0x533620` | **INDIRECT** | `(ram, 0x9861c0, 2)` | `(ram, 0x9861c0, 2), (const, 0x784, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2863 | `0x533620` | **INDIRECT** | `(ram, 0x9861c4, 2)` | `(ram, 0x9861c4, 2), (const, 0x784, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2864 | `0x533620` | **INDIRECT** | `(ram, 0x9861ca, 2)` | `(ram, 0x9861ca, 2), (const, 0x784, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2865 | `0x533620` | **INDIRECT** | `(ram, 0x9861cc, 2)` | `(ram, 0x9861cc, 2), (const, 0x784, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2866 | `0x533620` | **INDIRECT** | `(ram, 0x9861ce, 2)` | `(ram, 0x9861ce, 2), (const, 0x784, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2867 | `0x533620` | **INDIRECT** | `(ram, 0x9861d0, 2)` | `(ram, 0x9861d0, 2), (const, 0x784, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2868 | `0x533620` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x784, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2869 | `0x533620` | **INDIRECT** | `(ram, 0xa76905, 1)` | `(ram, 0xa76905, 1), (const, 0x784, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2870 | `0x533620` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x784, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2871 | `0x533620` | **INDIRECT** | `(ram, 0xcbb254, 8)` | `(ram, 0xcbb254, 8), (const, 0x784, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2872 | `0x533620` | **INDIRECT** | `(ram, 0xcd7608, 4)` | `(ram, 0xcd7608, 4), (const, 0x784, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2873 | `0x533620` | **INDIRECT** | `(ram, 0xcd760c, 4)` | `(ram, 0xcd760c, 4), (const, 0x784, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2874 | `0x533620` | **INDIRECT** | `(ram, 0xcd7620, 4)` | `(ram, 0xcd7620, 4), (const, 0x784, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2875 | `0x533620` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x784, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2876 | `0x533620` | **INDIRECT** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (const, 0x784, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2877 | `0x533620` | **INDIRECT** | `(ram, 0xe217ac, 4)` | `(ram, 0xe217ac, 4), (const, 0x784, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2878 | `0x533620` | **PTRSUB** | `(unique, 0x10000e53, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2879 | `0x533624` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2880 | `0x533624` | **PTRSUB** | `(unique, 0x100009b7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2881 | `0x533624` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100009b7, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2882 | `0x533628` | **PTRSUB** | `(unique, 0x100009c7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2883 | `0x533628` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100009c7, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2884 | `0x53362c` | **CALL** | `` | `(ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 2885 | `0x53362c` | **INDIRECT** | `(ram, 0xb0624c, 8)` | `(ram, 0xb0624c, 8), (const, 0x78f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2886 | `0x53362c` | **INDIRECT** | `(ram, 0xb06254, 4)` | `(ram, 0xb06254, 4), (const, 0x78f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2887 | `0x53362c` | **INDIRECT** | `(ram, 0xb06258, 1)` | `(ram, 0xb06258, 1), (const, 0x78f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2888 | `0x53362c` | **INDIRECT** | `(ram, 0xb06260, 8)` | `(ram, 0xb06260, 8), (const, 0x78f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2889 | `0x53362c` | **INDIRECT** | `(ram, 0xb06268, 4)` | `(ram, 0xb06268, 4), (const, 0x78f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2890 | `0x53362c` | **INDIRECT** | `(ram, 0xb06270, 1)` | `(ram, 0xb06270, 1), (const, 0x78f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2891 | `0x53362c` | **INDIRECT** | `(ram, 0xb06278, 8)` | `(ram, 0xb06278, 8), (const, 0x78f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2892 | `0x53362c` | **INDIRECT** | `(ram, 0xb06280, 4)` | `(ram, 0xb06280, 4), (const, 0x78f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2893 | `0x53362c` | **INDIRECT** | `(ram, 0xb06288, 1)` | `(ram, 0xb06288, 1), (const, 0x78f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2894 | `0x53362c` | **INDIRECT** | `(ram, 0xb06290, 8)` | `(ram, 0xb06290, 8), (const, 0x78f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2895 | `0x53362c` | **INDIRECT** | `(ram, 0xb06298, 4)` | `(ram, 0xb06298, 4), (const, 0x78f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2896 | `0x53362c` | **INDIRECT** | `(ram, 0xb062a0, 1)` | `(ram, 0xb062a0, 1), (const, 0x78f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2897 | `0x53362c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x78f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2898 | `0x53362c` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x78f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2899 | `0x53362c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x78f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2900 | `0x53362c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x78f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2901 | `0x53362c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x78f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2902 | `0x53362c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x78f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2903 | `0x53362c` | **INDIRECT** | `(ram, 0x9861c0, 2)` | `(ram, 0x9861c0, 2), (const, 0x78f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2904 | `0x53362c` | **INDIRECT** | `(ram, 0x9861c4, 2)` | `(ram, 0x9861c4, 2), (const, 0x78f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2905 | `0x53362c` | **INDIRECT** | `(ram, 0x9861ca, 2)` | `(ram, 0x9861ca, 2), (const, 0x78f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2906 | `0x53362c` | **INDIRECT** | `(ram, 0x9861cc, 2)` | `(ram, 0x9861cc, 2), (const, 0x78f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2907 | `0x53362c` | **INDIRECT** | `(ram, 0x9861ce, 2)` | `(ram, 0x9861ce, 2), (const, 0x78f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2908 | `0x53362c` | **INDIRECT** | `(ram, 0x9861d0, 2)` | `(ram, 0x9861d0, 2), (const, 0x78f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2909 | `0x53362c` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x78f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2910 | `0x53362c` | **INDIRECT** | `(ram, 0xa76905, 1)` | `(ram, 0xa76905, 1), (const, 0x78f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2911 | `0x53362c` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x78f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2912 | `0x53362c` | **INDIRECT** | `(ram, 0xcbb254, 8)` | `(ram, 0xcbb254, 8), (const, 0x78f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2913 | `0x53362c` | **INDIRECT** | `(ram, 0xcd7608, 4)` | `(ram, 0xcd7608, 4), (const, 0x78f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2914 | `0x53362c` | **INDIRECT** | `(ram, 0xcd760c, 4)` | `(ram, 0xcd760c, 4), (const, 0x78f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2915 | `0x53362c` | **INDIRECT** | `(ram, 0xcd7620, 4)` | `(ram, 0xcd7620, 4), (const, 0x78f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2916 | `0x53362c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x78f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2917 | `0x53362c` | **INDIRECT** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (const, 0x78f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2918 | `0x53362c` | **INDIRECT** | `(ram, 0xe217ac, 4)` | `(ram, 0xe217ac, 4), (const, 0x78f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2919 | `0x533630` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2920 | `0x533630` | **PTRSUB** | `(unique, 0x100009d7, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2921 | `0x533630` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100009d7, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2922 | `0x533634` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2923 | `0x533634` | **MULTIEQUAL** | `(ram, 0xb0624c, 8)` | `(ram, 0xb0624c, 8), (ram, 0xb0624c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2924 | `0x533634` | **MULTIEQUAL** | `(ram, 0xb06254, 4)` | `(ram, 0xb06254, 4), (ram, 0xb06254, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2925 | `0x533634` | **MULTIEQUAL** | `(ram, 0xb06258, 1)` | `(ram, 0xb06258, 1), (ram, 0xb06258, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2926 | `0x533634` | **MULTIEQUAL** | `(ram, 0xb06260, 8)` | `(ram, 0xb06260, 8), (ram, 0xb06260, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2927 | `0x533634` | **MULTIEQUAL** | `(ram, 0xb06268, 4)` | `(ram, 0xb06268, 4), (ram, 0xb06268, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2928 | `0x533634` | **MULTIEQUAL** | `(ram, 0xb06270, 1)` | `(ram, 0xb06270, 1), (ram, 0xb06270, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2929 | `0x533634` | **MULTIEQUAL** | `(ram, 0xb06278, 8)` | `(ram, 0xb06278, 8), (ram, 0xb06278, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2930 | `0x533634` | **MULTIEQUAL** | `(ram, 0xb06280, 4)` | `(ram, 0xb06280, 4), (ram, 0xb06280, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2931 | `0x533634` | **MULTIEQUAL** | `(ram, 0xb06288, 1)` | `(ram, 0xb06288, 1), (ram, 0xb06288, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2932 | `0x533634` | **MULTIEQUAL** | `(ram, 0xb06290, 8)` | `(ram, 0xb06290, 8), (ram, 0xb06290, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2933 | `0x533634` | **MULTIEQUAL** | `(ram, 0xb06298, 4)` | `(ram, 0xb06298, 4), (ram, 0xb06298, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2934 | `0x533634` | **MULTIEQUAL** | `(ram, 0xb062a0, 1)` | `(ram, 0xb062a0, 1), (ram, 0xb062a0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2935 | `0x533634` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2936 | `0x533634` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2937 | `0x533634` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2938 | `0x533634` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2939 | `0x533634` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2940 | `0x533634` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2941 | `0x533634` | **MULTIEQUAL** | `(ram, 0x9861c0, 2)` | `(ram, 0x9861c0, 2), (ram, 0x9861c0, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2942 | `0x533634` | **MULTIEQUAL** | `(ram, 0x9861c4, 2)` | `(ram, 0x9861c4, 2), (ram, 0x9861c4, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2943 | `0x533634` | **MULTIEQUAL** | `(ram, 0x9861ca, 2)` | `(ram, 0x9861ca, 2), (ram, 0x9861ca, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2944 | `0x533634` | **MULTIEQUAL** | `(ram, 0x9861cc, 2)` | `(ram, 0x9861cc, 2), (ram, 0x9861cc, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2945 | `0x533634` | **MULTIEQUAL** | `(ram, 0x9861ce, 2)` | `(ram, 0x9861ce, 2), (ram, 0x9861ce, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2946 | `0x533634` | **MULTIEQUAL** | `(ram, 0x9861d0, 2)` | `(ram, 0x9861d0, 2), (ram, 0x9861d0, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 2947 | `0x533634` | **MULTIEQUAL** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (ram, 0x9beb48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2948 | `0x533634` | **MULTIEQUAL** | `(ram, 0xa76905, 1)` | `(ram, 0xa76905, 1), (ram, 0xa76905, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2949 | `0x533634` | **MULTIEQUAL** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (ram, 0xcbb250, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2950 | `0x533634` | **MULTIEQUAL** | `(ram, 0xcbb254, 8)` | `(ram, 0xcbb254, 8), (ram, 0xcbb254, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2951 | `0x533634` | **MULTIEQUAL** | `(ram, 0xcd7608, 4)` | `(ram, 0xcd7608, 4), (ram, 0xcd7608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2952 | `0x533634` | **MULTIEQUAL** | `(ram, 0xcd760c, 4)` | `(ram, 0xcd760c, 4), (ram, 0xcd760c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2953 | `0x533634` | **MULTIEQUAL** | `(ram, 0xcd7620, 4)` | `(ram, 0xcd7620, 4), (ram, 0xcd7620, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2954 | `0x533634` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2955 | `0x533634` | **MULTIEQUAL** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (ram, 0xdeb1e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2956 | `0x533634` | **MULTIEQUAL** | `(ram, 0xe217ac, 4)` | `(ram, 0xe217ac, 4), (ram, 0xe217ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2957 | `0x533634` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff30, 8)` | Pointer subtraction or struct field offset access |
| 2958 | `0x533640` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x3272a0, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 2959 | `0x533640` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2960 | `0x533640` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2961 | `0x533640` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 2962 | `0x533640` | **INDIRECT** | `(ram, 0xb0624c, 8)` | `(ram, 0xb0624c, 8), (const, 0x7a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2963 | `0x533640` | **INDIRECT** | `(ram, 0xb06254, 4)` | `(ram, 0xb06254, 4), (const, 0x7a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2964 | `0x533640` | **INDIRECT** | `(ram, 0xb06258, 1)` | `(ram, 0xb06258, 1), (const, 0x7a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2965 | `0x533640` | **INDIRECT** | `(ram, 0xb06260, 8)` | `(ram, 0xb06260, 8), (const, 0x7a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2966 | `0x533640` | **INDIRECT** | `(ram, 0xb06268, 4)` | `(ram, 0xb06268, 4), (const, 0x7a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2967 | `0x533640` | **INDIRECT** | `(ram, 0xb06270, 1)` | `(ram, 0xb06270, 1), (const, 0x7a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2968 | `0x533640` | **INDIRECT** | `(ram, 0xb06278, 8)` | `(ram, 0xb06278, 8), (const, 0x7a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2969 | `0x533640` | **INDIRECT** | `(ram, 0xb06280, 4)` | `(ram, 0xb06280, 4), (const, 0x7a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2970 | `0x533640` | **INDIRECT** | `(ram, 0xb06288, 1)` | `(ram, 0xb06288, 1), (const, 0x7a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2971 | `0x533640` | **INDIRECT** | `(ram, 0xb06290, 8)` | `(ram, 0xb06290, 8), (const, 0x7a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2972 | `0x533640` | **INDIRECT** | `(ram, 0xb06298, 4)` | `(ram, 0xb06298, 4), (const, 0x7a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2973 | `0x533640` | **INDIRECT** | `(ram, 0xb062a0, 1)` | `(ram, 0xb062a0, 1), (const, 0x7a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2974 | `0x533640` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(unique, 0x10000d4d, 4), (const, 0x7a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2975 | `0x533640` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(unique, 0x10000d55, 4), (const, 0x7a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2976 | `0x533640` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(unique, 0x10000dad, 4), (const, 0x7a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2977 | `0x533640` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x7a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2978 | `0x533640` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x7a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2979 | `0x533640` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x7a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2980 | `0x533640` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x7a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2981 | `0x533640` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x7a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2982 | `0x533640` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x7a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2983 | `0x533640` | **INDIRECT** | `(ram, 0x9861c0, 2)` | `(ram, 0x9861c0, 2), (const, 0x7a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2984 | `0x533640` | **INDIRECT** | `(ram, 0x9861c4, 2)` | `(ram, 0x9861c4, 2), (const, 0x7a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2985 | `0x533640` | **INDIRECT** | `(ram, 0x9861ca, 2)` | `(ram, 0x9861ca, 2), (const, 0x7a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2986 | `0x533640` | **INDIRECT** | `(ram, 0x9861cc, 2)` | `(ram, 0x9861cc, 2), (const, 0x7a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2987 | `0x533640` | **INDIRECT** | `(ram, 0x9861ce, 2)` | `(ram, 0x9861ce, 2), (const, 0x7a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2988 | `0x533640` | **INDIRECT** | `(ram, 0x9861d0, 2)` | `(ram, 0x9861d0, 2), (const, 0x7a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2989 | `0x533640` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x7a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2990 | `0x533640` | **INDIRECT** | `(ram, 0xa76905, 1)` | `(ram, 0xa76905, 1), (const, 0x7a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2991 | `0x533640` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x7a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2992 | `0x533640` | **INDIRECT** | `(ram, 0xcbb254, 8)` | `(ram, 0xcbb254, 8), (const, 0x7a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2993 | `0x533640` | **INDIRECT** | `(ram, 0xcd7608, 4)` | `(ram, 0xcd7608, 4), (const, 0x7a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2994 | `0x533640` | **INDIRECT** | `(ram, 0xcd760c, 4)` | `(ram, 0xcd760c, 4), (const, 0x7a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2995 | `0x533640` | **INDIRECT** | `(ram, 0xcd7620, 4)` | `(ram, 0xcd7620, 4), (const, 0x7a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2996 | `0x533640` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x7a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2997 | `0x533640` | **INDIRECT** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (const, 0x7a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2998 | `0x533640` | **INDIRECT** | `(ram, 0xe217ac, 4)` | `(ram, 0xe217ac, 4), (const, 0x7a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2999 | `0x533640` | **COPY** | `(unique, 0x10000d4d, 4)` | `(register, 0x5160, 4)` | Direct copy/assignment of a value |
| 3000 | `0x533640` | **COPY** | `(unique, 0x10000d55, 4)` | `(register, 0x5140, 4)` | Direct copy/assignment of a value |
| 3001 | `0x533648` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3002 | `0x533648` | **PTRSUB** | `(unique, 0x100009ef, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3003 | `0x533648` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100009ef, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 3004 | `0x533654` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3005 | `0x533654` | **CBRANCH** | `` | `(ram, 0x533670, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 3006 | `0x53365c` | **CALL** | `` | `(ram, 0x325610, 8), (unique, 0x10000e5b, 8)` | Direct function call |
| 3007 | `0x53365c` | **INDIRECT** | `(ram, 0xb0624c, 8)` | `(ram, 0xb0624c, 8), (const, 0x7af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3008 | `0x53365c` | **INDIRECT** | `(ram, 0xb06254, 4)` | `(ram, 0xb06254, 4), (const, 0x7af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3009 | `0x53365c` | **INDIRECT** | `(ram, 0xb06258, 1)` | `(ram, 0xb06258, 1), (const, 0x7af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3010 | `0x53365c` | **INDIRECT** | `(ram, 0xb06260, 8)` | `(ram, 0xb06260, 8), (const, 0x7af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3011 | `0x53365c` | **INDIRECT** | `(ram, 0xb06268, 4)` | `(ram, 0xb06268, 4), (const, 0x7af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3012 | `0x53365c` | **INDIRECT** | `(ram, 0xb06270, 1)` | `(ram, 0xb06270, 1), (const, 0x7af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3013 | `0x53365c` | **INDIRECT** | `(ram, 0xb06278, 8)` | `(ram, 0xb06278, 8), (const, 0x7af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3014 | `0x53365c` | **INDIRECT** | `(ram, 0xb06280, 4)` | `(ram, 0xb06280, 4), (const, 0x7af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3015 | `0x53365c` | **INDIRECT** | `(ram, 0xb06288, 1)` | `(ram, 0xb06288, 1), (const, 0x7af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3016 | `0x53365c` | **INDIRECT** | `(ram, 0xb06290, 8)` | `(ram, 0xb06290, 8), (const, 0x7af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3017 | `0x53365c` | **INDIRECT** | `(ram, 0xb06298, 4)` | `(ram, 0xb06298, 4), (const, 0x7af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3018 | `0x53365c` | **INDIRECT** | `(ram, 0xb062a0, 1)` | `(ram, 0xb062a0, 1), (const, 0x7af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3019 | `0x53365c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x7af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3020 | `0x53365c` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x7af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3021 | `0x53365c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x7af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3022 | `0x53365c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x7af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3023 | `0x53365c` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x7af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3024 | `0x53365c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x7af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3025 | `0x53365c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x7af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3026 | `0x53365c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x7af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3027 | `0x53365c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x7af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3028 | `0x53365c` | **INDIRECT** | `(ram, 0x9861c0, 2)` | `(ram, 0x9861c0, 2), (const, 0x7af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3029 | `0x53365c` | **INDIRECT** | `(ram, 0x9861c4, 2)` | `(ram, 0x9861c4, 2), (const, 0x7af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3030 | `0x53365c` | **INDIRECT** | `(ram, 0x9861ca, 2)` | `(ram, 0x9861ca, 2), (const, 0x7af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3031 | `0x53365c` | **INDIRECT** | `(ram, 0x9861cc, 2)` | `(ram, 0x9861cc, 2), (const, 0x7af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3032 | `0x53365c` | **INDIRECT** | `(ram, 0x9861ce, 2)` | `(ram, 0x9861ce, 2), (const, 0x7af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3033 | `0x53365c` | **INDIRECT** | `(ram, 0x9861d0, 2)` | `(ram, 0x9861d0, 2), (const, 0x7af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3034 | `0x53365c` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x7af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3035 | `0x53365c` | **INDIRECT** | `(ram, 0xa76905, 1)` | `(ram, 0xa76905, 1), (const, 0x7af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3036 | `0x53365c` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x7af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3037 | `0x53365c` | **INDIRECT** | `(ram, 0xcbb254, 8)` | `(ram, 0xcbb254, 8), (const, 0x7af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3038 | `0x53365c` | **INDIRECT** | `(ram, 0xcd7608, 4)` | `(ram, 0xcd7608, 4), (const, 0x7af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3039 | `0x53365c` | **INDIRECT** | `(ram, 0xcd760c, 4)` | `(ram, 0xcd760c, 4), (const, 0x7af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3040 | `0x53365c` | **INDIRECT** | `(ram, 0xcd7620, 4)` | `(ram, 0xcd7620, 4), (const, 0x7af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3041 | `0x53365c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x7af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3042 | `0x53365c` | **INDIRECT** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (const, 0x7af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3043 | `0x53365c` | **INDIRECT** | `(ram, 0xe217ac, 4)` | `(ram, 0xe217ac, 4), (const, 0x7af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3044 | `0x53365c` | **PTRSUB** | `(unique, 0x10000e5b, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 3045 | `0x533660` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3046 | `0x533660` | **PTRSUB** | `(unique, 0x100009ff, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3047 | `0x533660` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100009ff, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 3048 | `0x533664` | **PTRSUB** | `(unique, 0x10000a0f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3049 | `0x533664` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000a0f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3050 | `0x533668` | **CALL** | `` | `(ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 3051 | `0x533668` | **INDIRECT** | `(ram, 0xb0624c, 8)` | `(ram, 0xb0624c, 8), (const, 0x7ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3052 | `0x533668` | **INDIRECT** | `(ram, 0xb06254, 4)` | `(ram, 0xb06254, 4), (const, 0x7ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3053 | `0x533668` | **INDIRECT** | `(ram, 0xb06258, 1)` | `(ram, 0xb06258, 1), (const, 0x7ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3054 | `0x533668` | **INDIRECT** | `(ram, 0xb06260, 8)` | `(ram, 0xb06260, 8), (const, 0x7ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3055 | `0x533668` | **INDIRECT** | `(ram, 0xb06268, 4)` | `(ram, 0xb06268, 4), (const, 0x7ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3056 | `0x533668` | **INDIRECT** | `(ram, 0xb06270, 1)` | `(ram, 0xb06270, 1), (const, 0x7ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3057 | `0x533668` | **INDIRECT** | `(ram, 0xb06278, 8)` | `(ram, 0xb06278, 8), (const, 0x7ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3058 | `0x533668` | **INDIRECT** | `(ram, 0xb06280, 4)` | `(ram, 0xb06280, 4), (const, 0x7ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3059 | `0x533668` | **INDIRECT** | `(ram, 0xb06288, 1)` | `(ram, 0xb06288, 1), (const, 0x7ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3060 | `0x533668` | **INDIRECT** | `(ram, 0xb06290, 8)` | `(ram, 0xb06290, 8), (const, 0x7ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3061 | `0x533668` | **INDIRECT** | `(ram, 0xb06298, 4)` | `(ram, 0xb06298, 4), (const, 0x7ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3062 | `0x533668` | **INDIRECT** | `(ram, 0xb062a0, 1)` | `(ram, 0xb062a0, 1), (const, 0x7ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3063 | `0x533668` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x7ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3064 | `0x533668` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x7ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3065 | `0x533668` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x7ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3066 | `0x533668` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x7ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3067 | `0x533668` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x7ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3068 | `0x533668` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x7ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3069 | `0x533668` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x7ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3070 | `0x533668` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x7ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3071 | `0x533668` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x7ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3072 | `0x533668` | **INDIRECT** | `(ram, 0x9861c0, 2)` | `(ram, 0x9861c0, 2), (const, 0x7ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3073 | `0x533668` | **INDIRECT** | `(ram, 0x9861c4, 2)` | `(ram, 0x9861c4, 2), (const, 0x7ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3074 | `0x533668` | **INDIRECT** | `(ram, 0x9861ca, 2)` | `(ram, 0x9861ca, 2), (const, 0x7ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3075 | `0x533668` | **INDIRECT** | `(ram, 0x9861cc, 2)` | `(ram, 0x9861cc, 2), (const, 0x7ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3076 | `0x533668` | **INDIRECT** | `(ram, 0x9861ce, 2)` | `(ram, 0x9861ce, 2), (const, 0x7ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3077 | `0x533668` | **INDIRECT** | `(ram, 0x9861d0, 2)` | `(ram, 0x9861d0, 2), (const, 0x7ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3078 | `0x533668` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x7ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3079 | `0x533668` | **INDIRECT** | `(ram, 0xa76905, 1)` | `(ram, 0xa76905, 1), (const, 0x7ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3080 | `0x533668` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x7ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3081 | `0x533668` | **INDIRECT** | `(ram, 0xcbb254, 8)` | `(ram, 0xcbb254, 8), (const, 0x7ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3082 | `0x533668` | **INDIRECT** | `(ram, 0xcd7608, 4)` | `(ram, 0xcd7608, 4), (const, 0x7ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3083 | `0x533668` | **INDIRECT** | `(ram, 0xcd760c, 4)` | `(ram, 0xcd760c, 4), (const, 0x7ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3084 | `0x533668` | **INDIRECT** | `(ram, 0xcd7620, 4)` | `(ram, 0xcd7620, 4), (const, 0x7ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3085 | `0x533668` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x7ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3086 | `0x533668` | **INDIRECT** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (const, 0x7ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3087 | `0x533668` | **INDIRECT** | `(ram, 0xe217ac, 4)` | `(ram, 0xe217ac, 4), (const, 0x7ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3088 | `0x53366c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3089 | `0x53366c` | **PTRSUB** | `(unique, 0x10000a1f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3090 | `0x53366c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000a1f, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 3091 | `0x533670` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3092 | `0x533670` | **MULTIEQUAL** | `(ram, 0xb0624c, 8)` | `(ram, 0xb0624c, 8), (ram, 0xb0624c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3093 | `0x533670` | **MULTIEQUAL** | `(ram, 0xb06254, 4)` | `(ram, 0xb06254, 4), (ram, 0xb06254, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3094 | `0x533670` | **MULTIEQUAL** | `(ram, 0xb06258, 1)` | `(ram, 0xb06258, 1), (ram, 0xb06258, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3095 | `0x533670` | **MULTIEQUAL** | `(ram, 0xb06260, 8)` | `(ram, 0xb06260, 8), (ram, 0xb06260, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3096 | `0x533670` | **MULTIEQUAL** | `(ram, 0xb06268, 4)` | `(ram, 0xb06268, 4), (ram, 0xb06268, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3097 | `0x533670` | **MULTIEQUAL** | `(ram, 0xb06270, 1)` | `(ram, 0xb06270, 1), (ram, 0xb06270, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3098 | `0x533670` | **MULTIEQUAL** | `(ram, 0xb06278, 8)` | `(ram, 0xb06278, 8), (ram, 0xb06278, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3099 | `0x533670` | **MULTIEQUAL** | `(ram, 0xb06280, 4)` | `(ram, 0xb06280, 4), (ram, 0xb06280, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3100 | `0x533670` | **MULTIEQUAL** | `(ram, 0xb06288, 1)` | `(ram, 0xb06288, 1), (ram, 0xb06288, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3101 | `0x533670` | **MULTIEQUAL** | `(ram, 0xb06290, 8)` | `(ram, 0xb06290, 8), (ram, 0xb06290, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3102 | `0x533670` | **MULTIEQUAL** | `(ram, 0xb06298, 4)` | `(ram, 0xb06298, 4), (ram, 0xb06298, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3103 | `0x533670` | **MULTIEQUAL** | `(ram, 0xb062a0, 1)` | `(ram, 0xb062a0, 1), (ram, 0xb062a0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3104 | `0x533670` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3105 | `0x533670` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3106 | `0x533670` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3107 | `0x533670` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3108 | `0x533670` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3109 | `0x533670` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3110 | `0x533670` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3111 | `0x533670` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3112 | `0x533670` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3113 | `0x533670` | **MULTIEQUAL** | `(ram, 0x9861c0, 2)` | `(ram, 0x9861c0, 2), (ram, 0x9861c0, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3114 | `0x533670` | **MULTIEQUAL** | `(ram, 0x9861c4, 2)` | `(ram, 0x9861c4, 2), (ram, 0x9861c4, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3115 | `0x533670` | **MULTIEQUAL** | `(ram, 0x9861ca, 2)` | `(ram, 0x9861ca, 2), (ram, 0x9861ca, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3116 | `0x533670` | **MULTIEQUAL** | `(ram, 0x9861cc, 2)` | `(ram, 0x9861cc, 2), (ram, 0x9861cc, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3117 | `0x533670` | **MULTIEQUAL** | `(ram, 0x9861ce, 2)` | `(ram, 0x9861ce, 2), (ram, 0x9861ce, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3118 | `0x533670` | **MULTIEQUAL** | `(ram, 0x9861d0, 2)` | `(ram, 0x9861d0, 2), (ram, 0x9861d0, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3119 | `0x533670` | **MULTIEQUAL** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (ram, 0x9beb48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3120 | `0x533670` | **MULTIEQUAL** | `(ram, 0xa76905, 1)` | `(ram, 0xa76905, 1), (ram, 0xa76905, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3121 | `0x533670` | **MULTIEQUAL** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (ram, 0xcbb250, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3122 | `0x533670` | **MULTIEQUAL** | `(ram, 0xcbb254, 8)` | `(ram, 0xcbb254, 8), (ram, 0xcbb254, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3123 | `0x533670` | **MULTIEQUAL** | `(ram, 0xcd7608, 4)` | `(ram, 0xcd7608, 4), (ram, 0xcd7608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3124 | `0x533670` | **MULTIEQUAL** | `(ram, 0xcd760c, 4)` | `(ram, 0xcd760c, 4), (ram, 0xcd760c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3125 | `0x533670` | **MULTIEQUAL** | `(ram, 0xcd7620, 4)` | `(ram, 0xcd7620, 4), (ram, 0xcd7620, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3126 | `0x533670` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3127 | `0x533670` | **MULTIEQUAL** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (ram, 0xdeb1e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3128 | `0x533670` | **MULTIEQUAL** | `(ram, 0xe217ac, 4)` | `(ram, 0xe217ac, 4), (ram, 0xe217ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3129 | `0x533670` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff20, 8)` | Pointer subtraction or struct field offset access |
| 3130 | `0x53367c` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x3272a0, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 3131 | `0x53367c` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3132 | `0x53367c` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3133 | `0x53367c` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3134 | `0x53367c` | **INDIRECT** | `(ram, 0xb0624c, 8)` | `(ram, 0xb0624c, 8), (const, 0x7cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3135 | `0x53367c` | **INDIRECT** | `(ram, 0xb06254, 4)` | `(ram, 0xb06254, 4), (const, 0x7cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3136 | `0x53367c` | **INDIRECT** | `(ram, 0xb06258, 1)` | `(ram, 0xb06258, 1), (const, 0x7cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3137 | `0x53367c` | **INDIRECT** | `(ram, 0xb06260, 8)` | `(ram, 0xb06260, 8), (const, 0x7cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3138 | `0x53367c` | **INDIRECT** | `(ram, 0xb06268, 4)` | `(ram, 0xb06268, 4), (const, 0x7cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3139 | `0x53367c` | **INDIRECT** | `(ram, 0xb06270, 1)` | `(ram, 0xb06270, 1), (const, 0x7cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3140 | `0x53367c` | **INDIRECT** | `(ram, 0xb06278, 8)` | `(ram, 0xb06278, 8), (const, 0x7cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3141 | `0x53367c` | **INDIRECT** | `(ram, 0xb06280, 4)` | `(ram, 0xb06280, 4), (const, 0x7cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3142 | `0x53367c` | **INDIRECT** | `(ram, 0xb06288, 1)` | `(ram, 0xb06288, 1), (const, 0x7cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3143 | `0x53367c` | **INDIRECT** | `(ram, 0xb06290, 8)` | `(ram, 0xb06290, 8), (const, 0x7cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3144 | `0x53367c` | **INDIRECT** | `(ram, 0xb06298, 4)` | `(ram, 0xb06298, 4), (const, 0x7cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3145 | `0x53367c` | **INDIRECT** | `(ram, 0xb062a0, 1)` | `(ram, 0xb062a0, 1), (const, 0x7cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3146 | `0x53367c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(unique, 0x10000d35, 4), (const, 0x7cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3147 | `0x53367c` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(unique, 0x10000d3d, 4), (const, 0x7cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3148 | `0x53367c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(unique, 0x10000da9, 4), (const, 0x7cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3149 | `0x53367c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x7cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3150 | `0x53367c` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x7cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3151 | `0x53367c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x7cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3152 | `0x53367c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x7cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3153 | `0x53367c` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x7cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3154 | `0x53367c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x7cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3155 | `0x53367c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x7cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3156 | `0x53367c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x7cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3157 | `0x53367c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x7cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3158 | `0x53367c` | **INDIRECT** | `(ram, 0x9861c0, 2)` | `(ram, 0x9861c0, 2), (const, 0x7cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3159 | `0x53367c` | **INDIRECT** | `(ram, 0x9861c4, 2)` | `(ram, 0x9861c4, 2), (const, 0x7cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3160 | `0x53367c` | **INDIRECT** | `(ram, 0x9861ca, 2)` | `(ram, 0x9861ca, 2), (const, 0x7cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3161 | `0x53367c` | **INDIRECT** | `(ram, 0x9861cc, 2)` | `(ram, 0x9861cc, 2), (const, 0x7cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3162 | `0x53367c` | **INDIRECT** | `(ram, 0x9861ce, 2)` | `(ram, 0x9861ce, 2), (const, 0x7cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3163 | `0x53367c` | **INDIRECT** | `(ram, 0x9861d0, 2)` | `(ram, 0x9861d0, 2), (const, 0x7cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3164 | `0x53367c` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x7cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3165 | `0x53367c` | **INDIRECT** | `(ram, 0xa76905, 1)` | `(ram, 0xa76905, 1), (const, 0x7cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3166 | `0x53367c` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x7cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3167 | `0x53367c` | **INDIRECT** | `(ram, 0xcbb254, 8)` | `(ram, 0xcbb254, 8), (const, 0x7cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3168 | `0x53367c` | **INDIRECT** | `(ram, 0xcd7608, 4)` | `(ram, 0xcd7608, 4), (const, 0x7cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3169 | `0x53367c` | **INDIRECT** | `(ram, 0xcd760c, 4)` | `(ram, 0xcd760c, 4), (const, 0x7cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3170 | `0x53367c` | **INDIRECT** | `(ram, 0xcd7620, 4)` | `(ram, 0xcd7620, 4), (const, 0x7cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3171 | `0x53367c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x7cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3172 | `0x53367c` | **INDIRECT** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (const, 0x7cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3173 | `0x53367c` | **INDIRECT** | `(ram, 0xe217ac, 4)` | `(ram, 0xe217ac, 4), (const, 0x7cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3174 | `0x53367c` | **COPY** | `(unique, 0x10000d35, 4)` | `(register, 0x51c0, 4)` | Direct copy/assignment of a value |
| 3175 | `0x53367c` | **COPY** | `(unique, 0x10000d3d, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 3176 | `0x533680` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3177 | `0x533680` | **PTRSUB** | `(unique, 0x10000a37, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3178 | `0x533680` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000a37, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 3179 | `0x533690` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3180 | `0x533690` | **CBRANCH** | `` | `(ram, 0x5336ac, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 3181 | `0x533698` | **CALL** | `` | `(ram, 0x325610, 8), (unique, 0x10000e63, 8)` | Direct function call |
| 3182 | `0x533698` | **INDIRECT** | `(ram, 0xb0624c, 8)` | `(ram, 0xb0624c, 8), (const, 0x7db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3183 | `0x533698` | **INDIRECT** | `(ram, 0xb06254, 4)` | `(ram, 0xb06254, 4), (const, 0x7db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3184 | `0x533698` | **INDIRECT** | `(ram, 0xb06258, 1)` | `(ram, 0xb06258, 1), (const, 0x7db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3185 | `0x533698` | **INDIRECT** | `(ram, 0xb06260, 8)` | `(ram, 0xb06260, 8), (const, 0x7db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3186 | `0x533698` | **INDIRECT** | `(ram, 0xb06268, 4)` | `(ram, 0xb06268, 4), (const, 0x7db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3187 | `0x533698` | **INDIRECT** | `(ram, 0xb06270, 1)` | `(ram, 0xb06270, 1), (const, 0x7db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3188 | `0x533698` | **INDIRECT** | `(ram, 0xb06278, 8)` | `(ram, 0xb06278, 8), (const, 0x7db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3189 | `0x533698` | **INDIRECT** | `(ram, 0xb06280, 4)` | `(ram, 0xb06280, 4), (const, 0x7db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3190 | `0x533698` | **INDIRECT** | `(ram, 0xb06288, 1)` | `(ram, 0xb06288, 1), (const, 0x7db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3191 | `0x533698` | **INDIRECT** | `(ram, 0xb06290, 8)` | `(ram, 0xb06290, 8), (const, 0x7db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3192 | `0x533698` | **INDIRECT** | `(ram, 0xb06298, 4)` | `(ram, 0xb06298, 4), (const, 0x7db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3193 | `0x533698` | **INDIRECT** | `(ram, 0xb062a0, 1)` | `(ram, 0xb062a0, 1), (const, 0x7db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3194 | `0x533698` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x7db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3195 | `0x533698` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x7db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3196 | `0x533698` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x7db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3197 | `0x533698` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x7db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3198 | `0x533698` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x7db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3199 | `0x533698` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x7db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3200 | `0x533698` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x7db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3201 | `0x533698` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x7db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3202 | `0x533698` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x7db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3203 | `0x533698` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x7db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3204 | `0x533698` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x7db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3205 | `0x533698` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x7db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3206 | `0x533698` | **INDIRECT** | `(ram, 0x9861c0, 2)` | `(ram, 0x9861c0, 2), (const, 0x7db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3207 | `0x533698` | **INDIRECT** | `(ram, 0x9861c4, 2)` | `(ram, 0x9861c4, 2), (const, 0x7db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3208 | `0x533698` | **INDIRECT** | `(ram, 0x9861ca, 2)` | `(ram, 0x9861ca, 2), (const, 0x7db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3209 | `0x533698` | **INDIRECT** | `(ram, 0x9861cc, 2)` | `(ram, 0x9861cc, 2), (const, 0x7db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3210 | `0x533698` | **INDIRECT** | `(ram, 0x9861ce, 2)` | `(ram, 0x9861ce, 2), (const, 0x7db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3211 | `0x533698` | **INDIRECT** | `(ram, 0x9861d0, 2)` | `(ram, 0x9861d0, 2), (const, 0x7db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3212 | `0x533698` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x7db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3213 | `0x533698` | **INDIRECT** | `(ram, 0xa76905, 1)` | `(ram, 0xa76905, 1), (const, 0x7db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3214 | `0x533698` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x7db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3215 | `0x533698` | **INDIRECT** | `(ram, 0xcbb254, 8)` | `(ram, 0xcbb254, 8), (const, 0x7db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3216 | `0x533698` | **INDIRECT** | `(ram, 0xcd7608, 4)` | `(ram, 0xcd7608, 4), (const, 0x7db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3217 | `0x533698` | **INDIRECT** | `(ram, 0xcd760c, 4)` | `(ram, 0xcd760c, 4), (const, 0x7db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3218 | `0x533698` | **INDIRECT** | `(ram, 0xcd7620, 4)` | `(ram, 0xcd7620, 4), (const, 0x7db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3219 | `0x533698` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x7db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3220 | `0x533698` | **INDIRECT** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (const, 0x7db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3221 | `0x533698` | **INDIRECT** | `(ram, 0xe217ac, 4)` | `(ram, 0xe217ac, 4), (const, 0x7db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3222 | `0x533698` | **PTRSUB** | `(unique, 0x10000e63, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 3223 | `0x53369c` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3224 | `0x53369c` | **PTRSUB** | `(unique, 0x10000a47, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3225 | `0x53369c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000a47, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 3226 | `0x5336a0` | **PTRSUB** | `(unique, 0x10000a57, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3227 | `0x5336a0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000a57, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3228 | `0x5336a4` | **CALL** | `` | `(ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 3229 | `0x5336a4` | **INDIRECT** | `(ram, 0xb0624c, 8)` | `(ram, 0xb0624c, 8), (const, 0x7e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3230 | `0x5336a4` | **INDIRECT** | `(ram, 0xb06254, 4)` | `(ram, 0xb06254, 4), (const, 0x7e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3231 | `0x5336a4` | **INDIRECT** | `(ram, 0xb06258, 1)` | `(ram, 0xb06258, 1), (const, 0x7e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3232 | `0x5336a4` | **INDIRECT** | `(ram, 0xb06260, 8)` | `(ram, 0xb06260, 8), (const, 0x7e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3233 | `0x5336a4` | **INDIRECT** | `(ram, 0xb06268, 4)` | `(ram, 0xb06268, 4), (const, 0x7e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3234 | `0x5336a4` | **INDIRECT** | `(ram, 0xb06270, 1)` | `(ram, 0xb06270, 1), (const, 0x7e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3235 | `0x5336a4` | **INDIRECT** | `(ram, 0xb06278, 8)` | `(ram, 0xb06278, 8), (const, 0x7e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3236 | `0x5336a4` | **INDIRECT** | `(ram, 0xb06280, 4)` | `(ram, 0xb06280, 4), (const, 0x7e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3237 | `0x5336a4` | **INDIRECT** | `(ram, 0xb06288, 1)` | `(ram, 0xb06288, 1), (const, 0x7e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3238 | `0x5336a4` | **INDIRECT** | `(ram, 0xb06290, 8)` | `(ram, 0xb06290, 8), (const, 0x7e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3239 | `0x5336a4` | **INDIRECT** | `(ram, 0xb06298, 4)` | `(ram, 0xb06298, 4), (const, 0x7e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3240 | `0x5336a4` | **INDIRECT** | `(ram, 0xb062a0, 1)` | `(ram, 0xb062a0, 1), (const, 0x7e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3241 | `0x5336a4` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x7e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3242 | `0x5336a4` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x7e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3243 | `0x5336a4` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x7e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3244 | `0x5336a4` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x7e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3245 | `0x5336a4` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x7e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3246 | `0x5336a4` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x7e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3247 | `0x5336a4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x7e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3248 | `0x5336a4` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x7e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3249 | `0x5336a4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x7e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3250 | `0x5336a4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x7e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3251 | `0x5336a4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x7e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3252 | `0x5336a4` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x7e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3253 | `0x5336a4` | **INDIRECT** | `(ram, 0x9861c0, 2)` | `(ram, 0x9861c0, 2), (const, 0x7e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3254 | `0x5336a4` | **INDIRECT** | `(ram, 0x9861c4, 2)` | `(ram, 0x9861c4, 2), (const, 0x7e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3255 | `0x5336a4` | **INDIRECT** | `(ram, 0x9861ca, 2)` | `(ram, 0x9861ca, 2), (const, 0x7e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3256 | `0x5336a4` | **INDIRECT** | `(ram, 0x9861cc, 2)` | `(ram, 0x9861cc, 2), (const, 0x7e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3257 | `0x5336a4` | **INDIRECT** | `(ram, 0x9861ce, 2)` | `(ram, 0x9861ce, 2), (const, 0x7e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3258 | `0x5336a4` | **INDIRECT** | `(ram, 0x9861d0, 2)` | `(ram, 0x9861d0, 2), (const, 0x7e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3259 | `0x5336a4` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x7e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3260 | `0x5336a4` | **INDIRECT** | `(ram, 0xa76905, 1)` | `(ram, 0xa76905, 1), (const, 0x7e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3261 | `0x5336a4` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x7e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3262 | `0x5336a4` | **INDIRECT** | `(ram, 0xcbb254, 8)` | `(ram, 0xcbb254, 8), (const, 0x7e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3263 | `0x5336a4` | **INDIRECT** | `(ram, 0xcd7608, 4)` | `(ram, 0xcd7608, 4), (const, 0x7e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3264 | `0x5336a4` | **INDIRECT** | `(ram, 0xcd760c, 4)` | `(ram, 0xcd760c, 4), (const, 0x7e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3265 | `0x5336a4` | **INDIRECT** | `(ram, 0xcd7620, 4)` | `(ram, 0xcd7620, 4), (const, 0x7e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3266 | `0x5336a4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x7e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3267 | `0x5336a4` | **INDIRECT** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (const, 0x7e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3268 | `0x5336a4` | **INDIRECT** | `(ram, 0xe217ac, 4)` | `(ram, 0xe217ac, 4), (const, 0x7e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3269 | `0x5336a8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 3270 | `0x5336a8` | **PTRSUB** | `(unique, 0x10000a67, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3271 | `0x5336a8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000a67, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 3272 | `0x5336ac` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3273 | `0x5336ac` | **MULTIEQUAL** | `(ram, 0xb0624c, 8)` | `(ram, 0xb0624c, 8), (ram, 0xb0624c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3274 | `0x5336ac` | **MULTIEQUAL** | `(ram, 0xb06254, 4)` | `(ram, 0xb06254, 4), (ram, 0xb06254, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3275 | `0x5336ac` | **MULTIEQUAL** | `(ram, 0xb06258, 1)` | `(ram, 0xb06258, 1), (ram, 0xb06258, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3276 | `0x5336ac` | **MULTIEQUAL** | `(ram, 0xb06260, 8)` | `(ram, 0xb06260, 8), (ram, 0xb06260, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3277 | `0x5336ac` | **MULTIEQUAL** | `(ram, 0xb06268, 4)` | `(ram, 0xb06268, 4), (ram, 0xb06268, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3278 | `0x5336ac` | **MULTIEQUAL** | `(ram, 0xb06270, 1)` | `(ram, 0xb06270, 1), (ram, 0xb06270, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3279 | `0x5336ac` | **MULTIEQUAL** | `(ram, 0xb06278, 8)` | `(ram, 0xb06278, 8), (ram, 0xb06278, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3280 | `0x5336ac` | **MULTIEQUAL** | `(ram, 0xb06280, 4)` | `(ram, 0xb06280, 4), (ram, 0xb06280, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3281 | `0x5336ac` | **MULTIEQUAL** | `(ram, 0xb06288, 1)` | `(ram, 0xb06288, 1), (ram, 0xb06288, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3282 | `0x5336ac` | **MULTIEQUAL** | `(ram, 0xb06290, 8)` | `(ram, 0xb06290, 8), (ram, 0xb06290, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3283 | `0x5336ac` | **MULTIEQUAL** | `(ram, 0xb06298, 4)` | `(ram, 0xb06298, 4), (ram, 0xb06298, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3284 | `0x5336ac` | **MULTIEQUAL** | `(ram, 0xb062a0, 1)` | `(ram, 0xb062a0, 1), (ram, 0xb062a0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3285 | `0x5336ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3286 | `0x5336ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3287 | `0x5336ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3288 | `0x5336ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3289 | `0x5336ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3290 | `0x5336ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3291 | `0x5336ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3292 | `0x5336ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3293 | `0x5336ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3294 | `0x5336ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3295 | `0x5336ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3296 | `0x5336ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3297 | `0x5336ac` | **MULTIEQUAL** | `(ram, 0x9861c0, 2)` | `(ram, 0x9861c0, 2), (ram, 0x9861c0, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3298 | `0x5336ac` | **MULTIEQUAL** | `(ram, 0x9861c4, 2)` | `(ram, 0x9861c4, 2), (ram, 0x9861c4, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3299 | `0x5336ac` | **MULTIEQUAL** | `(ram, 0x9861ca, 2)` | `(ram, 0x9861ca, 2), (ram, 0x9861ca, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3300 | `0x5336ac` | **MULTIEQUAL** | `(ram, 0x9861cc, 2)` | `(ram, 0x9861cc, 2), (ram, 0x9861cc, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3301 | `0x5336ac` | **MULTIEQUAL** | `(ram, 0x9861ce, 2)` | `(ram, 0x9861ce, 2), (ram, 0x9861ce, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3302 | `0x5336ac` | **MULTIEQUAL** | `(ram, 0x9861d0, 2)` | `(ram, 0x9861d0, 2), (ram, 0x9861d0, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3303 | `0x5336ac` | **MULTIEQUAL** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (ram, 0x9beb48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3304 | `0x5336ac` | **MULTIEQUAL** | `(ram, 0xa76905, 1)` | `(ram, 0xa76905, 1), (ram, 0xa76905, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3305 | `0x5336ac` | **MULTIEQUAL** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (ram, 0xcbb250, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3306 | `0x5336ac` | **MULTIEQUAL** | `(ram, 0xcbb254, 8)` | `(ram, 0xcbb254, 8), (ram, 0xcbb254, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3307 | `0x5336ac` | **MULTIEQUAL** | `(ram, 0xcd7608, 4)` | `(ram, 0xcd7608, 4), (ram, 0xcd7608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3308 | `0x5336ac` | **MULTIEQUAL** | `(ram, 0xcd760c, 4)` | `(ram, 0xcd760c, 4), (ram, 0xcd760c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3309 | `0x5336ac` | **MULTIEQUAL** | `(ram, 0xcd7620, 4)` | `(ram, 0xcd7620, 4), (ram, 0xcd7620, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3310 | `0x5336ac` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3311 | `0x5336ac` | **MULTIEQUAL** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (ram, 0xdeb1e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3312 | `0x5336ac` | **MULTIEQUAL** | `(ram, 0xe217ac, 4)` | `(ram, 0xe217ac, 4), (ram, 0xe217ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3313 | `0x5336ac` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff10, 8)` | Pointer subtraction or struct field offset access |
| 3314 | `0x5336b8` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x3272a0, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 3315 | `0x5336b8` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3316 | `0x5336b8` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3317 | `0x5336b8` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3318 | `0x5336b8` | **INDIRECT** | `(ram, 0xb0624c, 8)` | `(ram, 0xb0624c, 8), (const, 0x7f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3319 | `0x5336b8` | **INDIRECT** | `(ram, 0xb06254, 4)` | `(ram, 0xb06254, 4), (const, 0x7f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3320 | `0x5336b8` | **INDIRECT** | `(ram, 0xb06258, 1)` | `(ram, 0xb06258, 1), (const, 0x7f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3321 | `0x5336b8` | **INDIRECT** | `(ram, 0xb06260, 8)` | `(ram, 0xb06260, 8), (const, 0x7f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3322 | `0x5336b8` | **INDIRECT** | `(ram, 0xb06268, 4)` | `(ram, 0xb06268, 4), (const, 0x7f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3323 | `0x5336b8` | **INDIRECT** | `(ram, 0xb06270, 1)` | `(ram, 0xb06270, 1), (const, 0x7f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3324 | `0x5336b8` | **INDIRECT** | `(ram, 0xb06278, 8)` | `(ram, 0xb06278, 8), (const, 0x7f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3325 | `0x5336b8` | **INDIRECT** | `(ram, 0xb06280, 4)` | `(ram, 0xb06280, 4), (const, 0x7f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3326 | `0x5336b8` | **INDIRECT** | `(ram, 0xb06288, 1)` | `(ram, 0xb06288, 1), (const, 0x7f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3327 | `0x5336b8` | **INDIRECT** | `(ram, 0xb06290, 8)` | `(ram, 0xb06290, 8), (const, 0x7f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3328 | `0x5336b8` | **INDIRECT** | `(ram, 0xb06298, 4)` | `(ram, 0xb06298, 4), (const, 0x7f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3329 | `0x5336b8` | **INDIRECT** | `(ram, 0xb062a0, 1)` | `(ram, 0xb062a0, 1), (const, 0x7f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3330 | `0x5336b8` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(unique, 0x10000d1d, 4), (const, 0x7f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3331 | `0x5336b8` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(unique, 0x10000d25, 4), (const, 0x7f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3332 | `0x5336b8` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(unique, 0x10000da5, 4), (const, 0x7f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3333 | `0x5336b8` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x7f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3334 | `0x5336b8` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x7f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3335 | `0x5336b8` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x7f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3336 | `0x5336b8` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x7f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3337 | `0x5336b8` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x7f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3338 | `0x5336b8` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x7f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3339 | `0x5336b8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x7f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3340 | `0x5336b8` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x7f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3341 | `0x5336b8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x7f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3342 | `0x5336b8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x7f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3343 | `0x5336b8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x7f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3344 | `0x5336b8` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x7f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3345 | `0x5336b8` | **INDIRECT** | `(ram, 0x9861c0, 2)` | `(ram, 0x9861c0, 2), (const, 0x7f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3346 | `0x5336b8` | **INDIRECT** | `(ram, 0x9861c4, 2)` | `(ram, 0x9861c4, 2), (const, 0x7f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3347 | `0x5336b8` | **INDIRECT** | `(ram, 0x9861ca, 2)` | `(ram, 0x9861ca, 2), (const, 0x7f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3348 | `0x5336b8` | **INDIRECT** | `(ram, 0x9861cc, 2)` | `(ram, 0x9861cc, 2), (const, 0x7f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3349 | `0x5336b8` | **INDIRECT** | `(ram, 0x9861ce, 2)` | `(ram, 0x9861ce, 2), (const, 0x7f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3350 | `0x5336b8` | **INDIRECT** | `(ram, 0x9861d0, 2)` | `(ram, 0x9861d0, 2), (const, 0x7f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3351 | `0x5336b8` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x7f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3352 | `0x5336b8` | **INDIRECT** | `(ram, 0xa76905, 1)` | `(ram, 0xa76905, 1), (const, 0x7f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3353 | `0x5336b8` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x7f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3354 | `0x5336b8` | **INDIRECT** | `(ram, 0xcbb254, 8)` | `(ram, 0xcbb254, 8), (const, 0x7f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3355 | `0x5336b8` | **INDIRECT** | `(ram, 0xcd7608, 4)` | `(ram, 0xcd7608, 4), (const, 0x7f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3356 | `0x5336b8` | **INDIRECT** | `(ram, 0xcd760c, 4)` | `(ram, 0xcd760c, 4), (const, 0x7f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3357 | `0x5336b8` | **INDIRECT** | `(ram, 0xcd7620, 4)` | `(ram, 0xcd7620, 4), (const, 0x7f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3358 | `0x5336b8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x7f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3359 | `0x5336b8` | **INDIRECT** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (const, 0x7f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3360 | `0x5336b8` | **INDIRECT** | `(ram, 0xe217ac, 4)` | `(ram, 0xe217ac, 4), (const, 0x7f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3361 | `0x5336b8` | **COPY** | `(unique, 0x10000d1d, 4)` | `(register, 0x5160, 4)` | Direct copy/assignment of a value |
| 3362 | `0x5336b8` | **COPY** | `(unique, 0x10000d25, 4)` | `(register, 0x5140, 4)` | Direct copy/assignment of a value |
| 3363 | `0x5336e0` | **COPY** | `(register, 0x4010, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| 3364 | `0x5336e4` | **COPY** | `(register, 0x4018, 1)` | `(const, 0xff, 1)` | Direct copy/assignment of a value |
| 3365 | `0x533700` | **COPY** | `(stack, 0xfffffffffffffee0, 4)` | `(const, 0x3f000000, 4)` | Direct copy/assignment of a value |
| 3366 | `0x533704` | **COPY** | `(stack, 0xfffffffffffffec0, 4)` | `(const, 0x3f000000, 4)` | Direct copy/assignment of a value |
| 3367 | `0x533710` | **COPY** | `(stack, 0xfffffffffffffed0, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 3368 | `0x533714` | **COPY** | `(stack, 0xfffffffffffffeb0, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 3369 | `0x53371c` | **CALL** | `` | `(ram, 0x32b790, 8), (VARIABLE, 0x0, 12), (VARIABLE, 0x10, 12), (uniqu...` | Direct function call |
| 3370 | `0x53371c` | **PIECE** | `(VARIABLE, 0x0, 12)` | `(register, 0x5040, 4), (VARIABLE, 0x20, 8)` | Concatenate two values into a larger one |
| 3371 | `0x53371c` | **PIECE** | `(VARIABLE, 0x20, 8)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Concatenate two values into a larger one |
| 3372 | `0x53371c` | **PIECE** | `(VARIABLE, 0x10, 12)` | `(register, 0x50a0, 4), (VARIABLE, 0x30, 8)` | Concatenate two values into a larger one |
| 3373 | `0x53371c` | **PIECE** | `(VARIABLE, 0x30, 8)` | `(register, 0x5080, 4), (register, 0x5060, 4)` | Concatenate two values into a larger one |
| 3374 | `0x53371c` | **MULTIEQUAL** | `(register, 0x5080, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3375 | `0x53371c` | **MULTIEQUAL** | `(register, 0x50a0, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3376 | `0x53371c` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3377 | `0x53371c` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3378 | `0x53371c` | **MULTIEQUAL** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3379 | `0x53371c` | **MULTIEQUAL** | `(register, 0x5060, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3380 | `0x53371c` | **INDIRECT** | `(ram, 0xb0624c, 8)` | `(ram, 0xb0624c, 8), (const, 0x6e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3381 | `0x53371c` | **MULTIEQUAL** | `(ram, 0xb0624c, 8)` | `(ram, 0xb0624c, 8), (ram, 0xb0624c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3382 | `0x53371c` | **INDIRECT** | `(ram, 0xb06254, 4)` | `(ram, 0xb06254, 4), (const, 0x6e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3383 | `0x53371c` | **MULTIEQUAL** | `(ram, 0xb06254, 4)` | `(ram, 0xb06254, 4), (ram, 0xb06254, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3384 | `0x53371c` | **INDIRECT** | `(ram, 0xb06258, 1)` | `(ram, 0xb06258, 1), (const, 0x6e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3385 | `0x53371c` | **MULTIEQUAL** | `(ram, 0xb06258, 1)` | `(ram, 0xb06258, 1), (ram, 0xb06258, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3386 | `0x53371c` | **INDIRECT** | `(ram, 0xb06260, 8)` | `(ram, 0xb06260, 8), (const, 0x6e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3387 | `0x53371c` | **MULTIEQUAL** | `(ram, 0xb06260, 8)` | `(ram, 0xb06260, 8), (ram, 0xb06260, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3388 | `0x53371c` | **INDIRECT** | `(ram, 0xb06268, 4)` | `(ram, 0xb06268, 4), (const, 0x6e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3389 | `0x53371c` | **MULTIEQUAL** | `(ram, 0xb06268, 4)` | `(ram, 0xb06268, 4), (ram, 0xb06268, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3390 | `0x53371c` | **INDIRECT** | `(ram, 0xb06270, 1)` | `(ram, 0xb06270, 1), (const, 0x6e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3391 | `0x53371c` | **MULTIEQUAL** | `(ram, 0xb06270, 1)` | `(ram, 0xb06270, 1), (ram, 0xb06270, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3392 | `0x53371c` | **INDIRECT** | `(ram, 0xb06278, 8)` | `(ram, 0xb06278, 8), (const, 0x6e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3393 | `0x53371c` | **MULTIEQUAL** | `(ram, 0xb06278, 8)` | `(ram, 0xb06278, 8), (ram, 0xb06278, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3394 | `0x53371c` | **INDIRECT** | `(ram, 0xb06280, 4)` | `(ram, 0xb06280, 4), (const, 0x6e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3395 | `0x53371c` | **MULTIEQUAL** | `(ram, 0xb06280, 4)` | `(ram, 0xb06280, 4), (ram, 0xb06280, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3396 | `0x53371c` | **INDIRECT** | `(ram, 0xb06288, 1)` | `(ram, 0xb06288, 1), (const, 0x6e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3397 | `0x53371c` | **MULTIEQUAL** | `(ram, 0xb06288, 1)` | `(ram, 0xb06288, 1), (ram, 0xb06288, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3398 | `0x53371c` | **INDIRECT** | `(ram, 0xb06290, 8)` | `(ram, 0xb06290, 8), (const, 0x6e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3399 | `0x53371c` | **MULTIEQUAL** | `(ram, 0xb06290, 8)` | `(ram, 0xb06290, 8), (ram, 0xb06290, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3400 | `0x53371c` | **INDIRECT** | `(ram, 0xb06298, 4)` | `(ram, 0xb06298, 4), (const, 0x6e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3401 | `0x53371c` | **MULTIEQUAL** | `(ram, 0xb06298, 4)` | `(ram, 0xb06298, 4), (ram, 0xb06298, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3402 | `0x53371c` | **INDIRECT** | `(ram, 0xb062a0, 1)` | `(ram, 0xb062a0, 1), (const, 0x6e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3403 | `0x53371c` | **MULTIEQUAL** | `(ram, 0xb062a0, 1)` | `(ram, 0xb062a0, 1), (ram, 0xb062a0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3404 | `0x53371c` | **PIECE** | `(unique, 0x100004da, 8)` | `(unique, 0x100004de, 4), (unique, 0x100004da, 4)` | Concatenate two values into a larger one |
| 3405 | `0x53371c` | **PIECE** | `(unique, 0x100004da, 12)` | `(unique, 0x100004e2, 4), (unique, 0x100004da, 8)` | Concatenate two values into a larger one |
| 3406 | `0x53371c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe90, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3407 | `0x53371c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe94, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3408 | `0x53371c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffe98, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3409 | `0x53371c` | **PIECE** | `(unique, 0x1000050a, 8)` | `(unique, 0x1000050e, 4), (unique, 0x1000050a, 4)` | Concatenate two values into a larger one |
| 3410 | `0x53371c` | **PIECE** | `(unique, 0x1000050a, 12)` | `(unique, 0x10000512, 4), (unique, 0x1000050a, 8)` | Concatenate two values into a larger one |
| 3411 | `0x53371c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea0, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3412 | `0x53371c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea4, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3413 | `0x53371c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffea8, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3414 | `0x53371c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffeb0, 4)` | `(stack, 0xfffffffffffffeb0, 4), (stack, 0xfffffffffffffeb0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3415 | `0x53371c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffec0, 4)` | `(stack, 0xfffffffffffffec0, 4), (stack, 0xfffffffffffffec0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3416 | `0x53371c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffed0, 4)` | `(stack, 0xfffffffffffffed0, 4), (stack, 0xfffffffffffffed0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3417 | `0x53371c` | **MULTIEQUAL** | `(stack, 0xfffffffffffffee0, 4)` | `(stack, 0xfffffffffffffee0, 4), (stack, 0xfffffffffffffee0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3418 | `0x53371c` | **INDIRECT** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (const, 0x6e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3419 | `0x53371c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff10, 4)` | `(stack, 0xffffffffffffff10, 4), (stack, 0xffffffffffffff10, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3420 | `0x53371c` | **INDIRECT** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (const, 0x6e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3421 | `0x53371c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff14, 4)` | `(stack, 0xffffffffffffff14, 4), (stack, 0xffffffffffffff14, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3422 | `0x53371c` | **INDIRECT** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (const, 0x6e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3423 | `0x53371c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff18, 4)` | `(stack, 0xffffffffffffff18, 4), (stack, 0xffffffffffffff18, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3424 | `0x53371c` | **INDIRECT** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (const, 0x6e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3425 | `0x53371c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff20, 4)` | `(stack, 0xffffffffffffff20, 4), (stack, 0xffffffffffffff20, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3426 | `0x53371c` | **INDIRECT** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (const, 0x6e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3427 | `0x53371c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff24, 4)` | `(stack, 0xffffffffffffff24, 4), (stack, 0xffffffffffffff24, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3428 | `0x53371c` | **INDIRECT** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (const, 0x6e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3429 | `0x53371c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff28, 4)` | `(stack, 0xffffffffffffff28, 4), (stack, 0xffffffffffffff28, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3430 | `0x53371c` | **INDIRECT** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (const, 0x6e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3431 | `0x53371c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff30, 4)` | `(stack, 0xffffffffffffff30, 4), (stack, 0xffffffffffffff30, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3432 | `0x53371c` | **INDIRECT** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (const, 0x6e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3433 | `0x53371c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff34, 4)` | `(stack, 0xffffffffffffff34, 4), (stack, 0xffffffffffffff34, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3434 | `0x53371c` | **INDIRECT** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (const, 0x6e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3435 | `0x53371c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff38, 4)` | `(stack, 0xffffffffffffff38, 4), (stack, 0xffffffffffffff38, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3436 | `0x53371c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (const, 0x6e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3437 | `0x53371c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3438 | `0x53371c` | **INDIRECT** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (const, 0x6e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3439 | `0x53371c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3440 | `0x53371c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x6e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3441 | `0x53371c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3442 | `0x53371c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (const, 0x6e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3443 | `0x53371c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 4)` | `(stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3444 | `0x53371c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3445 | `0x53371c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3446 | `0x53371c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x6e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3447 | `0x53371c` | **INDIRECT** | `(stack, 0xffffffffffffff54, 4)` | `(stack, 0xffffffffffffff54, 4), (const, 0x6e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3448 | `0x53371c` | **MULTIEQUAL** | `(register, 0x4010, 1)` | `(register, 0x4010, 1), (register, 0x4010, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3449 | `0x53371c` | **MULTIEQUAL** | `(register, 0x4018, 1)` | `(register, 0x4018, 1), (register, 0x4018, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3450 | `0x53371c` | **INDIRECT** | `(ram, 0x9861c0, 2)` | `(ram, 0x9861c0, 2), (const, 0x6e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3451 | `0x53371c` | **MULTIEQUAL** | `(ram, 0x9861c0, 2)` | `(ram, 0x9861c0, 2), (ram, 0x9861c0, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3452 | `0x53371c` | **INDIRECT** | `(ram, 0x9861c4, 2)` | `(ram, 0x9861c4, 2), (const, 0x6e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3453 | `0x53371c` | **MULTIEQUAL** | `(ram, 0x9861c4, 2)` | `(ram, 0x9861c4, 2), (ram, 0x9861c4, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3454 | `0x53371c` | **INDIRECT** | `(ram, 0x9861ca, 2)` | `(ram, 0x9861ca, 2), (const, 0x6e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3455 | `0x53371c` | **MULTIEQUAL** | `(ram, 0x9861ca, 2)` | `(ram, 0x9861ca, 2), (ram, 0x9861ca, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3456 | `0x53371c` | **INDIRECT** | `(ram, 0x9861cc, 2)` | `(ram, 0x9861cc, 2), (const, 0x6e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3457 | `0x53371c` | **MULTIEQUAL** | `(ram, 0x9861cc, 2)` | `(ram, 0x9861cc, 2), (ram, 0x9861cc, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3458 | `0x53371c` | **INDIRECT** | `(ram, 0x9861ce, 2)` | `(ram, 0x9861ce, 2), (const, 0x6e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3459 | `0x53371c` | **MULTIEQUAL** | `(ram, 0x9861ce, 2)` | `(ram, 0x9861ce, 2), (ram, 0x9861ce, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3460 | `0x53371c` | **INDIRECT** | `(ram, 0x9861d0, 2)` | `(ram, 0x9861d0, 2), (const, 0x6e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3461 | `0x53371c` | **MULTIEQUAL** | `(ram, 0x9861d0, 2)` | `(ram, 0x9861d0, 2), (ram, 0x9861d0, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3462 | `0x53371c` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x6e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3463 | `0x53371c` | **MULTIEQUAL** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (ram, 0x9beb48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3464 | `0x53371c` | **INDIRECT** | `(ram, 0xa76905, 1)` | `(ram, 0xa76905, 1), (const, 0x6e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3465 | `0x53371c` | **MULTIEQUAL** | `(ram, 0xa76905, 1)` | `(ram, 0xa76905, 1), (ram, 0xa76905, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3466 | `0x53371c` | **INDIRECT** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (const, 0x6e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3467 | `0x53371c` | **MULTIEQUAL** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (ram, 0xcbb250, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3468 | `0x53371c` | **INDIRECT** | `(ram, 0xcbb254, 8)` | `(ram, 0xcbb254, 8), (const, 0x6e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3469 | `0x53371c` | **MULTIEQUAL** | `(ram, 0xcbb254, 8)` | `(ram, 0xcbb254, 8), (ram, 0xcbb254, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3470 | `0x53371c` | **INDIRECT** | `(ram, 0xcd7608, 4)` | `(ram, 0xcd7608, 4), (const, 0x6e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3471 | `0x53371c` | **MULTIEQUAL** | `(ram, 0xcd7608, 4)` | `(ram, 0xcd7608, 4), (ram, 0xcd7608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3472 | `0x53371c` | **INDIRECT** | `(ram, 0xcd760c, 4)` | `(ram, 0xcd760c, 4), (const, 0x6e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3473 | `0x53371c` | **MULTIEQUAL** | `(ram, 0xcd760c, 4)` | `(ram, 0xcd760c, 4), (ram, 0xcd760c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3474 | `0x53371c` | **INDIRECT** | `(ram, 0xcd7620, 4)` | `(ram, 0xcd7620, 4), (const, 0x6e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3475 | `0x53371c` | **MULTIEQUAL** | `(ram, 0xcd7620, 4)` | `(ram, 0xcd7620, 4), (ram, 0xcd7620, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3476 | `0x53371c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3477 | `0x53371c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3478 | `0x53371c` | **INDIRECT** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (const, 0x6e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3479 | `0x53371c` | **MULTIEQUAL** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (ram, 0xdeb1e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3480 | `0x53371c` | **INDIRECT** | `(ram, 0xe217ac, 4)` | `(ram, 0xe217ac, 4), (const, 0x6e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3481 | `0x53371c` | **MULTIEQUAL** | `(ram, 0xe217ac, 4)` | `(ram, 0xe217ac, 4), (ram, 0xe217ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3482 | `0x53371c` | **COPY** | `(register, 0x5040, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 3483 | `0x53371c` | **COPY** | `(register, 0x5020, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 3484 | `0x53371c` | **COPY** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 3485 | `0x53371c` | **COPY** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4)` | Direct copy/assignment of a value |
| 3486 | `0x53371c` | **COPY** | `(register, 0x5080, 4)` | `(register, 0x5080, 4)` | Direct copy/assignment of a value |
| 3487 | `0x53371c` | **COPY** | `(register, 0x5060, 4)` | `(register, 0x5060, 4)` | Direct copy/assignment of a value |
| 3488 | `0x53371c` | **COPY** | `(unique, 0x100004e2, 4)` | `(stack, 0xfffffffffffffe98, 4)` | Direct copy/assignment of a value |
| 3489 | `0x53371c` | **COPY** | `(unique, 0x100004de, 4)` | `(stack, 0xfffffffffffffe94, 4)` | Direct copy/assignment of a value |
| 3490 | `0x53371c` | **COPY** | `(unique, 0x100004da, 4)` | `(stack, 0xfffffffffffffe90, 4)` | Direct copy/assignment of a value |
| 3491 | `0x53371c` | **COPY** | `(unique, 0x10000512, 4)` | `(stack, 0xfffffffffffffea8, 4)` | Direct copy/assignment of a value |
| 3492 | `0x53371c` | **COPY** | `(unique, 0x1000050e, 4)` | `(stack, 0xfffffffffffffea4, 4)` | Direct copy/assignment of a value |
| 3493 | `0x53371c` | **COPY** | `(unique, 0x1000050a, 4)` | `(stack, 0xfffffffffffffea0, 4)` | Direct copy/assignment of a value |
| 3494 | `0x533720` | **COPY** | `(ram, 0xb0624c, 8)` | `(ram, 0xb0624c, 8)` | Direct copy/assignment of a value |
| 3495 | `0x533720` | **COPY** | `(ram, 0xb06254, 4)` | `(ram, 0xb06254, 4)` | Direct copy/assignment of a value |
| 3496 | `0x533720` | **COPY** | `(ram, 0xb06258, 1)` | `(ram, 0xb06258, 1)` | Direct copy/assignment of a value |
| 3497 | `0x533720` | **COPY** | `(ram, 0xb06260, 8)` | `(ram, 0xb06260, 8)` | Direct copy/assignment of a value |
| 3498 | `0x533720` | **COPY** | `(ram, 0xb06268, 4)` | `(ram, 0xb06268, 4)` | Direct copy/assignment of a value |
| 3499 | `0x533720` | **COPY** | `(ram, 0xb06270, 1)` | `(ram, 0xb06270, 1)` | Direct copy/assignment of a value |
| 3500 | `0x533720` | **COPY** | `(ram, 0xb06278, 8)` | `(ram, 0xb06278, 8)` | Direct copy/assignment of a value |
| 3501 | `0x533720` | **COPY** | `(ram, 0xb06280, 4)` | `(ram, 0xb06280, 4)` | Direct copy/assignment of a value |
| 3502 | `0x533720` | **COPY** | `(ram, 0xb06288, 1)` | `(ram, 0xb06288, 1)` | Direct copy/assignment of a value |
| 3503 | `0x533720` | **COPY** | `(ram, 0xb06290, 8)` | `(ram, 0xb06290, 8)` | Direct copy/assignment of a value |
| 3504 | `0x533720` | **COPY** | `(ram, 0xb06298, 4)` | `(ram, 0xb06298, 4)` | Direct copy/assignment of a value |
| 3505 | `0x533720` | **COPY** | `(ram, 0xb062a0, 1)` | `(ram, 0xb062a0, 1)` | Direct copy/assignment of a value |
| 3506 | `0x533720` | **COPY** | `(ram, 0x9861c0, 2)` | `(ram, 0x9861c0, 2)` | Direct copy/assignment of a value |
| 3507 | `0x533720` | **COPY** | `(ram, 0x9861c4, 2)` | `(ram, 0x9861c4, 2)` | Direct copy/assignment of a value |
| 3508 | `0x533720` | **COPY** | `(ram, 0x9861ca, 2)` | `(ram, 0x9861ca, 2)` | Direct copy/assignment of a value |
| 3509 | `0x533720` | **COPY** | `(ram, 0x9861cc, 2)` | `(ram, 0x9861cc, 2)` | Direct copy/assignment of a value |
| 3510 | `0x533720` | **COPY** | `(ram, 0x9861ce, 2)` | `(ram, 0x9861ce, 2)` | Direct copy/assignment of a value |
| 3511 | `0x533720` | **COPY** | `(ram, 0x9861d0, 2)` | `(ram, 0x9861d0, 2)` | Direct copy/assignment of a value |
| 3512 | `0x533720` | **COPY** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4)` | Direct copy/assignment of a value |
| 3513 | `0x533720` | **COPY** | `(ram, 0xa76905, 1)` | `(ram, 0xa76905, 1)` | Direct copy/assignment of a value |
| 3514 | `0x533720` | **COPY** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4)` | Direct copy/assignment of a value |
| 3515 | `0x533720` | **COPY** | `(ram, 0xcbb254, 8)` | `(ram, 0xcbb254, 8)` | Direct copy/assignment of a value |
| 3516 | `0x533720` | **COPY** | `(ram, 0xcd7608, 4)` | `(ram, 0xcd7608, 4)` | Direct copy/assignment of a value |
| 3517 | `0x533720` | **COPY** | `(ram, 0xcd760c, 4)` | `(ram, 0xcd760c, 4)` | Direct copy/assignment of a value |
| 3518 | `0x533720` | **COPY** | `(ram, 0xcd7620, 4)` | `(ram, 0xcd7620, 4)` | Direct copy/assignment of a value |
| 3519 | `0x533720` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 3520 | `0x533720` | **COPY** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8)` | Direct copy/assignment of a value |
| 3521 | `0x533720` | **COPY** | `(ram, 0xe217ac, 4)` | `(ram, 0xe217ac, 4)` | Direct copy/assignment of a value |
| 3522 | `0x53374c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 3523 | `0x53374c` | **COPY** | `(ram, 0xb0624c, 8)` | `(ram, 0xb0624c, 8)` | Direct copy/assignment of a value |
| 3524 | `0x53374c` | **COPY** | `(ram, 0xb06254, 4)` | `(ram, 0xb06254, 4)` | Direct copy/assignment of a value |
| 3525 | `0x53374c` | **COPY** | `(ram, 0xb06258, 1)` | `(ram, 0xb06258, 1)` | Direct copy/assignment of a value |
| 3526 | `0x53374c` | **COPY** | `(ram, 0xb06260, 8)` | `(ram, 0xb06260, 8)` | Direct copy/assignment of a value |
| 3527 | `0x53374c` | **COPY** | `(ram, 0xb06268, 4)` | `(ram, 0xb06268, 4)` | Direct copy/assignment of a value |
| 3528 | `0x53374c` | **COPY** | `(ram, 0xb06270, 1)` | `(ram, 0xb06270, 1)` | Direct copy/assignment of a value |
| 3529 | `0x53374c` | **COPY** | `(ram, 0xb06278, 8)` | `(ram, 0xb06278, 8)` | Direct copy/assignment of a value |
| 3530 | `0x53374c` | **COPY** | `(ram, 0xb06280, 4)` | `(ram, 0xb06280, 4)` | Direct copy/assignment of a value |
| 3531 | `0x53374c` | **COPY** | `(ram, 0xb06288, 1)` | `(ram, 0xb06288, 1)` | Direct copy/assignment of a value |
| 3532 | `0x53374c` | **COPY** | `(ram, 0xb06290, 8)` | `(ram, 0xb06290, 8)` | Direct copy/assignment of a value |
| 3533 | `0x53374c` | **COPY** | `(ram, 0xb06298, 4)` | `(ram, 0xb06298, 4)` | Direct copy/assignment of a value |
| 3534 | `0x53374c` | **COPY** | `(ram, 0xb062a0, 1)` | `(ram, 0xb062a0, 1)` | Direct copy/assignment of a value |
| 3535 | `0x53374c` | **COPY** | `(ram, 0x9861c0, 2)` | `(ram, 0x9861c0, 2)` | Direct copy/assignment of a value |
| 3536 | `0x53374c` | **COPY** | `(ram, 0x9861c4, 2)` | `(ram, 0x9861c4, 2)` | Direct copy/assignment of a value |
| 3537 | `0x53374c` | **COPY** | `(ram, 0x9861ca, 2)` | `(ram, 0x9861ca, 2)` | Direct copy/assignment of a value |
| 3538 | `0x53374c` | **COPY** | `(ram, 0x9861cc, 2)` | `(ram, 0x9861cc, 2)` | Direct copy/assignment of a value |
| 3539 | `0x53374c` | **COPY** | `(ram, 0x9861ce, 2)` | `(ram, 0x9861ce, 2)` | Direct copy/assignment of a value |
| 3540 | `0x53374c` | **COPY** | `(ram, 0x9861d0, 2)` | `(ram, 0x9861d0, 2)` | Direct copy/assignment of a value |
| 3541 | `0x53374c` | **COPY** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4)` | Direct copy/assignment of a value |
| 3542 | `0x53374c` | **COPY** | `(ram, 0xa76905, 1)` | `(ram, 0xa76905, 1)` | Direct copy/assignment of a value |
| 3543 | `0x53374c` | **COPY** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4)` | Direct copy/assignment of a value |
| 3544 | `0x53374c` | **COPY** | `(ram, 0xcbb254, 8)` | `(ram, 0xcbb254, 8)` | Direct copy/assignment of a value |
| 3545 | `0x53374c` | **COPY** | `(ram, 0xcd7608, 4)` | `(ram, 0xcd7608, 4)` | Direct copy/assignment of a value |
| 3546 | `0x53374c` | **COPY** | `(ram, 0xcd760c, 4)` | `(ram, 0xcd760c, 4)` | Direct copy/assignment of a value |
| 3547 | `0x53374c` | **COPY** | `(ram, 0xcd7620, 4)` | `(ram, 0xcd7620, 4)` | Direct copy/assignment of a value |
| 3548 | `0x53374c` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 3549 | `0x53374c` | **COPY** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8)` | Direct copy/assignment of a value |
| 3550 | `0x53374c` | **COPY** | `(ram, 0xe217ac, 4)` | `(ram, 0xe217ac, 4)` | Direct copy/assignment of a value |
| 3551 | `0x53374c` | **COPY** | `(ram, 0xb0624c, 8)` | `(ram, 0xb0624c, 8)` | Direct copy/assignment of a value |
| 3552 | `0x53374c` | **COPY** | `(ram, 0xb06254, 4)` | `(ram, 0xb06254, 4)` | Direct copy/assignment of a value |
| 3553 | `0x53374c` | **COPY** | `(ram, 0xb06258, 1)` | `(ram, 0xb06258, 1)` | Direct copy/assignment of a value |
| 3554 | `0x53374c` | **COPY** | `(ram, 0xb06260, 8)` | `(ram, 0xb06260, 8)` | Direct copy/assignment of a value |
| 3555 | `0x53374c` | **COPY** | `(ram, 0xb06268, 4)` | `(ram, 0xb06268, 4)` | Direct copy/assignment of a value |
| 3556 | `0x53374c` | **COPY** | `(ram, 0xb06270, 1)` | `(ram, 0xb06270, 1)` | Direct copy/assignment of a value |
| 3557 | `0x53374c` | **COPY** | `(ram, 0xb06278, 8)` | `(ram, 0xb06278, 8)` | Direct copy/assignment of a value |
| 3558 | `0x53374c` | **COPY** | `(ram, 0xb06280, 4)` | `(ram, 0xb06280, 4)` | Direct copy/assignment of a value |
| 3559 | `0x53374c` | **COPY** | `(ram, 0xb06288, 1)` | `(ram, 0xb06288, 1)` | Direct copy/assignment of a value |
| 3560 | `0x53374c` | **COPY** | `(ram, 0xb06290, 8)` | `(ram, 0xb06290, 8)` | Direct copy/assignment of a value |
| 3561 | `0x53374c` | **COPY** | `(ram, 0xb06298, 4)` | `(ram, 0xb06298, 4)` | Direct copy/assignment of a value |
| 3562 | `0x53374c` | **COPY** | `(ram, 0xb062a0, 1)` | `(ram, 0xb062a0, 1)` | Direct copy/assignment of a value |
| 3563 | `0x53374c` | **COPY** | `(ram, 0x9861c0, 2)` | `(ram, 0x9861c0, 2)` | Direct copy/assignment of a value |
| 3564 | `0x53374c` | **COPY** | `(ram, 0x9861c4, 2)` | `(ram, 0x9861c4, 2)` | Direct copy/assignment of a value |
| 3565 | `0x53374c` | **COPY** | `(ram, 0x9861ca, 2)` | `(ram, 0x9861ca, 2)` | Direct copy/assignment of a value |
| 3566 | `0x53374c` | **COPY** | `(ram, 0x9861cc, 2)` | `(ram, 0x9861cc, 2)` | Direct copy/assignment of a value |
| 3567 | `0x53374c` | **COPY** | `(ram, 0x9861ce, 2)` | `(ram, 0x9861ce, 2)` | Direct copy/assignment of a value |
| 3568 | `0x53374c` | **COPY** | `(ram, 0x9861d0, 2)` | `(ram, 0x9861d0, 2)` | Direct copy/assignment of a value |
| 3569 | `0x53374c` | **COPY** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4)` | Direct copy/assignment of a value |
| 3570 | `0x53374c` | **COPY** | `(ram, 0xa76905, 1)` | `(ram, 0xa76905, 1)` | Direct copy/assignment of a value |
| 3571 | `0x53374c` | **COPY** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4)` | Direct copy/assignment of a value |
| 3572 | `0x53374c` | **COPY** | `(ram, 0xcbb254, 8)` | `(ram, 0xcbb254, 8)` | Direct copy/assignment of a value |
| 3573 | `0x53374c` | **COPY** | `(ram, 0xcd7608, 4)` | `(ram, 0xcd7608, 4)` | Direct copy/assignment of a value |
| 3574 | `0x53374c` | **COPY** | `(ram, 0xcd760c, 4)` | `(ram, 0xcd760c, 4)` | Direct copy/assignment of a value |
| 3575 | `0x53374c` | **COPY** | `(ram, 0xcd7620, 4)` | `(ram, 0xcd7620, 4)` | Direct copy/assignment of a value |
| 3576 | `0x53374c` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 3577 | `0x53374c` | **COPY** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8)` | Direct copy/assignment of a value |
| 3578 | `0x53374c` | **COPY** | `(ram, 0xe217ac, 4)` | `(ram, 0xe217ac, 4)` | Direct copy/assignment of a value |
| 3579 | `0x53374c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 3580 | `0x53374c` | **COPY** | `(ram, 0xb0624c, 8)` | `(ram, 0xb0624c, 8)` | Direct copy/assignment of a value |
| 3581 | `0x53374c` | **COPY** | `(ram, 0xb06254, 4)` | `(ram, 0xb06254, 4)` | Direct copy/assignment of a value |
| 3582 | `0x53374c` | **COPY** | `(ram, 0xb06258, 1)` | `(ram, 0xb06258, 1)` | Direct copy/assignment of a value |
| 3583 | `0x53374c` | **COPY** | `(ram, 0xb06260, 8)` | `(ram, 0xb06260, 8)` | Direct copy/assignment of a value |
| 3584 | `0x53374c` | **COPY** | `(ram, 0xb06268, 4)` | `(ram, 0xb06268, 4)` | Direct copy/assignment of a value |
| 3585 | `0x53374c` | **COPY** | `(ram, 0xb06270, 1)` | `(ram, 0xb06270, 1)` | Direct copy/assignment of a value |
| 3586 | `0x53374c` | **COPY** | `(ram, 0xb06278, 8)` | `(ram, 0xb06278, 8)` | Direct copy/assignment of a value |
| 3587 | `0x53374c` | **COPY** | `(ram, 0xb06280, 4)` | `(ram, 0xb06280, 4)` | Direct copy/assignment of a value |
| 3588 | `0x53374c` | **COPY** | `(ram, 0xb06288, 1)` | `(ram, 0xb06288, 1)` | Direct copy/assignment of a value |
| 3589 | `0x53374c` | **COPY** | `(ram, 0xb06290, 8)` | `(ram, 0xb06290, 8)` | Direct copy/assignment of a value |
| 3590 | `0x53374c` | **COPY** | `(ram, 0xb06298, 4)` | `(ram, 0xb06298, 4)` | Direct copy/assignment of a value |
| 3591 | `0x53374c` | **COPY** | `(ram, 0xb062a0, 1)` | `(ram, 0xb062a0, 1)` | Direct copy/assignment of a value |
| 3592 | `0x53374c` | **COPY** | `(ram, 0x9861c0, 2)` | `(ram, 0x9861c0, 2)` | Direct copy/assignment of a value |
| 3593 | `0x53374c` | **COPY** | `(ram, 0x9861c4, 2)` | `(ram, 0x9861c4, 2)` | Direct copy/assignment of a value |
| 3594 | `0x53374c` | **COPY** | `(ram, 0x9861ca, 2)` | `(ram, 0x9861ca, 2)` | Direct copy/assignment of a value |
| 3595 | `0x53374c` | **COPY** | `(ram, 0x9861cc, 2)` | `(ram, 0x9861cc, 2)` | Direct copy/assignment of a value |
| 3596 | `0x53374c` | **COPY** | `(ram, 0x9861ce, 2)` | `(ram, 0x9861ce, 2)` | Direct copy/assignment of a value |
| 3597 | `0x53374c` | **COPY** | `(ram, 0x9861d0, 2)` | `(ram, 0x9861d0, 2)` | Direct copy/assignment of a value |
| 3598 | `0x53374c` | **COPY** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4)` | Direct copy/assignment of a value |
| 3599 | `0x53374c` | **COPY** | `(ram, 0xa76905, 1)` | `(ram, 0xa76905, 1)` | Direct copy/assignment of a value |
| 3600 | `0x53374c` | **COPY** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4)` | Direct copy/assignment of a value |
| 3601 | `0x53374c` | **COPY** | `(ram, 0xcbb254, 8)` | `(ram, 0xcbb254, 8)` | Direct copy/assignment of a value |
| 3602 | `0x53374c` | **COPY** | `(ram, 0xcd7608, 4)` | `(ram, 0xcd7608, 4)` | Direct copy/assignment of a value |
| 3603 | `0x53374c` | **COPY** | `(ram, 0xcd760c, 4)` | `(ram, 0xcd760c, 4)` | Direct copy/assignment of a value |
| 3604 | `0x53374c` | **COPY** | `(ram, 0xcd7620, 4)` | `(ram, 0xcd7620, 4)` | Direct copy/assignment of a value |
| 3605 | `0x53374c` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 3606 | `0x53374c` | **COPY** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8)` | Direct copy/assignment of a value |
| 3607 | `0x53374c` | **COPY** | `(ram, 0xe217ac, 4)` | `(ram, 0xe217ac, 4)` | Direct copy/assignment of a value |
| 3608 | `0x53374c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 3609 | `0x53374c` | **COPY** | `(ram, 0xb0624c, 8)` | `(ram, 0xb0624c, 8)` | Direct copy/assignment of a value |
| 3610 | `0x53374c` | **COPY** | `(ram, 0xb06254, 4)` | `(ram, 0xb06254, 4)` | Direct copy/assignment of a value |
| 3611 | `0x53374c` | **COPY** | `(ram, 0xb06258, 1)` | `(ram, 0xb06258, 1)` | Direct copy/assignment of a value |
| 3612 | `0x53374c` | **COPY** | `(ram, 0xb06260, 8)` | `(ram, 0xb06260, 8)` | Direct copy/assignment of a value |
| 3613 | `0x53374c` | **COPY** | `(ram, 0xb06268, 4)` | `(ram, 0xb06268, 4)` | Direct copy/assignment of a value |
| 3614 | `0x53374c` | **COPY** | `(ram, 0xb06270, 1)` | `(ram, 0xb06270, 1)` | Direct copy/assignment of a value |
| 3615 | `0x53374c` | **COPY** | `(ram, 0xb06278, 8)` | `(ram, 0xb06278, 8)` | Direct copy/assignment of a value |
| 3616 | `0x53374c` | **COPY** | `(ram, 0xb06280, 4)` | `(ram, 0xb06280, 4)` | Direct copy/assignment of a value |
| 3617 | `0x53374c` | **COPY** | `(ram, 0xb06288, 1)` | `(ram, 0xb06288, 1)` | Direct copy/assignment of a value |
| 3618 | `0x53374c` | **COPY** | `(ram, 0xb06290, 8)` | `(ram, 0xb06290, 8)` | Direct copy/assignment of a value |
| 3619 | `0x53374c` | **COPY** | `(ram, 0xb06298, 4)` | `(ram, 0xb06298, 4)` | Direct copy/assignment of a value |
| 3620 | `0x53374c` | **COPY** | `(ram, 0xb062a0, 1)` | `(ram, 0xb062a0, 1)` | Direct copy/assignment of a value |
| 3621 | `0x53374c` | **COPY** | `(ram, 0x9861c0, 2)` | `(ram, 0x9861c0, 2)` | Direct copy/assignment of a value |
| 3622 | `0x53374c` | **COPY** | `(ram, 0x9861c4, 2)` | `(ram, 0x9861c4, 2)` | Direct copy/assignment of a value |
| 3623 | `0x53374c` | **COPY** | `(ram, 0x9861ca, 2)` | `(ram, 0x9861ca, 2)` | Direct copy/assignment of a value |
| 3624 | `0x53374c` | **COPY** | `(ram, 0x9861cc, 2)` | `(ram, 0x9861cc, 2)` | Direct copy/assignment of a value |
| 3625 | `0x53374c` | **COPY** | `(ram, 0x9861ce, 2)` | `(ram, 0x9861ce, 2)` | Direct copy/assignment of a value |
| 3626 | `0x53374c` | **COPY** | `(ram, 0x9861d0, 2)` | `(ram, 0x9861d0, 2)` | Direct copy/assignment of a value |
| 3627 | `0x53374c` | **COPY** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4)` | Direct copy/assignment of a value |
| 3628 | `0x53374c` | **COPY** | `(ram, 0xa76905, 1)` | `(ram, 0xa76905, 1)` | Direct copy/assignment of a value |
| 3629 | `0x53374c` | **COPY** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4)` | Direct copy/assignment of a value |
| 3630 | `0x53374c` | **COPY** | `(ram, 0xcbb254, 8)` | `(ram, 0xcbb254, 8)` | Direct copy/assignment of a value |
| 3631 | `0x53374c` | **COPY** | `(ram, 0xcd7608, 4)` | `(ram, 0xcd7608, 4)` | Direct copy/assignment of a value |
| 3632 | `0x53374c` | **COPY** | `(ram, 0xcd760c, 4)` | `(ram, 0xcd760c, 4)` | Direct copy/assignment of a value |
| 3633 | `0x53374c` | **COPY** | `(ram, 0xcd7620, 4)` | `(ram, 0xcd7620, 4)` | Direct copy/assignment of a value |
| 3634 | `0x53374c` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 3635 | `0x53374c` | **COPY** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8)` | Direct copy/assignment of a value |
| 3636 | `0x53374c` | **COPY** | `(ram, 0xe217ac, 4)` | `(ram, 0xe217ac, 4)` | Direct copy/assignment of a value |
| 3637 | `0x53374c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 3638 | `0x53374c` | **COPY** | `(ram, 0xb0624c, 8)` | `(ram, 0xb0624c, 8)` | Direct copy/assignment of a value |
| 3639 | `0x53374c` | **COPY** | `(ram, 0xb06254, 4)` | `(ram, 0xb06254, 4)` | Direct copy/assignment of a value |
| 3640 | `0x53374c` | **COPY** | `(ram, 0xb06258, 1)` | `(ram, 0xb06258, 1)` | Direct copy/assignment of a value |
| 3641 | `0x53374c` | **COPY** | `(ram, 0xb06260, 8)` | `(ram, 0xb06260, 8)` | Direct copy/assignment of a value |
| 3642 | `0x53374c` | **COPY** | `(ram, 0xb06268, 4)` | `(ram, 0xb06268, 4)` | Direct copy/assignment of a value |
| 3643 | `0x53374c` | **COPY** | `(ram, 0xb06270, 1)` | `(ram, 0xb06270, 1)` | Direct copy/assignment of a value |
| 3644 | `0x53374c` | **COPY** | `(ram, 0xb06278, 8)` | `(ram, 0xb06278, 8)` | Direct copy/assignment of a value |
| 3645 | `0x53374c` | **COPY** | `(ram, 0xb06280, 4)` | `(ram, 0xb06280, 4)` | Direct copy/assignment of a value |
| 3646 | `0x53374c` | **COPY** | `(ram, 0xb06288, 1)` | `(ram, 0xb06288, 1)` | Direct copy/assignment of a value |
| 3647 | `0x53374c` | **COPY** | `(ram, 0xb06290, 8)` | `(ram, 0xb06290, 8)` | Direct copy/assignment of a value |
| 3648 | `0x53374c` | **COPY** | `(ram, 0xb06298, 4)` | `(ram, 0xb06298, 4)` | Direct copy/assignment of a value |
| 3649 | `0x53374c` | **COPY** | `(ram, 0xb062a0, 1)` | `(ram, 0xb062a0, 1)` | Direct copy/assignment of a value |
| 3650 | `0x53374c` | **COPY** | `(ram, 0x9861c0, 2)` | `(ram, 0x9861c0, 2)` | Direct copy/assignment of a value |
| 3651 | `0x53374c` | **COPY** | `(ram, 0x9861c4, 2)` | `(ram, 0x9861c4, 2)` | Direct copy/assignment of a value |
| 3652 | `0x53374c` | **COPY** | `(ram, 0x9861ca, 2)` | `(ram, 0x9861ca, 2)` | Direct copy/assignment of a value |
| 3653 | `0x53374c` | **COPY** | `(ram, 0x9861cc, 2)` | `(ram, 0x9861cc, 2)` | Direct copy/assignment of a value |
| 3654 | `0x53374c` | **COPY** | `(ram, 0x9861ce, 2)` | `(ram, 0x9861ce, 2)` | Direct copy/assignment of a value |
| 3655 | `0x53374c` | **COPY** | `(ram, 0x9861d0, 2)` | `(ram, 0x9861d0, 2)` | Direct copy/assignment of a value |
| 3656 | `0x53374c` | **COPY** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4)` | Direct copy/assignment of a value |
| 3657 | `0x53374c` | **COPY** | `(ram, 0xa76905, 1)` | `(ram, 0xa76905, 1)` | Direct copy/assignment of a value |
| 3658 | `0x53374c` | **COPY** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4)` | Direct copy/assignment of a value |
| 3659 | `0x53374c` | **COPY** | `(ram, 0xcbb254, 8)` | `(ram, 0xcbb254, 8)` | Direct copy/assignment of a value |
| 3660 | `0x53374c` | **COPY** | `(ram, 0xcd7608, 4)` | `(ram, 0xcd7608, 4)` | Direct copy/assignment of a value |
| 3661 | `0x53374c` | **COPY** | `(ram, 0xcd760c, 4)` | `(ram, 0xcd760c, 4)` | Direct copy/assignment of a value |
| 3662 | `0x53374c` | **COPY** | `(ram, 0xcd7620, 4)` | `(ram, 0xcd7620, 4)` | Direct copy/assignment of a value |
| 3663 | `0x53374c` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 3664 | `0x53374c` | **COPY** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8)` | Direct copy/assignment of a value |
| 3665 | `0x53374c` | **COPY** | `(ram, 0xe217ac, 4)` | `(ram, 0xe217ac, 4)` | Direct copy/assignment of a value |
| 3666 | `0x53374c` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 3667 | `0x533750` | **INT_RIGHT** | `(unique, 0x81900, 4)` | `(ram, 0xcdc558, 4), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 3668 | `0x533750` | **INT_AND** | `(unique, 0x81f00, 4)` | `(unique, 0x81900, 4), (const, 0x3fff, 4)` | Bitwise AND |
| 3669 | `0x533754` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x81f00, 4), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 3670 | `0x533758` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x50c00, 4), (const, 0x55f, 4)` | Unsigned integer less-than (<) |
| 3671 | `0x53375c` | **CBRANCH** | `` | `(ram, 0x533770, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 3672 | `0x533760` | **COPY** | `(register, 0x40c8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 3673 | `0x533760` | **MULTIEQUAL** | `(ram, 0xb0624c, 8)` | `(ram, 0xb0624c, 8), (ram, 0xb0624c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3674 | `0x533760` | **MULTIEQUAL** | `(ram, 0xb06254, 4)` | `(ram, 0xb06254, 4), (ram, 0xb06254, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3675 | `0x533760` | **MULTIEQUAL** | `(ram, 0xb06258, 1)` | `(ram, 0xb06258, 1), (ram, 0xb06258, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3676 | `0x533760` | **MULTIEQUAL** | `(ram, 0xb06260, 8)` | `(ram, 0xb06260, 8), (ram, 0xb06260, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3677 | `0x533760` | **MULTIEQUAL** | `(ram, 0xb06268, 4)` | `(ram, 0xb06268, 4), (ram, 0xb06268, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3678 | `0x533760` | **MULTIEQUAL** | `(ram, 0xb06270, 1)` | `(ram, 0xb06270, 1), (ram, 0xb06270, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3679 | `0x533760` | **MULTIEQUAL** | `(ram, 0xb06278, 8)` | `(ram, 0xb06278, 8), (ram, 0xb06278, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3680 | `0x533760` | **MULTIEQUAL** | `(ram, 0xb06280, 4)` | `(ram, 0xb06280, 4), (ram, 0xb06280, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3681 | `0x533760` | **MULTIEQUAL** | `(ram, 0xb06288, 1)` | `(ram, 0xb06288, 1), (ram, 0xb06288, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3682 | `0x533760` | **MULTIEQUAL** | `(ram, 0xb06290, 8)` | `(ram, 0xb06290, 8), (ram, 0xb06290, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3683 | `0x533760` | **MULTIEQUAL** | `(ram, 0xb06298, 4)` | `(ram, 0xb06298, 4), (ram, 0xb06298, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3684 | `0x533760` | **MULTIEQUAL** | `(ram, 0xb062a0, 1)` | `(ram, 0xb062a0, 1), (ram, 0xb062a0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3685 | `0x533760` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3686 | `0x533760` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3687 | `0x533760` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3688 | `0x533760` | **MULTIEQUAL** | `(ram, 0x9861c0, 2)` | `(ram, 0x9861c0, 2), (ram, 0x9861c0, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3689 | `0x533760` | **MULTIEQUAL** | `(ram, 0x9861c4, 2)` | `(ram, 0x9861c4, 2), (ram, 0x9861c4, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3690 | `0x533760` | **MULTIEQUAL** | `(ram, 0x9861ca, 2)` | `(ram, 0x9861ca, 2), (ram, 0x9861ca, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3691 | `0x533760` | **MULTIEQUAL** | `(ram, 0x9861cc, 2)` | `(ram, 0x9861cc, 2), (ram, 0x9861cc, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3692 | `0x533760` | **MULTIEQUAL** | `(ram, 0x9861ce, 2)` | `(ram, 0x9861ce, 2), (ram, 0x9861ce, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3693 | `0x533760` | **MULTIEQUAL** | `(ram, 0x9861d0, 2)` | `(ram, 0x9861d0, 2), (ram, 0x9861d0, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3694 | `0x533760` | **MULTIEQUAL** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (ram, 0x9beb48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3695 | `0x533760` | **MULTIEQUAL** | `(ram, 0xa76905, 1)` | `(ram, 0xa76905, 1), (ram, 0xa76905, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3696 | `0x533760` | **MULTIEQUAL** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (ram, 0xcbb250, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3697 | `0x533760` | **MULTIEQUAL** | `(ram, 0xcbb254, 8)` | `(ram, 0xcbb254, 8), (ram, 0xcbb254, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3698 | `0x533760` | **MULTIEQUAL** | `(ram, 0xcd7608, 4)` | `(ram, 0xcd7608, 4), (ram, 0xcd7608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3699 | `0x533760` | **MULTIEQUAL** | `(ram, 0xcd760c, 4)` | `(ram, 0xcd760c, 4), (ram, 0xcd760c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3700 | `0x533760` | **MULTIEQUAL** | `(ram, 0xcd7620, 4)` | `(ram, 0xcd7620, 4), (ram, 0xcd7620, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3701 | `0x533760` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3702 | `0x533760` | **MULTIEQUAL** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (ram, 0xdeb1e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3703 | `0x533760` | **MULTIEQUAL** | `(ram, 0xe217ac, 4)` | `(ram, 0xe217ac, 4), (ram, 0xe217ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3704 | `0x533764` | **BRANCH** | `` | `(ram, 0x532d84, 1)` | Unconditional jump to target address |
| 3705 | `0x533768` | **COPY** | `(register, 0x40b8, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 3706 | `0x53376c` | **BRANCH** | `` | `(ram, 0x532d08, 1)` | Unconditional jump to target address |
| 3707 | `0x533770` | **INT_RIGHT** | `(unique, 0x50c00, 4)` | `(unique, 0x81f00, 4), (const, 0x5, 4)` | Unsigned (logical) right bit shift |
| 3708 | `0x533774` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x176, 4), (register, 0x4040, 4)` | Unsigned integer less-than (<) |
| 3709 | `0x533774` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x50c00, 4), (unique, 0x50c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3710 | `0x533774` | **MULTIEQUAL** | `(ram, 0xb0624c, 8)` | `(ram, 0xb0624c, 8), (ram, 0xb0624c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3711 | `0x533774` | **MULTIEQUAL** | `(ram, 0xb06254, 4)` | `(ram, 0xb06254, 4), (ram, 0xb06254, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3712 | `0x533774` | **MULTIEQUAL** | `(ram, 0xb06258, 1)` | `(ram, 0xb06258, 1), (ram, 0xb06258, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3713 | `0x533774` | **MULTIEQUAL** | `(ram, 0xb06260, 8)` | `(ram, 0xb06260, 8), (ram, 0xb06260, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3714 | `0x533774` | **MULTIEQUAL** | `(ram, 0xb06268, 4)` | `(ram, 0xb06268, 4), (ram, 0xb06268, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3715 | `0x533774` | **MULTIEQUAL** | `(ram, 0xb06270, 1)` | `(ram, 0xb06270, 1), (ram, 0xb06270, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3716 | `0x533774` | **MULTIEQUAL** | `(ram, 0xb06278, 8)` | `(ram, 0xb06278, 8), (ram, 0xb06278, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3717 | `0x533774` | **MULTIEQUAL** | `(ram, 0xb06280, 4)` | `(ram, 0xb06280, 4), (ram, 0xb06280, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3718 | `0x533774` | **MULTIEQUAL** | `(ram, 0xb06288, 1)` | `(ram, 0xb06288, 1), (ram, 0xb06288, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3719 | `0x533774` | **MULTIEQUAL** | `(ram, 0xb06290, 8)` | `(ram, 0xb06290, 8), (ram, 0xb06290, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3720 | `0x533774` | **MULTIEQUAL** | `(ram, 0xb06298, 4)` | `(ram, 0xb06298, 4), (ram, 0xb06298, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3721 | `0x533774` | **MULTIEQUAL** | `(ram, 0xb062a0, 1)` | `(ram, 0xb062a0, 1), (ram, 0xb062a0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3722 | `0x533774` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3723 | `0x533774` | **MULTIEQUAL** | `(stack, 0xffffffffffffff44, 4)` | `(stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3724 | `0x533774` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3725 | `0x533774` | **MULTIEQUAL** | `(ram, 0x9861c0, 2)` | `(ram, 0x9861c0, 2), (ram, 0x9861c0, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3726 | `0x533774` | **MULTIEQUAL** | `(ram, 0x9861c4, 2)` | `(ram, 0x9861c4, 2), (ram, 0x9861c4, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3727 | `0x533774` | **MULTIEQUAL** | `(ram, 0x9861ca, 2)` | `(ram, 0x9861ca, 2), (ram, 0x9861ca, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3728 | `0x533774` | **MULTIEQUAL** | `(ram, 0x9861cc, 2)` | `(ram, 0x9861cc, 2), (ram, 0x9861cc, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3729 | `0x533774` | **MULTIEQUAL** | `(ram, 0x9861ce, 2)` | `(ram, 0x9861ce, 2), (ram, 0x9861ce, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3730 | `0x533774` | **MULTIEQUAL** | `(ram, 0x9861d0, 2)` | `(ram, 0x9861d0, 2), (ram, 0x9861d0, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 3731 | `0x533774` | **MULTIEQUAL** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (ram, 0x9beb48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3732 | `0x533774` | **MULTIEQUAL** | `(ram, 0xa76905, 1)` | `(ram, 0xa76905, 1), (ram, 0xa76905, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 3733 | `0x533774` | **MULTIEQUAL** | `(ram, 0xcbb250, 4)` | `(ram, 0xcbb250, 4), (ram, 0xcbb250, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3734 | `0x533774` | **MULTIEQUAL** | `(ram, 0xcbb254, 8)` | `(ram, 0xcbb254, 8), (ram, 0xcbb254, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3735 | `0x533774` | **MULTIEQUAL** | `(ram, 0xcd7608, 4)` | `(ram, 0xcd7608, 4), (ram, 0xcd7608, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3736 | `0x533774` | **MULTIEQUAL** | `(ram, 0xcd760c, 4)` | `(ram, 0xcd760c, 4), (ram, 0xcd760c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3737 | `0x533774` | **MULTIEQUAL** | `(ram, 0xcd7620, 4)` | `(ram, 0xcd7620, 4), (ram, 0xcd7620, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3738 | `0x533774` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3739 | `0x533774` | **MULTIEQUAL** | `(ram, 0xdeb1e8, 8)` | `(ram, 0xdeb1e8, 8), (ram, 0xdeb1e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 3740 | `0x533774` | **MULTIEQUAL** | `(ram, 0xe217ac, 4)` | `(ram, 0xe217ac, 4), (ram, 0xe217ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 3741 | `0x53377c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 3742 | `0x53377c` | **COPY** | `(unique, 0x34700, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 3743 | `0x53377c` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| FLOAT_LESS | Floating-point less-than |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_AND | Bitwise AND |
| CAST | Type cast without changing bit representation |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| COPY | Direct copy/assignment of a value |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| INT_LESS | Unsigned integer less-than (<) |
| BRANCH | Unconditional jump to target address |
| INT_OR | Bitwise OR |
| PTRADD | Pointer arithmetic with element-size scaling |
| FLOAT_MULT | Floating-point multiplication |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| FLOAT_ADD | Floating-point addition |
| INT_ADD | Integer addition |
| INT_SLESS | Signed integer less-than (<) |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| FLOAT_DIV | Floating-point division |
| TRUNC | P-code operation |
| PIECE | Concatenate two values into a larger one |
| INT2FLOAT | P-code operation |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| CVar35 | (unique, 0x10000526, 12) | ? | — | 888 | 15216 | 14328 |
| CVar35 | (VARIABLE, 0x0, 12) | ? | — | 466 | 2726 | 2260 |
| CVar35 | (VARIABLE, 0x0, 12) | ? | — | 1911 | 2746 | 835 |
| CVar35 | (VARIABLE, 0x0, 12) | ? | — | 1952 | 2750 | 798 |
| CVar35 | (VARIABLE, 0x0, 12) | ? | — | 1995 | 2754 | 759 |
| CVar35 | (VARIABLE, 0x0, 12) | ? | — | 2039 | 2758 | 719 |
| CVar35 | (VARIABLE, 0x0, 12) | ? | — | 1526 | 2730 | 1204 |
| CVar35 | (VARIABLE, 0x0, 12) | ? | — | 1592 | 2734 | 1142 |
| CVar35 | (VARIABLE, 0x0, 12) | ? | — | 1635 | 2738 | 1103 |
| CVar35 | (VARIABLE, 0x0, 12) | ? | — | 1679 | 2742 | 1063 |
| Coors4 | (unique, 0x1000050a, 12) | ? | — | 1761 | 13169 | 11408 |
| Coors3 | (unique, 0x100004da, 12) | ? | — | 1761 | 12911 | 11150 |
| Up | (unique, 0x100004b8, 12) | ? | — | 888 | 19271 | 18383 |
| sVar3 | (unique, 0x4bb00, 2) | ? | — | 118 | 4830 | 4712 |
| sVar3 | (unique, 0x4bb00, 2) | ? | — | 1368 | 4881 | 3513 |
| bVar2 | (unique, 0x3b200, 1) | ? | — | 17442 | 17445 | 3 |
| bVar2 | (unique, 0x3b200, 1) | ? | — | 17442 | 17444 | 2 |
| bVar2 | (unique, 0x4a300, 1) | ? | — | 1037 | 17442 | 16405 |
| bVar1 | (unique, 0x3b200, 1) | ? | — | 17434 | 17437 | 3 |
| bVar1 | (unique, 0x4a100, 1) | ? | — | 338 | 17287 | 16949 |
| bVar1 | (unique, 0x10000da1, 1) | ? | — | 17434 | 19345 | 1911 |
| bVar1 | (unique, 0x10000da2, 1) | ? | — | 17434 | 19346 | 1912 |
| this | (unique, 0x23700, 8) | ? | — | 461 | 18956 | 18495 |
| RVar20 | (register, 0x5020, 4) | ? | — | 2733 | 11809 | 9076 |
| RVar20 | (register, 0x5020, 4) | ? | — | 2749 | 11809 | 9060 |
| RVar20 | (register, 0x5080, 4) | ? | — | 11809 | 19299 | 7490 |
| RVar19 | (register, 0x5020, 4) | ? | — | 11835 | 19296 | 7461 |
| RVar19 | (register, 0x5020, 4) | ? | — | 2729 | 11835 | 9106 |
| RVar19 | (register, 0x5020, 4) | ? | — | 2745 | 11835 | 9090 |
| fVar18 | (register, 0x5020, 4) | ? | — | 1245 | 19372 | 18127 |
| fVar18 | (register, 0x5040, 4) | ? | — | 374 | 6464 | 6090 |
| fVar18 | (register, 0x5140, 4) | ? | — | 1563 | 19326 | 17763 |
| fVar18 | (register, 0x5140, 4) | ? | — | 1399 | 19311 | 17912 |
| fVar18 | (register, 0x5140, 4) | ? | — | 2317 | 11749 | 9432 |
| fVar18 | (register, 0x5140, 4) | ? | — | 1573 | 19327 | 17754 |
| fVar18 | (stack, 0xfffffffffffffec0, 4) | ? | — | 1761 | 13651 | 11890 |
| fVar18 | (stack, 0xfffffffffffffec0, 4) | ? | — | 1725 | 13651 | 11926 |
| fVar18 | (stack, 0xfffffffffffffec0, 4) | ? | — | 2108 | 13651 | 11543 |
| Coors1 | (VARIABLE, 0x0, 12) | ? | — | 1761 | 2771 | 1010 |
| RVar17 | (register, 0x5000, 4) | ? | — | 2742 | 13234 | 10492 |
| RVar17 | (register, 0x5000, 4) | ? | — | 2758 | 13234 | 10476 |
| RVar17 | (stack, 0xfffffffffffffea0, 4) | ? | — | 13234 | 19306 | 6072 |
| RVar16 | (unique, 0x10000d15, 4) | ? | — | 11751 | 19310 | 7559 |
| RVar16 | (unique, 0x10000d19, 4) | ? | — | 11751 | 19311 | 7560 |
| RVar16 | (register, 0x5000, 4) | ? | — | 2738 | 12979 | 10241 |
| RVar16 | (register, 0x5000, 4) | ? | — | 2754 | 12979 | 10225 |
| RVar16 | (register, 0x51c0, 4) | ? | — | 1563 | 19333 | 17770 |
| RVar16 | (stack, 0xfffffffffffffe90, 4) | ? | — | 12979 | 19303 | 6324 |
| RVar15 | (register, 0x5000, 4) | ? | — | 2734 | 11843 | 9109 |
| RVar15 | (register, 0x5000, 4) | ? | — | 2750 | 11843 | 9093 |
| RVar15 | (register, 0x5060, 4) | ? | — | 11843 | 19300 | 7457 |
| Coors | (VARIABLE, 0x0, 12) | ? | — | 1169 | 2765 | 1596 |
| RVar28 | (register, 0x5040, 4) | ? | — | 2735 | 13144 | 10409 |
| RVar28 | (register, 0x5040, 4) | ? | — | 2751 | 13144 | 10393 |
| RVar28 | (stack, 0xfffffffffffffe98, 4) | ? | — | 13144 | 19301 | 6157 |
| RVar27 | (register, 0x5040, 4) | ? | — | 2731 | 11816 | 9085 |
| RVar27 | (register, 0x5040, 4) | ? | — | 2747 | 11816 | 9069 |
| RVar27 | (register, 0x50a0, 4) | ? | — | 11816 | 19298 | 7482 |
| RVar26 | (register, 0x5040, 4) | ? | — | 11839 | 19295 | 7456 |
| RVar26 | (register, 0x5040, 4) | ? | — | 2727 | 11839 | 9112 |
| RVar26 | (register, 0x5040, 4) | ? | — | 2743 | 11839 | 9096 |
| fVar25 | (register, 0x5040, 4) | ? | — | 1266 | 19373 | 18107 |
| fVar25 | (register, 0x5044, 4) | ? | — | 375 | 6499 | 6124 |
| fVar25 | (register, 0x5160, 4) | ? | — | 1553 | 19324 | 17771 |
| fVar25 | (register, 0x5160, 4) | ? | — | 1405 | 11756 | 10351 |
| fVar25 | (register, 0x5160, 4) | ? | — | 2311 | 11756 | 9445 |
| fVar25 | (register, 0x5160, 4) | ? | — | 1568 | 19325 | 17757 |
| fVar25 | (stack, 0xfffffffffffffed0, 4) | ? | — | 1761 | 13816 | 12055 |
| fVar25 | (stack, 0xfffffffffffffed0, 4) | ? | — | 1744 | 13816 | 12072 |
| fVar25 | (stack, 0xfffffffffffffed0, 4) | ? | — | 2114 | 13816 | 11702 |
| fVar24 | (unique, 0x176400, 4) | ? | — | 395 | 396 | 1 |
| fVar24 | (unique, 0x10000d09, 4) | ? | — | 11662 | 19307 | 7645 |
| fVar24 | (unique, 0x10000d0d, 4) | ? | — | 11662 | 19308 | 7646 |
| fVar24 | (register, 0x5000, 4) | ? | — | 1218 | 1301 | 83 |
| fVar24 | (register, 0x5040, 4) | ? | — | 926 | 963 | 37 |
| fVar24 | (register, 0x5060, 4) | ? | — | 1169 | 11662 | 10493 |
| fVar24 | (register, 0x5100, 4) | ? | — | 1553 | 19331 | 17778 |
| fVar24 | (register, 0x5100, 4) | ? | — | 1387 | 11740 | 10353 |
| fVar24 | (register, 0x5100, 4) | ? | — | 2293 | 11740 | 9447 |
| fVar24 | (register, 0x5100, 4) | ? | — | 1892 | 19332 | 17440 |
| fVar24 | (stack, 0xfffffffffffffeb0, 4) | ? | — | 1761 | 13483 | 11722 |
| fVar24 | (stack, 0xfffffffffffffeb0, 4) | ? | — | 1746 | 13483 | 11737 |
| fVar24 | (stack, 0xfffffffffffffeb0, 4) | ? | — | 2116 | 13483 | 11367 |
| fVar23 | (register, 0x5040, 4) | ? | — | 691 | 707 | 16 |
| RVar22 | (register, 0x5020, 4) | ? | — | 2741 | 13315 | 10574 |
| RVar22 | (register, 0x5020, 4) | ? | — | 2757 | 13315 | 10558 |
| RVar22 | (stack, 0xfffffffffffffea4, 4) | ? | — | 13315 | 19305 | 5990 |
| RVar21 | (register, 0x5020, 4) | ? | — | 2737 | 13060 | 10323 |
| RVar21 | (register, 0x5020, 4) | ? | — | 2753 | 13060 | 10307 |
| RVar21 | (stack, 0xfffffffffffffe94, 4) | ? | — | 13060 | 19302 | 6242 |
| uVar7 | (unique, 0x34700, 4) | ? | — | 294 | 11468 | 11174 |
| uVar7 | (unique, 0x59b00, 4) | ? | — | 2496 | 11468 | 8972 |
| uVar7 | (register, 0x4040, 4) | ? | — | 161 | 4830 | 4669 |
| uVar7 | (register, 0x4040, 4) | ? | — | 4844 | 11468 | 6624 |
| uVar7 | (register, 0x40c8, 4) | ? | — | 593 | 19263 | 18670 |
| uVar7 | (register, 0x40c8, 4) | ? | — | 11467 | 11468 | 1 |
| uVar7 | (register, 0x40c8, 4) | ? | — | 11468 | 11472 | 4 |
| uVar7 | (register, 0x40c8, 4) | ? | — | 11468 | 11470 | 2 |
| uVar7 | (register, 0x40c8, 4) | ? | — | 11468 | 11469 | 1 |
| Blue | (register, 0x4018, 1) | ? | — | 1761 | 17480 | 15719 |
| Blue | (register, 0x4018, 1) | ? | — | 17478 | 17480 | 2 |
| Blue | (register, 0x4018, 1) | ? | — | 17479 | 17480 | 1 |
| Green | (register, 0x4010, 1) | ? | — | 1761 | 17477 | 15716 |
| Green | (register, 0x4010, 1) | ? | — | 17475 | 17477 | 2 |
| Green | (register, 0x4010, 1) | ? | — | 17476 | 17477 | 1 |
| v | (register, 0x4000, 8) | ? | — | 428 | 19359 | 18931 |
| iVar6 | (register, 0x4000, 4) | ? | — | 2369 | 2370 | 1 |
| iVar6 | (register, 0x4000, 4) | ? | — | 2429 | 2430 | 1 |
| iVar6 | (register, 0x4000, 4) | ? | — | 2179 | 2180 | 1 |
| iVar6 | (register, 0x4000, 4) | ? | — | 2239 | 2240 | 1 |
| IVar5 | (register, 0x4000, 4) | ? | — | 203 | 212 | 9 |
| bVar4 | (register, 0x4000, 1) | ? | — | 206 | 2502 | 2296 |
| bVar4 | (register, 0x4000, 1) | ? | — | 2504 | 17458 | 14954 |
| bVar4 | (register, 0x4000, 1) | ? | — | 225 | 17260 | 17035 |
| Side | (unique, 0x100005c3, 12) | ? | — | 19279 | 19369 | 90 |
| fVar14 | (register, 0x5000, 4) | ? | — | 696 | 19364 | 18668 |
| fVar14 | (register, 0x5080, 4) | ? | — | 1287 | 19374 | 18087 |
| fVar14 | (register, 0x51c0, 4) | ? | — | 1887 | 19330 | 17443 |
| fVar14 | (stack, 0xfffffffffffffee0, 4) | ? | — | 1761 | 13978 | 12217 |
| fVar14 | (stack, 0xfffffffffffffee0, 4) | ? | — | 1719 | 13978 | 12259 |
| fVar14 | (stack, 0xfffffffffffffee0, 4) | ? | — | 2106 | 13978 | 11872 |
| cVar13 | (unique, 0x3b200, 1) | ? | — | 1478 | 17465 | 15987 |
| cVar13 | (unique, 0x10000da3, 1) | ? | — | 17465 | 19347 | 1882 |
| cVar13 | (unique, 0x10000da4, 1) | ? | — | 17465 | 19348 | 1883 |
| cVar13 | (register, 0x40b8, 1) | ? | — | 413 | 17283 | 16870 |
| cVar13 | (register, 0x40b8, 1) | ? | — | 17281 | 17283 | 2 |
| cVar13 | (register, 0x40b8, 1) | ? | — | 17282 | 17283 | 1 |
| uVar12 | (unique, 0x23700, 8) | ? | — | 892 | 5474 | 4582 |
| uVar12 | (register, 0x40a8, 8) | ? | — | 892 | 18965 | 18073 |
| uVar12 | (register, 0x40a8, 8) | ? | — | 402 | 5474 | 5072 |
| this_00 | (register, 0x40a0, 8) | ? | — | 309 | 18838 | 18529 |
| pCVar11 | (unique, 0x23700, 8) | ? | — | 2287 | 5101 | 2814 |
| pCVar11 | (unique, 0x23700, 8) | ? | — | 2477 | 5101 | 2624 |
| pCVar11 | (register, 0x4048, 8) | ? | — | 5101 | 18979 | 13878 |
| pCVar10 | (unique, 0x23700, 8) | ? | — | 2280 | 4962 | 2682 |
| pCVar10 | (unique, 0x23700, 8) | ? | — | 2470 | 4962 | 2492 |
| pCVar10 | (register, 0x4040, 8) | ? | — | 4962 | 18974 | 14012 |
| pCVar9 | (register, 0x4000, 8) | ? | — | 466 | 4202 | 3736 |
| pCVar9 | (register, 0x4000, 8) | ? | — | 451 | 4202 | 3751 |
| pCVar9 | (register, 0x4000, 8) | ? | — | 463 | 4202 | 3739 |
| pCVar9 | (register, 0x4000, 8) | ? | — | 1911 | 4201 | 2290 |
| pCVar9 | (register, 0x4000, 8) | ? | — | 1853 | 4201 | 2348 |
| pCVar9 | (register, 0x4000, 8) | ? | — | 1871 | 4201 | 2330 |
| pCVar9 | (register, 0x4000, 8) | ? | — | 1952 | 4198 | 2246 |
| pCVar9 | (register, 0x4000, 8) | ? | — | 1917 | 4198 | 2281 |
| pCVar9 | (register, 0x4000, 8) | ? | — | 1937 | 4198 | 2261 |
| pCVar9 | (register, 0x4000, 8) | ? | — | 1995 | 4194 | 2199 |
| pCVar9 | (register, 0x4000, 8) | ? | — | 1956 | 4194 | 2238 |
| pCVar9 | (register, 0x4000, 8) | ? | — | 1980 | 4194 | 2214 |
| pCVar9 | (register, 0x4000, 8) | ? | — | 2039 | 4190 | 2151 |
| pCVar9 | (register, 0x4000, 8) | ? | — | 1997 | 4190 | 2193 |
| pCVar9 | (register, 0x4000, 8) | ? | — | 2024 | 4190 | 2166 |
| pCVar9 | (register, 0x4000, 8) | ? | — | 1526 | 4199 | 2673 |
| pCVar9 | (register, 0x4000, 8) | ? | — | 1493 | 4199 | 2706 |
| pCVar9 | (register, 0x4000, 8) | ? | — | 1511 | 4199 | 2688 |
| pCVar9 | (register, 0x4000, 8) | ? | — | 1592 | 4195 | 2603 |
| pCVar9 | (register, 0x4000, 8) | ? | — | 1532 | 4195 | 2663 |
| pCVar9 | (register, 0x4000, 8) | ? | — | 1552 | 4195 | 2643 |
| pCVar9 | (register, 0x4000, 8) | ? | — | 1635 | 4191 | 2556 |
| pCVar9 | (register, 0x4000, 8) | ? | — | 1596 | 4191 | 2595 |
| pCVar9 | (register, 0x4000, 8) | ? | — | 1620 | 4191 | 2571 |
| pCVar9 | (register, 0x4000, 8) | ? | — | 1679 | 4189 | 2510 |
| pCVar9 | (register, 0x4000, 8) | ? | — | 1637 | 4189 | 2552 |
| pCVar9 | (register, 0x4000, 8) | ? | — | 1664 | 4189 | 2525 |
| pCVar9 | (register, 0x4040, 8) | ? | — | 4978 | 18823 | 13845 |
| pCVar9 | (register, 0x4040, 8) | ? | — | 62 | 4978 | 4916 |
| pCVar9 | (register, 0x4040, 8) | ? | — | 80 | 4978 | 4898 |
| pCVar9 | (register, 0x4040, 8) | ? | — | 4977 | 19251 | 14274 |
| pCVar9 | (register, 0x4040, 8) | ? | — | 304 | 4977 | 4673 |
| pCVar9 | (register, 0x4040, 8) | ? | — | 327 | 4977 | 4650 |
| pCVar9 | (register, 0x4040, 8) | ? | — | 4951 | 19277 | 14326 |
| pCVar9 | (register, 0x4040, 8) | ? | — | 832 | 19269 | 18437 |
| pCVar9 | (register, 0x4040, 8) | ? | — | 843 | 4951 | 4108 |
| pCVar9 | (register, 0x4040, 8) | ? | — | 795 | 4953 | 4158 |
| pCVar9 | (register, 0x4040, 8) | ? | — | 813 | 4953 | 4140 |
| uVar8 | (unique, 0x34700, 4) | ? | — | 546 | 11525 | 10979 |
| uVar8 | (unique, 0x50c00, 4) | ? | — | 277 | 11481 | 11204 |
| uVar8 | (unique, 0x50c00, 4) | ? | — | 2570 | 11481 | 8911 |
| uVar8 | (unique, 0x81f00, 4) | ? | — | 2555 | 2570 | 15 |
| uVar8 | (register, 0x4040, 4) | ? | — | 281 | 11481 | 11200 |
| uVar8 | (register, 0x4040, 4) | ? | — | 593 | 11525 | 10932 |
| uVar8 | (register, 0x4040, 4) | ? | — | 11525 | 11526 | 1 |
| uVar8 | (register, 0x4040, 4) | ? | — | 4856 | 11525 | 6669 |
| local_f0 | (unique, 0x10000d1d, 4) | ? | — | 14525 | 19312 | 4787 |
| local_f0 | (unique, 0x10000d21, 4) | ? | — | 14537 | 19313 | 4776 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | ? | — | 14537 | 14545 | 8 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | ? | — | 14525 | 14545 | 20 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | ? | — | 14538 | 14538 | 0 |
| local_f0 | (stack, 0xffffffffffffff10, 4) | ? | — | 14538 | 14545 | 7 |
| RVar34 | (register, 0x5000, 4) | ? | — | 11831 | 19297 | 7466 |
| RVar34 | (register, 0x5000, 4) | ? | — | 2730 | 11831 | 9101 |
| RVar34 | (register, 0x5000, 4) | ? | — | 2746 | 11831 | 9085 |
| RVar34 | (register, 0x5180, 4) | ? | — | 11744 | 19351 | 7607 |
| RVar34 | (register, 0x5180, 4) | ? | — | 1393 | 11744 | 10351 |
| RVar34 | (register, 0x5180, 4) | ? | — | 2323 | 11744 | 9421 |
| fVar33 | (register, 0x5080, 4) | ? | — | 707 | 19366 | 18659 |
| uVar32 | (register, 0x5064, 4) | ? | — | 19254 | 19357 | 103 |
| Coors2 | (VARIABLE, 0x10, 12) | ? | — | 1761 | 2789 | 1028 |
| local_d0 | (unique, 0x10000d4d, 4) | ? | — | 15005 | 19324 | 4319 |
| local_d0 | (unique, 0x10000d51, 4) | ? | — | 15017 | 19325 | 4308 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 15017 | 15032 | 15 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 15018 | 15019 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 15019 | 15032 | 13 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 15020 | 15032 | 12 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 15020 | 15031 | 11 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 15021 | 15022 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 15022 | 15031 | 9 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 15023 | 15031 | 8 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 15023 | 15030 | 7 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 15005 | 15037 | 32 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 15006 | 15007 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 15007 | 15037 | 30 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 15008 | 15037 | 29 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 15008 | 15033 | 25 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 15009 | 15010 | 1 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 15010 | 15033 | 23 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 15011 | 15033 | 22 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 15011 | 15030 | 19 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 15024 | 15024 | 0 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | ? | — | 15024 | 15030 | 6 |
| fVar31 | (register, 0x5060, 4) | ? | — | 701 | 19365 | 18664 |
| local_e0 | (unique, 0x10000d35, 4) | ? | — | 14765 | 19318 | 4553 |
| local_e0 | (unique, 0x10000d39, 4) | ? | — | 14777 | 19319 | 4542 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 14777 | 14788 | 11 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 14778 | 14779 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 14779 | 14788 | 9 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 14780 | 14788 | 8 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 14780 | 14787 | 7 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 14765 | 14790 | 25 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 14766 | 14767 | 1 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 14767 | 14790 | 23 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 14768 | 14790 | 22 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 14768 | 14787 | 19 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 14781 | 14781 | 0 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | ? | — | 14781 | 14787 | 6 |
| uVar30 | (register, 0x5060, 4) | ? | — | 19253 | 19356 | 103 |
| RVar29 | (register, 0x5040, 4) | ? | — | 2739 | 13399 | 10660 |
| RVar29 | (register, 0x5040, 4) | ? | — | 2755 | 13399 | 10644 |
| RVar29 | (stack, 0xfffffffffffffea8, 4) | ? | — | 13399 | 19304 | 5905 |
| local_b0 | (unique, 0x10000d85, 4) | ? | — | 15571 | 19338 | 3767 |
| local_b0 | (register, 0x5000, 4) | ? | — | 505 | 15606 | 15101 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | ? | — | 370 | 15628 | 15258 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | ? | — | 15561 | 15628 | 67 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | ? | — | 15561 | 15625 | 64 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | ? | — | 15562 | 15563 | 1 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | ? | — | 15563 | 15625 | 62 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | ? | — | 15564 | 15625 | 61 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | ? | — | 505 | 15564 | 15059 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | ? | — | 15565 | 15609 | 44 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | ? | — | 15566 | 15567 | 1 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | ? | — | 15567 | 15609 | 42 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | ? | — | 15568 | 15609 | 41 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | ? | — | 15568 | 15569 | 1 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | ? | — | 15569 | 15607 | 38 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | ? | — | 15570 | 15607 | 37 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | ? | — | 15570 | 15606 | 36 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | ? | — | 963 | 15628 | 14665 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | ? | — | 15571 | 15608 | 37 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | ? | — | 15572 | 15610 | 38 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | ? | — | 15572 | 15610 | 38 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | ? | — | 15573 | 15626 | 53 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | ? | — | 15577 | 15623 | 46 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | ? | — | 15578 | 15623 | 45 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | ? | — | 15579 | 15623 | 44 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | ? | — | 15579 | 15619 | 40 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | ? | — | 15580 | 15619 | 39 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | ? | — | 15616 | 15619 | 3 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | ? | — | 15573 | 15620 | 47 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | ? | — | 15574 | 15620 | 46 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | ? | — | 15575 | 15620 | 45 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | ? | — | 15575 | 15615 | 40 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | ? | — | 15576 | 15615 | 39 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | ? | — | 15615 | 15616 | 1 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | ? | — | 15616 | 15626 | 10 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | ? | — | 15581 | 15626 | 45 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | ? | — | 15593 | 15594 | 1 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | ? | — | 15594 | 15621 | 27 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | ? | — | 15595 | 15621 | 26 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | ? | — | 15595 | 15617 | 22 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | ? | — | 15596 | 15597 | 1 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | ? | — | 15597 | 15617 | 20 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | ? | — | 15598 | 15617 | 19 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | ? | — | 15598 | 15613 | 15 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | ? | — | 15599 | 15600 | 1 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | ? | — | 15600 | 15613 | 13 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | ? | — | 15601 | 15613 | 12 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | ? | — | 15601 | 15612 | 11 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | ? | — | 15602 | 15603 | 1 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | ? | — | 15603 | 15612 | 9 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | ? | — | 15604 | 15612 | 8 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | ? | — | 15604 | 15611 | 7 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | ? | — | 15581 | 15582 | 1 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | ? | — | 15582 | 15624 | 42 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | ? | — | 15583 | 15624 | 41 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | ? | — | 15583 | 15622 | 39 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | ? | — | 15584 | 15585 | 1 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | ? | — | 15585 | 15622 | 37 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | ? | — | 15586 | 15622 | 36 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | ? | — | 15586 | 15618 | 32 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | ? | — | 15587 | 15588 | 1 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | ? | — | 15588 | 15618 | 30 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | ? | — | 15589 | 15618 | 29 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | ? | — | 15589 | 15614 | 25 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | ? | — | 15590 | 15591 | 1 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | ? | — | 15591 | 15614 | 23 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | ? | — | 15592 | 15614 | 22 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | ? | — | 15592 | 15611 | 19 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | ? | — | 15605 | 15605 | 0 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | ? | — | 15605 | 15611 | 6 |
| local_c0 | (unique, 0x10000d65, 4) | ? | — | 15247 | 19330 | 4083 |
| local_c0 | (unique, 0x10000d69, 4) | ? | — | 15259 | 19331 | 4072 |
| local_c0 | (register, 0x5000, 4) | ? | — | 479 | 15270 | 14791 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 15217 | 15297 | 80 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 15217 | 15218 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 15218 | 15297 | 79 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 15219 | 15297 | 78 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 15219 | 15220 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 15220 | 15294 | 74 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 15222 | 15296 | 74 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 15223 | 15294 | 71 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 15223 | 15224 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 15224 | 15293 | 69 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 15274 | 15293 | 19 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 15225 | 15292 | 67 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 15225 | 15289 | 64 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 15226 | 15227 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 15227 | 15289 | 62 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 15228 | 15289 | 61 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 15228 | 15228 | 0 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 15229 | 19266 | 4037 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 15230 | 15231 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 15231 | 15273 | 42 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 15232 | 15273 | 41 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 15232 | 15233 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 15233 | 15271 | 38 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 15234 | 15271 | 37 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 15234 | 15270 | 36 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 15235 | 15292 | 57 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 15235 | 15272 | 37 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 15236 | 15274 | 38 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 15236 | 15274 | 38 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 15237 | 15290 | 53 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 15241 | 15287 | 46 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 15242 | 15287 | 45 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 15243 | 15287 | 44 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 15243 | 15283 | 40 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 15244 | 15283 | 39 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 15280 | 15283 | 3 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 15221 | 15296 | 75 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 15237 | 15284 | 47 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 15238 | 15284 | 46 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 15239 | 15284 | 45 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 15239 | 15279 | 40 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 15240 | 15279 | 39 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 15279 | 15280 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 15280 | 15290 | 10 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 15245 | 15290 | 45 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 15257 | 15258 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 15258 | 15258 | 0 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 15259 | 15281 | 22 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 15260 | 15261 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 15261 | 15281 | 20 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 15262 | 15281 | 19 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 15262 | 15277 | 15 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 15263 | 15264 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 15264 | 15277 | 13 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 15265 | 15277 | 12 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 15265 | 15276 | 11 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 15266 | 15267 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 15267 | 15276 | 9 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 15268 | 15276 | 8 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 15268 | 15275 | 7 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 15245 | 15246 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 15246 | 15246 | 0 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 15247 | 15286 | 39 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 15248 | 15249 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 15249 | 15286 | 37 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 15250 | 15286 | 36 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 15250 | 15282 | 32 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 15251 | 15252 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 15252 | 15282 | 30 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 15253 | 15282 | 29 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 15253 | 15278 | 25 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 15254 | 15255 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 15255 | 15278 | 23 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 15256 | 15278 | 22 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 15256 | 15275 | 19 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 15269 | 15269 | 0 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 15269 | 15275 | 6 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 15294 | 15295 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | ? | — | 15294 | 15296 | 2 |
| pEntity | (register, 0x4000, 8) | ? | — | 203 | 19383 | 19180 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pEntity | CEntity * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar2 | (unique, 0x3b200, 1) | 0x5330c8 | INT_ZEXT@0x5330d8 |
| bVar1 | (unique, 0x3b200, 1) | 0x5330b8 | INT_ZEXT@0x5330c4 |
| RVar20 | (register, 0x5080, 4) | 0x53371c | COPY@0x53371c |
| RVar19 | (register, 0x5020, 4) | 0x53371c | COPY@0x53371c |
| fVar18 | (register, 0x5140, 4) | 0x533434 | FLOAT_ADD@0x5335f0, COPY@0x533640, COPY@0x5336b8, FLOAT_ADD@0x5334cc |
| fVar18 | (stack, 0xfffffffffffffec0, 4) | 0x53371c | CALL@0x53371c |
| RVar17 | (stack, 0xfffffffffffffea0, 4) | 0x53371c | COPY@0x53371c |
| RVar16 | (register, 0x51c0, 4) | 0x533434 | FLOAT_ADD@0x5335f0, COPY@0x533498, FLOAT_ADD@0x5334cc, COPY@0x533520 |
| RVar16 | (stack, 0xfffffffffffffe90, 4) | 0x53371c | COPY@0x53371c |
| RVar15 | (register, 0x5060, 4) | 0x53371c | COPY@0x53371c |
| RVar28 | (stack, 0xfffffffffffffe98, 4) | 0x53371c | COPY@0x53371c |
| RVar27 | (register, 0x50a0, 4) | 0x53371c | COPY@0x53371c |
| RVar26 | (register, 0x5040, 4) | 0x53371c | COPY@0x53371c |
| fVar25 | (register, 0x5160, 4) | 0x533434 | FLOAT_ADD@0x5335e8, COPY@0x533640, COPY@0x5336b8, FLOAT_ADD@0x5334c4 |
| fVar25 | (stack, 0xfffffffffffffed0, 4) | 0x53371c | CALL@0x53371c |
| fVar24 | (register, 0x5060, 4) | 0x5330e8 | CALL@0x533110 |
| fVar24 | (register, 0x5100, 4) | 0x533434 | FLOAT_ADD@0x5335e8, COPY@0x533498, FLOAT_ADD@0x5334c4, COPY@0x533520 |
| fVar24 | (stack, 0xfffffffffffffeb0, 4) | 0x53371c | CALL@0x53371c |
| RVar22 | (stack, 0xfffffffffffffea4, 4) | 0x53371c | COPY@0x53371c |
| RVar21 | (stack, 0xfffffffffffffe94, 4) | 0x53371c | COPY@0x53371c |
| uVar7 | (register, 0x40c8, 4) | 0x532d84 | SUBPIECE@0x533024, INT_EQUAL@0x532ecc, INT_ZEXT@0x532e10, INT_ZEXT@0x532e10, INT_ZEXT@0... |
| Blue | (register, 0x4018, 1) | 0x53371c | CALL@0x53371c |
| Green | (register, 0x4010, 1) | 0x53371c | CALL@0x53371c |
| fVar14 | (stack, 0xfffffffffffffee0, 4) | 0x53371c | CALL@0x53371c |
| cVar13 | (unique, 0x3b200, 1) | 0x53345c | INT_NOTEQUAL@0x533460, INT_EQUAL@0x533464 |
| cVar13 | (register, 0x40b8, 1) | 0x532d08 | INT_ADD@0x532e0c |
| uVar12 | (register, 0x40a8, 8) | 0x532e1c | SUBPIECE@0x532e24, INT_ADD@0x532ee8, INT_ADD@0x533028 |
| pCVar11 | (register, 0x4048, 8) | 0x533424 | PTRSUB@0x53342c, PTRSUB@0x53342c, PTRSUB@0x533430 |
| pCVar10 | (register, 0x4040, 8) | 0x533424 | PTRSUB@0x533424, PTRSUB@0x533424, PTRSUB@0x533428 |
| pCVar9 | (register, 0x4000, 8) | 0x532e60 | CALL@0x532e64 |
| pCVar9 | (register, 0x4000, 8) | 0x5335e8 | CALL@0x533608 |
| pCVar9 | (register, 0x4000, 8) | 0x533634 | CALL@0x533640 |
| pCVar9 | (register, 0x4000, 8) | 0x533670 | CALL@0x53367c |
| pCVar9 | (register, 0x4000, 8) | 0x5336ac | CALL@0x5336b8 |
| pCVar9 | (register, 0x4000, 8) | 0x53348c | CALL@0x533498 |
| pCVar9 | (register, 0x4000, 8) | 0x5334c4 | CALL@0x5334e4 |
| pCVar9 | (register, 0x4000, 8) | 0x533514 | CALL@0x533520 |
| pCVar9 | (register, 0x4000, 8) | 0x533550 | CALL@0x53355c |
| pCVar9 | (register, 0x4040, 8) | 0x532c80 | PTRSUB@0x532c80 |
| pCVar9 | (register, 0x4040, 8) | 0x532db4 | PTRSUB@0x532dbc, PTRSUB@0x532dc4, PTRSUB@0x532dc4 |
| pCVar9 | (register, 0x4040, 8) | 0x532fe4 | PTRSUB@0x532fe8, PTRSUB@0x532fe8, PTRSUB@0x532fe8 |
| pCVar9 | (register, 0x4040, 8) | 0x532fc0 | PTRSUB@0x532fc4, PTRSUB@0x532fc4, PTRSUB@0x532fc4, INT_EQUAL@0x532fc8, MULTIEQUAL@0x532fe4 |
| uVar8 | (register, 0x4040, 4) | 0x533774 | INT_LESS@0x533774 |
| uVar8 | (register, 0x4040, 4) | 0x532eb8 | INT_EQUAL@0x532ecc |
| local_f0 | (stack, 0xffffffffffffff10, 4) | 0x53371c | INDIRECT@0x53371c |
| RVar34 | (register, 0x5000, 4) | 0x53371c | COPY@0x53371c |
| RVar34 | (register, 0x5180, 4) | 0x533434 | COPY@0x533460, COPY@0x533608, COPY@0x533498 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | 0x533514 | INDIRECT@0x533520 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | 0x533550 | INDIRECT@0x53355c |
| local_d0 | (stack, 0xffffffffffffff30, 4) | 0x533670 | INDIRECT@0x53367c |
| local_d0 | (stack, 0xffffffffffffff30, 4) | 0x5336ac | INDIRECT@0x5336b8 |
| local_d0 | (stack, 0xffffffffffffff30, 4) | 0x53371c | INDIRECT@0x53371c |
| local_e0 | (stack, 0xffffffffffffff20, 4) | 0x533550 | INDIRECT@0x53355c |
| local_e0 | (stack, 0xffffffffffffff20, 4) | 0x5336ac | INDIRECT@0x5336b8 |
| local_e0 | (stack, 0xffffffffffffff20, 4) | 0x53371c | INDIRECT@0x53371c |
| RVar29 | (stack, 0xfffffffffffffea8, 4) | 0x53371c | COPY@0x53371c |
| local_b0 | (stack, 0xffffffffffffff58, 4) | 0x532e1c | INDIRECT@0x532e24 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | 0x532e60 | INDIRECT@0x532e64 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | 0x532fc0 | INDIRECT@0x532fd0, MULTIEQUAL@0x532fe4 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | 0x532fe4 | INDIRECT@0x533024 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | 0x533028 | MULTIEQUAL@0x532e1c, FLOAT_MULT@0x533058, MULTIEQUAL@0x5331e8 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | 0x533118 | INDIRECT@0x5331e4, MULTIEQUAL@0x5331e8 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | 0x5331e8 | INDIRECT@0x533384, MULTIEQUAL@0x5333c0, INDIRECT@0x533274, MULTIEQUAL@0x5332b0, MULTIEQ... |
| local_b0 | (stack, 0xffffffffffffff58, 4) | 0x5332b0 | INDIRECT@0x5332c8, MULTIEQUAL@0x533304 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | 0x533304 | MULTIEQUAL@0x533424 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | 0x5333c0 | INDIRECT@0x5333d8, MULTIEQUAL@0x533414 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | 0x533414 | MULTIEQUAL@0x533424 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | 0x533424 | MULTIEQUAL@0x533434 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | 0x533434 | INDIRECT@0x5335d4, MULTIEQUAL@0x5335e8, INDIRECT@0x533478, MULTIEQUAL@0x53348c |
| local_b0 | (stack, 0xffffffffffffff58, 4) | 0x53348c | INDIRECT@0x533498 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | 0x5334c4 | INDIRECT@0x5334e4 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | 0x533514 | INDIRECT@0x533520 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | 0x533550 | INDIRECT@0x53355c |
| local_b0 | (stack, 0xffffffffffffff58, 4) | 0x5335e8 | INDIRECT@0x533608 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | 0x533634 | INDIRECT@0x533640 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | 0x533670 | INDIRECT@0x53367c |
| local_b0 | (stack, 0xffffffffffffff58, 4) | 0x5336ac | INDIRECT@0x5336b8 |
| local_b0 | (stack, 0xffffffffffffff58, 4) | 0x53371c | INDIRECT@0x53371c |
| local_c0 | (stack, 0xffffffffffffff40, 4) | 0x532c80 | INDIRECT@0x532d0c |
| local_c0 | (stack, 0xffffffffffffff40, 4) | 0x532d84 | INDIRECT@0x532da0, MULTIEQUAL@0x532db4 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | 0x532db4 | MULTIEQUAL@0x532e1c, MULTIEQUAL@0x5331e8 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | 0x532e1c | INDIRECT@0x532e24 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | 0x532e60 | INDIRECT@0x532e64 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | 0x532fc0 | INDIRECT@0x532fd0, MULTIEQUAL@0x532fe4 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | 0x532fe4 | INDIRECT@0x533024 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | 0x533028 | MULTIEQUAL@0x532e1c, INDIRECT@0x533110, MULTIEQUAL@0x533118, MULTIEQUAL@0x5331e8, MULTI... |
| local_c0 | (stack, 0xffffffffffffff40, 4) | 0x533118 | INDIRECT@0x5331e4, MULTIEQUAL@0x5331e8 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | 0x5331e8 | INDIRECT@0x533384, MULTIEQUAL@0x5333c0, INDIRECT@0x533274, MULTIEQUAL@0x5332b0, MULTIEQ... |
| local_c0 | (stack, 0xffffffffffffff40, 4) | 0x5332b0 | INDIRECT@0x5332c8, MULTIEQUAL@0x533304 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | 0x533304 | MULTIEQUAL@0x533424 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | 0x5333c0 | INDIRECT@0x5333d8, MULTIEQUAL@0x533414 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | 0x533414 | MULTIEQUAL@0x533424 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | 0x533424 | MULTIEQUAL@0x533434 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | 0x533434 | INDIRECT@0x5335d4, INDIRECT@0x533478 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | 0x5334c4 | INDIRECT@0x5334e4 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | 0x533514 | INDIRECT@0x533520 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | 0x533550 | INDIRECT@0x53355c |
| local_c0 | (stack, 0xffffffffffffff40, 4) | 0x533634 | INDIRECT@0x533640 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | 0x533670 | INDIRECT@0x53367c |
| local_c0 | (stack, 0xffffffffffffff40, 4) | 0x5336ac | INDIRECT@0x5336b8 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | 0x53371c | INDIRECT@0x53371c |
| local_c0 | (stack, 0xffffffffffffff40, 4) | 0x533760 | MULTIEQUAL@0x532d84 |
| local_c0 | (stack, 0xffffffffffffff40, 4) | 0x533774 | MULTIEQUAL@0x532d84, MULTIEQUAL@0x532d84 |

### SSA Def-Use Graph

Nodes: 392 | Edges: 1031

## Decompiler AST

Nodes: 7596 | Edges: 7595

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x532c2c | — |
| block_1 | BlockNode | B1 | 0x532c68 | — |
| block_2 | BlockNode | B2 | 0x532c80 | — |
| block_3 | BlockNode | B3 | 0x533720 | — |
| block_4 | BlockNode | B4 | 0x532c94 | — |
| block_5 | BlockNode | B5 | 0x533720 | — |
| block_6 | BlockNode | B6 | 0x532c9c | — |
| block_7 | BlockNode | B7 | 0x532cb4 | — |
| block_8 | BlockNode | B8 | 0x532cc8 | — |
| block_9 | BlockNode | B9 | 0x532cdc | — |
| block_10 | BlockNode | B10 | 0x532cf0 | — |
| block_11 | BlockNode | B11 | 0x532d04 | — |
| block_12 | BlockNode | B12 | 0x533768 | — |
| block_13 | BlockNode | B13 | 0x532d08 | — |
| block_14 | BlockNode | B14 | 0x532d68 | — |
| block_15 | BlockNode | B15 | 0x533318 | — |
| block_16 | BlockNode | B16 | 0x533330 | — |
| block_17 | BlockNode | B17 | 0x533334 | — |
| block_18 | BlockNode | B18 | 0x533750 | — |
| block_19 | BlockNode | B19 | 0x533770 | — |
| block_20 | BlockNode | B20 | 0x533350 | — |
| block_21 | BlockNode | B21 | 0x532d20 | — |
| block_22 | BlockNode | B22 | 0x532d6c | — |
| block_23 | BlockNode | B23 | 0x532d24 | — |
| block_24 | BlockNode | B24 | 0x532d3c | — |
| block_25 | BlockNode | B25 | 0x532d40 | — |
| block_26 | BlockNode | B26 | 0x533760 | — |
| block_27 | BlockNode | B27 | 0x532d5c | — |
| block_28 | BlockNode | B28 | 0x533774 | — |
| block_29 | BlockNode | B29 | 0x53377c | — |
| block_30 | BlockNode | B30 | 0x532d84 | — |
| block_31 | BlockNode | B31 | 0x532d9c | — |
| block_32 | BlockNode | B32 | 0x532db4 | — |
| block_33 | BlockNode | B33 | 0x532de0 | — |
| block_34 | BlockNode | B34 | 0x532e1c | — |
| block_35 | BlockNode | B35 | 0x532e34 | — |
| block_36 | BlockNode | B36 | 0x532e40 | — |
| block_37 | BlockNode | B37 | 0x532e48 | — |
| block_38 | BlockNode | B38 | 0x532e60 | — |
| block_39 | BlockNode | B39 | 0x532eb4 | — |
| block_40 | BlockNode | B40 | 0x532ea0 | — |
| block_41 | BlockNode | B41 | 0x532eac | — |
| block_42 | BlockNode | B42 | 0x532eb8 | — |
| block_43 | BlockNode | B43 | 0x532ed4 | — |
| block_44 | BlockNode | B44 | 0x532edc | — |
| block_45 | BlockNode | B45 | 0x532fa8 | — |
| block_46 | BlockNode | B46 | 0x532fc0 | — |
| block_47 | BlockNode | B47 | 0x532fcc | — |
| block_48 | BlockNode | B48 | 0x532fe4 | — |
| block_49 | BlockNode | B49 | 0x533028 | — |
| block_50 | BlockNode | B50 | 0x533034 | — |
| block_51 | BlockNode | B51 | 0x533038 | — |
| block_52 | BlockNode | B52 | 0x533068 | — |
| block_53 | BlockNode | B53 | 0x533080 | — |
| block_54 | BlockNode | B54 | 0x5330b8 | — |
| block_55 | BlockNode | B55 | 0x5330b8 | — |
| block_56 | BlockNode | B56 | 0x5330c8 | — |
| block_57 | BlockNode | B57 | 0x5330c8 | — |
| block_58 | BlockNode | B58 | 0x5330e4 | — |
| block_59 | BlockNode | B59 | 0x5330e8 | — |
| block_60 | BlockNode | B60 | 0x533118 | — |
| block_61 | BlockNode | B61 | 0x533128 | — |
| block_62 | BlockNode | B62 | 0x5331e8 | — |
| block_63 | BlockNode | B63 | 0x533230 | — |
| block_64 | BlockNode | B64 | 0x533248 | — |
| block_65 | BlockNode | B65 | 0x533358 | — |
| block_66 | BlockNode | B66 | 0x533720 | — |
| block_67 | BlockNode | B67 | 0x53336c | — |
| block_68 | BlockNode | B68 | 0x53337c | — |
| block_69 | BlockNode | B69 | 0x53338c | — |
| block_70 | BlockNode | B70 | 0x5333c0 | — |
| block_71 | BlockNode | B71 | 0x5333d0 | — |
| block_72 | BlockNode | B72 | 0x5333e0 | — |
| block_73 | BlockNode | B73 | 0x533414 | — |
| block_74 | BlockNode | B74 | 0x53325c | — |
| block_75 | BlockNode | B75 | 0x53326c | — |
| block_76 | BlockNode | B76 | 0x53327c | — |
| block_77 | BlockNode | B77 | 0x5332b0 | — |
| block_78 | BlockNode | B78 | 0x5332c0 | — |
| block_79 | BlockNode | B79 | 0x5332d0 | — |
| block_80 | BlockNode | B80 | 0x533304 | — |
| block_81 | BlockNode | B81 | 0x533424 | — |
| block_82 | BlockNode | B82 | 0x533434 | — |
| block_83 | BlockNode | B83 | 0x53345c | — |
| block_84 | BlockNode | B84 | 0x53345c | — |
| block_85 | BlockNode | B85 | 0x533464 | — |
| block_86 | BlockNode | B86 | 0x5335c4 | — |
| block_87 | BlockNode | B87 | 0x533720 | — |
| block_88 | BlockNode | B88 | 0x5335c8 | — |
| block_89 | BlockNode | B89 | 0x5335d0 | — |
| block_90 | BlockNode | B90 | 0x5335e8 | — |
| block_91 | BlockNode | B91 | 0x53361c | — |
| block_92 | BlockNode | B92 | 0x533634 | — |
| block_93 | BlockNode | B93 | 0x533658 | — |
| block_94 | BlockNode | B94 | 0x533670 | — |
| block_95 | BlockNode | B95 | 0x533694 | — |
| block_96 | BlockNode | B96 | 0x5336ac | — |
| block_97 | BlockNode | B97 | 0x53346c | — |
| block_98 | BlockNode | B98 | 0x533474 | — |
| block_99 | BlockNode | B99 | 0x53348c | — |
| block_100 | BlockNode | B100 | 0x5334ac | — |
| block_101 | BlockNode | B101 | 0x5334c4 | — |
| block_102 | BlockNode | B102 | 0x5334fc | — |
| block_103 | BlockNode | B103 | 0x533514 | — |
| block_104 | BlockNode | B104 | 0x533538 | — |
| block_105 | BlockNode | B105 | 0x533550 | — |
| block_106 | BlockNode | B106 | 0x53371c | — |
| stmt_0 | StmtNode | load | 0x532c60 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x532c60 | 1 |
| expr_3 | ExprNode | (unique, 0x1000065f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x532c60 | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000065f, 8), (const, 0x18, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x532c64 | 3 |
| expr_7 | ExprNode | (unique, 0x31400, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_8 | StmtNode | branch | 0x532c64 | 4 |
| expr_9 | ExprNode | None (ram, 0x532c80, 1), (unique, 0x31400, 1) | — | — |
| stmt_10 | StmtNode | call | 0x532c6c | 5 |
| expr_11 | ExprNode | None (ram, 0x325610, 8), (unique, 0x10000db5, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x532c6c | 6 |
| expr_13 | ExprNode | (ram, 0xb0624c, 8) (ram, 0xb0624c, 8), (const, 0x43, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x532c6c | 7 |
| expr_15 | ExprNode | (ram, 0xb06254, 4) (ram, 0xb06254, 4), (const, 0x43, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x532c6c | 8 |
| expr_17 | ExprNode | (ram, 0xb06258, 1) (ram, 0xb06258, 1), (const, 0x43, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x532c6c | 9 |
| expr_19 | ExprNode | (ram, 0xb06260, 8) (ram, 0xb06260, 8), (const, 0x43, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x532c6c | 10 |
| expr_21 | ExprNode | (ram, 0xb06268, 4) (ram, 0xb06268, 4), (const, 0x43, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x532c6c | 11 |
| expr_23 | ExprNode | (ram, 0xb06270, 1) (ram, 0xb06270, 1), (const, 0x43, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x532c6c | 12 |
| expr_25 | ExprNode | (ram, 0xb06278, 8) (ram, 0xb06278, 8), (const, 0x43, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x532c6c | 13 |
| expr_27 | ExprNode | (ram, 0xb06280, 4) (ram, 0xb06280, 4), (const, 0x43, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x532c6c | 14 |
| expr_29 | ExprNode | (ram, 0xb06288, 1) (ram, 0xb06288, 1), (const, 0x43, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x532c6c | 15 |
| expr_31 | ExprNode | (ram, 0xb06290, 8) (ram, 0xb06290, 8), (const, 0x43, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x532c6c | 16 |
| expr_33 | ExprNode | (ram, 0xb06298, 4) (ram, 0xb06298, 4), (const, 0x43, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x532c6c | 17 |
| expr_35 | ExprNode | (ram, 0xb062a0, 1) (ram, 0xb062a0, 1), (const, 0x43, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x532c6c | 18 |
| expr_37 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (const, 0x43, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x532c6c | 19 |
| expr_39 | ExprNode | (stack, 0xffffffffffffff44, 4) (stack, 0xffffffffffffff44, 4), (const, 0x43, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x532c6c | 20 |
| expr_41 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x43, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x532c6c | 21 |
| expr_43 | ExprNode | (ram, 0x9861c0, 2) (ram, 0x9861c0, 2), (const, 0x43, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x532c6c | 22 |
| expr_45 | ExprNode | (ram, 0x9861c4, 2) (ram, 0x9861c4, 2), (const, 0x43, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x532c6c | 23 |
| expr_47 | ExprNode | (ram, 0x9861ca, 2) (ram, 0x9861ca, 2), (const, 0x43, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x532c6c | 24 |
| expr_49 | ExprNode | (ram, 0x9861cc, 2) (ram, 0x9861cc, 2), (const, 0x43, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x532c6c | 25 |
| expr_51 | ExprNode | (ram, 0x9861ce, 2) (ram, 0x9861ce, 2), (const, 0x43, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x532c6c | 26 |
| expr_53 | ExprNode | (ram, 0x9861d0, 2) (ram, 0x9861d0, 2), (const, 0x43, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x532c6c | 27 |
| expr_55 | ExprNode | (ram, 0x9beb48, 4) (ram, 0x9beb48, 4), (const, 0x43, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x532c6c | 28 |
| expr_57 | ExprNode | (ram, 0xa76905, 1) (ram, 0xa76905, 1), (const, 0x43, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x532c6c | 29 |
| expr_59 | ExprNode | (ram, 0xcbb250, 4) (ram, 0xcbb250, 4), (const, 0x43, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x532c6c | 30 |
| expr_61 | ExprNode | (ram, 0xcbb254, 8) (ram, 0xcbb254, 8), (const, 0x43, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x532c6c | 31 |
| expr_63 | ExprNode | (ram, 0xcd7608, 4) (ram, 0xcd7608, 4), (const, 0x43, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x532c6c | 32 |
| expr_65 | ExprNode | (ram, 0xcd760c, 4) (ram, 0xcd760c, 4), (const, 0x43, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x532c6c | 33 |
| expr_67 | ExprNode | (ram, 0xcd7620, 4) (ram, 0xcd7620, 4), (const, 0x43, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x532c6c | 34 |
| expr_69 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x43, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x532c6c | 35 |
| expr_71 | ExprNode | (ram, 0xdeb1e8, 8) (ram, 0xdeb1e8, 8), (const, 0x43, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x532c6c | 36 |
| expr_73 | ExprNode | (ram, 0xe217ac, 4) (ram, 0xe217ac, 4), (const, 0x43, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x532c6c | 37 |
| expr_75 | ExprNode | (unique, 0x10000db5, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_76 | StmtNode | load | 0x532c70 | 38 |
| expr_77 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x532c70 | 39 |
| expr_79 | ExprNode | (unique, 0x1000066f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x532c70 | 40 |
| expr_81 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000066f, 8), (const, 0x18, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x532c74 | 41 |
| expr_83 | ExprNode | (unique, 0x1000067f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x532c74 | 42 |
| expr_85 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000067f, 8), (const, 0x8, 8) | — | — |
| stmt_86 | StmtNode | call | 0x532c78 | 43 |
| expr_87 | ExprNode | None (ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x532c78 | 44 |
| expr_89 | ExprNode | (ram, 0xb0624c, 8) (ram, 0xb0624c, 8), (const, 0x4e, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x532c78 | 45 |
| expr_91 | ExprNode | (ram, 0xb06254, 4) (ram, 0xb06254, 4), (const, 0x4e, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x532c78 | 46 |
| expr_93 | ExprNode | (ram, 0xb06258, 1) (ram, 0xb06258, 1), (const, 0x4e, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x532c78 | 47 |
| expr_95 | ExprNode | (ram, 0xb06260, 8) (ram, 0xb06260, 8), (const, 0x4e, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x532c78 | 48 |
| expr_97 | ExprNode | (ram, 0xb06268, 4) (ram, 0xb06268, 4), (const, 0x4e, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x532c78 | 49 |
| expr_99 | ExprNode | (ram, 0xb06270, 1) (ram, 0xb06270, 1), (const, 0x4e, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x532c78 | 50 |
| expr_101 | ExprNode | (ram, 0xb06278, 8) (ram, 0xb06278, 8), (const, 0x4e, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x532c78 | 51 |
| expr_103 | ExprNode | (ram, 0xb06280, 4) (ram, 0xb06280, 4), (const, 0x4e, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x532c78 | 52 |
| expr_105 | ExprNode | (ram, 0xb06288, 1) (ram, 0xb06288, 1), (const, 0x4e, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x532c78 | 53 |
| expr_107 | ExprNode | (ram, 0xb06290, 8) (ram, 0xb06290, 8), (const, 0x4e, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x532c78 | 54 |
| expr_109 | ExprNode | (ram, 0xb06298, 4) (ram, 0xb06298, 4), (const, 0x4e, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x532c78 | 55 |
| expr_111 | ExprNode | (ram, 0xb062a0, 1) (ram, 0xb062a0, 1), (const, 0x4e, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x532c78 | 56 |
| expr_113 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (const, 0x4e, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x532c78 | 57 |
| expr_115 | ExprNode | (stack, 0xffffffffffffff44, 4) (stack, 0xffffffffffffff44, 4), (const, 0x4e, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x532c78 | 58 |
| expr_117 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x4e, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x532c78 | 59 |
| expr_119 | ExprNode | (ram, 0x9861c0, 2) (ram, 0x9861c0, 2), (const, 0x4e, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x532c78 | 60 |
| expr_121 | ExprNode | (ram, 0x9861c4, 2) (ram, 0x9861c4, 2), (const, 0x4e, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x532c78 | 61 |
| expr_123 | ExprNode | (ram, 0x9861ca, 2) (ram, 0x9861ca, 2), (const, 0x4e, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x532c78 | 62 |
| expr_125 | ExprNode | (ram, 0x9861cc, 2) (ram, 0x9861cc, 2), (const, 0x4e, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x532c78 | 63 |
| expr_127 | ExprNode | (ram, 0x9861ce, 2) (ram, 0x9861ce, 2), (const, 0x4e, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x532c78 | 64 |
| expr_129 | ExprNode | (ram, 0x9861d0, 2) (ram, 0x9861d0, 2), (const, 0x4e, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x532c78 | 65 |
| expr_131 | ExprNode | (ram, 0x9beb48, 4) (ram, 0x9beb48, 4), (const, 0x4e, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x532c78 | 66 |
| expr_133 | ExprNode | (ram, 0xa76905, 1) (ram, 0xa76905, 1), (const, 0x4e, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x532c78 | 67 |
| expr_135 | ExprNode | (ram, 0xcbb250, 4) (ram, 0xcbb250, 4), (const, 0x4e, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x532c78 | 68 |
| expr_137 | ExprNode | (ram, 0xcbb254, 8) (ram, 0xcbb254, 8), (const, 0x4e, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x532c78 | 69 |
| expr_139 | ExprNode | (ram, 0xcd7608, 4) (ram, 0xcd7608, 4), (const, 0x4e, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x532c78 | 70 |
| expr_141 | ExprNode | (ram, 0xcd760c, 4) (ram, 0xcd760c, 4), (const, 0x4e, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x532c78 | 71 |
| expr_143 | ExprNode | (ram, 0xcd7620, 4) (ram, 0xcd7620, 4), (const, 0x4e, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x532c78 | 72 |
| expr_145 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x4e, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x532c78 | 73 |
| expr_147 | ExprNode | (ram, 0xdeb1e8, 8) (ram, 0xdeb1e8, 8), (const, 0x4e, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x532c78 | 74 |
| expr_149 | ExprNode | (ram, 0xe217ac, 4) (ram, 0xe217ac, 4), (const, 0x4e, 4) | — | — |
| stmt_150 | StmtNode | load | 0x532c7c | 75 |
| expr_151 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x532c7c | 76 |
| expr_153 | ExprNode | (unique, 0x1000068f, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x532c7c | 77 |
| expr_155 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000068f, 8), (const, 0x18, 8) | — | — |
| stmt_156 | StmtNode | load | 0x532c80 | 78 |
| expr_157 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x532c80 | 79 |
| expr_159 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x532c80 | 80 |
| expr_161 | ExprNode | (ram, 0xb0624c, 8) (ram, 0xb0624c, 8), (ram, 0xb0624c, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x532c80 | 81 |
| expr_163 | ExprNode | (ram, 0xb06254, 4) (ram, 0xb06254, 4), (ram, 0xb06254, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x532c80 | 82 |
| expr_165 | ExprNode | (ram, 0xb06258, 1) (ram, 0xb06258, 1), (ram, 0xb06258, 1) | — | — |
| stmt_166 | StmtNode | assignment | 0x532c80 | 83 |
| expr_167 | ExprNode | (ram, 0xb06260, 8) (ram, 0xb06260, 8), (ram, 0xb06260, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x532c80 | 84 |
| expr_169 | ExprNode | (ram, 0xb06268, 4) (ram, 0xb06268, 4), (ram, 0xb06268, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x532c80 | 85 |
| expr_171 | ExprNode | (ram, 0xb06270, 1) (ram, 0xb06270, 1), (ram, 0xb06270, 1) | — | — |
| stmt_172 | StmtNode | assignment | 0x532c80 | 86 |
| expr_173 | ExprNode | (ram, 0xb06278, 8) (ram, 0xb06278, 8), (ram, 0xb06278, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x532c80 | 87 |
| expr_175 | ExprNode | (ram, 0xb06280, 4) (ram, 0xb06280, 4), (ram, 0xb06280, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x532c80 | 88 |
| expr_177 | ExprNode | (ram, 0xb06288, 1) (ram, 0xb06288, 1), (ram, 0xb06288, 1) | — | — |
| stmt_178 | StmtNode | assignment | 0x532c80 | 89 |
| expr_179 | ExprNode | (ram, 0xb06290, 8) (ram, 0xb06290, 8), (ram, 0xb06290, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x532c80 | 90 |
| expr_181 | ExprNode | (ram, 0xb06298, 4) (ram, 0xb06298, 4), (ram, 0xb06298, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x532c80 | 91 |
| expr_183 | ExprNode | (ram, 0xb062a0, 1) (ram, 0xb062a0, 1), (ram, 0xb062a0, 1) | — | — |
| stmt_184 | StmtNode | assignment | 0x532c80 | 92 |
| expr_185 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (stack, 0xffff... | — | — |
| stmt_186 | StmtNode | assignment | 0x532c80 | 93 |
| expr_187 | ExprNode | (stack, 0xffffffffffffff44, 4) (stack, 0xffffffffffffff44, 4), (stack, 0xffff... | — | — |
| stmt_188 | StmtNode | assignment | 0x532c80 | 94 |
| expr_189 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (stack, 0xffff... | — | — |
| stmt_190 | StmtNode | assignment | 0x532c80 | 95 |
| expr_191 | ExprNode | (ram, 0x9861c0, 2) (ram, 0x9861c0, 2), (ram, 0x9861c0, 2) | — | — |
| stmt_192 | StmtNode | assignment | 0x532c80 | 96 |
| expr_193 | ExprNode | (ram, 0x9861c4, 2) (ram, 0x9861c4, 2), (ram, 0x9861c4, 2) | — | — |
| stmt_194 | StmtNode | assignment | 0x532c80 | 97 |
| expr_195 | ExprNode | (ram, 0x9861ca, 2) (ram, 0x9861ca, 2), (ram, 0x9861ca, 2) | — | — |
| stmt_196 | StmtNode | assignment | 0x532c80 | 98 |
| expr_197 | ExprNode | (ram, 0x9861cc, 2) (ram, 0x9861cc, 2), (ram, 0x9861cc, 2) | — | — |
| stmt_198 | StmtNode | assignment | 0x532c80 | 99 |
| expr_199 | ExprNode | (ram, 0x9861ce, 2) (ram, 0x9861ce, 2), (ram, 0x9861ce, 2) | — | — |
| stmt_200 | StmtNode | assignment | 0x532c80 | 100 |
| expr_201 | ExprNode | (ram, 0x9861d0, 2) (ram, 0x9861d0, 2), (ram, 0x9861d0, 2) | — | — |
| stmt_202 | StmtNode | assignment | 0x532c80 | 101 |
| expr_203 | ExprNode | (ram, 0x9beb48, 4) (ram, 0x9beb48, 4), (ram, 0x9beb48, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x532c80 | 102 |
| expr_205 | ExprNode | (ram, 0xa76905, 1) (ram, 0xa76905, 1), (ram, 0xa76905, 1) | — | — |
| stmt_206 | StmtNode | assignment | 0x532c80 | 103 |
| expr_207 | ExprNode | (ram, 0xcbb250, 4) (ram, 0xcbb250, 4), (ram, 0xcbb250, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x532c80 | 104 |
| expr_209 | ExprNode | (ram, 0xcbb254, 8) (ram, 0xcbb254, 8), (ram, 0xcbb254, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x532c80 | 105 |
| expr_211 | ExprNode | (ram, 0xcd7608, 4) (ram, 0xcd7608, 4), (ram, 0xcd7608, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x532c80 | 106 |
| expr_213 | ExprNode | (ram, 0xcd760c, 4) (ram, 0xcd760c, 4), (ram, 0xcd760c, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x532c80 | 107 |
| expr_215 | ExprNode | (ram, 0xcd7620, 4) (ram, 0xcd7620, 4), (ram, 0xcd7620, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x532c80 | 108 |
| expr_217 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x532c80 | 109 |
| expr_219 | ExprNode | (ram, 0xdeb1e8, 8) (ram, 0xdeb1e8, 8), (ram, 0xdeb1e8, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x532c80 | 110 |
| expr_221 | ExprNode | (ram, 0xe217ac, 4) (ram, 0xe217ac, 4), (ram, 0xe217ac, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x532c80 | 111 |
| expr_223 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x532c8c | 112 |
| expr_225 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (const, 0x3f75c28f, 4) | — | — |
| stmt_226 | StmtNode | branch | 0x532c90 | 113 |
| expr_227 | ExprNode | None (ram, 0x533720, 1), (register, 0x100, 1) | — | — |
| stmt_228 | StmtNode | load | 0x532c94 | 114 |
| expr_229 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x532c94 | 115 |
| expr_231 | ExprNode | (unique, 0x100006a7, 8) (register, 0x4000, 8), (const, 0x28, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x532c94 | 116 |
| expr_233 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100006a7, 8), (const, 0x1, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x532c98 | 117 |
| expr_235 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000481, 1), (const, 0x0, 1) | — | — |
| stmt_236 | StmtNode | branch | 0x532c98 | 118 |
| expr_237 | ExprNode | None (ram, 0x533720, 1), (unique, 0x30c00, 1) | — | — |
| stmt_238 | StmtNode | assignment | 0x532c98 | 119 |
| expr_239 | ExprNode | (unique, 0x10000480, 1) (unique, 0x10000dbd, 1), (const, 0x1, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x532c98 | 120 |
| expr_241 | ExprNode | (unique, 0x10000481, 1) (unique, 0x10000480, 1), (const, 0x1, 1) | — | — |
| stmt_242 | StmtNode | assignment | 0x532c98 | 121 |
| expr_243 | ExprNode | (unique, 0x10000dbd, 1) (unique, 0x4a100, 1) | — | — |
| stmt_244 | StmtNode | load | 0x532ca0 | 122 |
| expr_245 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x532ca0 | 123 |
| expr_247 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x32, 8) | — | — |
| stmt_248 | StmtNode | assignment | 0x532cac | 124 |
| expr_249 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (register, 0x4048, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x532cac | 125 |
| expr_251 | ExprNode | (register, 0x4040, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_252 | StmtNode | assignment | 0x532cac | 126 |
| expr_253 | ExprNode | (register, 0x4048, 4) (ram, 0x9861ca, 2) | — | — |
| stmt_254 | StmtNode | branch | 0x532cb0 | 127 |
| expr_255 | ExprNode | None (ram, 0x532d04, 1), (register, 0x108, 1) | — | — |
| stmt_256 | StmtNode | assignment | 0x532cc0 | 128 |
| expr_257 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (register, 0x4048, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x532cc0 | 129 |
| expr_259 | ExprNode | (register, 0x4048, 4) (ram, 0x9861cc, 2) | — | — |
| stmt_260 | StmtNode | branch | 0x532cc4 | 130 |
| expr_261 | ExprNode | None (ram, 0x532d04, 1), (register, 0x108, 1) | — | — |
| stmt_262 | StmtNode | assignment | 0x532cd4 | 131 |
| expr_263 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (register, 0x4048, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x532cd4 | 132 |
| expr_265 | ExprNode | (register, 0x4040, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_266 | StmtNode | assignment | 0x532cd4 | 133 |
| expr_267 | ExprNode | (register, 0x4048, 4) (ram, 0x9861ce, 2) | — | — |
| stmt_268 | StmtNode | branch | 0x532cd8 | 134 |
| expr_269 | ExprNode | None (ram, 0x532d04, 1), (register, 0x108, 1) | — | — |
| stmt_270 | StmtNode | assignment | 0x532ce8 | 135 |
| expr_271 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (register, 0x4048, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x532ce8 | 136 |
| expr_273 | ExprNode | (register, 0x4048, 4) (ram, 0x9861d0, 2) | — | — |
| stmt_274 | StmtNode | branch | 0x532cec | 137 |
| expr_275 | ExprNode | None (ram, 0x532d04, 1), (register, 0x108, 1) | — | — |
| stmt_276 | StmtNode | assignment | 0x532cfc | 138 |
| expr_277 | ExprNode | (register, 0x108, 1) (register, 0x4040, 4), (register, 0x4048, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x532cfc | 139 |
| expr_279 | ExprNode | (register, 0x4048, 4) (ram, 0x9861c4, 2) | — | — |
| stmt_280 | StmtNode | branch | 0x532d00 | 140 |
| expr_281 | ExprNode | None (ram, 0x533768, 1), (register, 0x108, 1) | — | — |
| stmt_282 | StmtNode | assignment | 0x532d04 | 141 |
| expr_283 | ExprNode | (register, 0x40b8, 1) (const, 0xd, 1) | — | — |
| stmt_284 | StmtNode | assignment | 0x532d08 | 142 |
| expr_285 | ExprNode | (register, 0x40b8, 1) (register, 0x40b8, 1), (register, 0x40b8, 1) | — | — |
| stmt_286 | StmtNode | call | 0x532d0c | 143 |
| expr_287 | ExprNode | (register, 0x4000, 4) (ram, 0x533784, 8), (register, 0x4000, 8) | — | — |
| stmt_288 | StmtNode | assignment | 0x532d0c | 144 |
| expr_289 | ExprNode | (ram, 0xb0624c, 8) (ram, 0xb0624c, 8), (const, 0xcb, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x532d0c | 145 |
| expr_291 | ExprNode | (ram, 0xb06254, 4) (ram, 0xb06254, 4), (const, 0xcb, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x532d0c | 146 |
| expr_293 | ExprNode | (ram, 0xb06258, 1) (ram, 0xb06258, 1), (const, 0xcb, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x532d0c | 147 |
| expr_295 | ExprNode | (ram, 0xb06260, 8) (ram, 0xb06260, 8), (const, 0xcb, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x532d0c | 148 |
| expr_297 | ExprNode | (ram, 0xb06268, 4) (ram, 0xb06268, 4), (const, 0xcb, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x532d0c | 149 |
| expr_299 | ExprNode | (ram, 0xb06270, 1) (ram, 0xb06270, 1), (const, 0xcb, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x532d0c | 150 |
| expr_301 | ExprNode | (ram, 0xb06278, 8) (ram, 0xb06278, 8), (const, 0xcb, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x532d0c | 151 |
| expr_303 | ExprNode | (ram, 0xb06280, 4) (ram, 0xb06280, 4), (const, 0xcb, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x532d0c | 152 |
| expr_305 | ExprNode | (ram, 0xb06288, 1) (ram, 0xb06288, 1), (const, 0xcb, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x532d0c | 153 |
| expr_307 | ExprNode | (ram, 0xb06290, 8) (ram, 0xb06290, 8), (const, 0xcb, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x532d0c | 154 |
| expr_309 | ExprNode | (ram, 0xb06298, 4) (ram, 0xb06298, 4), (const, 0xcb, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x532d0c | 155 |
| expr_311 | ExprNode | (ram, 0xb062a0, 1) (ram, 0xb062a0, 1), (const, 0xcb, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x532d0c | 156 |
| expr_313 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (const, 0xcb, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x532d0c | 157 |
| expr_315 | ExprNode | (stack, 0xffffffffffffff44, 4) (stack, 0xffffffffffffff44, 4), (const, 0xcb, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x532d0c | 158 |
| expr_317 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0xcb, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x532d0c | 159 |
| expr_319 | ExprNode | (ram, 0x9861c0, 2) (ram, 0x9861c0, 2), (const, 0xcb, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x532d0c | 160 |
| expr_321 | ExprNode | (ram, 0x9861c4, 2) (ram, 0x9861c4, 2), (const, 0xcb, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x532d0c | 161 |
| expr_323 | ExprNode | (ram, 0x9861ca, 2) (ram, 0x9861ca, 2), (const, 0xcb, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x532d0c | 162 |
| expr_325 | ExprNode | (ram, 0x9861cc, 2) (ram, 0x9861cc, 2), (const, 0xcb, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x532d0c | 163 |
| expr_327 | ExprNode | (ram, 0x9861ce, 2) (ram, 0x9861ce, 2), (const, 0xcb, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x532d0c | 164 |
| expr_329 | ExprNode | (ram, 0x9861d0, 2) (ram, 0x9861d0, 2), (const, 0xcb, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x532d0c | 165 |
| expr_331 | ExprNode | (ram, 0x9beb48, 4) (ram, 0x9beb48, 4), (const, 0xcb, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x532d0c | 166 |
| expr_333 | ExprNode | (ram, 0xa76905, 1) (ram, 0xa76905, 1), (const, 0xcb, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x532d0c | 167 |
| expr_335 | ExprNode | (ram, 0xcbb250, 4) (ram, 0xcbb250, 4), (const, 0xcb, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x532d0c | 168 |
| expr_337 | ExprNode | (ram, 0xcbb254, 8) (ram, 0xcbb254, 8), (const, 0xcb, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x532d0c | 169 |
| expr_339 | ExprNode | (ram, 0xcd7608, 4) (ram, 0xcd7608, 4), (const, 0xcb, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x532d0c | 170 |
| expr_341 | ExprNode | (ram, 0xcd760c, 4) (ram, 0xcd760c, 4), (const, 0xcb, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x532d0c | 171 |
| expr_343 | ExprNode | (ram, 0xcd7620, 4) (ram, 0xcd7620, 4), (const, 0xcb, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x532d0c | 172 |
| expr_345 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xcb, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x532d0c | 173 |
| expr_347 | ExprNode | (ram, 0xdeb1e8, 8) (ram, 0xdeb1e8, 8), (const, 0xcb, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x532d0c | 174 |
| expr_349 | ExprNode | (ram, 0xe217ac, 4) (ram, 0xe217ac, 4), (const, 0xcb, 4) | — | — |
| stmt_350 | StmtNode | call | 0x532d14 | 175 |
| expr_351 | ExprNode | (register, 0x4000, 1) (ram, 0x330c50, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x532d14 | 176 |
| expr_353 | ExprNode | (ram, 0xb0624c, 8) (ram, 0xb0624c, 8), (const, 0xce, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x532d14 | 177 |
| expr_355 | ExprNode | (ram, 0xb06254, 4) (ram, 0xb06254, 4), (const, 0xce, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x532d14 | 178 |
| expr_357 | ExprNode | (ram, 0xb06258, 1) (ram, 0xb06258, 1), (const, 0xce, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x532d14 | 179 |
| expr_359 | ExprNode | (ram, 0xb06260, 8) (ram, 0xb06260, 8), (const, 0xce, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x532d14 | 180 |
| expr_361 | ExprNode | (ram, 0xb06268, 4) (ram, 0xb06268, 4), (const, 0xce, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x532d14 | 181 |
| expr_363 | ExprNode | (ram, 0xb06270, 1) (ram, 0xb06270, 1), (const, 0xce, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x532d14 | 182 |
| expr_365 | ExprNode | (ram, 0xb06278, 8) (ram, 0xb06278, 8), (const, 0xce, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x532d14 | 183 |
| expr_367 | ExprNode | (ram, 0xb06280, 4) (ram, 0xb06280, 4), (const, 0xce, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x532d14 | 184 |
| expr_369 | ExprNode | (ram, 0xb06288, 1) (ram, 0xb06288, 1), (const, 0xce, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x532d14 | 185 |
| expr_371 | ExprNode | (ram, 0xb06290, 8) (ram, 0xb06290, 8), (const, 0xce, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x532d14 | 186 |
| expr_373 | ExprNode | (ram, 0xb06298, 4) (ram, 0xb06298, 4), (const, 0xce, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x532d14 | 187 |
| expr_375 | ExprNode | (ram, 0xb062a0, 1) (ram, 0xb062a0, 1), (const, 0xce, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x532d14 | 188 |
| expr_377 | ExprNode | (stack, 0xffffffffffffff40, 4) (stack, 0xffffffffffffff40, 4), (const, 0xce, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x532d14 | 189 |
| expr_379 | ExprNode | (stack, 0xffffffffffffff44, 4) (stack, 0xffffffffffffff44, 4), (const, 0xce, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x532d14 | 190 |
| expr_381 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0xce, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x532d14 | 191 |
| expr_383 | ExprNode | (ram, 0x9861c0, 2) (ram, 0x9861c0, 2), (const, 0xce, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x532d14 | 192 |
| expr_385 | ExprNode | (ram, 0x9861c4, 2) (ram, 0x9861c4, 2), (const, 0xce, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x532d14 | 193 |
| expr_387 | ExprNode | (ram, 0x9861ca, 2) (ram, 0x9861ca, 2), (const, 0xce, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x532d14 | 194 |
| expr_389 | ExprNode | (ram, 0x9861cc, 2) (ram, 0x9861cc, 2), (const, 0xce, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x532d14 | 195 |
| expr_391 | ExprNode | (ram, 0x9861ce, 2) (ram, 0x9861ce, 2), (const, 0xce, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x532c60 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x532c60 | (unique, 0x1000065f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000065f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 2 | 0x532c60 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000065f, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000065f, 8), (const, 0x18, 8) | inferred |
| 3 | 0x532c64 | (unique, 0x31400, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 4 | 0x532c64 | if ((unique, 0x31400, 1)) goto (ram, 0x532c80, 1) |  | (ram, 0x532c80, 1), (unique, 0x31400, 1) | inferred |
| 5 | 0x532c6c | (ram, 0x325610, 8)((unique, 0x10000db5, 8)) |  | (ram, 0x325610, 8), (unique, 0x10000db5, 8) | inferred |
| 6 | 0x532c6c | (ram, 0xb0624c, 8) = indirect((ram, 0xb0624c, 8), (const, 0x43, 4)) | (ram, 0xb0624c, 8) | (ram, 0xb0624c, 8), (const, 0x43, 4) | inferred |
| 7 | 0x532c6c | (ram, 0xb06254, 4) = indirect((ram, 0xb06254, 4), (const, 0x43, 4)) | (ram, 0xb06254, 4) | (ram, 0xb06254, 4), (const, 0x43, 4) | inferred |
| 8 | 0x532c6c | (ram, 0xb06258, 1) = indirect((ram, 0xb06258, 1), (const, 0x43, 4)) | (ram, 0xb06258, 1) | (ram, 0xb06258, 1), (const, 0x43, 4) | inferred |
| 9 | 0x532c6c | (ram, 0xb06260, 8) = indirect((ram, 0xb06260, 8), (const, 0x43, 4)) | (ram, 0xb06260, 8) | (ram, 0xb06260, 8), (const, 0x43, 4) | inferred |
| 10 | 0x532c6c | (ram, 0xb06268, 4) = indirect((ram, 0xb06268, 4), (const, 0x43, 4)) | (ram, 0xb06268, 4) | (ram, 0xb06268, 4), (const, 0x43, 4) | inferred |
| 11 | 0x532c6c | (ram, 0xb06270, 1) = indirect((ram, 0xb06270, 1), (const, 0x43, 4)) | (ram, 0xb06270, 1) | (ram, 0xb06270, 1), (const, 0x43, 4) | inferred |
| 12 | 0x532c6c | (ram, 0xb06278, 8) = indirect((ram, 0xb06278, 8), (const, 0x43, 4)) | (ram, 0xb06278, 8) | (ram, 0xb06278, 8), (const, 0x43, 4) | inferred |
| 13 | 0x532c6c | (ram, 0xb06280, 4) = indirect((ram, 0xb06280, 4), (const, 0x43, 4)) | (ram, 0xb06280, 4) | (ram, 0xb06280, 4), (const, 0x43, 4) | inferred |
| 14 | 0x532c6c | (ram, 0xb06288, 1) = indirect((ram, 0xb06288, 1), (const, 0x43, 4)) | (ram, 0xb06288, 1) | (ram, 0xb06288, 1), (const, 0x43, 4) | inferred |
| 15 | 0x532c6c | (ram, 0xb06290, 8) = indirect((ram, 0xb06290, 8), (const, 0x43, 4)) | (ram, 0xb06290, 8) | (ram, 0xb06290, 8), (const, 0x43, 4) | inferred |
| 16 | 0x532c6c | (ram, 0xb06298, 4) = indirect((ram, 0xb06298, 4), (const, 0x43, 4)) | (ram, 0xb06298, 4) | (ram, 0xb06298, 4), (const, 0x43, 4) | inferred |
| 17 | 0x532c6c | (ram, 0xb062a0, 1) = indirect((ram, 0xb062a0, 1), (const, 0x43, 4)) | (ram, 0xb062a0, 1) | (ram, 0xb062a0, 1), (const, 0x43, 4) | inferred |
| 18 | 0x532c6c | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x43, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x43, 4) | inferred |
| 19 | 0x532c6c | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x43, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x43, 4) | inferred |
| 20 | 0x532c6c | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x43, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x43, 4) | inferred |
| 21 | 0x532c6c | (ram, 0x9861c0, 2) = indirect((ram, 0x9861c0, 2), (const, 0x43, 4)) | (ram, 0x9861c0, 2) | (ram, 0x9861c0, 2), (const, 0x43, 4) | inferred |
| 22 | 0x532c6c | (ram, 0x9861c4, 2) = indirect((ram, 0x9861c4, 2), (const, 0x43, 4)) | (ram, 0x9861c4, 2) | (ram, 0x9861c4, 2), (const, 0x43, 4) | inferred |
| 23 | 0x532c6c | (ram, 0x9861ca, 2) = indirect((ram, 0x9861ca, 2), (const, 0x43, 4)) | (ram, 0x9861ca, 2) | (ram, 0x9861ca, 2), (const, 0x43, 4) | inferred |
| 24 | 0x532c6c | (ram, 0x9861cc, 2) = indirect((ram, 0x9861cc, 2), (const, 0x43, 4)) | (ram, 0x9861cc, 2) | (ram, 0x9861cc, 2), (const, 0x43, 4) | inferred |
| 25 | 0x532c6c | (ram, 0x9861ce, 2) = indirect((ram, 0x9861ce, 2), (const, 0x43, 4)) | (ram, 0x9861ce, 2) | (ram, 0x9861ce, 2), (const, 0x43, 4) | inferred |
| 26 | 0x532c6c | (ram, 0x9861d0, 2) = indirect((ram, 0x9861d0, 2), (const, 0x43, 4)) | (ram, 0x9861d0, 2) | (ram, 0x9861d0, 2), (const, 0x43, 4) | inferred |
| 27 | 0x532c6c | (ram, 0x9beb48, 4) = indirect((ram, 0x9beb48, 4), (const, 0x43, 4)) | (ram, 0x9beb48, 4) | (ram, 0x9beb48, 4), (const, 0x43, 4) | inferred |
| 28 | 0x532c6c | (ram, 0xa76905, 1) = indirect((ram, 0xa76905, 1), (const, 0x43, 4)) | (ram, 0xa76905, 1) | (ram, 0xa76905, 1), (const, 0x43, 4) | inferred |
| 29 | 0x532c6c | (ram, 0xcbb250, 4) = indirect((ram, 0xcbb250, 4), (const, 0x43, 4)) | (ram, 0xcbb250, 4) | (ram, 0xcbb250, 4), (const, 0x43, 4) | inferred |
| 30 | 0x532c6c | (ram, 0xcbb254, 8) = indirect((ram, 0xcbb254, 8), (const, 0x43, 4)) | (ram, 0xcbb254, 8) | (ram, 0xcbb254, 8), (const, 0x43, 4) | inferred |
| 31 | 0x532c6c | (ram, 0xcd7608, 4) = indirect((ram, 0xcd7608, 4), (const, 0x43, 4)) | (ram, 0xcd7608, 4) | (ram, 0xcd7608, 4), (const, 0x43, 4) | inferred |
| 32 | 0x532c6c | (ram, 0xcd760c, 4) = indirect((ram, 0xcd760c, 4), (const, 0x43, 4)) | (ram, 0xcd760c, 4) | (ram, 0xcd760c, 4), (const, 0x43, 4) | inferred |
| 33 | 0x532c6c | (ram, 0xcd7620, 4) = indirect((ram, 0xcd7620, 4), (const, 0x43, 4)) | (ram, 0xcd7620, 4) | (ram, 0xcd7620, 4), (const, 0x43, 4) | inferred |
| 34 | 0x532c6c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x43, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x43, 4) | inferred |
| 35 | 0x532c6c | (ram, 0xdeb1e8, 8) = indirect((ram, 0xdeb1e8, 8), (const, 0x43, 4)) | (ram, 0xdeb1e8, 8) | (ram, 0xdeb1e8, 8), (const, 0x43, 4) | inferred |
| 36 | 0x532c6c | (ram, 0xe217ac, 4) = indirect((ram, 0xe217ac, 4), (const, 0x43, 4)) | (ram, 0xe217ac, 4) | (ram, 0xe217ac, 4), (const, 0x43, 4) | inferred |
| 37 | 0x532c6c | (unique, 0x10000db5, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000db5, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 38 | 0x532c70 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 39 | 0x532c70 | (unique, 0x1000066f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000066f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 40 | 0x532c70 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000066f, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000066f, 8), (const, 0x18, 8) | inferred |
| 41 | 0x532c74 | (unique, 0x1000067f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000067f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 42 | 0x532c74 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000067f, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000067f, 8), (const, 0x8, 8) | inferred |
| 43 | 0x532c78 | (ram, 0x31a790, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) |  | (ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 44 | 0x532c78 | (ram, 0xb0624c, 8) = indirect((ram, 0xb0624c, 8), (const, 0x4e, 4)) | (ram, 0xb0624c, 8) | (ram, 0xb0624c, 8), (const, 0x4e, 4) | inferred |
| 45 | 0x532c78 | (ram, 0xb06254, 4) = indirect((ram, 0xb06254, 4), (const, 0x4e, 4)) | (ram, 0xb06254, 4) | (ram, 0xb06254, 4), (const, 0x4e, 4) | inferred |
| 46 | 0x532c78 | (ram, 0xb06258, 1) = indirect((ram, 0xb06258, 1), (const, 0x4e, 4)) | (ram, 0xb06258, 1) | (ram, 0xb06258, 1), (const, 0x4e, 4) | inferred |
| 47 | 0x532c78 | (ram, 0xb06260, 8) = indirect((ram, 0xb06260, 8), (const, 0x4e, 4)) | (ram, 0xb06260, 8) | (ram, 0xb06260, 8), (const, 0x4e, 4) | inferred |
| 48 | 0x532c78 | (ram, 0xb06268, 4) = indirect((ram, 0xb06268, 4), (const, 0x4e, 4)) | (ram, 0xb06268, 4) | (ram, 0xb06268, 4), (const, 0x4e, 4) | inferred |
| 49 | 0x532c78 | (ram, 0xb06270, 1) = indirect((ram, 0xb06270, 1), (const, 0x4e, 4)) | (ram, 0xb06270, 1) | (ram, 0xb06270, 1), (const, 0x4e, 4) | inferred |
| 50 | 0x532c78 | (ram, 0xb06278, 8) = indirect((ram, 0xb06278, 8), (const, 0x4e, 4)) | (ram, 0xb06278, 8) | (ram, 0xb06278, 8), (const, 0x4e, 4) | inferred |
| 51 | 0x532c78 | (ram, 0xb06280, 4) = indirect((ram, 0xb06280, 4), (const, 0x4e, 4)) | (ram, 0xb06280, 4) | (ram, 0xb06280, 4), (const, 0x4e, 4) | inferred |
| 52 | 0x532c78 | (ram, 0xb06288, 1) = indirect((ram, 0xb06288, 1), (const, 0x4e, 4)) | (ram, 0xb06288, 1) | (ram, 0xb06288, 1), (const, 0x4e, 4) | inferred |
| 53 | 0x532c78 | (ram, 0xb06290, 8) = indirect((ram, 0xb06290, 8), (const, 0x4e, 4)) | (ram, 0xb06290, 8) | (ram, 0xb06290, 8), (const, 0x4e, 4) | inferred |
| 54 | 0x532c78 | (ram, 0xb06298, 4) = indirect((ram, 0xb06298, 4), (const, 0x4e, 4)) | (ram, 0xb06298, 4) | (ram, 0xb06298, 4), (const, 0x4e, 4) | inferred |
| 55 | 0x532c78 | (ram, 0xb062a0, 1) = indirect((ram, 0xb062a0, 1), (const, 0x4e, 4)) | (ram, 0xb062a0, 1) | (ram, 0xb062a0, 1), (const, 0x4e, 4) | inferred |
| 56 | 0x532c78 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x4e, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x4e, 4) | inferred |
| 57 | 0x532c78 | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x4e, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x4e, 4) | inferred |
| 58 | 0x532c78 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x4e, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x4e, 4) | inferred |
| 59 | 0x532c78 | (ram, 0x9861c0, 2) = indirect((ram, 0x9861c0, 2), (const, 0x4e, 4)) | (ram, 0x9861c0, 2) | (ram, 0x9861c0, 2), (const, 0x4e, 4) | inferred |
| 60 | 0x532c78 | (ram, 0x9861c4, 2) = indirect((ram, 0x9861c4, 2), (const, 0x4e, 4)) | (ram, 0x9861c4, 2) | (ram, 0x9861c4, 2), (const, 0x4e, 4) | inferred |
| 61 | 0x532c78 | (ram, 0x9861ca, 2) = indirect((ram, 0x9861ca, 2), (const, 0x4e, 4)) | (ram, 0x9861ca, 2) | (ram, 0x9861ca, 2), (const, 0x4e, 4) | inferred |
| 62 | 0x532c78 | (ram, 0x9861cc, 2) = indirect((ram, 0x9861cc, 2), (const, 0x4e, 4)) | (ram, 0x9861cc, 2) | (ram, 0x9861cc, 2), (const, 0x4e, 4) | inferred |
| 63 | 0x532c78 | (ram, 0x9861ce, 2) = indirect((ram, 0x9861ce, 2), (const, 0x4e, 4)) | (ram, 0x9861ce, 2) | (ram, 0x9861ce, 2), (const, 0x4e, 4) | inferred |
| 64 | 0x532c78 | (ram, 0x9861d0, 2) = indirect((ram, 0x9861d0, 2), (const, 0x4e, 4)) | (ram, 0x9861d0, 2) | (ram, 0x9861d0, 2), (const, 0x4e, 4) | inferred |
| 65 | 0x532c78 | (ram, 0x9beb48, 4) = indirect((ram, 0x9beb48, 4), (const, 0x4e, 4)) | (ram, 0x9beb48, 4) | (ram, 0x9beb48, 4), (const, 0x4e, 4) | inferred |
| 66 | 0x532c78 | (ram, 0xa76905, 1) = indirect((ram, 0xa76905, 1), (const, 0x4e, 4)) | (ram, 0xa76905, 1) | (ram, 0xa76905, 1), (const, 0x4e, 4) | inferred |
| 67 | 0x532c78 | (ram, 0xcbb250, 4) = indirect((ram, 0xcbb250, 4), (const, 0x4e, 4)) | (ram, 0xcbb250, 4) | (ram, 0xcbb250, 4), (const, 0x4e, 4) | inferred |
| 68 | 0x532c78 | (ram, 0xcbb254, 8) = indirect((ram, 0xcbb254, 8), (const, 0x4e, 4)) | (ram, 0xcbb254, 8) | (ram, 0xcbb254, 8), (const, 0x4e, 4) | inferred |
| 69 | 0x532c78 | (ram, 0xcd7608, 4) = indirect((ram, 0xcd7608, 4), (const, 0x4e, 4)) | (ram, 0xcd7608, 4) | (ram, 0xcd7608, 4), (const, 0x4e, 4) | inferred |
| 70 | 0x532c78 | (ram, 0xcd760c, 4) = indirect((ram, 0xcd760c, 4), (const, 0x4e, 4)) | (ram, 0xcd760c, 4) | (ram, 0xcd760c, 4), (const, 0x4e, 4) | inferred |
| 71 | 0x532c78 | (ram, 0xcd7620, 4) = indirect((ram, 0xcd7620, 4), (const, 0x4e, 4)) | (ram, 0xcd7620, 4) | (ram, 0xcd7620, 4), (const, 0x4e, 4) | inferred |
| 72 | 0x532c78 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x4e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x4e, 4) | inferred |
| 73 | 0x532c78 | (ram, 0xdeb1e8, 8) = indirect((ram, 0xdeb1e8, 8), (const, 0x4e, 4)) | (ram, 0xdeb1e8, 8) | (ram, 0xdeb1e8, 8), (const, 0x4e, 4) | inferred |
| 74 | 0x532c78 | (ram, 0xe217ac, 4) = indirect((ram, 0xe217ac, 4), (const, 0x4e, 4)) | (ram, 0xe217ac, 4) | (ram, 0xe217ac, 4), (const, 0x4e, 4) | inferred |
| 75 | 0x532c7c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 76 | 0x532c7c | (unique, 0x1000068f, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000068f, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 77 | 0x532c7c | (unique, 0xc200, 8) = ptrsub((unique, 0x1000068f, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000068f, 8), (const, 0x18, 8) | inferred |
| 78 | 0x532c80 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 79 | 0x532c80 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 80 | 0x532c80 | (ram, 0xb0624c, 8) = phi((ram, 0xb0624c, 8), (ram, 0xb0624c, 8)) | (ram, 0xb0624c, 8) | (ram, 0xb0624c, 8), (ram, 0xb0624c, 8) | inferred |
| 81 | 0x532c80 | (ram, 0xb06254, 4) = phi((ram, 0xb06254, 4), (ram, 0xb06254, 4)) | (ram, 0xb06254, 4) | (ram, 0xb06254, 4), (ram, 0xb06254, 4) | inferred |
| 82 | 0x532c80 | (ram, 0xb06258, 1) = phi((ram, 0xb06258, 1), (ram, 0xb06258, 1)) | (ram, 0xb06258, 1) | (ram, 0xb06258, 1), (ram, 0xb06258, 1) | inferred |
| 83 | 0x532c80 | (ram, 0xb06260, 8) = phi((ram, 0xb06260, 8), (ram, 0xb06260, 8)) | (ram, 0xb06260, 8) | (ram, 0xb06260, 8), (ram, 0xb06260, 8) | inferred |
| 84 | 0x532c80 | (ram, 0xb06268, 4) = phi((ram, 0xb06268, 4), (ram, 0xb06268, 4)) | (ram, 0xb06268, 4) | (ram, 0xb06268, 4), (ram, 0xb06268, 4) | inferred |
| 85 | 0x532c80 | (ram, 0xb06270, 1) = phi((ram, 0xb06270, 1), (ram, 0xb06270, 1)) | (ram, 0xb06270, 1) | (ram, 0xb06270, 1), (ram, 0xb06270, 1) | inferred |
| 86 | 0x532c80 | (ram, 0xb06278, 8) = phi((ram, 0xb06278, 8), (ram, 0xb06278, 8)) | (ram, 0xb06278, 8) | (ram, 0xb06278, 8), (ram, 0xb06278, 8) | inferred |
| 87 | 0x532c80 | (ram, 0xb06280, 4) = phi((ram, 0xb06280, 4), (ram, 0xb06280, 4)) | (ram, 0xb06280, 4) | (ram, 0xb06280, 4), (ram, 0xb06280, 4) | inferred |
| 88 | 0x532c80 | (ram, 0xb06288, 1) = phi((ram, 0xb06288, 1), (ram, 0xb06288, 1)) | (ram, 0xb06288, 1) | (ram, 0xb06288, 1), (ram, 0xb06288, 1) | inferred |
| 89 | 0x532c80 | (ram, 0xb06290, 8) = phi((ram, 0xb06290, 8), (ram, 0xb06290, 8)) | (ram, 0xb06290, 8) | (ram, 0xb06290, 8), (ram, 0xb06290, 8) | inferred |
| 90 | 0x532c80 | (ram, 0xb06298, 4) = phi((ram, 0xb06298, 4), (ram, 0xb06298, 4)) | (ram, 0xb06298, 4) | (ram, 0xb06298, 4), (ram, 0xb06298, 4) | inferred |
| 91 | 0x532c80 | (ram, 0xb062a0, 1) = phi((ram, 0xb062a0, 1), (ram, 0xb062a0, 1)) | (ram, 0xb062a0, 1) | (ram, 0xb062a0, 1), (ram, 0xb062a0, 1) | inferred |
| 92 | 0x532c80 | (stack, 0xffffffffffffff40, 4) = phi((stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4) | inferred |
| 93 | 0x532c80 | (stack, 0xffffffffffffff44, 4) = phi((stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4) | inferred |
| 94 | 0x532c80 | (stack, 0xffffffffffffff48, 4) = phi((stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4) | inferred |
| 95 | 0x532c80 | (ram, 0x9861c0, 2) = phi((ram, 0x9861c0, 2), (ram, 0x9861c0, 2)) | (ram, 0x9861c0, 2) | (ram, 0x9861c0, 2), (ram, 0x9861c0, 2) | inferred |
| 96 | 0x532c80 | (ram, 0x9861c4, 2) = phi((ram, 0x9861c4, 2), (ram, 0x9861c4, 2)) | (ram, 0x9861c4, 2) | (ram, 0x9861c4, 2), (ram, 0x9861c4, 2) | inferred |
| 97 | 0x532c80 | (ram, 0x9861ca, 2) = phi((ram, 0x9861ca, 2), (ram, 0x9861ca, 2)) | (ram, 0x9861ca, 2) | (ram, 0x9861ca, 2), (ram, 0x9861ca, 2) | inferred |
| 98 | 0x532c80 | (ram, 0x9861cc, 2) = phi((ram, 0x9861cc, 2), (ram, 0x9861cc, 2)) | (ram, 0x9861cc, 2) | (ram, 0x9861cc, 2), (ram, 0x9861cc, 2) | inferred |
| 99 | 0x532c80 | (ram, 0x9861ce, 2) = phi((ram, 0x9861ce, 2), (ram, 0x9861ce, 2)) | (ram, 0x9861ce, 2) | (ram, 0x9861ce, 2), (ram, 0x9861ce, 2) | inferred |
| 100 | 0x532c80 | (ram, 0x9861d0, 2) = phi((ram, 0x9861d0, 2), (ram, 0x9861d0, 2)) | (ram, 0x9861d0, 2) | (ram, 0x9861d0, 2), (ram, 0x9861d0, 2) | inferred |
| 101 | 0x532c80 | (ram, 0x9beb48, 4) = phi((ram, 0x9beb48, 4), (ram, 0x9beb48, 4)) | (ram, 0x9beb48, 4) | (ram, 0x9beb48, 4), (ram, 0x9beb48, 4) | inferred |
| 102 | 0x532c80 | (ram, 0xa76905, 1) = phi((ram, 0xa76905, 1), (ram, 0xa76905, 1)) | (ram, 0xa76905, 1) | (ram, 0xa76905, 1), (ram, 0xa76905, 1) | inferred |
| 103 | 0x532c80 | (ram, 0xcbb250, 4) = phi((ram, 0xcbb250, 4), (ram, 0xcbb250, 4)) | (ram, 0xcbb250, 4) | (ram, 0xcbb250, 4), (ram, 0xcbb250, 4) | inferred |
| 104 | 0x532c80 | (ram, 0xcbb254, 8) = phi((ram, 0xcbb254, 8), (ram, 0xcbb254, 8)) | (ram, 0xcbb254, 8) | (ram, 0xcbb254, 8), (ram, 0xcbb254, 8) | inferred |
| 105 | 0x532c80 | (ram, 0xcd7608, 4) = phi((ram, 0xcd7608, 4), (ram, 0xcd7608, 4)) | (ram, 0xcd7608, 4) | (ram, 0xcd7608, 4), (ram, 0xcd7608, 4) | inferred |
| 106 | 0x532c80 | (ram, 0xcd760c, 4) = phi((ram, 0xcd760c, 4), (ram, 0xcd760c, 4)) | (ram, 0xcd760c, 4) | (ram, 0xcd760c, 4), (ram, 0xcd760c, 4) | inferred |
| 107 | 0x532c80 | (ram, 0xcd7620, 4) = phi((ram, 0xcd7620, 4), (ram, 0xcd7620, 4)) | (ram, 0xcd7620, 4) | (ram, 0xcd7620, 4), (ram, 0xcd7620, 4) | inferred |
| 108 | 0x532c80 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 109 | 0x532c80 | (ram, 0xdeb1e8, 8) = phi((ram, 0xdeb1e8, 8), (ram, 0xdeb1e8, 8)) | (ram, 0xdeb1e8, 8) | (ram, 0xdeb1e8, 8), (ram, 0xdeb1e8, 8) | inferred |
| 110 | 0x532c80 | (ram, 0xe217ac, 4) = phi((ram, 0xe217ac, 4), (ram, 0xe217ac, 4)) | (ram, 0xe217ac, 4) | (ram, 0xe217ac, 4), (ram, 0xe217ac, 4) | inferred |
| 111 | 0x532c80 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 112 | 0x532c8c | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x3f75c28f, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x3f75c28f, 4) | inferred |
| 113 | 0x532c90 | if ((register, 0x100, 1)) goto (ram, 0x533720, 1) |  | (ram, 0x533720, 1), (register, 0x100, 1) | inferred |
| 114 | 0x532c94 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 115 | 0x532c94 | (unique, 0x100006a7, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x100006a7, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 116 | 0x532c94 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100006a7, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x100006a7, 8), (const, 0x1, 8) | inferred |
| 117 | 0x532c98 | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000481, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000481, 1), (const, 0x0, 1) | inferred |
| 118 | 0x532c98 | if ((unique, 0x30c00, 1)) goto (ram, 0x533720, 1) |  | (ram, 0x533720, 1), (unique, 0x30c00, 1) | inferred |
| 119 | 0x532c98 | (unique, 0x10000480, 1) = int_right((unique, 0x10000dbd, 1), (const, 0x1, 4)) | (unique, 0x10000480, 1) | (unique, 0x10000dbd, 1), (const, 0x1, 4) | inferred |
| 120 | 0x532c98 | (unique, 0x10000481, 1) = int_and((unique, 0x10000480, 1), (const, 0x1, 1)) | (unique, 0x10000481, 1) | (unique, 0x10000480, 1), (const, 0x1, 1) | inferred |
| 121 | 0x532c98 | (unique, 0x10000dbd, 1) = cast((unique, 0x4a100, 1)) | (unique, 0x10000dbd, 1) | (unique, 0x4a100, 1) | inferred |
| 122 | 0x532ca0 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 123 | 0x532ca0 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x32, 8) | inferred |
| 124 | 0x532cac | (register, 0x108, 1) = int_equal((register, 0x4040, 4), (register, 0x4048, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (register, 0x4048, 4) | inferred |
| 125 | 0x532cac | (register, 0x4040, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4040, 4) | (unique, 0x4bb00, 2) | inferred |
| 126 | 0x532cac | (register, 0x4048, 4) = int_zext((ram, 0x9861ca, 2)) | (register, 0x4048, 4) | (ram, 0x9861ca, 2) | inferred |
| 127 | 0x532cb0 | if ((register, 0x108, 1)) goto (ram, 0x532d04, 1) |  | (ram, 0x532d04, 1), (register, 0x108, 1) | inferred |
| 128 | 0x532cc0 | (register, 0x108, 1) = int_equal((register, 0x4040, 4), (register, 0x4048, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (register, 0x4048, 4) | inferred |
| 129 | 0x532cc0 | (register, 0x4048, 4) = int_zext((ram, 0x9861cc, 2)) | (register, 0x4048, 4) | (ram, 0x9861cc, 2) | inferred |
| 130 | 0x532cc4 | if ((register, 0x108, 1)) goto (ram, 0x532d04, 1) |  | (ram, 0x532d04, 1), (register, 0x108, 1) | inferred |
| 131 | 0x532cd4 | (register, 0x108, 1) = int_equal((register, 0x4040, 4), (register, 0x4048, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (register, 0x4048, 4) | inferred |
| 132 | 0x532cd4 | (register, 0x4040, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x4040, 4) | (unique, 0x4bb00, 2) | inferred |
| 133 | 0x532cd4 | (register, 0x4048, 4) = int_zext((ram, 0x9861ce, 2)) | (register, 0x4048, 4) | (ram, 0x9861ce, 2) | inferred |
| 134 | 0x532cd8 | if ((register, 0x108, 1)) goto (ram, 0x532d04, 1) |  | (ram, 0x532d04, 1), (register, 0x108, 1) | inferred |
| 135 | 0x532ce8 | (register, 0x108, 1) = int_equal((register, 0x4040, 4), (register, 0x4048, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (register, 0x4048, 4) | inferred |
| 136 | 0x532ce8 | (register, 0x4048, 4) = int_zext((ram, 0x9861d0, 2)) | (register, 0x4048, 4) | (ram, 0x9861d0, 2) | inferred |
| 137 | 0x532cec | if ((register, 0x108, 1)) goto (ram, 0x532d04, 1) |  | (ram, 0x532d04, 1), (register, 0x108, 1) | inferred |
| 138 | 0x532cfc | (register, 0x108, 1) = int_equal((register, 0x4040, 4), (register, 0x4048, 4)) | (register, 0x108, 1) | (register, 0x4040, 4), (register, 0x4048, 4) | inferred |
| 139 | 0x532cfc | (register, 0x4048, 4) = int_zext((ram, 0x9861c4, 2)) | (register, 0x4048, 4) | (ram, 0x9861c4, 2) | inferred |
| 140 | 0x532d00 | if ((register, 0x108, 1)) goto (ram, 0x533768, 1) |  | (ram, 0x533768, 1), (register, 0x108, 1) | inferred |
| 141 | 0x532d04 | (register, 0x40b8, 1) = copy((const, 0xd, 1)) | (register, 0x40b8, 1) | (const, 0xd, 1) | inferred |
| 142 | 0x532d08 | (register, 0x40b8, 1) = phi((register, 0x40b8, 1), (register, 0x40b8, 1)) | (register, 0x40b8, 1) | (register, 0x40b8, 1), (register, 0x40b8, 1) | inferred |
| 143 | 0x532d0c | (register, 0x4000, 4) = (ram, 0x533784, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x533784, 8), (register, 0x4000, 8) | inferred |
| 144 | 0x532d0c | (ram, 0xb0624c, 8) = indirect((ram, 0xb0624c, 8), (const, 0xcb, 4)) | (ram, 0xb0624c, 8) | (ram, 0xb0624c, 8), (const, 0xcb, 4) | inferred |
| 145 | 0x532d0c | (ram, 0xb06254, 4) = indirect((ram, 0xb06254, 4), (const, 0xcb, 4)) | (ram, 0xb06254, 4) | (ram, 0xb06254, 4), (const, 0xcb, 4) | inferred |
| 146 | 0x532d0c | (ram, 0xb06258, 1) = indirect((ram, 0xb06258, 1), (const, 0xcb, 4)) | (ram, 0xb06258, 1) | (ram, 0xb06258, 1), (const, 0xcb, 4) | inferred |
| 147 | 0x532d0c | (ram, 0xb06260, 8) = indirect((ram, 0xb06260, 8), (const, 0xcb, 4)) | (ram, 0xb06260, 8) | (ram, 0xb06260, 8), (const, 0xcb, 4) | inferred |
| 148 | 0x532d0c | (ram, 0xb06268, 4) = indirect((ram, 0xb06268, 4), (const, 0xcb, 4)) | (ram, 0xb06268, 4) | (ram, 0xb06268, 4), (const, 0xcb, 4) | inferred |
| 149 | 0x532d0c | (ram, 0xb06270, 1) = indirect((ram, 0xb06270, 1), (const, 0xcb, 4)) | (ram, 0xb06270, 1) | (ram, 0xb06270, 1), (const, 0xcb, 4) | inferred |
| 150 | 0x532d0c | (ram, 0xb06278, 8) = indirect((ram, 0xb06278, 8), (const, 0xcb, 4)) | (ram, 0xb06278, 8) | (ram, 0xb06278, 8), (const, 0xcb, 4) | inferred |
| 151 | 0x532d0c | (ram, 0xb06280, 4) = indirect((ram, 0xb06280, 4), (const, 0xcb, 4)) | (ram, 0xb06280, 4) | (ram, 0xb06280, 4), (const, 0xcb, 4) | inferred |
| 152 | 0x532d0c | (ram, 0xb06288, 1) = indirect((ram, 0xb06288, 1), (const, 0xcb, 4)) | (ram, 0xb06288, 1) | (ram, 0xb06288, 1), (const, 0xcb, 4) | inferred |
| 153 | 0x532d0c | (ram, 0xb06290, 8) = indirect((ram, 0xb06290, 8), (const, 0xcb, 4)) | (ram, 0xb06290, 8) | (ram, 0xb06290, 8), (const, 0xcb, 4) | inferred |
| 154 | 0x532d0c | (ram, 0xb06298, 4) = indirect((ram, 0xb06298, 4), (const, 0xcb, 4)) | (ram, 0xb06298, 4) | (ram, 0xb06298, 4), (const, 0xcb, 4) | inferred |
| 155 | 0x532d0c | (ram, 0xb062a0, 1) = indirect((ram, 0xb062a0, 1), (const, 0xcb, 4)) | (ram, 0xb062a0, 1) | (ram, 0xb062a0, 1), (const, 0xcb, 4) | inferred |
| 156 | 0x532d0c | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0xcb, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0xcb, 4) | inferred |
| 157 | 0x532d0c | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0xcb, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0xcb, 4) | inferred |
| 158 | 0x532d0c | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0xcb, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0xcb, 4) | inferred |
| 159 | 0x532d0c | (ram, 0x9861c0, 2) = indirect((ram, 0x9861c0, 2), (const, 0xcb, 4)) | (ram, 0x9861c0, 2) | (ram, 0x9861c0, 2), (const, 0xcb, 4) | inferred |
| 160 | 0x532d0c | (ram, 0x9861c4, 2) = indirect((ram, 0x9861c4, 2), (const, 0xcb, 4)) | (ram, 0x9861c4, 2) | (ram, 0x9861c4, 2), (const, 0xcb, 4) | inferred |
| 161 | 0x532d0c | (ram, 0x9861ca, 2) = indirect((ram, 0x9861ca, 2), (const, 0xcb, 4)) | (ram, 0x9861ca, 2) | (ram, 0x9861ca, 2), (const, 0xcb, 4) | inferred |
| 162 | 0x532d0c | (ram, 0x9861cc, 2) = indirect((ram, 0x9861cc, 2), (const, 0xcb, 4)) | (ram, 0x9861cc, 2) | (ram, 0x9861cc, 2), (const, 0xcb, 4) | inferred |
| 163 | 0x532d0c | (ram, 0x9861ce, 2) = indirect((ram, 0x9861ce, 2), (const, 0xcb, 4)) | (ram, 0x9861ce, 2) | (ram, 0x9861ce, 2), (const, 0xcb, 4) | inferred |
| 164 | 0x532d0c | (ram, 0x9861d0, 2) = indirect((ram, 0x9861d0, 2), (const, 0xcb, 4)) | (ram, 0x9861d0, 2) | (ram, 0x9861d0, 2), (const, 0xcb, 4) | inferred |
| 165 | 0x532d0c | (ram, 0x9beb48, 4) = indirect((ram, 0x9beb48, 4), (const, 0xcb, 4)) | (ram, 0x9beb48, 4) | (ram, 0x9beb48, 4), (const, 0xcb, 4) | inferred |
| 166 | 0x532d0c | (ram, 0xa76905, 1) = indirect((ram, 0xa76905, 1), (const, 0xcb, 4)) | (ram, 0xa76905, 1) | (ram, 0xa76905, 1), (const, 0xcb, 4) | inferred |
| 167 | 0x532d0c | (ram, 0xcbb250, 4) = indirect((ram, 0xcbb250, 4), (const, 0xcb, 4)) | (ram, 0xcbb250, 4) | (ram, 0xcbb250, 4), (const, 0xcb, 4) | inferred |
| 168 | 0x532d0c | (ram, 0xcbb254, 8) = indirect((ram, 0xcbb254, 8), (const, 0xcb, 4)) | (ram, 0xcbb254, 8) | (ram, 0xcbb254, 8), (const, 0xcb, 4) | inferred |
| 169 | 0x532d0c | (ram, 0xcd7608, 4) = indirect((ram, 0xcd7608, 4), (const, 0xcb, 4)) | (ram, 0xcd7608, 4) | (ram, 0xcd7608, 4), (const, 0xcb, 4) | inferred |
| 170 | 0x532d0c | (ram, 0xcd760c, 4) = indirect((ram, 0xcd760c, 4), (const, 0xcb, 4)) | (ram, 0xcd760c, 4) | (ram, 0xcd760c, 4), (const, 0xcb, 4) | inferred |
| 171 | 0x532d0c | (ram, 0xcd7620, 4) = indirect((ram, 0xcd7620, 4), (const, 0xcb, 4)) | (ram, 0xcd7620, 4) | (ram, 0xcd7620, 4), (const, 0xcb, 4) | inferred |
| 172 | 0x532d0c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xcb, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xcb, 4) | inferred |
| 173 | 0x532d0c | (ram, 0xdeb1e8, 8) = indirect((ram, 0xdeb1e8, 8), (const, 0xcb, 4)) | (ram, 0xdeb1e8, 8) | (ram, 0xdeb1e8, 8), (const, 0xcb, 4) | inferred |
| 174 | 0x532d0c | (ram, 0xe217ac, 4) = indirect((ram, 0xe217ac, 4), (const, 0xcb, 4)) | (ram, 0xe217ac, 4) | (ram, 0xe217ac, 4), (const, 0xcb, 4) | inferred |
| 175 | 0x532d14 | (register, 0x4000, 1) = (ram, 0x330c50, 8)() | (register, 0x4000, 1) | (ram, 0x330c50, 8) | inferred |
| 176 | 0x532d14 | (ram, 0xb0624c, 8) = indirect((ram, 0xb0624c, 8), (const, 0xce, 4)) | (ram, 0xb0624c, 8) | (ram, 0xb0624c, 8), (const, 0xce, 4) | inferred |
| 177 | 0x532d14 | (ram, 0xb06254, 4) = indirect((ram, 0xb06254, 4), (const, 0xce, 4)) | (ram, 0xb06254, 4) | (ram, 0xb06254, 4), (const, 0xce, 4) | inferred |
| 178 | 0x532d14 | (ram, 0xb06258, 1) = indirect((ram, 0xb06258, 1), (const, 0xce, 4)) | (ram, 0xb06258, 1) | (ram, 0xb06258, 1), (const, 0xce, 4) | inferred |
| 179 | 0x532d14 | (ram, 0xb06260, 8) = indirect((ram, 0xb06260, 8), (const, 0xce, 4)) | (ram, 0xb06260, 8) | (ram, 0xb06260, 8), (const, 0xce, 4) | inferred |
| 180 | 0x532d14 | (ram, 0xb06268, 4) = indirect((ram, 0xb06268, 4), (const, 0xce, 4)) | (ram, 0xb06268, 4) | (ram, 0xb06268, 4), (const, 0xce, 4) | inferred |
| 181 | 0x532d14 | (ram, 0xb06270, 1) = indirect((ram, 0xb06270, 1), (const, 0xce, 4)) | (ram, 0xb06270, 1) | (ram, 0xb06270, 1), (const, 0xce, 4) | inferred |
| 182 | 0x532d14 | (ram, 0xb06278, 8) = indirect((ram, 0xb06278, 8), (const, 0xce, 4)) | (ram, 0xb06278, 8) | (ram, 0xb06278, 8), (const, 0xce, 4) | inferred |
| 183 | 0x532d14 | (ram, 0xb06280, 4) = indirect((ram, 0xb06280, 4), (const, 0xce, 4)) | (ram, 0xb06280, 4) | (ram, 0xb06280, 4), (const, 0xce, 4) | inferred |
| 184 | 0x532d14 | (ram, 0xb06288, 1) = indirect((ram, 0xb06288, 1), (const, 0xce, 4)) | (ram, 0xb06288, 1) | (ram, 0xb06288, 1), (const, 0xce, 4) | inferred |
| 185 | 0x532d14 | (ram, 0xb06290, 8) = indirect((ram, 0xb06290, 8), (const, 0xce, 4)) | (ram, 0xb06290, 8) | (ram, 0xb06290, 8), (const, 0xce, 4) | inferred |
| 186 | 0x532d14 | (ram, 0xb06298, 4) = indirect((ram, 0xb06298, 4), (const, 0xce, 4)) | (ram, 0xb06298, 4) | (ram, 0xb06298, 4), (const, 0xce, 4) | inferred |
| 187 | 0x532d14 | (ram, 0xb062a0, 1) = indirect((ram, 0xb062a0, 1), (const, 0xce, 4)) | (ram, 0xb062a0, 1) | (ram, 0xb062a0, 1), (const, 0xce, 4) | inferred |
| 188 | 0x532d14 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0xce, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0xce, 4) | inferred |
| 189 | 0x532d14 | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0xce, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0xce, 4) | inferred |
| 190 | 0x532d14 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0xce, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0xce, 4) | inferred |
| 191 | 0x532d14 | (ram, 0x9861c0, 2) = indirect((ram, 0x9861c0, 2), (const, 0xce, 4)) | (ram, 0x9861c0, 2) | (ram, 0x9861c0, 2), (const, 0xce, 4) | inferred |
| 192 | 0x532d14 | (ram, 0x9861c4, 2) = indirect((ram, 0x9861c4, 2), (const, 0xce, 4)) | (ram, 0x9861c4, 2) | (ram, 0x9861c4, 2), (const, 0xce, 4) | inferred |
| 193 | 0x532d14 | (ram, 0x9861ca, 2) = indirect((ram, 0x9861ca, 2), (const, 0xce, 4)) | (ram, 0x9861ca, 2) | (ram, 0x9861ca, 2), (const, 0xce, 4) | inferred |
| 194 | 0x532d14 | (ram, 0x9861cc, 2) = indirect((ram, 0x9861cc, 2), (const, 0xce, 4)) | (ram, 0x9861cc, 2) | (ram, 0x9861cc, 2), (const, 0xce, 4) | inferred |
| 195 | 0x532d14 | (ram, 0x9861ce, 2) = indirect((ram, 0x9861ce, 2), (const, 0xce, 4)) | (ram, 0x9861ce, 2) | (ram, 0x9861ce, 2), (const, 0xce, 4) | inferred |
| 196 | 0x532d14 | (ram, 0x9861d0, 2) = indirect((ram, 0x9861d0, 2), (const, 0xce, 4)) | (ram, 0x9861d0, 2) | (ram, 0x9861d0, 2), (const, 0xce, 4) | inferred |
| 197 | 0x532d14 | (ram, 0x9beb48, 4) = indirect((ram, 0x9beb48, 4), (const, 0xce, 4)) | (ram, 0x9beb48, 4) | (ram, 0x9beb48, 4), (const, 0xce, 4) | inferred |
| 198 | 0x532d14 | (ram, 0xa76905, 1) = indirect((ram, 0xa76905, 1), (const, 0xce, 4)) | (ram, 0xa76905, 1) | (ram, 0xa76905, 1), (const, 0xce, 4) | inferred |
| 199 | 0x532d14 | (ram, 0xcbb250, 4) = indirect((ram, 0xcbb250, 4), (const, 0xce, 4)) | (ram, 0xcbb250, 4) | (ram, 0xcbb250, 4), (const, 0xce, 4) | inferred |
| 200 | 0x532d14 | (ram, 0xcbb254, 8) = indirect((ram, 0xcbb254, 8), (const, 0xce, 4)) | (ram, 0xcbb254, 8) | (ram, 0xcbb254, 8), (const, 0xce, 4) | inferred |
| 201 | 0x532d14 | (ram, 0xcd7608, 4) = indirect((ram, 0xcd7608, 4), (const, 0xce, 4)) | (ram, 0xcd7608, 4) | (ram, 0xcd7608, 4), (const, 0xce, 4) | inferred |
| 202 | 0x532d14 | (ram, 0xcd760c, 4) = indirect((ram, 0xcd760c, 4), (const, 0xce, 4)) | (ram, 0xcd760c, 4) | (ram, 0xcd760c, 4), (const, 0xce, 4) | inferred |
| 203 | 0x532d14 | (ram, 0xcd7620, 4) = indirect((ram, 0xcd7620, 4), (const, 0xce, 4)) | (ram, 0xcd7620, 4) | (ram, 0xcd7620, 4), (const, 0xce, 4) | inferred |
| 204 | 0x532d14 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xce, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xce, 4) | inferred |
| 205 | 0x532d14 | (ram, 0xdeb1e8, 8) = indirect((ram, 0xdeb1e8, 8), (const, 0xce, 4)) | (ram, 0xdeb1e8, 8) | (ram, 0xdeb1e8, 8), (const, 0xce, 4) | inferred |
| 206 | 0x532d14 | (ram, 0xe217ac, 4) = indirect((ram, 0xe217ac, 4), (const, 0xce, 4)) | (ram, 0xe217ac, 4) | (ram, 0xe217ac, 4), (const, 0xce, 4) | inferred |
| 207 | 0x532d18 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 208 | 0x532d1c | if ((register, 0x108, 1)) goto (ram, 0x532d68, 1) |  | (ram, 0x532d68, 1), (register, 0x108, 1) | inferred |
| 209 | 0x532d20 | if ((register, 0x4000, 1)) goto (ram, 0x532d6c, 1) |  | (ram, 0x532d6c, 1), (register, 0x4000, 1) | inferred |
| 210 | 0x532d24 | (register, 0x4000, 1) = (ram, 0x330c50, 8)() | (register, 0x4000, 1) | (ram, 0x330c50, 8) | inferred |
| 211 | 0x532d24 | (ram, 0xb0624c, 8) = indirect((ram, 0xb0624c, 8), (const, 0xe1, 4)) | (ram, 0xb0624c, 8) | (ram, 0xb0624c, 8), (const, 0xe1, 4) | inferred |
| 212 | 0x532d24 | (ram, 0xb06254, 4) = indirect((ram, 0xb06254, 4), (const, 0xe1, 4)) | (ram, 0xb06254, 4) | (ram, 0xb06254, 4), (const, 0xe1, 4) | inferred |
| 213 | 0x532d24 | (ram, 0xb06258, 1) = indirect((ram, 0xb06258, 1), (const, 0xe1, 4)) | (ram, 0xb06258, 1) | (ram, 0xb06258, 1), (const, 0xe1, 4) | inferred |
| 214 | 0x532d24 | (ram, 0xb06260, 8) = indirect((ram, 0xb06260, 8), (const, 0xe1, 4)) | (ram, 0xb06260, 8) | (ram, 0xb06260, 8), (const, 0xe1, 4) | inferred |
| 215 | 0x532d24 | (ram, 0xb06268, 4) = indirect((ram, 0xb06268, 4), (const, 0xe1, 4)) | (ram, 0xb06268, 4) | (ram, 0xb06268, 4), (const, 0xe1, 4) | inferred |
| 216 | 0x532d24 | (ram, 0xb06270, 1) = indirect((ram, 0xb06270, 1), (const, 0xe1, 4)) | (ram, 0xb06270, 1) | (ram, 0xb06270, 1), (const, 0xe1, 4) | inferred |
| 217 | 0x532d24 | (ram, 0xb06278, 8) = indirect((ram, 0xb06278, 8), (const, 0xe1, 4)) | (ram, 0xb06278, 8) | (ram, 0xb06278, 8), (const, 0xe1, 4) | inferred |
| 218 | 0x532d24 | (ram, 0xb06280, 4) = indirect((ram, 0xb06280, 4), (const, 0xe1, 4)) | (ram, 0xb06280, 4) | (ram, 0xb06280, 4), (const, 0xe1, 4) | inferred |
| 219 | 0x532d24 | (ram, 0xb06288, 1) = indirect((ram, 0xb06288, 1), (const, 0xe1, 4)) | (ram, 0xb06288, 1) | (ram, 0xb06288, 1), (const, 0xe1, 4) | inferred |
| 220 | 0x532d24 | (ram, 0xb06290, 8) = indirect((ram, 0xb06290, 8), (const, 0xe1, 4)) | (ram, 0xb06290, 8) | (ram, 0xb06290, 8), (const, 0xe1, 4) | inferred |
| 221 | 0x532d24 | (ram, 0xb06298, 4) = indirect((ram, 0xb06298, 4), (const, 0xe1, 4)) | (ram, 0xb06298, 4) | (ram, 0xb06298, 4), (const, 0xe1, 4) | inferred |
| 222 | 0x532d24 | (ram, 0xb062a0, 1) = indirect((ram, 0xb062a0, 1), (const, 0xe1, 4)) | (ram, 0xb062a0, 1) | (ram, 0xb062a0, 1), (const, 0xe1, 4) | inferred |
| 223 | 0x532d24 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0xe1, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0xe1, 4) | inferred |
| 224 | 0x532d24 | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0xe1, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0xe1, 4) | inferred |
| 225 | 0x532d24 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0xe1, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0xe1, 4) | inferred |
| 226 | 0x532d24 | (ram, 0x9861c0, 2) = indirect((ram, 0x9861c0, 2), (const, 0xe1, 4)) | (ram, 0x9861c0, 2) | (ram, 0x9861c0, 2), (const, 0xe1, 4) | inferred |
| 227 | 0x532d24 | (ram, 0x9861c4, 2) = indirect((ram, 0x9861c4, 2), (const, 0xe1, 4)) | (ram, 0x9861c4, 2) | (ram, 0x9861c4, 2), (const, 0xe1, 4) | inferred |
| 228 | 0x532d24 | (ram, 0x9861ca, 2) = indirect((ram, 0x9861ca, 2), (const, 0xe1, 4)) | (ram, 0x9861ca, 2) | (ram, 0x9861ca, 2), (const, 0xe1, 4) | inferred |
| 229 | 0x532d24 | (ram, 0x9861cc, 2) = indirect((ram, 0x9861cc, 2), (const, 0xe1, 4)) | (ram, 0x9861cc, 2) | (ram, 0x9861cc, 2), (const, 0xe1, 4) | inferred |
| 230 | 0x532d24 | (ram, 0x9861ce, 2) = indirect((ram, 0x9861ce, 2), (const, 0xe1, 4)) | (ram, 0x9861ce, 2) | (ram, 0x9861ce, 2), (const, 0xe1, 4) | inferred |
| 231 | 0x532d24 | (ram, 0x9861d0, 2) = indirect((ram, 0x9861d0, 2), (const, 0xe1, 4)) | (ram, 0x9861d0, 2) | (ram, 0x9861d0, 2), (const, 0xe1, 4) | inferred |
| 232 | 0x532d24 | (ram, 0x9beb48, 4) = indirect((ram, 0x9beb48, 4), (const, 0xe1, 4)) | (ram, 0x9beb48, 4) | (ram, 0x9beb48, 4), (const, 0xe1, 4) | inferred |
| 233 | 0x532d24 | (ram, 0xa76905, 1) = indirect((ram, 0xa76905, 1), (const, 0xe1, 4)) | (ram, 0xa76905, 1) | (ram, 0xa76905, 1), (const, 0xe1, 4) | inferred |
| 234 | 0x532d24 | (ram, 0xcbb250, 4) = indirect((ram, 0xcbb250, 4), (const, 0xe1, 4)) | (ram, 0xcbb250, 4) | (ram, 0xcbb250, 4), (const, 0xe1, 4) | inferred |
| 235 | 0x532d24 | (ram, 0xcbb254, 8) = indirect((ram, 0xcbb254, 8), (const, 0xe1, 4)) | (ram, 0xcbb254, 8) | (ram, 0xcbb254, 8), (const, 0xe1, 4) | inferred |
| 236 | 0x532d24 | (ram, 0xcd7608, 4) = indirect((ram, 0xcd7608, 4), (const, 0xe1, 4)) | (ram, 0xcd7608, 4) | (ram, 0xcd7608, 4), (const, 0xe1, 4) | inferred |
| 237 | 0x532d24 | (ram, 0xcd760c, 4) = indirect((ram, 0xcd760c, 4), (const, 0xe1, 4)) | (ram, 0xcd760c, 4) | (ram, 0xcd760c, 4), (const, 0xe1, 4) | inferred |
| 238 | 0x532d24 | (ram, 0xcd7620, 4) = indirect((ram, 0xcd7620, 4), (const, 0xe1, 4)) | (ram, 0xcd7620, 4) | (ram, 0xcd7620, 4), (const, 0xe1, 4) | inferred |
| 239 | 0x532d24 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xe1, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xe1, 4) | inferred |
| 240 | 0x532d24 | (ram, 0xdeb1e8, 8) = indirect((ram, 0xdeb1e8, 8), (const, 0xe1, 4)) | (ram, 0xdeb1e8, 8) | (ram, 0xdeb1e8, 8), (const, 0xe1, 4) | inferred |
| 241 | 0x532d24 | (ram, 0xe217ac, 4) = indirect((ram, 0xe217ac, 4), (const, 0xe1, 4)) | (ram, 0xe217ac, 4) | (ram, 0xe217ac, 4), (const, 0xe1, 4) | inferred |
| 242 | 0x532d30 | (register, 0x40c8, 4) = copy((const, 0x0, 4)) | (register, 0x40c8, 4) | (const, 0x0, 4) | inferred |
| 243 | 0x532d38 | (unique, 0x31300, 1) = int_equal((ram, 0xa76905, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (ram, 0xa76905, 1), (const, 0x0, 1) | inferred |
| 244 | 0x532d38 | if ((unique, 0x31300, 1)) goto (ram, 0x532d84, 1) |  | (ram, 0x532d84, 1), (unique, 0x31300, 1) | inferred |
| 245 | 0x532d3c | if ((unique, 0x10000540, 1)) goto (ram, 0x532d84, 1) |  | (ram, 0x532d84, 1), (unique, 0x10000540, 1) | inferred |
| 246 | 0x532d3c | (unique, 0x10000540, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x10000540, 1) | (register, 0x4000, 1) | inferred |
| 247 | 0x532d50 | (unique, 0x81900, 4) = int_right((ram, 0xcdc558, 4), (const, 0x4, 4)) | (unique, 0x81900, 4) | (ram, 0xcdc558, 4), (const, 0x4, 4) | inferred |
| 248 | 0x532d50 | (unique, 0x81f00, 4) = int_and((unique, 0x81900, 4), (const, 0x7ff, 4)) | (unique, 0x81f00, 4) | (unique, 0x81900, 4), (const, 0x7ff, 4) | inferred |
| 249 | 0x532d54 | (register, 0x105, 1) = int_less((unique, 0x81f00, 4), (const, 0x271, 4)) | (register, 0x105, 1) | (unique, 0x81f00, 4), (const, 0x271, 4) | inferred |
| 250 | 0x532d58 | if ((register, 0x105, 1)) goto (ram, 0x533760, 1) |  | (ram, 0x533760, 1), (register, 0x105, 1) | inferred |
| 251 | 0x532d5c | (unique, 0x81900, 4) = int_right((ram, 0xcdc558, 4), (const, 0x1, 4)) | (unique, 0x81900, 4) | (ram, 0xcdc558, 4), (const, 0x1, 4) | inferred |
| 252 | 0x532d5c | (unique, 0x81f00, 4) = int_and((unique, 0x81900, 4), (const, 0x3fff, 4)) | (unique, 0x81f00, 4) | (unique, 0x81900, 4), (const, 0x3fff, 4) | inferred |
| 253 | 0x532d60 | (unique, 0x50c00, 4) = int_right((unique, 0x81f00, 4), (const, 0x4, 4)) | (unique, 0x50c00, 4) | (unique, 0x81f00, 4), (const, 0x4, 4) | inferred |
| 254 | 0x532d64 | branch((ram, 0x533774, 1)) |  | (ram, 0x533774, 1) | inferred |
| 255 | 0x532d68 | if ((register, 0x4000, 1)) goto (ram, 0x533318, 1) |  | (ram, 0x533318, 1), (register, 0x4000, 1) | inferred |
| 256 | 0x532d78 | (unique, 0x50c00, 4) = int_right((ram, 0xcdc558, 4), (const, 0x9, 4)) | (unique, 0x50c00, 4) | (ram, 0xcdc558, 4), (const, 0x9, 4) | inferred |
| 257 | 0x532d7c | (unique, 0x24300, 4) = int_and((unique, 0x50c00, 4), (const, 0x2, 4)) | (unique, 0x24300, 4) | (unique, 0x50c00, 4), (const, 0x2, 4) | inferred |
| 258 | 0x532d80 | (unique, 0x59b00, 4) = int_or((unique, 0x24300, 4), (const, 0x1, 4)) | (unique, 0x59b00, 4) | (unique, 0x24300, 4), (const, 0x1, 4) | inferred |
| 259 | 0x532d84 | (register, 0x40c8, 4) = phi((register, 0x40c8, 4), (register, 0x40c8, 4), (register, 0x40c8, 4), (unique, 0x59b00, 4), (register, 0x40c8, 4), (register, 0x40c8, 4), (register, 0x40c8, 4), (register, 0x4040, 4), (unique, 0x34700, 4)) | (register, 0x40c8, 4) | (register, 0x40c8, 4), (register, 0x40c8, 4), (register, 0x40c8, 4)... | inferred |
| 260 | 0x532d84 | (ram, 0xb0624c, 8) = phi((ram, 0xb0624c, 8), (ram, 0xb0624c, 8), (ram, 0xb0624c, 8), (ram, 0xb0624c, 8), (ram, 0xb0624c, 8), (ram, 0xb0624c, 8), (ram, 0xb0624c, 8), (ram, 0xb0624c, 8), (ram, 0xb0624c, 8)) | (ram, 0xb0624c, 8) | (ram, 0xb0624c, 8), (ram, 0xb0624c, 8), (ram, 0xb0624c, 8), (ram, 0... | inferred |
| 261 | 0x532d84 | (ram, 0xb06254, 4) = phi((ram, 0xb06254, 4), (ram, 0xb06254, 4), (ram, 0xb06254, 4), (ram, 0xb06254, 4), (ram, 0xb06254, 4), (ram, 0xb06254, 4), (ram, 0xb06254, 4), (ram, 0xb06254, 4), (ram, 0xb06254, 4)) | (ram, 0xb06254, 4) | (ram, 0xb06254, 4), (ram, 0xb06254, 4), (ram, 0xb06254, 4), (ram, 0... | inferred |
| 262 | 0x532d84 | (ram, 0xb06258, 1) = phi((ram, 0xb06258, 1), (ram, 0xb06258, 1), (ram, 0xb06258, 1), (ram, 0xb06258, 1), (ram, 0xb06258, 1), (ram, 0xb06258, 1), (ram, 0xb06258, 1), (ram, 0xb06258, 1), (ram, 0xb06258, 1)) | (ram, 0xb06258, 1) | (ram, 0xb06258, 1), (ram, 0xb06258, 1), (ram, 0xb06258, 1), (ram, 0... | inferred |
| 263 | 0x532d84 | (ram, 0xb06260, 8) = phi((ram, 0xb06260, 8), (ram, 0xb06260, 8), (ram, 0xb06260, 8), (ram, 0xb06260, 8), (ram, 0xb06260, 8), (ram, 0xb06260, 8), (ram, 0xb06260, 8), (ram, 0xb06260, 8), (ram, 0xb06260, 8)) | (ram, 0xb06260, 8) | (ram, 0xb06260, 8), (ram, 0xb06260, 8), (ram, 0xb06260, 8), (ram, 0... | inferred |
| 264 | 0x532d84 | (ram, 0xb06268, 4) = phi((ram, 0xb06268, 4), (ram, 0xb06268, 4), (ram, 0xb06268, 4), (ram, 0xb06268, 4), (ram, 0xb06268, 4), (ram, 0xb06268, 4), (ram, 0xb06268, 4), (ram, 0xb06268, 4), (ram, 0xb06268, 4)) | (ram, 0xb06268, 4) | (ram, 0xb06268, 4), (ram, 0xb06268, 4), (ram, 0xb06268, 4), (ram, 0... | inferred |
| 265 | 0x532d84 | (ram, 0xb06270, 1) = phi((ram, 0xb06270, 1), (ram, 0xb06270, 1), (ram, 0xb06270, 1), (ram, 0xb06270, 1), (ram, 0xb06270, 1), (ram, 0xb06270, 1), (ram, 0xb06270, 1), (ram, 0xb06270, 1), (ram, 0xb06270, 1)) | (ram, 0xb06270, 1) | (ram, 0xb06270, 1), (ram, 0xb06270, 1), (ram, 0xb06270, 1), (ram, 0... | inferred |
| 266 | 0x532d84 | (ram, 0xb06278, 8) = phi((ram, 0xb06278, 8), (ram, 0xb06278, 8), (ram, 0xb06278, 8), (ram, 0xb06278, 8), (ram, 0xb06278, 8), (ram, 0xb06278, 8), (ram, 0xb06278, 8), (ram, 0xb06278, 8), (ram, 0xb06278, 8)) | (ram, 0xb06278, 8) | (ram, 0xb06278, 8), (ram, 0xb06278, 8), (ram, 0xb06278, 8), (ram, 0... | inferred |
| 267 | 0x532d84 | (ram, 0xb06280, 4) = phi((ram, 0xb06280, 4), (ram, 0xb06280, 4), (ram, 0xb06280, 4), (ram, 0xb06280, 4), (ram, 0xb06280, 4), (ram, 0xb06280, 4), (ram, 0xb06280, 4), (ram, 0xb06280, 4), (ram, 0xb06280, 4)) | (ram, 0xb06280, 4) | (ram, 0xb06280, 4), (ram, 0xb06280, 4), (ram, 0xb06280, 4), (ram, 0... | inferred |
| 268 | 0x532d84 | (ram, 0xb06288, 1) = phi((ram, 0xb06288, 1), (ram, 0xb06288, 1), (ram, 0xb06288, 1), (ram, 0xb06288, 1), (ram, 0xb06288, 1), (ram, 0xb06288, 1), (ram, 0xb06288, 1), (ram, 0xb06288, 1), (ram, 0xb06288, 1)) | (ram, 0xb06288, 1) | (ram, 0xb06288, 1), (ram, 0xb06288, 1), (ram, 0xb06288, 1), (ram, 0... | inferred |
| 269 | 0x532d84 | (ram, 0xb06290, 8) = phi((ram, 0xb06290, 8), (ram, 0xb06290, 8), (ram, 0xb06290, 8), (ram, 0xb06290, 8), (ram, 0xb06290, 8), (ram, 0xb06290, 8), (ram, 0xb06290, 8), (ram, 0xb06290, 8), (ram, 0xb06290, 8)) | (ram, 0xb06290, 8) | (ram, 0xb06290, 8), (ram, 0xb06290, 8), (ram, 0xb06290, 8), (ram, 0... | inferred |
| 270 | 0x532d84 | (ram, 0xb06298, 4) = phi((ram, 0xb06298, 4), (ram, 0xb06298, 4), (ram, 0xb06298, 4), (ram, 0xb06298, 4), (ram, 0xb06298, 4), (ram, 0xb06298, 4), (ram, 0xb06298, 4), (ram, 0xb06298, 4), (ram, 0xb06298, 4)) | (ram, 0xb06298, 4) | (ram, 0xb06298, 4), (ram, 0xb06298, 4), (ram, 0xb06298, 4), (ram, 0... | inferred |
| 271 | 0x532d84 | (ram, 0xb062a0, 1) = phi((ram, 0xb062a0, 1), (ram, 0xb062a0, 1), (ram, 0xb062a0, 1), (ram, 0xb062a0, 1), (ram, 0xb062a0, 1), (ram, 0xb062a0, 1), (ram, 0xb062a0, 1), (ram, 0xb062a0, 1), (ram, 0xb062a0, 1)) | (ram, 0xb062a0, 1) | (ram, 0xb062a0, 1), (ram, 0xb062a0, 1), (ram, 0xb062a0, 1), (ram, 0... | inferred |
| 272 | 0x532d84 | (stack, 0xffffffffffffff40, 4) = phi((stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4), (st... | inferred |
| 273 | 0x532d84 | (stack, 0xffffffffffffff44, 4) = phi((stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4), (st... | inferred |
| 274 | 0x532d84 | (stack, 0xffffffffffffff48, 4) = phi((stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (st... | inferred |
| 275 | 0x532d84 | (ram, 0x9861c0, 2) = phi((ram, 0x9861c0, 2), (ram, 0x9861c0, 2), (ram, 0x9861c0, 2), (ram, 0x9861c0, 2), (ram, 0x9861c0, 2), (ram, 0x9861c0, 2), (ram, 0x9861c0, 2), (ram, 0x9861c0, 2), (ram, 0x9861c0, 2)) | (ram, 0x9861c0, 2) | (ram, 0x9861c0, 2), (ram, 0x9861c0, 2), (ram, 0x9861c0, 2), (ram, 0... | inferred |
| 276 | 0x532d84 | (ram, 0x9861c4, 2) = phi((ram, 0x9861c4, 2), (ram, 0x9861c4, 2), (ram, 0x9861c4, 2), (ram, 0x9861c4, 2), (ram, 0x9861c4, 2), (ram, 0x9861c4, 2), (ram, 0x9861c4, 2), (ram, 0x9861c4, 2), (ram, 0x9861c4, 2)) | (ram, 0x9861c4, 2) | (ram, 0x9861c4, 2), (ram, 0x9861c4, 2), (ram, 0x9861c4, 2), (ram, 0... | inferred |
| 277 | 0x532d84 | (ram, 0x9861ca, 2) = phi((ram, 0x9861ca, 2), (ram, 0x9861ca, 2), (ram, 0x9861ca, 2), (ram, 0x9861ca, 2), (ram, 0x9861ca, 2), (ram, 0x9861ca, 2), (ram, 0x9861ca, 2), (ram, 0x9861ca, 2), (ram, 0x9861ca, 2)) | (ram, 0x9861ca, 2) | (ram, 0x9861ca, 2), (ram, 0x9861ca, 2), (ram, 0x9861ca, 2), (ram, 0... | inferred |
| 278 | 0x532d84 | (ram, 0x9861cc, 2) = phi((ram, 0x9861cc, 2), (ram, 0x9861cc, 2), (ram, 0x9861cc, 2), (ram, 0x9861cc, 2), (ram, 0x9861cc, 2), (ram, 0x9861cc, 2), (ram, 0x9861cc, 2), (ram, 0x9861cc, 2), (ram, 0x9861cc, 2)) | (ram, 0x9861cc, 2) | (ram, 0x9861cc, 2), (ram, 0x9861cc, 2), (ram, 0x9861cc, 2), (ram, 0... | inferred |
| 279 | 0x532d84 | (ram, 0x9861ce, 2) = phi((ram, 0x9861ce, 2), (ram, 0x9861ce, 2), (ram, 0x9861ce, 2), (ram, 0x9861ce, 2), (ram, 0x9861ce, 2), (ram, 0x9861ce, 2), (ram, 0x9861ce, 2), (ram, 0x9861ce, 2), (ram, 0x9861ce, 2)) | (ram, 0x9861ce, 2) | (ram, 0x9861ce, 2), (ram, 0x9861ce, 2), (ram, 0x9861ce, 2), (ram, 0... | inferred |
| 280 | 0x532d84 | (ram, 0x9861d0, 2) = phi((ram, 0x9861d0, 2), (ram, 0x9861d0, 2), (ram, 0x9861d0, 2), (ram, 0x9861d0, 2), (ram, 0x9861d0, 2), (ram, 0x9861d0, 2), (ram, 0x9861d0, 2), (ram, 0x9861d0, 2), (ram, 0x9861d0, 2)) | (ram, 0x9861d0, 2) | (ram, 0x9861d0, 2), (ram, 0x9861d0, 2), (ram, 0x9861d0, 2), (ram, 0... | inferred |
| 281 | 0x532d84 | (ram, 0x9beb48, 4) = phi((ram, 0x9beb48, 4), (ram, 0x9beb48, 4), (ram, 0x9beb48, 4), (ram, 0x9beb48, 4), (ram, 0x9beb48, 4), (ram, 0x9beb48, 4), (ram, 0x9beb48, 4), (ram, 0x9beb48, 4), (ram, 0x9beb48, 4)) | (ram, 0x9beb48, 4) | (ram, 0x9beb48, 4), (ram, 0x9beb48, 4), (ram, 0x9beb48, 4), (ram, 0... | inferred |
| 282 | 0x532d84 | (ram, 0xa76905, 1) = phi((ram, 0xa76905, 1), (ram, 0xa76905, 1), (ram, 0xa76905, 1), (ram, 0xa76905, 1), (ram, 0xa76905, 1), (ram, 0xa76905, 1), (ram, 0xa76905, 1), (ram, 0xa76905, 1), (ram, 0xa76905, 1)) | (ram, 0xa76905, 1) | (ram, 0xa76905, 1), (ram, 0xa76905, 1), (ram, 0xa76905, 1), (ram, 0... | inferred |
| 283 | 0x532d84 | (ram, 0xcbb250, 4) = phi((ram, 0xcbb250, 4), (ram, 0xcbb250, 4), (ram, 0xcbb250, 4), (ram, 0xcbb250, 4), (ram, 0xcbb250, 4), (ram, 0xcbb250, 4), (ram, 0xcbb250, 4), (ram, 0xcbb250, 4), (ram, 0xcbb250, 4)) | (ram, 0xcbb250, 4) | (ram, 0xcbb250, 4), (ram, 0xcbb250, 4), (ram, 0xcbb250, 4), (ram, 0... | inferred |
| 284 | 0x532d84 | (ram, 0xcbb254, 8) = phi((ram, 0xcbb254, 8), (ram, 0xcbb254, 8), (ram, 0xcbb254, 8), (ram, 0xcbb254, 8), (ram, 0xcbb254, 8), (ram, 0xcbb254, 8), (ram, 0xcbb254, 8), (ram, 0xcbb254, 8), (ram, 0xcbb254, 8)) | (ram, 0xcbb254, 8) | (ram, 0xcbb254, 8), (ram, 0xcbb254, 8), (ram, 0xcbb254, 8), (ram, 0... | inferred |
| 285 | 0x532d84 | (ram, 0xcd7608, 4) = phi((ram, 0xcd7608, 4), (ram, 0xcd7608, 4), (ram, 0xcd7608, 4), (ram, 0xcd7608, 4), (ram, 0xcd7608, 4), (ram, 0xcd7608, 4), (ram, 0xcd7608, 4), (ram, 0xcd7608, 4), (ram, 0xcd7608, 4)) | (ram, 0xcd7608, 4) | (ram, 0xcd7608, 4), (ram, 0xcd7608, 4), (ram, 0xcd7608, 4), (ram, 0... | inferred |
| 286 | 0x532d84 | (ram, 0xcd760c, 4) = phi((ram, 0xcd760c, 4), (ram, 0xcd760c, 4), (ram, 0xcd760c, 4), (ram, 0xcd760c, 4), (ram, 0xcd760c, 4), (ram, 0xcd760c, 4), (ram, 0xcd760c, 4), (ram, 0xcd760c, 4), (ram, 0xcd760c, 4)) | (ram, 0xcd760c, 4) | (ram, 0xcd760c, 4), (ram, 0xcd760c, 4), (ram, 0xcd760c, 4), (ram, 0... | inferred |
| 287 | 0x532d84 | (ram, 0xcd7620, 4) = phi((ram, 0xcd7620, 4), (ram, 0xcd7620, 4), (ram, 0xcd7620, 4), (ram, 0xcd7620, 4), (ram, 0xcd7620, 4), (ram, 0xcd7620, 4), (ram, 0xcd7620, 4), (ram, 0xcd7620, 4), (ram, 0xcd7620, 4)) | (ram, 0xcd7620, 4) | (ram, 0xcd7620, 4), (ram, 0xcd7620, 4), (ram, 0xcd7620, 4), (ram, 0... | inferred |
| 288 | 0x532d84 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 289 | 0x532d84 | (ram, 0xdeb1e8, 8) = phi((ram, 0xdeb1e8, 8), (ram, 0xdeb1e8, 8), (ram, 0xdeb1e8, 8), (ram, 0xdeb1e8, 8), (ram, 0xdeb1e8, 8), (ram, 0xdeb1e8, 8), (ram, 0xdeb1e8, 8), (ram, 0xdeb1e8, 8), (ram, 0xdeb1e8, 8)) | (ram, 0xdeb1e8, 8) | (ram, 0xdeb1e8, 8), (ram, 0xdeb1e8, 8), (ram, 0xdeb1e8, 8), (ram, 0... | inferred |
| 290 | 0x532d84 | (ram, 0xe217ac, 4) = phi((ram, 0xe217ac, 4), (ram, 0xe217ac, 4), (ram, 0xe217ac, 4), (ram, 0xe217ac, 4), (ram, 0xe217ac, 4), (ram, 0xe217ac, 4), (ram, 0xe217ac, 4), (ram, 0xe217ac, 4), (ram, 0xe217ac, 4)) | (ram, 0xe217ac, 4) | (ram, 0xe217ac, 4), (ram, 0xe217ac, 4), (ram, 0xe217ac, 4), (ram, 0... | inferred |
| 291 | 0x532d88 | (unique, 0x4c100, 2) = *((const, 0x1b1, 4)) | (unique, 0x4c100, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 292 | 0x532d88 | (register, 0x4048, 8) = int_sext((unique, 0x4c100, 2)) | (register, 0x4048, 8) | (unique, 0x4c100, 2) | inferred |
| 293 | 0x532d88 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x32, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x32, 8) | inferred |
| 294 | 0x532d90 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 295 | 0x532d90 | (unique, 0x100006c7, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100006c7, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 296 | 0x532d90 | (unique, 0xc200, 8) = ptrsub((unique, 0x100006c7, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100006c7, 8), (const, 0x18, 8) | inferred |
| 297 | 0x532d94 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 298 | 0x532d94 | (unique, 0x10000657, 8) = ptrsub((const, 0x0, 8), (const, 0xc666e0, 8)) | (unique, 0x10000657, 8) | (const, 0x0, 8), (const, 0xc666e0, 8) | inferred |
| 299 | 0x532d94 | (unique, 0xe300, 8) = ptradd((unique, 0x10000657, 8), (register, 0x4048, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000657, 8), (register, 0x4048, 8), (const, 0x8, 8) | inferred |
| 300 | 0x532d98 | (unique, 0x31400, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 301 | 0x532d98 | if ((unique, 0x31400, 1)) goto (ram, 0x532db4, 1) |  | (ram, 0x532db4, 1), (unique, 0x31400, 1) | inferred |
| 302 | 0x532da0 | (ram, 0x325610, 8)((unique, 0x10000dbe, 8)) |  | (ram, 0x325610, 8), (unique, 0x10000dbe, 8) | inferred |
| 303 | 0x532da0 | (ram, 0xb0624c, 8) = indirect((ram, 0xb0624c, 8), (const, 0x13a, 4)) | (ram, 0xb0624c, 8) | (ram, 0xb0624c, 8), (const, 0x13a, 4) | inferred |
| 304 | 0x532da0 | (ram, 0xb06254, 4) = indirect((ram, 0xb06254, 4), (const, 0x13a, 4)) | (ram, 0xb06254, 4) | (ram, 0xb06254, 4), (const, 0x13a, 4) | inferred |
| 305 | 0x532da0 | (ram, 0xb06258, 1) = indirect((ram, 0xb06258, 1), (const, 0x13a, 4)) | (ram, 0xb06258, 1) | (ram, 0xb06258, 1), (const, 0x13a, 4) | inferred |
| 306 | 0x532da0 | (ram, 0xb06260, 8) = indirect((ram, 0xb06260, 8), (const, 0x13a, 4)) | (ram, 0xb06260, 8) | (ram, 0xb06260, 8), (const, 0x13a, 4) | inferred |
| 307 | 0x532da0 | (ram, 0xb06268, 4) = indirect((ram, 0xb06268, 4), (const, 0x13a, 4)) | (ram, 0xb06268, 4) | (ram, 0xb06268, 4), (const, 0x13a, 4) | inferred |
| 308 | 0x532da0 | (ram, 0xb06270, 1) = indirect((ram, 0xb06270, 1), (const, 0x13a, 4)) | (ram, 0xb06270, 1) | (ram, 0xb06270, 1), (const, 0x13a, 4) | inferred |
| 309 | 0x532da0 | (ram, 0xb06278, 8) = indirect((ram, 0xb06278, 8), (const, 0x13a, 4)) | (ram, 0xb06278, 8) | (ram, 0xb06278, 8), (const, 0x13a, 4) | inferred |
| 310 | 0x532da0 | (ram, 0xb06280, 4) = indirect((ram, 0xb06280, 4), (const, 0x13a, 4)) | (ram, 0xb06280, 4) | (ram, 0xb06280, 4), (const, 0x13a, 4) | inferred |
| 311 | 0x532da0 | (ram, 0xb06288, 1) = indirect((ram, 0xb06288, 1), (const, 0x13a, 4)) | (ram, 0xb06288, 1) | (ram, 0xb06288, 1), (const, 0x13a, 4) | inferred |
| 312 | 0x532da0 | (ram, 0xb06290, 8) = indirect((ram, 0xb06290, 8), (const, 0x13a, 4)) | (ram, 0xb06290, 8) | (ram, 0xb06290, 8), (const, 0x13a, 4) | inferred |
| 313 | 0x532da0 | (ram, 0xb06298, 4) = indirect((ram, 0xb06298, 4), (const, 0x13a, 4)) | (ram, 0xb06298, 4) | (ram, 0xb06298, 4), (const, 0x13a, 4) | inferred |
| 314 | 0x532da0 | (ram, 0xb062a0, 1) = indirect((ram, 0xb062a0, 1), (const, 0x13a, 4)) | (ram, 0xb062a0, 1) | (ram, 0xb062a0, 1), (const, 0x13a, 4) | inferred |
| 315 | 0x532da0 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x13a, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x13a, 4) | inferred |
| 316 | 0x532da0 | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x13a, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x13a, 4) | inferred |
| 317 | 0x532da0 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x13a, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x13a, 4) | inferred |
| 318 | 0x532da0 | (ram, 0x9861c0, 2) = indirect((ram, 0x9861c0, 2), (const, 0x13a, 4)) | (ram, 0x9861c0, 2) | (ram, 0x9861c0, 2), (const, 0x13a, 4) | inferred |
| 319 | 0x532da0 | (ram, 0x9861c4, 2) = indirect((ram, 0x9861c4, 2), (const, 0x13a, 4)) | (ram, 0x9861c4, 2) | (ram, 0x9861c4, 2), (const, 0x13a, 4) | inferred |
| 320 | 0x532da0 | (ram, 0x9861ca, 2) = indirect((ram, 0x9861ca, 2), (const, 0x13a, 4)) | (ram, 0x9861ca, 2) | (ram, 0x9861ca, 2), (const, 0x13a, 4) | inferred |
| 321 | 0x532da0 | (ram, 0x9861cc, 2) = indirect((ram, 0x9861cc, 2), (const, 0x13a, 4)) | (ram, 0x9861cc, 2) | (ram, 0x9861cc, 2), (const, 0x13a, 4) | inferred |
| 322 | 0x532da0 | (ram, 0x9861ce, 2) = indirect((ram, 0x9861ce, 2), (const, 0x13a, 4)) | (ram, 0x9861ce, 2) | (ram, 0x9861ce, 2), (const, 0x13a, 4) | inferred |
| 323 | 0x532da0 | (ram, 0x9861d0, 2) = indirect((ram, 0x9861d0, 2), (const, 0x13a, 4)) | (ram, 0x9861d0, 2) | (ram, 0x9861d0, 2), (const, 0x13a, 4) | inferred |
| 324 | 0x532da0 | (ram, 0x9beb48, 4) = indirect((ram, 0x9beb48, 4), (const, 0x13a, 4)) | (ram, 0x9beb48, 4) | (ram, 0x9beb48, 4), (const, 0x13a, 4) | inferred |
| 325 | 0x532da0 | (ram, 0xa76905, 1) = indirect((ram, 0xa76905, 1), (const, 0x13a, 4)) | (ram, 0xa76905, 1) | (ram, 0xa76905, 1), (const, 0x13a, 4) | inferred |
| 326 | 0x532da0 | (ram, 0xcbb250, 4) = indirect((ram, 0xcbb250, 4), (const, 0x13a, 4)) | (ram, 0xcbb250, 4) | (ram, 0xcbb250, 4), (const, 0x13a, 4) | inferred |
| 327 | 0x532da0 | (ram, 0xcbb254, 8) = indirect((ram, 0xcbb254, 8), (const, 0x13a, 4)) | (ram, 0xcbb254, 8) | (ram, 0xcbb254, 8), (const, 0x13a, 4) | inferred |
| 328 | 0x532da0 | (ram, 0xcd7608, 4) = indirect((ram, 0xcd7608, 4), (const, 0x13a, 4)) | (ram, 0xcd7608, 4) | (ram, 0xcd7608, 4), (const, 0x13a, 4) | inferred |
| 329 | 0x532da0 | (ram, 0xcd760c, 4) = indirect((ram, 0xcd760c, 4), (const, 0x13a, 4)) | (ram, 0xcd760c, 4) | (ram, 0xcd760c, 4), (const, 0x13a, 4) | inferred |
| 330 | 0x532da0 | (ram, 0xcd7620, 4) = indirect((ram, 0xcd7620, 4), (const, 0x13a, 4)) | (ram, 0xcd7620, 4) | (ram, 0xcd7620, 4), (const, 0x13a, 4) | inferred |
| 331 | 0x532da0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x13a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x13a, 4) | inferred |
| 332 | 0x532da0 | (ram, 0xdeb1e8, 8) = indirect((ram, 0xdeb1e8, 8), (const, 0x13a, 4)) | (ram, 0xdeb1e8, 8) | (ram, 0xdeb1e8, 8), (const, 0x13a, 4) | inferred |
| 333 | 0x532da0 | (ram, 0xe217ac, 4) = indirect((ram, 0xe217ac, 4), (const, 0x13a, 4)) | (ram, 0xe217ac, 4) | (ram, 0xe217ac, 4), (const, 0x13a, 4) | inferred |
| 334 | 0x532da0 | (unique, 0x10000dbe, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000dbe, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 335 | 0x532da4 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 336 | 0x532da4 | (unique, 0x100006df, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100006df, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 337 | 0x532da4 | (unique, 0xc200, 8) = ptrsub((unique, 0x100006df, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100006df, 8), (const, 0x18, 8) | inferred |
| 338 | 0x532da8 | (unique, 0x100006ef, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100006ef, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 339 | 0x532da8 | (unique, 0x23700, 8) = ptrsub((unique, 0x100006ef, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100006ef, 8), (const, 0x8, 8) | inferred |
| 340 | 0x532dac | (ram, 0x31a790, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) |  | (ram, 0x31a790, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 341 | 0x532dac | (ram, 0xb0624c, 8) = indirect((ram, 0xb0624c, 8), (const, 0x145, 4)) | (ram, 0xb0624c, 8) | (ram, 0xb0624c, 8), (const, 0x145, 4) | inferred |
| 342 | 0x532dac | (ram, 0xb06254, 4) = indirect((ram, 0xb06254, 4), (const, 0x145, 4)) | (ram, 0xb06254, 4) | (ram, 0xb06254, 4), (const, 0x145, 4) | inferred |
| 343 | 0x532dac | (ram, 0xb06258, 1) = indirect((ram, 0xb06258, 1), (const, 0x145, 4)) | (ram, 0xb06258, 1) | (ram, 0xb06258, 1), (const, 0x145, 4) | inferred |
| 344 | 0x532dac | (ram, 0xb06260, 8) = indirect((ram, 0xb06260, 8), (const, 0x145, 4)) | (ram, 0xb06260, 8) | (ram, 0xb06260, 8), (const, 0x145, 4) | inferred |
| 345 | 0x532dac | (ram, 0xb06268, 4) = indirect((ram, 0xb06268, 4), (const, 0x145, 4)) | (ram, 0xb06268, 4) | (ram, 0xb06268, 4), (const, 0x145, 4) | inferred |
| 346 | 0x532dac | (ram, 0xb06270, 1) = indirect((ram, 0xb06270, 1), (const, 0x145, 4)) | (ram, 0xb06270, 1) | (ram, 0xb06270, 1), (const, 0x145, 4) | inferred |
| 347 | 0x532dac | (ram, 0xb06278, 8) = indirect((ram, 0xb06278, 8), (const, 0x145, 4)) | (ram, 0xb06278, 8) | (ram, 0xb06278, 8), (const, 0x145, 4) | inferred |
| 348 | 0x532dac | (ram, 0xb06280, 4) = indirect((ram, 0xb06280, 4), (const, 0x145, 4)) | (ram, 0xb06280, 4) | (ram, 0xb06280, 4), (const, 0x145, 4) | inferred |
| 349 | 0x532dac | (ram, 0xb06288, 1) = indirect((ram, 0xb06288, 1), (const, 0x145, 4)) | (ram, 0xb06288, 1) | (ram, 0xb06288, 1), (const, 0x145, 4) | inferred |
| 350 | 0x532dac | (ram, 0xb06290, 8) = indirect((ram, 0xb06290, 8), (const, 0x145, 4)) | (ram, 0xb06290, 8) | (ram, 0xb06290, 8), (const, 0x145, 4) | inferred |
| 351 | 0x532dac | (ram, 0xb06298, 4) = indirect((ram, 0xb06298, 4), (const, 0x145, 4)) | (ram, 0xb06298, 4) | (ram, 0xb06298, 4), (const, 0x145, 4) | inferred |
| 352 | 0x532dac | (ram, 0xb062a0, 1) = indirect((ram, 0xb062a0, 1), (const, 0x145, 4)) | (ram, 0xb062a0, 1) | (ram, 0xb062a0, 1), (const, 0x145, 4) | inferred |
| 353 | 0x532dac | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x145, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x145, 4) | inferred |
| 354 | 0x532dac | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x145, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x145, 4) | inferred |
| 355 | 0x532dac | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x145, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x145, 4) | inferred |
| 356 | 0x532dac | (ram, 0x9861c0, 2) = indirect((ram, 0x9861c0, 2), (const, 0x145, 4)) | (ram, 0x9861c0, 2) | (ram, 0x9861c0, 2), (const, 0x145, 4) | inferred |
| 357 | 0x532dac | (ram, 0x9861c4, 2) = indirect((ram, 0x9861c4, 2), (const, 0x145, 4)) | (ram, 0x9861c4, 2) | (ram, 0x9861c4, 2), (const, 0x145, 4) | inferred |
| 358 | 0x532dac | (ram, 0x9861ca, 2) = indirect((ram, 0x9861ca, 2), (const, 0x145, 4)) | (ram, 0x9861ca, 2) | (ram, 0x9861ca, 2), (const, 0x145, 4) | inferred |
| 359 | 0x532dac | (ram, 0x9861cc, 2) = indirect((ram, 0x9861cc, 2), (const, 0x145, 4)) | (ram, 0x9861cc, 2) | (ram, 0x9861cc, 2), (const, 0x145, 4) | inferred |
| 360 | 0x532dac | (ram, 0x9861ce, 2) = indirect((ram, 0x9861ce, 2), (const, 0x145, 4)) | (ram, 0x9861ce, 2) | (ram, 0x9861ce, 2), (const, 0x145, 4) | inferred |
| 361 | 0x532dac | (ram, 0x9861d0, 2) = indirect((ram, 0x9861d0, 2), (const, 0x145, 4)) | (ram, 0x9861d0, 2) | (ram, 0x9861d0, 2), (const, 0x145, 4) | inferred |
| 362 | 0x532dac | (ram, 0x9beb48, 4) = indirect((ram, 0x9beb48, 4), (const, 0x145, 4)) | (ram, 0x9beb48, 4) | (ram, 0x9beb48, 4), (const, 0x145, 4) | inferred |
| 363 | 0x532dac | (ram, 0xa76905, 1) = indirect((ram, 0xa76905, 1), (const, 0x145, 4)) | (ram, 0xa76905, 1) | (ram, 0xa76905, 1), (const, 0x145, 4) | inferred |
| 364 | 0x532dac | (ram, 0xcbb250, 4) = indirect((ram, 0xcbb250, 4), (const, 0x145, 4)) | (ram, 0xcbb250, 4) | (ram, 0xcbb250, 4), (const, 0x145, 4) | inferred |
| 365 | 0x532dac | (ram, 0xcbb254, 8) = indirect((ram, 0xcbb254, 8), (const, 0x145, 4)) | (ram, 0xcbb254, 8) | (ram, 0xcbb254, 8), (const, 0x145, 4) | inferred |
| 366 | 0x532dac | (ram, 0xcd7608, 4) = indirect((ram, 0xcd7608, 4), (const, 0x145, 4)) | (ram, 0xcd7608, 4) | (ram, 0xcd7608, 4), (const, 0x145, 4) | inferred |
| 367 | 0x532dac | (ram, 0xcd760c, 4) = indirect((ram, 0xcd760c, 4), (const, 0x145, 4)) | (ram, 0xcd760c, 4) | (ram, 0xcd760c, 4), (const, 0x145, 4) | inferred |
| 368 | 0x532dac | (ram, 0xcd7620, 4) = indirect((ram, 0xcd7620, 4), (const, 0x145, 4)) | (ram, 0xcd7620, 4) | (ram, 0xcd7620, 4), (const, 0x145, 4) | inferred |
| 369 | 0x532dac | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x145, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x145, 4) | inferred |
| 370 | 0x532dac | (ram, 0xdeb1e8, 8) = indirect((ram, 0xdeb1e8, 8), (const, 0x145, 4)) | (ram, 0xdeb1e8, 8) | (ram, 0xdeb1e8, 8), (const, 0x145, 4) | inferred |
| 371 | 0x532dac | (ram, 0xe217ac, 4) = indirect((ram, 0xe217ac, 4), (const, 0x145, 4)) | (ram, 0xe217ac, 4) | (ram, 0xe217ac, 4), (const, 0x145, 4) | inferred |
| 372 | 0x532db0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 373 | 0x532db0 | (unique, 0x100006ff, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100006ff, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 374 | 0x532db0 | (unique, 0xc200, 8) = ptrsub((unique, 0x100006ff, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100006ff, 8), (const, 0x18, 8) | inferred |
| 375 | 0x532db4 | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 376 | 0x532db4 | (ram, 0xb0624c, 8) = phi((ram, 0xb0624c, 8), (ram, 0xb0624c, 8)) | (ram, 0xb0624c, 8) | (ram, 0xb0624c, 8), (ram, 0xb0624c, 8) | inferred |
| 377 | 0x532db4 | (ram, 0xb06254, 4) = phi((ram, 0xb06254, 4), (ram, 0xb06254, 4)) | (ram, 0xb06254, 4) | (ram, 0xb06254, 4), (ram, 0xb06254, 4) | inferred |
| 378 | 0x532db4 | (ram, 0xb06258, 1) = phi((ram, 0xb06258, 1), (ram, 0xb06258, 1)) | (ram, 0xb06258, 1) | (ram, 0xb06258, 1), (ram, 0xb06258, 1) | inferred |
| 379 | 0x532db4 | (ram, 0xb06260, 8) = phi((ram, 0xb06260, 8), (ram, 0xb06260, 8)) | (ram, 0xb06260, 8) | (ram, 0xb06260, 8), (ram, 0xb06260, 8) | inferred |
| 380 | 0x532db4 | (ram, 0xb06268, 4) = phi((ram, 0xb06268, 4), (ram, 0xb06268, 4)) | (ram, 0xb06268, 4) | (ram, 0xb06268, 4), (ram, 0xb06268, 4) | inferred |
| 381 | 0x532db4 | (ram, 0xb06270, 1) = phi((ram, 0xb06270, 1), (ram, 0xb06270, 1)) | (ram, 0xb06270, 1) | (ram, 0xb06270, 1), (ram, 0xb06270, 1) | inferred |
| 382 | 0x532db4 | (ram, 0xb06278, 8) = phi((ram, 0xb06278, 8), (ram, 0xb06278, 8)) | (ram, 0xb06278, 8) | (ram, 0xb06278, 8), (ram, 0xb06278, 8) | inferred |
| 383 | 0x532db4 | (ram, 0xb06280, 4) = phi((ram, 0xb06280, 4), (ram, 0xb06280, 4)) | (ram, 0xb06280, 4) | (ram, 0xb06280, 4), (ram, 0xb06280, 4) | inferred |
| 384 | 0x532db4 | (ram, 0xb06288, 1) = phi((ram, 0xb06288, 1), (ram, 0xb06288, 1)) | (ram, 0xb06288, 1) | (ram, 0xb06288, 1), (ram, 0xb06288, 1) | inferred |
| 385 | 0x532db4 | (ram, 0xb06290, 8) = phi((ram, 0xb06290, 8), (ram, 0xb06290, 8)) | (ram, 0xb06290, 8) | (ram, 0xb06290, 8), (ram, 0xb06290, 8) | inferred |
| 386 | 0x532db4 | (ram, 0xb06298, 4) = phi((ram, 0xb06298, 4), (ram, 0xb06298, 4)) | (ram, 0xb06298, 4) | (ram, 0xb06298, 4), (ram, 0xb06298, 4) | inferred |
| 387 | 0x532db4 | (ram, 0xb062a0, 1) = phi((ram, 0xb062a0, 1), (ram, 0xb062a0, 1)) | (ram, 0xb062a0, 1) | (ram, 0xb062a0, 1), (ram, 0xb062a0, 1) | inferred |
| 388 | 0x532db4 | (stack, 0xffffffffffffff40, 4) = phi((stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4) | inferred |
| 389 | 0x532db4 | (stack, 0xffffffffffffff44, 4) = phi((stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4) | inferred |
| 390 | 0x532db4 | (stack, 0xffffffffffffff48, 4) = phi((stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4) | inferred |
| 391 | 0x532db4 | (ram, 0x9861c0, 2) = phi((ram, 0x9861c0, 2), (ram, 0x9861c0, 2)) | (ram, 0x9861c0, 2) | (ram, 0x9861c0, 2), (ram, 0x9861c0, 2) | inferred |
| 392 | 0x532db4 | (ram, 0x9861c4, 2) = phi((ram, 0x9861c4, 2), (ram, 0x9861c4, 2)) | (ram, 0x9861c4, 2) | (ram, 0x9861c4, 2), (ram, 0x9861c4, 2) | inferred |
| 393 | 0x532db4 | (ram, 0x9861ca, 2) = phi((ram, 0x9861ca, 2), (ram, 0x9861ca, 2)) | (ram, 0x9861ca, 2) | (ram, 0x9861ca, 2), (ram, 0x9861ca, 2) | inferred |
| 394 | 0x532db4 | (ram, 0x9861cc, 2) = phi((ram, 0x9861cc, 2), (ram, 0x9861cc, 2)) | (ram, 0x9861cc, 2) | (ram, 0x9861cc, 2), (ram, 0x9861cc, 2) | inferred |
| 395 | 0x532db4 | (ram, 0x9861ce, 2) = phi((ram, 0x9861ce, 2), (ram, 0x9861ce, 2)) | (ram, 0x9861ce, 2) | (ram, 0x9861ce, 2), (ram, 0x9861ce, 2) | inferred |
| 396 | 0x532db4 | (ram, 0x9861d0, 2) = phi((ram, 0x9861d0, 2), (ram, 0x9861d0, 2)) | (ram, 0x9861d0, 2) | (ram, 0x9861d0, 2), (ram, 0x9861d0, 2) | inferred |
| 397 | 0x532db4 | (ram, 0x9beb48, 4) = phi((ram, 0x9beb48, 4), (ram, 0x9beb48, 4)) | (ram, 0x9beb48, 4) | (ram, 0x9beb48, 4), (ram, 0x9beb48, 4) | inferred |
| 398 | 0x532db4 | (ram, 0xa76905, 1) = phi((ram, 0xa76905, 1), (ram, 0xa76905, 1)) | (ram, 0xa76905, 1) | (ram, 0xa76905, 1), (ram, 0xa76905, 1) | inferred |
| 399 | 0x532db4 | (ram, 0xcbb250, 4) = phi((ram, 0xcbb250, 4), (ram, 0xcbb250, 4)) | (ram, 0xcbb250, 4) | (ram, 0xcbb250, 4), (ram, 0xcbb250, 4) | inferred |
| 400 | 0x532db4 | (ram, 0xcbb254, 8) = phi((ram, 0xcbb254, 8), (ram, 0xcbb254, 8)) | (ram, 0xcbb254, 8) | (ram, 0xcbb254, 8), (ram, 0xcbb254, 8) | inferred |
| 401 | 0x532db4 | (ram, 0xcd7608, 4) = phi((ram, 0xcd7608, 4), (ram, 0xcd7608, 4)) | (ram, 0xcd7608, 4) | (ram, 0xcd7608, 4), (ram, 0xcd7608, 4) | inferred |
| 402 | 0x532db4 | (ram, 0xcd760c, 4) = phi((ram, 0xcd760c, 4), (ram, 0xcd760c, 4)) | (ram, 0xcd760c, 4) | (ram, 0xcd760c, 4), (ram, 0xcd760c, 4) | inferred |
| 403 | 0x532db4 | (ram, 0xcd7620, 4) = phi((ram, 0xcd7620, 4), (ram, 0xcd7620, 4)) | (ram, 0xcd7620, 4) | (ram, 0xcd7620, 4), (ram, 0xcd7620, 4) | inferred |
| 404 | 0x532db4 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 405 | 0x532db4 | (ram, 0xdeb1e8, 8) = phi((ram, 0xdeb1e8, 8), (ram, 0xdeb1e8, 8)) | (ram, 0xdeb1e8, 8) | (ram, 0xdeb1e8, 8), (ram, 0xdeb1e8, 8) | inferred |
| 406 | 0x532db4 | (ram, 0xe217ac, 4) = phi((ram, 0xe217ac, 4), (ram, 0xe217ac, 4)) | (ram, 0xe217ac, 4) | (ram, 0xe217ac, 4), (ram, 0xe217ac, 4) | inferred |
| 407 | 0x532dbc | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 408 | 0x532dbc | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 409 | 0x532dc0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 410 | 0x532dc0 | (register, 0x40d8, 8) = int_zext((unique, 0x4a100, 1)) | (register, 0x40d8, 8) | (unique, 0x4a100, 1) | inferred |
| 411 | 0x532dc0 | (unique, 0xbc00, 8) = ptrsub((register, 0x40a0, 8), (const, 0x27, 8)) | (unique, 0xbc00, 8) | (register, 0x40a0, 8), (const, 0x27, 8) | inferred |
| 412 | 0x532dc4 | (unique, 0x10000cc9, 8) = ptrsub((register, 0x4040, 8), (const, 0x14, 8)) | (unique, 0x10000cc9, 8) | (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 413 | 0x532dc4 | (unique, 0x10000cd1, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0x10000cd1, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 414 | 0x532dc4 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x10000cc9, 8) | exact |
| 415 | 0x532dc4 | (register, 0x5064, 4) = *((const, 0x1b1, 4)) | (register, 0x5064, 4) | (const, 0x1b1, 4), (unique, 0x10000cd1, 8) | exact |
| 416 | 0x532dd4 | (stack, 0xffffffffffffff50, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff50, 4) | (const, 0x0, 4) | inferred |
| 417 | 0x532dd4 | (stack, 0xffffffffffffff54, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff54, 4) | (const, 0x0, 4) | inferred |
| 418 | 0x532dd8 | (stack, 0xffffffffffffff58, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff58, 4) | (const, 0x0, 4) | inferred |
| 419 | 0x532ddc | (unique, 0x31600, 1) = int_notequal((register, 0x40d8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40d8, 8), (const, 0x0, 8) | inferred |
| 420 | 0x532ddc | if ((unique, 0x31600, 1)) goto (ram, 0x5331e8, 1) |  | (ram, 0x5331e8, 1), (unique, 0x31600, 1) | inferred |
| 421 | 0x532de4 | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (unique, 0x10000dc6, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (unique, 0x10000dc6, 4) | inferred |
| 422 | 0x532de4 | (register, 0x5044, 4) = float_mult((register, 0x5044, 4), (unique, 0x10000dca, 4)) | (register, 0x5044, 4) | (register, 0x5044, 4), (unique, 0x10000dca, 4) | inferred |
| 423 | 0x532de4 | (register, 0x5040, 4) = subpiece((ram, 0xcbb254, 8), (const, 0x0, 4)) | (register, 0x5040, 4) | (ram, 0xcbb254, 8), (const, 0x0, 4) | inferred |
| 424 | 0x532de4 | (register, 0x5044, 4) = subpiece((ram, 0xcbb254, 8), (const, 0x4, 4)) | (register, 0x5044, 4) | (ram, 0xcbb254, 8), (const, 0x4, 4) | inferred |
| 425 | 0x532de4 | (unique, 0x10000dc6, 4) = cast((register, 0x5060, 4)) | (unique, 0x10000dc6, 4) | (register, 0x5060, 4) | inferred |
| 426 | 0x532de4 | (unique, 0x10000dca, 4) = cast((register, 0x5064, 4)) | (unique, 0x10000dca, 4) | (register, 0x5064, 4) | inferred |
| 427 | 0x532dfc | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (ram, 0xcbb250, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (ram, 0xcbb250, 4) | inferred |
| 428 | 0x532dfc | (register, 0x5000, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 429 | 0x532e04 | (register, 0x40a8, 8) = copy((const, 0x0, 8)) | (register, 0x40a8, 8) | (const, 0x0, 8) | inferred |
| 430 | 0x532e08 | (unique, 0x10000727, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000727, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 431 | 0x532e08 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000727, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000727, 8), (const, 0x8, 8) | inferred |
| 432 | 0x532e0c | (register, 0x4000, 1) = (unique, 0x100004a2, 1) + (register, 0x40b8, 1) | (register, 0x4000, 1) | (unique, 0x100004a2, 1), (register, 0x40b8, 1) | exact |
| 433 | 0x532e10 | (register, 0x40d0, 8) = int_zext((register, 0x40c8, 4)) | (register, 0x40d0, 8) | (register, 0x40c8, 4) | inferred |
| 434 | 0x532e10 | (register, 0x40d0, 8) = int_zext((register, 0x40c8, 4)) | (register, 0x40d0, 8) | (register, 0x40c8, 4) | inferred |
| 435 | 0x532e10 | (register, 0x40d0, 8) = int_zext((register, 0x40c8, 4)) | (register, 0x40d0, 8) | (register, 0x40c8, 4) | inferred |
| 436 | 0x532e10 | (register, 0x40d0, 8) = int_zext((register, 0x40c8, 4)) | (register, 0x40d0, 8) | (register, 0x40c8, 4) | inferred |
| 437 | 0x532e10 | (register, 0x40d0, 8) = int_zext((register, 0x40c8, 4)) | (register, 0x40d0, 8) | (register, 0x40c8, 4) | inferred |
| 438 | 0x532e10 | (register, 0x40d0, 8) = int_zext((register, 0x40c8, 4)) | (register, 0x40d0, 8) | (register, 0x40c8, 4) | inferred |
| 439 | 0x532e10 | (register, 0x40d0, 8) = int_zext((register, 0x40c8, 4)) | (register, 0x40d0, 8) | (register, 0x40c8, 4) | inferred |
| 440 | 0x532e10 | (register, 0x40d0, 8) = int_zext((register, 0x40c8, 4)) | (register, 0x40d0, 8) | (register, 0x40c8, 4) | inferred |
| 441 | 0x532e10 | (register, 0x40d0, 8) = int_zext((register, 0x40c8, 4)) | (register, 0x40d0, 8) | (register, 0x40c8, 4) | inferred |
| 442 | 0x532e14 | (register, 0x5140, 4) = float_add((register, 0x5000, 4), (register, 0x5044, 4)) | (register, 0x5140, 4) | (register, 0x5000, 4), (register, 0x5044, 4) | inferred |
| 443 | 0x532e1c | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (unique, 0x23700, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (unique, 0x23700, 8) | inferred |
| 444 | 0x532e1c | (ram, 0xb0624c, 8) = phi((ram, 0xb0624c, 8), (ram, 0xb0624c, 8)) | (ram, 0xb0624c, 8) | (ram, 0xb0624c, 8), (ram, 0xb0624c, 8) | inferred |
| 445 | 0x532e1c | (ram, 0xb06254, 4) = phi((ram, 0xb06254, 4), (ram, 0xb06254, 4)) | (ram, 0xb06254, 4) | (ram, 0xb06254, 4), (ram, 0xb06254, 4) | inferred |
| 446 | 0x532e1c | (ram, 0xb06258, 1) = phi((ram, 0xb06258, 1), (ram, 0xb06258, 1)) | (ram, 0xb06258, 1) | (ram, 0xb06258, 1), (ram, 0xb06258, 1) | inferred |
| 447 | 0x532e1c | (ram, 0xb06260, 8) = phi((ram, 0xb06260, 8), (ram, 0xb06260, 8)) | (ram, 0xb06260, 8) | (ram, 0xb06260, 8), (ram, 0xb06260, 8) | inferred |
| 448 | 0x532e1c | (ram, 0xb06268, 4) = phi((ram, 0xb06268, 4), (ram, 0xb06268, 4)) | (ram, 0xb06268, 4) | (ram, 0xb06268, 4), (ram, 0xb06268, 4) | inferred |
| 449 | 0x532e1c | (ram, 0xb06270, 1) = phi((ram, 0xb06270, 1), (ram, 0xb06270, 1)) | (ram, 0xb06270, 1) | (ram, 0xb06270, 1), (ram, 0xb06270, 1) | inferred |
| 450 | 0x532e1c | (ram, 0xb06278, 8) = phi((ram, 0xb06278, 8), (ram, 0xb06278, 8)) | (ram, 0xb06278, 8) | (ram, 0xb06278, 8), (ram, 0xb06278, 8) | inferred |
| 451 | 0x532e1c | (ram, 0xb06280, 4) = phi((ram, 0xb06280, 4), (ram, 0xb06280, 4)) | (ram, 0xb06280, 4) | (ram, 0xb06280, 4), (ram, 0xb06280, 4) | inferred |
| 452 | 0x532e1c | (ram, 0xb06288, 1) = phi((ram, 0xb06288, 1), (ram, 0xb06288, 1)) | (ram, 0xb06288, 1) | (ram, 0xb06288, 1), (ram, 0xb06288, 1) | inferred |
| 453 | 0x532e1c | (ram, 0xb06290, 8) = phi((ram, 0xb06290, 8), (ram, 0xb06290, 8)) | (ram, 0xb06290, 8) | (ram, 0xb06290, 8), (ram, 0xb06290, 8) | inferred |
| 454 | 0x532e1c | (ram, 0xb06298, 4) = phi((ram, 0xb06298, 4), (ram, 0xb06298, 4)) | (ram, 0xb06298, 4) | (ram, 0xb06298, 4), (ram, 0xb06298, 4) | inferred |
| 455 | 0x532e1c | (ram, 0xb062a0, 1) = phi((ram, 0xb062a0, 1), (ram, 0xb062a0, 1)) | (ram, 0xb062a0, 1) | (ram, 0xb062a0, 1), (ram, 0xb062a0, 1) | inferred |
| 456 | 0x532e1c | (stack, 0xffffffffffffff40, 4) = phi((stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (stack, 0xffffffffffffff40, 4) | inferred |
| 457 | 0x532e1c | (stack, 0xffffffffffffff44, 4) = phi((stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (stack, 0xffffffffffffff44, 4) | inferred |
| 458 | 0x532e1c | (stack, 0xffffffffffffff48, 4) = phi((stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4) | inferred |
| 459 | 0x532e1c | (stack, 0xffffffffffffff58, 4) = phi((stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (stack, 0xffffffffffffff58, 4) | inferred |
| 460 | 0x532e1c | (stack, 0xffffffffffffff50, 4) = phi((stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4) | inferred |
| 461 | 0x532e1c | (stack, 0xffffffffffffff54, 4) = phi((stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (stack, 0xffffffffffffff54, 4) | inferred |
| 462 | 0x532e1c | (ram, 0x9861c0, 2) = phi((ram, 0x9861c0, 2), (ram, 0x9861c0, 2)) | (ram, 0x9861c0, 2) | (ram, 0x9861c0, 2), (ram, 0x9861c0, 2) | inferred |
| 463 | 0x532e1c | (ram, 0x9861c4, 2) = phi((ram, 0x9861c4, 2), (ram, 0x9861c4, 2)) | (ram, 0x9861c4, 2) | (ram, 0x9861c4, 2), (ram, 0x9861c4, 2) | inferred |
| 464 | 0x532e1c | (ram, 0x9861ca, 2) = phi((ram, 0x9861ca, 2), (ram, 0x9861ca, 2)) | (ram, 0x9861ca, 2) | (ram, 0x9861ca, 2), (ram, 0x9861ca, 2) | inferred |
| 465 | 0x532e1c | (ram, 0x9861cc, 2) = phi((ram, 0x9861cc, 2), (ram, 0x9861cc, 2)) | (ram, 0x9861cc, 2) | (ram, 0x9861cc, 2), (ram, 0x9861cc, 2) | inferred |
| 466 | 0x532e1c | (ram, 0x9861ce, 2) = phi((ram, 0x9861ce, 2), (ram, 0x9861ce, 2)) | (ram, 0x9861ce, 2) | (ram, 0x9861ce, 2), (ram, 0x9861ce, 2) | inferred |
| 467 | 0x532e1c | (ram, 0x9861d0, 2) = phi((ram, 0x9861d0, 2), (ram, 0x9861d0, 2)) | (ram, 0x9861d0, 2) | (ram, 0x9861d0, 2), (ram, 0x9861d0, 2) | inferred |
| 468 | 0x532e1c | (ram, 0x9beb48, 4) = phi((ram, 0x9beb48, 4), (ram, 0x9beb48, 4)) | (ram, 0x9beb48, 4) | (ram, 0x9beb48, 4), (ram, 0x9beb48, 4) | inferred |
| 469 | 0x532e1c | (ram, 0xa76905, 1) = phi((ram, 0xa76905, 1), (ram, 0xa76905, 1)) | (ram, 0xa76905, 1) | (ram, 0xa76905, 1), (ram, 0xa76905, 1) | inferred |
| 470 | 0x532e1c | (ram, 0xcbb250, 4) = phi((ram, 0xcbb250, 4), (ram, 0xcbb250, 4)) | (ram, 0xcbb250, 4) | (ram, 0xcbb250, 4), (ram, 0xcbb250, 4) | inferred |
| 471 | 0x532e1c | (ram, 0xcbb254, 8) = phi((ram, 0xcbb254, 8), (ram, 0xcbb254, 8)) | (ram, 0xcbb254, 8) | (ram, 0xcbb254, 8), (ram, 0xcbb254, 8) | inferred |
| 472 | 0x532e1c | (ram, 0xcd7608, 4) = phi((ram, 0xcd7608, 4), (ram, 0xcd7608, 4)) | (ram, 0xcd7608, 4) | (ram, 0xcd7608, 4), (ram, 0xcd7608, 4) | inferred |
| 473 | 0x532e1c | (ram, 0xcd760c, 4) = phi((ram, 0xcd760c, 4), (ram, 0xcd760c, 4)) | (ram, 0xcd760c, 4) | (ram, 0xcd760c, 4), (ram, 0xcd760c, 4) | inferred |
| 474 | 0x532e1c | (ram, 0xcd7620, 4) = phi((ram, 0xcd7620, 4), (ram, 0xcd7620, 4)) | (ram, 0xcd7620, 4) | (ram, 0xcd7620, 4), (ram, 0xcd7620, 4) | inferred |
| 475 | 0x532e1c | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 476 | 0x532e1c | (ram, 0xdeb1e8, 8) = phi((ram, 0xdeb1e8, 8), (ram, 0xdeb1e8, 8)) | (ram, 0xdeb1e8, 8) | (ram, 0xdeb1e8, 8), (ram, 0xdeb1e8, 8) | inferred |
| 477 | 0x532e1c | (ram, 0xe217ac, 4) = phi((ram, 0xe217ac, 4), (ram, 0xe217ac, 4)) | (ram, 0xe217ac, 4) | (ram, 0xe217ac, 4), (ram, 0xe217ac, 4) | inferred |
| 478 | 0x532e24 | (register, 0x4000, 8) = (ram, 0x32b050, 8)((register, 0x40a0, 8), (unique, 0x100003a8, 4)) | (register, 0x4000, 8) | (ram, 0x32b050, 8), (register, 0x40a0, 8), (unique, 0x100003a8, 4) | inferred |
| 479 | 0x532e24 | (unique, 0x100003a8, 4) = subpiece((register, 0x40a8, 8), (const, 0x0, 4)) | (unique, 0x100003a8, 4) | (register, 0x40a8, 8), (const, 0x0, 4) | inferred |
| 480 | 0x532e24 | (ram, 0xb0624c, 8) = indirect((ram, 0xb0624c, 8), (const, 0x1ac, 4)) | (ram, 0xb0624c, 8) | (ram, 0xb0624c, 8), (const, 0x1ac, 4) | inferred |
| 481 | 0x532e24 | (ram, 0xb06254, 4) = indirect((ram, 0xb06254, 4), (const, 0x1ac, 4)) | (ram, 0xb06254, 4) | (ram, 0xb06254, 4), (const, 0x1ac, 4) | inferred |
| 482 | 0x532e24 | (ram, 0xb06258, 1) = indirect((ram, 0xb06258, 1), (const, 0x1ac, 4)) | (ram, 0xb06258, 1) | (ram, 0xb06258, 1), (const, 0x1ac, 4) | inferred |
| 483 | 0x532e24 | (ram, 0xb06260, 8) = indirect((ram, 0xb06260, 8), (const, 0x1ac, 4)) | (ram, 0xb06260, 8) | (ram, 0xb06260, 8), (const, 0x1ac, 4) | inferred |
| 484 | 0x532e24 | (ram, 0xb06268, 4) = indirect((ram, 0xb06268, 4), (const, 0x1ac, 4)) | (ram, 0xb06268, 4) | (ram, 0xb06268, 4), (const, 0x1ac, 4) | inferred |
| 485 | 0x532e24 | (ram, 0xb06270, 1) = indirect((ram, 0xb06270, 1), (const, 0x1ac, 4)) | (ram, 0xb06270, 1) | (ram, 0xb06270, 1), (const, 0x1ac, 4) | inferred |
| 486 | 0x532e24 | (ram, 0xb06278, 8) = indirect((ram, 0xb06278, 8), (const, 0x1ac, 4)) | (ram, 0xb06278, 8) | (ram, 0xb06278, 8), (const, 0x1ac, 4) | inferred |
| 487 | 0x532e24 | (ram, 0xb06280, 4) = indirect((ram, 0xb06280, 4), (const, 0x1ac, 4)) | (ram, 0xb06280, 4) | (ram, 0xb06280, 4), (const, 0x1ac, 4) | inferred |
| 488 | 0x532e24 | (ram, 0xb06288, 1) = indirect((ram, 0xb06288, 1), (const, 0x1ac, 4)) | (ram, 0xb06288, 1) | (ram, 0xb06288, 1), (const, 0x1ac, 4) | inferred |
| 489 | 0x532e24 | (ram, 0xb06290, 8) = indirect((ram, 0xb06290, 8), (const, 0x1ac, 4)) | (ram, 0xb06290, 8) | (ram, 0xb06290, 8), (const, 0x1ac, 4) | inferred |
| 490 | 0x532e24 | (ram, 0xb06298, 4) = indirect((ram, 0xb06298, 4), (const, 0x1ac, 4)) | (ram, 0xb06298, 4) | (ram, 0xb06298, 4), (const, 0x1ac, 4) | inferred |
| 491 | 0x532e24 | (ram, 0xb062a0, 1) = indirect((ram, 0xb062a0, 1), (const, 0x1ac, 4)) | (ram, 0xb062a0, 1) | (ram, 0xb062a0, 1), (const, 0x1ac, 4) | inferred |
| 492 | 0x532e24 | (stack, 0xffffffffffffff40, 4) = indirect((stack, 0xffffffffffffff40, 4), (const, 0x1ac, 4)) | (stack, 0xffffffffffffff40, 4) | (stack, 0xffffffffffffff40, 4), (const, 0x1ac, 4) | inferred |
| 493 | 0x532e24 | (stack, 0xffffffffffffff44, 4) = indirect((stack, 0xffffffffffffff44, 4), (const, 0x1ac, 4)) | (stack, 0xffffffffffffff44, 4) | (stack, 0xffffffffffffff44, 4), (const, 0x1ac, 4) | inferred |
| 494 | 0x532e24 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x1ac, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x1ac, 4) | inferred |
| 495 | 0x532e24 | (stack, 0xffffffffffffff58, 4) = indirect((stack, 0xffffffffffffff58, 4), (const, 0x1ac, 4)) | (stack, 0xffffffffffffff58, 4) | (stack, 0xffffffffffffff58, 4), (const, 0x1ac, 4) | inferred |
| 496 | 0x532e24 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x1ac, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x1ac, 4) | inferred |
| 497 | 0x532e24 | (stack, 0xffffffffffffff54, 4) = indirect((stack, 0xffffffffffffff54, 4), (const, 0x1ac, 4)) | (stack, 0xffffffffffffff54, 4) | (stack, 0xffffffffffffff54, 4), (const, 0x1ac, 4) | inferred |
| 498 | 0x532e24 | (ram, 0x9861c0, 2) = indirect((ram, 0x9861c0, 2), (const, 0x1ac, 4)) | (ram, 0x9861c0, 2) | (ram, 0x9861c0, 2), (const, 0x1ac, 4) | inferred |
| 499 | 0x532e24 | (ram, 0x9861c4, 2) = indirect((ram, 0x9861c4, 2), (const, 0x1ac, 4)) | (ram, 0x9861c4, 2) | (ram, 0x9861c4, 2), (const, 0x1ac, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -368 | local_170 | undefined8 | local | 0 | 0 | 0 |
| -360 | local_168 | undefined4 | local | 0 | 0 | 0 |
| -352 | local_160 | undefined8 | local | 0 | 0 | 0 |
| -344 | local_158 | undefined4 | local | 0 | 0 | 0 |
| -336 | local_150 | undefined4 | local | 0 | 0 | 0 |
| -328 | local_148 | undefined4 | local | 0 | 0 | 0 |
| -320 | local_140 | undefined4 | local | 0 | 0 | 0 |
| -312 | local_138 | undefined4 | local | 0 | 0 | 0 |
| -304 | local_130 | undefined4 | local | 0 | 0 | 0 |
| -296 | local_128 | undefined4 | local | 0 | 0 | 0 |
| -288 | local_120 | undefined4 | local | 0 | 0 | 0 |
| -280 | local_118 | undefined4 | local | 0 | 0 | 0 |
| -272 | local_110 | undefined4 | local | 0 | 0 | 0 |
| -256 | local_100 | undefined4 | local | 0 | 0 | 0 |
| -252 | local_fc | undefined4 | local | 0 | 0 | 0 |
| -248 | local_f8 | undefined4 | local | 0 | 0 | 0 |
| -244 | local_f4 | undefined4 | local | 0 | 0 | 0 |
| -240 | local_f0 | undefined4 | local | 0 | 0 | 0 |
| -232 | local_e8 | undefined4 | local | 0 | 0 | 0 |
| -224 | local_e0 | undefined4 | local | 0 | 0 | 0 |
| -216 | local_d8 | undefined4 | local | 0 | 0 | 0 |
| -208 | local_d0 | undefined4 | local | 0 | 0 | 0 |
| -200 | local_c8 | undefined4 | local | 0 | 0 | 0 |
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

**Basic Blocks:** 107 | **Edges:** 164

```mermaid
flowchart TD
    BB0["Block 0\n0x532c2c\n0x532c64"]
    BB1["Block 1\n0x532c68\n0x532c7c"]
    BB2["Block 2\n0x532c80\n0x532c90"]
    BB3["Block 3\n0x533720\n0x53374c"]
    BB4["Block 4\n0x532c94\n0x532c98"]
    BB5["Block 5\n0x533720\n0x53374c"]
    BB6["Block 6\n0x532c9c\n0x532cb0"]
    BB7["Block 7\n0x532cb4\n0x532cc4"]
    BB8["Block 8\n0x532cc8\n0x532cd8"]
    BB9["Block 9\n0x532cdc\n0x532cec"]
    BB10["Block 10\n0x532cf0\n0x532d00"]
    BB11["Block 11\n0x532d04\n0x532d04"]
    BB12["Block 12\n0x533768\n0x53376c"]
    BB13["Block 13\n0x532d08\n0x532d1c"]
    BB14["Block 14\n0x532d68\n0x532d68"]
    BB15["Block 15\n0x533318\n0x53332c"]

---

[Next part →](CTrafficLights_DisplayActualLight_0x532c2c_2.md)